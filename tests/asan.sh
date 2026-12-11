#!/bin/sh
# asan.sh — ASan/UBSan build decodes all fixtures with exit parity vs plain build, zero sanitizer reports.
# Usage: tests/asan.sh [workdir]; default WS asanleg.XXXXXX.
# Exit 0 all green / 1 any FAIL / 2 harness error.
set -eu
HERE=$(cd "$(dirname "$0")" && pwd)
ROOT=$(cd "$HERE/.." && pwd)
: "${TMPDIR:?must set TMPDIR to NVME scratch (never /tmp)}"
WORK=${1:-$(mktemp -d "$TMPDIR/asanleg.XXXXXX")}
die() { echo "HARNESS-ERROR $*" >&2; exit 2; }
command -v cc >/dev/null || die "no cc"
make -C "$ROOT" OUTDIR="$WORK/plain" >"$WORK/plain-build.log" 2>&1 || { tail -20 "$WORK/plain-build.log" | sed 's/^/  /' >&2; die "plain make failed"; }
make -C "$ROOT" OUTDIR="$WORK/asan" CFLAGS="-O1 -g -Wall -fsanitize=address,undefined -fno-omit-frame-pointer" >"$WORK/asan-build.log" 2>&1 || { tail -20 "$WORK/asan-build.log" | sed 's/^/  /' >&2; die "asan make failed"; }
V=$ROOT/vectors/selfgen/aar
PASS=0; FAILN=0; N=0
for f in "$V"/*.aar; do
  [ -e "$f" ] || continue
  N=$((N+1))
  base=$(basename "$f")
  rm -rf "$WORK/p" "$WORK/a"; mkdir -p "$WORK/p" "$WORK/a"
  set +e
  "$WORK/plain/aae-cli" aar-decode "$f" "$WORK/p" >/dev/null 2>&1; rc0=$?
  "$WORK/asan/aae-cli" aar-decode "$f" "$WORK/a" >"$WORK/asan.log" 2>&1; rc1=$?
  set -e
  rep=$(grep -cE "Sanitizer|runtime error|SUMMARY" "$WORK/asan.log" 2>/dev/null || true)
  if [ "$rc0" != "$rc1" ]; then echo "FAIL asan-$base exit $rc0 vs $rc1"; FAILN=$((FAILN+1));
  elif [ "$rep" != "0" ]; then echo "FAIL asan-$base $rep report lines"; FAILN=$((FAILN+1));
  else echo "PASS asan-$base rc=$rc1"; PASS=$((PASS+1)); fi
done
[ "$N" -gt 0 ] || die "no .aar fixtures in $V"
echo "asan: $PASS pass $FAILN fail"
[ "$FAILN" -eq 0 ]
