#include "web.h"
u32 f_6f5410(u32,u32);
u32 f_6f5510(u32,u32);
u32 f_6f77f0(u32,u32);
u32 f_6facf0(u32,u32);
u32 f_6fce70(u32,u32);
u32 f_719260(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_72d1f0(u32,u32);
u32 f_73d6f0(u32,u32);
u32 f_73e2e0(u32,u32);
u32 f_773730(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_7f5f90(u32,u32);
u32 f_7f99e0(u32,u32);
u32 f_7fc470(u32,u32);
u32 f_8aa520(u32,u32);
u32 f_9087e0(u32,u32);
u32 f_908880(u32,u32);
u32 f_926560(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_de2890(u32,u32);
u32 f_de3e50(u32,u32);
u32 f_1053840(u32,u32);
u32 f_10541b0(u32,u32);
u32 f_10544c0(u32,u32);
u32 f_10548b0(u32,u32);
u32 f_10561d0(u32,u32);
u32 f_1056260(u32,u32);
u32 f_106a030(u32,u32);
u32 f_106a100(u32,u32);
u32 f_106b200(u32,u32);
u32 f_1081980(u32,u32);
u32 f_1081a20(u32,u32);
u32 f_1081ac0(u32,u32);
u32 f_1087b90(u32,u32);
u32 f_1087c00(u32,u32);
u32 f_10892e0(u32,u32);
u32 f_1089450(u32,u32);
u32 f_1089500(u32,u32);
u32 f_1089610(u32,u32);
u32 f_10897a0(u32,u32);
u32 f_10898f0(u32,u32);
u32 f_108a230(u32,u32);
u32 f_108a3a0(u32,u32);
u32 f_108a570(u32,u32);
u32 f_108af20(u32,u32);
u32 f_108af70(u32,u32);
u32 f_108b080(u32,u32);
u32 f_108b220(u32,u32);
u32 f_108b2d0(u32,u32);
u32 f_108b330(u32,u32);
u32 f_108b3c0(u32,u32);
u32 f_108b4a0(u32,u32);
u32 f_108b650(u32,u32);
u32 f_108b6a0(u32,u32);
u32 f_108b6f0(u32,u32);
u32 f_108b7e0(u32,u32);
u32 f_108b830(u32,u32);
u32 f_108b8b0(u32,u32);
u32 f_108b930(u32,u32);
u32 f_108b9c0(u32,u32);
u32 f_108baa0(u32,u32);
u32 f_108bb50(u32,u32);
u32 f_108bc80(u32,u32);
u32 f_108bd50(u32,u32);
u32 f_108bdc0(u32,u32);
u32 f_108be90(u32,u32);
u32 f_108bf00(u32,u32);
u32 f_108bfe0(u32,u32);
u32 f_108c290(u32,u32);
u32 f_108c410(u32,u32);
u32 f_108c900(u32,u32);
u32 f_108cee0(u32,u32);
u32 f_108dfb0(u32,u32);
u32 f_108e050(u32,u32);
u32 f_108e0f0(u32,u32);
u32 f_108e330(u32,u32);
u32 f_108e6a0(u32,u32);
u32 f_108e7f0(u32,u32);
u32 f_108f700(u32,u32);
u32 f_1092fa0(u32,u32);
u32 f_10ab4f0(u32,u32);
u32 f_10b5de0(u32,u32);
u32 f_10eb5b0(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc1a00(u32,u32);
u32 f_1cc1b90(u32,u32);
u32 f_1cc5270(u32,u32);
u32 f_1cc5310(u32,u32);
u32 f_26886df(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26bf230(u32,u32);
u32 f_26bfe80(u32,u32);
u32 f_1089000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1089000:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275c4c0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xc0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xc8u);
M32(ebp-0x14u,0)=ebx;
SG(ebx);CP(0x1089032)g_esp=esp;eax=f_6f5410(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebx,0);
esi=M32(eax,20);
eax=M32(eax,24);
eax=(eax+eax*2);
eax=(esi+eax*8);
M32(ebp-0x10u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1089149;}
L1089052:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,4));
ebx=(ebx&0xffff00ffu)|((u32)(u8)(0)<<8);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L108913b;}
L108905f:;

L1089060:;
ebx=(ebx&0xffffff00u)|(u8)(0);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L108912c;}
L108906c:;
edi=(u8)(ebx>>8);
M32(ebp-0x18u,0)=edi;
L1089072:;
edx=(edx&0xffffff00u)|(u8)(0x28u);
ecx=(ebp-0xb8u);
CP(0x108907f)g_esp=esp;eax=f_773730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,0);
ecx=ecx+edi;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x108908b)g_esp=esp;eax=f_73e2e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=(edx&0xffffff00u)|(u8)(0x2cu);
ecx=eax;
CP(0x1089094)g_esp=esp;eax=f_773730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,0);
edi=(u8)ebx;
ecx=ecx+edi;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x10890a3)g_esp=esp;eax=f_73e2e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=0x380f990u;
ecx=eax;
CP(0x10890af)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x1u;
ecx=eax;
CP(0x10890b8)g_esp=esp;eax=f_72d1f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=0x376ac90u;
ecx=eax;
CP(0x10890c4)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=(u8)(ebx>>8),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L108911c;}
L10890c8:;
edx=(edx&0xffffff00u)|(u8)(0x28u);
ecx=(ebp-0xb8u);
CP(0x10890d5)g_esp=esp;eax=f_773730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,0);
ecx=ecx+edi;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x10890e1)g_esp=esp;eax=f_73e2e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=(edx&0xffffff00u)|(u8)(0x2cu);
ecx=eax;
CP(0x10890ea)g_esp=esp;eax=f_773730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,0);
edi=M32(ebp-0x18u,0);
ecx=ecx+edi;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x10890f9)g_esp=esp;eax=f_73e2e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=0x380f990u;
ecx=eax;
CP(0x1089105)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x1u;
ecx=eax;
CP(0x108910e)g_esp=esp;eax=f_72d1f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=0x376ac90u;
ecx=eax;
CP(0x108911a)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L108911f;
L108911c:;
edi=M32(ebp-0x18u,0);
L108911f:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
{u8 a=(u8)ebx;u8 r=a+1;ebx=(ebx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)ebx,b=(u8)eax;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1089072;}
L108912c:;
{u8 a=(u8)(ebx>>8);u8 r=a+1;ebx=(ebx&0xffff00ffu)|((u32)(u8)(r)<<8);}
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
{u8 a=(u8)(ebx>>8),b=(u8)eax;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1089060;}
L1089138:;
eax=M32(ebp-0x10u,0);
L108913b:;
esi=esi+0x18u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1089052;}
L1089146:;
ebx=M32(ebp-0x14u,0);
L1089149:;
eax=M32(ebx,0);
edi=M32(eax,0);
eax=M32(eax,4);
eax=(eax+eax*4);
eax=(edi+eax*4);
M32(ebp-0x10u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L108925b;}
L1089161:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,12));
L1089164:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1089172;}
L1089168:;
{u8 a=M8(edi,4),b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1089250;}
L1089172:;
ebx=(ebx&0xffffff00u)|(u8)(0);
{u8 a=M8(edi,7),b=(u8)ebx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1089250;}
L108917d:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,6));
L1089180:;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(0)<<8);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L108923f;}
L108918a:;
esi=(u8)ebx;
M32(ebp-0x14u,0)=esi;
L1089190:;
edx=(edx&0xffffff00u)|(u8)(0x28u);
ecx=(ebp-0xb8u);
CP(0x108919d)g_esp=esp;eax=f_773730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,12);
ecx=ecx+esi;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x10891aa)g_esp=esp;eax=f_73e2e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=(edx&0xffffff00u)|(u8)(0x2cu);
ecx=eax;
CP(0x10891b3)g_esp=esp;eax=f_773730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,8);
esi=(u8)(ebx>>8);
ecx=ecx+esi;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x10891c3)g_esp=esp;eax=f_73e2e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=0x380f990u;
ecx=eax;
CP(0x10891cf)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x1u;
ecx=eax;
CP(0x10891d8)g_esp=esp;eax=f_72d1f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=(edx&0xffffff00u)|(u8)(0x2cu);
ecx=eax;
CP(0x10891e1)g_esp=esp;eax=f_773730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=(edx&0xffffff00u)|(u8)(0x28u);
ecx=(ebp-0xb8u);
CP(0x10891ee)g_esp=esp;eax=f_773730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,8);
ecx=ecx+esi;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x10891fb)g_esp=esp;eax=f_73e2e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=(edx&0xffffff00u)|(u8)(0x2cu);
ecx=eax;
CP(0x1089204)g_esp=esp;eax=f_773730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,12);
esi=M32(ebp-0x14u,0);
ecx=ecx+esi;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1089214)g_esp=esp;eax=f_73e2e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=0x380f990u;
ecx=eax;
CP(0x1089220)g_esp=esp;eax=f_73d6f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x1u;
ecx=eax;
CP(0x1089229)g_esp=esp;eax=f_72d1f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=(edx&0xffffff00u)|(u8)(0x2cu);
ecx=eax;
CP(0x1089232)g_esp=esp;eax=f_773730(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(edi,6));
{u8 a=(u8)(ebx>>8);u8 r=a+1;ebx=(ebx&0xffff00ffu)|((u32)(u8)(r)<<8);}
{u8 a=(u8)(ebx>>8),b=(u8)eax;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1089190;}
L108923f:;
{u8 a=(u8)ebx;u8 r=a+1;ebx=(ebx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)ebx,b=M8(edi,7);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1089180;}
L108924a:;
eax=M32(ebp-0x10u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,12));
L1089250:;
edi=edi+0x14u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1089164;}
L108925b:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
eax=(ebp-0xc8u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x108926b)g_esp=esp;eax=f_108af70(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp-0xc8u,0);
eax=M32(eax,4);
M32(ebp+eax-0xc8u,0)=0x2960780u;
eax=M32(ebp-0xc8u,0);
ecx=M32(eax,4);
eax=(ecx-0x68u);
M32(ebp+ecx-0xccu,0)=eax;
ecx=(ebp-0xb0u);
SG(ebx);SG(edi);CP(0x108929d)g_esp=esp;eax=f_6f77f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0xa8u);
CP(0x10892a8)g_esp=esp;eax=f_6f5510(ecx,0);esp+=4;edx=RG(edx);
eax=(ebp-0x60u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x60u,0)=0x2949030u;
SG(ebx);CP(0x10892bf)g_esp=esp;eax=f_26886df(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=M32(ebp,8);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_10892e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L10892e0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x20u;
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=ecx;
esi=ecx;
if(((i32)fa<=(i32)fb)){goto L1089447;}
L108930c:;
ecx=M32(ebx,16);
eax=(ecx+1);
eax=eax*ecx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(ecx-0x1u);
M32(ebp-0x10u,0)=eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi-esi;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=edi;
L1089330:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L10893d2;}
L1089338:;
eax=(edi+esi);
edx=esi;
edx=edx-eax;

L1089340:;
x0=MV(edx+eax,0);
eax=(eax+16);
MV(eax-0x10u,0)=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1089340;}
L1089350:;
ecx=M32(ebx,16);
eax=0;
edx=esi;
M32(ebp-0x8u,0)=eax;
edi=0;

L1089360:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1089396;}
L1089364:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=esi;
eax=eax+M32(ebx,8);
esi=edi;
{u32 t=(ebp-0x8u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
L1089371:;
x0=MV(eax,0);
eax=eax+0x10u;
x0=S_mulpd(x0,MV(ecx,0));
ecx=ecx+0x10u;
x1=MV(edx,0);
x1=S_subpd(x1,x0);
MV(edx,0)=x1;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1089371;}
L108938d:;
eax=M32(ebp-0x8u,0);
esi=M32(ebp-0x4u,0);
ecx=M32(ebx,16);
L1089396:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
edx=edx+0x10u;
M32(ebp-0x8u,0)=eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1089360;}
L10893a2:;
edi=M32(ebx,8);
ecx=esi;
esi=0;
edx=0;

L10893b0:;
eax=esi;
ecx=(ecx+16);
eax=eax+eax;
esi=esi+0x2u;
esi=esi+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
x0=MV(edi+eax*8,0);
x0=S_mulpd(x0,MV(ecx-0x10u,0));
MV(ecx-0x10u,0)=x0;
{u32 a=edx,b=M32(ebx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L10893b0;}
L10893cf:;
esi=M32(ebp-0x4u,0);
L10893d2:;
edi=M32(ebp-0x10u,0);
eax=M32(ebp-0xcu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1089431;}
L10893dc:;
esi=edi;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebp-0x4u,0);
L10893e4:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=(edi-0x1u);
M32(ebp-0x8u,0)=eax;
edx=ecx;
M32(ebp-0x14u,0)=ecx;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1089425;}
L10893f5:;
ecx=eax;
eax=(esi-0x10u);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebx,8);
{u32 t=(ebp-0x8u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
L1089403:;
x0=MV(esi,0);
ecx=ecx-0x10u;
x1=MV(eax,0);
x0=S_mulpd(x0,MV(ecx,0));
x1=S_subpd(x1,x0);
MV(eax,0)=x1;
eax=eax-0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1089403;}
L108941f:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0x14u,0);
L1089425:;
edi=ecx;
esi=esi-0x10u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L10893e4;}
L108942e:;
esi=M32(ebp-0x4u,0);
L1089431:;
esi=esi+M32(ebp-0x18u,0);
{u32 t=(ebx+12);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=M32(ebx,16);
edi=M32(ebp-0x1cu,0);
M32(ebp-0x4u,0)=esi;
if((fa!=fb)){goto L1089330;}
L1089447:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1089450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1089450:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x18u;
M32(ebp-0xcu,0)=ecx;
ecx=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=edx;
{u32 a=M32(ebx,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L10894ee;}
L1089478:;
eax=M32(ebx,20);
edi=M32(ebx,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x14u,0)=eax;
L1089484:;
esi=M32(ebx,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x8u,0)=ecx;

L1089490:;
{u32 a=M32(ebx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0xcu,0);
eax=M32(edi,0);
x1=MV(edx+eax*8,0);
eax=(edx+eax*8);
edx=M32(ebp-0x4u,0);
M32(ebp-0x10u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L10894ce;}
L10894a8:;
ecx=M32(ebx,20);
eax=edx;
edx=esi;
edx=edx-eax;
L10894b1:;
x0=MV(edx+eax,0);
x0=S_mulpd(x0,MV(eax,0));
eax=eax+0x10u;
x1=S_subpd(x1,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L10894b1;}
L10894c5:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0x4u,0);
L10894ce:;
MV(eax,0)=x1;
edi=edi+0x4u;
eax=M32(ebp-0x14u,0);
esi=esi+eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=ecx;
if((fa!=fb)){goto L1089490;}
L10894e1:;
ecx=M32(ebp-0x18u,0);
edx=edx+eax;
M32(ebp-0x4u,0)=edx;
{u32 a=ecx,b=M32(ebx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1089484;}
L10894ee:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1089500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1089500:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x20u;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,24);
M32(ebp-0x14u,0)=edx;
M32(ebp-0x1cu,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L10895ce;}
L108952f:;
x4=MV(0x399a120u,0);
ecx=0x1u;
edi=0;
M32(ebp-0xcu,0)=ecx;
edx=esi;
M32(ebp-0x10u,0)=esi;
L1089545:;
eax=eax+edi;
M32(ebp-0x4u,0)=ecx;
x3=x4;
x3=S_divpd(x3,MV(eax,0));
MV(eax,0)=x3;
eax=eax+0x10u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x8u,0)=eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L10895b8;}
L1089561:;
ecx=(edi+16);
L1089564:;
esi=esi-M32(ebp-0x4u,0);
x2=x3;
x2=S_mulpd(x2,MV(edi+eax,0));
edx=ecx;
L1089571:;
x1=MV(ecx+eax,0);
x0=x2;
x0=S_mulpd(x0,MV(edi+eax,0));
x1=S_subpd(x1,x0);
MV(ecx+eax,0)=x1;
eax=eax+0x10u;
eax=eax+edx;
edx=edx+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1089571;}
L1089592:;
eax=M32(ebp-0x8u,0);
edx=M32(ebp-0x4u,0);
esi=M32(ebx,24);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4u,0)=edx;
MV(edi+eax,0)=x2;
eax=eax+0x10u;
eax=eax+ecx;
ecx=ecx+0x10u;
M32(ebp-0x8u,0)=eax;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1089564;}
L10895b2:;
ecx=M32(ebp-0xcu,0);
edx=M32(ebp-0x10u,0);
L10895b8:;
eax=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=edi+0x10u;
M32(ebp-0xcu,0)=ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x10u,0)=edx;
if((fa!=fb)){goto L1089545;}
L10895ce:;
edx=M32(ebx,8);
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,20);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
CP(0x10895e1)g_esp=esp;eax=f_10892e0(ecx,edx);esp+=4;
edx=M32(ebx,8);
esp=esp+0xcu;
ecx=M32(ebp-0x1cu,0);
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0x10895f9)g_esp=esp;eax=f_1089450(ecx,edx);esp+=4;
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1089610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1089610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
eax=M32(ecx,0);
M32(esp,16)=eax;
eax=M32(edx,0);
M32(esp,4)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(eax,0);
eax=M32(ebp,12);
M32(esp,32)=edx;
eax=M32(eax,0);
M32(esp,24)=eax;
eax=M32(ebp,16);
eax=M32(eax,0);
M32(esp,20)=eax;
eax=M32(ebp,20);
ebx=M32(eax,0);
eax=M32(eax,4);
eax=(ebx+eax*8);
M32(esp,36)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L108976e;}
L108965a:;
ecx=M32(esp,16);

L1089660:;
esi=M8(ebx,0);
edi=M32(ebx,4);
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1089709;}
L108966f:;
switch(esi){case 0:goto L1089724;case 1:goto L1089676;case 2:goto L1089691;case 3:goto L10896a9;case 4:goto L10896c1;case 5:goto L10896d9;case 6:goto L10896f1;default:BADJMP(0x108966f,esi);}
L1089676:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,44);
CP(0x1089689)g_esp=esp;eax=f_108b2d0(ecx,edx);esp+=4;
esp=esp+0x10u;
goto L1089720;
L1089691:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,44);
CP(0x10896a4)g_esp=esp;eax=f_108b330(ecx,edx);esp+=4;
esp=esp+0x10u;
goto L1089720;
L10896a9:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,44);
CP(0x10896bc)g_esp=esp;eax=f_108b3c0(ecx,edx);esp+=4;
esp=esp+0x10u;
goto L1089720;
L10896c1:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,44);
CP(0x10896d4)g_esp=esp;eax=f_108b4a0(ecx,edx);esp+=4;
esp=esp+0x10u;
goto L1089720;
L10896d9:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,44);
CP(0x10896ec)g_esp=esp;eax=f_108b650(ecx,edx);esp+=4;
esp=esp+0x10u;
goto L1089720;
L10896f1:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,44);
CP(0x1089704)g_esp=esp;eax=f_108b6a0(ecx,edx);esp+=4;
esp=esp+0x10u;
goto L1089720;
L1089709:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,48);
CP(0x108971d)g_esp=esp;eax=f_1089500(ecx,edx);esp+=4;
esp=esp+0x14u;
L1089720:;
ecx=M32(esp,16);
L1089724:;
eax=(esi+1);
eax=eax*esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
eax=eax*esi;
M32(esp,16)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(esp+32),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+1);
eax=eax*edi;

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1089750;}
L108974d:;
eax=eax+0x1u;
L1089750:;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=M32(esp,20);
ebx=ebx+0x8u;
edx=(edx+eax*4);
M32(esp,20)=edx;
edx=M32(esp,32);
{u32 a=ebx,b=M32(esp,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1089660;}
L108976e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_10897a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L10897a0:;
x7=x2;
x4=(V){0,0,0,0};
x7=S_shufps(x7,x7,0);
x1=x7;
x5=x7;
x1=S_mulps(x1,MV(edx,0));
x2=x7;
x5=S_mulps(x5,MV(edx,48));
x3=x7;
x2=S_mulps(x2,MV(edx,16));
x6=x7;
x7=S_mulps(x7,MV(edx,80));
x3=S_mulps(x3,MV(edx,32));
x6=S_mulps(x6,MV(edx,64));
MV(ecx,16)=x4;
MV(ecx,32)=x4;
MV(ecx,48)=x4;
MV(ecx,64)=x4;
MV(ecx,80)=x4;
x0=S_cvtps2pd(x0,x1);
x1=S_movhlps(x1,x1);
MV(ecx,0)=x0;
MV(ecx,96)=x4;
MV(ecx,128)=x4;
MV(ecx,144)=x4;
MV(ecx,160)=x4;
MV(ecx,176)=x4;
x0=S_cvtps2pd(x0,x5);
x2=S_movhlps(x2,x2);
MV(ecx,112)=x0;
x0=S_cvtps2pd(x0,x7);
MV(ecx,192)=x4;
MV(ecx,224)=x0;
MV(ecx,208)=x4;
MV(ecx,240)=x4;
MV(ecx,256)=x4;
MV(ecx,272)=x4;
x0=S_cvtps2pd(x0,x1);
MV(ecx,288)=x4;
MV(ecx,336)=x0;
MV(ecx,304)=x4;
MV(ecx,320)=x4;
x0=S_cvtps2pd(x0,x2);
x3=S_movhlps(x3,x3);
MV(ecx,352)=x0;
x1=S_cvtps2pd(x1,x3);
x5=S_movhlps(x5,x5);
MV(ecx,368)=x1;
MV(ecx,432)=x0;
x0=S_cvtps2pd(x0,x5);
x6=S_movhlps(x6,x6);
MV(ecx,448)=x0;
x0=S_cvtps2pd(x0,x6);
MV(ecx,384)=x4;
MV(ecx,464)=x0;
MV(ecx,400)=x4;
MV(ecx,416)=x4;
x7=S_movhlps(x7,x7);
MV(ecx,544)=x0;
x0=S_cvtps2pd(x0,x7);
MV(ecx,480)=x4;
MV(ecx,496)=x4;
MV(ecx,512)=x4;
MV(ecx,528)=x1;
MV(ecx,560)=x0;
esp+=4;g_x0=x0;g_x2=x2;return eax;
}
u32 f_10898f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L10898f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(esp,16)=ecx;
eax=0;
M32(esp,44)=edi;
esi=0;
M32(esp,36)=eax;
M32(esp,12)=esi;
{u32 a=M32(edi,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108a1c9;}
L108991a:;
x1=v_d(M32(0x399a9d0u,0));
L1089922:;
edi=M32(edi,0);
edx=(eax+eax*4);
M32(esp,40)=edi;
eax=M8(edi+edx*4,5);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L108a1b3;}
L1089939:;
switch(eax){case 0:goto L1089940;case 1:goto L10899d3;case 2:goto L1089c80;case 3:goto L1089ee3;case 4:case 5:goto L108996d;case 6:case 7:goto L1089970;case 8:goto L10899bb;case 9:goto L1089a29;case 10:goto L1089ab7;case 11:goto L1089b42;case 12:goto L1089bd2;case 13:goto L1089c64;case 14:goto L1089cce;case 15:goto L1089dad;case 16:goto L1089dd3;case 17:goto L1089dd8;case 18:goto L1089ec8;case 19:goto L1089f54;case 20:goto L1089feb;case 21:goto L108a07b;case 22:goto L108a10b;case 23:goto L108a198;default:BADJMP(0x1089939,eax);}
L1089940:;
eax=M32(esp,16);
ecx=esi;
x2=v_d(M32(edi+edx*4,16));
esi=esi+0x24u;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,12)=esi;
ecx=ecx+M32(eax,0);
eax=M8(edi+edx*4,4);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L108a1af;}
L1089966:;
switch(eax){case 0:case 1:goto L108996d;case 2:case 3:goto L1089970;case 4:goto L10899bb;case 5:goto L1089a29;case 6:goto L1089ab7;case 7:goto L1089b42;case 8:goto L1089bd2;case 9:goto L1089c64;case 10:goto L1089cce;case 11:goto L1089dad;case 12:goto L1089dd3;case 13:goto L1089dd8;case 14:goto L1089ec8;case 15:goto L1089f54;case 16:goto L1089feb;case 17:goto L108a07b;case 18:goto L108a10b;case 19:goto L108a198;default:BADJMP(0x1089966,eax);}
L108996d:;
x2=S_xorps(x2,x1);
L1089970:;
edx=M32(edi+edx*4,0);
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1089995;}
L108997d:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1089987;}
L1089982:;
eax=eax|0xffffffffu;
goto L10899a0;
L1089987:;
eax=(edx+edx);
edx=M32(ebp,16);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=M32(edx+eax*8,4);
goto L10899a0;
L1089995:;
eax=(edx+edx);
edx=M32(ebp,16);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=M32(edx+eax*8,0);
L10899a0:;
edx=(eax+eax*2);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(ebp,20);
g_x2=x2;CP(0x10899ae)g_esp=esp;f_10897a0(ecx,edx);esp+=4;x0=g_x0;x2=g_x2;
x1=v_d(M32(0x399a9d0u,0));
goto L108a1af;
L10899bb:;
x0=(V){0,0,0,0};
eax=0x24u;
L10899c3:;
MV(ecx,0)=x0;
ecx=(ecx+16);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L10899c3;}
L10899ce:;
goto L108a1af;
L10899d3:;
eax=M32(edi+edx*4,8);
ecx=M8(edi+edx*4,6);
x0=v_d(M32(edi+edx*4,16));
edx=M32(esp,16);
eax=(eax+eax*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp,12);
M32(esp,24)=eax;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edx,0);
edx=(ecx+ecx*2);
M32(esp,40)=eax;
edx=edx+edx;
eax=M32(esp,36);
esi=esi+edx;
M32(esp,12)=esi;
esi=(eax+eax*4);
eax=M32(esp,40);
esi=M8(edi+esi*4,4);
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L108a1ab;}
L1089a22:;
switch(esi){case 0:goto L1089a29;case 1:goto L1089ab7;case 2:goto L1089b42;case 3:goto L1089bd2;case 4:goto L1089c64;case 5:goto L1089cce;case 6:goto L1089dad;case 7:goto L1089dd3;case 8:goto L1089dd8;case 9:goto L1089ec8;case 10:goto L1089f54;case 11:goto L1089feb;case 12:goto L108a07b;case 13:goto L108a10b;case 14:goto L108a198;default:BADJMP(0x1089a22,esi);}
L1089a29:;
x0=S_xorps(x0,x1);
x1=(V){0,0,0,0};
x1=S_cvtss2sd(x1,x0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1089aaa;}
L1089a37:;
edx=M32(esp,24);
eax=eax+0x20u;
x1=S_unpcklpd(x1,x1);
edx=edx+0x20u;
L1089a45:;
eax=(eax+96);
edx=(edx+96);
x0=S_cvtps2pd(x0,v_q(M64(edx-0x80u,0)));
x0=S_mulpd(x0,x1);
MV(eax-0x80u,0)=x0;
x0=S_cvtps2pd(x0,v_q(M64(edx-0x70u,0)));
x0=S_mulpd(x0,x1);
MV(eax-0x70u,0)=x0;
x0=S_cvtps2pd(x0,v_q(M64(edx-0x60u,0)));
x0=S_mulpd(x0,x1);
MV(eax-0x60u,0)=x0;
x0=MV(edx-0x80u,0);
x0=S_movhlps(x0,x0);
x0=S_cvtps2pd(x0,x0);
x0=S_mulpd(x0,x1);
MV(eax-0x50u,0)=x0;
x0=MV(edx-0x70u,0);
x0=S_movhlps(x0,x0);
x0=S_cvtps2pd(x0,x0);
x0=S_mulpd(x0,x1);
MV(eax-0x40u,0)=x0;
x0=MV(edx-0x60u,0);
x0=S_movhlps(x0,x0);
x0=S_cvtps2pd(x0,x0);
x0=S_mulpd(x0,x1);
MV(eax-0x30u,0)=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1089a45;}
L1089aaa:;
x1=v_d(M32(0x399a9d0u,0));
goto L108a1ab;
L1089ab7:;
x1=S_cvtps2pd(x1,x0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1089aaa;}
L1089abe:;
edx=M32(esp,24);
eax=eax+0x20u;
x1=S_unpcklpd(x1,x1);
edx=edx+0x50u;

L1089ad0:;
eax=(eax+96);
edx=(edx+96);
x0=S_cvtps2pd(x0,v_q(M64(edx-0x80u,0)));
x0=S_mulpd(x0,x1);
MV(eax-0x80u,0)=x0;
x0=S_cvtps2pd(x0,v_q(M64(edx-0x70u,0)));
x0=S_mulpd(x0,x1);
MV(eax-0x70u,0)=x0;
x0=S_cvtps2pd(x0,v_q(M64(edx-0x60u,0)));
x0=S_mulpd(x0,x1);
MV(eax-0x60u,0)=x0;
x0=MV(edx-0x80u,0);
x0=S_movhlps(x0,x0);
x0=S_cvtps2pd(x0,x0);
x0=S_mulpd(x0,x1);
MV(eax-0x50u,0)=x0;
x0=MV(edx-0x70u,0);
x0=S_movhlps(x0,x0);
x0=S_cvtps2pd(x0,x0);
x0=S_mulpd(x0,x1);
MV(eax-0x40u,0)=x0;
x0=MV(edx-0x60u,0);
x0=S_movhlps(x0,x0);
x0=S_cvtps2pd(x0,x0);
x0=S_mulpd(x0,x1);
MV(eax-0x30u,0)=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1089ad0;}
L1089b35:;
x1=v_d(M32(0x399a9d0u,0));
goto L108a1ab;
L1089b42:;
x1=S_cvtps2pd(x1,x0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1089aaa;}
L1089b4d:;
edx=M32(esp,24);
eax=eax+0x20u;
x1=S_unpcklpd(x1,x1);
edx=edx+0x20u;

L1089b60:;
eax=(eax+96);
edx=(edx+96);
x0=S_cvtps2pd(x0,v_q(M64(edx-0x80u,0)));
x0=S_mulpd(x0,x1);
MV(eax-0x80u,0)=x0;
x0=S_cvtps2pd(x0,v_q(M64(edx-0x70u,0)));
x0=S_mulpd(x0,x1);
MV(eax-0x70u,0)=x0;
x0=S_cvtps2pd(x0,v_q(M64(edx-0x60u,0)));
x0=S_mulpd(x0,x1);
MV(eax-0x60u,0)=x0;
x0=MV(edx-0x80u,0);
x0=S_movhlps(x0,x0);
x0=S_cvtps2pd(x0,x0);
x0=S_mulpd(x0,x1);
MV(eax-0x50u,0)=x0;
x0=MV(edx-0x70u,0);
x0=S_movhlps(x0,x0);
x0=S_cvtps2pd(x0,x0);
x0=S_mulpd(x0,x1);
MV(eax-0x40u,0)=x0;
x0=MV(edx-0x60u,0);
x0=S_movhlps(x0,x0);
x0=S_cvtps2pd(x0,x0);
x0=S_mulpd(x0,x1);
MV(eax-0x30u,0)=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1089b60;}
L1089bc5:;
x1=v_d(M32(0x399a9d0u,0));
goto L108a1ab;
L1089bd2:;
x0=S_xorps(x0,x1);
x1=(V){0,0,0,0};
x1=S_cvtss2sd(x1,x0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1089aaa;}
L1089be4:;
edx=M32(esp,24);
eax=eax+0x20u;
x1=S_unpcklpd(x1,x1);
edx=edx+0x50u;
L1089bf2:;
eax=(eax+96);
edx=(edx+96);
x0=S_cvtps2pd(x0,v_q(M64(edx-0x80u,0)));
x0=S_mulpd(x0,x1);
MV(eax-0x80u,0)=x0;
x0=S_cvtps2pd(x0,v_q(M64(edx-0x70u,0)));
x0=S_mulpd(x0,x1);
MV(eax-0x70u,0)=x0;
x0=S_cvtps2pd(x0,v_q(M64(edx-0x60u,0)));
x0=S_mulpd(x0,x1);
MV(eax-0x60u,0)=x0;
x0=MV(edx-0x80u,0);
x0=S_movhlps(x0,x0);
x0=S_cvtps2pd(x0,x0);
x0=S_mulpd(x0,x1);
MV(eax-0x50u,0)=x0;
x0=MV(edx-0x70u,0);
x0=S_movhlps(x0,x0);
x0=S_cvtps2pd(x0,x0);
x0=S_mulpd(x0,x1);
MV(eax-0x40u,0)=x0;
x0=MV(edx-0x60u,0);
x0=S_movhlps(x0,x0);
x0=S_cvtps2pd(x0,x0);
x0=S_mulpd(x0,x1);
MV(eax-0x30u,0)=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1089bf2;}
L1089c57:;
x1=v_d(M32(0x399a9d0u,0));
goto L108a1ab;
L1089c64:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108a1ab;}
L1089c6c:;
x0=(V){0,0,0,0};

L1089c70:;
MV(eax,0)=x0;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1089c70;}
L1089c7b:;
goto L108a1ab;
L1089c80:;
eax=M32(esp,36);
edx=M8(edi+edx*4,7);
M32(esp,20)=edx;
esi=(eax+eax*4);
eax=M32(edi+esi*4,12);
x0=v_d(M32(edi+esi*4,16));
esi=M8(edi+esi*4,4);
eax=(eax+eax*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp,12);
M32(esp,24)=eax;
eax=M32(esp,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ecx,0);
ecx=(edx+edx*2);
ecx=ecx+ecx;
{u32 t=(esp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L108a1ab;}
L1089cc7:;
switch(esi){case 0:goto L1089cce;case 1:goto L1089dad;case 2:goto L1089dd3;case 3:goto L1089dd8;case 4:goto L1089ec8;case 5:goto L1089f54;case 6:goto L1089feb;case 7:goto L108a07b;case 8:goto L108a10b;case 9:goto L108a198;default:BADJMP(0x1089cc7,esi);}
L1089cce:;
x1=S_cvtps2pd(x1,x0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1089aaa;}
L1089cd9:;
ecx=(edx+edx*2);
x1=S_unpcklpd(x1,x1);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=(edx+edx*4);
ecx=ecx+eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(esp,40)=ecx;
edi=edx;
ecx=edx;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+eax;
ecx=ecx+eax;
edi=edi+eax;
M32(esp,28)=ecx;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
M32(esp,32)=ecx;
ecx=M32(esp,24);
ecx=ecx+0x50u;
L1089d15:;
x0=S_cvtps2pd(x0,v_q(M64(ecx-0x20u,0)));
edx=M32(esp,32);
ecx=(ecx+96);
{u32 t=(esp+32),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(eax+16);
edi=(edi+16);
esi=(esi+16);
x0=S_mulpd(x0,x1);
MV(eax-0x10u,0)=x0;
x0=S_cvtps2pd(x0,v_q(M64(ecx-0x70u,0)));
x0=S_mulpd(x0,x1);
MV(edx,0)=x0;
x0=S_cvtps2pd(x0,v_q(M64(ecx-0x60u,0)));
edx=M32(esp,28);
{u32 t=(esp+28),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=S_mulpd(x0,x1);
MV(edx,0)=x0;
x0=MV(ecx-0x80u,0);
edx=M32(esp,40);
x0=S_movhlps(x0,x0);
x0=S_cvtps2pd(x0,x0);
x0=S_mulpd(x0,x1);
MV(edx,0)=x0;
edx=edx+0x10u;
{u32 t=(esp+20);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=MV(ecx-0x70u,0);
x0=S_movhlps(x0,x0);
x0=S_cvtps2pd(x0,x0);
M32(esp,40)=edx;
x0=S_mulpd(x0,x1);
MV(edi-0x10u,0)=x0;
x0=MV(ecx-0x60u,0);
x0=S_movhlps(x0,x0);
x0=S_cvtps2pd(x0,x0);
x0=S_mulpd(x0,x1);
MV(esi-0x10u,0)=x0;
if((fa!=fb)){goto L1089d15;}
L1089da0:;
x1=v_d(M32(0x399a9d0u,0));
goto L108a1ab;
L1089dad:;
x0=S_xorps(x0,x1);
x3=(V){0,0,0,0};
x3=S_cvtss2sd(x3,x0);
L1089db7:;
esp-=4;M32(esp,0)=edx;
edx=M32(esp,28);
ecx=eax;
g_x3=x3;CP(0x1089dc3)g_esp=esp;eax=f_108b6f0(ecx,edx);esp+=4;x0=g_x0;
x1=v_d(M32(0x399a9d0u,0));
esp=esp+0x4u;
goto L108a1ab;
L1089dd3:;
x3=S_cvtps2pd(x3,x0);
goto L1089db7;
L1089dd8:;
x0=S_xorps(x0,x1);
x1=(V){0,0,0,0};
x1=S_cvtss2sd(x1,x0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1089aaa;}
L1089dea:;
ecx=(edx+edx*2);
x1=S_unpcklpd(x1,x1);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=(edx+edx*4);
ecx=ecx+eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(esp,40)=ecx;
edi=edx;
ecx=edx;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+eax;
ecx=ecx+eax;
edi=edi+eax;
M32(esp,28)=ecx;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
M32(esp,32)=ecx;
ecx=M32(esp,24);
ecx=ecx+0x50u;

L1089e30:;
x0=S_cvtps2pd(x0,v_q(M64(ecx-0x20u,0)));
edx=M32(esp,32);
ecx=(ecx+96);
{u32 t=(esp+32),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(eax+16);
edi=(edi+16);
esi=(esi+16);
x0=S_mulpd(x0,x1);
MV(eax-0x10u,0)=x0;
x0=S_cvtps2pd(x0,v_q(M64(ecx-0x70u,0)));
x0=S_mulpd(x0,x1);
MV(edx,0)=x0;
x0=S_cvtps2pd(x0,v_q(M64(ecx-0x60u,0)));
edx=M32(esp,28);
{u32 t=(esp+28),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=S_mulpd(x0,x1);
MV(edx,0)=x0;
x0=MV(ecx-0x80u,0);
edx=M32(esp,40);
x0=S_movhlps(x0,x0);
x0=S_cvtps2pd(x0,x0);
x0=S_mulpd(x0,x1);
MV(edx,0)=x0;
edx=edx+0x10u;
{u32 t=(esp+20);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=MV(ecx-0x70u,0);
x0=S_movhlps(x0,x0);
x0=S_cvtps2pd(x0,x0);
M32(esp,40)=edx;
x0=S_mulpd(x0,x1);
MV(edi-0x10u,0)=x0;
x0=MV(ecx-0x60u,0);
x0=S_movhlps(x0,x0);
x0=S_cvtps2pd(x0,x0);
x0=S_mulpd(x0,x1);
MV(esi-0x10u,0)=x0;
if((fa!=fb)){goto L1089e30;}
L1089ebb:;
x1=v_d(M32(0x399a9d0u,0));
goto L108a1ab;
L1089ec8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108a1ab;}
L1089ed0:;
x0=(V){0,0,0,0};
L1089ed3:;
MV(eax,0)=x0;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1089ed3;}
L1089ede:;
goto L108a1ab;
L1089ee3:;
ecx=M32(esp,40);
edi=M8(edi+edx*4,7);
M32(esp,24)=edi;
eax=M32(ecx+edx*4,8);
esi=M8(ecx+edx*4,6);
x0=v_d(M32(ecx+edx*4,16));
M32(esp,20)=esi;
eax=(eax+eax*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp,8);
M32(esp,28)=eax;
eax=M32(ecx+edx*4,12);
ecx=M32(esp,12);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(eax+eax*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp,12);
M32(esp,32)=eax;
eax=M32(esp,16);
ecx=ecx+M32(eax,0);
eax=esi;
eax=eax*edi;
edi=M32(esp,40);
edx=M8(edi+edx*4,4);
{u32 t=(esp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,24);
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L108a1ab;}
L1089f4d:;
switch(edx){case 0:goto L1089f54;case 1:goto L1089feb;case 2:goto L108a07b;case 3:goto L108a10b;case 4:goto L108a198;default:BADJMP(0x1089f4d,edx);}
L1089f54:;
x3=S_cvtps2pd(x3,x0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108a1ab;}
L1089f5f:;
edx=M32(esp,28);
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+0x10u;
M32(esp,40)=eax;

L1089f70:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1089fd2;}
L1089f74:;
eax=M32(esp,32);
x2=x3;
esi=ecx;
x2=S_unpcklpd(x2,x2);
eax=eax+0x40u;
ecx=ecx+M32(esp,40);

L1089f90:;
x1=MV(eax-0x10u,0);
x0=MV(edx,0);
x0=S_mulps(x0,MV(eax,0));
x1=S_mulps(x1,MV(edx-0x10u,0));
x1=S_addps(x1,x0);
x0=MV(eax,16);
x0=S_mulps(x0,MV(edx,16));
eax=eax+0x60u;
x1=S_addps(x1,x0);
x0=x1;
x0=S_movhlps(x0,x1);
x0=S_addps(x0,x1);
x0=S_cvtps2pd(x0,x0);
x0=S_mulpd(x0,x2);
MV(esi,0)=x0;
esi=esi+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1089f90;}
L1089fca:;
esi=M32(esp,20);
edi=M32(esp,24);
L1089fd2:;
edx=edx+0x60u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(esp,20)=esi;
if((fa!=fb)){goto L1089f70;}
L1089fde:;
x1=v_d(M32(0x399a9d0u,0));
goto L108a1ab;
L1089feb:;
x3=S_cvtps2pd(x3,x0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108a1ab;}
L1089ff6:;
edx=M32(esp,28);
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+0x40u;
M32(esp,40)=eax;
L108a006:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108a062;}
L108a00a:;
eax=M32(esp,32);
x2=x3;
esi=ecx;
x2=S_unpcklpd(x2,x2);
eax=eax+0x10u;
ecx=ecx+M32(esp,40);

L108a020:;
x0=MV(eax,0);
x0=S_mulps(x0,MV(edx,0));
x1=MV(edx-0x10u,0);
x1=S_mulps(x1,MV(eax-0x10u,0));
x1=S_addps(x1,x0);
x0=MV(eax,16);
x0=S_mulps(x0,MV(edx,16));
eax=eax+0x60u;
x1=S_addps(x1,x0);
x0=x1;
x0=S_movhlps(x0,x1);
x0=S_addps(x0,x1);
x0=S_cvtps2pd(x0,x0);
x0=S_mulpd(x0,x2);
MV(esi,0)=x0;
esi=esi+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L108a020;}
L108a05a:;
esi=M32(esp,20);
edi=M32(esp,24);
L108a062:;
edx=edx+0x60u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(esp,20)=esi;
if((fa!=fb)){goto L108a006;}
L108a06e:;
x1=v_d(M32(0x399a9d0u,0));
goto L108a1ab;
L108a07b:;
x3=S_cvtps2pd(x3,x0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108a1ab;}
L108a086:;
edx=M32(esp,28);
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+0x10u;
M32(esp,40)=eax;
L108a096:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108a0f2;}
L108a09a:;
eax=M32(esp,32);
x2=x3;
esi=ecx;
x2=S_unpcklpd(x2,x2);
eax=eax+0x10u;
ecx=ecx+M32(esp,40);

L108a0b0:;
x0=MV(eax,0);
x0=S_mulps(x0,MV(edx,0));
x1=MV(edx-0x10u,0);
x1=S_mulps(x1,MV(eax-0x10u,0));
x1=S_addps(x1,x0);
x0=MV(eax,16);
x0=S_mulps(x0,MV(edx,16));
eax=eax+0x60u;
x1=S_addps(x1,x0);
x0=x1;
x0=S_movhlps(x0,x1);
x0=S_addps(x0,x1);
x0=S_cvtps2pd(x0,x0);
x0=S_mulpd(x0,x2);
MV(esi,0)=x0;
esi=esi+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L108a0b0;}
L108a0ea:;
esi=M32(esp,20);
edi=M32(esp,24);
L108a0f2:;
edx=edx+0x60u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(esp,20)=esi;
if((fa!=fb)){goto L108a096;}
L108a0fe:;
x1=v_d(M32(0x399a9d0u,0));
goto L108a1ab;
L108a10b:;
x3=S_cvtps2pd(x3,x0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108a1ab;}
L108a116:;
edx=M32(esp,28);
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+0x40u;
M32(esp,40)=eax;
L108a126:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108a182;}
L108a12a:;
eax=M32(esp,32);
x2=x3;
esi=ecx;
x2=S_unpcklpd(x2,x2);
eax=eax+0x40u;
ecx=ecx+M32(esp,40);

L108a140:;
x1=MV(eax-0x10u,0);
x0=MV(edx,0);
x0=S_mulps(x0,MV(eax,0));
x1=S_mulps(x1,MV(edx-0x10u,0));
x1=S_addps(x1,x0);
x0=MV(eax,16);
x0=S_mulps(x0,MV(edx,16));
eax=eax+0x60u;
x1=S_addps(x1,x0);
x0=x1;
x0=S_movhlps(x0,x1);
x0=S_addps(x0,x1);
x0=S_cvtps2pd(x0,x0);
x0=S_mulpd(x0,x2);
MV(esi,0)=x0;
esi=esi+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L108a140;}
L108a17a:;
esi=M32(esp,20);
edi=M32(esp,24);
L108a182:;
edx=edx+0x60u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(esp,20)=esi;
if((fa!=fb)){goto L108a126;}
L108a18e:;
x1=v_d(M32(0x399a9d0u,0));
goto L108a1ab;
L108a198:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108a1ab;}
L108a19c:;
x0=(V){0,0,0,0};

L108a1a0:;
MV(ecx,0)=x0;
ecx=(ecx+16);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L108a1a0;}
L108a1ab:;
esi=M32(esp,12);
L108a1af:;
ecx=M32(esp,16);
L108a1b3:;
eax=M32(esp,36);
edi=M32(esp,44);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,36)=eax;
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1089922;}
L108a1c9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_108a230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L108a230:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
eax=edx;
M32(ebp-0xcu,0)=ecx;
edx=0;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x4u,0)=edx;
{u32 a=M32(ebx,24),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108a389;}
L108a260:;
esi=M32(ebx,8);
ecx=(eax+80);
edx=M32(ebx,8);
esi=esi+0x30u;
x4=v_d(M32(ebx,20));
edx=edx-eax;
x5=v_d(M32(ebx,16));
M32(ebp-0x10u,0)=edx;
edx=edi;
x4=S_shufps(x4,x4,0);
x5=S_shufps(x5,x5,0);
M32(ebp-0x8u,0)=esi;
L108a288:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108a303;}
L108a28c:;
eax=M32(ebx,8);
esi=edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+0x40u;
edx=edx+M32(ebp-0xcu,0);
{u32 t=(ebp-0x4u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}

L108a2a0:;
x2=MV(ecx-0x50u,0);
x2=S_mulps(x2,MV(eax-0x40u,0));
x0=MV(ecx-0x40u,0);
x0=S_mulps(x0,MV(eax-0x30u,0));
x1=MV(ecx-0x20u,0);
x1=S_mulps(x1,MV(eax-0x10u,0));
x2=S_addps(x2,x0);
x0=MV(ecx-0x30u,0);
x0=S_mulps(x0,MV(eax-0x20u,0));
x2=S_addps(x2,x0);
x0=MV(eax,0);
x0=S_mulps(x0,MV(ecx-0x10u,0));
x2=S_mulps(x2,x5);
x1=S_addps(x1,x0);
x0=MV(eax,16);
x0=S_mulps(x0,MV(ecx,0));
eax=eax+0x60u;
x1=S_addps(x1,x0);
x1=S_mulps(x1,x4);
x2=S_addps(x2,x1);
x0=x2;
x0=S_movhlps(x0,x2);
x0=S_addps(x0,x2);
x0=S_cvtps2pd(x0,x0);
MV(edx,0)=x0;
edx=edx+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L108a2a0;}
L108a2fd:;
edx=M32(ebp-0x4u,0);
esi=M32(ebp-0x8u,0);
L108a303:;
x2=MV(ecx-0x50u,0);
x2=S_mulps(x2,MV(esi-0x30u,0));
eax=M32(ebp-0x10u,0);
x0=MV(ecx-0x40u,0);
x0=S_mulps(x0,MV(esi-0x20u,0));
x1=MV(ecx-0x10u,0);
x1=S_mulps(x1,MV(esi,16));
x2=S_addps(x2,x0);
x0=MV(ecx-0x30u,0);
x0=S_mulps(x0,MV(esi-0x10u,0));
x2=S_addps(x2,x0);
x0=MV(ecx-0x20u,0);
x0=S_mulps(x0,MV(esi,0));
esi=M32(ebp-0xcu,0);
x2=S_mulps(x2,x5);
x1=S_addps(x1,x0);
x0=MV(eax+ecx,0);
x0=S_mulps(x0,MV(ecx,0));
ecx=ecx+0x60u;
eax=M32(ebx,12);
x1=S_addps(x1,x0);
x1=S_mulps(x1,x4);
x2=S_addps(x2,x1);
x0=x2;
x0=S_movhlps(x0,x2);
x0=S_addps(x0,x2);
x2=v_q(M64(eax+edi*8,0));
eax=edx;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+eax;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4u,0)=edx;
x3=S_cvtps2pd(x3,x0);
x0=S_cvtps2pd(x0,x2);
x3=S_addpd(x3,x0);
MV(esi+eax*8,0)=x3;
esi=M32(ebp-0x8u,0);
esi=esi+0x60u;
M32(ebp-0x8u,0)=esi;
{u32 a=edi,b=M32(ebx,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108a288;}
L108a389:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_108a3a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L108a3a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=M32(edx,4);
esp-=4;M32(esp,0)=esi;
esi=M32(edx,0);
esp-=4;M32(esp,0)=edi;
eax=(eax+eax*2);
M32(esp,16)=ecx;
M32(esp,12)=0x0u;
eax=(esi+eax*8);
M32(esp,20)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L108a564;}
L108a3ce:;
edx=ecx;
L108a3d0:;
eax=M32(esi,20);
edi=M8(esi,4);
ecx=(eax+eax);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108a437;}
L108a3e1:;
eax=M32(esi,0);
x0=v_d(M32(esi,16));
edx=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
esp=esp-0x8u;
ecx=(eax+eax*2);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(edx+eax*8);
edx=M32(ebp,8);
M32(esp,4)=x0[0];
x0=v_d(M32(esi,12));
M32(esp,0)=x0[0];
edx=(ecx+edx);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
eax=eax+ecx;
ecx=M32(esp,28);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,36);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(eax,0);
CP(0x108a427)g_esp=esp;eax=f_108a230(ecx,edx);esp+=4;
ecx=M32(esp,32);
esp=esp+0x14u;
edx=M32(esp,16);
goto L108a549;
L108a437:;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L108a452;}
L108a43f:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L108a449;}
L108a444:;
eax=eax|0xffffffffu;
goto L108a458;
L108a449:;
eax=M32(ebp,20);
eax=M32(eax+ecx*8,4);
goto L108a458;
L108a452:;
eax=M32(ebp,20);
eax=M32(eax+ecx*8,0);
L108a458:;
x7=v_d(M32(esi,12));
eax=(eax+eax*2);
ecx=M32(esp,12);
x7=S_addss(x7,x7);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x1=(V){0,0,0,0};
eax=eax+M32(ebp,24);
x7=S_shufps(x7,x7,0);
x2=x7;
x4=x7;
x2=S_mulps(x2,MV(eax,0));
x6=x7;
x4=S_mulps(x4,MV(eax,16));
x3=x7;
x3=S_mulps(x3,MV(eax,48));
x5=x7;
x7=S_mulps(x7,MV(eax,80));
x6=S_mulps(x6,MV(eax,32));
x5=S_mulps(x5,MV(eax,64));
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edx,0);
x0=S_cvtps2pd(x0,x2);
x2=S_movhlps(x2,x2);
MV(eax,0)=x0;
x0=S_cvtps2pd(x0,x3);
MV(eax,16)=x1;
MV(eax,32)=x0;
x0=S_cvtps2pd(x0,x7);
MV(eax,48)=x1;
MV(eax,80)=x0;
MV(eax,64)=x1;
x0=S_cvtps2pd(x0,x2);
MV(eax,96)=x1;
MV(eax,144)=x0;
MV(eax,112)=x1;
MV(eax,128)=x1;
x4=S_movhlps(x4,x4);
x0=S_cvtps2pd(x0,x4);
x3=S_movhlps(x3,x3);
MV(eax,208)=x0;
x0=S_cvtps2pd(x0,x3);
x6=S_movhlps(x6,x6);
MV(eax,224)=x0;
x0=S_cvtps2pd(x0,x6);
MV(eax,160)=x1;
MV(eax,176)=x1;
MV(eax,192)=x1;
MV(eax,288)=x0;
x5=S_movhlps(x5,x5);
x0=S_cvtps2pd(x0,x5);
x7=S_movhlps(x7,x7);
MV(eax,304)=x0;
x0=S_cvtps2pd(x0,x7);
MV(eax,240)=x1;
MV(eax,256)=x1;
MV(eax,272)=x1;
MV(eax,320)=x0;
L108a549:;
eax=(edi+1);
esi=esi+0x18u;
eax=eax*edi;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
M32(esp,12)=ecx;
{u32 a=esi,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108a3d0;}
L108a564:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_108a570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L108a570:;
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
esp-=4;M32(esp,0)=0x275c513u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xa0u;
eax=M32(0x295d330u,0);
edx=ecx;
M32(ebp-0x78u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x295d334u,0));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M64(ebp-0x98u,0)=v_lo64(x1);
M32(ebp-0x64u,0)=0xfu;
M32(ebp-0x68u,0)=0x5u;
M8(ebp-0x74u,0)=(u8)eax;
M8(ebp-0x73u,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x4cu,0)=0xfu;
M32(ebp-0x50u,0)=0x1u;
M16(ebp-0x60u,0)=0x2du;
M8(ebp-0x4u,0)=0x3u;
esi=(ecx+1);
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
L108a612:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L108a612;}
L108a619:;
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x48u);
CP(0x108a625)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=(ebp-0x60u);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xb0u);
CP(0x108a63f)g_esp=esp;eax=f_7f99e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x78u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
CP(0x108a659)g_esp=esp;eax=f_7f99e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=0x37e86d0u;
ecx=(ebp-0x30u);
M8(ebp-0x4u,0)=0x6u;
CP(0x108a66c)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x90u,0)=0x0u;
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x7cu,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x90u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x80u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108a6be;}
L108a6b1:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x108a6be)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L108a6be:;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
eax=M32(ebp-0x9cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108a6ee;}
L108a6db:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xb0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x108a6ee)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L108a6ee:;
M8(ebp-0x4u,0)=0xau;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108a725;}
L108a6fa:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108a718;}
L108a707:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L108a837;}
L108a718:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0x108a722)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L108a725:;
M8(ebp-0x4u,0)=0xcu;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108a75c;}
L108a731:;
ecx=M32(ebp-0x60u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108a74f;}
L108a73e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L108a837;}
L108a74f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0x108a759)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L108a75c:;
M8(ebp-0x4u,0)=0xeu;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108a797;}
L108a768:;
ecx=M32(ebp-0x78u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108a786;}
L108a775:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L108a837;}
L108a786:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xfu;
SG(ebx);CP(0x108a790)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xeu;
L108a797:;
ecx=(ebp-0x18u);
SG(edi);CP(0x108a79f)g_esp=esp;eax=f_10b5de0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x10u;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108a7c0;}
L108a7aa:;
x2=v_q(M64(ebp-0x98u,0));
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(esi);SG(edi);g_x2=x2;CP(0x108a7c0)g_esp=esp;eax=f_10ab4f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L108a7c0:;
esi=M32(ebp-0x14u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108a7e8;}
L108a7c7:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L108a7e8;}
L108a7d3:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x108a7d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L108a7e8;}
L108a7e1:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x108a7e8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L108a7e8:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x7cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108a824;}
L108a7f7:;
ecx=M32(ebp-0x90u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108a814;}
L108a807:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L108a83c;}
L108a814:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0x108a821)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L108a824:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L108a837:;
SG(ebx);SG(edi);CP(0x108a83c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x108a83c);
L108a83c:;
SG(ebx);SG(edi);CP(0x108a841)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x108a841);
}
u32 f_108a850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L108a850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275c52du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ebx;
{u8 a=M8(ebx,128),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108ad9e;}
L108a880:;
eax=(ebx+184);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x54u);
CP(0x108a88f)g_esp=esp;eax=f_1087b90(ecx,edx);esp+=8;edx=RG(edx);x0=g_x0;x2=g_x2;
M32(ebp-0x4u,0)=0x0u;
edi=M32(ebx,116);
{u32 a=edi,b=M32(ebx,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108a8b1;}
L108a89e:;
{u32 a=edi,b=M32(ebx,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108a8b1;}
L108a8a3:;
esp-=4;M32(esp,0)=edi;
ecx=(ebx+40);
CP(0x108a8ac)g_esp=esp;eax=f_106b200(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebx,48),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108a8b4;}
L108a8b1:;
M32(ebx,44)=edi;
L108a8b4:;
{u32 t=M32(ebx,100);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
ecx=esi;
{u32 t=M32(ebx,104);esp-=4;M32(esp,0)=t;}
CP(0x108a8c4)g_esp=esp;eax=f_108af20(ecx,edx);esp+=12;edx=RG(edx);
eax=(ebx+136);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x34u);
CP(0x108a8d3)g_esp=esp;eax=f_1087b90(ecx,edx);esp+=8;edx=RG(edx);x0=g_x0;x2=g_x2;
eax=M32(esi,4);
esp=esp-0xcu;
ecx=M32(esi,8);
ebx=M32(ebp,28);
edi=M32(ebp,12);
edx=M32(ebp-0x14u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esi,0);
esi=M32(ebp,24);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x1cu,0)=ecx;
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x20u,0)=eax;
g_x0=x0;g_x2=x2;CP(0x108a901)g_esp=esp;eax=f_10898f0(ecx,edx);esp+=4;
eax=M32(ebp,8);
esp=esp+0x18u;
ecx=M32(eax,4);
eax=M32(eax,0);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
M32(ebp-0x1cu,0)=ecx;
ecx=(ebp-0x20u);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=(ebx+20);
M32(ebp-0x20u,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x108a929)g_esp=esp;eax=f_108a3a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
ecx=(ebp-0x34u);
CP(0x108a934)g_esp=esp;eax=f_1087c00(ecx,edx);esp+=4;edx=RG(edx);
eax=(ebx+160);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x44u);
CP(0x108a943)g_esp=esp;eax=f_1087b90(ecx,edx);esp+=8;edx=RG(edx);x0=g_x0;x2=g_x2;
edi=M32(ebp,8);
ecx=M32(edi,4);
eax=ecx;
edx=M32(edi,8);
esi=M32(edi,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x20u,0)=eax;
eax=(ecx+edx);
M32(ebp-0x28u,0)=eax;
edx=(ebp-0x18u);
eax=(ebx+60);
M32(ebp-0x14u,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebx+80);
M32(ebp-0x18u,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebx+40);
M32(ebp-0x2cu,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2cu);
CP(0x108a985)g_esp=esp;eax=f_1089610(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=(ebp-0x44u);
CP(0x108a990)g_esp=esp;eax=f_1087c00(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x54u);
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x108a99f)g_esp=esp;eax=f_1087c00(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebx,112);
{u32 a=eax,b=M32(0x3ced014u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp,40);
if((ca<cb)){goto L108ac7a;}
L108a9b1:;
ecx=(ebp-0x2cu);
SG(ebx);SG(edi);CP(0x108a9b9)g_esp=esp;eax=f_1cc5270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
x2=v_q(M64(0x3990480u,0));
ecx=(ebp-0x2cu);
x1=(V){0,0,0,0};
g_x1=x1;g_x2=x2;CP(0x108a9cc)g_esp=esp;eax=f_1cc5310(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
x1=v_d(M32(0x3ced010u,0));
x0=S_mulsd(x0,v_q(M64(0x3990ad8u,0)));
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>=db))){goto L108ac7a;}
L108a9ea:;
eax=M32(ebx,112);
ecx=0x380fbb4u;
x0=v_d(eax);
x1=S_cvtdq2pd(x1,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_addsd(x1,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_mulsd(x1,v_q(M64(0x398fd30u,0)));
x1=S_divsd(x1,v_q(M64(ebx,160)));
SG(edi);g_x1=x1;CP(0x108aa1b)g_esp=esp;eax=f_108a570(ecx,0);esp+=4;
eax=M32(ebx,112);
ecx=0x380fb4cu;
x0=v_d(eax);
x1=S_cvtdq2pd(x1,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_addsd(x1,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_mulsd(x1,v_q(M64(0x398fd30u,0)));
x1=S_divsd(x1,v_q(M64(ebx,168)));
SG(edi);g_x1=x1;CP(0x108aa4c)g_esp=esp;eax=f_108a570(ecx,0);esp+=4;
x0=v_d(esi);
eax=esi;
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=(ebx+184);
ecx=0x380fb68u;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
M64(ebp-0x2cu,0)=v_lo64(x0);
x0=S_divsd(x0,v_q(M64(esi,0)));
x1=x0;
SG(edi);g_x1=x1;CP(0x108aa7e)g_esp=esp;eax=f_108a570(ecx,0);esp+=4;
x1=v_q(M64(ebp-0x2cu,0));
ecx=0x380fd00u;
x1=S_divsd(x1,v_q(M64(ebx,192)));
SG(edi);g_x1=x1;CP(0x108aa95)g_esp=esp;eax=f_108a570(ecx,0);esp+=4;
x1=v_q(M64(ebx,136));
ecx=0x380fd20u;
x1=S_mulsd(x1,v_q(M64(0x3990850u,0)));
x1=S_divsd(x1,v_q(M64(esi,0)));
SG(edi);g_x1=x1;CP(0x108aab3)g_esp=esp;eax=f_108a570(ecx,0);esp+=4;
x1=v_q(M64(ebx,160));
ecx=0x380fcbcu;
x1=S_mulsd(x1,v_q(M64(0x3990850u,0)));
x1=S_divsd(x1,v_q(M64(esi,0)));
SG(edi);g_x1=x1;CP(0x108aad1)g_esp=esp;eax=f_108a570(ecx,0);esp+=4;
x1=v_q(M64(esi,0));
ecx=0x380fcdcu;
x1=S_divsd(x1,v_q(M64(ebx,192)));
SG(edi);g_x1=x1;CP(0x108aae7)g_esp=esp;eax=f_108a570(ecx,0);esp+=4;
eax=M32(ebx,112);
ecx=0x380fc84u;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp,40);
x1=S_cvtpd2ps(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
x1=S_cvtps2pd(x1,x1);
SG(edi);g_x1=x1;CP(0x108ab2e)g_esp=esp;eax=f_108a570(ecx,0);esp+=4;
eax=M32(ebx,108);
ecx=0x380fca0u;
x0=v_d(eax);
x1=S_cvtdq2pd(x1,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_addsd(x1,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_divsd(x1,v_q(M64(ebp-0x2cu,0)));
SG(edi);g_x1=x1;CP(0x108ab54)g_esp=esp;eax=f_108a570(ecx,0);esp+=4;
eax=M32(ebx,108);
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_addsd(x1,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebx,24);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_divsd(x1,x0);
ecx=0x380fc40u;
SG(edi);g_x1=x1;CP(0x108ab90)g_esp=esp;eax=f_108a570(ecx,0);esp+=4;
eax=M32(ebx,100);
eax=eax+M32(ebx,104);
ecx=M32(ebx,108);
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_addsd(x1,v_q(M64(eax*8+0x399a4e0u,0)));
eax=(ecx+1);
eax=eax*ecx;
ecx=0x380fc68u;
x1=S_mulsd(x1,v_q(M64(0x3990850u,0)));
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_divsd(x1,x0);
SG(edi);g_x1=x1;CP(0x108abdf)g_esp=esp;eax=f_108a570(ecx,0);esp+=4;
x0=v_d(M32(ebx,124));
ecx=0x380fb08u;
x1=S_cvtps2pd(x1,x0);
SG(edi);g_x1=x1;CP(0x108abf1)g_esp=esp;eax=f_108a570(ecx,0);esp+=4;
eax=M32(ebx,120);
ecx=0x380fb2cu;
x0=v_d(eax);
x1=S_cvtdq2pd(x1,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_addsd(x1,v_q(M64(eax*8+0x399a4e0u,0)));
SG(edi);g_x1=x1;CP(0x108ac12)g_esp=esp;eax=f_108a570(ecx,0);esp+=4;
eax=M32(edi,8);
ecx=0x380fad8u;
eax=eax+M32(edi,4);
x0=v_d(eax);
x1=S_cvtdq2pd(x1,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_addsd(x1,v_q(M64(eax*8+0x399a4e0u,0)));
SG(edi);g_x1=x1;CP(0x108ac36)g_esp=esp;eax=f_108a570(ecx,0);esp+=4;
eax=M32(ebx,84);
ecx=0x380faf4u;
x0=v_d(eax);
x1=S_cvtdq2pd(x1,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_addsd(x1,v_q(M64(eax*8+0x399a4e0u,0)));
SG(edi);g_x1=x1;CP(0x108ac57)g_esp=esp;eax=f_108a570(ecx,0);esp+=4;
eax=M32(ebx,112);
ecx=0x380f9f0u;
x0=v_d(eax);
x1=S_cvtdq2pd(x1,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_addsd(x1,v_q(M64(eax*8+0x399a4e0u,0)));
SG(edi);g_x1=x1;CP(0x108ac78)g_esp=esp;eax=f_108a570(ecx,0);esp+=4;
goto L108ac80;
L108ac7a:;
esi=(ebx+184);
L108ac80:;
{u8 a=M8(0x3d05524u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L108ad9e;}
L108ac8d:;
eax=M32(ebx,200);
ecx=0x3e8u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x108ac99);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L108ad9e;}
L108aca3:;
ecx=M32(ebx,112);
esp=esp-0x50u;
x3=v_q(M64(ebx,168));
eax=ecx;
x5=v_q(M64(ebx,160));
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
x2=v_d(ecx);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x2=S_cvtdq2pd(x2,x2);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x4=S_cvtpd2ps(x4,x0);
x2=S_addsd(x2,v_q(M64(ecx*8+0x399a4e0u,0)));
x0=v_q(M64(ebx,192));
x1=x4;
ecx=M32(ebp,40);
eax=ecx;
M64(esp,72)=v_lo64(x0);
x0=v_q(M64(esi,0));
M64(esp,64)=v_lo64(x0);
x0=MV(ebx,136);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M64(esp,56)=v_lo64(x3);
M64(esp,48)=v_lo64(x5);
MV(esp,32)=x0;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
x2=S_mulsd(x2,v_q(M64(0x398fd30u,0)));
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
x0=S_cvtps2pd(x0,x1);
M64(esp,24)=v_lo64(x0);
x0=x2;
x0=S_divsd(x0,x3);
x2=S_divsd(x2,x5);
M64(esp,16)=v_lo64(x0);
x0=v_d(M32(ebx,124));
x0=S_cvtps2pd(x0,x0);
M64(esp,8)=v_lo64(x2);
M64(esp,0)=v_lo64(x0);
{u32 t=M32(ebx,120);esp-=4;M32(esp,0)=t;}
x0=S_cvtps2pd(x0,x4);
esp=esp-0x8u;
x0=S_mulsd(x0,v_q(M64(0x398fd28u,0)));
M64(esp,0)=v_lo64(x0);
{u32 t=M32(ebx,108);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,208);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x380fa08u;
esp-=4;M32(esp,0)=edx;
SG(ebx);SG(edi);CP(0x108ad9b)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x70u;
L108ad9e:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;return eax;
}
u32 f_108adc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L108adc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x18u;
eax=M32(ebp,8);
x4=(V){0,0,0,0};
edx=M32(ecx,20);
x5=v_d(M32(0x3990e68u,0));
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
M32(esp,8)=eax;
eax=M32(ecx,24);
esp-=4;M32(esp,0)=edi;
edi=0;
M32(esp,20)=edx;
eax=(eax+eax*2);
eax=(edx+eax*8);
M32(esp,28)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L108af08;}
L108adfd:;
x6=v_q(M64(0x399a950u,0));
L108ae05:;
esi=M8(edx,4);
ecx=0;
M32(esp,16)=esi;
edx=(ecx+1);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108aee9;}
L108ae1a:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108aec0;}
L108ae23:;
eax=(esi-0x3u);
esi=M32(esp,12);
M32(esp,24)=eax;

L108ae30:;
eax=(ecx+edi);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+eax;
ecx=ecx+edx;
x0=v_q(M64(esi+eax*8,0));
eax=(ecx+edi);
eax=eax+eax;
ecx=ecx+0x2u;
x0=S_andps(x0,x6);
ecx=ecx+edx;
x3=S_cvtpd2ps(x3,x0);
x0=v_q(M64(esi+eax*8,0));
eax=(ecx+edi);
eax=eax+eax;
x5=S_minss(x5,x3);
ecx=ecx+0x3u;
x4=S_maxss(x4,x3);
x0=S_andps(x0,x6);
ecx=ecx+edx;
x2=S_cvtpd2ps(x2,x0);
x0=v_q(M64(esi+eax*8,0));
eax=(ecx+edi);
x0=S_andps(x0,x6);
x5=S_minss(x5,x2);
eax=eax+eax;
x4=S_maxss(x4,x2);
x1=S_cvtpd2ps(x1,x0);
ecx=ecx+0x4u;
ecx=ecx+edx;
edx=edx+0x4u;
x0=v_q(M64(esi+eax*8,0));
eax=edx;
x5=S_minss(x5,x1);
x0=S_andps(x0,x6);
x4=S_maxss(x4,x1);
x0=S_cvtpd2ps(x0,x0);
x5=S_minss(x5,x0);
x4=S_maxss(x4,x0);
{u32 a=edx,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108ae30;}
L108aeb5:;
esi=M32(esp,16);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L108aee9;}
L108aebd:;

L108aec0:;
esi=M32(esp,12);
eax=(ecx+edi);
eax=eax+eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
x0=v_q(M64(esi+eax*8,0));
esi=M32(esp,16);
x0=S_andps(x0,x6);
x0=S_cvtpd2ps(x0,x0);
x5=S_minss(x5,x0);
x4=S_maxss(x4,x0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108aec0;}
L108aee9:;
edx=M32(esp,20);
eax=(esi+1);
eax=eax*esi;
edx=edx+0x18u;
M32(esp,20)=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi+eax;
{u32 a=edx,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108ae05;}
L108af08:;
x4=S_divss(x4,x5);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=x4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);g_x0=x0;return eax;
}
u32 f_108af20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L108af20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=M32(esi,4),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108af3c;}
L108af37:;
{u32 a=M32(esi,8),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L108af65;}
L108af3c:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108af4d;}
L108af42:;
SG(ebx);CP(0x108af47)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,0)=0x0u;
L108af4d:;
ecx=(ebx+edi);
M32(esi,4)=ebx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=0x40u;
M32(esi,8)=edi;
SG(ebx);CP(0x108af63)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,0)=eax;
L108af65:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_108af70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L108af70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275c582u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x10u,0)=0x0u;
M32(edi,0)=0x29606bcu;
M32(edi,16)=0x29606b4u;
M32(edi,112)=0x0u;
M32(edi,144)=0x0u;
M32(edi,148)=0x0u;
M32(edi,152)=0x0u;
M32(edi,104)=0x29490b8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esi=(edi+24);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=0x1u;
SG(ebx);CP(0x108afec)g_esp=esp;eax=f_6facf0(ecx,edx);esp+=16;edx=RG(edx);
eax=M32(edi,16);
eax=M32(eax,4);
M32(edi+eax,16)=0x29490c0u;
eax=M32(edi,16);
ecx=M32(eax,4);
eax=(ecx-0x8u);
M32(ecx+edi,12)=eax;
eax=M32(edi,0);
eax=M32(eax,4);
M32(edi+eax,0)=0x2960778u;
eax=M32(edi,0);
ecx=M32(eax,4);
eax=(ecx-0x20u);
M32(ecx+edi-0x4u,0)=eax;
M32(ebp-0x4u,0)=0x4u;
eax=M32(edi,0);
M32(ebp-0x18u,0)=esi;
eax=M32(eax,4);
M32(edi+eax,0)=0x2960780u;
eax=M32(edi,0);
ecx=M32(eax,4);
eax=(ecx-0x68u);
M32(ecx+edi-0x4u,0)=eax;
ecx=esi;
SG(ebx);CP(0x108b048)g_esp=esp;eax=f_6fce70(ecx,edx);esp+=4;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,0)=0x296062cu;
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x108b06a)g_esp=esp;eax=f_108b080(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_108b080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L108b080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275c59du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L108b200;}
L108b0ab:;
eax=(esi+24);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0xfu;
M8(ebp-0x3cu,0)=0x0u;
ecx=(ebp-0x3cu);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
SG(ebx);SG(edi);CP(0x108b0dc)g_esp=esp;eax=f_8aa520(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108b119;}
L108b0eb:;
ecx=M32(ebp-0x3cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108b109;}
L108b0f8:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L108b213;}
L108b109:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x108b116)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L108b119:;
eax=M32(edi,0);
eax=M32(eax,4);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
ecx=M32(eax,4);
ecx=ecx+esi;
CP(0x108b12d)g_esp=esp;eax=f_108b220(ecx,0);esp+=8;
edx=(edi+24);
ecx=(esi+24);
M32(ebp,8)=edx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L108b200;}
L108b13e:;
esi=M32(ecx,16);
eax=M32(esi,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ecx,32);
ebx=M32(eax,0);
eax=M32(ecx,48);
edi=M32(eax,0);
eax=M32(ecx,12);
eax=M32(eax,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ecx,28);
eax=M32(eax,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ecx,44);
eax=M32(eax,0);
M32(ebp-0x24u,0)=eax;
eax=M32(edx,48);
edx=M32(eax,0);
eax=M32(ebp,8);
eax=M32(eax,32);
ecx=M32(eax,0);
eax=M32(ebp,8);
eax=M32(eax,16);
eax=M32(eax,0);
M32(esi,0)=eax;
esi=M32(ebp-0x14u,0);
eax=M32(esi,32);
M32(eax,0)=ecx;
eax=M32(esi,48);
ecx=M32(ebp-0x18u,0);
M32(eax,0)=edx;
edx=M32(ebp,8);
eax=M32(edx,16);
M32(eax,0)=ecx;
eax=M32(edx,32);
M32(eax,0)=ebx;
eax=M32(edx,48);
ebx=M32(ebp-0x14u,0);
M32(eax,0)=edi;
edi=edx;
ecx=M32(ebx,12);
eax=M32(edi,44);
esi=M32(eax,0);
eax=M32(edi,28);
edx=M32(eax,0);
eax=M32(edi,12);
eax=M32(eax,0);
M32(ecx,0)=eax;
eax=M32(ebx,28);
ecx=M32(ebp-0x1cu,0);
M32(eax,0)=edx;
eax=M32(ebx,44);
M32(eax,0)=esi;
eax=M32(edi,12);
M32(eax,0)=ecx;
eax=M32(edi,28);
ecx=M32(ebp-0x20u,0);
M32(eax,0)=ecx;
eax=M32(edi,44);
ecx=M32(ebp-0x24u,0);
M32(eax,0)=ecx;
ecx=M32(ebx,52);
eax=M32(edi,52);
M32(ebx,52)=eax;
M32(edi,52)=ecx;
ecx=M32(ebx,56);
eax=M32(edi,56);
M32(ebx,56)=eax;
eax=M32(edi,60);
M32(edi,56)=ecx;
ecx=M32(ebx,60);
M32(ebx,60)=eax;
M32(edi,60)=ecx;
L108b200:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L108b213:;
SG(ebx);SG(edi);CP(0x108b218)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x108b218);
}
u32 f_108b220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L108b220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L108b2a8;}
L108b22e:;
ecx=M32(edi,12);
eax=M32(ebx,12);
M32(edi,12)=eax;
eax=M32(ebx,16);
M32(ebx,12)=ecx;
ecx=M32(edi,16);
M32(edi,16)=eax;
eax=M32(ebx,20);
M32(ebx,16)=ecx;
ecx=M32(edi,20);
M32(edi,20)=eax;
eax=M32(ebx,24);
M32(ebx,20)=ecx;
edx=M32(edi,24);
ecx=M32(ebx,28);
M32(edi,24)=eax;
esp-=4;M32(esp,0)=esi;
esi=M32(edi,28);
M32(edi,28)=ecx;
eax=M32(ebx,32);
ecx=M32(ebx,36);
M32(ebx,28)=esi;
M32(ebx,24)=edx;
esi=M32(edi,36);
edx=M32(edi,32);
M32(edi,36)=ecx;
M32(edi,32)=eax;
eax=M32(ebx,40);
M32(ebx,36)=esi;
M32(ebx,32)=edx;
ecx=M32(edi,40);
M32(edi,40)=eax;
eax=M32(ebx,44);
M32(ebx,40)=ecx;
ecx=M32(edi,44);
M32(edi,44)=eax;
eax=M32(ebx,48);
M32(ebx,44)=ecx;
ecx=M32(edi,48);
M32(edi,48)=eax;
M32(ebx,48)=ecx;
esi=M32(esp,0);esp+=4;
L108b2a8:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,64));
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,64));
M8(edi,64)=(u8)eax;
eax=M32(ebx,60);
M8(ebx,64)=(u8)ecx;
ecx=M32(edi,60);
M32(edi,60)=eax;
edi=M32(esp,0);esp+=4;
M32(ebx,60)=ecx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_108b2d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L108b2d0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebx,12);
x0=MV(0x399a120u,0);
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=edx;
x0=S_divpd(x0,MV(eax,0));
edx=M32(ebx,8);
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
MV(eax,0)=x0;
CP(0x108b30f)g_esp=esp;eax=f_108b7e0(ecx,edx);esp+=4;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
edx=M32(ebx,8);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x108b323)g_esp=esp;eax=f_108b830(ecx,edx);esp+=4;
esp=esp+0x14u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_108b330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};
L108b330:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebx,12);
x4=MV(0x399a120u,0);
x3=x4;
M32(ebp-0x4u,0)=edx;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
x3=S_divpd(x3,MV(eax,0));
edx=M32(ebx,8);
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
MV(eax,0)=x3;
x3=S_mulpd(x3,MV(eax,16));
x1=MV(eax,32);
x0=x3;
x0=S_mulpd(x0,MV(eax,16));
x1=S_subpd(x1,x0);
MV(eax,32)=x1;
x4=S_divpd(x4,MV(eax,32));
MV(eax,16)=x3;
MV(eax,32)=x4;
CP(0x108b398)g_esp=esp;eax=f_108b8b0(ecx,edx);esp+=4;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
edx=M32(ebx,8);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x108b3ac)g_esp=esp;eax=f_108b930(ecx,edx);esp+=4;
esp=esp+0x14u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_108b3c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};
L108b3c0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebx,12);
x5=MV(0x399a120u,0);
x4=x5;
M32(ebp-0x4u,0)=edx;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
x4=S_divpd(x4,MV(eax,0));
edx=M32(ebx,8);
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
MV(eax,0)=x4;
x3=x4;
x3=S_mulpd(x3,MV(eax,16));
x1=MV(eax,32);
x0=x3;
x0=S_mulpd(x0,MV(eax,16));
x1=S_subpd(x1,x0);
x0=x3;
MV(eax,32)=x1;
x0=S_mulpd(x0,MV(eax,48));
x1=MV(eax,64);
x1=S_subpd(x1,x0);
MV(eax,64)=x1;
MV(eax,16)=x3;
x4=S_mulpd(x4,MV(eax,48));
x1=MV(eax,80);
x0=x4;
x0=S_mulpd(x0,MV(eax,48));
x1=S_subpd(x1,x0);
x0=x5;
MV(eax,80)=x1;
MV(eax,48)=x4;
x0=S_divpd(x0,MV(eax,32));
MV(eax,32)=x0;
x1=MV(eax,64);
x2=x1;
x2=S_mulpd(x2,x0);
x0=MV(eax,80);
MV(eax,64)=x2;
x2=S_mulpd(x2,x1);
x0=S_subpd(x0,x2);
x5=S_divpd(x5,x0);
MV(eax,80)=x5;
CP(0x108b482)g_esp=esp;eax=f_108b9c0(ecx,edx);esp+=4;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
edx=M32(ebx,8);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x108b496)g_esp=esp;eax=f_108baa0(ecx,edx);esp+=4;
esp=esp+0x14u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_108b4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};
L108b4a0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebx,12);
x5=MV(0x399a120u,0);
x4=x5;
M32(ebp-0x4u,0)=edx;
M32(ebp-0x8u,0)=ecx;
x4=S_divpd(x4,MV(eax,0));
MV(eax,0)=x4;
x2=x4;
x1=MV(eax,16);
x0=MV(eax,32);
x2=S_mulpd(x2,x1);
x1=S_mulpd(x1,x2);
x0=S_subpd(x0,x1);
MV(eax,32)=x0;
x0=x2;
x0=S_mulpd(x0,MV(eax,48));
x1=MV(eax,64);
x1=S_subpd(x1,x0);
x0=x2;
MV(eax,64)=x1;
x0=S_mulpd(x0,MV(eax,96));
x1=MV(eax,112);
x1=S_subpd(x1,x0);
MV(eax,112)=x1;
MV(eax,16)=x2;
x3=MV(eax,48);
x1=MV(eax,80);
x3=S_mulpd(x3,x4);
x0=x3;
x0=S_mulpd(x0,MV(eax,48));
x1=S_subpd(x1,x0);
x0=x3;
MV(eax,80)=x1;
x0=S_mulpd(x0,MV(eax,96));
x1=MV(eax,128);
x1=S_subpd(x1,x0);
MV(eax,128)=x1;
MV(eax,48)=x3;
x3=MV(eax,96);
x1=MV(eax,144);
x3=S_mulpd(x3,x4);
x0=x3;
x0=S_mulpd(x0,MV(eax,96));
x1=S_subpd(x1,x0);
MV(eax,144)=x1;
MV(eax,96)=x3;
x3=x5;
x3=S_divpd(x3,MV(eax,32));
MV(eax,32)=x3;
x1=MV(eax,64);
x0=MV(eax,80);
x2=x1;
x2=S_mulpd(x2,x3);
x1=S_mulpd(x1,x2);
x0=S_subpd(x0,x1);
MV(eax,80)=x0;
x0=x2;
x0=S_mulpd(x0,MV(eax,112));
x1=MV(eax,128);
x1=S_subpd(x1,x0);
MV(eax,128)=x1;
MV(eax,64)=x2;
x1=MV(eax,112);
x0=MV(eax,144);
x2=x1;
x2=S_mulpd(x2,x3);
x1=S_mulpd(x1,x2);
x0=S_subpd(x0,x1);
MV(eax,144)=x0;
MV(eax,112)=x2;
x2=x5;
x2=S_divpd(x2,MV(eax,80));
MV(eax,80)=x2;
x1=MV(eax,128);
x0=MV(eax,144);
x2=S_mulpd(x2,x1);
MV(eax,128)=x2;
x2=S_mulpd(x2,x1);
x0=S_subpd(x0,x2);
x5=S_divpd(x5,x0);
MV(eax,144)=x5;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
edx=M32(ebx,8);
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=eax;
CP(0x108b62b)g_esp=esp;eax=f_108bb50(ecx,edx);esp+=4;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
edx=M32(ebx,8);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x8u,0);
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x108b63f)g_esp=esp;eax=f_108bc80(ecx,edx);esp+=4;
esp=esp+0x14u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_108b650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L108b650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=ecx;
ebx=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,12);
ecx=esi;
CP(0x108b66a)g_esp=esp;f_108bfe0(ecx,0);esp+=4;
edx=M32(ebp,8);
esp=esp+0x4u;
ecx=ebx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x108b67b)g_esp=esp;eax=f_108bd50(ecx,edx);esp+=4;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,8);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ebx;
CP(0x108b68d)g_esp=esp;eax=f_108bdc0(ecx,edx);esp+=4;
esp=esp+0x14u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_108b6a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L108b6a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=ecx;
ebx=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,12);
ecx=esi;
CP(0x108b6ba)g_esp=esp;f_108c410(ecx,0);esp+=4;
edx=M32(ebp,8);
esp=esp+0x4u;
ecx=ebx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x108b6cb)g_esp=esp;eax=f_108be90(ecx,edx);esp+=4;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,8);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ebx;
CP(0x108b6dd)g_esp=esp;eax=f_108bf00(ecx,edx);esp+=4;
esp=esp+0x14u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_108b6f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3=g_x3;u32 fa=0,fb=0;u32 fr=0;
L108b6f0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x10u;
x1=x3;
eax=edx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108b7d6;}
L108b71b:;
edx=(esi+esi*4);
x1=S_unpcklpd(x1,x1);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=esi;
edx=edx+ecx;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x10u,0)=edx;
eax=eax+0x20u;
edx=(esi+esi*2);
edi=edi+ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
M32(ebp-0xcu,0)=edx;
edx=esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
M32(ebp-0x8u,0)=edx;
edx=esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
M32(ebp-0x4u,0)=edx;
edx=M32(ebp-0x10u,0);
L108b756:;
x0=S_cvtps2pd(x0,v_q(M64(eax-0x20u,0)));
esi=M32(ebp-0x4u,0);
eax=(eax+96);
{u32 t=(ebp-0x4u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ecx+16);
edi=(edi+16);
edx=(edx+16);
x0=S_mulpd(x0,x1);
MV(ecx-0x10u,0)=x0;
x0=S_cvtps2pd(x0,v_q(M64(eax-0x70u,0)));
x0=S_mulpd(x0,x1);
MV(esi,0)=x0;
x0=S_cvtps2pd(x0,v_q(M64(eax-0x60u,0)));
esi=M32(ebp-0x8u,0);
{u32 t=(ebp-0x8u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=S_mulpd(x0,x1);
MV(esi,0)=x0;
x0=MV(eax-0x80u,0);
esi=M32(ebp-0xcu,0);
x0=S_movhlps(x0,x0);
x0=S_cvtps2pd(x0,x0);
x0=S_mulpd(x0,x1);
MV(esi,0)=x0;
esi=esi+0x10u;
{u32 t=(ebx+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=MV(eax-0x70u,0);
x0=S_movhlps(x0,x0);
x0=S_cvtps2pd(x0,x0);
M32(ebp-0xcu,0)=esi;
x0=S_mulpd(x0,x1);
MV(edi-0x10u,0)=x0;
x0=MV(eax-0x60u,0);
x0=S_movhlps(x0,x0);
x0=S_cvtps2pd(x0,x0);
x0=S_mulpd(x0,x1);
MV(edx-0x10u,0)=x0;
if((fa!=fb)){goto L108b756;}
L108b7d6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
}
u32 f_108b7e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L108b7e0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L108b828;}
L108b7ff:;
eax=M32(ebx,8);
edx=edx-ecx;
x1=MV(eax,0);

L108b810:;
x0=MV(ecx,0);
ecx=(ecx+16);
MV(edx+ecx-0x10u,0)=x0;
x0=S_mulpd(x0,x1);
MV(ecx-0x10u,0)=x0;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L108b810;}
L108b828:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_108b830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L108b830:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x4u,0)=edx;
M32(ebp-0x8u,0)=ecx;
{u32 a=M32(ebx,16),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108b8a1;}
L108b858:;
esi=M32(ebx,12);

L108b860:;
x2=MV(edx,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebx,8);
edx=edi;
M32(ebp-0xcu,0)=edi;
edi=M32(ebp-0x8u,0);

L108b870:;
ecx=M32(esi,0);
x0=x2;
x0=S_mulpd(x0,MV(eax,0));
esi=esi+0x4u;
eax=eax+0x10u;
x1=MV(edi+ecx*8,0);
x1=S_subpd(x1,x0);
MV(edi+ecx*8,0)=x1;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L108b870;}
L108b890:;
edx=M32(ebp-0x4u,0);
edi=M32(ebp-0xcu,0);
edx=edx+0x10u;
M32(ebp-0x4u,0)=edx;
{u32 a=edi,b=M32(ebx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108b860;}
L108b8a1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_108b8b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L108b8b0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L108b91d;}
L108b8cf:;
eax=M32(ebx,8);
edx=edx-ecx;
x3=MV(eax,16);
x4=MV(eax,0);
x5=MV(eax,32);

L108b8e0:;
x1=MV(ecx,0);
x0=x3;
x2=MV(ecx,16);
x0=S_mulpd(x0,x1);
MV(edx+ecx,0)=x1;
MV(edx+ecx,16)=x2;
x2=S_subpd(x2,x0);
x0=x4;
x2=S_mulpd(x2,x5);
x0=S_mulpd(x0,x1);
MV(ecx,16)=x2;
x2=S_mulpd(x2,x3);
x0=S_subpd(x0,x2);
MV(ecx,0)=x0;
ecx=ecx+0x20u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L108b8e0;}
L108b91d:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_108b930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L108b930:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x10u;
M32(ebp-0x8u,0)=ecx;
ecx=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=edx;
{u32 a=M32(ebx,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108b9b0;}
L108b95a:;
esi=M32(ebx,12);

L108b960:;
x3=MV(edi,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x4=MV(edi,0);
edx=ecx;
eax=M32(ebx,8);
edi=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=ecx;
L108b973:;
ecx=M32(esi,0);
x1=x3;
x1=S_mulpd(x1,MV(eax,16));
esi=esi+0x4u;
x2=MV(edi+ecx*8,0);
x0=x4;
x0=S_mulpd(x0,MV(eax,0));
eax=eax+0x20u;
x1=S_addpd(x1,x0);
x2=S_subpd(x2,x1);
MV(edi+ecx*8,0)=x2;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L108b973;}
L108b99f:;
edi=M32(ebp-0x4u,0);
ecx=M32(ebp-0xcu,0);
edi=edi+0x20u;
M32(ebp-0x4u,0)=edi;
{u32 a=ecx,b=M32(ebx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108b960;}
L108b9b0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_108b9c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L108b9c0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
esi=ecx;
M32(ebp-0x4u,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L108ba88;}
L108b9eb:;
eax=M32(ebx,8);
ecx=(esi+16);
edx=edx+0x20u;
esi=esi-M32(ebp-0x4u,0);
x7=MV(eax,0);
x4=MV(eax,16);
x5=MV(eax,48);
x6=MV(eax,64);

L108ba10:;
x3=MV(esi+edx-0x20u,0);
x2=MV(ecx,0);
x0=x3;
x1=MV(ecx,16);
x0=S_mulpd(x0,x4);
MV(edx-0x20u,0)=x3;
MV(edx-0x10u,0)=x2;
x2=S_subpd(x2,x0);
x0=x3;
MV(edx,0)=x1;
x0=S_mulpd(x0,x5);
x3=S_mulpd(x3,x7);
x1=S_subpd(x1,x0);
x0=x2;
x2=S_mulpd(x2,MV(eax,32));
x0=S_mulpd(x0,x6);
x1=S_subpd(x1,x0);
x1=S_mulpd(x1,MV(eax,80));
x0=x1;
MV(ecx,16)=x1;
x0=S_mulpd(x0,x6);
x1=S_mulpd(x1,x5);
x2=S_subpd(x2,x0);
x3=S_subpd(x3,x1);
MV(ecx,0)=x2;
ecx=ecx+0x30u;
x2=S_mulpd(x2,x4);
x3=S_subpd(x3,x2);
MV(esi+edx-0x20u,0)=x3;
edx=edx+0x30u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L108ba10;}
L108ba88:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_108baa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L108baa0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x10u;
M32(ebp-0x8u,0)=ecx;
ecx=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(ebx,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108bb3c;}
L108bac5:;
eax=M32(ebx,8);
esi=M32(ebx,12);
eax=eax+0x10u;
edx=edx+0x10u;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x4u,0)=edx;
L108bad7:;
x3=MV(edx-0x10u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x4=MV(edx,16);
edi=ecx;
x5=MV(edx,0);
edx=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=ecx;

L108baf0:;
ecx=M32(esi,0);
x1=x4;
x1=S_mulpd(x1,MV(eax,16));
esi=esi+0x4u;
x2=MV(edx+ecx*8,0);
x0=x5;
x0=S_mulpd(x0,MV(eax,0));
x1=S_addpd(x1,x0);
x0=x3;
x0=S_mulpd(x0,MV(eax-0x10u,0));
eax=eax+0x30u;
x1=S_addpd(x1,x0);
x2=S_subpd(x2,x1);
MV(edx+ecx*8,0)=x2;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L108baf0;}
L108bb28:;
edx=M32(ebp-0x4u,0);
ecx=M32(ebp-0xcu,0);
edx=edx+0x30u;
eax=M32(ebp-0x10u,0);
M32(ebp-0x4u,0)=edx;
{u32 a=ecx,b=M32(ebx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108bad7;}
L108bb3c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_108bb50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L108bb50:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L108bc75;}
L108bb75:;
eax=M32(ebx,8);
ecx=ecx+0x20u;
edx=edx+0x20u;
x2=MV(eax,128);
x7=MV(eax,16);
MV(ebp-0x10u,0)=x2;

L108bb90:;
x6=MV(ecx-0x20u,0);
x0=x7;
x4=MV(ecx-0x10u,0);
x0=S_mulpd(x0,x6);
x1=MV(ecx,0);
MV(edx-0x20u,0)=x6;
MV(edx-0x10u,0)=x4;
x4=S_subpd(x4,x0);
x0=MV(eax,48);
x0=S_mulpd(x0,x6);
x5=MV(ecx,16);
MV(edx,0)=x1;
x1=S_subpd(x1,x0);
x0=MV(eax,64);
x0=S_mulpd(x0,x4);
MV(edx,16)=x5;
edx=edx+0x40u;
x1=S_subpd(x1,x0);
x0=MV(eax,96);
x0=S_mulpd(x0,x6);
x3=MV(eax,80);
x5=S_subpd(x5,x0);
x0=MV(eax,112);
x0=S_mulpd(x0,x4);
x3=S_mulpd(x3,x1);
x5=S_subpd(x5,x0);
x0=x2;
x0=S_mulpd(x0,x1);
x1=MV(eax,0);
x5=S_subpd(x5,x0);
x1=S_mulpd(x1,x6);
x5=S_mulpd(x5,MV(eax,144));
x0=x5;
MV(ecx,16)=x5;
x0=S_mulpd(x0,x2);
x2=MV(eax,32);
x3=S_subpd(x3,x0);
x0=x5;
x0=S_mulpd(x0,MV(eax,112));
x5=S_mulpd(x5,MV(eax,96));
x2=S_mulpd(x2,x4);
MV(ecx,0)=x3;
x2=S_subpd(x2,x0);
x0=x3;
x0=S_mulpd(x0,MV(eax,64));
x3=S_mulpd(x3,MV(eax,48));
x2=S_subpd(x2,x0);
x1=S_subpd(x1,x5);
x0=x7;
MV(ecx-0x10u,0)=x2;
x0=S_mulpd(x0,x2);
x2=MV(ebp-0x10u,0);
x1=S_subpd(x1,x3);
x1=S_subpd(x1,x0);
MV(ecx-0x20u,0)=x1;
ecx=ecx+0x40u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L108bb90;}
L108bc75:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_108bc80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L108bc80:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x8u,0)=ecx;
{u32 a=M32(ebx,16),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108bd38;}
L108bca9:;
eax=M32(ebx,8);
esi=M32(ebx,12);
eax=eax+0x20u;
edx=edx+0x30u;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x4u,0)=edx;

L108bcc0:;
x4=MV(edx-0x20u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
x5=MV(edx-0x30u,0);
x6=MV(edx,0);
x7=MV(edx-0x10u,0);
edx=edi;
M32(ebp-0xcu,0)=edi;
edi=M32(ebp-0x8u,0);

L108bce0:;
ecx=M32(esi,0);
x2=x5;
x2=S_mulpd(x2,MV(eax-0x20u,0));
esi=esi+0x4u;
x0=x4;
x3=MV(edi+ecx*8,0);
x1=x6;
x0=S_mulpd(x0,MV(eax-0x10u,0));
x1=S_mulpd(x1,MV(eax,16));
x2=S_addpd(x2,x0);
x0=x7;
x0=S_mulpd(x0,MV(eax,0));
eax=eax+0x40u;
x1=S_addpd(x1,x0);
x2=S_addpd(x2,x1);
x3=S_subpd(x3,x2);
MV(edi+ecx*8,0)=x3;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L108bce0;}
L108bd24:;
edx=M32(ebp-0x4u,0);
edi=M32(ebp-0xcu,0);
edx=edx+0x40u;
eax=M32(ebp-0x10u,0);
M32(ebp-0x4u,0)=edx;
{u32 a=edi,b=M32(ebx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108bcc0;}
L108bd38:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_108bd50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L108bd50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L108bdaf;}
L108bd5e:;
edi=(ecx+32);
ecx=ecx-edx;
esi=(edx+32);
eax=(ecx-0x20u);
M32(ebp,12)=eax;

L108bd70:;
x0=MV(eax+esi,0);
ecx=(eax+esi);
edx=M32(ebp,8);
MV(esi-0x20u,0)=x0;
x0=MV(edi-0x10u,0);
MV(esi-0x10u,0)=x0;
x0=MV(edi,0);
MV(esi,0)=x0;
x0=MV(edi,16);
MV(esi,16)=x0;
x0=MV(edi,32);
MV(esi,32)=x0;
CP(0x108bda1)g_esp=esp;f_108c290(ecx,edx);esp+=4;
eax=M32(ebp,12);
edi=(edi+80);
esi=(esi+80);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L108bd70;}
L108bdaf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_108bdc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L108bdc0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x8u,0)=ecx;
{u32 a=M32(ebx,16),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108be79;}
L108bde9:;
eax=M32(ebx,8);
esi=M32(ebx,12);
eax=eax+0x30u;
M32(ebp-0x10u,0)=eax;
edx=edx+0x40u;

L108be00:;
x4=MV(edx-0x30u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
x5=MV(edx-0x40u,0);
x6=MV(edx,0);
x7=MV(edx-0x10u,0);
M32(ebp-0xcu,0)=edi;
M32(ebp-0x4u,0)=edi;
L108be16:;
x2=x6;
ecx=M32(esi,0);
x2=S_mulpd(x2,MV(eax,16));
edi=M32(ebp-0x8u,0);
esi=esi+0x4u;
x0=x7;
x3=MV(edi+ecx*8,0);
x1=x5;
x0=S_mulpd(x0,MV(eax,0));
x1=S_mulpd(x1,MV(eax-0x30u,0));
x2=S_addpd(x2,x0);
x0=MV(edx-0x20u,0);
x0=S_mulpd(x0,MV(eax-0x10u,0));
x2=S_addpd(x2,x0);
x0=x4;
x0=S_mulpd(x0,MV(eax-0x20u,0));
eax=eax+0x50u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x1=S_addpd(x1,x0);
x2=S_addpd(x2,x1);
x3=S_subpd(x3,x2);
MV(edi+ecx*8,0)=x3;
if((fa!=fb)){goto L108be16;}
L108be6b:;
edi=M32(ebp-0xcu,0);
edx=edx+0x50u;
eax=M32(ebp-0x10u,0);
{u32 a=edi,b=M32(ebx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108be00;}
L108be79:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_108be90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L108be90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L108bef7;}
L108be9e:;
edi=(ecx+32);
ecx=ecx-edx;
esi=(edx+32);
eax=(ecx-0x20u);
M32(ebp,12)=eax;

L108beb0:;
x0=MV(eax+esi,0);
ecx=(eax+esi);
edx=M32(ebp,8);
MV(esi-0x20u,0)=x0;
x0=MV(edi-0x10u,0);
MV(esi-0x10u,0)=x0;
x0=MV(edi,0);
MV(esi,0)=x0;
x0=MV(edi,16);
MV(esi,16)=x0;
x0=MV(edi,32);
MV(esi,32)=x0;
x0=MV(edi,48);
MV(esi,48)=x0;
CP(0x108bee9)g_esp=esp;f_108c900(ecx,edx);esp+=4;
eax=M32(ebp,12);
edi=(edi+96);
esi=(esi+96);
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L108beb0;}
L108bef7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_108bf00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L108bf00:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(ebx,16),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108bfd4;}
L108bf29:;
eax=M32(ebx,8);
edi=M32(ebx,12);
eax=eax+0x40u;
M32(ebp-0x10u,0)=eax;
edx=edx+0x40u;

L108bf40:;
x4=MV(edx-0x40u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
x5=MV(edx,16);
x6=MV(edx,0);
x7=MV(edx-0x10u,0);
M32(ebp-0xcu,0)=esi;
M32(ebp-0x4u,0)=esi;

L108bf60:;
x2=MV(edx-0x30u,0);
x1=x5;
x2=S_mulpd(x2,MV(eax-0x30u,0));
ecx=M32(edi,0);
edi=edi+0x4u;
esi=M32(ebp-0x8u,0);
x0=MV(edx-0x20u,0);
x0=S_mulpd(x0,MV(eax-0x20u,0));
x1=S_mulpd(x1,MV(eax,16));
x2=S_addpd(x2,x0);
x0=x4;
x3=MV(esi+ecx*8,0);
x0=S_mulpd(x0,MV(eax-0x40u,0));
x2=S_addpd(x2,x0);
x0=x6;
x0=S_mulpd(x0,MV(eax,0));
x1=S_addpd(x1,x0);
x0=x7;
x0=S_mulpd(x0,MV(eax-0x10u,0));
eax=eax+0x60u;
{u32 t=(ebp-0x4u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x1=S_addpd(x1,x0);
x2=S_addpd(x2,x1);
x3=S_subpd(x3,x2);
MV(esi+ecx*8,0)=x3;
if((fa!=fb)){goto L108bf60;}
L108bfc2:;
esi=M32(ebp-0xcu,0);
edx=edx+0x60u;
eax=M32(ebp-0x10u,0);
{u32 a=esi,b=M32(ebx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108bf40;}
L108bfd4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_108bfe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L108bfe0:;
x5=MV(0x399a120u,0);
x4=x5;
x4=S_divpd(x4,MV(ecx,0));
MV(ecx,0)=x4;
x3=x4;
x1=MV(ecx,16);
x0=MV(ecx,32);
x2=x1;
x2=S_mulpd(x2,x4);
x1=S_mulpd(x1,x2);
x0=S_subpd(x0,x1);
MV(ecx,32)=x0;
x0=x2;
x0=S_mulpd(x0,MV(ecx,48));
x1=MV(ecx,64);
x1=S_subpd(x1,x0);
x0=x2;
MV(ecx,64)=x1;
x0=S_mulpd(x0,MV(ecx,96));
x1=MV(ecx,112);
x1=S_subpd(x1,x0);
x0=x2;
MV(ecx,112)=x1;
x0=S_mulpd(x0,MV(ecx,160));
x1=MV(ecx,176);
x1=S_subpd(x1,x0);
MV(ecx,176)=x1;
MV(ecx,16)=x2;
x3=S_mulpd(x3,MV(ecx,48));
x1=MV(ecx,80);
x0=x3;
x0=S_mulpd(x0,MV(ecx,48));
x1=S_subpd(x1,x0);
x0=x3;
MV(ecx,80)=x1;
x0=S_mulpd(x0,MV(ecx,96));
x1=MV(ecx,128);
x1=S_subpd(x1,x0);
x0=x3;
MV(ecx,128)=x1;
x0=S_mulpd(x0,MV(ecx,160));
x1=MV(ecx,192);
x1=S_subpd(x1,x0);
MV(ecx,192)=x1;
MV(ecx,48)=x3;
x3=x4;
x3=S_mulpd(x3,MV(ecx,96));
x1=MV(ecx,144);
x0=x3;
x0=S_mulpd(x0,MV(ecx,96));
x1=S_subpd(x1,x0);
x0=x3;
MV(ecx,144)=x1;
x0=S_mulpd(x0,MV(ecx,160));
x1=MV(ecx,208);
x1=S_subpd(x1,x0);
MV(ecx,208)=x1;
MV(ecx,96)=x3;
x2=MV(ecx,160);
x1=MV(ecx,224);
x4=S_mulpd(x4,x2);
x0=x4;
x0=S_mulpd(x0,x2);
x1=S_subpd(x1,x0);
MV(ecx,224)=x1;
MV(ecx,160)=x4;
x4=x5;
x4=S_divpd(x4,MV(ecx,32));
MV(ecx,32)=x4;
x3=MV(ecx,64);
x1=MV(ecx,80);
x3=S_mulpd(x3,x4);
x0=x3;
x0=S_mulpd(x0,MV(ecx,64));
x1=S_subpd(x1,x0);
x0=x3;
MV(ecx,80)=x1;
x0=S_mulpd(x0,MV(ecx,112));
x1=MV(ecx,128);
x1=S_subpd(x1,x0);
MV(ecx,128)=x1;
x1=MV(ecx,192);
x0=x3;
x0=S_mulpd(x0,MV(ecx,176));
x1=S_subpd(x1,x0);
MV(ecx,192)=x1;
MV(ecx,64)=x3;
x3=x4;
x3=S_mulpd(x3,MV(ecx,112));
x1=MV(ecx,144);
x0=x3;
x0=S_mulpd(x0,MV(ecx,112));
x1=S_subpd(x1,x0);
x0=x3;
MV(ecx,144)=x1;
x2=MV(ecx,176);
x1=MV(ecx,208);
x0=S_mulpd(x0,x2);
x4=S_mulpd(x4,x2);
x1=S_subpd(x1,x0);
x2=S_mulpd(x2,x4);
MV(ecx,208)=x1;
x1=x5;
MV(ecx,112)=x3;
x0=MV(ecx,224);
x0=S_subpd(x0,x2);
MV(ecx,224)=x0;
MV(ecx,176)=x4;
x1=S_divpd(x1,MV(ecx,80));
MV(ecx,80)=x1;
x3=MV(ecx,128);
x6=MV(ecx,192);
x4=x3;
x2=MV(ecx,144);
x5=x6;
x7=MV(ecx,208);
x4=S_mulpd(x4,x1);
x5=S_mulpd(x5,x1);
MV(ecx,128)=x4;
x0=x4;
x0=S_mulpd(x0,x6);
x4=S_mulpd(x4,x3);
x7=S_subpd(x7,x0);
x0=MV(0x399a120u,0);
x2=S_subpd(x2,x4);
x1=MV(ecx,224);
x0=S_divpd(x0,x2);
MV(ecx,192)=x5;
MV(ecx,144)=x0;
x0=S_mulpd(x0,x7);
x5=S_mulpd(x5,x6);
MV(ecx,208)=x0;
x0=S_mulpd(x0,x7);
x1=S_subpd(x1,x5);
x1=S_subpd(x1,x0);
x0=MV(0x399a120u,0);
x0=S_divpd(x0,x1);
MV(ecx,224)=x0;
esp+=4;return eax;
}
u32 f_108c290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};
L108c290:;
x5=MV(ecx,0);
x4=MV(ecx,16);
x0=x5;
x0=S_mulpd(x0,MV(edx,16));
x3=MV(ecx,32);
x4=S_subpd(x4,x0);
x0=x5;
x2=MV(ecx,48);
MV(ecx,16)=x4;
x0=S_mulpd(x0,MV(edx,48));
x1=MV(ecx,64);
x3=S_subpd(x3,x0);
x0=x4;
x0=S_mulpd(x0,MV(edx,64));
x3=S_subpd(x3,x0);
x0=x5;
MV(ecx,32)=x3;
x0=S_mulpd(x0,MV(edx,96));
x2=S_subpd(x2,x0);
x0=x4;
x0=S_mulpd(x0,MV(edx,112));
x2=S_subpd(x2,x0);
x0=x3;
x0=S_mulpd(x0,MV(edx,128));
x2=S_subpd(x2,x0);
x0=x5;
MV(ecx,48)=x2;
x0=S_mulpd(x0,MV(edx,160));
x1=S_subpd(x1,x0);
x0=x4;
x0=S_mulpd(x0,MV(edx,176));
x1=S_subpd(x1,x0);
x0=x3;
x0=S_mulpd(x0,MV(edx,192));
x1=S_subpd(x1,x0);
x0=x2;
x0=S_mulpd(x0,MV(edx,208));
x1=S_subpd(x1,x0);
MV(ecx,64)=x1;
x5=S_mulpd(x5,MV(edx,0));
MV(ecx,0)=x5;
x4=S_mulpd(x4,MV(edx,32));
MV(ecx,16)=x4;
x3=S_mulpd(x3,MV(edx,80));
MV(ecx,32)=x3;
x2=S_mulpd(x2,MV(edx,144));
MV(ecx,48)=x2;
x1=S_mulpd(x1,MV(edx,224));
MV(ecx,64)=x1;
x0=x1;
x0=S_mulpd(x0,MV(edx,208));
x2=S_subpd(x2,x0);
x0=x1;
MV(ecx,48)=x2;
x0=S_mulpd(x0,MV(edx,192));
x3=S_subpd(x3,x0);
x0=x1;
MV(ecx,32)=x3;
x0=S_mulpd(x0,MV(edx,176));
x4=S_subpd(x4,x0);
x0=x2;
MV(ecx,16)=x4;
x1=S_mulpd(x1,MV(edx,160));
x5=S_subpd(x5,x1);
MV(ecx,0)=x5;
x0=S_mulpd(x0,MV(edx,128));
x3=S_subpd(x3,x0);
x0=x2;
MV(ecx,32)=x3;
x0=S_mulpd(x0,MV(edx,112));
x4=S_subpd(x4,x0);
x0=x3;
MV(ecx,16)=x4;
x2=S_mulpd(x2,MV(edx,96));
x5=S_subpd(x5,x2);
MV(ecx,0)=x5;
x0=S_mulpd(x0,MV(edx,64));
x4=S_subpd(x4,x0);
MV(ecx,16)=x4;
x3=S_mulpd(x3,MV(edx,48));
x5=S_subpd(x5,x3);
MV(ecx,0)=x5;
x4=S_mulpd(x4,MV(edx,16));
x5=S_subpd(x5,x4);
MV(ecx,0)=x5;
esp+=4;return eax;
}
u32 f_108c410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L108c410:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x10u;
x5=MV(0x399a120u,0);
x4=x5;
x4=S_divpd(x4,MV(ecx,0));
MV(ecx,0)=x4;
x3=MV(ecx,16);
x1=MV(ecx,32);
x3=S_mulpd(x3,x4);
x0=x3;
x0=S_mulpd(x0,MV(ecx,16));
x1=S_subpd(x1,x0);
x0=x3;
MV(ecx,32)=x1;
x0=S_mulpd(x0,MV(ecx,48));
x1=MV(ecx,64);
x1=S_subpd(x1,x0);
x0=x3;
MV(ecx,64)=x1;
x0=S_mulpd(x0,MV(ecx,96));
x1=MV(ecx,112);
x1=S_subpd(x1,x0);
x0=x3;
MV(ecx,112)=x1;
x0=S_mulpd(x0,MV(ecx,160));
x1=MV(ecx,176);
x1=S_subpd(x1,x0);
x0=x3;
MV(ecx,176)=x1;
x0=S_mulpd(x0,MV(ecx,240));
x1=MV(ecx,256);
x1=S_subpd(x1,x0);
MV(ecx,256)=x1;
MV(ecx,16)=x3;
x1=MV(ecx,48);
x0=MV(ecx,80);
x2=x1;
x2=S_mulpd(x2,x4);
x1=S_mulpd(x1,x2);
x0=S_subpd(x0,x1);
MV(ecx,80)=x0;
x0=x2;
x0=S_mulpd(x0,MV(ecx,96));
x1=MV(ecx,128);
x1=S_subpd(x1,x0);
x0=x2;
MV(ecx,128)=x1;
x0=S_mulpd(x0,MV(ecx,160));
x1=MV(ecx,192);
x1=S_subpd(x1,x0);
x0=x2;
MV(ecx,192)=x1;
x0=S_mulpd(x0,MV(ecx,240));
x1=MV(ecx,272);
x1=S_subpd(x1,x0);
MV(ecx,272)=x1;
MV(ecx,48)=x2;
x1=MV(ecx,96);
x0=MV(ecx,144);
x2=x1;
x2=S_mulpd(x2,x4);
x1=S_mulpd(x1,x2);
x0=S_subpd(x0,x1);
MV(ecx,144)=x0;
x0=x2;
x0=S_mulpd(x0,MV(ecx,160));
x1=MV(ecx,208);
x1=S_subpd(x1,x0);
x0=x2;
MV(ecx,208)=x1;
x0=S_mulpd(x0,MV(ecx,240));
x1=MV(ecx,288);
x1=S_subpd(x1,x0);
MV(ecx,288)=x1;
MV(ecx,96)=x2;
x1=MV(ecx,160);
x0=MV(ecx,224);
x2=x1;
x2=S_mulpd(x2,x4);
x1=S_mulpd(x1,x2);
x0=S_subpd(x0,x1);
MV(ecx,224)=x0;
x1=MV(ecx,304);
x0=x2;
x0=S_mulpd(x0,MV(ecx,240));
x1=S_subpd(x1,x0);
MV(ecx,304)=x1;
MV(ecx,160)=x2;
x1=MV(ecx,240);
x0=MV(ecx,320);
x2=x1;
x2=S_mulpd(x2,x4);
x4=x5;
x1=S_mulpd(x1,x2);
x0=S_subpd(x0,x1);
MV(ecx,320)=x0;
MV(ecx,240)=x2;
x4=S_divpd(x4,MV(ecx,32));
MV(ecx,32)=x4;
x3=MV(ecx,64);
x1=MV(ecx,80);
x3=S_mulpd(x3,x4);
x0=x3;
x0=S_mulpd(x0,MV(ecx,64));
x1=S_subpd(x1,x0);
x0=x3;
MV(ecx,80)=x1;
x0=S_mulpd(x0,MV(ecx,112));
x1=MV(ecx,128);
x1=S_subpd(x1,x0);
x0=x3;
MV(ecx,128)=x1;
x0=S_mulpd(x0,MV(ecx,176));
x1=MV(ecx,192);
x1=S_subpd(x1,x0);
x0=x3;
MV(ecx,192)=x1;
x0=S_mulpd(x0,MV(ecx,256));
x1=MV(ecx,272);
x1=S_subpd(x1,x0);
MV(ecx,272)=x1;
MV(ecx,64)=x3;
x3=x4;
x3=S_mulpd(x3,MV(ecx,112));
x1=MV(ecx,144);
x0=x3;
x0=S_mulpd(x0,MV(ecx,112));
x1=S_subpd(x1,x0);
x0=x3;
MV(ecx,144)=x1;
x0=S_mulpd(x0,MV(ecx,176));
x1=MV(ecx,208);
x1=S_subpd(x1,x0);
x0=x3;
MV(ecx,208)=x1;
x0=S_mulpd(x0,MV(ecx,256));
x1=MV(ecx,288);
x1=S_subpd(x1,x0);
MV(ecx,288)=x1;
MV(ecx,112)=x3;
x3=x4;
x2=MV(ecx,176);
x1=MV(ecx,224);
x3=S_mulpd(x3,x2);
x0=x3;
x0=S_mulpd(x0,x2);
x1=S_subpd(x1,x0);
x0=x3;
MV(ecx,224)=x1;
x0=S_mulpd(x0,MV(ecx,256));
x1=MV(ecx,304);
x1=S_subpd(x1,x0);
MV(ecx,304)=x1;
MV(ecx,176)=x3;
x2=MV(ecx,256);
x1=MV(ecx,320);
x4=S_mulpd(x4,x2);
x0=x4;
x0=S_mulpd(x0,x2);
x1=S_subpd(x1,x0);
MV(ecx,320)=x1;
MV(ecx,256)=x4;
x4=x5;
x4=S_divpd(x4,MV(ecx,80));
MV(ecx,80)=x4;
x2=MV(ecx,128);
x1=MV(ecx,144);
x3=x2;
x3=S_mulpd(x3,x4);
x0=x3;
x0=S_mulpd(x0,x2);
x1=S_subpd(x1,x0);
x0=x3;
MV(ecx,144)=x1;
x0=S_mulpd(x0,MV(ecx,192));
x1=MV(ecx,208);
x1=S_subpd(x1,x0);
x0=x3;
MV(ecx,208)=x1;
x0=S_mulpd(x0,MV(ecx,272));
x1=MV(ecx,288);
x1=S_subpd(x1,x0);
MV(ecx,288)=x1;
MV(ecx,128)=x3;
x2=MV(ecx,192);
x1=MV(ecx,224);
x3=x2;
x3=S_mulpd(x3,x4);
x0=x3;
x0=S_mulpd(x0,x2);
x1=S_subpd(x1,x0);
x0=x3;
MV(ecx,224)=x1;
x2=MV(ecx,272);
x1=MV(ecx,304);
x0=S_mulpd(x0,x2);
x1=S_subpd(x1,x0);
MV(ecx,304)=x1;
x1=x2;
x1=S_mulpd(x1,x4);
MV(ecx,192)=x3;
x0=MV(ecx,320);
x2=S_mulpd(x2,x1);
x0=S_subpd(x0,x2);
MV(ecx,320)=x0;
MV(ecx,272)=x1;
x1=x5;
x1=S_divpd(x1,MV(ecx,144));
MV(ecx,144)=x1;
x4=MV(ecx,208);
x7=MV(ecx,288);
x5=x4;
x2=MV(ecx,224);
x3=MV(ecx,304);
x5=S_mulpd(x5,x1);
MV(ecx,208)=x5;
x0=x5;
x0=S_mulpd(x0,x7);
x5=S_mulpd(x5,x4);
x3=S_subpd(x3,x0);
x0=MV(0x399a120u,0);
x2=S_subpd(x2,x5);
x6=MV(ecx,320);
x0=S_divpd(x0,x2);
MV(ebp-0x10u,0)=x3;
x3=x7;
x2=MV(ebp-0x10u,0);
x3=S_mulpd(x3,x1);
x1=x2;
x1=S_mulpd(x1,x0);
x7=S_mulpd(x7,x3);
x2=S_mulpd(x2,x1);
x6=S_subpd(x6,x7);
MV(ecx,288)=x3;
x6=S_subpd(x6,x2);
MV(ecx,224)=x0;
x0=MV(0x399a120u,0);
x0=S_divpd(x0,x6);
MV(ecx,304)=x1;
MV(ecx,320)=x0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_108c900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};
L108c900:;
x6=MV(ecx,0);
x5=MV(ecx,16);
x0=x6;
x0=S_mulpd(x0,MV(edx,16));
x4=MV(ecx,32);
x5=S_subpd(x5,x0);
x0=x6;
x3=MV(ecx,48);
MV(ecx,16)=x5;
x0=S_mulpd(x0,MV(edx,48));
x2=MV(ecx,64);
x4=S_subpd(x4,x0);
x0=x5;
x1=MV(ecx,80);
x0=S_mulpd(x0,MV(edx,64));
x4=S_subpd(x4,x0);
x0=x6;
MV(ecx,32)=x4;
x0=S_mulpd(x0,MV(edx,96));
x3=S_subpd(x3,x0);
x0=x5;
x0=S_mulpd(x0,MV(edx,112));
x3=S_subpd(x3,x0);
x0=x4;
x0=S_mulpd(x0,MV(edx,128));
x3=S_subpd(x3,x0);
x0=x6;
MV(ecx,48)=x3;
x0=S_mulpd(x0,MV(edx,160));
x2=S_subpd(x2,x0);
x0=x5;
x0=S_mulpd(x0,MV(edx,176));
x2=S_subpd(x2,x0);
x0=x4;
x0=S_mulpd(x0,MV(edx,192));
x2=S_subpd(x2,x0);
x0=x3;
x0=S_mulpd(x0,MV(edx,208));
x2=S_subpd(x2,x0);
x0=x6;
MV(ecx,64)=x2;
x0=S_mulpd(x0,MV(edx,240));
x1=S_subpd(x1,x0);
x0=x5;
x0=S_mulpd(x0,MV(edx,256));
x1=S_subpd(x1,x0);
x0=x4;
x0=S_mulpd(x0,MV(edx,272));
x1=S_subpd(x1,x0);
x0=x3;
x0=S_mulpd(x0,MV(edx,288));
x1=S_subpd(x1,x0);
x0=x2;
x0=S_mulpd(x0,MV(edx,304));
x1=S_subpd(x1,x0);
MV(ecx,80)=x1;
x6=S_mulpd(x6,MV(edx,0));
MV(ecx,0)=x6;
x5=S_mulpd(x5,MV(edx,32));
MV(ecx,16)=x5;
x4=S_mulpd(x4,MV(edx,80));
MV(ecx,32)=x4;
x3=S_mulpd(x3,MV(edx,144));
MV(ecx,48)=x3;
x2=S_mulpd(x2,MV(edx,224));
MV(ecx,64)=x2;
x1=S_mulpd(x1,MV(edx,320));
MV(ecx,80)=x1;
x0=x1;
x0=S_mulpd(x0,MV(edx,304));
x2=S_subpd(x2,x0);
x0=x1;
MV(ecx,64)=x2;
x0=S_mulpd(x0,MV(edx,288));
x3=S_subpd(x3,x0);
x0=x1;
MV(ecx,48)=x3;
x0=S_mulpd(x0,MV(edx,272));
x4=S_subpd(x4,x0);
x0=x1;
MV(ecx,32)=x4;
x0=S_mulpd(x0,MV(edx,256));
x5=S_subpd(x5,x0);
x0=x2;
MV(ecx,16)=x5;
x1=S_mulpd(x1,MV(edx,240));
x6=S_subpd(x6,x1);
MV(ecx,0)=x6;
x0=S_mulpd(x0,MV(edx,208));
x3=S_subpd(x3,x0);
x0=x2;
MV(ecx,48)=x3;
x0=S_mulpd(x0,MV(edx,192));
x4=S_subpd(x4,x0);
x0=x2;
MV(ecx,32)=x4;
x0=S_mulpd(x0,MV(edx,176));
x5=S_subpd(x5,x0);
x0=x3;
MV(ecx,16)=x5;
x2=S_mulpd(x2,MV(edx,160));
x6=S_subpd(x6,x2);
MV(ecx,0)=x6;
x0=S_mulpd(x0,MV(edx,128));
x4=S_subpd(x4,x0);
x0=x3;
MV(ecx,32)=x4;
x0=S_mulpd(x0,MV(edx,112));
x5=S_subpd(x5,x0);
x0=x4;
MV(ecx,16)=x5;
x3=S_mulpd(x3,MV(edx,96));
x6=S_subpd(x6,x3);
MV(ecx,0)=x6;
x0=S_mulpd(x0,MV(edx,64));
x5=S_subpd(x5,x0);
MV(ecx,16)=x5;
x4=S_mulpd(x4,MV(edx,48));
x6=S_subpd(x6,x4);
MV(ecx,0)=x6;
x5=S_mulpd(x5,MV(edx,16));
x6=S_subpd(x6,x5);
MV(ecx,0)=x6;
esp+=4;return eax;
}
u32 f_108cb40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L108cb40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x275c5e2u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
M32(ebp-0x18u,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=(ebx+4);
eax=M32(esi,108);
M32(ebx,0)=eax;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M8(edi,12)=0x0u;
M32(edi,16)=0x10u;
M32(ebp-0x4u,0)=0x0u;
M32(ebx,24)=0x0u;
M32(ebx,28)=0x0u;
M32(ebx,32)=0x0u;
M8(ebx,36)=0x0u;
M32(ebx,40)=0x10u;
M32(ebx,44)=0x0u;
M32(ebx,48)=0x0u;
M32(ebx,52)=0x0u;
M8(ebx,56)=0x0u;
M32(ebx,60)=0x10u;
M8(ebp-0x4u,0)=0x2u;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42c44f8u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L108ce83;}
L108cbf1:;
{u32 t=M32(0x42c4504u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x54u);
{u32 t=M32(0x42c4500u,0);esp-=4;M32(esp,0)=t;}
CP(0x108cc05)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u8 a=M8(esi,128),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L108cc1d;}
L108cc0e:;
M32(ebx,0)=0x0u;
M8(ebp-0x4u,0)=0x4u;
goto L108ce5a;
L108cc1d:;
eax=M32(esi,4);
edx=0;
ecx=M32(esi,0);
eax=(eax+eax*4);
esi=(ecx+eax*4);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L108cc3d;}
L108cc2e:;

L108cc30:;
eax=M8(ecx,6);
ecx=ecx+0x14u;
edx=edx+eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108cc30;}
L108cc3d:;
esp-=4;M32(esp,0)=edx;
ecx=edi;
SG(ebx);CP(0x108cc45)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
ebx=M32(ebp,8);
edx=M32(ebp-0x18u,0);
ebx=M32(ebx,24);
{u32 a=ebx,b=M32(edx,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108cca7;}
L108cc53:;
ecx=(ebx+ebx*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M8(ebp-0x4u,0)=0x5u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108cca7;}
L108cc61:;
edx=M32(edx,40);
SG(ebx);CP(0x108cc69)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108cca7;}
L108cc6f:;
edx=M32(ebp-0x18u,0);
ecx=M32(edx,28);
eax=M32(edx,24);
ecx=(ecx+ecx*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x108cc86)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x18u,0);
esp=esp+0xcu;
{u32 a=M32(eax,32),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108cca1;}
L108cc92:;
M8(ebp-0x4u,0)=0x6u;
ecx=M32(eax,24);
SG(ebx);CP(0x108cc9e)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x18u,0);
L108cca1:;
M32(eax,24)=esi;
M32(eax,32)=ebx;
L108cca7:;
edx=M32(ebp,8);
ebx=M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=0x0u;
ecx=M32(edx,20);
eax=M32(edx,24);
M32(ebp-0x20u,0)=ecx;
eax=(eax+eax*2);
eax=(ecx+eax*8);
M32(ebp-0x38u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L108ce56;}
L108ccce:;

L108ccd0:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,4));
esi=0;
eax=M32(ecx,0);
M8(ebp-0x12u,0)=(u8)edx;
edx=0;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x30u,0)=edx;
{u32 a=M32(ecx,8),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108cd93;}
L108ccee:;
eax=M32(ebp-0x1cu,0);
ecx=(eax+eax*4);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x28u,0)=ecx;

L108cd00:;
eax=M32(ebp,8);
eax=M32(eax,0);
ebx=M32(eax+ecx,8);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,6));
M8(ebp-0x11u,0)=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L108cd6c;}
L108cd14:;
eax=(u8)eax;
M32(ebp-0x24u,0)=eax;

L108cd20:;
edx=M32(edi,8);
{u32 a=edx,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108cd4e;}
L108cd28:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
ecx=(edx+edx);
eax=0x2u;
esi=(edx+1);
if(!((i32)fr==0)){eax=ecx;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108cd46;}
L108cd3c:;

L108cd40:;
eax=eax+eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108cd40;}
L108cd46:;
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);CP(0x108cd4e)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L108cd4e:;
ecx=M32(edi,4);
eax=M32(edi,0);
M32(eax+ecx*4,0)=ebx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L108cd20;}
L108cd60:;
ecx=M32(ebp-0x28u,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
edx=M32(ebp-0x30u,0);
esi=M32(ebp-0x2cu,0);
L108cd6c:;
{u32 t=(ebp-0x1cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(u8)eax;
ecx=ecx+0x14u;
esi=esi+eax;
M32(ebp-0x28u,0)=ecx;
eax=M32(ebp-0x20u,0);
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=M32(eax,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108cd00;}
L108cd8d:;
ebx=M32(ebp-0x18u,0);
eax=M32(ebp-0x34u,0);
L108cd93:;
edx=M32(ebx,32);
M32(ebp-0x40u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x12u,0));
M32(ebp-0x44u,0)=esi;
M8(ebp-0x3cu,0)=(u8)eax;
{u32 a=edx,b=M32(ebx,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108ce25;}
L108cda7:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=(edx+edx);
esi=0x2u;
ecx=(edx+1);
if(!((i32)fr==0)){esi=eax;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108cdc6;}
L108cdbb:;

L108cdc0:;
esi=esi+esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108cdc0;}
L108cdc6:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108ce25;}
L108cdca:;
ecx=(esi+esi*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M8(ebp-0x4u,0)=0x7u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108ce25;}
L108cdd8:;
edx=M32(ebx,40);
SG(ebx);CP(0x108cde0)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108ce22;}
L108cde6:;
eax=M32(ebp-0x18u,0);
ecx=M32(eax,28);
ecx=(ecx+ecx*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x108cdfc)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x18u,0);
esp=esp+0xcu;
{u32 a=M32(eax,32),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108ce17;}
L108ce08:;
M8(ebp-0x4u,0)=0x8u;
ecx=M32(eax,24);
SG(ebx);CP(0x108ce14)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x18u,0);
L108ce17:;
M32(eax,24)=ebx;
ebx=M32(ebp-0x18u,0);
M32(ebx,32)=esi;
goto L108ce25;
L108ce22:;
ebx=M32(ebp-0x18u,0);
L108ce25:;
eax=M32(ebx,28);
x0=v_q(M64(ebp-0x44u,0));
ecx=(eax+eax*2);
eax=M32(ebx,24);
M64(eax+ecx*4,0)=v_lo64(x0);
ecx=(eax+ecx*4);
eax=M32(ebp-0x3cu,0);
M32(ecx,8)=eax;
ecx=M32(ebp-0x20u,0);
{u32 t=(ebx+28);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+0x18u;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108ccd0;}
L108ce56:;
M8(ebp-0x4u,0)=0x9u;
L108ce5a:;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x108ce6b)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=ebx;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L108ce83:;
esp-=4;M32(esp,0)=0x42c44f8u;
CP(0x108ce8d)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42c44f8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108cbf1;}
L108ce9d:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x380fd44u;
esp-=4;M32(esp,0)=0x3774b38u;
M8(ebp-0x4u,0)=0x3u;
CP(0x108ceb2)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42c4500u,0)=eax;
M32(0x42c4504u,0)=edx;
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=0x42c44f8u;
CP(0x108cece)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L108cbf1;
}
u32 f_108cee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L108cee0:;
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
esp-=4;M32(esp,0)=0x275c609u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(eax,0);
eax=M32(0x42c4508u,0);
M32(ebp-0x28u,0)=esi;
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L108d9fa;}
L108cf2f:;
{u32 t=M32(0x42c4514u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
{u32 t=M32(0x42c4510u,0);esp-=4;M32(esp,0)=t;}
CP(0x108cf43)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,16);
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,24);
edi=M32(esi,4);
edx=M32(eax,4);
eax=M32(eax,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
M32(ebp-0x14u,0)=ecx;
eax=M32(esi,28);
esi=M32(ebx,8);
M32(ebp-0x20u,0)=edi;
M32(ebp-0x18u,0)=edx;
eax=(eax+eax*2);
ecx=(ecx+eax*4);
eax=M32(ebp-0x14u,0);
M32(ebp-0x30u,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L108d2aa;}
L108cf80:;
ecx=M32(eax,4);
eax=M8(eax,8);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L108d21a;}
L108cf98:;
switch(eax){case 0:goto L108d27b;case 1:goto L108cf9f;case 2:goto L108cfe1;case 3:goto L108d039;case 4:goto L108d09a;case 5:goto L108d113;case 6:goto L108d190;case 7:goto L108d5c5;case 8:goto L108d2f2;case 9:goto L108d301;case 10:goto L108d339;case 11:goto L108d3b6;case 12:goto L108d49d;case 13:goto L108d4ac;case 14:goto L108d9af;case 15:goto L108d668;case 16:goto L108d6aa;case 17:goto L108d705;case 18:goto L108d77a;case 19:goto L108d7fe;case 20:goto L108d895;default:BADJMP(0x108cf98,eax);}
L108cf9f:;
eax=M32(ebp-0x14u,0);
M32(ebp-0x1cu,0)=edx;
edx=0;
eax=M32(eax,0);
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108d27b;}
L108cfb4:;
eax=M32(edi+edx*4,0);
{u32 a=edx;u32 r=a+1;edx=r;}
edi=M32(ebp-0x1cu,0);
eax=eax+eax;
{u32 t=(ebp-0x1cu),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=MV(edi,0);
x0=S_mulpd(x0,MV(ecx,0));
edi=M32(ebp-0x20u,0);
x1=MV(esi+eax*8,0);
x1=S_subpd(x1,x0);
MV(esi+eax*8,0)=x1;
{u32 a=edx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108cfb4;}
L108cfdc:;
goto L108d27b;
L108cfe1:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
M32(ebp-0x20u,0)=eax;
eax=0;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108d27b;}
L108cff7:;

L108d000:;
x1=MV(edx,16);
x0=MV(ecx,0);
x0=S_mulpd(x0,MV(edx,0));
eax=M32(edi+eax*4,0);
edx=edx+0x20u;
eax=eax+eax;
x1=S_mulpd(x1,MV(ecx,16));
x2=MV(esi+eax*8,0);
x1=S_addpd(x1,x0);
x2=S_subpd(x2,x1);
MV(esi+eax*8,0)=x2;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108d000;}
L108d034:;
goto L108d27b;
L108d039:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,0);
eax=0;
M32(ebp-0x34u,0)=edx;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108d27b;}
L108d04e:;
edx=M32(ebp-0x18u,0);
edx=edx+0x10u;
L108d054:;
x1=MV(edx,16);
x0=MV(edx,0);
x0=S_mulpd(x0,MV(ecx,16));
eax=M32(edi+eax*4,0);
eax=eax+eax;
x1=S_mulpd(x1,MV(ecx,32));
x2=MV(esi+eax*8,0);
x1=S_addpd(x1,x0);
x0=MV(edx-0x10u,0);
edx=edx+0x30u;
x0=S_mulpd(x0,MV(ecx,0));
x1=S_addpd(x1,x0);
x2=S_subpd(x2,x1);
MV(esi+eax*8,0)=x2;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108d054;}
L108d095:;
goto L108d27b;
L108d09a:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,0);
eax=0;
M32(ebp-0x34u,0)=edx;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108d27b;}
L108d0af:;
edx=M32(ebp-0x18u,0);
edx=edx+0x20u;

L108d0c0:;
x2=MV(edx-0x20u,0);
x0=MV(edx-0x10u,0);
x0=S_mulpd(x0,MV(ecx,16));
eax=M32(edi+eax*4,0);
eax=eax+eax;
x2=S_mulpd(x2,MV(ecx,0));
x1=MV(edx,16);
x1=S_mulpd(x1,MV(ecx,48));
x3=MV(esi+eax*8,0);
x2=S_addpd(x2,x0);
x0=MV(edx,0);
edx=edx+0x40u;
x0=S_mulpd(x0,MV(ecx,32));
x1=S_addpd(x1,x0);
x2=S_addpd(x2,x1);
x3=S_subpd(x3,x2);
MV(esi+eax*8,0)=x3;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108d0c0;}
L108d10e:;
goto L108d27b;
L108d113:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,0);
eax=0;
M32(ebp-0x34u,0)=edx;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108d27b;}
L108d128:;
edx=M32(ebp-0x18u,0);
edx=edx+0x30u;

L108d130:;
x2=MV(edx,16);
x2=S_mulpd(x2,MV(ecx,64));
eax=M32(edi+eax*4,0);
eax=eax+eax;
x0=MV(ecx,48);
x0=S_mulpd(x0,MV(edx,0));
x1=MV(edx-0x30u,0);
x1=S_mulpd(x1,MV(ecx,0));
x2=S_addpd(x2,x0);
x0=MV(edx-0x10u,0);
x0=S_mulpd(x0,MV(ecx,32));
x3=MV(esi+eax*8,0);
x2=S_addpd(x2,x0);
x0=MV(edx-0x20u,0);
edx=edx+0x50u;
x0=S_mulpd(x0,MV(ecx,16));
x1=S_addpd(x1,x0);
x2=S_addpd(x2,x1);
x3=S_subpd(x3,x2);
MV(esi+eax*8,0)=x3;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108d130;}
L108d18b:;
goto L108d27b;
L108d190:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,0);
eax=0;
M32(ebp-0x34u,0)=edx;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108d27b;}
L108d1a5:;
edx=M32(ebp-0x18u,0);
edx=edx+0x40u;

L108d1b0:;
x2=MV(edx-0x30u,0);
x0=MV(edx-0x20u,0);
x0=S_mulpd(x0,MV(ecx,32));
eax=M32(edi+eax*4,0);
eax=eax+eax;
x2=S_mulpd(x2,MV(ecx,16));
x1=MV(edx,16);
x1=S_mulpd(x1,MV(ecx,80));
x2=S_addpd(x2,x0);
x0=MV(edx-0x40u,0);
x0=S_mulpd(x0,MV(ecx,0));
x3=MV(esi+eax*8,0);
x2=S_addpd(x2,x0);
x0=MV(ecx,64);
x0=S_mulpd(x0,MV(edx,0));
x1=S_addpd(x1,x0);
x0=MV(edx-0x10u,0);
edx=edx+0x60u;
x0=S_mulpd(x0,MV(ecx,48));
x1=S_addpd(x1,x0);
x2=S_addpd(x2,x1);
x3=S_subpd(x3,x2);
MV(esi+eax*8,0)=x3;
eax=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108d1b0;}
L108d218:;
goto L108d27b;
L108d21a:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
M32(ebp-0x2cu,0)=eax;
eax=0;
M32(ebp-0x1cu,0)=eax;
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108d27b;}
L108d22c:;

L108d230:;
eax=M32(edi+eax*4,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x34u,0)=eax;
x1=MV(eax,0);
if((fa<=fb)){goto L108d26c;}
L108d244:;
edi=M32(ebp-0x24u,0);
eax=ecx;

L108d250:;
x0=MV(edx,0);
edx=edx+0x10u;
x0=S_mulpd(x0,MV(eax,0));
eax=eax+0x10u;
x1=S_subpd(x1,x0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L108d250;}
L108d266:;
edi=M32(ebp-0x20u,0);
eax=M32(ebp-0x34u,0);
L108d26c:;
MV(eax,0)=x1;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108d230;}
L108d27b:;
edx=M32(ebp-0x14u,0);
ecx=M32(edx,0);
eax=M8(edx,8);
edx=M32(ebp-0x18u,0);
eax=eax*ecx;
edi=(edi+ecx*4);
M32(ebp-0x20u,0)=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
eax=M32(ebp-0x14u,0);
eax=eax+0xcu;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108cf80;}
L108d2aa:;
edi=M32(ebp-0x28u,0);
ecx=M32(ebx,16);
edx=M32(edi,24);
eax=M32(edi,28);
ecx=M32(ecx,0);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x20u,0)=edx;
eax=(eax+eax*2);
eax=(edx+eax*4);
M32(ebp-0x30u,0)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L108d5ea;}
L108d2cf:;

L108d2d0:;
edi=M8(edx,8);
edx=M32(edx,4);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x1cu,0)=edx;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L108d4bb;}
L108d2eb:;
switch(edi){case 0:goto L108d5c5;case 1:goto L108d2f2;case 2:goto L108d301;case 3:goto L108d339;case 4:goto L108d3b6;case 5:goto L108d49d;case 6:goto L108d4ac;case 7:goto L108d9af;case 8:goto L108d668;case 9:goto L108d6aa;case 10:goto L108d705;case 11:goto L108d77a;case 12:goto L108d7fe;case 13:goto L108d895;default:BADJMP(0x108d2eb,edi);}
L108d2f2:;
x0=MV(edx,0);
x0=S_mulpd(x0,MV(ecx,0));
MV(edx,0)=x0;
goto L108d5c5;
L108d301:;
x2=MV(edx,0);
x1=MV(edx,16);
x0=x2;
x0=S_mulpd(x0,MV(ecx,16));
x1=S_subpd(x1,x0);
MV(edx,16)=x1;
x2=S_mulpd(x2,MV(ecx,0));
MV(edx,0)=x2;
x1=S_mulpd(x1,MV(ecx,32));
MV(edx,16)=x1;
x1=S_mulpd(x1,MV(ecx,16));
x2=S_subpd(x2,x1);
MV(edx,0)=x2;
goto L108d5c5;
L108d339:;
x3=MV(edx,0);
x2=MV(edx,16);
x0=x3;
x0=S_mulpd(x0,MV(ecx,16));
x1=MV(edx,32);
x2=S_subpd(x2,x0);
x0=x3;
MV(edx,16)=x2;
x0=S_mulpd(x0,MV(ecx,48));
x1=S_subpd(x1,x0);
x0=x2;
x0=S_mulpd(x0,MV(ecx,64));
x1=S_subpd(x1,x0);
MV(edx,32)=x1;
x3=S_mulpd(x3,MV(ecx,0));
MV(edx,0)=x3;
x2=S_mulpd(x2,MV(ecx,32));
MV(edx,16)=x2;
x1=S_mulpd(x1,MV(ecx,80));
MV(edx,32)=x1;
x0=x1;
x0=S_mulpd(x0,MV(ecx,64));
x2=S_subpd(x2,x0);
MV(edx,16)=x2;
x1=S_mulpd(x1,MV(ecx,48));
x3=S_subpd(x3,x1);
MV(edx,0)=x3;
x2=S_mulpd(x2,MV(ecx,16));
x3=S_subpd(x3,x2);
MV(edx,0)=x3;
goto L108d5c5;
L108d3b6:;
x4=MV(edx,0);
x3=MV(edx,16);
x0=x4;
x0=S_mulpd(x0,MV(ecx,16));
x2=MV(edx,32);
x3=S_subpd(x3,x0);
x0=x4;
x1=MV(edx,48);
MV(edx,16)=x3;
x0=S_mulpd(x0,MV(ecx,48));
x2=S_subpd(x2,x0);
x0=x3;
x0=S_mulpd(x0,MV(ecx,64));
x2=S_subpd(x2,x0);
x0=x4;
MV(edx,32)=x2;
x0=S_mulpd(x0,MV(ecx,96));
x1=S_subpd(x1,x0);
x0=x3;
x0=S_mulpd(x0,MV(ecx,112));
x1=S_subpd(x1,x0);
x0=x2;
x0=S_mulpd(x0,MV(ecx,128));
x1=S_subpd(x1,x0);
MV(edx,48)=x1;
x4=S_mulpd(x4,MV(ecx,0));
MV(edx,0)=x4;
x3=S_mulpd(x3,MV(ecx,32));
MV(edx,16)=x3;
x2=S_mulpd(x2,MV(ecx,80));
MV(edx,32)=x2;
x1=S_mulpd(x1,MV(ecx,144));
MV(edx,48)=x1;
x0=x1;
x0=S_mulpd(x0,MV(ecx,128));
x2=S_subpd(x2,x0);
x0=x1;
MV(edx,32)=x2;
x0=S_mulpd(x0,MV(ecx,112));
x3=S_subpd(x3,x0);
x0=x2;
MV(edx,16)=x3;
x1=S_mulpd(x1,MV(ecx,96));
x4=S_subpd(x4,x1);
MV(edx,0)=x4;
x0=S_mulpd(x0,MV(ecx,64));
x3=S_subpd(x3,x0);
MV(edx,16)=x3;
x2=S_mulpd(x2,MV(ecx,48));
x4=S_subpd(x4,x2);
MV(edx,0)=x4;
x3=S_mulpd(x3,MV(ecx,16));
x4=S_subpd(x4,x3);
MV(edx,0)=x4;
goto L108d5c5;
L108d49d:;
edx=ecx;
ecx=M32(ebp-0x1cu,0);
CP(0x108d4a7)g_esp=esp;f_108c290(ecx,edx);esp+=4;
goto L108d5c2;
L108d4ac:;
edx=ecx;
ecx=M32(ebp-0x1cu,0);
CP(0x108d4b6)g_esp=esp;f_108c900(ecx,edx);esp+=4;
goto L108d5c2;
L108d4bb:;
eax=0;
M32(ebp-0x14u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108d54e;}
L108d4c8:;
esi=eax;

L108d4d0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108d506;}
L108d4d4:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=esi;
eax=eax+ecx;
ecx=M32(ebp-0x1cu,0);
{u32 t=(ebp-0x14u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
L108d4e1:;
x0=MV(eax,0);
eax=eax+0x10u;
x0=S_mulpd(x0,MV(ecx,0));
ecx=ecx+0x10u;
x1=MV(edx,0);
x1=S_subpd(x1,x0);
MV(edx,0)=x1;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L108d4e1;}
L108d4fd:;
eax=M32(ebp-0x14u,0);
edi=M32(ebp-0x24u,0);
ecx=M32(ebp-0x18u,0);
L108d506:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
edx=edx+0x10u;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L108d4d0;}
L108d512:;
ecx=M32(ebp-0x1cu,0);
eax=0;
M32(ebp-0x2cu,0)=eax;
edx=0;

L108d520:;
esi=M32(ebp-0x18u,0);
ecx=(ecx+16);
eax=eax+eax;
x0=MV(esi+eax*8,0);
x0=S_mulpd(x0,MV(ecx-0x10u,0));
eax=M32(ebp-0x2cu,0);
esi=M32(ebx,8);
eax=eax+0x2u;
eax=eax+edx;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x2cu,0)=eax;
MV(ecx-0x10u,0)=x0;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L108d520;}
L108d548:;
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x1cu,0);
L108d54e:;
eax=(edi+1);
eax=eax*edi;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x34u,0)=eax;
eax=(edi-0x1u);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L108d5c5;}
L108d563:;
esi=M32(ebp-0x34u,0);
edi=eax;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;

L108d570:;
ecx=(eax-0x1u);
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x34u,0)=ecx;
edx=ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108d5b0;}
L108d57e:;
ecx=esi;
eax=(edi-0x10u);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp-0x18u,0);
esi=esi-M32(ebp-0x2cu,0);

L108d590:;
x0=MV(ecx-0x10u,0);
ecx=ecx-0x10u;
x0=S_mulpd(x0,MV(edi,0));
x1=MV(eax,0);
x1=S_subpd(x1,x0);
MV(eax,0)=x1;
eax=eax-0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L108d590;}
L108d5ad:;
ecx=M32(ebp-0x34u,0);
L108d5b0:;
eax=ecx;
edi=edi-0x10u;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L108d570;}
L108d5bc:;
esi=M32(ebx,8);
edi=M32(ebp-0x24u,0);
L108d5c2:;
ecx=M32(ebp-0x18u,0);
L108d5c5:;
edx=M32(ebp-0x20u,0);
eax=(edi+1);
eax=eax*edi;
edx=edx+0xcu;
M32(ebp-0x20u,0)=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
M32(ebp-0x18u,0)=ecx;
{u32 a=edx,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108d2d0;}
L108d5e7:;
edi=M32(ebp-0x28u,0);
L108d5ea:;
ecx=M32(edi,8);
eax=M32(edi,4);
eax=(eax+ecx*4);
ecx=M32(ebx,16);
M32(ebp-0x18u,0)=eax;
eax=M32(ecx,4);
eax=eax+M32(ecx,8);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ecx,0);
M32(ebp-0x14u,0)=eax;
eax=M32(edi,28);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108d9ca;}
L108d615:;
ecx=(eax+eax*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x34u,0)=ecx;

L108d620:;
edx=M32(edi,24);
edi=M32(edx+ecx-0xcu,0);
edx=edx+ecx;
ecx=edi;
M32(ebp-0x1cu,0)=edi;
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=M32(edx-0x8u,0);
edx=M8(edx-0x4u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(ebp-0x20u,0)=edx;
esi=M32(ebp-0x18u,0);
esi=(esi+ecx*4);
ecx=edx;
ecx=ecx*edi;
M32(ebp-0x18u,0)=esi;
esi=M32(ebx,8);
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 t=(ebp-0x14u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L108d94a;}
L108d661:;
switch(edx){case 0:goto L108d9af;case 1:goto L108d668;case 2:goto L108d6aa;case 3:goto L108d705;case 4:goto L108d77a;case 5:goto L108d7fe;case 6:goto L108d895;default:BADJMP(0x108d661,edx);}
L108d668:;
ecx=M32(ebp-0x14u,0);
edx=0;
M32(ebp-0x2cu,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108d9af;}
L108d678:;
x1=MV(eax,0);

L108d680:;
ecx=M32(ebp-0x18u,0);
ecx=M32(ecx+edx*4,0);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+ecx;
x0=MV(esi+ecx*8,0);
ecx=M32(ebp-0x2cu,0);
x0=S_mulpd(x0,MV(ecx,0));
ecx=ecx+0x10u;
M32(ebp-0x2cu,0)=ecx;
x1=S_subpd(x1,x0);
MV(eax,0)=x1;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108d680;}
L108d6a5:;
goto L108d9af;
L108d6aa:;
edx=M32(ebp-0x14u,0);
M32(ebp-0x20u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108d9af;}
L108d6bc:;

L108d6c0:;
edi=M32(ebp-0x20u,0);
ecx=M32(ebp-0x18u,0);
x1=MV(eax,0);
ecx=M32(ecx+edi*4,0);
ecx=ecx+ecx;
x0=MV(esi+ecx*8,0);
x0=S_mulpd(x0,MV(edx,0));
x1=S_subpd(x1,x0);
MV(eax,0)=x1;
x0=MV(edx,16);
edx=edx+0x20u;
x0=S_mulpd(x0,MV(esi+ecx*8,0));
ecx=edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
x1=MV(eax,16);
x1=S_subpd(x1,x0);
MV(eax,16)=x1;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108d6c0;}
L108d700:;
goto L108d9af;
L108d705:;
M32(ebp-0x20u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108d9af;}
L108d714:;
edx=M32(ebp-0x14u,0);
edx=edx+0x10u;

L108d720:;
edi=M32(ebp-0x20u,0);
ecx=M32(ebp-0x18u,0);
x0=MV(edx-0x10u,0);
x1=MV(eax,0);
ecx=M32(ecx+edi*4,0);
ecx=ecx+ecx;
x0=S_mulpd(x0,MV(esi+ecx*8,0));
x1=S_subpd(x1,x0);
MV(eax,0)=x1;
x0=MV(esi+ecx*8,0);
x0=S_mulpd(x0,MV(edx,0));
x1=MV(eax,16);
x1=S_subpd(x1,x0);
MV(eax,16)=x1;
x0=MV(edx,16);
edx=edx+0x30u;
x0=S_mulpd(x0,MV(esi+ecx*8,0));
ecx=edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
x1=MV(eax,32);
x1=S_subpd(x1,x0);
MV(eax,32)=x1;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108d720;}
L108d775:;
goto L108d9af;
L108d77a:;
M32(ebp-0x20u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108d9af;}
L108d789:;
edx=M32(ebp-0x14u,0);
edx=edx+0x10u;

L108d790:;
edi=M32(ebp-0x20u,0);
ecx=M32(ebp-0x18u,0);
x0=MV(edx-0x10u,0);
x1=MV(eax,0);
ecx=M32(ecx+edi*4,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
x0=S_mulpd(x0,MV(ecx,0));
x1=S_subpd(x1,x0);
MV(eax,0)=x1;
x0=MV(ecx,0);
x0=S_mulpd(x0,MV(edx,0));
x1=MV(eax,16);
x1=S_subpd(x1,x0);
MV(eax,16)=x1;
x0=MV(edx,16);
x0=S_mulpd(x0,MV(ecx,0));
x1=MV(eax,32);
x1=S_subpd(x1,x0);
MV(eax,32)=x1;
x0=MV(edx,32);
edx=edx+0x40u;
x0=S_mulpd(x0,MV(ecx,0));
ecx=edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
x1=MV(eax,48);
x1=S_subpd(x1,x0);
MV(eax,48)=x1;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108d790;}
L108d7f9:;
goto L108d9af;
L108d7fe:;
M32(ebp-0x20u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108d9af;}
L108d80d:;
edx=M32(ebp-0x14u,0);
edx=edx+0x30u;
L108d813:;
edi=M32(ebp-0x20u,0);
ecx=M32(ebp-0x18u,0);
x0=MV(edx-0x30u,0);
x1=MV(eax,0);
ecx=M32(ecx+edi*4,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
x0=S_mulpd(x0,MV(ecx,0));
x1=S_subpd(x1,x0);
MV(eax,0)=x1;
x0=MV(edx-0x20u,0);
x0=S_mulpd(x0,MV(ecx,0));
x1=MV(eax,16);
x1=S_subpd(x1,x0);
MV(eax,16)=x1;
x0=MV(edx-0x10u,0);
x0=S_mulpd(x0,MV(ecx,0));
x1=MV(eax,32);
x1=S_subpd(x1,x0);
MV(eax,32)=x1;
x0=MV(ecx,0);
x0=S_mulpd(x0,MV(edx,0));
x1=MV(eax,48);
x1=S_subpd(x1,x0);
MV(eax,48)=x1;
x0=MV(edx,16);
edx=edx+0x50u;
x0=S_mulpd(x0,MV(ecx,0));
ecx=edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
x1=MV(eax,64);
x1=S_subpd(x1,x0);
MV(eax,64)=x1;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108d813;}
L108d890:;
goto L108d9af;
L108d895:;
M32(ebp-0x20u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108d9af;}
L108d8a4:;
edx=M32(ebp-0x14u,0);
edx=edx+0x20u;

L108d8b0:;
edi=M32(ebp-0x20u,0);
ecx=M32(ebp-0x18u,0);
x0=MV(edx-0x20u,0);
x1=MV(eax,0);
ecx=M32(ecx+edi*4,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
x0=S_mulpd(x0,MV(ecx,0));
x1=S_subpd(x1,x0);
MV(eax,0)=x1;
x0=MV(edx-0x10u,0);
x0=S_mulpd(x0,MV(ecx,0));
x1=MV(eax,16);
x1=S_subpd(x1,x0);
MV(eax,16)=x1;
x0=MV(ecx,0);
x0=S_mulpd(x0,MV(edx,0));
x1=MV(eax,32);
x1=S_subpd(x1,x0);
MV(eax,32)=x1;
x0=MV(edx,16);
x0=S_mulpd(x0,MV(ecx,0));
x1=MV(eax,48);
x1=S_subpd(x1,x0);
MV(eax,48)=x1;
x0=MV(edx,32);
x0=S_mulpd(x0,MV(ecx,0));
x1=MV(eax,64);
x1=S_subpd(x1,x0);
MV(eax,64)=x1;
x0=MV(edx,48);
edx=edx+0x60u;
x0=S_mulpd(x0,MV(ecx,0));
ecx=edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
x1=MV(eax,80);
x1=S_subpd(x1,x0);
MV(eax,80)=x1;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108d8b0;}
L108d945:;
goto L108d9af;
L108d94a:;
edx=0;
M32(ebp-0x2cu,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108d9af;}
L108d953:;
ecx=M32(ebp-0x20u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x38u,0)=ecx;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x24u,0)=ecx;
L108d962:;
ecx=M32(ebp-0x18u,0);
ecx=M32(ecx+edx*4,0);
ecx=ecx+ecx;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x2=MV(esi+ecx*8,0);
if((fa<=fb)){goto L108d9a7;}
L108d974:;
esi=M32(ebp-0x38u,0);
ecx=eax;
edx=M32(ebp-0x24u,0);
{u32 t=(ebp-0x24u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(ebp-0x20u,0);
esi=M32(ebx,8);
L108d985:;
x1=MV(ecx,0);
x0=x2;
x0=S_mulpd(x0,MV(edx,0));
edx=edx+0x10u;
x1=S_subpd(x1,x0);
MV(ecx,0)=x1;
ecx=ecx+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L108d985;}
L108d9a1:;
edi=M32(ebp-0x1cu,0);
edx=M32(ebp-0x2cu,0);
L108d9a7:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x2cu,0)=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108d962;}
L108d9af:;
eax=M32(ebp-0x30u,0);
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=M32(ebp-0x28u,0);
ecx=ecx-0xcu;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x34u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L108d620;}
L108d9ca:;
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x108d9e2)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L108d9fa:;
esp-=4;M32(esp,0)=0x42c4508u;
CP(0x108da04)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42c4508u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108cf2f;}
L108da14:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x380fd5cu;
esp-=4;M32(esp,0)=0x3774b38u;
M32(ebp-0x4u,0)=0x0u;
CP(0x108da2c)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42c4510u,0)=eax;
M32(0x42c4514u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42c4508u;
CP(0x108da4b)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L108cf2f;
}
u32 f_108dab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L108dab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x28u;
eax=edx;
M32(esp,16)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,40)=eax;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,44)=edi;
if((fa<=fb)){goto L108dbbc;}
L108dad9:;
ecx=0;
M32(esp,28)=ecx;

L108dae0:;
eax=M32(eax,0);
eax=eax+ecx;
ecx=M32(eax,4);
edx=M32(eax,20);
esi=M32(eax,8);
eax=M32(eax,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edi,0);
edi=M32(ecx,0);
M32(esp,36)=esi;
M32(esp,16)=ecx;
M32(esp,12)=edx;
M32(esp,32)=eax;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108db8f;}
L108db0f:;
{u32 a=edi,b=M32(ecx,48);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=(ecx+44);
if((fa<=fb)){goto L108db29;}
L108db17:;
{u32 a=edi,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108db29;}
L108db1c:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x108db24)g_esp=esp;eax=f_106b200(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esi,8),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108db2c;}
L108db29:;
M32(esi,4)=edi;
L108db2c:;
eax=M32(esp,12);
edi=M32(esp,32);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
M32(esp,32)=eax;
CP(0x108db44)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,28);
esp=esp+0xcu;
ecx=M32(esi,0);
x0=(V){0,0,0,0};
ecx=ecx+M32(esp,20);
edx=M32(eax,0);
{u32 b=M32(esp,12),a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L108db70;}
L108db5c:;
eax=0;

L108db60:;
MV(eax+ecx,0)=x0;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L108db60;}
L108db6c:;
eax=M32(esp,16);
L108db70:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
ecx=eax;
CP(0x108db7e)g_esp=esp;eax=f_108cee0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x108db8a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L108db97;
L108db8f:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x108db97)g_esp=esp;eax=f_108cee0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
L108db97:;
edx=M32(esp,24);
eax=M32(esp,40);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M32(esp,28);
edi=M32(esp,44);
ecx=ecx+0x1cu;
M32(esp,24)=edx;
M32(esp,28)=ecx;
{u32 a=edx,b=M32(eax,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108dae0;}
L108dbbc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_108dbd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L108dbd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x98u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,32);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebp,20);
M32(esp,24)=edi;
M32(edi,0)=eax;
eax=M32(ebp,12);
M32(edi,4)=eax;
eax=M32(ebp,16);
M32(edi,8)=eax;
eax=M32(ebp,24);
M32(edi,12)=ecx;
M32(edi,16)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,0);
SG(ebx);CP(0x108dc0e)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
edx=0;
M32(esp,20)=edx;
{u32 a=M32(esi,4),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108dc6c;}
L108dc19:;

L108dc20:;
eax=M32(edi,12);
esi=M32(eax,0);
eax=M32(esi,8);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108dc54;}
L108dc2d:;
edx=(eax+1);
ecx=0x2u;
eax=eax+eax;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108dc48;}
L108dc42:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108dc42;}
L108dc48:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x108dc50)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
edx=M32(esp,20);
L108dc54:;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(eax+ecx*4,0)=edx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(ebp,32);
M32(esp,20)=edx;
{u32 a=edx,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108dc20;}
L108dc6c:;
eax=M32(edi,12);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
edx=M32(eax,4);
ecx=M32(eax,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=edx;
edx=edx+ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x108dc87)g_esp=esp;eax=f_108e0f0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,8);
esp=esp+0x8u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,0);
SG(ebx);CP(0x108dc97)g_esp=esp;eax=f_106a030(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(edi,16);
esi=M32(esi,4);
esp-=4;M32(esp,0)=esi;
ecx=M32(edi,0);
SG(ebx);CP(0x108dca5)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
ecx=M32(edi,4);
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x108dcae)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
ecx=M32(edi,8);
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x108dcb7)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
edi=M32(esp,24);
esi=esi|0xffffffffu;
edx=edx|esi;
M32(esp,16)=esi;
M32(esp,28)=edx;
eax=M32(edi,12);
eax=M32(eax,0);
ecx=M32(eax,0);
eax=M32(eax,4);
M32(esp,36)=ecx;
eax=(ecx+eax*4);
M32(esp,44)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L108de3f;}
L108dce5:;
eax=M32(ebp,32);
ecx=M32(ecx,0);
M32(esp,20)=ecx;
edi=M32(esp,20);
eax=M32(eax,0);
ecx=M32(eax+ecx*8,0);
eax=M32(eax+edi*8,4);
edi=M32(esp,24);
M32(esp,40)=ecx;
M32(esp,32)=eax;
M32(esp,48)=ecx;
M32(esp,52)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108dd1b;}
L108dd13:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L108ddce;}
L108dd1b:;
ecx=M32(edi,8);
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
ecx=M32(ecx,0);
SG(ebx);CP(0x108dd2a)g_esp=esp;eax=f_106a100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,16);
M32(esp,28)=ecx;
eax=M32(ecx,8);
esi=M32(ecx,0);
eax=M32(eax,4);
M32(esp,16)=eax;
eax=M32(esi,8);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108dd6e;}
L108dd45:;
edx=(eax+1);
ecx=0x2u;
eax=eax+eax;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108dd66;}
L108dd5a:;

L108dd60:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108dd60;}
L108dd66:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x108dd6e)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L108dd6e:;
ecx=M32(esi,4);
eax=M32(esi,0);
edx=M32(esp,16);
M32(eax+ecx*4,0)=edx;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(esp,28);
esi=M32(esi,4);
eax=M32(esi,8);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108ddaf;}
L108dd8c:;
edx=(eax+1);
ecx=0x2u;
eax=eax+eax;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108dda7;}
L108dda1:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108dda1;}
L108dda7:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x108ddaf)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L108ddaf:;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(eax+ecx*4,0)=0x0u;
eax=M32(esp,40);
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esp,16)=eax;
eax=M32(esp,32);
M32(esp,28)=eax;
L108ddce:;
eax=M32(edi,16);
M32(esp,32)=eax;
esi=M32(eax,8);
eax=M32(esi,8);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108de03;}
L108dde0:;
edx=(eax+1);
ecx=0x2u;
eax=eax+eax;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108ddfb;}
L108ddf5:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108ddf5;}
L108ddfb:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);CP(0x108de03)g_esp=esp;eax=f_908880(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L108de03:;
ecx=M32(esi,4);
eax=M32(esi,0);
edx=M32(esp,20);
M32(eax+ecx*4,0)=edx;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esp,32);
edx=M32(esp,28);
esi=M32(esp,16);
eax=M32(eax,4);
ecx=M32(eax,4);
eax=M32(eax,0);
{u32 t=(eax+ecx*4-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=M32(esp,36);
ecx=ecx+0x4u;
M32(esp,36)=ecx;
{u32 a=ecx,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108dce5;}
L108de3f:;
ecx=M32(edi,0);
esi=M32(ebp,28);
esp-=4;M32(esp,0)=esi;
ecx=M32(ecx,0);
CP(0x108de4c)g_esp=esp;eax=f_108dfb0(ecx,0);esp+=8;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108deb4;}
L108de50:;
eax=M32(edi,0);
esi=M32(eax,0);
edi=M32(esi,8);
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108de7e;}
L108de5c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
ecx=(edi+edi);
eax=0x2u;
edx=(edi+1);
if(!((i32)fr==0)){eax=ecx;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108de76;}
L108de70:;
eax=eax+eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108de70;}
L108de76:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x108de7e)g_esp=esp;eax=f_108dfb0(ecx,0);esp+=8;
L108de7e:;
eax=M32(esi,4);
x0=MV(0x29a4da0u,0);
edi=M32(esp,24);
ecx=(eax+eax*8);
eax=M32(esi,0);
MV(eax+ecx*4,0)=x0;
x0=MV(0x29a4db0u,0);
ecx=(eax+ecx*4);
MV(ecx,16)=x0;
eax=M32(0x29a4dc0u,0);
M32(ecx,32)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebp+28);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L108de50;}
L108deb4:;
eax=M32(edi,8);
ecx=M32(edi,4);
eax=M32(eax,0);
ecx=M32(ecx,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x108dec6)g_esp=esp;eax=f_108e050(ecx,0);esp+=8;ecx=RG(ecx);
eax=M32(edi,8);
M32(esp,16)=0x0u;
eax=M32(eax,0);
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108dfa0;}
L108dedd:;

L108dee0:;
eax=M32(0x29a4dc0u,0);
x0=MV(0x29a4da0u,0);
M32(esp,112)=eax;
x1=MV(0x29a4db0u,0);
M32(esp,148)=eax;
eax=M32(edi,4);
MV(esp,48)=x0;
MV(esp,64)=x1;
MV(esp,116)=x0;
esi=M32(eax,0);
MV(esp,132)=x1;
eax=M32(esi,8);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108df4f;}
L108df22:;
edx=(eax+1);
ecx=0x2u;
eax=eax+eax;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108df3d;}
L108df37:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108df37;}
L108df3d:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x108df45)g_esp=esp;eax=f_108e050(ecx,0);esp+=8;ecx=RG(ecx);
x0=MV(esp,48);
x1=MV(esp,64);
L108df4f:;
eax=M32(esi,4);
ecx=(eax+eax*8);
eax=M32(esi,0);
MV(eax+ecx*8,0)=x0;
x0=MV(esp,112);
MV(eax+ecx*8,16)=x1;
MV(eax+ecx*8,32)=x0;
x0=MV(esp,128);
MV(eax+ecx*8,48)=x0;
x0=v_q(M64(esp,144));
M64(eax+ecx*8,64)=v_lo64(x0);
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edi,8);
ecx=M32(esp,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,16)=ecx;
eax=M32(eax,0);
{u32 a=ecx,b=M32(eax,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108dee0;}
L108dfa0:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(ecx);return eax;
}
u32 f_108dfb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L108dfb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108e02f;}
L108dfd6:;
ecx=(ebx+ebx*8);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L108dfeb;}
L108dfe7:;
edi=0;
goto L108dff5;
L108dfeb:;
edx=M32(esi,16);
SG(ebx);CP(0x108dff3)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
L108dff5:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108e02f;}
L108e000:;
ecx=M32(esi,4);
edx=M32(esi,0);
eax=(ecx+ecx*8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x108e013)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108e02a;}
L108e01c:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,0);
SG(ebx);CP(0x108e02a)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L108e02a:;
M32(esi,0)=edi;
M32(esi,8)=ebx;
L108e02f:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_108e050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L108e050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108e0cf;}
L108e076:;
ecx=(ebx+ebx*8);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L108e08b;}
L108e087:;
edi=0;
goto L108e095;
L108e08b:;
edx=M32(esi,16);
SG(ebx);CP(0x108e093)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
L108e095:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108e0cf;}
L108e0a0:;
ecx=M32(esi,4);
edx=M32(esi,0);
eax=(ecx+ecx*8);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x108e0b3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108e0ca;}
L108e0bc:;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,0);
SG(ebx);CP(0x108e0ca)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L108e0ca:;
M32(esi,0)=edi;
M32(esi,8)=ebx;
L108e0cf:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);return eax;
}
u32 f_108e0f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L108e0f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x8u,0)=ebx;
eax=ebx;
M32(ebp-0x20u,0)=edi;
eax=eax-edi;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L108e180;}
L108e111:;
esi=M32(ebp,8);
L108e114:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L108e21a;}
L108e11c:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=ebx;
CP(0x108e12a)g_esp=esp;eax=f_108e330(ecx,edx);esp+=4;
edx=M32(ebp-0x30u,0);
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp=esp+0x8u;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=ebx;
ecx=ecx-M32(ebp-0x2cu,0);
esi=esi+eax;
eax=edx;
ecx=ecx&0xfffffffcu;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=eax-edi;
eax=eax&0xfffffffcu;
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L108e15f;}
L108e150:;
ecx=edi;
CP(0x108e157)g_esp=esp;eax=f_108e0f0(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebp-0x2cu,0);
M32(ebp-0x20u,0)=edi;
goto L108e16f;
L108e15f:;
ecx=M32(ebp-0x2cu,0);
edx=ebx;
CP(0x108e169)g_esp=esp;eax=f_108e0f0(ecx,edx);esp+=4;edx=RG(edx);
ebx=M32(ebp-0x30u,0);
M32(ebp-0x8u,0)=ebx;
L108e16f:;
eax=ebx;
esp=esp+0x8u;
eax=eax-edi;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L108e114;}
L108e180:;
esi=M32(ebp,12);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L108e31c;}
L108e18b:;
eax=(edi+4);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L108e31c;}
L108e199:;
ecx=eax;
ecx=ecx-edi;
M32(ebp-0x18u,0)=ecx;
L108e1a0:;
edx=M32(eax,0);
ecx=M32(esi,0);
M32(ebp-0x28u,0)=eax;
eax=M32(edi,0);
M32(ebp-0x1cu,0)=edx;
ebx=(ecx+eax*8);
eax=(edx*8);
M32(ebp-0x14u,0)=eax;
eax=M32(eax+ecx,4);
edx=(u32)((i32)eax>>31);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x14u,0);
{u32 t=(ebp-0x10u);u32 b=0x0u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
M32(ebp-0xcu,0)=edx;
eax=M32(eax+ecx,0);
edx=(u32)((i32)eax>>31);
{u32 t=(ebp-0xcu),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(ebx,4);
edx=(u32)((i32)eax>>31);
M32(ebp-0x24u,0)=eax;
ecx=edx;
eax=M32(ebx,0);
edx=(u32)((i32)eax>>31);
edx=M32(ebp-0x24u,0);
{u32 b=0x0u,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 a=M32(ebp-0xcu,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L108e29b;}
L108e1ef:;
if((ca<cb)){goto L108e1fa;}
L108e1f1:;
{u32 a=M32(ebp-0x10u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108e29b;}
L108e1fa:;
ebx=M32(ebp-0x18u,0);
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ebx;
eax=eax-ebx;
eax=eax+0x4u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x108e20d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0xcu;
M32(edi,0)=eax;
goto L108e304;
L108e21a:;
ebx=ebx-edi;
eax=ebx;
M32(ebp-0x8u,0)=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=eax;
M32(ebp-0x18u,0)=eax;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L108e257;}
L108e22f:;
ebx=eax;
L108e231:;
eax=M32(edi+esi*4-0x4u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ebp-0x20u,0)=eax;
edx=esi;
eax=(ebp-0x20u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x108e24a)g_esp=esp;eax=f_108e6a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L108e231;}
L108e251:;
ebx=M32(ebp-0x8u,0);
eax=M32(ebp-0x18u,0);
L108e257:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L108e31c;}
L108e260:;
eax=M32(edi+ebx-0x4u,0);
edx=0;
M32(ebp-0x20u,0)=eax;
ecx=edi;
eax=M32(edi,0);
M32(edi+ebx-0x4u,0)=eax;
eax=(ebp-0x20u);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(ebx-0x4u);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x108e284)g_esp=esp;eax=f_108e6a0(ecx,edx);esp+=4;edx=RG(edx);
ebx=ebx-0x4u;
esp=esp+0xcu;
eax=ebx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L108e260;}
L108e294:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L108e29b:;
eax=M32(ebp-0x4u,0);
edi=M32(ebp-0x28u,0);
L108e2a1:;
ecx=M32(esi,0);
eax=eax-0x4u;
M32(ebp-0x2cu,0)=eax;
eax=M32(eax,0);
M32(ebp-0x24u,0)=eax;
ebx=(ecx+eax*8);
eax=M32(ebp-0x14u,0);
eax=M32(eax+ecx,4);
edx=(u32)((i32)eax>>31);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x14u,0);
{u32 t=(ebp-0xcu);u32 b=0x0u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
M32(ebp-0x10u,0)=edx;
eax=M32(eax+ecx,0);
edx=(u32)((i32)eax>>31);
{u32 t=(ebp-0x10u),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(ebx,4);
edx=(u32)((i32)eax>>31);
M32(ebp-0x28u,0)=eax;
ecx=edx;
eax=M32(ebx,0);
edx=(u32)((i32)eax>>31);
edx=M32(ebp-0x28u,0);
{u32 b=0x0u,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 a=M32(ebp-0x10u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L108e2f9;}
L108e2e6:;
if((ca<cb)){goto L108e2ed;}
L108e2e8:;
{u32 a=M32(ebp-0xcu,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108e2f9;}
L108e2ed:;
eax=M32(ebp-0x24u,0);
M32(edi,0)=eax;
eax=M32(ebp-0x2cu,0);
edi=eax;
goto L108e2a1;
L108e2f9:;
eax=M32(ebp-0x1cu,0);
ebx=M32(ebp-0x18u,0);
M32(edi,0)=eax;
edi=M32(ebp-0x20u,0);
L108e304:;
eax=M32(ebp-0x4u,0);
ebx=ebx+0x4u;
eax=eax+0x4u;
M32(ebp-0x18u,0)=ebx;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108e1a0;}
L108e31c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_108e330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L108e330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp,8);
eax=ecx;
eax=eax-edx;
M32(ebp-0xcu,0)=edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+0xfffffffcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=(edx+eax*4);
M32(ebp-0x1cu,0)=ecx;
eax=ecx;
M32(ebp-0x20u,0)=edi;
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L108e3c7;}
L108e365:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=(eax*8);
ebx=(eax*4);
M32(ebp-0x14u,0)=ecx;
eax=M32(ebp-0xcu,0);
edx=edx+ebx;
eax=eax+ecx;
M32(ebp-0x18u,0)=ebx;
ecx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=edx;
CP(0x108e390)g_esp=esp;eax=f_108e7f0(ecx,edx);esp+=4;
eax=(ebx+edi);
ecx=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=ecx-ebx;
edx=edi;
CP(0x108e3a0)g_esp=esp;eax=f_108e7f0(ecx,edx);esp+=4;
eax=M32(ebp-0x1cu,0);
ebx=eax;
ebx=ebx-M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=eax-M32(ebp-0x14u,0);
edx=ebx;
ecx=eax;
CP(0x108e3b6)g_esp=esp;eax=f_108e7f0(ecx,edx);esp+=4;
ecx=M32(ebp-0x10u,0);
edx=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x108e3c2)g_esp=esp;eax=f_108e7f0(ecx,edx);esp+=4;
esp=esp+0x20u;
goto L108e3d5;
L108e3c7:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0xcu,0);
edx=edi;
CP(0x108e3d2)g_esp=esp;eax=f_108e7f0(ecx,edx);esp+=4;
esp=esp+0x8u;
L108e3d5:;
ecx=M32(ebp-0xcu,0);
ebx=(edi+4);
M32(ebp-0x4u,0)=ebx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108e461;}
L108e3e2:;
eax=M32(esi,0);
esi=eax;
ebx=M32(edi,0);
M32(ebp-0x20u,0)=eax;

L108e3f0:;
eax=(edi-0x4u);
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x18u,0)=eax;
eax=M32(eax,0);
M32(ebp-0x20u,0)=eax;
eax=M32(esi+ebx*8,0);
edx=(u32)((i32)eax>>31);
M32(ebp-0x8u,0)=eax;
eax=M32(esi+ebx*8,4);
ebx=M32(ebp-0x20u,0);
edx=(u32)((i32)eax>>31);
{u32 t=(ebp-0x10u);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ebp-0x8u),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(esi+ebx*8,4);
edx=(u32)((i32)eax>>31);
M32(ebp-0x1cu,0)=eax;
eax=M32(esi+ebx*8,0);
M32(ebp-0x14u,0)=edx;
edx=(u32)((i32)eax>>31);
edx=M32(ebp-0x1cu,0);
{u32 b=0x0u,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 t=(ebp-0x14u),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(ebp-0x8u,0);
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108e458;}
L108e437:;
eax=M32(ebp-0x10u,0);
if((fa>fb)){goto L108e440;}
L108e43c:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108e458;}
L108e440:;
ebx=M32(ebp-0x8u,0);
{u32 a=ebx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108e458;}
L108e448:;
if((fa>fb)){goto L108e44e;}
L108e44a:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108e458;}
L108e44e:;
edi=M32(ebp-0x18u,0);
ebx=M32(ebp-0x20u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108e3f0;}
L108e458:;
esi=M32(ebp,12);
ebx=M32(ebp-0x4u,0);
M32(ebp-0x20u,0)=edi;
L108e461:;
eax=M32(ebp,8);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108e4ce;}
L108e468:;
ecx=M32(esi,0);
eax=M32(edi,0);
M32(ebp-0x1cu,0)=ecx;
ecx=(ecx+eax*8);
eax=M32(ecx,4);
edx=(u32)((i32)eax>>31);
esi=eax;
edi=edx;
eax=M32(ecx,0);
{u32 b=0x0u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=(u32)((i32)eax>>31);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edi;u32 r=(u32)(a+b+c);edi=r;}
L108e482:;
eax=M32(ebx,0);
ecx=M32(ebp-0x1cu,0);
ecx=(ecx+eax*8);
eax=M32(ecx,4);
edx=(u32)((i32)eax>>31);
M32(ebp-0x18u,0)=eax;
eax=M32(ecx,0);
ecx=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=edx;
{u32 b=0x0u,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
edx=(u32)((i32)eax>>31);
edx=M32(ebp-0x14u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108e4c2;}
L108e4a6:;
if((fa>fb)){goto L108e4ac;}
L108e4a8:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108e4c2;}
L108e4ac:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108e4c2;}
L108e4b0:;
if((fa>fb)){goto L108e4b6;}
L108e4b2:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108e4c2;}
L108e4b6:;
eax=M32(ebp,8);
ebx=ebx+0x4u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108e482;}
L108e4c0:;
goto L108e4c5;
L108e4c2:;
eax=M32(ebp,8);
L108e4c5:;
esi=M32(ebp,12);
edi=M32(ebp-0x20u,0);
M32(ebp-0x4u,0)=ebx;
L108e4ce:;
edx=ebx;
ebx=edi;
L108e4d2:;
M32(ebp-0x8u,0)=ebx;
L108e4d5:;
M32(ebp-0x10u,0)=edx;
L108e4d8:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108e55f;}
L108e4e0:;
eax=M32(edx,0);
ebx=M32(esi,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(edi,0);
ecx=(ebx+eax*8);
eax=M32(ecx,0);
edx=(u32)((i32)eax>>31);
M32(ebp-0x18u,0)=eax;
eax=M32(ecx,4);
ecx=0;
edx=(u32)((i32)eax>>31);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(ebp-0x1cu,0);
{u32 t=(ebp-0x18u),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(ebx+eax*8,0);
edx=(u32)((i32)eax>>31);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x1cu,0);
eax=M32(ebx+eax*8,4);
ebx=0;
edx=(u32)((i32)eax>>31);
{u32 b=eax,a=ebx;u32 r=a+b;ebx=r;ca=a;cb=b;}
eax=M32(ebp-0x18u,0);
{u32 t=(ebp-0x14u),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=M32(ebp-0x14u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108e54e;}
L108e520:;
if((fa>fb)){goto L108e526;}
L108e522:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108e54e;}
L108e526:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108e55c;}
L108e52a:;
if((fa>fb)){goto L108e530;}
L108e52c:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108e55c;}
L108e530:;
ecx=M32(ebp-0x4u,0);
edx=M32(ebp-0x10u,0);
ebx=(ecx+4);
M32(ebp-0x4u,0)=ebx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L108e551;}
L108e540:;
eax=M32(ecx,0);
esi=M32(ebp-0x1cu,0);
M32(ecx,0)=esi;
esi=M32(ebp,12);
M32(edx,0)=eax;
goto L108e551;
L108e54e:;
edx=M32(ebp-0x10u,0);
L108e551:;
edx=edx+0x4u;
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108e4e0;}
L108e55c:;
ebx=M32(ebp-0x8u,0);
L108e55f:;
eax=M32(ebp-0xcu,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108e602;}
L108e56a:;
ecx=(ebx-0x4u);
M32(ebp-0x18u,0)=ecx;
L108e570:;
ebx=M32(esi,0);
eax=M32(edi,0);
ecx=M32(ecx,0);
M32(ebp-0x20u,0)=ecx;
ecx=(ebx+eax*8);
eax=M32(ecx,4);
edx=(u32)((i32)eax>>31);
M32(ebp-0x14u,0)=eax;
eax=M32(ecx,0);
{u32 t=(ebp-0x14u);u32 b=0x0u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
M32(ebp-0x1cu,0)=edx;
edx=(u32)((i32)eax>>31);
{u32 t=(ebp-0x1cu),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
edx=M32(ebp-0x20u,0);
eax=M32(ebx+edx*8,4);
edx=(u32)((i32)eax>>31);
ecx=eax;
M32(ebp-0x24u,0)=edx;
eax=M32(ebp-0x20u,0);
{u32 b=0x0u,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(ebx+eax*8,0);
ebx=M32(ebp-0x1cu,0);
edx=(u32)((i32)eax>>31);
edx=M32(ebp-0x24u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108e5db;}
L108e5b3:;
eax=M32(ebp-0x14u,0);
if((fa>fb)){goto L108e5bc;}
L108e5b8:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108e5db;}
L108e5bc:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108e5fa;}
L108e5c0:;
if((fa>fb)){goto L108e5c6;}
L108e5c2:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108e5fa;}
L108e5c6:;
ecx=M32(ebp-0x18u,0);
edi=edi-0x4u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L108e5de;}
L108e5d0:;
eax=M32(edi,0);
edx=M32(ebp-0x20u,0);
M32(edi,0)=edx;
M32(ecx,0)=eax;
goto L108e5de;
L108e5db:;
ecx=M32(ebp-0x18u,0);
L108e5de:;
ebx=M32(ebp-0x8u,0);
ecx=ecx-0x4u;
eax=M32(ebp-0xcu,0);
ebx=ebx-0x4u;
M32(ebp-0x8u,0)=ebx;
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108e570;}
L108e5f8:;
goto L108e600;
L108e5fa:;
eax=M32(ebp-0xcu,0);
ebx=M32(ebp-0x8u,0);
L108e600:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
L108e602:;
edx=M32(ebp-0x10u,0);
if((fa!=fb)){goto L108e63a;}
L108e607:;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L108e683;}
L108e60c:;
ebx=M32(ebp-0x4u,0);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L108e61b;}
L108e613:;
ecx=M32(edi,0);
eax=M32(ebx,0);
M32(edi,0)=eax;
M32(ebx,0)=ecx;
L108e61b:;
eax=M32(edx,0);
ebx=ebx+0x4u;
ecx=M32(edi,0);
M32(edi,0)=eax;
edi=edi+0x4u;
eax=M32(ebp,8);
M32(ebp-0x4u,0)=ebx;
ebx=M32(ebp-0x8u,0);
M32(edx,0)=ecx;
edx=edx+0x4u;
goto L108e4d5;
L108e63a:;
ebx=ebx+0xfffffffcu;
M32(ebp-0x8u,0)=ebx;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108e670;}
L108e645:;
edi=edi-0x4u;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L108e654;}
L108e64c:;
ecx=M32(ebx,0);
eax=M32(edi,0);
M32(ebx,0)=eax;
M32(edi,0)=ecx;
L108e654:;
ebx=M32(ebp-0x4u,0);
ecx=M32(edi,0);
ebx=ebx-0x4u;
M32(ebp-0x4u,0)=ebx;
eax=M32(ebx,0);
M32(edi,0)=eax;
eax=M32(ebp,8);
M32(ebx,0)=ecx;
ebx=M32(ebp-0x8u,0);
goto L108e4d8;
L108e670:;
ecx=M32(edx,0);
eax=M32(ebx,0);
M32(edx,0)=eax;
edx=edx+0x4u;
eax=M32(ebp,8);
M32(ebx,0)=ecx;
goto L108e4d2;
L108e683:;
ecx=M32(ebp-0x28u,0);
eax=M32(ebp-0x4u,0);
M32(ecx,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,4)=eax;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_108e6a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L108e6a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ecx;
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x20u,0)=eax;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4u,0)=ebx;
M32(ebp-0x1cu,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=esi;
M32(ebp-0x10u,0)=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L108e740;}
L108e6c8:;

L108e6d0:;
eax=(edx+edx);
edx=M32(ecx,0);
edi=M32(ebx+eax*4,4);
M32(ebp-0x18u,0)=eax;
eax=M32(ebx+eax*4,8);
edi=(edx+edi*8);
ebx=(edx+eax*8);
eax=M32(edi,4);
edx=(u32)((i32)eax>>31);
M32(ebp-0xcu,0)=eax;
eax=M32(edi,0);
{u32 t=(ebp-0xcu);u32 b=0x0u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
M32(ebp-0x8u,0)=edx;
edx=(u32)((i32)eax>>31);
{u32 t=(ebp-0x8u),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(ebx,4);
edx=(u32)((i32)eax>>31);
M32(ebp-0x14u,0)=eax;
edi=edx;
eax=M32(ebx,0);
edx=(u32)((i32)eax>>31);
edx=M32(ebp-0x14u,0);
{u32 b=0x0u,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 a=edi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L108e721;}
L108e713:;
if((ca<cb)){goto L108e71a;}
L108e715:;
{u32 a=edx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108e721;}
L108e71a:;
eax=0x1u;
goto L108e726;
L108e721:;
eax=0x2u;
L108e726:;
edx=M32(ebp-0x18u,0);
ebx=M32(ebp-0x4u,0);
edx=edx+eax;
eax=M32(ebx+edx*4,0);
M32(ebx+esi*4,0)=eax;
esi=edx;
eax=M32(ebp-0x1cu,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L108e6d0;}
L108e73d:;
edi=M32(ebp-0x10u,0);
L108e740:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108e755;}
L108e744:;
eax=M32(ebp,8);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L108e755;}
L108e74b:;
eax=M32(ebx+eax*4-0x4u,0);
M32(ebx+esi*4,0)=eax;
esi=M32(ebp-0x20u,0);
L108e755:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L108e7c2;}
L108e759:;

L108e760:;
edx=M32(ebp,12);
eax=(esi-0x1u);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x18u,0)=eax;
edx=M32(edx,0);
ebx=M32(ebx+eax*4,0);
eax=M32(ecx,0);
M32(ebp-0x1cu,0)=ebx;
edi=(eax+edx*8);
ebx=(eax+ebx*8);
eax=M32(edi,4);
edx=(u32)((i32)eax>>31);
M32(ebp-0xcu,0)=eax;
eax=M32(edi,0);
{u32 t=(ebp-0xcu);u32 b=0x0u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
M32(ebp,8)=edx;
edx=(u32)((i32)eax>>31);
{u32 t=(ebp+8),c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(ebx,4);
edx=(u32)((i32)eax>>31);
M32(ebp-0x20u,0)=eax;
edi=edx;
eax=M32(ebx,0);
edx=(u32)((i32)eax>>31);
edx=M32(ebp-0x20u,0);
{u32 b=0x0u,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L108e7d1;}
L108e7a8:;
if((ca<cb)){goto L108e7af;}
L108e7aa:;
{u32 a=edx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108e7d1;}
L108e7af:;
ebx=M32(ebp-0x4u,0);
eax=M32(ebp-0x1cu,0);
M32(ebx+esi*4,0)=eax;
eax=M32(ebp-0x18u,0);
esi=eax;
{u32 a=M32(ebp-0x10u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L108e760;}
L108e7c2:;
eax=M32(ebp,12);
eax=M32(eax,0);
M32(ebx+esi*4,0)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L108e7d1:;
eax=M32(ebp,12);
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
eax=M32(eax,0);
M32(ecx+esi*4,0)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_108e7f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L108e7f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
eax=edx;
M32(ebp-0xcu,0)=ecx;
ecx=M32(ecx,0);
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
esi=M32(ebp,12);
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ecx;
edi=M32(esi,0);
eax=M32(edi+eax*8,4);
edx=(u32)((i32)eax>>31);
ecx=eax;
ebx=edx;
eax=M32(ebp-0x10u,0);
{u32 b=0x0u,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0x8u,0);
eax=M32(edi+eax*8,0);
edx=(u32)((i32)eax>>31);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
eax=M32(edi+ecx*8,0);
edx=(u32)((i32)eax>>31);
ecx=eax;
eax=M32(ebp-0x8u,0);
eax=M32(edi+eax*8,4);
edi=0;
edx=(u32)((i32)eax>>31);
{u32 b=eax,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L108e85c;}
L108e843:;
if((ca<cb)){goto L108e84a;}
L108e845:;
{u32 a=M32(ebp-0x14u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108e85c;}
L108e84a:;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0x10u,0);
M32(eax,0)=ecx;
ecx=M32(ebp-0xcu,0);
M32(ecx,0)=edx;
goto L108e85f;
L108e85c:;
eax=M32(ebp-0x4u,0);
L108e85f:;
edx=M32(eax,0);
eax=M32(ebp,8);
ecx=M32(esi,0);
M32(ebp-0x18u,0)=edx;
edi=(ecx+edx*8);
eax=M32(eax,0);
M32(ebp-0x8u,0)=eax;
eax=M32(ecx+eax*8,0);
edx=(u32)((i32)eax>>31);
edx=M32(ebp-0x8u,0);
ebx=eax;
eax=M32(ecx+edx*8,4);
ecx=0;
edx=(u32)((i32)eax>>31);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(edi,4);
M32(ebp-0x10u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ebx;u32 r=(u32)(a+b+c);ebx=r;}
edx=(u32)((i32)eax>>31);
M32(ebp-0x14u,0)=eax;
ecx=edx;
eax=M32(edi,0);
edx=(u32)((i32)eax>>31);
edx=M32(ebp-0x14u,0);
{u32 b=0x0u,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L108e905;}
L108e8a0:;
if((ca<cb)){goto L108e8a7;}
L108e8a2:;
{u32 a=M32(ebp-0x10u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108e905;}
L108e8a7:;
ecx=M32(ebp,8);
eax=M32(ebp-0x18u,0);
ebx=M32(ebp-0x4u,0);
M32(ecx,0)=eax;
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x8u,0);
M32(ebx,0)=ecx;
edx=M32(eax,0);
eax=M32(esi,0);
M32(ebp-0x14u,0)=edx;
esi=(eax+ecx*8);
ecx=(eax+edx*8);
eax=M32(ecx,0);
edx=(u32)((i32)eax>>31);
edi=eax;
eax=M32(ecx,4);
edx=(u32)((i32)eax>>31);
ecx=0;
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(esi,4);
M32(ebp-0x18u,0)=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=edi;u32 r=(u32)(a+b+c);edi=r;}
edx=(u32)((i32)eax>>31);
M32(ebp,8)=eax;
ecx=edx;
eax=M32(esi,0);
esi=M32(ebp,8);
{u32 b=0x0u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
edx=(u32)((i32)eax>>31);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L108e905;}
L108e8f1:;
if((ca<cb)){goto L108e8f8;}
L108e8f3:;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108e905;}
L108e8f8:;
eax=M32(ebp-0x14u,0);
edx=M32(ebp-0x8u,0);
M32(ebx,0)=eax;
eax=M32(ebp-0xcu,0);
M32(eax,0)=edx;
L108e905:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_108e910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L108e910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ebp,12);
x0=v_q(M64(ecx,48));
x2=v_q(M64(ecx,0));
x5=v_q(M64(ecx,24));
x0=S_subsd(x0,v_q(M64(eax,48)));
x2=S_subsd(x2,v_q(M64(eax,0)));
x6=v_q(M64(ecx,56));
x3=v_q(M64(ecx,32));
x6=S_subsd(x6,v_q(M64(eax,56)));
x5=S_subsd(x5,v_q(M64(eax,24)));
x3=S_subsd(x3,v_q(M64(eax,32)));
x7=v_q(M64(ecx,64));
x4=v_q(M64(ecx,40));
x1=v_q(M64(ecx,16));
x7=S_subsd(x7,v_q(M64(eax,64)));
x4=S_subsd(x4,v_q(M64(eax,40)));
x1=S_subsd(x1,v_q(M64(eax,16)));
MV(ebp-0x10u,0)=x0;
x0=v_q(M64(ecx,8));
x0=S_subsd(x0,v_q(M64(eax,8)));
eax=M32(ebp,8);
x5=S_unpcklpd(x5,x3);
x2=S_unpcklpd(x2,x0);
x0=MV(ebp-0x10u,0);
MV(eax,0)=x2;
x0=S_unpcklpd(x0,x6);
MV(eax,24)=x5;
MV(eax,48)=x0;
M64(eax,16)=v_lo64(x1);
M64(eax,40)=v_lo64(x4);
M64(eax,64)=v_lo64(x7);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_x4=x4;return eax;
}
u32 f_108e9b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L108e9b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ebp,12);
x5=v_q(M64(ecx,24));
x6=v_q(M64(ecx,56));
x3=v_q(M64(ecx,32));
x0=v_q(M64(eax,48));
x0=S_addsd(x0,v_q(M64(ecx,48)));
x2=v_q(M64(eax,0));
x2=S_addsd(x2,v_q(M64(ecx,0)));
x6=S_addsd(x6,v_q(M64(eax,56)));
x5=S_addsd(x5,v_q(M64(eax,24)));
x3=S_addsd(x3,v_q(M64(eax,32)));
x7=v_q(M64(ecx,64));
x4=v_q(M64(ecx,40));
x1=v_q(M64(eax,16));
x7=S_addsd(x7,v_q(M64(eax,64)));
x4=S_addsd(x4,v_q(M64(eax,40)));
x1=S_addsd(x1,v_q(M64(ecx,16)));
MV(ebp-0x10u,0)=x0;
x0=v_q(M64(eax,8));
x0=S_addsd(x0,v_q(M64(ecx,8)));
eax=M32(ebp,8);
x5=S_unpcklpd(x5,x3);
x2=S_unpcklpd(x2,x0);
x0=MV(ebp-0x10u,0);
MV(eax,0)=x2;
x0=S_unpcklpd(x0,x6);
MV(eax,24)=x5;
MV(eax,48)=x0;
M64(eax,16)=v_lo64(x1);
M64(eax,40)=v_lo64(x4);
M64(eax,64)=v_lo64(x7);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_108ea50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L108ea50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x188u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
M32(esp,56)=edx;
edx=ecx;
ecx=0;
M32(esp,12)=edx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,4);
{u8 a=M8(0x3d05304u,0),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L108f09c;}
L108ea7c:;
M32(esp,32)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108f6f6;}
L108ea88:;

L108ea90:;
eax=M32(esi,0);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=M32(0x41bd32cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L108ead8;}
L108ea9d:;
ecx=M32(ebp,32);
esp=esp-0x28u;
{u8 a=M8(0x3d052dcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=esp;
M32(eax,8)=ecx;
ecx=esi;
M32(eax,4)=esi;
if((fa==fb)){goto L108eac6;}
L108eab6:;
M32(eax,0)=0x380e7ecu;
M32(eax,36)=eax;
CP(0x108eac4)g_esp=esp;eax=f_10561d0(ecx,0);esp+=44;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L108ead4;
L108eac6:;
M32(eax,0)=0x380e7d0u;
M32(eax,36)=eax;
CP(0x108ead4)g_esp=esp;eax=f_1056260(ecx,edx);esp+=44;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L108ead4:;
edx=M32(esp,16);
L108ead8:;
eax=M32(esi,16);
edi=M32(edx,8);
ecx=M32(esi,20);
M32(esp,64)=eax;
eax=M32(esi,8);
M8(esp,76)=0x0u;
M32(esp,68)=ecx;
eax=M32(eax,56);
M32(esp,72)=eax;
{u32 a=edi,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108eb25;}
L108eafd:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+edi);
ecx=0x2u;
edx=(edi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108eb17;}
L108eb11:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108eb11;}
L108eb17:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,20);
CP(0x108eb21)g_esp=esp;eax=f_1081a20(ecx,edx);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,16);
L108eb25:;
eax=M32(edx,4);
x0=MV(esp,64);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edx,0);
x1=v_d(M32(ebp,24));
edi=M32(ebp,28);
MV(eax,0)=x0;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
x0=v_q(M64(esi,132));
M64(esp,260)=v_lo64(x0);
x0=v_q(M64(esi,120));
M64(esp,248)=v_lo64(x0);
x0=MV(esi,72);
eax=M32(esi,140);
M32(esp,268)=eax;
MV(esp,200)=x0;
eax=M32(esi,128);
x0=MV(esi,88);
M32(esp,256)=eax;
eax=M32(esi,104);
MV(esp,216)=x0;
M32(esp,232)=eax;
x0=v_q(M64(esi,108));
M64(esp,236)=v_lo64(x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,408)));
eax=M32(esi,116);
M32(esp,244)=eax;
x0=S_addss(x0,v_d(M32(esi,432)));
M32(esp,36)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,412)));
x0=S_addss(x0,v_d(M32(esi,436)));
M32(esp,40)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,416)));
x0=S_addss(x0,v_d(M32(esi,440)));
M32(esp,44)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,420)));
x0=S_addss(x0,v_d(M32(esi,444)));
M32(esp,48)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,424)));
x0=S_addss(x0,v_d(M32(esi,448)));
M32(esp,52)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,428)));
x1=v_d(M32(edi,276));
x1=S_cvtps2pd(x1,x1);
x0=S_addss(x0,v_d(M32(esi,452)));
M32(esp,56)=x0[0];
x0=v_d(M32(esi,400));
M32(esp,24)=x0[0];
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x108ec6a)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(esp,24));
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x3=(V){0,0,0,0};
x0=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
M32(esp,20)=x1[0];
M32(esp,28)=x0[0];
if((!(da>db))){goto L108ec9b;}
L108ec8e:;
x0=x1;
x0=S_divss(x0,x2);
M32(esp,28)=x0[0];
L108ec9b:;
x2=v_d(M32(edi,336));
eax=(esp+272);
esp-=4;M32(esp,0)=eax;
ecx=esi;
g_x2=x2;CP(0x108ecb2)g_esp=esp;eax=f_10541b0(ecx,0);esp+=8;ecx=RG(ecx);
x0=v_d(M32(esp,24));
x1=v_d(M32(esp,36));
x1=S_mulss(x1,x0);
x1=S_addss(x1,v_d(M32(esp,248)));
M32(esp,176)=x1[0];
x1=v_d(M32(esp,40));
x1=S_mulss(x1,x0);
x1=S_addss(x1,v_d(M32(esp,252)));
M32(esp,180)=x1[0];
x1=v_d(M32(esp,44));
x1=S_mulss(x1,x0);
x0=v_d(M32(edi,296));
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_mulss(x0,v_d(M32(ebp,24)));
x1=S_addss(x1,v_d(M32(esp,256)));
x0=S_cvtss2sd(x0,x0);
M32(esp,184)=x1[0];
g_x0=x0;CP(0x108ed29)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,48));
x2=(V){0,0,0,0};
x4=v_d(M32(esp,52));
x1=x3;
x1=S_mulss(x1,v_d(M32(esp,272)));
edi=M32(esp,60);
x6=v_d(M32(esp,276));
x5=v_d(M32(esp,56));
x7=v_d(M32(esp,280));
x2=S_cvtsd2ss(x2,x0);
esi=M32(edi,8);
x0=x4;
x0=S_mulss(x0,x6);
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,x7);
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(esp,260)));
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(esp,288)));
x4=S_mulss(x4,v_d(M32(esp,292)));
M32(esp,188)=x1[0];
x1=x3;
x1=S_mulss(x1,x6);
x3=S_mulss(x3,x7);
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(esp,292)));
x3=S_addss(x3,x4);
x5=S_mulss(x5,v_d(M32(esp,304)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(esp,264)));
x3=S_addss(x3,x5);
x2=S_mulss(x2,v_d(M32(esp,268)));
x1=S_addss(x1,x0);
x3=S_addss(x3,x2);
M32(esp,192)=x1[0];
M32(esp,196)=x3[0];
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108ee43;}
L108ee0f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(esi+esi);
ecx=0x2u;
edx=(esi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108ee29;}
L108ee23:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108ee23;}
L108ee29:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x108ee31)g_esp=esp;eax=f_1081980(ecx,0);esp+=8;edx=RG(edx);x5=g_x5;x7=g_x7;
x6=v_d(M32(esp,276));
x7=v_d(M32(esp,280));
L108ee43:;
eax=M32(edi,4);
x0=MV(esp,176);
M32(esp,96)=0x0u;
x1=v_d(M32(esp,28));
eax=(eax+eax*2);
x4=v_d(M32(esp,272));
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edi,0);
x2=v_d(M32(esp,24));
x3=v_d(M32(esp,20));
M32(esp,88)=x4[0];
MV(eax,0)=x0;
M32(esp,100)=0x0u;
x0=MV(esp,192);
M32(esp,112)=0x0u;
M32(esp,80)=x2[0];
MV(eax,16)=x0;
M32(esp,116)=0x0u;
x0=MV(esp,208);
M32(esp,144)=0x0u;
M32(esp,84)=x3[0];
MV(eax,32)=x0;
M32(esp,148)=0x0u;
x0=MV(esp,224);
M32(esp,104)=x6[0];
MV(eax,48)=x0;
x0=MV(esp,240);
M32(esp,120)=x7[0];
MV(eax,64)=x0;
x0=MV(esp,256);
M32(esp,128)=x2[0];
MV(eax,80)=x0;
eax=M32(ebp,28);
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(ebp,8);
M32(esp,132)=x3[0];
x1=S_mulss(x1,v_d(M32(eax,280)));
esi=M32(edi,8);
M32(esp,160)=x2[0];
x0=x1;
M32(esp,164)=x3[0];
x0=S_mulss(x0,x4);
x4=v_d(M32(esp,288));
M32(esp,136)=x4[0];
M32(esp,92)=x0[0];
x0=x1;
x0=S_mulss(x0,x6);
M32(esp,108)=x0[0];
x0=x1;
x0=S_mulss(x0,x7);
M32(esp,124)=x0[0];
x0=x1;
x0=S_mulss(x0,x4);
x4=v_d(M32(esp,292));
M32(esp,152)=x4[0];
M32(esp,140)=x0[0];
x0=x1;
x0=S_mulss(x0,x4);
M32(esp,156)=x0[0];
x0=v_d(M32(esp,304));
x1=S_mulss(x1,x0);
M32(esp,168)=x0[0];
M32(esp,172)=x1[0];
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108efee;}
L108efcb:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(esi+esi);
ecx=0x2u;
edx=(esi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108efe6;}
L108efdf:;

L108efe0:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108efe0;}
L108efe6:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x108efee)g_esp=esp;eax=f_1081ac0(ecx,0);esp+=8;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L108efee:;
eax=M32(edi,4);
x0=MV(esp,80);
eax=(eax+eax*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edi,0);
MV(eax,0)=x0;
x0=MV(esp,96);
MV(eax,16)=x0;
x0=MV(esp,112);
MV(eax,32)=x0;
x0=MV(esp,128);
MV(eax,48)=x0;
x0=MV(esp,144);
MV(eax,64)=x0;
x0=MV(esp,160);
MV(eax,80)=x0;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(ebp,12);
esi=M32(edi,8);
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108f06e;}
L108f045:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(esi+esi);
ecx=0x2u;
edx=(esi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108f066;}
L108f059:;

L108f060:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108f060;}
L108f066:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x108f06e)g_esp=esp;eax=f_9087e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L108f06e:;
ecx=M32(edi,4);
eax=M32(edi,0);
esi=M32(ebp,16);
edx=M32(esp,16);
M32(eax+ecx*4,0)=0x3f800000u;
ecx=M32(esp,32);
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,32)=ecx;
{u32 a=ecx,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108ea90;}
L108f096:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L108f09c:;
M32(esp,24)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L108f6f6;}
L108f0a8:;

L108f0b0:;
eax=M32(esi,0);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=M32(0x41bd32cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L108f0f8;}
L108f0bd:;
ecx=M32(ebp,32);
esp=esp-0x28u;
{u8 a=M8(0x3d052dcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=esp;
M32(eax,8)=ecx;
ecx=esi;
M32(eax,4)=esi;
if((fa==fb)){goto L108f0e6;}
L108f0d6:;
M32(eax,0)=0x380e7ecu;
M32(eax,36)=eax;
CP(0x108f0e4)g_esp=esp;eax=f_10561d0(ecx,0);esp+=44;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L108f0f4;
L108f0e6:;
M32(eax,0)=0x380e7d0u;
M32(eax,36)=eax;
CP(0x108f0f4)g_esp=esp;eax=f_1056260(ecx,edx);esp+=44;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L108f0f4:;
edx=M32(esp,16);
L108f0f8:;
eax=M32(esi,16);
edi=M32(edx,8);
ecx=M32(esi,20);
M32(esp,64)=eax;
eax=M32(esi,8);
M8(esp,76)=0x0u;
M32(esp,68)=ecx;
eax=M32(eax,56);
M32(esp,72)=eax;
{u32 a=edi,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108f145;}
L108f11d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+edi);
ecx=0x2u;
edx=(edi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108f137;}
L108f131:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108f131;}
L108f137:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,20);
CP(0x108f141)g_esp=esp;eax=f_1081a20(ecx,edx);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esp,16);
L108f145:;
eax=M32(edx,4);
x0=MV(esp,64);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edx,0);
x1=v_d(M32(ebp,24));
edi=M32(ebp,28);
MV(eax,0)=x0;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
x0=v_q(M64(esi,132));
M64(esp,260)=v_lo64(x0);
x0=v_q(M64(esi,120));
M64(esp,248)=v_lo64(x0);
x0=MV(esi,72);
eax=M32(esi,140);
x2=v_d(M32(esi,400));
MV(esp,200)=x0;
M32(esp,268)=eax;
x0=MV(esi,88);
eax=M32(esi,128);
M32(esp,256)=eax;
MV(esp,216)=x0;
eax=M32(esi,104);
x0=v_q(M64(esi,108));
M64(esp,236)=v_lo64(x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,408)));
M32(esp,232)=eax;
eax=M32(esi,116);
M32(esp,244)=eax;
x0=S_addss(x0,v_d(M32(esi,432)));
M32(esp,28)=x2[0];
M32(esp,20)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,412)));
x0=S_addss(x0,v_d(M32(esi,436)));
M32(esp,56)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,416)));
x0=S_addss(x0,v_d(M32(esi,440)));
M32(esp,52)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,420)));
x0=S_addss(x0,v_d(M32(esi,444)));
M32(esp,44)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,424)));
x0=S_addss(x0,v_d(M32(esi,448)));
M32(esp,48)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,428)));
x1=v_d(M32(edi,276));
x1=S_cvtps2pd(x1,x1);
x0=S_addss(x0,v_d(M32(esi,452)));
M32(esp,40)=x0[0];
x0=S_cvtps2pd(x0,x2);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x108f28a)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,28));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
x3=(V){0,0,0,0};
x0=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
M32(esp,36)=x2[0];
M32(esp,32)=x0[0];
if((!(da>db))){goto L108f2bb;}
L108f2ae:;
x0=x2;
x0=S_divss(x0,x1);
M32(esp,32)=x0[0];
L108f2bb:;
x0=MV(esi,364);
eax=M32(esi,396);
M32(esp,304)=eax;
MV(esp,320)=x0;
x0=MV(esi,380);
MV(esp,336)=x0;
x0=v_d(M32(esp,20));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(esp,248)));
M32(esp,176)=x0[0];
x0=v_d(M32(esp,56));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(esp,252)));
M32(esp,180)=x0[0];
x0=v_d(M32(esp,52));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(esp,256)));
M32(esp,184)=x0[0];
x0=v_d(M32(edi,296));
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_mulss(x0,v_d(M32(ebp,24)));
x0=S_cvtss2sd(x0,x0);
g_x0=x0;CP(0x108f357)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x6=MV(esp,320);
x2=(V){0,0,0,0};
x3=v_d(M32(esp,48));
x7=x6;
x4=v_d(M32(esp,44));
x1=x3;
x5=v_d(M32(esp,40));
x2=S_cvtsd2ss(x2,x0);
edi=M32(esp,60);
x7=S_shufps(x7,x6,85);
x0=x4;
x0=S_mulss(x0,x6);
esi=M32(edi,8);
x1=S_mulss(x1,x7);
MV(esp,352)=x7;
x1=S_addss(x1,x0);
x7=x6;
x0=x5;
x7=S_shufps(x7,x6,170);
x6=MV(esp,336);
x0=S_mulss(x0,x7);
MV(esp,368)=x7;
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(esp,260)));
x7=MV(esp,352);
x1=S_addss(x1,x0);
x0=x4;
x4=S_mulss(x4,v_d(M32(esp,368)));
x0=S_mulss(x0,x7);
M32(esp,188)=x1[0];
x1=x3;
x1=S_mulss(x1,x6);
x6=S_shufps(x6,MV(esp,336),85);
MV(esp,384)=x6;
x1=S_addss(x1,x0);
x3=S_mulss(x3,v_d(M32(esp,384)));
x0=x5;
x5=S_mulss(x5,v_d(M32(esp,304)));
x3=S_addss(x3,x4);
x0=S_mulss(x0,x6);
x6=MV(esp,320);
x1=S_addss(x1,x0);
x0=x2;
x3=S_addss(x3,x5);
x0=S_mulss(x0,v_d(M32(esp,264)));
x2=S_mulss(x2,v_d(M32(esp,268)));
x1=S_addss(x1,x0);
x3=S_addss(x3,x2);
M32(esp,192)=x1[0];
M32(esp,196)=x3[0];
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108f4a2;}
L108f470:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(esi+esi);
ecx=0x2u;
edx=(esi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108f48a;}
L108f484:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108f484;}
L108f48a:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x108f492)g_esp=esp;eax=f_1081980(ecx,0);esp+=8;edx=RG(edx);x5=g_x5;x7=g_x7;
x6=MV(esp,320);
x7=MV(esp,352);
L108f4a2:;
eax=M32(edi,4);
x0=MV(esp,176);
M32(esp,96)=0x0u;
x1=v_d(M32(esp,32));
eax=(eax+eax*2);
x2=v_d(M32(esp,28));
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edi,0);
x4=MV(esp,368);
M32(esp,100)=0x0u;
x3=v_d(M32(esp,36));
MV(eax,0)=x0;
M32(esp,112)=0x0u;
x0=MV(esp,192);
M32(esp,116)=0x0u;
M32(esp,120)=x4[0];
MV(eax,16)=x0;
M32(esp,144)=0x0u;
x0=MV(esp,208);
M32(esp,148)=0x0u;
M32(esp,80)=x2[0];
MV(eax,32)=x0;
x0=MV(esp,224);
M32(esp,84)=x3[0];
MV(eax,48)=x0;
x0=MV(esp,240);
M32(esp,88)=x6[0];
MV(eax,64)=x0;
x0=MV(esp,256);
M32(esp,104)=x7[0];
MV(eax,80)=x0;
eax=M32(ebp,28);
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(ebp,8);
M32(esp,128)=x2[0];
x1=S_mulss(x1,v_d(M32(eax,280)));
esi=M32(edi,8);
M32(esp,132)=x3[0];
x0=x1;
M32(esp,160)=x2[0];
x0=S_mulss(x0,x6);
M32(esp,164)=x3[0];
M32(esp,92)=x0[0];
x0=x1;
x0=S_mulss(x0,x7);
M32(esp,108)=x0[0];
x0=x1;
x0=S_mulss(x0,x4);
x4=MV(esp,336);
M32(esp,136)=x4[0];
M32(esp,124)=x0[0];
x0=x1;
x0=S_mulss(x0,x4);
x4=MV(esp,384);
M32(esp,140)=x0[0];
x0=x1;
x0=S_mulss(x0,x4);
M32(esp,152)=x4[0];
M32(esp,156)=x0[0];
x0=v_d(M32(esp,304));
x1=S_mulss(x1,x0);
M32(esp,168)=x0[0];
M32(esp,172)=x1[0];
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108f64e;}
L108f627:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(esi+esi);
ecx=0x2u;
edx=(esi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108f646;}
L108f63b:;

L108f640:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108f640;}
L108f646:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x108f64e)g_esp=esp;eax=f_1081ac0(ecx,0);esp+=8;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L108f64e:;
eax=M32(edi,4);
x0=MV(esp,80);
eax=(eax+eax*2);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(edi,0);
MV(eax,0)=x0;
x0=MV(esp,96);
MV(eax,16)=x0;
x0=MV(esp,112);
MV(eax,32)=x0;
x0=MV(esp,128);
MV(eax,48)=x0;
x0=MV(esp,144);
MV(eax,64)=x0;
x0=MV(esp,160);
MV(eax,80)=x0;
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=M32(ebp,12);
esi=M32(edi,8);
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108f6ce;}
L108f6a5:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(esi+esi);
ecx=0x2u;
edx=(esi+1);
if(!((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L108f6c6;}
L108f6b9:;

L108f6c0:;
ecx=ecx+ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108f6c0;}
L108f6c6:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x108f6ce)g_esp=esp;eax=f_9087e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L108f6ce:;
ecx=M32(edi,4);
eax=M32(edi,0);
esi=M32(ebp,16);
edx=M32(esp,16);
M32(eax+ecx*4,0)=0x3f800000u;
ecx=M32(esp,24);
{u32 t=(edi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,24)=ecx;
{u32 a=ecx,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108f0b0;}
L108f6f6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_108f700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L108f700:;
M32(ecx,0)=0x0u;
eax=ecx;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
M32(ecx,36)=0x0u;
M32(ecx,40)=0x0u;
M32(ecx,44)=0x0u;
M32(ecx,48)=0x0u;
M32(ecx,52)=0x0u;
M32(ecx,56)=0x0u;
M32(ecx,60)=0x0u;
M32(ecx,64)=0x0u;
M32(ecx,68)=0x0u;
M32(ecx,72)=0x0u;
M32(ecx,76)=0x0u;
M32(ecx,80)=0x0u;
M32(ecx,84)=0x0u;
M32(ecx,88)=0x0u;
M32(ecx,92)=0x0u;
esp+=4;return eax;
}
u32 f_108f7b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L108f7b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x1b8u;
esp-=4;M32(esp,0)=esi;
M32(esp,40)=ecx;
ecx=(esp+340);
esp-=4;M32(esp,0)=edi;
M32(esp,12)=edx;
CP(0x108f7d2)g_esp=esp;eax=f_108f700(ecx,0);esp+=4;
eax=M8(ebp,32);
ecx=0;
esi=M32(ebp,12);
M32(esp,52)=eax;
M32(esp,32)=ecx;
x6=v_d(eax);
x6=S_cvtdq2ps(x6,x6);
x6=S_mulss(x6,v_d(M32(ebp,28)));
M32(esp,24)=x6[0];
{u32 a=M32(esi,4),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108ff2f;}
L108f7fe:;
edx=0;
edi=0;
M32(esp,16)=edx;
M32(esp,20)=edi;

L108f810:;
eax=M32(ebp,24);
eax=M32(eax,0);
x1=MV(eax+edi,32);
x2=MV(eax+edi,16);
x5=MV(eax+edi,0);
x0=x2;
eax=M32(esi,0);
edi=(ecx*4);
x2=S_unpckhps(x2,x1);
x4=x5;
x0=S_unpcklps(x0,x1);
x5=S_unpckhps(x5,x1);
ecx=M32(edi+eax,0);
x5=S_unpcklps(x5,x2);
x4=S_unpcklps(x4,x1);
x4=S_unpcklps(x4,x0);
x2=v_d(M32(ecx,400));
x0=x4;
x3=x2;
x0=S_shufps(x0,x4,85);
x3=S_mulss(x3,v_d(M32(ecx,408)));
x1=x2;
M32(esp,48)=edi;
x2=S_mulss(x2,v_d(M32(ecx,416)));
x1=S_mulss(x1,v_d(M32(ecx,412)));
x3=S_mulss(x3,x6);
x2=S_mulss(x2,x6);
x3=S_addss(x3,x4);
x1=S_mulss(x1,x6);
x4=S_shufps(x4,x4,170);
x2=S_addss(x2,x4);
x1=S_addss(x1,x0);
M32(esp,108)=x2[0];
eax=M32(esp,108);
x3=S_unpcklps(x3,x1);
M64(ecx,456)=v_lo64(x3);
M32(ecx,464)=eax;
x3=MV(ecx,364);
x0=v_d(M32(ecx,420));
x1=MV(ecx,376);
x0=S_shufps(x0,x0,0);
x3=S_mulps(x3,x0);
x2=x1;
x0=v_d(M32(ecx,424));
x2=v_setlo(x2,M64(ecx,392));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x1);
x2=S_shufps(x2,x2,19);
x3=S_addps(x3,x0);
x0=v_d(M32(ecx,428));
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
x0=x5;
x0=S_shufps(x0,x5,85);
x3=S_addps(x3,x2);
x1=x3;
x2=x3;
x2=S_shufps(x2,x3,85);
x1=S_shufps(x1,x3,170);
x3=S_mulss(x3,x6);
x2=S_mulss(x2,x6);
x1=S_mulss(x1,x6);
x3=S_addss(x3,x5);
x2=S_addss(x2,x0);
x5=S_shufps(x5,x5,170);
x1=S_addss(x1,x5);
x3=S_unpcklps(x3,x2);
M64(ecx,468)=v_lo64(x3);
M32(esp,120)=x1[0];
eax=M32(esp,120);
M32(ecx,476)=eax;
eax=M32(ebp,20);
eax=M32(eax,0);
eax=eax+M32(esp,20);
x4=MV(eax,0);
x1=MV(eax,32);
x2=x4;
x3=MV(eax,16);
x2=S_unpcklps(x2,x1);
x0=x3;
x4=S_unpckhps(x4,x1);
{u8 a=M8(0x3d139bcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x5=x2;
x0=S_unpcklps(x0,x1);
x5=S_unpcklps(x5,x0);
x2=S_unpckhps(x2,x0);
x0=x4;
x3=S_unpckhps(x3,x1);
x0=S_unpcklps(x0,x3);
x4=S_unpckhps(x4,x3);
MV(esp,240)=x5;
MV(esp,208)=x2;
MV(esp,256)=x0;
MV(esp,224)=x4;
if((fa==fb)){goto L108fa81;}
L108f9af:;
{u8 a=M8(0x3d139acu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108fa81;}
L108f9bc:;
x3=v_d(M32(0x398fe6cu,0));
x1=x5;
eax=M32(esi,0);
x3=S_divss(x3,x6);
ecx=M32(edi+eax,0);
eax=M32(ecx,500);
x0=v_q(M64(ecx,492));
M64(ecx,480)=v_lo64(x0);
x0=x5;
x0=S_shufps(x0,x5,85);
x1=S_mulss(x1,x3);
M32(ecx,488)=eax;
x0=S_mulss(x0,x3);
x5=S_shufps(x5,x5,170);
x5=S_mulss(x5,x3);
x1=S_unpcklps(x1,x0);
M64(ecx,492)=v_lo64(x1);
M32(esp,132)=x5[0];
eax=M32(esp,132);
M32(ecx,500)=eax;
x2=v_d(M32(ecx,492));
x1=v_d(M32(ecx,496));
x2=S_subss(x2,v_d(M32(ecx,480)));
x0=v_d(M32(ecx,500));
x1=S_subss(x1,v_d(M32(ecx,484)));
x0=S_subss(x0,v_d(M32(ecx,488)));
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x3);
x2=S_unpcklps(x2,x1);
M64(ecx,516)=v_lo64(x2);
M32(esp,144)=x0[0];
eax=M32(esp,144);
M32(ecx,524)=eax;
L108fa81:;
eax=M32(esi,0);
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
eax=M32(edi+eax,0);
ecx=M32(ebp,8);
M32(esp,0)=x6[0];
x0=MV(eax,292);
ecx=M32(ecx,0);
ecx=ecx+edx;
MV(esp,296)=x0;
x0=MV(eax,308);
eax=M32(eax,324);
M32(esp,328)=eax;
eax=(esp+296);
esp-=4;M32(esp,0)=eax;
eax=(esp+220);
esp-=4;M32(esp,0)=eax;
eax=(esp+256);
esp-=4;M32(esp,0)=eax;
MV(esp,324)=x0;
CP(0x108fade)g_esp=esp;eax=f_1092fa0(ecx,0);esp+=4;
eax=M32(esi,0);
esp=esp+0x14u;
eax=M32(edi+eax,0);
ecx=M32(eax,16);
eax=M32(eax,20);
M32(esp,40)=eax;
M32(esp,60)=eax;
eax=(esp+56);
esp-=4;M32(esp,0)=eax;
M32(esp,40)=ecx;
M32(esp,60)=ecx;
CP(0x108fb06)g_esp=esp;eax=f_7f5f90(0,0);esp+=8;edx=RG(edx);
ecx=M32(esp,12);
esp-=4;M32(esp,0)=eax;
eax=(esp+60);
esp-=4;M32(esp,0)=eax;
eax=(esp+288);
esp-=4;M32(esp,0)=eax;
CP(0x108fb1d)g_esp=esp;eax=f_7fc470(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L108fb33;}
L108fb28:;
eax=M32(esp,12);
eax=M32(eax,4);
M32(esp,28)=eax;
L108fb33:;
ecx=M32(esp,12);
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(eax+16);
if((fa!=fb)){goto L108fb46;}
L108fb3f:;
ecx=(esp+344);
L108fb46:;
x2=MV(esp,208);
x1=x2;
edx=M32(esp,16);
x1=S_shufps(x1,x2,85);
x0=x2;
x0=S_shufps(x0,x2,170);
x2=S_unpcklps(x2,x1);
M64(ecx,0)=v_lo64(x2);
x2=MV(esp,224);
M32(esp,156)=x0[0];
x1=x2;
eax=M32(esp,156);
x0=x2;
x0=S_shufps(x0,x2,170);
x1=S_shufps(x1,x2,85);
x2=S_unpcklps(x2,x1);
M64(ecx,12)=v_lo64(x2);
x2=MV(esp,240);
M32(ecx,8)=eax;
x1=x2;
M32(esp,168)=x0[0];
x0=x2;
eax=M32(esp,168);
x0=S_shufps(x0,x2,170);
M32(ecx,20)=eax;
x1=S_shufps(x1,x2,85);
x2=S_unpcklps(x2,x1);
M64(ecx,24)=v_lo64(x2);
x2=MV(esp,256);
M32(esp,180)=x0[0];
x1=x2;
eax=M32(esp,180);
x0=x2;
M32(ecx,32)=eax;
x0=S_shufps(x0,x2,170);
M32(esp,192)=x0[0];
eax=M32(esp,192);
x1=S_shufps(x1,x2,85);
x2=S_unpcklps(x2,x1);
M64(ecx,36)=v_lo64(x2);
M32(ecx,44)=eax;
eax=M32(esi,0);
eax=M32(edi+eax,0);
x0=v_q(M64(eax,120));
M64(ecx,48)=v_lo64(x0);
eax=M32(eax,128);
M32(ecx,56)=eax;
eax=M32(esi,0);
esi=M32(ebp,8);
eax=M32(edi+eax,0);
x0=v_q(M64(eax,132));
M64(ecx,60)=v_lo64(x0);
eax=M32(eax,140);
M32(ecx,68)=eax;
eax=M32(esi,0);
x0=v_q(M64(eax+edx,0));
M64(ecx,72)=v_lo64(x0);
eax=M32(eax+edx,8);
M32(ecx,80)=eax;
eax=M32(esi,0);
esi=M32(esp,12);
x0=v_q(M64(edx+eax,12));
M64(ecx,84)=v_lo64(x0);
eax=M32(edx+eax,20);
M32(ecx,92)=eax;
eax=M32(esp,28);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,12);
if((fa!=fb)){goto L108fcb0;}
L108fc7a:;
eax=M32(esp,36);
M32(ecx,96)=eax;
eax=M32(esp,40);
M32(ecx,100)=eax;
eax=0x1u;
ecx=M32(esp,44);
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
edi=eax*0x68u;
esi=(esp+344);
edi=edi+M32(ecx,4);
ecx=0x1au;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(ebp,12);
edi=M32(esp,48);
L108fcb0:;
eax=M32(esi,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,32));
eax=M32(edi+eax,0);
{u8 a=M8(eax,43),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L108fd35;}
L108fcbd:;
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108fd0e;}
L108fcc3:;
eax=M32(eax,8);
M8(esp,96)=(u8)ecx;
ecx=M32(ebp,44);
M32(esp,88)=eax;
ecx=ecx+0x64u;
M32(esp,92)=0x1u;
eax=0x1u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
ecx=M32(ecx,4);
edx=(eax+eax*2);
x0=v_q(M64(esp,88));
eax=M32(esp,96);
M64(ecx+edx*4,0)=v_lo64(x0);
M32(ecx+edx*4,8)=eax;
eax=M32(esi,0);
edx=M32(esp,16);
eax=M32(edi+eax,0);
M32(eax,24)=0x1u;
L108fd0e:;
{u8 a=M8(0x3d052dcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L108fd35;}
L108fd17:;
eax=M32(esi,0);
ecx=M32(edi+eax,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp,32));
{u8 a=M8(ecx,43),b=(u8)eax;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L108fd32;}
L108fd24:;
eax=M32(0x3cecf3cu,0);
M32(ecx,544)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,32));
L108fd32:;
M8(ecx,43)=(u8)eax;
L108fd35:;
eax=M32(ebp,8);
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
eax=(ecx+84);
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
eax=(ecx+72);
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
eax=(ecx+24);
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
eax=(ecx+60);
ecx=M32(esi,0);
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
ecx=M32(edi+ecx,0);
CP(0x108fd5f)g_esp=esp;eax=f_10548b0(ecx,0);esp+=24;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(0x3d139bcu,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L108ff01;}
L108fd6c:;
{u8 a=M8(0x3d139acu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x5=v_d(M32(esp,24));
if((fa==fb)){goto L108fe46;}
L108fd7f:;
eax=M32(esi,0);
x3=v_d(M32(0x398fe6cu,0));
x2=x3;
x3=S_divss(x3,x5);
ecx=M32(edi+eax,0);
eax=M32(ecx,524);
x0=v_q(M64(ecx,516));
M64(ecx,480)=v_lo64(x0);
x0=x5;
x0=S_mulss(x0,x5);
M32(ecx,488)=eax;
x4=v_d(M32(ecx,252));
x4=S_subss(x4,v_d(M32(ecx,180)));
x2=S_divss(x2,x0);
x1=v_d(M32(ecx,256));
x0=x3;
x0=S_mulss(x0,v_d(M32(ecx,192)));
x1=S_subss(x1,v_d(M32(ecx,184)));
x4=S_mulss(x4,x2);
x4=S_subss(x4,x0);
x1=S_mulss(x1,x2);
x0=x3;
x3=S_mulss(x3,v_d(M32(ecx,200)));
x0=S_mulss(x0,v_d(M32(ecx,196)));
x1=S_subss(x1,x0);
x0=v_d(M32(ecx,260));
x0=S_subss(x0,v_d(M32(ecx,188)));
x4=S_unpcklps(x4,x1);
x0=S_mulss(x0,x2);
M64(ecx,516)=v_lo64(x4);
x0=S_subss(x0,x3);
M32(esp,204)=x0[0];
eax=M32(esp,204);
M32(ecx,524)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3d139bcu,0));
L108fe46:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L108ff01;}
L108fe4e:;
eax=M32(esi,0);
ecx=(esp+64);
x2=x5;
{u32 t=M32(edi+eax,0);esp-=4;M32(esp,0)=t;}
g_x2=x2;g_x7=x7;CP(0x108fe5f)g_esp=esp;eax=f_1053840(ecx,0);esp+=8;
{u8 a=M8(0x3d137e8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,0);
if((fa==fb)){goto L108fef5;}
L108fe6e:;
ecx=M32(eax+edi,0);
x0=v_d(M32(esp,68));
x1=v_d(M32(esp,64));
x0=S_mulss(x0,x0);
x3=v_d(M32(ecx,60));
x5=v_d(M32(ecx,56));
x2=v_d(M32(ecx,64));
x4=v_d(M32(ecx,68));
x1=S_mulss(x1,x1);
x5=S_mulss(x5,x5);
x1=S_addss(x1,x0);
x3=S_mulss(x3,x3);
x0=v_d(M32(esp,72));
x0=S_mulss(x0,x0);
x5=S_addss(x5,x3);
x2=S_mulss(x2,x2);
x1=S_addss(x1,x0);
x4=S_mulss(x4,x4);
x0=v_d(M32(esp,76));
x5=S_addss(x5,x2);
x0=S_mulss(x0,x0);
x1=S_addss(x1,x0);
x5=S_addss(x5,x4);
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
if((da>db)){goto L108feea;}
L108feda:;
eax=M32(ebp,36);
edx=0;
eax=(u8)eax;
{u32 d=M32(esp,52);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x108fee2);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L108ff01;}
L108feea:;
x0=MV(esp,64);
MV(ecx,56)=x0;
goto L108ff01;
L108fef5:;
eax=M32(eax+edi,0);
x0=MV(esp,64);
MV(eax,56)=x0;
L108ff01:;
ecx=M32(esp,32);
edi=M32(esp,20);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(esp,16);
edi=edi+0x30u;
x6=v_d(M32(esp,24));
edx=edx+0x60u;
M32(esp,32)=ecx;
M32(esp,20)=edi;
M32(esp,16)=edx;
{u32 a=ecx,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L108f810;}
L108ff2f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_108ff40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;
L108ff40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x98u;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,24)=ecx;
M32(esp,12)=0x0u;
if(((i32)fa<=(i32)fb)){goto L1090095;}
L108ff64:;
eax=M32(ebp,12);
esi=(edx+68);
eax=eax+0x10u;
M32(esp,40)=0x0u;
M32(esp,44)=0x0u;
M32(esp,48)=0x0u;
M32(esp,52)=0x0u;
M32(esp,56)=0x0u;
M32(esp,60)=0x0u;
M32(esp,16)=eax;
M32(esp,20)=esi;
L108ffa5:;
x1=MV(eax,16);
edi=(esi-0x8u);
x2=MV(eax,0);
edx=(esp+28);
x4=MV(eax-0x10u,0);
ecx=(esp+124);
x3=x4;
x0=x2;
x0=S_unpcklps(x0,x1);
x3=S_unpcklps(x3,x1);
x3=S_unpckhps(x3,x0);
x0=x3;
x4=S_unpckhps(x4,x1);
x0=S_addss(x0,v_d(M32(edi,0)));
x2=S_unpckhps(x2,x1);
x4=S_unpckhps(x4,x2);
M32(esp,28)=x4[0];
M32(edi,0)=x0[0];
x0=x3;
x0=S_shufps(x0,x3,85);
x0=S_addss(x0,v_d(M32(esi-0x4u,0)));
x3=S_shufps(x3,x3,170);
x3=S_addss(x3,v_d(M32(esi,0)));
M32(esi-0x4u,0)=x0[0];
x0=x4;
x0=S_shufps(x0,x4,85);
x4=S_shufps(x4,x4,170);
M32(esi,0)=x3[0];
M32(esp,32)=x0[0];
M32(esp,36)=x4[0];
CP(0x109001d)g_esp=esp;eax=f_926560(ecx,edx);esp+=4;edx=RG(edx);
eax=(esp+64);
esi=esi+0xffffffd4u;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=(esp+128);
CP(0x1090033)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
x0=MV(esp,68);
eax=M32(esp,100);
esp=esp+0x4u;
ecx=esi;
MV(esi,0)=x0;
x0=MV(esp,80);
MV(esi,16)=x0;
M32(esi,32)=eax;
CP(0x1090055)g_esp=esp;eax=f_de2890(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
eax=(esp+56);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,32);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(esp,28);
ecx=M32(eax+edi*4,0);
CP(0x1090071)g_esp=esp;eax=f_10544c0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,16);
{u32 a=edi;u32 r=a+1;edi=r;}
esi=M32(esp,20);
eax=eax+0x30u;
esi=esi+0x60u;
M32(esp,12)=edi;
M32(esp,16)=eax;
M32(esp,20)=esi;
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L108ffa5;}
L1090095:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
