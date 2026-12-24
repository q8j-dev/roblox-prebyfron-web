#include "web.h"
u32 f_24396a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 df=0;
L24396a0:;
df=0;
eax=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_243f380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L243f380:;
{u32 n=24;u8 a=(u8)(ecx>>8);u8 r=(u8)(((u32)a<<(n&7))|((u32)a>>((8-(n&7))&7)));ecx=(ecx&0xffff00ffu)|((u32)(u8)(r)<<8);}
edi=M32(esp,0);esp+=4;
TRAP(0x243f384);
}
