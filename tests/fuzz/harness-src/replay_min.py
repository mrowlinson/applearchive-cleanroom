#!/usr/bin/env python3
"""Replay one input through a harness binary (smoke mode); report rc.
Usage: replay_min.py HARNESS_BIN INPUT [MIN]
If MIN=1, greedy minimize: try truncations and chunk deletions while crash persists.
Crash = rc not in (0,) from timeout wrapper (124 hang, or sanitizer abort !=0 with log match).
"""
import subprocess, sys, os
TMP = os.environ["TMPDIR"]
harness, inp = sys.argv[1], sys.argv[2]
do_min = len(sys.argv) > 3 and sys.argv[3] == "min"
env = dict(os.environ); env["ASAN_OPTIONS"] = "allocator_may_return_null=1:detect_leaks=0"; env["UBSAN_OPTIONS"] = "print_stacktrace=1"

def crashes(data):
    p = TMP + "/runs/min-cur.bin"
    open(p, "wb").write(data)
    try:
        r = subprocess.run([harness, "0", TMP + "/runs/min-out-cur", TMP + "/runs/min-saved", p],
                           stdout=subprocess.PIPE, stderr=subprocess.PIPE, timeout=15, env=env)
        txt = (r.stdout + r.stderr).decode("utf-8", "replace")
        bad = (r.returncode != 0) or ("runtime error" in txt) or ("AddressSanitizer" in txt) or ("UndefinedBehaviorSanitizer" in txt)
        return bad, r.returncode, txt[-3000:]
    except subprocess.TimeoutExpired:
        return True, 124, "TIMEOUT/hang"

data = open(inp, "rb").read()
bad, rc, txt = crashes(data)
print(f"replay rc={rc} crash={bad} len={len(data)}")
print(txt[-2000:])
if bad and do_min:
    # truncation
    changed = True
    while changed:
        changed = False
        for n in [0,1,4,8,12,16,28,64,128,256,512,1024]:
            if n < len(data):
                b2, _, _ = crashes(data[:n])
                if b2: data = data[:n]; changed = True; print(f"trunc->{n}"); break
        if changed: continue
        # chunk deletion halves
        chunk = max(1, len(data)//2)
        while chunk >= 1:
            i = 0; progressed = False
            while i < len(data):
                cand = data[:i] + data[i+chunk:]
                b2, _, _ = crashes(cand)
                if b2 and len(cand) < len(data):
                    data = cand; progressed = True; changed = True
                    print(f"del@{i} chunk={chunk} len->{len(data)}")
                else:
                    i += chunk
            chunk //= 2
    out = inp + ".min"
    open(out, "wb").write(data)
    print(f"MINIMIZED len={len(data)} -> {out}")
    bad2, rc2, txt2 = crashes(data)
    print(f"verify rc={rc2} crash={bad2}")
    print(txt2[-2000:])
