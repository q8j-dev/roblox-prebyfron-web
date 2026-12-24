#include "web.h"
u32 f_6df0d0(u32,u32);
u32 f_6df700(u32,u32);
u32 f_6dfde0(u32,u32);
u32 f_6fe170(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_745ce0(u32,u32);
u32 f_7d6b50(u32,u32);
u32 f_7fdab0(u32,u32);
u32 f_7ffdc0(u32,u32);
u32 f_8006f0(u32,u32);
u32 f_801690(u32,u32);
u32 f_8016f0(u32,u32);
u32 f_801e10(u32,u32);
u32 f_852c20(u32,u32);
u32 f_885c00(u32,u32);
u32 f_8d79e0(u32,u32);
u32 f_114d130(u32,u32);
u32 f_114d890(u32,u32);
u32 f_115c280(u32,u32);
u32 f_115f2c0(u32,u32);
u32 f_1217ff0(u32,u32);
u32 f_189c570(u32,u32);
u32 f_18a26d0(u32,u32);
u32 f_18a29d0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_2689c1b(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_7ff340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L7ff340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f100du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
CP(0x7ff364)g_esp=esp;eax=f_8006f0(0,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,0);
edi=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ff38b;}
L7ff36c:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(esi+4);
SG(ebx);CP(0x7ff377)g_esp=esp;eax=f_114d890(ecx,0);esp+=8;edx=RG(edx);x4=g_x4;x7=g_x7;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x4=x4;g_x7=x7;return eax;
L7ff38b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ff3a1;}
L7ff38f:;
ecx=M32(ecx,8);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x7ff398)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x4u;
M32(esi,0)=0x0u;
L7ff3a1:;
eax=M32(ebp,8);
edx=(esi+4);
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
M32(ebp-0x10u,0)=edx;
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ff3c2;}
L7ff3be:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
L7ff3c2:;
ecx=M32(eax,0);
M32(edx,0)=ecx;
eax=M32(eax,4);
M32(edx,4)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x7ff3d8)g_esp=esp;eax=f_114d130(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(esi,0)=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x4=x4;g_x7=x7;return eax;
}
u32 f_7ff3f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L7ff3f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u8 a=M8(esi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ff418;}
L7ff413:;
eax=M32(esi,4);
goto L7ff41d;
L7ff418:;
eax=M32(0x3cec1e0u,0);
L7ff41d:;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=eax;
CP(0x7ff425)g_esp=esp;eax=f_7d6b50(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
CP(0x7ff42a)g_esp=esp;eax=f_2689c1b(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x7ff437)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=0;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_7ff460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L7ff460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f102du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esp;
edi=ecx;
esp-=4;M32(esp,0)=0x50u;
esp-=4;M32(esp,0)=0x0u;
eax=1;
esp-=4;M32(esp,0)=eax;
eax=guest_alloc(M32(esp,8));esp+=12;
esi=eax;
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ff4e6;}
L7ff49d:;
ecx=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x7ff4ab)g_esp=esp;eax=f_6dfde0(ecx,edx);esp+=4;edx=RG(edx);
M32(esi,0)=0x3773e30u;
eax=M32(edi,0);
ecx=M32(edi,4);
M32(esi,64)=eax;
M32(esi,68)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0xcu,0);
M32(esi,72)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L7ff4e6:;
ecx=(ebp-0x20u);
CP(0x7ff4ee)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
ecx=eax;
M32(ebp-0x4u,0)=0x0u;
CP(0x7ff4fc)g_esp=esp;eax=f_6fe170(ecx,0);esp=RG(esp);
TRAP(0x7ff4fc);
}
u32 f_7ff4d5(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L7ff4d5:;
ecx=M32(ebp-0x14u,0);
CP(0x7ff4dd)g_esp=esp;eax=f_6df0d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x7ff4e6)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
ecx=(ebp-0x20u);
CP(0x7ff4ee)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
ecx=eax;
M32(ebp-0x4u,0)=0x0u;
CP(0x7ff4fc)g_esp=esp;eax=f_6fe170(ecx,0);esp=RG(esp);
TRAP(0x7ff4fc);
}
u32 f_7ff500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L7ff500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 t=M32(0x3cec1e0u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,0);
CP(0x7ff529)g_esp=esp;eax=f_7d6b50(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
CP(0x7ff52e)g_esp=esp;eax=f_2689c1b(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x7ff53b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=0;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_7ff560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L7ff560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,16)=0x801680u;
edx=(esp+16);
ecx=0x41e58b8u;
SG(ebx);CP(0x7ff584)g_esp=esp;eax=f_745ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
CP(0x7ff589)g_esp=esp;eax=f_801690(0,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x7ff591)g_esp=esp;eax=f_18a26d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ff627;}
L7ff59c:;
eax=M32(0x41e8c1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ff5b2;}
L7ff5a5:;
CP(0x7ff5aa)g_esp=esp;eax=f_115f2c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
M32(0x41e8c1cu,0)=eax;
L7ff5b2:;
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x7ff5bf)g_esp=esp;eax=f_18a29d0(ecx,0);esp+=12;edx=RG(edx);
ebx=ebx|0xffffffffu;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
edi=M32(esi,4);
M32(esi,0)=ecx;
M32(esi,4)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ff5ff;}
L7ff5e0:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7ff5ff;}
L7ff5e9:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x7ff5ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7ff5ff;}
L7ff5f8:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x7ff5ff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7ff5ff:;
edi=M32(esp,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ff625;}
L7ff607:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7ff625;}
L7ff610:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x7ff616)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L7ff625;}
L7ff61e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x7ff625)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7ff625:;
eax=esi;
L7ff627:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_7ff630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7ff630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f1080u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
CP(0x7ff65e)g_esp=esp;eax=f_115f2c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,516);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ff66c;}
L7ff668:;
ecx=M32(eax,0);
goto L7ff672;
L7ff66c:;
ecx=M32(0x40f64bcu,0);
L7ff672:;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,0);
M32(ebp-0x14u,0)=esi;
eax=M32(esi,180);
M32(ebp-0x18u,0)=eax;
M32(esi,180)=ecx;
M32(ebp-0x20u,0)=eax;
esp-=4;M32(esp,0)=0x130u;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x7ff6a3)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ff7df;}
L7ff6ae:;
M32(ebp-0x24u,0)=eax;
ecx=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x7ff6bc)g_esp=esp;eax=f_115c280(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp,8);
edi=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x10u,0));
eax=(ebp-0x10u);
M8(ebp-0x10u,0)=(u8)ecx;
M32(ebp-0x30u,0)=edi;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x28u,0)=0x1u;
esp-=4;M32(esp,0)=0x10u;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x7ff6ec)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ff7df;}
L7ff6f7:;
M32(eax,4)=0x1u;
ecx=(eax+4);
M32(eax,8)=0x1u;
M32(eax,0)=0x3773c90u;
M32(eax,12)=edi;
M32(ebx,0)=edi;
M32(ebx,4)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ff780;}
L7ff71a:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ff727;}
L7ff721:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ff780;}
L7ff727:;
{u32 a=AADD32((ecx),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ff73d;}
L7ff735:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
L7ff73d:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ff75b;}
L7ff74d:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7ff75b;}
L7ff756:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x7ff75b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7ff75b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ff77d;}
L7ff75f:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7ff77d;}
L7ff768:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x7ff76e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L7ff77d;}
L7ff776:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x7ff77d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L7ff77d:;
esi=M32(ebp-0x14u,0);
L7ff780:;
edx=M32(ebp,4);
ecx=edx;
eax=M32(0x433d004u,0);
ecx=ecx-eax;
{u32 a=ecx,b=M32(0x433d000u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7ff7c3;}
L7ff794:;
eax=M32(0x433d05cu,0);
edx=edx-eax;
{u32 a=edx,b=M32(0x433d058u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7ff7c3;}
L7ff7a3:;
{u32 t=(0x40f7b98u),b=0x8000000u;M32(t,0)=(u32)(M32(t,0)|b);}
ecx=M32(0x40f7b9cu,0);
{u32 t=(0x3ef6dacu),b=0x8000000u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(0x40f7b9cu,0)=ecx;
L7ff7c3:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0xcu,0);
M32(esi,180)=eax;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L7ff7df:;
ecx=(ebp-0x3cu);
CP(0x7ff7e7)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0x7ff7f5)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x7ff7f5);
}
u32 f_7ff800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L7ff800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x3773efcu;
eax=M32(esi,0);
M32(edi,4)=eax;
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
eax=M32(esi,4);
M32(edi,8)=eax;
eax=M32(esi,8);
M32(edi,12)=eax;
eax=M32(esi,12);
edx=M32(esi,20);
ecx=M32(esi,16);
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,20)=0x0u;
M32(esi,16)=0x0u;
M32(esi,12)=0x0u;
M32(edi,16)=eax;
eax=edi;
M32(edi,20)=ecx;
M32(edi,24)=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_7ff870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L7ff870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f109du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x10u,0)=ecx;
ebx=M32(ebp,12);
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ff8c5;}
L7ff8ab:;

L7ff8b0:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x7ff8b8)g_esp=esp;eax=f_801e10(ecx,edx);esp+=8;edx=RG(edx);
edi=edi+0x58u;
esi=esi+0x58u;
M32(ebp-0x14u,0)=edi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ff8b0;}
L7ff8c5:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_7ff8e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7ff8e0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e89b0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
eax=edx;
M32(ebp-0x20u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ffb1d;}
L7ff91e:;
edx=M32(ebx,8);
edi=(eax+32);
eax=eax-edx;
eax=eax-0x20u;
M32(ebp-0x14u,0)=eax;
esi=(edx+32);

L7ff930:;
eax=M32(eax+esi-0x58u,0);
edx=edx-0x58u;
ecx=M32(edi-0x74u,0);
esi=esi-0x58u;
M32(ebp-0x18u,0)=edx;
edi=edi+0xffffffa8u;
edx=M32(ebp-0x14u,0);
M32(edi-0x1cu,0)=0x0u;
M32(edx+esi,0)=0x0u;
edx=M32(ebp-0x18u,0);
M32(edx,0)=eax;
edx=M32(esi-0x1cu,0);
M32(ebp-0x1cu,0)=edx;
M32(esi-0x1cu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ff988;}
L7ff966:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7ff988;}
L7ff970:;
eax=M32(edx,0);
ecx=edx;
{u32 t=M32(eax,0);CP(0x7ff976)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1cu,0);
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7ff988;}
L7ff983:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x7ff988)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7ff988:;
eax=M32(edi-0x18u,0);
M32(esi-0x18u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ffa02;}
L7ff992:;
eax=M32(esi,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7ff9ce;}
L7ff999:;
ecx=M32(esi-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7ff9b7;}
L7ff9a4:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7ffb49;}
L7ff9b5:;
ecx=edx;
L7ff9b7:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x7ff9c4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L7ff9ce:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
x0=MV(edi-0x14u,0);
MV(esi-0x14u,0)=x0;
x0=v_q(M64(edi-0x4u,0));
M64(esi-0x4u,0)=v_lo64(x0);
M32(edi-0x4u,0)=0x0u;
M32(edi,0)=0xfu;
M8(edi-0x14u,0)=0x0u;
L7ffa02:;
eax=(esi+4);
ecx=(edi+4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ffa82;}
L7ffa0c:;
edx=M32(esi,24);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7ffa50;}
L7ffa14:;
ecx=M32(eax,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7ffa33;}
L7ffa20:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7ffb49;}
L7ffa31:;
ecx=edx;
L7ffa33:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x7ffa40)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=(esi+4);
ecx=(edi+4);
L7ffa50:;
M32(esi,20)=0x0u;
M32(esi,24)=0xfu;
M8(eax,0)=0x0u;
x0=MV(ecx,0);
MV(eax,0)=x0;
x0=v_q(M64(ecx,16));
M64(eax,16)=v_lo64(x0);
M32(edi,20)=0x0u;
M32(edi,24)=0xfu;
M8(ecx,0)=0x0u;
L7ffa82:;
eax=(esi+28);
ecx=(edi+28);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ffb02;}
L7ffa8c:;
edx=M32(esi,48);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7ffad0;}
L7ffa94:;
ecx=M32(eax,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7ffab3;}
L7ffaa0:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7ffb49;}
L7ffab1:;
ecx=edx;
L7ffab3:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x7ffac0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=(esi+28);
ecx=(edi+28);
L7ffad0:;
M32(esi,44)=0x0u;
M32(esi,48)=0xfu;
M8(eax,0)=0x0u;
x0=MV(ecx,0);
MV(eax,0)=x0;
x0=v_q(M64(ecx,16));
M64(eax,16)=v_lo64(x0);
M32(edi,44)=0x0u;
M32(edi,48)=0xfu;
M8(ecx,0)=0x0u;
L7ffb02:;
eax=M32(edi,52);
M32(esi,52)=eax;
eax=M32(ebp-0x14u,0);
eax=eax+esi;
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ffb33;}
L7ffb12:;
edx=M32(ebp-0x18u,0);
eax=M32(ebp-0x14u,0);
goto L7ff930;
L7ffb1d:;
eax=M32(ebx,8);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L7ffb33:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x18u,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L7ffb49:;
SG(ebx);SG(edi);CP(0x7ffb4e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x7ffb4e);
}
u32 f_7ffb60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7ffb60:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e89b0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
eax=ecx;
M32(ebp-0x20u,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L7ffd9e;}
L7ffba1:;
edi=(eax+32);
M32(ebp-0x14u,0)=edx;
eax=eax-edx;
esi=(edx+32);
eax=eax-0x20u;
M32(ebp-0x18u,0)=eax;
L7ffbb2:;
edx=M32(ebp-0x18u,0);
eax=M32(eax+esi,0);
ecx=M32(edi-0x1cu,0);
M32(edi-0x1cu,0)=0x0u;
M32(edx+esi,0)=0x0u;
edx=M32(ebp-0x14u,0);
M32(edx,0)=eax;
edx=M32(esi-0x1cu,0);
M32(ebp-0x1cu,0)=edx;
M32(esi-0x1cu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ffbfd;}
L7ffbdb:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7ffbfd;}
L7ffbe5:;
eax=M32(edx,0);
ecx=edx;
{u32 t=M32(eax,0);CP(0x7ffbeb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1cu,0);
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7ffbfd;}
L7ffbf8:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x7ffbfd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7ffbfd:;
eax=M32(edi-0x18u,0);
M32(esi-0x18u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ffc77;}
L7ffc07:;
eax=M32(esi,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7ffc43;}
L7ffc0e:;
ecx=M32(esi-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7ffc2c;}
L7ffc19:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7ffdb3;}
L7ffc2a:;
ecx=edx;
L7ffc2c:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x7ffc39)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L7ffc43:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
x0=MV(edi-0x14u,0);
MV(esi-0x14u,0)=x0;
x0=v_q(M64(edi-0x4u,0));
M64(esi-0x4u,0)=v_lo64(x0);
M32(edi-0x4u,0)=0x0u;
M32(edi,0)=0xfu;
M8(edi-0x14u,0)=0x0u;
L7ffc77:;
eax=(esi+4);
ecx=(edi+4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ffcf7;}
L7ffc81:;
edx=M32(esi,24);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7ffcc5;}
L7ffc89:;
ecx=M32(eax,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7ffca8;}
L7ffc95:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7ffdb3;}
L7ffca6:;
ecx=edx;
L7ffca8:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x7ffcb5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=(esi+4);
ecx=(edi+4);
L7ffcc5:;
M32(esi,20)=0x0u;
M32(esi,24)=0xfu;
M8(eax,0)=0x0u;
x0=MV(ecx,0);
MV(eax,0)=x0;
x0=v_q(M64(ecx,16));
M64(eax,16)=v_lo64(x0);
M32(edi,20)=0x0u;
M32(edi,24)=0xfu;
M8(ecx,0)=0x0u;
L7ffcf7:;
eax=(esi+28);
ecx=(edi+28);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ffd77;}
L7ffd01:;
edx=M32(esi,48);
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7ffd45;}
L7ffd09:;
ecx=M32(eax,0);
eax=(edx+1);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7ffd28;}
L7ffd15:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7ffdb3;}
L7ffd26:;
ecx=edx;
L7ffd28:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x7ffd35)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=(esi+28);
ecx=(edi+28);
L7ffd45:;
M32(esi,44)=0x0u;
M32(esi,48)=0xfu;
M8(eax,0)=0x0u;
x0=MV(ecx,0);
MV(eax,0)=x0;
x0=v_q(M64(ecx,16));
M64(eax,16)=v_lo64(x0);
M32(edi,44)=0x0u;
M32(edi,48)=0xfu;
M8(ecx,0)=0x0u;
L7ffd77:;
eax=M32(edi,52);
edi=edi+0x58u;
edx=M32(ebp-0x14u,0);
M32(esi,52)=eax;
edx=edx+0x58u;
eax=M32(ebp-0x18u,0);
esi=esi+0x58u;
eax=eax+esi;
M32(ebp-0x14u,0)=edx;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ffd9e;}
L7ffd96:;
eax=M32(ebp-0x18u,0);
goto L7ffbb2;
L7ffd9e:;
ecx=M32(ebp-0xcu,0);
eax=edx;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L7ffdb3:;
SG(ebx);SG(edi);CP(0x7ffdb8)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x7ffdb8);
}
u32 f_7ffdc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L7ffdc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f10bdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
ecx=M32(ebx,0);
M32(ebp-0x10u,0)=esp;
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x14u,0)=ecx;
if((fa!=fb)){goto L7ffe94;}
L7ffdf8:;
eax=eax+0x10u;
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x20u,0)=0x0u;
SG(ebx);CP(0x7ffe16)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ffec3;}
L7ffe23:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=(edi+16);
M32(ebp-0x20u,0)=edi;
CP(0x7ffe31)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esi=M32(ebp,8);
eax=M32(ecx,24);
ecx=M32(ecx,28);
M32(edi,44)=ecx;
ecx=M32(ebp-0x14u,0);
M32(edi,40)=eax;
eax=M32(ebp,12);
M32(edi,0)=ecx;
M32(edi,8)=ecx;
M16(edi,12)=0x0u;
M32(edi,4)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,12));
M8(edi,12)=(u8)eax;
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
if((fa!=fb)){ecx=edi;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=ecx;
M32(ebp,8)=ecx;
ecx=ebx;
CP(0x7ffe7e)g_esp=esp;eax=f_7ffdc0(ecx,edx);esp+=16;edx=RG(edx);
M32(edi,0)=eax;
ecx=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
CP(0x7ffe8e)g_esp=esp;eax=f_7ffdc0(ecx,edx);esp+=16;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
M32(edi,8)=eax;
L7ffe94:;
edi=M32(esp,0);esp+=4;
eax=ecx;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L7ffec3:;
ecx=(ebp-0x30u);
CP(0x7ffecb)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x7ffed9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x7ffed9);
}
u32 f_7ffea9(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L7ffea9:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x1cu,0);
CP(0x7ffeb4)g_esp=esp;eax=f_6df700(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
CP(0x7ffeba)g_esp=esp;eax=f_8016f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x7ffec3)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
ecx=(ebp-0x30u);
CP(0x7ffecb)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x7ffed9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x7ffed9);
}
u32 f_7ffee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L7ffee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=edx;
esi=ecx;
M32(esp,8)=eax;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7fff52;}
L7ffef6:;
ebx=M32(ebp,8);

L7fff00:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7fff0b;}
L7fff07:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L7fff0b:;
edi=M32(ebx,4);
ecx=M32(esi,4);
eax=M32(esi,0);
M32(ebx,0)=eax;
M32(ebx,4)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7fff3d;}
L7fff1c:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7fff3d;}
L7fff26:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x7fff2c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L7fff3d;}
L7fff36:;
edx=M32(edi,0);
ecx=edi;
{u32 t=M32(edx,4);CP(0x7fff3d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L7fff3d:;
esi=esi+0x8u;
ebx=ebx+0x8u;
{u32 a=esi,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7fff00;}
L7fff49:;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L7fff52:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_7fff60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x7={0,0,0,0};
L7fff60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=esi;
SG(ebx);CP(0x7fff71)g_esp=esp;eax=f_189c570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
M32(esi,0)=eax;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
eax=M32(ecx,0);
M32(esi,8)=eax;
eax=M32(ecx,4);
M32(esi,12)=eax;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
CP(0x7fffa8)g_esp=esp;eax=f_7fdab0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
M32(esi,4)=eax;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_7fffc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L7fffc0:;
esp-=4;M32(esp,0)=ecx;
CP(0x7fffc6)g_esp=esp;eax=f_885c00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_7fffd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L7fffd0:;
esp-=4;M32(esp,0)=ecx;
CP(0x7fffd6)g_esp=esp;eax=f_1217ff0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_7fffe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L7fffe0:;
SG(ebx);g_esp=esp;eax=f_8d79e0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_7ffff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L7ffff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f10f8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
M32(ebp-0x18u,0)=ecx;
edx=M32(ebp,8);
eax=M32(edx,0);
M32(ecx,0)=eax;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
eax=M32(edx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L80002e;}
L80002a:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L80002e:;
eax=M32(edx,4);
esp-=4;M32(esp,0)=ebx;
M32(ecx,4)=eax;
eax=M32(edx,8);
esp-=4;M32(esp,0)=edi;
M32(ecx,8)=eax;
M32(ebp-0x4u,0)=0x0u;
edi=(ecx+12);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
ebx=M32(edx,12);
eax=M32(edx,16);
M32(ebp-0x14u,0)=edi;
M32(ebp,8)=ebx;
M32(ebp-0x10u,0)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L800131;}
L800071:;
ecx=eax;
eax=0x92492493u;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x4924924u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L800145;}
L800093:;
esp-=4;M32(esp,0)=esi;
esi=(eax*8);
esi=esi-eax;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x8000a6)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=eax;
esp=esp+0x4u;
M32(edi,4)=eax;
eax=eax+esi;
M32(edi,8)=eax;
M32(ebp-0x1cu,0)=edi;
ebx=M32(edi,0);
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x20u,0)=edi;
esi=M32(ebp,8);
esi=esi+0x4u;

L8000d0:;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,8)=ebx;
if((fa==fb)){goto L8000f3;}
L8000e5:;
eax=M32(esi-0x4u,0);
M32(ebx,0)=eax;
eax=M32(esi,0);
M32(ebx,4)=eax;
{u32 a=AADD32((eax+8),1);u32 r=a+1;(void)r;}
L8000f3:;
eax=(esi+4);
M8(ebp-0x4u,0)=0x3u;
ecx=(ebx+8);
esp-=4;M32(esp,0)=eax;
CP(0x800103)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+28);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+32);
SG(ebx);CP(0x80010f)g_esp=esp;eax=f_852c20(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esi=esi+0x38u;
M32(ebx,32)=0x3774264u;
ebx=ebx+0x38u;
M32(ebp-0x24u,0)=ebx;
eax=(esi-0x4u);
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L8000d0;}
L800127:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
esi=M32(esp,0);esp+=4;
M32(eax,4)=ebx;
L800131:;
eax=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L800145:;
CP(0x80014a)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x80014a);
}
