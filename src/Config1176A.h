// 1176-A : canal A du 1176LN double d'Ali, en plugin mono recalé sur ses mesures.
#pragma once

#define FAUST_ENTETE "../generated/Faust1176A.h"
#define FAUST_CLASSE Faust1176A

#include "Graduations.h"

namespace c1176
{

constexpr bool deuxCanaux = false;
inline const char* titre()     { return "1176-A"; }
inline const char* sousTitre() { return "LIMITEUR FET \xc2\xb7 CANAL A \xc2\xb7 REV-J"; }
// sélecteur METER -> lecture : BYP (niveau +4 du signal contourné), GR, +4 dB
inline const char* mention()  { return "Recal\xc3\xa9 sur les mesures du canal A (20/12/2026) \xc2\xb7 sortie Lundahl LL5402"; }
inline int modeMetre (int pos) { return pos == 1 ? 0 : 2; }

inline std::vector<ParamDef> makeParams()
{
    return {
        { "attack",  "Attack",  "Fa\xc3\xa7" "ade/Attack",  Kind::AttackA,  1, 7, 4 },
        { "release", "Release", "Fa\xc3\xa7" "ade/Release", Kind::ReleaseA, 1, 7, 4 },
        { "input",   "Input",   "Fa\xc3\xa7" "ade/Input",   Kind::Niveau48, 0, 48, 33.6f },
        { "output",  "Output",  "Fa\xc3\xa7" "ade/Output",  Kind::Niveau48, 0, 48, 24 },
        { "ratio",   "Ratio",   "Fa\xc3\xa7" "ade/Ratio",   Kind::Choice,   0, 4, 1, { "4:1", "8:1", "12:1", "20:1", "SPANK" } },
        { "meter",   "Meter",   "Fa\xc3\xa7" "ade/Meter",   Kind::Choice,   0, 2, 1, { "BYP", "GR", "+4 dB" } },
    };
}

// mètres : réduction (dB), VU de sortie (dBu), crête de sortie (dBFS)
inline std::vector<std::string> meterPaths()
{
    return { "M\xc3\xa8tres/R\xc3\xa9" "duction", "M\xc3\xa8tres/VU sortie", "M\xc3\xa8tres/Cr\xc3\xaa" "te sortie" };
}

} // namespace c1176
