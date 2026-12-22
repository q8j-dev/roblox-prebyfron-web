Module.preRun = Module.preRun || [];
Module.preRun.push(function () {
  if (typeof ENVIRONMENT_IS_PTHREAD !== 'undefined' && ENVIRONMENT_IS_PTHREAD) return;
  var root = process.env.CLIENT_FILES;
  FS.mkdir('/files');
  FS.mount(NODEFS, { root: root }, '/files');
  FS.symlink('/files/RobloxPlayerBeta.exe', '/client.bin');
});
