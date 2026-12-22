#pragma once
#include "rt.h"
#ifdef __cplusplus
extern "C" {
#endif
#define ARG(i) M32(esp, 4 + 4 * (i))
#define RETN(n, v) do { u32 rv_ = (v); g_esp = esp + 4 + 4 * (n); return rv_; } while (0)
#define RET(v) RETN(0, v)
#define ENTER u32 esp = g_esp; (void)esp; (void)ecx; (void)edx

void web_log(const char *fmt, ...);
u32 rt_call(u32 va, u32 ecx, u32 edx, int n, ...);
u32 rt_callf(Fn f, u32 ecx, u32 edx, int n, ...);
u32 guest_alloc(u32 n);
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
u32 lock_init(u32 p);
u32 lock_init2(u32 p, u32 a);
u32 lock_init3(u32 p, u32 a, u32 b);
void lock_free(u32 p);
void srw_init(u32 p);
void srw_lock(u32 p);
void srw_unlock(u32 p);
void srw_lock_shared(u32 p);
void srw_unlock_shared(u32 p);
void cond_init(u32 p);
void cond_wake(u32 p);
void cond_wake_all(u32 p);
u32 cond_wait_cs(u32 p, u32 cs, u32 ms);
u32 cond_wait_srw(u32 p, u32 srw, u32 ms, u32 fl);
u32 once_begin(u32 p, u32 flags, u32 pending, u32 ctx);
u32 once_complete(u32 p, u32 flags, u32 ctx);
u32 tls_alloc(void);
u32 tls_get(u32 i);
u32 tls_set(u32 i, u32 v);
u32 tls_free(u32 i);
u32 err_get(void);
void err_set(u32 v);
u32 thread_id(void);
u32 process_id(void);
u32 thread_self(void);
u32 process_self(void);
void time_sleep(u32 ms);
u32 time_sleep_ex(u32 ms, u32 a);
u32 thread_yield(void);
u32 time_counter(u32 p);
u32 time_frequency(u32 p);
u32 time_ms(void);
u32 time_ms64(void);
void time_file(u32 p);
u32 event_new(u32 sa, u32 manual, u32 init, u32 name);
u32 event_set(u32 h);
u32 event_reset(u32 h);
u32 sem_new(u32 sa, u32 init, u32 max, u32 name);
u32 sem_new_ex(u32 sa, u32 init, u32 max, u32 name, u32 fl, u32 acc);
u32 sem_release(u32 h, u32 n, u32 prev);
u32 mutex_new(u32 sa, u32 own, u32 name);
u32 mutex_new_ex(u32 sa, u32 name, u32 fl, u32 acc);
u32 mutex_release(u32 h);
u32 wait_one(u32 h, u32 ms);
u32 wait_one_ex(u32 h, u32 ms, u32 al);
u32 wait_many(u32 n, u32 hs, u32 all, u32 ms);
u32 wait_many_ex(u32 n, u32 hs, u32 all, u32 ms, u32 al);
u32 handle_close(u32 h);
u32 thread_new(u32 sa, u32 stack, u32 fn, u32 arg, u32 flags, u32 pid);
u32 thread_exit_code(u32 h, u32 p);
u32 thread_priority(u32 h, u32 p);
u32 thread_affinity(u32 h, u32 p);
u32 thread_resume(u32 h);
void thread_exit(u32 code);
u32 heap_self(void);
u32 heap_alloc(u32 h, u32 fl, u32 n);
u32 heap_free(u32 h, u32 fl, u32 p);
u32 heap_realloc(u32 h, u32 fl, u32 p, u32 n);
u32 heap_size(u32 h, u32 fl, u32 p);
u32 local_alloc(u32 fl, u32 n);
u32 local_free(u32 p);
u32 co_alloc(u32 n);
void co_free(u32 p);
u32 page_alloc(u32 p, u32 n, u32 type, u32 prot);
u32 page_free(u32 p, u32 n, u32 type);
u32 page_protect(u32 p, u32 n, u32 prot, u32 old);
u32 same(u32 p);
void slist_init(u32 p);
u32 slist_push(u32 h, u32 e);
u32 slist_pop(u32 h);
u32 utf8_to_wide(u32 cp, u32 fl, u32 s, u32 n, u32 d, u32 dn);
u32 wide_to_utf8(u32 cp, u32 fl, u32 s, u32 n, u32 d, u32 dn, u32 def, u32 used);
u32 no_debugger(void);
void debug_text(u32 s);
void debug_text_w(u32 s);
u32 cpu_feature(u32 n);
void raise(u32 code, u32 flags, u32 n, u32 args);
u32 random_bytes(u32 p, u32 n);
u32 random_bytes_alg(u32 alg, u32 p, u32 n, u32 fl);
void cpu_info(u32 p);
u32 cpu_current(void);
u32 time_period(u32 n);
#ifdef __cplusplus
}
#endif
