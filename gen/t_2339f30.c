#include "web.h"
u32 f_2339f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2339f30:;
edi=M32(esp,0);esp+=4;
{u32 n=28;u8 a=(u8)(ecx>>8);u8 r=(u8)(((u32)a<<(n&7))|((u32)a>>((8-(n&7))&7)));ecx=(ecx&0xffff00ffu)|((u32)(u8)(r)<<8);}
ebp=M32(esp,0);esp+=4;
eax=eax+0x399e3e0u;
TRAP(0x2339f3a);
}
u32 f_233b030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L233b030:;
esp-=4;M32(esp,0)=0x2b;
TRAP(0x233b031);
}
u32 f_233b80d(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L233b80d:;
TRAP(0x233b80d);
}
u32 f_233c500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L233c500:;
TRAP(0x233c500);
}
u32 f_233f2b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 zf=0;
L233f2b0:;
VMTRAP(0x233f2b0,0xb7a3f80e);
if(!zf){goto L233f2ba;}
L233f2b7:;
TRAP(0x233f2b7);
L233f2ba:;
ST(0)=ST(0)+ST(5);
TRAP(0x233f2bc);
TRAP(0x233f2bd);
}
