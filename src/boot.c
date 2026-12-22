#include "web.h"
#include <stdio.h>
#include <stdlib.h>
#include <emscripten.h>
void rt_link(void);
void boot_image(void);
int client_main(int argc, char **argv);
int main(int argc, char **argv) {
  boot_image();
  rt_link();
  rt_thread_init(8 << 20);
  return client_main(argc, argv);
}
