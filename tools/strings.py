import struct,glob,sys
d=open('build/client.bin','rb').read()
h=open('../files/RobloxPlayerBeta.exe','rb').read(0x1000)
def u32(o): return struct.unpack_from('<I',d,o)[0]
def u16(o): return struct.unpack_from('<H',d,o)[0]
pe=struct.unpack_from('<I',h,0x3c)[0]
r=struct.unpack_from('<I',h,pe+0x78+16)[0]
def ents(o):
    n=u16(o+12)+u16(o+14)
    return [(u32(o+16+i*8),u32(o+20+i*8)) for i in range(n)]
def name(i):
    if i>>31:
        p=r+(i&0x7fffffff); n=u16(p); return d[p+2:p+2+2*n].decode('utf-16le')
    return i
for t,o in ents(r):
    for n,o2 in ents(r+(o&0x7fffffff)):
        for l,o3 in ents(r+(o2&0x7fffffff)):
            rva,sz=u32(r+o3),u32(r+o3+4)
            print(name(t),name(n),l,hex(rva),sz)
            if t==6:
                p=rva
                for i in range(16):
                    k=u16(p); p+=2
                    if k: print('   ',(n-1)*16+i,repr(d[p:p+2*k].decode('utf-16le','replace')))
                    p+=2*k
