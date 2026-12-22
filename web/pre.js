Module.player = typeof process === 'object' && process.versions && process.versions.node ? process.env.PLAYER || '1' : new URLSearchParams(location.search).get('player') || (typeof document === 'object' ? sessionStorage.player : '1');
Module.clientFetch = (() => {
  if (typeof process === 'object' && process.versions && process.versions.node) {
    const fs = require('fs');
    const root = process.env.CLIENT_FILES;
    return (p) => {
      if (p === 'image') return fs.readFileSync(process.env.CLIENT_IMAGE);
      if (p === 'index') return fs.readFileSync(process.env.CLIENT_INDEX);
      for (const d of [process.env.CLIENT_EXTRA, root]) {
        try {
          return fs.readFileSync(d + '/' + p);
        } catch (e) {}
      }
      return null;
    };
  }
  return (p) => {
    const x = new XMLHttpRequest();
    x.open('GET', '/client/' + p.split('/').map(encodeURIComponent).join('/'), false);
    x.responseType = 'arraybuffer';
    x.send();
    return x.status === 200 ? new Uint8Array(x.response) : null;
  };
})();
Module.clientHttp = (() => {
  const route = (u) => {
    const m = u.match(/^(?:https?:)?[/][/]([^/?]+)(.*)$/);
    return m ? '/net/' + m[1] + (m[2][0] === '/' ? m[2] : '/' + m[2]) : '/net/unknown/' + encodeURIComponent(u);
  };
  const list = (head) => head.split('\n').filter((l) => l.indexOf(':') > 0).map((l) => [l.slice(0, l.indexOf(':')), l.slice(l.indexOf(':') + 1).trim()]);
  if (typeof process === 'object' && process.versions && process.versions.node) {
    const { spawnSync } = require('child_process');
    const base = process.env.CLIENT_SERVER || 'http://127.0.0.1:8574';
    return (method, url, head, body) => {
      const a = ['-s', '-i', '--max-time', '60', '-X', method, base + route(url)];
      a.push('-H', 'X-Player: ' + Module.player);
      for (const [k, v] of list(head)) a.push('-H', k + ': ' + v);
      if (body) a.push('--data-binary', '@-');
      if (method === 'HEAD') a.push('-I');
      const r = spawnSync('curl', a, { input: body || undefined, maxBuffer: 1 << 28 });
      const o = r.stdout || Buffer.alloc(0);
      const n = o.indexOf('\r\n\r\n');
      if (n < 0) return { status: 0, head: "", body: new Uint8Array(0) };
      const h = o.toString('latin1', 0, n + 4);
      return { status: parseInt(h.split(' ')[1]), head: h, body: new Uint8Array(o.subarray(n + 4)) };
    };
  }
  const own = /^(host|user-agent|cookie|content-length|connection|accept-encoding|expect|origin|referer|transfer-encoding|keep-alive|te|upgrade|via|date|dnt|trailer)$/i;
  return (method, url, head, body) => {
    const x = new XMLHttpRequest();
    x.open(method, route(url), false);
    x.responseType = 'arraybuffer';
    x.setRequestHeader('X-Player', Module.player);
    for (const [k, v] of list(head)) if (!own.test(k)) x.setRequestHeader(k, v);
    try {
      x.send(body);
    } catch (e) {
      return { status: 0, head: "", body: new Uint8Array(0) };
    }
    const h = x.getAllResponseHeaders().split('\r\n').filter((l) => l && !/^content-encoding:/i.test(l));
    return { status: x.status, head: 'HTTP/1.1 ' + x.status + ' ' + x.statusText + '\r\n' + h.map((l) => l + '\r\n').join("") + '\r\n', body: new Uint8Array(x.response || 0) };
  };
})();
Module.clientSocket = (() => {
  const node = typeof process === 'object' && process.versions && process.versions.node;
  const base = node ? (process.env.CLIENT_SERVER || 'http://127.0.0.1:8574').replace('http', 'ws') : typeof location === 'object' ? 'ws://' + location.host : "";
  const all = {};
  return {
    open(id) {
      const s = { ws: new WebSocket(base + '/udp?player=' + Module.player), wait: [] };
      s.ws.binaryType = 'arraybuffer';
      s.ws.onopen = () => {
        for (const d of s.wait) s.ws.send(d);
        s.wait = [];
      };
      s.ws.onmessage = (e) => {
        const d = new Uint8Array(e.data);
        const p = _malloc(d.length + 8);
        HEAPU32[(p >>> 2) + 1] = d.length;
        HEAPU8.set(d, p + 8);
        _net_deliver(id, p);
      };
      s.ws.onerror = () => err('socket ' + id + ' failed');
      all[id] = s;
    },
    send(id, p, n) {
      const s = all[id];
      const d = HEAPU8.slice(p, p + n);
      _free(p);
      if (!s) return;
      if (s.ws.readyState === 1) s.ws.send(d);
      else if (s.ws.readyState === 0) s.wait.push(d);
    },
    close(id) {
      if (all[id]) all[id].ws.close();
      delete all[id];
    },
  };
})();
Module.clientSound = (() => {
  let node = null;
  return {
    async open(at) {
      if (typeof AudioContext !== 'function') return;
      const out = Module.speaker ||= new AudioContext({ sampleRate: 48000, latencyHint: 'interactive' });
      await out.audioWorklet.addModule('/sound.js');
      node = new AudioWorkletNode(out, 'client', { numberOfInputs: 0, outputChannelCount: [2], processorOptions: { memory: HEAPU32.buffer, at } });
      node.connect(out.destination);
    },
    close() {
      if (node) node.disconnect();
      node = null;
      if (Module.speaker) Module.speaker.suspend();
    },
  };
})();
Module.clientCursor ||= () => {};
