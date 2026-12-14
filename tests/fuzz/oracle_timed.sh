#!/bin/sh
# oracle_timed.sh -- fx27 C4: timed wrapper around the oracle adapter.
# tests/test_cli.sh points ORACLE here instead of harness/oracle-adapter.sh;
# every `sh "$ORACLE" ...` leg then runs under run_timed.py with
# ${ORACLE_TIMEOUT:-180}s (hang => rc124 => cell FAIL, never a stall).
set -u
HERE=$(cd "$(dirname "$0")" && pwd)
ROOT=$(cd "$HERE/../.." && pwd)
exec python3 "$HERE/run_timed.py" "${ORACLE_TIMEOUT:-180}" -- \
  sh "$ROOT/harness/oracle-adapter.sh" "$@"
