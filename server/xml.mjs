const names = { lt: '<', gt: '>', amp: '&', quot: '"', apos: "'" };
const plain = (s) => s.replace(/&(#x[0-9a-f]+|#\d+|\w+);/gi, (m, n) => (n[0] === '#' ? String.fromCodePoint(n[1] === 'x' ? parseInt(n.slice(2), 16) : Number(n.slice(1))) : names[n] ?? m));

export function parse(text) {
  const root = { tag: '', attributes: {}, children: [], text: '' };
  const stack = [root];
  for (const m of text.matchAll(/<!\[CDATA\[([\s\S]*?)\]\]>|<[!?][^>]*>|<\/[^>]+>|<([\w:.-]+)((?:\s+[\w:.-]+\s*=\s*(?:"[^"]*"|'[^']*'))*)\s*(\/?)>|[^<]+/g)) {
    const top = stack.at(-1);
    if (m[1] !== undefined) top.text += m[1];
    else if (m[2]) {
      const attributes = Object.fromEntries([...m[3].matchAll(/([\w:.-]+)\s*=\s*(?:"([^"]*)"|'([^']*)')/g)].map((a) => [a[1], plain(a[2] ?? a[3])]));
      const node = { tag: m[2], attributes, children: [], text: '' };
      top.children.push(node);
      if (!m[4]) stack.push(node);
    } else if (m[0].startsWith('</')) {
      if (stack.length < 2 || stack.pop().tag !== m[0].slice(2, -1).trim()) throw new Error(`unexpected ${m[0]}`);
    } else if (m[0][0] !== '<') top.text += plain(m[0]);
  }
  if (stack.length > 1) throw new Error(`${stack.at(-1).tag} is not closed`);
  return root;
}
