import http from 'node:http';
import fs from 'node:fs';
import path from 'node:path';
import { fileURLToPath } from 'node:url';
import { answer } from './roblox.mjs';
import { accept } from './socket.mjs';
import { connect } from './raknet.mjs';
import { claim, user } from './users.mjs';

const here = path.dirname(fileURLToPath(import.meta.url));
const root = path.join(here, '..');
const port = Number(process.argv[2] || process.env.PORT || 8574);
const types = { '.html': 'text/html', '.js': 'text/javascript', '.mjs': 'text/javascript', '.wasm': 'application/wasm', '.css': 'text/css' };
const isolate = { 'Cross-Origin-Opener-Policy': 'same-origin', 'Cross-Origin-Embedder-Policy': 'require-corp', 'Cross-Origin-Resource-Policy': 'same-origin', 'Cache-Control': 'no-cache' };

function file(res, p, head) {
  fs.stat(p, (e, s) => {
    if (e || !s.isFile()) return res.writeHead(404, isolate).end();
    res.writeHead(200, { ...isolate, 'Content-Type': types[path.extname(p)] || 'application/octet-stream', 'Content-Length': s.size });
    if (head) return res.end();
    fs.createReadStream(p).pipe(res);
  });
}
const inside = (dir, p) => {
  const f = path.join(dir, path.normalize('/' + decodeURIComponent(p)));
  return f;
};

export const server = http.createServer((req, res) => {
  const url = new URL(req.url, 'http://localhost');
  const p = url.pathname;
  if (p.startsWith('/net/')) {
    const parts = [];
    req.on('data', (d) => parts.push(d));
    req.on('end', () => {
      const [, , host, ...rest] = p.split('/');
      const q = { method: req.method, host, path: '/' + rest.join('/'), query: url.searchParams, headers: req.headers, user: user(req.headers['x-player']), body: Buffer.concat(parts) };
      const r = answer(q);
      console.log(`${req.method} ${host}${q.path}${url.search} ${r.status}`);
      const body = Buffer.isBuffer(r.body) ? r.body : Buffer.from(r.body ?? '');
      res.writeHead(r.status, { ...isolate, 'Content-Type': r.type || 'application/json', ...r.headers, 'Content-Length': body.length });
      res.end(req.method === 'HEAD' ? undefined : body);
    });
    return;
  }
  if (p === '/player') return res.writeHead(200, isolate).end(String(claim(url.searchParams.get('was')).id));
  if (p === '/args') return file(res, path.join(root, 'args'));
  if (p === '/client/image') return file(res, path.join(root, 'build/client.bin'));
  if (p === '/client/index') return file(res, path.join(root, 'build/index.txt'));
  if (p.startsWith('/client/') && fs.existsSync(inside(path.join(root, 'build/extra'), p.slice(7)))) return file(res, inside(path.join(root, 'build/extra'), p.slice(7)));
  if (p.startsWith('/client/')) return file(res, inside(path.join(root, '../files'), p.slice(7)));
  if (p.startsWith('/out/')) return file(res, inside(process.env.OUT || path.join(root, 'build/out'), p.slice(4)));
  file(res, inside(path.join(root, 'web'), p === '/' ? '/index.html' : p));
});
server.on('upgrade', (req, socket) => {
  const url = new URL(req.url, 'http://localhost');
  if (url.pathname !== '/udp') return socket.destroy();
  accept(req, socket, (peer) => connect(peer, user(url.searchParams.get('player'))));
});
server.listen(port, '127.0.0.1', () => console.log(`http://localhost:${port}`));
