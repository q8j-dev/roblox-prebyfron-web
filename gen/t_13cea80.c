#include "web.h"
u32 f_6f5260(u32,u32);
u32 f_7076b0(u32,u32);
u32 f_707ce0(u32,u32);
u32 f_70c030(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_72c810(u32,u32);
u32 f_738910(u32,u32);
u32 f_73d220(u32,u32);
u32 f_7eb0b0(u32,u32);
u32 f_7ec960(u32,u32);
u32 f_7f0770(u32,u32);
u32 f_7f1ba0(u32,u32);
u32 f_8029a0(u32,u32);
u32 f_802a40(u32,u32);
u32 f_81b5f0(u32,u32);
u32 f_886d10(u32,u32);
u32 f_887a80(u32,u32);
u32 f_9b2f30(u32,u32);
u32 f_11c64d0(u32,u32);
u32 f_120cb90(u32,u32);
u32 f_138b1f0(u32,u32);
u32 f_13c8020(u32,u32);
u32 f_13cdf50(u32,u32);
u32 f_13cdff0(u32,u32);
u32 f_13cea80(u32,u32);
u32 f_13cffa0(u32,u32);
u32 f_13dcaf0(u32,u32);
u32 f_13dcb70(u32,u32);
u32 f_13dcee0(u32,u32);
u32 f_13dd160(u32,u32);
u32 f_13e67f0(u32,u32);
u32 f_13e9e20(u32,u32);
u32 f_16ce8c0(u32,u32);
u32 f_1701da0(u32,u32);
u32 f_189d690(u32,u32);
u32 f_18a2e20(u32,u32);
u32 f_1a5f120(u32,u32);
u32 f_1a5f2e0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc5dc0(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_1cc6540(u32,u32);
u32 f_1f15250(u32,u32);
u32 f_26885d0(u32,u32);
u32 f_269d730(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_13cea80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L13cea80:;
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
esp-=4;M32(esp,0)=0x27939fdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x60u;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x28u,0)=ecx;
x0=(V){0,0,0,0};
M32(ebp-0x18u,0)=esi;
esp-=4;M32(esp,0)=edi;
M64(ebp-0x38u,0)=v_lo64(x0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x13ceaeb)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x386487cu,0);
ecx=eax;
M32(ebp-0x5cu,0)=0x19u;
esp=esp+0x4u;
M32(ebp-0x6cu,0)=ecx;
M32(ebp-0x58u,0)=0x1fu;
MV(ecx,0)=x0;
x0=v_q(M64(0x386488cu,0));
M64(ecx,16)=v_lo64(x0);
eax=(eax&0xffffff00u)|(u8)(M8(0x3864894u,0));
M8(ecx,24)=(u8)eax;
eax=(ebp-0x6cu);
M8(ecx,25)=0x0u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x13ceb2f)g_esp=esp;eax=f_11c64d0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x58u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L13ceb66;}
L13ceb37:;
ecx=M32(ebp-0x6cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L13ceb55;}
L13ceb44:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L13ceffb;}
L13ceb55:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x13ceb5f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L13ceb66:;
x0=v_q(M64(0x3865284u,0));
edi=(ebp-0x6cu);
eax=M32(0x386528cu,0);
ecx=0xfu;
M32(ebp-0x58u,0)=ecx;
edx=0x811c9dc5u;
ecx=0;
M32(ebp-0x5cu,0)=0xcu;
M64(ebp-0x6cu,0)=v_lo64(x0);
M32(ebp-0x64u,0)=eax;
M8(ebp-0x60u,0)=0x0u;
esi=(ecx+12);

L13ceba0:;
eax=M8(ecx+edi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax^edx;
edx=eax*0x1000193u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L13ceba0;}
L13cebb1:;
ecx=M32(ebp-0x18u,0);
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x13cebc2)g_esp=esp;eax=f_7076b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=M32(eax,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L13cebcf;}
L13cebc9:;
eax=M32(ebp-0x18u,0);
edi=M32(eax,4);
L13cebcf:;
eax=M32(ebp-0x18u,0);
{u32 a=edi,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L13ced90;}
L13cebdb:;
esi=M32(edi,32);
SG(ebx);CP(0x13cebe3)g_esp=esp;eax=f_1a5f2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L13ced90;}
L13cebeb:;
esi=M32(edi,32);
SG(ebx);CP(0x13cebf3)g_esp=esp;eax=f_1a5f2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L13ceff1;}
L13cebfb:;
eax=0;
ecx=(edi+40);
{u32 a=M32(edi,36),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cec11;}
L13cec0d:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L13cec11:;
eax=M32(ecx,0);
edi=M32(ecx,4);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x3cu,0)=edi;
esp-=4;M32(esp,0)=0x20u;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x13cec2d)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3865270u,0);
esi=eax;
M32(ebp-0x5cu,0)=0x10u;
esp=esp+0x4u;
M32(ebp-0x58u,0)=0x1fu;
M32(ebp-0x6cu,0)=esi;
edx=0x811c9dc5u;
ecx=0;
MV(esi,0)=x0;
M8(esi,16)=0x0u;
L13cec58:;
eax=M8(ecx+esi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax^edx;
edx=eax*0x1000193u;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L13cec58;}
L13cec6a:;
ecx=M32(ebp-0x1cu,0);
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
CP(0x13cec7b)g_esp=esp;eax=f_7076b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L13cec8e;}
L13cec85:;
eax=M32(ebp-0x1cu,0);
eax=M32(eax,4);
M32(ebp-0x20u,0)=eax;
L13cec8e:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x13cec98)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x5u;
esp=esp+0x4u;
esi=M32(ebp-0x1cu,0);
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L13cecb5;}
L13cecaa:;
ecx=(eax+32);
SG(ebx);CP(0x13cecb2)g_esp=esp;eax=f_738910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x24u,0)=eax;
L13cecb5:;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x386526cu,0));
edx=0xfu;
eax=(eax&0xffffff00u)|(u8)(M8(0x386526eu,0));
x0=v_q(M64(0x3865264u,0));
M16(ebp-0x64u,0)=(u16)ecx;
ecx=0;
M8(ebp-0x62u,0)=(u8)eax;
eax=(ebp-0x6cu);
M32(ebp-0x58u,0)=edx;
esi=eax;
M32(ebp-0x5cu,0)=0xbu;
edx=0x811c9dc5u;
M64(ebp-0x6cu,0)=v_lo64(x0);
edi=(ecx+11);
M8(ebp-0x61u,0)=0x0u;
L13cecf7:;
eax=M8(ecx+esi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax^edx;
edx=eax*0x1000193u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L13cecf7;}
L13ced08:;
esi=M32(ebp-0x1cu,0);
eax=(ebp-0x6cu);
edi=M32(ebp-0x2cu,0);
ecx=esi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
CP(0x13ced1e)g_esp=esp;eax=f_7076b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L13ced2e;}
L13ced28:;
eax=M32(esi,4);
M32(ebp-0x20u,0)=eax;
L13ced2e:;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L13ced66;}
L13ced36:;
esi=M32(eax,32);
eax=eax+0x20u;
M32(ebp-0x2cu,0)=eax;
SG(ebx);CP(0x13ced44)g_esp=esp;eax=f_1a5f120(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L13ced66;}
L13ced48:;
ecx=M32(ebp-0x2cu,0);
SG(ebx);CP(0x13ced50)g_esp=esp;eax=f_81b5f0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x54u);
eax=M32(eax,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L13ced66;}
L13ced59:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x13ced66)g_esp=esp;eax=f_13e9e20(ecx,0);esp+=16;edx=RG(edx);
L13ced66:;
M8(ebp-0x4u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13ced90;}
L13ced6e:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13ced90;}
L13ced7a:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x13ced80)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13ced90;}
L13ced89:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x13ced90)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L13ced90:;
eax=(eax&0xffff0000u)|(u16)(M16(0x37934e8u,0));
edi=(ebp-0x6cu);
esi=M32(0x37934e4u,0);
ecx=0xfu;
M32(ebp-0x58u,0)=ecx;
edx=0x811c9dc5u;
ecx=0;
M16(ebp-0x68u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37934eau,0));
M32(ebp-0x6cu,0)=esi;
M32(ebp-0x5cu,0)=0x7u;
M8(ebp-0x66u,0)=(u8)eax;
esi=(ecx+7);
M8(ebp-0x65u,0)=0x0u;

L13cedd0:;
eax=M8(ecx+edi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax^edx;
edx=eax*0x1000193u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L13cedd0;}
L13cede1:;
ecx=M32(ebp-0x18u,0);
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
CP(0x13cedf2)g_esp=esp;eax=f_7076b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=M32(eax,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L13cedff;}
L13cedf9:;
eax=M32(ebp-0x18u,0);
edi=M32(eax,4);
L13cedff:;
eax=M32(ebp-0x18u,0);
{u32 a=edi,b=M32(eax,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L13cef27;}
L13cee0b:;
esi=M32(edi,32);
SG(ebx);CP(0x13cee13)g_esp=esp;eax=f_1a5f2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L13cef27;}
L13cee1b:;
esi=M32(edi,32);
SG(ebx);CP(0x13cee23)g_esp=esp;eax=f_1a5f2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L13ceff1;}
L13cee2b:;
eax=0;
esi=(edi+40);
{u32 a=M32(edi,36),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cee41;}
L13cee3d:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L13cee41:;
eax=M32(esi,0);
esi=M32(esi,4);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x20u,0)=esi;
M32(ebp-0x3cu,0)=esi;
M8(ebp-0x4u,0)=0xcu;
ecx=0xfu;
eax=M32(0x384ad58u,0);
edx=0x811c9dc5u;
x0=v_q(M64(0x384ad50u,0));
M32(ebp-0x64u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x384ad5cu,0));
M16(ebp-0x60u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x384ad5eu,0));
M32(ebp-0x58u,0)=ecx;
M32(ebp-0x5cu,0)=ecx;
ecx=0;
M8(ebp-0x5eu,0)=(u8)eax;
eax=(ebp-0x6cu);
M64(ebp-0x6cu,0)=v_lo64(x0);
esi=eax;
M8(ebp-0x5du,0)=0x0u;
edi=(ecx+15);

L13ceea0:;
eax=M8(ecx+esi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax^edx;
edx=eax*0x1000193u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L13ceea0;}
L13ceeb1:;
ecx=M32(ebp-0x1cu,0);
eax=(ebp-0x6cu);
esi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
CP(0x13ceec5)g_esp=esp;eax=f_7076b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L13ceed8;}
L13ceecf:;
eax=M32(ebp-0x1cu,0);
eax=M32(eax,4);
M32(ebp-0x20u,0)=eax;
L13ceed8:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L13ceef2;}
L13ceee3:;
ecx=(eax+32);
SG(ebx);CP(0x13ceeeb)g_esp=esp;eax=f_7f1ba0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
M32(ebp-0x1cu,0)=edx;
goto L13ceefb;
L13ceef2:;
eax=M32(ebp-0x34u,0);
edi=M32(ebp-0x38u,0);
M32(ebp-0x1cu,0)=eax;
L13ceefb:;
M8(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cef30;}
L13cef03:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13cef30;}
L13cef0d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x13cef13)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L13cef30;}
L13cef1e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x13cef25)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L13cef30;
L13cef27:;
eax=M32(ebp-0x34u,0);
edi=M32(ebp-0x38u,0);
M32(ebp-0x1cu,0)=eax;
L13cef30:;
eax=M32(ebp-0x28u,0);
eax=M32(eax,1048);
esi=M32(eax,0);
ecx=M32(eax,4);
esi=esi-eax;
ecx=ecx-eax;
eax=M32(ebp-0x24u,0);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x28u,0);
{u32 t=M32(eax,1036);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,1032);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x13cef65)g_esp=esp;eax=f_13cdf50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x20u;
M8(ebp-0x11u,0)=(u8)eax;
eax=(ebp-0x11u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
CP(0x13cef7c)g_esp=esp;eax=f_13e67f0(ecx,edx);esp+=16;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x54u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cefde;}
L13cef8a:;
edi=M32(ebp-0x50u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L13cefc1;}
L13cef91:;
esi=esi+0x4u;
L13cef94:;
M32(ebp-0x4u,0)=0xfu;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cefad;}
L13cefa1:;
ecx=M32(ecx,8);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x13cefaa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L13cefad:;
esi=esi+0x48u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=(esi-0x4u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L13cef94;}
L13cefbe:;
esi=M32(ebp-0x54u,0);
L13cefc1:;
ecx=M32(ebp-0x4cu,0);
eax=0x38e38e39u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x13cefde)g_esp=esp;eax=f_8029a0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L13cefde:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L13ceff1:;
esp-=4;M32(esp,0)=0x376a2e0u;
SG(ebx);SG(edi);CP(0x13ceffb)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x13ceffb);
L13ceffb:;
SG(ebx);SG(edi);CP(0x13cf000)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x13cf000);
}
u32 f_13cf010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L13cf010:;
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
esp-=4;M32(esp,0)=0x2793a74u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x50u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+60);
CP(0x13cf057)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x5u;
edi=edi|0xffffffffu;
esi=M32(ebp-0x40u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cf3f1;}
L13cf069:;
edx=M32(ebx,52);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L13cf090;}
L13cf070:;
esp=esp-0x18u;
eax=esp;
esp-=4;M32(esp,0)=0x3865218u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x13cf080)g_esp=esp;eax=f_1cc6540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
ecx=(ebx+108);
SG(ebx);SG(edi);CP(0x13cf08b)g_esp=esp;eax=f_7eb0b0(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
goto L13cf3f1;
L13cf090:;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M8(ebp-0x4u,0)=0x6u;
eax=(ebx+36);
esp=esp-0x8u;
{u32 a=M32(ebx,56),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esp;
if((ca>=cb)){eax=M32(ebx,36);}
M32(ecx,4)=edx;
edx=0;
M32(ecx,0)=eax;
ecx=(ebp-0x38u);
SG(ebx);CP(0x13cf0c1)g_esp=esp;eax=f_9b2f30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L13cf150;}
L13cf0cc:;
esp=esp-0x18u;
esi=esp;
esp-=4;M32(esp,0)=0x60u;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
SG(ebx);CP(0x13cf0ec)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=0x51u;
ecx=eax;
M32(esi,20)=0x5fu;
esp=esp+0x4u;
x0=MV(0x38650e8u,0);
MV(ecx,0)=x0;
x0=MV(0x38650f8u,0);
MV(ecx,16)=x0;
x0=MV(0x3865108u,0);
MV(ecx,32)=x0;
x0=MV(0x3865118u,0);
MV(ecx,48)=x0;
x0=MV(0x3865128u,0);
MV(ecx,64)=x0;
eax=(eax&0xffffff00u)|(u8)(M8(0x3865138u,0));
M8(ecx,80)=(u8)eax;
M8(ecx,81)=0x0u;
M32(esi,0)=ecx;
ecx=(ebx+108);
SG(ebx);SG(edi);CP(0x13cf14b)g_esp=esp;eax=f_7eb0b0(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
goto L13cf3cb;
L13cf150:;
edx=M32(ebp-0x38u,0);
ecx=(ebp-0x30u);
CP(0x13cf15b)g_esp=esp;eax=f_138b1f0(ecx,edx);esp+=4;edx=RG(edx);
M8(ebp-0x4u,0)=0x8u;
{u8 a=M8(0x3d0b794u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L13cf1b9;}
L13cf168:;
ecx=(esi+12);
SG(ebx);SG(ebp);CP(0x13cf170)g_esp=esp;eax=f_16ce8c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cf25d;}
L13cf178:;
ecx=eax;
SG(ebx);CP(0x13cf17f)g_esp=esp;eax=f_1701da0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x64u;
esi=edx;
M32(ebp-0x1cu,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x13cf18f)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x64u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x13cf19a)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(0x3ef69c8u,0);
{u32 c=(ca<cb)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a-b-c);esi=r;}
edx=(u32)((i32)eax>>31);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L13cf25d;}
L13cf1af:;
if(((i32)fa<(i32)fb)){goto L13cf1b9;}
L13cf1b1:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L13cf25d;}
L13cf1b9:;
eax=(eax&0xffff0000u)|(u16)(M16(0x38650e0u,0));
x0=v_q(M64(0x38650d8u,0));
esi=M32(ebp-0x30u,0);
ecx=esi;
M16(ebp-0x58u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38650e2u,0));
M8(ebp-0x56u,0)=(u8)eax;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
M32(ebp-0x4cu,0)=0xfu;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x50u,0)=0xbu;
M64(ebp-0x60u,0)=v_lo64(x0);
M8(ebp-0x55u,0)=0x0u;
CP(0x13cf1fc)g_esp=esp;eax=f_72c810(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L13cf25d;}
L13cf204:;
esi=M32(eax,32);
eax=eax+0x20u;
M32(ebp-0x1cu,0)=eax;
SG(ebx);CP(0x13cf212)g_esp=esp;eax=f_189d690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L13cf25d;}
L13cf216:;
ecx=M32(ebp-0x1cu,0);
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x13cf222)g_esp=esp;eax=f_887a80(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp-0x4cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebp-0x60u);
edx=M32(ebp-0x50u,0);
if((ca>=cb)){ecx=M32(ebp-0x60u,0);}
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x38650c4u;
CP(0x13cf23c)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M8(ebp-0x11u,0)=(u8)eax;
ecx=(ebp-0x60u);
SG(ebx);SG(edi);CP(0x13cf24a)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=M8(ebp-0x11u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L13cf25d;}
L13cf250:;
edx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x40u,0);
SG(edi);CP(0x13cf25b)g_esp=esp;eax=f_13cea80(ecx,edx);esp+=4;edx=RG(edx);
goto L13cf268;
L13cf25d:;
edx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x40u,0);
CP(0x13cf268)g_esp=esp;eax=f_13cdff0(ecx,edx);esp+=4;edx=RG(edx);
L13cf268:;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cf273;}
L13cf26f:;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
L13cf273:;
eax=M32(ebp-0x30u,0);
M32(ebp-0x48u,0)=eax;
M32(ebp-0x44u,0)=esi;
M8(ebp-0x4u,0)=0xbu;
{u8 a=M8(0x3d0b6b4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L13cf2b0;}
L13cf289:;
esp=esp-0x8u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cf2a3;}
L13cf29f:;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
L13cf2a3:;
M32(ecx,0)=eax;
M32(ecx,4)=esi;
ecx=(ebx+68);
CP(0x13cf2b0)g_esp=esp;eax=f_7ec960(ecx,edx);esp+=12;edx=RG(edx);
L13cf2b0:;
x0=(V){0,0,0,0};
M32(ebp-0x50u,0)=0x0u;
M64(ebp-0x58u,0)=v_lo64(x0);
M32(ebp-0x4cu,0)=0x0u;
ecx=(ebp-0x28u);
M8(ebp-0x4u,0)=0xcu;
CP(0x13cf2d2)g_esp=esp;eax=f_1cc5dc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x58u,0)=ecx;
M32(ebp-0x54u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cf2eb;}
L13cf2e7:;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
L13cf2eb:;
eax=M32(ebp-0x30u,0);
ecx=M32(ebp-0x18u,0);
M32(ebp-0x50u,0)=eax;
ecx=ecx+0xf0u;
eax=(ebx+8);
M32(ebp-0x4cu,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x13cf306)g_esp=esp;eax=f_13dd160(ecx,0);esp+=8;
edx=eax;
eax=M32(ebp-0x1cu,0);
M32(edx,0)=eax;
eax=M32(ebp-0x24u,0);
M32(edx,4)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cf31b;}
L13cf317:;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
L13cf31b:;
ecx=M32(edx,12);
eax=M32(ebp-0x30u,0);
M32(edx,8)=eax;
M32(ebp-0x24u,0)=ecx;
M32(edx,12)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cf34c;}
L13cf32e:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13cf34c;}
L13cf337:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x13cf33b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x24u,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13cf34c;}
L13cf347:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x13cf34c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L13cf34c:;
{u8 a=M8(0x3d0b6b4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L13cf37d;}
L13cf355:;
ecx=M32(ebp-0x18u,0);
eax=(ebx+8);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+352);
SG(ebx);CP(0x13cf367)g_esp=esp;eax=f_13dcaf0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x18u,0);
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
eax=(ebx+8);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+272);
SG(esi);SG(edi);CP(0x13cf37d)g_esp=esp;eax=f_13dcee0(ecx,edx);esp+=12;edx=RG(edx);
L13cf37d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cf3c3;}
L13cf381:;
eax=edi;
ecx=(esi+4);
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13cf3a5;}
L13cf38c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x13cf392)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13cf3a2;}
L13cf39b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x13cf3a2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L13cf3a2:;
ecx=(esi+4);
L13cf3a5:;
eax=edi;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13cf3c3;}
L13cf3ad:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x13cf3b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13cf3c3;}
L13cf3bc:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x13cf3c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L13cf3c3:;
ecx=(ebp-0x30u);
CP(0x13cf3cb)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L13cf3cb:;
esi=M32(ebp-0x34u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cf3f1;}
L13cf3d2:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13cf3f1;}
L13cf3db:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x13cf3e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13cf3f1;}
L13cf3ea:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x13cf3f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L13cf3f1:;
esi=M32(ebp-0x3cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cf417;}
L13cf3f8:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13cf417;}
L13cf401:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x13cf407)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13cf417;}
L13cf410:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x13cf417)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L13cf417:;
eax=M32(ebx,28);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L13cf42c;}
L13cf41f:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebx+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x13cf42c)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L13cf42c:;
eax=M32(ebx,56);
M32(ebx,24)=0x0u;
M32(ebx,28)=0xfu;
M8(ebx,8)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L13cf453;}
L13cf446:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebx+36);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x13cf453)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L13cf453:;
ecx=M32(ebx,64);
M32(ebx,52)=0x0u;
M32(ebx,56)=0xfu;
M8(ebx,36)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cf479;}
L13cf46c:;
{u32 b=edi,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L13cf479;}
L13cf474:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x13cf479)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L13cf479:;
ecx=M32(ebx,104);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cf498;}
L13cf480:;
edx=M32(ecx,0);
eax=(ebx+68);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x13cf491)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebx,104)=0x0u;
L13cf498:;
ecx=M32(ebx,144);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cf4b3;}
L13cf4a2:;
edx=M32(ecx,0);
eax=(ebx+108);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x13cf4b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L13cf4b3:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=144;g_esp=esp;SG(edx);return eax;
}
u32 f_13cf4d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L13cf4d0:;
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
esp-=4;M32(esp,0)=0x2793ac9u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+60);
CP(0x13cf516)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L13cf6df;}
L13cf524:;
{u8 a=M8(0x3d0b6b4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L13cf642;}
L13cf531:;
eax=(ebx+8);
ecx=(esi+272);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x13cf540)g_esp=esp;eax=f_13dcaf0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebx,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L13cf595;}
L13cf546:;
{u32 a=M32(ebx,56),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebx+36);
if((ca>=cb)){eax=M32(ebx,36);}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=0x386508cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x13cf560)g_esp=esp;eax=f_1cc6540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp-=4;M32(esp,0)=eax;
eax=(ebx+8);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+352);
SG(edi);CP(0x13cf577)g_esp=esp;eax=f_13dcb70(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L13cf6df;}
L13cf583:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x13cf590)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L13cf6df;
L13cf595:;
esp-=4;M32(esp,0)=0x50u;
SG(ebx);CP(0x13cf59c)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3865188u,0);
edx=eax;
M32(ebp-0x24u,0)=0x42u;
esp=esp+0x4u;
M32(ebp-0x20u,0)=0x4fu;
M32(ebp-0x34u,0)=edx;
MV(edx,0)=x0;
x0=MV(0x3865198u,0);
MV(edx,16)=x0;
x0=MV(0x38651a8u,0);
MV(edx,32)=x0;
x0=MV(0x38651b8u,0);
MV(edx,48)=x0;
eax=(eax&0xffff0000u)|(u16)(M16(0x38651c8u,0));
M16(edx,64)=(u16)eax;
M8(edx,66)=0x0u;
eax=(ebp-0x34u);
M8(ebp-0x4u,0)=0x7u;
esp-=4;M32(esp,0)=eax;
eax=(ebx+8);
esp-=4;M32(esp,0)=eax;
ecx=(esi+352);
SG(edi);CP(0x13cf602)g_esp=esp;eax=f_13dcb70(ecx,edx);esp+=12;edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L13cf6df;}
L13cf612:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L13cf630;}
L13cf61f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L13cf797;}
L13cf630:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x13cf63a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L13cf6df;
L13cf642:;
{u32 a=M32(ebx,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L13cf669;}
L13cf648:;
{u32 a=M32(ebx,56),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(ebx+36);
if((ca>=cb)){ecx=M32(ebx,36);}
esp=esp-0x18u;
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x386508cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x13cf664)g_esp=esp;eax=f_1cc6540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
goto L13cf6d7;
L13cf669:;
esp=esp-0x18u;
esi=esp;
esp-=4;M32(esp,0)=0x50u;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
SG(ebx);CP(0x13cf689)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=0x42u;
ecx=eax;
M32(esi,20)=0x4fu;
esp=esp+0x4u;
x0=MV(0x3865188u,0);
MV(ecx,0)=x0;
x0=MV(0x3865198u,0);
MV(ecx,16)=x0;
x0=MV(0x38651a8u,0);
MV(ecx,32)=x0;
x0=MV(0x38651b8u,0);
MV(ecx,48)=x0;
eax=(eax&0xffff0000u)|(u16)(M16(0x38651c8u,0));
M16(ecx,64)=(u16)eax;
M8(ecx,66)=0x0u;
M32(esi,0)=ecx;
L13cf6d7:;
ecx=(ebx+68);
SG(ebx);SG(edi);CP(0x13cf6df)g_esp=esp;eax=f_7eb0b0(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
L13cf6df:;
esi=M32(ebp-0x18u,0);
edi=edi|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cf708;}
L13cf6e9:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13cf708;}
L13cf6f2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x13cf6f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13cf708;}
L13cf701:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x13cf708)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L13cf708:;
eax=M32(ebx,28);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L13cf71d;}
L13cf710:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebx+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x13cf71d)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L13cf71d:;
eax=M32(ebx,56);
M32(ebx,24)=0x0u;
M32(ebx,28)=0xfu;
M8(ebx,8)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L13cf744;}
L13cf737:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebx+36);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x13cf744)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L13cf744:;
ecx=M32(ebx,64);
M32(ebx,52)=0x0u;
M32(ebx,56)=0xfu;
M8(ebx,36)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cf76a;}
L13cf75d:;
{u32 b=edi,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L13cf76a;}
L13cf765:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x13cf76a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L13cf76a:;
ecx=M32(ebx,104);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cf782;}
L13cf771:;
edx=M32(ecx,0);
eax=(ebx+68);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x13cf782)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L13cf782:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=104;g_esp=esp;SG(edx);return eax;
L13cf797:;
SG(ebx);SG(edi);CP(0x13cf79c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x13cf79c);
}
u32 f_13cf7a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L13cf7a0:;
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
esp-=4;M32(esp,0)=0x2793b6cu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=ecx;
edi=edi|0xffffffffu;
M32(ebp-0x4u,0)=0x2u;
{u32 a=M32(ebx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L13cf8dd;}
L13cf7e8:;
if(((i32)fa<(i32)fb)){goto L13cf7f4;}
L13cf7ea:;
{u32 a=M32(ebx,16),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L13cf8dd;}
L13cf7f4:;
M32(ebp-0x50u,0)=0x0u;
esp-=4;M32(esp,0)=0x70u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
SG(ebx);CP(0x13cf814)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x40u,0)=0x6eu;
ecx=0x1bu;
M32(ebp-0x3cu,0)=0x6fu;
esi=0x3864fa0u;
edi=eax;
esp=esp+0x4u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
M16(edi,0)=M16(esi,0);esi+=(df?-2:2);edi+=(df?-2:2);
M8(eax,110)=0x0u;
M32(ebp-0x50u,0)=eax;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebx,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cfb60;}
L13cf84b:;
eax=M32(ecx,0);
edx=(ebp-0x50u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x13cf854)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L13cf869;}
L13cf85c:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x13cf869)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L13cf869:;
edi=edi|0xffffffffu;
L13cf86c:;
esi=M32(ebx,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cf891;}
L13cf873:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13cf891;}
L13cf87c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x13cf882)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L13cf891;}
L13cf88a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x13cf891)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L13cf891:;
ecx=M32(ebx,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cf8b0;}
L13cf898:;
edx=M32(ecx,0);
eax=(ebx+24);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x13cf8a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebx,60)=0x0u;
L13cf8b0:;
ecx=M32(ebx,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cf8c8;}
L13cf8b7:;
edx=M32(ecx,0);
eax=(ebx+64);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x13cf8c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L13cf8c8:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=100;g_esp=esp;SG(edx);return eax;
L13cf8dd:;
M32(ebp-0x50u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
SG(ebx);CP(0x13cf8fd)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3864f8cu,0);
M32(ebp-0x40u,0)=0x11u;
M32(ebp-0x3cu,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3864f9cu,0));
M8(eax,16)=(u8)ecx;
M8(eax,17)=0x0u;
M32(ebp-0x50u,0)=eax;
esp=esp-0x24u;
esi=esp;
M32(ebp-0x24u,0)=esi;
M32(esi,36)=0x0u;
M8(ebp-0x4u,0)=0x7u;
ecx=M32(ebx,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cf949;}
L13cf93f:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
{u32 t=eax;CP(0x13cf946)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,36)=eax;
L13cf949:;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x6u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(ebx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cf96a;}
L13cf966:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L13cf96a:;
eax=M32(ebx,8);
M32(ecx,0)=eax;
eax=M32(ebx,12);
M32(ecx,4)=eax;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x13cf97e)g_esp=esp;eax=f_13c8020(0,edx);esp+=56;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x3cu,0);
M8(ebp-0x14u,0)=(((i8)fr==0)?1:0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L13cf9bf;}
L13cf990:;
ecx=M32(ebp-0x50u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L13cf9ae;}
L13cf99d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L13cfb65;}
L13cf9ae:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x13cf9b8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x2u;
L13cf9bf:;
{u8 a=M8(ebp-0x14u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L13cf9e2;}
L13cf9c5:;
ecx=M32(ebx,60);
M8(ebp-0x14u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cfb6a;}
L13cf9d4:;
eax=M32(ecx,0);
edx=(ebp-0x14u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x13cf9dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L13cf86c;
L13cf9e2:;
eax=M32(ebx,8);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cf86c;}
L13cf9f0:;
esi=M32(eax,12);
CP(0x13cf9f8)g_esp=esp;eax=f_886d10(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M16(esi,512);
edx=M16(eax,512);
eax=M16(eax,514);
esi=esi-edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L13cf86c;}
L13cfa17:;
ecx=M32(ebp-0x18u,0);
SG(ebx);CP(0x13cfa1f)g_esp=esp;eax=f_1701da0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x88u);
M32(ebp-0x18u,0)=edx;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
M8(ebp-0x4u,0)=0x9u;
ecx=M32(ebx,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cfa50;}
L13cfa40:;
eax=M32(ecx,0);
edx=(ebp-0x88u);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,0);
{u32 t=eax;CP(0x13cfa4d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x64u,0)=eax;
L13cfa50:;
eax=(ebp-0x60u);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x24u,0)=eax;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebx,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cfa75;}
L13cfa68:;
eax=M32(ecx,0);
edx=(ebp-0x60u);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,0);
{u32 t=eax;CP(0x13cfa72)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x3cu,0)=eax;
L13cfa75:;
ecx=M32(ebp-0x1cu,0);
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0xdu;
CP(0x13cfa85)g_esp=esp;eax=f_13cffa0(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(eax,0);
esp=esp-0x28u;
M32(ebp-0x1cu,0)=eax;
esi=esp;
M32(ebp-0x28u,0)=esp;
eax=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x24u,0)=eax;
M32(esi,36)=0x0u;
M8(ebp-0x4u,0)=0xfu;
ecx=M32(ebp-0x64u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cfab9;}
L13cfaaf:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
{u32 t=eax;CP(0x13cfab6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,36)=eax;
L13cfab9:;
esp=esp-0x28u;
esi=esp;
M32(ebp-0x2cu,0)=esi;
M32(esi,36)=0x0u;
M8(ebp-0x4u,0)=0x11u;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cfadd;}
L13cfad3:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
{u32 t=eax;CP(0x13cfada)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,36)=eax;
L13cfadd:;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x1cu,0);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x10u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0xeu;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);CP(0x13cfaf7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x30u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cfb1d;}
L13cfafe:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13cfb1d;}
L13cfb07:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x13cfb0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13cfb1d;}
L13cfb16:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x13cfb1d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L13cfb1d:;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cfb3c;}
L13cfb24:;
edx=M32(ecx,0);
eax=(ebp-0x60u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x13cfb35)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x3cu,0)=0x0u;
L13cfb3c:;
ecx=M32(ebp-0x64u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cf86c;}
L13cfb47:;
edx=M32(ecx,0);
eax=(ebp-0x88u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x13cfb5b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L13cf86c;
L13cfb60:;
CP(0x13cfb65)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x13cfb65);
L13cfb65:;
SG(ebx);SG(edi);CP(0x13cfb6a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x13cfb6a);
L13cfb6a:;
CP(0x13cfb6f)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x13cfb6f);
}
u32 f_13cfb70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L13cfb70:;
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
esp-=4;M32(esp,0)=0x2793c0cu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
edi=edi|0xffffffffu;
{u8 a=M8(0x3d0b77cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L13cfc5e;}
L13cfbbb:;
M32(ebp-0x50u,0)=0x0u;
esp-=4;M32(esp,0)=0x50u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
SG(ebx);CP(0x13cfbdb)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3864f48u,0);
ecx=eax;
M32(ebp-0x40u,0)=0x41u;
M32(ebp-0x3cu,0)=0x4fu;
esp=esp+0x4u;
MV(ecx,0)=x0;
x0=MV(0x3864f58u,0);
MV(ecx,16)=x0;
x0=MV(0x3864f68u,0);
MV(ecx,32)=x0;
x0=MV(0x3864f78u,0);
MV(ecx,48)=x0;
eax=(eax&0xffffff00u)|(u8)(M8(0x3864f88u,0));
M8(ecx,64)=(u8)eax;
M8(ecx,65)=0x0u;
M32(ebp-0x50u,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebx,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cff84;}
L13cfc37:;
eax=M32(ecx,0);
edx=(ebp-0x50u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x13cfc40)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L13cff13;}
L13cfc4c:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x13cfc59)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L13cff13;
L13cfc5e:;
{u32 a=M32(ebx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L13cfccc;}
L13cfc64:;
if(((i32)fa<(i32)fb)){goto L13cfc6c;}
L13cfc66:;
{u32 a=M32(ebx,16),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L13cfccc;}
L13cfc6c:;
esp=esp-0x18u;
esi=esp;
M32(ebp-0x18u,0)=esi;
esp-=4;M32(esp,0)=0x80u;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
SG(ebx);CP(0x13cfc92)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=0x7eu;
edi=eax;
M32(esi,20)=0x7fu;
ecx=0x1fu;
esi=0x3864ec8u;
esp=esp+0x4u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=M32(ebp-0x18u,0);
M16(edi,0)=M16(esi,0);esi+=(df?-2:2);edi+=(df?-2:2);
M8(eax,126)=0x0u;
M32(ecx,0)=eax;
ecx=(ebx+64);
SG(ebx);SG(edi);CP(0x13cfcc4)g_esp=esp;eax=f_7eb0b0(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
edi=edi|0xffffffffu;
goto L13cff13;
L13cfccc:;
M32(ebp-0x50u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
SG(ebx);CP(0x13cfcec)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3865078u,0);
M32(ebp-0x40u,0)=0x12u;
M32(ebp-0x3cu,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x3865088u,0));
M16(eax,16)=(u16)ecx;
M8(eax,18)=0x0u;
M32(ebp-0x50u,0)=eax;
esp=esp-0x24u;
esi=esp;
M32(ebp-0x24u,0)=esi;
M32(esi,36)=0x0u;
M8(ebp-0x4u,0)=0x8u;
ecx=M32(ebx,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cfd3a;}
L13cfd30:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
{u32 t=eax;CP(0x13cfd37)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,36)=eax;
L13cfd3a:;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x7u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(ebx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cfd5b;}
L13cfd57:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L13cfd5b:;
eax=M32(ebx,8);
M32(ecx,0)=eax;
eax=M32(ebx,12);
M32(ecx,4)=eax;
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x13cfd6f)g_esp=esp;eax=f_13c8020(0,edx);esp+=56;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0x3cu,0);
M8(ebp-0x14u,0)=(((i8)fr==0)?1:0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L13cfdb0;}
L13cfd81:;
ecx=M32(ebp-0x50u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L13cfd9f;}
L13cfd8e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L13cff89;}
L13cfd9f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0x13cfda9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x2u;
L13cfdb0:;
{u8 a=M8(ebp-0x14u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L13cfdd3;}
L13cfdb6:;
ecx=M32(ebx,60);
M8(ebp-0x14u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cff8e;}
L13cfdc5:;
eax=M32(ecx,0);
edx=(ebp-0x14u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x13cfdce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L13cff13;
L13cfdd3:;
ecx=M32(ebx,8);
SG(ebx);CP(0x13cfddb)g_esp=esp;eax=f_1701da0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x88u);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
M8(ebp-0x4u,0)=0xau;
ecx=M32(ebx,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cfe0c;}
L13cfdfc:;
eax=M32(ecx,0);
edx=(ebp-0x88u);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,0);
{u32 t=eax;CP(0x13cfe09)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x64u,0)=eax;
L13cfe0c:;
eax=(ebp-0x60u);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x24u,0)=eax;
M8(ebp-0x4u,0)=0xcu;
ecx=M32(ebx,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cfe31;}
L13cfe24:;
eax=M32(ecx,0);
edx=(ebp-0x60u);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,0);
{u32 t=eax;CP(0x13cfe2e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x3cu,0)=eax;
L13cfe31:;
ecx=M32(ebp-0x18u,0);
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0xeu;
CP(0x13cfe41)g_esp=esp;eax=f_13cffa0(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(eax,0);
esp=esp-0x28u;
M32(ebp-0x18u,0)=eax;
esi=esp;
M32(ebp-0x28u,0)=esp;
eax=M32(eax,0);
eax=M32(eax,8);
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x24u,0)=eax;
M32(esi,36)=0x0u;
M8(ebp-0x4u,0)=0x10u;
ecx=M32(ebp-0x64u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cfe75;}
L13cfe6b:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
{u32 t=eax;CP(0x13cfe72)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,36)=eax;
L13cfe75:;
esp=esp-0x28u;
esi=esp;
M32(ebp-0x2cu,0)=esi;
M32(esi,36)=0x0u;
M8(ebp-0x4u,0)=0x12u;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cfe99;}
L13cfe8f:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
{u32 t=eax;CP(0x13cfe96)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,36)=eax;
L13cfe99:;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x18u,0);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x11u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0xfu;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);CP(0x13cfeb3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x30u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cfed9;}
L13cfeba:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13cfed9;}
L13cfec3:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x13cfec9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13cfed9;}
L13cfed2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x13cfed9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L13cfed9:;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cfef8;}
L13cfee0:;
edx=M32(ecx,0);
eax=(ebp-0x60u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x13cfef1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x3cu,0)=0x0u;
L13cfef8:;
ecx=M32(ebp-0x64u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cff13;}
L13cfeff:;
edx=M32(ecx,0);
eax=(ebp-0x88u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x13cff13)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L13cff13:;
esi=M32(ebx,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cff38;}
L13cff1a:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13cff38;}
L13cff23:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x13cff29)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L13cff38;}
L13cff31:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x13cff38)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L13cff38:;
ecx=M32(ebx,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cff57;}
L13cff3f:;
edx=M32(ecx,0);
eax=(ebx+24);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x13cff50)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebx,60)=0x0u;
L13cff57:;
ecx=M32(ebx,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cff6f;}
L13cff5e:;
edx=M32(ecx,0);
eax=(ebx+64);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x13cff6f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L13cff6f:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=100;g_esp=esp;SG(edx);return eax;
L13cff84:;
CP(0x13cff89)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x13cff89);
L13cff89:;
SG(ebx);SG(edi);CP(0x13cff8e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x13cff8e);
L13cff8e:;
CP(0x13cff93)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x13cff93);
}
u32 f_13cffa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L13cffa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2793c3cu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=M32(edi,432),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L13d00b7;}
L13cffcd:;
ebx=M32(edi,56);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cffe4;}
L13cffd4:;
ecx=M32(ebx,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13cffe6;}
L13cffdb:;
CP(0x13cffe0)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
ebx=eax;
goto L13cffe6;
L13cffe4:;
ebx=edi;
L13cffe6:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13d0018;}
L13cffea:;
esi=M32(ebx,12);
SG(ebx);SG(ebp);SG(esi);CP(0x13cfff2)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L13d0018;}
L13d000d:;
ecx=ebx;
SG(esi);CP(0x13d0014)g_esp=esp;eax=f_120cb90(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
goto L13d001a;
L13d0018:;
ebx=0;
L13d001a:;
esp-=4;M32(esp,0)=0x7cu;
SG(ebx);CP(0x13d0021)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13d00f9;}
L13d002e:;
M32(ebp-0x10u,0)=esi;
esp=esp-0x8u;
M32(ebp-0x4u,0)=0x0u;
edx=ebx;
ecx=esp;
CP(0x13d0044)g_esp=esp;eax=f_7f0770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=esi;
SG(edi);CP(0x13d004b)g_esp=esp;eax=f_1f15250(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x13d005e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13d00f9;}
L13d0069:;
M32(eax,4)=0x1u;
M32(eax,8)=0x1u;
M32(eax,0)=0x3865e58u;
M32(eax,12)=esi;
M32(edi,432)=esi;
esi=M32(edi,436);
M32(edi,436)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13d00b7;}
L13d0096:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L13d00b7;}
L13d00a2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x13d00a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L13d00b7;}
L13d00b0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x13d00b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L13d00b7:;
eax=M32(ebp,8);
ecx=M32(edi,436);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L13d00d5;}
L13d00d1:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
L13d00d5:;
ecx=M32(edi,432);
M32(eax,0)=ecx;
ecx=M32(edi,436);
edi=M32(esp,0);esp+=4;
M32(eax,4)=ecx;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L13d00f9:;
ecx=(ebp-0x20u);
CP(0x13d0101)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x13d010f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x13d010f);
}
