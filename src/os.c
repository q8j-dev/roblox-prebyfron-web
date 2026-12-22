#include "vfs.h"
#include <ctype.h>
#include <emscripten.h>
#include <emscripten/heap.h>
#include <errno.h>
#include <malloc.h>
#include <stdio.h>
#include <stdlib.h>
#include <strings.h>
#include <time.h>
#include <unistd.h>
#include <wctype.h>

double emscripten_date_now(void);
static u32 put_a(u32 d, u32 n, const char *s) {
  u32 l = (u32)strlen(s);
  if (n <= l) return l + 1;
  memcpy(P(d), s, l + 1);
  return l;
}
static u32 put_wn(u32 d, u32 n, const char *s) {
  u32 l = put_w(0, 0, s);
  if (n < l) return l;
  put_w(d, n, s);
  return l - 1;
}
u32 exe_path_w(u32 h, u32 b, u32 n) { return h && h != 0x400000 ? 0 : put_wn(b, n, CLIENT_EXE); }
u32 exe_path_a(u32 h, u32 b, u32 n) { return h && h != 0x400000 ? 0 : put_a(b, n, CLIENT_EXE); }
u32 short_path_w(u32 a, u32 b, u32 n) {
  char p[VPATH];
  return put_wn(b, n, path_w(a, p));
}
static const char *folder(u32 id) {
  switch (id & 0xff) {
    case 0x24: return "C:\\windows";
    case 0x25: return "C:\\windows\\system32";
    default: return USER_DIR;
  }
}
static void mkdirs(const char *p) {
  char b[VPATH];
  snprintf(b, sizeof b, "%s", p);
  for (char *s = b + 3; *s; s++)
    if (*s == '\\' || *s == '/') {
      char c = *s;
      *s = 0;
      vfs_mkdir(b);
      *s = c;
    }
  vfs_mkdir(b);
}
u32 known_dir_sub_w(u32 hw, u32 id, u32 tok, u32 fl, u32 sub, u32 out) {
  char p[VPATH], s[VPATH];
  (void)hw; (void)tok; (void)fl;
  snprintf(p, sizeof p, "%s\\%s", folder(id), sub ? path_w(sub, s) : "");
  if (id & 0x8000) mkdirs(p);
  put_w(out, 260, p);
  return 0;
}
u32 known_dir_w(u32 hw, u32 id, u32 tok, u32 fl, u32 out) {
  (void)hw; (void)tok; (void)fl;
  put_w(out, 260, folder(id));
  return 0;
}
u32 temp_dir_w(u32 n, u32 b) { return put_wn(b, n, TEMP_DIR "\\"); }
u32 system_dir_a(u32 b, u32 n) { return put_a(b, n, folder(0x25)); }
u32 windows_dir_w(u32 b, u32 n) { return put_wn(b, n, folder(0x24)); }
u32 cwd_get_w(u32 n, u32 b) { return put_wn(b, n, CLIENT_DIR); }
u32 cwd_set_w(u32 p) { (void)p; return 1; }
static void full(const char *s, char *o) {
  char t[VPATH * 2];
  if (isalpha((u8)s[0]) && s[1] == ':') s += 2;
  if (*s == '\\' || *s == '/') snprintf(t, sizeof t, "%s", s);
  else snprintf(t, sizeof t, "%s\\%s", CLIENT_DIR + 2, s);
  u32 n = 2;
  o[0] = 'C';
  o[1] = ':';
  int tail = 0;
  for (char *q = t; *q;) {
    while (*q == '\\' || *q == '/') q++;
    char *e = q;
    while (*e && *e != '\\' && *e != '/') e++;
    u32 l = (u32)(e - q);
    tail = *e != 0;
    if (l == 1 && *q == '.') {
    } else if (l == 2 && q[0] == '.' && q[1] == '.') {
      while (n > 2 && o[n - 1] != '\\') n--;
      if (n > 2) n--;
    } else if (l && n + l + 2 < VPATH) {
      o[n++] = '\\';
      memcpy(o + n, q, l);
      n += l;
    }
    q = e;
  }
  if (n == 2 || tail) o[n++] = '\\';
  o[n] = 0;
}
u32 full_path_w(u32 a, u32 n, u32 b, u32 part) {
  char s[VPATH], o[VPATH];
  full(path_w(a, s), o);
  u32 r = put_wn(b, n, o);
  if (part && r < n) {
    M32(part, 0) = 0;
    for (u32 i = r; i; i--)
      if (M16(b, 2 * (i - 1)) == '\\') {
        if (i < r) M32(part, 0) = b + 2 * i;
        break;
      }
  }
  return r;
}

static u32 attrs(VStat *s) { return s->dir ? 0x10 : 0x80; }
static u32 attr(const char *p) {
  VStat s;
  if (!vfs_stat(p, &s)) {
    err_set(2);
    return 0xffffffff;
  }
  return attrs(&s);
}
u32 file_attr_w(u32 p) { char b[VPATH]; return attr(path_w(p, b)); }
u32 file_attr_a(u32 p) { char b[VPATH]; return attr(path_a(p, b)); }
u32 file_attr_ex_w(u32 p, u32 lv, u32 o) {
  char b[VPATH];
  VStat s;
  (void)lv;
  if (!vfs_stat(path_w(p, b), &s)) {
    err_set(2);
    return 0;
  }
  M32(o, 0) = attrs(&s);
  for (int i = 0; i < 3; i++) M64(o, 4 + 8 * i) = s.time;
  M32(o, 28) = (u32)(s.size >> 32);
  M32(o, 32) = (u32)s.size;
  return 1;
}
static u32 ferr(void) {
  err_set(errno == EEXIST ? 183 : errno == EACCES ? 5 : 2);
  return 0;
}
u32 dir_make_w(u32 p, u32 sa) { char b[VPATH]; (void)sa; return vfs_mkdir(path_w(p, b)) ? 1 : ferr(); }
u32 file_delete_w(u32 p) { char b[VPATH]; return vfs_remove(path_w(p, b)) ? 1 : ferr(); }
u32 file_delete_a(u32 p) { char b[VPATH]; return vfs_remove(path_a(p, b)) ? 1 : ferr(); }
u32 file_move_w(u32 p, u32 q, u32 fl) { char a[VPATH], b[VPATH]; (void)fl; return vfs_rename(path_w(p, a), path_w(q, b)) ? 1 : ferr(); }
static u32 fopen_(const char *p, u32 acc, u32 disp, u32 fl) {
  u32 m = 0;
  if (acc & 0x80000001) m |= VR;
  if (acc & 0x40000000) m |= VR | VW;
  if ((acc & 6) == 4) m |= VR | VW | VAPPEND;
  else if (acc & 2) m |= VR | VW;
  if (acc & 0x10000000) m |= VR | VW;
  if (fl & 0x02000000) m |= VDIR;
  if (disp == 1) m |= VCREATE | VEXCL;
  if (disp == 2) m |= VCREATE | VTRUNC;
  if (disp == 4) m |= VCREATE;
  if (disp == 5) m |= VTRUNC;
  VStat s;
  int had = (disp == 2 || disp == 4) && vfs_stat(p, &s);
  u32 h = vfs_open(p, m);
  if (!h) {
    err_set(errno == EEXIST ? 80 : errno == EACCES ? 5 : 2);
    return 0xffffffff;
  }
  err_set(had ? 183 : 0);
  return h;
}
u32 file_open_w(u32 p, u32 acc, u32 sh, u32 sa, u32 disp, u32 fl, u32 t) { char b[VPATH]; (void)sh; (void)sa; (void)t; return fopen_(path_w(p, b), acc, disp, fl); }
u32 file_open_a(u32 p, u32 acc, u32 sh, u32 sa, u32 disp, u32 fl, u32 t) { char b[VPATH]; (void)sh; (void)sa; (void)t; return fopen_(path_a(p, b), acc, disp, fl); }
static u32 bad(void) { err_set(6); return 0; }
u32 file_read(u32 h, u32 b, u32 n, u32 got, u32 ov) {
  if (!vfs_is(h)) return bad();
  u32 r = (u32)(ov ? vfs_read_at(h, P(b), n, M64(ov, 8)) : vfs_read(h, P(b), n));
  if (got) M32(got, 0) = r;
  if (ov) M32(ov, 0) = 0, M32(ov, 4) = r;
  return 1;
}
u32 file_write(u32 h, u32 b, u32 n, u32 put, u32 ov) {
  if (h && h < 16) {
    web_log("%.*s", (int)(n > 1900 ? 1900 : n), (char *)b);
    if (put) M32(put, 0) = n;
    return 1;
  }
  if (!vfs_is(h)) return bad();
  if (ov) vfs_seek(h, (i64)M64(ov, 8), 0);
  i64 r = vfs_write(h, P(b), n);
  if (put) M32(put, 0) = r < 0 ? 0 : (u32)r;
  if (r < 0) err_set(5);
  return r >= 0;
}
u32 file_seek(u32 h, u32 lo, u32 hi, u32 out, u32 wh) {
  if (!vfs_is(h)) return bad();
  i64 r = vfs_seek(h, (i64)((u64)hi << 32 | lo), (int)wh);
  if (r < 0) {
    err_set(131);
    return 0;
  }
  if (out) M64(out, 0) = (u64)r;
  return 1;
}
u32 file_seek32(u32 h, u32 lo, u32 hp, u32 wh) {
  i64 o = hp ? (i64)((u64)M32(hp, 0) << 32 | lo) : (i32)lo;
  if (!vfs_is(h)) return bad() - 1;
  i64 r = vfs_seek(h, o, (int)wh);
  err_set(r < 0 ? 131 : 0);
  if (hp) M32(hp, 0) = (u32)((u64)r >> 32);
  return (u32)r;
}
u32 file_size(u32 h, u32 o) {
  if (!vfs_is(h)) return bad();
  M64(o, 0) = (u64)vfs_size(h);
  return 1;
}
u32 file_kind(u32 h) { return vfs_is(h) ? 1 : h && h < 16 ? 2 : 0; }
u32 file_time_get(u32 h, u32 c, u32 a, u32 w) {
  VStat s;
  if (!vfs_is(h)) return bad();
  vfs_fstat(h, &s);
  if (c) M64(c, 0) = s.time;
  if (a) M64(a, 0) = s.time;
  if (w) M64(w, 0) = s.time;
  return 1;
}
u32 file_time_set(u32 h, u32 c, u32 a, u32 w) { (void)h; (void)c; (void)a; (void)w; return 1; }
u32 file_info_ex(u32 h, u32 k, u32 b, u32 n) {
  VStat s;
  if (!vfs_is(h)) return bad();
  vfs_fstat(h, &s);
  memset(P(b), 0, n);
  if (k == 0) {
    for (int i = 0; i < 4; i++) M64(b, 8 * i) = s.time;
    M32(b, 32) = attrs(&s);
  } else if (k == 1) {
    M64(b, 0) = M64(b, 8) = s.size;
    M32(b, 16) = 1;
    M8(b, 21) = (u8)s.dir;
  } else if (k == 9) M32(b, 0) = attrs(&s);
  else if (k == 18) M64(b, 0) = 1, M64(b, 8) = s.id;
  else {
    err_set(87);
    return 0;
  }
  return 1;
}
u32 disk_free_w(u32 p, u32 a, u32 t, u32 f) {
  (void)p;
  if (a) M64(a, 0) = 1ull << 30;
  if (t) M64(t, 0) = 1ull << 32;
  if (f) M64(f, 0) = 1ull << 30;
  return 1;
}

typedef struct { u32 magic; int it; int dots; char dir[VPATH]; char pat[260]; } Find;
#define FMAGIC 0x46494e44
static int glob(const char *p, const char *s) {
  if (!strcmp(p, "*.*")) return 1;
  for (; *p; p++, s++) {
    if (*p == '*') {
      while (*p == '*') p++;
      if (!*p) return 1;
      for (; *s; s++)
        if (glob(p, s)) return 1;
      return 0;
    }
    if (!*s || (*p != '?' && tolower((u8)*p) != tolower((u8)*s))) return 0;
  }
  return !*s;
}
static int fnext(Find *f, char *name, VStat *s) {
  while (f->dots < 2) {
    strcpy(name, f->dots++ ? ".." : ".");
    memset(s, 0, sizeof *s);
    s->dir = 1;
    if (glob(f->pat, name) && strchr(f->pat, '*')) return 1;
  }
  while (vfs_list(f->dir, &f->it, name, s))
    if (glob(f->pat, name)) return 1;
  return 0;
}
static void fdata(u32 o, const char *name, VStat *s, int w) {
  M32(o, 0) = attrs(s);
  for (int i = 0; i < 3; i++) M64(o, 4 + 8 * i) = s->time;
  M32(o, 28) = (u32)(s->size >> 32);
  M32(o, 32) = (u32)s->size;
  M32(o, 36) = M32(o, 40) = 0;
  if (w) put_w(o + 44, 260, name), M16(o, 564) = 0;
  else put_a(o + 44, 260, name), M8(o, 304) = 0;
}
static u32 ffirst(char *p, u32 o, int w) {
  char name[VPATH];
  VStat s;
  Find *f = calloc(1, sizeof *f);
  f->magic = FMAGIC;
  char *c = p + strlen(p);
  while (c > p && c[-1] != '\\' && c[-1] != '/') c--;
  snprintf(f->pat, sizeof f->pat, "%s", c);
  *c = 0;
  snprintf(f->dir, sizeof f->dir, "%s", *p ? p : ".");
  if (!vfs_stat(f->dir, &s) || !fnext(f, name, &s)) {
    free(f);
    err_set(2);
    return 0xffffffff;
  }
  fdata(o, name, &s, w);
  return (u32)f;
}
u32 find_first_w(u32 p, u32 o) { char b[VPATH]; return ffirst(path_w(p, b), o, 1); }
u32 find_first_a(u32 p, u32 o) { char b[VPATH]; return ffirst(path_a(p, b), o, 0); }
u32 find_first_ex_w(u32 p, u32 lv, u32 o, u32 op, u32 f, u32 fl) { (void)lv; (void)op; (void)f; (void)fl; return find_first_w(p, o); }
static u32 fn(u32 h, u32 o, int w) {
  char name[VPATH];
  VStat s;
  if (!fnext((Find *)h, name, &s)) {
    err_set(18);
    return 0;
  }
  fdata(o, name, &s, w);
  return 1;
}
u32 find_next_w(u32 h, u32 o) { return fn(h, o, 1); }
u32 find_next_a(u32 h, u32 o) { return fn(h, o, 0); }
u32 find_close(u32 h) {
  if (h && h != 0xffffffff && ((Find *)h)->magic == FMAGIC) ((Find *)h)->magic = 0, free((void *)h);
  return 1;
}

static void put_tm(u32 o, i64 t, u32 ms) {
  time_t s = (time_t)t;
  struct tm m;
  gmtime_r(&s, &m);
  u32 v[8] = {(u32)m.tm_year + 1900, (u32)m.tm_mon + 1, (u32)m.tm_wday, (u32)m.tm_mday, (u32)m.tm_hour, (u32)m.tm_min, (u32)m.tm_sec, ms};
  for (int i = 0; i < 8; i++) M16(o, 2 * i) = (u16)v[i];
}
void time_system(u32 o) {
  double n = emscripten_date_now();
  i64 t = (i64)n;
  put_tm(o, t / 1000, (u32)(t % 1000));
}
u32 time_from_file(u32 f, u32 o) {
  u64 t = M64(f, 0);
  put_tm(o, (i64)(t / 10000000) - 11644473600ll, (u32)(t / 10000 % 1000));
  return 1;
}
u32 time_to_file(u32 s, u32 o) {
  struct tm m = {0};
  m.tm_year = M16(s, 0) - 1900;
  m.tm_mon = M16(s, 2) - 1;
  m.tm_mday = M16(s, 6);
  m.tm_hour = M16(s, 8);
  m.tm_min = M16(s, 10);
  m.tm_sec = M16(s, 12);
  M64(o, 0) = ((u64)timegm(&m) + 11644473600ull) * 10000000ull + M16(s, 14) * 10000ull;
  return 1;
}
u32 time_cmp(u32 a, u32 b) { return M64(a, 0) < M64(b, 0) ? 0xffffffff : M64(a, 0) > M64(b, 0); }
u32 time_process(u32 h, u32 c, u32 e, u32 k, u32 u) {
  (void)h;
  time_file(c);
  M64(e, 0) = 0;
  M64(k, 0) = 0;
  M64(u, 0) = (u64)(emscripten_get_now() * 10000.0);
  return 1;
}

u32 env_a(u32 n, u32 b, u32 l) { (void)n; (void)b; (void)l; err_set(203); return 0; }
u32 env_w(u32 n, u32 b, u32 l) { (void)n; (void)b; (void)l; err_set(203); return 0; }
u32 module_self(u32 n) {
  if (!n) return 0x400000;
  err_set(126);
  return 0;
}
u32 module_self_ex(u32 fl, u32 n, u32 o) {
  (void)n;
  M32(o, 0) = fl & 4 || !n ? 0x400000 : 0;
  return M32(o, 0) != 0;
}
u32 module_none(u32 n) { (void)n; err_set(126); return 0; }
u32 module_none_ex(u32 n, u32 a, u32 b) { (void)n; (void)a; (void)b; err_set(126); return 0; }
u32 proc_none(u32 h, u32 n) {
  web_log("no system function %s (module %x)", n > 0xffff ? (char *)n : "#", h);
  err_set(127);
  return 0;
}
u32 one(u32 a) { (void)a; return 1; }
u32 zero(u32 a) { (void)a; return 0; }
u32 zero2(u32 a, u32 b) { (void)a; (void)b; return 0; }
u32 message_none(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f, u32 g) { (void)a; (void)b; (void)c; (void)d; (void)e; (void)f; (void)g; return 0; }
u32 os_version(u32 p) {
  M32(p, 4) = 10;
  M32(p, 8) = 0;
  M32(p, 12) = 19045;
  M32(p, 16) = 2;
  M8(p, 20) = 0;
  return 1;
}
u32 os_version_ok(u32 p, u32 m, u32 lo, u32 hi) { (void)p; (void)m; (void)lo; (void)hi; return 1; }
u32 os_not_wow(u32 h, u32 p) { (void)h; M32(p, 0) = 0; return 1; }
u32 mem_process(u32 h, u32 p, u32 n) {
  (void)h;
  u32 used = (u32)sbrk(0) - 0x5D00000;
  memset(P(p + 4), 0, n - 4);
  M32(p, 8) = M32(p, 12) = used;
  M32(p, 32) = M32(p, 36) = used;
  if (n >= 44) M32(p, 40) = used;
  return 1;
}
u32 mem_system(u32 p) {
  u64 t = 4096ull << 20, f = 2048ull << 20;
  M32(p, 4) = 50;
  for (int i = 0; i < 3; i++) M64(p, 8 + 16 * i) = t, M64(p, 16 + 16 * i) = f;
  M64(p, 56) = 0;
  return 1;
}
u32 str_len_w(u32 s) { u32 n = 0; if (s) while (M16(s, 2 * n)) n++; return n; }
u32 str_cmp_a(u32 a, u32 b) { return (u32)strcmp((char *)a, (char *)b); }
u32 str_cmpi_a(u32 a, u32 b) { return (u32)strcasecmp((char *)a, (char *)b); }
u32 char_next_a(u32 a) { return M8(a, 0) ? a + 1 : a; }
u32 guid_new(u32 p) {
  random_bytes(p, 16);
  M8(p, 7) = (M8(p, 7) & 15) | 0x40;
  M8(p, 8) = (M8(p, 8) & 63) | 0x80;
  return 0;
}
u32 guid_text(u32 g, u32 o, u32 n) {
  char b[64];
  snprintf(b, sizeof b, "{%08X-%04X-%04X-%02X%02X-%02X%02X%02X%02X%02X%02X}", M32(g, 0), M16(g, 4), M16(g, 6), M8(g, 8), M8(g, 9), M8(g, 10), M8(g, 11), M8(g, 12), M8(g, 13), M8(g, 14), M8(g, 15));
  return n < 39 ? 0 : put_w(o, n, b);
}
u32 yes(void) { return 1; }
u32 no(void) { return 0; }
u32 codepage_utf8(void) { return 65001; }
u32 codepage_info(u32 cp, u32 o) {
  (void)cp;
  memset(P(o), 0, 20);
  M32(o, 0) = cp == 65001 ? 4 : 1;
  M8(o, 4) = '?';
  return 1;
}
u32 swap32(u32 v) { return __builtin_bswap32(v); }
u32 swap16(u32 v) { return __builtin_bswap16(v); }
u32 host_name(u32 p, u32 n) { strncpy((char *)p, "localhost", n); return 0; }
