#include "web.h"
#include "window.h"
#include <emscripten.h>
#include <emscripten/threading.h>
#include <stdatomic.h>
#include <stdio.h>
#include <stdlib.h>

WebWindow web_view = {1280, 720, 1, 1920, 1080, 1, 0, 0, 1};

typedef struct Msg {
  struct Msg *next;
  u32 hwnd, msg, wp, lp;
  u32 rec[16];
} Msg;
static Msg *head, *tail;
static atomic_int lock, count;

static void take(void) {
  while (atomic_exchange(&lock, 1));
}
static void give(void) { atomic_store(&lock, 0); }

static void put(Msg *m) {
  m->next = 0;
  take();
  if (tail) tail->next = m;
  else head = m;
  tail = m;
  give();
  atomic_fetch_add(&count, 1);
  emscripten_futex_wake(&count, 1 << 30);
}
static Msg *get(u32 hwnd, u32 msg) {
  take();
  Msg *p = 0, *m = head;
  while (m && !((!hwnd || m->hwnd == hwnd) && (!msg || m->msg == msg))) p = m, m = m->next;
  if (m) {
    if (p) p->next = m->next;
    else head = m->next;
    if (tail == m) tail = p;
  }
  give();
  return m;
}
u32 web_post(u32 hwnd, u32 msg, u32 wp, u32 lp) {
  Msg *m = calloc(1, sizeof *m);
  m->hwnd = hwnd;
  m->msg = msg;
  m->wp = wp;
  m->lp = lp;
  put(m);
  return 1;
}

EMSCRIPTEN_KEEPALIVE void web_event(u32 msg, u32 wp, u32 lp) { web_post(1, msg, wp, lp); }
EMSCRIPTEN_KEEPALIVE void web_resize(u32 w, u32 h, float dpr, u32 sw, u32 sh) {
  web_view.w = w;
  web_view.h = h;
  web_view.dpr = dpr;
  web_view.sw = sw;
  web_view.sh = sh;
  web_post(1, 5, 0, w | h << 16);
}
EMSCRIPTEN_KEEPALIVE void web_focus(u32 on) {
  web_view.focus = on;
  web_post(1, 6, on, 0);
  web_post(1, on ? 7 : 8, 0, 0);
}
EMSCRIPTEN_KEEPALIVE void web_mouse(int x, int y, int dx, int dy, u32 buttons, int wheel) {
  Msg *m = calloc(1, sizeof *m);
  m->hwnd = 1;
  m->msg = 0xff;
  u8 *r = (u8 *)m->rec;
  *(u16 *)(r + 0x14) = buttons;
  *(u16 *)(r + 0x16) = wheel;
  *(int *)(r + 0x1c) = dx;
  *(int *)(r + 0x20) = dy;
  *(int *)(r + 0x30) = x;
  *(int *)(r + 0x34) = y;
  m->lp = (u32)r;
  put(m);
  web_post(1, 0x200, 0, (u32)y << 16 | (x & 0xffff));
}
EMSCRIPTEN_KEEPALIVE void web_key(u32 vk, u32 scan, u32 flags, u32 down) {
  Msg *m = calloc(1, sizeof *m);
  m->hwnd = 1;
  m->msg = 0xff;
  u8 *r = (u8 *)m->rec;
  *(u32 *)r = 1;
  *(u16 *)(r + 0x10) = scan;
  *(u16 *)(r + 0x12) = flags | !down;
  *(u16 *)(r + 0x16) = vk;
  *(u32 *)(r + 0x18) = down ? 0x100 : 0x101;
  m->lp = (u32)r;
  put(m);
  web_post(1, down ? 0x100 : 0x101, vk, 0);
}
EMSCRIPTEN_KEEPALIVE WebWindow *web_state(void) { return &web_view; }

HAND(71cab0) { ENTER; RETN(2, 0); }
u32 web_window(void) { return 1; }
u32 web_focused(void) { return web_view.focus; }
void web_lock(u32 on) { web_view.lock = on; }
u32 web_locked(void) { return web_view.lock; }
void web_cursor(u32 p) {
  u32 w = 0, h = 0, x0 = 0, y0 = 0, x1 = 0, y1 = 0, *out = 0;
  if (p) {
    u32 data = M32(p, 0x1c), n = M32(p, 0x20);
    w = M32(p, 0x24), h = M32(p, 0x28);
    x0 = w, y0 = h;
    out = malloc(w * h * 4 + 4);
    for (u32 y = 0; y < h; y++)
      for (u32 x = 0; x < w; x++) {
        u8 *s = (u8 *)(data + (y * w + x) * n);
        u32 a = n == 4 ? s[3] : n == 2 ? s[1] : 255;
        out[y * w + x] = (n < 3 ? s[0] * 0x10101u : s[0] | s[1] << 8 | s[2] << 16) | a << 24;
        if (!a) continue;
        if (x < x0) x0 = x;
        if (x >= x1) x1 = x + 1;
        if (y < y0) y0 = y;
        if (y >= y1) y1 = y + 1;
      }
    if (w / 2 < x0) x0 = w / 2;
    if (h / 2 < y0) y0 = h / 2;
    if (w / 2 >= x1) x1 = w / 2 + 1;
    if (h / 2 >= y1) y1 = h / 2 + 1;
    for (u32 y = y0; y < y1; y++) memmove(out + (y - y0) * (x1 - x0), out + y * w + x0, (x1 - x0) * 4);
  }
  MAIN_THREAD_ASYNC_EM_ASM({
    Module.clientCursor($0 ? HEAPU8.slice($0, $0 + $1 * $2 * 4) : null, $1, $2, $3, $4);
    _free($0);
  }, out, x1 - x0, y1 - y0, w / 2 - x0, h / 2 - y0);
}
u32 web_dispatcher(u32 thread) { return 0x10000 + thread; }
u32 shift_key(u32 scan) { return scan == 0x36 ? 0xa1 : 0xa0; }

u32 f_71fa50(u32, u32);
u32 f_af72a0(u32, u32);
static void run_task(Msg *m) { rt_callf(f_af72a0, 0, 0, 6, 0, 0x466, 0, m->lp, (u32)m->rec, 0); }
EM_ASYNC_JS(void, web_wait, (void *p, int n), {
  const w = Atomics.waitAsync(HEAP32, p >>> 2, n, 1000);
  if (w.async) await w.value;
});
void web_loop(u32 app) {
  u32 me = web_dispatcher(thread_id());
  (void)app;
  web_log("main loop reached\n");
  for (;;) {
    int n = atomic_load(&count);
    Msg *m;
    while ((m = get(0, 0))) {
      u32 msg = m->msg;
      if (msg == 0x12) {
        free(m);
        return;
      }
      if (msg == 0x466) {
        if (m->hwnd != me) web_log("task for another thread %x\n", m->hwnd);
        run_task(m);
      } else
        rt_callf(f_71fa50, 0, 0, 4, m->hwnd, msg, m->wp, m->lp);
      free(m);
    }
    
    gfx_after();
    web_wait(&count, n);
  }
}
HAND(af73a0) {
  ENTER;
  Msg *m;
  while ((m = get(M32(ecx, 4), 0x466))) {
    run_task(m);
    free(m);
  }
  RET(0);
}
void web_quit(u32 code) { web_post(1, 0x12, code, 0); }
void web_alert(u32 text, u32 title) { web_log("message box: %s: %s\n", title ? (char *)title : "", text ? (char *)text : ""); }

HAND(6f2160) { ENTER; RET(0); }
HAND(6f23a0) { ENTER; RETN(1, 0); }
HAND(7301a0) {
  ENTER;
  u32 o = ARG(0);
  M16(o, 0) = web_view.sw;
  M16(o, 2) = web_view.sh;
  RETN(1, o);
}
HAND(b46260) {
  ENTER;
  V x = {0, 0, 0, 0};
  ((float *)&x)[0] = 96 * web_view.dpr;
  g_x0 = x;
  RET(0);
}
HAND(72ff00) { ENTER; M8(ecx, 0x10) = 1; web_view.full = 1; RET(1); }
HAND(72fbe0) { ENTER; M8(ecx, 0x10) = 0; web_view.full = 0; RET(1); }
HAND(730320) { ENTER; RET(0); }
HAND(71c540) { ENTER; RET(str_new(ecx, "")); }
u32 web_view_w(void) { return web_view.w; }
u32 web_view_h(void) { return web_view.h; }
HAND(71ae60) { ENTER; web_view.text = M8(ecx, 0x10); RET(0); }
HAND(18ac7c0) { ENTER; RET(0); }
HAND(bf4280) { return 0; }
void web_title(u32 s) {
  u32 n = 0;
  while (M16(s, n)) n += 2;
  void *p = malloc(n + 2);
  memcpy(p, (void *)s, n + 2);
  MAIN_THREAD_ASYNC_EM_ASM({
    let i = $0 >> 1;
    let t = "";
    while (HEAPU16[i]) t += String.fromCharCode(HEAPU16[i++]);
    if (globalThis.document) document.title = t;
    _free($0);
  }, p);
}
HAND(b64e30) { ENTER; str_new(ecx, "WebGPU"); RET(ecx); }
HAND(ad79c0) {
  ENTER;
  static const char keys[] = "\0\0" "1234567890-=" "\0\0" "QWERTYUIOP[]" "\0\0" "ASDFGHJKL;'`" "\0" "\\ZXCVBNM,./" "\0" "*" "\0" " ";
  u32 key = M32(ARG(1), 0), out = ARG(0), id = key < 0x143 ? M32(0x2965700, key * 4) : 0, scan = 0;
  for (u32 i = 0; id && i < 0x88; i++)
    if (M32(0x2965f98, i * 4) == id) { scan = i; break; }
  char s[2] = {scan < sizeof keys ? keys[scan] : scan == 0x4a ? '-' : scan == 0x4e ? '+' : 0, 0};
  str_new(out, s);
  RETN(2, out);
}
HAND(e43300) {
  ENTER;
  char s[32];
  snprintf(s, sizeof s, "%ux%u", web_view.sw, web_view.sh);
  str_new(ARG(0), s);
  RETN(1, ARG(0));
}
