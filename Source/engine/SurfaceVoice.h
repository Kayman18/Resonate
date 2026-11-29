#pragma once
#include "NativeState.h"

class SurfaceVoice {
    SurfaceState state;
    static constexpr uint32_t base = 0x24000530u;

    void call(uint32_t entry, uint32_t r0, uint32_t r1 = 0, uint32_t r2 = 0) {
        state.r[13] = 0x2001f000u;
        state.r[14] = 0x081ffff1u;
        state.r[0] = r0;
        state.r[1] = r1;
        state.r[2] = r2;
        state.execute(entry);
    }

public:
    static constexpr unsigned frames = SurfaceState::frames;

    void clear(unsigned rate = 48000) {
        state.clear();
        if (rate != 48000) applySurfaceRate(state, rate);
    }

    const float* render(float frequency, float tone, float decay, float strike,
                        unsigned model, bool dark, bool trigger, unsigned count = frames) {
        static const uint16_t darkOffsets[] = {
            0x6c, 0x16c, 0x258, 0x13a0, 0x1754, 0x1af8, 0x1d50, 0x1d54
        };
        if (state.fault) return nullptr;
        state.write<float>(base + 4, frequency);
        state.write<float>(base + 8, tone);
        state.write<float>(base + 12, decay);
        state.write<float>(base + 20, strike);
        for (unsigned offset : darkOffsets) state.write<uint8_t>(base + offset, dark);
        if (trigger) {
            state.write<uint8_t>(base + 0x18, model);
            state.write<uint8_t>(base + 0x1a, 1);
            state.write<uint8_t>(base + 0x20, 1);
            state.write<float>(base + 0x68, 0);
            state.f[0] = 1;
            state.f[1] = 0;
            state.f[2] = .008f;
            call(0x08011450u, base + 0x48);
        }
        call(0x080012f0u, base, SurfaceState::outputAddress, count);
        return state.fault ? nullptr : state.output;
    }
};
