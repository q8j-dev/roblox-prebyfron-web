Module.clientFetch = (() => {
  if (typeof process === 'object' && process.versions && process.versions.node) {
    const fs = require('fs');
    const root = process.env.CLIENT_FILES;
    return (p) => {
      if (p === 'image') return fs.readFileSync(process.env.CLIENT_IMAGE);
      if (p === 'index') return fs.readFileSync(process.env.CLIENT_INDEX);
      try {
        return fs.readFileSync(root + '/' + p);
      } catch (e) {
        return null;
      }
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
