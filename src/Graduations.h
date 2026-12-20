// Graduations de la façade du 1176 et valeurs affichées dans Cubase.
// ATTACK et RELEASE gradués de 1 (lent) à 7 (rapide), INPUT et OUTPUT de 0 à 10.
// Les correspondances physiques reprennent le code Faust (dsp/c1176.lib).
#pragma once

#include <juce_core/juce_core.h>
#include <cmath>
#include <string>
#include <vector>

namespace c1176
{

// Attack / Release / Level : lois de la notice (1176LN double, boutons 0-10)
// AttackA / ReleaseA / Niveau48 : lois mesurées du canal A, boutons INPUT / OUTPUT gradués 48 -> 0
enum class Kind { Attack, Release, Level, Choice, Toggle, AttackA, ReleaseA, Niveau48 };
inline bool estTemps (Kind k) { return k == Kind::Attack || k == Kind::Release || k == Kind::AttackA || k == Kind::ReleaseA; }

struct ParamDef
{
    std::string id;         // identifiant stable (automation, presets)
    std::string name;       // nom affiché dans Cubase (UTF-8)
    std::string faustPath;  // chemin de la commande dans le code Faust (vide : commande d'affichage seulement)
    Kind kind;
    float min = 0, max = 10, init = 5;
    std::vector<std::string> choices {};   // libellés des positions (sélecteurs)
};

inline double clampd (double a, double b, double x) { return x < a ? a : (x > b ? b : x); }

// temps mesurés sur le canal A (secondes, part rapide, après une compression tenue) : graduations 1, 4 et 7
constexpr double ATT_A1 = 0.001696, ATT_A4 = 0.0007865, ATT_A7 = 8.713e-05;
constexpr double REL_A1 = 2.227, REL_A4 = 1.114, REL_A7 = 0.07988;

// mêmes formules que c1176.lib
inline double attaqueSec (double k)  { return 20e-6 * (1.0 + 23.0 * (7.0 - clampd (1, 7, k)) / 6.0); }
inline double relacheSec (double k)  { return 0.068 * (1.0 + 21.0 * (7.0 - clampd (1, 7, k)) / 6.0); }
inline double potA (double p)
{
    const double k = 2.0 * std::log (9.0);
    return (std::exp (k * p) - 1.0) / (std::exp (k) - 1.0);
}
inline double niveauDb (double pos)
{
    const double g = potA (clampd (0, 10, pos) / 10.0);
    return g < 1.0e-6 ? -120.0 : 20.0 * std::log10 (g);
}

// ---- Canal A (mêmes formules que dsp/u1176a.dsp) ----
// attaque (s) de la part rapide, relâchement (s) de la part rapide (la traîne lente s'y ajoute)
inline double interp3 (double a1, double a4, double a7, double k)
{
    k = clampd (1, 7, k);
    return k <= 4.0 ? a1 * std::pow (a4 / a1, (k - 1.0) / 3.0) : a4 * std::pow (a7 / a4, (k - 4.0) / 3.0);
}
inline double attaqueA (double k) { return interp3 (ATT_A1, ATT_A4, ATT_A7, k); }
inline double relacheA (double k) { return interp3 (REL_A1, REL_A4, REL_A7, k); }
// INPUT / OUTPUT : le paramètre est la rotation (0 à 48), la graduation lue vaut 48 - rotation
inline double graduation (double rotation) { return 48.0 - clampd (0, 48, rotation); }

inline juce::String formatValue (Kind k, float v)
{
    if (k == Kind::AttackA || k == Kind::ReleaseA)
    {
        const double t = k == Kind::AttackA ? attaqueA (v) : relacheA (v);
        const juce::String pos = juce::String (v, 1).replaceCharacter ('.', ',');
        juce::String txt;
        if (t < 1e-3)      txt = juce::String ((int) std::round (t * 1e6)) + juce::String::fromUTF8 (" \xc2\xb5s");
        else if (t < 1.0)  txt = juce::String (t * 1e3, t < 0.01 ? 1 : 0).replaceCharacter ('.', ',') + " ms";
        else               txt = juce::String (t, 1).replaceCharacter ('.', ',') + " s";
        return pos + juce::String::fromUTF8 (" (\xe2\x89\x88 ") + txt + ")";
    }
    if (k == Kind::Niveau48)
        return juce::String (graduation (v), 1).replaceCharacter ('.', ',');

    const juce::String pos = juce::String (v, 1).replaceCharacter ('.', ',');
    if (k == Kind::Attack)
    {
        const double us = attaqueSec (v) * 1e6;
        return pos + juce::String::fromUTF8 (" (\xe2\x89\x88 ") + juce::String ((int) std::round (us)) + juce::String::fromUTF8 (" \xc2\xb5s)");
    }
    if (k == Kind::Release)
    {
        const double ms = relacheSec (v) * 1e3;
        return pos + juce::String::fromUTF8 (" (\xe2\x89\x88 ") + (ms >= 1000.0 ? juce::String (ms / 1000.0, 2).replaceCharacter ('.', ',') + " s)"
                                                                            : juce::String ((int) std::round (ms)) + " ms)");
    }
    if (k == Kind::Level)
    {
        const double d = niveauDb (v);
        if (d < -100.0) return pos + juce::String::fromUTF8 (" (\xe2\x88\x92\xe2\x88\x9e)");
        return pos + " (" + (d > -0.05 ? juce::String ("0") : juce::String::fromUTF8 ("\xe2\x88\x92") + juce::String (-d, 1).replaceCharacter ('.', ',')) + " dB)";
    }
    return pos;
}

inline float parseValue (Kind k, const juce::String& t)
{
    const double x = t.upToFirstOccurrenceOf ("(", false, false)
                      .retainCharacters ("0123456789.,").replaceCharacter (',', '.').getDoubleValue();
    return (float) (k == Kind::Niveau48 ? graduation (x) : x);
}

} // namespace c1176
