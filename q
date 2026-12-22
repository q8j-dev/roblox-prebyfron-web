#!/usr/bin/env python3
import sys,os,re,subprocess,mmap,bisect
h=os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0,h+'/tools')
def look(a):
    f=open(h+'/build/xrefs.txt','rb'); m=mmap.mmap(f.fileno(),0,access=mmap.ACCESS_READ)
    n=len(m)//29; lo,hi=0,n; key=b'%08x'%a
    while lo<hi:
        c=(lo+hi)//2
        if m[c*29:c*29+8]<key: lo=c+1
        else: hi=c
    r=[]
    while lo<n and m[lo*29:lo*29+8]==key:
        l=m[lo*29:lo*29+28].decode().split(); r.append((int(l[1],16),int(l[2],16),l[3])); lo+=1
    return r
_vt=None
def owners(a):
    global _vt
    if _vt is None:
        _vt={}
        for l in open(h+'/build/vtables.txt'):
            p=l.split(); 
            i=next(k for k in range(1,len(p)) if re.match(r'^\+[0-9a-f]+$',p[k]))
            n=' '.join(p[1:i])
            for k,x in enumerate(p[i+2:]): _vt.setdefault(int(x,16),[]).append((n,k,p[i]))
    return _vt.get(a,[])
def nm(a):
    o=owners(a)
    if not o: return ''
    s='; '.join('%s[%d]%s'%(n[:70],k,'' if of=='+0' else of) for n,k,of in o[:2])
    return ' <'+s+(' +%d'%(len(o)-2) if len(o)>2 else '')+'>'
def show(a,ind='  '):
    r=look(a)
    seen={}
    for f,i,k in r: seen.setdefault(f,[]).append((i,k))
    for f in list(seen)[:60]: print('%s%x%s at %s'%(ind,f,nm(f),' '.join('%x%s'%(i,k) for i,k in seen[f][:4])))
    if len(seen)>60: print(ind+'... %d'%len(seen))
c=sys.argv[1]
if c=='x':
    for a in sys.argv[2:]: print(a,nm(int(a,16))); show(int(a,16))
elif c=='s':
    from names import image
    m,_=image()
    for t in sys.argv[2:]:
        for enc in (t.encode(),t.encode('utf-16le')):
            for z in list(re.finditer(re.escape(enc),m))[:40]:
                a=z.start(); w=2 if enc!=t.encode() else 1
                while (m[a-w:a]!=b'\0'*w) and z.start()-a<300: a-=w
                e=m.find(b'\0'*w,z.end())
                print('%x %r'%(a+0x400000,m[a:min(e+(w-1),a+200)].decode('utf-16le' if w==2 else 'latin1','replace')))
                show(a+0x400000)
elif c=='c':
    for a in sys.argv[2:]:
        fs=sorted(x for x in os.listdir(h+'/gen') if x.startswith('t_')); ks=[int(x[2:-2],16) for x in fs]
        i=bisect.bisect_right(ks,int(a,16))-1
        s=open(h+'/gen/'+fs[i]).read()
        z=re.search(r'^(static )?u32 [fb]_%s\([^;\n]*\{'%a,s,re.M)
        if not z: print('not in',fs[i]); continue
        print('//',fs[i]); print(s[z.start():s.index('\n}',z.start())+2])
elif c=='v':
    for l in open(h+'/build/vtables.txt'):
        if any(t.lower() in l.lower() for t in sys.argv[2:]): print(l[:1500].rstrip())
elif c=='d':
    o=subprocess.run([h+'/rc','dis']+sys.argv[2:],capture_output=True,text=True).stdout
    al={'dword ':'','short ':'','near ':'','byte ':'b','word ':'w','qword ':'q','kernel32_':'','user32_':''}
    lab=set(re.findall(r'\b0*([0-9A-F]+)h$',o,re.M))
    out=[];L=o.split('\n');line=''
    for i,l in enumerate(L):
        if l.startswith('-- '):
            if line: out.append(line)
            line=l[3:]+':' if l[3:].upper() in lab or i==0 else ''
            continue
        if not l: continue
        t=l.split(' ',1)[1]
        if t.startswith(('mov edi,edi','nop','int3')): continue
        note=''
        if ' ; ' in t: t,note=t.split(' ; ',1)
        for k,v in al.items(): t=t.replace(k,v); note=note.replace(k,v)
        t=re.sub(r'\b0*([0-9A-F]+)h\b',lambda m:m[1].lower(),t)
        if t.startswith('call [') and note: t='call '+note
        elif note: t+=' {'+note+'}'
        if len(line)+len(t)>150: out.append(line); line='  '
        line+=' '+t+';'
    if line: out.append(line)
    print('\n'.join(out))
elif c=='mem':
    from names import image
    m,_=image(); a=int(sys.argv[2],16)-0x400000; n=int(sys.argv[3],0)
    for i in range(0,n,16): print('%x '%(a+i+0x400000),' '.join(m[a+i+k:a+i+k+4][::-1].hex() for k in range(0,16,4)),''.join(chr(b) if 32<=b<127 else '.' for b in m[a+i:a+i+16]))
