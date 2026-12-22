import json, os, re, sys, collections
h = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, h + '/tools')
from sites import blocks

def load(f):
    return blocks(int(f, 16))

def pushes(b, a):
    for s, l in b.items():
        k = [i for i, x in enumerate(l) if x[0] == a]
        if not k: continue
        o, skip = [], 0
        for x, t in reversed(l[:k[0]]):
            if t.startswith('push '):
                o.append(t[5:])
            elif t.startswith('call ') and '28B61E4h' not in t: break
        nxt = l[k[0] + 1:k[0] + 5]
        return o, nxt
    return [], []

if __name__ == '__main__':
    import concurrent.futures as cf
    s = json.load(open(h + '/build/sites.json'))
    fs = list(s)
    out = {}
    with cf.ProcessPoolExecutor(4) as p:
        for f, b in zip(fs, p.map(load, fs, chunksize=16)):
            for a, n in s[f][0].items():
                ar, nx = pushes(b, int(a, 16))
                out[a] = [f, n, ar, ['%x %s' % x for x in nx]]
    json.dump(out, open(h + '/build/args.json', 'w'))
