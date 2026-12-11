#!/bin/sh
# tests/test_lz4_full.sh [workdir] [seedoff] — lz4 FULL census (oracle-vs-impl).
# CENSUS, not gate: exit 1 iff BAD>0 or OK==0 (A24-21 census-trap closed); prints OK/BAD counts + BAD list.
# seedoff 0=FULL, 1000=holdout, 2000=fresh. A24-20 STYLE: z/c/p8 pattern cells ignore seed index by construction (deterministic bodies); only r*/mix/rz cells consume the seed, so header "disjoint" applies to random cells only.
set -u
: "${TMPDIR:?must set TMPDIR to NVME scratch (never /tmp)}"
HERE=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
ROOT=$(CDPATH= cd -- "$HERE/.." && pwd)
W=${1:-$(mktemp -d "$TMPDIR/lz4full.XXXXXX")}
SO=${2:-0}
ORACLE=${ORACLE:-/usr/bin/aa}
_IMP=${ENC_BIN:-python3 "$ROOT/src/encode.py"}
ok=0; bad=0; badlist=""
. "$HERE/lib-cell.sh"
gen() { # $1=name $2=pycode(body bytes) $3=seed-index
  mkdir -p "$W/in/$1"
  python3 -c "import random,sys;random.seed(int(sys.argv[2])+int(sys.argv[3]));open(sys.argv[1],'wb').write(eval(sys.argv[4]))" "$W/in/$1/n" "$SO" "$3" "$2" || { bad=$((bad+1)); badlist="$badlist $1(gen)"; fix "$W/in/$1"; return; } # A24-19 gen rc counted
  fix "$W/in/$1"
  rm -f "$W/$1.expect.aar" "$W/$1.got.aar" # A24-19 no stale cmp
  if ! "$ORACLE" archive -a lz4 -t 1 -d "$W/in/$1" -o "$W/$1.expect.aar" 2>/dev/null; then bad=$((bad+1)); badlist="$badlist $1(oracle)"; return; fi
  if ! $_IMP "$W/in/$1" "$W/$1.got.aar" --alg lz4 2>/dev/null; then bad=$((bad+1)); badlist="$badlist $1(impl)"; return; fi
  if cmp -s "$W/$1.expect.aar" "$W/$1.got.aar"; then ok=$((ok+1));
  else bad=$((bad+1)); badlist="$badlist $1"; fi
}
SZ="0 1 10 100 1000 4096 16384 65535 65536 65537 100000 131071 131072 262144"
i=0
for s in $SZ; do
  i=$((i+1))
  gen "z$s" "b'\x00'*$s" $i
  i=$((i+1))
  gen "c$s" "b'\xAB'*$s" $i
  i=$((i+1))
  gen "r$s" "bytes(random.randrange(256) for _ in range($s))" $i
  i=$((i+1))
  gen "p8_$s" "(b'abcdefgh'*$((s/8+1)))[:$s]" $i
done
i=$((i+1)); gen "mix1m" "bytes(random.randrange(256) for _ in range(524288))+b'\x00'*524288" $i
i=$((i+1)); gen "mix2m" "b'\x7f'*1048576+bytes(random.randrange(256) for _ in range(1048576))" $i
i=$((i+1)); gen "txt100k" "(b'the quick brown fox jumps over the lazy dog. '*2500)[:100000]" $i
i=$((i+1)); gen "rz70k" "bytes(random.randrange(256) for _ in range(69632))+b'\x00'*370" $i
echo "FULL-CENSUS seedoff=$SO OK=$ok BAD=$bad"
echo "BADLIST:$badlist"
[ "$bad" -eq 0 ] && [ "$ok" -gt 0 ] && exit 0 || exit 1 # A24-21 BAD>0/OK=0 census trap closed
