#include "web.h"
u32 f_6dfbb0(u32,u32);
u32 f_6dfc50(u32,u32);
u32 f_6f90b0(u32,u32);
u32 f_6fb250(u32,u32);
u32 f_6fd230(u32,u32);
u32 f_6fd360(u32,u32);
u32 f_6fd3a0(u32,u32);
u32 f_6fd3e0(u32,u32);
u32 f_78ce80(u32,u32);
u32 f_852660(u32,u32);
u32 f_8527e0(u32,u32);
u32 f_a8a430(u32,u32);
u32 f_b97820(u32,u32);
u32 f_c0ffa0(u32,u32);
u32 f_10eefd0(u32,u32);
u32 f_10ef390(u32,u32);
u32 f_10ef530(u32,u32);
u32 f_10ef580(u32,u32);
u32 f_10ef6c0(u32,u32);
u32 f_10ef920(u32,u32);
u32 f_10efac0(u32,u32);
u32 f_10efd00(u32,u32);
u32 f_10f2fe0(u32,u32);
u32 f_10f6840(u32,u32);
u32 f_11067f0(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_269d730(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269dc10(u32,u32);
u32 f_26bf230(u32,u32);
u32 f_10efa50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L10efa50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=0x1cdb1c0u;
ecx=(esp+16);
CP(0x10efa6a)g_esp=esp;eax=f_6fb250(ecx,edx);esp+=4;edx=RG(edx);
edx=(esp+16);
ecx=(esp+8);
CP(0x10efa77)g_esp=esp;eax=f_10ef920(ecx,edx);esp+=4;
edx=0x1cdb230u;
ecx=(esp+24);
CP(0x10efa85)g_esp=esp;eax=f_6fb250(ecx,edx);esp+=4;edx=RG(edx);
edx=(esp+24);
ecx=(esp+16);
CP(0x10efa92)g_esp=esp;eax=f_10ef920(ecx,edx);esp+=4;
eax=M32(esp,8);
ecx=M32(esp,12);
M32(esi,0)=eax;
eax=M32(esp,16);
M32(esi,4)=ecx;
ecx=M32(esp,20);
M32(esi,8)=eax;
eax=esi;
M32(esi,12)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_10efac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L10efac0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x60u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
edx=esi;
M32(ebp-0x4u,0)=ecx;
{u32 b=0x30229a00u,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=M32(ebx,12);
eax=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x4u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x3fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L10efb9b;}
L10efafa:;
if((ca<cb)){goto L10efb08;}
L10efafc:;
{u32 a=edx,b=0x3016db7fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L10efb9b;}
L10efb08:;
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L10efb60;}
L10efb0d:;
if((ca<cb)){goto L10efb17;}
L10efb0f:;
{u32 a=esi,b=0x933fff7fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L10efb60;}
L10efb17:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
edx=(ebp-0x3cu);
ecx=(ebp-0x60u);
CP(0x10efb24)g_esp=esp;eax=f_10ef530(ecx,edx);esp+=4;
esp=esp+0x8u;
edx=(ebp-0x3cu);
ecx=(ebp-0x10u);
CP(0x10efb32)g_esp=esp;eax=f_11067f0(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(ebp-0x60u);
ecx=(ebp-0x18u);
esi=M32(eax,0);
edi=M32(eax,4);
CP(0x10efb42)g_esp=esp;eax=f_11067f0(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x4u,0);
ecx=M32(eax,0);
eax=M32(eax,4);
M32(edx,4)=eax;
eax=edx;
M32(edx,0)=ecx;
M32(edx,8)=esi;
M32(edx,12)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L10efb60:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x10u);
CP(0x10efb6a)g_esp=esp;eax=f_10ef390(ecx,0);esp+=4;
edi=M32(ebp-0xcu,0);
ecx=(ebp-0x18u);
esi=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x10efb7a)g_esp=esp;eax=f_10ef580(ecx,0);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x4u,0);
esp=esp+0x10u;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(edx,4)=edi;
edi=M32(esp,0);esp+=4;
M32(edx,0)=esi;
M32(edx,12)=eax;
eax=edx;
M32(edx,8)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L10efb9b:;
esp-=4;M32(esp,0)=0x3au;
esp-=4;M32(esp,0)=0xfff4417fu;
esp-=4;M32(esp,0)=0xfffffffbu;
esp-=4;M32(esp,0)=0xcfdd6600u;
esp-=4;M32(esp,0)=0x381ce58u;
SG(ebx);SG(edi);CP(0x10efbb3)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x10efbb3);
}
u32 f_10efbc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L10efbc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x38u;
M32(esp,4)=ecx;
ecx=M32(ebp,8);
edx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 b=0x7299000u,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
eax=esi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x105cu,a=eax;u32 r=(u32)(a+b+c);eax=r;}
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0xf6d3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L10efcdd;}
L10efbef:;
if((ca<cb)){goto L10efbfd;}
L10efbf1:;
{u32 a=edx,b=0xd9496bffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L10efcdd;}
L10efbfd:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3e8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
CP(0x10efc0b)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=edx;
ecx=(esp+48);
edi=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
SG(edi);CP(0x10efc1a)g_esp=esp;eax=f_10efac0(ecx,0);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,56);
edx=(esp+24);
eax=M32(esp,60);
esp=esp+0x8u;
M32(esp,16)=ecx;
ecx=(esp+24);
M32(esp,20)=eax;
CP(0x10efc3a)g_esp=esp;eax=f_b97820(ecx,edx);esp+=4;
x0=v_q(M64(0x3990710u,0));
x1=v_q(M64(0x3990630u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x10efc4f)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3e8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M64(esp,32)=v_lo64(x0);
CP(0x10efc63)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,12);
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;}
edx=eax;
CP(0x10efc74)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_q(M64(esp,16));
ecx=(esp+24);
x1=S_mulsd(x1,x0);
eax=S_tt(v_g(x1));
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x10efc94)g_esp=esp;eax=f_6dfc50(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);
esi=eax;
ecx=(esp+56);
esp-=4;M32(esp,0)=esi;
eax=(esp+36);
esp-=4;M32(esp,0)=eax;
CP(0x10efca5)g_esp=esp;eax=f_c0ffa0(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=(esp+52);
edi=M32(eax,0);
eax=M32(eax,4);
M32(esp,20)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x10efcbd)g_esp=esp;eax=f_c0ffa0(ecx,0);esp+=12;edx=RG(edx);
edx=M32(esp,12);
ecx=M32(eax,0);
eax=M32(eax,4);
M32(edx,4)=eax;
eax=M32(esp,16);
M32(edx,8)=edi;
edi=M32(esp,0);esp+=4;
M32(edx,12)=eax;
eax=edx;
M32(edx,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L10efcdd:;
esp-=4;M32(esp,0)=0xe677u;
esp-=4;M32(esp,0)=0xd21fdbffu;
esp-=4;M32(esp,0)=0xffffefa3u;
esp-=4;M32(esp,0)=0xf8d67000u;
esp-=4;M32(esp,0)=0x381cdc8u;
SG(ebx);SG(edi);CP(0x10efcfb)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x10efcfb);
}
u32 f_10efd00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L10efd00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
edx=0;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2763175u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x14u);
CP(0x10efd28)g_esp=esp;eax=f_852660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(ebp-0x14u);
ecx=esi;
CP(0x10efd32)g_esp=esp;eax=f_78ce80(ecx,edx);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L10efd7d;}
L10efd36:;
edx=0x4u;
ecx=(ebp-0x14u);
CP(0x10efd43)g_esp=esp;eax=f_852660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=esi;
ecx=(ebp-0x14u);
CP(0x10efd4d)g_esp=esp;eax=f_a8a430(ecx,edx);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L10efd87;}
L10efd51:;
edx=0x3u;
ecx=(ebp-0x14u);
CP(0x10efd5e)g_esp=esp;eax=f_852660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(ebp-0x14u);
ecx=esi;
CP(0x10efd68)g_esp=esp;eax=f_a8a430(ecx,edx);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L10efdcb;}
L10efd6c:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L10efd7d:;
esp-=4;M32(esp,0)=0x381cdb4u;
SG(ebx);SG(edi);CP(0x10efd87)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x10efd87);
L10efd87:;
esp=esp-0x8u;
ecx=esp;
esp-=4;M32(esp,0)=0x4u;
CP(0x10efd93)g_esp=esp;eax=f_8527e0(ecx,0);esp+=8;
esp=esp-0x8u;
ecx=esp;
esp-=4;M32(esp,0)=0x4u;
CP(0x10efd9f)g_esp=esp;eax=f_8527e0(ecx,0);esp+=8;
ecx=(ebp-0x24u);
CP(0x10efda7)g_esp=esp;eax=f_10eefd0(ecx,0);esp+=20;
ecx=(ebp-0x4cu);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
SG(edi);CP(0x10efdb2)g_esp=esp;eax=f_10f2fe0(ecx,0);esp+=8;
ecx=eax;
M32(ebp-0x4u,0)=0x0u;
CP(0x10efdc0)g_esp=esp;eax=f_6f90b0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x381cd90u;
SG(ebx);SG(edi);CP(0x10efdcb)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x10efdcb);
L10efdcb:;
esp=esp-0x8u;
ecx=esp;
esp-=4;M32(esp,0)=0x3u;
CP(0x10efdd7)g_esp=esp;eax=f_8527e0(ecx,0);esp+=8;
esp=esp-0x8u;
ecx=esp;
esp-=4;M32(esp,0)=0x3u;
CP(0x10efde3)g_esp=esp;eax=f_8527e0(ecx,0);esp+=8;
ecx=(ebp-0x34u);
CP(0x10efdeb)g_esp=esp;eax=f_10eefd0(ecx,0);esp+=20;
ecx=(ebp-0x64u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
SG(edi);CP(0x10efdf6)g_esp=esp;eax=f_10f2fe0(ecx,0);esp+=8;
ecx=eax;
M32(ebp-0x4u,0)=0x1u;
CP(0x10efe04)g_esp=esp;eax=f_6f90b0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x381d00cu;
SG(ebx);SG(edi);CP(0x10efe0f)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x10efe0f);
}
u32 f_10efe10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L10efe10:;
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
esp-=4;M32(esp,0)=0x2763190u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
M32(ebp-0x10u,0)=esp;
edi=ecx;
edx=0;
ecx=(ebp-0x38u);
CP(0x10efe54)g_esp=esp;eax=f_852660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(ebp-0x38u);
ecx=(ebp-0x40u);
CP(0x10efe5f)g_esp=esp;eax=f_b97820(ecx,edx);esp+=4;
edx=0x3u;
ecx=(edx+7);
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x10efe6c)g_esp=esp;eax=f_10f6840(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_d(M32(ebx,28));
x1=S_cvtdq2pd(x1,x1);
esp-=4;M32(esp,0)=ecx;
ecx=M16(ebx,12);
edx=esp;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
x0=S_mulsd(x0,x1);
eax=S_tt(v_g(x0));
M32(ebp-0x1cu,0)=eax;
eax=0x1u;
M16(edx,0)=(u16)eax;
eax=(ecx+1);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10effe3;}
L10efea3:;
{u32 a=ecx,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L10effe8;}
L10efeac:;
M16(edx,0)=(u16)ecx;
eax=0x1u;
ecx=M16(ebx,8);
edx=esp;
esp-=4;M32(esp,0)=ecx;
M16(edx,0)=(u16)eax;
eax=(ecx+1);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10effed;}
L10efeca:;
{u32 a=ecx,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L10efff2;}
L10efed3:;
M16(edx,0)=(u16)ecx;
eax=0x578u;
edx=esp;
ecx=(u16)esi;
M16(edx,0)=(u16)eax;
eax=(ecx+1);
{u32 a=eax,b=0x579u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L10efff7;}
L10efef1:;
eax=0x2710u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L10efffd;}
L10efeff:;
M16(edx,0)=(u16)ecx;
ecx=(ebp-0x2cu);
CP(0x10eff0a)g_esp=esp;eax=f_6dfbb0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x40u);
esi=M32(eax,0);
eax=M32(ebp-0x1cu,0);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
CP(0x10eff23)g_esp=esp;eax=f_6dfc50(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x40u);
M32(ebp-0x1cu,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x28u);
CP(0x10eff36)g_esp=esp;eax=f_6fd230(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x28u,0);
ecx=(ebp-0x38u);
M32(ebp-0x38u,0)=edx;
edx=M32(ebp-0x24u,0);
M32(ebp-0x34u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);SG(edi);CP(0x10eff51)g_esp=esp;eax=f_10efd00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,32);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L10effb0;}
L10eff59:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L10eff73;}
L10eff5e:;
edx=0;
ecx=edi;
CP(0x10eff67)g_esp=esp;eax=f_852660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=0;
ecx=(edi+8);
CP(0x10eff71)g_esp=esp;eax=f_852660(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L10eff9a;
L10eff73:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x10eff81)g_esp=esp;eax=f_10ef6c0(ecx,0);esp+=4;
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(edi,4)=eax;
eax=M32(ebp-0x28u,0);
M32(edi,8)=eax;
eax=M32(ebp-0x24u,0);
M32(edi,0)=ecx;
L10eff97:;
M32(edi,12)=eax;
L10eff9a:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L10effb0:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x40u);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x10effbe)g_esp=esp;eax=f_10ef580(ecx,0);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x28u,0);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(edi,0)=edx;
edx=M32(ebp-0x24u,0);
M32(edi,4)=edx;
M32(edi,8)=ecx;
goto L10eff97;
L10effe3:;
SG(edi);CP(0x10effe8)g_esp=esp;eax=f_6fd3e0(0,edx);esp=RG(esp);
TRAP(0x10effe8);
L10effe8:;
SG(edi);CP(0x10effed)g_esp=esp;eax=f_6fd3e0(0,edx);esp=RG(esp);
TRAP(0x10effed);
L10effed:;
SG(edi);CP(0x10efff2)g_esp=esp;eax=f_6fd360(0,edx);esp=RG(esp);
TRAP(0x10efff2);
L10efff2:;
SG(edi);CP(0x10efff7)g_esp=esp;eax=f_6fd360(0,edx);esp=RG(esp);
TRAP(0x10efff7);
L10efff7:;
esp-=4;M32(esp,0)=ecx;
SG(edi);CP(0x10efffd)g_esp=esp;eax=f_6fd3a0(0,edx);esp=RG(esp);
TRAP(0x10efffd);
L10efffd:;
esp-=4;M32(esp,0)=ecx;
SG(edi);CP(0x10f0003)g_esp=esp;eax=f_6fd3a0(0,edx);esp=RG(esp);
TRAP(0x10f0003);
}
u32 f_10effd6(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L10effd6:;
ebx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x381cfa0u;
SG(ebx);SG(edi);CP(0x10effe3)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x10effe3);
}
