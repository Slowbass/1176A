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

enum class Kind { Attack, Release, Level, Choice, Toggle };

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

inline juce::String formatValue (Kind k, float v)
{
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

inline float parseValue (Kind, const juce::String& t)
{
    return (float) t.upToFirstOccurrenceOf ("(", false, false)
                    .retainCharacters ("0123456789.,").replaceCharacter (',', '.').getDoubleValue();
}

} // namespace c1176
