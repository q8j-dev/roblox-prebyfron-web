import collections, json, os, re, subprocess, sys
h = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, h + '/tools')
R32 = ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp')
SUB = {'al': 'eax', 'ah': 'eax', 'ax': 'eax', 'cl': 'ecx', 'ch': 'ecx', 'cx': 'ecx', 'dl': 'edx', 'dh': 'edx', 'dx': 'edx', 'bl': 'ebx', 'bh': 'ebx', 'bx': 'ebx', 'si': 'esi', 'di': 'edi'}
iat = {int(l.split()[0], 16): l.split()[1] for l in open(h + '/build/slots_iat.txt')}
READS = ('cmp', 'test', 'push', 'jmp', 'call', 'ucomis', 'comis', 'bt ', 'nop', 'ret')

def blocks(f):
    t = subprocess.run([h + '/rc', 'dis', '%x' % f], capture_output=True, text=True).stdout
    b = collections.OrderedDict()
    cur = None
    for l in t.split('\n'):
        if l.startswith('-- '):
            cur = int(l[3:], 16)
            b[cur] = []
        elif l and cur is not None:
            a, _, x = l.partition(' ')
            b[cur].append((int(a, 16), x.split(' ; ')[0].strip()))
    return b

def slot(o):
    m = re.fullmatch(r'(?:dword )?\[([0-9A-F]+)h\]', o)
    return iat.get(int(m[1], 16)) if m else None

def key(o):
    o = o.replace('dword ', '')
    if o in R32: return o
    m = re.fullmatch(r'\[(ebp|ebx|esp)([+-][0-9A-F]+h?)?\]', o)
    return o if m and m[1] != 'esp' else None

def join(a, b):
    if a == b or b is None: return a
    if a is None: return b
    n = {x.lstrip('?') for x in (a, b) if x != 'X'}
    return '?' + n.pop() if len(n) == 1 else '?'

def scan(f):
    b = blocks(f)
    order = list(b)
    into = {}
    todo = []
    for s in order:
        into[s] = None
    if not order: return {}, []
    first = f if f in into else order[0]
    into[first] = {}
    todo = [first]
    done = set()
    sites = {}
    odd = set()
    def flow(t, env):
        nonlocal done
        if t not in into or t in done: return
        if into[t] is None:
            into[t] = dict(env)
            todo.append(t)
        else:
            old = into[t]
            new = {k: join(old.get(k), env.get(k)) for k in {**old, **env}}
            if new != old:
                into[t] = new
                todo.append(t)
    def run(s):
        env = dict(into[s])
        for a, x in b[s]:
            op, _, r = x.partition(' ')
            if op == 'call':
                n = slot(r) or env.get(key(r.replace('dword ', '')) or '')
                if n and n != 'X': sites[a] = n
                for k in ('eax', 'ecx', 'edx'): env[k] = 'X'
                continue
            if op == 'jmp' and slot(r): odd.add((a, 'tail ' + slot(r)))
            parts = [p.strip() for p in r.split(',')]
            d = parts[0].replace('dword ', '')
            if op == 'mov' and len(parts) == 2:
                v = slot(parts[1]) or env.get(key(parts[1]) or '')
                k = key(parts[0])
                if k:
                    if v: env[k] = v
                    else: env[k] = 'X'
                    if v and k not in R32: pass
                    continue
                if v and v != 'X': odd.add((a, 'stored ' + v))
                if SUB.get(d): env[SUB[d]] = 'X'
                continue
            if op == 'push' and slot(r): odd.add((a, 'pushed ' + slot(r)))
            if op.startswith('cmov') and slot(parts[1]): odd.add((a, 'cmov ' + slot(parts[1])))
            if op == 'xchg':
                for p in parts: env[p] = 'X'
            if not x.startswith(READS):
                env[d] = 'X'
                if d in SUB: env[SUB[d]] = 'X'
        l = b[s][-1] if b[s] else (0, '')
        op, _, r = l[1].partition(' ')
        m = re.fullmatch(r'(?:short |near )?0*([0-9A-F]+)h', r)
        if op.startswith('j') and m: flow(int(m[1], 16), env)
        if op not in ('jmp', 'ret', 'int3'):
            i = order.index(s)
            if i + 1 < len(order): flow(order[i + 1], env)
    while True:
        while todo: run(todo.pop())
        rest = [s for s in order if into[s] is None]
        if not rest: break
        done = {s for s in order if into[s] is not None}
        into[rest[0]] = {}
        todo.append(rest[0])
    return sites, sorted(odd)

if __name__ == '__main__':
    src = open(h + '/q').read().split('c=sys.argv[1]')[0].replace('__file__', repr(h + '/q'))
    ns = {}
    exec(src, ns)
    fs = set()
    for a in iat:
        for f, i, k in ns['look'](a): fs.add(f)
    import concurrent.futures as cf
    out = {}
    with cf.ProcessPoolExecutor(4) as p:
        fl = sorted(fs)
        for f, (s, o) in zip(fl, p.map(scan, fl, chunksize=16)): out['%x' % f] = [{('%x' % a): n for a, n in s.items()}, o]
    json.dump(out, open(h + '/build/sites.json', 'w'))
    print(len(out))
