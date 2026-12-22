#include "vfs.h"
#include <emscripten.h>
#include <emscripten/threading.h>
#include <emscripten/threading_primitives.h>
#include <pthread.h>
#include <stdlib.h>
#include <malloc.h>
#include <sched.h>
#include <sys/random.h>
#include <time.h>
#include <stdio.h>
#include <errno.h>

#define AL(p) __atomic_load_n((u32 *)(p), __ATOMIC_SEQ_CST)
#define AS(p, v) __atomic_store_n((u32 *)(p), v, __ATOMIC_SEQ_CST)
#define AX(p, v) __atomic_exchange_n((u32 *)(p), v, __ATOMIC_SEQ_CST)
#define AA(p, v) __atomic_fetch_add((u32 *)(p), v, __ATOMIC_SEQ_CST)
static int CAS(void *p, u32 e, u32 n) { return __atomic_compare_exchange_n((u32 *)p, &e, n, 0, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST); }
void web_stack(void);
u32 watch_ms = 5000;
static int fwait(void *p, u32 v, double ms) {
  if (!watch_ms || ms <= watch_ms) return emscripten_futex_wait(p, v, ms);
  int r = emscripten_futex_wait(p, v, watch_ms);
  if (r != -ETIMEDOUT) return r;
  web_log("thread %x waits on %x (%x %x %x %x)", thread_id(), (u32)p, M32((u32)p, -16), M32((u32)p, -12), M32((u32)p, -8), M32((u32)p, -4));
  web_stack();
  return emscripten_futex_wait(p, v, ms - watch_ms);
}
static void fwake(void *p, int n) { emscripten_futex_wake(p, n); }
#define FOREVER __builtin_inf()

static u32 next_tid = 0x1000;
static __thread u32 my_tid;
static __thread u32 my_obj;
u32 thread_id(void) {
  if (!my_tid) my_tid = AA(&next_tid, 4);
  return my_tid;
}

static void raw_lock(u32 *p) {
  if (CAS(p, 0, 1)) return;
  while (AX(p, 2)) fwait(p, 2, FOREVER);
}
static void raw_unlock(u32 *p) {
  if (AX(p, 0) == 2) fwake(p, 1);
}

typedef struct { u32 dbg; i32 state; i32 rec; u32 owner; u32 sem; u32 spin; } Cs;
#define CS(p) ((Cs *)(p))
u32 lock_init(u32 p) {
  memset(P(p), 0, 24);
  CS(p)->dbg = 0xffffffff;
  CS(p)->state = -1;
  return 1;
}
u32 lock_init2(u32 p, u32 a) { (void)a; return lock_init(p); }
u32 lock_init3(u32 p, u32 a, u32 b) { (void)a; (void)b; return lock_init(p); }
void lock_free(u32 p) { memset(P(p), 0, 24); CS(p)->state = -1; }
void lock_enter(u32 p) {
  Cs *c = CS(p);
  u32 t = thread_id();
  if (AL(&c->owner) == t) {
    c->rec++;
    return;
  }
  raw_lock(&c->sem);
  c->rec = 1;
  AS(&c->owner, t);
}
u32 lock_try(u32 p) {
  Cs *c = CS(p);
  u32 t = thread_id();
  if (AL(&c->owner) == t) {
    c->rec++;
    return 1;
  }
  if (!CAS(&c->sem, 0, 1)) return 0;
  c->rec = 1;
  AS(&c->owner, t);
  return 1;
}
void lock_leave(u32 p) {
  Cs *c = CS(p);
  if (--c->rec > 0) return;
  c->rec = 0;
  AS(&c->owner, 0);
  raw_unlock(&c->sem);
}

#define SRWX 0x80000000u
void srw_init(u32 p) { M32(p, 0) = 0; }
void srw_lock(u32 p) {
  for (;;) {
    u32 v = AL(p);
    if (!v) {
      if (CAS((void *)p, 0, SRWX)) return;
    } else
      fwait((void *)p, v, 5);
  }
}
void srw_unlock(u32 p) { AS(p, 0); fwake((void *)p, INT32_MAX); }
void srw_lock_shared(u32 p) {
  for (;;) {
    u32 v = AL(p);
    if (!(v & SRWX)) {
      if (CAS((void *)p, v, v + 1)) return;
    } else
      fwait((void *)p, v, 5);
  }
}
void srw_unlock_shared(u32 p) {
  if (AA(p, -1) == 1) fwake((void *)p, INT32_MAX);
}

void cond_init(u32 p) { M32(p, 0) = 0; }
void cond_wake(u32 p) { AA(p, 1); fwake((void *)p, 1); }
void cond_wake_all(u32 p) { AA(p, 1); fwake((void *)p, INT32_MAX); }
static u32 cw(u32 p, u32 v, u32 ms) {
  int r = fwait((void *)p, v, ms == 0xffffffff ? FOREVER : ms);
  if (r == -ETIMEDOUT) {
    err_set(1460);
    return 0;
  }
  return 1;
}
u32 cond_wait_cs(u32 p, u32 cs, u32 ms) {
  u32 v = AL(p);
  lock_leave(cs);
  u32 r = cw(p, v, ms);
  lock_enter(cs);
  return r;
}
u32 cond_wait_srw(u32 p, u32 s, u32 ms, u32 fl) {
  u32 v = AL(p);
  if (fl & 1) srw_unlock_shared(s); else srw_unlock(s);
  u32 r = cw(p, v, ms);
  if (fl & 1) srw_lock_shared(s); else srw_lock(s);
  return r;
}

u32 once_begin(u32 p, u32 flags, u32 pending, u32 ctx) {
  for (;;) {
    u32 v = AL(p);
    if ((v & 3) == 2) {
      M32(pending, 0) = 0;
      if (ctx) M32(ctx, 0) = v & ~3u;
      return 1;
    }
    if (flags & 1) return 0;
    if (v == 0 && CAS((void *)p, 0, 1)) {
      M32(pending, 0) = 1;
      return 1;
    }
    fwait((void *)p, 1, FOREVER);
  }
}
u32 once_complete(u32 p, u32 flags, u32 ctx) {
  AS(p, flags & 4 ? 0 : (ctx | 2));
  fwake((void *)p, INT32_MAX);
  return 1;
}

static u32 tls_used[256];
static __thread u32 tls_val[256];
u32 tls_alloc(void) {
  for (u32 i = 1; i < 256; i++)
    if (CAS(&tls_used[i], 0, 1)) return i;
  return 0xffffffff;
}
u32 tls_get(u32 i) { err_set(0); return i < 256 ? tls_val[i] : 0; }
u32 tls_set(u32 i, u32 v) { if (i < 256) tls_val[i] = v; return 1; }
u32 tls_free(u32 i) { if (i < 256) AS(&tls_used[i], 0); return 1; }
static __thread u32 last_err;
u32 err_get(void) { return last_err; }
void err_set(u32 v) { last_err = v; }
u32 process_id(void) { return 0x1234; }
u32 process_self(void) { return 0xffffffff; }

void time_sleep(u32 ms) {
  if (!ms) thread_yield();
  else emscripten_thread_sleep(ms == 0xffffffff ? 1e12 : ms);
}
u32 time_sleep_ex(u32 ms, u32 a) { (void)a; time_sleep(ms); return 0; }
u32 thread_yield(void) { static u32 z; fwait(&z, 0, 0.05); return 1; }
u32 time_counter(u32 p) { M64(p, 0) = (u64)(emscripten_get_now() * 10000.0) + 100000000ull; return 1; }
u32 time_frequency(u32 p) { M64(p, 0) = 10000000ull; return 1; }
u32 time_ms(void) { return (u32)(u64)emscripten_get_now() + 100000; }
u32 time_ms64(void) { u64 v = (u64)emscripten_get_now() + 100000; SGV(edx, (u32)(v >> 32)) return (u32)v; }
void time_file(u32 p) { M64(p, 0) = (u64)(emscripten_date_now() * 10000.0) + 116444736000000000ull; }
u32 time_period(u32 n) { (void)n; return 0; }

enum { EVENT = 0x45564e54, SEM, MUTEX, THREAD, TIMER, OTHER };
typedef struct {
  u32 magic;
  u32 seq;
  u32 lk;
  i32 count;
  i32 max;
  u32 manual;
  u32 owner;
  u32 refs;
  u32 fn, arg, stack, tid, code, suspended;
  double due;
} Obj;
#define OBJ(h) ((Obj *)(h))
static u32 wait_gen;
static u32 multi_waiters;
static Obj *mk(u32 m) {
  Obj *o = calloc(1, sizeof(Obj));
  o->magic = m;
  o->refs = 1;
  return o;
}
static int isobj(u32 h) { return h > 0x5C00000 && h != 0xffffffff && h != 0xfffffffe && !(h & 7) && OBJ(h)->magic >= EVENT && OBJ(h)->magic <= OTHER; }
static void bump(Obj *o) {
  AA(&o->seq, 1);
  fwake(&o->seq, INT32_MAX);
  if (AL(&multi_waiters)) {
    AA(&wait_gen, 1);
    fwake(&wait_gen, INT32_MAX);
  }
}
u32 event_new(u32 sa, u32 manual, u32 init, u32 name) {
  Obj *o = mk(EVENT);
  (void)sa; (void)name;
  o->manual = manual;
  o->count = init ? 1 : 0;
  o->max = 1;
  err_set(0);
  return (u32)o;
}
u32 event_set(u32 h) {
  if (!isobj(h)) return 0;
  Obj *o = OBJ(h);
  AS(&o->count, 1);
  bump(o);
  return 1;
}
u32 event_reset(u32 h) { if (!isobj(h)) return 0; AS(&OBJ(h)->count, 0); return 1; }
u32 sem_new(u32 sa, u32 init, u32 max, u32 name) {
  Obj *o = mk(SEM);
  (void)sa; (void)name;
  o->count = init;
  o->max = max;
  err_set(0);
  return (u32)o;
}
u32 sem_new_ex(u32 sa, u32 init, u32 max, u32 name, u32 fl, u32 acc) { (void)fl; (void)acc; return sem_new(sa, init, max, name); }
u32 sem_release(u32 h, u32 n, u32 prev) {
  if (!isobj(h)) return 0;
  Obj *o = OBJ(h);
  raw_lock(&o->lk);
  i32 c = o->count;
  if (c + (i32)n > o->max) {
    raw_unlock(&o->lk);
    err_set(298);
    return 0;
  }
  AS(&o->count, c + n);
  raw_unlock(&o->lk);
  if (prev) M32(prev, 0) = c;
  bump(o);
  return 1;
}
u32 mutex_new(u32 sa, u32 own, u32 name) {
  Obj *o = mk(MUTEX);
  (void)sa; (void)name;
  if (own) {
    o->owner = thread_id();
    o->count = 1;
  }
  err_set(0);
  return (u32)o;
}
u32 mutex_new_ex(u32 sa, u32 name, u32 fl, u32 acc) { (void)acc; return mutex_new(sa, fl & 1, name); }
u32 mutex_release(u32 h) {
  if (!isobj(h)) return 0;
  Obj *o = OBJ(h);
  raw_lock(&o->lk);
  if (o->owner == thread_id() && --o->count == 0) o->owner = 0;
  raw_unlock(&o->lk);
  bump(o);
  return 1;
}
u32 timer_new(u32 sa, u32 manual, u32 name) {
  Obj *o = mk(TIMER);
  (void)sa; (void)name;
  o->manual = manual;
  err_set(0);
  return (u32)o;
}
u32 timer_set(u32 h, u32 due, u32 period, u32 fn, u32 arg, u32 resume) {
  if (!isobj(h)) return 0;
  Obj *o = OBJ(h);
  i64 d = M64(due, 0);
  (void)period; (void)fn; (void)arg; (void)resume;
  raw_lock(&o->lk);
  o->due = emscripten_get_now() + (d <= 0 ? -d / 10000.0 : d / 10000.0 - 11644473600000.0 - emscripten_date_now());
  o->count = 1;
  raw_unlock(&o->lk);
  bump(o);
  return 1;
}
static __thread u32 my_obj;
u32 handle_dup(u32 p, u32 h, u32 q, u32 out, u32 acc, u32 inh, u32 opt) {
  (void)p; (void)q; (void)acc; (void)inh; (void)opt;
  if (h == 0xfffffffe) h = my_obj;
  if (isobj(h)) AA(&OBJ(h)->refs, 1);
  if (out) M32(out, 0) = h;
  return 1;
}
static int take(Obj *o) {
  int r = 0;
  raw_lock(&o->lk);
  switch (o->magic) {
    case EVENT:
      if (AL(&o->count)) {
        r = 1;
        if (!o->manual) AS(&o->count, 0);
      }
      break;
    case SEM:
      if (o->count > 0) o->count--, r = 1;
      break;
    case MUTEX:
      if (!o->owner || o->owner == thread_id()) o->owner = thread_id(), o->count++, r = 1;
      break;
    case THREAD: r = o->count; break;
    case TIMER:
      if (o->count && emscripten_get_now() >= o->due) {
        r = 1;
        if (!o->manual) o->count = 0;
      }
      break;
    default: r = 1;
  }
  raw_unlock(&o->lk);
  return r;
}
u32 wait_one(u32 h, u32 ms) {
  if (!isobj(h)) {
    if (h == 0xffffffff || h == 0xfffffffe) {
      time_sleep(ms);
      return 258;
    }
    err_set(6);
    return 0xffffffff;
  }
  Obj *o = OBJ(h);
  double end = ms == 0xffffffff ? FOREVER : emscripten_get_now() + ms;
  for (;;) {
    u32 s = AL(&o->seq);
    if (take(o)) return 0;
    if (!ms) return 258;
    double left = end - emscripten_get_now();
    if (left <= 0) return 258;
    if (o->magic == TIMER && o->count) {
      double t = o->due - emscripten_get_now();
      left = t < left ? t : left;
    }
    if (left > 0) fwait(&o->seq, s, left);
  }
}
u32 wait_one_ex(u32 h, u32 ms, u32 al) { (void)al; return wait_one(h, ms); }
u32 wait_many(u32 n, u32 hs, u32 all, u32 ms) {
  double end = ms == 0xffffffff ? FOREVER : emscripten_get_now() + ms;
  u32 r = 258;
  AA(&multi_waiters, 1);
  for (;;) {
    u32 g = AL(&wait_gen);
    if (!all) {
      for (u32 i = 0; i < n; i++)
        if (isobj(M32(hs, 4 * i)) && take(OBJ(M32(hs, 4 * i)))) {
          r = i;
          goto out;
        }
    } else {
      u32 k = 0;
      for (; k < n; k++) {
        Obj *o = OBJ(M32(hs, 4 * k));
        if (o->magic == MUTEX ? (o->owner && o->owner != thread_id()) : o->count <= 0) break;
      }
      if (k == n) {
        for (k = 0; k < n; k++) take(OBJ(M32(hs, 4 * k)));
        r = 0;
        goto out;
      }
    }
    double left = end - emscripten_get_now();
    if (left <= 0) break;
    for (u32 i = 0; i < n; i++) {
      Obj *o = OBJ(M32(hs, 4 * i));
      if (isobj((u32)o) && o->magic == TIMER && o->count) {
        double t = o->due - emscripten_get_now();
        left = t < left ? t : left;
      }
    }
    if (left > 0) fwait(&wait_gen, g, left);
  }
out:
  AA(&multi_waiters, -1);
  return r;
}
u32 wait_many_ex(u32 n, u32 hs, u32 all, u32 ms, u32 al) { (void)al; return wait_many(n, hs, all, ms); }
static void unref(Obj *o) {
  if (AA(&o->refs, -1) == 1) {
    o->magic = 0;
    free(o);
  }
}
u32 handle_close(u32 h) {
  if (vfs_is(h)) {
    vfs_close(h);
    return 1;
  }
  if (!isobj(h)) return 1;
  unref(OBJ(h));
  return 1;
}

extern void rt_tls_callbacks(u32 reason);
static void *thread_main(void *a) {
  Obj *o = a;
  my_tid = o->tid;
  my_obj = (u32)o;
  if (o->suspended) {
    while (AL(&o->suspended)) fwait(&o->suspended, 1, FOREVER);
  }
  rt_thread_init(o->stack);
  rt_tls_callbacks(2);
  u32 r = rt_call(o->fn, 0, 0, 1, o->arg);
  thread_exit(r);
  return 0;
}
void rt_thread_free(void);
void thread_exit(u32 code) {
  Obj *o = OBJ(my_obj);
  rt_tls_callbacks(3);
  rt_thread_free();
  if (o) {
    o->code = code;
    AS(&o->count, 1);
    bump(o);
    unref(o);
  }
  pthread_exit(0);
}
u32 thread_new(u32 sa, u32 stack, u32 fn, u32 arg, u32 flags, u32 pid) {
  Obj *o = mk(THREAD);
  (void)sa;
  o->refs = 2;
  o->fn = fn;
  o->arg = arg;
  o->stack = stack < 0x100000 ? 0x100000 : stack;
  o->tid = AA(&next_tid, 4);
  o->code = 259;
  o->suspended = flags & 4 ? 1 : 0;
  if (pid) M32(pid, 0) = o->tid;
  pthread_attr_t at;
  pthread_attr_init(&at);
  pthread_attr_setstacksize(&at, 1 << 20);
  pthread_attr_setdetachstate(&at, PTHREAD_CREATE_DETACHED);
  pthread_t t;
  web_log("thread %x start %x arg %x", o->tid, fn, arg);
  int e = pthread_create(&t, &at, thread_main, o);
  if (e) {
    web_log("pthread_create failed %d", e);
    return 0;
  }
  return (u32)o;
}
u32 thread_exit_code(u32 h, u32 p) { M32(p, 0) = isobj(h) ? OBJ(h)->code : 259; return 1; }
u32 thread_priority(u32 h, u32 p) { (void)h; (void)p; return 1; }
u32 thread_affinity(u32 h, u32 p) { (void)h; return p; }
u32 thread_resume(u32 h) {
  if (!isobj(h)) return 0;
  u32 v = AX(&OBJ(h)->suspended, 0);
  fwake(&OBJ(h)->suspended, 1);
  return v;
}
u32 thread_self(void) { return 0xfffffffe; }

u32 guest_alloc(u32 n) { return (u32)malloc(n); }
u32 heap_self(void) { return 0x10000; }
u32 heap_alloc(u32 h, u32 fl, u32 n) { (void)h; return (u32)(fl & 8 ? calloc(1, n ? n : 1) : malloc(n ? n : 1)); }
u32 heap_free(u32 h, u32 fl, u32 p) { (void)h; (void)fl; free((void *)p); return 1; }
u32 heap_size(u32 h, u32 fl, u32 p) { (void)h; (void)fl; return malloc_usable_size((void *)p); }
u32 heap_realloc(u32 h, u32 fl, u32 p, u32 n) {
  u32 old = fl & 8 && p ? malloc_usable_size((void *)p) : 0;
  (void)h;
  if (fl & 16) return n <= malloc_usable_size((void *)p) ? p : 0;
  u32 r = (u32)realloc((void *)p, n ? n : 1);
  if (fl & 8 && r && n > old) memset(P(r + old), 0, n - old);
  return r;
}
u32 local_alloc(u32 fl, u32 n) { return heap_alloc(0, fl & 0x40 ? 8 : 0, n); }
u32 local_free(u32 p) { free((void *)p); return 0; }
u32 co_alloc(u32 n) { return heap_alloc(0, 0, n); }
void co_free(u32 p) { free((void *)p); }
u32 page_alloc(u32 p, u32 n, u32 type, u32 prot) {
  (void)prot;
  if (p) return p;
  (void)type;
  n = (n + 0xffff) & ~0xffffu;
  void *r = memalign(0x10000, n);
  if (r) memset(r, 0, n);
  return (u32)r;
}
u32 page_free(u32 p, u32 n, u32 type) {
  (void)n;
  if (type & 0x8000) free((void *)p);
  return 1;
}
u32 page_protect(u32 p, u32 n, u32 prot, u32 old) { (void)p; (void)n; (void)prot; if (old) M32(old, 0) = 4; return 1; }
u32 same(u32 p) { return p; }

static u32 sl_lock;
void slist_init(u32 p) { M64(p, 0) = 0; }
u32 slist_push(u32 h, u32 e) {
  raw_lock(&sl_lock);
  u32 o = M32(h, 0);
  M32(e, 0) = o;
  M32(h, 0) = e;
  raw_unlock(&sl_lock);
  return o;
}
u32 slist_pop(u32 h) {
  raw_lock(&sl_lock);
  u32 o = M32(h, 0);
  if (o) M32(h, 0) = M32(o, 0);
  raw_unlock(&sl_lock);
  return o;
}

u32 utf8_to_wide(u32 cp, u32 fl, u32 s, u32 n, u32 d, u32 dn) {
  u32 o = 0, i = 0;
  (void)cp; (void)fl;
  if (n == 0xffffffff) n = strlen((char *)P(s)) + 1;
  while (i < n) {
    u32 c = M8(s + i, 0), k = 0;
    if (c < 0x80) k = 0;
    else if (c >> 5 == 6) c &= 31, k = 1;
    else if (c >> 4 == 14) c &= 15, k = 2;
    else if (c >> 3 == 30) c &= 7, k = 3;
    else c = 0xfffd;
    i++;
    while (k-- && i < n && (M8(s + i, 0) & 0xc0) == 0x80) c = c << 6 | (M8(s + i, 0) & 63), i++;
    u32 w = c > 0xffff ? 2 : 1;
    if (dn) {
      if (o + w > dn) {
        err_set(122);
        return 0;
      }
      if (w == 2) {
        c -= 0x10000;
        M16(d + 2 * o, 0) = 0xd800 | c >> 10;
        M16(d + 2 * o, 2) = 0xdc00 | (c & 0x3ff);
      } else
        M16(d + 2 * o, 0) = c;
    }
    o += w;
  }
  return o;
}
u32 wide_to_utf8(u32 cp, u32 fl, u32 s, u32 n, u32 d, u32 dn, u32 def, u32 used) {
  u32 o = 0, i = 0;
  (void)cp; (void)fl; (void)def;
  if (used) M32(used, 0) = 0;
  if (n == 0xffffffff) {
    n = 0;
    while (M16(s + 2 * n, 0)) n++;
    n++;
  }
  while (i < n) {
    u32 c = M16(s + 2 * i, 0);
    i++;
    if (c >> 10 == 0x36 && i < n) c = 0x10000 + ((c & 0x3ff) << 10 | (M16(s + 2 * i, 0) & 0x3ff)), i++;
    u8 b[4];
    u32 w;
    if (c < 0x80) b[0] = c, w = 1;
    else if (c < 0x800) b[0] = 0xc0 | c >> 6, b[1] = 0x80 | (c & 63), w = 2;
    else if (c < 0x10000) b[0] = 0xe0 | c >> 12, b[1] = 0x80 | (c >> 6 & 63), b[2] = 0x80 | (c & 63), w = 3;
    else b[0] = 0xf0 | c >> 18, b[1] = 0x80 | (c >> 12 & 63), b[2] = 0x80 | (c >> 6 & 63), b[3] = 0x80 | (c & 63), w = 4;
    if (dn) {
      if (o + w > dn) {
        err_set(122);
        return 0;
      }
      memcpy(P(d + o), b, w);
    }
    o += w;
  }
  return o;
}
u32 no_debugger(void) { return 0; }
void web_stack(void);
void debug_text(u32 s) { web_log("debug: %s", (char *)P(s)); if (strstr((char *)P(s), "failed to write to disk")) web_stack(); }
void debug_text_w(u32 s) {
  char b[1024];
  wide_to_utf8(65001, 0, s, 0xffffffff, (u32)b, sizeof b, 0, 0);
  b[1023] = 0;
  web_log("debug: %s", b);
}
u32 cpu_feature(u32 n) { return n == 6 || n == 10 || n == 13; }
u32 random_bytes(u32 p, u32 n) {
  while (n) {
    u32 k = n > 256 ? 256 : n;
    getentropy(P(p), k);
    p += k;
    n -= k;
  }
  return 1;
}
u32 random_bytes_alg(u32 a, u32 p, u32 n, u32 f) { (void)a; (void)f; random_bytes(p, n); return 0; }
void cpu_info(u32 p) {
  memset(P(p), 0, 36);
  M32(p, 4) = 0x1000;
  M32(p, 8) = 0x10000;
  M32(p, 12) = 0x7ffeffff;
  M32(p, 16) = 15;
  M32(p, 20) = 4;
  M32(p, 24) = 586;
  M32(p, 28) = 0x10000;
  M16(p, 32) = 6;
}
u32 cpu_current(void) { return 0; }
