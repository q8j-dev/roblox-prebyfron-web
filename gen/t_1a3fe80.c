#include "web.h"
u32 f_6f8130(u32,u32);
u32 f_6fd0b0(u32,u32);
u32 f_701950(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_725730(u32,u32);
u32 f_7259f0(u32,u32);
u32 f_10bacc0(u32,u32);
u32 f_15e8640(u32,u32);
u32 f_15e9400(u32,u32);
u32 f_1a40d00(u32,u32);
u32 f_1a41b40(u32,u32);
u32 f_1a41f00(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc5dc0(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269d730(u32,u32);
u32 f_269db00(u32,u32);
u32 f_269dc10(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_1a3fe80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1a3fe80:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e5bfau;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x160u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=(ebp-0x78u);
eax=M32(edi,0);
M32(eax,60)=0x1u;
CP(0x1a3fec7)g_esp=esp;eax=f_725730(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(edi,92),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a40228;}
L1a3fed1:;
ecx=(ebp-0x70u);
CP(0x1a3fed9)g_esp=esp;eax=f_1cc5dc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp-0x70u,0));
x0=S_mulsd(x0,v_q(M64(0x3990ad8u,0)));
g_x0=x0;CP(0x1a3feeb)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x20u,0)=eax;
ecx=edi;
eax=(ebp-0x20u);
M32(ebp-0x1cu,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
CP(0x1a3ff00)g_esp=esp;eax=f_1a40d00(ecx,edx);esp+=12;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x68u,0);
M32(ebp-0xb8u,0)=0xfu;
M32(ebp-0xbcu,0)=0x6u;
M8(ebp-0xc6u,0)=0x0u;
edx=M32(eax,16);
eax=M32(edx,0);
ecx=M32(eax,0);
eax=M32(edx,8);
M32(ebp-0xd0u,0)=ecx;
esi=M32(eax,0);
eax=M32(edx,16);
edx=M32(eax,0);
eax=M32(0x38fc76cu,0);
M32(ebp-0xccu,0)=eax;
eax=M16(0x38fc770u,0);
M16(ebp-0xc8u,0)=(u16)eax;
eax=M32(0x38fc774u,0);
M32(ebp-0xb0u,0)=eax;
eax=M16(0x38fc778u,0);
M32(ebp-0xb4u,0)=esi;
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x6u;
M16(ebp-0xacu,0)=(u16)eax;
M8(ebp-0xaau,0)=0x0u;
eax=M32(0x38fc77cu,0);
M32(ebp-0x94u,0)=eax;
eax=M16(0x38fc780u,0);
M32(ebp-0x98u,0)=edx;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x6u;
M16(ebp-0x90u,0)=(u16)eax;
M8(ebp-0x8eu,0)=0x0u;
M8(ebp-0x4u,0)=0x6u;
esp=esp-0x38u;
ecx=esp;
M32(ebp-0x14u,0)=ecx;
esi=(ecx+24);
eax=M32(ebp-0x60u,0);
esp-=4;M32(esp,0)=0x24u;
M32(ecx,0)=eax;
eax=M32(ebp-0x5cu,0);
M32(ecx,4)=eax;
eax=M32(ebp-0x58u,0);
M32(ecx,8)=eax;
eax=M32(ebp-0x54u,0);
M32(ecx,12)=eax;
eax=M32(ebp-0x50u,0);
M32(ecx,16)=eax;
eax=M32(ebp-0x4cu,0);
M32(ecx,20)=eax;
eax=M32(ebp-0x48u,0);
M32(esi,0)=eax;
M32(ebp-0x14u,0)=esi;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
SG(ebx);CP(0x1a40015)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4023b;}
L1a40020:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(esi,4)=eax;
ecx=(esi+12);
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M8(ebp-0x4u,0)=0x8u;
eax=M32(ebp-0x30u,0);
M32(esi,24)=eax;
eax=M32(ebp-0x2cu,0);
M32(esi,28)=eax;
eax=M32(ebp-0x38u,0);
eax=eax-M32(ebp-0x3cu,0);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1a40061)g_esp=esp;eax=f_6fd0b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x44u,0);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1a4006e)g_esp=esp;eax=f_10bacc0(ecx,0);esp+=12;edx=RG(edx);
eax=(ebp-0x7cu);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xd0u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x170u);
CP(0x1a40088)g_esp=esp;eax=f_1a41f00(ecx,edx);esp+=68;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xd0u);
M8(ebp-0x4u,0)=0xau;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1a400a1)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,0);
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x170u);
ecx=ecx+0x4u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1a400ba)g_esp=esp;eax=f_15e8640(ecx,edx);esp+=16;edx=RG(edx);
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xe8u);
CP(0x1a400c9)g_esp=esp;eax=f_725730(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
ecx=(ebp-0xf0u);
CP(0x1a400d6)g_esp=esp;eax=f_7259f0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,0);
esp=esp+0x4u;
x0=v_d(M32(edi,48));
x0=S_cvtps2pd(x0,x0);
ecx=M32(ecx,60);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3e8u;
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
x1=S_addsd(x1,v_q(M64(ecx*8+0x399a4e0u,0)));
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
x1=S_mulsd(x1,v_q(M64(0x3990910u,0)));
x1=S_mulsd(x1,v_q(M64(0x3990910u,0)));
x1=S_divsd(x1,x0);
M64(ebp-0x18u,0)=v_lo64(x1);
CP(0x1a40124)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0x1a4012b)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_q(M64(ebp-0x18u,0));
x1=S_subsd(x1,x0);
x0=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L1a40150;}
L1a4013d:;
eax=S_tt(v_g(x1));
ecx=(ebp-0x28u);
edx=(u32)((i32)eax>>31);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=edx;
CP(0x1a40150)g_esp=esp;eax=f_1a41b40(ecx,0);esp+=4;
L1a40150:;
eax=M32(edi,0);
ecx=(ebp-0x108u);
{u32 t=(eax+60);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
SG(ebx);SG(edi);CP(0x1a40160)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x110u,0);
SG(ebx);CP(0x1a4016b)g_esp=esp;eax=f_15e9400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xbu;
{u32 t=M32(ebp-0x110u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1a4017a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=(ebp-0x128u);
SG(ebx);SG(edi);CP(0x1a40188)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x130u,0);
SG(ebx);CP(0x1a40193)g_esp=esp;eax=f_701950(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xcu;
{u32 t=M32(ebp-0x130u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1a401a2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=(ebp-0x164u);
SG(ebx);SG(edi);CP(0x1a401b0)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x16cu,0);
SG(ebx);CP(0x1a401bb)g_esp=esp;eax=f_701950(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0xdu;
{u32 t=M32(ebp-0x16cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1a401ca)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=(ebp-0x3cu);
SG(ebx);SG(edi);CP(0x1a401d5)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x44u,0);
SG(ebx);CP(0x1a401dd)g_esp=esp;eax=f_701950(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xeu;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1a401ec)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
esi=M32(ebp-0x64u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a4021e;}
L1a401fd:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a4021e;}
L1a40207:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1a4020d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a4021e;}
L1a40217:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1a4021e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a4021e:;
{u8 a=M8(edi,92),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a3fed1;}
L1a40228:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1a4023b:;
ecx=(ebp-0xdcu);
CP(0x1a40246)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xdcu);
esp-=4;M32(esp,0)=eax;
CP(0x1a40257)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1a40257);
}
