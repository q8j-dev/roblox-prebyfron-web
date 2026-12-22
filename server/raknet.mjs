import crypto from 'node:crypto';

const magic = Buffer.from('00ffff00fefefefefdfdfdfd12345678', 'hex');
const guid = Buffer.from('0102030405060708', 'hex');
const keys = {
  pub: Buffer.from('cbb18f911d92b55cd18b8d70689de62608a0fa4017c859b247d467e213882e61', 'hex'),
  priv: Buffer.from('e3446c5205a51db9031f36a2598d905a35b730dd5cfc484c86131281a8467143', 'hex'),
};
const pkcs = Buffer.from('302e020100300506032b656e04220420', 'hex');
const spki = Buffer.from('302a300506032b656e032100', 'hex');
const priv = (raw) => crypto.createPrivateKey({ key: Buffer.concat([pkcs, raw]), format: 'der', type: 'pkcs8' });
const pub = (raw) => crypto.createPublicKey({ key: Buffer.concat([spki, raw]), format: 'der', type: 'spki' });
const raw = (key) => key.export({ format: 'der', type: 'spki' }).subarray(-32);
const session = (own, ownPub, client) => {
  const q = crypto.diffieHellman({ privateKey: own, publicKey: pub(client) });
  const k = crypto.createHash('blake2b512').update(q).update(client).update(ownPub).digest();
  return { out: k.subarray(0, 32), in: k.subarray(32, 64) };
};
const seal = (key, n, ad, data) => {
  const nonce = Buffer.from('UniqueNumber');
  nonce.writeBigUInt64LE(nonce.readBigUInt64LE(0) + n, 0);
  const c = crypto.createCipheriv('chacha20-poly1305', key, nonce, { authTagLength: 16 });
  c.setAAD(ad, { plaintextLength: data.length });
  return Buffer.concat([ad, c.update(data), c.final(), nonce, c.getAuthTag()]);
};
const open = (key, ad, body) => {
  const c = crypto.createDecipheriv('chacha20-poly1305', key, body.subarray(-28, -16), { authTagLength: 16 });
  c.setAAD(ad, { plaintextLength: body.length - 28 });
  c.setAuthTag(body.subarray(-16));
  return Buffer.concat([c.update(body.subarray(0, -28)), c.final()]);
};
const start = Buffer.from('UniqueNu').readBigUInt64LE(0);
const nonceOf = (n) => {
  const b = Buffer.from('........mbeR');
  b.writeBigUInt64LE(n, 0);
  return b;
};
const address = (ip, port) => {
  const b = Buffer.alloc(7);
  b[0] = 4;
  ip.split('.').forEach((v, i) => (b[1 + i] = ~v));
  b.writeUInt16BE(port, 5);
  return b;
};

class Connection {
  constructor(send, port) {
    this.sendRaw = send;
    this.port = port;
  }
  message(m) {
    if (m[0] === 0x7b && m.subarray(1, 17).equals(magic)) {
      const mtu = Buffer.alloc(3);
      mtu.writeUInt16BE(m.length + 28, 1);
      return this.sendRaw(Buffer.concat([Buffer.from([0x7e]), magic, guid, mtu]));
    }
    if (m[0] === 0x78 && m.subarray(1, 17).equals(magic)) return this.request(m);
    if (!this.keys || m.length < 18) return;
    const p = this.decrypt(m);
    if (p) this.datagram(p);
  }
  decrypt(m) {
    const low = BigInt(m.readUInt16LE(m.length - 18));
    let n = (this.received & ~0xffffn) | low;
    if (n - this.received > 0x8000n) n -= 0x10000n;
    else if (this.received - n > 0x8000n) n += 0x10000n;
    const c = crypto.createDecipheriv('chacha20-poly1305', this.keys.in, nonceOf(n), { authTagLength: 16 });
    c.setAuthTag(m.subarray(-16));
    try {
      const p = Buffer.concat([c.update(m.subarray(0, -18)), c.final()]);
      if (n > this.received) this.received = n;
      return p;
    } catch {
      console.log(`undecodable datagram of ${m.length} bytes`);
    }
  }
  send(p) {
    const n = this.sent++;
    const c = crypto.createCipheriv('chacha20-poly1305', this.keys.out, nonceOf(n), { authTagLength: 16 });
    const low = Buffer.alloc(2);
    low.writeUInt16LE(Number(n & 0xffffn), 0);
    this.sendRaw(Buffer.concat([c.update(p), c.final(), low, c.getAuthTag()]));
  }
  datagram(p) {
    console.log(`in ${p.length} ${p.toString('hex')}`);
  }
  request(m) {
    const head = m[18];
    const size = m.readUInt16BE(19);
    const client = m.subarray(23, 55);
    let k = session(priv(keys.priv), keys.pub, client);
    const p = open(k.in, m.subarray(0, head), m.subarray(head, head + size + 28));
    const mtu = p.readUInt16BE(16);
    const mode = p[18] & 1 || 2;
    console.log(`request ${JSON.stringify({ caps: p.readBigUInt64BE(0).toString(16), guid: p.toString('hex', 8, 16), mtu, mode: p[18] })}`);
    const own = crypto.generateKeyPairSync('x25519');
    const ownPub = raw(own.publicKey);
    this.keys = session(own.privateKey, ownPub, client);
    this.mode = mode;
    this.received = start;
    this.sent = start;
    this.mtu = mtu;
    const tail = Buffer.alloc(3);
    tail.writeUInt16BE(mtu, 0);
    tail[2] = mode;
    const body = Buffer.concat([ownPub, p.subarray(0, 8), guid, tail, address('127.0.0.1', this.port)]);
    const ad = Buffer.concat([Buffer.from([0x7d]), magic, Buffer.from([0, 21, body.length >> 8, body.length & 255])]);
    this.sendRaw(seal(k.out, 0n, ad, body));
  }
}

export function connect(peer) {
  let c;
  peer.message = (d) => {
    const from = d.subarray(0, 6);
    c ||= new Connection((b) => peer.send(Buffer.concat([from, b])), 49152);
    try {
      c.message(d.subarray(6));
    } catch (e) {
      console.log(e.stack);
    }
  };
}
