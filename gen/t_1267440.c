#include "web.h"
u32 f_6df0f0(u32,u32);
u32 f_6df3b0(u32,u32);
u32 f_6e2e20(u32,u32);
u32 f_6f5260(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_719a00(u32,u32);
u32 f_735850(u32,u32);
u32 f_73d220(u32,u32);
u32 f_76f380(u32,u32);
u32 f_7ee780(u32,u32);
u32 f_7ef5c0(u32,u32);
u32 f_7f0770(u32,u32);
u32 f_7f9790(u32,u32);
u32 f_7fb470(u32,u32);
u32 f_889930(u32,u32);
u32 f_8c47f0(u32,u32);
u32 f_9a3760(u32,u32);
u32 f_1265da0(u32,u32);
u32 f_1266dd0(u32,u32);
u32 f_12676f0(u32,u32);
u32 f_12679a0(u32,u32);
u32 f_1289310(u32,u32);
u32 f_1289b00(u32,u32);
u32 f_1542f20(u32,u32);
u32 f_16ce8c0(u32,u32);
u32 f_1701da0(u32,u32);
u32 f_188f980(u32,u32);
u32 f_1a5e1f0(u32,u32);
u32 f_1a60220(u32,u32);
u32 f_1a60270(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc39f0(u32,u32);
u32 f_1cc4520(u32,u32);
u32 f_1cc4640(u32,u32);
u32 f_1cc4730(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883a3(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_1267440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1267440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2779252u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x80u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
eax=M32(0x383eef0u,0);
M32(ebp-0x8cu,0)=eax;
eax=M16(0x383eef4u,0);
M16(ebp-0x88u,0)=(u16)eax;
eax=M8(0x383eef6u,0);
M32(ebp-0x78u,0)=0xfu;
M32(ebp-0x7cu,0)=0x7u;
M8(ebp-0x86u,0)=(u8)eax;
M8(ebp-0x85u,0)=0x0u;
x0=v_q(M64(0x383ef18u,0));
eax=M8(0x383ef20u,0);
M32(ebp-0x60u,0)=0xfu;
M32(ebp-0x64u,0)=0x9u;
M64(ebp-0x74u,0)=v_lo64(x0);
M8(ebp-0x6cu,0)=(u8)eax;
M8(ebp-0x6bu,0)=0x0u;
eax=M32(0x383ec74u,0);
M32(ebp-0x5cu,0)=eax;
eax=M16(0x383ec78u,0);
M16(ebp-0x58u,0)=(u16)eax;
eax=M8(0x383ec7au,0);
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x7u;
M8(ebp-0x56u,0)=(u8)eax;
M8(ebp-0x55u,0)=0x0u;
eax=M32(0x377dd08u,0);
M32(ebp-0x44u,0)=eax;
eax=M16(0x377dd0cu,0);
M32(ebp-0x30u,0)=0xfu;
M32(ebp-0x34u,0)=0x6u;
M16(ebp-0x40u,0)=(u16)eax;
M8(ebp-0x3eu,0)=0x0u;
esi=M32(ebp,8);
edx=(ebp-0x8cu);
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x8u;
ecx=M32(ebp,12);
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
M32(eax,0)=edx;
M32(eax,4)=0x4u;
SG(ebx);CP(0x1267544)g_esp=esp;eax=f_12676f0(0,edx);esp+=20;edx=RG(edx);
esp-=4;M32(esp,0)=0x70c030u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x18u;
eax=(ebp-0x8cu);
M8(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x126755d)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(0x383eef0u,0);
M32(ebp-0x8cu,0)=eax;
eax=M16(0x383eef4u,0);
M16(ebp-0x88u,0)=(u16)eax;
eax=M8(0x383eef6u,0);
M32(ebp-0x78u,0)=0xfu;
M32(ebp-0x7cu,0)=0x7u;
M8(ebp-0x86u,0)=(u8)eax;
M8(ebp-0x85u,0)=0x0u;
x0=v_q(M64(0x383ef18u,0));
eax=M8(0x383ef20u,0);
M32(ebp-0x60u,0)=0xfu;
M32(ebp-0x64u,0)=0x9u;
M64(ebp-0x74u,0)=v_lo64(x0);
M8(ebp-0x6cu,0)=(u8)eax;
M8(ebp-0x6bu,0)=0x0u;
eax=M32(0x383ec74u,0);
M32(ebp-0x5cu,0)=eax;
eax=M16(0x383ec78u,0);
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x7u;
M16(ebp-0x58u,0)=(u16)eax;
eax=M8(0x383ec7au,0);
M8(ebp-0x56u,0)=(u8)eax;
M8(ebp-0x55u,0)=0x0u;
eax=M32(0x383ec88u,0);
M32(ebp-0x44u,0)=eax;
eax=M16(0x383ec8cu,0);
M32(ebp-0x30u,0)=0xfu;
M32(ebp-0x34u,0)=0x6u;
M16(ebp-0x40u,0)=(u16)eax;
M8(ebp-0x3eu,0)=0x0u;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x10u;
ecx=M32(ebp,12);
edx=(ebp-0x8cu);
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
M32(eax,0)=edx;
M32(eax,4)=0x4u;
SG(ebx);CP(0x1267637)g_esp=esp;eax=f_12676f0(0,edx);esp+=20;edx=RG(edx);
esp-=4;M32(esp,0)=0x70c030u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x18u;
eax=(ebp-0x8cu);
M8(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x1267650)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=v_q(M64(0x383ef08u,0));
eax=M32(0x383ef10u,0);
M32(ebp-0x18u,0)=0xfu;
M32(ebp-0x1cu,0)=0xcu;
M64(ebp-0x2cu,0)=v_lo64(x0);
M32(ebp-0x24u,0)=eax;
M8(ebp-0x20u,0)=0x0u;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x12u;
ecx=M32(ebp,12);
edx=(ebp-0x2cu);
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
M32(eax,0)=edx;
M32(eax,4)=0x1u;
SG(ebx);CP(0x1267696)g_esp=esp;eax=f_12676f0(0,edx);esp+=20;edx=RG(edx);
esp-=4;M32(esp,0)=0x70c030u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x18u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x12676ac)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12676d4;}
L12676b3:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L12676d4;}
L12676bf:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x12676c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L12676d4;}
L12676cd:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x12676d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L12676d4:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_12676f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L12676f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x277927du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L126797e;}
L1267719:;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L126797e;}
L1267724:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L126797e;}
L126772f:;
{u8 a=M8(0x3d094ecu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L126774a;}
L1267738:;
{u8 a=M8(0x3d094dcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L126774a;}
L1267741:;
M32(ebp-0x10u,0)=0x0u;
goto L126775a;
L126774a:;
ecx=(edi+12);
SG(ebx);CP(0x1267752)g_esp=esp;eax=f_7fb470(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,20);
L126775a:;
edi=edi+0xcu;
ebx=0;
M32(ebp,8)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1267969;}
L126776a:;
ecx=0;
M32(ebp-0x14u,0)=ecx;

L1267770:;
eax=M32(ebp,16);
eax=eax+ecx;
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x126777e)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0x38u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1267790)g_esp=esp;eax=f_188f980(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L126793d;}
L126779b:;
esi=M32(eax,12);
CP(0x12677a3)g_esp=esp;eax=f_8c47f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L126793d;}
L12677c2:;
eax=(ebp-0x38u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x12677cd)g_esp=esp;eax=f_188f980(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,20);
edi=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L126789a;}
L12677db:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1267838;}
L12677df:;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x12677e8)g_esp=esp;eax=f_9a3760(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esi=M32(ebp,12);
M8(ebp-0x4u,0)=0x2u;
ecx=M32(ebp-0x1cu,0);
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,88);CP(0x12677fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x1cu,0);
CP(0x1267808)g_esp=esp;eax=f_6e2e20(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x18u,0);
edi=M32(ebp-0x1cu,0);
M32(ebp,8)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L126783b;}
L1267815:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L126783b;}
L126781f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1267825)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L126783b;}
L126782f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1267836)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L126783b;
L1267838:;
M32(ebp,8)=eax;
L126783b:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L126787f;}
L126784a:;
ecx=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1267868;}
L1267857:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1267993;}
L1267868:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1267875)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L126787f:;
ecx=M32(ebp-0x14u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=ecx+0x18u;
M32(ebp-0x14u,0)=ecx;
{u32 a=ebx,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1267969;}
L1267892:;
esi=M32(ebp,12);
goto L1267770;
L126789a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L12678c5;}
L126789e:;
edx=M32(ebp,12);
esp=esp-0x8u;
ecx=esp;
CP(0x12678ab)g_esp=esp;eax=f_7f0770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x10u,0);
SG(edi);CP(0x12678b3)g_esp=esp;eax=f_1266dd0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp,12);
esp=esp+0x8u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x12678c1)g_esp=esp;eax=f_6e2e20(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L126793f;
L12678c5:;
esi=M32(ebp,12);
eax=M32(esi,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1267939;}
L12678cf:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x20u);
CP(0x12678d8)g_esp=esp;eax=f_7f9790(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x20u,0);
ebx=M32(ebp-0x1cu,0);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1267931;}
L12678e6:;

L12678f0:;
esp=esp-0x8u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L126790d;}
L1267909:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L126790d:;
eax=M32(esi,0);
M32(ecx,0)=eax;
eax=M32(esi,4);
M32(ecx,4)=eax;
ecx=M32(ebp-0x10u,0);
SG(edi);CP(0x126791f)g_esp=esp;eax=f_1266dd0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esi,0);
esp=esp+0x8u;
esp-=4;M32(esp,0)=edi;
CP(0x126792a)g_esp=esp;eax=f_6e2e20(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x8u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L12678f0;}
L1267931:;
ecx=(ebp-0x20u);
SG(ebx);SG(edi);CP(0x1267939)g_esp=esp;eax=f_735850(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1267939:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
goto L126793f;
L126793d:;
ebx=(ebx&0xffffff00u)|(u8)(0);
L126793f:;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1267954;}
L1267947:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x38u);
SG(ebx);SG(edi);CP(0x1267954)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1267954:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1267969:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L126797e:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1267993:;
SG(ebx);SG(edi);CP(0x1267998)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1267998);
}
u32 f_12679a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L12679a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27124e5u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
{u32 a=M32(ecx,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L1267abb;}
L12679c8:;
eax=M32(ecx,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12679d3;}
L12679cf:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L12679d3:;
eax=M32(ecx,52);
esi=M32(ecx,48);
M32(ebp-0x20u,0)=esi;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
ebx=ebx|0xffffffffu;
edi=M32(esi,4);
esi=M32(esi,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1267a96;}
L12679f9:;

L1267a00:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1267a0b;}
L1267a07:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1267a0b:;
eax=M32(esi,0);
ebx=M32(esi,4);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=ebx;
M8(ebp-0x4u,0)=0x1u;
eax=M32(eax,12);
M32(ebp-0x10u,0)=eax;
CP(0x1267a28)g_esp=esp;eax=f_7ee780(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
edx=M16(ecx,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=M32(ebp-0x14u,0);}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1267a55;}
L1267a4e:;
M8(ecx,314)=0x1u;
L1267a55:;
M8(ebp-0x4u,0)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1267a7e;}
L1267a5d:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1267a7e;}
L1267a67:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x1267a6d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1267a7e;}
L1267a77:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x1267a7e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1267a7e:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,0);
CP(0x1267a88)g_esp=esp;eax=f_12679a0(ecx,edx);esp+=8;edx=RG(edx);
esi=esi+0x8u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1267a00;}
L1267a93:;
ebx=ebx|0xffffffffu;
L1267a96:;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1267abb;}
L1267a9d:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1267abb;}
L1267aa6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1267aac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L1267abb;}
L1267ab4:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1267abb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1267abb:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1267ad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1267ad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x28u;
{u32 a=M32(edx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=edx;
M32(esp,16)=edi;
M32(esp,16)=eax;
eax=M32(ebp,12);
M32(esp,12)=eax;
if((ca<cb)){goto L1267af9;}
L1267af7:;
esi=M32(edx,0);
L1267af9:;
eax=M32(ebp,16);
esp=esp-0x10u;
ecx=M32(edx,16);
M32(esp,52)=ecx;
ecx=M32(esp,44);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
M8(esp,40)=(u8)eax;
eax=M32(esp,40);
M32(esp,56)=eax;
eax=esp;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
M32(esp,64)=ecx;
ecx=(esp+52);
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
M32(esp,56)=esi;
M32(eax,8)=ecx;
ecx=edi;
M32(eax,0)=0x7du;
M32(eax,4)=0x0u;
SG(edi);CP(0x1267b45)g_esp=esp;eax=f_76f380(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1267b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1267b50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e72cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(eax,0);
eax=M32(0x40f7e54u,0);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ecx;
edx=M32(ecx,180);
M32(ebp-0x14u,0)=edx;
M32(ecx,180)=eax;
M32(ebp-0x18u,0)=edx;
ecx=esi;
M32(ebp-0x4u,0)=0x0u;
CP(0x1267ba0)g_esp=esp;eax=f_1cc4730(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x20u;
CP(0x1267baa)g_esp=esp;eax=f_1cc4520(ecx,edx);esp+=4;edx=RG(edx);
ebx=eax;
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1267c0d;}
L1267bb3:;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x1u;
M32(ebx,8)=0x1267d20u;
M32(ebx,12)=0x7fe450u;
M32(ebx,16)=0x0u;
eax=M32(esi,0);
M32(ebx,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1267be2;}
L1267bde:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1267be2:;
ecx=M32(ebp,12);
M32(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
eax=M32(ecx,0);
M32(ebx,24)=eax;
eax=M32(ecx,4);
M32(ebx,28)=eax;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
goto L1267c0f;
L1267c0d:;
ebx=0;
L1267c0f:;
eax=M32(esi,0);
M32(ebp,12)=eax;
SG(ebx);SG(edi);CP(0x1267c19)g_esp=esp;eax=f_1cc39f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1267c21)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1267cec;}
L1267c2c:;
ecx=M32(ebp,12);
eax=M32(ecx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1267c4e;}
L1267c36:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1267c3d;}
L1267c3a:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
L1267c3d:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1267cb7;}
L1267c47:;
ecx=ecx|0xffffffffu;
eax=ecx;
goto L1267c97;
L1267c4e:;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,16);
M32(ebx,16)=eax;
eax=eax|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1267c86;}
L1267c5e:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1267c83;}
L1267c65:;
ecx=esi;
SG(ebx);CP(0x1267c6c)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=ecx|0xffffffffu;
eax=ecx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1267c80;}
L1267c79:;
ecx=esi;
SG(ebx);CP(0x1267c80)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1267c80:;
ecx=M32(ebp,12);
L1267c83:;
eax=eax|0xffffffffu;
L1267c86:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1267c8d;}
L1267c8a:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
L1267c8d:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1267cb7;}
L1267c97:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1267cb7;}
L1267c9e:;
ecx=esi;
SG(ebx);CP(0x1267ca5)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1267cb7;}
L1267cb0:;
ecx=esi;
SG(ebx);CP(0x1267cb7)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1267cb7:;
esp-=4;M32(esp,0)=edi;
CP(0x1267cbd)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0x4u;
M32(eax,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1267ccd;}
L1267cc9:;
{u32 a=AADD32((ebx+4),1);u32 r=a+1;(void)r;}
L1267ccd:;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,180)=edx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1267cec:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x1267cf2)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x1267cf2);
}
u32 f_1267d00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1267d00:;
eax=0x3d39878u;
esp+=4;g_esp=esp;return eax;
}
u32 f_1267d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1267d10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,0)=0x383f01cu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1267d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1267d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27792adu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
ecx=M32(ebp,8);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=(ecx+24);
CP(0x1267d4c)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
esi=M32(ebp-0x14u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1267dbe;}
L1267d5a:;
ecx=(esi+12);
SG(ebx);CP(0x1267d62)g_esp=esp;eax=f_889930(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1267dbe;}
L1267d67:;
{u32 a=M32(ebp,12),b=0x40eb3a4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1267dbe;}
L1267d70:;
ecx=(esi+12);
SG(ebx);SG(ebp);CP(0x1267d78)g_esp=esp;eax=f_16ce8c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1267dbe;}
L1267d7e:;
ecx=(ebp-0x1cu);
SG(edi);CP(0x1267d86)g_esp=esp;eax=f_1265da0(ecx,0);esp+=4;edx=RG(edx);
eax=(ebp-0x44u);
M32(ebp-0x44u,0)=0x383f01cu;
M32(ebp-0x20u,0)=eax;
M8(ebp-0x4u,0)=0x2u;
ecx=edi;
esi=M32(ebp-0x1cu,0);
SG(ebx);CP(0x1267da1)g_esp=esp;eax=f_1701da0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(edi);CP(0x1267dae)g_esp=esp;eax=f_1542f20(ecx,0);esp+=16;edx=RG(edx);
ecx=(ebp-0x44u);
CP(0x1267db6)g_esp=esp;eax=f_6df3b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x1cu);
CP(0x1267dbe)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1267dbe:;
edi=M32(ebp-0x10u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1267de6;}
L1267dc5:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1267de6;}
L1267dd1:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1267dd7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1267de6;}
L1267ddf:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1267de6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1267de6:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1267e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1267e00:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3d09504u;
esp-=4;M32(esp,0)=0x383f21cu;
SG(edi);CP(0x1267e18)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1267e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1267e20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=M32(edi,80);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1267e83;}
L1267e44:;
esi=M32(ebx,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1267e6c;}
L1267e4b:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1267e6c;}
L1267e55:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1267e5b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1267e6c;}
L1267e65:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1267e6c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1267e6c:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1267e79)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1267e83:;
esi=M32(edi,76);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1267ebe;}
L1267e8a:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1267e9d;}
L1267e92:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1267e9d)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1267e9d:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1267ebb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1267ebe:;
ecx=(edi+32);
M32(edi,0)=0x38ff6c4u;
SG(ebx);CP(0x1267ecc)g_esp=esp;eax=f_1a5e1f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(edi,0)=0x38ff794u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1267ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1267ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,80);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1267f19;}
L1267f13:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1267f19)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1267f19:;
esi=M32(edi,76);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1267f54;}
L1267f20:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1267f33;}
L1267f28:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1267f33)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1267f33:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1267f51)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1267f54:;
ecx=(edi+32);
M32(edi,0)=0x38ff6c4u;
SG(ebx);CP(0x1267f62)g_esp=esp;eax=f_1a5e1f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(edi,0)=0x38ff794u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1267f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1267f80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x277935eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebx,100)=0x383f528u;
M32(ebx,140)=0x383f530u;
esp-=4;M32(esp,0)=edi;
M32(ebx,520)=0x37821acu;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x14u,0)=0x1u;
CP(0x1267fda)g_esp=esp;eax=f_1289310(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x2u;
eax=M32(ebx,100);
M32(ebx,0)=0x383f2d8u;
M32(ebx,108)=0x383f288u;
M32(ebx,136)=0x383f2acu;
eax=M32(eax,4);
M32(eax+ebx,100)=0x383f27cu;
eax=M32(ebx,100);
ecx=M32(eax,4);
eax=(ecx-0x154u);
M32(ecx+ebx,96)=eax;
CP(0x126801b)g_esp=esp;eax=f_7ef5c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(0x3ef6e17u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebx,12)=eax;
if((fa==fb)){goto L1268050;}
L1268027:;
{u8 a=M8(0x3d162fcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1268050;}
L1268030:;
CP(0x1268035)g_esp=esp;eax=f_7ef5c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0x126803c)g_esp=esp;eax=f_1a60270(ecx,edx);esp+=4;x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0x1268044)g_esp=esp;eax=f_1a60220(ecx,0);esp+=8;edx=RG(edx);
ecx=(eax+4);
eax=0x1u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
L1268050:;
M32(ebp-0x4u,0)=0x3u;
eax=M32(ebx,100);
M32(ebx,0)=0x383f418u;
M32(ebx,108)=0x383f508u;
M32(ebx,136)=0x383f3f0u;
eax=M32(eax,4);
esp-=4;M32(esp,0)=0x2u;
M32(eax+ebx,100)=0x383f40cu;
eax=M32(ebx,100);
ecx=M32(eax,4);
eax=(ecx-0x1a4u);
M32(ecx+ebx,96)=eax;
eax=(ebx+436);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x126809a)g_esp=esp;eax=f_26883a3(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
edi=(ebx+484);
M32(ebp-0x20u,0)=edi;
M32(edi,0)=0x0u;
esp-=4;M32(esp,0)=0x28u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
SG(ebx);CP(0x12680c2)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12681e8;}
L12680cd:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(edi,4)=eax;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
M8(ebp-0x4u,0)=0x6u;
esi=eax;
M32(edi,24)=0x7u;
M32(edi,28)=0x8u;
M32(edi,0)=0x3f800000u;
ecx=M32(edi,16);
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L126815f;}
L1268114:;
esp-=4;M32(esp,0)=0x40u;
SG(ebx);CP(0x126811b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12681fe;}
L1268128:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L126813b;}
L126812f:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,496);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x126813b)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L126813b:;
eax=(edi+64);
M32(ebx,496)=edi;
M32(ebx,500)=eax;
M32(ebx,504)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L126816f;}
L1268154:;
M32(edi,0)=esi;
edi=edi+0x4u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1268154;}
L126815d:;
goto L126816f;
L126815f:;
ecx=ecx+0x3u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L126816f;}
L1268169:;
eax=esi;
edi=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L126816f:;
eax=M32(0x383f1a0u,0);
M32(ebp-0x44u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x383f1a4u,0));
M32(ebp-0x30u,0)=0xfu;
M32(ebp-0x34u,0)=0x5u;
M8(ebp-0x40u,0)=(u8)eax;
M8(ebp-0x3fu,0)=0x0u;
eax=(ebp-0x44u);
M8(ebp-0x4u,0)=0x9u;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x12681a0)g_esp=esp;eax=f_1289b00(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x7u;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L12681d3;}
L12681ac:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L12681c6;}
L12681b9:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1268214;}
L12681c6:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x12681d0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L12681d3:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L12681e8:;
ecx=(ebp-0x2cu);
CP(0x12681f0)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x12681fe)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L12681fe:;
ecx=(ebp-0x38u);
CP(0x1268206)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x1268214)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1268214:;
SG(ebx);SG(edi);CP(0x1268219)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1268219);
}
