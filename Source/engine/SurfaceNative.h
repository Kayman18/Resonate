#pragma once
// TEST7: helpers for generated/PartHot.cpp, which runs the voice's hot code
// with the emulated registers and flags held in local variables.
#include "NativeState.h"

// Locals that shadow the SurfaceState members of the same names, so that
// every translated statement compiles unchanged. Loaded once on entry.
#define SURFACE_LOCALS \
    uint32_t r[16]; __builtin_memcpy(r, this->r, sizeof r); \
    union { uint32_t s[32]; float f[32]; double d[16]; uint64_t q[16]; }; \
    __builtin_memcpy(s, this->s, sizeof s); \
    bool n = this->n, z = this->z, c = this->c, v = this->v; \
    bool fn = this->fn, fz = this->fz, fc = this->fc, fv = this->fv; \
    uint32_t ge = this->ge; \
    auto add = [&](uint32_t a, uint32_t b) -> uint32_t { \
        uint32_t o = a + b; n = o >> 31; z = o == 0; c = o < a; v = ((~(a ^ b) & (a ^ o)) >> 31); return o; }; \
    auto sub = [&](uint32_t a, uint32_t b) -> uint32_t { \
        uint32_t o = a - b; n = o >> 31; z = o == 0; c = a >= b; v = (((a ^ b) & (a ^ o)) >> 31); return o; }; \
    auto nz = [&](uint32_t a) -> uint32_t { n = a >> 31; z = a == 0; return a; }; \
    (void)add; (void)sub; (void)nz; (void)ge;

// Stored back before every return to the router.
#define SURFACE_SYNC_OUT \
    __builtin_memcpy(this->r, r, sizeof r); __builtin_memcpy(this->s, s, sizeof s); \
    this->n = n; this->z = z; this->c = c; this->v = v; \
    this->fn = fn; this->fz = fz; this->fc = fc; this->fv = fv; this->ge = ge;

// The member cmpfp, on the local flags. T is the first operand's type.
#define cmpfp(A_, B_) do { auto a_ = (A_); decltype(a_) b_ = decltype(a_)(B_); \
    fn = a_ < b_; fz = a_ == b_; fv = __builtin_isnan(a_) || __builtin_isnan(b_); fc = a_ >= b_ || fv; } while (0)

// SurfaceState::cachedFilterStep (SurfaceFilters.cpp), on the locals.
static inline __attribute__((always_inline)) bool surfaceCachedFilterStep(
        uint32_t* voice, uint32_t r0, float* f,
        bool& n, bool& z, bool& c, bool& v, bool& fn, bool& fz, bool& fc, bool& fv) {
    const uint32_t offset = r0 - 0x24000000u;
    if ((offset & 3u) || offset > 0x3000u - 11u * sizeof(uint32_t))
        return false;
    uint32_t* filter = voice + offset / 4u;
    float w[11];
    __builtin_memcpy(w, filter, sizeof w);
    const float cachedFrequency = w[9], cachedShape = w[10];
    const float frequency = w[0], shape = w[1];
    if (cachedFrequency != frequency || cachedShape != shape) return false;
    const float input1 = w[2], output1 = w[3], output2 = w[4];
    const float coefficient1 = w[5], coefficient2 = w[6], coefficient3 = w[7], gain = w[8];
    const float input = f[0];
    float value = -(output1 * coefficient2);
    value = surfaceFma(coefficient1, input1, value);
    value = surfaceFma(-coefficient3, output2, value);
    __builtin_memcpy(&filter[2], &input, 4);
    __builtin_memcpy(&filter[3], &value, 4);
    __builtin_memcpy(&filter[4], &output1, 4);
    f[0] = gain * value;
    f[5] = input1; f[6] = output2; f[7] = shape; f[8] = output1; f[9] = cachedShape;
    f[10] = cachedFrequency; f[11] = coefficient1; f[12] = coefficient2; f[13] = gain;
    f[14] = value; f[15] = coefficient3;
    n = v = fn = fv = false;
    z = c = fz = fc = true;
    return true;
}

// The string-table filter at 0x8011a6e..0x8011a8a. Once per period of the
// note it passes the whole table (r2 entries from r3) through a one-pole
// filter in place; its cost is the note frequency times the table length,
// which is why high notes broke up. The translated loop does each entry
// through the address checks; this does the same arithmetic on a pointer:
//   r1 == 1: s13 = s11 - s14; s15 = s13 * s15; s15 = s12 * s14 + s15  (s12 = entry)
//   r1 == 0: s15 = (s15 + entry) * s14
//   other:   the entry becomes s15
// with vfma as the separate multiply and add it is everywhere in this build.
// Registers and flags are left as the loop leaves them. If the table is not
// wholly inside the voice's memory, or r2 is zero, the translated loop runs.
#define SURFACE_TABLE_FILTER \
    if (r[2] && r[3] - 0x24000000u <= 0x3000u - 4u * r[2] && !(r[3] & 3u)) { \
        float* entry_ = reinterpret_cast<float*>(reinterpret_cast<uint8_t*>(voice) + (r[3] - 0x24000000u)); \
        const uint32_t count_ = r[2]; \
        float y_ = f[15]; \
        const float a_ = f[14]; \
        if (r[1] == 1u) { \
            const float one_ = f[11]; \
            float t13_ = f[13], t12_ = f[12]; \
            for (uint32_t i_ = 0; i_ < count_; ++i_) { \
                t13_ = one_ - a_; t12_ = entry_[i_]; y_ = t13_ * y_; y_ = t12_ * a_ + y_; entry_[i_] = y_; } \
            f[13] = t13_; f[12] = t12_; \
            c = true; \
        } else if (r[1] == 0u) { \
            float t13_ = f[13]; \
            for (uint32_t i_ = 0; i_ < count_; ++i_) { \
                t13_ = entry_[i_]; y_ = y_ + t13_; y_ = y_ * a_; entry_[i_] = y_; } \
            f[13] = t13_; \
        } else { \
            sub(r[1], 1u); \
            for (uint32_t i_ = 0; i_ < count_; ++i_) entry_[i_] = y_; \
        } \
        f[15] = y_; \
        r[3] += 4u * count_; \
        r[2] = sub(1u, 1u); \
        goto L8011a8c; \
    }

