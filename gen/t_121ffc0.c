#include "web.h"
u32 f_121e790(u32,u32);
u32 f_1896710(u32,u32);
u32 f_121ffc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L121ffc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u8 a=M8(0x3d0a458u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
if((fa==fb)){goto L121ffe6;}
L121ffd1:;
fp_push((double)MF(ebp,8));
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x4u,0));
{double a=v_f(x0),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da!=da||db!=db)?1:0));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1220045;}
L121ffe6:;
x0=v_d(M32(0x399110cu,0));
x0=S_maxss(x0,v_d(M32(ebp,8)));
x1=v_d(M32(0x3990a34u,0));
x1=S_minss(x1,x0);
x0=v_d(M32(esi,148));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1220014;}
L1220010:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L1220016;
L1220014:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L1220016:;
eax=(esi+120);
M32(esi,148)=x1[0];
esp-=4;M32(esp,0)=eax;
CP(0x1220027)g_esp=esp;eax=f_121e790(ecx,0);esp+=8;edx=RG(edx);
eax=(esi+128);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1220035)g_esp=esp;eax=f_121e790(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1220045;}
L1220039:;
esp-=4;M32(esp,0)=0x40c9ec8u;
ecx=esi;
SG(esi);CP(0x1220045)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
L1220045:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
