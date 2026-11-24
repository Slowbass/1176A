#pragma once

#include <juce_audio_processors/juce_audio_processors.h>
#include "Moteur.h"

class C1176Processor : public juce::AudioProcessor
{
public:
    C1176Processor();
    ~C1176Processor() override = default;

    void prepareToPlay (double sampleRate, int samplesPerBlock) override;
    void releaseResources() override {}
    bool isBusesLayoutSupported (const BusesLayout& layouts) const override;
    void processBlock (juce::AudioBuffer<float>&, juce::MidiBuffer&) override;
    using AudioProcessor::processBlock;

    juce::AudioProcessorEditor* createEditor() override;
    bool hasEditor() const override { return true; }

    const juce::String getName() const override { return JucePlugin_Name; }
    bool acceptsMidi() const override { return false; }
    bool producesMidi() const override { return false; }
    bool isMidiEffect() const override { return false; }
    double getTailLengthSeconds() const override { return 0.0; }

    int getNumPrograms() override { return 1; }
    int getCurrentProgram() override { return 0; }
    void setCurrentProgram (int) override {}
    const juce::String getProgramName (int) override { return juce::String::fromUTF8 ("D\xc3\xa9" "faut"); }
    void changeProgramName (int, const juce::String&) override {}

    void getStateInformation (juce::MemoryBlock& destData) override;
    void setStateInformation (const void* data, int sizeInBytes) override;

    juce::AudioProcessorValueTreeState& getState() { return state; }
    const std::vector<c1176::ParamDef>& getParamDefs() const { return engine.getParams(); }
    float meter (size_t i) const { return engine.meter (i); }
    bool isStereoTrack() const { return stereo.load(); }

private:
    juce::AudioProcessorValueTreeState::ParameterLayout createLayout();
    void pushParameters (bool force);

    c1176::Engine engine;
    juce::AudioProcessorValueTreeState state;
    std::vector<std::atomic<float>*> rawValues;
    std::vector<float> lastValues;
    juce::AudioBuffer<float> scratch;
    std::atomic<bool> stereo { true };

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR (C1176Processor)
};
