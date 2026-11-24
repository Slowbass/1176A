// Moteur audio indépendant de JUCE : le code Faust généré + la liste des paramètres + les mètres.
#pragma once

#include "FaustBase.h"
#include "Config.h"   // définit FAUST_ENTETE et FAUST_CLASSE
#if defined (_MSC_VER)
 #pragma warning (push, 0)
#elif defined (__clang__)
 #pragma clang diagnostic push
 #pragma clang diagnostic ignored "-Weverything"
#elif defined (__GNUC__)
 #pragma GCC diagnostic push
 #pragma GCC diagnostic ignored "-Wzero-as-null-pointer-constant"
 #pragma GCC diagnostic ignored "-Wfloat-equal"
 #pragma GCC diagnostic ignored "-Wunused-parameter"
 #pragma GCC diagnostic ignored "-Wconversion"
 #pragma GCC diagnostic ignored "-Wsign-conversion"
 #pragma GCC diagnostic ignored "-Wshadow"
 #pragma GCC diagnostic ignored "-Wunused-variable"
#endif
#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstring>
#include FAUST_ENTETE
#if defined (_MSC_VER)
 #pragma warning (pop)
#elif defined (__clang__)
 #pragma clang diagnostic pop
#elif defined (__GNUC__)
 #pragma GCC diagnostic pop
#endif

#include <array>
#include <atomic>
#include <map>
#include <memory>
#include <string>
#include <vector>

namespace c1176
{

// Retrouve les zones mémoire des commandes et des mètres Faust par leur chemin (« Canal 1/Input »).
class ZoneCollector : public UI
{
public:
    std::map<std::string, FAUSTFLOAT*> zones;

    void openTabBox (const char* l) override        { push (l); }
    void openHorizontalBox (const char* l) override { push (l); }
    void openVerticalBox (const char* l) override   { push (l); }
    void closeBox() override                        { if (! path.empty()) path.pop_back(); }
    void addButton (const char* l, FAUSTFLOAT* z) override      { add (l, z); }
    void addCheckButton (const char* l, FAUSTFLOAT* z) override { add (l, z); }
    void addVerticalSlider (const char* l, FAUSTFLOAT* z, FAUSTFLOAT, FAUSTFLOAT, FAUSTFLOAT, FAUSTFLOAT) override   { add (l, z); }
    void addHorizontalSlider (const char* l, FAUSTFLOAT* z, FAUSTFLOAT, FAUSTFLOAT, FAUSTFLOAT, FAUSTFLOAT) override { add (l, z); }
    void addNumEntry (const char* l, FAUSTFLOAT* z, FAUSTFLOAT, FAUSTFLOAT, FAUSTFLOAT, FAUSTFLOAT) override         { add (l, z); }
    void addHorizontalBargraph (const char* l, FAUSTFLOAT* z, FAUSTFLOAT, FAUSTFLOAT) override { add (l, z); }
    void addVerticalBargraph (const char* l, FAUSTFLOAT* z, FAUSTFLOAT, FAUSTFLOAT) override   { add (l, z); }

private:
    std::vector<std::string> path;
    void push (const char* l) { path.push_back (l); }
    void add (const char* l, FAUSTFLOAT* z)
    {
        std::string p;
        for (size_t i = 1; i < path.size(); ++i) p += path[i] + "/";
        zones[p + l] = z;
    }
};

constexpr int maxMeters = 8;

class Engine
{
public:
    Engine() : params (makeParams())
    {
        dsp = std::make_unique<FAUST_CLASSE>();
        ZoneCollector col;
        dsp->buildUserInterface (&col);
        for (auto& p : params)
        {
            auto it = p.faustPath.empty() ? col.zones.end() : col.zones.find (p.faustPath);
            zones.push_back (it != col.zones.end() ? it->second : nullptr);
        }
        for (auto& m : meterPaths())
        {
            auto it = col.zones.find (m);
            meterZones.push_back (it != col.zones.end() ? it->second : nullptr);
        }
        // un premier calcul sur du silence pour donner aux mètres des valeurs de repos
        dsp->init (48000);
        std::fill (inL.begin(), inL.end(), 0.0f);
        std::vector<float> zl (chunk, 0.0f), zr (chunk, 0.0f);
        process (zl.data(), zr.data(), chunk);
    }

    const std::vector<ParamDef>& getParams() const { return params; }
    bool allZonesFound() const
    {
        for (size_t i = 0; i < params.size(); ++i)
            if (! params[i].faustPath.empty() && zones[i] == nullptr) return false;
        for (auto* z : meterZones) if (z == nullptr) return false;
        return true;
    }

    void prepare (int sampleRate)
    {
        std::vector<float> keep;
        for (auto* z : zones) keep.push_back (z ? (float) *z : 0.0f);
        dsp->init (sampleRate);
        for (size_t i = 0; i < zones.size(); ++i) if (zones[i]) *zones[i] = (FAUSTFLOAT) keep[i];
    }

    void setParam (size_t i, float v) { if (i < zones.size() && zones[i]) *zones[i] = (FAUSTFLOAT) v; }

    // Traite en place, par morceaux de taille fixe (copie des entrées : Faust veut des tampons distincts)
    void process (float* left, float* right, int n)
    {
        int pos = 0;
        while (pos < n)
        {
            const int k = std::min (chunk, n - pos);
            std::memcpy (inL.data(), left + pos, sizeof (float) * (size_t) k);
            std::memcpy (inR.data(), right + pos, sizeof (float) * (size_t) k);
            FAUSTFLOAT* in[2] = { inL.data(), inR.data() };
            FAUSTFLOAT* out[2] = { left + pos, right + pos };
            dsp->compute (k, in, out);
            pos += k;
        }
        for (size_t i = 0; i < meterZones.size() && i < (size_t) maxMeters; ++i)
            if (meterZones[i]) meterVals[i].store ((float) *meterZones[i]);
    }

    float meter (size_t i) const { return i < (size_t) maxMeters ? meterVals[i].load() : 0.0f; }

private:
    std::vector<ParamDef> params;
    std::vector<FAUSTFLOAT*> zones, meterZones;
    std::array<std::atomic<float>, maxMeters> meterVals {};
    std::unique_ptr<FAUST_CLASSE> dsp;
    static constexpr int chunk = 256;
    std::vector<float> inL = std::vector<float> (chunk), inR = std::vector<float> (chunk);
};

} // namespace c1176
