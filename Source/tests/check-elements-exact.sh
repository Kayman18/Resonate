#!/bin/sh
# 1.1 Elements verification gate.
#   tests/check-elements-exact.sh [fuzz-seeds]
#
# Builds the host simulator with -DEL_FLOAT_HASH, which hashes every native
# Elements sample (exciter output, center, sides, before the stereo limiter),
# one accumulator per voice so the two cores share no word and the streams do
# not depend on how the voices are scheduled. Then, for every Elements script:
#
#   1. both voices' streams must match tests/elements-golden.txt, repeated with
#      the modal resonator's core split moved at random every block;
#   2. where the golden table names a 1.0 hash (the last column), the same
#      tree built with -DEL_POLY=0 -- Elements on one voice, as 1.0 -- must
#      reproduce 1.0's stream bit for bit.
#
# Only elements-kept names a 1.0 hash: it plays the four presets kept from 1.0
# (Steel String, Glass Needles, Soft Cello, Chord Lantern), which are the only
# Elements sounds the two releases share. The engine was also compared with 1.0
# on all of 1.0's presets before they were replaced (Validation/, 34 of 36
# scripts identical, the other two being the ones with overlapping notes).
set -eu
cd "$(dirname "$0")/.."
seeds="${1:-3}"
work="${TMPDIR:-/tmp}/elements-exact"
fail=0

build() { # dir extra-flags...
  dir=$1; shift
  rm -rf "$dir"; mkdir -p "$dir"
  tar --exclude=./app/build --exclude=./build-deps -cf - . | (cd "$dir" && tar -xf -)
  defs='"-DEL_FLOAT_HASH"'
  for d in "$@"; do defs="$defs, \"$d\""; done
  sed -i "s|^o2_cflags = \[|o2_cflags = [$defs, |" "$dir/app/fm1.toml"
  (cd "$dir" && python3 tools/split_core.py >/dev/null && python3 base/tools/build.py app --host >/dev/null)
}

run() { # exe script seed -> "v0hash v0chunks v1hash v1chunks"
  mkdir -p "$work/o"
  if [ "$3" = 0 ]; then "$1" "tests/$2.txt" "$work/o" >/dev/null 2>"$work/err"
  else EL_SPLIT_FUZZ=$3 "$1" "tests/$2.txt" "$work/o" >/dev/null 2>"$work/err"; fi
  grep EL_HASH "$work/err" | tail -1 | awk '{print $2, $4, $6, $8}'
}

build "$work/poly"
build "$work/mono" "-DEL_POLY=0"
poly="$work/poly/app/build/host/surface_host"
mono="$work/mono/app/build/host/surface_host"

while read -r name v0 c0 v1 c1 t21; do
  [ -f "tests/$name.txt" ] || { echo "FAIL $name: no such script"; fail=1; continue; }
  s=0
  while [ "$s" -le "$seeds" ]; do
    got=$(run "$poly" "$name" "$s")
    want="$v0 $c0 $v1 $c1"
    if [ "$got" = "$want" ]; then echo "ok   $name split-fuzz=$s"
    else echo "FAIL $name split-fuzz=$s got '$got' want '$want'"; fail=1; fi
    s=$((s+1))
  done
  if [ "$t21" != "-" ]; then
    got=$(run "$mono" "$name" 0 | awk '{print $1, $2}')
    if [ "$got" = "$t21 $c0" ]; then echo "ok   $name one voice == 1.0 ($t21)"
    else echo "FAIL $name one voice: got '$got' want '$t21 $c0'"; fail=1; fi
  fi
done < tests/elements-golden.txt

if [ "$fail" = 0 ]; then
  echo "Elements verified: both voices reproducible, and bit-identical to 1.0 on one voice."
else
  exit 1
fi
