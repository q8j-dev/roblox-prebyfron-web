#include "web.h"
#include <emscripten.h>
#include <emscripten/threading.h>
#define RATE 48000
#define ROOM 32768
#define RINGS 16384
static struct {
  u32 wr, rd, tick, size;
  float data[RINGS * 2];
} ring = {.size = RINGS};
static float mixed[ROOM];
static u32 block, room, seen;
static double alive, next;
static const unsigned short id[] = u"{0.0.0.00000000}.{5b1f3c52-6a0e-4d7b-9c11-3e2f8a7d4c60}";
HAND(1db5590) {
  ENTER;
  if (!ecx) RET(31);
  M32(ecx, 0) = 8;
  RET(0);
}
HAND(1db0090) { ENTER; M32(ecx, 0) = 0x1f80; RET(0); }
HAND(1dfa3a0) {
  ENTER;
  if (!M8(ecx, 0x2a4)) {
    M32(ecx, 0x340) = 1;
    M32(ecx, 0x344) = (u32)id;
    M32(ecx, 0x348) = (u32) "Browser";
    M32(ecx, 0x34c) = 2;
    M32(ecx, 0x350) = RATE;
    M8(ecx, 0x2a4) = 1;
  }
  RET(0);
}
HAND(1dfa910) {
  ENTER;
  block = (u32)((u64)ARG(6) * RATE / M32(ARG(2), 0));
  room = block * ARG(7);
  if (room > RINGS) room = RINGS;
  if (!block || block * 2 > ROOM || block > room) RETN(9, 0x33);
  M32(ARG(2), 0) = RATE;
  M32(ARG(3), 0) = 3;
  M32(ARG(4), 0) = 2;
  M32(ARG(5), 0) = 5;
  M32(ecx, 0x34) = 1;
  M32(ecx, 0x38) = 3;
  M32(ecx, 0x56c) = (u32)mixed;
  M32(ecx, 0x570) = block;
  M32(ecx, 0x574) = block * 8;
  M32(ecx, 0x578) = room;
  ring.rd = ring.wr;
  alive = -1000;
  next = 0;
  web_log("sound: %u Hz, %u frames in blocks of %u", RATE, room, block);
  MAIN_THREAD_ASYNC_EM_ASM({ Module.clientSound.open($0); }, &ring);
  RETN(9, 0);
}
HAND(1dfae20) {
  ENTER;
  if (M32(ecx, 0x56c)) MAIN_THREAD_ASYNC_EM_ASM({ Module.clientSound.close(); });
  M32(ecx, 0x56c) = 0;
  M32(ecx, 0x340) = 0;
  M8(ecx, 0x2a4) = 0;
  RET(0);
}
HAND(1dfb010) {
  ENTER;
  double now = emscripten_get_now();
  u32 tick = __atomic_load_n(&ring.tick, __ATOMIC_SEQ_CST);
  if (tick != seen) {
    seen = tick;
    alive = now;
  }
  int silent = now - alive > 250;
  u32 wr = ring.wr;
  if (silent) {
    if (next < now - 200) next = now;
    if (next > now) emscripten_thread_sleep(next - now);
    next += block * 1000.0 / RATE;
  } else if (wr - __atomic_load_n(&ring.rd, __ATOMIC_SEQ_CST) + block > room) {
    emscripten_futex_wait(&ring.tick, tick, 50);
    RET(0);
  }
  u32 r = rt_call(M32(ecx, 8), 0, 0, 3, ecx + 4, (u32)mixed, block);
  if (r) RET(r);
  if (!silent) {
    for (u32 i = 0; i < block; i++) {
      u32 k = (wr + i) % RINGS * 2;
      ring.data[k] = mixed[2 * i];
      ring.data[k + 1] = mixed[2 * i + 1];
    }
    __atomic_store_n(&ring.wr, wr + block, __ATOMIC_SEQ_CST);
  }
  RET(0);
}
HAND(1dfb810) {
  ENTER;
  M32(ARG(1), 0) = 0;
  M32(ARG(2), 0) = 0;
  RETN(3, 0);
}
