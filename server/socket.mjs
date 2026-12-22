import crypto from 'node:crypto';

const frame = (op, data) => {
  const n = data.length;
  const h = n < 126 ? Buffer.from([0x80 | op, n]) : n < 65536 ? Buffer.from([0x80 | op, 126, n >> 8, n & 255]) : Buffer.alloc(10);
  if (n >= 65536) {
    h[0] = 0x80 | op;
    h[1] = 127;
    h.writeBigUInt64BE(BigInt(n), 2);
  }
  return Buffer.concat([h, data]);
};

export function accept(req, socket, open) {
  const key = req.headers['sec-websocket-key'];
  if (!key) return socket.destroy();
  const sum = crypto.createHash('sha1').update(key + '258EAFA5-E914-47DA-95CA-C5AB0DC85B11').digest('base64');
  socket.write(`HTTP/1.1 101 Switching Protocols\r\nUpgrade: websocket\r\nConnection: Upgrade\r\nSec-WebSocket-Accept: ${sum}\r\n\r\n`);
  socket.setNoDelay(true);
  const peer = { send: (data) => socket.writable && socket.write(frame(2, data)), message() {}, close() {} };
  let buf = Buffer.alloc(0);
  let parts = [];
  socket.on('data', (d) => {
    buf = Buffer.concat([buf, d]);
    for (;;) {
      if (buf.length < 6) return;
      let n = buf[1] & 127;
      let at = 2;
      if (n === 126) {
        n = buf.readUInt16BE(2);
        at = 4;
      } else if (n === 127) {
        if (buf.length < 14) return;
        n = Number(buf.readBigUInt64BE(2));
        at = 10;
      }
      if (buf.length < at + 4 + n) return;
      const op = buf[0] & 15;
      const last = buf[0] & 128;
      const mask = buf.subarray(at, at + 4);
      const data = Buffer.from(buf.subarray(at + 4, at + 4 + n));
      for (let i = 0; i < n; i++) data[i] ^= mask[i & 3];
      buf = buf.subarray(at + 4 + n);
      if (op === 8) {
        socket.end(frame(8, data));
        return;
      }
      if (op === 9) socket.write(frame(10, data));
      if (op > 2) continue;
      parts.push(data);
      if (!last) continue;
      const whole = Buffer.concat(parts);
      parts = [];
      peer.message(whole);
    }
  });
  socket.on('close', () => peer.close());
  socket.on('error', () => {});
  open(peer);
}
