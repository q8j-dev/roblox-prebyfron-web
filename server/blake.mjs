const iv = [0x6a09e667f3bcc908n, 0xbb67ae8584caa73bn, 0x3c6ef372fe94f82bn, 0xa54ff53a5f1d36f1n, 0x510e527fade682d1n, 0x9b05688c2b3e6c1fn, 0x1f83d9abfb41bd6bn, 0x5be0cd19137e2179n];
const order = ['0123456789abcdef', 'ea489fd61c02b753', 'b8c052fdae367194', '7931dcbe265a40f8', '905724afe1bc683d', '2c6a0b834d75fe19', 'c51fed4a0763928b', 'db7ec13950f4862a', '6fe9b308c2d714a5', 'a2847615fb9e3cd0'];
const steps = [...order, order[0], order[1]].map((s) => [...s].map((c) => parseInt(c, 16)));
const rows = [[0, 4, 8, 12], [1, 5, 9, 13], [2, 6, 10, 14], [3, 7, 11, 15], [0, 5, 10, 15], [1, 6, 11, 12], [2, 7, 8, 13], [3, 4, 9, 14]];
const mask = 0xffffffffffffffffn;
const turn = (v, n) => ((v >> n) | (v << (64n - n))) & mask;

export function blake2b(data, size) {
  const h = [...iv];
  h[0] ^= 0x01010000n ^ BigInt(size);
  const padded = Buffer.alloc(Math.max(128, Math.ceil(data.length / 128) * 128));
  data.copy(padded);
  for (let at = 0; at < padded.length; at += 128) {
    const last = at + 128 === padded.length;
    const m = Array.from({ length: 16 }, (_, i) => padded.readBigUInt64LE(at + i * 8));
    const v = [...h, ...iv];
    v[12] ^= BigInt(last ? data.length : at + 128);
    if (last) v[14] ^= mask;
    for (const s of steps) rows.forEach(([a, b, c, d], i) => {
      v[a] = (v[a] + v[b] + m[s[2 * i]]) & mask;
      v[d] = turn(v[d] ^ v[a], 32n);
      v[c] = (v[c] + v[d]) & mask;
      v[b] = turn(v[b] ^ v[c], 24n);
      v[a] = (v[a] + v[b] + m[s[2 * i + 1]]) & mask;
      v[d] = turn(v[d] ^ v[a], 16n);
      v[c] = (v[c] + v[d]) & mask;
      v[b] = turn(v[b] ^ v[c], 63n);
    });
    for (let i = 0; i < 8; i++) h[i] ^= v[i] ^ v[i + 8];
  }
  const out = Buffer.alloc(64);
  h.forEach((n, i) => out.writeBigUInt64LE(n, i * 8));
  return out.subarray(0, size);
}
