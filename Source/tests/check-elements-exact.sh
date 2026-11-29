#!/bin/sh
# TEST21 exactness gate: Elements output must be bit-identical to TEST20.
#   tests/check-elements-exact.sh [fuzz-seeds]
# Builds the host simulator with -DEL_FLOAT_HASH (an FNV hash of every native
# Elements sample: exciter output, center and sides, before the stereo
# limiter) in a scratch copy, runs each Elements script, and compares with
# tests/elements-golden.txt, recorded from TEST20. Then repeats the scripts
# with the resonator's core split chosen at random every block.
# TEST22: the elements-stress and elements-extra hashes were recorded again from the unchanged TEST21 engine, after
# the knob moves that the new HOME/ENV layout and the longer LFO target list changed were taken out of those two
# scripts. Everything else still compares against TEST20.
# The golden hashes come from TEST20 with its implicit double arithmetic made
# explicit (fabs((double)x)), which matches the device: its C++ headers' fabs is the
# double one, while the host's <cmath> would pick fabs(float).
set -eu
cd "$(dirname "$0")/.."
seeds="${1:-4}"
work="${TMPDIR:-/tmp}/elements-exact"; rm -rf "$work"; mkdir -p "$work"
tar --exclude=./app/build --exclude=./build-deps -cf - . | (cd "$work" && tar -xf -)
sed -i 's/^o2_cflags = \[/o2_cflags = ["-DEL_FLOAT_HASH", /' "$work/app/fm1.toml"
rm -rf "$work/app/build"
(cd "$work" && python3 tools/split_core.py >/dev/null && python3 base/tools/build.py app --host >/dev/null)
exe="$work/app/build/host/surface_host"; fail=0
run() { # script seed
  mkdir -p "$work/o"; rm -f "$work/o"/*.wav
  if [ "$2" = 0 ]; then "$exe" "tests/$1.txt" "$work/o" >/dev/null 2>"$work/err"
  else EL_SPLIT_FUZZ=$2 "$exe" "tests/$1.txt" "$work/o" >/dev/null 2>"$work/err"; fi
  grep EL_HASH "$work/err" | tail -1 | awk '{print $2, $4}'
}
while read -r name hash chunks; do
  s=0
  while [ "$s" -le "$seeds" ]; do
    got=$(run "$name" "$s")
    if [ "$got" = "$hash $chunks" ]; then echo "ok   $name split-fuzz=$s $got"
    else echo "FAIL $name split-fuzz=$s got '$got' want '$hash $chunks'"; fail=1; fi
    s=$((s+1))
  done
done < tests/elements-golden.txt
[ "$fail" = 0 ] && echo "Elements output bit-identical to TEST20." || exit 1
