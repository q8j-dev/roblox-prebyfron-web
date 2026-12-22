#include "web.h"
u32 f_269d50f(u32, u32);
int client_run(void) {
  rt_tls_callbacks(1);
  return (int)rt_callf(f_269d50f, 0, 0, 0);
}
