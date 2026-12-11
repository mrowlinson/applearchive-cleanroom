#!/bin/sh
# _adapter.sh — shared skeleton for c-adapter.sh and impl-adapter.sh.
# Wrappers set ADAPTER_BACKEND (c|py) and ADAPTER_PROG (die/help prefix),
# then exec this file. aar-decode backend: c = $AAD_BIN binary (default:
# WS build output); py = python3 proto/aad.py. Every other subcommand
# passes through to the ORACLE adapter (oracle bytes execute here —
# never mistake these shims for impl coverage).
set -eu
HERE=$(cd "$(dirname "$0")" && pwd)
ORACLE=$HERE/../harness/oracle-adapter.sh
prog=${ADAPTER_PROG:-adapter}
die() { echo "$prog: $*" >&2; exit 2; }
cmd=${1:-}; shift || true
case "$cmd" in
  aar-decode)
    [ $# -eq 2 ] || die "usage: aar-decode IN.aar OUTDIR"
    [ -e "$1" ] || die "missing: $1"
    if [ "${ADAPTER_BACKEND:-}" = "c" ]; then
      AAD=${AAD_BIN:-/Volumes/NVME/applearchive-cleanroom-ws/build/decode-writer/aad}
      [ -x "$AAD" ] || die "missing binary: $AAD (build via make)"
      mkdir -p "$2"
      exec "$AAD" "$1" "$2"
    fi
    mkdir -p "$2"
    exec python3 "$HERE/aad.py" "$1" "$2"
    ;;
  probe|aar-encode|aar-list|aea-encrypt|aea-decrypt|aea-id)
    exec sh "$ORACLE" "$cmd" "$@"
    ;;
  ""|-h|--help|help)
    [ "${ADAPTER_BACKEND:-}" = "py" ] || die "unknown command: $cmd"
    echo "$prog: aar-decode=proto, rest=oracle"
    ;;
  *)
    die "unknown command: $cmd"
    ;;
esac
