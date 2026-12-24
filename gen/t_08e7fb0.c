#include "web.h"
u32 f_8dea10(u32,u32);
u32 f_8e7fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fr=0;double da=0,db=0;
L8e7fb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(ecx,620));
x1=(V){0,0,0,0};
x1=S_maxss(x1,v_d(M32(ebp,8)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L8e7fdf;}
L8e7fcd:;
esp-=4;M32(esp,0)=0x3f30b90u;
M32(ecx,620)=x1[0];
CP(0x8e7fdf)g_esp=esp;eax=f_8dea10(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L8e7fdf:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_8e7ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fr=0;double da=0,db=0;
L8e7ff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(ecx,624));
x1=(V){0,0,0,0};
x1=S_maxss(x1,v_d(M32(ebp,8)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L8e801f;}
L8e800d:;
esp-=4;M32(esp,0)=0x3f30bc4u;
M32(ecx,624)=x1[0];
CP(0x8e801f)g_esp=esp;eax=f_8dea10(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L8e801f:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
