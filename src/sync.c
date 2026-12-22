#include "vfs.h"
#include <emscripten.h>
#include <emscripten/threading.h>
#include <emscripten/threading_primitives.h>
#include <pthread.h>
#include <malloc.h>
#include <stdlib.h>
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
void lock_init(u32 p) {
  memset(P(p), 0, 24);
  CS(p)->dbg = 0xffffffff;
  CS(p)->state = -1;
}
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

void cond_wake(u32 p) { AA(p, 1); fwake((void *)p, 1); }
void cond_wake_all(u32 p) { AA(p, 1); fwake((void *)p, INT32_MAX); }
static u32 cw(u32 p, u32 v, u32 ms) {
  int r = fwait((void *)p, v, ms == 0xffffffff ? FOREVER : ms);
  return r != -ETIMEDOUT;
}
u32 cond_wait(u32 p, u32 cs, u32 ms) {
  u32 v = AL(p);
  lock_leave(cs);
  u32 r = cw(p, v, ms);
  lock_enter(cs);
  return r;
}
u32 cond_wait_srw(u32 p, u32 s, u32 ms) {
  u32 v = AL(p);
  srw_unlock(s);
  u32 r = cw(p, v, ms);
  srw_lock(s);
  return r;
}

void once_begin(u32 p, u32 pending) {
  for (;;) {
    u32 v = AL(p);
    if (v == 2) {
      M32(pending, 0) = 0;
      return;
    }
    if (v == 0 && CAS((void *)p, 0, 1)) {
      M32(pending, 0) = 1;
      return;
    }
    fwait((void *)p, 1, FOREVER);
  }
}
void once_end(u32 p, u32 ok) {
  AS(p, ok ? 2 : 0);
  fwake((void *)p, INT32_MAX);
}

static u32 tls_used[256];
static __thread u32 tls_val[256];
u32 tls_new(void) {
  for (u32 i = 1; i < 256; i++)
    if (CAS(&tls_used[i], 0, 1)) return i;
  return 0xffffffff;
}
u32 tls_get(u32 i) { return i < 256 ? tls_val[i] : 0; }
void tls_set(u32 i, u32 v) { if (i < 256) tls_val[i] = v; }
void tls_free(u32 i) { if (i < 256) AS(&tls_used[i], 0); }

static void yield(void) { static u32 z; fwait(&z, 0, 0.05); }
void time_sleep(u32 ms) {
  if (!ms) yield();
  else emscripten_thread_sleep(ms == 0xffffffff ? 1e12 : ms);
}
u64 time_ticks(void) { return (u64)(emscripten_get_now() * 10000.0) + 100000000ull; }
u32 time_ms(void) { return (u32)(u64)emscripten_get_now() + 100000; }
u64 time_ms64(void) { return (u64)emscripten_get_now() + 100000; }
u64 time_date(void) { return (u64)(emscripten_date_now() * 10000.0) + 116444736000000000ull; }

enum { EVENT = 0x45564e54, SEM, MUTEX, THREAD };
typedef struct {
  u32 magic;
  u32 seq;
  u32 lk;
  i32 count;
  i32 max;
  u32 manual;
  u32 owner;
  u32 refs;
  u32 fn, arg, stack, tid, suspended;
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
static int isobj(u32 h) { return h > 0x5C00000 && h != 0xffffffff && h != 0xfffffffe && !(h & 7) && OBJ(h)->magic >= EVENT && OBJ(h)->magic <= THREAD; }
static void bump(Obj *o) {
  AA(&o->seq, 1);
  fwake(&o->seq, INT32_MAX);
  if (AL(&multi_waiters)) {
    AA(&wait_gen, 1);
    fwake(&wait_gen, INT32_MAX);
  }
}
u32 event_new(u32 manual, u32 init) {
  Obj *o = mk(EVENT);
  o->manual = manual;
  o->count = init ? 1 : 0;
  o->max = 1;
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
u32 sem_new(u32 init, u32 max) {
  Obj *o = mk(SEM);
  o->count = init;
  o->max = max;
  return (u32)o;
}
u32 sem_release(u32 h, u32 n, u32 prev) {
  if (!isobj(h)) return 0;
  Obj *o = OBJ(h);
  raw_lock(&o->lk);
  i32 c = o->count;
  if (c + (i32)n > o->max) {
    raw_unlock(&o->lk);
    return 0;
  }
  AS(&o->count, c + n);
  raw_unlock(&o->lk);
  if (prev) M32(prev, 0) = c;
  bump(o);
  return 1;
}
u32 mutex_new(u32 own) {
  Obj *o = mk(MUTEX);
  if (own) {
    o->owner = thread_id();
    o->count = 1;
  }
  return (u32)o;
}
u32 mutex_release(u32 h) {
  if (!isobj(h)) return 0;
  Obj *o = OBJ(h);
  raw_lock(&o->lk);
  if (o->owner == thread_id() && --o->count == 0) o->owner = 0;
  raw_unlock(&o->lk);
  bump(o);
  return 1;
}
u32 sync_share(u32 h) {
  if (h == 0xfffffffe) h = my_obj;
  if (isobj(h)) AA(&OBJ(h)->refs, 1);
  return h;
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
  }
  raw_unlock(&o->lk);
  return r;
}
u32 wait_one(u32 h, u32 ms) {
  if (!isobj(h)) {
    web_log("wait on %x, which is not a sync object", h);
    rt_backtrace();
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
    if (left > 0) fwait(&o->seq, s, left);
  }
}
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
    if (left > 0) fwait(&wait_gen, g, left);
  }
out:
  AA(&multi_waiters, -1);
  return r;
}
static void unref(Obj *o) {
  if (AA(&o->refs, -1) == 1) {
    o->magic = 0;
    free(o);
  }
}
void sync_free(u32 h) {
  if (isobj(h)) unref(OBJ(h));
  else if (vfs_is(h)) web_log("file %x freed as a sync object", h), rt_backtrace();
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
  (void)code;
  if (o) {
    AS(&o->count, 1);
    bump(o);
    unref(o);
  }
  pthread_exit(0);
}
u32 thread_new(u32 fn, u32 arg, u32 stack, u32 paused, u32 id) {
  Obj *o = mk(THREAD);
  o->refs = 2;
  o->fn = fn;
  o->arg = arg;
  o->stack = stack < 0x100000 ? 0x100000 : stack;
  o->tid = AA(&next_tid, 4);
  o->suspended = paused != 0;
  if (id) M32(id, 0) = o->tid;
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
u32 thread_resume(u32 h) {
  if (!isobj(h)) return 0;
  u32 v = AX(&OBJ(h)->suspended, 0);
  fwake(&OBJ(h)->suspended, 1);
  return v;
}
u32 thread_self(void) { return 0xfffffffe; }

u32 guest_alloc(u32 n) { return (u32)malloc(n ? n : 1); }
u32 guest_zalloc(u32 n) { return (u32)calloc(1, n ? n : 1); }
u32 guest_realloc(u32 p, u32 n) { return (u32)realloc((void *)p, n ? n : 1); }
void guest_free(u32 p) { free((void *)p); }

static u32 sl_lock;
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

u32 utf8_to_wide(u32 s, u32 n, u32 d, u32 dn) {
  u32 o = 0, i = 0;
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
      if (o + w > dn) return 0;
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
u32 wide_to_utf8(u32 s, u32 n, u32 d, u32 dn) {
  u32 o = 0, i = 0;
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
      if (o + w > dn) return 0;
      memcpy(P(d + o), b, w);
    }
    o += w;
  }
  return o;
}
void random_bytes(u32 p, u32 n) {
  while (n) {
    u32 k = n > 256 ? 256 : n;
    getentropy(P(p), k);
    p += k;
    n -= k;
  }
}

HAND(25db350) { ENTER; RET(thread_id()); }
HAND(26a8f8b) { ENTER; RET(tls_new()); }
HAND(26a8fc6) { ENTER; tls_free(ARG(0)); RET(1); }
HAND(26a9001) { ENTER; RET(tls_get(ARG(0))); }
HAND(26a903c) { ENTER; tls_set(ARG(0), ARG(1)); RET(1); }
HAND(26a907a) { ENTER; lock_init(ARG(0)); RET(1); }
HAND(26c947b) { ENTER; RETN(1, tls_new()); }
HAND(26c94ba) { ENTER; tls_free(ARG(0)); RETN(1, 1); }
HAND(26c94f9) { ENTER; RETN(1, tls_get(ARG(0))); }
HAND(26c9538) { ENTER; tls_set(ARG(0), ARG(1)); RETN(2, 1); }
HAND(26c96d0) { ENTER; lock_init(ARG(0)); RETN(3, 1); }
HAND(26c9610) { ENTER; M64(ARG(0), 0) = time_date(); RETN(1, 0); }
HAND(26b40e5) { ENTER; RET(thread_new(ARG(2), ARG(3), ARG(1), ARG(4) & 4, ARG(5))); }
HAND(26b403e) { ENTER; thread_exit(ARG(0)); RET(0); }
HAND(26b4168) { ENTER; thread_exit(ARG(0)); RET(0); }
HAND(26c0ccb) { ENTER; RET(ARG(0) ? malloc_usable_size((void *)ARG(0)) : 0xffffffff); }
HAND(26c8ef6) { ENTER; RET(guest_zalloc(ARG(0) * ARG(1))); }
HAND(26ca873) {
  ENTER;
  u32 p = ARG(0), n = ARG(1);
  if (p && !n) {
    guest_free(p);
    RET(0);
  }
  RET(guest_realloc(p, n));
}
HAND(26cd120) {
  ENTER;
  u32 p = ARG(0);
  RET(p && ARG(1) <= malloc_usable_size((void *)p) ? p : 0);
}
HAND(718cc0) { ENTER; RETN(1, malloc_usable_size((void *)ARG(0))); }
