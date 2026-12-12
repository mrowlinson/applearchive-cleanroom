#!/bin/sh
# tests/test_lzbitmap_c.sh -- C-parity battery (aae --alg lzbitmap + C stream
# harness vs oracle pins + vs py bytes).
# Bed-style like test_lz4_c.sh: every cell encodes byte-identical under py
# (src/lzbitmap.py + src/encode.py) and C, and C verdict matches the
# oracle-bedded pins in vectors/lzbitmap-PINS.csv (C-vs-oracle) with live
# /usr/bin/aa + libcompression-probe byte-compare on top.
# Covers: all 21 .bm .aar corpus cells (1 parity + 5 C stored-fallback
# + 15 refusal, refusal markers asserted py-vs-C), the 6 pinned stream cells, and
# 4 adversarial refusal stream cells.
# Mapping to tests/test_lzbitmap.sh cells: every X.bm cell here replays the
# identical corpus builder with C backend (in test_lzbitmap.sh the same
# cells run via ENC_BIN=<encode-shaped CLI wrapper>); stream-* cells replay
# the identical
# probe inputs through the C harness.
#
# UNIFIED MAPPING (cport-unify): old `"$AAE_C" <dir> <out> --alg lzbitmap ...`
# .aar corpus cells are now
# `"$CLI" aar-encode --alg lzbitmap ... <dir> <out>` — same ae_main code
# path. Refusal semantics (true, both CLIs): the Python CLI
# (src/encode.py _fail) wraps the backend refusal into rc=2 + "aae-cli:
# aar-encode --alg lzbitmap: lzbitmap match-class input: <class> ..." —
# the same rc=2 wrap the C CLI emits. There is no py rc=1 on this path
# (rc=1 is only the raw backend, never the CLI). The stored fallback is
# C-only (lzbitmapc.c wave7 bands; py has none since wave5 F1), so the
# .aar cells take exactly three rc shapes: py=0/C=0 parity, py=2/C=2
# both-refuse (marker grep on both stderrs), py=2/C=0 C stored-fallback
# (C bytes == oracle + extract; py refusal tolerated with marker).
# Cell count and oracle comparisons unchanged.
# Usage: TMPDIR=<nvme-scratch> sh tests/test_lzbitmap_c.sh [workdir]
# Needs: CLI (default WS unified build). Exit 0 GREEN/1 RED/2 setup.
set -u
HERE=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
ROOT=$(CDPATH= cd -- "$HERE/.." && pwd)
: "${TMPDIR:?must set TMPDIR to NVME scratch (never /tmp)}"
W=${1:-$(mktemp -d "$TMPDIR/lzbitmapc.XXXXXX")}
ORACLE=${ORACLE:-/usr/bin/aa}
CLI=${CLI:-$ROOT/build/aae-cli}
PINS=$ROOT/vectors/lzbitmap-PINS.csv
fail=0
[ -x "$CLI" ] || { echo "need unified binary: $CLI (CLI=...)" >&2; exit 2; }
[ -x "$ORACLE" ] || { echo "need $ORACLE" >&2; exit 2; }
[ -f "$PINS" ] || { echo "missing $PINS" >&2; exit 2; }
command -v cc >/dev/null || { echo "need cc" >&2; exit 2; }
command -v python3 >/dev/null || { echo "need python3" >&2; exit 2; }
mkdir -p "$W" || exit 2
PINLIB_NO_RECORD=1
BE=
. "$HERE/lib-pins.sh"
. "$HERE/lib-cell.sh"
echo "== build C stream harness (committed sources only) =="
cc -O2 -Wall -Wextra -std=c11 -I"$ROOT/src/c" \
  -DSTREAM_ENCODE_FN=zbm_encode_literal -DSTREAM_PROG='"zbm"' \
  -DSTREAM_USAGE='"usage: zbm INFILE OUTFILE"' \
  -DSTREAM_REFUSE_FMT='"LzBitmapMatchFound: %s\n"' -DSTREAM_REFUSE_RC=7 \
  -DSTREAM_REQUIRE_RAW=0 \
  -o "$W/zbmstream" "$HERE/stream-harness-main.c" "$ROOT/src/c/lzbitmapc.c" -lm || { echo "harness build failed" >&2; exit 2; }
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
pyzbm() { # in out err : py stream encode, rc 7 + marker on refusal
  python3 -c "import sys;sys.path.insert(0,sys.argv[1]);from lzbitmap import zbm_encode_literal,LzBitmapMatchFound
try:
  open(sys.argv[3],'wb').write(zbm_encode_literal(open(sys.argv[2],'rb').read()))
except LzBitmapMatchFound as e:
  sys.stderr.write('LzBitmapMatchFound: %s\n' % e); sys.exit(7)" "$ROOT/src" "$1" "$2" 2>"$3"
}
echo "== stream cells (oracle probe vs py vs C + pins) =="
scell() { # tag size seed
  if [ "$2" = 0 ]; then : > "$W/p_$1.bin"; else python3 -c "import random;random.seed($3);open('$W/p_$1.bin','wb').write(bytes(random.randrange(256) for _ in range($2)))"; fi
  python3 "$W/bmprobe.py" "$W/p_$1.bin" "$W/p_$1.expect.zbm" || { echo "FAIL stream-$1 oracle-probe"; fail=1; return; }
  pyzbm "$W/p_$1.bin" "$W/p_$1.py.zbm" "$W/p_$1.py.err"; prc=$?
  "$W/zbmstream" "$W/p_$1.bin" "$W/p_$1.c.zbm" 2>"$W/p_$1.c.err"; crc=$?
  if [ "$prc" != "$crc" ]; then echo "FAIL stream-$1 rc py=$prc C=$crc"; fail=1; return; fi
  if [ "$prc" = 0 ]; then
    cmp -s "$W/p_$1.expect.zbm" "$W/p_$1.py.zbm" || { echo "FAIL stream-$1 py!=oracle"; fail=1; return; }
    cmp -s "$W/p_$1.py.zbm" "$W/p_$1.c.zbm" || { echo "FAIL stream-$1 C!=py"; fail=1; return; }
    chk "stream-$1" sha "$(sha "$W/p_$1.c.zbm")" "$(sz "$W/p_$1.c.zbm")"
  else
    cmp -s "$W/p_$1.py.err" "$W/p_$1.c.err" || { echo "FAIL stream-$1 reason: [$(cat "$W/p_$1.py.err")] vs [$(cat "$W/p_$1.c.err")]"; fail=1; return; }
    chk "stream-$1" refuse "refused" "$(sz "$W/p_$1.expect.zbm")"
  fi
}
scell empty 0 0
scell one 1 16
scell r100 100 16
scell c32k 32768 16
scell c32k1 32769 16
scell probe70k 70000 15
scell bigrnd 100000 60
echo "== adversarial stream cells (refusal parity) =="
acell() { # tag builder(python -c body writing $W/sc_TAG.bin)
  python3 -c "import sys;$2" "$W/sc_$1.bin" || { echo "FAIL scell-$1 builder"; fail=1; return; }
  python3 "$W/bmprobe.py" "$W/sc_$1.bin" "$W/sc_$1.expect.zbm" || { echo "FAIL scell-$1 oracle-probe"; fail=1; return; }
  pyzbm "$W/sc_$1.bin" "$W/sc_$1.py.zbm" "$W/sc_$1.py.err"; prc=$?
  "$W/zbmstream" "$W/sc_$1.bin" "$W/sc_$1.c.zbm" 2>"$W/sc_$1.c.err"; crc=$?
  if [ "$prc" != "$crc" ]; then echo "FAIL scell-$1 rc py=$prc C=$crc"; fail=1; return; fi
  if [ "$prc" = 0 ]; then
    cmp -s "$W/sc_$1.expect.zbm" "$W/sc_$1.c.zbm" || { echo "FAIL scell-$1 C!=oracle"; fail=1; return; }
    chk "stream-$1" sha "$(sha "$W/sc_$1.c.zbm")" "$(sz "$W/sc_$1.c.zbm")"
  else
    cmp -s "$W/sc_$1.py.err" "$W/sc_$1.c.err" || { echo "FAIL scell-$1 reason: [$(cat "$W/sc_$1.py.err")] vs [$(cat "$W/sc_$1.c.err")]"; fail=1; return; }
    chk "stream-$1" refuse "refused" "$(sz "$W/sc_$1.expect.zbm")"
  fi
}
acell zeros145 "open(sys.argv[1],'wb').write(b'\x00'*145)"
acell denseL2 "import random
random.seed(1002);R=bytes(random.randrange(256) for _ in range(2))
random.seed(3002);open(sys.argv[1],'wb').write(b''.join(R+bytes(random.randrange(256) for _ in range(8)) for _ in range(300)))"
acell tileL3 "import random
random.seed(1003);R=bytes(random.randrange(256) for _ in range(3))
random.seed(2003);open(sys.argv[1],'wb').write(b''.join(R+bytes(random.randrange(256) for _ in range(32)) for _ in range(60)))"
acell skewmulti "pool=[b for b in range(256) if b not in (65,66,67,68)];open(sys.argv[1],'wb').write(b'A'*20+b'B'*20+b'C'*20+b'D'*20+b''.join(bytes([x]) for x in pool[:300]))"
echo "== .aar corpus cells (oracle vs py vs C + pins) =="
. "$HERE/builders-lzbitmap.sh"
build_lzbitmap_corpus
cell() { # $1=name $2=block
  _n=$1; _b=$2
  if [ -n "$_b" ]; then set -- -b "$_b"; else set --; fi
  "$ORACLE" archive -a lzbitmap -t 1 "$@" -d "$W/in/$_n" -o "$W/$_n.expect.aar" 2>"$W/$_n.ora.err" || { echo "FAIL $_n oracle-exit=$?"; fail=1; return; }
  set --
  [ -n "$_b" ] && set -- --block "$_b"
  python3 "$ROOT/src/encode.py" "$W/in/$_n" "$W/$_n.py.aar" --alg lzbitmap "$@" 2>"$W/$_n.py.err"; prc=$?
  "$CLI" aar-encode --alg lzbitmap "$@" "$W/in/$_n" "$W/$_n.c.aar" 2>"$W/$_n.c.err"; crc=$?
  if [ "$prc" = 0 ] && [ "$crc" = 0 ]; then
    cmp -s "$W/$_n.expect.aar" "$W/$_n.py.aar" || { echo "FAIL $_n py!=oracle"; fail=1; return; }
    cmp -s "$W/$_n.py.aar" "$W/$_n.c.aar" || { echo "FAIL $_n C!=py"; fail=1; return; }
    chk "$_n.bm" sha "$(sha "$W/$_n.c.aar")" "$(sz "$W/$_n.c.aar")"
    rm -rf "$W/rt/$_n"; mkdir -p "$W/rt/$_n"
    "$ORACLE" extract -i "$W/$_n.c.aar" -d "$W/rt/$_n" 2>>"$W/$_n.ora.err" || { echo "FAIL $_n roundtrip-exit=$?"; fail=1; }
  elif [ "$prc" = 2 ] && [ "$crc" = 2 ]; then
    # Both CLIs refuse at rc=2 with the same wrap (py encode.py _fail,
    # C cli.c die_msg): "aae-cli: aar-encode --alg lzbitmap: lzbitmap
    # match-class input: <class> ...". Marker grep on both stderrs.
    if ! grep -q "^aae-cli: aar-encode --alg lzbitmap: lzbitmap match-class input:" "$W/$_n.py.err"; then
      echo "FAIL $_n py refusal without marker: [$(cat "$W/$_n.py.err")]"; fail=1; return
    fi
    if ! grep -q "^aae-cli: aar-encode --alg lzbitmap: .*lzbitmap match-class" "$W/$_n.c.err"; then
      echo "FAIL $_n C refusal without wrapped marker: [$(cat "$W/$_n.c.err")]"; fail=1; return
    fi
    chk "$_n.bm" refuse "refused" "$(sz "$W/$_n.expect.aar")"
  elif [ "$prc" = 2 ] && [ "$crc" = 0 ]; then
    # C-only stored fallback (lzbitmapc.c wave7 bands; py has no
    # fallback and refuses rc=2): accept iff C bytes == oracle and the
    # py refusal carries the match-class marker. Shared refuse pins
    # stay unchanged for test_lzbitmap.sh (oracle verdicts).
    cmp -s "$W/$_n.expect.aar" "$W/$_n.c.aar" || { echo "FAIL $_n C-fallback!=oracle"; fail=1; return; }
    if ! grep -q "^aae-cli: aar-encode --alg lzbitmap: lzbitmap match-class input:" "$W/$_n.py.err"; then echo "FAIL $_n py refusal without marker (stored-fallback branch): [$(cat "$W/$_n.py.err")]"; fail=1; return; fi
    echo "PASS $_n.bm (C stored-fallback, py refuse superseded by beds)"
    rm -rf "$W/rt/$_n"; mkdir -p "$W/rt/$_n"
    "$ORACLE" extract -i "$W/$_n.c.aar" -d "$W/rt/$_n" 2>>"$W/$_n.ora.err" || { echo "FAIL $_n roundtrip-exit=$?"; fail=1; }
  else
    echo "FAIL $_n rc py=$prc C=$crc"; fail=1; return
  fi
}
cell empty1 ""
cell efile ""
cell tiny ""
cell r1 ""
cell r40k ""
cell multi 10000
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
echo "== $W =="
[ $fail -eq 0 ] && echo LZBITMAP-C-GREEN || echo LZBITMAP-C-RED
exit $fail
