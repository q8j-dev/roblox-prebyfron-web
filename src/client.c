#include "web.h"
#include <stdio.h>
int test_main(void);
int client_run(void);
int client_main(int argc, char **argv) {
  if (argc > 1 && !strcmp(argv[1], "test")) return test_main();
  return client_run();
}
