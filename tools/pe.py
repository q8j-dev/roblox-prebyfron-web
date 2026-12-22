import struct
class Exe:
    def __init__(s, p='/Users/q8j/Downloads/roblox_prebyfron/files/RobloxPlayerBeta.exe'):
        s.d = open(p, 'rb').read()
        pe = struct.unpack_from('<I', s.d, 60)[0]
        n, = struct.unpack_from('<H', s.d, pe + 6); o, = struct.unpack_from('<H', s.d, pe + 20)
        s.base, = struct.unpack_from('<I', s.d, pe + 52)
        s.sec = [struct.unpack_from('<4I', s.d, pe + 24 + o + 40 * i + 8) for i in range(n)]
    def off(s, va):
        for vs, rva, rs, ro in s.sec:
            if rva <= va - s.base < rva + max(vs, rs): return va - s.base - rva + ro
    def u8(s, a): return s.d[s.off(a)]
    def u32(s, a): return struct.unpack_from('<I', s.d, s.off(a))[0]
