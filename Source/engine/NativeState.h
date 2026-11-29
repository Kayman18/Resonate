#pragma once

#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include "../base/include/fastmath.h"

extern const uint8_t surfaceFlash[84592];
extern const uint32_t surfaceInitialVoice[0x3000 / 4];
extern const uint32_t surfaceInitialHigh[0x1000 / 4];

inline __attribute__((always_inline)) float surfaceFma(float a, float b, float c) {
#if defined(SURFACE_REFERENCE_FP)
    return __builtin_fmaf(a, b, c);
#else
    // The AC79 implements fmaf with software double multiply and add.
    return a * b + c;
#endif
}
// The resonator only consumes a single-precision cosine result.
inline bool useSurfaceFastCos(uint32_t bits) {
#if defined(SURFACE_REFERENCE_FP)
    (void)bits;
    return false;
#else
    // The filter uses at most one turn for normal notes. Keep the
    // translated range reduction for exceptional inputs.
    return (bits & 0x7fffffffu) < 0x41000000u;  // |angle| < 8
#endif
}

inline float surfaceFastCos(float angle) {
    if (__builtin_fabsf(angle) >= .75f) return fm_cosf(angle);
    const float square = angle * angle;
    return 1.f + square * (-.5f + square *
        (.0416666233f + square * (-.00138867638f + square * .0000243904507f)));
}

inline float surfaceResonatorSqrt(float input) {
#if defined(SURFACE_REFERENCE_FP)
    return __builtin_sqrtf(input);
#else
    // The caller has already taken the negative branch.
    return input < 16.f ? fm_sqrtf(input) : __builtin_sqrtf(input);
#endif
}

inline double surfaceFma(double a, double b, double c) { return __builtin_fma(a, b, c); }
uint64_t surfaceMulWide(uint32_t a, uint32_t b);
inline float surfaceSqrt(float a) { return __builtin_sqrtf(a); }
inline float surfaceMin(float a, float b) { return a < b || __builtin_isnan(b) ? a : b; }
inline float surfaceMax(float a, float b) { return a > b || __builtin_isnan(b) ? a : b; }

typedef uint32_t AliasedWord __attribute__((may_alias));
typedef uint16_t AliasedHalf __attribute__((may_alias));

struct SurfaceState {
 uint32_t ge; uint32_t r[16]; union {uint32_t s[32];float f[32];double d[16];uint64_t q[16];};
 bool n, z, c, v, fn, fz, fc, fv;
    static constexpr uint32_t outputAddress = 0x24020000u;
    static constexpr unsigned frames = 24;
    alignas(8) uint32_t voice[0x3000 / 4];
    alignas(8) uint32_t high[0x1000 / 4];
    alignas(8) uint32_t stack[0x1000 / 4];
    alignas(8) float output[frames];
    bool fault;

    void clear() {
        memset(r, 0, sizeof(r));
        memset(s, 0, sizeof(s));
        ge = 0;
        n = z = c = v = fn = fz = fc = fv = fault = false;
        for (unsigned i = 0; i < sizeof(voice) / 4; ++i) voice[i] = surfaceInitialVoice[i];
        for (unsigned i = 0; i < sizeof(high) / 4; ++i) high[i] = surfaceInitialHigh[i];
        memset(stack, 0, sizeof(stack));
        memset(output, 0, sizeof(output));
    }

    static __attribute__((always_inline)) bool contains(uint32_t address, size_t bytes, uint32_t base, size_t available) {
        return address - base <= available - bytes;
    }

    __attribute__((always_inline)) uint8_t* writable(uint32_t address, size_t bytes) {
        if (contains(address, bytes, 0x24000000u, sizeof(voice))) return reinterpret_cast<uint8_t*>(voice) + (address - 0x24000000u);
        if (contains(address, bytes, 0x2001e000u, sizeof(stack))) return reinterpret_cast<uint8_t*>(stack) + (address - 0x2001e000u);
        if (contains(address, bytes, outputAddress, sizeof(output)))
            return reinterpret_cast<uint8_t*>(output) + (address - outputAddress);
        if (contains(address, bytes, 0x24015000u, sizeof(high))) return reinterpret_cast<uint8_t*>(high) + (address - 0x24015000u);
        return nullptr;
    }

    uint32_t readWord(uint32_t address);
    void writeWord(uint32_t address, uint32_t value);
    // TEST7, for the per-model clusters only: an aligned word in the voice's
    // own memory or its stack - nearly every access - is read or written in
    // line; anything else takes readWord/writeWord, the TEST6 code.
    __attribute__((always_inline)) uint32_t fastRead(uint32_t address) {
        if (!(address & 3u)) {
            if (address - 0x24000000u < sizeof(voice)) return voice[(address - 0x24000000u) / 4u];
            if (address - 0x2001e000u < sizeof(stack)) return stack[(address - 0x2001e000u) / 4u];
        }
        return readWord(address);
    }
    __attribute__((always_inline)) void fastWrite(uint32_t address, uint32_t value) {
        if (!(address & 3u)) {
            if (address - 0x24000000u < sizeof(voice)) { voice[(address - 0x24000000u) / 4u] = value; return; }
            if (address - 0x2001e000u < sizeof(stack)) { stack[(address - 0x2001e000u) / 4u] = value; return; }
        }
        writeWord(address, value);
    }
    bool cachedFilterStep();

    template<class T> T read(uint32_t address) {
        if (sizeof(T) == 4) {
            const uint32_t word = readWord(address);
            T value;
            __builtin_memcpy(&value, &word, sizeof(word));
            return value;
        }
        const uint8_t* source = writable(address, sizeof(T));
        if (!source && contains(address, sizeof(T), 0x08000000u, sizeof(surfaceFlash)))
            source = surfaceFlash + (address - 0x08000000u);
        if (!source) {
            fault = true;
            return T{};
        }
        T value;
        if (sizeof(T) == 2 && !(address & 1u)) {
            const uint16_t half = *reinterpret_cast<const AliasedHalf*>(source);
            __builtin_memcpy(&value, &half, sizeof(half));
        } else if (sizeof(T) == 1) {
            __builtin_memcpy(&value, source, 1);
        } else {
            __builtin_memcpy(&value, source, sizeof(T));
        }
        return value;
    }

    template<class T> void write(uint32_t address, T value) {
        if (sizeof(T) == 4) {
            uint32_t word;
            __builtin_memcpy(&word, &value, sizeof(word));
            writeWord(address, word);
            return;
        }
        uint8_t* destination = writable(address, sizeof(value));
        if (!destination) {
            fault = true;
            return;
        }
        if (sizeof(T) == 2 && !(address & 1u)) {
            uint16_t half;
            __builtin_memcpy(&half, &value, sizeof(half));
            *reinterpret_cast<AliasedHalf*>(destination) = half;
        } else {
            __builtin_memcpy(destination, &value, sizeof(value));
        }
    }

 static uint32_t clz(uint32_t x){uint32_t count=0;if(!x)return 32;while(!(x&0x80000000u)){x<<=1;++count;}return count;}
 uint32_t add(uint32_t a,uint32_t b){uint32_t o=a+b;n=o>>31;z=o==0;c=o<a;v=((~(a^b)&(a^o))>>31);return o;}
 uint32_t sub(uint32_t a,uint32_t b){uint32_t o=a-b;n=o>>31;z=o==0;c=a>=b;v=(((a^b)&(a^o))>>31);return o;}
 uint32_t nz(uint32_t a){n=a>>31;z=a==0;return a;}
 template<class T, class U> void cmpfp(T a,U other){T b = T(other);fn=a<b;fz=a==b;fv=__builtin_isnan(a)||__builtin_isnan(b);fc=a>=b||fv;}
 static uint32_t lsl(uint32_t a,uint32_t b){return b<32?a<<b:0;}
 static uint32_t lsr(uint32_t a,uint32_t b){return b<32?a>>b:0;}
 static uint32_t asr(uint32_t a,uint32_t b){return uint32_t(int32_t(a)>>(b < 31u ? b : 31u));}
 template<class T> static int32_t cvts(T a){if(__builtin_isnan(a))return 0;if(a>=T(2147483648.))return INT32_MAX;if(a<=T(-2147483648.))return INT32_MIN;return int32_t(a);}
 template<class T> static uint32_t cvtu(T a){if(!(a>0))return 0;if(a>=T(4294967296.))return UINT32_MAX;return uint32_t(a);}
 void execute(uint32_t entry);
#include "generated/Parts.h"
};

void applySurfaceRate(SurfaceState& state, unsigned rate);
