// 1176LN double : liste des paramètres (noms affichés dans Cubase) et des mètres du code Faust.
#pragma once

#define FAUST_ENTETE "../generated/Faust1176LN.h"
#define FAUST_CLASSE Faust1176LN

#include "Graduations.h"

namespace c1176
{

constexpr bool deuxCanaux = true;
inline const char* titre()     { return "1176LN"; }
inline const char* sousTitre() { return "LIMITEUR FET \xc2\xb7 DEUX CANAUX \xc2\xb7 REV-J"; }
// sélecteur METER -> lecture : BYP (niveau +4 du signal contourné), GR, +4 dB
inline const char* mention()  { return "Canal 1 = canal A, canal 2 = canal B \xc2\xb7 boutons en heures"; }
inline int modeMetre (int pos) { return pos == 1 ? 0 : 2; }

inline std::vector<ParamDef> makeParams()
{
    std::vector<ParamDef> v;
    for (int c = 1; c <= 2; ++c)
    {
        const std::string n = std::to_string (c), g = "Canal " + n + "/", s = " " + n;
        // canal 1 = canal A, canal 2 = canal B ; réglages par défaut : les réglages habituels d'Ali
        const bool a = c == 1;
        v.push_back ({ "attack" + n,  "Attack" + s,  g + "Attack",  a ? Kind::AttackA : Kind::AttackB,   1, 7, a ? 4.0f : 6.0f });
        v.push_back ({ "release" + n, "Release" + s, g + "Release", a ? Kind::ReleaseA : Kind::ReleaseB, 1, 7, a ? 4.0f : 6.0f });
        v.push_back ({ "input" + n,   "Input" + s,   g + "Input",   Kind::Niveau,  0, 48, 33.6f });
        v.push_back ({ "output" + n,  "Output" + s,  g + "Output",  Kind::Niveau,  0, 48, 24 });
        v.push_back ({ "ratio" + n,   "Ratio" + s,   g + "Ratio",   Kind::Choice,  0, 4, a ? 1.0f : 0.0f, { "4:1", "8:1", "12:1", "20:1", "SPANK" } });
        v.push_back ({ "meter" + n,   "Meter" + s,   g + "Meter",   Kind::Choice,  0, 2, 1, { "BYP", "GR", "+4 dB" } });
    }
    v.push_back ({ "link", "LINK (sinon DUAL)", "Commun/Link", Kind::Toggle, 0, 1, 0 });
    return v;
}

// mètres : réduction 1/2 (dB), VU 1/2 (dBu), crête 1/2 (dBFS)
inline std::vector<std::string> meterPaths()
{
    return { "M\xc3\xa8tres/R\xc3\xa9" "duction 1", "M\xc3\xa8tres/R\xc3\xa9" "duction 2", "M\xc3\xa8tres/VU 1", "M\xc3\xa8tres/VU 2",
             "M\xc3\xa8tres/Cr\xc3\xaa" "te 1", "M\xc3\xa8tres/Cr\xc3\xaa" "te 2" };
}

} // namespace c1176
