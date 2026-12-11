#!/bin/sh
# c-adapter.sh — LEGACY C-decode shim (decode-writer era).
# SCOPE: aar-decode only via $AAD_BIN (default: WS build output); every
# other subcommand passes through to the ORACLE adapter (oracle bytes
# execute here — never mistake this shim for impl coverage). The shipped
# impl path is the unified CLI ./build/aae-cli (all commands, no oracle).
# Shared skeleton: _adapter.sh (ADAPTER_BACKEND=c).
set -eu
HERE=$(cd "$(dirname "$0")" && pwd)
ADAPTER_BACKEND=c ADAPTER_PROG=c-adapter exec sh "$HERE/_adapter.sh" "$@"
