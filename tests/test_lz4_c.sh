#!/bin/sh
# test_lz4_c.sh: committed C-parity test (oracle aa vs unified C aar-encode).
# fx69 flip: py lz4enc reference retired (py mirror is -3.7% divergent from
# oracle by construction, 5-slot matcher; C now oracle-identical per
# encode_buffer probes) -- oracle=/usr/bin/aa is the ground truth.
# usage: sh tests/test_lz4_c.sh <beddir> ; needs CLI=path or default WS build.
# PASS iff every pin encodes byte-identical under py and C (diff empty).
#
# UNIFIED MAPPING (cport-unify): old `"$AAE_C" <dir> <out> --alg lz4` is now
# `"$CLI" aar-encode --alg lz4 <dir> <out>` — same ae_main code path, same
# bytes, same exits. Cell count and oracle comparisons unchanged.
set -u
: "${TMPDIR:?must set TMPDIR to NVME scratch (never /tmp)}"
BED=${1:?beddir}
HERE=$(dirname "$0")/..
ROOT=$(CDPATH= cd -- "$HERE" && pwd)
CLI=${CLI:-$ROOT/build/aae-cli}
TMPD=$(mktemp -d "$TMPDIR/lz4c.XXXXXX") || { echo "FAIL mktemp TMPD"; exit 1; } # A24-17 unpredictable, checked
trap 'rm -rf "$TMPD"' EXIT INT TERM # A24-17 cleanup on signal too
fail=0
[ -x "$CLI" ] || { echo "FAIL missing unified binary: $CLI (CLI=...)"; exit 1; }
ncells=0
for d in "$BED"/in/*; do
  [ -d "$d" ] || continue; ncells=$((ncells+1)) # A24-18 count cells
  n=$(basename "$d")
  "${ORACLE:-/usr/bin/aa}" archive -a lz4 -t 1 -d "$d" -o "$TMPD/$n.py.aar" 2>/dev/null || { echo "FAIL $n py-exit=$?"; fail=1; continue; }
  "$CLI" aar-encode --alg lz4 "$d" "$TMPD/$n.c.aar" || { echo "FAIL $n c-exit=$?"; fail=1; continue; }
  if cmp -s "$TMPD/$n.py.aar" "$TMPD/$n.c.aar"; then
    echo "PASS $n py==C bytes=$(stat -f%z "$TMPD/$n.py.aar" 2>/dev/null || stat -c%s "$TMPD/$n.py.aar")"
  else
    echo "FAIL $n py!=C"; fail=1
  fi
done
rm -rf "$TMPD"
[ "$ncells" -gt 0 ] || { echo "FAIL empty-bed zero cells (A24-18 glob-skip green refused)"; fail=1; }
[ $fail -eq 0 ] && echo "LZ4C-GREEN" || echo "LZ4C-RED"
exit $fail
