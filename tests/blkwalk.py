#!/usr/bin/env python3
# blkwalk.py -- pbzm block-chain walker for tests/test_outer2.sh (CL-7).
# usage: blkwalk.py <unc|pat|echo|big> <aar> [raw-aar]
# Walks blocks from offset 12: >IIII (z1,u,z2,c), asserting z1==z2==0.
# Output strings byte-identical to the inlined snippets it replaces.
import struct, sys

def walk(b):
    p = 12; su = 0; nb = 0; pat = ""
    while p < len(b):
        z1, u, z2, c = struct.unpack('>IIII', b[p:p+16])
        assert z1 == 0 and z2 == 0, (nb, z1, z2)
        su += u; nb += 1; pat += 'S' if u == c else 'C'; p += 16 + c
    return p, su, nb, pat

mode = sys.argv[1]
b = open(sys.argv[2], 'rb').read()
if mode == 'unc':
    r = open(sys.argv[3], 'rb').read()
    inner = len(r) - 28
    p, su, nb, _ = walk(b)
    iv = 'INNER-EQ' if su - 28 == inner else f'INNER-DIFF-{su}-{inner}'
    cv = 'CHAIN-EQ' if p == len(b) else f'CHAIN-DIFF-{p}-{len(b)}'
    print(f'{iv}-{cv}-NB{nb}')
elif mode == 'pat':
    p, su, nb, pat = walk(b)
    assert p == len(b)
    print(pat)
elif mode == 'echo':
    bs = struct.unpack('>I', b[8:12])[0]
    p, su, nb, _ = walk(b)
    assert p == len(b)
    print(f'{bs}:{nb}')
elif mode == 'big':
    p, su, nb, _ = walk(b)
    print(('CHAIN-EQ' if p == len(b) else f'CHAIN-DIFF-{p}') + f'-NB{nb}-SU{su}')
else:
    sys.exit(f'blkwalk: unknown mode {mode}')
