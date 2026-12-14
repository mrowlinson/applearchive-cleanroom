#!/usr/bin/env python3
"""sigtemp — active-temp registry with death-by-signal cleanup (F10).

Mirror of the C spool cleanup (src/c/cli.c spool_sig_handler): a
SIGTERM/SIGHUP/SIGINT arriving mid-write unlinks every registered
temp, restores the default disposition and re-raises, so the process
still dies BY the signal (wait status -sig) instead of leaking a
partial temp in the destination dir. Python's except-unlink cleanup
never runs on signal death, which is the defect this closes.

Shared singleton on purpose: one process can hold nested temps from
several modules (src/encode.py streaming holds spooled_inner and the
atomic-out temp at once); per-module handlers would overwrite each
other and lose the earlier temps. proto/aead.py loads this module by
explicit path (the rb2.py fallback shape) and aliases it in
sys.modules as "sigtemp" so importers in the same process share the
one registry.

Threading: signal handlers only run on the main thread, and
signal.signal() raises ValueError off it; register() therefore
retries installation for any not-yet-installed signal on each call,
so a first register from a worker thread does not poison a
once-flag. The registry is a plain list — append/remove are
GIL-atomic enough here (no lock taken around temp writes), and the
handler iterates a snapshot. Inherited SIG_IGN dispositions are
left alone (never installed over), mirroring cli.c. SIGPIPE is
untouched: Python ignores it by default (BrokenPipeError surfaces
instead) and the C model's SIGPIPE arm covers spool pipes this
registry does not manage.
"""
import os
import signal

_temps = []
_installed = set()
_SIGS = tuple(s for s in (getattr(signal, "SIGTERM", None),
                          getattr(signal, "SIGHUP", None),
                          getattr(signal, "SIGINT", None))
              if s is not None)


def _handler(signum, frame):
    for _p in list(_temps):
        try:
            os.unlink(_p)
        except OSError:
            pass
    try:
        signal.signal(signum, signal.SIG_DFL)
    except (ValueError, OSError):
        pass
    os.kill(os.getpid(), signum)
    os._exit(128 + signum)


def _install():
    for _sig in _SIGS:
        if _sig in _installed:
            continue
        try:
            if signal.getsignal(_sig) is signal.SIG_IGN:
                _installed.add(_sig)
                continue
            signal.signal(_sig, _handler)
            _installed.add(_sig)
        except (ValueError, OSError):
            pass


def register(path):
    """Track path; installs the signal handler once (see module doc)."""
    _install()
    _temps.append(path)


def unregister(path):
    """Stop tracking path (after unlink/replace on the success path)."""
    try:
        _temps.remove(path)
    except ValueError:
        pass
