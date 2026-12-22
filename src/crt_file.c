#include "vfs.h"
#include <errno.h>
#include <stdio.h>
u32 f_26af6b6(u32, u32);
u32 f_26ba7af(u32, u32);
#define INFO(fh) (M32(0x3EE08B0 + 4 * ((fh) >> 6), 0) + 0x38 * ((fh) & 63))
#define OSF(i) M8(i, 0x28)
#define OSH(i) M32(i, 0x18)
enum { FOPENED = 1, FEOFLAG = 2, FCRLF = 4, FAPPEND = 0x20, FDEV = 0x40, FTEXT = 0x80 };
static void crt_errno(u32 e) { M32(rt_callf(f_26af6b6, 0, 0, 0), 0) = e; }
static u32 win_errno(void) { return errno == EEXIST ? 17 : errno == EACCES ? 13 : errno == EINVAL ? 22 : errno == EBADF ? 9 : 2; }
static int isstd(u32 h) { return h && h < 16; }

HAND(26c8d04) { ENTER; RET(0); }
HAND(26c8dba) {
  ENTER;
  for (u32 i = 0; i < 3; i++) {
    u32 p = INFO(i);
    OSF(p) = FOPENED | FTEXT | FDEV;
    OSH(p) = i + 1;
  }
  RET(0);
}
HAND(26ba6fa) {
  ENTER;
  OSH(INFO(ARG(0))) = ARG(1);
  RET(0);
}
HAND(26ba8c2) {
  ENTER;
  OSH(INFO(ARG(0))) = 0xffffffff;
  RET(0);
}

HAND(26d5889) {
  ENTER;
  u32 unlock = ARG(0), pfh = ARG(1), fl = ARG(3);
  char p[VPATH];
  path_w(ARG(2), p);
  u32 acc = fl & 3, m = acc == 0 ? VR : acc == 1 ? VW : VR | VW;
  if (fl & 0x100) m |= VCREATE;
  if (fl & 0x200) m |= VTRUNC;
  if ((fl & 0x500) == 0x500) m |= VEXCL;
  if (fl & 8) m |= VAPPEND;
  u32 fh = rt_callf(f_26ba7af, 0, 0, 0);
  M32(pfh, 0) = fh;
  if (fh == 0xffffffff) {
    crt_errno(24);
    RET(24);
  }
  M32(unlock, 0) = 1;
  u32 i = INFO(fh);
  u32 h = vfs_open(p, m);
  if (!h) {
    u32 e = win_errno();
    crt_errno(e);
    RET(e);
  }
  OSH(i) = h;
  OSF(i) = FOPENED | (fl & 0x8000 ? 0 : FTEXT) | (fl & 8 ? FAPPEND : 0);
  M8(i, 0x29) = 0;
  M8(i, 0x2d) &= 0xfe;
  RET(0);
}

HAND(26c660c) {
  ENTER;
  u32 i = INFO(ARG(0)), d = ARG(1), n = ARG(2), h = OSH(i);
  if (!n || (OSF(i) & FEOFLAG) || !vfs_is(h)) RET(0);
  i64 at = vfs_seek(h, 0, 1);
  M64(i, 0x20) = (u64)at;
  u32 got = (u32)vfs_read(h, P(d), n);
  if (!(OSF(i) & FTEXT) || !got) RET(got);
  if (M8(d, 0) == '\n') OSF(i) |= FCRLF; else OSF(i) &= ~FCRLF;
  u32 o = 0;
  for (u32 k = 0; k < got; k++) {
    u8 c = M8(d + k, 0);
    if (c == 26) {
      OSF(i) |= FEOFLAG;
      break;
    }
    if (c == '\r') {
      if (k + 1 < got) {
        if (M8(d + k + 1, 0) == '\n') continue;
      } else {
        u8 x = 0;
        if (vfs_read(h, &x, 1) == 1) {
          if (x == '\n' && !o) c = '\n';
          else vfs_seek(h, -1, 1);
        }
      }
    }
    M8(d + o++, 0) = c;
  }
  RET(o);
}

HAND(26c7298) {
  ENTER;
  u32 i = INFO(ARG(0)), s = ARG(1), n = ARG(2), h = OSH(i);
  if (!n) RET(0);
  if (isstd(h)) {
    web_log("%.*s", (int)(n > 1900 ? 1900 : n), (char *)s);
    RET(n);
  }
  if (!vfs_is(h)) {
    crt_errno(9);
    RET(0xffffffff);
  }
  if (OSF(i) & FAPPEND) vfs_seek(h, 0, 2);
  u32 from = 0;
  if (OSF(i) & FTEXT)
    for (u32 k = 0; k < n; k++)
      if (M8(s + k, 0) == '\n') {
        vfs_write(h, P(s + from), k - from);
        vfs_write(h, "\r", 1);
        from = k;
      }
  if (vfs_write(h, P(s + from), n - from) < 0) {
    crt_errno(9);
    RET(0xffffffff);
  }
  RET(n);
}

HAND(26ca4aa) {
  ENTER;
  u32 i = INFO(ARG(0)), h = OSH(i);
  i64 r = vfs_is(h) ? vfs_seek(h, (i64)((u64)ARG(2) << 32 | ARG(1)), (int)ARG(3)) : -1;
  if (r < 0) crt_errno(22); else OSF(i) &= ~FEOFLAG;
  SGV(edx, (u32)((u64)r >> 32))
  RET((u32)r);
}
HAND(26ca52d) {
  ENTER;
  u32 h = ARG(0);
  i64 r = vfs_is(h) ? vfs_seek(h, (i32)ARG(1), (int)ARG(2)) : -1;
  if (r < 0) crt_errno(22);
  RET((u32)r);
}
HAND(26c9f31) {
  ENTER;
  u32 st = ARG(0), f = M32(st, 12);
  if (f & 8) RET(1);
  if ((f & 0xc0) && M32(st, 0) != M32(st, 4)) RET(0);
  u32 h = OSH(INFO(M32(st, 16)));
  RET(vfs_is(h) && vfs_seek(h, 0, 1) == vfs_size(h));
}
HAND(26b7d90) {
  ENTER;
  u32 st = ARG(0);
  if (!M32(st, 8)) {
    SGV(edx, ARG(2))
    RET(ARG(1));
  }
  u32 i = INFO(M32(st, 16)), h = OSH(i), left = M32(st, 0) - M32(st, 4);
  i64 at = (i64)M64(i, 0x20);
  u8 c, prev = 0;
  while (left && vfs_read_at(h, &c, 1, (u64)at) == 1) {
    at++;
    if (c == '\r') {
      u8 x;
      if (vfs_read_at(h, &x, 1, (u64)at) == 1 && x == '\n') at++;
    }
    left--;
    prev = c;
  }
  (void)prev;
  SGV(edx, (u32)((u64)at >> 32))
  RET((u32)at);
}
HAND(26ca1a2) { ENTER; RET(0); }
HAND(26d7498) {
  ENTER;
  u32 h = OSH(INFO(ARG(0)));
  if (!vfs_is(h)) RET(9);
  vfs_truncate(h, (u64)ARG(2) << 32 | ARG(1));
  RET(0);
}
static u32 st_mode(VStat *s) { return s->dir ? 0x41ff : 0x81b6; }
static void put_stat32(u32 b, VStat *s) {
  memset(P(b), 0, 0x30);
  M16(b, 6) = (u16)st_mode(s);
  M16(b, 8) = 1;
  M32(b, 0x14) = (u32)s->size;
  for (u32 k = 0; k < 3; k++) M64(b, 0x18 + 8 * k) = VTIME(s->time);
}
static void put_stat64(u32 b, VStat *s) {
  memset(P(b), 0, 0x38);
  M16(b, 6) = (u16)st_mode(s);
  M16(b, 8) = 1;
  M64(b, 0x18) = s->size;
  for (u32 k = 0; k < 3; k++) M64(b, 0x20 + 8 * k) = VTIME(s->time);
}
static u32 stat_path(u32 w, VStat *s) {
  char p[VPATH];
  if (vfs_stat(path_w(w, p), s)) return 1;
  crt_errno(2);
  return 0;
}
HAND(26bbf88) {
  ENTER;
  VStat s;
  if (!stat_path(ARG(0), &s)) RET(0xffffffff);
  put_stat64(ARG(1), &s);
  RET(0);
}
HAND(26bc109) {
  ENTER;
  VStat s;
  if (!stat_path(ARG(0), &s)) RET(0xffffffff);
  put_stat32(ARG(1), &s);
  RET(0);
}
HAND(26bc491) {
  ENTER;
  u32 h = ARG(2);
  VStat s = {0};
  if (vfs_is(h)) vfs_fstat(h, &s);
  put_stat32(ARG(3), &s);
  if (isstd(h)) M16(ARG(3), 6) = 0x2000;
  RET(1);
}
HAND(26d47d1) {
  ENTER;
  VStat s;
  if (!stat_path(ARG(0), &s)) RET(2);
  RET(0);
}
HAND(26c6de5) { ENTER; RET(0); }
HAND(26cc5c4) {
  ENTER;
  u32 b = guest_alloc(sizeof CLIENT_DIR);
  strcpy((char *)b, CLIENT_DIR);
  RET(b);
}
HAND(26d0d05) {
  ENTER;
  u32 l = sizeof CLIENT_EXE;
  if (ARG(2) >= l) memcpy(P(ARG(1)), CLIENT_EXE, l);
  RET(l - 1);
}
u32 f_26ba9bd(u32, u32);
u32 f_26ba57e(u32, u32);
HAND(b46e50) {
  ENTER;
  char p[VPATH];
  u32 h = vfs_open(path_w(M32(ecx, 0x14) < 8 ? ecx : M32(ecx, 0), p), VR);
  if (!h) RET(0);
  u32 fd = rt_callf(f_26ba9bd, 0, 0, 2, h, 0);
  if (fd == ~0u) {
    vfs_close(h);
    RET(0);
  }
  RET(rt_callf(f_26ba57e, 0, 0, 2, fd, 0x37a7a74));
}
HAND(b98ee0) { ENTER; RET(0); }
