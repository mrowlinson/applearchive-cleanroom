# lib-cell.sh -- shared oracle-vs-impl cell + freeze helpers, sourced via $HERE.
# Caller sets: W, ORACLE, _IMP (multi-word impl command, splitting intentional),
# fail counter. Optional: CELL_ALG (default alg), CELL_SUFFIX (default .<alg>),
# CELL_ROUNDTRIP=0 (default 1), CELL_MODE=pin, CELL_REFUSE_MARKER (pin mode).
fix() { # $1=dir [touch args...] default: -d '2001-02-03 04:05:06'
  _fd=$1; shift
  if [ $# -eq 0 ]; then set -- -d '2001-02-03 04:05:06'; fi
  if find "$_fd" -exec touch "$@" {} + && find "$_fd" -type l -exec touch -h "$@" {} +; then
    return 0
  fi
  echo "FAIL freeze $_fd" >&2; FAIL=1; fail=1; return 1
}
cell() { # $1=name $2=block|"" [$3=alg]
  _cn=$1; _cb=${2:-}; _ca=${3:-${CELL_ALG:?lib-cell: set CELL_ALG}}
  case ${CELL_SUFFIX+x} in x) _cs=$CELL_SUFFIX;; *) _cs=".$_ca";; esac
  _ce=$W/$_cn$_cs.err; _exp=$W/$_cn$_cs.expect.aar; _got=$W/$_cn$_cs.got.aar
  if [ -n "$_cb" ]; then set -- -b "$_cb"; else set --; fi
  "$ORACLE" archive -a "$_ca" -t 1 "$@" -d "$W/in/$_cn" -o "$_exp" 2>"$_ce"; _rc=$?
  if [ "$_rc" -ne 0 ]; then echo "FAIL $_cn$_cs oracle-exit=$_rc"; FAIL=1; fail=1; return; fi
  if [ -n "$_cb" ]; then set -- --block "$_cb"; else set --; fi
  # shellcheck disable=SC2086
  $_IMP "$W/in/$_cn" "$_got" --alg "$_ca" "$@" 2>>"$_ce"; _rc=$?
  if [ "$_rc" -ne 0 ]; then
    if [ "${CELL_MODE:-echo}" = pin ] && [ -n "${CELL_REFUSE_MARKER:-}" ] && grep -q "$CELL_REFUSE_MARKER" "$_ce" 2>/dev/null; then
      chk "$_cn$_cs" refuse "refused" "$(sz "$_exp")"; return
    fi
    echo "FAIL $_cn$_cs impl-exit=$_rc"; FAIL=1; fail=1; return
  fi
  if cmp -s "$_exp" "$_got"; then
    if [ "${CELL_MODE:-echo}" = pin ]; then
      chk "$_cn$_cs" sha "$(sha "$_got")" "$(sz "$_got")"
    else
      echo "PASS $_cn$_cs bytes=$(stat -f %z "$_got") sha=$(shasum -a 256 "$_got" | cut -d' ' -f1)"
    fi
  else
    echo "FAIL $_cn$_cs expect=$(stat -f %z "$_exp") got=$(stat -f %z "$_got")"
    cmp "$_exp" "$_got" | head -n 3
    FAIL=1; fail=1
  fi
  case ${CELL_ROUNDTRIP:-1} in
    1) rm -rf "$W/rt/$_cn$_cs"; mkdir -p "$W/rt/$_cn$_cs"
       "$ORACLE" extract -i "$_got" -d "$W/rt/$_cn$_cs" 2>>"$_ce"; _rc=$?
       if [ "$_rc" -ne 0 ]; then echo "FAIL $_cn$_cs roundtrip-exit=$_rc"; FAIL=1; fail=1; fi;;
  esac
}
