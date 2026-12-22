#include "vfs.h"
#include <stdlib.h>
#include <emscripten.h>
EM_JS(int, js_image, (u32 at), {
  const d = Module.clientFetch("image");
  if (!d) return 0;
  HEAPU8.set(d, at);
  return 1;
});
void boot_image(void) {
  if (!js_image(0x400000)) {
    web_log("no client image");
    exit(2);
  }
  vfs_boot();
}
