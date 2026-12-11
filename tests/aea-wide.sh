#!/bin/sh
# aea-wide.sh v2 -- writer2 wide corpus (FULL-equivalent) + holdout + fresh.
# Matrix: sizes x profiles{1,5} x algs{none,zlib,lzraven} x cksum{none,sha256}
#   + lzraven-text loop (compressible data) + lzraven/murmur spots.
# Deterministic data (seeded). Exits 0 WIDE-GREEN / 1 any FAIL.
set -u
: "${TMPDIR:?must set TMPDIR to NVME scratch (never /tmp)}"
REPO=$(cd "$(dirname "$0")/.." && pwd)
AEAD_PY=${AEAD_PY:-}
if [ -z "$AEAD_PY" ] && [ -x /Volumes/NVME/applearchive-cleanroom-ws/writer2/.venv/bin/python ]; then AEAD_PY=/Volumes/NVME/applearchive-cleanroom-ws/writer2/.venv/bin/python; fi
[ -x "$AEAD_PY" ] || { echo "set AEAD_PY to venv python (cryptography+lz4)" >&2; exit 2; }
LZFSE_BIN=${LZFSE_BIN:-}
if [ -z "$LZFSE_BIN" ] && [ -x /Volumes/NVME/applearchive-cleanroom-ws/writer2/oss/lzfse/build/bin/lzfse ]; then LZFSE_BIN=/Volumes/NVME/applearchive-cleanroom-ws/writer2/oss/lzfse/build/bin/lzfse; fi
[ -n "$LZFSE_BIN" ] || { echo "set LZFSE_BIN to own-built lzfse CLI" >&2; exit 2; }
ZBM_BIN=${ZBM_BIN:-}
if [ -z "$ZBM_BIN" ] && [ -x /Volumes/NVME/applearchive-cleanroom-ws/writer2/oss/zbm/zbmcat ]; then ZBM_BIN=/Volumes/NVME/applearchive-cleanroom-ws/writer2/oss/zbm/zbmcat; fi
[ -n "$ZBM_BIN" ] || { echo "set ZBM_BIN to own-built zbmcat" >&2; exit 2; }
LZR_BIN=${LZR_BIN:-}
if [ -z "$LZR_BIN" ] && [ -x /Volumes/NVME/applearchive-cleanroom-ws/writer2/oss/lzraven/build/lzraven_dec ]; then LZR_BIN=/Volumes/NVME/applearchive-cleanroom-ws/writer2/oss/lzraven/build/lzraven_dec; fi
[ -n "$LZR_BIN" ] || { echo "set LZR_BIN to own-built lzraven_dec" >&2; exit 2; }
export AEAD_PY LZFSE_BIN ZBM_BIN LZR_BIN
WORK=$(mktemp -d "$TMPDIR/aea-wide.XXXXXX")
trap 'rm -rf "$WORK"' EXIT
PASS=0; FAIL=0
PW='testpw32....................................'
head -c 32 /dev/urandom > "$WORK/key32.bin"

mkdata() { # size seed file
  python3 -c "
import random,sys
n,s=int(sys.argv[1]),int(sys.argv[2])
r=random.Random(s)
open(sys.argv[3],'wb').write(bytes(r.randrange(256) for _ in range(n)))
" "$1" "$2" "$3" || { echo "FAIL mkdata $3" >&2; exit 2; } # A24-14 rc checked
  [ "$(wc -c <"$3" | tr -d ' ')" = "$1" ] || { echo "FAIL mkdata size $3 want $1" >&2; exit 2; } # A24-14 size asserted (no stale in.bin)
}

one() { # tag profile alg cksum infile [pad: none|N|default]
  tag=$1; prof=$2; alg=$3; ck=$4; in=$5; pad=${6:-none}
  set -- aea encrypt -profile "$prof"
  case $prof in
    1) set -- "$@" -key "$WORK/key32.bin";;
    5) set -- "$@" -password-value "$PW";;
    *) echo "FAIL $tag-enc (unknown profile $prof)"; FAIL=$((FAIL+1)); return;;
  esac
  set -- "$@" -a "$alg"
  case $pad in default) ;; *) set -- "$@" -padding "$pad";; esac
  set -- "$@" -checksum "$ck" -i "$in" -o "$WORK/t.aea"
  if ! "$@" 2>/dev/null; then
    echo "FAIL $tag-enc"; FAIL=$((FAIL+1)); return
  fi
  set -- "$AEAD_PY" "$REPO/proto/aead.py" decrypt
  case $prof in
    1) set -- "$@" --key "$WORK/key32.bin";;
    5) set -- "$@" --password "$PW";;
  esac
  set -- "$@" -i "$WORK/t.aea" -o "$WORK/t.out"
  if ! "$@" 2>/dev/null; then
    echo "FAIL $tag-dec"; FAIL=$((FAIL+1)); return
  fi
  if cmp -s "$WORK/t.out" "$in"; then PASS=$((PASS+1)); else echo "FAIL $tag-cmp"; FAIL=$((FAIL+1)); fi
}

# FULL-equivalent: seed 7, 8 sizes x 2 prof x 3 alg x 2 ck = 96
for sz in 1 16 1024 65536 262144 1048576 1048577 3000000; do
  mkdata "$sz" 7 "$WORK/in.bin"
  for prof in 1 5; do for alg in none zlib lzraven; do for ck in none sha256; do
    one "full-$sz-$prof-$alg-$ck" "$prof" "$alg" "$ck" "$WORK/in.bin"
  done; done; done
done

# FULL lzraven-text: seed 7 compressible, 8 sizes x 2 prof x 2 ck = 32
for sz in 1 16 1024 65536 262144 1048576 1048577 3000000; do
  python3 -c "import sys;open(sys.argv[1],'wb').write((b'Wide lzraven text row. '*200000)[:int(sys.argv[2])])" "$WORK/tx.bin" "$sz" || { echo "FAIL mkdata tx" >&2; exit 2; } # A24-14 argv+rc
  [ "$(wc -c <"$WORK/tx.bin" | tr -d ' ')" = "$sz" ] || { echo "FAIL tx size want $sz" >&2; exit 2; }
  for prof in 1 5; do for ck in none sha256; do
    one "fulltx-$sz-$prof-lzraven-$ck" "$prof" lzraven "$ck" "$WORK/tx.bin"
  done; done
done

# holdout: seed 99, 4 sizes x 3 spots (lzma, lz4, lzraven+murmur) = 12
for sz in 100 70000 500000 1500000; do
  mkdata "$sz" 99 "$WORK/h.bin"
  one "hold-$sz-1-lzma-sha" 1 lzma sha256 "$WORK/h.bin"
  one "hold-$sz-5-lz4-none" 5 lz4 none "$WORK/h.bin"
  one "hold-$sz-1-lzraven-murmur" 1 lzraven murmur64 "$WORK/h.bin"
done

# fresh: seed 1234, 4 sizes x 3 spots (lzfse, lzbitmap, lzraven+murmur) = 12
for sz in 500 90000 700000 2000000; do
  mkdata "$sz" 1234 "$WORK/f.bin"
  one "fresh-$sz-1-lzfse-sha" 1 lzfse sha256 "$WORK/f.bin"
  one "fresh-$sz-5-lzbitmap-none" 5 lzbitmap none "$WORK/f.bin"
  one "fresh-$sz-5-lzraven-murmur" 5 lzraven murmur64 "$WORK/f.bin"
done

# padded: seed 7, 4 sizes x 2 prof x 2 alg(zlib,lzraven) x sha256, default pad = 16
for sz in 1024 262144 1048577 3000000; do
  mkdata "$sz" 7 "$WORK/p.bin"
  for prof in 1 5; do for alg in zlib lzraven; do
    one "pad-$sz-$prof-$alg-sha" "$prof" "$alg" sha256 "$WORK/p.bin" default
  done; done
done

echo "PASS=$PASS FAIL=$FAIL"
[ "$FAIL" -eq 0 ] && [ "$PASS" -ge 168 ] && echo WIDE-GREEN || { [ "$PASS" -lt 168 ] && echo "FAIL pass-floor 168 (got $PASS, A24-15)"; [ "$FAIL" -ne 0 ] && echo WIDE-RED; } # A24-15 promised-168 floor asserted
