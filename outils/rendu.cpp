// Rendu hors JUCE : passe un fichier WAV 16 bits (mono ou stéréo) dans le code Faust, sortie stéréo.
// Compilation : g++ -O2 -std=c++17 -DCLASSE=FaustHairball -DENTETE='"FaustHairball.h"' -I src -I generated outils/rendu.cpp -o rendu
// Usage : rendu entree.wav sortie.wav [chemin=valeur ...]   (ex. « Façade/Input=7 » ou « Canal 1/Ratio=4 »)
#include "FaustBase.h"
#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <map>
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

#include <fstream>
#include <iostream>

int main (int argc, char** argv)
{
    if (argc < 3) { std::cerr << "usage : rendu entree.wav sortie.wav [nom=position ...]\n"; return 1; }
    std::ifstream in (argv[1], std::ios::binary);
    char hdr[12]; in.read (hdr, 12);
    int ch = 2, sr = 48000; std::vector<int16_t> d;
    while (in)
    {
        char id[4]; uint32_t sz = 0; in.read (id, 4); in.read ((char*) &sz, 4);
        if (! in) break;
        if (std::string (id, 4) == "fmt ") { std::vector<char> b (sz); in.read (b.data(), sz); ch = *(uint16_t*) &b[2]; sr = (int) *(uint32_t*) &b[4]; }
        else if (std::string (id, 4) == "data") { d.resize (sz / 2); in.read ((char*) d.data(), sz); break; }
        else in.seekg (sz, std::ios::cur);
    }
    const size_t n = d.size() / (size_t) ch;
    std::vector<float> L (n), R (n), oL (n), oR (n);
    for (size_t i = 0; i < n; ++i) { L[i] = d[i * (size_t) ch] / 32768.0f; R[i] = d[i * (size_t) ch + (ch > 1 ? 1 : 0)] / 32768.0f; }
    CLASSE dsp; Col C; dsp.buildUserInterface (&C); dsp.init (sr);
    for (int a = 3; a < argc; ++a)
    {
        std::string kv = argv[a]; auto p = kv.find ('=');
        auto it = C.z.find (kv.substr (0, p));
        if (p != std::string::npos && it != C.z.end()) *it->second = std::stof (kv.substr (p + 1));
        else std::cerr << "inconnu : " << kv << "\n";
    }
    double grMax = 0, grSum = 0, pk = 0; int cnt = 0, bad = 0;
    for (size_t p = 0; p < n; p += 256)
    {
        const int k = (int) std::min<size_t> (256, n - p);
        float* i2[2] = { &L[p], &R[p] }; float* o2[2] = { &oL[p], &oR[p] };
        dsp.compute (k, i2, o2);
        double g = 0; for (auto& kv : C.z) if (kv.first.find ("duction") != std::string::npos) { g = *kv.second; break; } grMax = std::max (grMax, g); grSum += g; ++cnt;
    }
    for (size_t i = 0; i < n; ++i) { if (! std::isfinite (oL[i])) { ++bad; oL[i] = 0; } if (! std::isfinite (oR[i])) { ++bad; oR[i] = 0; } pk = std::max ({ pk, (double) std::abs (oL[i]), (double) std::abs (oR[i]) }); }
    std::ofstream o (argv[2], std::ios::binary);
    const uint32_t data = (uint32_t) n * 4;
    auto w32 = [&] (uint32_t v) { o.write ((char*) &v, 4); };
    auto w16 = [&] (uint16_t v) { o.write ((char*) &v, 2); };
    o.write ("RIFF", 4); w32 (36 + data); o.write ("WAVEfmt ", 8); w32 (16); w16 (1); w16 (2);
    w32 ((uint32_t) sr); w32 ((uint32_t) sr * 4); w16 (4); w16 (16); o.write ("data", 4); w32 (data);
    for (size_t i = 0; i < n; ++i) for (float v : { oL[i], oR[i] }) { int16_t s = (int16_t) std::lround (std::clamp (v, -1.0f, 1.0f) * 32767.0f); o.write ((char*) &s, 2); }
    std::printf ("réduction moyenne %.1f dB, max %.1f dB, crête de sortie %.1f dBFS, valeurs non finies : %d\n", grSum / cnt, grMax, 20 * std::log10 (pk + 1e-12), bad);
    return 0;
}
