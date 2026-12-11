#!/bin/sh
# harness/impl-adapter.sh — LEGACY encode-side shim (writer1 race era).
# SCOPE: aar-encode for all 7 algs (raw|lzfse|zlib|lzma|lz4|lzraven|lzbitmap)
# via src/encode.py; every other subcommand passes through to the ORACLE
# adapter (oracle bytes execute
# here — never mistake this shim for impl coverage). The shipped impl
# path is the unified CLI: src/aae-cli (Python reference) and
# ./build/aae-cli (C binary), exercised directly by tests/test_cli.sh.
# Same CLI contract as oracle-adapter.sh.
set -u
HERE=$(CDPATH= cd -- "$(dirname -- "$0")" && pwd)
ORACLE=$HERE/oracle-adapter.sh
ENC=$HERE/../src/encode.py
[ -f "$ORACLE" ] || { echo "impl-adapter: oracle adapter missing: $ORACLE" >&2; exit 2; } # A23-42
cmd=${1:-}; shift || true
case "$cmd" in
  -h|--help|help)
    echo "backend=encimpl(writer1)"; echo "impl=$ENC"
    echo "usage: impl-adapter probe|aar-encode|aar-decode|aar-list|aea-encrypt|aea-decrypt|aea-id ..."
    echo "note: non-aar-encode subcommands pass through to the oracle adapter (oracle bytes), never impl coverage (A23-37)"
    ;;
  probe)
    echo "backend=encimpl(writer1)" # A23-40 single backend line
    echo "impl=$ENC"
    python3 -c "import sys; print('python=%s' % sys.version.split()[0])"
    sh "$ORACLE" probe
    ;;
  aar-encode)
    [ -f "$ENC" ] || { echo "impl-adapter: encoder missing: $ENC" >&2; exit 2; } # A23-42
    # A23-38/41: alg defaults raw here; encode.py default threads=1 coincides
    # with the oracle-pinned -t 1, so unset --threads forwards nothing.
    # A23-39: the historic $#>2 loop silently mis-parsed the bare 2-arg case
    # into encode.py usage; the exact $#==2 check below now fails closed.
    alg=raw; block=""; threads=""
    while [ $# -gt 2 ]; do
      case "$1" in
        --alg) alg=$2; shift 2;;
        --block) block=$2; shift 2;;
        --threads) threads=$2; shift 2;;
        *) echo "impl-adapter: bad flag $1" >&2; exit 2;;
      esac
    done
    [ $# -eq 2 ] || { echo "usage: impl-adapter aar-encode [--alg A] [--block S] [--threads N] SRCDIR OUT" >&2; exit 2; }
    _src=$1; _dst=$2
    set -- python3 "$ENC" "$_src" "$_dst" --alg "$alg"
    [ -n "$block" ] && set -- "$@" --block "$block"
    [ -n "$threads" ] && set -- "$@" --threads "$threads"
    exec "$@" 
    ;;
  aar-decode|aar-list|aea-encrypt|aea-decrypt|aea-id)
    exec sh "$ORACLE" "$cmd" "$@"
    ;;
  *) echo "usage: impl-adapter probe|aar-encode|aar-decode|aar-list|aea-encrypt|aea-decrypt|aea-id ..." >&2; exit 2;;
esac
