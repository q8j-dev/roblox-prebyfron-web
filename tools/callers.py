import collections, glob, json, os, re, sys
subst = {}
for l in open('src/subst.txt'):
    p = l.split()
    if p: subst.setdefault(p[1], []).append(p[0])
cache = 'build/uses.json'
files = sorted(glob.glob('gen/t_*.c'))
if '-n' in sys.argv or not os.path.exists(cache):
    word = re.compile(r'\b([a-z][a-z0-9_]*)\(')
    head = re.compile(r'^(?:static )?(?:u32|void) ([fb]_[0-9a-f]+)\(.*\)\{')
    use = collections.defaultdict(collections.Counter)
    for f in files:
        on = None
        for l in open(f):
            m = head.match(l)
            if m: on = m[1]
            elif 'g_esp=esp;' in l:
                for w in word.findall(l):
                    if w in subst or w.startswith('imp_'): use[w][on] += 1
    json.dump(use, open(cache, 'w'))
use = json.load(open(cache))
ran = {l.strip() for l in open('build/ran.txt')}
only = [a for a in sys.argv[1:] if a != '-n']
live = set()
for w in only or subst:
    c = use.get(w, {})
    r = [k[2:] for k in c if k[2:] in ran]
    live |= set(r)
    rest = [k[2:] for k in c if k[2:] not in ran]
    print(w, ','.join(subst.get(w, [])), 'ran', len(r), 'of', len(c), ' '.join(r), '| rest ' + ' '.join(rest) if only else '')
print('functions that ran', len(live), 'entries', sum(len(v) for v in subst.values()))
