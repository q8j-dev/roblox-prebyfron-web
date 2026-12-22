import { relayed } from './moves.mjs';
import { spawnPoint } from './place.mjs';
import crypto from 'node:crypto';
import * as world from './world.mjs';
import { character } from './character.mjs';
import { said, sources } from './chat.mjs';
import './scripts.mjs';
import { items, ping, pong } from './items.mjs';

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
const scramble = Buffer.from(Array.from({ length: 16 }, (_, i) => (i * 7) ^ 0xfe));
const unscramble = (d) => {
  const n = d.length;
  const c = crypto.createDecipheriv('aes-128-ecb', scramble, null);
  c.setAutoPadding(false);
  const p = Buffer.concat([c.update(d), c.final()]);
  for (let i = 16; i < n; i++) p[i] ^= d[i < n - 16 ? i + 16 : i % 16];
  return p.subarray(6 + (p[5] & 15));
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

const ranges = (p, at) => {
  const out = [];
  let n = p.readUInt16BE(at);
  for (at += 2; n--; ) {
    const one = p[at];
    const a = p.readUIntLE(at + 1, 3);
    out.push([a, one ? a : p.readUIntLE(at + 4, 3)]);
    at += one ? 4 : 7;
  }
  return out;
};

const joined = new Set();
let nextPeer = world.guest;

const everyone = (make) => { for (const c of joined) c.write(make(c)); };
const shared = new Set(['OnCombinedUpdate2']);

const spots = [[0, 0], [4, 0], [-4, 0], [0, 4], [0, -4], [4, 4], [-4, -4], [4, -4], [-4, 4]];

class Connection {
  constructor(send, port, user) {
    this.sendRaw = send;
    this.port = port;
    this.user = user;
    this.peer = nextPeer++;
    this.moves = 0;
    this.pending = new Map();
    this.seen = new Set();
    this.splits = new Map();
    this.inOrder = [];
    this.outOrder = [];
    this.number = 0;
    this.reliable = 0;
    this.splitId = 0;
    this.strings = new Set();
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
    if (p[0] & 0x40) {
      for (const [a, b] of ranges(p, 1)) for (let n = a; n <= b; n++) this.pending.delete(n);
      return;
    }
    if (p[0] & 0x20) {
      for (const [a, b] of ranges(p, 1)) for (let n = a; n <= b; n++) this.resend(n);
      return;
    }
    const number = p.readUIntLE(1, 3);
    const ack = Buffer.alloc(7);
    ack[0] = 0xc0;
    ack[2] = 1;
    ack[3] = 1;
    ack.writeUIntLE(number, 4, 3);
    this.send(ack);
    for (let at = 4; at < p.length; ) at = this.unpack(p, at);
  }
  unpack(p, at) {
    const flags = p[at];
    const kind = flags >> 5;
    const bits = p.readUInt16BE(at + 1);
    at += 3;
    const m = { kind };
    if (kind >= 2 && kind <= 4) {
      m.reliable = p.readUIntLE(at, 3);
      at += 3;
    }
    if (kind === 1 || kind === 4) {
      m.sequence = p.readUIntLE(at, 3);
      at += 3;
    }
    if (kind === 1 || kind === 3 || kind === 4 || kind === 7) {
      m.order = p.readUIntLE(at, 3);
      m.channel = p[at + 3];
      at += 4;
    }
    if (flags & 16) {
      m.split = { count: p.readUInt32BE(at), id: p.readUInt16BE(at + 4), index: p.readUInt32BE(at + 6) };
      at += 10;
    }
    const n = (bits + 7) >> 3;
    m.data = p.subarray(at, at + n);
    if (m.reliable === undefined || !this.seen.has(m.reliable)) {
      if (m.reliable !== undefined) this.seen.add(m.reliable);
      this.join(m);
    }
    return at + n;
  }
  join(m) {
    if (m.split) {
      const s = this.splits.get(m.split.id) || { parts: [], left: m.split.count };
      this.splits.set(m.split.id, s);
      if (!s.parts[m.split.index]) s.left--;
      s.parts[m.split.index] = m.data;
      if (s.left) return;
      this.splits.delete(m.split.id);
      m.data = Buffer.concat(s.parts);
    }
    if (m.kind !== 3) return this.handle(m.data);
    const c = (this.inOrder[m.channel] ||= { next: 0, held: new Map() });
    c.held.set(m.order, m.data);
    for (let d; (d = c.held.get(c.next)); ) {
      c.held.delete(c.next++);
      this.handle(d);
    }
  }
  write(data, kind = 3, channel = 0) {
    const limit = this.mtu - 100;
    const count = Math.ceil(data.length / limit) || 1;
    const order = kind === 3 ? (this.outOrder[channel] = (this.outOrder[channel] ?? -1) + 1) : 0;
    const id = count > 1 ? this.splitId++ & 0xffff : 0;
    for (let i = 0; i < count; i++) {
      const part = data.subarray(i * limit, (i + 1) * limit);
      const h = Buffer.alloc(24);
      let at = 3;
      h[0] = (kind << 5) | (count > 1 ? 16 : 0);
      h.writeUInt16BE(part.length * 8, 1);
      if (kind >= 2) {
        h.writeUIntLE(this.reliable++, at, 3);
        at += 3;
      }
      if (kind === 3) {
        h.writeUIntLE(order, at, 3);
        h[at + 3] = channel;
        at += 4;
      }
      if (count > 1) {
        h.writeUInt32BE(count, at);
        h.writeUInt16BE(id, at + 4);
        h.writeUInt32BE(i, at + 6);
        at += 10;
      }
      this.packet(Buffer.concat([h.subarray(0, at), part]), kind >= 2);
    }
  }
  packet(body, keep) {
    const n = this.number++;
    const h = Buffer.alloc(4);
    h[0] = 0x84;
    h.writeUIntLE(n, 1, 3);
    if (keep) this.pending.set(n, { body, at: Date.now() });
    this.send(Buffer.concat([h, body]));
  }
  resend(n) {
    const p = this.pending.get(n);
    if (!p) return;
    this.pending.delete(n);
    this.packet(p.body, true);
  }
  tick() {
    const now = Date.now();
    for (const [n, p] of this.pending) if (now - p.at > 1500) this.resend(n);
  }
  handle(d) {
    const now = BigInt(Math.round(performance.now()));
    if (d[0] === 0x09) {
      const b = Buffer.alloc(24);
      d.copy(b, 0, 9, 17);
      b.writeBigUInt64BE(now, 8);
      const inner = [];
      for (let i = 0; i < 10; i++) inner.push(address(i ? '255.255.255.255' : '127.0.0.1', i ? 0 : 53640));
      this.write(Buffer.concat([Buffer.from([0x10]), address('127.0.0.1', this.port), Buffer.alloc(2), ...inner, b]));
      return;
    }
    if (d[0] === 0x00) {
      const b = Buffer.alloc(25);
      b[0] = 3;
      d.copy(b, 1, 1, 9);
      b.writeBigUInt64BE(now, 9);
      this.write(b, 0);
      return;
    }
    if (d[0] === 0x90) this.welcome();
    else if (d[0] === 0x83) for (const i of items(d)) this.item(i);
    else if (d[0] === 0x1b && d[17] === 0x85) this.moved(d);
  }
  item(i) {
    if (i.kind === 'ping') return this.write(world.data(pong(i.time)));
    if (i.kind === 'pong' && !this.ready) {
      this.ready = true;
      return this.write(world.verified());
    }
    if (i.kind === 'spawn') return this.spawn();
    if (i.name === 'ClientToServerMessageReplicateSignal') {
      const reply = said(this.sources, i.args);
      return reply && everyone(() => world.data(reply));
    }
    const target = this.character && [...this.character.all()].find((c) => c.id === i.target?.id);
    if (!target) return;
    if (i.kind === 'delete' && target.class.name === 'Motor6D') {
      this.others(() => world.data(world.deleted(target)));
      target.remove();
      return this.died();
    }
    if (i.name === 'NetworkOwnerChanged') return i.args[0] !== this.peer && this.died();
    if (i.kind === 'event' && shared.has(i.name)) this.others(() => world.data(i.raw));
    if (i.kind === 'change' && shared.has(i.name)) this.others(() => world.data(world.copied(target, i.id, i.raw)));
  }
  others(make) {
    for (const c of joined) if (c !== this) c.write(make(c));
  }
  moved(d) {
    const late = performance.now() - Number(d.readBigUInt64BE(1));
    this.late = Math.min(this.late ?? late, late);
    this.last = { time: Math.round(Number(d.readBigUInt64BE(1)) + this.late), body: relayed(d.subarray(17)) };
    for (const c of joined) if (c !== this) c.move(this);
  }
  move(from) {
    if (!from.last || !from.character) return;
    const h = Buffer.alloc(17);
    h[0] = 0x1b;
    h.writeBigUInt64BE(BigInt(from.last.time), 1);
    h.writeBigUInt64BE(BigInt(++this.moves), 9);
    this.write(Buffer.concat([h, from.last.body]), 0);
  }
  died() {
    this.waiting ||= setTimeout(() => {
      this.waiting = null;
      this.vanish();
      this.spawn();
    }, 5000);
  }
  vanish() {
    if (!this.character) return;
    everyone(() => world.data(world.deleted(this.character)));
    this.character.remove();
    this.character = this.last = null;
  }
  spot() {
    const [x, y, z] = spawnPoint();
    const taken = [...joined].filter((c) => c !== this).map((c) => c.place);
    this.place = Math.max(0, spots.findIndex((_, i) => !taken.includes(i)));
    const [dx, dz] = spots[this.place];
    return [x + dx, y, z + dz];
  }
  spawn() {
    this.vanish();
    this.character = character(this.player, world.services.Workspace, this.spot(), this.peer);
    everyone((c) => this.show(c));
  }
  show(c) {
    const [model, ...parts] = [...this.character.all()].map((i) => world.created(i, c.strings));
    return world.data(model, world.changed(this.player, 'Character', this.character), ...parts);
  }
  introduce(c) {
    c.write(world.data(world.created(this.player, c.strings)));
    c.write(world.data(...this.sources.map((s) => world.created(s, c.strings))));
    if (this.character) c.write(this.show(c));
    c.move(this);
  }
  leave() {
    clearTimeout(this.waiting);
    if (!joined.delete(this)) return;
    this.vanish();
    everyone(() => world.data(...this.sources.map((s) => world.deleted(s)), world.deleted(this.player)));
    for (const s of this.sources) s.remove();
    this.player.remove();
  }
  welcome() {
    this.write(world.flags());
    this.write(world.definitions());
    this.write(world.globals(this.peer));
    const settings = Object.values(world.services).flatMap((s) => Object.entries(s.properties).filter(([n]) => n !== 'Name').map(([n, v]) => world.changed(s, n, v)));
    this.write(world.data(...settings));
    const parts = Object.values(world.services).filter((s) => s !== world.services.Players).flatMap((s) => s.children).filter((i) => !i.owner).flatMap((i) => [...i.all()]);
    const scripts = (i) => i && ('Source' in i.properties || scripts(i.parent));
    this.write(world.data(world.joinData(parts.filter((i) => !scripts(i)))));
    for (const i of parts.filter(scripts)) this.write(world.data(world.created(i, this.strings)));
    this.write(world.data(world.tag(12)));
    this.player = world.player(this.user);
    this.write(world.data(world.created(this.player, this.strings)));
    this.write(world.data(...['Backpack', 'StarterGear', 'PlayerGui'].map((n) => world.created(new world.Instance(n, {}, this.player), this.strings))));
    this.sources = sources(this.player);
    this.write(world.data(...this.sources.map((s) => world.created(s, this.strings))));
    for (const c of joined) {
      c.introduce(this);
      this.introduce(c);
    }
    joined.add(this);
    this.write(world.data(world.tag(13)));
    this.write(world.data(ping()));
  }
  request(m) {
    const head = m[18];
    const size = m.readUInt16BE(19);
    const client = m.subarray(23, 55);
    let k = session(priv(keys.priv), keys.pub, client);
    const p = open(k.in, m.subarray(0, head), m.subarray(head, head + size + 28));
    const mtu = p.readUInt16BE(16);
    const mode = p[18] & 1 || 2;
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
    const body = Buffer.concat([ownPub, Buffer.alloc(8), guid, tail, address('127.0.0.1', this.port)]);
    const ad = Buffer.concat([Buffer.from([0x7d]), magic, Buffer.from([0, 21, body.length >> 8, body.length & 255])]);
    this.sendRaw(seal(k.out, 0n, ad, body));
  }
}

export function connect(peer, user) {
  let c;
  user.links++;
  const timer = setInterval(() => c?.keys && c.tick(), 500);
  peer.close = () => {
    clearInterval(timer);
    user.links--;
    c?.leave();
  };
  peer.message = (d) => {
    const from = d.subarray(0, 6);
    c ||= new Connection((b) => peer.send(Buffer.concat([from, b])), 49152, user);
    try {
      c.message(d.subarray(6));
    } catch (e) {
      console.log(e.stack);
    }
  };
}
