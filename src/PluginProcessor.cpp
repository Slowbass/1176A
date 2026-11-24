#include "PluginProcessor.h"
#include "PluginEditor.h"

using c1176::Kind;
using c1176::ParamDef;

C1176Processor::C1176Processor()
    : AudioProcessor (BusesProperties()
                        .withInput  (juce::String::fromUTF8 ("Entr\xc3\xa9" "e"), c1176::deuxCanaux ? juce::AudioChannelSet::stereo() : juce::AudioChannelSet::mono(), true)
                        .withOutput ("Sortie", c1176::deuxCanaux ? juce::AudioChannelSet::stereo() : juce::AudioChannelSet::mono(), true)),
      state (*this, nullptr, "C1176", createLayout())
{
    jassert (engine.allZonesFound());
    for (const auto& p : engine.getParams())
        rawValues.push_back (state.getRawParameterValue (juce::String (p.id)));
    lastValues.assign (rawValues.size(), std::numeric_limits<float>::quiet_NaN());
}

juce::AudioProcessorValueTreeState::ParameterLayout C1176Processor::createLayout()
{
    juce::AudioProcessorValueTreeState::ParameterLayout layout;
    for (const auto& p : engine.getParams())
    {
        const juce::ParameterID pid { juce::String (p.id), 1 };
        const auto name = juce::String::fromUTF8 (p.name.c_str());
        if (p.kind == Kind::Toggle)
        {
            layout.add (std::make_unique<juce::AudioParameterBool> (pid, name, p.init > 0.5f));
            continue;
        }
        if (p.kind == Kind::Choice)
        {
            juce::StringArray labels;
            for (auto& c : p.choices) labels.add (juce::String::fromUTF8 (c.c_str()));
            layout.add (std::make_unique<juce::AudioParameterChoice> (pid, name, labels, (int) p.init));
            continue;
        }
        const Kind k = p.kind;
        auto attrs = juce::AudioParameterFloatAttributes()
            .withStringFromValueFunction ([k] (float v, int) { return c1176::formatValue (k, v); })
            .withValueFromStringFunction ([k] (const juce::String& t) { return c1176::parseValue (k, t); });
        layout.add (std::make_unique<juce::AudioParameterFloat> (pid, name, juce::NormalisableRange<float> (p.min, p.max), p.init, attrs));
    }
    return layout;
}

bool C1176Processor::isBusesLayoutSupported (const BusesLayout& layouts) const
{
    const auto in = layouts.getMainInputChannelSet();
    const auto out = layouts.getMainOutputChannelSet();
    if (in != out) return false;
    return out == juce::AudioChannelSet::stereo() || out == juce::AudioChannelSet::mono();
}

void C1176Processor::prepareToPlay (double sampleRate, int samplesPerBlock)
{
    engine.prepare ((int) sampleRate);
    scratch.setSize (1, juce::jmax (64, samplesPerBlock));
    pushParameters (true);
}

void C1176Processor::pushParameters (bool force)
{
    for (size_t i = 0; i < rawValues.size(); ++i)
    {
        const float v = rawValues[i]->load();
        if (! force && juce::exactlyEqual (v, lastValues[i])) continue;
        lastValues[i] = v;
        engine.setParam (i, v);
    }
}

void C1176Processor::processBlock (juce::AudioBuffer<float>& buffer, juce::MidiBuffer&)
{
    juce::ScopedNoDenormals noDenormals;
    pushParameters (false);

    const int n = buffer.getNumSamples();
    const int nIn = getTotalNumInputChannels();
    for (int ch = nIn; ch < buffer.getNumChannels(); ++ch) buffer.clear (ch, 0, n);

    float* left = buffer.getWritePointer (0);
    if (buffer.getNumChannels() > 1)
    {
        stereo.store (true);
        engine.process (left, buffer.getWritePointer (1), n);
    }
    else
    {
        // piste mono : Rev A = cas normal (le second côté est une copie) ;
        // 1176LN double = seul le canal 1 sert (le canal 2 reçoit du silence, LINK sans effet)
        stereo.store (false);
        if (scratch.getNumSamples() < n) scratch.setSize (1, n, false, false, true);
        float* tmp = scratch.getWritePointer (0);
        if (c1176::deuxCanaux) juce::FloatVectorOperations::clear (tmp, n);
        else juce::FloatVectorOperations::copy (tmp, left, n);
        engine.process (left, tmp, n);
    }
}

juce::AudioProcessorEditor* C1176Processor::createEditor()
{
    return new C1176Editor (*this);
}

void C1176Processor::getStateInformation (juce::MemoryBlock& destData)
{
    if (auto xml = state.copyState().createXml())
        copyXmlToBinary (*xml, destData);
}

void C1176Processor::setStateInformation (const void* data, int sizeInBytes)
{
    if (auto xml = getXmlFromBinary (data, sizeInBytes))
        if (xml->hasTagName (state.state.getType()))
            state.replaceState (juce::ValueTree::fromXml (*xml));
}

juce::AudioProcessor* JUCE_CALLTYPE createPluginFilter()
{
    return new C1176Processor();
}
