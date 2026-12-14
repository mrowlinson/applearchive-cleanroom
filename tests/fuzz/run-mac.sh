#!/bin/sh
# run-mac.sh -- fx20 MAC-valid AEA segment fuzz leg (crash-gated).
# Standalone driver for harness-src/fuzz_aea_mac.c +
# corpus/aea-mac seeds, and the leg `make fuzz-smoke` runs via
# run-smoke.sh. Builds the harness itself (same FUZZ_CFLAGS/link
# flags as the Makefile fuzz rules) when the binary is missing or
# stale, so no root-Makefile wiring is needed from this lane; a
# parent adding the usual Makefile rule stays compatible (existing
# fresh binary is reused).
# fx27 gates: every harness run wrapped in run_timed.py (hang => rc124
# FAIL line; driver per-input alarm first, wrapper bound seeds*20+30
# [+burst secs] second); seeds-once asserts iters>0, cov>=150,
# postmac>=POSTMAC_FLOOR (good corpus measured accept=13 postmac=21
# macrej=5 cov=202; wrong-key corpus cov=61 postmac=0 must RED, r22 C2).
# Env: FUZZ_BIN_ABS (harness dir) or
# OUTDIR_ABS/OUTDIR (default build), FUZZ_BURST_SECS (default 5;
# 0 = seeds-only via FUZZ_MAC_SEEDS_ONLY=1), FUZZ_CC, LZMA_DYLIB,
# LZMA_PREFIX. Exit 0 = seeds-once + burst crash-free; 1 = gated
# leg failed; 2 = build/env error.
set -u

ROOT=$(cd "$(dirname "$0")/../.." && pwd)
CORPUS="$ROOT/tests/fuzz/corpus/aea-mac"
OUTDIR_ABS=${OUTDIR_ABS:-${OUTDIR:-$ROOT/build}}
BIN=${FUZZ_BIN_ABS:-$OUTDIR_ABS/fuzz}
SECS=${FUZZ_BURST_SECS:-5}
[ -n "${FUZZ_MAC_SEEDS_ONLY:-}" ] && SECS=0
case "$SECS" in
  ''|*[!0-9]*) echo "run-mac: FUZZ_BURST_SECS='$SECS' not an integer" >&2; exit 2 ;;
esac
[ "$SECS" -le 120 ] || { echo "run-mac: FUZZ_BURST_SECS=$SECS > 120" >&2; exit 2; }
if [ -z "${LZMA_DYLIB:-}" ]; then
  for f in /opt/homebrew/Cellar/xz/5.8.4/lib/liblzma.5.dylib /usr/local/Cellar/xz/5.8.4/lib/liblzma.5.dylib; do
    [ -f "$f" ] && { LZMA_DYLIB=$f; break; }
  done
  LZMA_DYLIB=${LZMA_DYLIB:-}
fi
[ -f "$LZMA_DYLIB" ] || { echo "run-mac: pinned liblzma not found (LZMA_DYLIB='$LZMA_DYLIB'); set LZMA_DYLIB=/path/to/liblzma.5.dylib" >&2; exit 2; }
LZMA_PREFIX=${LZMA_PREFIX:-/opt/homebrew/opt/xz}
[ -f "$LZMA_PREFIX/include/lzma.h" ] || LZMA_PREFIX=$(dirname "$(dirname "$(dirname "$LZMA_DYLIB")")")
[ -f "$LZMA_PREFIX/include/lzma.h" ] || { echo "run-mac: lzma.h not under LZMA_PREFIX='$LZMA_PREFIX'" >&2; exit 2; }
mkdir -p "$BIN/logs"

HARNESS="$BIN/fuzz_aea_mac"
SRCS="$ROOT/tests/fuzz/harness-src/driver.c $ROOT/tests/fuzz/harness-src/fuzz_aea_mac.c $ROOT/src/c/aeadc.c $ROOT/src/c/aeadc.h $ROOT/src/c/lz4c.h $ROOT/src/c/lzravenc.h $ROOT/src/c/lzraventab.h $ROOT/src/c/lzbitmapc.h $ROOT/src/c/pbzframe.h $ROOT/src/aad_shared.h"
need_build=0
[ -x "$HARNESS" ] || need_build=1
if [ "$need_build" -eq 0 ]; then
  for f in $SRCS; do [ "$f" -nt "$HARNESS" ] && need_build=1; done
fi
if [ "$need_build" -eq 1 ]; then
  FUZZ_CC=${FUZZ_CC:-cc}
  FUZZ_CFLAGS=${FUZZ_CFLAGS:--O1 -g -Wall -std=c11 -fsanitize=address,undefined -fsanitize-coverage=trace-pc-guard -fno-sanitize-recover=all}
  echo "BUILD $HARNESS"
  # shellcheck disable=SC2086
  "$FUZZ_CC" $FUZZ_CFLAGS -I"$LZMA_PREFIX/include" -o "$HARNESS" \
    "$ROOT/tests/fuzz/harness-src/driver.c" \
    "$ROOT/tests/fuzz/harness-src/fuzz_aea_mac.c" \
    -lz "$LZMA_DYLIB" -lcompression || exit 2
fi

export ASAN_OPTIONS="allocator_may_return_null=1:detect_leaks=0"
export UBSAN_OPTIONS="print_stacktrace=1"
LOGS="$BIN/logs"
FAIL=0
PY=${FUZZ_PY:-python3}
TIMED="$ROOT/tests/fuzz/run_timed.py"
COV_FLOOR=150
POSTMAC_FLOOR=15
NFILES=0
for _f in "$CORPUS"/*.aea; do [ -f "$_f" ] && NFILES=$((NFILES+1)); done

san_hits() { grep -cE "AddressSanitizer|UndefinedBehaviorSanitizer|runtime error" "$1" 2>/dev/null || true; }
num_from() { grep -oE "$2" "$1" 2>/dev/null | tail -n 1 | cut -d= -f2; } # file pattern -> last N or empty

run_leg() { # seconds leg(smoke|burst)
  _log="$LOGS/fuzz_aea_mac-$2.log"
  mkdir -p "$BIN/fuzz_aea_mac-saved"
  _bound=$((NFILES*20+30))
  [ "$2" = burst ] && _bound=$((_bound + $1))
  "$PY" "$TIMED" "$_bound" -- "$HARNESS" "$1" "$BIN/fuzz_aea_mac-cur" "$BIN/fuzz_aea_mac-saved" \
    "$CORPUS"/*.aea >"$_log" 2>&1
  _rc=$?
  _san=$(san_hits "$_log")
  if [ "$2" = smoke ]; then _want="SMOKE ok"; else _want="DONE"; fi
  _line=$(grep -E "SMOKE ok|DONE" "$_log" 2>/dev/null | tail -n 1)
  _iters=$(num_from "$_log" 'iters=[0-9]+')
  _cov=$(num_from "$_log" 'cov=[0-9]+')
  _post=$(num_from "$_log" 'postmac=[0-9]+')
  _acc=$(num_from "$_log" 'accept=[0-9]+')
  _rej=$(num_from "$_log" 'macrej=[0-9]+')
  _oth=$(num_from "$_log" 'other=[0-9]+')
  _why=""
  [ "$_rc" -eq 124 ] && _why="$_why timeout bound=${_bound}s"
  if [ "$_rc" -ne 0 ] || ! grep -q "$_want" "$_log" || [ "$_san" != "0" ]; then
    echo "FAIL fuzz_aea_mac-$2 rc=$_rc sanitizer_hits=$_san$_why (see $_log)"
    FAIL=1
  elif [ -z "$_iters" ] || [ "$_iters" -eq 0 ] || [ -z "$_cov" ] || [ "$_cov" -eq 0 ]; then
    echo "FAIL fuzz_aea_mac-$2 zero-seed-floor iters=${_iters:-missing} cov=${_cov:-missing} (see $_log)"
    FAIL=1
  elif [ "$2" = smoke ] && { [ "$_cov" -lt "$COV_FLOOR" ] || [ -z "$_post" ] || [ "$_post" -lt "$POSTMAC_FLOOR" ]; }; then
    echo "FAIL fuzz_aea_mac-$2 mac-floor cov=${_cov} floor=$COV_FLOOR postmac=${_post:-missing} floor=$POSTMAC_FLOOR accept=${_acc:-missing} macrej=${_rej:-missing} other=${_oth:-missing} (see $_log)"
    FAIL=1
  else
    echo "PASS fuzz_aea_mac-$2 $_line MACSTATS accept=${_acc:-?} postmac=${_post:-?} macrej=${_rej:-?} other=${_oth:-?} covfloor=$COV_FLOOR postmacfloor=$POSTMAC_FLOOR"
  fi
}

run_leg 0 smoke
[ "$SECS" -gt 0 ] && run_leg "$SECS" burst
exit "$FAIL"
