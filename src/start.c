#include "crypto.h"
u32 f_269d50f(u32, u32);
int client_run(void) {
  M32(0x3CF311C, 0) = 0;
  for (int i = 2; i < 5; i++) M32(0x2966544, 4 * i) = (u32)our_key;
  rt_tls_callbacks(1);
  return (int)rt_callf(f_269d50f, 0, 0, 0);
}
