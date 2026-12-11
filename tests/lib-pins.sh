# lib-pins.sh -- shared pin helpers, sourced via $HERE (never cwd-relative).
# Caller sets before sourcing: PINS, GEN, OS, BE (csv backend field).
# Optional: PINLIB_NO_RECORD=1 (read-only chk), CELLS counter var (test_rgram).
pin_get() { grep "^$1," "$PINS" | head -1 | cut -d, -f3; }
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
    if [ "$3" = "$exp" ]; then echo "PASS $1"; else echo "FAIL $1: got $3 want $exp"; FAIL=1; fail=1; fi
  fi
}
sha() { shasum -a 256 "$1" | cut -d' ' -f1; }
sz() { wc -c < "$1" | tr -d ' '; }
