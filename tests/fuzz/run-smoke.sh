#!/bin/sh
# run-smoke.sh — `make fuzz-smoke` driver: seeds-once smoke (gated) +
# short timed bursts (gated, FUZZ_SEED) + repro replay table (GATED:
# repro_replay.py asserts pinned rc/stderr-first-line/sha per repro,
# fx19 C1; it exited 0 unasserted before and missed fx9 reversions).
# Env (set by the Makefile target): FUZZ_BIN_ABS, OUTDIR_ABS,
# FUZZ_BURST_SECS (1..10, default 5), FUZZ_SEED (default 1, fixed),
# FUZZ_PY. AEAD_PY must point at the venv python (lz4+cryptography)
# or the py replay legs fail closed RED (C12).
# Exit 0 = all gated legs green; 1 = a gated leg failed; 2 = harness error.
# NOTE: seed-dir words are split on spaces below; keep OUTDIR/repo paths
# space-free (true for the usual NVME workspace layout).
set -u

ROOT=$(cd "$(dirname "$0")/../.." && pwd)
CORPUS="$ROOT/tests/fuzz/corpus"
REPROS="$ROOT/tests/fuzz/repros"
BIN=${FUZZ_BIN_ABS:?set FUZZ_BIN_ABS to the harness build dir}
OUTDIR=${OUTDIR_ABS:?set OUTDIR_ABS}
SECS=${FUZZ_BURST_SECS:-5}
FUZZ_SEED=${FUZZ_SEED:-1}
export FUZZ_SEED
PY=${FUZZ_PY:-python3}
case "$FUZZ_SEED" in
  ''|*[!0-9]*) echo "run-smoke: FUZZ_SEED='$FUZZ_SEED' not an unsigned integer" >&2; exit 2 ;;
esac
case "$SECS" in
  ''|*[!0-9]*) echo "run-smoke: FUZZ_BURST_SECS='$SECS' not an integer" >&2; exit 2 ;;
esac
[ "$SECS" -ge 1 ] && [ "$SECS" -le 10 ] || {
  echo "run-smoke: FUZZ_BURST_SECS=$SECS outside 1..10 (smoke cap)" >&2; exit 2; }
[ -d "$BIN" ] || { echo "run-smoke: harness dir $BIN missing (build via make fuzz-smoke)" >&2; exit 2; }

export ASAN_OPTIONS="allocator_may_return_null=1:detect_leaks=0"
export UBSAN_OPTIONS="print_stacktrace=1"
LOGS="$BIN/logs"
mkdir -p "$LOGS"
FAIL=0
T0=$(date +%s)

seed_dirs() { # harness name -> space-separated corpus dirs
  case "$1" in
    fuzz_pbz)        echo "$CORPUS/pbz" ;;
    fuzz_decode)     echo "$CORPUS/decode" ;;
    fuzz_decblock)   echo "$CORPUS/decblock" ;;
    fuzz_aead_codecs) echo "$CORPUS/aead_codecs" ;;
    fuzz_aea)        echo "$CORPUS/aea $CORPUS/aea-trim" ;;
    *) echo "run-smoke: unknown harness $1" >&2; exit 2 ;;
  esac
}

san_hits() { grep -cE "AddressSanitizer|UndefinedBehaviorSanitizer|runtime error" "$1" 2>/dev/null || true; }

run_harness() { # name seconds leg(smoke|burst)
  _name=$1; _secs=$2; _leg=$3
  _log="$LOGS/$_name-$_leg.log"
  _args=""
  for _d in $(seed_dirs "$_name"); do
    for _f in "$_d"/*; do _args="$_args $_f"; done
  done
  mkdir -p "$BIN/$_name-saved"
  "$BIN/$_name" "$_secs" "$BIN/$_name-cur" "$BIN/$_name-saved" $_args >"$_log" 2>&1
  _rc=$?
  _san=$(san_hits "$_log")
  if [ "$_leg" = smoke ]; then _want="SMOKE ok"; else _want="DONE"; fi
  if [ "$_rc" -ne 0 ] || ! grep -q "$_want" "$_log" || [ "$_san" != "0" ]; then
    echo "FAIL $_name-$_leg rc=$_rc sanitizer_hits=$_san (see $_log)"
    FAIL=1
  else
    echo "PASS $_name-$_leg $(grep -E "SMOKE ok|DONE" "$_log" | tail -n 1)"
  fi
}

HARNESSES="fuzz_pbz fuzz_decode fuzz_decblock fuzz_aea fuzz_aead_codecs"
for h in $HARNESSES; do run_harness "$h" 0 smoke; done
for h in $HARNESSES; do run_harness "$h" "$SECS" burst; done

echo "== MAC-valid AEA leg (fuzz_aea_mac, crash-gated; fx20)"
if FUZZ_BIN_ABS="$BIN" OUTDIR_ABS="$OUTDIR" FUZZ_BURST_SECS="$SECS" sh "$ROOT/tests/fuzz/run-mac.sh"; then
  echo "PASS fuzz_aea_mac-leg"
else
  echo "FAIL fuzz_aea_mac-leg rc=$? (see $BIN/logs/fuzz_aea_mac-*.log)"
  FAIL=1
fi

echo "== repro replay (GATED: pinned rc/stderr/sha asserted, fx19 C1)"
if "$PY" "$ROOT/tests/fuzz/harness-src/repro_replay.py" "$OUTDIR" "$REPROS"; then
  echo "REPLAY ok (all rows match pinned EXPECTED tables)"
else
  _rrc=$?
  echo "FAIL repro-replay rc=$_rrc (see rows above)" >&2
  FAIL=1
fi

echo "elapsed=$(( $(date +%s) - T0 ))s"
[ "$FAIL" -eq 0 ] && echo "FUZZ-SMOKE-GREEN" || echo "FUZZ-SMOKE-RED"
exit "$FAIL"
