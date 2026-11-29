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
// Resources definitions.
//
// Automatically generated with:
// make resources


#ifndef ELEMENTS_RESOURCES_H_
#define ELEMENTS_RESOURCES_H_


#include "stmlib/stmlib.h"



namespace elements {

typedef uint8_t ResourceId;

extern const int16_t* lookup_table_int16_table[];

extern const uint32_t* lookup_table_uint32_table[];

extern const float* lookup_table_table[];

extern const int16_t* sample_table[];

extern const size_t* sample_boundary_table[];

extern const int16_t lut_db_led_brightness[];
#ifdef PLAT_HOST
extern const float lut_sine[];
#else
extern const float* const lut_sine;
#endif
#ifdef PLAT_HOST
extern const float lut_approx_svf_gain[];
#else
extern const float* const lut_approx_svf_gain;
#endif
#ifdef PLAT_HOST
extern const float lut_approx_svf_g[];
#else
extern const float* const lut_approx_svf_g;
#endif
#ifdef PLAT_HOST
extern const float lut_approx_svf_r[];
#else
extern const float* const lut_approx_svf_r;
#endif
#ifdef PLAT_HOST
extern const float lut_approx_svf_h[];
#else
extern const float* const lut_approx_svf_h;
#endif
#ifdef PLAT_HOST
extern const float lut_4_decades[];
#else
extern const float* const lut_4_decades;
#endif
extern const float lut_accent_gain_coarse[];
extern const float lut_accent_gain_fine[];
extern const float lut_stiffness[];
#ifdef PLAT_HOST
extern const float lut_env_increments[];
#else
extern const float* const lut_env_increments;
#endif
#ifdef PLAT_HOST
extern const float lut_env_linear[];
#else
extern const float* const lut_env_linear;
#endif
#ifdef PLAT_HOST
extern const float lut_env_expo[];
#else
extern const float* const lut_env_expo;
#endif
#ifdef PLAT_HOST
extern const float lut_env_quartic[];
#else
extern const float* const lut_env_quartic;
#endif
extern const float lut_midi_to_f_high[];
extern const float lut_midi_to_increment_high[];
extern const float lut_midi_to_f_low[];
#ifdef PLAT_HOST
extern const float lut_fm_frequency_quantizer[];
#else
extern const float* const lut_fm_frequency_quantizer;
#endif
#ifdef PLAT_HOST
extern const float lut_detune_quantizer[];
#else
extern const float* const lut_detune_quantizer;
#endif
extern const float lut_svf_shift[];
#ifdef PLAT_HOST
extern const int16_t smp_sample_data[];
#else
extern const int16_t* const smp_sample_data;
#endif
extern const int16_t smp_noise_sample[];
#ifdef PLAT_HOST
extern const size_t smp_boundaries[];
#else
extern const size_t* const smp_boundaries;
#endif
#define LUT_DB_LED_BRIGHTNESS 0
#define LUT_DB_LED_BRIGHTNESS_SIZE 513
#define LUT_SINE 0
#define LUT_SINE_SIZE 4097
#define LUT_APPROX_SVF_GAIN 1
#define LUT_APPROX_SVF_GAIN_SIZE 257
#define LUT_APPROX_SVF_G 2
#define LUT_APPROX_SVF_G_SIZE 257
#define LUT_APPROX_SVF_R 3
#define LUT_APPROX_SVF_R_SIZE 257
#define LUT_APPROX_SVF_H 4
#define LUT_APPROX_SVF_H_SIZE 257
#define LUT_4_DECADES 5
#define LUT_4_DECADES_SIZE 257
#define LUT_ACCENT_GAIN_COARSE 6
#define LUT_ACCENT_GAIN_COARSE_SIZE 257
#define LUT_ACCENT_GAIN_FINE 7
#define LUT_ACCENT_GAIN_FINE_SIZE 257
#define LUT_STIFFNESS 8
#define LUT_STIFFNESS_SIZE 257
#define LUT_ENV_INCREMENTS 9
#define LUT_ENV_INCREMENTS_SIZE 258
#define LUT_ENV_LINEAR 10
#define LUT_ENV_LINEAR_SIZE 258
#define LUT_ENV_EXPO 11
#define LUT_ENV_EXPO_SIZE 258
#define LUT_ENV_QUARTIC 12
#define LUT_ENV_QUARTIC_SIZE 258
#define LUT_MIDI_TO_F_HIGH 13
#define LUT_MIDI_TO_F_HIGH_SIZE 256
#define LUT_MIDI_TO_INCREMENT_HIGH 14
#define LUT_MIDI_TO_INCREMENT_HIGH_SIZE 256
#define LUT_MIDI_TO_F_LOW 15
#define LUT_MIDI_TO_F_LOW_SIZE 256
#define LUT_FM_FREQUENCY_QUANTIZER 16
#define LUT_FM_FREQUENCY_QUANTIZER_SIZE 129
#define LUT_DETUNE_QUANTIZER 17
#define LUT_DETUNE_QUANTIZER_SIZE 65
#define LUT_SVF_SHIFT 18
#define LUT_SVF_SHIFT_SIZE 257
#define SMP_SAMPLE_DATA 0
#define SMP_SAMPLE_DATA_SIZE 128013
#define SMP_NOISE_SAMPLE 1
#define SMP_NOISE_SAMPLE_SIZE 40963
#define SMP_BOUNDARIES 0
#define SMP_BOUNDARIES_SIZE 10

}  // namespace elements

#endif  // ELEMENTS_RESOURCES_H_
