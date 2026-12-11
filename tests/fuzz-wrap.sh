#!/bin/sh
# fuzz-wrap.sh <mode> <n> <seed> [workdir] — shared flip-fuzz driver (CL-11).
# mode: orac (oracle-vs-C, flip-fuzz.sh) | proto (C-vs-proto, c-vs-proto.sh).
set -eu
: "${TMPDIR:?must set TMPDIR to NVME scratch (never /tmp)}"
HERE=$(cd "$(dirname "$0")" && pwd)
ROOT=$(cd "$HERE/.." && pwd)
MODE=${1:?usage: fuzz-wrap.sh <orac|proto> <n> <seed> [workdir]}
N=${2:?usage: fuzz-wrap.sh <orac|proto> <n> <seed> [workdir]}
SEED=${3:?usage: fuzz-wrap.sh <orac|proto> <n> <seed> [workdir]}
WORK=${4:-$(mktemp -d "$TMPDIR/fuzz-wrap.XXXXXX")}
die() { echo "HARNESS-ERROR $*" >&2; exit 2; }
mkdir -p "$WORK"
make -C "$ROOT" OUTDIR="$WORK/build" >"$WORK/build.log" 2>&1 || { tail -20 "$WORK/build.log" | sed 's/^/  /' >&2; die "make failed"; }
if [ "$MODE" = proto ]; then
  ZBM_WS=${ZBM_WS:-/Volumes/NVME/applearchive-cleanroom-ws/build/decode-writer/libzbm.dylib}
  if [ -z "${ZBM_DYLIB:-}" ] && [ -f "$ZBM_WS" ]; then ZBM_DYLIB=$ZBM_WS; export ZBM_DYLIB; fi
fi
{ echo '#!/bin/sh'; echo "exec \"$WORK/build/aae-cli\" aar-decode \"\$@\""; } > "$WORK/aad-bin" && chmod +x "$WORK/aad-bin"
AAD_BIN="$WORK/aad-bin" python3 "$HERE/fuzz.py" "$MODE" "$N" "$SEED" "$WORK/cases"
