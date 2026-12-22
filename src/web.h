#pragma once
#include "rt.h"
#ifdef __cplusplus
extern "C" {
#endif
#define ARG(i) M32(esp, 4 + 4 * (i))
#define RETN(n, v) do { u32 rv_ = (v); g_esp = esp + 4 + 4 * (n); return rv_; } while (0)
#define RET(v) RETN(0, v)
#define ENTER u32 esp = RG(esp); (void)esp; (void)ecx; (void)edx

void web_log(const char *fmt, ...);
u32 rt_call(u32 va, u32 ecx, u32 edx, int n, ...);
u32 rt_callf(Fn f, u32 ecx, u32 edx, int n, ...);
u32 guest_alloc(u32 n);
u32 str_new(u32 p, const char *s);
void str_set(u32 p, const char *s);
const char *str_get(u32 p);
u32 wstr_new(u32 p, const char *s);
void path_client(u32 o);
void path_user(u32 o, u32 sub);
u32 dir_next(u32 d, u32 name, u32 st);
void dir_close(u32 d);
u32 file_error(void);
u32 web_window(void);
u32 web_focused(void);
u32 web_view_w(void);
u32 web_view_h(void);
void web_lock(u32);
u32 web_locked(void);
void web_cursor(u32);
u32 web_dispatcher(u32);
u32 shift_key(u32);
u32 web_post(u32, u32, u32, u32);
void web_quit(u32);
void web_alert(u32 text, u32 title);
void web_loop(u32 app);
u32 gfx_backbuffer(u32 w, u32 h);
void gfx_shader_free(u32 s);
void gfx_fetched_free(u32 d);
void gfx_after(void);
void web_title(u32);
u32 net_open(u32);
void net_close(u32);
u32 net_send(u32, u32, u32, u32);
u32 net_recv(u32, u32, u32, u32);
u32 net_text(u32, u32, u32, u32);
u32 net_parse(u32, u32, u32);
void rt_thread_init(u32 stack);
void rt_backtrace(void);
void rt_tls_callbacks(u32 reason);
u32 eh_finfo(u32 handler);
void eh_throw(u32 obj, u32 info);
extern const u32 eh_table[][2];
extern const u32 eh_count;

void lock_enter(u32 p);
void lock_leave(u32 p);
u32 lock_try(u32 p);
void lock_init(u32 p);
void web_save(u32 path);
void lock_free(u32 p);
void srw_lock(u32 p);
void srw_unlock(u32 p);
void srw_lock_shared(u32 p);
void srw_unlock_shared(u32 p);
void cond_wake(u32 p);
void cond_wake_all(u32 p);
u32 cond_wait(u32 p, u32 lock, u32 ms);
u32 cond_wait_srw(u32 p, u32 srw, u32 ms);
void once_begin(u32 p, u32 pending);
void once_end(u32 p, u32 ok);
u32 tls_new(void);
u32 tls_get(u32 i);
void tls_set(u32 i, u32 v);
void tls_free(u32 i);
u32 thread_id(void);
u32 thread_self(void);
u32 thread_new(u32 fn, u32 arg, u32 stack, u32 paused, u32 id);
u32 thread_resume(u32 h);
void thread_exit(u32 code);
void time_sleep(u32 ms);
u64 time_ticks(void);
u32 time_ms(void);
u64 time_ms64(void);
u64 time_date(void);
void time_split(u64 t, u32 o);
void time_date_parts(u32 o);
u64 time_join(u32 s);
u32 event_new(u32 manual, u32 init);
u32 event_set(u32 h);
u32 event_reset(u32 h);
u32 sem_new(u32 init, u32 max);
u32 sem_release(u32 h, u32 n, u32 prev);
u32 mutex_new(u32 own);
u32 mutex_release(u32 h);
u32 wait_one(u32 h, u32 ms);
u32 wait_many(u32 n, u32 hs, u32 all, u32 ms);
u32 sync_share(u32 h);
void sync_free(u32 h);
void vfs_close(u32 h);
u32 guest_zalloc(u32 n);
u32 guest_realloc(u32 p, u32 n);
void guest_free(u32 p);
u32 slist_push(u32 h, u32 e);
u32 slist_pop(u32 h);
u32 utf8_to_wide(u32 s, u32 n, u32 d, u32 dn);
u32 wide_to_utf8(u32 s, u32 n, u32 d, u32 dn);
void random_bytes(u32 p, u32 n);
void mem_usage(u32 p, u32 n);
void mem_limits(u32 p);
#ifdef __cplusplus
}
#endif
