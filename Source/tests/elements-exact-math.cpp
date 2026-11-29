// TEST21: exhaustive proof that the float expressions which replaced TEST20's
// implicit double arithmetic (the device's fabs is the double one) round to
// the same bits for every float input.
//
//   g++ -O2 -ffp-contract=off -fopenmp tests/elements-exact-math.cpp -o /tmp/exact && /tmp/exact
//
// Checked over all 2^32 bit patterns (NaN inputs: both sides must be NaN):
//   resonator.h BowTable:  (float)(fabs((double)x) + 0.75)      == fabsf(x) + 0.75f
//   string.cc   value:     (float)(fabs((double)s) - 0.025f)     == fabsf(s) - 0.025f
//   string.cc   curved:    (float)((fabs((double)v) + v) * sign) == (fabsf(v) + v) * sign,
//                          sign = 1.0f and -1.5f
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstring>

static inline uint32_t bits(float f) { uint32_t u; memcpy(&u, &f, 4); return u; }
static inline bool same(float a, float b) { return (std::isnan(a) && std::isnan(b)) || bits(a) == bits(b); }

int main() {
  unsigned long long bad[4] = {0, 0, 0, 0};
#pragma omp parallel for reduction(+ : bad[:4]) schedule(static)
  for (long long n = 0; n <= 0xFFFFFFFFll; ++n) {
    const uint32_t u = static_cast<uint32_t>(n);
    float x;
    memcpy(&x, &u, 4);
    volatile float vx = x;  // keep the compiler from folding across the two forms
    const float a = vx;
    // The double side goes through volatile doubles so that the compiler
    // cannot narrow it to float itself (GCC does, for exactly this reason).
    volatile double d = std::fabs(static_cast<double>(a));
    volatile double r0 = d + 0.75;
    volatile double r1 = d - static_cast<double>(0.025f);
    volatile double sum = d + static_cast<double>(a);
    volatile double r2 = sum * 1.0;
    volatile double r3 = sum * static_cast<double>(-1.5f);
    if (!same(static_cast<float>(r0), std::fabs(a) + 0.75f)) ++bad[0];
    if (!same(static_cast<float>(r1), std::fabs(a) - 0.025f)) ++bad[1];
    if (!same(static_cast<float>(r2), (std::fabs(a) + a) * 1.0f)) ++bad[2];
    if (!same(static_cast<float>(r3), (std::fabs(a) + a) * -1.5f)) ++bad[3];
  }
  printf("BowTable %llu  value %llu  curved(+1) %llu  curved(-1.5) %llu mismatches of 2^32 each\n",
         bad[0], bad[1], bad[2], bad[3]);
  return (bad[0] | bad[1] | bad[2] | bad[3]) ? 1 : 0;
}
