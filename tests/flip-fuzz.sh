#!/bin/sh
# flip-fuzz.sh — oracle-vs-C exit-class + tree differential, 200 seeded flips.
# Usage: tests/flip-fuzz.sh [workdir]; default mktemp under $TMPDIR (fuzz-wrap).
# Exit 0 all green / 1 any FAIL / 2 harness error.
# Thin wrapper: shared driver is tests/fuzz-wrap.sh (mode orac, seed 49420).
HERE=$(cd "$(dirname "$0")" && pwd)
exec sh "$HERE/fuzz-wrap.sh" orac 200 49420 "$@"
