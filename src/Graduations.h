// Valeurs affichées dans Cubase et sur l'interface.
// Graduations d'un 1176 : ATTACK / RELEASE de 1 (lent, à gauche) à 7 (rapide, à droite) ;
// INPUT / OUTPUT gradués 48 (tout à gauche, minimum) ... 24 (milieu) ... 0 (tout à droite, maximum).
// Valeurs internes (automation) : ATTACK / RELEASE de 1 à 7, INPUT / OUTPUT = rotation de 0 à 48 (graduation = 48 - rotation).
#pragma once

#include <juce_core/juce_core.h>
#include <cmath>
#include <string>
#include <vector>

namespace c1176
{

// AttackA / ReleaseA, AttackB / ReleaseB : temps mesurés du canal A ou B ; Niveau : INPUT / OUTPUT
enum class Kind { Choice, Toggle, AttackA, ReleaseA, AttackB, ReleaseB, Niveau };
inline bool estTemps (Kind k) { return k == Kind::AttackA || k == Kind::ReleaseA || k == Kind::AttackB || k == Kind::ReleaseB; }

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

// Temps de la part rapide (secondes, relâchement après une compression tenue), aux positions 1, 4 et 7
// (7 h, 12 h et 17 h). Mêmes valeurs que dsp/canalA.lib et dsp/canalB.lib.
constexpr double ATT_A1 = 0.001696, ATT_A4 = 0.0007865, ATT_A7 = 8.713e-05;
constexpr double REL_A1 = 2.227, REL_A4 = 1.114, REL_A7 = 0.07988;
constexpr double ATT_B1 = 0.002232, ATT_B4 = 0.001045, ATT_B7 = 0.0001131;
constexpr double REL_B1 = 3.811, REL_B4 = 1.716, REL_B7 = 0.09908;

inline double interp3 (double a1, double a4, double a7, double k)
{
    k = clampd (1, 7, k);
    return k <= 4.0 ? a1 * std::pow (a4 / a1, (k - 1.0) / 3.0) : a4 * std::pow (a7 / a4, (k - 4.0) / 3.0);
}
inline double tempsSec (Kind k, double v)
{
    switch (k)
    {
        case Kind::AttackA:  return interp3 (ATT_A1, ATT_A4, ATT_A7, v);
        case Kind::ReleaseA: return interp3 (REL_A1, REL_A4, REL_A7, v);
        case Kind::AttackB:  return interp3 (ATT_B1, ATT_B4, ATT_B7, v);
        case Kind::ReleaseB: return interp3 (REL_B1, REL_B4, REL_B7, v);
        case Kind::Choice:
        case Kind::Toggle:
        case Kind::Niveau:
        default:             return 0.0;
    }
}

// graduation lue sur la façade pour INPUT / OUTPUT
inline double graduation (double rotation) { return 48.0 - clampd (0, 48, rotation); }

inline juce::String formatValue (Kind k, float v)
{
    if (k == Kind::Niveau) return juce::String (graduation (v), 1).replaceCharacter ('.', ',');
    const juce::String pos = juce::String (v, 1).replaceCharacter ('.', ',');
    if (! estTemps (k)) return pos;
    const double t = tempsSec (k, v);
    juce::String txt;
    if (t < 1e-3)      txt = juce::String ((int) std::round (t * 1e6)) + juce::String::fromUTF8 (" \xc2\xb5s");
    else if (t < 0.01) txt = juce::String (t * 1e3, 1).replaceCharacter ('.', ',') + " ms";
    else if (t < 1.0)  txt = juce::String (juce::roundToInt (t * 1e3)) + " ms";
    else               txt = juce::String (t, 1).replaceCharacter ('.', ',') + " s";
    return pos + juce::String::fromUTF8 (" (\xe2\x89\x88 ") + txt + ")";
}

inline float parseValue (Kind k, const juce::String& t)
{
    const double x = t.upToFirstOccurrenceOf ("(", false, false)
                      .retainCharacters ("0123456789.,").replaceCharacter (',', '.').getDoubleValue();
    return (float) (k == Kind::Niveau ? graduation (x) : x);
}

} // namespace c1176
