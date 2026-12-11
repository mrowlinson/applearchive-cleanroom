#!/bin/sh
# c-vs-proto.sh — C-vs-proto exit-class + tree differential, 150 seeded flips.
# Usage: tests/c-vs-proto.sh [workdir]; default mktemp under $TMPDIR (fuzz-wrap).
# Exit 0 all green / 1 any FAIL / 2 harness error.
# Thin wrapper: shared driver is tests/fuzz-wrap.sh (mode proto, seed 40608;
# proto mode also applies the ZBM_DYLIB default there).
HERE=$(cd "$(dirname "$0")" && pwd)
exec sh "$HERE/fuzz-wrap.sh" proto 150 40608 "$@"
