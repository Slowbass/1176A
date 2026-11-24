#pragma once

#include <juce_audio_processors/juce_audio_processors.h>
#include "PluginProcessor.h"

// Interface calquée sur la façade du 1176 : par canal, ATTACK / RELEASE / METER en haut,
// INPUT / OUTPUT / RATIO en bas, VU-mètre à droite (et inverseur IC / XFMR pour le 1176LN).
// 1176LN double : deux canaux côte à côte, inverseur DUAL / LINK au centre.
// Thème sombre, accent ambre, panneaux ; la fenêtre peut être agrandie.
class C1176Editor : public juce::AudioProcessorEditor, private juce::Timer
{
public:
    explicit C1176Editor (C1176Processor&);
    ~C1176Editor() override;

    void paint (juce::Graphics&) override;
    void resized() override;

    // Bouton rotatif gradué comme la façade (1 à 7 ou 0 à 10)
    class Knob : public juce::Slider
    {
    public:
        Knob (juce::String title, c1176::Kind kind);
        void paint (juce::Graphics&) override;
        juce::String title;
        c1176::Kind kind;
    };

    // Sélecteur rotatif à crans (RATIO, METER)
    class Selector : public juce::Slider
    {
    public:
        Selector (juce::String title, juce::StringArray labels);
        void paint (juce::Graphics&) override;
        juce::String title;
        juce::StringArray labels;
        float angleOf (int i) const;
    };

    // Inverseur à levier, texte en haut et en bas
    class Switch : public juce::ToggleButton
    {
    public:
        Switch (juce::String topText, juce::String bottomText, bool onIsTop);
        void paintButton (juce::Graphics&, bool over, bool down) override;
        juce::String topText, bottomText;
        bool onIsTop;
    };

    struct Canal
    {
        juce::String suffix;                 // "" (Rev A) ou "1" / "2"
        int meterGr = 0, meterVu = 1, meterPk = 2;
        std::unique_ptr<Knob> attack, release, input, output;
        std::unique_ptr<Selector> ratio, meter;
        std::unique_ptr<Switch> xfmr;
        juce::Rectangle<int> panel, vuBox, pkBox;
        float needle = 0.0f;                 // position de l'aiguille (0 à 1)
        float pkShown = -60.0f;
    };

private:
    void timerCallback() override;

    struct Content : public juce::Component
    {
        std::function<void (juce::Graphics&)> painter;
        void paint (juce::Graphics& g) override { if (painter) painter (g); }
    };

    void paintContent (juce::Graphics&);
    void paintVu (juce::Graphics&, juce::Rectangle<float>, float needle);
    void paintPeak (juce::Graphics&, juce::Rectangle<float>, float pk);

    C1176Processor& processor;
    Content content;
    std::vector<std::unique_ptr<Canal>> canaux;
    std::unique_ptr<Switch> linkSwitch;
    juce::Rectangle<int> centre;
    std::vector<std::unique_ptr<juce::AudioProcessorValueTreeState::SliderAttachment>> sliderAtts;
    std::vector<std::unique_ptr<juce::AudioProcessorValueTreeState::ButtonAttachment>> buttonAtts;
    bool monoTrack = false;

public:
    static constexpr int blockW = 660, blockH = 340, margin = 12, centreW = 110, top = 56;
    static constexpr int baseW = c1176::deuxCanaux ? 2 * blockW + centreW + 4 * margin : blockW + 2 * margin;
    static constexpr int baseH = top + blockH + margin;

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR (C1176Editor)
};
