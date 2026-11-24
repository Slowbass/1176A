// Mesures hors JUCE sur le code Faust (niveaux en dBu : un sinus de crête 0 dBFS = +22 dBu).
// Compilation : g++ -O2 -std=c++17 -DCLASSE=FaustHairball -DENTETE='"FaustHairball.h"' -I src -I generated outils/mesure.cpp -o mesure
// Usage :
//   mesure statique [chemin=valeur ...]            courbe entrée -> sortie et réduction (sinus 1 kHz)
//   mesure thd f niveau_dBu [chemin=valeur ...]     distorsion à une fréquence et un niveau d'entrée
//   mesure reponse niveau_dBu [chemin=valeur ...]   réponse en fréquence
//   mesure temps [chemin=valeur ...]                salve +10 dB au-dessus d'un niveau de base : attaque et relâchement
//   mesure stress                                   réglages extrêmes, signaux forts : NaN ?
// chemins : « Façade/Input » ou « Canal 1/Input », etc. ; mètre de réduction lu sur le premier bargraph « Réduction ».
#include "FaustBase.h"
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <map>
#include <random>
#include <string>
#include <vector>
#include ENTETE

struct Col : UI
{
    std::map<std::string, FAUSTFLOAT*> z;
    std::vector<std::string> path;
    void openTabBox (const char* l) override { path.push_back (l); }
    void openHorizontalBox (const char* l) override { path.push_back (l); }
    void openVerticalBox (const char* l) override { path.push_back (l); }
    void closeBox() override { path.pop_back(); }
    void add (const char* l, FAUSTFLOAT* p) { std::string s; for (size_t i = 1; i < path.size(); ++i) s += path[i] + "/"; z[s + l] = p; }
    void addButton (const char* l, FAUSTFLOAT* p) override { add (l, p); }
    void addCheckButton (const char* l, FAUSTFLOAT* p) override { add (l, p); }
    void addVerticalSlider (const char* l, FAUSTFLOAT* p, FAUSTFLOAT, FAUSTFLOAT, FAUSTFLOAT, FAUSTFLOAT) override { add (l, p); }
    void addHorizontalSlider (const char* l, FAUSTFLOAT* p, FAUSTFLOAT, FAUSTFLOAT, FAUSTFLOAT, FAUSTFLOAT) override { add (l, p); }
    void addNumEntry (const char* l, FAUSTFLOAT* p, FAUSTFLOAT, FAUSTFLOAT, FAUSTFLOAT, FAUSTFLOAT) override { add (l, p); }
    void addHorizontalBargraph (const char* l, FAUSTFLOAT* p, FAUSTFLOAT, FAUSTFLOAT) override { add (l, p); }
};

static int SR = 48000;
static CLASSE* D; static Col C;
static int gArgc; static char** gArgv; static int gFrom;
static FAUSTFLOAT* zGr = nullptr;
static void reset()
{
    D->init (SR);
    for (int a = gFrom; a < gArgc; ++a)
    {
        std::string kv = gArgv[a]; auto p = kv.find ('=');
        if (p == std::string::npos) continue;
        auto it = C.z.find (kv.substr (0, p));
        if (it != C.z.end()) *it->second = std::stof (kv.substr (p + 1));
        else std::fprintf (stderr, "inconnu : %s\n", kv.c_str());
    }
}
static double gr() { return zGr ? *zGr : 0.0; }
static void run (std::vector<float>& L, std::vector<float>& R)
{
    const int n = (int) L.size(); std::vector<float> oL (n), oR (n);
    for (int p = 0; p < n; p += 256)
    {
        const int k = std::min (256, n - p);
        float* in[2] = { &L[p], &R[p] }; float* out[2] = { &oL[p], &oR[p] };
        D->compute (k, in, out);
    }
    L = oL; R = oR;
}
static double dbu2fs (double dbu) { return std::pow (10.0, (dbu - 22.0) / 20.0); }
static double fs2dbu (double rms) { return 20 * std::log10 (rms * std::sqrt (2.0) + 1e-30) + 22.0; }

struct Res { double rmsDbu, thd, h2, h3; int nan; };
static Res sine (double f, double dbu, double secs)
{
    const int n = (int) (secs * SR), m = SR / 2;
    std::vector<float> L (n), R (n);
    const double a = dbu2fs (dbu);
    for (int i = 0; i < n; ++i) L[i] = R[i] = (float) (a * std::sin (2 * M_PI * f * i / SR));
    run (L, R);
    Res r { 0, 0, 0, 0, 0 };
    double s = 0;
    for (int i = n - m; i < n; ++i) { s += (double) L[i] * L[i]; if (! std::isfinite (L[i])) ++r.nan; }
    r.rmsDbu = fs2dbu (std::sqrt (s / m));
    // harmoniques par corrélation (fenêtre de Hann sur la dernière demi-seconde)
    auto harm = [&] (int k) {
        double re = 0, im = 0;
        for (int i = n - m; i < n; ++i) { const double w = 0.5 - 0.5 * std::cos (2 * M_PI * (i - (n - m)) / m);
            re += L[i] * w * std::cos (2 * M_PI * f * k * i / SR); im += L[i] * w * std::sin (2 * M_PI * f * k * i / SR); }
        return std::hypot (re, im);
    };
    const double h1 = harm (1);
    double hs = 0;
    for (int k = 2; k <= 9 && f * k < SR / 2; ++k) { const double h = harm (k); hs += h * h; if (k == 2) r.h2 = h / h1; if (k == 3) r.h3 = h / h1; }
    r.thd = std::sqrt (hs) / h1;
    return r;
}

int main (int argc, char** argv)
{
    if (argc < 2) { std::fprintf (stderr, "usage : voir l'en-tête\n"); return 1; }
    D = new CLASSE(); D->buildUserInterface (&C);
    for (auto& kv : C.z) if (kv.first.find ("duction") != std::string::npos) { zGr = kv.second; break; }
    gArgc = argc; gArgv = argv;
    const std::string mode = argv[1];
    if (mode == "statique")
    {
        gFrom = 2;
        std::printf ("entrée dBu   sortie dBu   réduction dB\n");
        for (int dbu = -40; dbu <= 20; dbu += 4)
        {
            reset(); Res r = sine (1000, dbu, 1.5);
            std::printf ("%8d     %8.2f     %8.2f%s\n", dbu, r.rmsDbu, gr(), r.nan ? "  NaN!" : "");
        }
    }
    else if (mode == "thd")
    {
        gFrom = 4; reset();
        Res r = sine (std::atof (argv[2]), std::atof (argv[3]), 2.0);
        std::printf ("sortie %.2f dBu  réduction %.2f dB  THD %.3f %%  H2 %.3f %%  H3 %.3f %%%s\n", r.rmsDbu, gr(), 100 * r.thd, 100 * r.h2, 100 * r.h3, r.nan ? "  NaN!" : "");
    }
    else if (mode == "reponse")
    {
        gFrom = 3;
        const double lvl = std::atof (argv[2]);
        reset(); const double ref = sine (1000, lvl, 1.0).rmsDbu;
        for (double f : { 10.0, 20.0, 30.0, 50.0, 100.0, 1000.0, 5000.0, 10000.0, 15000.0, 20000.0 })
        {
            reset(); Res r = sine (f, lvl, 1.0);
            std::printf ("%7.0f Hz  %+6.2f dB  THD %.3f %%\n", f, r.rmsDbu - ref, 100 * r.thd);
        }
    }
    else if (mode == "temps")
    {
        gFrom = 2; reset();
        // 1 s à -10 dBu, puis 1 s à 0 dBu, puis 3 s à -10 dBu (sinus 1 kHz) ; réduction toutes les ~0,1 ms
        const int n1 = SR, n2 = SR, n3 = 3 * SR;
        std::vector<float> L (n1 + n2 + n3), R;
        for (int i = 0; i < (int) L.size(); ++i) { const double a = dbu2fs (i >= n1 && i < n1 + n2 ? 0.0 : -10.0); L[i] = (float) (a * std::sin (2 * M_PI * 1000 * i / SR)); }
        R = L;
        std::vector<double> g (L.size());
        for (int p = 0; p < (int) L.size(); p += 4)
        {
            float oL[4], oR[4]; float* in[2] = { &L[p], &R[p] }; float* out[2] = { oL, oR };
            D->compute (4, in, out);
            for (int k = 0; k < 4; ++k) g[p + k] = gr();
        }
        const double g0 = g[n1 - 1], g1 = g[n1 + n2 - 1], g2 = g.back();
        auto cross = [&] (int from, int to, double target, bool up) { for (int i = from; i < to; ++i) if (up ? g[i] >= target : g[i] <= target) return (i - from) * 1000.0 / SR; return -1.0; };
        std::printf ("réduction : base %.2f dB, salve %.2f dB, retour %.2f dB\n", g0, g1, g2);
        std::printf ("attaque (63 %% du saut) : %.3f ms\n", cross (n1, n1 + n2, g0 + 0.632 * (g1 - g0), true));
        std::printf ("relâchement (63 %% du retour) : %.1f ms\n", cross (n1 + n2, (int) g.size(), g1 - 0.632 * (g1 - g2), false));
    }
    else if (mode == "stress")
    {
        gFrom = argc; int bad = 0; double maxo = 0;
        std::mt19937 rng (3);
        for (int t = 0; t < 40; ++t)
        {
            D->init (SR);
            for (auto& kv : C.z)
            {
                const auto& k = kv.first;
                if (k.find ("Attack") != std::string::npos || k.find ("Release") != std::string::npos) *kv.second = (t % 2) ? 7.0f : 1.0f;
                else if (k.find ("Input") != std::string::npos || k.find ("Output") != std::string::npos) *kv.second = (float) (rng() % 11);
                else if (k.find ("Ratio") != std::string::npos) *kv.second = (float) (rng() % 5);
                else if (k.find ("Meter") != std::string::npos) *kv.second = (float) (rng() % 3);
                else if (k.find ("Xfmr") != std::string::npos || k.find ("Link") != std::string::npos) *kv.second = (float) (rng() % 2);
            }
            std::vector<float> L (SR), R (SR);
            std::normal_distribution<float> nd (0, 1);
            for (int i = 0; i < SR; ++i) { L[i] = (t % 3 == 0 ? 4.0f : 1.0f) * std::sin (2 * M_PI * 30 * i / SR) + 0.3f * nd (rng); R[i] = (i % 4000 < 2) ? 8.0f : 0.0f; }
            run (L, R);
            for (int i = 0; i < SR; ++i) { if (! std::isfinite (L[i]) || ! std::isfinite (R[i])) ++bad; maxo = std::max ({ maxo, (double) std::fabs (L[i]), (double) std::fabs (R[i]) }); }
        }
        std::printf ("stress : %d échantillons non finis, crête max %.2f\n", bad, maxo);
    }
    return 0;
}
