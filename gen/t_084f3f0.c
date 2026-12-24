#include "web.h"
u32 f_718840(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7fa080(u32,u32);
u32 f_7fad30(u32,u32);
u32 f_80ba90(u32,u32);
u32 f_829380(u32,u32);
u32 f_8294e0(u32,u32);
u32 f_845460(u32,u32);
u32 f_84d110(u32,u32);
u32 f_84d6f0(u32,u32);
u32 f_84fc70(u32,u32);
u32 f_84fcd0(u32,u32);
u32 f_84ff70(u32,u32);
u32 f_850360(u32,u32);
u32 f_8504a0(u32,u32);
u32 f_851650(u32,u32);
u32 f_10f0380(u32,u32);
u32 f_10f2fe0(u32,u32);
u32 f_1968a10(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_268860d(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d890(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_84f3f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L84f3f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x3776c18u;
esp-=4;M32(esp,0)=0x42a5c90u;
CP(0x84f405)g_esp=esp;eax=f_829380(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_84f410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L84f410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x84f42a)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L84f450;}
L84f431:;
eax=(ebp-0x4u);
ecx=0x3d1cd58u;
esp-=4;M32(esp,0)=eax;
CP(0x84f43f)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L84f450;}
L84f443:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x84f448)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L84f450:;
esp-=4;M32(esp,0)=0x42a5c90u;
edx=0x3776c18u;
ecx=esi;
CP(0x84f461)g_esp=esp;eax=f_8294e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_84f470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L84f470:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x3776c6cu;
esp-=4;M32(esp,0)=0x42a5ca8u;
CP(0x84f485)g_esp=esp;eax=f_829380(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_84f490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L84f490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x84f4aa)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L84f4d0;}
L84f4b1:;
eax=(ebp-0x4u);
ecx=0x3d1cd70u;
esp-=4;M32(esp,0)=eax;
CP(0x84f4bf)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L84f4d0;}
L84f4c3:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x84f4c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L84f4d0:;
esp-=4;M32(esp,0)=0x42a5ca8u;
edx=0x3776c6cu;
ecx=esi;
CP(0x84f4e1)g_esp=esp;eax=f_8294e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_84f4f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L84f4f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x3776e68u;
esp-=4;M32(esp,0)=0x42a5cc0u;
CP(0x84f505)g_esp=esp;eax=f_829380(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_84f510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L84f510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x84f52a)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L84f550;}
L84f531:;
eax=(ebp-0x4u);
ecx=0x3d1cd88u;
esp-=4;M32(esp,0)=eax;
CP(0x84f53f)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L84f550;}
L84f543:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x84f548)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L84f550:;
esp-=4;M32(esp,0)=0x42a5cc0u;
edx=0x3776e68u;
ecx=esi;
CP(0x84f561)g_esp=esp;eax=f_8294e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_84f570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L84f570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
CP(0x84f57c)g_esp=esp;eax=f_8504a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
ecx=M32(esi,0);
edi=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L84f59e;}
L84f584:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
x0=v_q(M64(eax,0));
M64(esi,4)=v_lo64(x0);
eax=M32(eax,8);
M32(esi,12)=eax;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x4=x4;g_x7=x7;return eax;
L84f59e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L84f5b4;}
L84f5a2:;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,8);
{u32 t=eax;CP(0x84f5ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,0)=0x0u;
L84f5b4:;
eax=M32(ebp,8);
x0=v_q(M64(eax,0));
M64(esi,4)=v_lo64(x0);
eax=M32(eax,8);
M32(esi,12)=eax;
eax=esi;
M32(esi,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x4=x4;g_x7=x7;return eax;
}
u32 f_84f5d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L84f5d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
eax=M32(edx,12);
eax=eax-M32(edx,28);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=ecx;
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
M32(esp,28)=esi;
ecx=(esp+32);
SG(ebx);CP(0x84f5fb)g_esp=esp;eax=f_850360(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
ecx=(esp+8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x84f60a)g_esp=esp;eax=f_10f0380(ecx,edx);esp+=12;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_84f620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L84f620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
eax=M32(edx,12);
eax=eax-M32(edx,28);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=ecx;
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
M32(esp,28)=esi;
ecx=(esp+32);
SG(ebx);CP(0x84f64b)g_esp=esp;eax=f_850360(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
ecx=(esp+8);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x84f65a)g_esp=esp;eax=f_10f0380(ecx,edx);esp+=12;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_84f670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L84f670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
eax=M32(edx,12);
eax=eax-M32(edx,28);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=ecx;
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
M32(esp,28)=esi;
ecx=(esp+32);
SG(ebx);CP(0x84f69b)g_esp=esp;eax=f_850360(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
ecx=(esp+8);
esp-=4;M32(esp,0)=esi;
SG(edi);CP(0x84f6a8)g_esp=esp;eax=f_10f2fe0(ecx,0);esp+=8;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_84f6b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L84f6b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecc0du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
eax=M32(edx,12);
eax=eax-M32(edx,28);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x18u);
M32(ebp-0x10u,0)=edi;
CP(0x84f6ee)g_esp=esp;eax=f_84ff70(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L84f76f;}
L84f6ff:;
esi=M32(ebp-0x14u,0);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L84f71d;}
L84f713:;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
esi=M32(ebp-0x14u,0);
eax=M32(ebp-0x18u,0);
L84f71d:;
M32(edi,0)=eax;
M32(edi,4)=esi;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L84f75c;}
L84f73b:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L84f75c;}
L84f747:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x84f74d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L84f75c;}
L84f755:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x84f75c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L84f75c:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L84f76f:;
esp-=4;M32(esp,0)=0x3804c4cu;
SG(ebx);SG(edi);CP(0x84f779)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x84f779);
}
u32 f_84f780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L84f780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
CP(0x84f78c)g_esp=esp;eax=f_84fcd0(0,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,0);
edi=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L84f7a4;}
L84f794:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
eax=M32(eax,0);
M32(esi,4)=eax;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L84f7a4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L84f7ba;}
L84f7a8:;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,8);
{u32 t=eax;CP(0x84f7b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,0)=0x0u;
L84f7ba:;
eax=M32(ebp,8);
eax=M32(eax,0);
M32(esi,0)=edi;
M32(esi,4)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_84f7d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L84f7d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
CP(0x84f7dc)g_esp=esp;eax=f_84fc70(0,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,0);
edi=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L84f7f4;}
L84f7e4:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
eax=M32(eax,0);
M32(esi,4)=eax;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L84f7f4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L84f80a;}
L84f7f8:;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,8);
{u32 t=eax;CP(0x84f801)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(esi,0)=0x0u;
L84f80a:;
eax=M32(ebp,8);
eax=M32(eax,0);
M32(esi,0)=edi;
M32(esi,4)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_84f820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L84f820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f3a15u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(ebp-0x10u,0)=edx;
M32(ebp-0x1cu,0)=edi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L84fa21;}
L84f854:;
eax=M8(esi,8);
ebx=(esi+8);
eax=eax^0x811c9dc5u;
ecx=eax*0x1000193u;
eax=M8(ebx,1);
ecx=ecx^eax;
eax=M8(ebx,2);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=M8(ebx,3);
ecx=ecx*0x1000193u;
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=edx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x84f89a)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L84fa14;}
L84f8a4:;
eax=M32(ebp-0x10u,0);
{u32 a=M32(eax,8),b=0x15555555u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L84fa34;}
L84f8b4:;
eax=eax+0x4u;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0xcu;
M32(ebp-0x2cu,0)=0x0u;
SG(ebx);CP(0x84f8cf)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L84fa3e;}
L84f8dc:;
ecx=M32(esi,8);
edi=(ebx+8);
M32(ebp-0x2cu,0)=ebx;
M32(edi,0)=ecx;
edx=M32(ebp-0x10u,0);
M32(ebp-0x4u,0)=0x1u;
eax=M32(edx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x3=v_d(M32(edx,0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(edx,28);
M32(ebp-0x18u,0)=eax;
x2=S_cvtpd2ps(x2,x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=x2;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L84f99b;}
L84f940:;
x2=S_divss(x2,x3);
x0=x2;
g_x0=x0;CP(0x84f94c)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0x84f951)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L84f972;}
L84f962:;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L84f970;}
L84f969:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L84f972;}
L84f970:;
eax=ecx;
L84f972:;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
CP(0x84f97b)g_esp=esp;eax=f_7fa080(ecx,0);esp+=8;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x84f98b)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x10u,0);
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x24u,0)=eax;
goto L84f99e;
L84f99b:;
ecx=M32(ebp-0x28u,0);
L84f99e:;
eax=M32(ecx,4);
{u32 t=(edx+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(ebp-0x30u,0);
M32(ebx,4)=eax;
M32(ebx,0)=ecx;
M32(eax,0)=ebx;
M32(ecx,4)=ebx;
M32(ebp-0x20u,0)=eax;
eax=M32(edx,24);
eax=eax&M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=ecx;
ecx=M32(edx,12);
M32(ebp-0x2cu,0)=0x0u;
edx=M32(ecx+eax*8,0);
{u32 a=edx,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x1cu,0);
edx=M32(ebp-0x10u,0);
if((fa!=fb)){goto L84f9e4;}
L84f9d4:;
M32(ecx+eax*8,0)=ebx;
M32(ecx+eax*8,4)=ebx;
M32(ebp-0x4u,0)=0xffffffffu;
goto L84fa17;
L84f9e4:;
edx=M32(ecx+eax*8,0);
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x10u,0);
if((fa!=fb)){goto L84f9fb;}
L84f9ef:;
M32(ecx+eax*8,0)=ebx;
M32(ebp-0x4u,0)=0xffffffffu;
goto L84fa17;
L84f9fb:;
edx=M32(ebp-0x20u,0);
{u32 a=M32(ecx+eax*8,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x10u,0);
if((fa!=fb)){goto L84fa0b;}
L84fa07:;
M32(ecx+eax*8,4)=ebx;
L84fa0b:;
M32(ebp-0x4u,0)=0xffffffffu;
goto L84fa17;
L84fa14:;
edx=M32(ebp-0x10u,0);
L84fa17:;
esi=M32(esi,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L84f854;}
L84fa21:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L84fa34:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0x84fa3e)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x84fa3e);
L84fa3e:;
ecx=(ebp-0x44u);
CP(0x84fa46)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
CP(0x84fa54)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x84fa54);
}
u32 f_84fa60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L84fa60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f3a45u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M8(ebx,0);
eax=eax^0x811c9dc5u;
edx=eax*0x1000193u;
eax=M8(ebx,1);
edx=edx^eax;
eax=M8(ebx,2);
edx=edx*0x1000193u;
edx=edx^eax;
eax=M8(ebx,3);
ecx=edx*0x1000193u;
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=edi;
esp-=4;M32(esp,0)=eax;
M32(ebp,12)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x84fac5)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L84fae8;}
L84facc:;
eax=M32(ebp,8);
M32(eax,0)=ecx;
M8(eax,4)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L84fae8:;
{u32 a=M32(edi,8),b=0x15555555u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L84fc28;}
L84faf5:;
eax=(edi+4);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0xcu;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0x84fb10)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L84fc32;}
L84fb20:;
eax=M32(ebx,0);
M32(ebp-0x1cu,0)=esi;
M32(esi,8)=eax;
M32(ebp-0x4u,0)=0x1u;
eax=M32(edi,8);
ebx=M32(edi,28);
{u32 a=eax;u32 r=a+1;eax=r;}
x3=v_d(M32(edi,0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=ebx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x2=S_cvtpd2ps(x2,x0);
x0=v_d(ebx);
x0=S_cvtdq2pd(x0,x0);
x1=x2;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L84fbcb;}
L84fb7d:;
x2=S_divss(x2,x3);
x0=x2;
g_x0=x0;CP(0x84fb89)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0x84fb8e)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L84fbad;}
L84fb9c:;
{u32 a=ebx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L84fbab;}
L84fba4:;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L84fbad;}
L84fbab:;
ebx=ecx;
L84fbad:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x84fbb5)g_esp=esp;eax=f_7fa080(ecx,0);esp+=8;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esi+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x84fbc7)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,0);
goto L84fbce;
L84fbcb:;
edx=M32(ebp-0x18u,0);
L84fbce:;
ebx=M32(edx,4);
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esi,0)=edx;
M32(esi,4)=ebx;
M32(ebx,0)=esi;
M32(edx,4)=esi;
eax=M32(edi,24);
eax=eax&M32(ebp,12);
ecx=M32(edi,12);
esi=M32(ebp-0x20u,0);
edi=M32(ecx+eax*8,0);
{u32 a=edi,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x10u,0);
if((fa!=fb)){goto L84fbf9;}
L84fbf4:;
M32(ecx+eax*8,0)=esi;
goto L84fc08;
L84fbf9:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L84fc02;}
L84fbfd:;
M32(ecx+eax*8,0)=esi;
goto L84fc0c;
L84fc02:;
{u32 a=M32(ecx+eax*8,4),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L84fc0c;}
L84fc08:;
M32(ecx+eax*8,4)=esi;
L84fc0c:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
M8(eax,4)=0x1u;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L84fc28:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0x84fc32)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x84fc32);
L84fc32:;
ecx=(ebp-0x2cu);
CP(0x84fc3a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x84fc48)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x84fc48);
}
u32 f_84fc50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L84fc50:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x84fc56)g_esp=esp;eax=f_84d6f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_84fc60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L84fc60:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x84fc66)g_esp=esp;eax=f_84d110(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_84fc70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L84fc70:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x41e5f88u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L84fc8b;}
L84fc85:;
eax=0x41e5f8cu;
esp+=4;SG(edx);return eax;
L84fc8b:;
esp-=4;M32(esp,0)=0x41e5f88u;
CP(0x84fc95)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e5f88u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L84fc85;}
L84fca1:;
esp-=4;M32(esp,0)=0x41e5f88u;
M32(0x41e5f8cu,0)=0x7392b0u;
M32(0x41e5f90u,0)=0x7392b0u;
M32(0x41e5f94u,0)=0x6e2e70u;
CP(0x84fcc9)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L84fc85;
}
u32 f_84fcd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L84fcd0:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x41e5f68u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L84fceb;}
L84fce5:;
eax=0x41e5f6cu;
esp+=4;SG(edx);return eax;
L84fceb:;
esp-=4;M32(esp,0)=0x41e5f68u;
CP(0x84fcf5)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e5f68u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L84fce5;}
L84fd01:;
esp-=4;M32(esp,0)=0x41e5f68u;
M32(0x41e5f6cu,0)=0x7392b0u;
M32(0x41e5f70u,0)=0x7392b0u;
M32(0x41e5f74u,0)=0x6e2e70u;
CP(0x84fd29)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L84fce5;
}
u32 f_84fd30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L84fd30:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x41e5f78u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L84fd4b;}
L84fd45:;
eax=0x41e5f7cu;
esp+=4;SG(edx);return eax;
L84fd4b:;
esp-=4;M32(esp,0)=0x41e5f78u;
CP(0x84fd55)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e5f78u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L84fd45;}
L84fd61:;
esp-=4;M32(esp,0)=0x41e5f78u;
M32(0x41e5f7cu,0)=0x7392b0u;
M32(0x41e5f80u,0)=0x7392b0u;
M32(0x41e5f84u,0)=0x6e2e70u;
CP(0x84fd89)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L84fd45;
}
u32 f_84fd90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L84fd90:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x41e5f48u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L84fdab;}
L84fda5:;
eax=0x41e5f4cu;
esp+=4;SG(edx);return eax;
L84fdab:;
esp-=4;M32(esp,0)=0x41e5f48u;
CP(0x84fdb5)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e5f48u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L84fda5;}
L84fdc1:;
esp-=4;M32(esp,0)=0x41e5f48u;
M32(0x41e5f4cu,0)=0x7392b0u;
M32(0x41e5f50u,0)=0x7392b0u;
M32(0x41e5f54u,0)=0x6e2e70u;
CP(0x84fde9)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L84fda5;
}
u32 f_84fdf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L84fdf0:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x41e5f58u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L84fe0b;}
L84fe05:;
eax=0x41e5f5cu;
esp+=4;SG(edx);return eax;
L84fe0b:;
esp-=4;M32(esp,0)=0x41e5f58u;
CP(0x84fe15)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e5f58u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L84fe05;}
L84fe21:;
esp-=4;M32(esp,0)=0x41e5f58u;
M32(0x41e5f5cu,0)=0x7392b0u;
M32(0x41e5f60u,0)=0x7392b0u;
M32(0x41e5f64u,0)=0x6e2e70u;
CP(0x84fe49)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L84fe05;
}
u32 f_84fe50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L84fe50:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x41e5f28u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L84fe6b;}
L84fe65:;
eax=0x41e5f2cu;
esp+=4;SG(edx);return eax;
L84fe6b:;
esp-=4;M32(esp,0)=0x41e5f28u;
CP(0x84fe75)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e5f28u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L84fe65;}
L84fe81:;
esp-=4;M32(esp,0)=0x41e5f28u;
M32(0x41e5f2cu,0)=0x7392b0u;
M32(0x41e5f30u,0)=0x7392b0u;
M32(0x41e5f34u,0)=0x6e2e70u;
CP(0x84fea9)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L84fe65;
}
u32 f_84feb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L84feb0:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x41e5f38u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L84fecb;}
L84fec5:;
eax=0x41e5f3cu;
esp+=4;SG(edx);return eax;
L84fecb:;
esp-=4;M32(esp,0)=0x41e5f38u;
CP(0x84fed5)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e5f38u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L84fec5;}
L84fee1:;
esp-=4;M32(esp,0)=0x41e5f38u;
M32(0x41e5f3cu,0)=0x7392b0u;
M32(0x41e5f40u,0)=0x7392b0u;
M32(0x41e5f44u,0)=0x6e2e70u;
CP(0x84ff09)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L84fec5;
}
u32 f_84ff10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L84ff10:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x41e5f08u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L84ff2b;}
L84ff25:;
eax=0x41e5f0cu;
esp+=4;SG(edx);return eax;
L84ff2b:;
esp-=4;M32(esp,0)=0x41e5f08u;
CP(0x84ff35)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e5f08u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L84ff25;}
L84ff41:;
esp-=4;M32(esp,0)=0x41e5f08u;
M32(0x41e5f0cu,0)=0x7392b0u;
M32(0x41e5f10u,0)=0x7392b0u;
M32(0x41e5f14u,0)=0x6e2e70u;
CP(0x84ff69)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L84ff25;
}
u32 f_84ff70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L84ff70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f3a75u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esi=0;
M32(ebp-0x10u,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=esi;
eax=M32(ebp,20);
ecx=0;
M32(ebp-0x4u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L84ffc6;}
L84ffad:;
ecx=M32(eax,4);
edx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L84ffba;}
L84ffb6:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
L84ffba:;
esi=M32(eax,4);
ecx=(ebp-0x14u);
M32(ebp-0x14u,0)=edx;
M32(ebp-0x10u,0)=esi;
L84ffc6:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
edx=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(edi);CP(0x84ffdf)g_esp=esp;eax=f_80ba90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x1u;
edi=M32(ebp-0x18u,0);
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L850000;}
L84fffc:;
{u32 a=AADD32((edi+4),1);u32 r=a+1;(void)r;}
L850000:;
eax=M32(ebp-0x1cu,0);
M32(ecx,0)=eax;
M32(ecx,4)=edi;
ecx=ebx;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
CP(0x850017)g_esp=esp;eax=f_851650(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x14u;
eax=eax|0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L850044;}
L850021:;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L850041;}
L850028:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x85002e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ecx|0xffffffffu;
eax=ecx;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L850041;}
L85003a:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x850041)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L850041:;
eax=eax|0xffffffffu;
L850044:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L850067;}
L850048:;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L850067;}
L85004f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x850055)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ecx|0xffffffffu;
{u32 b=ecx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx;u32 r=a-1;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L850067;}
L850060:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x850067)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L850067:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
