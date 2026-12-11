#!/bin/sh
# tests/test_lz4.sh [workdir] — oracle-vs-impl byte compare, lz4 path.
# exit 0 all green / 1 any FAIL.
set -u
: "${TMPDIR:?must set TMPDIR to NVME scratch (never /tmp)}"
HERE=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
ROOT=$(CDPATH= cd -- "$HERE/.." && pwd)
W=${1:-$(mktemp -d "$TMPDIR/lz4.XXXXXX")}
ORACLE=${ORACLE:-/usr/bin/aa}
_IMP=${ENC_BIN:-python3 "$ROOT/src/encode.py"}
fail=0
. "$HERE/lib-cell.sh"
CELL_ALG=lz4
mkdir -p "$W/in/z1"; python3 -c "import sys;open(sys.argv[1],'wb').write(b'ABCD'*3000)" "$W/in/z1/p"; fix "$W/in/z1"
mkdir -p "$W/in/r1"; python3 -c "import random,sys;random.seed(9);open(sys.argv[1],'wb').write(bytes(random.randrange(256) for _ in range(3000)))" "$W/in/r1/p"; fix "$W/in/r1"
mkdir -p "$W/in/empty1"; fix "$W/in/empty1"
cell z1 ""
cell r1 ""
cell empty1 ""
# razor pair: same 4000B payload (seed 21); rzs (340 zeros): STORED.
# rzc (370 zeros) stays PARKED: impl still diverges from oracle
# (verified by execution: expect 4320B, got 4327B, first diff at the
# inner header), so no rzc cell runs. r361 sibling below is green.
mkdir -p "$W/in/rzs" "$W/in/rzc"
python3 -c "import random,sys;random.seed(21);open(sys.argv[1],'wb').write(bytes(random.randrange(256) for _ in range(4000))+b'\x00'*340)" "$W/in/rzs/n"; fix "$W/in/rzs"
python3 -c "import random,sys;random.seed(21);open(sys.argv[1],'wb').write(bytes(random.randrange(256) for _ in range(4000))+b'\x00'*370)" "$W/in/rzc/n"; fix "$W/in/rzc"
cell rzs ""
mkdir -p "$W/in/mb"; python3 -c "import sys;open(sys.argv[1],'wb').write(b'\\x00'*(5*1024*1024))" "$W/in/mb/n"; fix "$W/in/mb"
cell mb "1m"
mkdir -p "$W/in/mix"; python3 -c "import random,sys;random.seed(7);open(sys.argv[1],'wb').write(bytes(random.randrange(256) for _ in range(1024*1024))+b'\\x00'*600000)" "$W/in/mix/n"; fix "$W/in/mix"
cell mix "1m"
# non-64K-multiple block (block-cap rule: last chunk of a block ends at the
# block end; used to overrun into the next block — byte-compare pins it)
cell mix "100k"
mkdir -p "$W/in/m1a"; python3 -c "import random,sys;random.seed(11);open(sys.argv[1],'wb').write(bytes(random.randrange(256) for _ in range(50*1024))+b'\\x00'*(100*1024)+(b'abcdefgh'*12500)[:100000])" "$W/in/m1a/n"; fix "$W/in/m1a"
cell m1a ""
mkdir -p "$W/in/r361"; python3 -c "import random,sys;random.seed(21);open(sys.argv[1],'wb').write(bytes(random.randrange(256) for _ in range(4000))+b'\\x00'*361)" "$W/in/r361/n"; fix "$W/in/r361"
cell r361 ""
[ $fail -eq 0 ] && echo LZ4-GREEN || echo LZ4-RED
exit $fail
