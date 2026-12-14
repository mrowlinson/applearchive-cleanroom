#!/usr/bin/env python3
"""run_timed.py SECONDS -- CMD... : run CMD with a wall-clock bound.

Portable macOS timeout (no GNU timeout(1)): on expiry the whole child
process group is SIGKILLed, a `run_timed: TIMEOUT` line goes to stderr
and the exit status is 124 (distinct from any harness/oracle rc).
Otherwise the child's exit status is propagated (signal deaths map to
128+signum, shell-style). Stdout/stderr are inherited untouched.
Used by run-smoke.sh/run-mac.sh (fx27 C3 hang gate) and by
tests/test_cli.sh oracle legs (fx27 C4, 180s default there).
"""
import os
import signal
import subprocess
import sys


def main(argv):
    if len(argv) < 4 or argv[2] != "--":
        print("usage: run_timed.py SECONDS -- CMD...", file=sys.stderr)
        return 2
    try:
        secs = float(argv[1])
    except ValueError:
        print(f"run_timed: bad SECONDS {argv[1]!r}", file=sys.stderr)
        return 2
    cmd = argv[3:]
    try:
        proc = subprocess.Popen(cmd, start_new_session=True)
    except OSError as e:
        print(f"run_timed: cannot exec {cmd[0]!r}: {e}", file=sys.stderr)
        return 2
    try:
        rc = proc.wait(timeout=secs)
    except subprocess.TimeoutExpired:
        try:
            os.killpg(proc.pid, signal.SIGKILL)
        except (ProcessLookupError, PermissionError):
            pass
        proc.wait()
        print(f"run_timed: TIMEOUT after {argv[1]}s: {' '.join(cmd)}",
              file=sys.stderr, flush=True)
        return 124
    return 128 - rc if rc < 0 else rc


if __name__ == "__main__":
    sys.exit(main(sys.argv))
