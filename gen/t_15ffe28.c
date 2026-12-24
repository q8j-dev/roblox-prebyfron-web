#include "web.h"
u32 f_70c030(u32,u32);
u32 f_719930(u32,u32);
u32 f_151fbc0(u32,u32);
u32 f_15ffe28(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L15ffe28:;
ebx=M32(ebp-0x14u,0);
esi=M32(ebx,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L15ffe6d;}
L15ffe37:;
ecx=M32(ebp-0xd4u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x15ffe44)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x94u);
CP(0x15ffe50)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x94u);
M8(ebp-0x4u,0)=0x18u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(edi);CP(0x15ffe62)g_esp=esp;eax=f_151fbc0(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0x94u);
SG(ebx);SG(edi);CP(0x15ffe6d)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L15ffe6d:;
eax=0x15ffe73u;
esp+=4;g_esp=esp;SG(edx);return eax;
}
