#!/bin/sh
# tests/test_pbze.sh [workdir] — oracle-vs-impl byte compare, lzfse path.
# exit 0 all green / 1 any FAIL.
set -u
: "${TMPDIR:?must set TMPDIR to NVME scratch (never /tmp)}"
HERE=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
ROOT=$(CDPATH= cd -- "$HERE/.." && pwd)
W=${1:-$(mktemp -d "$TMPDIR/pbze.XXXXXX")}
ORACLE=${ORACLE:-/usr/bin/aa}
_IMP=${ENC_BIN:-python3 "$ROOT/src/encode.py"}
fail=0
. "$HERE/lib-cell.sh"
CELL_ALG=lzfse
mkdir -p "$W/in/z1"; python3 -c "import sys;open(sys.argv[1],'wb').write(b'ABCD'*3000)" "$W/in/z1/p"; fix "$W/in/z1"
mkdir -p "$W/in/r1"; python3 -c "import random,sys;random.seed(9);open(sys.argv[1],'wb').write(bytes(random.randrange(256) for _ in range(3000)))" "$W/in/r1/p"; fix "$W/in/r1"
mkdir -p "$W/in/mb"; python3 -c "import sys;open(sys.argv[1],'wb').write(b'\xAB'*5000000)" "$W/in/mb/p"; fix "$W/in/mb"
mkdir -p "$W/in/mix"; python3 -c "import random,sys;random.seed(3);open(sys.argv[1],'wb').write(bytes(random.randrange(256) for _ in range(1048576))+b'\x00'*600000)" "$W/in/mix/p"; fix "$W/in/mix"
cell z1 ""
cell r1 ""
cell mb 1m
cell mix 1m
cell z1 "" zlib
cell r1 "" zlib
cell mb 1m zlib
cell mix 1m zlib
# razor pair (FLAG-CLEARED ask): same 700B payload (seed 7), name len flips
# the 15/16 verdict. rzs: 16c-15u=+5 STORED; rzc: -8 COMPRESSED.
mkdir -p "$W/in/rzs" "$W/in/rzc"
python3 -c "import random,sys;random.seed(7);open(sys.argv[1],'wb').write(bytes(random.randrange(256) for _ in range(700)))" "$W/in/rzs/n"; fix "$W/in/rzs"
python3 -c "import random,sys;random.seed(7);open(sys.argv[1],'wb').write(bytes(random.randrange(256) for _ in range(700)))" "$W/in/rzc/nnnn"; fix "$W/in/rzc"
cell rzs ""
cell rzc ""
[ $fail -eq 0 ] && echo PBZE-GREEN || echo PBZE-RED
exit $fail
