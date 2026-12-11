#!/bin/sh
# sweep-setdiff.sh — verdict by setdiff vs base run (full keys), never eyeball.
# Usage: tests/sweep-setdiff.sh base.tsv new.tsv; exit 0 empty / 1 nonempty / 2 harness error.
# Scratch: mktemp under $TMPDIR (never beside the base file, never repo tmp/).
set -u
: "${TMPDIR:?must set TMPDIR to NVME scratch (never /tmp)}"
[ $# -eq 2 ] || { echo "usage: $0 base.tsv new.tsv" >&2; exit 2; }
[ -f "$1" ] && [ -f "$2" ] || { echo "SETDIFF-ERROR missing file" >&2; exit 2; }
echo "== base provenance =="; grep '^#' "$1" || true
echo "== new provenance =="; grep '^#' "$2" || true
SCR=$(mktemp -d "$TMPDIR/sweep-sd.XXXXXX") || exit 2
trap 'rm -rf "$SCR"' EXIT
grep -v '^#' "$1" | sort > "$SCR/base"; grep -v '^#' "$2" | sort > "$SCR/new"
if cmp -s "$SCR/base" "$SCR/new"; then echo "SETDIFF-EMPTY"; exit 0; fi
echo "SETDIFF-NONEMPTY:"; diff "$SCR/base" "$SCR/new" || true; exit 1
