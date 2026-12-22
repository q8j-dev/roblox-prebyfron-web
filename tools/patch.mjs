import fs from 'node:fs';
import { createPrivateKey, createPublicKey, sign } from 'node:crypto';
import { constants, zstdCompressSync, zstdDecompressSync } from 'node:zlib';
import { lz4 } from '../server/model.mjs';
import { seal, varint } from '../server/luau.mjs';
import { open } from './scripts.mjs';

const name = 'ExtraContent/models/DataModelPatch/DataModelPatch.rbxm';
const edits = [
  { script: 'InGameMenu/Components/MainPage', fn: 23, pc: 511, from: 'LayoutOrder', to: 'ZIndex' },
];
const long = (v) => { const b = Buffer.alloc(4); b.writeUInt32LE(v); return b; };

function rename(code, { fn, pc, from, to }) {
  const before = open(code);
  const p = before.protos[fn];
  if (p.k[p.code[pc + 1]] !== JSON.stringify(from)) throw new Error(`${from} is not at fn${fn} ${pc}`);
  const { strings, marks } = before;
  let id = strings.indexOf(to) + 1;
  let text = code.subarray(1, marks.strings);
  if (!id) {
    id = strings.length + 1;
    const skip = varint(strings.length).length;
    text = Buffer.concat([varint(id), text.subarray(skip), varint(to.length), Buffer.from(to)]);
  }
  const { start, k, end } = marks.protos[fn];
  const words = Buffer.from(code.subarray(start, k));
  words.writeUInt32LE(p.k.length, words.length - 4 * (p.code.length - pc - 1));
  return Buffer.concat([
    code.subarray(0, 1), text, code.subarray(marks.strings, start), words,
    varint(p.k.length + 1), code.subarray(k + varint(p.k.length).length, end), Buffer.from([3]), varint(id),
    code.subarray(end),
  ]);
}

const file = fs.readFileSync(new URL(`../../files/${name}`, import.meta.url));
const chunks = [];
for (let i = 32; i < file.length;) {
  const packed = file.readUInt32LE(i + 4);
  const size = file.readUInt32LE(i + 8);
  const raw = file.subarray(i, i + 16 + (packed || size));
  const body = raw.subarray(16);
  chunks.push({ raw, name: raw.toString('latin1', 0, 4), data: () => (!packed ? body : body.readUInt32LE(0) === 0xfd2fb528 ? zstdDecompressSync(body) : lz4(body, size)) });
  i += raw.length;
}
const chunk = (kind, body, packed) => Buffer.concat([Buffer.from(kind, 'latin1'), long(packed?.length ?? 0), long(body.length), long(0), packed ?? body]);
const property = (d, key) => {
  const n = d.readUInt32LE(4);
  return d.toString('latin1', 8, 8 + n) === key ? 9 + n : 0;
};
const list = (d, i) => {
  const out = [];
  while (i < d.length) { const n = d.readUInt32LE(i); out.push(d.subarray(i + 4, i + 4 + n)); i += 4 + n; }
  return out;
};

const names = new Map();
const props = chunks.filter((c) => c.name === 'PROP').map((c) => ({ c, d: c.data() }));
for (const { d } of props) { const i = property(d, 'Name'); if (i) names.set(d.readUInt32LE(0), list(d, i).map(String)); }
for (const edit of edits) {
  const short = edit.script.split('/').pop();
  let done = 0;
  for (const x of props) {
    const i = property(x.d, 'Source');
    if (!i) continue;
    const all = list(x.d, i);
    names.get(x.d.readUInt32LE(0)).forEach((s, n) => {
      if (s !== short) return;
      try { all[n] = seal(rename(all[n].subarray(8), edit)); done++; } catch { return; }
    });
    if (done && !x.done) {
      x.done = 1;
      x.d = Buffer.concat([x.d.subarray(0, i), ...all.flatMap((s) => [long(s.length), s])]);
      x.c.raw = chunk('PROP', x.d, zstdCompressSync(x.d, { params: { [constants.ZSTD_c_compressionLevel]: 19 } }));
    }
  }
  if (done !== 1) throw new Error(`${edit.script}: ${done} matches`);
}

const secret = createPrivateKey(fs.readFileSync(new URL('../server/keys/patch.pem', import.meta.url)));
const open_key = createPublicKey(secret).export({ format: 'der', type: 'spki' }).subarray(-32);
const words = Array.from({ length: 8 }, (_, i) => `0x${open_key.readUInt32LE(i * 4).toString(16)}`);
const source = fs.readFileSync(new URL('../src/edits.txt', import.meta.url), 'utf8');
if (words.some((w) => !source.includes(`=${w};`))) throw new Error(`src/edits.txt needs the key ${words}`);
const at = chunks.findIndex((c) => c.name === 'SIGN');
const body = Buffer.alloc(84);
body.writeUInt32LE(1, 0);
body.writeUInt32LE(9, 8);
body.writeUInt32LE(64, 16);
const box = chunk('SIGN', body);
const parts = chunks.map((c) => c.raw);
parts[at] = box.subarray(0, 16);
sign(null, Buffer.concat([file.subarray(0, 32), ...parts]), secret).copy(box, 36);
parts[at] = box;
const out = new URL(`../build/extra/${name}`, import.meta.url);
fs.mkdirSync(new URL('.', out), { recursive: true });
fs.writeFileSync(out, Buffer.concat([file.subarray(0, 32), ...parts]));
