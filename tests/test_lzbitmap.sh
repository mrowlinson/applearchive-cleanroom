#!/bin/sh
# tests/test_lzbitmap.sh [workdir] — oracle-vs-impl byte compare, lzbitmap path.
# Covers the LITERAL class (inputs where the oracle finds no long match and
# emits 00+raw per 32KB chunk): our pure-python src/lzbitmap.py must be
# byte-identical at stream level and at .aar level (outer pbzb + store rule).
# MATCH class is REFUSED, not replicated: the oracle's match grammar is
# globally planned and multi-modal (match descriptors, dimer codebook,
# sparse order-0 skew mode, 64KB cross-section dictionary), so literal
# bytes would silently diverge there. src/lzbitmap.py raises
# LzBitmapMatchFound (encode.py -> SystemExit) on every input outside the
# proven-parity class (exact guards G1/G2/G3/G4, see src/lzbitmap.py).
# Every cell below is parity-or-refusal: byte-compare on parity, refusal
# verdict (impl exits nonzero with the match-class marker) otherwise.
# Zero silent divergence: any byte mismatch with exit 0 is FAIL.
# Direct stream parity uses a RUNTIME-GENERATED oracle probe (beds-OK class,
# never committed) vs libcompression COMPRESSION_LZBITMAP (0x702), mirroring
# tests/test_rb2.sh bmprobe.
# exit 0 all green / 1 any FAIL / 2 harness error.
# RECORD=1 sh tests/test_lzbitmap.sh [workdir]  (rewrite PINS; REVIEW diff!)
set -u
: "${TMPDIR:?must set TMPDIR to NVME scratch (never /tmp)}"
HERE=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
ROOT=$(CDPATH= cd -- "$HERE/.." && pwd)
W=${1:-$(mktemp -d "$TMPDIR/lzbitmap.XXXXXX")}
ORACLE=${ORACLE:-/usr/bin/aa}
_IMP=${ENC_BIN:-python3 "$ROOT/src/encode.py"}
PINS=$ROOT/vectors/lzbitmap-PINS.csv
fail=0
mkdir -p "$W" || exit 2
command -v python3 >/dev/null || { echo "need python3" >&2; exit 2; }
[ -x "$ORACLE" ] || { echo "need $ORACLE" >&2; exit 2; }
if [ -n "${RECORD:-}" ]; then
  echo "# lzbitmap pins: name,check,expect,bytes,generator,os,backend" > "$PINS.new"
  echo "# eq = impl-vs-oracle cmp verdict; sha = impl output hash (deterministic inputs)" >> "$PINS.new"
else
  [ -f "$PINS" ] || { echo "missing $PINS (RECORD=1 first)" >&2; exit 2; }
fi
OS=$(sw_vers -productVersion 2>/dev/null || echo unknown)
BE=oracle
. "$HERE/lib-pins.sh"
. "$HERE/lib-cell.sh"
CELL_ALG=lzbitmap; CELL_SUFFIX=.bm; CELL_MODE=pin; CELL_REFUSE_MARKER="lzbitmap match-class"
# corpus: match-free by construction (seeded random) + sub-threshold runs
. "$HERE/builders-lzbitmap.sh"
build_lzbitmap_corpus
cell empty1 ""
cell efile ""
cell tiny ""
cell r1 ""
cell r40k ""
cell multi 10000
# adversarial match-class cells (each must be parity-or-refusal, never silent divergence)
cell z144 ""
cell z200 ""
cell per8 ""
cell mix ""
cell runfirst ""
cell tileL4 ""
cell skew400 ""
cell skewmulti ""
cell spread8 ""
cell bigrnd ""
cell bigmix ""
cell dup40k ""
cell taillast ""
cell multi20 ""
cell hmedge ""
# direct stream parity: runtime-generated oracle probe vs src/lzbitmap.py
cat > "$W/bmprobe.py" <<'EOF'
# runtime-generated oracle probe (beds-OK: never committed).
import ctypes, sys
lib = ctypes.CDLL("libcompression.dylib")
lib.compression_encode_scratch_buffer_size.restype = ctypes.c_size_t
lib.compression_encode_scratch_buffer_size.argtypes = [ctypes.c_int]
lib.compression_encode_buffer.restype = ctypes.c_size_t
lib.compression_encode_buffer.argtypes = [ctypes.c_char_p, ctypes.c_size_t, ctypes.c_char_p, ctypes.c_size_t, ctypes.c_void_p, ctypes.c_int]
src = open(sys.argv[1], 'rb').read()
n = lib.compression_encode_scratch_buffer_size(0x702)
scratch = ctypes.create_string_buffer(n) if n else None
dst = ctypes.create_string_buffer(len(src) + 65536)
m = lib.compression_encode_buffer(dst, len(dst), src, len(src), scratch, 0x702)
if m == 0: sys.exit(1)
open(sys.argv[2], 'wb').write(dst.raw[:m])
EOF
python3 -c "import random,sys;random.seed(15);open(sys.argv[1],'wb').write(bytes(random.randrange(256) for _ in range(70000)))" "$W/probe70k.bin"
for spec in "0:empty" "1:one" "100:r100" "32768:c32k" "32769:c32k1" "70000:probe70k"; do
  n=${spec%%:*}; tag=${spec##*:}
  if [ "$n" = 0 ]; then : > "$W/p_$tag.bin";
  elif [ "$tag" = "probe70k" ]; then cp "$W/probe70k.bin" "$W/p_$tag.bin";
  else python3 -c "import random,sys;random.seed(16);open(sys.argv[1],'wb').write(bytes(random.randrange(256) for _ in range(int(sys.argv[2]))))" "$W/p_$tag.bin" "$n"; fi
  python3 "$W/bmprobe.py" "$W/p_$tag.bin" "$W/p_$tag.expect.zbm" || { echo "FAIL stream-$tag oracle-probe"; fail=1; continue; }
  if python3 -c "import sys;sys.path.insert(0,sys.argv[1]);from lzbitmap import zbm_encode_literal,LzBitmapMatchFound
try:
  open(sys.argv[3],'wb').write(zbm_encode_literal(open(sys.argv[2],'rb').read()))
except LzBitmapMatchFound as e:
  sys.stderr.write('LzBitmapMatchFound: %s\n' % e); sys.exit(7)" "$ROOT/src" "$W/p_$tag.bin" "$W/p_$tag.got.zbm" 2>"$W/p_$tag.impl.err"; then
    if cmp -s "$W/p_$tag.expect.zbm" "$W/p_$tag.got.zbm"; then
      chk "stream-$tag" sha "$(sha "$W/p_$tag.got.zbm")" "$(sz "$W/p_$tag.got.zbm")"
    else
      echo "FAIL stream-$tag expect=$(sz "$W/p_$tag.expect.zbm") got=$(sz "$W/p_$tag.got.zbm")"
      fail=1
    fi
  else
    if [ $? -eq 7 ] && grep -q "LzBitmapMatchFound" "$W/p_$tag.impl.err" 2>/dev/null; then
      chk "stream-$tag" refuse "refused" "$(sz "$W/p_$tag.expect.zbm")"
    else
      echo "FAIL stream-$tag impl-exit(non-refusal)"; fail=1
    fi
  fi
done
# adversarial stream cells: custom builders (refusal expected unless noted)
stream_cmp() { # $1=tag $2=expect $3=got $4=errfile : parity-or-refusal verdict (A24-22 shared by loop + scell)
  if cmp -s "$2" "$3"; then
    chk "stream-$1" sha "$(sha "$3")" "$(sz "$3")"
  else
    echo "FAIL stream-$1 expect=$(sz "$2") got=$(sz "$3")"
    fail=1
  fi
}
stream_refuse_ok() { # $1=tag $2=expect $3=errfile $4=impl_rc
  if [ "$4" -eq 7 ] && grep -q "LzBitmapMatchFound" "$3" 2>/dev/null; then
    chk "stream-$1" refuse "refused" "$(sz "$2")"
  else
    echo "FAIL stream-$1 impl-exit=$4(non-refusal)"; fail=1
  fi
}
scell() { # $1=tag $2=builder(python -c body writing $W/sc_$1.bin)
  python3 -c "import sys;$2" "$W/sc_$1.bin" || { echo "FAIL scell-$1 builder"; fail=1; return; }
  python3 "$W/bmprobe.py" "$W/sc_$1.bin" "$W/sc_$1.expect.zbm" || { echo "FAIL scell-$1 oracle-probe"; fail=1; return; }
  if python3 -c "import sys;sys.path.insert(0,sys.argv[1]);from lzbitmap import zbm_encode_literal,LzBitmapMatchFound
try:
  open(sys.argv[3],'wb').write(zbm_encode_literal(open(sys.argv[2],'rb').read()))
except LzBitmapMatchFound as e:
  sys.stderr.write('LzBitmapMatchFound: %s\n' % e); sys.exit(7)" "$ROOT/src" "$W/sc_$1.bin" "$W/sc_$1.got.zbm" 2>"$W/sc_$1.impl.err"; then
    stream_cmp "$1" "$W/sc_$1.expect.zbm" "$W/sc_$1.got.zbm" "$W/sc_$1.impl.err" # A24-22 shared body
  else
    stream_refuse_ok "$1" "$W/sc_$1.expect.zbm" "$W/sc_$1.impl.err" $?
  fi
}
scell zeros145 "open(sys.argv[1],'wb').write(b'\x00'*145)"
scell denseL2 "import random
random.seed(1002);R=bytes(random.randrange(256) for _ in range(2))
random.seed(3002);open(sys.argv[1],'wb').write(b''.join(R+bytes(random.randrange(256) for _ in range(8)) for _ in range(300)))"
scell tileL3 "import random
random.seed(1003);R=bytes(random.randrange(256) for _ in range(3))
random.seed(2003);open(sys.argv[1],'wb').write(b''.join(R+bytes(random.randrange(256) for _ in range(32)) for _ in range(60)))"
scell skewmulti "pool=[b for b in range(256) if b not in (65,66,67,68)];open(sys.argv[1],'wb').write(b'A'*20+b'B'*20+b'C'*20+b'D'*20+b''.join(bytes([x]) for x in pool[:300]))"
scell bigrnd "import random;random.seed(60);open(sys.argv[1],'wb').write(bytes(random.randrange(256) for _ in range(100000)))"
[ -n "${RECORD:-}" ] && { mv "$PINS.new" "$PINS" || { echo "FAIL RECORD mv $PINS" >&2; exit 1; }; } && echo "RECORDED $PINS" # RECORD-mv fail-checked
echo "== $W =="
[ $fail -eq 0 ] && echo LZBITMAP-GREEN || echo LZBITMAP-RED
exit $fail
