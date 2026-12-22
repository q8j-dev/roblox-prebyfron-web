import struct,re,bisect,sys,os,pickle
here=os.path.dirname(os.path.abspath(__file__))+'/..'
def image():
    d=open(here+'/../files/RobloxPlayerBeta.exe','rb').read()
    pe=struct.unpack_from('<I',d,0x3c)[0]
    n=struct.unpack_from('<H',d,pe+6)[0]
    o=pe+24+struct.unpack_from('<H',d,pe+20)[0]
    m=bytearray(0x5820000)
    secs=[]
    for i in range(n):
        name=d[o:o+8].rstrip(b'\0').decode('latin1')
        vs,va,rs,rp=struct.unpack_from('<IIII',d,o+8)
        m[va:va+min(rs,vs)]=d[rp:rp+min(rs,vs)]
        secs.append((name,va+0x400000,va+0x400000+max(vs,rs)))
        o+=40
    return bytes(m),secs
def undec(s):
    s=s[4:]
    r=[]
    if '?$' in s: return s
    return '::'.join(reversed([x for x in s.split('@') if x]))
def build():
    m,secs=image()
    rd=[s for s in secs if s[0]=='.rdata'][0]
    u=lambda a: struct.unpack_from('<I',m,a-0x400000)[0]
    funcs=set(int(l.split()[0],16) for l in open(here+'/build/xrefs.txt.funcs'))
    names={}
    vt=[]
    a,b=rd[1]-0x400000,rd[2]-0x400000
    words=struct.unpack_from('<%dI'%((b-a)//4),m,a)
    lo,hi=rd[1],rd[2]
    for i,w in enumerate(words[:-1]):
        if lo<=w<hi and words[i+1] in funcs:
            if w+20>hi or u(w)!=0: continue
            td=u(w+12)
            if not 0x400000<td<0x5c00000: continue
            k=td-0x400000+8
            if m[k:k+3]!=b'.?A': continue
            nm=m[k:m.index(b'\0',k)].decode('latin1')
            off=u(w+4)
            v=lo+4*i+4
            j=i+1
            sl=[]
            while j<len(words) and words[j] in funcs:
                if j>i+1 and 0: break
                sl.append(words[j]); j+=1
            vt.append((v,undec(nm),off,sl))
    return vt
if __name__=='__main__':
    vt=build()
    with open(here+'/build/vtables.txt','w') as f:
        for v,n,o,sl in vt: f.write('%08x %s +%x %d %s\n'%(v,n,o,len(sl),' '.join('%x'%x for x in sl)))
    print(len(vt))
