#!/bin/sh
# tests/test_lzma.sh [workdir] — oracle-vs-impl byte compare, lzma path.
# exit 0 all green / 1 any FAIL.
set -u
: "${TMPDIR:?must set TMPDIR to NVME scratch (never /tmp)}"
HERE=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
ROOT=$(CDPATH= cd -- "$HERE/.." && pwd)
W=${1:-$(mktemp -d "$TMPDIR/lzma.XXXXXX")}
ORACLE=${ORACLE:-/usr/bin/aa}
_IMP=${ENC_BIN:-python3 "$ROOT/src/encode.py"}
fail=0
. "$HERE/lib-cell.sh"
CELL_ALG=lzma
mkdir -p "$W/in/z1"; python3 -c "import sys;open(sys.argv[1],'wb').write(b'ABCD'*3000)" "$W/in/z1/p"; fix "$W/in/z1"
mkdir -p "$W/in/r1"; python3 -c "import random,sys;random.seed(9);open(sys.argv[1],'wb').write(bytes(random.randrange(256) for _ in range(3000)))" "$W/in/r1/p"; fix "$W/in/r1"
mkdir -p "$W/in/mb"; python3 -c "import sys;open(sys.argv[1],'wb').write(b'\xAB'*5000000)" "$W/in/mb/p"; fix "$W/in/mb"
mkdir -p "$W/in/mix"; python3 -c "import random,sys;random.seed(3);open(sys.argv[1],'wb').write(bytes(random.randrange(256) for _ in range(1048576))+b'\x00'*600000)" "$W/in/mix/p"; fix "$W/in/mix"
cell z1 ""
cell r1 ""
cell mb 1m
cell mix 1m
# razor pair: same 4000B payload (seed 21), zeros-run flips the 15/16 verdict.
# rzs (310 zeros): 16c-15u=+15 STORED; rzc (320 zeros): -135 COMPRESSED.
mkdir -p "$W/in/rzs" "$W/in/rzc"
python3 -c "import random,sys;random.seed(21);open(sys.argv[1],'wb').write(bytes(random.randrange(256) for _ in range(4000))+b'\x00'*310)" "$W/in/rzs/n"; fix "$W/in/rzs"
python3 -c "import random,sys;random.seed(21);open(sys.argv[1],'wb').write(bytes(random.randrange(256) for _ in range(4000))+b'\x00'*320)" "$W/in/rzc/n"; fix "$W/in/rzc"
cell rzs ""
cell rzc ""
[ $fail -eq 0 ] && echo LZMA-GREEN || echo LZMA-RED
exit $fail
