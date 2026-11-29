#include <cmath>
#include <cstdio>
#include <cstdlib>

#ifdef RESONATE_REFERENCE
#include "Engine.h"
using TestVoice = surface_native::Voice;
#else
#include "SurfaceVoice.h"
using TestVoice = SurfaceVoice;
#endif

static bool block(TestVoice& voice, unsigned model, bool dark, unsigned setting,
                  bool trigger, unsigned rate, unsigned chunk) {
    static constexpr float pitches[] = {8.2f, 65.4064f, 261.6256f, 1046.5024f, 2093.0048f, 5000.f};
    static constexpr float tones[] = {1, 0, .25f, .75f, 1, 0};
    static constexpr float decays[] = {1, .2f, .5f, .8f, 1, 0};
    static constexpr float strikes[] = {.5f, 0, .25f, .75f, 1, .97f};
#ifdef RESONATE_REFERENCE
    (void)rate;
    (void)chunk;
    float samples[24];
    voice.render(pitches[setting], tones[setting], decays[setting], strikes[setting],
                 model, dark, trigger, samples, 24);
#else
    const float* samples = voice.render(rate == 8000 && pitches[setting] > 3600.f ? 3600.f : pitches[setting],
                                        tones[setting], decays[setting], strikes[setting],
                                        model, dark, trigger);
    if (!samples) {
        std::fprintf(stderr, "Unmapped Surface address or branch: model=%u, dark=%u, case=%u\n",
                     model, unsigned(dark), setting);
        return false;
    }
#endif
    for (unsigned i = 0; i < chunk; ++i)
        if (!std::isfinite(samples[i])) return false;
    return std::fwrite(samples, sizeof(float), chunk, stdout) == chunk;
}

int main(int argc, char** argv) {
    const unsigned rate = argc > 1 ? unsigned(std::strtoul(argv[1], nullptr, 10)) : 48000u;
    const unsigned chunk = argc > 2 ? unsigned(std::strtoul(argv[2], nullptr, 10)) : 24u;
#ifdef RESONATE_REFERENCE
    if (rate != 48000 || chunk != 24u) return 2;
#else
    if (rate != 8000 && rate != 12000 && rate != 24000 && rate != 48000) return 2;
    if (chunk != 8u && chunk != 16u && chunk != 24u) return 2;
#endif
    TestVoice voice;
    const auto clear = [&] {
#ifdef RESONATE_REFERENCE
        voice.clear();
#else
        voice.clear(rate);
#endif
    };
    for (unsigned model = 0; model < 2; ++model) {
        for (unsigned dark = 0; dark < 2; ++dark) {
            for (unsigned setting = 0; setting < 6; ++setting) {
                clear();
                for (unsigned index = 0; index < 48000 / chunk; ++index) {
                    if (!block(voice, model, dark, setting, index == 0, rate, chunk)) return 1;
                }
            }
            clear();
            for (unsigned index = 0; index < 144000 / chunk; ++index) {
                const unsigned frame = index * chunk;
                const unsigned setting = frame / 24000;
                if (!block(voice, model, dark ^ (frame / 12000 % 2), setting, frame % 24000 == 0, rate, chunk)) return 1;
            }
        }
    }
}
