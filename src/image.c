#include "web.h"
#include <stdio.h>
#include <stdlib.h>
void boot_image(void) {
  FILE *f = fopen("/client.bin", "rb");
  if (!f) {
    web_log("no client image");
    exit(2);
  }
  fread(P(0x400000), 1, 0x581C000, f);
  fclose(f);
}
