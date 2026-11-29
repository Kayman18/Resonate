#include "NativeState.h"

namespace {

float fromBits(uint32_t word) {
    float result;
    __builtin_memcpy(&result, &word, sizeof(word));
    return result;
}

uint32_t toBits(float value) {
    uint32_t result;
    __builtin_memcpy(&result, &value, sizeof(result));
    return result;
}

} // namespace

bool SurfaceState::cachedFilterStep() {
    // Surface 1.2.4 filter tick at 0x08011794. When its frequency and
    // coefficient cache agree, the slow path rewrites the cached values
    // unchanged. Validate the state window once and update only the history.
    constexpr uint32_t start = 0x24000000u;
    const uint32_t offset = r[0] - start;
    if ((offset & 3u) || offset > sizeof(voice) - 11u * sizeof(uint32_t))
        return false;
    uint32_t* filter = voice + offset / 4u;
    const float cachedFrequency = fromBits(filter[9]);
    const float cachedShape = fromBits(filter[10]);
    const float frequency = fromBits(filter[0]);
    const float shape = fromBits(filter[1]);
    if (cachedFrequency != frequency || cachedShape != shape) return false;

    const float input1 = fromBits(filter[2]);
    const float output1 = fromBits(filter[3]);
    const float output2 = fromBits(filter[4]);
    const float coefficient1 = fromBits(filter[5]);
    const float coefficient2 = fromBits(filter[6]);
    const float coefficient3 = fromBits(filter[7]);
    const float gain = fromBits(filter[8]);
    const float input = f[0];

    float value = -(output1 * coefficient2);
    value = surfaceFma(coefficient1, input1, value);
    value = surfaceFma(-coefficient3, output2, value);
    filter[2] = toBits(input);
    filter[3] = toBits(value);
    filter[4] = toBits(output1);

    f[0] = gain * value;
    f[5] = input1;
    f[6] = output2;
    f[7] = shape;
    f[8] = output1;
    f[9] = cachedShape;
    f[10] = cachedFrequency;
    f[11] = coefficient1;
    f[12] = coefficient2;
    f[13] = gain;
    f[14] = value;
    f[15] = coefficient3;
    n = v = fn = fv = false;
    z = c = fz = fc = true;
    return true;
}

