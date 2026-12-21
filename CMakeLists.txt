cmake_minimum_required(VERSION 3.22)
project(U1176LN VERSION 0.3.1)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# JUCE : téléchargé automatiquement (ou fourni via -DJUCE_DIR=...)
if(DEFINED JUCE_DIR)
    add_subdirectory(${JUCE_DIR} JUCE)
else()
    include(FetchContent)
    FetchContent_Declare(JUCE
        GIT_REPOSITORY https://github.com/juce-framework/JUCE.git
        GIT_TAG 8.0.4
        GIT_SHALLOW TRUE)
    FetchContent_MakeAvailable(JUCE)
endif()

# Formats : VST3 (pour Cubase) + application autonome (pour tester sans Cubase)
set(PLUGIN_FORMATS VST3 Standalone CACHE STRING "Formats de plugin à construire")

# Trois plugins à partir du même code : le 1176LN double (stéréo, deux canaux)
# et les canaux A et B en plugins mono, chacun recalé sur ses mesures.
function(plugin_1176 cible produit code bundle variante)
    juce_add_plugin(${cible}
        PRODUCT_NAME "${produit}"
        COMPANY_NAME "Ali"
        BUNDLE_ID "${bundle}"
        PLUGIN_MANUFACTURER_CODE Alik
        PLUGIN_CODE ${code}
        FORMATS ${PLUGIN_FORMATS}
        IS_SYNTH FALSE
        NEEDS_MIDI_INPUT FALSE
        NEEDS_MIDI_OUTPUT FALSE
        IS_MIDI_EFFECT FALSE
        EDITOR_WANTS_KEYBOARD_FOCUS FALSE
        VST3_CATEGORIES Fx Dynamics
        COPY_PLUGIN_AFTER_BUILD FALSE)

    target_sources(${cible} PRIVATE
        src/PluginProcessor.cpp
        src/PluginEditor.cpp)

    target_include_directories(${cible} PRIVATE src generated)

    target_compile_definitions(${cible} PUBLIC
        ${variante}
        JUCE_WEB_BROWSER=0
        JUCE_USE_CURL=0
        JUCE_VST3_CAN_REPLACE_VST2=0
        JUCE_DISPLAY_SPLASH_SCREEN=0)

    if(MSVC)
        # Les noms des commandes sont en UTF-8 (accents)
        target_compile_options(${cible} PRIVATE /utf-8)
    endif()

    target_link_libraries(${cible}
        PRIVATE
            juce::juce_audio_utils
        PUBLIC
            juce::juce_recommended_config_flags
            juce::juce_recommended_lto_flags
            juce::juce_recommended_warning_flags)
endfunction()

plugin_1176(U1176LN "1176LN double" L176 fr.ali.u1176ln VARIANTE_DOUBLE)
plugin_1176(U1176A  "1176-A"        L17A fr.ali.u1176a  VARIANTE_1176A)
plugin_1176(U1176B  "1176-B"        L17B fr.ali.u1176b  VARIANTE_1176B)
