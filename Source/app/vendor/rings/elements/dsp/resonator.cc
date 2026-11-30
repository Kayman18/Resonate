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
// Resonator.

#include "elements/dsp/resonator.h"

#include "stmlib/dsp/dsp.h"
#include "stmlib/dsp/cosine_oscillator.h"


#include "elements/dsp/dsp.h"
#include "elements/resources.h"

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

void Resonator::Init() {
  cpu1_ = false;
  job_.bias = 0;
  job_.calm = 0;
  for (size_t i = 0; i < kMaxModes; ++i) {
    f_[i].Init();
  }

  for (size_t i = 0; i < kMaxBowedModes; ++i) {
    f_bow_[i].Init();
    d_bow_[i].Init();
  }
  
  set_frequency(220.0f / kSampleRate);
  set_geometry(0.25f);
  set_brightness(0.5f);
  set_damping(0.3f);
  set_position(0.999f);
  previous_position_ = 0.0f;
  set_resolution(kMaxModes);
  
  bow_signal_ = 0.0f;
}

size_t Resonator::ComputeFilters() {
  ++clock_divider_;
  float stiffness = Interpolate(lut_stiffness, geometry_, 256.0f);
  float harmonic = frequency_;
  float stretch_factor = 1.0f; 
  float q = 500.0f * Interpolate(
      lut_4_decades,
      damping_ * 0.8f,
      256.0f);
  float brightness_attenuation = 1.0f - geometry_;
  // Reduces the range of brightness when geometry is very low, to prevent
  // clipping.
  brightness_attenuation *= brightness_attenuation;
  brightness_attenuation *= brightness_attenuation;
  brightness_attenuation *= brightness_attenuation;
  float brightness = brightness_ * (1.0f - 0.2f * brightness_attenuation);
  float q_loss = brightness * (2.0f - brightness) * 0.85f + 0.15f;
  float q_loss_damping_rate = geometry_ * (2.0f - geometry_) * 0.1f;
  size_t num_modes = 0;
  for (size_t i = 0; i < min(kMaxModes, resolution_); ++i) {
    // Update the first 24 modes every time (2kHz). The higher modes are
    // refreshed as a slowest rate.
    bool update = i <= 24 || ((i & 1) == (clock_divider_ & 1));
    float partial_frequency = harmonic * stretch_factor;
    if (partial_frequency >= 0.49f) {
      partial_frequency = 0.49f;
    } else {
      num_modes = i + 1;
    }
    if (update) {
      f_[i].set_f_q<FREQUENCY_FAST>(
          partial_frequency,
          1.0f + partial_frequency * q);
      if (i < kMaxBowedModes) {
        size_t period = 1.0f / partial_frequency;
        while (period >= kMaxDelayLineSize) period >>= 1;
        d_bow_[i].set_delay(period);
        f_bow_[i].set_g_q(f_[i].g(), 1.0f + partial_frequency * 1500.0f);
      }
    }
    stretch_factor += stiffness;
    if (stiffness < 0.0f) {
      // Make sure that the partials do not fold back into negative frequencies.
      stiffness *= 0.93f;
    } else {
      // This helps adding a few extra partials in the highest frequencies.
      stiffness *= 0.98f;
    }
    // This prevents the highest partials from decaying too fast.
    q_loss += q_loss_damping_rate * (1.0f - q_loss);
    harmonic += frequency_;
    q *= q_loss;
  }
  
  return num_modes;
}

void Resonator::ProcessReference(
    const float* bow_strength,
    const float* in,
    float* center,
    float* sides,
    size_t size) {
  size_t num_modes = ComputeFilters();
  size_t num_banded_wg = min(kMaxBowedModes, num_modes);
  // Linearly interpolate position. This parameter is extremely sensitive to
  // zipper noise.
  float position_increment = (position_ - previous_position_) / size;
  while (size--) {
    float s;

    // 0.5 Hz LFO used to modulate the position of the stereo side channel.
    lfo_phase_ += modulation_frequency_;
    if (lfo_phase_ >= 1.0f) {
      lfo_phase_ -= 1.0f;
    }
    previous_position_ += position_increment;
    float lfo = lfo_phase_ > 0.5f ? 1.0f - lfo_phase_ : lfo_phase_;
    CosineOscillator amplitudes;
    CosineOscillator aux_amplitudes;
    amplitudes.Init<COSINE_OSCILLATOR_APPROXIMATE>(previous_position_);
    aux_amplitudes.Init<COSINE_OSCILLATOR_APPROXIMATE>(
        modulation_offset_ + lfo);
  
    // Render normal modes.
    float input = *in++ * 0.125f;
    float sum_center = 0.0f;
    float sum_side = 0.0f;

    // Note: For a steady sound, the correct way of simulating the effect of
    // a pickup is to use a comb filter. But it sounds very flange-y when
    // modulated, even mildly, and incur a slight delay/smearing of the
    // attacks.
    // Thus, we directly apply the comb filter in the frequency domain by
    // adjusting the amplitude of each mode in the sum. Because the
    // partials may not be in an integer ratios, what we are doing here is
    // approximative when the stretch factor is non null.
    // It sounds interesting nevertheless.
    amplitudes.Start();
    aux_amplitudes.Start();
    for (size_t i = 0; i < num_modes; i++) {
      s = f_[i].Process<FILTER_MODE_BAND_PASS>(input);
      sum_center += s * amplitudes.Next();
      sum_side += s * aux_amplitudes.Next();
    }
    *sides++ = sum_side - sum_center;
    
    // Render bowed modes.
    float bow_signal = 0.0f;
    input += bow_signal_;
    amplitudes.Start();
    for (size_t i = 0; i < num_banded_wg; ++i) {
      s = 0.99f * d_bow_[i].Read();
      bow_signal += s;
      s = f_bow_[i].Process<FILTER_MODE_BAND_PASS_NORMALIZED>(input + s);
      d_bow_[i].Write(s);
      sum_center += s * amplitudes.Next() * 8.0f;
    }
    bow_signal_ = BowTable(bow_signal, *bow_strength++);
    *center++ = sum_center;
  }
}

// ---------------------------------------------------------------------------
// TEST21: the modal resonator on both cores, with TEST20's exact output.
//
// Every mode is an independent band-pass filter; each sample's output is the
// running sum, in mode order, of each mode's output times its pickup
// amplitude. CPU1 renders modes [0, split) and publishes, sample by sample,
// the two running sums it reached -- exactly the prefix TEST20's loop had at
// that mode. CPU0 continues both sums from there through modes [split, n) and
// then the eight bowed waveguides. Every filter, amplitude and addition is
// the same IEEE operation on the same operands as in ProcessReference, so the
// result is bit-identical whatever split is chosen (the host tests change the
// split point at random every block). Timing only decides whether CPU0 waits.
//
// The cores never write the same word: CPU1 owns f_[0, split), the prefix
// sums and the progress counter while its job runs; CPU0 owns everything
// else (SRAM has no data cache between the cores, base/bsp/chip/fm1_cpu1.h).
// ---------------------------------------------------------------------------

#if defined(PLAT_HOST)
#define ELEMENTS_HOT __attribute__((noinline, flatten))
#else
#define ELEMENTS_HOT __attribute__((section(".voice_hot"), noinline, flatten))
#endif

namespace {

// Written only by CPU1. TEST21 also had CPU0 reset `samples` before each
// job; now CPU0 never writes here and waits for its own block's sequence
// number instead.
struct alignas(64) ModalProgress {
  float center[kMaxBlockSize];   // CPU1's running sums after its last mode
  float side[kMaxBlockSize];
  uint32_t samples;              // (seq << 5) | samples published
};

// Only a voice that is allowed to offload writes here, and the adapter allows
// at most one voice per block (the other core is then rendering the second
// voice), so one handoff area is enough.
ModalProgress modal_progress;
uint32_t modal_seq;
#ifdef PLAT_HOST
// Read once at start-up, before either core runs.
const char* const modal_fuzz_env = getenv("EL_SPLIT_FUZZ");
const int modal_fuzz = modal_fuzz_env ? 1 : 0;
uint32_t modal_fuzz_state = modal_fuzz_env ? (static_cast<uint32_t>(atoi(modal_fuzz_env)) | 1u) : 12345u;
#endif

#ifdef PLAT_HOST
inline void ModalPublish(uint32_t* p, uint32_t v) { __atomic_store_n(p, v, __ATOMIC_RELEASE); }
inline uint32_t ModalPublished(const uint32_t* p) { return __atomic_load_n(p, __ATOMIC_ACQUIRE); }
#else
// The CPU1 BSP's rule: csync after writing what the other core will read,
// and before reading what it wrote.
inline void ModalPublish(uint32_t* p, uint32_t v) {
  __asm__ volatile("csync" ::: "memory");
  *static_cast<volatile uint32_t*>(p) = v;
  __asm__ volatile("csync" ::: "memory");
}
inline uint32_t ModalPublished(const uint32_t* p) {
  __asm__ volatile("csync" ::: "memory");
  uint32_t v = *static_cast<const volatile uint32_t*>(p);
  __asm__ volatile("csync" ::: "memory");
  return v;
}
#endif

// CPU0 gives up waiting after this many polls (a CPU1 fault; dc_wait then
// reports it). At least tens of milliseconds at any FM1 clock.
const uint32_t kModalPatience = 1u << 21;

}  // namespace

struct ModalKernel {
  // CPU1: modes [0, split).
  static ELEMENTS_HOT void Remote(void* argument) {
    ModalScratch& j = *static_cast<ModalScratch*>(argument);
    ModalProgress& p = modal_progress;
    ModeFilter* f = j.f;
    const uint32_t tag = (j.seq & 0x07FFFFFFu) << 5;
    const size_t split = j.split, odd = j.odd;
    const size_t modes = split < j.modes ? split : j.modes;
    for (size_t i = 0; i < split; ++i) {
      if (i <= 24 || ((i & 1) == odd)) {
        f[i].set_f_q<FREQUENCY_FAST>(j.partial[i], j.resonance[i]);
      }
    }
    for (size_t t = 0; t < j.size; ++t) {
      CosineOscillator amplitudes;
      CosineOscillator aux_amplitudes;
      amplitudes.Init<COSINE_OSCILLATOR_APPROXIMATE>(j.position[t]);
      aux_amplitudes.Init<COSINE_OSCILLATOR_APPROXIMATE>(j.aux_position[t]);
      const float input = j.input[t];
      float sum_center = 0.0f;
      float sum_side = 0.0f;
      amplitudes.Start();
      aux_amplitudes.Start();
      for (size_t i = 0; i < modes; i++) {
        float s = f[i].Process<FILTER_MODE_BAND_PASS>(input);
        sum_center += s * amplitudes.Next();
        sum_side += s * aux_amplitudes.Next();
      }
      p.center[t] = sum_center;
      p.side[t] = sum_side;
      ModalPublish(&p.samples, tag | static_cast<uint32_t>(t + 1));
    }
  }

  // CPU0: continue each sample's sums through modes [split, modes), then the
  // bowed waveguides, exactly as ProcessReference does them. Returns the
  // number of polls spent waiting for CPU1, or ~0u if it gave up.
  static ELEMENTS_HOT uint32_t Local(
      Resonator* r,
      const ModalScratch* j,
      bool remote,
      size_t num_banded_wg,
      const float* bow_strength,
      float* center,
      float* sides) {
    ModeFilter* f = r->f_;
    const size_t split = j->split, modes = j->modes;
    const ModalProgress& p = modal_progress;
    const uint32_t tag = (j->seq & 0x07FFFFFFu) << 5;
    uint32_t polls = 0;
    for (size_t t = 0; t < j->size; ++t) {
      CosineOscillator amplitudes;
      CosineOscillator aux_amplitudes;
      amplitudes.Init<COSINE_OSCILLATOR_APPROXIMATE>(j->position[t]);
      aux_amplitudes.Init<COSINE_OSCILLATOR_APPROXIMATE>(j->aux_position[t]);
      float input = j->input[t];
      float sum_center = 0.0f;
      float sum_side = 0.0f;
      amplitudes.Start();
      aux_amplitudes.Start();
      if (remote) {
        // The amplitudes are a recurrence over the mode index; step them to
        // this core's first mode with the same operations CPU1 performs.
        for (size_t i = 0; i < split; ++i) {
          amplitudes.Next();
          aux_amplitudes.Next();
        }
        for (;;) {
          const uint32_t v = ModalPublished(&p.samples);
          if ((v & ~31u) == tag && (v & 31u) > t) break;
          if (++polls >= kModalPatience) return ~0u;
        }
        sum_center = p.center[t];
        sum_side = p.side[t];
      }
      for (size_t i = remote ? split : 0; i < modes; i++) {
        float s = f[i].Process<FILTER_MODE_BAND_PASS>(input);
        sum_center += s * amplitudes.Next();
        sum_side += s * aux_amplitudes.Next();
      }
      sides[t] = sum_side - sum_center;

      float bow_signal = 0.0f;
      input += r->bow_signal_;
      amplitudes.Start();
      for (size_t i = 0; i < num_banded_wg; ++i) {
        float s = 0.99f * r->d_bow_[i].Read();
        bow_signal += s;
        s = r->f_bow_[i].Process<FILTER_MODE_BAND_PASS_NORMALIZED>(input + s);
        r->d_bow_[i].Write(s);
        sum_center += s * amplitudes.Next() * 8.0f;
      }
      r->bow_signal_ = r->BowTable(bow_signal, bow_strength[t]);
      center[t] = sum_center;
    }
    return polls;
  }
};

namespace {
// SRAM and flash are out of each other's direct call range.
void (*volatile modal_remote)(void*) = ModalKernel::Remote;
uint32_t (*volatile modal_local)(Resonator*, const ModalScratch*, bool, size_t,
    const float*, float*, float*) = ModalKernel::Local;
}  // namespace

size_t Resonator::PrepareFilters(float* partial, float* resonance, size_t end) {
  ++clock_divider_;
  float stiffness = Interpolate(lut_stiffness, geometry_, 256.0f);
  float harmonic = frequency_;
  float stretch_factor = 1.0f; 
  float q = 500.0f * Interpolate(
      lut_4_decades,
      damping_ * 0.8f,
      256.0f);
  float brightness_attenuation = 1.0f - geometry_;
  brightness_attenuation *= brightness_attenuation;
  brightness_attenuation *= brightness_attenuation;
  brightness_attenuation *= brightness_attenuation;
  float brightness = brightness_ * (1.0f - 0.2f * brightness_attenuation);
  float q_loss = brightness * (2.0f - brightness) * 0.85f + 0.15f;
  float q_loss_damping_rate = geometry_ * (2.0f - geometry_) * 0.1f;
  size_t num_modes = 0;
  for (size_t i = 0; i < end; ++i) {
    float partial_frequency = harmonic * stretch_factor;
    if (partial_frequency >= 0.49f) {
      partial_frequency = 0.49f;
    } else {
      num_modes = i + 1;
    }
    partial[i] = partial_frequency;
    resonance[i] = 1.0f + partial_frequency * q;
    stretch_factor += stiffness;
    if (stiffness < 0.0f) {
      stiffness *= 0.93f;
    } else {
      stiffness *= 0.98f;
    }
    q_loss += q_loss_damping_rate * (1.0f - q_loss);
    harmonic += frequency_;
    q *= q_loss;
  }
  return num_modes;
}

void Resonator::Process(
    const float* bow_strength,
    const float* in,
    float* center,
    float* sides,
    size_t size) {
  if (size > kMaxBlockSize) {
    ProcessReference(bow_strength, in, center, sides, size);
    return;
  }
  ModalScratch& j = job_;
  const size_t end = min(kMaxModes, resolution_);
  size_t num_modes = PrepareFilters(j.partial, j.resonance, end);
  size_t num_banded_wg = min(kMaxBowedModes, num_modes);

  // Split point: CPU1's modes cost about what CPU0's modes plus the bowed
  // waveguides cost, CPU1 slightly lighter so that it stays ahead.
  int split = num_modes < 4
      ? 0
      : (5 * (static_cast<int>(num_modes) + 11)) / 9 - 1 + j.bias;
#if !ELEMENTS_DUAL_CORE
  split = 0;
#endif
#ifdef PLAT_HOST
  if (modal_fuzz) {
    modal_fuzz_state = modal_fuzz_state * 1664525u + 1013904223u;
    split = static_cast<int>((modal_fuzz_state >> 8) % (end + 2));
  }
#endif
  if (split < 0 || !cpu1_) split = 0;
  if (split > static_cast<int>(end)) split = static_cast<int>(end);
  const size_t first = static_cast<size_t>(split);

  // CPU0's filters, refreshed exactly as ComputeFilters does. Modes 0..7
  // are refreshed every block (i <= 24), and the bowed waveguides take their
  // gains from them whichever core owns them: f_[i].g() after the refresh is
  // OnePole::tan<FREQUENCY_FAST>(partial), recomputed here identically.
  const size_t bowed_end = min(kMaxBowedModes, end);
  for (size_t i = 0; i < bowed_end; ++i) {
    float partial_frequency = j.partial[i];
    if (i >= first) {
      f_[i].set_f_q<FREQUENCY_FAST>(partial_frequency, j.resonance[i]);
    }
    float g = OnePole::tan<FREQUENCY_FAST>(partial_frequency);
    size_t period = 1.0f / partial_frequency;
    while (period >= kMaxDelayLineSize) period >>= 1;
    d_bow_[i].set_delay(period);
    f_bow_[i].set_g_q(g, 1.0f + partial_frequency * 1500.0f);
  }
  for (size_t i = max(first, bowed_end); i < end; ++i) {
    if (i <= 24 || ((i & 1) == (clock_divider_ & 1))) {
      f_[i].set_f_q<FREQUENCY_FAST>(j.partial[i], j.resonance[i]);
    }
  }

  float position_increment = (position_ - previous_position_) / size;
  for (size_t t = 0; t < size; ++t) {
    lfo_phase_ += modulation_frequency_;
    if (lfo_phase_ >= 1.0f) {
      lfo_phase_ -= 1.0f;
    }
    previous_position_ += position_increment;
    float lfo = lfo_phase_ > 0.5f ? 1.0f - lfo_phase_ : lfo_phase_;
    j.position[t] = previous_position_;
    j.aux_position[t] = modulation_offset_ + lfo;
    j.input[t] = in[t] * 0.125f;
  }
  j.f = f_;
  j.split = first;
  j.modes = num_modes;
  j.odd = clock_divider_ & 1;
  j.size = size;

  const bool remote = first > 0;
  bool submitted = false;
  if (remote) {
    j.seq = ++modal_seq;
    submitted = dc_submit(modal_remote, &j);
    if (!submitted) modal_remote(&j);
  }
  const uint32_t polls = modal_local(this, &j, remote, num_banded_wg, bow_strength, center, sides);
  if (submitted) {
    const bool ok = dc_wait() && polls != ~0u;
    if (!ok) {
      // CPU1 failed mid-block (dc_wait has stopped it): this block is lost.
      for (size_t t = 0; t < size; ++t) center[t] = sides[t] = 0.0f;
      j.bias = 0;
    } else if (polls) {
      if (j.bias > -24) --j.bias;    // CPU0 waited: CPU1 has too much
      j.calm = 0;
    } else if (++j.calm >= 8) {
      if (j.bias < 24) ++j.bias;     // probe for a better split
      j.calm = 0;
    }
  }
}

}  // namespace elements
