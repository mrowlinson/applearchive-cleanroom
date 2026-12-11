# lib-pins.sh -- shared pin helpers, sourced via $HERE (never cwd-relative).
# Caller sets before sourcing: PINS, GEN, OS, BE (csv backend field).
# Optional: PINLIB_NO_RECORD=1 (read-only chk), CELLS counter var (test_rgram).
pin_get() { awk -F, -v k="$1" '$1==k && $1!~/^#/ {print $3; exit}' "$PINS"; } # A24-60 fixed-string name match (no regex)
pin_bytes() { awk -F, -v k="$1" '$1==k && $1!~/^#/ {print $4; exit}' "$PINS"; }
chk() { # name check val [bytes]
  case ${CELLS+x} in x) CELLS=$((CELLS+1));; esac
  if [ -z "${PINLIB_NO_RECORD:-}" ] && [ -n "${RECORD:-}" ]; then
    echo "$1,$2,$3,${4:-0},$GEN,$OS,$BE" >> "$PINS.new"
    echo "REC $1=$3"
  else
    case ${PINLIB_NO_RECORD:-} in
      '') [ -f "$PINS" ] || { echo "missing $PINS (RECORD=1 first)" >&2; exit 2; };;
    esac
    exp=$(pin_get "$1")
    if [ -z "$exp" ]; then echo "FAIL $1: got $3 want <missing-pin>"; FAIL=1; fail=1; return; fi # B6-1/A24-62
    if [ -n "${4:-}" ]; then expb=$(pin_bytes "$1"); if [ "$4" != "$expb" ]; then echo "FAIL $1: bytes got $4 want $expb"; FAIL=1; fail=1; return; fi; fi # A24-61
    if [ "$3" = "$exp" ]; then echo "PASS $1"; else echo "FAIL $1: got $3 want $exp"; FAIL=1; fail=1; fi
  fi
}
sha() { [ -n "${1:-}" ] && [ -f "$1" ] && shasum -a 256 "$1" | cut -d' ' -f1; } # B6-1 empty/missing -> empty (chk fails closed)
sz() { wc -c < "$1" | tr -d ' '; }
