// Copyright 2014 Emilie Gillet.
//
// Author: Emilie Gillet (emilie.o.gillet@gmail.com)
//
// Permission is hereby granted, free of charge, to any person obtaining a copy
// of this software and associated documentation files (the "Software"), to deal
// in the Software without restriction, including without limitation the rights
// to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
// copies of the Software, and to permit persons to whom the Software is
// furnished to do so, subject to the following conditions:
// 
// The above copyright notice and this permission notice shall be included in
// all copies or substantial portions of the Software.
// 
// THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
// IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
// FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
// AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
// LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
// OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN
// THE SOFTWARE.
// 
// See http://creativecommons.org/licenses/MIT/ for more information.
//
// -----------------------------------------------------------------------------
//
// Modal synthesis voice.

#include "elements/dsp/voice.h"

#include "stmlib/dsp/dsp.h"
#include "stmlib/dsp/units.h"

#include <algorithm>

#include "stmlib/utils/random.h"
#include "elements/dsp/rng.h"

extern "C" {
#include "../../../../dual_core.h"
}
#include "../../../../fx_config.h"
// TEST21S (FX_SINGLE_CORE=1 ./build.sh) keeps Elements on CPU0 as well.
#ifndef ELEMENTS_DUAL_CORE
#define ELEMENTS_DUAL_CORE FX_DUAL_CORE_BUILD
#endif
#ifdef PLAT_HOST
#include <cstdlib>
#endif

namespace elements {

using namespace std;
using namespace stmlib;

void Voice::set_rng(uint32_t* state) {
  rng_ = state;
  bow_.set_rng(state);
  blow_.set_rng(state);
  strike_.set_rng(state);
  for (size_t i = 0; i < kNumStrings; ++i) string_[i].set_rng(state);
}

void Voice::Init() {
  rng_ = NULL;
  cpu1_ = false;
  envelope_.Init();
  bow_.Init();
  blow_.Init();
  strike_.Init();
  diffuser_.Init(diffuser_buffer_);
  
  ResetResonator();

  bow_.set_model(EXCITER_MODEL_FLOW);
  bow_.set_parameter(0.7f);
  bow_.set_timbre(0.5f);
  
  blow_.set_model(EXCITER_MODEL_GRANULAR_SAMPLE_PLAYER);
  
  envelope_.set_adsr(0.5f, 0.5f, 0.5f, 0.5f);

  previous_gate_ = false;
  strength_ = 0.0f;
  exciter_level_ = 0.0f;
  envelope_value_ = 0.0f;
  chord_index_ = 0.0f;
  
  resonator_model_ = RESONATOR_MODEL_MODAL;
}

void Voice::ResetResonator() {
  resonator_.Init();
  resonator_.set_cpu1(cpu1_);
  for (size_t i = 0; i < kNumStrings; ++i) {
    string_[i].Init(true);
    string_[i].set_rng(rng_);
  }
  dc_blocker_.Init(1.0f - 10.0f / kSampleRate);
  resonator_.set_resolution(52);  // Runs with 56 extremely tightly.
}

float chords[11][5] = {
    { 0.0f, -12.0f, 0.0f, 0.01f, 12.0f },
    { 0.0f, -12.0f, 3.0f, 7.0f,  10.0f },
    { 0.0f, -12.0f, 3.0f, 7.0f,  12.0f },
    { 0.0f, -12.0f, 3.0f, 7.0f,  14.0f },
    { 0.0f, -12.0f, 3.0f, 7.0f,  17.0f },
    { 0.0f, -12.0f, 7.0f, 12.0f, 19.0f },
    { 0.0f, -12.0f, 4.0f, 7.0f,  17.0f },
    { 0.0f, -12.0f, 4.0f, 7.0f,  14.0f },
    { 0.0f, -12.0f, 4.0f, 7.0f,  12.0f },
    { 0.0f, -12.0f, 4.0f, 7.0f,  11.0f },
    { 0.0f, -12.0f, 5.0f, 7.0f,  12.0f },
};

void Voice::Process(
    const Patch& patch,
    float frequency,
    float strength,
    const bool gate_in,
    const float* blow_in,
    const float* strike_in,
    float* raw,
    float* center,
    float* sides,
    size_t size) {
  uint8_t flags = GetGateFlags(gate_in);

  // Compute the envelope.
  float envelope_gain = 1.0f;
  if (patch.exciter_envelope_shape < 0.4f) {
    float a = patch.exciter_envelope_shape * 0.75f + 0.15f;
    float dr = a * 1.8f;
    envelope_.set_adsr(a, dr, 0.0f, dr);
    envelope_gain = 5.0f - patch.exciter_envelope_shape * 10.0f;
  } else if (patch.exciter_envelope_shape < 0.6f) {
    float s = (patch.exciter_envelope_shape - 0.4f) * 5.0f;
    envelope_.set_adsr(0.45f, 0.81f, s, 0.81f);
  } else {
    float a = (1.0f - patch.exciter_envelope_shape) * 0.75f + 0.15f;
    float dr = a * 1.8f;
    envelope_.set_adsr(a, dr, 1.0f, dr);
  }
  float envelope_value = envelope_.Process(flags) * envelope_gain;
  float envelope_increment = (envelope_value - envelope_value_) / size;
  
  // Configure and evaluate exciters.
  float brightness_factor = 0.4f + 0.6f * patch.resonator_brightness;
  bow_.set_timbre(patch.exciter_bow_timbre * brightness_factor);

  blow_.set_parameter(patch.exciter_blow_meta);
  blow_.set_timbre(patch.exciter_blow_timbre);
  blow_.set_signature(patch.exciter_signature);
  
  float strike_meta = patch.exciter_strike_meta;
  strike_.set_meta(
      strike_meta <= 0.4f ? strike_meta * 0.625f : strike_meta * 1.25f - 0.25f,
      EXCITER_MODEL_SAMPLE_PLAYER,
      EXCITER_MODEL_PARTICLES);
  strike_.set_timbre(patch.exciter_strike_timbre);
  strike_.set_signature(patch.exciter_signature);

  bow_.Process(flags, bow_buffer_, size);
  
  float blow_level, tube_level;
  blow_level = patch.exciter_blow_level * 1.5f;
  tube_level = blow_level > 1.0f ? (blow_level - 1.0f) * 2.0f : 0.0f;
  blow_level = blow_level < 1.0f ? blow_level * 0.4f : 0.4f;
  blow_.Process(flags, blow_buffer_, size);
  tube_.Process(
      frequency,
      envelope_value,
      patch.resonator_damping,
      tube_level,
      blow_buffer_,
      tube_level * 0.5f,
      size);
  
  for (size_t i = 0; i < size; ++i) {
    blow_buffer_[i] = blow_buffer_[i] * blow_level + blow_in[i];
  }
  diffuser_.Process(blow_buffer_, size);
  strike_.Process(flags, strike_buffer_, size);
  
  // The Strike exciter is implemented in such a way that raising the level
  // beyond a certain point doesn't change the exciter amplitude, but instead,
  // increasingly mixes the raw exciter signal into the resonator output.
  float strike_level, strike_bleed;
  strike_level = patch.exciter_strike_level * 1.25f;
  strike_bleed = strike_level > 1.0f ? (strike_level - 1.0f) * 2.0f : 0.0f;
  strike_level = strike_level < 1.0f ? strike_level : 1.0f;
  strike_level *= 1.5f;
  
  // The strength parameter is very sensitive to zipper noise.
  strength *= 256.0f;
  float strength_increment = (strength - strength_) / size;
  
  // Sum all sources of excitation.
  for (size_t i = 0; i < size; ++i) {
    strength_ += strength_increment;
    envelope_value_ += envelope_increment;
    float input_sample = 0.0f;
    float e = envelope_value_;
    float strength_lut = strength_;
    MAKE_INTEGRAL_FRACTIONAL(strength_lut);
    float accent = lut_accent_gain_coarse[strength_lut_integral] *
       lut_accent_gain_fine[
           static_cast<int32_t>(256.0f * strength_lut_fractional)];
    bow_strength_buffer_[i] = e * patch.exciter_bow_level;

    strike_buffer_[i] *= accent;
    e *= accent;

    input_sample += bow_buffer_[i] * bow_strength_buffer_[i] * 0.125f * accent;
    input_sample += blow_buffer_[i] * e;
    input_sample += strike_buffer_[i] * strike_level;
    input_sample += strike_in[i];
    raw[i] = input_sample * 0.5f;
  }
  
  // Update meter for exciter.
  for (size_t i = 0; i < size; ++i) {
    float error = raw[i] * raw[i] - exciter_level_;
    exciter_level_ += error * (error > 0.0f ? 0.5f : 0.001f);
  }
  
  // Some exciters can cause palm mutes on release.
  float damping = patch.resonator_damping;
  damping -= strike_.damping() * strike_level * 0.125f;
  damping -= (1.0f - bow_strength_buffer_[0]) * \
      patch.exciter_bow_level * 0.0625f;
  
  if (damping <= 0.0f) {
    damping = 0.0f;
  }

  // Configure resonator.
  if (resonator_model_ == RESONATOR_MODEL_MODAL) {
    resonator_.set_frequency(frequency);
    resonator_.set_geometry(patch.resonator_geometry);
    resonator_.set_brightness(patch.resonator_brightness);
    resonator_.set_position(patch.resonator_position);
    resonator_.set_damping(damping);
    resonator_.set_modulation_frequency(patch.resonator_modulation_frequency);
    resonator_.set_modulation_offset(patch.resonator_modulation_offset);

    // Process through resonator.
    resonator_.Process(bow_strength_buffer_, raw, center, sides, size);
  } else {
    size_t num_notes = resonator_model_ == RESONATOR_MODEL_STRING
        ? 1
        : kNumStrings;
    
    float normalization = 1.0f / static_cast<float>(num_notes);
    dc_blocker_.Process(raw, size);
    for (size_t i = 0; i < size; ++i) {
      raw[i] *= normalization;
    }
    
    float chord = patch.resonator_geometry * 10.0f;
    float hysteresis = chord > chord_index_ ? -0.1f : 0.1f;
    int chord_index = static_cast<int>(chord + hysteresis + 0.5f);
    CONSTRAIN(chord_index, 0, 10);
    chord_index_ = static_cast<float>(chord_index);

    fill(&center[0], &center[size], 0.0f);
    fill(&sides[0], &sides[size], 0.0f);
    for (size_t i = 0; i < num_notes; ++i) {
      float transpose = chords[chord_index][i];
      string_[i].set_frequency(frequency * SemitonesToRatio(transpose));
      string_[i].set_brightness(patch.resonator_brightness);
      string_[i].set_position(patch.resonator_position);
      string_[i].set_damping(damping);
      if (num_notes == 1) {
        string_[i].set_dispersion(patch.resonator_geometry);
      } else {
        float b = patch.resonator_brightness;
        string_[i].set_dispersion(b < 0.5f ? 0.0f : (b - 0.5f) * -0.4f);
      }
    }
    if (ELEMENTS_DUAL_CORE && cpu1_ && num_notes == kNumStrings && size <= kMaxBlockSize) {
      ProcessStrings(raw, center, sides, size);
    } else {
      for (size_t i = 0; i < num_notes; ++i) {
        string_[i].Process(raw, center, sides, size);
      }
    }
    for (size_t i = 0; i < size; ++i) {
      float left = center[i];
      float right = sides[i];
      center[i] = left - right;
      sides[i] = left + right;
    }
  }

  // This is where the raw mallet signal bleeds through the exciter output.
  for (size_t i = 0; i < size; ++i) {
    center[i] += strike_bleed * strike_buffer_[i];
  }
}

// ---------------------------------------------------------------------------
// TEST21: the five-string resonator on both cores, with TEST20's exact output.
//
// TEST20 ran strings 0..4 in turn, each adding its output to center/sides and
// each drawing its dispersion noise from the shared stmlib::Random generator.
// Here CPU1 runs strings 3 and 4 into its own buffers while CPU0 runs 0..2;
// CPU0 then adds strings 3 and 4 in that order. CPU1's generator starts from
// the state the shared generator would have after strings 0..2 (their draw
// counts are known before they run), and the shared generator ends where
// string 4 left it. The two cores touch different String objects only.
// ---------------------------------------------------------------------------
namespace {
const size_t kLocalStrings = 3;
// TEST22: what CPU0 writes and what CPU1 writes on separate cache lines.
struct alignas(64) StringJobOut {
  float out[kNumStrings - kLocalStrings][kMaxBlockSize];
  float aux[kNumStrings - kLocalStrings][kMaxBlockSize];
  uint32_t rng;
};
struct alignas(64) StringJob {
  String* strings[kNumStrings - kLocalStrings];
  const float* in;
  size_t size;
  uint32_t rng;
  StringJobOut* result;
};
StringJob string_job;
StringJobOut string_result;

void StringRemote(void* argument) {
  const StringJob& j = *static_cast<const StringJob*>(argument);
  StringJobOut& o = *j.result;
  uint32_t rng = j.rng;
  for (size_t k = 0; k < kNumStrings - kLocalStrings; ++k) {
    j.strings[k]->Process(j.in, o.out[k], o.aux[k], j.size, &rng, false);
  }
  o.rng = rng;
}

inline uint32_t AdvanceRandom(uint32_t state, size_t draws) {
  while (draws--) state = state * 1664525u + 1013904223u;
  return state;
}
}  // namespace

void Voice::ProcessStrings(
    const float* raw,
    float* center,
    float* sides,
    size_t size) {
  uint32_t rng = rng_ ? *rng_ : stmlib::Random::state();
  size_t draws = 0;
  for (size_t i = 0; i < kLocalStrings; ++i) draws += string_[i].RandomDraws(size);
  StringJob& j = string_job;
  StringJobOut& o = string_result;
  for (size_t k = 0; k < kNumStrings - kLocalStrings; ++k) {
    j.strings[k] = &string_[kLocalStrings + k];
  }
  j.result = &o;
  j.in = raw;
  j.size = size;
  j.rng = AdvanceRandom(rng, draws);
#ifdef PLAT_HOST
  const uint32_t expected = j.rng;
#endif
  const bool submitted = dc_submit(StringRemote, &j);
  if (!submitted) StringRemote(&j);
  for (size_t i = 0; i < kLocalStrings; ++i) {
    string_[i].Process(raw, center, sides, size, &rng, true);
  }
#ifdef PLAT_HOST
  // RandomDraws must predict ProcessInternal's draws exactly.
  if (rng != expected) abort();
#endif
  if (!submitted || dc_wait()) {
    for (size_t k = 0; k < kNumStrings - kLocalStrings; ++k) {
      for (size_t t = 0; t < size; ++t) {
        center[t] += o.out[k][t];
        sides[t] += o.aux[k][t];
      }
    }
    rng = o.rng;
  }
  if (rng_) *rng_ = rng; else stmlib::Random::Seed(rng);
}

}  // namespace elements
