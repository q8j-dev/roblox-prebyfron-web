import struct,sys
d=open('../files/RobloxPlayerBeta.exe','rb').read()
pe=struct.unpack_from('<I',d,0x3c)[0]
n=struct.unpack_from('<H',d,pe+6)[0]; o=pe+24+struct.unpack_from('<H',d,pe+20)[0]
S=[]
for i in range(n):
    nm=d[o+40*i:o+40*i+8]; vs,va,rs,rp=struct.unpack_from('<IIII',d,o+40*i+8); S.append((va+0x400000,vs,rp,rs))
def f2v(x):
    for va,vs,rp,rs in S:
        if rp<=x<rp+rs: return va+x-rp
def v2f(v):
    for va,vs,rp,rs in S:
        if va<=v<va+rs: return rp+v-va
def st(v):
    f=v2f(v)
    return d[f:d.index(b'\0',f)][:80] if f else None
for a in sys.argv[1:]:
    if a[0]=='=':
        t=a[1:].encode()+b'\0'; p=-1
        while (p:=d.find(t,p+1))>=0:
            v=f2v(p); 
            if v:
                q=-1; k=struct.pack('<I',v)
                while (q:=d.find(k,q+1))>=0: print(a,hex(v),'used at',hex(f2v(q) or 0),d[q-12:q+16].hex(' '))
        continue
    k=struct.pack('<I',int(a,16)); p=-1
    while (p:=d.find(k,p+1))>=0:
        v=f2v(p)
        r=[]
        for q in range(p-24,p+24):
            x=struct.unpack_from('<I',d,q)[0]
            if 0x28c8000<x<0x5000000:
                s=st(x)
                if s and len(s)>4 and s.isascii(): r.append(s.decode())
        print(a,hex(v or 0),r)
