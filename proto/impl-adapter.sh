#!/bin/sh
# impl-adapter.sh — prototype backend for the harness CLI contract.
# DECODE via proto/aad.py (reference-only); everything else via oracle.
# Needed env: ZBM_DYLIB (lzbitmap block backend).
# Shared skeleton: _adapter.sh (ADAPTER_BACKEND=py).
set -eu
HERE=$(cd "$(dirname "$0")" && pwd)
ADAPTER_BACKEND=py ADAPTER_PROG=impl-adapter exec sh "$HERE/_adapter.sh" "$@"
