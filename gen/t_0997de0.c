#include "web.h"
u32 f_704c20(u32,u32);
u32 f_70b910(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7f94a0(u32,u32);
u32 f_7fad30(u32,u32);
u32 f_95f830(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_268860d(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_997de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L997de0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ecx,4);
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L997e2d;}
L997dec:;
eax=M32(ebp,8);
M32(edx,0)=0x0u;
M32(edx,16)=0x0u;
M32(edx,20)=0x0u;
x0=MV(eax,0);
MV(edx,0)=x0;
x0=v_q(M64(eax,16));
M64(edx,16)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
{u32 t=(ecx+4),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L997e2d:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x997e36)g_esp=esp;eax=f_70b910(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_997e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L997e40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2708bb5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
eax=M8(edi,0);
eax=eax^0x811c9dc5u;
edx=eax*0x1000193u;
eax=M8(edi,1);
edx=edx^eax;
eax=M8(edi,2);
edx=edx*0x1000193u;
edx=edx^eax;
eax=M8(edi,3);
ecx=edx*0x1000193u;
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp,8)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x997ea5)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L997f8a;}
L997eb0:;
{u32 a=M32(esi,8),b=0x5555555u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L997fa0;}
L997ebd:;
eax=(esi+4);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x18u,0)=0x0u;
SG(ebx);CP(0x997ed8)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L997faa;}
L997ee5:;
eax=M32(edi,0);
M32(ebp-0x18u,0)=ebx;
M32(ebx,8)=eax;
M32(ebx,16)=0x0u;
M32(ebx,32)=0x0u;
M32(ebx,36)=0xfu;
M32(ebx,40)=0x0u;
M32(ebx,44)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(esi,28);
x1=S_cvtpd2ps(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=MF(esi,0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L997f7a;}
L997f5c:;
ecx=esi;
CP(0x997f63)g_esp=esp;eax=f_7f94a0(ecx,0);esp+=4;
edi=M32(ebp,8);
eax=(ebx+8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x997f76)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
goto L997f80;
L997f7a:;
ecx=M32(ebp-0x14u,0);
edi=M32(ebp,8);
L997f80:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x997f8a)g_esp=esp;eax=f_704c20(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
L997f8a:;
ecx=M32(ebp-0xcu,0);
eax=eax+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L997fa0:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0x997faa)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x997faa);
L997faa:;
ecx=(ebp-0x28u);
CP(0x997fb2)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x997fc0)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x997fc0);
}
u32 f_997fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L997fd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L99803c;}
L997fdf:;
SG(ebx);CP(0x997fe4)g_esp=esp;eax=f_95f830(ecx,0);esp+=4;edx=RG(edx);
eax=M32(edi,0);
M32(esi,0)=eax;
ecx=M32(esi,4);
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
M32(edi,4)=ecx;
ecx=M32(esi,8);
M32(esi,8)=eax;
eax=M32(edi,12);
M32(edi,8)=ecx;
ecx=M32(esi,12);
M32(esi,12)=eax;
eax=M32(edi,16);
M32(edi,12)=ecx;
ecx=M32(esi,16);
M32(esi,16)=eax;
eax=M32(edi,20);
M32(edi,16)=ecx;
ecx=M32(esi,20);
M32(esi,20)=eax;
eax=M32(edi,24);
M32(edi,20)=ecx;
ecx=M32(esi,24);
M32(esi,24)=eax;
eax=M32(edi,28);
M32(edi,24)=ecx;
ecx=M32(esi,28);
M32(esi,28)=eax;
M32(edi,28)=ecx;
L99803c:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
