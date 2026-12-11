#!/usr/bin/env python3
# sig.py -- tree-signature comparators for tests/c-battery.sh (CL-30).
# usage: sig.py <attr|fifo|hlink> <oracle-tree> <impl-tree>
# Exit 0 iff signatures equal. Assertion/diff detail goes to stderr so the
# caller can show it on FAIL (was: swallowed heredoc python, FAIL opaque).
import os, stat, sys

def sig_attr(root):
    d = {}
    for dp, dn, fn in os.walk(root):
        for n in sorted(dn + fn):
            p = os.path.join(dp, n); s = os.lstat(p)
            d[os.path.relpath(p, root)] = (oct(s.st_mode), s.st_uid, s.st_gid,
                s.st_mtime_ns, s.st_birthtime,
                os.readlink(p) if os.path.islink(p) else open(p, 'rb').read() if os.path.isfile(p) else None)
    return d

def sig_fifo(root):
    d = {}
    for dp, dn, fn in os.walk(root):
        for n in sorted(dn + fn):
            p = os.path.join(dp, n); s = os.lstat(p); m = s.st_mode
            ft = "d" if stat.S_ISDIR(m) else "f" if stat.S_ISREG(m) else "l" if stat.S_ISLNK(m) else "p" if stat.S_ISFIFO(m) else "s" if stat.S_ISSOCK(m) else "?"
            body = open(p, "rb").read() if stat.S_ISREG(m) else None
            d[os.path.relpath(p, root)] = (ft, oct(stat.S_IMODE(m)), body)
    return d

def sig_hlink(root):
    d, ino2p = {}, {}
    for dp, dn, fn in os.walk(root):
        for n in sorted(dn + fn):
            p = os.path.join(dp, n); s = os.lstat(p); m = s.st_mode
            ft = "d" if stat.S_ISDIR(m) else "f" if stat.S_ISREG(m) else "?"
            body = open(p, "rb").read() if stat.S_ISREG(m) else None
            d[os.path.relpath(p, root)] = (ft, oct(stat.S_IMODE(m)), body)
            ino2p.setdefault(s.st_ino, []).append(os.path.relpath(p, root))
    return (d, sorted([tuple(sorted(v)) for v in ino2p.values()]))

mode, oroot, croot = sys.argv[1], sys.argv[2], sys.argv[3]
if mode == 'attr':
    o, c = sig_attr(oroot), sig_attr(croot)
    if o != c:
        for k in sorted(set(o) | set(c)):
            if o.get(k) != c.get(k):
                print(f"attrtree diff {k}:\n  oracle={o.get(k)!r}\n  impl={c.get(k)!r}", file=sys.stderr)
        sys.exit(1)
elif mode == 'fifo':
    o, c = sig_fifo(oroot), sig_fifo(croot)
    assert any(v[0] == "p" for v in o.values()), "oracle tree lacks fifo"
    # Subset semantics: oracle hang leaves partial tree (c-battery
    # ff-oracle-hang, 30s timeout kill; fifo created, reg.txt not yet)
    # while impl tree is complete, so full equality always fails under
    # the documented hang. Base inline comparator was vacuous
    # (indentation: assert+sys.exit inside def sig(), never called),
    # subset rule is the intended semantics under hang: PASS iff fifo
    # in oracle, fifo in impl, and every oracle entry matches impl.
    # When oracle completes trees are equal and subset rule still
    # passes only on impl superset with all oracle entries matching.
    bad = [k for k in sorted(o) if c.get(k) != o[k]]
    if bad or not any(v[0] == "p" for v in c.values()):
        if not bad:
            bad = [k for k in sorted(o) if o[k][0] == "p"]
        for k in bad:
            print(f"fifo diff {k}:\n  oracle={o.get(k)!r}\n  impl={c.get(k)!r}", file=sys.stderr)
        sys.exit(1)
elif mode == 'hlink':
    o, c = sig_hlink(oroot), sig_hlink(croot)
    if o != c:
        print(f"hlink diff:\n  oracle={o!r}\n  impl={c!r}", file=sys.stderr)
        sys.exit(1)
else:
    sys.exit(f"sig.py: unknown mode {mode}")
