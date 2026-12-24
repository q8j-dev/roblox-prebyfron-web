#include "web.h"
u32 f_6fcbe0(u32,u32);
u32 f_70f350(u32,u32);
u32 f_70f3b0(u32,u32);
u32 f_70fa50(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7223a0(u32,u32);
u32 f_1a445c0(u32,u32);
u32 f_1a46be0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1fa84e0(u32,u32);
u32 f_2026f40(u32,u32);
u32 f_20e6eb0(u32,u32);
u32 f_20e8820(u32,u32);
u32 f_20e8900(u32,u32);
u32 f_213ab40(u32,u32);
u32 f_213eea0(u32,u32);
u32 f_213f3c0(u32,u32);
u32 f_213fbe0(u32,u32);
u32 f_2140000(u32,u32);
u32 f_21ac360(u32,u32);
u32 f_269d730(u32,u32);
u32 f_269d9d0(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_213f7b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L213f7b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e9a6du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
edi=ecx;
CP(0x213f7dd)g_esp=esp;eax=f_213fbe0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x18u,0);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L213f809;}
L213f7e6:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=M8(ecx,14);u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto L213f809;}
L213f7ed:;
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
esp+=12;SG(edx);return eax;
L213f809:;
{u32 a=M32(edi,4),b=0xfffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L213f999;}
L213f816:;
eax=M32(edi,0);
M32(ebp,12)=eax;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);CP(0x213f833)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L213f983;}
L213f840:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
eax=M32(ebp,12);
M8(ebx,14)=(u8)ecx;
M8(ebx,15)=0x0u;
M32(ebx,0)=eax;
M32(ebx,4)=eax;
M32(ebx,8)=eax;
eax=M32(ebp-0x20u,0);
M16(ebx,12)=0x0u;
ecx=M32(edi,0);
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp,12)=ecx;
M32(ebx,4)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L213f894;}
L213f86c:;
eax=M32(ebp,8);
M32(ecx,0)=ebx;
M32(ecx,4)=ebx;
M32(ecx,8)=ebx;
M8(ebx,12)=0x1u;
M32(eax,0)=ebx;
M8(eax,4)=0x1u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L213f894:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L213f8a7;}
L213f89a:;
M32(eax,8)=ebx;
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L213f8af;}
L213f8a2:;
M32(ecx,8)=ebx;
goto L213f8af;
L213f8a7:;
M32(eax,0)=ebx;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L213f8af;}
L213f8ad:;
M32(ecx,0)=ebx;
L213f8af:;
eax=M32(ebx,4);
esi=ebx;
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L213f960;}
L213f8be:;

L213f8c0:;
eax=M32(esi,4);
edx=M32(eax,4);
ecx=M32(edx,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L213f904;}
L213f8cc:;
ecx=M32(edx,8);
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L213f90a;}
L213f8d5:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L213f8e4;}
L213f8da:;
esi=eax;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x213f8e4)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L213f8e4:;
eax=M32(esi,4);
ecx=edi;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x213f902)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
goto L213f950;
L213f904:;
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L213f924;}
L213f90a:;
M8(eax,12)=0x1u;
M8(ecx,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
esi=M32(eax,4);
goto L213f950;
L213f924:;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L213f932;}
L213f928:;
esi=eax;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x213f932)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
L213f932:;
eax=M32(esi,4);
ecx=edi;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x213f950)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L213f950:;
eax=M32(esi,4);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L213f8c0;}
L213f95d:;
ecx=M32(ebp,12);
L213f960:;
eax=M32(ecx,4);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(eax,12)=0x1u;
eax=M32(ebp,8);
M32(eax,0)=ebx;
M8(eax,4)=0x1u;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L213f983:;
ecx=(ebp-0x2cu);
CP(0x213f98b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x213f999)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L213f999:;
CP(0x213f99e)g_esp=esp;eax=f_70fa50(0,0);esp=RG(esp);
TRAP(0x213f99e);
}
u32 f_213f9a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L213f9a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L213f9da;}
L213f9ae:;
edi=M32(ebx,4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L213f9c9;}
L213f9b5:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L213f9c2;}
L213f9bb:;
esp-=4;M32(esp,0)=0x1u;
SG(ebx);SG(edi);CP(0x213f9c2)g_esp=esp;eax=f_213ab40(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L213f9c2:;
esi=esi+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L213f9b5;}
L213f9c9:;
ecx=M32(ebx,0);
eax=M32(ebx,8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x213f9da)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L213f9da:;
ecx=M32(ebp,8);
eax=M32(ebp,12);
M32(ebx,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(ecx+eax*4);
M32(ebx,4)=eax;
eax=M32(ebp,16);
eax=(ecx+eax*4);
M32(ebx,8)=eax;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_213fa00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L213fa00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x282bc25u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
edi=M32(ebp,12);
M32(ebp-0x4u,0)=esi;
eax=M32(edi,0);
ebx=M32(eax,240);
M32(ebp,12)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L213fade;}
L213fa3c:;
eax=M32(edi,4);
eax=M32(eax,0);
M32(ebp-0x10u,0)=eax;
eax=(ebx+4);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=eax;
lock_enter(M32(esp,0));esp+=4;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(ebx,0);
eax=M32(ecx,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x213fa5e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=edx;
M32(ebp-0x1cu,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
M32(ebp-0x18u,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebx+32);
CP(0x213fa74)g_esp=esp;eax=f_20e8900(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(eax,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L213fabd;}
L213fa7a:;
ecx=M32(ebp,12);
ebx=M32(eax,0);
eax=M32(ebp-0x10u,0)*0x1f40u;
{u32 t=M32(ecx,100);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,96);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x213fa93)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=eax+ebx;
ebx=M32(ebp,12);
{u32 a=eax,b=M32(ebx,104);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L213fabd;}
L213fa9d:;
eax=(ebx+4);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L213fabd:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebx+32);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x213fad0)g_esp=esp;eax=f_20e8820(ecx,0);esp+=20;edx=RG(edx);
eax=(ebx+4);
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
M8(ebp-0x4u,0)=0x0u;
L213fade:;
eax=M32(edi,8);
ebx=M32(ebp,16);
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L213fb09;}
L213fae9:;
ecx=M32(edi,0);
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x213faf5)g_esp=esp;eax=f_213eea0(ecx,edx);esp+=12;edx=RG(edx);
ecx=(ebp-0x14u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L213fb04;}
L213fafc:;
esi=M32(eax,0);
M32(eax,0)=0x0u;
L213fb04:;
ecx=M32(ebp-0x1cu,0);
goto L213fb25;
L213fb09:;
edx=ebx;
ecx=(ebp-0x18u);
SG(ebx);CP(0x213fb13)g_esp=esp;eax=f_213f3c0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x14u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L213fb22;}
L213fb1a:;
esi=M32(eax,0);
M32(eax,0)=0x0u;
L213fb22:;
ecx=M32(ebp-0x18u,0);
L213fb25:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L213fb30;}
L213fb29:;
esp-=4;M32(esp,0)=0x1u;
SG(ebx);SG(edi);CP(0x213fb30)g_esp=esp;eax=f_213ab40(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L213fb30:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L213fb46;}
L213fb34:;
eax=(eax&0xffff0000u)|(u16)(M16(ebx,4));
M16(ebp,12)=(u16)eax;
M8(ebp,14)=0x1u;
eax=M32(ebp,12);
M32(esi,90)=eax;
L213fb46:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_213fb60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L213fb60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,4);
edi=M32(esi,0);
eax=M32(eax,0);
x1=v_q(M64(edi,40));
x1=S_subsd(x1,v_q(M64(0x3990480u,0)));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_mulsd(x0,x1);
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
g_x0=x0;CP(0x213fba1)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,8);
edx=M32(ebp,16);
eax=eax+M32(ecx,0);
ecx=M32(edx,20);
ecx=ecx+0x2u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L213fbc0;}
L213fbb3:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L213fbc0:;
esi=M32(ebp,8);
ecx=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x213fbcc)g_esp=esp;eax=f_213eea0(ecx,edx);esp+=12;edx=RG(edx);
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_213fbe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L213fbe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ecx,0);
edx=M32(ebp,8);
eax=M32(ecx,4);
M32(edx,0)=eax;
M32(edx,4)=0x0u;
M32(edx,8)=ecx;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L213fc25;}
L213fbfd:;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,0));
L213fc03:;
M32(edx,0)=eax;
{u8 a=M8(eax,14),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>=(i8)fb)){goto L213fc11;}
L213fc0a:;
eax=M32(eax,8);
ecx=0;
goto L213fc1b;
L213fc11:;
M32(edx,8)=eax;
ecx=0x1u;
eax=M32(eax,0);
L213fc1b:;
M32(edx,4)=ecx;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L213fc03;}
L213fc24:;
ebx=M32(esp,0);esp+=4;
L213fc25:;
eax=edx;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_213fc40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L213fc40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x3979e30u;
if(((i8)fr==0)){goto L213fc77;}
L213fc67:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x213fc74)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L213fc77:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_213fca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L213fca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x3979e8cu;
if(((i8)fr==0)){goto L213fcd7;}
L213fcc7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x213fcd4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L213fcd7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_213fcf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L213fcf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(0x3ef6d9cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L213fd17;}
L213fcff:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x213fd14)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x28u;
L213fd17:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_213fd20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L213fd20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x282bc4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x84u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=0;
M8(ebp-0xdu,0)=(u8)edx;
edi=0;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=eax;
edx=M32(ecx,4);
esi=M32(ecx,0);
M32(ebp-0x14u,0)=edx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L213fdf3;}
L213fd6a:;

L213fd70:;
{u8 a=M8(esi,64),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L213fde7;}
L213fd76:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L213fdd1;}
L213fd7a:;
eax=M32(esi,0);
M32(edi,0)=eax;
eax=M32(esi,4);
M32(edi,4)=eax;
eax=M32(esi,8);
M32(edi,8)=eax;
eax=M32(esi,12);
M32(edi,12)=eax;
eax=M32(esi,16);
M32(edi,16)=eax;
eax=M32(esi,20);
M32(edi,20)=eax;
x0=v_q(M64(esi,24));
M64(edi,24)=v_lo64(x0);
eax=M32(esi,32);
M32(edi,32)=eax;
eax=M32(esi,36);
ecx=M32(esi,40);
M32(edi,36)=eax;
M32(edi,40)=ecx;
x0=MV(esi,48);
MV(edi,48)=x0;
eax=(eax&0xffffff00u)|(u8)(M8(esi,64));
M8(edi,64)=(u8)eax;
edi=edi+0x48u;
eax=M32(ebp-0x18u,0);
M32(ebp-0x20u,0)=edi;
goto L213fde7;
L213fdd1:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x24u);
CP(0x213fddb)g_esp=esp;eax=f_2026f40(ecx,0);esp+=12;edx=RG(edx);
eax=M32(ebp-0x1cu,0);
edi=M32(ebp-0x20u,0);
edx=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=eax;
L213fde7:;
esi=esi+0x48u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L213fd70;}
L213fdee:;
esi=M32(ebp-0x24u,0);
goto L213fdf5;
L213fdf3:;
esi=0;
L213fdf5:;
ecx=edi;
eax=0x38e38e39u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L213fe2f;}
L213fe0f:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L213fee3;}
L213fe17:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L213fe2f;}
L213fe1d:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L213fee3;}
L213fe27:;
edi=M32(esi,12);
goto L213fee5;
L213fe2f:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L213fe3d;}
L213fe35:;
edi=M32(esi,12);
goto L213fee5;
L213fe3d:;
eax=(ebp-0x14u);
M32(ebp-0x14u,0)=0x3955134u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x90u);
CP(0x213fe53)g_esp=esp;eax=f_20e6eb0(ecx,0);esp+=8;edx=RG(edx);
{u32 a=M32(ebp,8),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L213fe60;}
L213fe59:;
x1=v_q(M64(ebp-0x38u,0));
goto L213fe65;
L213fe60:;
x1=v_q(M64(ebp-0x40u,0));
L213fe65:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L213fe86;}
L213fe6b:;
x0=v_d(M32(esi,16));
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,x1);
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
edi=S_tt(v_g(x0));
goto L213fee5;
L213fe86:;
edi=edi-esi;
ecx=(ebp-0x14u);
eax=0x38e38e39u;
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x28u,0)=eax;
eax=(eax+eax*8);
x0=v_d(M32(esi+eax*8,12));
edx=(eax+2);
x0=S_cvtdq2pd(x0,x0);
edx=(esi+edx*8);
x0=S_mulsd(x0,x1);
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
eax=S_tt(v_g(x0));
{u32 a=M32(edx,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if(((i32)fa<(i32)fb)){ecx=edx;}
edi=M32(ecx,0);
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L213fee5;}
L213fed4:;
eax=(esi+16);
L213fed7:;
edi=edi+M32(eax,0);
eax=(eax+72);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L213fed7;}
L213fee1:;
goto L213fee5;
L213fee3:;
edi=0;
L213fee5:;
{u32 a=edi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i32)fa<(i32)fb)){edi=M32(ebp,12);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L213ff39;}
L213fef7:;
ecx=M32(ebp-0x18u,0);
eax=0x38e38e39u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*8);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L213ff29;}
L213ff1c:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L213ff4b;}
L213ff29:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x213ff36)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L213ff39:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L213ff4b:;
SG(ebx);SG(edi);CP(0x213ff50)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x213ff50);
}
u32 f_213ff60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L213ff60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=0x3955134u;
esi=ecx;
edx=(ebp-0x4u);
if((fa!=fb)){goto L213ff8a;}
L213ff76:;
esp-=4;M32(esp,0)=0x31bca20u;
CP(0x213ff80)g_esp=esp;eax=f_21ac360(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L213ff8a:;
esp-=4;M32(esp,0)=0x31b543cu;
CP(0x213ff94)g_esp=esp;eax=f_21ac360(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_213ffa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L213ffa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,20)=edx;
edi=0;
M32(esp,24)=ecx;
L213ffb6:;
esi=0;
L213ffb8:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){SG(ebx);SG(edi);g_esp=esp;eax=f_2140000(ecx,edx);esp=RG(esp);edx=RG(edx);SG(edx);return eax;}
L213ffbd:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2140059;}
L213ffc6:;
eax=(esi+edi*4);
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx+eax*8,8));
ecx=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x213ffd6)g_esp=esp;eax=f_1fa84e0(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)ebx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L213fff7;}
L213ffda:;
edx=M32(esp,20);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(esp,24);
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L213ffb8;}
L213ffe8:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L213ffb6;}
L213ffee:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L213fff7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2140059:;
esp-=4;M32(esp,0)=0x3957b90u;
esp-=4;M32(esp,0)=0x30u;
esp-=4;M32(esp,0)=0x3957b28u;
ecx=(esp+60);
CP(0x214006e)g_esp=esp;eax=f_1a445c0(ecx,0);esp+=16;
edi=eax;
M32(esp,32)=esi;
eax=(esp+18);
M32(esp,24)=0x4u;
M32(esp,36)=eax;
eax=(esp+32);
ecx=eax;
M32(esp,28)=eax;
CP(0x2140093)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
ecx=(esp+24);
edx=eax;
CP(0x214009e)g_esp=esp;eax=f_7223a0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x39527b8u;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x21400b2)g_esp=esp;eax=f_1a46be0(0,edx);esp=RG(esp);
TRAP(0x21400b2);
}
