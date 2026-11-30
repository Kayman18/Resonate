// TEST22: Elements' random generator, one state per voice.
//
// TEST20/21 had one voice drawing from stmlib::Random's global state. Voice 0
// still draws from exactly that state, in exactly that order, so a single
// sounding note is bit-identical to TEST21. Every other voice carries its own
// state, so two voices rendering at once (on either core) neither race for the
// global state nor change each other's output.
//
// The state belongs to the voice, not to the core: a CPU1 job that falls back
// to running inline on CPU0 therefore produces the same samples.
#ifndef ELEMENTS_DSP_RNG_H_
#define ELEMENTS_DSP_RNG_H_

#include "stmlib/utils/random.h"

namespace elements {

// Voice 0 passes a null pointer and draws from stmlib::Random itself.
class Rng {
 public:
  explicit Rng(uint32_t* state) : state_(state) {}
  inline uint32_t GetWord() {
    if (!state_) return stmlib::Random::GetWord();
    *state_ = *state_ * 1664525u + 1013904223u;
    return *state_;
  }
  inline float GetFloat() {
    return static_cast<float>(GetWord()) / 4294967296.0f;
  }
  inline uint32_t* state() const { return state_; }

 private:
  uint32_t* state_;
};

}  // namespace elements

#endif  // ELEMENTS_DSP_RNG_H_
