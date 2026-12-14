#!/bin/sh
# tests/test_lzraven.sh -- lzraven encoder proto battery.
# impl (src/lzraven.py + encode.py --alg lzraven) vs oracle byte-compare.
# Scope: zeros N 0..820 synthesized (T0..T3) + stored paths. Zeros
# N>820: stored-guess GAP (oracle compresses, never refuses; C general
# encoder owns byte parity -- see test_lzraven_c.sh lz-uN cells).
# Non-zero compressible inputs (patterns, zeros-dir
# inners) are a DOCUMENTED PROTO GAP: impl emits stored-guess, oracle
# compresses -> bytes differ (loud GAP cell, never claimed green).
# Oracle = TEST-TIME EXEC ONLY: compression_tool -encode -a lzraven,
# /usr/bin/aa archive/extract. Exit 0 GREEN/1 RED/2 err.
# Usage: TMPDIR=<nvme-scratch> sh tests/test_lzraven.sh [workdir]
# RECORD=1 sh tests/test_lzraven.sh [workdir]  (rewrite PINS; REVIEW diff!)
set -eu
HERE=$(cd "$(dirname "$0")" && pwd)
ROOT=$(cd "$HERE/.." && pwd)
: "${TMPDIR:?must set TMPDIR to NVME scratch (never /tmp)}"
WORK=${1:-$(mktemp -d "$TMPDIR/lzraven.XXXXXX")}
PINS=$ROOT/vectors/lzraven-PINS.csv
FAIL=0
GAP=0
GEN=test_lzraven.sh
OS=$(sw_vers -productVersion 2>/dev/null || echo unknown)
CT=${CT:-/usr/bin/compression_tool}
AA=${AA:-/usr/bin/aa}
LZ=$ROOT/src/lzraven.py
ENC=${ENC_BIN:-$ROOT/src/encode.py}
# backend=C: ENC_BIN points at the aae binary; E2E cells run it directly
# (same argv shape). Stream cells (ZCELL/RCELL) stay on python: aae has
# no --raw mode; their C mapping lives in tests/test_lzraven_c.sh.
AAE_RUN() { # A24-27 contract documented: ENC_BIN is a single-word binary path (no quoting/splitting); unset = python3 + encode.py
  if [ -n "${ENC_BIN:-}" ]; then "$ENC_BIN" "$@"; else python3 "$@"; fi
}
command -v python3 >/dev/null || { echo "need python3" >&2; exit 2; }
mkdir -p "$WORK" "$ROOT/vectors"
BE=ct-lzraven
. "$HERE/lib-pins.sh"
echo "== probe =="
[ -x "$CT" ] || { echo "need $CT" >&2; exit 2; }
[ -x "$AA" ] || { echo "need $AA" >&2; exit 2; }
"$CT" -encode -a lzraven -i /dev/null -o "$WORK/probe.rav" 2>/dev/null || { echo "ct raven failed" >&2; exit 2; }
if [ -n "${RECORD:-}" ]; then
  echo "# lzraven pins: name,check,expect,bytes,generator,os,backend" > "$PINS.new"
  echo "# sha = impl output hash (byte-identical to oracle on covered cells)" >> "$PINS.new"
fi
ZCELL() { # n : zeros-N byte-compare
  n=$1
  if [ "$n" -eq 0 ]; then : > "$WORK/z$n.bin"; else head -c "$n" /dev/zero > "$WORK/z$n.bin" 2>/dev/null || { echo "FAIL z$n input"; FAIL=1; return; }; fi
  [ "$(sz "$WORK/z$n.bin")" -eq "$n" ] || { echo "FAIL z$n input-size"; FAIL=1; return; }
  "$CT" -encode -a lzraven -i "$WORK/z$n.bin" -o "$WORK/z$n.ora.rav" 2>/dev/null || { echo "FAIL z$n oracle rc"; FAIL=1; return; }
  python3 "$LZ" --raw "$WORK/z$n.bin" "$WORK/z$n.got.rav" 2>"$WORK/z$n.err" || { echo "FAIL z$n impl rc: $(head -1 "$WORK/z$n.err")"; FAIL=1; return; }
  if cmp -s "$WORK/z$n.got.rav" "$WORK/z$n.ora.rav"; then
    chk "lz-z$n" sha "$(sha "$WORK/z$n.got.rav")" "$(sz "$WORK/z$n.got.rav")"
  else
    echo "FAIL z$n bytes differ"; FAIL=1
  fi
}
echo "== zeros-N sweep (T0..T3 + stored edges) =="
for s in 0 1 2 16 62 63 64 65 100 124 125 126 127 128 129 200 255 256 257 300 380 381 382 383 398 399 400 408 409 440 472 473 474 488 505 511 512 600 728 729 730 731 746 747 756 757 788 804 805 820; do
  ZCELL "$s"
done
echo "== documented gap: zeros-N>820 (oracle compresses, impl stored-guess) =="
for s in 821 1077 1500 524288 1048576; do # 1048576: fx29 C12 stored frame-split (frames=2)
  head -c "$s" /dev/zero > "$WORK/u$s.bin" 2>/dev/null || { echo "FAIL u$s input"; FAIL=1; continue; }
  [ "$(sz "$WORK/u$s.bin")" -eq "$s" ] || { echo "FAIL u$s input-size"; FAIL=1; continue; }
  "$CT" -encode -a lzraven -i "$WORK/u$s.bin" -o "$WORK/u$s.ora.rav" 2>/dev/null || { echo "FAIL u$s oracle rc"; FAIL=1; continue; }
  python3 "$LZ" --raw "$WORK/u$s.bin" "$WORK/u$s.got.rav" 2>"$WORK/u$s.err" || { echo "FAIL u$s impl rc: $(head -1 "$WORK/u$s.err")"; FAIL=1; continue; }
  if cmp -s "$WORK/u$s.got.rav" "$WORK/u$s.ora.rav"; then
    echo "FAIL u$s: unexpectedly identical (gap closed? update battery)"; FAIL=1
  else
    if python3 "$ROOT/src/ravframe.py" "$WORK/u$s.got.rav" "$s" >/dev/null 2>&1; then
      echo "GAP-DOCUMENTED u$s: impl valid-stored, oracle-divergent (general grammar out of scope)"; GAP=$((GAP+1))
    else echo "FAIL u$s: impl output not even frame-valid"; FAIL=1; fi
  fi
done
echo "== real-file cells (stored paths, byte-compare) =="
RCELL() { # tag size seed
  python3 -c "import random,sys;open(sys.argv[1],'wb').write(random.Random(int(sys.argv[2])).randbytes(int(sys.argv[3])))" "$WORK/$1.bin" "$3" "$2"
  "$CT" -encode -a lzraven -i "$WORK/$1.bin" -o "$WORK/$1.ora.rav" 2>/dev/null || { echo "FAIL $1 oracle rc"; FAIL=1; return; }
  python3 "$LZ" --raw "$WORK/$1.bin" "$WORK/$1.got.rav" 2>"$WORK/$1.err" || { echo "FAIL $1 impl rc"; FAIL=1; return; }
  if cmp -s "$WORK/$1.got.rav" "$WORK/$1.ora.rav"; then
    chk "lz-$1" sha "$(sha "$WORK/$1.got.rav")" "$(sz "$WORK/$1.got.rav")"
  else
    echo "FAIL $1 bytes differ (oracle may compress: gap?)"; FAIL=1
  fi
}
for s in 1 16 63; do RCELL "r$s" "$s" "$s"; done
for s in 64 65 256 1000; do RCELL "r$s" "$s" "$s"; done
cp "$ROOT/vectors/selfgen/input/hello/greet.txt" "$WORK/greet.bin" || { echo "FAIL greet cp" >&2; exit 2; } # A24-28 STYLE set -eu abort made explicit harness error
"$CT" -encode -a lzraven -i "$WORK/greet.bin" -o "$WORK/greet.ora.rav" 2>/dev/null || { echo "FAIL greet oracle rc"; FAIL=1; }
python3 "$LZ" --raw "$WORK/greet.bin" "$WORK/greet.got.rav" 2>/dev/null || { echo "FAIL greet impl rc"; FAIL=1; }
if cmp -s "$WORK/greet.got.rav" "$WORK/greet.ora.rav"; then
  chk "lz-greet" sha "$(sha "$WORK/greet.got.rav")" "$(sz "$WORK/greet.got.rav")"
else echo "FAIL greet bytes differ"; FAIL=1; fi
echo "== documented gap: patterned input (oracle compresses, impl stored-guess) =="
cp "$ROOT/vectors/selfgen/input/hello/repeat.txt" "$WORK/rep.bin" || { echo "FAIL rep cp" >&2; exit 2; }
"$CT" -encode -a lzraven -i "$WORK/rep.bin" -o "$WORK/rep.ora.rav" 2>/dev/null || { echo "FAIL rep oracle rc"; FAIL=1; }
python3 "$LZ" --raw "$WORK/rep.bin" "$WORK/rep.got.rav" 2>/dev/null || { echo "FAIL rep impl rc"; FAIL=1; }
if cmp -s "$WORK/rep.got.rav" "$WORK/rep.ora.rav"; then
  echo "FAIL rep: unexpectedly identical (gap closed? update battery)"; FAIL=1
else
  if python3 "$ROOT/src/ravframe.py" "$WORK/rep.got.rav" 2000 >/dev/null 2>&1; then
    echo "GAP-DOCUMENTED rep: impl valid-stored, oracle-divergent (general grammar out of scope)"; GAP=$((GAP+1))
  else echo "FAIL rep: impl output not even frame-valid"; FAIL=1; fi
fi
echo "== documented gap: patterned 1MiB (fx29 C12 stored frame-split) =="
# payload >=1MiB used to hard-rc1 (single-frame F3 overflow); now rc0
# multi-frame stored-guess, still oracle-divergent bytes (declared).
python3 -c "import sys;open(sys.argv[1],'wb').write((b'PatternedABCD1234!'*60000)[:1048576])" "$WORK/pat1m.bin" || { echo "FAIL pat1m input" >&2; exit 2; }
"$CT" -encode -a lzraven -i "$WORK/pat1m.bin" -o "$WORK/pat1m.ora.rav" 2>/dev/null || { echo "FAIL pat1m oracle rc"; FAIL=1; }
python3 "$LZ" --raw "$WORK/pat1m.bin" "$WORK/pat1m.got.rav" 2>"$WORK/pat1m.err" || { echo "FAIL pat1m impl rc: $(head -1 "$WORK/pat1m.err")"; FAIL=1; }
if [ -f "$WORK/pat1m.got.rav" ]; then
  if cmp -s "$WORK/pat1m.got.rav" "$WORK/pat1m.ora.rav"; then
    echo "FAIL pat1m: unexpectedly identical (gap closed? update battery)"; FAIL=1
  elif python3 "$ROOT/src/ravframe.py" "$WORK/pat1m.got.rav" 1048576 >/dev/null 2>&1; then
    echo "GAP-DOCUMENTED pat1m: impl rc0 frame-split stored, oracle-divergent (C12)"; GAP=$((GAP+1))
  else echo "FAIL pat1m: impl output not frame-valid"; FAIL=1; fi
fi
echo "== end to end (encode.py --alg lzraven vs aa) =="
. "$HERE/lib-cell.sh"
. "$HERE/builders-lzbitmap.sh"
E2E() { # tag [block]
  tag=$1; blk=${2:-}
  mkdir -p "$WORK/in-$tag"
  build_lzraven_e2e_pair "$WORK/in-$tag"
  fix "$WORK/in-$tag"
  "$AA" archive -a lzraven -t 1 ${blk:+-b "$blk"} -d "$WORK/in-$tag" -o "$WORK/$tag.expect.aar" 2>"$WORK/$tag.err" || { echo "FAIL $tag oracle rc"; FAIL=1; return; }
  AAE_RUN "$ENC" "$WORK/in-$tag" "$WORK/$tag.got.aar" --alg lzraven ${blk:+--block "$blk"} 2>>"$WORK/$tag.err" || { echo "FAIL $tag impl rc"; FAIL=1; return; }
  if cmp -s "$WORK/$tag.expect.aar" "$WORK/$tag.got.aar"; then
    chk "lz-e2e-$tag" sha "$(sha "$WORK/$tag.got.aar")" "$(sz "$WORK/$tag.got.aar")"
  else echo "FAIL $tag aar bytes differ"; FAIL=1; return; fi
  rm -rf "$WORK/rt-$tag"; mkdir -p "$WORK/rt-$tag"
  "$AA" extract -i "$WORK/$tag.got.aar" -d "$WORK/rt-$tag" 2>>"$WORK/$tag.err" || { echo "FAIL $tag roundtrip rc"; FAIL=1; }
}
E2E e2e4m
E2E e2e1k 1k
# fx29 C12 aar leg: 1MiB patterned file at default block (4m) -- inner
# >=1MiB used to escape rc1; now rc0 (stored-split inside the block,
# outer 15/16 store). Bytes diverge from oracle (declared gap); the
# oracle must still extract it back byte-identically.
mkdir -p "$WORK/in-pat1m"; cp "$WORK/pat1m.bin" "$WORK/in-pat1m/f.bin" || { echo "FAIL pat1m-aar cp" >&2; exit 2; }
fix "$WORK/in-pat1m"
AAE_RUN "$ENC" "$WORK/in-pat1m" "$WORK/pat1m.got.aar" --alg lzraven 2>"$WORK/pat1m-aar.err" || { echo "FAIL pat1m-aar impl rc: $(head -1 "$WORK/pat1m-aar.err")"; FAIL=1; }
if [ -f "$WORK/pat1m.got.aar" ]; then
  rm -rf "$WORK/rt-pat1m"; mkdir -p "$WORK/rt-pat1m"
  "$AA" extract -i "$WORK/pat1m.got.aar" -d "$WORK/rt-pat1m" 2>>"$WORK/pat1m-aar.err" || { echo "FAIL pat1m-aar oracle extract rc"; FAIL=1; }
  if cmp -s "$WORK/pat1m.bin" "$WORK/rt-pat1m/f.bin"; then
    echo "GAP-DOCUMENTED pat1m-aar: impl rc0 default-block, oracle roundtrip ok (C12)"; GAP=$((GAP+1))
  else echo "FAIL pat1m-aar: oracle roundtrip bytes differ"; FAIL=1; fi
fi
echo "== frame-split boundary cells (fx36 F4 + fx43 F4: patterned py --raw encode -> oracle/C decode sha roundtrip) =="
# 0B + 1MiB/2MiB/4MiB exact + 4MiB+1 cross py frame-split boundaries
# (512KiB frames: 0B=0 payload, 1MiB=2, 2MiB=4, 4MiB=8, 4MiB+1=9 frames).
# Oracle-present guarded like neighbors
# (CT probe above + per-cell -x check -> FAIL, never skip).
# C decode harness built under $WORK (compression_decode_buffer, same API
# as src/c/aad.c decode path); no cc/link -> C leg GAP-DOCUMENTED only,
# oracle leg still pinned (battery baseline needs only python3+CT+AA).
CDEC=""
if command -v cc >/dev/null 2>&1; then
  cat > "$WORK/fbound-dec.c" <<'CEOF'
#include <compression.h>
#include <stdio.h>
#include <stdlib.h>
int main(int argc, char **argv) {
  if (argc != 4) { fprintf(stderr, "usage: dec IN OUT OUTSIZE\n"); return 2; }
  FILE *f = fopen(argv[1], "rb"); if (!f) return 2;
  fseek(f, 0, SEEK_END); long sl = ftell(f); fseek(f, 0, SEEK_SET);
  unsigned char *src = malloc(sl > 0 ? (size_t)sl : 1);
  if (!src) return 2;
  if (sl > 0 && fread(src, 1, (size_t)sl, f) != (size_t)sl) return 2;
  fclose(f);
  long dl = atol(argv[3]);
  unsigned char *dst = malloc(dl > 0 ? (size_t)dl : 1);
  if (!dst) return 2;
  size_t ss = compression_decode_scratch_buffer_size(COMPRESSION_LZRAVEN);
  void *scratch = malloc(ss);
  if (!scratch) return 2;
  size_t got = compression_decode_buffer(dst, (size_t)dl, src, (size_t)sl, scratch, COMPRESSION_LZRAVEN);
  if (got != (size_t)dl) { fprintf(stderr, "decode got=%zu want=%ld\n", got, dl); return 1; }
  FILE *o = fopen(argv[2], "wb"); if (!o) return 2;
  if (dl > 0 && fwrite(dst, 1, (size_t)dl, o) != (size_t)dl) return 2;
  fclose(o);
  return 0;
}
CEOF
  if cc -O2 -o "$WORK/fbound-dec" "$WORK/fbound-dec.c" -lcompression 2>"$WORK/fbound-cc.err"; then
    CDEC="$WORK/fbound-dec"
  else echo "GAP-DOCUMENTED fbound C harness build failed: $(head -1 "$WORK/fbound-cc.err")"; GAP=$((GAP+1)); fi
else
  echo "GAP-DOCUMENTED fbound C harness: no cc"; GAP=$((GAP+1))
fi
FBOUND() { # tag size : patterned input, py raw encode, frame-valid, oracle+C decode==input (sha+cmp)
  t=$1; n=$2
  [ -x "$CT" ] || { echo "FAIL $t oracle absent: $CT"; FAIL=1; return; }
  python3 -c "import sys;sz=int(sys.argv[2]);open(sys.argv[1],'wb').write((b'PatternedABCD1234!'*(sz//18+1))[:sz])" "$WORK/$t.bin" "$n" || { echo "FAIL $t input"; FAIL=1; return; }
  [ "$(sz "$WORK/$t.bin")" -eq "$n" ] || { echo "FAIL $t input-size"; FAIL=1; return; }
  python3 "$LZ" --raw "$WORK/$t.bin" "$WORK/$t.got.rav" 2>"$WORK/$t.err" || { echo "FAIL $t impl rc: $(head -1 "$WORK/$t.err")"; FAIL=1; return; }
  python3 "$ROOT/src/ravframe.py" "$WORK/$t.got.rav" "$n" >/dev/null 2>&1 || { echo "FAIL $t frame-invalid"; FAIL=1; return; }
  if [ "$n" -eq 0 ]; then
    # fx43 F4 0B: CT -decode rejects even CT's own empty frame (malloc rc1,
    # probed py==CT bytes 12B). Oracle leg = CT-encode byte+sha parity
    # (as lz-z0 pin); roundtrip to input proven by C decode leg below.
    "$CT" -encode -a lzraven -i "$WORK/$t.bin" -o "$WORK/$t.ora.rav" 2>/dev/null || { echo "FAIL $t oracle encode rc"; FAIL=1; return; }
    if cmp -s "$WORK/$t.got.rav" "$WORK/$t.ora.rav" && [ "$(sha "$WORK/$t.got.rav")" = "$(sha "$WORK/$t.ora.rav")" ]; then
      echo "PASS lz-fbound-$t-oracle"
    else echo "FAIL $t oracle encode-parity sha/cmp (0B)"; FAIL=1; fi
  else
    "$CT" -decode -a lzraven -i "$WORK/$t.got.rav" -o "$WORK/$t.dec-ora.bin" 2>/dev/null || { echo "FAIL $t oracle decode rc"; FAIL=1; return; }
    if cmp -s "$WORK/$t.bin" "$WORK/$t.dec-ora.bin" && [ "$(sha "$WORK/$t.bin")" = "$(sha "$WORK/$t.dec-ora.bin")" ]; then
      echo "PASS lz-fbound-$t-oracle"
    else echo "FAIL $t oracle roundtrip sha/cmp"; FAIL=1; fi
  fi
  if [ -n "$CDEC" ]; then
    "$CDEC" "$WORK/$t.got.rav" "$WORK/$t.dec-c.bin" "$n" 2>/dev/null || { echo "FAIL $t C decode rc"; FAIL=1; return; }
    if cmp -s "$WORK/$t.bin" "$WORK/$t.dec-c.bin" && [ "$(sha "$WORK/$t.bin")" = "$(sha "$WORK/$t.dec-c.bin")" ]; then
      echo "PASS lz-fbound-$t-c"
    else echo "FAIL $t C roundtrip sha/cmp"; FAIL=1; fi
  fi
}
FBOUND fb0 0
FBOUND fb1m 1048576
FBOUND fb2m 2097152
FBOUND fb4m 4194304
FBOUND fb4m1 4194305
[ -n "${RECORD:-}" ] && { mv "$PINS.new" "$PINS" || { echo "FAIL RECORD mv $PINS" >&2; exit 1; }; } && echo "RECORDED $PINS" # RECORD-mv fail-checked
echo "== $WORK (gaps-documented=$GAP) =="
[ "$FAIL" -eq 0 ] && echo "LZRAVEN-GREEN gaps-documented=$GAP (A24-29: labeled, header never-claimed-clean; exit contract FAIL-only preserved)" || echo LZRAVEN-RED
exit "$FAIL"
