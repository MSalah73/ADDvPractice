from itertools import zip_longest
import sys
def reads(path):
    with open(path) as stream:
        for line in stream:
            if not line.strip(): continue
            reg, data = line.split()
            if int(reg):
                yield int(reg), int(data,16) & 0xffffffff
for i,(a,b) in enumerate(zip_longest(reads(sys.argv[1]),reads(sys.argv[2])),1):
    if a!=b: raise SystemExit(f'write {i} RTL {a} ISS {b}')
print('PASS')
