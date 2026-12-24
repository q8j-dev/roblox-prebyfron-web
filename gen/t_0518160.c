#include "web.h"
u32 f_6f8200(u32,u32);
u32 f_702020(u32,u32);
u32 f_7093c0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_72f0a0(u32,u32);
u32 f_736220(u32,u32);
u32 f_7390a0(u32,u32);
u32 f_801fe0(u32,u32);
u32 f_8022d0(u32,u32);
u32 f_887fc0(u32,u32);
u32 f_aa21d0(u32,u32);
u32 f_aac740(u32,u32);
u32 f_b120a0(u32,u32);
u32 f_b12220(u32,u32);
u32 f_b12430(u32,u32);
u32 f_b126d0(u32,u32);
u32 f_b129e0(u32,u32);
u32 f_b13410(u32,u32);
u32 f_b13640(u32,u32);
u32 f_b13870(u32,u32);
u32 f_b140e0(u32,u32);
u32 f_b14820(u32,u32);
u32 f_b14d30(u32,u32);
u32 f_b15050(u32,u32);
u32 f_b15470(u32,u32);
u32 f_b158c0(u32,u32);
u32 f_b15b20(u32,u32);
u32 f_b15e80(u32,u32);
u32 f_b162c0(u32,u32);
u32 f_b168f0(u32,u32);
u32 f_b31ca0(u32,u32);
u32 f_b320c0(u32,u32);
u32 f_b3b970(u32,u32);
u32 f_b57a00(u32,u32);
u32 f_b57a30(u32,u32);
u32 f_b93a70(u32,u32);
u32 f_b93ac0(u32,u32);
u32 f_1171750(u32,u32);
u32 f_11718e0(u32,u32);
u32 f_189c6b0(u32,u32);
u32 f_189d690(u32,u32);
u32 f_1a5e270(u32,u32);
u32 f_1a5f750(u32,u32);
u32 f_1a5f7d0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269d019(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_518160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L518160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x295c720u,0);
ecx=M32(0x295c724u,0);
esp-=4;M32(esp,0)=0x2853370u;
M32(0x3cface8u,0)=eax;
M32(0x3cfacecu,0)=ecx;
CP(0x518198)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5181b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L5181b0:;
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
ecx=0x3f392bcu;
SG(ebx);CP(0x5183ad)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x5183c9)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x28533b0u;
CP(0x5183d3)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5183f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5183f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x295c720u,0);
ecx=M32(0x295c724u,0);
esp-=4;M32(esp,0)=0x28533c0u;
M32(0x3cfad00u,0)=eax;
M32(0x3cfad04u,0)=ecx;
CP(0x518428)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_518440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L518440:;
eax=M32(0x41e4980u,0);
M32(0x3cfad1cu,0)=eax;
M32(0x41e4980u,0)=0x3cfad18u;
esp+=4;g_esp=esp;return eax;
}
u32 f_518460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L518460:;
eax=M32(0x41e4980u,0);
M32(0x3cfad2cu,0)=eax;
M32(0x41e4980u,0)=0x3cfad28u;
esp+=4;g_esp=esp;return eax;
}
u32 f_518480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L518480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26faa4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x5184a1)g_esp=esp;eax=f_1171750(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x30u,0)=0x0u;
esi=eax;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
SG(ebx);CP(0x5184c3)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37a7c4cu,0);
edx=eax;
M32(ebp-0x20u,0)=0x1bu;
M32(ebp-0x1cu,0)=0x1fu;
esp=esp+0x4u;
M32(ebp-0x10u,0)=0x6fa840u;
MV(edx,0)=x0;
x0=v_q(M64(0x37a7c5cu,0));
M64(edx,16)=v_lo64(x0);
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37a7c64u,0));
M16(edx,24)=(u16)ecx;
eax=(eax&0xffffff00u)|(u8)(M8(0x37a7c66u,0));
M8(edx,26)=(u8)eax;
M8(edx,27)=0x0u;
M32(ebp-0x30u,0)=edx;
eax=(ebp-0x10u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x518528)g_esp=esp;eax=f_11718e0(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51853d;}
L518530:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x51853d)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L51853d:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_518550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L518550:;
eax=M32(0x41e4980u,0);
M32(0x3cfad3cu,0)=eax;
M32(0x41e4980u,0)=0x3cfad38u;
esp+=4;g_esp=esp;return eax;
}
u32 f_518570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L518570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
x0=v_q(M64(0x37a1b04u,0));
eax=(eax&0xffffff00u)|(u8)(M8(0x37a1b0cu,0));
esp-=4;M32(esp,0)=0x2853400u;
M64(0x3cfad40u,0)=v_lo64(x0);
M8(0x3cfad48u,0)=(u8)eax;
CP(0x5185ac)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5185d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5185d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x2853440u;
CP(0x5185f2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_518610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L518610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x37a7ce8u,0);
ecx=M32(0x37a7cecu,0);
esp-=4;M32(esp,0)=0x2853480u;
M32(0x3cfad70u,0)=eax;
M32(0x3cfad74u,0)=ecx;
CP(0x518648)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_518660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L518660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x37a7d10u,0);
ecx=M32(0x37a7d14u,0);
esp-=4;M32(esp,0)=0x28534c0u;
M32(0x3cfad88u,0)=eax;
M32(0x3cfad8cu,0)=ecx;
CP(0x518698)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5186b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5186b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x377f04cu,0);
M32(0x3cfada0u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x377f050u,0));
esp-=4;M32(esp,0)=0x2853500u;
M8(0x3cfada4u,0)=(u8)eax;
CP(0x5186e6)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_518700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L518700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x37a7d08u,0);
M32(0x3cfadb8u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37a7d0cu,0));
M16(0x3cfadbcu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37a7d0eu,0));
esp-=4;M32(esp,0)=0x2853540u;
M8(0x3cfadbeu,0)=(u8)eax;
CP(0x518742)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_518760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L518760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x37a7d28u,0);
ecx=M32(0x37a7d2cu,0);
esp-=4;M32(esp,0)=0x2853580u;
M32(0x3cfadd0u,0)=eax;
M32(0x3cfadd4u,0)=ecx;
CP(0x518798)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5187b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5187b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x28535c0u;
CP(0x5187d2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5187f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5187f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x37a7d1cu,0);
ecx=M32(0x37a7d20u,0);
esp-=4;M32(esp,0)=0x2853600u;
M32(0x3cfae00u,0)=eax;
M32(0x3cfae04u,0)=ecx;
CP(0x518828)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_518840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L518840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
x0=v_q(M64(0x37a7d40u,0));
eax=(eax&0xffff0000u)|(u16)(M16(0x37a7d48u,0));
esp-=4;M32(esp,0)=0x2853640u;
M64(0x3cfae18u,0)=v_lo64(x0);
M16(0x3cfae20u,0)=(u16)eax;
CP(0x51887e)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5188a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5188a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=(eax&0xffff0000u)|(u16)(M16(0x37a7d3cu,0));
x0=v_q(M64(0x37a7d34u,0));
M16(0x3cfae38u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37a7d3eu,0));
esp-=4;M32(esp,0)=0x2853680u;
M64(0x3cfae30u,0)=v_lo64(x0);
M8(0x3cfae3au,0)=(u8)eax;
CP(0x5188e8)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_518900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L518900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x377b420u,0);
ecx=M32(0x377b424u,0);
esp-=4;M32(esp,0)=0x28536c0u;
M32(0x3cfae48u,0)=eax;
M32(0x3cfae4cu,0)=ecx;
CP(0x518938)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_518950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L518950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x37a7c7cu,0);
M32(0x3cfae60u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37a7c80u,0));
esp-=4;M32(esp,0)=0x2853700u;
M8(0x3cfae64u,0)=(u8)eax;
CP(0x518986)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5189a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5189a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=(eax&0xffffff00u)|(u8)(M8(0x3775674u,0));
esp-=4;M32(esp,0)=0x2853740u;
M8(0x3cfae78u,0)=(u8)eax;
CP(0x5189cc)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5189f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5189f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=(eax&0xffffff00u)|(u8)(M8(0x377569cu,0));
esp-=4;M32(esp,0)=0x2853780u;
M8(0x3cfae90u,0)=(u8)eax;
CP(0x518a1c)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_518a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L518a40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=(eax&0xffffff00u)|(u8)(M8(0x3775694u,0));
esp-=4;M32(esp,0)=0x28537c0u;
M8(0x3cfaea8u,0)=(u8)eax;
CP(0x518a6c)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_518a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L518a90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x2853800u;
CP(0x518ab2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_518ad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L518ad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x518aef)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37a7c68u,0);
M32(0x3cfaee8u,0)=0x12u;
M32(0x3cfaeecu,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37a7c78u,0));
M16(eax,16)=(u16)ecx;
M8(eax,18)=0x0u;
esp-=4;M32(esp,0)=0x2853840u;
M32(0x3cfaed8u,0)=eax;
CP(0x518b2b)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_518b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L518b50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x37a5810u,0);
ecx=M32(0x37a5814u,0);
esp-=4;M32(esp,0)=0x2853880u;
M32(0x3cfaef0u,0)=eax;
M32(0x3cfaef4u,0)=ecx;
CP(0x518b88)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_518ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L518ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x37a7c98u,0);
M32(0x3cfaf08u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37a7c9cu,0));
esp-=4;M32(esp,0)=0x28538c0u;
M16(0x3cfaf0cu,0)=(u16)eax;
CP(0x518bd8)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_518bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L518bf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271aa2du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x58u;
esp=esp-0xcu;
M8(ebp-0x1cu,0)=0x0u;
eax=esp;
M32(ebp-0x18u,0)=0x0u;
x0=v_q(M64(ebp-0x1cu,0));
esp-=4;M32(esp,0)=0x5u;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=0x0u;
SG(ebx);CP(0x518c32)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x64u,0)=eax;
M32(ebp-0x60u,0)=0x0u;
esp=esp-0x48u;
M32(ebp-0x4u,0)=0x0u;
ecx=esp;
eax=(ebp-0x64u);
M32(ebp-0x10u,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x518c54)g_esp=esp;eax=f_801fe0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp=esp-0x8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xb11c10u;
SG(ebx);CP(0x518c63)g_esp=esp;eax=f_b13870(0,edx);esp+=108;edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L518c7d;}
L518c71:;
eax=M32(eax,8);
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x518c7a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L518c7d:;
esp-=4;M32(esp,0)=0x2853900u;
CP(0x518c87)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_518ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L518ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xb0e600u;
esp=esp-0xcu;
M8(esp,24)=0x0u;
eax=esp;
M32(esp,28)=0x0u;
x0=v_q(M64(esp,24));
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x377532cu;
M64(eax,0)=v_lo64(x0);
ecx=0x3f39318u;
esp-=4;M32(esp,0)=0x37a7ca0u;
M32(eax,8)=0x0u;
SG(ebx);CP(0x518ce8)g_esp=esp;eax=f_b13640(ecx,0);esp+=36;edx=RG(edx);
esp-=4;M32(esp,0)=0x2853980u;
CP(0x518cf2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_518d00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L518d00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xb0e6a0u;
esp=esp-0xcu;
M8(esp,24)=0x0u;
eax=esp;
M32(esp,28)=0x0u;
x0=v_q(M64(esp,24));
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37a7cdcu;
M64(eax,0)=v_lo64(x0);
ecx=0x3f39368u;
esp-=4;M32(esp,0)=0x37a7cccu;
M32(eax,8)=0x0u;
SG(ebx);CP(0x518d48)g_esp=esp;eax=f_b13640(ecx,0);esp+=36;edx=RG(edx);
esp-=4;M32(esp,0)=0x2853a10u;
CP(0x518d52)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_518d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};
L518d60:;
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
esp-=4;M32(esp,0)=0x271aa4fu;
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
esp-=4;M32(esp,0)=0x37a7ddcu;
M32(eax,8)=0x0u;
CP(0x518dbb)g_esp=esp;eax=f_b12220(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x3f393b8u;
SG(ebx);CP(0x518dc6)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f393b8u,0)=0x37a83c4u;
M32(0x3f393f8u,0)=0xb0ea40u;
M32(0x3f393fcu,0)=0x0u;
SG(ebx);CP(0x518df0)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f393d8u;
CP(0x518dfd)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2853aa0u;
CP(0x518e07)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_518e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};
L518e20:;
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
esp-=4;M32(esp,0)=0x271aa6fu;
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
esp-=4;M32(esp,0)=0x37a7dccu;
M32(eax,8)=0x0u;
CP(0x518e7b)g_esp=esp;eax=f_b12220(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x3f39400u;
SG(ebx);CP(0x518e86)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f39400u,0)=0x37a83c4u;
M32(0x3f39440u,0)=0xb0eac0u;
M32(0x3f39444u,0)=0x0u;
SG(ebx);CP(0x518eb0)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f39420u;
CP(0x518ebd)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2853ad0u;
CP(0x518ec7)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_518ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};
L518ee0:;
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
esp-=4;M32(esp,0)=0x271aa8fu;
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
esp-=4;M32(esp,0)=0x37a7df0u;
M32(eax,8)=0x0u;
CP(0x518f3b)g_esp=esp;eax=f_b12220(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x3f39448u;
SG(ebx);CP(0x518f46)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f39448u,0)=0x37a83c4u;
M32(0x3f39488u,0)=0xb0ead0u;
M32(0x3f3948cu,0)=0x0u;
SG(ebx);CP(0x518f70)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f39468u;
CP(0x518f7d)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2853b00u;
CP(0x518f87)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_518fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};
L518fb0:;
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
esp-=4;M32(esp,0)=0x271aaafu;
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
esp-=4;M32(esp,0)=0x37a7de8u;
M32(eax,8)=0x0u;
CP(0x51900b)g_esp=esp;eax=f_b12220(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x3f39490u;
SG(ebx);CP(0x519016)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f39490u,0)=0x37a83c4u;
M32(0x3f394d0u,0)=0xb11b90u;
M32(0x3f394d4u,0)=0x0u;
SG(ebx);CP(0x519040)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f394b0u;
CP(0x51904d)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2853b30u;
CP(0x519057)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_519070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L519070:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37a7c68u;
esp-=4;M32(esp,0)=0x37a7e14u;
esp-=4;M32(esp,0)=0x68u;
ecx=0x3f394d8u;
SG(ebx);CP(0x519087)g_esp=esp;eax=f_b13410(ecx,edx);esp+=20;edx=RG(edx);
esp-=4;M32(esp,0)=0x2853b60u;
CP(0x519091)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5190a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L5190a0:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x37831e0u;
esp-=4;M32(esp,0)=0x37a7e00u;
esp-=4;M32(esp,0)=0x6cu;
ecx=0x3f39514u;
SG(ebx);CP(0x5190b7)g_esp=esp;eax=f_b13410(ecx,edx);esp+=20;edx=RG(edx);
esp-=4;M32(esp,0)=0x2853b80u;
CP(0x5190c1)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5190d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L5190d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M8(esp,16)=0x0u;
M32(esp,20)=0x0u;
M32(esp,24)=0x0u;
M32(esp,28)=0x10u;
CP(0x5190fd)g_esp=esp;eax=f_b120a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(esp,16);
esp=esp-0x10u;
edi=eax;
ecx=esp;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=ecx;
esi=esp;
esp-=4;M32(esp,0)=0x18u;
MV(ecx,0)=x0;
M32(esp,40)=esi;
SG(ebx);CP(0x51911c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L519179;}
L519123:;
esp-=4;M32(esp,0)=0x3776584u;
esp-=4;M32(esp,0)=0x37a7e34u;
M32(eax,0)=0x37a8274u;
ecx=0x3f39550u;
M32(eax,8)=0xb0dc20u;
M32(eax,12)=0x0u;
M32(eax,16)=0xb0dc40u;
M32(eax,20)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=eax;
CP(0x51915c)g_esp=esp;eax=f_887fc0(ecx,edx);esp+=40;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2853ba0u;
M32(0x3f39550u,0)=0x37a8290u;
CP(0x519170)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L519179:;
ecx=(esp+40);
CP(0x519182)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
CP(0x519191)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x519191);
}
u32 f_5191a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5191a0:;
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
esp-=4;M32(esp,0)=0x271aaedu;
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
esp-=4;M32(esp,0)=0x37a7d6cu;
M32(eax,8)=0x0u;
CP(0x5191fb)g_esp=esp;eax=f_b12220(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x3f39590u;
SG(ebx);CP(0x519206)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f39590u,0)=0x37a8408u;
M32(0x3f395d0u,0)=0xb0ef70u;
M32(0x3f395d4u,0)=0x0u;
M32(0x3f395d8u,0)=0x0u;
M32(0x3f395dcu,0)=0x0u;
M32(0x3f395e0u,0)=0x0u;
esp=esp-0xcu;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x519255)g_esp=esp;eax=f_b168f0(ecx,edx);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x2853bc0u;
CP(0x51925f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_519280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L519280:;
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
esp-=4;M32(esp,0)=0x271ab4eu;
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
esp-=4;M32(esp,0)=0x37a7d98u;
M32(eax,8)=0x0u;
CP(0x5192e7)g_esp=esp;eax=f_b12220(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x3f395e8u;
SG(ebx);CP(0x5192f2)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f395e8u,0)=0x37a8424u;
M32(0x3f39628u,0)=0xb0f380u;
M32(0x3f3962cu,0)=0x0u;
M32(0x3f39630u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x51932a)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f39608u;
CP(0x519337)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x3f39630u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51936f;}
L519341:;
SG(ebx);CP(0x519346)g_esp=esp;eax=f_189d690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x60u);
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
CP(0x519359)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
CP(0x51935e)g_esp=esp;eax=f_7093c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x64u,0)=eax;
esi=(ebp-0x68u);
M8(ebp-0x4u,0)=0x2u;
eax=0x1u;
goto L519396;
L51936f:;
SG(ebx);CP(0x519374)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb0u,0)=eax;
M32(ebp-0xacu,0)=0x0u;
esi=(ebp-0xb0u);
M32(ebp-0x4u,0)=0x3u;
eax=0x2u;
L519396:;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x51939e)g_esp=esp;eax=f_189d690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L5193ae;}
L5193a9:;
SG(ebx);CP(0x5193ae)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L5193ae:;
esp-=4;M32(esp,0)=0x37a7d60u;
ecx=eax;
SG(ebx);CP(0x5193ba)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x3f39608u;
CP(0x5193c9)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L5193f9;}
L5193d0:;
eax=eax&0xfffffffdu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0xacu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L5193f9;}
L5193e7:;
eax=M32(ecx,8);
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x5193f3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
L5193f9:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L51941b;}
L519404:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51941b;}
L51940f:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x519418)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L51941b:;
esp-=4;M32(esp,0)=0x2853bd0u;
CP(0x519425)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
u32 f_519440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};
L519440:;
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
esp-=4;M32(esp,0)=0x271ab6fu;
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
esp-=4;M32(esp,0)=0x37a7d7cu;
M32(eax,8)=0x0u;
CP(0x51949b)g_esp=esp;eax=f_b12220(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x3f39638u;
SG(ebx);CP(0x5194a6)g_esp=esp;eax=f_1a5e270(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f39638u,0)=0x37a8418u;
M32(0x3f39670u,0)=0xb0f440u;
M32(0x3f39674u,0)=0x0u;
SG(ebx);CP(0x5194d0)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f39658u;
CP(0x5194dd)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2853c60u;
CP(0x5194e7)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_519500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L519500:;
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
esp-=4;M32(esp,0)=0x271abcbu;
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
esp-=4;M32(esp,0)=0x37a7f00u;
M32(eax,8)=0x0u;
CP(0x51955b)g_esp=esp;eax=f_b12220(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x3f39678u;
SG(ebx);CP(0x519566)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f39678u,0)=0x37a8498u;
M32(0x3f396b8u,0)=0xb0f7b0u;
M32(0x3f396bcu,0)=0x0u;
M32(0x3f396c0u,0)=0x0u;
M32(0x3f396c4u,0)=0x0u;
M32(0x3f396c8u,0)=0x0u;
M32(0x3f396ccu,0)=0x0u;
M32(0x3f396d0u,0)=0x0u;
M32(0x3f396d4u,0)=0x0u;
esp=esp-0x18u;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x5195d3)g_esp=esp;eax=f_b162c0(ecx,edx);esp+=28;edx=RG(edx);
esp-=4;M32(esp,0)=0x2853c90u;
CP(0x5195dd)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_519600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L519600:;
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
esp-=4;M32(esp,0)=0x271ac17u;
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
esp-=4;M32(esp,0)=0x37a7f18u;
M32(eax,8)=0x0u;
CP(0x51965b)g_esp=esp;eax=f_b12220(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x3f396d8u;
SG(ebx);CP(0x519666)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f396d8u,0)=0x37a8488u;
M32(0x3f39718u,0)=0xb0f920u;
M32(0x3f3971cu,0)=0x0u;
M32(0x3f39720u,0)=0x0u;
M32(0x3f39724u,0)=0x0u;
M32(0x3f39728u,0)=0x0u;
M32(0x3f3972cu,0)=0x0u;
esp=esp-0x10u;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x5196bf)g_esp=esp;eax=f_b15e80(ecx,edx);esp+=20;edx=RG(edx);
esp-=4;M32(esp,0)=0x2853ca0u;
CP(0x5196c9)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5196e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5196e0:;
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
esp-=4;M32(esp,0)=0x271ac5du;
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
esp-=4;M32(esp,0)=0x37a7f38u;
M32(eax,8)=0x0u;
CP(0x51973b)g_esp=esp;eax=f_b12220(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x3f39730u;
SG(ebx);CP(0x519746)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f39730u,0)=0x37a84b8u;
M32(0x3f39770u,0)=0xb0fa90u;
M32(0x3f39774u,0)=0x0u;
M32(0x3f39778u,0)=0x0u;
M32(0x3f3977cu,0)=0x0u;
M32(0x3f39780u,0)=0x0u;
esp=esp-0xcu;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x519795)g_esp=esp;eax=f_b15b20(ecx,edx);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x2853cb0u;
CP(0x51979f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_5197c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L5197c0:;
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
esp-=4;M32(esp,0)=0x271ac93u;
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
esp-=4;M32(esp,0)=0x37a7e58u;
M32(eax,8)=0x0u;
CP(0x51981b)g_esp=esp;eax=f_b12220(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x3f39788u;
SG(ebx);CP(0x519826)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f39788u,0)=0x37a84a8u;
M32(0x3f397c8u,0)=0xb0fbf0u;
M32(0x3f397ccu,0)=0x0u;
M32(0x3f397d0u,0)=0x0u;
M32(0x3f397d4u,0)=0x0u;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x51986b)g_esp=esp;eax=f_b158c0(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x2853cc0u;
CP(0x519875)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_519890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L519890:;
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
esp-=4;M32(esp,0)=0x271acd7u;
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
esp-=4;M32(esp,0)=0x37a7e7cu;
M32(eax,8)=0x0u;
CP(0x5198eb)g_esp=esp;eax=f_b12220(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x3f397d8u;
SG(ebx);CP(0x5198f6)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f397d8u,0)=0x37a84d8u;
M32(0x3f39818u,0)=0xb0fe50u;
M32(0x3f3981cu,0)=0x0u;
M32(0x3f39820u,0)=0x0u;
M32(0x3f39824u,0)=0x0u;
M32(0x3f39828u,0)=0x0u;
M32(0x3f3982cu,0)=0x0u;
esp=esp-0x10u;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x51994f)g_esp=esp;eax=f_b15470(ecx,edx);esp+=20;edx=RG(edx);
esp-=4;M32(esp,0)=0x2853cd0u;
CP(0x519959)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_519970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L519970:;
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
esp-=4;M32(esp,0)=0x271ad27u;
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
esp-=4;M32(esp,0)=0x37a7e9cu;
M32(eax,8)=0x0u;
CP(0x5199cb)g_esp=esp;eax=f_b12220(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x3f39830u;
SG(ebx);CP(0x5199d6)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f39830u,0)=0x37a84c8u;
M32(0x3f39870u,0)=0xb0fd70u;
M32(0x3f39874u,0)=0x0u;
M32(0x3f39878u,0)=0x0u;
M32(0x3f3987cu,0)=0x0u;
M32(0x3f39880u,0)=0x0u;
M32(0x3f39884u,0)=0x0u;
esp=esp-0x10u;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x519a2f)g_esp=esp;eax=f_b15050(ecx,edx);esp+=20;edx=RG(edx);
esp-=4;M32(esp,0)=0x2853ce0u;
CP(0x519a39)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_519a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L519a50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xb0ffc0u;
esp=esp-0xcu;
M8(esp,24)=0x0u;
eax=esp;
M32(esp,28)=0x0u;
x0=v_q(M64(esp,24));
esp=esp-0x8u;
ecx=0x3f39888u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37a7ec4u;
M32(eax,8)=0x0u;
SG(ebx);CP(0x519a95)g_esp=esp;eax=f_b129e0(ecx,0);esp+=36;edx=RG(edx);
esp-=4;M32(esp,0)=0x2853cf0u;
CP(0x519a9f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_519ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L519ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xb100a0u;
esp=esp-0xcu;
M8(esp,24)=0x0u;
eax=esp;
M32(esp,28)=0x0u;
x0=v_q(M64(esp,24));
esp=esp-0x8u;
ecx=0x3f398d8u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37a7eacu;
M32(eax,8)=0x0u;
SG(ebx);CP(0x519af5)g_esp=esp;eax=f_b129e0(ecx,0);esp+=36;edx=RG(edx);
esp-=4;M32(esp,0)=0x2853d60u;
CP(0x519aff)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_519b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L519b10:;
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
esp-=4;M32(esp,0)=0x271ad6du;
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
esp-=4;M32(esp,0)=0x37a7ff0u;
M32(eax,8)=0x0u;
CP(0x519b6b)g_esp=esp;eax=f_b12220(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x3f39928u;
SG(ebx);CP(0x519b76)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f39928u,0)=0x37a84e8u;
M32(0x3f39968u,0)=0xb10180u;
M32(0x3f3996cu,0)=0x0u;
M32(0x3f39970u,0)=0x0u;
M32(0x3f39974u,0)=0x0u;
M32(0x3f39978u,0)=0x0u;
esp=esp-0xcu;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x519bc5)g_esp=esp;eax=f_b14d30(ecx,edx);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x2853dd0u;
CP(0x519bcf)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_519bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L519bf0:;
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
esp-=4;M32(esp,0)=0x271adc1u;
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
esp-=4;M32(esp,0)=0x37a8030u;
M32(eax,8)=0x0u;
CP(0x519c4b)g_esp=esp;eax=f_b12220(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x3f39980u;
SG(ebx);CP(0x519c56)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f39980u,0)=0x37a8454u;
M32(0x3f399c0u,0)=0xb10260u;
M32(0x3f399c4u,0)=0x0u;
M32(0x3f399c8u,0)=0x0u;
M32(0x3f399ccu,0)=0x0u;
M32(0x3f399d0u,0)=0x0u;
M32(0x3f399d4u,0)=0x0u;
M32(0x3f399d8u,0)=0x0u;
esp=esp-0x14u;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x519cb9)g_esp=esp;eax=f_b14820(ecx,edx);esp+=24;edx=RG(edx);
esp-=4;M32(esp,0)=0x2853de0u;
CP(0x519cc3)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_519ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L519ce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xb10340u;
esp=esp-0xcu;
M8(esp,24)=0x0u;
eax=esp;
M32(esp,28)=0x0u;
x0=v_q(M64(esp,24));
esp=esp-0x10u;
ecx=0x3f399e0u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37a8018u;
M32(eax,8)=0x0u;
SG(ebx);CP(0x519d25)g_esp=esp;eax=f_b126d0(ecx,0);esp+=44;edx=RG(edx);
esp-=4;M32(esp,0)=0x2853df0u;
CP(0x519d2f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_519d40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L519d40:;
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
esp-=4;M32(esp,0)=0x271ae07u;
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
esp-=4;M32(esp,0)=0x37a7f60u;
M32(eax,8)=0x0u;
CP(0x519d9b)g_esp=esp;eax=f_b12220(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=0x3f39a38u;
SG(ebx);CP(0x519da6)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f39a38u,0)=0x37a8464u;
M32(0x3f39a78u,0)=0xb10420u;
M32(0x3f39a7cu,0)=0x0u;
M32(0x3f39a80u,0)=0x0u;
M32(0x3f39a84u,0)=0x0u;
M32(0x3f39a88u,0)=0x0u;
M32(0x3f39a8cu,0)=0x0u;
esp=esp-0x10u;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x519dff)g_esp=esp;eax=f_b140e0(ecx,edx);esp+=20;edx=RG(edx);
esp-=4;M32(esp,0)=0x2853e00u;
CP(0x519e09)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_519e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L519e20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xb10610u;
esp=esp-0xcu;
M8(esp,24)=0x0u;
eax=esp;
M32(esp,28)=0x0u;
x0=v_q(M64(esp,24));
esp=esp-0x10u;
ecx=0x3f39a90u;
M64(eax,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37a7f4cu;
M32(eax,8)=0x0u;
SG(ebx);CP(0x519e65)g_esp=esp;eax=f_b126d0(ecx,0);esp+=44;edx=RG(edx);
esp-=4;M32(esp,0)=0x2853e10u;
CP(0x519e6f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_519e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L519e80:;
g_esp=esp;eax=f_b120a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_519e90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L519e90:;
SG(ebx);SG(ebp);SG(edi);g_esp=esp;eax=f_b12430(ecx,edx);esp+=4;edx=RG(edx);ebp=RG(ebp);edi=RG(edi);g_esp=esp;SG(edx);return eax;
}
u32 f_519ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L519ea0:;
SG(ebx);SG(ebp);SG(edi);g_esp=esp;eax=f_b12430(ecx,edx);esp+=4;edx=RG(edx);ebp=RG(ebp);edi=RG(edi);g_esp=esp;SG(edx);return eax;
}
u32 f_519eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L519eb0:;
eax=M32(0x41e4980u,0);
M32(0x3cfaf2cu,0)=eax;
M32(0x41e4980u,0)=0x3cfaf28u;
esp+=4;g_esp=esp;return eax;
}
u32 f_519ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L519ed0:;
eax=M32(0x41e4980u,0);
M32(0x3cfaf34u,0)=eax;
M32(0x41e4980u,0)=0x3cfaf30u;
esp+=4;g_esp=esp;return eax;
}
u32 f_519ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L519ef0:;
eax=M32(0x41e4980u,0);
M32(0x3cfaf3cu,0)=eax;
M32(0x41e4980u,0)=0x3cfaf38u;
esp+=4;g_esp=esp;return eax;
}
u32 f_519f10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L519f10:;
eax=M32(0x41e4980u,0);
M32(0x3cfaf44u,0)=eax;
M32(0x41e4980u,0)=0x3cfaf40u;
esp+=4;g_esp=esp;return eax;
}
u32 f_519f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L519f30:;
eax=M32(0x41e4980u,0);
M32(0x3cfaf4cu,0)=eax;
M32(0x41e4980u,0)=0x3cfaf48u;
esp+=4;g_esp=esp;return eax;
}
u32 f_519f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L519f50:;
eax=M32(0x41e4980u,0);
M32(0x3cfaf54u,0)=eax;
M32(0x41e4980u,0)=0x3cfaf50u;
esp+=4;g_esp=esp;return eax;
}
u32 f_519f70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L519f70:;
eax=M32(0x41e4980u,0);
M32(0x3cfaf5cu,0)=eax;
M32(0x41e4980u,0)=0x3cfaf58u;
esp+=4;g_esp=esp;return eax;
}
u32 f_519f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L519f90:;
eax=M32(0x41e4980u,0);
M32(0x3cfaf64u,0)=eax;
M32(0x41e4980u,0)=0x3cfaf60u;
esp+=4;g_esp=esp;return eax;
}
u32 f_519fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L519fb0:;
eax=M32(0x41e4980u,0);
M32(0x3cfaf6cu,0)=eax;
M32(0x41e4980u,0)=0x3cfaf68u;
esp+=4;g_esp=esp;return eax;
}
u32 f_519fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L519fd0:;
eax=M32(0x41e4980u,0);
M32(0x3cfaf74u,0)=eax;
M32(0x41e4980u,0)=0x3cfaf70u;
esp+=4;g_esp=esp;return eax;
}
u32 f_519ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L519ff0:;
eax=M32(0x41e4980u,0);
M32(0x3cfaf7cu,0)=eax;
M32(0x41e4980u,0)=0x3cfaf78u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51a010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51a010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2712d78u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x214u;
M32(ebp-0x21cu,0)=0x0u;
M32(ebp-0x220u,0)=0x0u;
M32(ebp-0x208u,0)=0xfu;
M32(ebp-0x20cu,0)=0x0u;
M8(ebp-0x21cu,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x200u,0)=0x0u;
M32(ebp-0x204u,0)=0x1u;
M32(ebp-0x1ecu,0)=0xfu;
M32(ebp-0x1f0u,0)=0x0u;
M8(ebp-0x200u,0)=0x0u;
M32(ebp-0x1e4u,0)=0x0u;
M32(ebp-0x1e8u,0)=0x2u;
M32(ebp-0x1d0u,0)=0xfu;
M32(ebp-0x1d4u,0)=0x0u;
M8(ebp-0x1e4u,0)=0x0u;
M8(ebp-0x4u,0)=0x5u;
M32(ebp-0x1c8u,0)=0x0u;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x1ccu,0)=0x3u;
M32(ebp-0x1b8u,0)=0x0u;
M32(ebp-0x1b4u,0)=0xfu;
M8(ebp-0x1c8u,0)=0x0u;
SG(ebx);CP(0x51a0fc)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x379d69cu,0);
ecx=eax;
M32(ebp-0x1b8u,0)=0x2au;
M32(ebp-0x1b4u,0)=0x2fu;
MV(ecx,0)=x0;
x0=MV(0x379d6acu,0);
MV(ecx,16)=x0;
x0=v_q(M64(0x379d6bcu,0));
M64(ecx,32)=v_lo64(x0);
eax=M16(0x379d6c4u,0);
M16(ecx,40)=(u16)eax;
M8(ecx,42)=0x0u;
M32(ebp-0x1c8u,0)=ecx;
M32(ebp-0x1acu,0)=0x0u;
M32(ebp-0x1b0u,0)=0x4u;
M32(ebp-0x198u,0)=0xfu;
M32(ebp-0x19cu,0)=0x0u;
M8(ebp-0x1acu,0)=0x0u;
M32(ebp-0x190u,0)=0x0u;
M32(ebp-0x194u,0)=0x5u;
M32(ebp-0x17cu,0)=0xfu;
M32(ebp-0x180u,0)=0x0u;
M8(ebp-0x190u,0)=0x0u;
M8(ebp-0x4u,0)=0xbu;
M32(ebp-0x174u,0)=0x0u;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x178u,0)=0x6u;
M32(ebp-0x164u,0)=0x0u;
M32(ebp-0x160u,0)=0xfu;
M8(ebp-0x174u,0)=0x0u;
SG(ebx);CP(0x51a1e1)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x379d6c8u,0);
ecx=eax;
M32(ebp-0x164u,0)=0x2au;
M32(ebp-0x160u,0)=0x2fu;
esp=esp+0x8u;
MV(ecx,0)=x0;
x0=MV(0x379d6d8u,0);
MV(ecx,16)=x0;
x0=v_q(M64(0x379d6e8u,0));
M64(ecx,32)=v_lo64(x0);
eax=M16(0x379d6f0u,0);
M16(ecx,40)=(u16)eax;
M8(ecx,42)=0x0u;
M32(ebp-0x174u,0)=ecx;
M32(ebp-0x158u,0)=0x0u;
M32(ebp-0x15cu,0)=0xau;
M32(ebp-0x144u,0)=0xfu;
M32(ebp-0x148u,0)=0x0u;
M8(ebp-0x158u,0)=0x0u;
M32(ebp-0x13cu,0)=0x0u;
M32(ebp-0x140u,0)=0xbu;
M32(ebp-0x128u,0)=0xfu;
M32(ebp-0x12cu,0)=0x0u;
M8(ebp-0x13cu,0)=0x0u;
M8(ebp-0x4u,0)=0x11u;
ecx=(ebp-0x120u);
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x120u,0)=0x0u;
esp-=4;M32(esp,0)=0x3766da3u;
M32(ebp-0x124u,0)=0xcu;
M32(ebp-0x110u,0)=0x0u;
M32(ebp-0x10cu,0)=0xfu;
M8(ebp-0x120u,0)=0x0u;
CP(0x51a2d4)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x12u;
ecx=(ebp-0x104u);
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x104u,0)=0x0u;
esp-=4;M32(esp,0)=0x3766da3u;
M32(ebp-0x108u,0)=0xdu;
M32(ebp-0xf4u,0)=0x0u;
M32(ebp-0xf0u,0)=0xfu;
M8(ebp-0x104u,0)=0x0u;
CP(0x51a319)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x13u;
ecx=(ebp-0xe8u);
esp-=4;M32(esp,0)=0x2fu;
M32(ebp-0xe8u,0)=0x0u;
esp-=4;M32(esp,0)=0x379d6f4u;
M32(ebp-0xecu,0)=0xeu;
M32(ebp-0xd8u,0)=0x0u;
M32(ebp-0xd4u,0)=0xfu;
M8(ebp-0xe8u,0)=0x0u;
CP(0x51a35e)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x14u;
ecx=(ebp-0xccu);
esp-=4;M32(esp,0)=0x2du;
M32(ebp-0xccu,0)=0x0u;
esp-=4;M32(esp,0)=0x379d5b4u;
M32(ebp-0xd0u,0)=0xfu;
M32(ebp-0xbcu,0)=0x0u;
M32(ebp-0xb8u,0)=0xfu;
M8(ebp-0xccu,0)=0x0u;
CP(0x51a3a3)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x15u;
ecx=(ebp-0xb0u);
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0xb0u,0)=0x0u;
esp-=4;M32(esp,0)=0x3766da3u;
M32(ebp-0xb4u,0)=0x10u;
M32(ebp-0xa0u,0)=0x0u;
M32(ebp-0x9cu,0)=0xfu;
M8(ebp-0xb0u,0)=0x0u;
CP(0x51a3e8)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x16u;
ecx=(ebp-0x94u);
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x94u,0)=0x0u;
esp-=4;M32(esp,0)=0x3766da3u;
M32(ebp-0x98u,0)=0x11u;
M32(ebp-0x84u,0)=0x0u;
M32(ebp-0x80u,0)=0xfu;
M8(ebp-0x94u,0)=0x0u;
CP(0x51a42a)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x17u;
esp-=4;M32(esp,0)=0x39u;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x7cu,0)=0x15u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0xfu;
M8(ebp-0x78u,0)=0x0u;
esp-=4;M32(esp,0)=0x379d5e4u;
ecx=(ebp-0x78u);
CP(0x51a45d)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x18u;
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=0x1cu;
M32(ebp-0x5cu,0)=0x0u;
esp-=4;M32(esp,0)=0x379d620u;
M32(ebp-0x60u,0)=0x16u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
CP(0x51a490)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x19u;
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
esp-=4;M32(esp,0)=0x3766da3u;
M32(ebp-0x44u,0)=0x62u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
CP(0x51a4c3)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1au;
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=0x2cu;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0x379d640u;
M32(ebp-0x28u,0)=0x63u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
CP(0x51a4f6)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0xcu);
M32(ebp-0x4u,0)=0x1bu;
ecx=(ebp-0x220u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=0x3f39ae8u;
SG(ebx);CP(0x51a512)g_esp=esp;eax=f_aa21d0(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x13u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0x220u);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x51a52e)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x2853ee0u;
CP(0x51a538)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51a550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51a550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x51a56f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x379d670u,0);
M32(0x3cfafb0u,0)=0x15u;
M32(0x3cfafb4u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x379d680u,0);
M32(eax,16)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x379d684u,0));
M8(eax,20)=(u8)ecx;
M8(eax,21)=0x0u;
esp-=4;M32(esp,0)=0x2853f40u;
M32(0x3cfafa0u,0)=eax;
CP(0x51a5b2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51a5d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51a5d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x51a5ef)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x379d688u,0);
M32(0x3cfafc8u,0)=0x11u;
M32(0x3cfafccu,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x379d698u,0));
M8(eax,16)=(u8)ecx;
M8(eax,17)=0x0u;
esp-=4;M32(esp,0)=0x2853f80u;
M32(0x3cfafb8u,0)=eax;
CP(0x51a629)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51a640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51a640:;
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
ecx=0x3f39584u;
SG(ebx);CP(0x51a83d)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x51a859)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x2853fc0u;
CP(0x51a863)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51a880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L51a880:;
eax=0;
L51a882:;
ecx=(eax+1);
M32(eax*4+0x41bbf70u,0)=ecx;
eax=ecx;
{u32 a=eax,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L51a882;}
L51a893:;
esp+=4;g_esp=esp;return eax;
}
u32 f_51a8a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51a8a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x51a8bf)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x295c72cu,0);
M32(0x3cfafe8u,0)=0x24u;
M32(0x3cfafecu,0)=0x2fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x2853fd0u;
x0=MV(0x295c73cu,0);
MV(eax,16)=x0;
ecx=M32(0x295c74cu,0);
M32(eax,32)=ecx;
M8(eax,36)=0x0u;
M32(0x3cfafd8u,0)=eax;
CP(0x51a904)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51a920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51a920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e9e2du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4b0u;
M32(ebp-0x4bcu,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x4acu,0)=0x0u;
M32(ebp-0x4a8u,0)=0xfu;
M8(ebp-0x4bcu,0)=0x0u;
SG(ebx);CP(0x51a96a)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3769318u,0);
M32(ebp-0x4acu,0)=0x12u;
esp=esp+0x4u;
M32(ebp-0x4a8u,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x3769328u,0));
M16(eax,16)=(u16)ecx;
M8(eax,18)=0x0u;
M32(ebp-0x4bcu,0)=eax;
M32(ebp-0x4u,0)=0x1u;
x0=v_q(M64(0x376932cu,0));
eax=M16(0x3769334u,0);
M32(ebp-0x490u,0)=0xfu;
M32(ebp-0x494u,0)=0xau;
M64(ebp-0x4a4u,0)=v_lo64(x0);
M16(ebp-0x49cu,0)=(u16)eax;
M8(ebp-0x49au,0)=0x0u;
x0=v_q(M64(0x3769338u,0));
eax=M16(0x3769340u,0);
M32(ebp-0x478u,0)=0xfu;
M32(ebp-0x47cu,0)=0xau;
M64(ebp-0x48cu,0)=v_lo64(x0);
M16(ebp-0x484u,0)=(u16)eax;
M8(ebp-0x482u,0)=0x0u;
eax=M32(0x3769344u,0);
ecx=M32(0x3769348u,0);
M32(ebp-0x460u,0)=0xfu;
M32(ebp-0x464u,0)=0x8u;
M32(ebp-0x474u,0)=eax;
M32(ebp-0x470u,0)=ecx;
M8(ebp-0x46cu,0)=0x0u;
x0=v_q(M64(0x3769350u,0));
eax=M32(0x3769358u,0);
M32(ebp-0x448u,0)=0xfu;
M32(ebp-0x44cu,0)=0xcu;
M64(ebp-0x45cu,0)=v_lo64(x0);
M32(ebp-0x454u,0)=eax;
M8(ebp-0x450u,0)=0x0u;
x0=v_q(M64(0x3769360u,0));
eax=M16(0x3769368u,0);
M32(ebp-0x430u,0)=0xfu;
M32(ebp-0x434u,0)=0xau;
M64(ebp-0x444u,0)=v_lo64(x0);
M16(ebp-0x43cu,0)=(u16)eax;
M8(ebp-0x43au,0)=0x0u;
x0=v_q(M64(0x376936cu,0));
eax=M32(0x3769374u,0);
M32(ebp-0x418u,0)=0xfu;
M32(ebp-0x41cu,0)=0xcu;
M64(ebp-0x42cu,0)=v_lo64(x0);
M32(ebp-0x424u,0)=eax;
M8(ebp-0x420u,0)=0x0u;
x0=v_q(M64(0x376937cu,0));
eax=(eax&0xffffff00u)|(u8)(M8(0x3769384u,0));
M32(ebp-0x400u,0)=0xfu;
M32(ebp-0x404u,0)=0x9u;
M64(ebp-0x414u,0)=v_lo64(x0);
M8(ebp-0x40cu,0)=(u8)eax;
M8(ebp-0x40bu,0)=0x0u;
x0=v_q(M64(0x3769388u,0));
eax=M16(0x3769390u,0);
M32(ebp-0x3e8u,0)=0xfu;
M32(ebp-0x3ecu,0)=0xau;
M64(ebp-0x3fcu,0)=v_lo64(x0);
M16(ebp-0x3f4u,0)=(u16)eax;
M8(ebp-0x3f2u,0)=0x0u;
eax=M32(0x3769394u,0);
M32(ebp-0x3e4u,0)=eax;
eax=M16(0x3769398u,0);
M32(ebp-0x3d0u,0)=0xfu;
M32(ebp-0x3d4u,0)=0x6u;
M16(ebp-0x3e0u,0)=(u16)eax;
M8(ebp-0x3deu,0)=0x0u;
x0=v_q(M64(0x376939cu,0));
eax=M32(0x37693a4u,0);
M32(ebp-0x3b8u,0)=0xfu;
M32(ebp-0x3bcu,0)=0xcu;
M64(ebp-0x3ccu,0)=v_lo64(x0);
M32(ebp-0x3c4u,0)=eax;
M8(ebp-0x3c0u,0)=0x0u;
M8(ebp-0x4u,0)=0x15u;
ecx=(ebp-0x3b4u);
esp-=4;M32(esp,0)=0xdu;
M32(ebp-0x3b4u,0)=0x0u;
esp-=4;M32(esp,0)=0x37693acu;
M32(ebp-0x3a4u,0)=0x0u;
M32(ebp-0x3a0u,0)=0xfu;
M8(ebp-0x3b4u,0)=0x0u;
CP(0x51ac04)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x16u;
ecx=(ebp-0x39cu);
esp-=4;M32(esp,0)=0xbu;
M32(ebp-0x39cu,0)=0x0u;
esp-=4;M32(esp,0)=0x37693bcu;
M32(ebp-0x38cu,0)=0x0u;
M32(ebp-0x388u,0)=0xfu;
M8(ebp-0x39cu,0)=0x0u;
CP(0x51ac3f)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x17u;
ecx=(ebp-0x384u);
esp-=4;M32(esp,0)=0x11u;
M32(ebp-0x384u,0)=0x0u;
esp-=4;M32(esp,0)=0x37693c8u;
M32(ebp-0x374u,0)=0x0u;
M32(ebp-0x370u,0)=0xfu;
M8(ebp-0x384u,0)=0x0u;
CP(0x51ac7a)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x18u;
ecx=(ebp-0x36cu);
esp-=4;M32(esp,0)=0x15u;
M32(ebp-0x36cu,0)=0x0u;
esp-=4;M32(esp,0)=0x37693dcu;
M32(ebp-0x35cu,0)=0x0u;
M32(ebp-0x358u,0)=0xfu;
M8(ebp-0x36cu,0)=0x0u;
CP(0x51acb5)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x19u;
ecx=(ebp-0x354u);
esp-=4;M32(esp,0)=0x13u;
M32(ebp-0x354u,0)=0x0u;
esp-=4;M32(esp,0)=0x37693f4u;
M32(ebp-0x344u,0)=0x0u;
M32(ebp-0x340u,0)=0xfu;
M8(ebp-0x354u,0)=0x0u;
CP(0x51acf0)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1au;
ecx=(ebp-0x33cu);
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x33cu,0)=0x0u;
esp-=4;M32(esp,0)=0x3769408u;
M32(ebp-0x32cu,0)=0x0u;
M32(ebp-0x328u,0)=0xfu;
M8(ebp-0x33cu,0)=0x0u;
CP(0x51ad2b)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1bu;
M32(ebp-0x324u,0)=0x0u;
M32(ebp-0x314u,0)=0x0u;
M32(ebp-0x310u,0)=0xfu;
M8(ebp-0x324u,0)=0x0u;
esp-=4;M32(esp,0)=0x12u;
esp-=4;M32(esp,0)=0x376941cu;
ecx=(ebp-0x324u);
CP(0x51ad66)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1cu;
ecx=(ebp-0x30cu);
esp-=4;M32(esp,0)=0xeu;
M32(ebp-0x30cu,0)=0x0u;
esp-=4;M32(esp,0)=0x3769430u;
M32(ebp-0x2fcu,0)=0x0u;
M32(ebp-0x2f8u,0)=0xfu;
M8(ebp-0x30cu,0)=0x0u;
CP(0x51ada1)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1du;
ecx=(ebp-0x2f4u);
esp-=4;M32(esp,0)=0xcu;
M32(ebp-0x2f4u,0)=0x0u;
esp-=4;M32(esp,0)=0x3769440u;
M32(ebp-0x2e4u,0)=0x0u;
M32(ebp-0x2e0u,0)=0xfu;
M8(ebp-0x2f4u,0)=0x0u;
CP(0x51addc)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1eu;
ecx=(ebp-0x2dcu);
esp-=4;M32(esp,0)=0x12u;
M32(ebp-0x2dcu,0)=0x0u;
esp-=4;M32(esp,0)=0x3769450u;
M32(ebp-0x2ccu,0)=0x0u;
M32(ebp-0x2c8u,0)=0xfu;
M8(ebp-0x2dcu,0)=0x0u;
CP(0x51ae17)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1fu;
ecx=(ebp-0x2c4u);
esp-=4;M32(esp,0)=0x16u;
M32(ebp-0x2c4u,0)=0x0u;
esp-=4;M32(esp,0)=0x3769464u;
M32(ebp-0x2b4u,0)=0x0u;
M32(ebp-0x2b0u,0)=0xfu;
M8(ebp-0x2c4u,0)=0x0u;
CP(0x51ae52)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x20u;
ecx=(ebp-0x2acu);
esp-=4;M32(esp,0)=0x14u;
M32(ebp-0x2acu,0)=0x0u;
esp-=4;M32(esp,0)=0x376947cu;
M32(ebp-0x29cu,0)=0x0u;
M32(ebp-0x298u,0)=0xfu;
M8(ebp-0x2acu,0)=0x0u;
CP(0x51ae8d)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x21u;
ecx=(ebp-0x294u);
esp-=4;M32(esp,0)=0x11u;
M32(ebp-0x294u,0)=0x0u;
esp-=4;M32(esp,0)=0x3769494u;
M32(ebp-0x284u,0)=0x0u;
M32(ebp-0x280u,0)=0xfu;
M8(ebp-0x294u,0)=0x0u;
CP(0x51aec8)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x22u;
ecx=(ebp-0x27cu);
esp-=4;M32(esp,0)=0x13u;
M32(ebp-0x27cu,0)=0x0u;
esp-=4;M32(esp,0)=0x37694a8u;
M32(ebp-0x26cu,0)=0x0u;
M32(ebp-0x268u,0)=0xfu;
M8(ebp-0x27cu,0)=0x0u;
CP(0x51af03)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x23u;
M32(ebp-0x264u,0)=0x0u;
M32(ebp-0x254u,0)=0x0u;
M32(ebp-0x250u,0)=0xfu;
M8(ebp-0x264u,0)=0x0u;
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=0x37694bcu;
ecx=(ebp-0x264u);
CP(0x51af3e)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x24u;
ecx=(ebp-0x24cu);
esp-=4;M32(esp,0)=0x7u;
M32(ebp-0x24cu,0)=0x0u;
esp-=4;M32(esp,0)=0x37694c4u;
M32(ebp-0x23cu,0)=0x0u;
M32(ebp-0x238u,0)=0xfu;
M8(ebp-0x24cu,0)=0x0u;
CP(0x51af79)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x25u;
ecx=(ebp-0x234u);
esp-=4;M32(esp,0)=0x8u;
M32(ebp-0x234u,0)=0x0u;
esp-=4;M32(esp,0)=0x37694ccu;
M32(ebp-0x224u,0)=0x0u;
M32(ebp-0x220u,0)=0xfu;
M8(ebp-0x234u,0)=0x0u;
CP(0x51afb4)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x26u;
ecx=(ebp-0x21cu);
esp-=4;M32(esp,0)=0xau;
M32(ebp-0x21cu,0)=0x0u;
esp-=4;M32(esp,0)=0x37694d8u;
M32(ebp-0x20cu,0)=0x0u;
M32(ebp-0x208u,0)=0xfu;
M8(ebp-0x21cu,0)=0x0u;
CP(0x51afef)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x27u;
ecx=(ebp-0x204u);
esp-=4;M32(esp,0)=0xfu;
M32(ebp-0x204u,0)=0x0u;
esp-=4;M32(esp,0)=0x37694e4u;
M32(ebp-0x1f4u,0)=0x0u;
M32(ebp-0x1f0u,0)=0xfu;
M8(ebp-0x204u,0)=0x0u;
CP(0x51b02a)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x28u;
ecx=(ebp-0x1ecu);
esp-=4;M32(esp,0)=0x13u;
M32(ebp-0x1ecu,0)=0x0u;
esp-=4;M32(esp,0)=0x37694f4u;
M32(ebp-0x1dcu,0)=0x0u;
M32(ebp-0x1d8u,0)=0xfu;
M8(ebp-0x1ecu,0)=0x0u;
CP(0x51b065)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x29u;
ecx=(ebp-0x1d4u);
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x1d4u,0)=0x0u;
esp-=4;M32(esp,0)=0x3769508u;
M32(ebp-0x1c4u,0)=0x0u;
M32(ebp-0x1c0u,0)=0xfu;
M8(ebp-0x1d4u,0)=0x0u;
CP(0x51b0a0)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x2au;
ecx=(ebp-0x1bcu);
esp-=4;M32(esp,0)=0x13u;
M32(ebp-0x1bcu,0)=0x0u;
esp-=4;M32(esp,0)=0x376951cu;
M32(ebp-0x1acu,0)=0x0u;
M32(ebp-0x1a8u,0)=0xfu;
M8(ebp-0x1bcu,0)=0x0u;
CP(0x51b0db)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x2bu;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x1a4u,0)=0x0u;
M32(ebp-0x194u,0)=0x0u;
M32(ebp-0x190u,0)=0xfu;
M8(ebp-0x1a4u,0)=0x0u;
esp-=4;M32(esp,0)=0x3769530u;
ecx=(ebp-0x1a4u);
CP(0x51b116)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x2cu;
ecx=(ebp-0x18cu);
esp-=4;M32(esp,0)=0x14u;
M32(ebp-0x18cu,0)=0x0u;
esp-=4;M32(esp,0)=0x3769544u;
M32(ebp-0x17cu,0)=0x0u;
M32(ebp-0x178u,0)=0xfu;
M8(ebp-0x18cu,0)=0x0u;
CP(0x51b151)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x2du;
ecx=(ebp-0x174u);
esp-=4;M32(esp,0)=0x14u;
M32(ebp-0x174u,0)=0x0u;
esp-=4;M32(esp,0)=0x376955cu;
M32(ebp-0x164u,0)=0x0u;
M32(ebp-0x160u,0)=0xfu;
M8(ebp-0x174u,0)=0x0u;
CP(0x51b18c)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x2eu;
ecx=(ebp-0x15cu);
esp-=4;M32(esp,0)=0x11u;
M32(ebp-0x15cu,0)=0x0u;
esp-=4;M32(esp,0)=0x3769574u;
M32(ebp-0x14cu,0)=0x0u;
M32(ebp-0x148u,0)=0xfu;
M8(ebp-0x15cu,0)=0x0u;
CP(0x51b1c7)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x2fu;
ecx=(ebp-0x144u);
esp-=4;M32(esp,0)=0xcu;
M32(ebp-0x144u,0)=0x0u;
esp-=4;M32(esp,0)=0x3769588u;
M32(ebp-0x134u,0)=0x0u;
M32(ebp-0x130u,0)=0xfu;
M8(ebp-0x144u,0)=0x0u;
CP(0x51b202)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x30u;
ecx=(ebp-0x12cu);
esp-=4;M32(esp,0)=0xcu;
M32(ebp-0x12cu,0)=0x0u;
esp-=4;M32(esp,0)=0x3769598u;
M32(ebp-0x11cu,0)=0x0u;
M32(ebp-0x118u,0)=0xfu;
M8(ebp-0x12cu,0)=0x0u;
CP(0x51b23d)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x31u;
ecx=(ebp-0x114u);
esp-=4;M32(esp,0)=0xau;
M32(ebp-0x114u,0)=0x0u;
esp-=4;M32(esp,0)=0x37695a8u;
M32(ebp-0x104u,0)=0x0u;
M32(ebp-0x100u,0)=0xfu;
M8(ebp-0x114u,0)=0x0u;
CP(0x51b278)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x32u;
ecx=(ebp-0xfcu);
esp-=4;M32(esp,0)=0xdu;
M32(ebp-0xfcu,0)=0x0u;
esp-=4;M32(esp,0)=0x37695b4u;
M32(ebp-0xecu,0)=0x0u;
M32(ebp-0xe8u,0)=0xfu;
M8(ebp-0xfcu,0)=0x0u;
CP(0x51b2b3)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x33u;
ecx=(ebp-0xe4u);
esp-=4;M32(esp,0)=0xfu;
M32(ebp-0xe4u,0)=0x0u;
M32(ebp-0xd4u,0)=0x0u;
M32(ebp-0xd0u,0)=0xfu;
M8(ebp-0xe4u,0)=0x0u;
esp-=4;M32(esp,0)=0x37695c4u;
CP(0x51b2ee)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x34u;
ecx=(ebp-0xccu);
esp-=4;M32(esp,0)=0x15u;
M32(ebp-0xccu,0)=0x0u;
esp-=4;M32(esp,0)=0x37695d4u;
M32(ebp-0xbcu,0)=0x0u;
M32(ebp-0xb8u,0)=0xfu;
M8(ebp-0xccu,0)=0x0u;
CP(0x51b329)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x35u;
ecx=(ebp-0xb4u);
esp-=4;M32(esp,0)=0xdu;
M32(ebp-0xb4u,0)=0x0u;
esp-=4;M32(esp,0)=0x37695ecu;
M32(ebp-0xa4u,0)=0x0u;
M32(ebp-0xa0u,0)=0xfu;
M8(ebp-0xb4u,0)=0x0u;
CP(0x51b364)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x36u;
ecx=(ebp-0x9cu);
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x9cu,0)=0x0u;
esp-=4;M32(esp,0)=0x37695fcu;
M32(ebp-0x8cu,0)=0x0u;
M32(ebp-0x88u,0)=0xfu;
M8(ebp-0x9cu,0)=0x0u;
CP(0x51b39f)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x37u;
ecx=(ebp-0x84u);
esp-=4;M32(esp,0)=0x16u;
M32(ebp-0x84u,0)=0x0u;
esp-=4;M32(esp,0)=0x3769610u;
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x70u,0)=0xfu;
M8(ebp-0x84u,0)=0x0u;
CP(0x51b3d4)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x38u;
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=0xeu;
M32(ebp-0x6cu,0)=0x0u;
esp-=4;M32(esp,0)=0x3769628u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0xfu;
M8(ebp-0x6cu,0)=0x0u;
CP(0x51b400)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x39u;
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=0xau;
M32(ebp-0x54u,0)=0x0u;
esp-=4;M32(esp,0)=0x3769638u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0xfu;
M8(ebp-0x54u,0)=0x0u;
CP(0x51b42c)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x3au;
ecx=(ebp-0x3cu);
esp-=4;M32(esp,0)=0x9u;
M32(ebp-0x3cu,0)=0x0u;
esp-=4;M32(esp,0)=0x3769644u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
CP(0x51b458)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x3bu;
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=0x8u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=0x3769650u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0xfu;
M8(ebp-0x24u,0)=0x0u;
CP(0x51b484)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0xcu);
M32(ebp-0x4u,0)=0x3cu;
ecx=(ebp-0x4bcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=0x3f39b08u;
CP(0x51b4a1)g_esp=esp;eax=f_72f0a0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x70c030u;
esp-=4;M32(esp,0)=0x32u;
esp-=4;M32(esp,0)=0x18u;
eax=(ebp-0x4bcu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x51b4bd)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x2854010u;
CP(0x51b4c7)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51b4e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51b4e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x295c720u,0);
ecx=M32(0x295c724u,0);
esp-=4;M32(esp,0)=0x2854080u;
M32(0x3cfaff0u,0)=eax;
M32(0x3cfaff4u,0)=ecx;
CP(0x51b518)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51b530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51b530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x51b54f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fbcu,0);
M32(0x3cfb018u,0)=0x14u;
M32(0x3cfb01cu,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x3778fccu,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
esp-=4;M32(esp,0)=0x28540c0u;
M32(0x3cfb008u,0)=eax;
CP(0x51b589)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51b5a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51b5a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x51b5bf)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778fa0u,0);
M32(0x3cfb030u,0)=0x19u;
M32(0x3cfb034u,0)=0x1fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x2854100u;
x0=v_q(M64(0x3778fb0u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)(M8(0x3778fb8u,0));
M8(eax,24)=(u8)ecx;
M8(eax,25)=0x0u;
M32(0x3cfb020u,0)=eax;
CP(0x51b606)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51b620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51b620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x51b63f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f80u,0);
edx=eax;
M32(0x3cfb048u,0)=0x1fu;
M32(0x3cfb04cu,0)=0x1fu;
esp-=4;M32(esp,0)=0x2854140u;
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
M32(0x3cfb038u,0)=edx;
CP(0x51b69b)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51b6c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51b6c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x51b6df)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x3778f58u,0);
M32(0x3cfb060u,0)=0x24u;
M32(0x3cfb064u,0)=0x2fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x2854180u;
x0=MV(0x3778f68u,0);
MV(eax,16)=x0;
ecx=M32(0x3778f78u,0);
M32(eax,32)=ecx;
M8(eax,36)=0x0u;
M32(0x3cfb050u,0)=eax;
CP(0x51b724)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51b740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51b740:;
eax=M32(0x41e4980u,0);
M32(0x3cfb06cu,0)=eax;
M32(0x41e4980u,0)=0x3cfb068u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51b760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51b760:;
eax=M32(0x41e4980u,0);
M32(0x3cfb074u,0)=eax;
M32(0x41e4980u,0)=0x3cfb070u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51b780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51b780:;
eax=M32(0x41e4980u,0);
M32(0x3cfb07cu,0)=eax;
M32(0x41e4980u,0)=0x3cfb078u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51b7a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51b7a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x28541c0u;
CP(0x51b7c2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51b7e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51b7e0:;
eax=M32(0x41e4980u,0);
M32(0x3cfb09cu,0)=eax;
M32(0x41e4980u,0)=0x3cfb098u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51b800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51b800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x2854200u;
CP(0x51b822)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51b840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51b840:;
eax=M32(0x41e4980u,0);
M32(0x3cfb0bcu,0)=eax;
M32(0x41e4980u,0)=0x3cfb0b8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51b860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51b860:;
eax=M32(0x41e4980u,0);
M32(0x3cfb0c4u,0)=eax;
M32(0x41e4980u,0)=0x3cfb0c0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51b880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51b880:;
eax=M32(0x41e4980u,0);
M32(0x3cfb0ccu,0)=eax;
M32(0x41e4980u,0)=0x3cfb0c8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51b8a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51b8a0:;
eax=M32(0x41e4980u,0);
M32(0x3cfb0dcu,0)=eax;
M32(0x41e4980u,0)=0x3cfb0d8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51b8c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51b8c0:;
eax=M32(0x41e4980u,0);
M32(0x3cfb0e4u,0)=eax;
M32(0x41e4980u,0)=0x3cfb0e0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51b8e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51b8e0:;
eax=M32(0x41e4980u,0);
M32(0x3cfb0f4u,0)=eax;
M32(0x41e4980u,0)=0x3cfb0f0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51b900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51b900:;
eax=M32(0x41e4980u,0);
M32(0x3cfb0fcu,0)=eax;
M32(0x41e4980u,0)=0x3cfb0f8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51b920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51b920:;
eax=M32(0x41e4980u,0);
M32(0x3cfb108u,0)=eax;
M32(0x41e4980u,0)=0x3cfb104u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51b940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51b940:;
eax=M32(0x41e4980u,0);
M32(0x3cfb114u,0)=eax;
M32(0x41e4980u,0)=0x3cfb110u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51b960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L51b960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26faa4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x51b981)g_esp=esp;eax=f_1171750(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x30u,0)=0x0u;
esi=eax;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
SG(ebx);CP(0x51b9a3)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37a88f0u,0);
M32(ebp-0x20u,0)=0x24u;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=0x2fu;
MV(eax,0)=x0;
M32(ebp-0x10u,0)=0x6fa840u;
x0=MV(0x37a8900u,0);
MV(eax,16)=x0;
ecx=M32(0x37a8910u,0);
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
CP(0x51b9fa)g_esp=esp;eax=f_11718e0(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51ba0f;}
L51ba02:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x51ba0f)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L51ba0f:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51ba20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51ba20:;
eax=M32(0x41e4980u,0);
M32(0x3cfb11cu,0)=eax;
M32(0x41e4980u,0)=0x3cfb118u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51ba40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51ba40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
ecx=0x3cfb120u;
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=0x37a8928u;
CP(0x51ba5a)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x2854240u;
M32(0x3cfb138u,0)=0x3ee59e0u;
CP(0x51ba6e)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51ba80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51ba80:;
eax=M32(0x41e4980u,0);
M32(0x3cfb140u,0)=eax;
M32(0x41e4980u,0)=0x3cfb13cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_51baa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51baa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
ecx=0x3cfb144u;
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=0x37a8968u;
CP(0x51baba)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x2854280u;
M32(0x3cfb15cu,0)=0x3ee59e4u;
CP(0x51bace)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51bae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51bae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x28542c0u;
CP(0x51bb02)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51bb20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51bb20:;
eax=M32(0x41e4980u,0);
M32(0x3cfb17cu,0)=eax;
M32(0x41e4980u,0)=0x3cfb178u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51bb40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51bb40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
ecx=0x3cfb180u;
esp-=4;M32(esp,0)=0x1fu;
esp-=4;M32(esp,0)=0x37a89a8u;
CP(0x51bb5a)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x2854300u;
M32(0x3cfb198u,0)=0x0u;
CP(0x51bb6e)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51bb80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51bb80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
ecx=0x3cfb19cu;
esp-=4;M32(esp,0)=0x1fu;
esp-=4;M32(esp,0)=0x37a8c78u;
CP(0x51bb9a)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x2854340u;
M32(0x3cfb1b4u,0)=0x0u;
CP(0x51bbae)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51bbc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51bbc0:;
eax=M32(0x41e4980u,0);
M32(0x3cfb1c4u,0)=eax;
M32(0x41e4980u,0)=0x3cfb1c0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51bbe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51bbe0:;
eax=M32(0x41e4980u,0);
M32(0x3cfb1d4u,0)=eax;
M32(0x41e4980u,0)=0x3cfb1d0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51bc00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51bc00:;
eax=M32(0x41e4980u,0);
M32(0x3cfb1e4u,0)=eax;
M32(0x41e4980u,0)=0x3cfb1e0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51bc20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51bc20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x2854380u;
CP(0x51bc42)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51bc60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L51bc60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271b649u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=0xcu;
SG(ebx);CP(0x51bc82)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51bd29;}
L51bc8d:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(0x41bbf40u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
M32(0x41bbf48u,0)=0x0u;
M32(0x41bbf4cu,0)=0x0u;
M32(0x41bbf50u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x40u;
M32(0x41bbf54u,0)=0x7u;
M32(0x41bbf58u,0)=0x8u;
M32(0x41bbf3cu,0)=0x3f800000u;
M32(ebp-0x10u,0)=eax;
SG(ebx);CP(0x51bce8)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51bd3f;}
L51bcef:;
ecx=(ebp-0x10u);
M32(0x41bbf48u,0)=eax;
edx=(eax+64);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
M32(0x41bbf4cu,0)=edx;
M32(0x41bbf50u,0)=edx;
CP(0x51bd0e)g_esp=esp;eax=f_702020(ecx,edx);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=0x28543c0u;
CP(0x51bd18)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L51bd29:;
ecx=(ebp-0x1cu);
CP(0x51bd31)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x51bd3f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L51bd3f:;
ecx=(ebp-0x28u);
CP(0x51bd47)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x51bd55)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x51bd55);
}
u32 f_51bd60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51bd60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x2854460u;
CP(0x51bd82)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51bda0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51bda0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x295c720u,0);
ecx=M32(0x295c724u,0);
esp-=4;M32(esp,0)=0x28544a0u;
M32(0x3cfb218u,0)=eax;
M32(0x3cfb21cu,0)=ecx;
CP(0x51bdd8)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51bdf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51bdf0:;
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
ecx=0x3f39b14u;
SG(ebx);CP(0x51bfed)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x51c009)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x28544e0u;
CP(0x51c013)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51c030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51c030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x51c04f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x295c72cu,0);
M32(0x3cfb240u,0)=0x24u;
M32(0x3cfb244u,0)=0x2fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x28544f0u;
x0=MV(0x295c73cu,0);
MV(eax,16)=x0;
ecx=M32(0x295c74cu,0);
M32(eax,32)=ecx;
M8(eax,36)=0x0u;
M32(0x3cfb230u,0)=eax;
CP(0x51c094)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51c0b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51c0b0:;
eax=M32(0x41e4980u,0);
M32(0x3cfb254u,0)=eax;
M32(0x41e4980u,0)=0x3cfb250u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51c0d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51c0d0:;
eax=M32(0x41e4980u,0);
M32(0x3cfb25cu,0)=eax;
M32(0x41e4980u,0)=0x3cfb258u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51c0f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51c0f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
ecx=0x3cfb260u;
esp-=4;M32(esp,0)=0x19u;
esp-=4;M32(esp,0)=0x37a9e68u;
CP(0x51c10a)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x2854530u;
M32(0x3cfb278u,0)=0x3ee59f4u;
CP(0x51c11e)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51c130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51c130:;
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
ecx=0x3f39b20u;
SG(ebx);CP(0x51c32d)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x51c349)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x2854570u;
CP(0x51c353)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51c370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51c370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x295c720u,0);
ecx=M32(0x295c724u,0);
esp-=4;M32(esp,0)=0x2854580u;
M32(0x3cfb27cu,0)=eax;
M32(0x3cfb280u,0)=ecx;
CP(0x51c3a8)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51c3c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51c3c0:;
eax=M32(0x41e4980u,0);
M32(0x3cfb2a0u,0)=eax;
M32(0x41e4980u,0)=0x3cfb29cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_51c3e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51c3e0:;
eax=M32(0x41e4980u,0);
M32(0x3cfb2acu,0)=eax;
M32(0x41e4980u,0)=0x3cfb2a8u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51c400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51c400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x37aa508u,0);
M32(0x3cfb2b0u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37aa50cu,0));
esp-=4;M32(esp,0)=0x28545c0u;
M16(0x3cfb2b4u,0)=(u16)eax;
CP(0x51c438)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51c450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51c450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x2854600u;
CP(0x51c472)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51c490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51c490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x2854640u;
CP(0x51c4b2)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51c4d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L51c4d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
x0=v_q(M64(0x37aa518u,0));
eax=(eax&0xffffff00u)|(u8)(M8(0x37aa520u,0));
esp-=4;M32(esp,0)=0x2854680u;
M64(0x3cfb2f8u,0)=v_lo64(x0);
M8(0x3cfb300u,0)=(u8)eax;
CP(0x51c50c)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51c530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51c530:;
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
ecx=0x3f39b2cu;
SG(ebx);CP(0x51c72d)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x51c749)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x28546c0u;
CP(0x51c753)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51c770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51c770:;
eax=M32(0x41e4980u,0);
M32(0x3cfb314u,0)=eax;
M32(0x41e4980u,0)=0x3cfb310u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51c790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51c790:;
eax=M32(0x41e4980u,0);
M32(0x3cfb31cu,0)=eax;
M32(0x41e4980u,0)=0x3cfb318u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51c7b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51c7b0:;
eax=M32(0x41e4980u,0);
M32(0x3cfb324u,0)=eax;
M32(0x41e4980u,0)=0x3cfb320u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51c7d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51c7d0:;
eax=M32(0x41e4980u,0);
M32(0x3cfb32cu,0)=eax;
M32(0x41e4980u,0)=0x3cfb328u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51c7f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L51c7f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26faa4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x51c811)g_esp=esp;eax=f_1171750(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x30u,0)=0x0u;
esi=eax;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
SG(ebx);CP(0x51c833)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37aa718u,0);
M32(ebp-0x20u,0)=0x19u;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=0x1fu;
MV(eax,0)=x0;
M32(ebp-0x10u,0)=0x6fa840u;
x0=v_q(M64(0x37aa728u,0));
M64(eax,16)=v_lo64(x0);
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37aa730u,0));
M8(eax,24)=(u8)ecx;
M8(eax,25)=0x0u;
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x10u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x51c88c)g_esp=esp;eax=f_11718e0(ecx,0);esp+=16;edx=RG(edx);
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51c8a1;}
L51c894:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x51c8a1)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L51c8a1:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51c8b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L51c8b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
x0=v_q(M64(0x37aa79cu,0));
eax=(eax&0xffffff00u)|(u8)(M8(0x37aa7a4u,0));
esp-=4;M32(esp,0)=0x28546d0u;
M64(0x3cfb330u,0)=v_lo64(x0);
M8(0x3cfb338u,0)=(u8)eax;
CP(0x51c8ec)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51c910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L51c910:;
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
esp-=4;M32(esp,0)=0x271d423u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
M8(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
CP(0x51c94f)g_esp=esp;eax=f_b31ca0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp-0x1cu,0));
esp=esp-0xcu;
ecx=esp;
esp-=4;M32(esp,0)=0x5u;
M64(ecx,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37aab10u;
M32(ecx,8)=0x0u;
ecx=0x3f39b38u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x51c976)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f39b38u,0)=0x37aac88u;
M32(0x3f39b78u,0)=0xb31c30u;
M32(0x3f39b7cu,0)=0x0u;
M32(0x3f39b80u,0)=0x0u;
M32(0x3f39b84u,0)=0x0u;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x51c9bb)g_esp=esp;eax=f_b320c0(ecx,edx);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=0x2854740u;
CP(0x51c9c5)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51c9e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L51c9e0:;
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
esp-=4;M32(esp,0)=0x271d47eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xa0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
CP(0x51ca2b)g_esp=esp;eax=f_b31ca0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp-0x20u,0));
esp=esp-0xcu;
ecx=esp;
esp-=4;M32(esp,0)=0x5u;
M64(ecx,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37aab5cu;
M32(ecx,8)=0x0u;
ecx=0x3f39b88u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x51ca52)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f39b88u,0)=0x37aac68u;
M32(0x3f39bc8u,0)=0xb31c60u;
M32(0x3f39bccu,0)=0x0u;
M32(0x3f39bd0u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x51ca8a)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f39ba8u;
CP(0x51ca97)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x3f39bd0u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51cacb;}
L51caa1:;
SG(ebx);CP(0x51caa6)g_esp=esp;eax=f_189c6b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
eax=M32(esi,0);
M32(ebp-0x60u,0)=eax;
CP(0x51caba)g_esp=esp;eax=f_7390a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x64u,0)=eax;
esi=(ebp-0x68u);
M8(ebp-0x4u,0)=0x2u;
eax=0x1u;
goto L51caf2;
L51cacb:;
SG(ebx);CP(0x51cad0)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb0u,0)=eax;
M32(ebp-0xacu,0)=0x0u;
esi=(ebp-0xb0u);
M32(ebp-0x4u,0)=0x3u;
eax=0x2u;
L51caf2:;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x51cafa)g_esp=esp;eax=f_189c6b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L51cb0a;}
L51cb05:;
SG(ebx);CP(0x51cb0a)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L51cb0a:;
esp-=4;M32(esp,0)=0x37aab1cu;
ecx=eax;
SG(ebx);CP(0x51cb16)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x3f39ba8u;
CP(0x51cb25)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L51cb55;}
L51cb2c:;
eax=eax&0xfffffffdu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0xacu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51cb55;}
L51cb43:;
eax=M32(ecx,8);
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x51cb4f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
L51cb55:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L51cb77;}
L51cb60:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51cb77;}
L51cb6b:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x51cb74)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L51cb77:;
esp-=4;M32(esp,0)=0x2854750u;
CP(0x51cb81)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
u32 f_51cba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L51cba0:;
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
esp-=4;M32(esp,0)=0x271d4deu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xa0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
CP(0x51cbeb)g_esp=esp;eax=f_b31ca0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp-0x20u,0));
esp=esp-0xcu;
ecx=esp;
esp-=4;M32(esp,0)=0x5u;
M64(ecx,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x37aab68u;
M32(ecx,8)=0x0u;
ecx=0x3f39bd8u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x51cc12)g_esp=esp;eax=f_736220(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
M32(0x3f39bd8u,0)=0x37aac78u;
M32(0x3f39c18u,0)=0xb31c70u;
M32(0x3f39c1cu,0)=0x0u;
M32(0x3f39c20u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x51cc4a)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f39bf8u;
CP(0x51cc57)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x3f39c20u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51cc8f;}
L51cc61:;
SG(ebx);CP(0x51cc66)g_esp=esp;eax=f_189d690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x60u);
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
CP(0x51cc79)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
CP(0x51cc7e)g_esp=esp;eax=f_7093c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x64u,0)=eax;
esi=(ebp-0x68u);
M8(ebp-0x4u,0)=0x2u;
eax=0x1u;
goto L51ccb6;
L51cc8f:;
SG(ebx);CP(0x51cc94)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xb0u,0)=eax;
M32(ebp-0xacu,0)=0x0u;
esi=(ebp-0xb0u);
M32(ebp-0x4u,0)=0x3u;
eax=0x2u;
L51ccb6:;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x51ccbe)g_esp=esp;eax=f_189d690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L51ccce;}
L51ccc9:;
SG(ebx);CP(0x51ccce)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L51ccce:;
esp-=4;M32(esp,0)=0x37aab30u;
ecx=eax;
SG(ebx);CP(0x51ccda)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x3f39bf8u;
CP(0x51cce9)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L51cd19;}
L51ccf0:;
eax=eax&0xfffffffdu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0xacu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51cd19;}
L51cd07:;
eax=M32(ecx,8);
ecx=(ebp-0xa8u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x51cd13)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
L51cd19:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L51cd3b;}
L51cd24:;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51cd3b;}
L51cd2f:;
eax=M32(eax,8);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x51cd38)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L51cd3b:;
esp-=4;M32(esp,0)=0x28547c0u;
CP(0x51cd45)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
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
u32 f_51cd60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51cd60:;
g_esp=esp;eax=f_b31ca0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_51cd70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51cd70:;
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
u32 f_51cd90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51cd90:;
g_esp=esp;eax=f_b93ac0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_51cda0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51cda0:;
g_esp=esp;eax=f_b93ac0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_51cdb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51cdb0:;
g_esp=esp;eax=f_b93a70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_51cdc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L51cdc0:;
x0=v_d(M32(0x3d1dc84u,0));
M32(0x3cfb348u,0)=x0[0];
x0=v_d(M32(0x3d1dc88u,0));
M32(0x3cfb34cu,0)=x0[0];
x0=v_d(M32(0x3d1dc8cu,0));
M32(0x3cfb350u,0)=x0[0];
esp+=4;g_esp=esp;return eax;
}
u32 f_51ce00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51ce00:;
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
u32 f_51ce20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51ce20:;
g_esp=esp;eax=f_b93ac0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_51ce30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51ce30:;
g_esp=esp;eax=f_b93ac0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_51ce40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51ce40:;
g_esp=esp;eax=f_b93a70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_51ce50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L51ce50:;
x0=v_q(M64(0x3d1dc3cu,0));
eax=M32(0x3d1dc44u,0);
M64(0x3f39c28u,0)=v_lo64(x0);
x0=v_q(M64(0x3d1dc90u,0));
M32(0x3f39c30u,0)=eax;
eax=M32(0x3d1dc98u,0);
M64(0x3f39c34u,0)=v_lo64(x0);
x0=v_q(M64(0x3d1dc54u,0));
M32(0x3f39c3cu,0)=eax;
eax=M32(0x3d1dc5cu,0);
M64(0x3f39c40u,0)=v_lo64(x0);
M32(0x3f39c48u,0)=eax;
esp+=4;g_esp=esp;return eax;
}
u32 f_51cea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51cea0:;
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
u32 f_51cec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51cec0:;
g_esp=esp;eax=f_b93ac0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_51ced0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51ced0:;
g_esp=esp;eax=f_b93ac0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_51cee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51cee0:;
g_esp=esp;eax=f_b93a70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_51cef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51cef0:;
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
ecx=0x3f39c4cu;
SG(ebx);CP(0x51d0ed)g_esp=esp;eax=f_6f8200(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x6e0770u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0xecu);
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x51d109)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x2854860u;
CP(0x51d113)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51d130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51d130:;
eax=M32(0x41e4980u,0);
M32(0x3cfb3a8u,0)=eax;
M32(0x41e4980u,0)=0x3cfb3a4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51d150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51d150:;
eax=M32(0x41e4980u,0);
M32(0x3cfb390u,0)=eax;
M32(0x41e4980u,0)=0x3cfb38cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_51d170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51d170:;
eax=M32(0x41e4980u,0);
M32(0x3cfb3b8u,0)=eax;
M32(0x41e4980u,0)=0x3cfb3b4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51d190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51d190:;
eax=M32(0x41e4980u,0);
M32(0x3cfb3e0u,0)=eax;
M32(0x41e4980u,0)=0x3cfb3dcu;
esp+=4;g_esp=esp;return eax;
}
u32 f_51d1b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51d1b0:;
eax=M32(0x41e4980u,0);
M32(0x3cfb3b0u,0)=eax;
M32(0x41e4980u,0)=0x3cfb3acu;
esp+=4;g_esp=esp;return eax;
}
u32 f_51d1d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51d1d0:;
eax=M32(0x41e4980u,0);
M32(0x3cfb388u,0)=eax;
M32(0x41e4980u,0)=0x3cfb384u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51d1f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51d1f0:;
eax=M32(0x41e4980u,0);
M32(0x3cfb3f0u,0)=eax;
M32(0x41e4980u,0)=0x3cfb3ecu;
esp+=4;g_esp=esp;return eax;
}
u32 f_51d210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51d210:;
eax=M32(0x41e4980u,0);
M32(0x3cfb408u,0)=eax;
M32(0x41e4980u,0)=0x3cfb404u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51d230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51d230:;
eax=M32(0x41e4980u,0);
M32(0x3cfb398u,0)=eax;
M32(0x41e4980u,0)=0x3cfb394u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51d250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51d250:;
eax=M32(0x41e4980u,0);
M32(0x3cfb410u,0)=eax;
M32(0x41e4980u,0)=0x3cfb40cu;
esp+=4;g_esp=esp;return eax;
}
u32 f_51d270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51d270:;
eax=M32(0x41e4980u,0);
M32(0x3cfb3f8u,0)=eax;
M32(0x41e4980u,0)=0x3cfb3f4u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51d290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51d290:;
eax=M32(0x41e4980u,0);
M32(0x3cfb3c0u,0)=eax;
M32(0x41e4980u,0)=0x3cfb3bcu;
esp+=4;g_esp=esp;return eax;
}
u32 f_51d2b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51d2b0:;
ecx=M32(0x3d17a50u,0);
M32(0x3f39c58u,0)=ecx;
eax=(ecx+1);
M32(0x3d17a50u,0)=eax;
eax=(ecx+ecx*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(eax+0x41de918u,0)=0x37aadb4u;
M32(eax+0x41de91cu,0)=0x0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_51d2e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51d2e0:;
eax=M32(0x41e4980u,0);
M32(0x3cfb3d0u,0)=eax;
M32(0x41e4980u,0)=0x3cfb3ccu;
esp+=4;g_esp=esp;return eax;
}
u32 f_51d300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51d300:;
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
u32 f_51d320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51d320:;
g_esp=esp;eax=f_b93ac0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_51d330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51d330:;
g_esp=esp;eax=f_b93ac0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_51d340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51d340:;
g_esp=esp;eax=f_b93a70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_51d350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51d350:;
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
u32 f_51d370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51d370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x37a92c4u,0);
M32(0x3cfb65cu,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37a92c8u,0));
esp-=4;M32(esp,0)=0x2854870u;
M16(0x3cfb660u,0)=(u16)eax;
CP(0x51d3a8)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51d3c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L51d3c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e3du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
M32(ebp-0x4cu,0)=0x0u;
eax=0x312du;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x38u,0)=0xfu;
M32(ebp-0x3cu,0)=0x2u;
M16(ebp-0x4cu,0)=(u16)eax;
M8(ebp-0x4au,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(0x37a92c4u,0);
M32(ebp-0x34u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37a92c8u,0));
M32(ebp-0x20u,0)=0xfu;
M32(ebp-0x24u,0)=0x6u;
M16(ebp-0x30u,0)=(u16)eax;
M8(ebp-0x2eu,0)=0x0u;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x51d435)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x51d44c)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51d476;}
L51d453:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L51d475;}
L51d460:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x51d466)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L51d475;}
L51d46e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x51d475)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L51d475:;
edi=M32(esp,0);esp+=4;
L51d476:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51d4aa;}
L51d483:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51d49d;}
L51d490:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51d503;}
L51d49d:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x51d4a7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51d4aa:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51d4f5;}
L51d4cb:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51d4e5;}
L51d4d8:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51d503;}
L51d4e5:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x51d4f2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51d4f5:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L51d503:;
SG(ebx);SG(edi);CP(0x51d508)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x51d508);
}
u32 f_51d510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51d510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x37ab248u,0);
ecx=M32(0x37ab24cu,0);
esp-=4;M32(esp,0)=0x28548b0u;
M32(0x3cfb6bcu,0)=eax;
M32(0x3cfb6c0u,0)=ecx;
CP(0x51d548)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51d560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L51d560:;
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
eax=M32(0x37ab248u,0);
ecx=M32(0x37ab24cu,0);
M32(ebp-0x20u,0)=0xfu;
M32(ebp-0x24u,0)=0x8u;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x30u,0)=ecx;
M8(ebp-0x2cu,0)=0x0u;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x51d5cb)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x51d5e2)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51d60c;}
L51d5e9:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L51d60b;}
L51d5f6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x51d5fc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L51d60b;}
L51d604:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x51d60b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L51d60b:;
edi=M32(esp,0);esp+=4;
L51d60c:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51d640;}
L51d619:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51d633;}
L51d626:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51d699;}
L51d633:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x51d63d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51d640:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51d68b;}
L51d661:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51d67b;}
L51d66e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51d699;}
L51d67b:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x51d688)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51d68b:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L51d699:;
SG(ebx);SG(edi);CP(0x51d69e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x51d69e);
}
u32 f_51d6a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L51d6a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=(eax&0xffff0000u)|(u16)(M16(0x377ecb8u,0));
x0=v_q(M64(0x377ecb0u,0));
M16(0x3cfb43cu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x377ecbau,0));
esp-=4;M32(esp,0)=0x28548f0u;
M64(0x3cfb434u,0)=v_lo64(x0);
M8(0x3cfb43eu,0)=(u8)eax;
CP(0x51d6e8)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51d700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L51d700:;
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
eax=(eax&0xffff0000u)|(u16)(M16(0x377ecb8u,0));
x0=v_q(M64(0x377ecb0u,0));
M16(ebp-0x2cu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x377ecbau,0));
M32(ebp-0x20u,0)=0xfu;
M32(ebp-0x24u,0)=0xbu;
M64(ebp-0x34u,0)=v_lo64(x0);
M8(ebp-0x2au,0)=(u8)eax;
M8(ebp-0x29u,0)=0x0u;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x51d779)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x51d790)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51d7ba;}
L51d797:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L51d7b9;}
L51d7a4:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x51d7aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L51d7b9;}
L51d7b2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x51d7b9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L51d7b9:;
edi=M32(esp,0);esp+=4;
L51d7ba:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51d7ee;}
L51d7c7:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51d7e1;}
L51d7d4:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51d847;}
L51d7e1:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x51d7eb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51d7ee:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51d839;}
L51d80f:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51d829;}
L51d81c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51d847;}
L51d829:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x51d836)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51d839:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L51d847:;
SG(ebx);SG(edi);CP(0x51d84c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x51d84c);
}
u32 f_51d850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L51d850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
x0=v_q(M64(0x37ab254u,0));
eax=(eax&0xffff0000u)|(u16)(M16(0x37ab25cu,0));
esp-=4;M32(esp,0)=0x2854930u;
M64(0x3cfb41cu,0)=v_lo64(x0);
M16(0x3cfb424u,0)=(u16)eax;
CP(0x51d88e)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51d8b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L51d8b0:;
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
x0=v_q(M64(0x37ab254u,0));
eax=(eax&0xffff0000u)|(u16)(M16(0x37ab25cu,0));
M32(ebp-0x20u,0)=0xfu;
M32(ebp-0x24u,0)=0xau;
M64(ebp-0x34u,0)=v_lo64(x0);
M16(ebp-0x2cu,0)=(u16)eax;
M8(ebp-0x2au,0)=0x0u;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x51d921)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x51d938)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51d962;}
L51d93f:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L51d961;}
L51d94c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x51d952)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L51d961;}
L51d95a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x51d961)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L51d961:;
edi=M32(esp,0);esp+=4;
L51d962:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51d996;}
L51d96f:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51d989;}
L51d97c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51d9ef;}
L51d989:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x51d993)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51d996:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51d9e1;}
L51d9b7:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51d9d1;}
L51d9c4:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51d9ef;}
L51d9d1:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x51d9de)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51d9e1:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L51d9ef:;
SG(ebx);SG(edi);CP(0x51d9f4)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x51d9f4);
}
u32 f_51da00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L51da00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
x0=v_q(M64(0x37ab1d4u,0));
eax=(eax&0xffffff00u)|(u8)(M8(0x37ab1dcu,0));
esp-=4;M32(esp,0)=0x2854970u;
M64(0x3cfb6d4u,0)=v_lo64(x0);
M8(0x3cfb6dcu,0)=(u8)eax;
CP(0x51da3c)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51da60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L51da60:;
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
x0=v_q(M64(0x37ab1d4u,0));
eax=(eax&0xffffff00u)|(u8)(M8(0x37ab1dcu,0));
M32(ebp-0x20u,0)=0xfu;
M32(ebp-0x24u,0)=0x9u;
M64(ebp-0x34u,0)=v_lo64(x0);
M8(ebp-0x2cu,0)=(u8)eax;
M8(ebp-0x2bu,0)=0x0u;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x51dacf)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x51dae6)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51db10;}
L51daed:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L51db0f;}
L51dafa:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x51db00)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L51db0f;}
L51db08:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x51db0f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L51db0f:;
edi=M32(esp,0);esp+=4;
L51db10:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51db44;}
L51db1d:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51db37;}
L51db2a:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51db9d;}
L51db37:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x51db41)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51db44:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51db8f;}
L51db65:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51db7f;}
L51db72:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51db9d;}
L51db7f:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x51db8c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51db8f:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L51db9d:;
SG(ebx);SG(edi);CP(0x51dba2)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x51dba2);
}
u32 f_51dbb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L51dbb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x37ab1e8u,0);
x0=v_q(M64(0x37ab1e0u,0));
M32(0x3cfb694u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37ab1ecu,0));
esp-=4;M32(esp,0)=0x28549b0u;
M64(0x3cfb68cu,0)=v_lo64(x0);
M16(0x3cfb698u,0)=(u16)eax;
CP(0x51dbf8)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51dc10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L51dc10:;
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
eax=M32(0x37ab1e8u,0);
x0=v_q(M64(0x37ab1e0u,0));
M32(ebp-0x2cu,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37ab1ecu,0));
M32(ebp-0x20u,0)=0xfu;
M32(ebp-0x24u,0)=0xeu;
M64(ebp-0x34u,0)=v_lo64(x0);
M16(ebp-0x28u,0)=(u16)eax;
M8(ebp-0x26u,0)=0x0u;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x51dc89)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x51dca0)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51dcca;}
L51dca7:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L51dcc9;}
L51dcb4:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x51dcba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L51dcc9;}
L51dcc2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x51dcc9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L51dcc9:;
edi=M32(esp,0);esp+=4;
L51dcca:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51dcfe;}
L51dcd7:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51dcf1;}
L51dce4:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51dd57;}
L51dcf1:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x51dcfb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51dcfe:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51dd49;}
L51dd1f:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51dd39;}
L51dd2c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51dd57;}
L51dd39:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x51dd46)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51dd49:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L51dd57:;
SG(ebx);SG(edi);CP(0x51dd5c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x51dd5c);
}
u32 f_51dd60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L51dd60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
x0=v_q(M64(0x37ab1b4u,0));
eax=M32(0x37ab1bcu,0);
esp-=4;M32(esp,0)=0x28549f0u;
M64(0x3cfb6a4u,0)=v_lo64(x0);
M32(0x3cfb6acu,0)=eax;
CP(0x51dd9c)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51ddc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L51ddc0:;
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
x0=v_q(M64(0x37ab1b4u,0));
eax=M32(0x37ab1bcu,0);
M32(ebp-0x20u,0)=0xfu;
M32(ebp-0x24u,0)=0xcu;
M64(ebp-0x34u,0)=v_lo64(x0);
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x28u,0)=0x0u;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x51de2f)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x51de46)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51de70;}
L51de4d:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L51de6f;}
L51de5a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x51de60)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L51de6f;}
L51de68:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x51de6f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L51de6f:;
edi=M32(esp,0);esp+=4;
L51de70:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51dea4;}
L51de7d:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51de97;}
L51de8a:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51defd;}
L51de97:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x51dea1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51dea4:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51deef;}
L51dec5:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51dedf;}
L51ded2:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51defd;}
L51dedf:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x51deec)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51deef:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L51defd:;
SG(ebx);SG(edi);CP(0x51df02)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x51df02);
}
u32 f_51df10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51df10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x51df2f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37a64e8u,0);
M32(0x3cfb72cu,0)=0x10u;
M32(0x3cfb730u,0)=0x1fu;
MV(eax,0)=x0;
M8(eax,16)=0x0u;
esp-=4;M32(esp,0)=0x2854a30u;
M32(0x3cfb71cu,0)=eax;
CP(0x51df60)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51df80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L51df80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e3du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
M32(ebp-0x4cu,0)=0x0u;
eax=0x312du;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x38u,0)=0xfu;
M32(ebp-0x3cu,0)=0x2u;
M16(ebp-0x4cu,0)=(u16)eax;
M8(ebp-0x4au,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
SG(ebx);CP(0x51dfe5)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37a64e8u,0);
M32(ebp-0x24u,0)=0x10u;
esp=esp+0x4u;
M32(ebp-0x20u,0)=0x1fu;
MV(eax,0)=x0;
M8(eax,16)=0x0u;
M32(ebp-0x34u,0)=eax;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x51e013)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x51e02a)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51e054;}
L51e031:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L51e053;}
L51e03e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x51e044)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L51e053;}
L51e04c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x51e053)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L51e053:;
edi=M32(esp,0);esp+=4;
L51e054:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51e088;}
L51e061:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51e07b;}
L51e06e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51e0e1;}
L51e07b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x51e085)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51e088:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51e0d3;}
L51e0a9:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51e0c3;}
L51e0b6:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51e0e1;}
L51e0c3:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x51e0d0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51e0d3:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L51e0e1:;
SG(ebx);SG(edi);CP(0x51e0e6)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x51e0e6);
}
u32 f_51e0f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L51e0f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x37ab1ccu,0);
x0=v_q(M64(0x37ab1c4u,0));
M32(0x3cfb484u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37ab1d0u,0));
M16(0x3cfb488u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ab1d2u,0));
esp-=4;M32(esp,0)=0x2854a70u;
M64(0x3cfb47cu,0)=v_lo64(x0);
M8(0x3cfb48au,0)=(u8)eax;
CP(0x51e142)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51e160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L51e160:;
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
eax=M32(0x37ab1ccu,0);
x0=v_q(M64(0x37ab1c4u,0));
M32(ebp-0x2cu,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37ab1d0u,0));
M16(ebp-0x28u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ab1d2u,0));
M32(ebp-0x20u,0)=0xfu;
M32(ebp-0x24u,0)=0xfu;
M64(ebp-0x34u,0)=v_lo64(x0);
M8(ebp-0x26u,0)=(u8)eax;
M8(ebp-0x25u,0)=0x0u;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x51e1e1)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x51e1f8)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51e222;}
L51e1ff:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L51e221;}
L51e20c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x51e212)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L51e221;}
L51e21a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x51e221)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L51e221:;
edi=M32(esp,0);esp+=4;
L51e222:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51e256;}
L51e22f:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51e249;}
L51e23c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51e2af;}
L51e249:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x51e253)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51e256:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51e2a1;}
L51e277:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51e291;}
L51e284:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51e2af;}
L51e291:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x51e29e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51e2a1:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L51e2af:;
SG(ebx);SG(edi);CP(0x51e2b4)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x51e2b4);
}
u32 f_51e2c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51e2c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x51e2df)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab220u,0);
M32(0x3cfb6fcu,0)=0x12u;
M32(0x3cfb700u,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37ab230u,0));
M16(eax,16)=(u16)ecx;
M8(eax,18)=0x0u;
esp-=4;M32(esp,0)=0x2854ab0u;
M32(0x3cfb6ecu,0)=eax;
CP(0x51e31b)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51e340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L51e340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e3du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
eax=M32(0x3769134u,0);
M32(ebp-0x4cu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3769138u,0));
esp-=4;M32(esp,0)=esi;
M32(ebp-0x38u,0)=0xfu;
M32(ebp-0x3cu,0)=0x5u;
M8(ebp-0x48u,0)=(u8)eax;
M8(ebp-0x47u,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
SG(ebx);CP(0x51e3a5)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab220u,0);
M32(ebp-0x24u,0)=0x12u;
esp=esp+0x4u;
M32(ebp-0x20u,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37ab230u,0));
M16(eax,16)=(u16)ecx;
M8(eax,18)=0x0u;
M32(ebp-0x34u,0)=eax;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x51e3de)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x51e3f5)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51e41f;}
L51e3fc:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L51e41e;}
L51e409:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x51e40f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L51e41e;}
L51e417:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x51e41e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L51e41e:;
edi=M32(esp,0);esp+=4;
L51e41f:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51e453;}
L51e42c:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51e446;}
L51e439:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51e4ac;}
L51e446:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x51e450)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51e453:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51e49e;}
L51e474:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51e48e;}
L51e481:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51e4ac;}
L51e48e:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x51e49b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51e49e:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L51e4ac:;
SG(ebx);SG(edi);CP(0x51e4b1)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x51e4b1);
}
u32 f_51e4c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51e4c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x51e4df)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab234u,0);
M32(0x3cfb684u,0)=0x11u;
M32(0x3cfb688u,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37ab244u,0));
M8(eax,16)=(u8)ecx;
M8(eax,17)=0x0u;
esp-=4;M32(esp,0)=0x2854af0u;
M32(0x3cfb674u,0)=eax;
CP(0x51e519)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51e530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L51e530:;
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
SG(ebx);CP(0x51e58c)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab234u,0);
M32(ebp-0x24u,0)=0x11u;
esp=esp+0x4u;
M32(ebp-0x20u,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37ab244u,0));
M8(eax,16)=(u8)ecx;
M8(eax,17)=0x0u;
M32(ebp-0x34u,0)=eax;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x51e5c3)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x51e5da)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51e604;}
L51e5e1:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L51e603;}
L51e5ee:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x51e5f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L51e603;}
L51e5fc:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x51e603)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L51e603:;
edi=M32(esp,0);esp+=4;
L51e604:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51e638;}
L51e611:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51e62b;}
L51e61e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51e691;}
L51e62b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x51e635)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51e638:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51e683;}
L51e659:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51e673;}
L51e666:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51e691;}
L51e673:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x51e680)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51e683:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L51e691:;
SG(ebx);SG(edi);CP(0x51e696)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x51e696);
}
u32 f_51e6a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51e6a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x51e6bf)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab1f0u,0);
M32(0x3cfb5c4u,0)=0x20u;
M32(0x3cfb5c8u,0)=0x2fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x2854b30u;
x0=MV(0x37ab200u,0);
MV(eax,16)=x0;
M8(eax,32)=0x0u;
M32(0x3cfb5b4u,0)=eax;
CP(0x51e6fb)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51e720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L51e720:;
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
M32(ebp-0x3cu,0)=0x1u;
M16(ebp-0x4cu,0)=0x30u;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
SG(ebx);CP(0x51e77e)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab1f0u,0);
M32(ebp-0x24u,0)=0x20u;
esp=esp+0x4u;
M32(ebp-0x20u,0)=0x2fu;
MV(eax,0)=x0;
x0=MV(0x37ab200u,0);
MV(eax,16)=x0;
M8(eax,32)=0x0u;
M32(ebp-0x34u,0)=eax;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x51e7b7)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x51e7ce)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51e7f8;}
L51e7d5:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L51e7f7;}
L51e7e2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x51e7e8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L51e7f7;}
L51e7f0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x51e7f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L51e7f7:;
edi=M32(esp,0);esp+=4;
L51e7f8:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51e82c;}
L51e805:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51e81f;}
L51e812:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51e885;}
L51e81f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x51e829)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51e82c:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51e877;}
L51e84d:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51e867;}
L51e85a:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51e885;}
L51e867:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x51e874)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51e877:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L51e885:;
SG(ebx);SG(edi);CP(0x51e88a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x51e88a);
}
u32 f_51e890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L51e890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x37ab214u,0);
ecx=M32(0x37ab218u,0);
esp-=4;M32(esp,0)=0x2854b70u;
M32(0x3cfb704u,0)=eax;
M32(0x3cfb708u,0)=ecx;
CP(0x51e8c8)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51e8e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L51e8e0:;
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
M32(ebp-0x3cu,0)=0x1u;
M16(ebp-0x4cu,0)=0x30u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(0x37ab214u,0);
ecx=M32(0x37ab218u,0);
M32(ebp-0x20u,0)=0xfu;
M32(ebp-0x24u,0)=0x8u;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x30u,0)=ecx;
M8(ebp-0x2cu,0)=0x0u;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x51e94d)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x51e964)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51e98e;}
L51e96b:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L51e98d;}
L51e978:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x51e97e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L51e98d;}
L51e986:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x51e98d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L51e98d:;
edi=M32(esp,0);esp+=4;
L51e98e:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51e9c2;}
L51e99b:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51e9b5;}
L51e9a8:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51ea1b;}
L51e9b5:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x51e9bf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51e9c2:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51ea0d;}
L51e9e3:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51e9fd;}
L51e9f0:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51ea1b;}
L51e9fd:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x51ea0a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51ea0d:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L51ea1b:;
SG(ebx);SG(edi);CP(0x51ea20)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x51ea20);
}
u32 f_51ea30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L51ea30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=(eax&0xffff0000u)|(u16)(M16(0x37ab36cu,0));
x0=v_q(M64(0x37ab364u,0));
M16(0x3cfb55cu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ab36eu,0));
esp-=4;M32(esp,0)=0x2854bb0u;
M64(0x3cfb554u,0)=v_lo64(x0);
M8(0x3cfb55eu,0)=(u8)eax;
CP(0x51ea78)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51ea90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L51ea90:;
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
eax=(eax&0xffff0000u)|(u16)(M16(0x37ab36cu,0));
x0=v_q(M64(0x37ab364u,0));
M16(ebp-0x2cu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ab36eu,0));
M32(ebp-0x20u,0)=0xfu;
M32(ebp-0x24u,0)=0xbu;
M64(ebp-0x34u,0)=v_lo64(x0);
M8(ebp-0x2au,0)=(u8)eax;
M8(ebp-0x29u,0)=0x0u;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x51eb09)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x51eb20)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51eb4a;}
L51eb27:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L51eb49;}
L51eb34:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x51eb3a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L51eb49;}
L51eb42:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x51eb49)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L51eb49:;
edi=M32(esp,0);esp+=4;
L51eb4a:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51eb7e;}
L51eb57:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51eb71;}
L51eb64:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51ebd7;}
L51eb71:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x51eb7b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51eb7e:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51ebc9;}
L51eb9f:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51ebb9;}
L51ebac:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51ebd7;}
L51ebb9:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x51ebc6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51ebc9:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L51ebd7:;
SG(ebx);SG(edi);CP(0x51ebdc)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x51ebdc);
}
u32 f_51ebe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51ebe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x51ebff)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab370u,0);
M32(0x3cfb504u,0)=0x15u;
M32(0x3cfb508u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x37ab380u,0);
M32(eax,16)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37ab384u,0));
M8(eax,20)=(u8)ecx;
M8(eax,21)=0x0u;
esp-=4;M32(esp,0)=0x2854bf0u;
M32(0x3cfb4f4u,0)=eax;
CP(0x51ec42)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51ec60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L51ec60:;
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
SG(ebx);CP(0x51ecbc)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab370u,0);
M32(ebp-0x24u,0)=0x15u;
esp=esp+0x4u;
M32(ebp-0x20u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x37ab380u,0);
M32(eax,16)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37ab384u,0));
M8(eax,20)=(u8)ecx;
M8(eax,21)=0x0u;
M32(ebp-0x34u,0)=eax;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x51ecfc)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x51ed13)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51ed3d;}
L51ed1a:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L51ed3c;}
L51ed27:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x51ed2d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L51ed3c;}
L51ed35:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x51ed3c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L51ed3c:;
edi=M32(esp,0);esp+=4;
L51ed3d:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51ed71;}
L51ed4a:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51ed64;}
L51ed57:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51edca;}
L51ed64:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x51ed6e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51ed71:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51edbc;}
L51ed92:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51edac;}
L51ed9f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51edca;}
L51edac:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x51edb9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51edbc:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L51edca:;
SG(ebx);SG(edi);CP(0x51edcf)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x51edcf);
}
u32 f_51edd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51edd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x51edef)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab324u,0);
edx=eax;
M32(0x3cfb51cu,0)=0x1fu;
M32(0x3cfb520u,0)=0x1fu;
esp-=4;M32(esp,0)=0x2854c30u;
MV(edx,0)=x0;
x0=v_q(M64(0x37ab334u,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x37ab33cu,0);
M32(edx,24)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(0x37ab340u,0));
M16(edx,28)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ab342u,0));
M8(edx,30)=(u8)eax;
M8(edx,31)=0x0u;
M32(0x3cfb50cu,0)=edx;
CP(0x51ee4b)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51ee70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L51ee70:;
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
SG(ebx);CP(0x51eecc)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab324u,0);
edx=eax;
M32(ebp-0x24u,0)=0x1fu;
M32(ebp-0x20u,0)=0x1fu;
esp=esp+0x4u;
MV(edx,0)=x0;
x0=v_q(M64(0x37ab334u,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x37ab33cu,0);
M32(edx,24)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(0x37ab340u,0));
M16(edx,28)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ab342u,0));
M8(edx,30)=(u8)eax;
M8(edx,31)=0x0u;
M32(ebp-0x34u,0)=edx;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x51ef24)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x51ef3b)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51ef65;}
L51ef42:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L51ef64;}
L51ef4f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x51ef55)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L51ef64;}
L51ef5d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x51ef64)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L51ef64:;
edi=M32(esp,0);esp+=4;
L51ef65:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51ef99;}
L51ef72:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51ef8c;}
L51ef7f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51eff2;}
L51ef8c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x51ef96)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51ef99:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51efe4;}
L51efba:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51efd4;}
L51efc7:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51eff2;}
L51efd4:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x51efe1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51efe4:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L51eff2:;
SG(ebx);SG(edi);CP(0x51eff7)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x51eff7);
}
u32 f_51f000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51f000:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x51f01f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab344u,0);
M32(0x3cfb5acu,0)=0x1cu;
M32(0x3cfb5b0u,0)=0x1fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x2854c70u;
x0=v_q(M64(0x37ab354u,0));
M64(eax,16)=v_lo64(x0);
ecx=M32(0x37ab35cu,0);
M32(eax,24)=ecx;
M8(eax,28)=0x0u;
M32(0x3cfb59cu,0)=eax;
CP(0x51f066)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51f080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L51f080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e3du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
eax=M32(0x29607bcu,0);
M32(ebp-0x4cu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x29607c0u,0));
esp-=4;M32(esp,0)=esi;
M32(ebp-0x38u,0)=0xfu;
M32(ebp-0x3cu,0)=0x5u;
M8(ebp-0x48u,0)=(u8)eax;
M8(ebp-0x47u,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
SG(ebx);CP(0x51f0e5)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab344u,0);
M32(ebp-0x24u,0)=0x1cu;
esp=esp+0x4u;
M32(ebp-0x20u,0)=0x1fu;
MV(eax,0)=x0;
x0=v_q(M64(0x37ab354u,0));
M64(eax,16)=v_lo64(x0);
ecx=M32(0x37ab35cu,0);
M32(eax,24)=ecx;
M8(eax,28)=0x0u;
M32(ebp-0x34u,0)=eax;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x51f129)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x51f140)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51f16a;}
L51f147:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L51f169;}
L51f154:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x51f15a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L51f169;}
L51f162:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x51f169)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L51f169:;
edi=M32(esp,0);esp+=4;
L51f16a:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51f19e;}
L51f177:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51f191;}
L51f184:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51f1f7;}
L51f191:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x51f19b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51f19e:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51f1e9;}
L51f1bf:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51f1d9;}
L51f1cc:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51f1f7;}
L51f1d9:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x51f1e6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51f1e9:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L51f1f7:;
SG(ebx);SG(edi);CP(0x51f1fc)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x51f1fc);
}
u32 f_51f200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51f200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x51f21f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab3c4u,0);
M32(0x3cfb594u,0)=0x16u;
M32(0x3cfb598u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x37ab3d4u,0);
M32(eax,16)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37ab3d8u,0));
M16(eax,20)=(u16)ecx;
M8(eax,22)=0x0u;
esp-=4;M32(esp,0)=0x2854cb0u;
M32(0x3cfb584u,0)=eax;
CP(0x51f264)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51f280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L51f280:;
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
SG(ebx);CP(0x51f2dc)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab3c4u,0);
M32(ebp-0x24u,0)=0x16u;
esp=esp+0x4u;
M32(ebp-0x20u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x37ab3d4u,0);
M32(eax,16)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37ab3d8u,0));
M16(eax,20)=(u16)ecx;
M8(eax,22)=0x0u;
M32(ebp-0x34u,0)=eax;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x51f31e)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x51f335)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51f35f;}
L51f33c:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L51f35e;}
L51f349:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x51f34f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L51f35e;}
L51f357:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x51f35e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L51f35e:;
edi=M32(esp,0);esp+=4;
L51f35f:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51f393;}
L51f36c:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51f386;}
L51f379:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51f3ec;}
L51f386:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x51f390)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51f393:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51f3de;}
L51f3b4:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51f3ce;}
L51f3c1:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51f3ec;}
L51f3ce:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x51f3db)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51f3de:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L51f3ec:;
SG(ebx);SG(edi);CP(0x51f3f1)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x51f3f1);
}
u32 f_51f400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51f400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x51f41f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab3dcu,0);
M32(0x3cfb5f4u,0)=0x16u;
M32(0x3cfb5f8u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x37ab3ecu,0);
M32(eax,16)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37ab3f0u,0));
M16(eax,20)=(u16)ecx;
M8(eax,22)=0x0u;
esp-=4;M32(esp,0)=0x2854cf0u;
M32(0x3cfb5e4u,0)=eax;
CP(0x51f464)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51f480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L51f480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e3du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x38u,0)=0xfu;
M32(ebp-0x3cu,0)=0x4u;
M32(ebp-0x4cu,0)=0x65757274u;
M8(ebp-0x48u,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
SG(ebx);CP(0x51f4dc)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab3dcu,0);
M32(ebp-0x24u,0)=0x16u;
esp=esp+0x4u;
M32(ebp-0x20u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x37ab3ecu,0);
M32(eax,16)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37ab3f0u,0));
M16(eax,20)=(u16)ecx;
M8(eax,22)=0x0u;
M32(ebp-0x34u,0)=eax;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x51f51e)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x51f535)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51f55f;}
L51f53c:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L51f55e;}
L51f549:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x51f54f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L51f55e;}
L51f557:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x51f55e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L51f55e:;
edi=M32(esp,0);esp+=4;
L51f55f:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51f593;}
L51f56c:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51f586;}
L51f579:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51f5ec;}
L51f586:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x51f590)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51f593:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51f5de;}
L51f5b4:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51f5ce;}
L51f5c1:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51f5ec;}
L51f5ce:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x51f5db)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51f5de:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L51f5ec:;
SG(ebx);SG(edi);CP(0x51f5f1)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x51f5f1);
}
u32 f_51f600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51f600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x51f61f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab388u,0);
M32(0x3cfb4ecu,0)=0x15u;
M32(0x3cfb4f0u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x37ab398u,0);
M32(eax,16)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37ab39cu,0));
M8(eax,20)=(u8)ecx;
M8(eax,21)=0x0u;
esp-=4;M32(esp,0)=0x2854d30u;
M32(0x3cfb4dcu,0)=eax;
CP(0x51f662)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51f680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L51f680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e3du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x38u,0)=0xfu;
M32(ebp-0x3cu,0)=0x4u;
M32(ebp-0x4cu,0)=0x65757274u;
M8(ebp-0x48u,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
SG(ebx);CP(0x51f6dc)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab388u,0);
M32(ebp-0x24u,0)=0x15u;
esp=esp+0x4u;
M32(ebp-0x20u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x37ab398u,0);
M32(eax,16)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37ab39cu,0));
M8(eax,20)=(u8)ecx;
M8(eax,21)=0x0u;
M32(ebp-0x34u,0)=eax;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x51f71c)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x51f733)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51f75d;}
L51f73a:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L51f75c;}
L51f747:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x51f74d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L51f75c;}
L51f755:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x51f75c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L51f75c:;
edi=M32(esp,0);esp+=4;
L51f75d:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51f791;}
L51f76a:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51f784;}
L51f777:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51f7ea;}
L51f784:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x51f78e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51f791:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51f7dc;}
L51f7b2:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51f7cc;}
L51f7bf:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51f7ea;}
L51f7cc:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x51f7d9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51f7dc:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L51f7ea:;
SG(ebx);SG(edi);CP(0x51f7ef)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x51f7ef);
}
u32 f_51f7f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51f7f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x51f80f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab3a0u,0);
M32(0x3cfb624u,0)=0x20u;
M32(0x3cfb628u,0)=0x2fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x2854d70u;
x0=MV(0x37ab3b0u,0);
MV(eax,16)=x0;
M8(eax,32)=0x0u;
M32(0x3cfb614u,0)=eax;
CP(0x51f84b)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51f870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L51f870:;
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
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
SG(ebx);CP(0x51f8cc)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab3a0u,0);
M32(ebp-0x24u,0)=0x20u;
esp=esp+0x4u;
M32(ebp-0x20u,0)=0x2fu;
MV(eax,0)=x0;
x0=MV(0x37ab3b0u,0);
MV(eax,16)=x0;
M8(eax,32)=0x0u;
M32(ebp-0x34u,0)=eax;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x51f905)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x51f91c)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51f946;}
L51f923:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L51f945;}
L51f930:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x51f936)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L51f945;}
L51f93e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x51f945)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L51f945:;
edi=M32(esp,0);esp+=4;
L51f946:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51f97a;}
L51f953:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51f96d;}
L51f960:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51f9d3;}
L51f96d:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x51f977)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51f97a:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51f9c5;}
L51f99b:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51f9b5;}
L51f9a8:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51f9d3;}
L51f9b5:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x51f9c2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51f9c5:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L51f9d3:;
SG(ebx);SG(edi);CP(0x51f9d8)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x51f9d8);
}
u32 f_51f9e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L51f9e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(0x37ab288u,0);
x0=v_q(M64(0x37ab280u,0));
M32(0x3cfb574u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37ab28cu,0));
M16(0x3cfb578u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ab28eu,0));
esp-=4;M32(esp,0)=0x2854db0u;
M64(0x3cfb56cu,0)=v_lo64(x0);
M8(0x3cfb57au,0)=(u8)eax;
CP(0x51fa32)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51fa50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L51fa50:;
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
eax=M32(0x37ab288u,0);
x0=v_q(M64(0x37ab280u,0));
M32(ebp-0x2cu,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37ab28cu,0));
M16(ebp-0x28u,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ab28eu,0));
M32(ebp-0x20u,0)=0xfu;
M32(ebp-0x24u,0)=0xfu;
M64(ebp-0x34u,0)=v_lo64(x0);
M8(ebp-0x26u,0)=(u8)eax;
M8(ebp-0x25u,0)=0x0u;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x51fad1)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x51fae8)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51fb12;}
L51faef:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L51fb11;}
L51fafc:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x51fb02)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L51fb11;}
L51fb0a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x51fb11)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L51fb11:;
edi=M32(esp,0);esp+=4;
L51fb12:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51fb46;}
L51fb1f:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51fb39;}
L51fb2c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51fb9f;}
L51fb39:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x51fb43)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51fb46:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51fb91;}
L51fb67:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51fb81;}
L51fb74:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51fb9f;}
L51fb81:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x51fb8e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51fb91:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L51fb9f:;
SG(ebx);SG(edi);CP(0x51fba4)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x51fba4);
}
u32 f_51fbb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51fbb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x51fbcf)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab290u,0);
M32(0x3cfb4bcu,0)=0x10u;
M32(0x3cfb4c0u,0)=0x1fu;
MV(eax,0)=x0;
M8(eax,16)=0x0u;
esp-=4;M32(esp,0)=0x2854df0u;
M32(0x3cfb4acu,0)=eax;
CP(0x51fc00)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51fc20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L51fc20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e3du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x40u;
eax=(eax&0xffff0000u)|(u16)(M16(0x37ab260u,0));
M32(ebp-0x4cu,0)=0x0u;
M16(ebp-0x4cu,0)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ab262u,0));
esp-=4;M32(esp,0)=esi;
M32(ebp-0x38u,0)=0xfu;
M32(ebp-0x3cu,0)=0x3u;
M8(ebp-0x4au,0)=(u8)eax;
M8(ebp-0x49u,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x34u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
SG(ebx);CP(0x51fc8e)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab290u,0);
M32(ebp-0x24u,0)=0x10u;
esp=esp+0x4u;
M32(ebp-0x20u,0)=0x1fu;
MV(eax,0)=x0;
M8(eax,16)=0x0u;
M32(ebp-0x34u,0)=eax;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x51fcbc)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x51fcd3)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51fcfd;}
L51fcda:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L51fcfc;}
L51fce7:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x51fced)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L51fcfc;}
L51fcf5:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x51fcfc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L51fcfc:;
edi=M32(esp,0);esp+=4;
L51fcfd:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51fd31;}
L51fd0a:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51fd24;}
L51fd17:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51fd8a;}
L51fd24:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x51fd2e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51fd31:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51fd7c;}
L51fd52:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51fd6c;}
L51fd5f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51fd8a;}
L51fd6c:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x51fd79)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51fd7c:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L51fd8a:;
SG(ebx);SG(edi);CP(0x51fd8f)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x51fd8f);
}
u32 f_51fd90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51fd90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x51fdaf)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab264u,0);
edx=eax;
M32(0x3cfb654u,0)=0x1bu;
M32(0x3cfb658u,0)=0x1fu;
esp-=4;M32(esp,0)=0x2854e30u;
MV(edx,0)=x0;
x0=v_q(M64(0x37ab274u,0));
M64(edx,16)=v_lo64(x0);
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37ab27cu,0));
M16(edx,24)=(u16)ecx;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ab27eu,0));
M8(edx,26)=(u8)eax;
M8(edx,27)=0x0u;
M32(0x3cfb644u,0)=edx;
CP(0x51fe03)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_51fe20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L51fe20:;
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
SG(ebx);CP(0x51fe7c)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab264u,0);
edx=eax;
M32(ebp-0x24u,0)=0x1bu;
M32(ebp-0x20u,0)=0x1fu;
esp=esp+0x4u;
MV(edx,0)=x0;
x0=v_q(M64(0x37ab274u,0));
M64(edx,16)=v_lo64(x0);
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37ab27cu,0));
M16(edx,24)=(u16)ecx;
eax=(eax&0xffffff00u)|(u8)(M8(0x37ab27eu,0));
M8(edx,26)=(u8)eax;
M8(edx,27)=0x0u;
M32(ebp-0x34u,0)=edx;
ecx=(ebp-0x14u);
M8(ebp-0x4u,0)=0x3u;
CP(0x51fecc)g_esp=esp;eax=f_b3b970(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,0);
CP(0x51fee3)g_esp=esp;eax=f_aac740(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L51ff0d;}
L51feea:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L51ff0c;}
L51fef7:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x51fefd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L51ff0c;}
L51ff05:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x51ff0c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L51ff0c:;
edi=M32(esp,0);esp+=4;
L51ff0d:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x20u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51ff41;}
L51ff1a:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51ff34;}
L51ff27:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51ff9a;}
L51ff34:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x51ff3e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51ff41:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51ff8c;}
L51ff62:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L51ff7c;}
L51ff6f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L51ff9a;}
L51ff7c:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x51ff89)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L51ff8c:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L51ff9a:;
SG(ebx);SG(edi);CP(0x51ff9f)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x51ff9f);
}
u32 f_51ffa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L51ffa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=0x30u;
SG(ebx);CP(0x51ffbf)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37ab2e0u,0);
M32(0x3cfb474u,0)=0x20u;
M32(0x3cfb478u,0)=0x2fu;
MV(eax,0)=x0;
esp-=4;M32(esp,0)=0x2854e70u;
x0=MV(0x37ab2f0u,0);
MV(eax,16)=x0;
M8(eax,32)=0x0u;
M32(0x3cfb464u,0)=eax;
CP(0x51fffb)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x8u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
