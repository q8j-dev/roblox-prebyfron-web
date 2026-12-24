#include "web.h"
u32 f_6df1d0(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_702020(u32,u32);
u32 f_709420(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7eff50(u32,u32);
u32 f_7fdab0(u32,u32);
u32 f_8022d0(u32,u32);
u32 f_8504a0(u32,u32);
u32 f_8fdb70(u32,u32);
u32 f_986cc0(u32,u32);
u32 f_986de0(u32,u32);
u32 f_986f10(u32,u32);
u32 f_987030(u32,u32);
u32 f_98c580(u32,u32);
u32 f_997320(u32,u32);
u32 f_9a6300(u32,u32);
u32 f_9aa6e0(u32,u32);
u32 f_b57a00(u32,u32);
u32 f_b57a30(u32,u32);
u32 f_fd31f0(u32,u32);
u32 f_fec2b0(u32,u32);
u32 f_1308320(u32,u32);
u32 f_13144d0(u32,u32);
u32 f_131d090(u32,u32);
u32 f_1322ff0(u32,u32);
u32 f_1323230(u32,u32);
u32 f_1326d10(u32,u32);
u32 f_132d640(u32,u32);
u32 f_133a580(u32,u32);
u32 f_133e410(u32,u32);
u32 f_1344e90(u32,u32);
u32 f_1345be0(u32,u32);
u32 f_1758350(u32,u32);
u32 f_1816b00(u32,u32);
u32 f_18973e0(u32,u32);
u32 f_189c570(u32,u32);
u32 f_189cc70(u32,u32);
u32 f_189d730(u32,u32);
u32 f_1a5f750(u32,u32);
u32 f_1a5f7d0(u32,u32);
u32 f_1a5fe20(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_26885d0(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_9071a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L9071a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f5ccdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0xcu;
ebx=ecx;
M32(ebp-0x10u,0)=ebx;
edx=esp;
x0=v_q(M64(ebp,16));
eax=M32(ebp,24);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,28);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,32);
M64(edx,0)=v_lo64(x0);
M32(edx,8)=eax;
CP(0x9071e8)g_esp=esp;eax=f_8fdb70(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x9071f0)g_esp=esp;eax=f_1a5fe20(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
M32(ebx,56)=esi;
M32(ebx,60)=edi;
M32(ebp-0x4u,0)=0x0u;
M32(ebx,0)=0x378178cu;
SG(ebx);CP(0x907208)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebx+32);
CP(0x907213)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x1cu);
M32(ebp-0x1cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebx+32);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
CP(0x907234)g_esp=esp;eax=f_7eff50(ecx,0);esp+=8;edx=RG(edx);
edi=M32(ebp-0x1cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9072a8;}
L90723b:;
ebx=M32(ebp-0x18u,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L907269;}
L907242:;
esi=(edi+16);
L907245:;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L90725b;}
L90724f:;
ecx=M32(ecx,8);
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x907258)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L90725b:;
esi=esi+0x54u;
M8(ebp-0x4u,0)=0x0u;
eax=(esi-0x10u);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L907245;}
L907269:;
ecx=M32(ebp-0x14u,0);
eax=0x30c30c31u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x54u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L907298;}
L90728b:;
edi=M32(edi-0x4u,0);
ecx=ecx-edi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9072bd;}
L907298:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x9072a2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebp-0x10u,0);
esp=esp+0x4u;
L9072a8:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
L9072bd:;
SG(ebx);SG(edi);CP(0x9072c2)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x9072c2);
}
u32 f_9072d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L9072d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f03d2u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x128u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);CP(0x9072fc)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f301d8u;
CP(0x907309)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x3f30204u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L90735c;}
L907313:;
SG(ebx);CP(0x907318)g_esp=esp;eax=f_189d730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0xa4u,0)=eax;
M32(ebp-0xa0u,0)=0x0u;
x0=v_q(M64(esi,0));
M64(ebp-0x9cu,0)=v_lo64(x0);
eax=M32(esi,8);
M32(ebp-0x94u,0)=eax;
CP(0x907342)g_esp=esp;eax=f_8504a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
M32(ebp-0xa0u,0)=eax;
esi=(ebp-0xa4u);
M32(ebp-0x4u,0)=0x0u;
ebx=0x1u;
goto L907383;
L90735c:;
SG(ebx);CP(0x907361)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xecu,0)=eax;
M32(ebp-0xe8u,0)=0x0u;
esi=(ebp-0xecu);
M32(ebp-0x4u,0)=0x1u;
ebx=0x2u;
L907383:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ebx;
SG(ebx);CP(0x90738c)g_esp=esp;eax=f_189d730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L90739c;}
L907397:;
SG(ebx);CP(0x90739c)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L90739c:;
esp-=4;M32(esp,0)=0x377ef4cu;
ecx=eax;
SG(ebx);CP(0x9073a8)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x3f301d8u;
CP(0x9073b7)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L9073e2;}
L9073bc:;
ebx=ebx&0xfffffffdu;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0xe8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9073e2;}
L9073d3:;
eax=M32(eax,8);
ecx=(ebp-0xe4u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x9073df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L9073e2:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L90741b;}
L9073ee:;
ebx=ebx&0xfffffffeu;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0xa0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L907414;}
L907405:;
eax=M32(eax,8);
ecx=(ebp-0x9cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x907411)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L907414:;
M32(ebp-0x4u,0)=0xffffffffu;
L90741b:;
CP(0x907420)g_esp=esp;eax=f_18973e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x3f30208u,0);
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L907477;}
L90742d:;
SG(ebx);CP(0x907432)g_esp=esp;eax=f_189c570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x5cu,0)=eax;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L907455;}
L907451:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L907455:;
eax=M32(esi,0);
M32(ebp-0x54u,0)=eax;
eax=M32(esi,4);
M32(ebp-0x50u,0)=eax;
CP(0x907465)g_esp=esp;eax=f_7fdab0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
M32(ebp-0x58u,0)=eax;
esi=(ebp-0x5cu);
M32(ebp-0x4u,0)=0x4u;
ebx=ebx|0x4u;
goto L90749c;
L907477:;
SG(ebx);CP(0x90747c)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x134u,0)=eax;
M32(ebp-0x130u,0)=0x0u;
esi=(ebp-0x134u);
M32(ebp-0x4u,0)=0x5u;
ebx=ebx|0x8u;
L90749c:;
M32(ebp-0x10u,0)=ebx;
SG(ebx);CP(0x9074a4)g_esp=esp;eax=f_189c570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9074b4;}
L9074af:;
SG(ebx);CP(0x9074b4)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L9074b4:;
esp-=4;M32(esp,0)=0x377ef44u;
ecx=eax;
SG(ebx);CP(0x9074c0)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=0x3f301d8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x9074d0)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
{u8 a=(u8)ebx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L9074fc;}
L9074d6:;
ebx=ebx&0xfffffff7u;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x4u,0)=0x6u;
eax=M32(ebp-0x130u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9074fc;}
L9074ed:;
eax=M32(eax,8);
ecx=(ebp-0x12cu);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x9074f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L9074fc:;
esi=M32(esp,0);esp+=4;
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
ebx=M32(esp,0);esp+=4;
if(((i8)fr==0)){goto L907524;}
L90750a:;
M32(ebp-0x4u,0)=0x7u;
eax=M32(ebp-0x58u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L907524;}
L907518:;
eax=M32(eax,8);
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x907521)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L907524:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_907540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L907540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f8d72u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x124u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);CP(0x90756c)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=0x3f2fb80u;
CP(0x907579)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x3f2fbacu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9075ba;}
L907583:;
SG(ebx);CP(0x907588)g_esp=esp;eax=f_189d730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x58u,0)=eax;
M32(ebp-0x54u,0)=0x0u;
x0=v_q(M64(esi,0));
M64(ebp-0x50u,0)=v_lo64(x0);
eax=M32(esi,8);
M32(ebp-0x48u,0)=eax;
CP(0x9075a6)g_esp=esp;eax=f_8504a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
M32(ebp-0x54u,0)=eax;
esi=(ebp-0x58u);
M32(ebp-0x4u,0)=0x0u;
ebx=0x1u;
goto L9075e1;
L9075ba:;
SG(ebx);CP(0x9075bf)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xe8u,0)=eax;
M32(ebp-0xe4u,0)=0x0u;
esi=(ebp-0xe8u);
M32(ebp-0x4u,0)=0x1u;
ebx=0x2u;
L9075e1:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ebx;
SG(ebx);CP(0x9075ea)g_esp=esp;eax=f_189d730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9075fa;}
L9075f5:;
SG(ebx);CP(0x9075fa)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L9075fa:;
esp-=4;M32(esp,0)=0x377ed90u;
ecx=eax;
SG(ebx);CP(0x907606)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x3f2fb80u;
CP(0x907615)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L907640;}
L90761a:;
ebx=ebx&0xfffffffdu;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x4u,0)=0x2u;
eax=M32(ebp-0xe4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L907640;}
L907631:;
eax=M32(eax,8);
ecx=(ebp-0xe0u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x90763d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L907640:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L907673;}
L90764c:;
ebx=ebx&0xfffffffeu;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x54u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L90766c;}
L907660:;
eax=M32(eax,8);
ecx=(ebp-0x50u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x907669)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L90766c:;
M32(ebp-0x4u,0)=0xffffffffu;
L907673:;
esi=M32(0x3f2fbb0u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9076b7;}
L90767d:;
SG(ebx);CP(0x907682)g_esp=esp;eax=f_189cc70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0xa0u,0)=eax;
M32(ebp-0x9cu,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x98u,0)=(u8)eax;
CP(0x90769f)g_esp=esp;eax=f_709420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
M32(ebp-0x9cu,0)=eax;
esi=(ebp-0xa0u);
M32(ebp-0x4u,0)=0x4u;
ebx=ebx|0x4u;
goto L9076dc;
L9076b7:;
SG(ebx);CP(0x9076bc)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x130u,0)=eax;
M32(ebp-0x12cu,0)=0x0u;
esi=(ebp-0x130u);
M32(ebp-0x4u,0)=0x5u;
ebx=ebx|0x8u;
L9076dc:;
M32(ebp-0x10u,0)=ebx;
SG(ebx);CP(0x9076e4)g_esp=esp;eax=f_189cc70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L9076f4;}
L9076ef:;
SG(ebx);CP(0x9076f4)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L9076f4:;
esp-=4;M32(esp,0)=0x377ed7cu;
ecx=eax;
SG(ebx);CP(0x907700)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x3f2fb80u;
CP(0x90770f)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
{u8 a=(u8)ebx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L90773b;}
L907715:;
ebx=ebx&0xfffffff7u;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x4u,0)=0x6u;
eax=M32(ebp-0x12cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L90773b;}
L90772c:;
eax=M32(eax,8);
ecx=(ebp-0x128u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x907738)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L90773b:;
esi=M32(esp,0);esp+=4;
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
ebx=M32(esp,0);esp+=4;
if(((i8)fr==0)){goto L907769;}
L907749:;
M32(ebp-0x4u,0)=0x7u;
eax=M32(ebp-0x9cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L907769;}
L90775a:;
eax=M32(eax,8);
ecx=(ebp-0x98u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x907766)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L907769:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_907780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L907780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x90778b)g_esp=esp;eax=f_fec2b0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_907790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L907790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x90779b)g_esp=esp;eax=f_fd31f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_9077a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};
L9077a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x9077ab)g_esp=esp;eax=f_9a6300(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);g_x2=x2;return eax;
}
u32 f_9077b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};
L9077b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x9077bb)g_esp=esp;eax=f_1816b00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);g_x4=x4;return eax;
}
u32 f_9077c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9077c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x9077cb)g_esp=esp;eax=f_13144d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_9077d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9077d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x9077db)g_esp=esp;eax=f_9aa6e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_9077e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9077e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x9077eb)g_esp=esp;eax=f_986cc0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_9077f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9077f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x9077fb)g_esp=esp;eax=f_986f10(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_907800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L907800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x90780b)g_esp=esp;eax=f_987030(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_907810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L907810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x90781b)g_esp=esp;eax=f_986de0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_907820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L907820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x90782b)g_esp=esp;eax=f_132d640(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_907830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L907830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x90783b)g_esp=esp;eax=f_133e410(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_907840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L907840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x90784b)g_esp=esp;eax=f_1758350(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_907850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L907850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x90785b)g_esp=esp;eax=f_131d090(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_907860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x7={0,0,0,0};
L907860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x90786b)g_esp=esp;eax=f_98c580(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);g_x7=x7;return eax;
}
u32 f_907870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L907870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x90787b)g_esp=esp;eax=f_1344e90(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_907880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L907880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x90788b)g_esp=esp;eax=f_1323230(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_907890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L907890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x90789b)g_esp=esp;eax=f_1322ff0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_9078a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9078a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x9078ab)g_esp=esp;eax=f_1308320(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_9078b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9078b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x9078bb)g_esp=esp;eax=f_1326d10(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_9078c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9078c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x9078cb)g_esp=esp;eax=f_1345be0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_9078d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L9078d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x9078db)g_esp=esp;eax=f_133a580(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_9078e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L9078e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f368bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x10u;
eax=M32(eax,0);
M32(esi,0)=eax;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
SG(ebx);CP(0x90791f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9079d2;}
L90792a:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(esi,4)=eax;
M32(ebp-0x4u,0)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M8(ebp-0x4u,0)=0x1u;
M32(esi,24)=0x7u;
M32(esi,28)=0x8u;
M32(esi,0)=0x3f800000u;
ecx=M32(esi,16);
ebx=ecx;
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp,8)=eax;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L9079af;}
L907976:;
esp-=4;M32(esp,0)=0x40u;
SG(ebx);CP(0x90797d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9079e8;}
L907986:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L907993;}
L90798a:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x907993)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L907993:;
edx=(edi+64);
M32(esi,12)=edi;
eax=(ebp+8);
M32(esi,16)=edx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
M32(esi,20)=edx;
CP(0x9079aa)g_esp=esp;eax=f_702020(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
goto L9079bd;
L9079af:;
ecx=ecx+0x3u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L9079bd;}
L9079b9:;
edi=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L9079bd:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L9079d2:;
ecx=(ebp-0x1cu);
CP(0x9079da)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x9079e8)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L9079e8:;
ecx=(ebp-0x28u);
CP(0x9079f0)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x9079fe)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x9079fe);
}
u32 f_907a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L907a00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x907a0b)g_esp=esp;eax=f_997320(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
static u32 b_907a10(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
switch(entry){case 0:break;case 0x907aff:ebp=RG(ebp);goto L907aff;}
L907a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26feb4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x10u,0)=esp;
M32(ebp-0x18u,0)=edi;
eax=M32(ecx,180);
M32(ecx,180)=0x0u;
M32(ebp-0x1cu,0)=eax;
ebx=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
L907a5d:;
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L907b17;}
L907a68:;
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L907b0f;}
L907a72:;
edx=M32(esi,8);
esp=esp-0x8u;
ecx=esp;
M8(ebp-0x4u,0)=0x1u;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L907a96;}
L907a92:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L907a96:;
eax=M32(ebx,0);
esp=esp-0x8u;
M32(ecx,0)=eax;
eax=M32(ebx,4);
M32(ecx,4)=eax;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L907abd;}
L907ab9:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L907abd:;
eax=M32(edi,0);
M32(ecx,0)=eax;
eax=M32(edi,4);
esp-=4;M32(esp,0)=esi;
M32(ecx,4)=eax;
{u32 t=edx;CP(0x907aca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0x0u;
esp=esp+0x14u;
esi=M32(esi,16);
goto L907a5d;
L907aff:;
ebx=M32(ebp,8);
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x14u,0);
M32(ebp-0x4u,0)=0x0u;
L907b0f:;
esi=M32(esi,16);
goto L907a5d;
L907b17:;
eax=M32(g_fs,44);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(eax,0);
eax=M32(ebp-0x1cu,0);
M32(ecx,180)=eax;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
static const u32 e_907a10[]={0x907aff,0};
u32 f_907a10(u32 ecx,u32 edx){return eh_run(b_907a10,e_907a10,0,ecx,edx);}
u32 f_907ad9(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L907ad9:;
ecx=M32(0x415beacu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
edx=(edx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L907af9;}
L907aed:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L907b39;}
L907af1:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x907af9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L907af9:;
eax=0x907affu;
esp+=4;g_esp=esp;SG(edx);return eax;
L907b39:;
CP(0x907b3e)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x907b3e);
}
static u32 b_907b40(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
switch(entry){case 0:break;case 0x907bdf:ebp=RG(ebp);goto L907bdf;}
L907b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26feb6du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x10u,0)=esp;
M32(ebp-0x18u,0)=edi;
eax=M32(ecx,180);
M32(ecx,180)=0x0u;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
L907b8a:;
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L907bf1;}
L907b91:;
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L907bec;}
L907b97:;
eax=M32(ebp,8);
ecx=M32(esi,8);
M8(ebp-0x4u,0)=0x1u;
eax=M8(eax,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x907baa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0x0u;
esp=esp+0xcu;
esi=M32(esi,16);
goto L907b8a;
L907bdf:;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x14u,0);
M32(ebp-0x4u,0)=0x0u;
L907bec:;
esi=M32(esi,16);
goto L907b8a;
L907bf1:;
eax=M32(g_fs,44);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(eax,0);
eax=M32(ebp-0x1cu,0);
M32(ecx,180)=eax;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
static const u32 e_907b40[]={0x907bdf,0};
u32 f_907b40(u32 ecx,u32 edx){return eh_run(b_907b40,e_907b40,0,ecx,edx);}
u32 f_907bb9(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L907bb9:;
ecx=M32(0x415beacu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
edx=(edx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L907bd9;}
L907bcd:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L907c13;}
L907bd1:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x907bd9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L907bd9:;
eax=0x907bdfu;
esp+=4;g_esp=esp;SG(edx);return eax;
L907c13:;
CP(0x907c18)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x907c18);
}
u32 f_907c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L907c20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f0490u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
ebx=ecx;
M32(ebp-0x34u,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L907d3c;}
L907c51:;
edx=M32(eax,8);
edi=eax;
ecx=M32(ebx,4);
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebx,12);
M32(ebp-0x20u,0)=ecx;
ecx=M32(eax,4);
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x10u,0)=ecx;
ecx=(u8)eax;
eax=(u8)edx;
eax=eax^0x811c9dc5u;
eax=eax*0x1000193u;
ecx=ecx^eax;
eax=edx;
ecx=ecx*0x1000193u;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx^eax;
eax=ecx*0x1000193u;
eax=eax^edx;
ecx=eax*0x1000193u;
eax=M32(ebx,24);
eax=eax&ecx;
ecx=M32(ebp-0x20u,0);
eax=(ecx+eax*8);
ecx=M32(eax,0);
M32(ebp-0x14u,0)=eax;
eax=M32(eax,4);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x2cu,0)=eax;

L907cc0:;
eax=edi;
M32(ebp-0x30u,0)=edi;
edi=M32(edi,0);
M32(ebp-0x18u,0)=eax;
ecx=(eax+16);
CP(0x907cd2)g_esp=esp;eax=f_6df1d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x18u,0);
ecx=M32(eax,12);
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L907cff;}
L907cdf:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L907cff;}
L907ce9:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x907ced)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x28u,0);
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L907cff;}
L907cfa:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x907cff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L907cff:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x907d0e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=(ebx+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L907d51;}
L907d23:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L907cc0;}
L907d27:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L907d34;}
L907d2f:;
ecx=M32(ebp-0x14u,0);
M32(ecx,0)=edi;
L907d34:;
eax=M32(ebp-0x10u,0);
M32(eax,0)=edi;
M32(edi,4)=eax;
L907d3c:;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L907d51:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x14u,0);
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L907d63;}
L907d5c:;
eax=M32(ebp-0x24u,0);
M32(ecx,0)=eax;
goto L907d66;
L907d63:;
eax=M32(ebp-0x10u,0);
L907d66:;
M32(ecx,4)=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L907d34;}
L907d6d:;

L907d70:;
edx=M32(edi,8);
eax=(u8)edx;
eax=eax^0x811c9dc5u;
ecx=eax*0x1000193u;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^eax;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx*0x1000193u;
eax=(u8)eax;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=M32(ebx,24);
eax=eax^edx;
eax=eax*0x1000193u;
ecx=ecx&eax;
eax=M32(ebp-0x20u,0);
eax=(eax+ecx*8);
M32(ebp,8)=eax;
eax=M32(eax,4);
M32(ebp-0x30u,0)=eax;
L907dc0:;
ebx=edi;
M32(ebp-0x2cu,0)=edi;
edi=M32(edi,0);
ecx=(ebx+16);
CP(0x907dcf)g_esp=esp;eax=f_6df1d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebx,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L907df7;}
L907dd6:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L907df7;}
L907de0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x907de6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L907df7;}
L907df0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x907df7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L907df7:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x907e04)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebp-0x34u,0);
esp=esp+0x4u;
eax=M32(ebp-0x30u,0);
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=(ebx+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L907e43;}
L907e1c:;
eax=M32(ebp,12);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L907dc0;}
L907e23:;
ecx=M32(ebp,8);
M32(ecx,0)=edi;
ecx=M32(ebp-0x10u,0);
M32(ecx,0)=edi;
M32(edi,4)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L907e43:;
ecx=M32(ebp,8);
eax=M32(ebp-0x24u,0);
esi=M32(ebp,12);
M32(ecx,0)=eax;
M32(ecx,4)=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L907d70;}
L907e59:;
goto L907d34;
}
u32 f_907e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L907e70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ebf20u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
M32(ebp-0x1cu,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L908095;}
L907ea1:;
{u32 a=M32(ecx,28),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ecx+8);
eax=M32(esi,4);
edi=ecx;
M32(ebp-0x24u,0)=eax;
eax=M32(esi,12);
M32(ebp-0x20u,0)=eax;
eax=M32(ecx,4);
M32(ebp-0x10u,0)=eax;
eax=M32(edx,16);
if((ca<cb)){goto L907ec3;}
L907ec1:;
edx=M32(edx,0);
L907ec3:;
ecx=0;
ebx=0x811c9dc5u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L907ee4;}
L907ece:;
esi=eax;
L907ed0:;
eax=M8(ecx+edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax^ebx;
ebx=eax*0x1000193u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L907ed0;}
L907ee1:;
esi=M32(ebp-0x1cu,0);
L907ee4:;
eax=M32(esi,24);
ecx=M32(ebp-0x20u,0);
eax=eax&ebx;
eax=(ecx+eax*8);
ecx=M32(eax,0);
M32(ebp-0x14u,0)=eax;
eax=M32(eax,4);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x28u,0)=eax;

L907f00:;
ebx=edi;
M32(ebp-0x2cu,0)=edi;
edi=M32(edi,0);
ecx=(ebx+32);
CP(0x907f0f)g_esp=esp;eax=f_6df1d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,28);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L907f45;}
L907f17:;
ecx=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L907f35;}
L907f22:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9080bd;}
L907f33:;
ecx=edx;
L907f35:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x907f42)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L907f45:;
M32(ebx,24)=0x0u;
M32(ebx,28)=0xfu;
M8(ebx,8)=0x0u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x907f64)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x28u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=(esi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L907f94;}
L907f79:;
eax=M32(ebp,12);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L907f00;}
L907f80:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L90808d;}
L907f8c:;
ecx=M32(ebp-0x14u,0);
goto L90808b;
L907f94:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x14u,0);
if((fa!=fb)){goto L907fa6;}
L907f9f:;
eax=M32(ebp-0x24u,0);
M32(ecx,0)=eax;
goto L907fa9;
L907fa6:;
eax=M32(ebp-0x10u,0);
L907fa9:;
M32(ecx,4)=eax;
eax=M32(ebp,12);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L90808d;}
L907fb7:;

L907fc0:;
{u32 a=M32(edi,28),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(edi+8);
ebx=M32(edx,16);
if((ca<cb)){goto L907fce;}
L907fcc:;
edx=M32(edx,0);
L907fce:;
ecx=0;
esi=0x811c9dc5u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L907ff1;}
L907fd9:;

L907fe0:;
eax=M8(ecx+edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax^esi;
esi=eax*0x1000193u;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L907fe0;}
L907ff1:;
ebx=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
eax=M32(ebx,24);
eax=eax&esi;
eax=(ecx+eax*8);
M32(ebp,8)=eax;
eax=M32(eax,4);
M32(ebp-0x2cu,0)=eax;
L908008:;
esi=edi;
M32(ebp-0x28u,0)=edi;
edi=M32(edi,0);
ecx=(esi+32);
CP(0x908017)g_esp=esp;eax=f_6df1d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,28);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L90804d;}
L90801f:;
ecx=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L90803d;}
L90802a:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L9080bd;}
L90803b:;
ecx=edx;
L90803d:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x90804a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L90804d:;
M32(esi,24)=0x0u;
M32(esi,28)=0xfu;
M8(esi,8)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x90806c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=(ebx+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
if((fa==fb)){goto L9080a8;}
L908084:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L908008;}
L908088:;
ecx=M32(ebp,8);
L90808b:;
M32(ecx,0)=edi;
L90808d:;
ecx=M32(ebp-0x10u,0);
M32(ecx,0)=edi;
M32(edi,4)=ecx;
L908095:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L9080a8:;
ecx=M32(ebp,8);
esi=M32(ebp-0x24u,0);
M32(ecx,0)=esi;
M32(ecx,4)=esi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L907fc0;}
L9080bb:;
goto L90808d;
L9080bd:;
SG(ebx);SG(edi);CP(0x9080c2)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x9080c2);
}
