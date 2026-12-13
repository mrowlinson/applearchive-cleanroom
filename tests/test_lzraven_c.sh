#!/bin/sh
# tests/test_lzraven_c.sh -- C-parity battery (unified aar-encode --alg lzraven
# + C stream harness vs oracle pins + vs py bytes).
# Bed-style like test_lz4_c.sh: every cell encodes byte-identical under
# py (src/lzraven.py + src/encode.py) and C, and C output matches the
# oracle-bedded pins in vectors/lzraven-PINS.csv (C-vs-oracle) with live
# compression_tool / aa byte-compare on top. Exception: rep cell -- C==oracle
# is required (perf7-P1); py lzraven.py is still stored-guess and diverges
# from oracle by design, documented there, non-failing here.
# Covers: zeros sweep T0..T3 + stored edges, stored randoms, greet,
# zeros>820 (C==oracle required; oracle never refuses, py stored-guess
# gap documented non-failing), the rep cell
# (C==oracle required + frame-valid; py stored-guess gap documented), and
# the two e2e .aar cells incl. a 1k-block multi-block chain.
# Mapping to tests/test_lzraven.sh cells: ZCELL lz-zN -> stream cells here;
# RCELL lz-rN + lz-greet -> stored cells here; lz-uN -> zeros>820
# C==oracle cells here (py stored-guess gap documented there);
# rep -> C==oracle cell here (py gap documented); lz-e2e-* -> e2e cells here (also runnable with
# ENC_BIN=$AAE_C in test_lzraven.sh).
# UNIFIED MAPPING (cport-unify): old `"$AAE_C" <dir> <out> --alg lzraven ...`
# e2e cells are now `"$CLI" aar-encode --alg lzraven ... <dir> <out>` — same
# ae_main code path, same bytes, same exits (e2e cells are success paths;
# zeros>820 cells use the committed stream harness, untouched). Cell count and
# oracle comparisons unchanged.
# Usage: TMPDIR=<nvme-scratch> sh tests/test_lzraven_c.sh [workdir]
# Needs: CLI (default $ROOT/build/aae-cli), CT, AA. Exit 0 GREEN/1 RED/2 setup.
set -u
HERE=$(cd "$(dirname "$0")" && pwd)
ROOT=$(cd "$HERE/.." && pwd)
: "${TMPDIR:?must set TMPDIR to NVME scratch (never /tmp)}"
WORK=${1:-$(mktemp -d "$TMPDIR/lzravenc.XXXXXX")}
PINS=$ROOT/vectors/lzraven-PINS.csv
CLI=${CLI:-$ROOT/build/aae-cli}
CT=${CT:-/usr/bin/compression_tool}
AA=${AA:-/usr/bin/aa}
FAIL=0
GAP=0
GEN=test_lzraven_c.sh
[ -x "$CLI" ] || { echo "need unified binary: $CLI (CLI=...)" >&2; exit 2; }
[ -x "$CT" ] || { echo "need $CT" >&2; exit 2; }
[ -x "$AA" ] || { echo "need $AA" >&2; exit 2; }
[ -f "$PINS" ] || { echo "missing $PINS" >&2; exit 2; }
command -v cc >/dev/null || { echo "need cc" >&2; exit 2; }
mkdir -p "$WORK"
PINLIB_NO_RECORD=1
BE=
. "$HERE/lib-pins.sh"
echo "== build C stream harness (committed sources only) =="
cc -O2 -Wall -Wextra -std=c11 -I"$ROOT/src/c" \
  -DSTREAM_ENCODE_FN=lzraven_encode_stream -DSTREAM_PROG='"lzraven"' \
  -DSTREAM_USAGE='"usage: lzraven.py --raw INFILE OUTFILE"' \
  -DSTREAM_REFUSE_FMT='"lzraven: unclosed: %s\n"' -DSTREAM_REFUSE_RC=1 \
  -DSTREAM_REQUIRE_RAW=1 \
  -o "$WORK/ravstream" "$HERE/stream-harness-main.c" "$ROOT/src/c/lzravenc.c" || { echo "harness build failed" >&2; exit 2; }
ZCELL() { # n : zeros-N triple compare (oracle vs py vs C) + pins
  n=$1
  if [ "$n" -eq 0 ]; then : > "$WORK/z$n.bin"; else head -c "$n" /dev/zero > "$WORK/z$n.bin" 2>/dev/null || { echo "FAIL z$n input"; FAIL=1; return; }; fi
  [ "$(sz "$WORK/z$n.bin")" -eq "$n" ] || { echo "FAIL z$n input-size"; FAIL=1; return; }
  "$CT" -encode -a lzraven -i "$WORK/z$n.bin" -o "$WORK/z$n.ora.rav" 2>/dev/null || { echo "FAIL z$n oracle rc"; FAIL=1; return; }
  python3 "$ROOT/src/lzraven.py" --raw "$WORK/z$n.bin" "$WORK/z$n.py.rav" 2>"$WORK/z$n.py.err" || { echo "FAIL z$n py rc"; FAIL=1; return; }
  "$WORK/ravstream" --raw "$WORK/z$n.bin" "$WORK/z$n.c.rav" 2>"$WORK/z$n.c.err" || { echo "FAIL z$n C rc"; FAIL=1; return; }
  if ! cmp -s "$WORK/z$n.py.rav" "$WORK/z$n.c.rav"; then echo "FAIL z$n py!=C bytes"; FAIL=1; return; fi
  if ! cmp -s "$WORK/z$n.ora.rav" "$WORK/z$n.c.rav"; then echo "FAIL z$n C!=oracle bytes"; FAIL=1; return; fi
  chk "lz-z$n" sha "$(sha "$WORK/z$n.c.rav")" "$(sz "$WORK/z$n.c.rav")"
}
echo "== zeros-N sweep (T0..T3 + stored edges) =="
for s in 0 1 2 16 62 63 64 65 100 124 125 126 127 128 129 200 255 256 257 300 380 381 382 383 398 399 400 408 409 440 472 473 474 488 505 511 512 600 728 729 730 731 746 747 756 757 788 804 805 820; do
  ZCELL "$s"
done
echo "== zeros>820-N (C==oracle required; py stored-guess gap documented) =="
# Oracle never refuses zeros>820 (rc0 to 1GiB, black-box proven): C
# routes these to the general encoder and must byte-match oracle.
# Python lzraven.py has no general encoder: it accepts (stored-guess,
# frame-valid) but bytes diverge by design -- documented, non-failing.
for s in 821 1077 1500 524288; do
  head -c "$s" /dev/zero > "$WORK/u$s.bin" 2>/dev/null || { echo "FAIL u$s input"; FAIL=1; continue; }
  [ "$(sz "$WORK/u$s.bin")" -eq "$s" ] || { echo "FAIL u$s input-size"; FAIL=1; continue; }
  "$CT" -encode -a lzraven -i "$WORK/u$s.bin" -o "$WORK/u$s.ora.rav" 2>/dev/null || { echo "FAIL u$s oracle rc"; FAIL=1; continue; }
  rm -f "$WORK/u$s.py.rav"
  python3 "$ROOT/src/lzraven.py" --raw "$WORK/u$s.bin" "$WORK/u$s.py.rav" 2>"$WORK/u$s.py.err"; prc=$?
  "$WORK/ravstream" --raw "$WORK/u$s.bin" "$WORK/u$s.c.rav" 2>"$WORK/u$s.c.err" || { echo "FAIL u$s C rc"; FAIL=1; continue; }
  if cmp -s "$WORK/u$s.py.rav" "$WORK/u$s.c.rav"; then
    echo "NOTE u$s: py==C (py rc=$prc)"
  else
    echo "NOTE u$s: py!=C (py stored-guess gap, documented, non-failing; py rc=$prc)"
    [ "$prc" = 0 ] || { echo "FAIL u$s py rc=$prc want 0 (acceptance parity)"; FAIL=1; }
  fi
  if ! cmp -s "$WORK/u$s.ora.rav" "$WORK/u$s.c.rav"; then echo "FAIL u$s C!=oracle bytes"; FAIL=1; continue; fi
  chk "lz-u$s" sha "$(sha "$WORK/u$s.c.rav")" "$(sz "$WORK/u$s.c.rav")"
done
echo "== stored cells (random + greet, py==C + pins) =="
RCELL() { # tag size seed
  python3 -c "import random,sys;open(sys.argv[1],'wb').write(random.Random(int(sys.argv[2])).randbytes(int(sys.argv[3])))" "$WORK/$1.bin" "$3" "$2"
  "$CT" -encode -a lzraven -i "$WORK/$1.bin" -o "$WORK/$1.ora.rav" 2>/dev/null || { echo "FAIL $1 oracle rc"; FAIL=1; return; }
  python3 "$ROOT/src/lzraven.py" --raw "$WORK/$1.bin" "$WORK/$1.py.rav" 2>/dev/null || { echo "FAIL $1 py rc"; FAIL=1; return; }
  "$WORK/ravstream" --raw "$WORK/$1.bin" "$WORK/$1.c.rav" 2>/dev/null || { echo "FAIL $1 C rc"; FAIL=1; return; }
  if ! cmp -s "$WORK/$1.py.rav" "$WORK/$1.c.rav"; then echo "FAIL $1 py!=C"; FAIL=1; return; fi
  if ! cmp -s "$WORK/$1.ora.rav" "$WORK/$1.c.rav"; then echo "FAIL $1 C!=oracle"; FAIL=1; return; fi
  chk "lz-$1" sha "$(sha "$WORK/$1.c.rav")" "$(sz "$WORK/$1.c.rav")"
}
for s in 1 16 63; do RCELL "r$s" "$s" "$s"; done
for s in 64 65 256 1000; do RCELL "r$s" "$s" "$s"; done
cp "$ROOT/vectors/selfgen/input/hello/greet.txt" "$WORK/greet.bin" || { echo "FAIL greet cp"; exit 2; }
"$CT" -encode -a lzraven -i "$WORK/greet.bin" -o "$WORK/greet.ora.rav" 2>/dev/null || { echo "FAIL greet oracle rc"; FAIL=1; }
python3 "$ROOT/src/lzraven.py" --raw "$WORK/greet.bin" "$WORK/greet.py.rav" 2>/dev/null || { echo "FAIL greet py rc"; FAIL=1; }
"$WORK/ravstream" --raw "$WORK/greet.bin" "$WORK/greet.c.rav" 2>/dev/null || { echo "FAIL greet C rc"; FAIL=1; }
if cmp -s "$WORK/greet.py.rav" "$WORK/greet.c.rav" && cmp -s "$WORK/greet.ora.rav" "$WORK/greet.c.rav"; then
  chk "lz-greet" sha "$(sha "$WORK/greet.c.rav")" "$(sz "$WORK/greet.c.rav")"
else echo "FAIL greet bytes differ"; FAIL=1; fi
echo "== rep cell (C==oracle required, py stored-guess gap documented) =="
# perf7-P1: C lzraven encoder is oracle-identical on rep (parent-proven sha
# ddb0bb21f7ccdaaf5b0779ffb0bf928eac2be1a55ca2edcaad52057bfa0681e6 both sides).
# Python lzraven.py is still stored-guess and diverges from oracle by design;
# that py gap is python-parity-pinned in tests/test_lzraven.sh, not C's
# problem -- documented here, NEVER failing. FAIL loudly if C!=oracle
# (e.g. C regresses to stored-divergent) or C output is not frame-valid.
cp "$ROOT/vectors/selfgen/input/hello/repeat.txt" "$WORK/rep.bin" || { echo "FAIL rep cp"; exit 2; }
"$CT" -encode -a lzraven -i "$WORK/rep.bin" -o "$WORK/rep.ora.rav" 2>/dev/null || { echo "FAIL rep oracle rc"; FAIL=1; }
rm -f "$WORK/rep.py.rav"
python3 "$ROOT/src/lzraven.py" --raw "$WORK/rep.bin" "$WORK/rep.py.rav" 2>/dev/null; prc_rep=$?
"$WORK/ravstream" --raw "$WORK/rep.bin" "$WORK/rep.c.rav" 2>/dev/null || { echo "FAIL rep C rc"; FAIL=1; }
if cmp -s "$WORK/rep.py.rav" "$WORK/rep.c.rav"; then
  echo "NOTE rep: py==C (py stored-guess rc=$prc_rep)"
else
  echo "NOTE rep: py!=C (py stored-guess gap, documented, non-failing; py rc=$prc_rep)"
fi
if ! cmp -s "$WORK/rep.ora.rav" "$WORK/rep.c.rav"; then
  echo "FAIL rep: C!=oracle bytes"; FAIL=1
elif ! python3 "$ROOT/src/ravframe.py" "$WORK/rep.c.rav" 2000 >/dev/null 2>&1; then
  echo "FAIL rep: C output not frame-valid"; FAIL=1
else
  echo "OK rep: C==oracle + frame-valid"
fi
echo "== e2e .aar cells (oracle vs py vs C, incl. 1k multi-block) =="
. "$HERE/lib-cell.sh"
. "$HERE/builders-lzbitmap.sh"
E2E() { # tag [block]
  tag=$1; blk=${2:-}
  mkdir -p "$WORK/in-$tag"
  build_lzraven_e2e_pair "$WORK/in-$tag"
  fix "$WORK/in-$tag"
  "$AA" archive -a lzraven -t 1 ${blk:+-b "$blk"} -d "$WORK/in-$tag" -o "$WORK/$tag.expect.aar" 2>"$WORK/$tag.err" || { echo "FAIL $tag oracle rc"; FAIL=1; return; }
  python3 "$ROOT/src/encode.py" "$WORK/in-$tag" "$WORK/$tag.py.aar" --alg lzraven ${blk:+--block "$blk"} 2>>"$WORK/$tag.err" || { echo "FAIL $tag py rc"; FAIL=1; return; }
  "$CLI" aar-encode --alg lzraven ${blk:+--block "$blk"} "$WORK/in-$tag" "$WORK/$tag.c.aar" 2>>"$WORK/$tag.err" || { echo "FAIL $tag C rc"; FAIL=1; return; }
  if ! cmp -s "$WORK/$tag.py.aar" "$WORK/$tag.c.aar"; then echo "FAIL $tag py!=C"; FAIL=1; return; fi
  if ! cmp -s "$WORK/$tag.expect.aar" "$WORK/$tag.c.aar"; then echo "FAIL $tag C!=oracle"; FAIL=1; return; fi
  chk "lz-e2e-$tag" sha "$(sha "$WORK/$tag.c.aar")" "$(sz "$WORK/$tag.c.aar")"
  rm -rf "$WORK/rt-$tag"; mkdir -p "$WORK/rt-$tag"
  "$AA" extract -i "$WORK/$tag.c.aar" -d "$WORK/rt-$tag" 2>>"$WORK/$tag.err" || { echo "FAIL $tag roundtrip rc"; FAIL=1; }
}
E2E e2e4m
E2E e2e1k 1k
echo "== $WORK (gaps-documented=$GAP) =="
[ "$FAIL" -eq 0 ] && echo "LZRAVEN-C-GREEN gaps-documented=$GAP (A24-33 labeled; exit contract FAIL-only)" || echo LZRAVEN-C-RED
exit "$FAIL"
