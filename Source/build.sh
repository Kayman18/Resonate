#!/bin/sh
set -eu
cd "$(dirname "$0")"
export AC79_SDK="${AC79_SDK:-$PWD/build-deps/sdk}"
export X0X_FONTSET=barlow
python3 tools/split_core.py
# FX_SINGLE_CORE=1 ./build.sh builds TEST22S: the same effects and Elements code, CPU0 only.
if [ "${FX_SINGLE_CORE:-0}" = 1 ]; then dual=0; label=TEST22S; else dual=1; label=TEST22; fi
printf '/* Written by build.sh: 1 = effects and Elements may use CPU1 (TEST22), 0 = CPU0 only (TEST22S). */\n#define FX_DUAL_CORE_BUILD %s\n' "$dual" > app/fx_config.h
python3 base/tools/build.py app --release 0.22.0 --display-version "$label" "$@"
