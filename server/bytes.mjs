export class Reader {
  constructor(data) { this.data = data; this.at = 0; }
  left() { return this.data.length - this.at; }
  u8() { return this.data[this.at++]; }
  bool() { return this.u8() !== 0; }
  u16() { this.at += 2; return this.data.readUInt16BE(this.at - 2); }
  u32() { this.at += 4; return this.data.readUInt32BE(this.at - 4); }
  u32le() { this.at += 4; return this.data.readUInt32LE(this.at - 4); }
  u64() { this.at += 8; return this.data.readBigUInt64BE(this.at - 8); }
  f32() { this.at += 4; return this.data.readFloatBE(this.at - 4); }
  f64() { this.at += 8; return this.data.readDoubleBE(this.at - 8); }
  varint() {
    let v = 0n, s = 0n, b;
    do { b = this.data[this.at++]; v |= BigInt(b & 127) << s; s += 7n; } while (b & 128);
    return v < 1n << 53n ? Number(v) : v;
  }
  bytes(n) { this.at += n; return this.data.subarray(this.at - n, this.at); }
  zigzag() { const v = BigInt(this.varint()); return Number((v >> 1n) ^ -(v & 1n)); }
  string() { return this.bytes(this.varint()).toString('latin1'); }
}

export class Writer {
  constructor() { this.parts = []; }
  bytes(b) { this.parts.push(Buffer.from(b)); return this; }
  put(n, f, v) { const b = Buffer.allocUnsafe(n); b[f](v); return this.bytes(b); }
  u8(v) { return this.bytes([v & 255]); }
  bool(v) { return this.u8(v ? 1 : 0); }
  u16(v) { return this.put(2, 'writeUInt16BE', v); }
  u32(v) { return this.put(4, 'writeUInt32BE', v >>> 0); }
  u32le(v) { return this.put(4, 'writeUInt32LE', v >>> 0); }
  u64(v) { return this.put(8, 'writeBigUInt64BE', BigInt(v)); }
  f32(v) { return this.put(4, 'writeFloatBE', v); }
  f64(v) { return this.put(8, 'writeDoubleBE', v); }
  varint(v) {
    v = BigInt(v);
    const b = [];
    do { b.push(Number(v & 127n) | (v > 127n ? 128 : 0)); v >>= 7n; } while (v);
    return this.bytes(b);
  }
  string(s) { const b = Buffer.from(s); return this.varint(b.length).bytes(b); }
  done() { return Buffer.concat(this.parts); }
}
