#include "vfs.h"
#include <emscripten.h>
#include <errno.h>
#include <pthread.h>
#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>

EM_JS(u32, js_fetch, (const char *p, u32 *len), {
  const d = Module.clientFetch(UTF8ToString(p));
  if (!d) return 0;
  const b = _malloc(d.length + 1);
  HEAPU8.set(d, b);
  HEAPU8[b + d.length] = 0;
  HEAPU32[len >> 2] = d.length;
  return b;
});

typedef struct {
  char *key;
  char *name;
  u32 dir;
  u32 gone;
  u32 remote;
  u8 *data;
  u32 cap;
  u32 next;
  u64 size;
  u64 time;
} Node;
typedef struct {
  u32 magic;
  u32 node;
  u32 mode;
  u32 pad;
  i64 pos;
} Open;
#define MAGIC 0x56464853
#define MAXN 32768
#define HB 8192
static Node nodes[MAXN];
static u32 count = 1;
static u32 heads[HB];
static pthread_mutex_t mu = PTHREAD_MUTEX_INITIALIZER;
#define LOCK pthread_mutex_lock(&mu)
#define UNLOCK pthread_mutex_unlock(&mu)

static u64 now(void) {
  u64 t;
  t = time_date();
  return t;
}
static u32 hash(const char *s) {
  u32 h = 2166136261u;
  for (; *s; s++) h = (h ^ (u8)*s) * 16777619u;
  return h & (HB - 1);
}
static void norm(const char *p, char *o) {
  char t[VPATH * 2];
  if (!strncmp(p, "\\\\?\\", 4) || !strncmp(p, "\\\\.\\", 4)) p += 4;
  u32 k = 0;
  if (isalpha((u8)p[0]) && p[1] == ':')
    p += 2;
  else if (p[0] != '/' && p[0] != '\\')
    k = (u32)sprintf(t, "/client/");
  for (; *p && k < sizeof t - 1; p++) t[k++] = *p == '\\' ? '/' : *p;
  t[k] = 0;
  u32 n = 0;
  char *q = t;
  while (*q) {
    while (*q == '/') q++;
    char *e = q;
    while (*e && *e != '/') e++;
    u32 l = (u32)(e - q);
    if (l == 1 && q[0] == '.') {
    } else if (l == 2 && q[0] == '.' && q[1] == '.') {
      while (n && o[n - 1] != '/') n--;
      if (n) n--;
    } else if (l && n + l + 2 < VPATH) {
      o[n++] = '/';
      memcpy(o + n, q, l);
      n += l;
    }
    q = e;
  }
  o[n] = 0;
}
static u32 find(const char *path) {
  char k[VPATH];
  for (u32 i = 0;; i++)
    if (!(k[i] = (char)tolower((u8)path[i]))) break;
  for (u32 i = heads[hash(k)]; i; i = nodes[i].next)
    if (!nodes[i].gone && !strcmp(nodes[i].key, k)) return i;
  return 0;
}
static u32 add(const char *path, u32 dir) {
  if (count >= MAXN) return 0;
  Node *n = &nodes[count];
  n->name = strdup(path);
  n->key = strdup(path);
  for (char *c = n->key; *c; c++) *c = (char)tolower((u8)*c);
  n->dir = dir;
  n->time = now();
  u32 h = hash(n->key);
  n->next = heads[h];
  heads[h] = count;
  return count++;
}
static u32 parent(const char *path) {
  char b[VPATH];
  strcpy(b, path);
  char *s = strrchr(b, '/');
  if (!s) return 0;
  *s = 0;
  return find(b);
}
static void dirs(const char *path) {
  char b[VPATH];
  strcpy(b, path);
  for (char *s = b + 1; (s = strchr(s, '/')); s++) {
    *s = 0;
    if (!find(b)) add(b, 1);
    *s = '/';
  }
}
void vfs_boot(void) {
  u32 len = 0;
  add("", 1);
  char *t = (char *)js_fetch("index", &len);
  if (!t) {
    web_log("no file index");
    return;
  }
  char p[VPATH];
  for (char *l = t; *l;) {
    char *e = strchr(l, '\n');
    if (!e) break;
    *e = 0;
    char *s = strchr(l, ' ');
    if (s) {
      snprintf(p, sizeof p, "/client/%s", s + 1);
      dirs(p);
      u32 i = add(p, 0);
      nodes[i].size = strtoull(l, 0, 10);
      nodes[i].remote = 1;
    }
    l = e + 1;
  }
  free(t);
  static const char *mk[] = {"/client", "/temp", "/user", "/windows", "/windows/system32"};
  for (u32 i = 0; i < 5; i++)
    if (!find(mk[i])) add(mk[i], 1);
}
static int load(Node *n) {
  if (!n->remote) return 1;
  u32 len = 0;
  u32 d = js_fetch(n->name + 8, &len);
  if (!d) {
    web_log("file missing on the server: %s", n->name);
    return 0;
  }
  n->data = (u8 *)d;
  n->size = len;
  n->cap = len + 1;
  n->remote = 0;
  return 1;
}
u32 vfs_open(const char *path, u32 mode) {
  char p[VPATH];
  u32 r = 0;
  norm(path, p);
  LOCK;
  u32 i = find(p);
  if (i && (mode & VEXCL)) {
    errno = EEXIST;
    goto out;
  }
  if (!i) {
    u32 up = parent(p);
    if (!(mode & VCREATE) || !up || !nodes[up].dir) {
      errno = ENOENT;
      if (mode & VCREATE) web_log("no folder for %s %u\n", p, up);
      goto out;
    }
    i = add(p, 0);
  } else if (nodes[i].dir && !(mode & VDIR)) {
    errno = EACCES;
    goto out;
  }
  Node *n = &nodes[i];
  if (mode & VTRUNC) {
    n->remote = 0;
    n->size = 0;
    n->time = now();
  } else if (!n->dir && !load(n)) {
    errno = ENOENT;
    goto out;
  }
  Open *o = calloc(1, sizeof *o);
  o->magic = MAGIC;
  o->node = i;
  o->mode = mode;
  r = (u32)o;
out:
  UNLOCK;
  return r;
}
int vfs_is(u32 h) { return h > 0x5C1C000 && h < 0xfffffff0 && !(h & 7) && ((Open *)h)->magic == MAGIC; }
void vfs_close(u32 h) {
  ((Open *)h)->magic = 0;
  free((void *)h);
}
#define N(h) (&nodes[((Open *)(h))->node])
i64 vfs_read_at(u32 h, void *d, u32 n, u64 at) {
  LOCK;
  Node *f = N(h);
  if (at >= f->size) n = 0;
  else if (n > f->size - at) n = (u32)(f->size - at);
  if (n) memcpy(d, f->data + at, n);
  UNLOCK;
  return n;
}
i64 vfs_read(u32 h, void *d, u32 n) {
  Open *o = (Open *)h;
  i64 r = vfs_read_at(h, d, n, (u64)o->pos);
  o->pos += r;
  return r;
}
static void grow(Node *f, u64 n) {
  if (n > f->cap) {
    u32 c = (u32)(n + n / 2 + 256);
    f->data = realloc(f->data, c);
    f->cap = c;
  }
  if (n > f->size) memset(f->data + f->size, 0, n - f->size);
}
i64 vfs_write(u32 h, const void *s, u32 n) {
  Open *o = (Open *)h;
  if (!(o->mode & VW)) {
    errno = EBADF;
    return -1;
  }
  LOCK;
  Node *f = N(h);
  if (o->mode & VAPPEND) o->pos = (i64)f->size;
  grow(f, (u64)o->pos + n);
  memcpy(f->data + o->pos, s, n);
  o->pos += n;
  if ((u64)o->pos > f->size) f->size = (u64)o->pos;
  f->time = now();
  UNLOCK;
  return n;
}
i64 vfs_seek(u32 h, i64 off, int wh) {
  Open *o = (Open *)h;
  i64 p = off + (wh == 1 ? o->pos : wh == 2 ? (i64)N(h)->size : 0);
  if (p < 0) {
    errno = EINVAL;
    return -1;
  }
  return o->pos = p;
}
i64 vfs_size(u32 h) { return (i64)N(h)->size; }
u32 vfs_data(u32 h) { return (u32)N(h)->data; }
int vfs_truncate(u32 h, u64 n) {
  LOCK;
  grow(N(h), n);
  N(h)->size = n;
  UNLOCK;
  return 1;
}
static void fill(u32 i, VStat *s) {
  s->dir = nodes[i].dir;
  s->size = nodes[i].size;
  s->time = nodes[i].time;
  s->id = i;
}
int vfs_fstat(u32 h, VStat *s) {
  fill(((Open *)h)->node, s);
  return 1;
}
int vfs_stat(const char *path, VStat *s) {
  char p[VPATH];
  norm(path, p);
  LOCK;
  u32 i = find(p);
  if (i) fill(i, s);
  UNLOCK;
  if (!i) errno = ENOENT;
  return i != 0;
}
int vfs_mkdir(const char *path) {
  char p[VPATH];
  int r = 0;
  norm(path, p);
  LOCK;
  if (find(p)) errno = EEXIST;
  else if (!parent(p)) errno = ENOENT;
  else r = add(p, 1) != 0;
  UNLOCK;
  return r;
}
int vfs_mkdirs(const char *p) {
  char b[VPATH];
  snprintf(b, sizeof b, "%s", p);
  for (char *s = b + 3; *s; s++)
    if (*s == '\\' || *s == '/') {
      char c = *s;
      *s = 0;
      vfs_mkdir(b);
      *s = c;
    }
  return vfs_mkdir(b);
}
int vfs_remove(const char *path) {
  char p[VPATH];
  norm(path, p);
  LOCK;
  u32 i = find(p);
  if (i) nodes[i].gone = 1;
  UNLOCK;
  if (!i) errno = ENOENT;
  return i != 0;
}
int vfs_rename(const char *a, const char *b) {
  char p[VPATH], q[VPATH];
  norm(a, p);
  norm(b, q);
  LOCK;
  u32 i = find(p), j = i ? find(q) : 0;
  if (i) {
    if (j) nodes[j].gone = 1;
    u32 k = add(q, nodes[i].dir);
    load(&nodes[i]);
    nodes[k].data = nodes[i].data;
    nodes[k].size = nodes[i].size;
    nodes[k].cap = nodes[i].cap;
    nodes[i].gone = 1;
  }
  UNLOCK;
  if (!i) errno = ENOENT;
  return i != 0;
}
int vfs_list(const char *dir, int *it, char *name, VStat *s) {
  char p[VPATH];
  norm(dir, p);
  u32 l = (u32)strlen(p);
  for (char *c = p; *c; c++) *c = (char)tolower((u8)*c);
  for (u32 i = *it ? (u32)*it : 1; i < count; i++) {
    Node *n = &nodes[i];
    if (n->gone || strncmp(n->key, p, l) || n->key[l] != '/' || strchr(n->key + l + 1, '/')) continue;
    strcpy(name, n->name + l + 1);
    fill(i, s);
    *it = (int)i + 1;
    return 1;
  }
  *it = (int)count;
  return 0;
}
char *path_w(u32 w, char *o) {
  wide_to_utf8(w, 0xffffffff, (u32)o, VPATH);
  return o;
}
char *path_a(u32 a, char *o) {
  snprintf(o, VPATH, "%s", (char *)a);
  return o;
}
u32 put_w(u32 d, u32 n, const char *s) { return utf8_to_wide((u32)s, 0xffffffff, d, n); }
char *path_full(const char *s, char *o) {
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
  return o;
}
void path_client(u32 o) { put_w(o, 260, CLIENT_EXE); }
void path_user(u32 o, u32 sub) {
  char p[VPATH], s[VPATH];
  snprintf(p, sizeof p, "%s\\%s", USER_DIR, sub ? path_w(sub, s) : "");
  if (sub) vfs_mkdirs(p);
  else p[strlen(USER_DIR)] = 0;
  put_w(o, 260, p);
}
