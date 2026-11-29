#!/bin/sh
# Randomised bit-exact comparison of the TEST19 effects kernel with TEST18's effects.
# usage: tests/check-effects.sh [seeds] [blocks]   (needs g++; set CXX=clang++ to use clang)
set -eu
cd "$(dirname "$0")/.."
CXX="${CXX:-g++}"
out="${TMPDIR:-/tmp}/surface_fx_fuzz"
"$CXX" -std=c++11 -O2 -ffp-contract=off -fno-exceptions -fno-rtti -DPLAT_HOST -DM_PI=3.14159265358979323846 \
  -Iengine -Iapp/vendor/rings -Ibase/include -Itests/fx-reference tests/fx-reference/fx_fuzz.cpp engine/surface_fx.cpp engine/gp5_reverb.cpp engine/gp5_delay_unit.cpp \
  tests/fx-reference/ref_fx.cpp tests/fx-reference/ref_gp5.cpp app/vendor/rings/rings/resources.cc -o "$out"
"$out" "${1:-40}" "${2:-1500}"
