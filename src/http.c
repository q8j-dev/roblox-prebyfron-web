#include "web.h"
#include <emscripten.h>
#include <pthread.h>
#include <stdatomic.h>
#include <stdlib.h>
#include <stdio.h>
#include <strings.h>
typedef struct Job {
  _Atomic u32 state, refs;
  char *method, *url, *head, *resp;
  u8 *body, *data;
  u32 body_n, resp_n, data_n, status;
  double t0, t1;
  struct Job *next;
} Job;
typedef struct Easy {
  char *url, *custom, *bearer, *redirect;
  u32 headers, post, post_n, is_post, nobody, wfn, wdata, hfn, hdata, priv, multi, ws;
  Job *job;
  struct Easy *next;
  u32 node[3], msg[3];
  double took;
  u32 status;
} Easy;
static pthread_mutex_t q_mx = PTHREAD_MUTEX_INITIALIZER;
static pthread_cond_t q_cv = PTHREAD_COND_INITIALIZER;
static Job *q_head, **q_tail = &q_head;
static u32 q_threads, q_idle;
static pthread_mutex_t m_mx = PTHREAD_MUTEX_INITIALIZER;
static Easy *active;

EM_JS(void, js_http, (const char *method, const char *url, const char *head, const u8 *body, u32 n, u32 *out), {
  const r = Module.clientHttp(UTF8ToString(method), UTF8ToString(url), UTF8ToString(head), n ? HEAPU8.slice(body, body + n) : null);
  const o = out >>> 2;
  const h = new TextEncoder().encode(r.head);
  const p = _malloc(h.length + 1);
  HEAPU8.set(h, p);
  HEAPU8[p + h.length] = 0;
  const b = _malloc(r.body.length + 1);
  HEAPU8.set(r.body, b);
  HEAPU32[o] = r.status;
  HEAPU32[o + 1] = p;
  HEAPU32[o + 2] = h.length;
  HEAPU32[o + 3] = b;
  HEAPU32[o + 4] = r.body.length;
});
double emscripten_get_now(void);

static void job_drop(Job *j) {
  if (atomic_fetch_sub(&j->refs, 1) != 1) return;
  free(j->method); free(j->url); free(j->head); free(j->resp); free(j->body); free(j->data); free(j);
}
static void *http_thread(void *a) {
  for (;;) {
    pthread_mutex_lock(&q_mx);
    q_idle++;
    while (!q_head) pthread_cond_wait(&q_cv, &q_mx);
    q_idle--;
    Job *j = q_head;
    if (!(q_head = j->next)) q_tail = &q_head;
    pthread_mutex_unlock(&q_mx);
    u32 o[5] = {0};
    js_http(j->method, j->url, j->head, j->body, j->body_n, o);
    j->status = o[0]; j->resp = (char *)o[1]; j->resp_n = o[2]; j->data = (u8 *)o[3]; j->data_n = o[4];
    j->t1 = emscripten_get_now();
    atomic_store(&j->state, 1);
    job_drop(j);
  }
}
static void job_start(Job *j) {
  pthread_mutex_lock(&q_mx);
  *q_tail = j; q_tail = &j->next;
  u32 grow = !q_idle && q_threads < 6;
  q_threads += grow;
  pthread_cond_signal(&q_cv);
  pthread_mutex_unlock(&q_mx);
  if (grow) {
    pthread_t t;
    pthread_create(&t, 0, http_thread, 0);
    pthread_detach(t);
  }
}
static void put(char **p, u32 v) { free(*p); *p = v ? strdup((char *)v) : 0; }

HAND(1c54ef0) { ENTER; RET(0); }
HAND(1c57e30) {
  ENTER;
  Easy *e = calloc(1, sizeof(Easy));
  M32(ecx, 0) = (u32)e;
  RET(0);
}
static void detach(Easy *e) {
  pthread_mutex_lock(&m_mx);
  for (Easy **p = &active; *p; p = &(*p)->next)
    if (*p == e) { *p = e->next; break; }
  pthread_mutex_unlock(&m_mx);
  e->multi = 0;
  if (e->job) job_drop(e->job);
  e->job = 0;
}
HAND(1c57830) {
  ENTER;
  Easy *e = (Easy *)ecx;
  if (!e) RET(0);
  detach(e);
  free(e->url); free(e->custom); free(e->bearer); free(e->redirect);
  free(e);
  RET(0);
}
HAND(1c52b90) {
  ENTER;
  Easy *e = (Easy *)ARG(0);
  u32 v = ARG(2);
  if (!e) RET(43);
  switch (ARG(1)) {
  case 10002: put(&e->url, v); break;
  case 10036: put(&e->custom, v); break;
  case 10220: put(&e->bearer, v); break;
  case 10015: e->post = v; if (v) e->is_post = 1; break;
  case 30120: case 60: e->post_n = v; break;
  case 10023: e->headers = v; break;
  case 44: e->nobody = v; break;
  case 47: e->is_post = v; break;
  case 80: if (v) e->is_post = e->nobody = 0; break;
  case 20011: e->wfn = v; break;
  case 10001: e->wdata = v; break;
  case 20079: e->hfn = v; break;
  case 10029: e->hdata = v; break;
  case 10103: e->priv = v; break;
  case 141: e->ws = v; break;
  }
  RET(0);
}
HAND(1c3d770) {
  ENTER;
  Easy *e = (Easy *)ARG(0);
  u32 i = ARG(1), o = ARG(2);
  switch (i >> 20) {
  case 1: M32(o, 0) = i == 0x100015 ? e->priv : i == 0x10001f ? (u32)e->redirect : i == 0x100001 ? (u32)e->url : 0; break;
  case 2: M32(o, 0) = i == 0x200002 ? e->status : 0; break;
  case 3: *(double *)o = i == 0x300003 ? e->took / 1000 : 0; break;
  case 4: M32(o, 0) = 0; break;
  case 5: M32(o, 0) = ~0u; break;
  case 6: M32(o, 0) = M32(o, 4) = 0; break;
  }
  RET(0);
}
HAND(1c48660) {
  ENTER;
  u32 *m = calloc(1, 0x120);
  m[0] = 0xbab1e;
  RET((u32)m);
}
HAND(1c4ada0) { ENTER; free((void *)ecx); RET(0); }
HAND(1c4b5c0) { ENTER; RET(0); }
HAND(1c48f00) { ENTER; detach((Easy *)edx); RET(0); }
HAND(1c488b0) {
  ENTER;
  Easy *e = (Easy *)edx;
  Job *j = calloc(1, sizeof(Job));
  j->refs = 2;
  j->method = strdup(e->custom ? e->custom : e->nobody ? "HEAD" : e->is_post ? "POST" : "GET");
  j->url = strdup(e->url ? e->url : "");
  u32 n = 1;
  for (u32 h = e->headers; h; h = M32(h, 4)) n += strlen((char *)M32(h, 0)) + 1;
  if (e->bearer) n += strlen(e->bearer) + 24;
  char *p = j->head = malloc(n);
  *p = 0;
  for (u32 h = e->headers; h; h = M32(h, 4)) p += sprintf(p, "%s\n", (char *)M32(h, 0));
  if (e->bearer) sprintf(p, "Authorization: Bearer %s\n", e->bearer);
  if (e->is_post && e->post && e->post_n) {
    j->body = malloc(j->body_n = e->post_n);
    memcpy(j->body, (void *)e->post, e->post_n);
  }
  web_log("http %s %s", j->method, j->url);
  j->t0 = emscripten_get_now();
  detach(e);
  e->job = j;
  e->multi = ecx;
  pthread_mutex_lock(&m_mx);
  e->next = active;
  active = e;
  pthread_mutex_unlock(&m_mx);
  if (e->ws) { job_drop(j); j->state = 2; }
  else job_start(j);
  RET(0);
}
static int feed(u32 fn, u32 ud, u32 p, u32 n) {
  while (n) {
    u32 k = n > 16384 ? 16384 : n;
    if (fn && rt_call(fn, 0, 0, 4, p, 1, k, ud) != k) return 0;
    p += k; n -= k;
  }
  return 1;
}
static u32 finish(Easy *e, Job *j) {
  if (j->state == 2 || !j->status) return 7;
  e->status = j->status;
  e->took = j->t1 - j->t0;
  put(&e->redirect, 0);
  for (char *p = j->resp; p && *p;) {
    char *q = strstr(p, "\r\n");
    u32 n = q ? q + 2 - p : strlen(p);
    if (j->status / 100 == 3 && !strncasecmp(p, "location: ", 10)) {
      e->redirect = strndup(p + 10, n - 12);
    }
    if (!feed(e->hfn, e->hdata, (u32)p, n)) return 23;
    p += n;
  }
  return feed(e->wfn, e->wdata, (u32)j->data, j->data_n) ? 0 : 23;
}
HAND(1c4aca0) {
  ENTER;
  u32 left = 0;
  for (;;) {
    Easy *e;
    left = 0;
    pthread_mutex_lock(&m_mx);
    Easy **p = &active;
    for (; (e = *p); p = &e->next) {
      if (e->multi != ecx) continue;
      if (atomic_load(&e->job->state)) break;
      left++;
    }
    if (e) *p = e->next;
    pthread_mutex_unlock(&m_mx);
    if (!e) break;
    u32 r = finish(e, e->job);
    e->msg[0] = 1; e->msg[1] = (u32)e; e->msg[2] = r;
    e->node[0] = (u32)e->msg - 12;
    e->node[2] = 0;
    e->node[1] = M32(ecx, 0x18);
    if (M32(ecx, 0x18)) M32(M32(ecx, 0x18), 8) = (u32)e->node;
    else M32(ecx, 0x14) = (u32)e->node;
    M32(ecx, 0x18) = (u32)e->node;
    M32(ecx, 0x20)++;
  }
  if (edx) M32(edx, 0) = left;
  RET(0);
}
HAND(1c3d5d0) {
  ENTER;
  if (!M32(0x41de7a8, 0)++ && (edx & 255)) {
    M32(0x3cf2fcc, 0) = 0x26af6c9;
    M32(0x3cf30a4, 0) = 0x26a9157;
    M32(0x3cf30a0, 0) = 0x26b9ed1;
    M32(0x3cf30a8, 0) = 0x26c0c6c;
    M32(0x3cf30ac, 0) = 0x26b1701;
  }
  RET(0);
}
