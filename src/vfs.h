#pragma once
#include "web.h"
#ifdef __cplusplus
extern "C" {
#endif
enum { VR = 1, VW = 2, VCREATE = 4, VTRUNC = 8, VEXCL = 16, VAPPEND = 32, VDIR = 64 };
typedef struct {
  u32 dir;
  u32 id;
  u64 size;
  u64 time;
} VStat;
#define VTIME(t) (((u64)(t)) / 10000000ull - 11644473600ull)
void vfs_boot(void);
u32 vfs_open(const char *path, u32 mode);
int vfs_is(u32 h);
void vfs_close(u32 h);
i64 vfs_read(u32 h, void *d, u32 n);
i64 vfs_read_at(u32 h, void *d, u32 n, u64 at);
i64 vfs_write(u32 h, const void *s, u32 n);
i64 vfs_seek(u32 h, i64 off, int whence);
i64 vfs_size(u32 h);
int vfs_truncate(u32 h, u64 n);
u32 vfs_data(u32 h);
int vfs_stat(const char *path, VStat *s);
int vfs_fstat(u32 h, VStat *s);
int vfs_mkdir(const char *path);
int vfs_mkdirs(const char *path);
char *path_full(const char *s, char *o);
int vfs_remove(const char *path);
int vfs_rename(const char *a, const char *b);
int vfs_list(const char *dir, int *it, char *name, VStat *s);
char *path_w(u32 w, char *o);
char *path_a(u32 a, char *o);
u32 put_w(u32 d, u32 n, const char *s);
#define VPATH 1040
#define CLIENT_DIR "C:\\client"
#define CLIENT_EXE CLIENT_DIR "\\RobloxPlayerBeta.exe"
#define TEMP_DIR "C:\\temp"
#define USER_DIR "C:\\user"
#ifdef __cplusplus
}
#endif
