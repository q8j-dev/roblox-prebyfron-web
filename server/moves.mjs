export function relayed(d) {
  const out = [];
  let at = 0;
  const skip = (n) => (at += n);
  const varint = () => {
    let v = 0;
    for (let s = 0; ; s += 7) {
      const b = d[at++];
      v += (b & 127) * 2 ** s;
      if (b < 128) return v;
    }
  };
  const ref = () => {
    const scope = varint();
    if (scope && scope !== 0xffffffff) skip(4);
    return scope;
  };
  const position = () => {
    const size = d[at++] >> 3;
    skip(size < 5 ? 4 : size < 11 ? 6 : 8);
  };
  const velocity = (small) => d[at++] && skip(small ? 2 : 4);
  const assembly = (small, root) => {
    let from = at;
    for (let n = varint(); n; n--) {
      const flags = d[at++];
      if (flags & 1) position();
      if (flags & 2) skip(4);
    }
    out.push(d.subarray(from, at), Buffer.from([1, 0, 0, 0, 0]));
    from = at;
    const flags = d[at++];
    if (!(flags & 128)) position();
    if (!(flags & 31)) skip(6);
    if (!(flags & 64)) velocity(small);
    if (!(flags & 32)) velocity(small);
    if (root) ref();
    else skip(1);
    out.push(d.subarray(from, at));
  };
  const reference = () => {
    const from = at;
    const scope = ref();
    out.push(d.subarray(from, at));
    return scope;
  };
  out.push(d.subarray(0, 1));
  at = 1;
  while (reference()) {
    const head = d[at];
    out.push(d.subarray(at, ++at));
    assembly(head & 64, true);
    if (!(head & 32)) while (reference()) assembly(head & 64, false);
  }
  if (at !== d.length) throw new Error(`movement packet read ${at} of ${d.length} bytes`);
  return Buffer.concat(out);
}
