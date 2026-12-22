#include "web.h"
#include <stdio.h>
struct Unwind {
  u32 node, cont, esp, ebp;
};
extern "C" u32 eh_run(Body b, const u32 *entries, int funclet, u32 ecx, u32 edx) {
  u32 s0 = g_esp, entry = 0;
  for (;;) {
    try {
      return b(ecx, edx, entry);
    } catch (const Unwind &u) {
      const u32 *e = entries;
      while (*e && *e != u.cont) e++;
      if (!*e || (!funclet && u.node >= s0)) throw;
      entry = u.cont;
      g_esp = u.esp;
      SGV(ebp, u.ebp)
    }
  }
}
extern "C" u32 eh_finfo(u32 h) {
  u32 lo = 0, hi = eh_count;
  while (lo < hi) {
    u32 m = (lo + hi) / 2;
    if (eh_table[m][0] < h) lo = m + 1;
    else hi = m;
  }
  return lo < eh_count && eh_table[lo][0] == h ? eh_table[lo][1] : 0;
}
struct Exc {
  u32 obj, info, code;
  Exc *prev;
  int rethrown;
};
static thread_local Exc *cur;
static u32 funclet(u32 fn, u32 node) {
  u32 s = g_esp, b = g_ebp;
  SGV(ebp, node + 12)
  g_esp = s - 4;
  u32 r = rt_icall(fn, 0, 0);
  g_esp = s;
  SGV(ebp, b)
  return r;
}
static void unwind_to(u32 node, u32 fi, i32 target) {
  i32 st = (i32)M32(node, 8);
  u32 map = M32(fi, 8);
  while (st != target && st >= 0) {
    if (st >= (i32)M32(fi, 4)) {
      web_log("bad unwind state %d node %x", st, node);
      break;
    }
    i32 to = (i32)M32(map, 8 * st);
    u32 act = M32(map, 8 * st + 4);
    M32(node, 8) = to;
    st = to;
    if (act) funclet(act, node);
  }
  M32(node, 8) = target;
}
static const char *tname(u32 td) { return td ? (const char *)P(td + 8) : "..."; }
static u32 match(u32 ht, u32 info) {
  u32 td = M32(ht, 4), adj = M32(ht, 0);
  if (!td || !M8(td, 8)) return 1;
  if (!info) return 0;
  u32 ca = M32(info, 12), n = M32(ca, 0);
  for (u32 i = 0; i < n; i++) {
    u32 ct = M32(ca, 4 + 4 * i), t = M32(ct, 4);
    if (t != td && strcmp(tname(t), tname(td))) continue;
    if ((M32(ct, 0) & 2) && !(adj & 8)) continue;
    return ct;
  }
  return 0;
}
static u32 adjust(u32 obj, u32 ct) {
  i32 md = M32(ct, 8), pd = M32(ct, 12), vd = M32(ct, 16);
  u32 p = obj + md;
  if (pd >= 0) p += pd + M32(M32(obj + pd, 0) + vd, 0);
  return p;
}
static void build(u32 ht, u32 ct, u32 obj, u32 node) {
  i32 disp = M32(ht, 8);
  u32 td = M32(ht, 4);
  if (!td || !M8(td, 8) || !disp || ct <= 1) return;
  u32 d = node + 12 + disp, adj = M32(ht, 0);
  if (adj & 8) {
    M32(d, 0) = adjust(obj, ct);
    return;
  }
  u32 prop = M32(ct, 0), sz = M32(ct, 20), cp = M32(ct, 24);
  if (prop & 1) {
    memmove(P(d), P(obj), sz);
    if (sz == 4 && M32(d, 0)) M32(d, 0) = adjust(M32(d, 0), ct);
  } else if (!cp)
    memmove(P(d), P(adjust(obj, ct)), sz);
  else if (prop & 4)
    rt_call(cp, d, 0, 2, adjust(obj, ct), 1);
  else
    rt_call(cp, d, 0, 1, adjust(obj, ct));
}
extern "C" void rt_uncaught(u32 obj, u32 info) {
  u32 ct = info ? M32(M32(info, 12), 4) : 0;
  web_log("uncaught exception %s obj %x", ct ? tname(M32(ct, 4)) : "?", obj);
  rt_trap(0xE06D7363);
}
static void destroy(Exc *e) {
  if (e->info && M32(e->info, 4)) rt_call(M32(e->info, 4), e->obj, 0, 0);
}
extern "C" void eh_throw(u32 obj, u32 info) {
  Exc *re = nullptr;
  if (!info) {
    re = cur;
    if (!re) {
      web_log("rethrow with no exception");
      rt_trap(0xE06D7363);
    }
    obj = re->obj;
    info = re->info;
  }
  u32 save = g_esp;
  u32 head = M32(g_fs, 0);
  for (u32 node = head; node != 0xffffffff && node; node = M32(node, 0)) {
    u32 fi = eh_finfo(M32(node, 4));
    if (!fi) continue;
    i32 st = (i32)M32(node, 8);
    u32 nt = M32(fi, 12), tm = M32(fi, 16);
    for (u32 i = 0; i < nt; i++) {
      u32 t = tm + 20 * i;
      if (st < (i32)M32(t, 0) || st > (i32)M32(t, 4)) continue;
      u32 nc = M32(t, 12), ha = M32(t, 16);
      for (u32 c = 0; c < nc; c++) {
        u32 ht = ha + 16 * c, ct = match(ht, info);
        if (!ct) continue;
        build(ht, ct, obj, node);
        for (u32 q = head; q != node; q = M32(q, 0)) {
          u32 qf = eh_finfo(M32(q, 4));
          M32(g_fs, 0) = q;
          if (qf) unwind_to(q, qf, -1);
        }
        M32(g_fs, 0) = node;
        unwind_to(node, fi, (i32)M32(t, 0));
        M32(node, 8) = M32(t, 4) + 1;
        Exc e{obj, info, 0xE06D7363, cur, 0};
        if (re) re->rethrown = 1;
        cur = &e;
        u32 cont;
        try {
          cont = funclet(M32(ht, 12), node);
        } catch (const Unwind &) {
          cur = e.prev;
          if (!e.rethrown) destroy(&e);
          throw;
        }
        cur = e.prev;
        if (!e.rethrown) destroy(&e);
        M32(g_fs, 0) = node;
        throw Unwind{node, cont, M32(node - 4, 0), node + 12};
      }
    }
  }
  g_esp = save;
  rt_uncaught(obj, info);
}
extern "C" void raise(u32 code, u32 flags, u32 n, u32 args) {
  (void)flags;
  if (code == 0x406D1388) return;
  if (code == 0xE06D7363 && n >= 3) {
    eh_throw(M32(args, 4), M32(args, 8));
    return;
  }
  web_log("raise %x", code);
  rt_trap(code);
}
