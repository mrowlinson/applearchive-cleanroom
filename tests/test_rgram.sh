#!/bin/sh
# test_rgram.sh -- lzraven zeros-N grammar battery (NOTE-w2s6-2/3/7).
# rgram.py asserts tier length-code + echo + markers + form-flip live;
# sha pins freeze oracle bytes. Oracle = TEST-TIME EXEC ONLY:
# compression_tool -encode -a lzraven. Exit 0 GREEN/1 RED/2 err.
# Usage: sh tests/test_rgram.sh [workdir]
# RECORD=1 sh tests/test_rgram.sh [workdir]  (rewrite PINS; REVIEW diff!)
set -eu
: "${TMPDIR:?must set TMPDIR to NVME scratch (never /tmp)}"
HERE=$(cd "$(dirname "$0")" && pwd)
ROOT=$(cd "$HERE/.." && pwd)
WORK=${1:-$(mktemp -d "$TMPDIR/rgram.XXXXXX")}
PINS=$ROOT/vectors/rgram-PINS.csv
FAIL=0
GEN=test_rgram.sh
OS=$(sw_vers -productVersion 2>/dev/null || echo unknown)
CT=${CT:-/usr/bin/compression_tool}
RG=$ROOT/src/rgram.py
_RG=${RGRAM_BIN:-python3 "$RG"}
command -v python3 >/dev/null || { echo "need python3" >&2; exit 2; }
mkdir -p "$WORK" "$ROOT/vectors"
CELLS=0
BE=ct-lzraven
. "$HERE/lib-pins.sh"
echo "== probe =="
[ -x "$CT" ] || { echo "need $CT" >&2; exit 2; }
"$CT" -encode -a lzraven -i /dev/null -o "$WORK/probe.bin" 2>/dev/null || { echo "ct raven failed" >&2; exit 2; }
if [ -n "${RECORD:-}" ]; then
  echo "# rgram pins: name,check,expect,bytes,generator,os,backend" > "$PINS.new"
  echo "# closed = rgram grammar verdict; sha = output hash (deterministic zeros-N)" >> "$PINS.new"
fi
GCELL() { # nbytes : closed + sha pins
  n=$1
  if [ "$n" -eq 0 ]; then : > "$WORK/g$n.bin"; else head -c "$n" /dev/zero > "$WORK/g$n.bin" 2>/dev/null || { echo "FAIL g$n input"; FAIL=1; return; }; fi
  [ "$(sz "$WORK/g$n.bin")" -eq "$n" ] || { echo "FAIL g$n input-size"; FAIL=1; return; }
  "$CT" -encode -a lzraven -i "$WORK/g$n.bin" -o "$WORK/g$n.rav" 2>/dev/null || { echo "FAIL g$n ct rc"; FAIL=1; return; }
  if v=$($_RG "$WORK/g$n.rav" "$n" 2>"$WORK/g$n.rgram"); then
    case "$v" in
      *CLOSED*) c=CLOSED;; *) c=BAD;; # A24-45 STYLE latent: rgram rc0 prints only CLOSED by contract
    esac
    chk "g-z$n-closed" str "$c" "$(sz "$WORK/g$n.rav")"
    chk "g-z$n" sha "$(sha "$WORK/g$n.rav")" "$(sz "$WORK/g$n.rav")"
  else echo "FAIL g$n rgram: $(head -1 "$WORK/g$n.rgram")"; FAIL=1; fi
}
echo "== rgram zeros-N (stored + T0 + edge + T1 + T2 + T3) =="
ns=$(grep -o '^g-z[0-9]*-closed' "$PINS" | sed 's/^g-z//; s/-closed$//' | sort -n -u) # A24-46 -u: dup row can no longer swap the 55272 count silently
[ "$(printf '%s\n' "$ns" | grep -c .)" = 55272 ] || { echo "FAIL rgram pin-derived count != 55272" >&2; exit 2; }
for s in $ns; do
  GCELL "$s"
done
[ -n "${RECORD:-}" ] && { mv "$PINS.new" "$PINS" || { echo "FAIL RECORD mv $PINS" >&2; exit 1; }; } && echo "RECORDED $PINS" # RECORD-mv fail-checked
echo "== $WORK =="
echo "cells=$CELLS"
[ "$FAIL" -eq 0 ] && echo RGRAM-GREEN || echo RGRAM-RED
exit "$FAIL"
