#include "web.h"
u32 f_6e0580(u32,u32);
u32 f_704710(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_1657c50(u32,u32);
u32 f_165f0b0(u32,u32);
u32 f_165f960(u32,u32);
u32 f_165fd70(u32,u32);
u32 f_16600f0(u32,u32);
u32 f_1660190(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc1a00(u32,u32);
u32 f_1cc1b90(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_165f730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L165f730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L165f79d;}
L165f742:;
ecx=M32(ebp,12);
edx=(ebx-0x1u);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(ebp,12);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&edx;
M32(ebp,8)=0x1u;
eax=ecx*0x2cu;
eax=eax+edi;
edx=M32(eax,0);
{u32 a=M32(ebp,12),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L165f78a;}
L165f766:;
{u32 a=edx,b=0xfffff000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L165f79d;}
L165f76e:;
edx=M32(ebp,8);
eax=edx;
ecx=ecx+eax;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(ebx-0x1u);
M32(ebp,8)=edx;
ecx=ecx&eax;
eax=ecx*0x2cu;
eax=eax+edi;
edx=M32(eax,0);
{u32 a=M32(ebp,12),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L165f766;}
L165f78a:;
M32(esi,0)=eax;
eax=ebx*0x2cu;
eax=eax+edi;
M32(esi,4)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L165f79d:;
eax=ebx*0x2cu;
eax=eax+edi;
M32(esi,0)=eax;
M32(esi,4)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_165f7b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L165f7b0:;
edx=ecx;
esp-=4;M32(esp,0)=esi;
eax=M32(edx,0);
esi=M32(edx,4);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L165f7db;}
L165f7bc:;

L165f7c0:;
ecx=M32(eax,0);
{u32 a=ecx,b=0xfffff000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L165f7d2;}
L165f7ca:;
{u32 a=ecx,b=0xffffe000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L165f7db;}
L165f7d2:;
eax=eax+0x2cu;
M32(edx,0)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L165f7c0;}
L165f7db:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_165f7e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L165f7e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L165f7fc;}
L165f7ee:;
ecx=M32(ebp,12);
eax=(eax&0xffffff00u)|(u8)(0);
M32(ecx,0)=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L165f7fc:;
ecx=M32(ebp,8);
eax=0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
ebx=M32(ecx,0);
edi=(eax+1);
ecx=(esi-0x1u);
esi=ebx;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi^ebx;
M32(ebp,8)=ecx;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&ecx;
ecx=M32(edx,0);
edx=esi*0x2cu;
M32(ebp-0x4u,0)=ecx;
edx=edx+ecx;
ecx=M32(edx,0);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L165f859;}
L165f82a:;

L165f830:;
{u32 a=ecx,b=0xfffff000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L165f869;}
L165f838:;
{u32 a=ecx,b=0xffffe000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L165f845;}
L165f840:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=edx;}
L165f845:;
ecx=edi;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+ecx;
esi=esi&M32(ebp,8);
edx=esi*0x2cu;
edx=edx+M32(ebp-0x4u,0);
ecx=M32(edx,0);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L165f830;}
L165f859:;
ecx=M32(ebp,12);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,0)=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L165f869:;
ecx=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edi=M32(esp,0);esp+=4;
if(!((i32)fr==0)){edx=eax;}
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
M32(ecx,0)=edx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_165f880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L165f880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
M32(g_fs,0)=esp;
{u32 a=eax;u32 r=a-1;eax=r;}
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ebx=M32(esi,12);
edi=M32(esi,0);
CP(0x165f8b1)g_esp=esp;eax=f_6e0580(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x40u;
esp=esp+0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
M32(esi,12)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L165f8c9;}
L165f8c5:;
eax=0;
goto L165f8d9;
L165f8c9:;
eax=ecx*0x2cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x165f8d2)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L165f941;}
L165f8d9:;
M32(esi,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L165f910;}
L165f8df:;
ecx=M32(esi,12)*0x2cu;
M32(esi,4)=edi;
M32(esi,8)=edi;
ecx=ecx+eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L165f8fd;}
L165f8ef:;

L165f8f0:;
M32(eax,0)=0xfffff000u;
eax=eax+0x2cu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L165f8f0;}
L165f8fd:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L165f910:;
eax=ebx*0x2cu;
ecx=esi;
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x165f91e)g_esp=esp;eax=f_165f960(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x165f92b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L165f941:;
ecx=(ebp-0x18u);
CP(0x165f949)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x165f957)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x165f957);
}
u32 f_165f960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L165f960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
edx=M32(esi,12)*0x2cu;
eax=M32(esi,0);
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
edx=edx+eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L165f9ad;}
L165f99d:;

L165f9a0:;
M32(eax,0)=0xfffff000u;
eax=eax+0x2cu;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L165f9a0;}
L165f9ad:;
edx=M32(ebp,8);
{u32 a=edx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L165fac5;}
L165f9b9:;
edx=edx+0x24u;
M32(ebp,8)=edx;

L165f9c0:;
edi=M32(edx-0x24u,0);
{u32 a=edi,b=0xfffff000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L165fab3;}
L165f9cf:;
{u32 a=edi,b=0xffffe000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L165fab3;}
L165f9db:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L165fa45;}
L165f9e2:;
edx=edi;
M32(ebp-0x18u,0)=edi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx^edi;
M32(ebp-0x14u,0)=eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=0;
edx=edx&eax;
eax=edx*0x2cu;
ebx=(ecx+1);
eax=eax+M32(esi,0);
esi=M32(eax,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L165fa3f;}
L165fa05:;

L165fa10:;
{u32 a=esi,b=0xfffff000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L165fad8;}
L165fa1c:;
{u32 a=esi,b=0xffffe000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L165fa29;}
L165fa24:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=eax;}
L165fa29:;
esi=M32(ebp-0x10u,0);
eax=ebx;
edx=edx+eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=edx&M32(ebp-0x14u,0);
eax=edx*0x2cu;
eax=eax+M32(esi,0);
esi=M32(eax,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L165fa10;}
L165fa3f:;
edi=M32(ebp-0x18u,0);
L165fa42:;
edx=M32(ebp,8);
L165fa45:;
M32(eax,0)=edi;
ebx=(edx-0x20u);
ecx=M32(ebx,0);
M32(eax,4)=ecx;
ecx=M32(edx-0x1cu,0);
M32(eax,8)=ecx;
ecx=M32(edx-0x18u,0);
M32(eax,12)=ecx;
ecx=M32(edx-0x14u,0);
M32(eax,16)=ecx;
ecx=M32(edx-0x10u,0);
M32(eax,20)=ecx;
ecx=M32(edx-0xcu,0);
M32(eax,24)=ecx;
ecx=M8(edx-0x8u,0);
M8(eax,28)=(u8)ecx;
ecx=M8(edx-0x7u,0);
M8(eax,29)=(u8)ecx;
esi=M32(edx,0);
edi=M32(edx,4);
ecx=M32(ebp,8);
M32(edx,4)=0x0u;
M32(edx,0)=0x0u;
edx=M32(edx-0x4u,0);
M32(ecx-0x4u,0)=0x0u;
ecx=ebx;
M32(eax,36)=esi;
esi=M32(ebp-0x10u,0);
M32(eax,32)=edx;
M32(eax,40)=edi;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
SG(ebx);CP(0x165fab0)g_esp=esp;eax=f_165f0b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
L165fab3:;
edx=edx+0x2cu;
M32(ebp,8)=edx;
eax=(edx-0x24u);
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L165f9c0;}
L165fac5:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L165fad8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=ecx;}
goto L165fa42;
}
u32 f_165faf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L165faf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edx=M8(ebx,12);
eax=M32(ebx,28);
eax=eax-M32(ebx,20);
edx=edx*esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x18u,0)=ebx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L165fb37;}
L165fb15:;
eax=M32(ebx,28);
ecx=(ebx+16);
eax=eax-M32(ecx,4);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L165fb37;}
L165fb25:;
{u32 a=edx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L165fd62;}
L165fb31:;
esp-=4;M32(esp,0)=edx;
CP(0x165fb37)g_esp=esp;eax=f_1657c50(ecx,0);esp+=8;
L165fb37:;
eax=M32(ebx,20);
x1=(V){0,0,0,0};
ecx=M32(ebx,0);
edx=M32(ebx,8);
M32(ebx,24)=eax;
eax=M32(ebx,4);
ebx=ebx+0x20u;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x8u,0)=edx;
x0=v_d(M32(ebx,0));
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x10u,0)=x0[0];
L165fb60:;
M32(ebp-0x20u,0)=x1[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L165fd59;}
L165fb6d:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L165fd59;}
L165fb75:;
x0=v_d(esi);
eax=esi;
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(ebp-0x1cu,0)=x0[0];
if((da>=db)){goto L165fd59;}
L165fb9d:;
ebx=M8(ebp-0x37u,0);
esp=esp-0x8u;
fp_push((double)MF(ebp-0x20u,0));
esi=ebx;
edi=M8(ebp-0x38u,0);
esi=esi*edi;
MD(esp,0)=ST(0);fp_pop();
CP(0x165fbb8)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=v_d(M32(ebp-0x20u,0));
esp=esp+0x8u;
MF(ebp-0xcu,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp-0xcu,0));
MF(ebp-0xcu,0)=(float)ST(0);fp_pop();
eax=S_tt(MF(ebp-0xcu,0));
edx=eax;
edx=edx*esi;
ecx=(eax-0x1u);
x0=v_d(eax);
ecx=ecx*esi;
x0=S_cvtdq2ps(x0,x0);
edx=edx+M32(ebp,8);
ecx=ecx+M32(ebp,8);
x4=S_subss(x4,x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L165fc57;}
L165fbee:;
eax=ebx;
x2=(V){0,0,0,0};
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L165fc1d;}
L165fbf8:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L165fc5c;}
L165fbfd:;
{u8 a=M8(ebp-0x38u,0),b=(u8)eax;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L165fc4a;}
L165fc02:;
eax=edi;
L165fc04:;
x2=S_addss(x2,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L165fc04;}
L165fc10:;
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
x2=S_divss(x2,x0);
goto L165fc5c;
L165fc1d:;
{u8 a=M8(ebp-0x38u,0),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L165fc4a;}
L165fc23:;
x1=v_d(M32(0x398f79cu,0));
esi=edi;

L165fc30:;
eax=(u32)(i32)(i16)M16(ecx,0);
ecx=ecx+0x2u;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
x2=S_addss(x2,x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L165fc30;}
L165fc4a:;
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
x2=S_divss(x2,x0);
goto L165fc5c;
L165fc57:;
x2=v_d(M32(ebp-0x10u,0));
L165fc5c:;
x1=(V){0,0,0,0};
{u32 b=0x2u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa==fb)){goto L165fc7e;}
L165fc64:;
{u32 b=0x2u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L165fcb5;}
L165fc69:;
{u8 a=M8(ebp-0x38u,0),b=(u8)ebx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L165fcaa;}
L165fc6e:;
eax=edi;
L165fc70:;
x1=S_addss(x1,v_d(M32(edx,0)));
edx=edx+0x4u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L165fc70;}
L165fc7c:;
goto L165fcaa;
L165fc7e:;
{u8 a=M8(ebp-0x38u,0),b=0x0u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L165fcaa;}
L165fc84:;
x3=v_d(M32(0x398f79cu,0));
ecx=edi;

L165fc90:;
eax=(u32)(i32)(i16)M16(edx,0);
edx=edx+0x2u;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L165fc90;}
L165fcaa:;
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
L165fcb5:;
x0=v_d(M32(0x398fe6cu,0));
edx=M32(ebp-0x18u,0);
x0=S_subss(x0,x4);
ebx=M32(ebp-0x14u,0);
x1=S_mulss(x1,x4);
ecx=(edx+16);
x0=S_mulss(x0,x2);
x0=S_addss(x0,x1);
M32(ebx,0)=x0[0];
eax=M32(edx,24);
{u32 a=eax,b=M32(edx,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L165fcee;}
L165fce2:;
M32(eax,0)=x0[0];
eax=eax+0x4u;
M32(ecx,8)=eax;
goto L165fcf5;
L165fcee:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x165fcf5)g_esp=esp;eax=f_165fd70(ecx,0);esp+=12;
L165fcf5:;
x2=v_d(M32(ebp-0x20u,0));
{double a=v_f(x2),b=MF(ebp-0x1cu,0);da=a;db=b;}
ecx=M32(ebp-0x4u,0);
edx=M32(ebp-0x8u,0);
if((da>=db)){goto L165fd4a;}
L165fd06:;
x0=v_d(ecx);
eax=ecx;
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=M32(ebp,12);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_cvtpd2ps(x1,x0);
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
x1=S_addss(x1,x2);
goto L165fb60;
L165fd4a:;
esi=M32(ebp,12);
x1=(V){0,0,0,0};
x1=S_addss(x1,x2);
goto L165fb60;
L165fd59:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L165fd62:;
CP(0x165fd67)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x165fd67);
}
u32 f_165fd70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L165fd70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,4);
ebx=ebx-edx;
eax=M32(esi,8);
eax=eax-edx;
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L165fe76;}
L165fd99:;
ecx=M32(esi,12);
edi=(eax+1);
ecx=ecx-edx;
M32(ebp-0x8u,0)=edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=0x3fffffffu;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L165fdbd;}
L165fdb6:;
eax=0x3fffffffu;
goto L165fdc5;
L165fdbd:;
eax=(edx+ecx);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edi;}
L165fdc5:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L165fdd0;}
L165fdcb:;
ecx=M32(ecx,52);
goto L165fdd2;
L165fdd0:;
ecx=0;
L165fdd2:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
CP(0x165fde0)g_esp=esp;eax=f_16600f0(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp,12);
edi=eax;
eax=(edi+ebx*4);
ebx=M32(ebp,8);
M32(ebp-0x4u,0)=eax;
ecx=M32(ecx,0);
M32(eax,0)=ecx;
eax=M32(esi,8);
ecx=M32(esi,4);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L165fe0b;}
L165fdfc:;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x165fe06)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebp-0x4u,0);
goto L165fe2d;
L165fe0b:;
eax=ebx;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
CP(0x165fe17)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,8);
esp=esp+0xcu;
eax=eax-ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x4u,0);
eax=(ebx+4);
esp-=4;M32(esp,0)=eax;
CP(0x165fe2d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L165fe2d:;
ecx=M32(esi,4);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L165fe57;}
L165fe37:;
eax=M32(esi,12);
edx=M32(esi,0);
eax=eax-ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L165fe47;}
L165fe42:;
edx=M32(edx,52);
goto L165fe49;
L165fe47:;
edx=0;
L165fe49:;
esp-=4;M32(esp,0)=0x4u;
eax=eax&0xfffffffcu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edx;
CP(0x165fe57)g_esp=esp;eax=f_1660190(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
L165fe57:;
ecx=M32(ebp-0x8u,0);
eax=ebx;
M32(esi,4)=edi;
ecx=(edi+ecx*4);
M32(esi,8)=ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx+edi;
edi=M32(esp,0);esp+=4;
M32(esi,12)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L165fe76:;
CP(0x165fe7b)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x165fe7b);
}
u32 f_165fe80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L165fe80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x38aa164u;
M32(eax,4)=0xbu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_165fea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L165fea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ecx,44),b=0xfffffff8u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L165fed6;}
L165feac:;
edx=M32(ecx,44);
ecx=ecx+0x20u;
eax=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L165febc;}
L165feba:;
ecx=M32(ecx,0);
L165febc:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=edx&0xfffffff8u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(edx,0);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x165fed3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x18u;
L165fed6:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_165fee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L165fee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f0110u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=(ecx+32);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L165ffa7;}
L165ff0a:;
M32(ebp-0x4u,0)=0x0u;
ebx=M32(esi,12);
ecx=ebx;
ecx=ecx&0xfffffffcu;
{u32 a=ecx,b=0xfffffff8u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L165ff50;}
L165ff21:;
eax=ecx;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x1u);
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L165ff45;}
L165ff31:;
ecx=ecx&0xfffffff8u;
eax=esi;
ecx=M32(ecx,8);
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L165ff3f;}
L165ff3d:;
eax=M32(esi,0);
L165ff3f:;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x165ff42)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L165ff45:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L165ff50;}
L165ff49:;
ecx=M32(esi,0);
SG(ebx);CP(0x165ff50)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L165ff50:;
M32(ebp-0x4u,0)=0x2u;
M32(esi,12)=0x0u;
ecx=M32(edi,12);
M32(esi,12)=ecx;
{u32 a=M32(edi,12),b=0xfffffff8u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L165ffa7;}
L165ff6d:;
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L165ff92;}
L165ff75:;
ecx=ecx&0xfffffffcu;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L165ff92;}
L165ff83:;
ecx=ecx&0xfffffff8u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,4);
{u32 t=eax;CP(0x165ff8d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
goto L165ffa0;
L165ff92:;
x0=v_q(M64(edi,0));
M64(esi,0)=v_lo64(x0);
eax=M32(edi,8);
M32(esi,8)=eax;
L165ffa0:;
M32(edi,12)=0x0u;
L165ffa7:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_165ffc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L165ffc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
edx=M32(ebp,12);
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L165ffdf;}
L165ffce:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x165ffd6)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L165ffdf:;
ecx=M32(ebp,8);
SG(ebx);CP(0x165ffe7)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_165fff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L165fff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esp-=4;M32(esp,0)=0x1e5d40u;
M32(esp,12)=edi;
SG(ebx);CP(0x166000b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L16600cb;}
L1660018:;
esp-=4;M32(esp,0)=0x1e5d40u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1660025)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,20)=0xfu;
esp=esp+0xcu;
eax=M32(esp,8);
M32(esi+0x3c004u,0)=eax;
M32(esp,8)=0x1eu;
eax=M32(esp,8);
M32(esi+0x7800cu,0)=eax;
M32(esp,8)=0x3du;
eax=M32(esp,8);
M32(esi+0xb5014u,0)=eax;
M32(esp,8)=0x41u;
eax=M32(esp,8);
M32(esi+0xf1f1cu,0)=eax;
M32(esp,8)=0x7au;
eax=M32(esp,8);
M32(esi+0x12ef24u,0)=eax;
M32(esp,8)=0x82u;
eax=M32(esp,8);
M32(esi+0x16be2cu,0)=eax;
M32(esp,8)=0xf4u;
eax=M32(esp,8);
M32(esi+0x1a8e34u,0)=eax;
eax=0;
M16(esi+0x1e5d38u,0)=(u16)eax;
M32(esp,8)=0x104u;
eax=M32(esp,8);
M32(esi+0x1e5d3cu,0)=eax;
eax=edi;
M32(edi,0)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L16600cb:;
ecx=(esp+12);
CP(0x16600d4)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
CP(0x16600e3)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x16600e3);
}
