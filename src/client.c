#include "web.h"
#include <stdio.h>
int test_main(void);
int client_run(void);
extern char client_args[4096];
int client_main(int argc, char **argv) {
  if (argc > 1 && !strcmp(argv[1], "test")) return test_main();
  for (int i = 1; i < argc; i++) {
    strcat(client_args, " ");
    strcat(client_args, argv[i]);
  }
  return client_run();
}
