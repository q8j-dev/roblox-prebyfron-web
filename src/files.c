#include "vfs.h"
#include <emscripten.h>
#include <errno.h>
#include <stdio.h>
#include <stdlib.h>
u32 f_b93a70(u32, u32);
u32 f_b98790(u32, u32);
u32 f_26a9157(u32, u32);
u32 f_18a6a80(u32, u32);

static char *path_of(u32 s, char *o) { return path_w(M32(s, 20) >= 8 ? M32(s, 0) : s, o); }
static void ec_put(u32 ec, u32 v) {
  if (!ec) return;
  M32(ec, 0) = v;
  M32(ec, 4) = rt_callf(f_b93a70, 0, 0, 0);
}
static u32 done(u32 path, u32 ec, const char *what, int ok) {
  if (ok) {
    ec_put(ec, 0);
    return 1;
  }
  if (ec) {
    ec_put(ec, file_error());
    return 0;
  }
  rt_callf(f_b98790, 1, path, 2, 0, str_new(guest_alloc(24), what));
  return 0;
}
u32 file_error(void) {
  switch (errno) {
    case EEXIST: return 17;
    case EACCES: return 13;
    case EINVAL: return 22;
    case EBADF: return 9;
    default: return 2;
  }
}
static u32 kind(u32 path, u32 ec) {
  char p[VPATH];
  VStat s;
  if (!vfs_stat(path_of(path, p), &s)) {
    ec_put(ec, 2);
    return 1;
  }
  ec_put(ec, 0);
  return s.dir ? 3 : 2;
}
static u32 status(u32 o, u32 path, u32 ec) {
  u32 k = kind(path, ec);
  M32(o, 0) = k;
  M32(o, 4) = k == 1 ? 0 : 0666;
  return o;
}

HAND(b990d0) { ENTER; RET(kind(ecx, edx)); }
HAND(b9b050) { ENTER; RET(status(ecx, edx, ARG(0))); }
HAND(b9b290) { ENTER; RET(status(ecx, edx, ARG(0))); }
HAND(b98920) {
  ENTER;
  char p[VPATH];
  u32 ec = ARG(0);
  if (edx == 1) {
    ec_put(ec, 0);
    RET(0);
  }
  RET(done(ecx, ec, "boost::filesystem::remove", vfs_remove(path_of(ecx, p))));
}
HAND(b99ee0) {
  ENTER;
  char p[VPATH];
  VStat s;
  path_of(ecx, p);
  if (vfs_stat(p, &s) && s.dir) {
    ec_put(edx, 0);
    RET(0);
  }
  RET(done(ecx, edx, "boost::filesystem::create_directory", vfs_mkdirs(p)));
}
HAND(b9a110) { ENTER; RET(wstr_new(ecx, CLIENT_DIR)); }
HAND(b9b430) {
  ENTER;
  ec_put(edx, 0);
  RET(wstr_new(ecx, TEMP_DIR));
}
HAND(b9b720) {
  ENTER;
  char p[VPATH], o[VPATH];
  RET(wstr_new(ecx, M32(edx, 16) ? path_full(path_of(edx, p), o) : ""));
}
HAND(b9a2d0) {
  ENTER;
  char p[VPATH];
  VStat s;
  if (!done(ecx, edx, "boost::filesystem::file_size", vfs_stat(path_of(ecx, p), &s) && !s.dir)) s.size = ~0ull;
  SGV(edx, (u32)(s.size >> 32))
  RET((u32)s.size);
}
HAND(b9a4e0) {
  ENTER;
  char p[VPATH];
  VStat s;
  u64 t = ~0ull;
  if (done(ecx, edx, "boost::filesystem::last_write_time", vfs_stat(path_of(ecx, p), &s))) t = VTIME(s.time);
  SGV(edx, (u32)(t >> 32))
  RET((u32)t);
}
HAND(b9af30) {
  ENTER;
  char p[VPATH], q[VPATH];
  RET(done(ecx, ARG(0), "boost::filesystem::rename", vfs_rename(path_of(ecx, p), path_of(edx, q))));
}

typedef struct {
  char path[VPATH];
  int it;
} Dir;
u32 dir_next(u32 d, u32 name, u32 st) {
  Dir *f = (Dir *)d;
  char n[VPATH];
  VStat s;
  if (!vfs_list(f->path, &f->it, n, &s)) return 0;
  put_w(name, 260, n);
  M32(st, 0) = s.dir ? 0x10 : 0;
  return 1;
}
void dir_close(u32 d) { free((void *)d); }
HAND(b9bae0) {
  ENTER;
  u32 path = ARG(0), name = ARG(1), st = ARG(2), link = ARG(3);
  char n[VPATH];
  VStat s;
  Dir *d = calloc(1, sizeof *d);
  path_of(path, d->path);
  M32(edx, 0) = 0;
  int ok = vfs_stat(d->path, &s) && s.dir;
  ec_put(ecx, ok ? 0 : 2);
  if (!ok || !vfs_list(d->path, &d->it, n, &s)) {
    free(d);
    RET(ecx);
  }
  wstr_new(name, n);
  M32(st, 0) = M32(link, 0) = s.dir ? 3 : 2;
  M32(st, 4) = M32(link, 4) = 0666;
  M32(edx, 0) = (u32)d;
  RET(ecx);
}

#define RW_APPEND(c) M32(c, 0x18)
#define RW_FILE(c) M32(c, 0x1c)
#define RW_BUF(c) M32(c, 0x20)
static u32 rw_error(const char *s, u32 a) { return rt_callf(f_18a6a80, 0, 0, 2, (u32)s, a); }
HAND(18a7990) {
  ENTER;
  if (!ecx) RET(~0u);
  RW_FILE(ecx) = ~0u;
  RW_APPEND(ecx) = RW_BUF(ecx) = M32(ecx, 0x24) = M32(ecx, 0x28) = 0;
  u32 h = vfs_open((char *)P(edx), VR);
  if (!h) {
    rw_error("Couldn't open %s", edx);
    RET(~1u);
  }
  RW_FILE(ecx) = h;
  RET(0);
}
HAND(18a7b50) {
  ENTER;
  u32 c = ARG(0);
  if (!c || RW_FILE(c) == ~0u) {
    rw_error("the file isn't open", 0);
    SGV(edx, ~0u)
    RET(~0u);
  }
  i64 n = vfs_size(RW_FILE(c));
  SGV(edx, (u32)(n >> 32))
  RET((u32)n);
}
HAND(18a7bb0) {
  ENTER;
  u32 c = ARG(0);
  i64 r = -1;
  if (c && RW_FILE(c) != ~0u) r = vfs_seek(RW_FILE(c), (i64)((u64)ARG(2) << 32 | ARG(1)), (int)ARG(3));
  SGV(edx, (u32)(r >> 32))
  RET((u32)r);
}
HAND(18a7c90) {
  ENTER;
  u32 c = ARG(0), n = ARG(2);
  if (!c || RW_FILE(c) == ~0u || !n || !ARG(3)) RET(0);
  RET((u32)vfs_read(RW_FILE(c), P(ARG(1)), n * ARG(3)) / n);
}
HAND(18a7da0) {
  ENTER;
  u32 c = ARG(0), n = ARG(2);
  if (!c || RW_FILE(c) == ~0u || !n || !ARG(3)) RET(0);
  i64 w = vfs_write(RW_FILE(c), P(ARG(1)), n * ARG(3));
  RET(w < 0 ? 0 : (u32)w / n);
}
HAND(18a7e40) {
  ENTER;
  u32 c = ARG(0);
  if (c) {
    if (RW_FILE(c) != ~0u) vfs_close(RW_FILE(c));
    rt_callf(f_26a9157, 0, 0, 1, c);
  }
  RET(0);
}

HAND(b938e0) {
  ENTER;
  static const char *const text[] = {[2] = "No such file or directory", [9] = "Bad file descriptor", [13] = "Permission denied", [17] = "File exists", [22] = "Invalid argument"};
  u32 v = ARG(1);
  const char *s = v < sizeof text / sizeof *text ? text[v] : 0;
  char b[32];
  if (!s) {
    snprintf(b, sizeof b, "Error %u", v);
    s = b;
  }
  RETN(2, str_new(ARG(0), s));
}

HAND(bef220) {
  ENTER;
  if (ecx) M32(ecx, 0) = 110;
  RET(0);
}
HAND(18a5e30) { ENTER; RET(~0u); }
HAND(52ed30) { ENTER; RET(0); }
HAND(52ed50) { ENTER; RET(0); }
HAND(530890) {
  ENTER;
  M32(0, 0x40BF468) = 0;
  RET(0);
}
HAND(6defe0) {
  ENTER;
  u64 t = (u64)emscripten_get_now();
  SGV(edx, (u32)(t >> 32))
  RET((u32)t);
}
HAND(b64700) { ENTER; RET(str_new(ecx, "10.0.0")); }
HAND(b64830) { ENTER; RET(str_new(ecx, "Windows 10")); }
HAND(bef860) { ENTER; RET(str_new(ecx, "")); }
HAND(7544f0) { ENTER; RET(1); }
void web_save(u32 path) {
  char b[VPATH];
  u32 h = vfs_open(path_a(path, b), VR);
  if (!h) return;
  i64 n = vfs_size(h);
  u8 *d = malloc(n + 1);
  vfs_read(h, d, n);
  vfs_close(h);
  char *name = strrchr((char *)P(path), '\\');
  MAIN_THREAD_ASYNC_EM_ASM({
    Module.clientSave(UTF8ToString($0), HEAPU8.slice($1, $1 + $2));
    _free($1);
  }, name ? name + 1 : (char *)P(path), d, (u32)n);
}
