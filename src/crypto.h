#pragma once
#include "web.h"
typedef struct { u32 kind; u32 n; u64 len; u32 h[8]; u8 b[64]; } Hash;
void hash_init(Hash *c, u32 kind);
void hash_add(Hash *c, const void *p, u32 n);
u32 hash_end(Hash *c, u8 *o);
int b64_decode(const char *s, u8 *o, int max);
int rsa_check_sha1(const char *pem, const void *msg, u32 n, const u8 *sig, u32 sn);
extern const char our_key[];
