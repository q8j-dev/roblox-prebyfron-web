#pragma once
#include "rt.h"
typedef struct {
  u32 w, h;
  float dpr;
  u32 sw, sh, focus, lock, full, cursor, text, pad[2];
} WebWindow;
extern WebWindow web_view;
u32 web_focused(void);
void web_lock(u32);
void web_cursor(u32);
u32 web_dispatcher(u32);
u32 shift_key(u32);
u32 web_post(u32, u32, u32, u32);
