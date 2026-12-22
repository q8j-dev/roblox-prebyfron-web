import re, subprocess, sys, os
h = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.argv = ['q', 'none']
src = open(h + '/q').read().split("c=sys.argv[1]")[0].replace('__file__', repr(h + '/q'))
exec(src)
ran = {int(x, 16) for x in open(h + '/build/ran.txt').read().split()}
kept = {l.split()[0] for l in []}
hand = set()
for f in os.listdir(h + '/src'):
    if f.endswith(('.c', '.cpp')): hand |= {int(x, 16) for x in re.findall(r'HAND\(([0-9a-f]+)\)', open(h + '/src/' + f).read())}
edits = []
for l in list(open(h + '/src/edits.txt')) + list(open(h + '/src/sites.txt')):
    a = l.split(' ', 1)[0].split('-')
    if a[0]: edits.append((int(a[0], 16), int(a[-1], 16) if len(a) > 1 else int(a[0], 16) + 1))
for l in open(h + '/build/slots_iat.txt'):
    a, n = l.split()
    r = {}
    for f, i, k in look(int(a, 16)):
        if f in ran and f not in hand and not any(s <= i < e for s, e in edits): r.setdefault(f, []).append('%x' % i)
    if r: print('kept' if n in kept else 'GONE', n, len(r), ' '.join('%x@%s' % (f, ','.join(v)) for f, v in sorted(r.items())))
