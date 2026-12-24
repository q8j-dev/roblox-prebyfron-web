#include "web.h"
u32 f_6b9ef0(u32,u32);
u32 f_6c0069(u32,u32);
u32 f_6f8200(u32,u32);
u32 f_702020(u32,u32);
u32 f_7093c0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_736220(u32,u32);
u32 f_738c20(u32,u32);
u32 f_738d10(u32,u32);
u32 f_800630(u32,u32);
u32 f_8022d0(u32,u32);
u32 f_81c1e0(u32,u32);
u32 f_851130(u32,u32);
u32 f_851e60(u32,u32);
u32 f_887fc0(u32,u32);
u32 f_aac740(u32,u32);
u32 f_b3b970(u32,u32);
u32 f_b57a00(u32,u32);
u32 f_b57a30(u32,u32);
u32 f_b93a70(u32,u32);
u32 f_b93ac0(u32,u32);
u32 f_ff63b0(u32,u32);
u32 f_1171750(u32,u32);
u32 f_11718e0(u32,u32);
u32 f_12b7fd0(u32,u32);
u32 f_12e8730(u32,u32);
u32 f_189c9d0(u32,u32);
u32 f_189cc70(u32,u32);
u32 f_189d690(u32,u32);
u32 f_18a06d0(u32,u32);
u32 f_1a5f2e0(u32,u32);
u32 f_1a5f750(u32,u32);
u32 f_1a5f7d0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc58f0(u32,u32);
u32 f_1efc6b0(u32,u32);
u32 f_1efc830(u32,u32);
u32 f_1efcc60(u32,u32);
u32 f_1f05a50(u32,u32);
u32 f_1f05bd0(u32,u32);
u32 f_1f061a0(u32,u32);
u32 f_1f06430(u32,u32);
u32 f_1f065e0(u32,u32);
u32 f_1f06970(u32,u32);
u32 f_1f06be0(u32,u32);
u32 f_1f06e20(u32,u32);
u32 f_1f07060(u32,u32);
u32 f_1f07390(u32,u32);
u32 f_1f08020(u32,u32);
u32 f_1f08260(u32,u32);
u32 f_1f090f0(u32,u32);
u32 f_1f09510(u32,u32);
u32 f_1f09ce0(u32,u32);
u32 f_1f09e60(u32,u32);
u32 f_1f0a1e0(u32,u32);
u32 f_1f0a4e0(u32,u32);
u32 f_1f0a810(u32,u32);
u32 f_1f0aa50(u32,u32);
u32 f_1f0ac90(u32,u32);
u32 f_1f0c880(u32,u32);
u32 f_1f0d6b0(u32,u32);
u32 f_1f0e1b0(u32,u32);
u32 f_1f0e330(u32,u32);
u32 f_1f0e4b0(u32,u32);
u32 f_1f10680(u32,u32);
u32 f_26883a3(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269d019(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_6b88a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L6b88a0:;
eax=0;
L6b88a2:;
ecx=(eax+1);
M32(eax*4+0x41e5418u,0)=ecx;
eax=ecx;
{u32 a=eax,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L6b88a2;}
L6b88b3:;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b88c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b88c0:;
eax=M32(0x41e4980u,0);
M32(0x3d1a8ccu,0)=eax;
M32(0x41e4980u,0)=0x3d1a8c8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b88e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L6b88e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26faa4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x6b8901)g_esp=esp;eax=f_1171750(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x30u,0)=0x0u;
esi=eax;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
SG(ebx);CP(0x6b8923)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x393bb70u,0);
M32(ebp-0x20u,0)=0x12u;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x393bb80u,0));
M16(eax,16)=(u16)ecx;
M8(eax,18)=0x0u;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x10u,0)=0x1e5f630u;
eax=(ebp-0x10u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x6b8971)g_esp=esp;eax=f_11718e0(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L6b8986;}
L6b8979:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x6b8986)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L6b8986:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6b89a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b89a0:;
eax=M32(0x41e4980u,0);
M32(0x3d1a8d4u,0)=eax;
M32(0x41e4980u,0)=0x3d1a8d0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b89c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b89c0:;
eax=M32(0x41e4980u,0);
M32(0x3d1a8dcu,0)=eax;
M32(0x41e4980u,0)=0x3d1a8d8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b89e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b89e0:;
eax=M32(0x41e4980u,0);
M32(0x3d1a8e4u,0)=eax;
M32(0x41e4980u,0)=0x3d1a8e0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b8a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b8a00:;
eax=M32(0x41e4980u,0);
M32(0x3d1a8ecu,0)=eax;
M32(0x41e4980u,0)=0x3d1a8e8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b8a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b8a20:;
eax=M32(0x41e4980u,0);
M32(0x3d1a8f4u,0)=eax;
M32(0x41e4980u,0)=0x3d1a8f0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b8a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b8a40:;
eax=M32(0x41e4980u,0);
M32(0x3d1a8fcu,0)=eax;
M32(0x41e4980u,0)=0x3d1a8f8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b8a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b8a60:;
eax=M32(0x41e4980u,0);
M32(0x3d1a904u,0)=eax;
M32(0x41e4980u,0)=0x3d1a900u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b8a80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b8a80:;
eax=M32(0x41e4980u,0);
M32(0x3d1a90cu,0)=eax;
M32(0x41e4980u,0)=0x3d1a908u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b8aa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b8aa0:;
eax=M32(0x41e4980u,0);
M32(0x3d1a914u,0)=eax;
M32(0x41e4980u,0)=0x3d1a910u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b8ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b8ac0:;
eax=M32(0x41e4980u,0);
M32(0x3d1a924u,0)=eax;
M32(0x41e4980u,0)=0x3d1a920u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b8ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6b8ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x6b8aff)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x393bcc8u,0);
M32(0x3d1a938u,0)=0x19u;
M32(0x3d1a93cu,0)=0x1fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x28b1ee0u;
x0=v_q(M64(0x393bcd8u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)(M8(0x393bce0u,0));
M8(eax,24)=(u8)ecx;
M8(eax,25)=0x0u;
M32(0x3d1a928u,0)=eax;
CP(0x6b8b46)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6b8b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L6b8b60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e3du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x38u,0)=0xfu;
M32(ebp-0x3cu,0)=0x0u;
M8(ebp-0x4cu,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
SG(ebx);CP(0x6b8bbc)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x393bcc8u,0);
M32(ebp-0x24u,0)=0x19u;
esp=esp+0x4u;
M32(ebp-0x20u,0)=0x1fu;
MV(eax,0)=x0;
x0=v_q(M64(0x393bcd8u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)(M8(0x393bce0u,0));
M8(eax,24)=(u8)ecx;
M8(eax,25)=0x0u;
M32(ebp-0x34u,0)=eax;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x6b8c00)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x6b8c17)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6b8c41;}
L6b8c1e:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L6b8c40;}
L6b8c2b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x6b8c31)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L6b8c40;}
L6b8c39:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x6b8c40)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L6b8c40:;
edi=M32(esp,0);esp+=4;
L6b8c41:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L6b8c75;}
L6b8c4e:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L6b8c68;}
L6b8c5b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L6b8cce;}
L6b8c68:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x6b8c72)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L6b8c75:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L6b8cc0;}
L6b8c96:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L6b8cb0;}
L6b8ca3:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L6b8cce;}
L6b8cb0:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x6b8cbd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L6b8cc0:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6b8cce:;
SG(ebx);SG(edi);CP(0x6b8cd3)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x6b8cd3);
}
u32 f_6b8ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6b8ce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x6b8cff)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x393bce4u,0);
M32(0x3d1a950u,0)=0x19u;
M32(0x3d1a954u,0)=0x1fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x28b1f20u;
x0=v_q(M64(0x393bcf4u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)(M8(0x393bcfcu,0));
M8(eax,24)=(u8)ecx;
M8(eax,25)=0x0u;
M32(0x3d1a940u,0)=eax;
CP(0x6b8d46)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6b8d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L6b8d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e3du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x38u,0)=0xfu;
M32(ebp-0x3cu,0)=0x0u;
M8(ebp-0x4cu,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
SG(ebx);CP(0x6b8dbc)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x393bce4u,0);
M32(ebp-0x24u,0)=0x19u;
esp=esp+0x4u;
M32(ebp-0x20u,0)=0x1fu;
MV(eax,0)=x0;
x0=v_q(M64(0x393bcf4u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)(M8(0x393bcfcu,0));
M8(eax,24)=(u8)ecx;
M8(eax,25)=0x0u;
M32(ebp-0x34u,0)=eax;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x6b8e00)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x6b8e17)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6b8e41;}
L6b8e1e:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L6b8e40;}
L6b8e2b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x6b8e31)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L6b8e40;}
L6b8e39:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x6b8e40)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L6b8e40:;
edi=M32(esp,0);esp+=4;
L6b8e41:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L6b8e75;}
L6b8e4e:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L6b8e68;}
L6b8e5b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L6b8ece;}
L6b8e68:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x6b8e72)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L6b8e75:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L6b8ec0;}
L6b8e96:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L6b8eb0;}
L6b8ea3:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L6b8ece;}
L6b8eb0:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x6b8ebd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L6b8ec0:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6b8ece:;
SG(ebx);SG(edi);CP(0x6b8ed3)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x6b8ed3);
}
u32 f_6b8ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6b8ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x6b8eff)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x393bc98u,0);
M32(0x3d1a968u,0)=0x15u;
M32(0x3d1a96cu,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x393bca8u,0);
M32(eax,16)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x393bcacu,0));
M8(eax,20)=(u8)ecx;
M8(eax,21)=0x0u;
esp-=4;M32(esp,0)=0x28b1f60u;
M32(0x3d1a958u,0)=eax;
CP(0x6b8f42)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6b8f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L6b8f60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e3du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x38u,0)=0xfu;
M32(ebp-0x3cu,0)=0x0u;
M8(ebp-0x4cu,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
SG(ebx);CP(0x6b8fbc)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x393bc98u,0);
M32(ebp-0x24u,0)=0x15u;
esp=esp+0x4u;
M32(ebp-0x20u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x393bca8u,0);
M32(eax,16)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x393bcacu,0));
M8(eax,20)=(u8)ecx;
M8(eax,21)=0x0u;
M32(ebp-0x34u,0)=eax;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x6b8ffc)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x6b9013)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6b903d;}
L6b901a:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L6b903c;}
L6b9027:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x6b902d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L6b903c;}
L6b9035:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x6b903c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L6b903c:;
edi=M32(esp,0);esp+=4;
L6b903d:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L6b9071;}
L6b904a:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L6b9064;}
L6b9057:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L6b90ca;}
L6b9064:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x6b906e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L6b9071:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L6b90bc;}
L6b9092:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L6b90ac;}
L6b909f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L6b90ca;}
L6b90ac:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x6b90b9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L6b90bc:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6b90ca:;
SG(ebx);SG(edi);CP(0x6b90cf)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x6b90cf);
}
u32 f_6b90d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6b90d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x6b90ef)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x393bcb0u,0);
M32(0x3d1a980u,0)=0x15u;
M32(0x3d1a984u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x393bcc0u,0);
M32(eax,16)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x393bcc4u,0));
M8(eax,20)=(u8)ecx;
M8(eax,21)=0x0u;
esp-=4;M32(esp,0)=0x28b1fa0u;
M32(0x3d1a970u,0)=eax;
CP(0x6b9132)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6b9150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L6b9150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e3du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x38u,0)=0xfu;
M32(ebp-0x3cu,0)=0x0u;
M8(ebp-0x4cu,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
SG(ebx);CP(0x6b91ac)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x393bcb0u,0);
M32(ebp-0x24u,0)=0x15u;
esp=esp+0x4u;
M32(ebp-0x20u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x393bcc0u,0);
M32(eax,16)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x393bcc4u,0));
M8(eax,20)=(u8)ecx;
M8(eax,21)=0x0u;
M32(ebp-0x34u,0)=eax;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x6b91ec)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x6b9203)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6b922d;}
L6b920a:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L6b922c;}
L6b9217:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x6b921d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L6b922c;}
L6b9225:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x6b922c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L6b922c:;
edi=M32(esp,0);esp+=4;
L6b922d:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L6b9261;}
L6b923a:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L6b9254;}
L6b9247:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L6b92ba;}
L6b9254:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x6b925e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L6b9261:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L6b92ac;}
L6b9282:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L6b929c;}
L6b928f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L6b92ba;}
L6b929c:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x6b92a9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L6b92ac:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6b92ba:;
SG(ebx);SG(edi);CP(0x6b92bf)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x6b92bf);
}
u32 f_6b92c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b92c0:;
eax=M32(0x41e4980u,0);
M32(0x3d1a994u,0)=eax;
M32(0x41e4980u,0)=0x3d1a990u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b92e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b92e0:;
eax=M32(0x41e4980u,0);
M32(0x3d1a9a4u,0)=eax;
M32(0x41e4980u,0)=0x3d1a9a0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L6b9300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
ecx=M32(0x3ef72b4u,0);
esp=esp-0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6b933d;}
L6b9313:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x6b931a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6b933d;}
L6b931e:;
ecx=M32(0x3ef72b4u,0);
edx=(esp);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x6b932c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_q(M64(esp,0));
M64(0x4160ce8u,0)=v_lo64(x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6b933d:;
CP(0x6b9342)g_esp=esp;eax=f_1cc58f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M64(0x4160ce8u,0)=v_lo64(x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6b9350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9350:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x4160cf0u;
SG(ebx);SG(edi);CP(0x6b935c)g_esp=esp;eax=f_26883a3(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x28b2020u;
CP(0x6b9366)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6b9370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9370:;
esp-=4;M32(esp,0)=0x28b2030u;
CP(0x6b937a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6b9380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9380:;
esp-=4;M32(esp,0)=0x28b2070u;
CP(0x6b938a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6b9390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9390:;
eax=M32(0x41e4980u,0);
M32(0x3d1a9c4u,0)=eax;
M32(0x41e4980u,0)=0x3d1a9c0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b93b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b93b0:;
eax=M32(0x41e4980u,0);
M32(0x3d1a9ccu,0)=eax;
M32(0x41e4980u,0)=0x3d1a9c8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b93d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b93d0:;
eax=M32(0x41e4980u,0);
M32(0x3d1a9d4u,0)=eax;
M32(0x41e4980u,0)=0x3d1a9d0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b93f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b93f0:;
eax=M32(0x41e4980u,0);
M32(0x3d1a9dcu,0)=eax;
M32(0x41e4980u,0)=0x3d1a9d8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9410:;
eax=M32(0x41e4980u,0);
M32(0x3d1a9e4u,0)=eax;
M32(0x41e4980u,0)=0x3d1a9e0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9430:;
eax=M32(0x41e4980u,0);
M32(0x3d1a9ecu,0)=eax;
M32(0x41e4980u,0)=0x3d1a9e8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9450:;
eax=M32(0x41e4980u,0);
M32(0x3d1a9fcu,0)=eax;
M32(0x41e4980u,0)=0x3d1a9f8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9470:;
eax=M32(0x41e4980u,0);
M32(0x3d1aa04u,0)=eax;
M32(0x41e4980u,0)=0x3d1aa00u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L6b9490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26faa4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x6b94b1)g_esp=esp;eax=f_1171750(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x30u,0)=0x0u;
esi=eax;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
SG(ebx);CP(0x6b94d3)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x393c750u,0);
M32(ebp-0x20u,0)=0x28u;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=0x2fu;
MV(eax,0)=x0;
M32(ebp-0x10u,0)=0x1e6b140u;
x0=MV(0x393c760u,0);
MV(eax,16)=x0;
x0=v_q(M64(0x393c770u,0));
M64(eax,32)=v_lo64(x0);
M8(eax,40)=0x0u;
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x10u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x6b952e)g_esp=esp;eax=f_11718e0(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L6b9543;}
L6b9536:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x6b9543)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L6b9543:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6b9560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9560:;
eax=M32(0x41e4980u,0);
M32(0x3d1aa14u,0)=eax;
M32(0x41e4980u,0)=0x3d1aa10u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L6b9580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26faa4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x6b95a1)g_esp=esp;eax=f_1171750(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x30u,0)=0x0u;
esi=eax;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
SG(ebx);CP(0x6b95c3)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x393c700u,0);
M32(ebp-0x20u,0)=0x24u;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=0x2fu;
MV(eax,0)=x0;
M32(ebp-0x10u,0)=0x6fa840u;
x0=MV(0x393c710u,0);
MV(eax,16)=x0;
ecx=M32(0x393c720u,0);
M32(eax,32)=ecx;
M8(eax,36)=0x0u;
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x10u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x6b961a)g_esp=esp;eax=f_11718e0(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L6b962f;}
L6b9622:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x6b962f)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L6b962f:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6b9640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9640:;
eax=M32(0x41e4980u,0);
M32(0x3d1aa24u,0)=eax;
M32(0x41e4980u,0)=0x3d1aa20u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9660:;
eax=M32(0x41e4980u,0);
M32(0x3d1aa34u,0)=eax;
M32(0x41e4980u,0)=0x3d1aa30u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9680:;
eax=M32(0x41e4980u,0);
M32(0x3d1aa44u,0)=eax;
M32(0x41e4980u,0)=0x3d1aa40u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b96a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b96a0:;
eax=M32(0x41e4980u,0);
M32(0x3d1aa54u,0)=eax;
M32(0x41e4980u,0)=0x3d1aa50u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b96c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b96c0:;
eax=M32(0x41e4980u,0);
M32(0x3d1aa5cu,0)=eax;
M32(0x41e4980u,0)=0x3d1aa58u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b96e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b96e0:;
eax=M32(0x41e4980u,0);
M32(0x3d1aa64u,0)=eax;
M32(0x41e4980u,0)=0x3d1aa60u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9700:;
eax=M32(0x41e4980u,0);
M32(0x3d1aa6cu,0)=eax;
M32(0x41e4980u,0)=0x3d1aa68u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9720:;
eax=M32(0x41e4980u,0);
M32(0x3d1aa74u,0)=eax;
M32(0x41e4980u,0)=0x3d1aa70u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9740:;
eax=M32(0x41e4980u,0);
M32(0x3d1aa84u,0)=eax;
M32(0x41e4980u,0)=0x3d1aa80u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9760:;
eax=M32(0x41e4980u,0);
M32(0x3d1aa94u,0)=eax;
M32(0x41e4980u,0)=0x3d1aa90u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9780:;
eax=M32(0x41e4980u,0);
M32(0x3d1aaa4u,0)=eax;
M32(0x41e4980u,0)=0x3d1aaa0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b97a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b97a0:;
eax=M32(0x41e4980u,0);
M32(0x3d1aab4u,0)=eax;
M32(0x41e4980u,0)=0x3d1aab0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b97c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b97c0:;
eax=M32(0x41e4980u,0);
M32(0x3d1aac4u,0)=eax;
M32(0x41e4980u,0)=0x3d1aac0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b97e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b97e0:;
eax=M32(0x41e4980u,0);
M32(0x3d1aad4u,0)=eax;
M32(0x41e4980u,0)=0x3d1aad0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9800:;
eax=M32(0x41e4980u,0);
M32(0x3d1aae4u,0)=eax;
M32(0x41e4980u,0)=0x3d1aae0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9820:;
eax=M32(0x41e4980u,0);
M32(0x3d1aaf4u,0)=eax;
M32(0x41e4980u,0)=0x3d1aaf0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9840:;
eax=M32(0x41e4980u,0);
M32(0x3d1aafcu,0)=eax;
M32(0x41e4980u,0)=0x3d1aaf8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9860:;
eax=M32(0x41e4980u,0);
M32(0x3d1ab0cu,0)=eax;
M32(0x41e4980u,0)=0x3d1ab08u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9880:;
eax=M32(0x41e4980u,0);
M32(0x3d1ab1cu,0)=eax;
M32(0x41e4980u,0)=0x3d1ab18u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b98a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b98a0:;
eax=M32(0x41e4980u,0);
M32(0x3d1ab2cu,0)=eax;
M32(0x41e4980u,0)=0x3d1ab28u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b98c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b98c0:;
eax=M32(0x41e4980u,0);
M32(0x3d1ab3cu,0)=eax;
M32(0x41e4980u,0)=0x3d1ab38u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b98e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b98e0:;
eax=M32(0x41e4980u,0);
M32(0x3d1ab4cu,0)=eax;
M32(0x41e4980u,0)=0x3d1ab48u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9900:;
eax=M32(0x3cf5ca8u,0);
M32(0x4160d20u,0)=eax;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9910:;
eax=M32(0x3cf5cacu,0);
M32(0x4160d24u,0)=eax;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9920:;
eax=M32(0x3cf5cb0u,0);
M32(0x4160d28u,0)=eax;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9930:;
eax=M32(0x3cf5cb4u,0);
M32(0x4160d2cu,0)=eax;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9940:;
eax=M32(0x41e4980u,0);
M32(0x3d1ab7cu,0)=eax;
M32(0x41e4980u,0)=0x3d1ab78u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9960:;
eax=M32(0x41e4980u,0);
M32(0x3d1ab8cu,0)=eax;
M32(0x41e4980u,0)=0x3d1ab88u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9980:;
eax=M32(0x41e4980u,0);
M32(0x3d1ab94u,0)=eax;
M32(0x41e4980u,0)=0x3d1ab90u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b99a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b99a0:;
eax=M32(0x41e4980u,0);
M32(0x3d1ab9cu,0)=eax;
M32(0x41e4980u,0)=0x3d1ab98u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b99c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b99c0:;
eax=M32(0x41e4980u,0);
M32(0x3d1aba4u,0)=eax;
M32(0x41e4980u,0)=0x3d1aba0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b99e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b99e0:;
eax=M32(0x41e4980u,0);
M32(0x3d1abacu,0)=eax;
M32(0x41e4980u,0)=0x3d1aba8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9a00:;
eax=M32(0x41e4980u,0);
M32(0x3d1abb4u,0)=eax;
M32(0x41e4980u,0)=0x3d1abb0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9a20:;
eax=M32(0x41e4980u,0);
M32(0x3d1abbcu,0)=eax;
M32(0x41e4980u,0)=0x3d1abb8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9a40:;
eax=M32(0x41e4980u,0);
M32(0x3d1abc4u,0)=eax;
M32(0x41e4980u,0)=0x3d1abc0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9a60:;
eax=M32(0x41e4980u,0);
M32(0x3d1abccu,0)=eax;
M32(0x41e4980u,0)=0x3d1abc8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9a80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9a80:;
eax=M32(0x41e4980u,0);
M32(0x3d1abd4u,0)=eax;
M32(0x41e4980u,0)=0x3d1abd0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9aa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9aa0:;
eax=M32(0x41e4980u,0);
M32(0x3d1abf4u,0)=eax;
M32(0x41e4980u,0)=0x3d1abf0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9ac0:;
eax=M32(0x41e4980u,0);
M32(0x3d1ac04u,0)=eax;
M32(0x41e4980u,0)=0x3d1ac00u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9ae0:;
eax=M32(0x41e4980u,0);
M32(0x3d1ac0cu,0)=eax;
M32(0x41e4980u,0)=0x3d1ac08u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9b00:;
eax=M32(0x41e4980u,0);
M32(0x3d1ac14u,0)=eax;
M32(0x41e4980u,0)=0x3d1ac10u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9b20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9b20:;
eax=M32(0x41e4980u,0);
M32(0x3d1ac24u,0)=eax;
M32(0x41e4980u,0)=0x3d1ac20u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9b40:;
eax=M32(0x41e4980u,0);
M32(0x3d1ac34u,0)=eax;
M32(0x41e4980u,0)=0x3d1ac30u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9b60:;
eax=M32(0x41e4980u,0);
M32(0x3d1ac3cu,0)=eax;
M32(0x41e4980u,0)=0x3d1ac38u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9b80:;
eax=M32(0x41e4980u,0);
M32(0x3d1ac44u,0)=eax;
M32(0x41e4980u,0)=0x3d1ac40u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6b9ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
x0=v_q(M64(0x39448b4u,0));
eax=(eax&0xffffff00u)|(u8)(M8(0x39448bcu,0));
esp-=4;M32(esp,0)=0x28b2090u;
M64(0x3d1ac48u,0)=v_lo64(x0);
M8(0x3d1ac50u,0)=(u8)eax;
CP(0x6b9bdc)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6b9c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9c00:;
eax=M32(0x41e4980u,0);
M32(0x3d1ac64u,0)=eax;
M32(0x41e4980u,0)=0x3d1ac60u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9c20:;
eax=M32(0x41e4980u,0);
M32(0x3d1ac74u,0)=eax;
M32(0x41e4980u,0)=0x3d1ac70u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9c40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(esp,0);esp+=4;

edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9c60:;
g_esp=esp;eax=f_b93ac0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6b9c70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9c70:;
g_esp=esp;eax=f_b93ac0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6b9c80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9c80:;
g_esp=esp;eax=f_b93a70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6b9c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6b9c90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d4fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
eax=M16(0x295c1a8u,0);
M32(ebp-0xe8u,0)=0x0u;
M16(ebp-0xe8u,0)=(u16)eax;
eax=M8(0x295c1aau,0);
M32(ebp-0xecu,0)=0x1u;
M32(ebp-0xd4u,0)=0xfu;
M32(ebp-0xd8u,0)=0x3u;
M8(ebp-0xe6u,0)=(u8)eax;
M8(ebp-0xe5u,0)=0x0u;
eax=M16(0x295c1acu,0);
M32(ebp-0xccu,0)=0x0u;
M16(ebp-0xccu,0)=(u16)eax;
eax=M8(0x295c1aeu,0);
M32(ebp-0xd0u,0)=0x2u;
M32(ebp-0xb8u,0)=0xfu;
M32(ebp-0xbcu,0)=0x3u;
M8(ebp-0xcau,0)=(u8)eax;
M8(ebp-0xc9u,0)=0x0u;
M32(ebp-0xb4u,0)=0x4u;
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x4u;
M32(ebp-0xb0u,0)=0x32585641u;
M8(ebp-0xacu,0)=0x0u;
eax=M32(0x295c1b0u,0);
M32(ebp-0x94u,0)=eax;
eax=M16(0x295c1b4u,0);
M32(ebp-0x98u,0)=0x8u;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x6u;
M16(ebp-0x90u,0)=(u16)eax;
M8(ebp-0x8eu,0)=0x0u;
M32(ebp-0x7cu,0)=0x100u;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x78u,0)=0x4e4f454eu;
M8(ebp-0x74u,0)=0x0u;
eax=M32(0x295c1b8u,0);
M32(ebp-0x5cu,0)=eax;
eax=M8(0x295c1bcu,0);
M32(ebp-0x60u,0)=0x200u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x5u;
M8(ebp-0x58u,0)=(u8)eax;
M8(ebp-0x57u,0)=0x0u;
eax=M32(0x295c1c0u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x295c1c4u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x295c1c6u,0);
M32(ebp-0x44u,0)=0x400u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x295c1d0u,0);
x0=v_q(M64(0x295c1c8u,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x295c1d4u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M8(0x295c1d6u,0);
M32(ebp-0x28u,0)=0x800u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x4160d30u;
SG(ebx);CP(0x6b9e8d)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x6b9ea9)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x28b20d0u;
CP(0x6b9eb3)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6b9ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9ed0:;
eax=M32(0x41e4980u,0);
M32(0x3d1ac7cu,0)=eax;
M32(0x41e4980u,0)=0x3d1ac78u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9ee5(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9ee5:;
esp-=4;M32(esp,0)=0x2b;
eax=eax+0x8c1584f6u;
ebx=0x16d16767u;
SG(ebx);g_esp=esp;f_6b9ef0(ecx,edx);esp+=4;g_esp=esp;return eax;
}
u32 f_6b9ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(esp,0);esp+=4;

edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9f10:;
eax=M32(0x41e4980u,0);
M32(0x3d1ac8cu,0)=eax;
M32(0x41e4980u,0)=0x3d1ac88u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9f30:;
eax=M32(0x41e4980u,0);
M32(0x3d1ac9cu,0)=eax;
M32(0x41e4980u,0)=0x3d1ac98u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9f50:;
eax=M32(0x41e4980u,0);
M32(0x3d1ac94u,0)=eax;
M32(0x41e4980u,0)=0x3d1ac90u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9f70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6b9f70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
ecx=0x3d19004u;
esp-=4;M32(esp,0)=0x1bu;
esp-=4;M32(esp,0)=0x3944d9cu;
CP(0x6b9f8a)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x28b20e0u;
M32(0x3d1901cu,0)=0x3f159acu;
CP(0x6b9f9e)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6b9fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9fb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(esp,0);esp+=4;

edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6b9fd0:;
eax=M32(0x41e4980u,0);
M32(0x3d1acb4u,0)=eax;
M32(0x41e4980u,0)=0x3d1acb0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6b9ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6b9ff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d4fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
eax=M16(0x295c1a8u,0);
M32(ebp-0xe8u,0)=0x0u;
M16(ebp-0xe8u,0)=(u16)eax;
eax=M8(0x295c1aau,0);
M32(ebp-0xecu,0)=0x1u;
M32(ebp-0xd4u,0)=0xfu;
M32(ebp-0xd8u,0)=0x3u;
M8(ebp-0xe6u,0)=(u8)eax;
M8(ebp-0xe5u,0)=0x0u;
eax=M16(0x295c1acu,0);
M32(ebp-0xccu,0)=0x0u;
M16(ebp-0xccu,0)=(u16)eax;
eax=M8(0x295c1aeu,0);
M32(ebp-0xd0u,0)=0x2u;
M32(ebp-0xb8u,0)=0xfu;
M32(ebp-0xbcu,0)=0x3u;
M8(ebp-0xcau,0)=(u8)eax;
M8(ebp-0xc9u,0)=0x0u;
M32(ebp-0xb4u,0)=0x4u;
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x4u;
M32(ebp-0xb0u,0)=0x32585641u;
M8(ebp-0xacu,0)=0x0u;
eax=M32(0x295c1b0u,0);
M32(ebp-0x94u,0)=eax;
eax=M16(0x295c1b4u,0);
M32(ebp-0x98u,0)=0x8u;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x6u;
M16(ebp-0x90u,0)=(u16)eax;
M8(ebp-0x8eu,0)=0x0u;
M32(ebp-0x7cu,0)=0x100u;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x78u,0)=0x4e4f454eu;
M8(ebp-0x74u,0)=0x0u;
eax=M32(0x295c1b8u,0);
M32(ebp-0x5cu,0)=eax;
eax=M8(0x295c1bcu,0);
M32(ebp-0x60u,0)=0x200u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x5u;
M8(ebp-0x58u,0)=(u8)eax;
M8(ebp-0x57u,0)=0x0u;
eax=M32(0x295c1c0u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x295c1c4u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x295c1c6u,0);
M32(ebp-0x44u,0)=0x400u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x295c1d0u,0);
x0=v_q(M64(0x295c1c8u,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x295c1d4u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M8(0x295c1d6u,0);
M32(ebp-0x28u,0)=0x800u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x4160d3cu;
SG(ebx);CP(0x6ba1ed)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x6ba209)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x28b2120u;
CP(0x6ba213)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6ba230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6ba230:;
ecx=M32(0x3d17a50u,0);
M32(0x4160d48u,0)=ecx;
eax=(ecx+1);
M32(0x3d17a50u,0)=eax;
eax=(ecx+ecx*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(eax+0x41de918u,0)=0x39452e8u;
M32(eax+0x41de91cu,0)=0x0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6ba260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6ba260:;
eax=M32(0x41e4980u,0);
M32(0x3d1acc4u,0)=eax;
M32(0x41e4980u,0)=0x3d1acc0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6ba280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6ba280:;
eax=M32(0x41e4980u,0);
M32(0x3d1acd4u,0)=eax;
M32(0x41e4980u,0)=0x3d1acd0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6ba2a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6ba2a0:;
eax=M32(0x41e4980u,0);
M32(0x3d1ace4u,0)=eax;
M32(0x41e4980u,0)=0x3d1ace0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6ba2c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6ba2c0:;
eax=M32(0x41e4980u,0);
M32(0x3d1acecu,0)=eax;
M32(0x41e4980u,0)=0x3d1ace8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6ba2e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6ba2e0:;
eax=M32(0x41e4980u,0);
M32(0x3d1acf4u,0)=eax;
M32(0x41e4980u,0)=0x3d1acf0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6ba300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6ba300:;
eax=M32(0x41e4980u,0);
M32(0x3d1acfcu,0)=eax;
M32(0x41e4980u,0)=0x3d1acf8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6ba320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6ba320:;
eax=M32(0x41e4980u,0);
M32(0x3d1ad04u,0)=eax;
M32(0x41e4980u,0)=0x3d1ad00u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6ba340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6ba340:;
eax=M32(0x41e4980u,0);
M32(0x3d1ad0cu,0)=eax;
M32(0x41e4980u,0)=0x3d1ad08u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6ba360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6ba360:;
eax=M32(0x41e4980u,0);
M32(0x3d1ad14u,0)=eax;
M32(0x41e4980u,0)=0x3d1ad10u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6ba380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6ba380:;
eax=M32(0x41e4980u,0);
M32(0x3d1ad1cu,0)=eax;
M32(0x41e4980u,0)=0x3d1ad18u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6ba3a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6ba3a0:;
eax=M32(0x41e4980u,0);
M32(0x3d1ad2cu,0)=eax;
M32(0x41e4980u,0)=0x3d1ad28u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6ba3c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6ba3c0:;
eax=M32(0x41e4980u,0);
M32(0x3d1ad34u,0)=eax;
M32(0x41e4980u,0)=0x3d1ad30u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6ba3e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6ba3e0:;
eax=M32(0x41e4980u,0);
M32(0x3d1ad44u,0)=eax;
M32(0x41e4980u,0)=0x3d1ad40u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6ba400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6ba400:;
eax=M32(0x41e4980u,0);
M32(0x3d1ad4cu,0)=eax;
M32(0x41e4980u,0)=0x3d1ad48u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6ba420(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6ba420:;
eax=M32(0x41e4980u,0);
M32(0x3d1ad54u,0)=eax;
M32(0x41e4980u,0)=0x3d1ad50u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6ba440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6ba440:;
eax=M32(0x41e4980u,0);
M32(0x3d1ad5cu,0)=eax;
M32(0x41e4980u,0)=0x3d1ad58u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6ba460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6ba460:;
eax=M32(0x41e4980u,0);
M32(0x3d1ad64u,0)=eax;
M32(0x41e4980u,0)=0x3d1ad60u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6ba480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6ba480:;
eax=M32(0x41e4980u,0);
M32(0x3d1ad74u,0)=eax;
M32(0x41e4980u,0)=0x3d1ad70u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6ba4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6ba4a0:;
eax=M32(0x41e4980u,0);
M32(0x3d1ad7cu,0)=eax;
M32(0x41e4980u,0)=0x3d1ad78u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6ba4c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6ba4c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d4fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
eax=M16(0x295c1a8u,0);
M32(ebp-0xe8u,0)=0x0u;
M16(ebp-0xe8u,0)=(u16)eax;
eax=M8(0x295c1aau,0);
M32(ebp-0xecu,0)=0x1u;
M32(ebp-0xd4u,0)=0xfu;
M32(ebp-0xd8u,0)=0x3u;
M8(ebp-0xe6u,0)=(u8)eax;
M8(ebp-0xe5u,0)=0x0u;
eax=M16(0x295c1acu,0);
M32(ebp-0xccu,0)=0x0u;
M16(ebp-0xccu,0)=(u16)eax;
eax=M8(0x295c1aeu,0);
M32(ebp-0xd0u,0)=0x2u;
M32(ebp-0xb8u,0)=0xfu;
M32(ebp-0xbcu,0)=0x3u;
M8(ebp-0xcau,0)=(u8)eax;
M8(ebp-0xc9u,0)=0x0u;
M32(ebp-0xb4u,0)=0x4u;
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x4u;
M32(ebp-0xb0u,0)=0x32585641u;
M8(ebp-0xacu,0)=0x0u;
eax=M32(0x295c1b0u,0);
M32(ebp-0x94u,0)=eax;
eax=M16(0x295c1b4u,0);
M32(ebp-0x98u,0)=0x8u;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x6u;
M16(ebp-0x90u,0)=(u16)eax;
M8(ebp-0x8eu,0)=0x0u;
M32(ebp-0x7cu,0)=0x100u;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x78u,0)=0x4e4f454eu;
M8(ebp-0x74u,0)=0x0u;
eax=M32(0x295c1b8u,0);
M32(ebp-0x5cu,0)=eax;
eax=M8(0x295c1bcu,0);
M32(ebp-0x60u,0)=0x200u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x5u;
M8(ebp-0x58u,0)=(u8)eax;
M8(ebp-0x57u,0)=0x0u;
eax=M32(0x295c1c0u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x295c1c4u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x295c1c6u,0);
M32(ebp-0x44u,0)=0x400u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x295c1d0u,0);
x0=v_q(M64(0x295c1c8u,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x295c1d4u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M8(0x295c1d6u,0);
M32(ebp-0x28u,0)=0x800u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x4160d4cu;
SG(ebx);CP(0x6ba6bd)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x6ba6d9)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x28b2130u;
CP(0x6ba6e3)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6ba700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6ba700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d4fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
eax=M16(0x295c1a8u,0);
M32(ebp-0xe8u,0)=0x0u;
M16(ebp-0xe8u,0)=(u16)eax;
eax=M8(0x295c1aau,0);
M32(ebp-0xecu,0)=0x1u;
M32(ebp-0xd4u,0)=0xfu;
M32(ebp-0xd8u,0)=0x3u;
M8(ebp-0xe6u,0)=(u8)eax;
M8(ebp-0xe5u,0)=0x0u;
eax=M16(0x295c1acu,0);
M32(ebp-0xccu,0)=0x0u;
M16(ebp-0xccu,0)=(u16)eax;
eax=M8(0x295c1aeu,0);
M32(ebp-0xd0u,0)=0x2u;
M32(ebp-0xb8u,0)=0xfu;
M32(ebp-0xbcu,0)=0x3u;
M8(ebp-0xcau,0)=(u8)eax;
M8(ebp-0xc9u,0)=0x0u;
M32(ebp-0xb4u,0)=0x4u;
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x4u;
M32(ebp-0xb0u,0)=0x32585641u;
M8(ebp-0xacu,0)=0x0u;
eax=M32(0x295c1b0u,0);
M32(ebp-0x94u,0)=eax;
eax=M16(0x295c1b4u,0);
M32(ebp-0x98u,0)=0x8u;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x6u;
M16(ebp-0x90u,0)=(u16)eax;
M8(ebp-0x8eu,0)=0x0u;
M32(ebp-0x7cu,0)=0x100u;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x78u,0)=0x4e4f454eu;
M8(ebp-0x74u,0)=0x0u;
eax=M32(0x295c1b8u,0);
M32(ebp-0x5cu,0)=eax;
eax=M8(0x295c1bcu,0);
M32(ebp-0x60u,0)=0x200u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x5u;
M8(ebp-0x58u,0)=(u8)eax;
M8(ebp-0x57u,0)=0x0u;
eax=M32(0x295c1c0u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x295c1c4u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x295c1c6u,0);
M32(ebp-0x44u,0)=0x400u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x295c1d0u,0);
x0=v_q(M64(0x295c1c8u,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x295c1d4u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M8(0x295c1d6u,0);
M32(ebp-0x28u,0)=0x800u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x4160d58u;
SG(ebx);CP(0x6ba8fd)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x6ba919)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x28b2140u;
CP(0x6ba923)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6ba940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6ba940:;
eax=M32(0x41e4980u,0);
M32(0x3d1ad9cu,0)=eax;
M32(0x41e4980u,0)=0x3d1ad98u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6ba960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6ba960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d4fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
eax=M16(0x295c1a8u,0);
M32(ebp-0xe8u,0)=0x0u;
M16(ebp-0xe8u,0)=(u16)eax;
eax=M8(0x295c1aau,0);
M32(ebp-0xecu,0)=0x1u;
M32(ebp-0xd4u,0)=0xfu;
M32(ebp-0xd8u,0)=0x3u;
M8(ebp-0xe6u,0)=(u8)eax;
M8(ebp-0xe5u,0)=0x0u;
eax=M16(0x295c1acu,0);
M32(ebp-0xccu,0)=0x0u;
M16(ebp-0xccu,0)=(u16)eax;
eax=M8(0x295c1aeu,0);
M32(ebp-0xd0u,0)=0x2u;
M32(ebp-0xb8u,0)=0xfu;
M32(ebp-0xbcu,0)=0x3u;
M8(ebp-0xcau,0)=(u8)eax;
M8(ebp-0xc9u,0)=0x0u;
M32(ebp-0xb4u,0)=0x4u;
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x4u;
M32(ebp-0xb0u,0)=0x32585641u;
M8(ebp-0xacu,0)=0x0u;
eax=M32(0x295c1b0u,0);
M32(ebp-0x94u,0)=eax;
eax=M16(0x295c1b4u,0);
M32(ebp-0x98u,0)=0x8u;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x6u;
M16(ebp-0x90u,0)=(u16)eax;
M8(ebp-0x8eu,0)=0x0u;
M32(ebp-0x7cu,0)=0x100u;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x78u,0)=0x4e4f454eu;
M8(ebp-0x74u,0)=0x0u;
eax=M32(0x295c1b8u,0);
M32(ebp-0x5cu,0)=eax;
eax=M8(0x295c1bcu,0);
M32(ebp-0x60u,0)=0x200u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x5u;
M8(ebp-0x58u,0)=(u8)eax;
M8(ebp-0x57u,0)=0x0u;
eax=M32(0x295c1c0u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x295c1c4u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x295c1c6u,0);
M32(ebp-0x44u,0)=0x400u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x295c1d0u,0);
x0=v_q(M64(0x295c1c8u,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x295c1d4u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M8(0x295c1d6u,0);
M32(ebp-0x28u,0)=0x800u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x4160d64u;
SG(ebx);CP(0x6bab5d)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x6bab79)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x28b2150u;
CP(0x6bab83)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6baba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6baba0:;
ecx=M32(0x3d17a50u,0);
M32(0x4160d70u,0)=ecx;
eax=(ecx+1);
M32(0x3d17a50u,0)=eax;
eax=(ecx+ecx*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(eax+0x41de918u,0)=0x394563cu;
M32(eax+0x41de91cu,0)=0x14u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6babd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6babd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d4fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
eax=M16(0x295c1a8u,0);
M32(ebp-0xe8u,0)=0x0u;
M16(ebp-0xe8u,0)=(u16)eax;
eax=M8(0x295c1aau,0);
M32(ebp-0xecu,0)=0x1u;
M32(ebp-0xd4u,0)=0xfu;
M32(ebp-0xd8u,0)=0x3u;
M8(ebp-0xe6u,0)=(u8)eax;
M8(ebp-0xe5u,0)=0x0u;
eax=M16(0x295c1acu,0);
M32(ebp-0xccu,0)=0x0u;
M16(ebp-0xccu,0)=(u16)eax;
eax=M8(0x295c1aeu,0);
M32(ebp-0xd0u,0)=0x2u;
M32(ebp-0xb8u,0)=0xfu;
M32(ebp-0xbcu,0)=0x3u;
M8(ebp-0xcau,0)=(u8)eax;
M8(ebp-0xc9u,0)=0x0u;
M32(ebp-0xb4u,0)=0x4u;
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x4u;
M32(ebp-0xb0u,0)=0x32585641u;
M8(ebp-0xacu,0)=0x0u;
eax=M32(0x295c1b0u,0);
M32(ebp-0x94u,0)=eax;
eax=M16(0x295c1b4u,0);
M32(ebp-0x98u,0)=0x8u;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x6u;
M16(ebp-0x90u,0)=(u16)eax;
M8(ebp-0x8eu,0)=0x0u;
M32(ebp-0x7cu,0)=0x100u;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x78u,0)=0x4e4f454eu;
M8(ebp-0x74u,0)=0x0u;
eax=M32(0x295c1b8u,0);
M32(ebp-0x5cu,0)=eax;
eax=M8(0x295c1bcu,0);
M32(ebp-0x60u,0)=0x200u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x5u;
M8(ebp-0x58u,0)=(u8)eax;
M8(ebp-0x57u,0)=0x0u;
eax=M32(0x295c1c0u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x295c1c4u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x295c1c6u,0);
M32(ebp-0x44u,0)=0x400u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x295c1d0u,0);
x0=v_q(M64(0x295c1c8u,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x295c1d4u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M8(0x295c1d6u,0);
M32(ebp-0x28u,0)=0x800u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x4160d74u;
SG(ebx);CP(0x6badcd)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x6bade9)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x28b2160u;
CP(0x6badf3)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bae10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bae10:;
ecx=M32(0x3d17a50u,0);
M32(0x4160d80u,0)=ecx;
eax=(ecx+1);
M32(0x3d17a50u,0)=eax;
eax=(ecx+ecx*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(eax+0x41de918u,0)=0x394598cu;
M32(eax+0x41de91cu,0)=0x0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bae40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bae40:;
eax=M32(0x41e4980u,0);
M32(0x3d1ada4u,0)=eax;
M32(0x41e4980u,0)=0x3d1ada0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bae60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bae60:;
eax=M32(0x41e4980u,0);
M32(0x3d1adacu,0)=eax;
M32(0x41e4980u,0)=0x3d1ada8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bae80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bae80:;
eax=M32(0x41e4980u,0);
M32(0x3d1adb4u,0)=eax;
M32(0x41e4980u,0)=0x3d1adb0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6baea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6baea0:;
eax=M32(0x41e4980u,0);
M32(0x3d1adc4u,0)=eax;
M32(0x41e4980u,0)=0x3d1adc0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6baed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6baed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d4fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
eax=M16(0x295c1a8u,0);
M32(ebp-0xe8u,0)=0x0u;
M16(ebp-0xe8u,0)=(u16)eax;
eax=M8(0x295c1aau,0);
M32(ebp-0xecu,0)=0x1u;
M32(ebp-0xd4u,0)=0xfu;
M32(ebp-0xd8u,0)=0x3u;
M8(ebp-0xe6u,0)=(u8)eax;
M8(ebp-0xe5u,0)=0x0u;
eax=M16(0x295c1acu,0);
M32(ebp-0xccu,0)=0x0u;
M16(ebp-0xccu,0)=(u16)eax;
eax=M8(0x295c1aeu,0);
M32(ebp-0xd0u,0)=0x2u;
M32(ebp-0xb8u,0)=0xfu;
M32(ebp-0xbcu,0)=0x3u;
M8(ebp-0xcau,0)=(u8)eax;
M8(ebp-0xc9u,0)=0x0u;
M32(ebp-0xb4u,0)=0x4u;
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x4u;
M32(ebp-0xb0u,0)=0x32585641u;
M8(ebp-0xacu,0)=0x0u;
eax=M32(0x295c1b0u,0);
M32(ebp-0x94u,0)=eax;
eax=M16(0x295c1b4u,0);
M32(ebp-0x98u,0)=0x8u;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x6u;
M16(ebp-0x90u,0)=(u16)eax;
M8(ebp-0x8eu,0)=0x0u;
M32(ebp-0x7cu,0)=0x100u;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x78u,0)=0x4e4f454eu;
M8(ebp-0x74u,0)=0x0u;
eax=M32(0x295c1b8u,0);
M32(ebp-0x5cu,0)=eax;
eax=M8(0x295c1bcu,0);
M32(ebp-0x60u,0)=0x200u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x5u;
M8(ebp-0x58u,0)=(u8)eax;
M8(ebp-0x57u,0)=0x0u;
eax=M32(0x295c1c0u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x295c1c4u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x295c1c6u,0);
M32(ebp-0x44u,0)=0x400u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x295c1d0u,0);
x0=v_q(M64(0x295c1c8u,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x295c1d4u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M8(0x295c1d6u,0);
M32(ebp-0x28u,0)=0x800u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x4160d84u;
SG(ebx);CP(0x6bb0cd)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x6bb0e9)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x28b2170u;
CP(0x6bb0f3)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bb110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bb110:;
eax=M32(0x41e4980u,0);
M32(0x3d1add4u,0)=eax;
M32(0x41e4980u,0)=0x3d1add0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bb130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bb130:;
eax=M32(0x41e4980u,0);
M32(0x3d1addcu,0)=eax;
M32(0x41e4980u,0)=0x3d1add8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bb150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bb150:;
esp-=4;M32(esp,0)=0x28b2180u;
CP(0x6bb15a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bb160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bb160:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x4160d90u;
SG(ebx);SG(edi);CP(0x6bb16c)g_esp=esp;eax=f_26883a3(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x28b2200u;
CP(0x6bb176)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bb180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L6bb180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2805509u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=0x18u;
SG(ebx);CP(0x6bb1a2)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6bb249;}
L6bb1ad:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(0x41e547cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
M32(0x41e5484u,0)=0x0u;
M32(0x41e5488u,0)=0x0u;
M32(0x41e548cu,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x40u;
M32(0x41e5490u,0)=0x7u;
M32(0x41e5494u,0)=0x8u;
M32(0x41e5478u,0)=0x3f800000u;
M32(ebp-0x10u,0)=eax;
SG(ebx);CP(0x6bb208)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6bb25f;}
L6bb20f:;
ecx=(ebp-0x10u);
M32(0x41e5484u,0)=eax;
edx=(eax+64);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
M32(0x41e5488u,0)=edx;
M32(0x41e548cu,0)=edx;
CP(0x6bb22e)g_esp=esp;eax=f_702020(ecx,edx);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=0x28b2210u;
CP(0x6bb238)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6bb249:;
ecx=(ebp-0x1cu);
CP(0x6bb251)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x6bb25f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L6bb25f:;
ecx=(ebp-0x28u);
CP(0x6bb267)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x6bb275)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6bb275);
}
u32 f_6bb280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bb280:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x4160dc0u;
SG(ebx);SG(edi);CP(0x6bb28c)g_esp=esp;eax=f_26883a3(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x28b2270u;
CP(0x6bb296)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bb2a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6bb2a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d4fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
eax=M16(0x295c1a8u,0);
M32(ebp-0xe8u,0)=0x0u;
M16(ebp-0xe8u,0)=(u16)eax;
eax=M8(0x295c1aau,0);
M32(ebp-0xecu,0)=0x1u;
M32(ebp-0xd4u,0)=0xfu;
M32(ebp-0xd8u,0)=0x3u;
M8(ebp-0xe6u,0)=(u8)eax;
M8(ebp-0xe5u,0)=0x0u;
eax=M16(0x295c1acu,0);
M32(ebp-0xccu,0)=0x0u;
M16(ebp-0xccu,0)=(u16)eax;
eax=M8(0x295c1aeu,0);
M32(ebp-0xd0u,0)=0x2u;
M32(ebp-0xb8u,0)=0xfu;
M32(ebp-0xbcu,0)=0x3u;
M8(ebp-0xcau,0)=(u8)eax;
M8(ebp-0xc9u,0)=0x0u;
M32(ebp-0xb4u,0)=0x4u;
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x4u;
M32(ebp-0xb0u,0)=0x32585641u;
M8(ebp-0xacu,0)=0x0u;
eax=M32(0x295c1b0u,0);
M32(ebp-0x94u,0)=eax;
eax=M16(0x295c1b4u,0);
M32(ebp-0x98u,0)=0x8u;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x6u;
M16(ebp-0x90u,0)=(u16)eax;
M8(ebp-0x8eu,0)=0x0u;
M32(ebp-0x7cu,0)=0x100u;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x78u,0)=0x4e4f454eu;
M8(ebp-0x74u,0)=0x0u;
eax=M32(0x295c1b8u,0);
M32(ebp-0x5cu,0)=eax;
eax=M8(0x295c1bcu,0);
M32(ebp-0x60u,0)=0x200u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x5u;
M8(ebp-0x58u,0)=(u8)eax;
M8(ebp-0x57u,0)=0x0u;
eax=M32(0x295c1c0u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x295c1c4u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x295c1c6u,0);
M32(ebp-0x44u,0)=0x400u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x295c1d0u,0);
x0=v_q(M64(0x295c1c8u,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x295c1d4u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M8(0x295c1d6u,0);
M32(ebp-0x28u,0)=0x800u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x4160df0u;
SG(ebx);CP(0x6bb49d)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x6bb4b9)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x28b2280u;
CP(0x6bb4c3)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bb4e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6bb4e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d4fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
eax=M16(0x295c1a8u,0);
M32(ebp-0xe8u,0)=0x0u;
M16(ebp-0xe8u,0)=(u16)eax;
eax=M8(0x295c1aau,0);
M32(ebp-0xecu,0)=0x1u;
M32(ebp-0xd4u,0)=0xfu;
M32(ebp-0xd8u,0)=0x3u;
M8(ebp-0xe6u,0)=(u8)eax;
M8(ebp-0xe5u,0)=0x0u;
eax=M16(0x295c1acu,0);
M32(ebp-0xccu,0)=0x0u;
M16(ebp-0xccu,0)=(u16)eax;
eax=M8(0x295c1aeu,0);
M32(ebp-0xd0u,0)=0x2u;
M32(ebp-0xb8u,0)=0xfu;
M32(ebp-0xbcu,0)=0x3u;
M8(ebp-0xcau,0)=(u8)eax;
M8(ebp-0xc9u,0)=0x0u;
M32(ebp-0xb4u,0)=0x4u;
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x4u;
M32(ebp-0xb0u,0)=0x32585641u;
M8(ebp-0xacu,0)=0x0u;
eax=M32(0x295c1b0u,0);
M32(ebp-0x94u,0)=eax;
eax=M16(0x295c1b4u,0);
M32(ebp-0x98u,0)=0x8u;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x6u;
M16(ebp-0x90u,0)=(u16)eax;
M8(ebp-0x8eu,0)=0x0u;
M32(ebp-0x7cu,0)=0x100u;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x78u,0)=0x4e4f454eu;
M8(ebp-0x74u,0)=0x0u;
eax=M32(0x295c1b8u,0);
M32(ebp-0x5cu,0)=eax;
eax=M8(0x295c1bcu,0);
M32(ebp-0x60u,0)=0x200u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x5u;
M8(ebp-0x58u,0)=(u8)eax;
M8(ebp-0x57u,0)=0x0u;
eax=M32(0x295c1c0u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x295c1c4u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x295c1c6u,0);
M32(ebp-0x44u,0)=0x400u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x295c1d0u,0);
x0=v_q(M64(0x295c1c8u,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x295c1d4u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M8(0x295c1d6u,0);
M32(ebp-0x28u,0)=0x800u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x4160dfcu;
SG(ebx);CP(0x6bb6dd)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x6bb6f9)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x28b2290u;
CP(0x6bb703)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bb720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bb720:;
eax=M32(0x41e4980u,0);
M32(0x3d1adecu,0)=eax;
M32(0x41e4980u,0)=0x3d1ade8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bb740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6bb740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d4fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
eax=M16(0x295c1a8u,0);
M32(ebp-0xe8u,0)=0x0u;
M16(ebp-0xe8u,0)=(u16)eax;
eax=M8(0x295c1aau,0);
M32(ebp-0xecu,0)=0x1u;
M32(ebp-0xd4u,0)=0xfu;
M32(ebp-0xd8u,0)=0x3u;
M8(ebp-0xe6u,0)=(u8)eax;
M8(ebp-0xe5u,0)=0x0u;
eax=M16(0x295c1acu,0);
M32(ebp-0xccu,0)=0x0u;
M16(ebp-0xccu,0)=(u16)eax;
eax=M8(0x295c1aeu,0);
M32(ebp-0xd0u,0)=0x2u;
M32(ebp-0xb8u,0)=0xfu;
M32(ebp-0xbcu,0)=0x3u;
M8(ebp-0xcau,0)=(u8)eax;
M8(ebp-0xc9u,0)=0x0u;
M32(ebp-0xb4u,0)=0x4u;
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x4u;
M32(ebp-0xb0u,0)=0x32585641u;
M8(ebp-0xacu,0)=0x0u;
eax=M32(0x295c1b0u,0);
M32(ebp-0x94u,0)=eax;
eax=M16(0x295c1b4u,0);
M32(ebp-0x98u,0)=0x8u;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x6u;
M16(ebp-0x90u,0)=(u16)eax;
M8(ebp-0x8eu,0)=0x0u;
M32(ebp-0x7cu,0)=0x100u;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x78u,0)=0x4e4f454eu;
M8(ebp-0x74u,0)=0x0u;
eax=M32(0x295c1b8u,0);
M32(ebp-0x5cu,0)=eax;
eax=M8(0x295c1bcu,0);
M32(ebp-0x60u,0)=0x200u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x5u;
M8(ebp-0x58u,0)=(u8)eax;
M8(ebp-0x57u,0)=0x0u;
eax=M32(0x295c1c0u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x295c1c4u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x295c1c6u,0);
M32(ebp-0x44u,0)=0x400u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x295c1d0u,0);
x0=v_q(M64(0x295c1c8u,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x295c1d4u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M8(0x295c1d6u,0);
M32(ebp-0x28u,0)=0x800u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x4160e08u;
SG(ebx);CP(0x6bb93d)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x6bb959)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x28b22a0u;
CP(0x6bb963)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bb980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6bb980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d4fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
eax=M16(0x295c1a8u,0);
M32(ebp-0xe8u,0)=0x0u;
M16(ebp-0xe8u,0)=(u16)eax;
eax=M8(0x295c1aau,0);
M32(ebp-0xecu,0)=0x1u;
M32(ebp-0xd4u,0)=0xfu;
M32(ebp-0xd8u,0)=0x3u;
M8(ebp-0xe6u,0)=(u8)eax;
M8(ebp-0xe5u,0)=0x0u;
eax=M16(0x295c1acu,0);
M32(ebp-0xccu,0)=0x0u;
M16(ebp-0xccu,0)=(u16)eax;
eax=M8(0x295c1aeu,0);
M32(ebp-0xd0u,0)=0x2u;
M32(ebp-0xb8u,0)=0xfu;
M32(ebp-0xbcu,0)=0x3u;
M8(ebp-0xcau,0)=(u8)eax;
M8(ebp-0xc9u,0)=0x0u;
M32(ebp-0xb4u,0)=0x4u;
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x4u;
M32(ebp-0xb0u,0)=0x32585641u;
M8(ebp-0xacu,0)=0x0u;
eax=M32(0x295c1b0u,0);
M32(ebp-0x94u,0)=eax;
eax=M16(0x295c1b4u,0);
M32(ebp-0x98u,0)=0x8u;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x6u;
M16(ebp-0x90u,0)=(u16)eax;
M8(ebp-0x8eu,0)=0x0u;
M32(ebp-0x7cu,0)=0x100u;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x78u,0)=0x4e4f454eu;
M8(ebp-0x74u,0)=0x0u;
eax=M32(0x295c1b8u,0);
M32(ebp-0x5cu,0)=eax;
eax=M8(0x295c1bcu,0);
M32(ebp-0x60u,0)=0x200u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x5u;
M8(ebp-0x58u,0)=(u8)eax;
M8(ebp-0x57u,0)=0x0u;
eax=M32(0x295c1c0u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x295c1c4u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x295c1c6u,0);
M32(ebp-0x44u,0)=0x400u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x295c1d0u,0);
x0=v_q(M64(0x295c1c8u,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x295c1d4u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M8(0x295c1d6u,0);
M32(ebp-0x28u,0)=0x800u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x4160e14u;
SG(ebx);CP(0x6bbb7d)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x6bbb99)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x28b22b0u;
CP(0x6bbba3)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bbbc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6bbbc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d4fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
eax=M16(0x295c1a8u,0);
M32(ebp-0xe8u,0)=0x0u;
M16(ebp-0xe8u,0)=(u16)eax;
eax=M8(0x295c1aau,0);
M32(ebp-0xecu,0)=0x1u;
M32(ebp-0xd4u,0)=0xfu;
M32(ebp-0xd8u,0)=0x3u;
M8(ebp-0xe6u,0)=(u8)eax;
M8(ebp-0xe5u,0)=0x0u;
eax=M16(0x295c1acu,0);
M32(ebp-0xccu,0)=0x0u;
M16(ebp-0xccu,0)=(u16)eax;
eax=M8(0x295c1aeu,0);
M32(ebp-0xd0u,0)=0x2u;
M32(ebp-0xb8u,0)=0xfu;
M32(ebp-0xbcu,0)=0x3u;
M8(ebp-0xcau,0)=(u8)eax;
M8(ebp-0xc9u,0)=0x0u;
M32(ebp-0xb4u,0)=0x4u;
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x4u;
M32(ebp-0xb0u,0)=0x32585641u;
M8(ebp-0xacu,0)=0x0u;
eax=M32(0x295c1b0u,0);
M32(ebp-0x94u,0)=eax;
eax=M16(0x295c1b4u,0);
M32(ebp-0x98u,0)=0x8u;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x6u;
M16(ebp-0x90u,0)=(u16)eax;
M8(ebp-0x8eu,0)=0x0u;
M32(ebp-0x7cu,0)=0x100u;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x78u,0)=0x4e4f454eu;
M8(ebp-0x74u,0)=0x0u;
eax=M32(0x295c1b8u,0);
M32(ebp-0x5cu,0)=eax;
eax=M8(0x295c1bcu,0);
M32(ebp-0x60u,0)=0x200u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x5u;
M8(ebp-0x58u,0)=(u8)eax;
M8(ebp-0x57u,0)=0x0u;
eax=M32(0x295c1c0u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x295c1c4u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x295c1c6u,0);
M32(ebp-0x44u,0)=0x400u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x295c1d0u,0);
x0=v_q(M64(0x295c1c8u,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x295c1d4u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M8(0x295c1d6u,0);
M32(ebp-0x28u,0)=0x800u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x4160e20u;
SG(ebx);CP(0x6bbdbd)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x6bbdd9)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x28b22c0u;
CP(0x6bbde3)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bbe10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6bbe10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d4fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
eax=M16(0x295c1a8u,0);
M32(ebp-0xe8u,0)=0x0u;
M16(ebp-0xe8u,0)=(u16)eax;
eax=M8(0x295c1aau,0);
M32(ebp-0xecu,0)=0x1u;
M32(ebp-0xd4u,0)=0xfu;
M32(ebp-0xd8u,0)=0x3u;
M8(ebp-0xe6u,0)=(u8)eax;
M8(ebp-0xe5u,0)=0x0u;
eax=M16(0x295c1acu,0);
M32(ebp-0xccu,0)=0x0u;
M16(ebp-0xccu,0)=(u16)eax;
eax=M8(0x295c1aeu,0);
M32(ebp-0xd0u,0)=0x2u;
M32(ebp-0xb8u,0)=0xfu;
M32(ebp-0xbcu,0)=0x3u;
M8(ebp-0xcau,0)=(u8)eax;
M8(ebp-0xc9u,0)=0x0u;
M32(ebp-0xb4u,0)=0x4u;
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x4u;
M32(ebp-0xb0u,0)=0x32585641u;
M8(ebp-0xacu,0)=0x0u;
eax=M32(0x295c1b0u,0);
M32(ebp-0x94u,0)=eax;
eax=M16(0x295c1b4u,0);
M32(ebp-0x98u,0)=0x8u;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x6u;
M16(ebp-0x90u,0)=(u16)eax;
M8(ebp-0x8eu,0)=0x0u;
M32(ebp-0x7cu,0)=0x100u;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x78u,0)=0x4e4f454eu;
M8(ebp-0x74u,0)=0x0u;
eax=M32(0x295c1b8u,0);
M32(ebp-0x5cu,0)=eax;
eax=M8(0x295c1bcu,0);
M32(ebp-0x60u,0)=0x200u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x5u;
M8(ebp-0x58u,0)=(u8)eax;
M8(ebp-0x57u,0)=0x0u;
eax=M32(0x295c1c0u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x295c1c4u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x295c1c6u,0);
M32(ebp-0x44u,0)=0x400u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x295c1d0u,0);
x0=v_q(M64(0x295c1c8u,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x295c1d4u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M8(0x295c1d6u,0);
M32(ebp-0x28u,0)=0x800u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x4160e2cu;
SG(ebx);CP(0x6bc00d)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x6bc029)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x28b22d0u;
CP(0x6bc033)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bc050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bc050:;
eax=M32(0x41e4980u,0);
M32(0x3d1adfcu,0)=eax;
M32(0x41e4980u,0)=0x3d1adf8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bc070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bc070:;
eax=M32(0x41e4980u,0);
M32(0x3d1ae04u,0)=eax;
M32(0x41e4980u,0)=0x3d1ae00u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bc090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bc090:;
eax=M32(0x41e4980u,0);
M32(0x3d1ae0cu,0)=eax;
M32(0x41e4980u,0)=0x3d1ae08u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bc0b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bc0b0:;
eax=M32(0x41e4980u,0);
M32(0x3d1ae14u,0)=eax;
M32(0x41e4980u,0)=0x3d1ae10u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bc0d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bc0d0:;
eax=M32(0x41e4980u,0);
M32(0x3d1ae1cu,0)=eax;
M32(0x41e4980u,0)=0x3d1ae18u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bc0f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bc0f0:;
eax=M32(0x41e4980u,0);
M32(0x3d1ae24u,0)=eax;
M32(0x41e4980u,0)=0x3d1ae20u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bc110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bc110:;
eax=M32(0x41e4980u,0);
M32(0x3d1ae34u,0)=eax;
M32(0x41e4980u,0)=0x3d1ae30u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bc130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bc130:;
eax=M32(0x41e4980u,0);
M32(0x3d1ae3cu,0)=eax;
M32(0x41e4980u,0)=0x3d1ae38u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bc150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bc150:;
eax=M32(0x41e4980u,0);
M32(0x3d1ae44u,0)=eax;
M32(0x41e4980u,0)=0x3d1ae40u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bc170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bc170:;
eax=M32(0x41e4980u,0);
M32(0x3d1ae4cu,0)=eax;
M32(0x41e4980u,0)=0x3d1ae48u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bc190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bc190:;
eax=M32(0x41e4980u,0);
M32(0x3d1ae54u,0)=eax;
M32(0x41e4980u,0)=0x3d1ae50u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bc1b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bc1b0:;
eax=M32(0x41e4980u,0);
M32(0x3d1ae5cu,0)=eax;
M32(0x41e4980u,0)=0x3d1ae58u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bc1d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bc1d0:;
eax=M32(0x41e4980u,0);
M32(0x3d1ae6cu,0)=eax;
M32(0x41e4980u,0)=0x3d1ae68u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bc1f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bc1f0:;
g_esp=esp;eax=f_b93ac0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6bc200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bc200:;
g_esp=esp;eax=f_b93ac0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6bc210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bc210:;
g_esp=esp;eax=f_b93a70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6bc220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bc220:;
g_esp=esp;eax=f_b93ac0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6bc230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bc230:;
g_esp=esp;eax=f_b93ac0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6bc240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bc240:;
g_esp=esp;eax=f_b93a70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6bc250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L6bc250:;
eax=0;
L6bc252:;
ecx=(eax+1);
M32(eax*4+0x41e5498u,0)=ecx;
eax=ecx;
{u32 a=eax,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L6bc252;}
L6bc263:;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bc270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6bc270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d4fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
eax=M16(0x295c1a8u,0);
M32(ebp-0xe8u,0)=0x0u;
M16(ebp-0xe8u,0)=(u16)eax;
eax=M8(0x295c1aau,0);
M32(ebp-0xecu,0)=0x1u;
M32(ebp-0xd4u,0)=0xfu;
M32(ebp-0xd8u,0)=0x3u;
M8(ebp-0xe6u,0)=(u8)eax;
M8(ebp-0xe5u,0)=0x0u;
eax=M16(0x295c1acu,0);
M32(ebp-0xccu,0)=0x0u;
M16(ebp-0xccu,0)=(u16)eax;
eax=M8(0x295c1aeu,0);
M32(ebp-0xd0u,0)=0x2u;
M32(ebp-0xb8u,0)=0xfu;
M32(ebp-0xbcu,0)=0x3u;
M8(ebp-0xcau,0)=(u8)eax;
M8(ebp-0xc9u,0)=0x0u;
M32(ebp-0xb4u,0)=0x4u;
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x4u;
M32(ebp-0xb0u,0)=0x32585641u;
M8(ebp-0xacu,0)=0x0u;
eax=M32(0x295c1b0u,0);
M32(ebp-0x94u,0)=eax;
eax=M16(0x295c1b4u,0);
M32(ebp-0x98u,0)=0x8u;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x6u;
M16(ebp-0x90u,0)=(u16)eax;
M8(ebp-0x8eu,0)=0x0u;
M32(ebp-0x7cu,0)=0x100u;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x78u,0)=0x4e4f454eu;
M8(ebp-0x74u,0)=0x0u;
eax=M32(0x295c1b8u,0);
M32(ebp-0x5cu,0)=eax;
eax=M8(0x295c1bcu,0);
M32(ebp-0x60u,0)=0x200u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x5u;
M8(ebp-0x58u,0)=(u8)eax;
M8(ebp-0x57u,0)=0x0u;
eax=M32(0x295c1c0u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x295c1c4u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x295c1c6u,0);
M32(ebp-0x44u,0)=0x400u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x295c1d0u,0);
x0=v_q(M64(0x295c1c8u,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x295c1d4u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M8(0x295c1d6u,0);
M32(ebp-0x28u,0)=0x800u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x4160e38u;
SG(ebx);CP(0x6bc46d)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x6bc489)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x28b22e0u;
CP(0x6bc493)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bc4b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bc4b0:;
eax=M32(0x41e4980u,0);
M32(0x3d1ae7cu,0)=eax;
M32(0x41e4980u,0)=0x3d1ae78u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bc4d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6bc4d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d4fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
eax=M16(0x295c1a8u,0);
M32(ebp-0xe8u,0)=0x0u;
M16(ebp-0xe8u,0)=(u16)eax;
eax=M8(0x295c1aau,0);
M32(ebp-0xecu,0)=0x1u;
M32(ebp-0xd4u,0)=0xfu;
M32(ebp-0xd8u,0)=0x3u;
M8(ebp-0xe6u,0)=(u8)eax;
M8(ebp-0xe5u,0)=0x0u;
eax=M16(0x295c1acu,0);
M32(ebp-0xccu,0)=0x0u;
M16(ebp-0xccu,0)=(u16)eax;
eax=M8(0x295c1aeu,0);
M32(ebp-0xd0u,0)=0x2u;
M32(ebp-0xb8u,0)=0xfu;
M32(ebp-0xbcu,0)=0x3u;
M8(ebp-0xcau,0)=(u8)eax;
M8(ebp-0xc9u,0)=0x0u;
M32(ebp-0xb4u,0)=0x4u;
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x4u;
M32(ebp-0xb0u,0)=0x32585641u;
M8(ebp-0xacu,0)=0x0u;
eax=M32(0x295c1b0u,0);
M32(ebp-0x94u,0)=eax;
eax=M16(0x295c1b4u,0);
M32(ebp-0x98u,0)=0x8u;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x6u;
M16(ebp-0x90u,0)=(u16)eax;
M8(ebp-0x8eu,0)=0x0u;
M32(ebp-0x7cu,0)=0x100u;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x78u,0)=0x4e4f454eu;
M8(ebp-0x74u,0)=0x0u;
eax=M32(0x295c1b8u,0);
M32(ebp-0x5cu,0)=eax;
eax=M8(0x295c1bcu,0);
M32(ebp-0x60u,0)=0x200u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x5u;
M8(ebp-0x58u,0)=(u8)eax;
M8(ebp-0x57u,0)=0x0u;
eax=M32(0x295c1c0u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x295c1c4u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x295c1c6u,0);
M32(ebp-0x44u,0)=0x400u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x295c1d0u,0);
x0=v_q(M64(0x295c1c8u,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x295c1d4u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M8(0x295c1d6u,0);
M32(ebp-0x28u,0)=0x800u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x4160e44u;
SG(ebx);CP(0x6bc6cd)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x6bc6e9)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x28b22f0u;
CP(0x6bc6f3)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bc710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bc710:;
eax=M32(0x41e4980u,0);
M32(0x3d1ae8cu,0)=eax;
M32(0x41e4980u,0)=0x3d1ae88u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bc730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6bc730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d4fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
eax=M16(0x295c1a8u,0);
M32(ebp-0xe8u,0)=0x0u;
M16(ebp-0xe8u,0)=(u16)eax;
eax=M8(0x295c1aau,0);
M32(ebp-0xecu,0)=0x1u;
M32(ebp-0xd4u,0)=0xfu;
M32(ebp-0xd8u,0)=0x3u;
M8(ebp-0xe6u,0)=(u8)eax;
M8(ebp-0xe5u,0)=0x0u;
eax=M16(0x295c1acu,0);
M32(ebp-0xccu,0)=0x0u;
M16(ebp-0xccu,0)=(u16)eax;
eax=M8(0x295c1aeu,0);
M32(ebp-0xd0u,0)=0x2u;
M32(ebp-0xb8u,0)=0xfu;
M32(ebp-0xbcu,0)=0x3u;
M8(ebp-0xcau,0)=(u8)eax;
M8(ebp-0xc9u,0)=0x0u;
M32(ebp-0xb4u,0)=0x4u;
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x4u;
M32(ebp-0xb0u,0)=0x32585641u;
M8(ebp-0xacu,0)=0x0u;
eax=M32(0x295c1b0u,0);
M32(ebp-0x94u,0)=eax;
eax=M16(0x295c1b4u,0);
M32(ebp-0x98u,0)=0x8u;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x6u;
M16(ebp-0x90u,0)=(u16)eax;
M8(ebp-0x8eu,0)=0x0u;
M32(ebp-0x7cu,0)=0x100u;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x78u,0)=0x4e4f454eu;
M8(ebp-0x74u,0)=0x0u;
eax=M32(0x295c1b8u,0);
M32(ebp-0x5cu,0)=eax;
eax=M8(0x295c1bcu,0);
M32(ebp-0x60u,0)=0x200u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x5u;
M8(ebp-0x58u,0)=(u8)eax;
M8(ebp-0x57u,0)=0x0u;
eax=M32(0x295c1c0u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x295c1c4u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x295c1c6u,0);
M32(ebp-0x44u,0)=0x400u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x295c1d0u,0);
x0=v_q(M64(0x295c1c8u,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x295c1d4u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M8(0x295c1d6u,0);
M32(ebp-0x28u,0)=0x800u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x4160e50u;
SG(ebx);CP(0x6bc92d)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x6bc949)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x28b2300u;
CP(0x6bc953)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bc970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bc970:;
eax=M32(0x41e4980u,0);
M32(0x3d1ae94u,0)=eax;
M32(0x41e4980u,0)=0x3d1ae90u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bc990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bc990:;
SG(ebx);g_esp=esp;eax=f_12b7fd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6bc9a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bc9a0:;
SG(ebx);g_esp=esp;eax=f_12b7fd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6bc9b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6bc9b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d4fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
eax=M16(0x295c1a8u,0);
M32(ebp-0xe8u,0)=0x0u;
M16(ebp-0xe8u,0)=(u16)eax;
eax=M8(0x295c1aau,0);
M32(ebp-0xecu,0)=0x1u;
M32(ebp-0xd4u,0)=0xfu;
M32(ebp-0xd8u,0)=0x3u;
M8(ebp-0xe6u,0)=(u8)eax;
M8(ebp-0xe5u,0)=0x0u;
eax=M16(0x295c1acu,0);
M32(ebp-0xccu,0)=0x0u;
M16(ebp-0xccu,0)=(u16)eax;
eax=M8(0x295c1aeu,0);
M32(ebp-0xd0u,0)=0x2u;
M32(ebp-0xb8u,0)=0xfu;
M32(ebp-0xbcu,0)=0x3u;
M8(ebp-0xcau,0)=(u8)eax;
M8(ebp-0xc9u,0)=0x0u;
M32(ebp-0xb4u,0)=0x4u;
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x4u;
M32(ebp-0xb0u,0)=0x32585641u;
M8(ebp-0xacu,0)=0x0u;
eax=M32(0x295c1b0u,0);
M32(ebp-0x94u,0)=eax;
eax=M16(0x295c1b4u,0);
M32(ebp-0x98u,0)=0x8u;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x6u;
M16(ebp-0x90u,0)=(u16)eax;
M8(ebp-0x8eu,0)=0x0u;
M32(ebp-0x7cu,0)=0x100u;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x78u,0)=0x4e4f454eu;
M8(ebp-0x74u,0)=0x0u;
eax=M32(0x295c1b8u,0);
M32(ebp-0x5cu,0)=eax;
eax=M8(0x295c1bcu,0);
M32(ebp-0x60u,0)=0x200u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x5u;
M8(ebp-0x58u,0)=(u8)eax;
M8(ebp-0x57u,0)=0x0u;
eax=M32(0x295c1c0u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x295c1c4u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x295c1c6u,0);
M32(ebp-0x44u,0)=0x400u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x295c1d0u,0);
x0=v_q(M64(0x295c1c8u,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x295c1d4u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M8(0x295c1d6u,0);
M32(ebp-0x28u,0)=0x800u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x4160e5cu;
SG(ebx);CP(0x6bcbad)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x6bcbc9)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x28b2310u;
CP(0x6bcbd3)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bcbf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6bcbf0:;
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
esp-=4;M32(esp,0)=0x2805cbdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x0u;
eax=esp;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3946388u;
M32(eax,8)=0x0u;
CP(0x6bcc4b)g_esp=esp;eax=f_1efc830(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x4160e68u;
SG(ebx);CP(0x6bcc56)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x4160e68u,0)=0x39464d0u;
M32(0x4160ea8u,0)=0x1efb800u;
M32(0x4160eacu,0)=0x0u;
M32(0x4160eb0u,0)=0x0u;
M32(0x4160eb4u,0)=0x0u;
M32(0x4160eb8u,0)=0x0u;
esp=esp-0xcu;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x6bcca5)g_esp=esp;eax=f_1efcc60(ecx,edx);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b2320u;
CP(0x6bccaf)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bccd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L6bccd0:;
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
esp-=4;M32(esp,0)=0x2805d1eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xa0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=0x0u;
esp=esp-0xcu;
eax=esp;
M8(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
x0=v_q(M64(ebp-0x20u,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x38304d8u;
M32(eax,8)=0x0u;
CP(0x6bcd37)g_esp=esp;eax=f_1efc830(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x4160ec0u;
SG(ebx);CP(0x6bcd42)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x4160ec0u,0)=0x39464b0u;
M32(0x4160f00u,0)=0x1efbbf0u;
M32(0x4160f04u,0)=0x0u;
M32(0x4160f08u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x6bcd7a)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x4160ee0u;
CP(0x6bcd87)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x4160f08u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6bcdc7;}
L6bcd91:;
SG(ebx);CP(0x6bcd96)g_esp=esp;eax=f_18a06d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
x0=MV(esi,0);
MV(ebp-0x60u,0)=x0;
x0=v_q(M64(esi,16));
M64(ebp-0x50u,0)=v_lo64(x0);
CP(0x6bcdb6)g_esp=esp;eax=f_81c1e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
M32(ebp-0x64u,0)=eax;
esi=(ebp-0x68u);
M8(ebp-0x4u,0)=0x2u;
eax=0x1u;
goto L6bcdee;
L6bcdc7:;
SG(ebx);CP(0x6bcdcc)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb0u,0)=eax;
M32(ebp-0xacu,0)=0x0u;
esi=(ebp-0xb0u);
M32(ebp-0x4u,0)=0x3u;
eax=0x2u;
L6bcdee:;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x6bcdf6)g_esp=esp;eax=f_18a06d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L6bce06;}
L6bce01:;
SG(ebx);CP(0x6bce06)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L6bce06:;
esp-=4;M32(esp,0)=0x3946394u;
ecx=eax;
SG(ebx);CP(0x6bce12)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x4160ee0u;
CP(0x6bce21)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6bce51;}
L6bce28:;
eax=eax&0xfffffffdu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0xacu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6bce51;}
L6bce3f:;
eax=M32(ecx,8);
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x6bce4b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
L6bce51:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6bce73;}
L6bce5c:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6bce73;}
L6bce67:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x6bce70)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L6bce73:;
esp-=4;M32(esp,0)=0x28b2330u;
CP(0x6bce7d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bcea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};
L6bcea0:;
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
esp-=4;M32(esp,0)=0x2805d3fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x0u;
eax=esp;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3946374u;
M32(eax,8)=0x0u;
CP(0x6bcefb)g_esp=esp;eax=f_1efc830(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x4160f10u;
SG(ebx);CP(0x6bcf06)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x4160f10u,0)=0x39464c0u;
M32(0x4160f50u,0)=0x1efbd30u;
M32(0x4160f54u,0)=0x0u;
SG(ebx);CP(0x6bcf30)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x4160f30u;
CP(0x6bcf3d)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x28b23a0u;
CP(0x6bcf47)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bcf60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L6bcf60:;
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
esp-=4;M32(esp,0)=0x2805d9eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xa0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=0x0u;
esp=esp-0xcu;
eax=esp;
M8(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
x0=v_q(M64(ebp-0x20u,0));
esp-=4;M32(esp,0)=0x0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x394637cu;
M32(eax,8)=0x0u;
CP(0x6bcfc7)g_esp=esp;eax=f_1efc830(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x4160f58u;
SG(ebx);CP(0x6bcfd2)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
M32(0x4160f58u,0)=0x394648cu;
M32(0x4160f98u,0)=0x1efc570u;
M32(0x4160f9cu,0)=0x0u;
SG(ebx);CP(0x6bcffe)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6bd12a;}
L6bd009:;
M32(eax,0)=0x0u;
M32(0x4160fa0u,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x6bd01d)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x4160f78u;
CP(0x6bd02a)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x4160fa0u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6bd05e;}
L6bd034:;
SG(ebx);CP(0x6bd039)g_esp=esp;eax=f_851130(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
eax=M32(esi,0);
M32(ebp-0x60u,0)=eax;
CP(0x6bd04d)g_esp=esp;eax=f_851e60(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x64u,0)=eax;
esi=(ebp-0x68u);
M8(ebp-0x4u,0)=0x2u;
eax=0x1u;
goto L6bd085;
L6bd05e:;
SG(ebx);CP(0x6bd063)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb0u,0)=eax;
M32(ebp-0xacu,0)=0x0u;
esi=(ebp-0xb0u);
M32(ebp-0x4u,0)=0x3u;
eax=0x2u;
L6bd085:;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x6bd08d)g_esp=esp;eax=f_851130(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L6bd09d;}
L6bd098:;
SG(ebx);CP(0x6bd09d)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L6bd09d:;
esp-=4;M32(esp,0)=0x378bc28u;
ecx=eax;
SG(ebx);CP(0x6bd0a9)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x4160f78u;
CP(0x6bd0b8)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6bd0e8;}
L6bd0bf:;
eax=eax&0xfffffffdu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0xacu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6bd0e8;}
L6bd0d6:;
eax=M32(ecx,8);
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x6bd0e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
L6bd0e8:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6bd10a;}
L6bd0f3:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6bd10a;}
L6bd0fe:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x6bd107)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L6bd10a:;
esp-=4;M32(esp,0)=0x28b23d0u;
CP(0x6bd114)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6bd12a:;
ecx=(ebp-0x20u);
CP(0x6bd132)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x6bd140)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6bd140);
}
u32 f_6bd150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bd150:;
g_esp=esp;eax=f_1efc6b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6bd160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6bd160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d4fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
eax=M16(0x295c1a8u,0);
M32(ebp-0xe8u,0)=0x0u;
M16(ebp-0xe8u,0)=(u16)eax;
eax=M8(0x295c1aau,0);
M32(ebp-0xecu,0)=0x1u;
M32(ebp-0xd4u,0)=0xfu;
M32(ebp-0xd8u,0)=0x3u;
M8(ebp-0xe6u,0)=(u8)eax;
M8(ebp-0xe5u,0)=0x0u;
eax=M16(0x295c1acu,0);
M32(ebp-0xccu,0)=0x0u;
M16(ebp-0xccu,0)=(u16)eax;
eax=M8(0x295c1aeu,0);
M32(ebp-0xd0u,0)=0x2u;
M32(ebp-0xb8u,0)=0xfu;
M32(ebp-0xbcu,0)=0x3u;
M8(ebp-0xcau,0)=(u8)eax;
M8(ebp-0xc9u,0)=0x0u;
M32(ebp-0xb4u,0)=0x4u;
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x4u;
M32(ebp-0xb0u,0)=0x32585641u;
M8(ebp-0xacu,0)=0x0u;
eax=M32(0x295c1b0u,0);
M32(ebp-0x94u,0)=eax;
eax=M16(0x295c1b4u,0);
M32(ebp-0x98u,0)=0x8u;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x6u;
M16(ebp-0x90u,0)=(u16)eax;
M8(ebp-0x8eu,0)=0x0u;
M32(ebp-0x7cu,0)=0x100u;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x78u,0)=0x4e4f454eu;
M8(ebp-0x74u,0)=0x0u;
eax=M32(0x295c1b8u,0);
M32(ebp-0x5cu,0)=eax;
eax=M8(0x295c1bcu,0);
M32(ebp-0x60u,0)=0x200u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x5u;
M8(ebp-0x58u,0)=(u8)eax;
M8(ebp-0x57u,0)=0x0u;
eax=M32(0x295c1c0u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x295c1c4u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x295c1c6u,0);
M32(ebp-0x44u,0)=0x400u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x295c1d0u,0);
x0=v_q(M64(0x295c1c8u,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x295c1d4u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M8(0x295c1d6u,0);
M32(ebp-0x28u,0)=0x800u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x4160fa8u;
SG(ebx);CP(0x6bd35d)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x6bd379)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x28b24c0u;
CP(0x6bd383)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bd3a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6bd3a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x6bd3bf)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fbcu,0);
M32(0x3d1aea8u,0)=0x14u;
M32(0x3d1aeacu,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x3778fccu,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
esp-=4;M32(esp,0)=0x28b24d0u;
M32(0x3d1ae98u,0)=eax;
CP(0x6bd3f9)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bd410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6bd410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x6bd42f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fa0u,0);
M32(0x3d1aec0u,0)=0x19u;
M32(0x3d1aec4u,0)=0x1fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x28b2510u;
x0=v_q(M64(0x3778fb0u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3778fb8u,0));
M8(eax,24)=(u8)ecx;
M8(eax,25)=0x0u;
M32(0x3d1aeb0u,0)=eax;
CP(0x6bd476)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bd490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6bd490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x6bd4af)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f80u,0);
edx=eax;
M32(0x3d1aed8u,0)=0x1fu;
M32(0x3d1aedcu,0)=0x1fu;
esp-=4;M32(esp,0)=0x28b2550u;
MV(edx,0)=x0;
x0=v_q(M64(0x3778f90u,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x3778f98u,0);
M32(edx,24)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(0x3778f9cu,0));
M16(edx,28)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3778f9eu,0));
M8(edx,30)=(u8)eax;
M8(edx,31)=0x0u;
M32(0x3d1aec8u,0)=edx;
CP(0x6bd50b)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bd530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6bd530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x6bd54f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f58u,0);
M32(0x3d1aef0u,0)=0x24u;
M32(0x3d1aef4u,0)=0x2fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x28b2590u;
x0=MV(0x3778f68u,0);
MV(eax,16)=x0;
ecx=M32(0x3778f78u,0);
M32(eax,32)=ecx;
M8(eax,36)=0x0u;
M32(0x3d1aee0u,0)=eax;
CP(0x6bd594)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bd5b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6bd5b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x6bd5cf)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3946c64u,0);
M32(0x3d1af08u,0)=0x10u;
M32(0x3d1af0cu,0)=0x1fu;
MV(eax,0)=x0;
M8(eax,16)=0x0u;
esp-=4;M32(esp,0)=0x28b25d0u;
M32(0x3d1aef8u,0)=eax;
CP(0x6bd600)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bd620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bd620:;
eax=M32(0x41e4980u,0);
M32(0x3d1af14u,0)=eax;
M32(0x41e4980u,0)=0x3d1af10u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bd640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bd640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x3946c40u,0);
ecx=M32(0x3946c44u,0);
esp-=4;M32(esp,0)=0x28b2610u;
M32(0x3d1af18u,0)=eax;
M32(0x3d1af1cu,0)=ecx;
CP(0x6bd678)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bd690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bd690:;
eax=M32(0x41e4980u,0);
M32(0x3d1af34u,0)=eax;
M32(0x41e4980u,0)=0x3d1af30u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bd6b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bd6b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x37f6d50u,0);
ecx=M32(0x37f6d54u,0);
esp-=4;M32(esp,0)=0x28b2650u;
M32(0x3d1af38u,0)=eax;
M32(0x3d1af3cu,0)=ecx;
CP(0x6bd6e8)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bd700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bd700:;
eax=M32(0x41e4980u,0);
M32(0x3d1af54u,0)=eax;
M32(0x41e4980u,0)=0x3d1af50u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bd720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6bd720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d4fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
eax=M16(0x295c1a8u,0);
M32(ebp-0xe8u,0)=0x0u;
M16(ebp-0xe8u,0)=(u16)eax;
eax=M8(0x295c1aau,0);
M32(ebp-0xecu,0)=0x1u;
M32(ebp-0xd4u,0)=0xfu;
M32(ebp-0xd8u,0)=0x3u;
M8(ebp-0xe6u,0)=(u8)eax;
M8(ebp-0xe5u,0)=0x0u;
eax=M16(0x295c1acu,0);
M32(ebp-0xccu,0)=0x0u;
M16(ebp-0xccu,0)=(u16)eax;
eax=M8(0x295c1aeu,0);
M32(ebp-0xd0u,0)=0x2u;
M32(ebp-0xb8u,0)=0xfu;
M32(ebp-0xbcu,0)=0x3u;
M8(ebp-0xcau,0)=(u8)eax;
M8(ebp-0xc9u,0)=0x0u;
M32(ebp-0xb4u,0)=0x4u;
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x4u;
M32(ebp-0xb0u,0)=0x32585641u;
M8(ebp-0xacu,0)=0x0u;
eax=M32(0x295c1b0u,0);
M32(ebp-0x94u,0)=eax;
eax=M16(0x295c1b4u,0);
M32(ebp-0x98u,0)=0x8u;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x6u;
M16(ebp-0x90u,0)=(u16)eax;
M8(ebp-0x8eu,0)=0x0u;
M32(ebp-0x7cu,0)=0x100u;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x78u,0)=0x4e4f454eu;
M8(ebp-0x74u,0)=0x0u;
eax=M32(0x295c1b8u,0);
M32(ebp-0x5cu,0)=eax;
eax=M8(0x295c1bcu,0);
M32(ebp-0x60u,0)=0x200u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x5u;
M8(ebp-0x58u,0)=(u8)eax;
M8(ebp-0x57u,0)=0x0u;
eax=M32(0x295c1c0u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x295c1c4u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x295c1c6u,0);
M32(ebp-0x44u,0)=0x400u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x295c1d0u,0);
x0=v_q(M64(0x295c1c8u,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x295c1d4u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M8(0x295c1d6u,0);
M32(ebp-0x28u,0)=0x800u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x4160fb4u;
SG(ebx);CP(0x6bd91d)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x6bd939)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x28b2690u;
CP(0x6bd943)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bd960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bd960:;
eax=M32(0x41e4980u,0);
M32(0x3d1af64u,0)=eax;
M32(0x41e4980u,0)=0x3d1af60u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bd980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bd980:;
eax=M32(0x41e4980u,0);
M32(0x3d1af74u,0)=eax;
M32(0x41e4980u,0)=0x3d1af70u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bd9a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bd9a0:;
eax=M32(0x41e4980u,0);
M32(0x3d1af7cu,0)=eax;
M32(0x41e4980u,0)=0x3d1af78u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bd9c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bd9c0:;
eax=M32(0x41e4980u,0);
M32(0x3d1af84u,0)=eax;
M32(0x41e4980u,0)=0x3d1af80u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bd9e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L6bd9e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d4fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xe0u;
eax=M16(0x295c1a8u,0);
M32(ebp-0xe8u,0)=0x0u;
M16(ebp-0xe8u,0)=(u16)eax;
eax=M8(0x295c1aau,0);
M32(ebp-0xecu,0)=0x1u;
M32(ebp-0xd4u,0)=0xfu;
M32(ebp-0xd8u,0)=0x3u;
M8(ebp-0xe6u,0)=(u8)eax;
M8(ebp-0xe5u,0)=0x0u;
eax=M16(0x295c1acu,0);
M32(ebp-0xccu,0)=0x0u;
M16(ebp-0xccu,0)=(u16)eax;
eax=M8(0x295c1aeu,0);
M32(ebp-0xd0u,0)=0x2u;
M32(ebp-0xb8u,0)=0xfu;
M32(ebp-0xbcu,0)=0x3u;
M8(ebp-0xcau,0)=(u8)eax;
M8(ebp-0xc9u,0)=0x0u;
M32(ebp-0xb4u,0)=0x4u;
M32(ebp-0x9cu,0)=0xfu;
M32(ebp-0xa0u,0)=0x4u;
M32(ebp-0xb0u,0)=0x32585641u;
M8(ebp-0xacu,0)=0x0u;
eax=M32(0x295c1b0u,0);
M32(ebp-0x94u,0)=eax;
eax=M16(0x295c1b4u,0);
M32(ebp-0x98u,0)=0x8u;
M32(ebp-0x80u,0)=0xfu;
M32(ebp-0x84u,0)=0x6u;
M16(ebp-0x90u,0)=(u16)eax;
M8(ebp-0x8eu,0)=0x0u;
M32(ebp-0x7cu,0)=0x100u;
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x4u;
M32(ebp-0x78u,0)=0x4e4f454eu;
M8(ebp-0x74u,0)=0x0u;
eax=M32(0x295c1b8u,0);
M32(ebp-0x5cu,0)=eax;
eax=M8(0x295c1bcu,0);
M32(ebp-0x60u,0)=0x200u;
M32(ebp-0x48u,0)=0xfu;
M32(ebp-0x4cu,0)=0x5u;
M8(ebp-0x58u,0)=(u8)eax;
M8(ebp-0x57u,0)=0x0u;
eax=M32(0x295c1c0u,0);
M32(ebp-0x40u,0)=eax;
eax=M16(0x295c1c4u,0);
M16(ebp-0x3cu,0)=(u16)eax;
eax=M8(0x295c1c6u,0);
M32(ebp-0x44u,0)=0x400u;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x7u;
M8(ebp-0x3au,0)=(u8)eax;
M8(ebp-0x39u,0)=0x0u;
eax=M32(0x295c1d0u,0);
x0=v_q(M64(0x295c1c8u,0));
M32(ebp-0x1cu,0)=eax;
eax=M16(0x295c1d4u,0);
M16(ebp-0x18u,0)=(u16)eax;
eax=M8(0x295c1d6u,0);
M32(ebp-0x28u,0)=0x800u;
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xfu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x16u,0)=(u8)eax;
M8(ebp-0x15u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x4160fc0u;
SG(ebx);CP(0x6bdbdd)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x6bdbf9)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x28b26a0u;
CP(0x6bdc03)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bdc20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bdc20:;
eax=M32(0x41e4980u,0);
M32(0x3d1af94u,0)=eax;
M32(0x41e4980u,0)=0x3d1af90u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bdc40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bdc40:;
eax=M32(0x41e4980u,0);
M32(0x3d1afa4u,0)=eax;
M32(0x41e4980u,0)=0x3d1afa0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bdc60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L6bdc60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26faa4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x6bdc81)g_esp=esp;eax=f_1171750(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x30u,0)=0x0u;
esi=eax;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
SG(ebx);CP(0x6bdca3)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3946ee0u,0);
edx=eax;
M32(ebp-0x20u,0)=0x26u;
M32(ebp-0x1cu,0)=0x2fu;
esp=esp+0x4u;
M32(ebp-0x10u,0)=0x1f03ae0u;
MV(edx,0)=x0;
x0=MV(0x3946ef0u,0);
MV(edx,16)=x0;
ecx=M32(0x3946f00u,0);
M32(edx,32)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(0x3946f04u,0));
M16(edx,36)=(u16)eax;
M8(edx,38)=0x0u;
M32(ebp-0x30u,0)=edx;
eax=(ebp-0x10u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x6bdd06)g_esp=esp;eax=f_11718e0(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L6bdd1b;}
L6bdd0e:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x6bdd1b)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L6bdd1b:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bdd30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6bdd30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1f03e80u;
esp=esp-0xcu;
M8(esp,24)=0x0u;
eax=esp;
M32(esp,28)=0x0u;
x0=v_q(M64(esp,24));
esp=esp-0x14u;
ecx=0x4161000u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3946ed4u;
M32(eax,8)=0x0u;
SG(ebx);CP(0x6bdd75)g_esp=esp;eax=f_1f06970(ecx,0);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b26b0u;
CP(0x6bdd7f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bdd90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6bdd90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1f04150u;
esp=esp-0xcu;
M8(esp,24)=0x0u;
eax=esp;
M32(esp,28)=0x0u;
x0=v_q(M64(esp,24));
esp=esp-0x14u;
ecx=0x4161058u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3946e98u;
M32(eax,8)=0x0u;
SG(ebx);CP(0x6bddd5)g_esp=esp;eax=f_1f06970(ecx,0);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b26c0u;
CP(0x6bdddf)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bddf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6bddf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1f04420u;
esp=esp-0xcu;
M8(esp,24)=0x0u;
eax=esp;
M32(esp,28)=0x0u;
x0=v_q(M64(esp,24));
esp=esp-0x14u;
ecx=0x41610b0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3946eacu;
M32(eax,8)=0x0u;
SG(ebx);CP(0x6bde35)g_esp=esp;eax=f_1f06970(ecx,0);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b26d0u;
CP(0x6bde3f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bde50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6bde50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1f046f0u;
esp=esp-0xcu;
M8(esp,24)=0x0u;
eax=esp;
M32(esp,28)=0x0u;
x0=v_q(M64(esp,24));
esp=esp-0x14u;
ecx=0x4161108u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3946e6cu;
M32(eax,8)=0x0u;
SG(ebx);CP(0x6bde95)g_esp=esp;eax=f_1f06970(ecx,0);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b26e0u;
CP(0x6bde9f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bdeb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6bdeb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1f04980u;
esp=esp-0xcu;
M8(esp,24)=0x0u;
eax=esp;
M32(esp,28)=0x0u;
x0=v_q(M64(esp,24));
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3792d1cu;
M64(eax,0)=v_lo64(x0);
ecx=0x4161160u;
esp-=4;M32(esp,0)=0x3946e80u;
M32(eax,8)=0x0u;
SG(ebx);CP(0x6bdef8)g_esp=esp;eax=f_1f065e0(ecx,0);esp+=36;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b26f0u;
CP(0x6bdf02)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bdf10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L6bdf10:;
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
esp-=4;M32(esp,0)=0x280639eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xa0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=0x0u;
esp=esp-0xcu;
eax=esp;
M8(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
x0=v_q(M64(ebp-0x20u,0));
esp-=4;M32(esp,0)=0x5u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3946e48u;
M32(eax,8)=0x0u;
CP(0x6bdf77)g_esp=esp;eax=f_1f05bd0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x41611b0u;
SG(ebx);CP(0x6bdf82)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x41611b0u,0)=0x394711cu;
M32(0x41611f0u,0)=0x1f049e0u;
M32(0x41611f4u,0)=0x0u;
M32(0x41611f8u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x6bdfba)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x41611d0u;
CP(0x6bdfc7)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x41611f8u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6be01a;}
L6bdfd1:;
SG(ebx);CP(0x6bdfd6)g_esp=esp;eax=f_1a5f2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6bdff9;}
L6bdff5:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L6bdff9:;
eax=M32(esi,0);
M32(ebp-0x60u,0)=eax;
eax=M32(esi,4);
M32(ebp-0x5cu,0)=eax;
CP(0x6be009)g_esp=esp;eax=f_800630(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
M32(ebp-0x64u,0)=eax;
esi=(ebp-0x68u);
M8(ebp-0x4u,0)=0x2u;
eax=0x1u;
goto L6be041;
L6be01a:;
SG(ebx);CP(0x6be01f)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb0u,0)=eax;
M32(ebp-0xacu,0)=0x0u;
esi=(ebp-0xb0u);
M32(ebp-0x4u,0)=0x3u;
eax=0x2u;
L6be041:;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x6be049)g_esp=esp;eax=f_1a5f2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L6be059;}
L6be054:;
SG(ebx);CP(0x6be059)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L6be059:;
esp-=4;M32(esp,0)=0x38ab438u;
ecx=eax;
SG(ebx);CP(0x6be065)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x41611d0u;
CP(0x6be074)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6be0a4;}
L6be07b:;
eax=eax&0xfffffffdu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0xacu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6be0a4;}
L6be092:;
eax=M32(ecx,8);
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x6be09e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
L6be0a4:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6be0c6;}
L6be0af:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6be0c6;}
L6be0ba:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x6be0c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L6be0c6:;
esp-=4;M32(esp,0)=0x28b2780u;
CP(0x6be0d0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6be0f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L6be0f0:;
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
esp-=4;M32(esp,0)=0x28063d3u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x18u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x0u;
eax=esp;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x5u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3947058u;
M32(eax,8)=0x0u;
CP(0x6be14b)g_esp=esp;eax=f_1f05bd0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x4161200u;
SG(ebx);CP(0x6be156)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x4161200u,0)=0x394712cu;
M32(0x4161240u,0)=0x1f04b50u;
M32(0x4161244u,0)=0x0u;
M32(0x4161248u,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x6be190)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6be1d8;}
L6be197:;
M32(eax,0)=0x1u;
M32(0x416124cu,0)=eax;
esp-=4;M32(esp,0)=0x377ee98u;
esp-=4;M32(esp,0)=0x3946e60u;
ecx=0x4161200u;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x6be1ba)g_esp=esp;eax=f_1f08260(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b2790u;
CP(0x6be1c4)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6be1d8:;
ecx=(ebp-0x28u);
CP(0x6be1e0)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x6be1ee)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6be1ee);
}
u32 f_6be1f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6be1f0:;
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
esp-=4;M32(esp,0)=0x2806403u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x0u;
eax=esp;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x5u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3947068u;
M32(eax,8)=0x0u;
CP(0x6be24b)g_esp=esp;eax=f_1f05bd0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x4161250u;
SG(ebx);CP(0x6be256)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x4161250u,0)=0x39470fcu;
M32(0x4161290u,0)=0x1f04bb0u;
M32(0x4161294u,0)=0x0u;
M32(0x4161298u,0)=0x0u;
M32(0x416129cu,0)=0x0u;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x6be29b)g_esp=esp;eax=f_1f08020(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b27a0u;
CP(0x6be2a5)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6be2c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6be2c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp=esp-0x8u;
M8(esp,12)=0x0u;
eax=esp;
M32(esp,16)=0x0u;
x0=v_q(M64(esp,12));
ecx=0x41612a0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1f04c50u;
esp=esp-0xcu;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
eax=esp;
esp=esp-0x14u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3947038u;
M32(eax,8)=0x0u;
SG(ebx);CP(0x6be317)g_esp=esp;eax=f_1f06430(ecx,0);esp+=56;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b27b0u;
CP(0x6be321)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6be330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6be330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp=esp-0x8u;
M8(esp,12)=0x0u;
eax=esp;
M32(esp,16)=0x0u;
x0=v_q(M64(esp,12));
ecx=0x41612f8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1f04d50u;
esp=esp-0xcu;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
eax=esp;
esp=esp-0x18u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3947044u;
M32(eax,8)=0x0u;
SG(ebx);CP(0x6be387)g_esp=esp;eax=f_1f061a0(ecx,0);esp+=60;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b27c0u;
CP(0x6be391)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6be3a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6be3a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp=esp-0x8u;
M8(esp,12)=0x0u;
eax=esp;
M32(esp,16)=0x0u;
x0=v_q(M64(esp,12));
ecx=0x4161358u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1f04c50u;
esp=esp-0xcu;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
eax=esp;
esp=esp-0x14u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3947000u;
M32(eax,8)=0x0u;
SG(ebx);CP(0x6be3f7)g_esp=esp;eax=f_1f06430(ecx,0);esp+=56;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b27d0u;
CP(0x6be401)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6be410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6be410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp=esp-0x8u;
M8(esp,12)=0x0u;
eax=esp;
M32(esp,16)=0x0u;
x0=v_q(M64(esp,12));
ecx=0x41613b0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1f04d50u;
esp=esp-0xcu;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
eax=esp;
esp=esp-0x18u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3947018u;
M32(eax,8)=0x0u;
SG(ebx);CP(0x6be467)g_esp=esp;eax=f_1f061a0(ecx,0);esp+=60;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b27e0u;
CP(0x6be471)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6be480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6be480:;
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
esp-=4;M32(esp,0)=0x280643du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x0u;
eax=esp;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x5u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3946fecu;
M32(eax,8)=0x0u;
CP(0x6be4db)g_esp=esp;eax=f_1f05bd0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x4161410u;
SG(ebx);CP(0x6be4e6)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x4161410u,0)=0x39470ecu;
M32(0x4161450u,0)=0x1f05060u;
M32(0x4161454u,0)=0x0u;
M32(0x4161458u,0)=0x0u;
M32(0x416145cu,0)=0x0u;
M32(0x4161460u,0)=0x0u;
esp=esp-0xcu;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x6be535)g_esp=esp;eax=f_1f07390(ecx,edx);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b27f0u;
CP(0x6be53f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6be560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6be560:;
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
esp-=4;M32(esp,0)=0x280647du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x0u;
eax=esp;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x5u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3946fb0u;
M32(eax,8)=0x0u;
CP(0x6be5bb)g_esp=esp;eax=f_1f05bd0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x4161468u;
SG(ebx);CP(0x6be5c6)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x4161468u,0)=0x39470bcu;
M32(0x41614a8u,0)=0x1f05290u;
M32(0x41614acu,0)=0x0u;
M32(0x41614b0u,0)=0x0u;
M32(0x41614b4u,0)=0x0u;
M32(0x41614b8u,0)=0x0u;
esp=esp-0xcu;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x6be615)g_esp=esp;eax=f_1f07060(ecx,edx);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b2800u;
CP(0x6be61f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6be640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6be640:;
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
esp-=4;M32(esp,0)=0x28064b3u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x0u;
eax=esp;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x5u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3946fccu;
M32(eax,8)=0x0u;
CP(0x6be69b)g_esp=esp;eax=f_1f05bd0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x41614c0u;
SG(ebx);CP(0x6be6a6)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x41614c0u,0)=0x39470ccu;
M32(0x4161500u,0)=0x1f05350u;
M32(0x4161504u,0)=0x0u;
M32(0x4161508u,0)=0x0u;
M32(0x416150cu,0)=0x0u;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x2u;
ecx=0x41614c0u;
SG(ebx);CP(0x6be6f0)g_esp=esp;eax=f_12e8730(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b2810u;
CP(0x6be6fa)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6be710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6be710:;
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
esp-=4;M32(esp,0)=0x28064e3u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x0u;
eax=esp;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x5u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3946f80u;
M32(eax,8)=0x0u;
CP(0x6be76b)g_esp=esp;eax=f_1f05bd0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x4161510u;
SG(ebx);CP(0x6be776)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x4161510u,0)=0x39470ccu;
M32(0x4161550u,0)=0x1f053e0u;
M32(0x4161554u,0)=0x0u;
M32(0x4161558u,0)=0x0u;
M32(0x416155cu,0)=0x0u;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x2u;
ecx=0x4161510u;
SG(ebx);CP(0x6be7c0)g_esp=esp;eax=f_12e8730(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b2820u;
CP(0x6be7ca)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6be7e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6be7e0:;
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
esp-=4;M32(esp,0)=0x2806513u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x0u;
eax=esp;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x5u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3946f80u;
M32(eax,8)=0x0u;
CP(0x6be83b)g_esp=esp;eax=f_1f05bd0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x4161560u;
SG(ebx);CP(0x6be846)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x4161560u,0)=0x394709cu;
M32(0x41615a0u,0)=0x1f05470u;
M32(0x41615a4u,0)=0x0u;
M32(0x41615a8u,0)=0x0u;
M32(0x41615acu,0)=0x0u;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x6be88b)g_esp=esp;eax=f_1f06e20(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b2830u;
CP(0x6be895)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6be8b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6be8b0:;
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
esp-=4;M32(esp,0)=0x2806543u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x0u;
eax=esp;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x5u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3946f80u;
M32(eax,8)=0x0u;
CP(0x6be90b)g_esp=esp;eax=f_1f05bd0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x41615b0u;
SG(ebx);CP(0x6be916)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x41615b0u,0)=0x39470acu;
M32(0x41615f0u,0)=0x1f05590u;
M32(0x41615f4u,0)=0x0u;
M32(0x41615f8u,0)=0x0u;
M32(0x41615fcu,0)=0x0u;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x6be95b)g_esp=esp;eax=f_1f06be0(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b2840u;
CP(0x6be965)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6be980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6be980:;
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
esp-=4;M32(esp,0)=0x2806573u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x0u;
eax=esp;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x5u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3946f80u;
M32(eax,8)=0x0u;
CP(0x6be9db)g_esp=esp;eax=f_1f05bd0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x4161600u;
SG(ebx);CP(0x6be9e6)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x4161600u,0)=0x394712cu;
M32(0x4161640u,0)=0x1f056a0u;
M32(0x4161644u,0)=0x0u;
M32(0x4161648u,0)=0x0u;
M32(0x416164cu,0)=0x0u;
esp-=4;M32(esp,0)=0x377b130u;
esp-=4;M32(esp,0)=0x377b12cu;
ecx=0x4161600u;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x6bea37)g_esp=esp;eax=f_1f08260(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b2850u;
CP(0x6bea41)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bea60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6bea60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1f057a0u;
esp=esp-0xcu;
M8(esp,24)=0x0u;
eax=esp;
M32(esp,28)=0x0u;
x0=v_q(M64(esp,24));
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x377b12cu;
M64(eax,0)=v_lo64(x0);
ecx=0x4161650u;
esp-=4;M32(esp,0)=0x3946f98u;
M32(eax,8)=0x0u;
SG(ebx);CP(0x6beaa8)g_esp=esp;eax=f_1f065e0(ecx,0);esp+=36;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b2860u;
CP(0x6beab2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6beac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6beac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1f057e0u;
esp=esp-0xcu;
M8(esp,24)=0x0u;
eax=esp;
M32(esp,28)=0x0u;
x0=v_q(M64(esp,24));
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x377b12cu;
M64(eax,0)=v_lo64(x0);
ecx=0x41616a0u;
esp-=4;M32(esp,0)=0x3946f5cu;
M32(eax,8)=0x0u;
SG(ebx);CP(0x6beb08)g_esp=esp;eax=f_1f065e0(ecx,0);esp+=36;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b28f0u;
CP(0x6beb12)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6beb20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6beb20:;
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
esp-=4;M32(esp,0)=0x280658fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x0u;
eax=esp;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x5u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3946f74u;
M32(eax,8)=0x0u;
CP(0x6beb7b)g_esp=esp;eax=f_1f05bd0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x41616f0u;
SG(ebx);CP(0x6beb86)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x41616f0u,0)=0x394708cu;
M32(0x4161730u,0)=0x1f05820u;
M32(0x4161734u,0)=0x0u;
SG(ebx);CP(0x6bebb0)g_esp=esp;eax=f_189d690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x4161710u;
CP(0x6bebbd)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x28b2980u;
CP(0x6bebc7)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bebe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6bebe0:;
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
esp-=4;M32(esp,0)=0x28065afu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x0u;
eax=esp;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x5u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x393ae84u;
M32(eax,8)=0x0u;
CP(0x6bec3b)g_esp=esp;eax=f_1f05bd0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x4161738u;
SG(ebx);CP(0x6bec46)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x4161738u,0)=0x394708cu;
M32(0x4161778u,0)=0x1f05840u;
M32(0x416177cu,0)=0x0u;
SG(ebx);CP(0x6bec70)g_esp=esp;eax=f_189d690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x4161758u;
CP(0x6bec7d)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x28b29b0u;
CP(0x6bec87)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6beca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6beca0:;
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
esp-=4;M32(esp,0)=0x28065cfu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x0u;
eax=esp;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x5u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x382dea0u;
M32(eax,8)=0x0u;
CP(0x6becfb)g_esp=esp;eax=f_1f05bd0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x4161780u;
SG(ebx);CP(0x6bed06)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x4161780u,0)=0x394708cu;
M32(0x41617c0u,0)=0x1f05860u;
M32(0x41617c4u,0)=0x0u;
SG(ebx);CP(0x6bed30)g_esp=esp;eax=f_189d690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x41617a0u;
CP(0x6bed3d)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x28b29e0u;
CP(0x6bed47)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bed60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bed60:;
g_esp=esp;eax=f_1f05a50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6bed70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6bed70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1f08db0u;
esp=esp-0xcu;
M8(esp,24)=0x0u;
eax=esp;
M32(esp,28)=0x0u;
x0=v_q(M64(esp,24));
esp=esp-0x14u;
ecx=0x41617c8u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3946ed4u;
M32(eax,8)=0x0u;
SG(ebx);CP(0x6bedb5)g_esp=esp;eax=f_1f09510(ecx,0);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b2a90u;
CP(0x6bedbf)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bedd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6bedd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1f08e80u;
esp=esp-0xcu;
M8(esp,24)=0x0u;
eax=esp;
M32(esp,28)=0x0u;
x0=v_q(M64(esp,24));
esp=esp-0x14u;
ecx=0x4161820u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3946e98u;
M32(eax,8)=0x0u;
SG(ebx);CP(0x6bee15)g_esp=esp;eax=f_1f09510(ecx,0);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b2aa0u;
CP(0x6bee1f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bee30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6bee30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1f08f50u;
esp=esp-0xcu;
M8(esp,24)=0x0u;
eax=esp;
M32(esp,28)=0x0u;
x0=v_q(M64(esp,24));
esp=esp-0x14u;
ecx=0x4161878u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3946eacu;
M32(eax,8)=0x0u;
SG(ebx);CP(0x6bee75)g_esp=esp;eax=f_1f09510(ecx,0);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b2ab0u;
CP(0x6bee7f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bee90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6bee90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1f09020u;
esp=esp-0xcu;
M8(esp,24)=0x0u;
eax=esp;
M32(esp,28)=0x0u;
x0=v_q(M64(esp,24));
esp=esp-0x14u;
ecx=0x41618d0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3946e6cu;
M32(eax,8)=0x0u;
SG(ebx);CP(0x6beed5)g_esp=esp;eax=f_1f09510(ecx,0);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b2ac0u;
CP(0x6beedf)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6beef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6beef0:;
g_esp=esp;eax=f_1f090f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6bef00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L6bef00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26faa4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x6bef21)g_esp=esp;eax=f_1171750(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x30u,0)=0x0u;
esi=eax;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
SG(ebx);CP(0x6bef43)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x39475b4u,0);
ecx=eax;
M32(ebp-0x20u,0)=0x2bu;
M32(ebp-0x1cu,0)=0x2fu;
esp=esp+0x4u;
M32(ebp-0x10u,0)=0x6fa840u;
MV(ecx,0)=x0;
x0=MV(0x39475c4u,0);
MV(ecx,16)=x0;
x0=v_q(M64(0x39475d4u,0));
M64(ecx,32)=v_lo64(x0);
eax=(eax&0xffff0000u)|(u16)(M16(0x39475dcu,0));
M16(ecx,40)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x39475deu,0));
M8(ecx,42)=(u8)eax;
M8(ecx,43)=0x0u;
M32(ebp-0x30u,0)=ecx;
eax=(ebp-0x10u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x6befb2)g_esp=esp;eax=f_11718e0(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L6befc7;}
L6befba:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x6befc7)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L6befc7:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6befe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6befe0:;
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
esp-=4;M32(esp,0)=0x2806ccfu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x0u;
eax=esp;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x5u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x394759cu;
M32(eax,8)=0x0u;
CP(0x6bf03b)g_esp=esp;eax=f_1f09e60(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x4161928u;
SG(ebx);CP(0x6bf046)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x4161928u,0)=0x3947834u;
M32(0x4161968u,0)=0x1f09c20u;
M32(0x416196cu,0)=0x0u;
SG(ebx);CP(0x6bf070)g_esp=esp;eax=f_189d690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x4161948u;
CP(0x6bf07d)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x28b2b50u;
CP(0x6bf087)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bf0a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6bf0a0:;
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
esp-=4;M32(esp,0)=0x2806d0du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x0u;
eax=esp;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x5u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3947590u;
M32(eax,8)=0x0u;
CP(0x6bf0fb)g_esp=esp;eax=f_1f09e60(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x4161970u;
SG(ebx);CP(0x6bf106)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x4161970u,0)=0x3947740u;
M32(0x41619b0u,0)=0x1f09c40u;
M32(0x41619b4u,0)=0x0u;
M32(0x41619b8u,0)=0x0u;
M32(0x41619bcu,0)=0x0u;
M32(0x41619c0u,0)=0x0u;
esp=esp-0xcu;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x6bf155)g_esp=esp;eax=f_1f0ac90(ecx,edx);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b2b80u;
CP(0x6bf15f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bf180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6bf180:;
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
esp-=4;M32(esp,0)=0x2806d43u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x0u;
eax=esp;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x5u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3947564u;
M32(eax,8)=0x0u;
CP(0x6bf1db)g_esp=esp;eax=f_1f09e60(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x41619c8u;
SG(ebx);CP(0x6bf1e6)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x41619c8u,0)=0x3947750u;
M32(0x4161a08u,0)=0x1f09c50u;
M32(0x4161a0cu,0)=0x0u;
M32(0x4161a10u,0)=0x0u;
M32(0x4161a14u,0)=0x0u;
esp-=4;M32(esp,0)=0x382ad4cu;
esp-=4;M32(esp,0)=ecx;
ecx=0x41619c8u;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x6bf233)g_esp=esp;eax=f_1f0aa50(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b2b90u;
CP(0x6bf23d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bf260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6bf260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1f09c60u;
esp=esp-0xcu;
M8(esp,24)=0x0u;
eax=esp;
M32(esp,28)=0x0u;
x0=v_q(M64(esp,24));
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37e1844u;
M64(eax,0)=v_lo64(x0);
ecx=0x4161a18u;
esp-=4;M32(esp,0)=0x3947574u;
M32(eax,8)=0x0u;
SG(ebx);CP(0x6bf2a8)g_esp=esp;eax=f_1f0a1e0(ecx,0);esp+=36;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b2ba0u;
CP(0x6bf2b2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bf2c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6bf2c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1f09c70u;
esp=esp-0xcu;
M8(esp,24)=0x0u;
eax=esp;
M32(esp,28)=0x0u;
x0=v_q(M64(esp,24));
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x377b12cu;
M64(eax,0)=v_lo64(x0);
ecx=0x4161a68u;
esp-=4;M32(esp,0)=0x3947534u;
M32(eax,8)=0x0u;
SG(ebx);CP(0x6bf308)g_esp=esp;eax=f_1f0a1e0(ecx,0);esp+=36;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b2c30u;
CP(0x6bf312)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bf320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6bf320:;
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
esp-=4;M32(esp,0)=0x2806d73u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x0u;
eax=esp;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x5u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x389d3e8u;
M32(eax,8)=0x0u;
CP(0x6bf37b)g_esp=esp;eax=f_1f09e60(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x4161ab8u;
SG(ebx);CP(0x6bf386)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x4161ab8u,0)=0x3947730u;
M32(0x4161af8u,0)=0x1f09c80u;
M32(0x4161afcu,0)=0x0u;
M32(0x4161b00u,0)=0x0u;
M32(0x4161b04u,0)=0x0u;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x6bf3cb)g_esp=esp;eax=f_1f0a810(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b2cc0u;
CP(0x6bf3d5)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bf3f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6bf3f0:;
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
esp-=4;M32(esp,0)=0x2806dadu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x0u;
eax=esp;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x5u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x389d3f4u;
M32(eax,8)=0x0u;
CP(0x6bf44b)g_esp=esp;eax=f_1f09e60(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x4161b08u;
SG(ebx);CP(0x6bf456)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x4161b08u,0)=0x3947700u;
M32(0x4161b48u,0)=0x1f09ca0u;
M32(0x4161b4cu,0)=0x0u;
M32(0x4161b50u,0)=0x0u;
M32(0x4161b54u,0)=0x0u;
M32(0x4161b58u,0)=0x0u;
esp=esp-0xcu;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x6bf4a5)g_esp=esp;eax=f_1f0a4e0(ecx,edx);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b2cd0u;
CP(0x6bf4af)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bf4d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6bf4d0:;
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
esp-=4;M32(esp,0)=0x2806de3u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x0u;
eax=esp;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x5u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3947554u;
M32(eax,8)=0x0u;
CP(0x6bf52b)g_esp=esp;eax=f_1f09e60(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x4161b60u;
SG(ebx);CP(0x6bf536)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x4161b60u,0)=0x3947750u;
M32(0x4161ba0u,0)=0x1f09cb0u;
M32(0x4161ba4u,0)=0x0u;
M32(0x4161ba8u,0)=0x0u;
M32(0x4161bacu,0)=0x0u;
esp-=4;M32(esp,0)=0x377b12cu;
esp-=4;M32(esp,0)=ecx;
ecx=0x4161b60u;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x6bf583)g_esp=esp;eax=f_1f0aa50(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b2ce0u;
CP(0x6bf58d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bf5b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L6bf5b0:;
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
esp-=4;M32(esp,0)=0x2806e3eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xa0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=0x0u;
esp=esp-0xcu;
eax=esp;
M8(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
x0=v_q(M64(ebp-0x20u,0));
esp-=4;M32(esp,0)=0x5u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3947508u;
M32(eax,8)=0x0u;
CP(0x6bf617)g_esp=esp;eax=f_1f09e60(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x4161bb0u;
SG(ebx);CP(0x6bf622)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x4161bb0u,0)=0x3947710u;
M32(0x4161bf0u,0)=0x1f09cc0u;
M32(0x4161bf4u,0)=0x0u;
M32(0x4161bf8u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x6bf65a)g_esp=esp;eax=f_189c9d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x4161bd0u;
CP(0x6bf667)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x4161bf8u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6bf69f;}
L6bf671:;
SG(ebx);CP(0x6bf676)g_esp=esp;eax=f_189d690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x60u);
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
CP(0x6bf689)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
CP(0x6bf68e)g_esp=esp;eax=f_7093c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x64u,0)=eax;
esi=(ebp-0x68u);
M8(ebp-0x4u,0)=0x2u;
eax=0x1u;
goto L6bf6c6;
L6bf69f:;
SG(ebx);CP(0x6bf6a4)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb0u,0)=eax;
M32(ebp-0xacu,0)=0x0u;
esi=(ebp-0xb0u);
M32(ebp-0x4u,0)=0x3u;
eax=0x2u;
L6bf6c6:;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x6bf6ce)g_esp=esp;eax=f_189d690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L6bf6de;}
L6bf6d9:;
SG(ebx);CP(0x6bf6de)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L6bf6de:;
esp-=4;M32(esp,0)=0x37e1844u;
ecx=eax;
SG(ebx);CP(0x6bf6ea)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x4161bd0u;
CP(0x6bf6f9)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6bf729;}
L6bf700:;
eax=eax&0xfffffffdu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0xacu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6bf729;}
L6bf717:;
eax=M32(ecx,8);
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x6bf723)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
L6bf729:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6bf74b;}
L6bf734:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6bf74b;}
L6bf73f:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x6bf748)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L6bf74b:;
esp-=4;M32(esp,0)=0x28b2cf0u;
CP(0x6bf755)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bf770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L6bf770:;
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
esp-=4;M32(esp,0)=0x2806e9eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xa0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=0x0u;
esp=esp-0xcu;
eax=esp;
M8(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
x0=v_q(M64(ebp-0x20u,0));
esp-=4;M32(esp,0)=0x5u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x3947524u;
M32(eax,8)=0x0u;
CP(0x6bf7d7)g_esp=esp;eax=f_1f09e60(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x4161c00u;
SG(ebx);CP(0x6bf7e2)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x4161c00u,0)=0x39476f0u;
M32(0x4161c40u,0)=0x1f09cd0u;
M32(0x4161c44u,0)=0x0u;
M32(0x4161c48u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x6bf81a)g_esp=esp;eax=f_189cc70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x4161c20u;
CP(0x6bf827)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x4161c48u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6bf85f;}
L6bf831:;
SG(ebx);CP(0x6bf836)g_esp=esp;eax=f_189d690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x60u);
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
CP(0x6bf849)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
CP(0x6bf84e)g_esp=esp;eax=f_7093c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x64u,0)=eax;
esi=(ebp-0x68u);
M8(ebp-0x4u,0)=0x2u;
eax=0x1u;
goto L6bf886;
L6bf85f:;
SG(ebx);CP(0x6bf864)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb0u,0)=eax;
M32(ebp-0xacu,0)=0x0u;
esi=(ebp-0xb0u);
M32(ebp-0x4u,0)=0x3u;
eax=0x2u;
L6bf886:;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x6bf88e)g_esp=esp;eax=f_189d690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L6bf89e;}
L6bf899:;
SG(ebx);CP(0x6bf89e)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L6bf89e:;
esp-=4;M32(esp,0)=0x37e1844u;
ecx=eax;
SG(ebx);CP(0x6bf8aa)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x4161c20u;
CP(0x6bf8b9)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6bf8e9;}
L6bf8c0:;
eax=eax&0xfffffffdu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0xacu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6bf8e9;}
L6bf8d7:;
eax=M32(ecx,8);
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x6bf8e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
L6bf8e9:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6bf90b;}
L6bf8f4:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6bf90b;}
L6bf8ff:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x6bf908)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L6bf90b:;
esp-=4;M32(esp,0)=0x28b2d80u;
CP(0x6bf915)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bf930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bf930:;
g_esp=esp;eax=f_1f09ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6bf940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bf940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x295c720u,0);
ecx=M32(0x295c724u,0);
esp-=4;M32(esp,0)=0x28b2e90u;
M32(0x3d1afa8u,0)=eax;
M32(0x3d1afacu,0)=ecx;
CP(0x6bf978)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bf990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bf990:;
eax=M32(0x41e4980u,0);
M32(0x3d1afccu,0)=eax;
M32(0x41e4980u,0)=0x3d1afc8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bf9b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6bf9b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
ecx=0x4160fccu;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1f0c1e0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x11ebb00u;
esp=esp-0x8u;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x3947894u;
CP(0x6bfa03)g_esp=esp;eax=f_1f0d6b0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b2ed0u;
CP(0x6bfa0d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bfa20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L6bfa20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x10u;
esp=esp-0x10u;
M8(esp,16)=0x0u;
eax=esp;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
ecx=0x4161c50u;
M32(esp,28)=0x1fu;
x0=MV(esp,16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1f0c2c0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1f0c210u;
esp=esp-0x8u;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x39478a8u;
CP(0x6bfa73)g_esp=esp;eax=f_1f0d6b0(ecx,edx);esp+=48;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b2ef0u;
CP(0x6bfa7d)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bfa90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L6bfa90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x6bfabd)g_esp=esp;eax=f_1f0c880(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x6bfadc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6bfb39;}
L6bfae3:;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x3947874u;
M32(eax,0)=0x3947928u;
ecx=0x4161c84u;
M32(eax,8)=0x1d2d920u;
M32(eax,12)=0x0u;
M32(eax,16)=0x1f0c220u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x6bfb1c)g_esp=esp;eax=f_ff63b0(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x28b2f10u;
M32(0x4161c84u,0)=0x3947a74u;
CP(0x6bfb30)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6bfb39:;
ecx=(esp+40);
CP(0x6bfb42)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x6bfb51)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6bfb51);
}
u32 f_6bfb60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bfb60:;
g_esp=esp;eax=f_1f0c880(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6bfb70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bfb70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x295c720u,0);
ecx=M32(0x295c724u,0);
esp-=4;M32(esp,0)=0x28b2fb0u;
M32(0x3d1afd0u,0)=eax;
M32(0x3d1afd4u,0)=ecx;
CP(0x6bfba8)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bfbc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bfbc0:;
esp=esp-0x14u;
eax=esp;
esp-=4;M32(esp,0)=0x68u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3947ba8u;
ecx=0x4161cb8u;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
SG(ebx);CP(0x6bfbef)g_esp=esp;eax=f_1f0e4b0(ecx,edx);esp+=36;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b2ff0u;
CP(0x6bfbf9)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bfc00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bfc00:;
esp=esp-0x14u;
eax=esp;
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3947bb4u;
ecx=0x4161cecu;
M8(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
M32(eax,12)=0x1fu;
SG(ebx);CP(0x6bfc32)g_esp=esp;eax=f_1f0e4b0(ecx,edx);esp+=36;edx=RG(edx);
esp-=4;M32(esp,0)=0x28b3010u;
CP(0x6bfc3c)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bfc40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L6bfc40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28072cfu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
M8(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x1fu;
CP(0x6bfc79)g_esp=esp;eax=f_1f0e330(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x2cu,0);
esp=esp-0x10u;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
MV(ecx,0)=x0;
ecx=esp;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x3947b8cu;
esp-=4;M32(esp,0)=eax;
M32(ecx,0)=0x0u;
ecx=0x4161d20u;
CP(0x6bfca5)g_esp=esp;eax=f_738d10(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(0x4161d20u,0)=0x377405cu;
SG(ebx);CP(0x6bfcbd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6bfd7b;}
L6bfcca:;
M32(ecx,0)=0x3947d68u;
M32(ecx,4)=0x4161d20u;
M32(ecx,8)=0x64u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
edx=M32(0x4161d50u,0);
M32(0x4161d50u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6bfd0a;}
L6bfcfc:;
eax=M32(edx,0);
ecx=edx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x6bfd04)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(0x4161d50u,0);
L6bfd0a:;
eax=M32(0x4161d20u,0);
eax=M32(eax,12);
{u32 a=eax,b=0x736f00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L6bfd20;}
L6bfd19:;
eax=M32(ecx,0);
eax=M32(eax,8);
goto L6bfd25;
L6bfd20:;
ecx=0x4161d20u;
L6bfd25:;
{u32 t=eax;CP(0x6bfd27)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6bfd32;}
L6bfd2b:;
{u32 t=(0x4161d40u),b=0xffffffebu;M32(t,0)=(u32)(M32(t,0)&b);}
L6bfd32:;
eax=M32(0x4161d20u,0);
eax=M32(eax,8);
{u32 a=eax,b=0x736f10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L6bfd4e;}
L6bfd41:;
ecx=M32(0x4161d50u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
goto L6bfd53;
L6bfd4e:;
ecx=0x4161d20u;
L6bfd53:;
{u32 t=eax;CP(0x6bfd55)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L6bfd60;}
L6bfd59:;
{u32 t=(0x4161d40u),b=0xfffffff3u;M32(t,0)=(u32)(M32(t,0)&b);}
L6bfd60:;
esp-=4;M32(esp,0)=0x28b3030u;
CP(0x6bfd6a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6bfd7b:;
ecx=(ebp-0x1cu);
CP(0x6bfd83)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x6bfd91)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6bfd91);
}
u32 f_6bfda0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bfda0:;
g_esp=esp;eax=f_1f0e1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_6bfdb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bfdb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x295c720u,0);
ecx=M32(0x295c724u,0);
esp-=4;M32(esp,0)=0x28b30d0u;
M32(0x3d1afe8u,0)=eax;
M32(0x3d1afecu,0)=ecx;
CP(0x6bfde8)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_6bfe00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L6bfe00:;
eax=M32(0x41e4980u,0);
M32(0x3d1b004u,0)=eax;
M32(0x41e4980u,0)=0x3d1b000u;
esp+=4;g_esp=esp;return eax;
}
u32 f_6bfe20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L6bfe20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x6bfe4d)g_esp=esp;eax=f_1f10680(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x6bfe6c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6bfec9;}
L6bfe73:;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x37681f4u;
M32(eax,0)=0x39482f8u;
ecx=0x4161d54u;
M32(eax,8)=0x1392b20u;
M32(eax,12)=0x0u;
M32(eax,16)=0x1f0fb50u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x6bfeac)g_esp=esp;eax=f_887fc0(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x28b3110u;
M32(0x4161d54u,0)=0x39481e8u;
CP(0x6bfec0)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6bfec9:;
ecx=(esp+40);
CP(0x6bfed2)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x6bfee1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6bfee1);
}
u32 f_6bfef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L6bfef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x6bff1d)g_esp=esp;eax=f_1f10680(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x6bff3c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L6bff99;}
L6bff43:;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x37e1f28u;
M32(eax,0)=0x39482c0u;
ecx=0x4161d88u;
M32(eax,8)=0x1f0fc20u;
M32(eax,12)=0x0u;
M32(eax,16)=0x1f0fbe0u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x6bff7c)g_esp=esp;eax=f_738c20(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x28b3130u;
M32(0x4161d88u,0)=0x3948278u;
CP(0x6bff90)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L6bff99:;
ecx=(esp+40);
CP(0x6bffa2)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x6bffb1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x6bffb1);
}
u32 f_6bffc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L6bffc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x1fu;
CP(0x6bffed)g_esp=esp;eax=f_1f10680(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x6c000c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){g_esp=esp;eax=f_6c0069(ecx,edx);esp=RG(esp);edx=RG(edx);g_esp=esp;SG(edx);return eax;}
L6c0013:;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x3947fecu;
M32(eax,0)=0x39482dcu;
ecx=0x4161dbcu;
M32(eax,8)=0x1f0fc80u;
M32(eax,12)=0x0u;
M32(eax,16)=0x1f0fc40u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x6c004c)g_esp=esp;eax=f_738d10(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x28b3150u;
M32(0x4161dbcu,0)=0x3948230u;
CP(0x6c0060)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
