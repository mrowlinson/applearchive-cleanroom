#!/bin/sh
# oracle-adapter.sh — vendor backend for the harness CLI contract (see CLI-CONTRACT.md).
# Deterministic vendor wrapper over /usr/bin/aa + /usr/bin/aea (threads pinned
# -t/-wt 1 on decode paths; see PARENT-024/025 below). No battery logic here.
# Usage: oracle-adapter.sh <probe|aar-encode|aar-decode|aar-list|aea-encrypt|aea-decrypt|aea-id> [args]
set -eu

AA=${AA:-/usr/bin/aa}
AEA=${AEA:-/usr/bin/aea}

die() { echo "adapter: $*" >&2; exit 2; }
need_file() { [ -e "$1" ] || die "missing: $1"; }

cmd=${1:-}; shift || true

case "$cmd" in
  probe)
    echo "backend=oracle"
    echo "date_utc=$(date -u +%Y-%m-%dT%H:%M:%SZ)"
    echo "os=$(sw_vers -productVersion 2>/dev/null || echo unknown)"
    echo "arch=$(uname -m)"
    for t in "$AA" "$AEA"; do
      need_file "$t"
      echo "tool=$t sha256=$(shasum -a 256 "$t" | cut -d' ' -f1) bytes=$(stat -f%z "$t")"
    done
    ;;
  aar-encode)
    # adapter aar-encode --alg ALG [--block SIZE] [--threads N] SRCDIR OUT.aar
    alg=""; block=""; threads="1"
    while [ $# -gt 0 ]; do
      case "$1" in
        --alg) [ $# -ge 2 ] || die "--alg needs a value"; alg=$2; shift 2;;
        --block) [ $# -ge 2 ] || die "--block needs a value"; block=$2; shift 2;;
        --threads) [ $# -ge 2 ] || die "--threads needs a value"; threads=$2; shift 2;;
        --) shift; break;;
        -*) die "unknown flag: $1";;
        *) break;;
      esac
    done
    [ -n "$alg" ] || die "aar-encode needs --alg"
    [ $# -eq 2 ] || die "usage: aar-encode --alg ALG [--block S] [--threads N] SRCDIR OUT.aar"
    [ -d "$1" ] || die "srcdir not a dir: $1"
    _src=$1; _dst=$2
    set -- "$AA" archive -d "$_src" -a "$alg" -t "$threads"
    [ -n "$block" ] && set -- "$@" -b "$block"
    set -- "$@" -o "$_dst"
    exec "$@"
    ;;
  aar-decode)
    # adapter aar-decode IN.aar OUTDIR
    # PARENT-024 (a): always -t 1 (deterministic block-layer
    # error-path mirror target; default threading races failure
    # cosmetics machine-dependently).
    # PARENT-025: also -wt 1 (pins midchain flush-timing prefix
    # sizes at race-SET MAX; proven 16/16 + x10 per cell).
    [ $# -eq 2 ] || die "usage: aar-decode IN.aar OUTDIR"
    need_file "$1"
    mkdir -p "$2" || die "mkdir failed: $2" # A23-35 uniform die rc2
    exec "$AA" extract -t 1 -wt 1 -i "$1" -d "$2"
    ;;
  aar-list)
    # adapter aar-list IN.aar  (bytes-in, text-out)
    [ $# -eq 1 ] || die "usage: aar-list IN.aar"
    need_file "$1"
    exec "$AA" list -i "$1"
    ;;
  aea-encrypt)
    # adapter aea-encrypt --profile P [--alg A] [--block S] [--threads N]
    #   [--password PW | --password-file F | --key HEX | --key-value V |
    #    --key-file F | --recipient-pub F | --sign-priv F |
    #    --checksum C | --padding P | --auth-data F |
    #    --auth-data-key K | --auth-data-value V] IN OUT
    # IN/OUT may be - for stdio. Flags verified vs local `aea encrypt -h`.
    profile=""; alg=""; block=""; threads="1"; pass=""; pass_set=0; passfile=""; keyval=""; keyfile=""
    recip=""; signpriv=""; cksum=""; padding=""; authdata=""; authkey=""; authval=""
    while [ $# -gt 0 ]; do
      case "$1" in
        --profile) [ $# -ge 2 ] || die "--profile needs a value"; profile=$2; shift 2;;
        --alg) [ $# -ge 2 ] || die "--alg needs a value"; alg=$2; shift 2;;
        --block) [ $# -ge 2 ] || die "--block needs a value"; block=$2; shift 2;;
        --threads) [ $# -ge 2 ] || die "--threads needs a value"; threads=$2; shift 2;;
        --password) [ $# -ge 2 ] || die "--password needs a value"; pass=$2; pass_set=1; shift 2;;
        --password-file) [ $# -ge 2 ] || die "--password-file needs a value"; passfile=$2; shift 2;;
        --key) [ $# -ge 2 ] || die "--key needs a value"; keyval=$2; shift 2;;
        --key-value) [ $# -ge 2 ] || die "--key-value needs a value"; keyval=$2; shift 2;;
        --key-file) [ $# -ge 2 ] || die "--key-file needs a value"; keyfile=$2; shift 2;;
        --recipient-pub) [ $# -ge 2 ] || die "--recipient-pub needs a value"; recip=$2; shift 2;;
        --sign-priv) [ $# -ge 2 ] || die "--sign-priv needs a value"; signpriv=$2; shift 2;;
        --checksum) [ $# -ge 2 ] || die "--checksum needs a value"; cksum=$2; shift 2;;
        --padding) [ $# -ge 2 ] || die "--padding needs a value"; padding=$2; shift 2;;
        --auth-data) [ $# -ge 2 ] || die "--auth-data needs a value"; authdata=$2; shift 2;;
        --auth-data-key) [ $# -ge 2 ] || die "--auth-data-key needs a value"; authkey=$2; shift 2;;
        --auth-data-value) [ $# -ge 2 ] || die "--auth-data-value needs a value"; authval=$2; shift 2;;
        --) shift; break;;
        -*) die "unknown flag: $1";;
        *) break;;
      esac
    done
    [ -n "$profile" ] || die "aea-encrypt needs --profile"
    if [ -n "$pass" ] && [ -n "$passfile" ]; then die "--password and --password-file are mutually exclusive"; fi # A23-34
    [ "$pass_set" = 1 ] && [ -z "$pass" ] && die "--password needs a nonempty value" # A23-34 empty value fails closed
    [ $# -eq 2 ] || die "usage: aea-encrypt --profile P [opts] IN OUT"
    [ "$1" != "-" ] && need_file "$1"
    _in=$1; _out=$2
    set -- "$AEA" encrypt -profile "$profile" -t "$threads"
    [ -n "$alg" ] && set -- "$@" -a "$alg"
    [ -n "$block" ] && set -- "$@" -b "$block"
    [ -n "$cksum" ] && set -- "$@" -checksum "$cksum"
    [ -n "$padding" ] && set -- "$@" -padding "$padding"
    [ -n "$pass" ] && set -- "$@" -password-value "$pass"
    [ -n "$passfile" ] && set -- "$@" -password "$passfile"
    [ -n "$keyval" ] && set -- "$@" -key-value "$keyval"
    [ -n "$keyfile" ] && set -- "$@" -key "$keyfile"
    [ -n "$recip" ] && set -- "$@" -recipient-pub "$recip"
    [ -n "$signpriv" ] && set -- "$@" -sign-priv "$signpriv"
    [ -n "$authdata" ] && set -- "$@" -auth-data "$authdata"
    [ -n "$authkey" ] && set -- "$@" -auth-data-key "$authkey"
    [ -n "$authval" ] && set -- "$@" -auth-data-value "$authval"
    set -- "$@" -i "$_in" -o "$_out"
    exec "$@"
    ;;
  aea-decrypt)
    # adapter aea-decrypt [--password PW | --password-file F | --key HEX |
    #   --key-value V | --key-file F | --sign-pub F | --recipient-priv F |
    #   --range-offset N | --range-size M] IN OUT
    pass=""; pass_set=0; passfile=""; keyval=""; keyfile=""; signpub=""; recippriv=""
    rangeoff=""; rangesize=""
    while [ $# -gt 0 ]; do
      case "$1" in
        --password) [ $# -ge 2 ] || die "--password needs a value"; pass=$2; pass_set=1; shift 2;;
        --password-file) [ $# -ge 2 ] || die "--password-file needs a value"; passfile=$2; shift 2;;
        --key) [ $# -ge 2 ] || die "--key needs a value"; keyval=$2; shift 2;;
        --key-value) [ $# -ge 2 ] || die "--key-value needs a value"; keyval=$2; shift 2;;
        --key-file) [ $# -ge 2 ] || die "--key-file needs a value"; keyfile=$2; shift 2;;
        --sign-pub) [ $# -ge 2 ] || die "--sign-pub needs a value"; signpub=$2; shift 2;;
        --recipient-priv) [ $# -ge 2 ] || die "--recipient-priv needs a value"; recippriv=$2; shift 2;;
        --range-offset) [ $# -ge 2 ] || die "--range-offset needs a value"; rangeoff=$2; shift 2;;
        --range-size) [ $# -ge 2 ] || die "--range-size needs a value"; rangesize=$2; shift 2;;
        --) shift; break;;
        -*) die "unknown flag: $1";;
        *) break;;
      esac
    done
    [ $# -eq 2 ] || die "usage: aea-decrypt [--password PW|--key HEX] IN OUT"
    [ "$pass_set" = 1 ] && [ -z "$pass" ] && die "--password needs a nonempty value" # A23-34
    [ "$1" != "-" ] && need_file "$1"
    _in=$1; _out=$2
    set -- "$AEA" decrypt
    [ -n "$pass" ] && set -- "$@" -password-value "$pass"
    [ -n "$passfile" ] && set -- "$@" -password "$passfile"
    [ -n "$keyval" ] && set -- "$@" -key-value "$keyval"
    [ -n "$keyfile" ] && set -- "$@" -key "$keyfile"
    [ -n "$signpub" ] && set -- "$@" -sign-pub "$signpub"
    [ -n "$recippriv" ] && set -- "$@" -recipient-priv "$recippriv"
    [ -n "$rangeoff" ] && set -- "$@" -range-offset "$rangeoff"
    [ -n "$rangesize" ] && set -- "$@" -range-size "$rangesize"
    set -- "$@" -i "$_in" -o "$_out"
    exec "$@"
    ;;
  aea-id)
    [ $# -eq 1 ] || die "usage: aea-id IN"
    if [ "$1" = "-" ]; then
      # contract spool shape: stdin via $TMPDIR temp file (not an oracle argv)
      : "${TMPDIR:?aea-id - needs TMPDIR}"
      _t=$(mktemp "$TMPDIR/aea-id.XXXXXX") || die "mktemp failed"
      cat > "$_t" || { rm -f "$_t"; die "spool failed"; }
      _rc=0; "$AEA" id -i "$_t" || _rc=$?; rm -f "$_t"; exit "$_rc" # A23-32 set -e safe, spool always removed
    fi
    need_file "$1"
    exec "$AEA" id -i "$1"
    ;;
  ""|-h|--help|help)
    sed -n '2,4p' "$0"
    echo "commands: probe aar-encode aar-decode aar-list aea-encrypt aea-decrypt aea-id"
    echo "aar-encode: --alg A [--block S] [--threads N] SRCDIR OUT | aar-decode: IN OUTDIR | aar-list: IN"
    echo "aea-encrypt: --profile P [--alg A] [--block S] [--threads N] [--password PW|--password-file F|--key HEX|--key-value V|--key-file F|--recipient-pub F|--sign-priv F|--checksum C|--padding P|--auth-data F|--auth-data-key K|--auth-data-value V] IN OUT"
    echo "aea-decrypt: [--password PW|--password-file F|--key HEX|--key-value V|--key-file F|--sign-pub F|--recipient-priv F|--range-offset N|--range-size M] IN OUT | aea-id: IN" # A23-36 full flag usage
    ;;
  *)
    die "unknown command: $cmd"
    ;;
esac
