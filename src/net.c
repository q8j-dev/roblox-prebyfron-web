#include "web.h"
#include <emscripten.h>
#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#define SOCKETS 16
typedef struct Packet {
  struct Packet *next;
  u32 n;
  u8 data[];
} Packet;
typedef struct {
  u32 open, port, waiting;
  Packet *head, **tail;
} Socket;
static Socket sockets[SOCKETS];
static u32 next_port = 49152;
static pthread_mutex_t mx = PTHREAD_MUTEX_INITIALIZER;
static pthread_cond_t cv = PTHREAD_COND_INITIALIZER;

EMSCRIPTEN_KEEPALIVE void net_deliver(u32 id, Packet *p) {
  Socket *s = &sockets[id];
  pthread_mutex_lock(&mx);
  if (s->open && s->waiting < 4096) {
    p->next = 0;
    *s->tail = p;
    s->tail = &p->next;
    s->waiting++;
    p = 0;
    pthread_cond_broadcast(&cv);
  }
  pthread_mutex_unlock(&mx);
  free(p);
}
u32 net_open(u32 port) {
  u32 id = 1;
  pthread_mutex_lock(&mx);
  while (id < SOCKETS && sockets[id].open) id++;
  if (id < SOCKETS) {
    Socket *s = &sockets[id];
    s->open = 1;
    s->port = port ? port : next_port++;
    s->head = 0;
    s->tail = &s->head;
    s->waiting = 0;
  }
  pthread_mutex_unlock(&mx);
  if (id == SOCKETS) return -1;
  MAIN_THREAD_ASYNC_EM_ASM({ Module.clientSocket.open($0); }, id);
  return id;
}
void net_close(u32 id) {
  if (id >= SOCKETS) return;
  Socket *s = &sockets[id];
  pthread_mutex_lock(&mx);
  s->open = 0;
  Packet *p = s->head;
  s->head = 0;
  pthread_cond_broadcast(&cv);
  pthread_mutex_unlock(&mx);
  while (p) {
    Packet *q = p->next;
    free(p);
    p = q;
  }
  MAIN_THREAD_ASYNC_EM_ASM({ Module.clientSocket.close($0); }, id);
}
u32 net_send(u32 id, u32 data, u32 n, u32 addr) {
  if (id >= SOCKETS || !sockets[id].open || M16(addr, 0) != 2) return -1;
  u8 *p = malloc(n + 6);
  memcpy(p, (void *)(addr + 4), 4);
  memcpy(p + 4, (void *)(addr + 2), 2);
  memcpy(p + 6, (void *)data, n);
  MAIN_THREAD_ASYNC_EM_ASM({ Module.clientSocket.send($0, $1, $2); }, id, p, n + 6);
  return n;
}
u32 net_recv(u32 id, u32 out, u32 addr, u32 ms) {
  if (id >= SOCKETS) return 0;
  Socket *s = &sockets[id];
  struct timespec t;
  clock_gettime(CLOCK_REALTIME, &t);
  u64 ns = t.tv_nsec + ms * 1000000ull;
  t.tv_sec += ns / 1000000000;
  t.tv_nsec = ns % 1000000000;
  pthread_mutex_lock(&mx);
  while (s->open && !s->head)
    if (pthread_cond_timedwait(&cv, &mx, &t)) break;
  Packet *p = s->open ? s->head : 0;
  if (p) {
    if (!(s->head = p->next)) s->tail = &s->head;
    s->waiting--;
  }
  pthread_mutex_unlock(&mx);
  if (!p) return 0;
  u32 n = p->n - 6;
  if (n > 0x5d4) n = 0x5d4;
  M16(addr, 0) = 2;
  memcpy((void *)(addr + 2), p->data + 4, 2);
  memcpy((void *)(addr + 4), p->data, 4);
  memcpy((void *)out, p->data + 6, n);
  free(p);
  return n;
}
static int parse(const char *s, u8 *ip) {
  u32 a, b, c, d;
  char x;
  if (!strcmp(s, "localhost")) s = "127.0.0.1";
  if (sscanf(s, "%u.%u.%u.%u%c", &a, &b, &c, &d, &x) != 4 || (a | b | c | d) > 255) return 0;
  ip[0] = a; ip[1] = b; ip[2] = c; ip[3] = d;
  return 1;
}
u32 net_text(u32 family, u32 ip, u32 out, u32 n) {
  const u8 *p = (u8 *)ip;
  if (family != 2) return 0;
  snprintf((char *)out, n, "%u.%u.%u.%u", p[0], p[1], p[2], p[3]);
  return out;
}
u32 net_parse(u32 family, u32 s, u32 ip) { return family == 2 && parse((char *)s, (u8 *)ip); }
static void address(u32 p, u32 ip, u32 port) {
  memset((void *)p, 0, 0x1c);
  M16(p, 0) = 2;
  M16(p, 2) = __builtin_bswap16(port);
  M32(p, 4) = ip;
  M16(p, 0x1c) = port;
}

HAND(fa9db0) {
  static u32 info[8], sa[8];
  ENTER;
  address((u32)sa, 0, 0);
  M16((u32)sa, 2) = __builtin_bswap16(ecx & 0xffff);
  info[1] = 2; info[2] = 2; info[3] = 17; info[4] = 16; info[6] = (u32)sa;
  RET((u32)info);
}
HAND(faa2a0) { ENTER; RET(net_open(edx & 0xffff)); }
HAND(faad50) {
  ENTER;
  address(edx, 0x0100007f, ecx < SOCKETS ? sockets[ecx].port : 0);
  RET(0);
}
HAND(faabc0) {
  ENTER;
  address(ecx, 0x0100007f, 0);
  M16(ecx, 0x1e) = 0xffff;
  for (u32 i = 1; i < 10; i++) {
    memcpy((void *)(ecx + i * 0x20), (void *)0x3d04190, 0x1c);
    M16(ecx + i * 0x20, 0x1c) = M16(0x3d041ac, 0);
    M16(ecx + i * 0x20, 0x1e) = M16(0x3d041ac, 2);
  }
  RET(0);
}
HAND(e6d460) {
  ENTER;
  u32 s = ARG(0), port = M16(ecx, 2), ip = 0, ok = 1;
  if (s) ok = parse((char *)s, (u8 *)&ip);
  if (ok) {
    memset((void *)ecx, 0, 0x1c);
    M16(ecx, 0) = 2;
    M16(ecx, 2) = s ? port : 0;
    M32(ecx, 4) = ip;
  }
  RETN(2, ok);
}
HAND(ee2920) {
  u32 ip;
  ENTER;
  M16(ecx, 0x44) = 2;
  RET(edx && !parse((char *)edx, (u8 *)&ip));
}
