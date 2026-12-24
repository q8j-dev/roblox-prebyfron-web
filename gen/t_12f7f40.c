#include "web.h"
u32 f_719100(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_12f7f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L12f7f40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x1=v_d(M32(ebp,104));
x0=(V){0,0,0,0};
esp=esp-0xcu;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L12f8050;}
L12f7f57:;
{u32 a=M32(ecx,448),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L12f7f6a;}
L12f7f60:;
esp-=4;M32(esp,0)=0x384d9c8u;
goto L12f8055;
L12f7f6a:;
x0=MV(ebp,8);
M32(ecx,124)=0x0u;
M32(ecx,428)=x1[0];
MV(ecx,224)=x0;
M32(ecx,432)=0x0u;
x0=MV(ebp,24);
MV(ecx,240)=x0;
x0=MV(ebp,40);
MV(ecx,256)=x0;
x0=MV(ebp,56);
MV(ecx,272)=x0;
x0=MV(ebp,72);
MV(ecx,288)=x0;
x0=MV(ebp,88);
MV(ecx,304)=x0;
x0=MV(ecx,128);
MV(ecx,320)=x0;
x0=MV(ecx,144);
MV(ecx,336)=x0;
x0=MV(ecx,160);
MV(ecx,352)=x0;
x0=MV(ecx,176);
MV(ecx,368)=x0;
x0=MV(ecx,192);
MV(ecx,384)=x0;
x0=MV(ecx,208);
MV(ecx,400)=x0;
x2=v_d(M32(ecx,132));
x1=v_d(M32(ecx,144));
x0=v_d(M32(ecx,156));
x2=S_unpcklps(x2,x1);
M32(ebp,52)=x0[0];
eax=M32(ebp,52);
M64(ecx,416)=v_lo64(x2);
M32(ecx,424)=eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=104;g_esp=esp;SG(edx);return eax;
L12f8050:;
esp-=4;M32(esp,0)=0x384d948u;
L12f8055:;
ecx=(ebp-0xcu);
CP(0x12f805d)g_esp=esp;eax=f_719100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdea2cu;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x12f806b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x12f806b);
}
