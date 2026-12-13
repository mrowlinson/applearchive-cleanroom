#!/bin/sh
# run-mac.sh -- fx20 MAC-valid AEA segment fuzz leg (crash-gated).
# Standalone driver for harness-src/fuzz_aea_mac.c +
# corpus/aea-mac seeds, and the leg `make fuzz-smoke` runs via
# run-smoke.sh. Builds the harness itself (same FUZZ_CFLAGS/link
# flags as the Makefile fuzz rules) when the binary is missing or
# stale, so no root-Makefile wiring is needed from this lane; a
# parent adding the usual Makefile rule stays compatible (existing
# fresh binary is reused). Env: FUZZ_BIN_ABS (harness dir) or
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

san_hits() { grep -cE "AddressSanitizer|UndefinedBehaviorSanitizer|runtime error" "$1" 2>/dev/null || true; }

run_leg() { # seconds leg(smoke|burst)
  _log="$LOGS/fuzz_aea_mac-$2.log"
  mkdir -p "$BIN/fuzz_aea_mac-saved"
  "$HARNESS" "$1" "$BIN/fuzz_aea_mac-cur" "$BIN/fuzz_aea_mac-saved" \
    "$CORPUS"/*.aea >"$_log" 2>&1
  _rc=$?
  _san=$(san_hits "$_log")
  if [ "$2" = smoke ]; then _want="SMOKE ok"; else _want="DONE"; fi
  if [ "$_rc" -ne 0 ] || ! grep -q "$_want" "$_log" || [ "$_san" != "0" ]; then
    echo "FAIL fuzz_aea_mac-$2 rc=$_rc sanitizer_hits=$_san (see $_log)"
    FAIL=1
  else
    echo "PASS fuzz_aea_mac-$2 $(grep -E "SMOKE ok|DONE" "$_log" | tail -n 1)"
  fi
}

run_leg 0 smoke
[ "$SECS" -gt 0 ] && run_leg "$SECS" burst
exit "$FAIL"
