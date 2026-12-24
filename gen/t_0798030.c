#include "web.h"
u32 f_6df0f0(u32,u32);
u32 f_6e0580(u32,u32);
u32 f_6f5260(u32,u32);
u32 f_6f8130(u32,u32);
u32 f_704710(u32,u32);
u32 f_707ce0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_72c5e0(u32,u32);
u32 f_73d220(u32,u32);
u32 f_7755c0(u32,u32);
u32 f_775670(u32,u32);
u32 f_775720(u32,u32);
u32 f_777670(u32,u32);
u32 f_778560(u32,u32);
u32 f_78cd90(u32,u32);
u32 f_78ce80(u32,u32);
u32 f_79ea40(u32,u32);
u32 f_79eab0(u32,u32);
u32 f_79ebf0(u32,u32);
u32 f_79eca0(u32,u32);
u32 f_79ed90(u32,u32);
u32 f_79f060(u32,u32);
u32 f_79f110(u32,u32);
u32 f_79f180(u32,u32);
u32 f_79f240(u32,u32);
u32 f_79f2d0(u32,u32);
u32 f_79f6e0(u32,u32);
u32 f_802910(u32,u32);
u32 f_8029a0(u32,u32);
u32 f_802a40(u32,u32);
u32 f_8292b0(u32,u32);
u32 f_845460(u32,u32);
u32 f_8531a0(u32,u32);
u32 f_873630(u32,u32);
u32 f_87b710(u32,u32);
u32 f_87b880(u32,u32);
u32 f_880ce0(u32,u32);
u32 f_aa9110(u32,u32);
u32 f_b55870(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_b680f0(u32,u32);
u32 f_b68fc0(u32,u32);
u32 f_b690a0(u32,u32);
u32 f_b69110(u32,u32);
u32 f_b80450(u32,u32);
u32 f_de3e50(u32,u32);
u32 f_de4000(u32,u32);
u32 f_fc7ed0(u32,u32);
u32 f_fc8600(u32,u32);
u32 f_fc8ea0(u32,u32);
u32 f_fc8ef0(u32,u32);
u32 f_fc9220(u32,u32);
u32 f_10ef360(u32,u32);
u32 f_1149d20(u32,u32);
u32 f_114a1b0(u32,u32);
u32 f_114a5f0(u32,u32);
u32 f_114a850(u32,u32);
u32 f_114afa0(u32,u32);
u32 f_114b680(u32,u32);
u32 f_114bfd0(u32,u32);
u32 f_114c830(u32,u32);
u32 f_1167810(u32,u32);
u32 f_125f6b0(u32,u32);
u32 f_125f9c0(u32,u32);
u32 f_1260170(u32,u32);
u32 f_1260700(u32,u32);
u32 f_12609a0(u32,u32);
u32 f_12610c0(u32,u32);
u32 f_12619a0(u32,u32);
u32 f_1261d50(u32,u32);
u32 f_1262980(u32,u32);
u32 f_1262f30(u32,u32);
u32 f_18a2e20(u32,u32);
u32 f_18a41c0(u32,u32);
u32 f_18a42c0(u32,u32);
u32 f_18a4360(u32,u32);
u32 f_18a4dd0(u32,u32);
u32 f_1968a10(u32,u32);
u32 f_1968b80(u32,u32);
u32 f_1969660(u32,u32);
u32 f_196d2a0(u32,u32);
u32 f_1a042b0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc4640(u32,u32);
u32 f_1cc48f0(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26dff90(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_798030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L798030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed6c1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x798120u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x42a5064u,0);esp-=4;M32(esp,0)=t;}
edx=0x37757f4u;
M32(ebp-0x38u,0)=0x7977d0u;
M32(ebp-0x34u,0)=0x79c150u;
M32(ebp-0x30u,0)=0x798190u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7980b3)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x42a4ff4u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7980d9;}
L7980cb:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L7980d9:;
esp-=4;M32(esp,0)=0x42a4ff4u;
CP(0x7980e3)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a4ff4u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7980cb;}
L7980ef:;
edx=0x3d1cc50u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x3774f18u;
CP(0x798105)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a4ff4u;
CP(0x79810f)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L7980cb;
}
u32 f_798120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L798120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x79813a)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L798160;}
L798141:;
eax=(ebp-0x4u);
ecx=0x3d1cc50u;
esp-=4;M32(esp,0)=eax;
CP(0x79814f)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L798160;}
L798153:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x798158)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L798160:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x79816e)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x37757f4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x798181)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x798181);
}
u32 f_798190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L798190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L798232;}
L7981c4:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5064u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L798232;}
L7981d2:;
edi=(ecx+16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L798232;}
L7981d9:;
SG(edi);CP(0x7981de)g_esp=esp;eax=f_1167810(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,0);
edx=eax;
eax=(ecx+ecx*2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ebp-0x24u);
eax=eax+0x18u;
eax=eax+M32(edx,36);
esp-=4;M32(esp,0)=eax;
CP(0x7981f7)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x798208)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79821f;}
L798212:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x79821f)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L79821f:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L798232:;
esp-=4;M32(esp,0)=0x37757f4u;
edx=0x1u;
ecx=esi;
CP(0x798243)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x798243);
}
u32 f_798250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L798250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7982da;}
L798283:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5068u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7982da;}
L798291:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7982da;}
L798298:;
ecx=(ebp-0x24u);
CP(0x7982a0)g_esp=esp;eax=f_18a41c0(ecx,edx);esp+=4;edx=RG(edx);
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x7982b1)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7982c7;}
L7982ba:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x7982c7)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L7982c7:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L7982da:;
esp-=4;M32(esp,0)=0x37754c4u;
edx=0x1u;
ecx=esi;
CP(0x7982eb)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x7982eb);
}
u32 f_7982f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L7982f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed6e1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x7983e0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x42a506cu,0);esp-=4;M32(esp,0)=t;}
edx=0x3775c74u;
M32(ebp-0x38u,0)=0x7977d0u;
M32(ebp-0x34u,0)=0x79c0b0u;
M32(ebp-0x30u,0)=0x798450u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x798373)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x42a4ff0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L798399;}
L79838b:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L798399:;
esp-=4;M32(esp,0)=0x42a4ff0u;
CP(0x7983a3)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a4ff0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79838b;}
L7983af:;
edx=0x3d1cc80u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x3774f90u;
CP(0x7983c5)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a4ff0u;
CP(0x7983cf)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L79838b;
}
u32 f_7983e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L7983e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x7983fa)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L798420;}
L798401:;
eax=(ebp-0x4u);
ecx=0x3d1cc80u;
esp-=4;M32(esp,0)=eax;
CP(0x79840f)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L798420;}
L798413:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x798418)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L798420:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x79842e)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3775c74u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x798441)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x798441);
}
u32 f_798450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L798450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7984da;}
L798483:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a506cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7984da;}
L798491:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7984da;}
L798498:;
ecx=(ebp-0x24u);
CP(0x7984a0)g_esp=esp;eax=f_1149d20(ecx,edx);esp+=4;edx=RG(edx);
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x7984b1)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7984c7;}
L7984ba:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x7984c7)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L7984c7:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L7984da:;
esp-=4;M32(esp,0)=0x3775c74u;
edx=0x1u;
ecx=esi;
CP(0x7984eb)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x7984eb);
}
u32 f_7984f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L7984f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed701u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x7985e0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x42a5070u,0);esp-=4;M32(esp,0)=t;}
edx=0x3775ce8u;
M32(ebp-0x38u,0)=0x7977d0u;
M32(ebp-0x34u,0)=0x79c010u;
M32(ebp-0x30u,0)=0x798650u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x798573)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x42a4fecu,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L798599;}
L79858b:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L798599:;
esp-=4;M32(esp,0)=0x42a4fecu;
CP(0x7985a3)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a4fecu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79858b;}
L7985af:;
edx=0x3d1cc98u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x3774fe8u;
CP(0x7985c5)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a4fecu;
CP(0x7985cf)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L79858b;
}
u32 f_7985e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L7985e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x7985fa)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L798620;}
L798601:;
eax=(ebp-0x4u);
ecx=0x3d1cc98u;
esp-=4;M32(esp,0)=eax;
CP(0x79860f)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L798620;}
L798613:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x798618)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L798620:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x79862e)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3775ce8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x798641)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x798641);
}
u32 f_798650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L798650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7986da;}
L798683:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5070u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7986da;}
L798691:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7986da;}
L798698:;
ecx=(ebp-0x24u);
CP(0x7986a0)g_esp=esp;eax=f_114a1b0(ecx,edx);esp+=4;edx=RG(edx);
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x7986b1)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7986c7;}
L7986ba:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x7986c7)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L7986c7:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L7986da:;
esp-=4;M32(esp,0)=0x3775ce8u;
edx=0x1u;
ecx=esi;
CP(0x7986eb)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x7986eb);
}
u32 f_7986f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L7986f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x79870a)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L798730;}
L798711:;
eax=(ebp-0x4u);
ecx=0x3d1ccb0u;
esp-=4;M32(esp,0)=eax;
CP(0x79871f)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L798730;}
L798723:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x798728)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L798730:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x79873e)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3775d40u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x798751)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x798751);
}
u32 f_798760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L798760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7987ea;}
L798793:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5074u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7987ea;}
L7987a1:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7987ea;}
L7987a8:;
ecx=(ebp-0x24u);
SG(ebx);CP(0x7987b0)g_esp=esp;eax=f_18a4dd0(ecx,edx);esp+=4;
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x7987c1)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7987d7;}
L7987ca:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x7987d7)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L7987d7:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L7987ea:;
esp-=4;M32(esp,0)=0x3775d40u;
edx=0x1u;
ecx=esi;
CP(0x7987fb)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x7987fb);
}
u32 f_798800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L798800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x79881a)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L798840;}
L798821:;
eax=(ebp-0x4u);
ecx=0x3d1ccc8u;
esp-=4;M32(esp,0)=eax;
CP(0x79882f)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L798840;}
L798833:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x798838)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L798840:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x79884e)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3775b3cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x798861)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x798861);
}
u32 f_798870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L798870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7988fa;}
L7988a3:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5078u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7988fa;}
L7988b1:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7988fa;}
L7988b8:;
ecx=(ebp-0x24u);
SG(ebx);SG(edi);CP(0x7988c0)g_esp=esp;eax=f_10ef360(ecx,edx);esp+=4;edx=RG(edx);
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x7988d1)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7988e7;}
L7988da:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x7988e7)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L7988e7:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L7988fa:;
esp-=4;M32(esp,0)=0x3775b3cu;
edx=0x1u;
ecx=esi;
CP(0x79890b)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79890b);
}
u32 f_798910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L798910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x79892a)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L798950;}
L798931:;
eax=(ebp-0x4u);
ecx=0x3d1cce0u;
esp-=4;M32(esp,0)=eax;
CP(0x79893f)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L798950;}
L798943:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x798948)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L798950:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x79895e)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3775c68u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x798971)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x798971);
}
u32 f_798980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L798980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L798a0a;}
L7989b3:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a507cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L798a0a;}
L7989c1:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L798a0a;}
L7989c8:;
ecx=(ebp-0x24u);
SG(ebx);CP(0x7989d0)g_esp=esp;eax=f_114a5f0(ecx,edx);esp+=4;edx=RG(edx);
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x7989e1)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7989f7;}
L7989ea:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x7989f7)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L7989f7:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L798a0a:;
esp-=4;M32(esp,0)=0x3775c68u;
edx=0x1u;
ecx=esi;
CP(0x798a1b)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x798a1b);
}
u32 f_798a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L798a20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L798aaa;}
L798a53:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5080u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L798aaa;}
L798a61:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L798aaa;}
L798a68:;
ecx=(ebp-0x24u);
CP(0x798a70)g_esp=esp;eax=f_114a850(ecx,edx);esp+=4;edx=RG(edx);
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x798a81)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L798a97;}
L798a8a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x798a97)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L798a97:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L798aaa:;
esp-=4;M32(esp,0)=0x3775c50u;
edx=0x1u;
ecx=esi;
CP(0x798abb)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x798abb);
}
u32 f_798ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L798ac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x798ada)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L798b00;}
L798ae1:;
eax=(ebp-0x4u);
ecx=0x3d1cd10u;
esp-=4;M32(esp,0)=eax;
CP(0x798aef)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L798b00;}
L798af3:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x798af8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L798b00:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x798b0e)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3775470u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x798b21)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x798b21);
}
u32 f_798b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L798b30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L798bba;}
L798b63:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5084u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L798bba;}
L798b71:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L798bba;}
L798b78:;
ecx=(ebp-0x24u);
SG(ebx);CP(0x798b80)g_esp=esp;eax=f_18a42c0(ecx,edx);esp+=4;edx=RG(edx);
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x798b91)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L798ba7;}
L798b9a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x798ba7)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L798ba7:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L798bba:;
esp-=4;M32(esp,0)=0x3775470u;
edx=0x1u;
ecx=esi;
CP(0x798bcb)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x798bcb);
}
u32 f_798bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L798bd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x798bea)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L798c10;}
L798bf1:;
eax=(ebp-0x4u);
ecx=0x3d1cd28u;
esp-=4;M32(esp,0)=eax;
CP(0x798bff)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L798c10;}
L798c03:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x798c08)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L798c10:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x798c1e)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x377581cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x798c31)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x798c31);
}
u32 f_798c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L798c40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7d9du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L798d16;}
L798c77:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5088u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L798d16;}
L798c89:;
eax=(ecx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L798d16;}
L798c94:;
eax=M32(0x377581cu,0);
M32(ebp-0x24u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x3775820u,0));
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0x6u;
M16(ebp-0x20u,0)=(u16)eax;
M8(ebp-0x1eu,0)=0x0u;
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x1u;
ecx=esi;
CP(0x798cc9)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L798d03;}
L798cd9:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L798cf3;}
L798ce6:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L798d27;}
L798cf3:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x798d00)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L798d03:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L798d16:;
esp-=4;M32(esp,0)=0x377581cu;
edx=0x1u;
ecx=esi;
CP(0x798d27)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x798d27);
L798d27:;
SG(ebx);SG(edi);CP(0x798d2c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x798d2c);
}
u32 f_798d30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L798d30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed721u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x79d4d0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x42a5090u,0);esp-=4;M32(esp,0)=t;}
edx=0x3775f2cu;
M32(ebp-0x38u,0)=0x7977d0u;
M32(ebp-0x34u,0)=0x79bc20u;
M32(ebp-0x30u,0)=0x798e20u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x79d540u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x798db3)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x42a4fe8u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L798dd9;}
L798dcb:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L798dd9:;
esp-=4;M32(esp,0)=0x42a4fe8u;
CP(0x798de3)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a4fe8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L798dcb;}
L798def:;
edx=0x3d1cd40u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x37719a4u;
CP(0x798e05)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a4fe8u;
CP(0x798e0f)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L798dcb;
}
u32 f_798e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L798e20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7d9du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L798f0d;}
L798e57:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5090u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L798f0d;}
L798e69:;
eax=(ecx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L798f0d;}
L798e74:;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0x798e7b)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x38d9b34u,0);
esp=esp+0x4u;
M32(ebp-0x14u,0)=0x15u;
M32(ebp-0x10u,0)=0x1fu;
MV(eax,0)=x0;
edx=M32(0x38d9b44u,0);
M32(eax,16)=edx;
edx=(edx&0xffffff00u)|(u8)(M8(0x38d9b48u,0));
M8(eax,20)=(u8)edx;
M8(eax,21)=0x0u;
M32(ebp-0x24u,0)=eax;
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x1u;
ecx=esi;
CP(0x798ec0)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L798efa;}
L798ed0:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L798eea;}
L798edd:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L798f1e;}
L798eea:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x798ef7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L798efa:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L798f0d:;
esp-=4;M32(esp,0)=0x3775f2cu;
edx=0x1u;
ecx=esi;
CP(0x798f1e)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x798f1e);
L798f1e:;
SG(ebx);SG(edi);CP(0x798f23)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x798f23);
}
u32 f_798f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L798f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7d9du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L799011;}
L798f67:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5094u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L799011;}
L798f79:;
eax=(ecx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L799011;}
L798f84:;
eax=M32(0x3776c20u,0);
x0=v_q(M64(0x3776c18u,0));
M32(ebp-0x1cu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3776c24u,0));
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xdu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x18u,0)=(u8)eax;
M8(ebp-0x17u,0)=0x0u;
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x1u;
ecx=esi;
CP(0x798fc4)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L798ffe;}
L798fd4:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L798fee;}
L798fe1:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L799022;}
L798fee:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x798ffb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L798ffe:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L799011:;
esp-=4;M32(esp,0)=0x3776c18u;
edx=0x1u;
ecx=esi;
CP(0x799022)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x799022);
L799022:;
SG(ebx);SG(edi);CP(0x799027)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x799027);
}
u32 f_799030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L799030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7d9du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L799111;}
L799067:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5098u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L799111;}
L799079:;
eax=(ecx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L799111;}
L799084:;
eax=M32(0x3776c74u,0);
x0=v_q(M64(0x3776c6cu,0));
M32(ebp-0x1cu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x3776c78u,0));
M32(ebp-0x10u,0)=0xfu;
M32(ebp-0x14u,0)=0xdu;
M64(ebp-0x24u,0)=v_lo64(x0);
M8(ebp-0x18u,0)=(u8)eax;
M8(ebp-0x17u,0)=0x0u;
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x1u;
ecx=esi;
CP(0x7990c4)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7990fe;}
L7990d4:;
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7990ee;}
L7990e1:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L799122;}
L7990ee:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x7990fb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L7990fe:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L799111:;
esp-=4;M32(esp,0)=0x3776c6cu;
edx=0x1u;
ecx=esi;
CP(0x799122)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x799122);
L799122:;
SG(ebx);SG(edi);CP(0x799127)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x799127);
}
u32 f_799130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L799130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7991ba;}
L799163:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a509cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7991ba;}
L799171:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7991ba;}
L799178:;
ecx=(ebp-0x24u);
CP(0x799180)g_esp=esp;eax=f_fc7ed0(ecx,edx);esp+=4;
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x799191)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7991a7;}
L79919a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x7991a7)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L7991a7:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L7991ba:;
esp-=4;M32(esp,0)=0x3776e68u;
edx=0x1u;
ecx=esi;
CP(0x7991cb)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x7991cb);
}
u32 f_7991d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L7991d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed741u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x79d7b0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x42a50a0u,0);esp-=4;M32(esp,0)=t;}
edx=0x37767c0u;
M32(ebp-0x38u,0)=0x83c960u;
M32(ebp-0x34u,0)=0x79b870u;
M32(ebp-0x30u,0)=0x79d820u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x799253)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x42a4fe4u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L799279;}
L79926b:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L799279:;
esp-=4;M32(esp,0)=0x42a4fe4u;
CP(0x799283)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a4fe4u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79926b;}
L79928f:;
edx=0x3d1cda0u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x3775078u;
CP(0x7992a5)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a4fe4u;
CP(0x7992af)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L79926b;
}
u32 f_7992c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L7992c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed761u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x79d8c0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x42a50a4u,0);esp-=4;M32(esp,0)=t;}
edx=0x3776908u;
M32(ebp-0x38u,0)=0x83d380u;
M32(ebp-0x34u,0)=0x79b640u;
M32(ebp-0x30u,0)=0x79d930u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x799343)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x42a4fe0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L799369;}
L79935b:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L799369:;
esp-=4;M32(esp,0)=0x42a4fe0u;
CP(0x799373)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a4fe0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79935b;}
L79937f:;
edx=0x3d1cdb8u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x37750a8u;
CP(0x799395)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a4fe0u;
CP(0x79939f)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L79935b;
}
u32 f_7993b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L7993b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed781u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x79d9d0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x42a50a8u,0);esp-=4;M32(esp,0)=t;}
edx=0x3776bacu;
M32(ebp-0x38u,0)=0x841a70u;
M32(ebp-0x34u,0)=0x79b540u;
M32(ebp-0x30u,0)=0x79da40u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x79dae0u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x799433)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x42a4fdcu,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L799459;}
L79944b:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L799459:;
esp-=4;M32(esp,0)=0x42a4fdcu;
CP(0x799463)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a4fdcu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79944b;}
L79946f:;
edx=0x3d1cdd0u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x37750d8u;
CP(0x799485)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a4fdcu;
CP(0x79948f)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L79944b;
}
u32 f_7994a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L7994a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed7a1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x79db20u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x42a50acu,0);esp-=4;M32(esp,0)=t;}
edx=0x37754f8u;
M32(ebp-0x38u,0)=0x7977d0u;
M32(ebp-0x34u,0)=0x79b460u;
M32(ebp-0x30u,0)=0x79db90u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x799523)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x42a4fd8u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L799549;}
L79953b:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L799549:;
esp-=4;M32(esp,0)=0x42a4fd8u;
CP(0x799553)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a4fd8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79953b;}
L79955f:;
edx=0x3d1cde8u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x3775120u;
CP(0x799575)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a4fd8u;
CP(0x79957f)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L79953b;
}
u32 f_799590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L799590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed7c1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x79dc30u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x42a50b0u,0);esp-=4;M32(esp,0)=t;}
edx=0x3776004u;
M32(ebp-0x38u,0)=0x7977d0u;
M32(ebp-0x34u,0)=0x79b370u;
M32(ebp-0x30u,0)=0x79dca0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x799613)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x42a4fd4u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L799639;}
L79962b:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L799639:;
esp-=4;M32(esp,0)=0x42a4fd4u;
CP(0x799643)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a4fd4u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79962b;}
L79964f:;
edx=0x3d1ce00u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x3775100u;
CP(0x799665)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a4fd4u;
CP(0x79966f)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L79962b;
}
u32 f_799680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L799680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed7e1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x79dd40u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x42a50b4u,0);esp-=4;M32(esp,0)=t;}
edx=0x37760b4u;
M32(ebp-0x38u,0)=0x7977d0u;
M32(ebp-0x34u,0)=0x79b280u;
M32(ebp-0x30u,0)=0x79ddb0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x799703)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x42a4fd0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L799729;}
L79971b:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L799729:;
esp-=4;M32(esp,0)=0x42a4fd0u;
CP(0x799733)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a4fd0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79971b;}
L79973f:;
edx=0x3d1ce18u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x3775138u;
CP(0x799755)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a4fd0u;
CP(0x79975f)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L79971b;
}
u32 f_799770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L799770:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed801u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x79de50u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x42a50b8u,0);esp-=4;M32(esp,0)=t;}
edx=0x3775f1cu;
M32(ebp-0x38u,0)=0x7977d0u;
M32(ebp-0x34u,0)=0x79b1e0u;
M32(ebp-0x30u,0)=0x79dec0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x79df60u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7997f3)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x42a4fccu,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L799819;}
L79980b:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L799819:;
esp-=4;M32(esp,0)=0x42a4fccu;
CP(0x799823)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a4fccu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79980b;}
L79982f:;
edx=0x3d1ce30u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x3775150u;
CP(0x799845)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a4fccu;
CP(0x79984f)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L79980b;
}
u32 f_799860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L799860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed821u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x79dfd0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x42a50bcu,0);esp-=4;M32(esp,0)=t;}
edx=0x3775f40u;
M32(ebp-0x38u,0)=0x7977d0u;
M32(ebp-0x34u,0)=0x79b140u;
M32(ebp-0x30u,0)=0x79e040u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x79e0e0u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7998e3)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x42a4fc8u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L799909;}
L7998fb:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L799909:;
esp-=4;M32(esp,0)=0x42a4fc8u;
CP(0x799913)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a4fc8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7998fb;}
L79991f:;
edx=0x3d1ce48u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x3775178u;
CP(0x799935)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a4fc8u;
CP(0x79993f)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L7998fb;
}
u32 f_799950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L799950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed841u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x79e150u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x42a50c0u,0);esp-=4;M32(esp,0)=t;}
edx=0x3776110u;
M32(ebp-0x38u,0)=0x7977d0u;
M32(ebp-0x34u,0)=0x79b090u;
M32(ebp-0x30u,0)=0x79e1c0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7999d3)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x42a4fc4u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7999f9;}
L7999eb:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L7999f9:;
esp-=4;M32(esp,0)=0x42a4fc4u;
CP(0x799a03)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a4fc4u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7999eb;}
L799a0f:;
edx=0x3d1ce60u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x3775160u;
CP(0x799a25)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a4fc4u;
CP(0x799a2f)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L7999eb;
}
u32 f_799a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L799a40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed861u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x79e260u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x42a50c4u,0);esp-=4;M32(esp,0)=t;}
edx=0x37760e8u;
M32(ebp-0x38u,0)=0x7977d0u;
M32(ebp-0x34u,0)=0x79af90u;
M32(ebp-0x30u,0)=0x79e2d0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x799ac3)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x42a4fc0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L799ae9;}
L799adb:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L799ae9:;
esp-=4;M32(esp,0)=0x42a4fc0u;
CP(0x799af3)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a4fc0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L799adb;}
L799aff:;
edx=0x3d1ce78u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x3775188u;
CP(0x799b15)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a4fc0u;
CP(0x799b1f)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L799adb;
}
u32 f_799b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L799b30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed881u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x79e370u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x42a50c8u,0);esp-=4;M32(esp,0)=t;}
edx=0x3776260u;
M32(ebp-0x38u,0)=0x7977d0u;
M32(ebp-0x34u,0)=0x79aeb0u;
M32(ebp-0x30u,0)=0x79e3e0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x799bb3)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x42a4fbcu,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L799bd9;}
L799bcb:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L799bd9:;
esp-=4;M32(esp,0)=0x42a4fbcu;
CP(0x799be3)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a4fbcu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L799bcb;}
L799bef:;
edx=0x3d1ce90u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x37719a4u;
CP(0x799c05)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a4fbcu;
CP(0x799c0f)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L799bcb;
}
u32 f_799c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L799c20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed8a1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x79e480u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x42a50ccu,0);esp-=4;M32(esp,0)=t;}
edx=0x3776484u;
M32(ebp-0x38u,0)=0x7977d0u;
M32(ebp-0x34u,0)=0x79ae10u;
M32(ebp-0x30u,0)=0x79e4f0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x79e590u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x799ca3)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x42a4fb8u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L799cc9;}
L799cbb:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L799cc9:;
esp-=4;M32(esp,0)=0x42a4fb8u;
CP(0x799cd3)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a4fb8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L799cbb;}
L799cdf:;
edx=0x3d1cea8u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x37751e0u;
CP(0x799cf5)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a4fb8u;
CP(0x799cff)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L799cbb;
}
u32 f_799d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L799d10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed8c1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
eax=(ebp-0x3cu);
M32(ebp-0x3cu,0)=0x79e5f0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x42a50d0u,0);esp-=4;M32(esp,0)=t;}
edx=0x3776754u;
M32(ebp-0x38u,0)=0x7977d0u;
M32(ebp-0x34u,0)=0x79ad30u;
M32(ebp-0x30u,0)=0x79e660u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x79e590u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x799d93)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x42a4fb4u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L799db9;}
L799dab:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L799db9:;
esp-=4;M32(esp,0)=0x42a4fb4u;
CP(0x799dc3)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a4fb4u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L799dab;}
L799dcf:;
edx=0x3d1cec0u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x37751c0u;
CP(0x799de5)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a4fb4u;
CP(0x799def)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L799dab;
}
u32 f_799e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L799e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed8e1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(0x42a50d4u,0);esp-=4;M32(esp,0)=t;}
edx=0x3776b04u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x799e2a)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x41e5840u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L799e50;}
L799e42:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L799e50:;
esp-=4;M32(esp,0)=0x41e5840u;
CP(0x799e5a)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e5840u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L799e42;}
L799e66:;
edx=0x3d1ced8u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x3775218u;
CP(0x799e7c)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x41e5840u;
CP(0x799e86)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L799e42;
}
u32 f_799e90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L799e90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
M32(eax,28)=0x0u;
M32(eax,32)=0x0u;
M32(eax,36)=0x0u;
M32(eax,40)=0x0u;
M32(eax,0)=0x79e700u;
M32(eax,4)=0x7977d0u;
M32(eax,8)=0x79ac40u;
M32(eax,12)=0x79e770u;
M32(eax,44)=0x79e810u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_799ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L799ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed901u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(0x42a509cu,0);esp-=4;M32(esp,0)=t;}
edx=0x3776e68u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x799f1a)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x41e583cu,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L799f40;}
L799f32:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L799f40:;
esp-=4;M32(esp,0)=0x41e583cu;
CP(0x799f4a)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e583cu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L799f32;}
L799f56:;
edx=0x3d1cd88u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x3775068u;
CP(0x799f6c)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x41e583cu;
CP(0x799f76)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L799f32;
}
u32 f_799f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L799f80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
M32(eax,28)=0x0u;
M32(eax,32)=0x0u;
M32(eax,36)=0x0u;
M32(eax,40)=0x0u;
M32(eax,0)=0x79d730u;
M32(eax,4)=0x7977d0u;
M32(eax,8)=0x79b9a0u;
M32(eax,12)=0x799130u;
M32(eax,44)=0x79d7a0u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_799fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L799fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed921u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(0x42a5098u,0);esp-=4;M32(esp,0)=t;}
edx=0x3776c6cu;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x79a00a)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x41e5838u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L79a030;}
L79a022:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L79a030:;
esp-=4;M32(esp,0)=0x41e5838u;
CP(0x79a03a)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e5838u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79a022;}
L79a046:;
edx=0x3d1cd70u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x37719a4u;
CP(0x79a05c)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x41e5838u;
CP(0x79a066)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L79a022;
}
u32 f_79a070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L79a070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
M32(eax,28)=0x0u;
M32(eax,32)=0x0u;
M32(eax,36)=0x0u;
M32(eax,40)=0x0u;
M32(eax,0)=0x79d6b0u;
M32(eax,4)=0x7977d0u;
M32(eax,8)=0x79ba40u;
M32(eax,12)=0x799030u;
M32(eax,44)=0x79d720u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_79a0d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L79a0d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed941u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(0x42a5094u,0);esp-=4;M32(esp,0)=t;}
edx=0x3776c18u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x79a0fa)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x41e5834u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L79a120;}
L79a112:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L79a120:;
esp-=4;M32(esp,0)=0x41e5834u;
CP(0x79a12a)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e5834u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79a112;}
L79a136:;
edx=0x3d1cd58u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x37719a4u;
CP(0x79a14c)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x41e5834u;
CP(0x79a156)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L79a112;
}
u32 f_79a160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L79a160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
M32(eax,28)=0x0u;
M32(eax,32)=0x0u;
M32(eax,36)=0x0u;
M32(eax,40)=0x0u;
M32(eax,0)=0x79d5c0u;
M32(eax,4)=0x7977d0u;
M32(eax,8)=0x79bb80u;
M32(eax,12)=0x798f30u;
M32(eax,44)=0x79d630u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_79a1c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L79a1c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed961u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(0x42a5088u,0);esp-=4;M32(esp,0)=t;}
edx=0x377581cu;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x79a1ea)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x41e582cu,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L79a210;}
L79a202:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L79a210:;
esp-=4;M32(esp,0)=0x41e582cu;
CP(0x79a21a)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e582cu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79a202;}
L79a226:;
edx=0x3d1cd28u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x37719a4u;
CP(0x79a23c)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x41e582cu;
CP(0x79a246)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L79a202;
}
u32 f_79a250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L79a250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
M32(eax,28)=0x0u;
M32(eax,32)=0x0u;
M32(eax,36)=0x0u;
M32(eax,40)=0x0u;
M32(eax,44)=0x0u;
M32(eax,0)=0x798bd0u;
M32(eax,4)=0x7977d0u;
M32(eax,8)=0x79bcc0u;
M32(eax,12)=0x798c40u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_79a2b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L79a2b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed981u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(0x42a5084u,0);esp-=4;M32(esp,0)=t;}
edx=0x3775470u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x79a2da)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x41e5830u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L79a300;}
L79a2f2:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L79a300:;
esp-=4;M32(esp,0)=0x41e5830u;
CP(0x79a30a)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e5830u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79a2f2;}
L79a316:;
edx=0x3d1cd10u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x3775038u;
CP(0x79a32c)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x41e5830u;
CP(0x79a336)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L79a2f2;
}
u32 f_79a340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L79a340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
M32(eax,28)=0x0u;
M32(eax,32)=0x0u;
M32(eax,36)=0x0u;
M32(eax,40)=0x0u;
M32(eax,44)=0x0u;
M32(eax,0)=0x798ac0u;
M32(eax,4)=0x7977d0u;
M32(eax,8)=0x79bd70u;
M32(eax,12)=0x798b30u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_79a3a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L79a3a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed9a1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(0x42a5078u,0);esp-=4;M32(esp,0)=t;}
edx=0x3775b3cu;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x79a3ca)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x41e5824u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L79a3f0;}
L79a3e2:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L79a3f0:;
esp-=4;M32(esp,0)=0x41e5824u;
CP(0x79a3fa)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e5824u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79a3e2;}
L79a406:;
edx=0x3d1ccc8u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x3775050u;
CP(0x79a41c)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x41e5824u;
CP(0x79a426)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L79a3e2;
}
u32 f_79a430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L79a430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
M32(eax,28)=0x0u;
M32(eax,32)=0x0u;
M32(eax,36)=0x0u;
M32(eax,40)=0x0u;
M32(eax,44)=0x0u;
M32(eax,0)=0x798800u;
M32(eax,4)=0x7977d0u;
M32(eax,8)=0x79be90u;
M32(eax,12)=0x798870u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_79a490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L79a490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed9c1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(0x42a5074u,0);esp-=4;M32(esp,0)=t;}
edx=0x3775d40u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x79a4ba)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x41e5828u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L79a4e0;}
L79a4d2:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L79a4e0:;
esp-=4;M32(esp,0)=0x41e5828u;
CP(0x79a4ea)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e5828u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79a4d2;}
L79a4f6:;
edx=0x3d1ccb0u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x3774fc8u;
CP(0x79a50c)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x41e5828u;
CP(0x79a516)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L79a4d2;
}
u32 f_79a520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L79a520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
M32(eax,28)=0x0u;
M32(eax,32)=0x0u;
M32(eax,36)=0x0u;
M32(eax,40)=0x0u;
M32(eax,0)=0x7986f0u;
M32(eax,4)=0x7977d0u;
M32(eax,8)=0x79bf30u;
M32(eax,12)=0x798760u;
M32(eax,44)=0x79d470u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_79a580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L79a580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ed9e1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(0x42a5048u,0);esp-=4;M32(esp,0)=t;}
edx=0x3775324u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x79a5aa)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x41e5820u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L79a5d0;}
L79a5c2:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L79a5d0:;
esp-=4;M32(esp,0)=0x41e5820u;
CP(0x79a5da)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e5820u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79a5c2;}
L79a5e6:;
edx=0x3d1cba8u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x3774e40u;
CP(0x79a5fc)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x41e5820u;
CP(0x79a606)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L79a5c2;
}
u32 f_79a610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L79a610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
M32(eax,28)=0x0u;
M32(eax,32)=0x0u;
M32(eax,36)=0x0u;
M32(eax,40)=0x0u;
M32(eax,44)=0x0u;
M32(eax,0)=0x797760u;
M32(eax,4)=0x7977d0u;
M32(eax,8)=0x79c3e0u;
M32(eax,12)=0x797800u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_79a670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L79a670:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x42a5048u,0);esp-=4;M32(esp,0)=t;}
esi=edx;
edi=ecx;
CP(0x79a682)g_esp=esp;eax=f_1968b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79a68d;}
L79a689:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L79a68d:;
esp-=4;M32(esp,0)=0x3775324u;
edx=esi;
ecx=edi;
CP(0x79a69b)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79a69b);
}
u32 f_79a6a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L79a6a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26eda01u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(0x42a5040u,0);esp-=4;M32(esp,0)=t;}
edx=0x3773c6cu;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x79a6ca)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x41e581cu,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L79a6f0;}
L79a6e2:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L79a6f0:;
esp-=4;M32(esp,0)=0x41e581cu;
CP(0x79a6fa)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e581cu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79a6e2;}
L79a706:;
edx=0x3d1cb78u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x37719a4u;
CP(0x79a71c)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x41e581cu;
CP(0x79a726)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L79a6e2;
}
u32 f_79a730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L79a730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
M32(eax,28)=0x0u;
M32(eax,32)=0x0u;
M32(eax,36)=0x0u;
M32(eax,40)=0x0u;
M32(eax,0)=0x861a30u;
M32(eax,4)=0x861f00u;
M32(eax,8)=0x79c540u;
M32(eax,12)=0x861990u;
M32(eax,44)=0x79d260u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_79a790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L79a790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26eda21u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(0x42a502cu,0);esp-=4;M32(esp,0)=t;}
edx=0x3776ae0u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x79a7ba)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x41e5814u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L79a7e0;}
L79a7d2:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L79a7e0:;
esp-=4;M32(esp,0)=0x41e5814u;
CP(0x79a7ea)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e5814u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79a7d2;}
L79a7f6:;
edx=0x3d1cb00u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x3774e08u;
CP(0x79a80c)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x41e5814u;
CP(0x79a816)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L79a7d2;
}
u32 f_79a820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L79a820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
M32(eax,28)=0x0u;
M32(eax,32)=0x0u;
M32(eax,36)=0x0u;
M32(eax,40)=0x0u;
M32(eax,0)=0x79cfa0u;
M32(eax,4)=0x83f5a0u;
M32(eax,8)=0x79c990u;
M32(eax,12)=0x79d010u;
M32(eax,44)=0x79d0b0u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_79a880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L79a880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26eda41u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(0x42a5028u,0);esp-=4;M32(esp,0)=t;}
edx=0x3776894u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x79a8aa)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x41e5818u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L79a8d0;}
L79a8c2:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L79a8d0:;
esp-=4;M32(esp,0)=0x41e5818u;
CP(0x79a8da)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e5818u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79a8c2;}
L79a8e6:;
edx=0x3d1cae8u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x3774dd0u;
CP(0x79a8fc)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x41e5818u;
CP(0x79a906)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L79a8c2;
}
u32 f_79a910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L79a910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
M32(eax,28)=0x0u;
M32(eax,32)=0x0u;
M32(eax,36)=0x0u;
M32(eax,40)=0x0u;
M32(eax,0)=0x79ce10u;
M32(eax,4)=0x83e720u;
M32(eax,8)=0x79cac0u;
M32(eax,12)=0x79ce80u;
M32(eax,44)=0x79cf20u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_79a970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L79a970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26eda61u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(0x4264a0cu,0);esp-=4;M32(esp,0)=t;}
edx=0x37788d0u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x79a99a)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x42a5014u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L79a9c0;}
L79a9b2:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L79a9c0:;
esp-=4;M32(esp,0)=0x42a5014u;
CP(0x79a9ca)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a5014u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79a9b2;}
L79a9d6:;
edx=0x3d1cad0u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x37719a4u;
CP(0x79a9ec)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a5014u;
CP(0x79a9f6)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L79a9b2;
}
u32 f_79aa00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L79aa00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
M32(eax,28)=0x0u;
M32(eax,32)=0x0u;
M32(eax,36)=0x0u;
M32(eax,40)=0x0u;
M32(eax,44)=0x0u;
M32(eax,0)=0x8708e0u;
M32(eax,4)=0x7977d0u;
M32(eax,8)=0x79cbd0u;
M32(eax,12)=0x872cf0u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_79aa60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L79aa60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26eda81u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(0x42a5024u,0);esp-=4;M32(esp,0)=t;}
edx=0x3778880u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x79aa8a)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x42a5018u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L79aab0;}
L79aaa2:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L79aab0:;
esp-=4;M32(esp,0)=0x42a5018u;
CP(0x79aaba)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a5018u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79aaa2;}
L79aac6:;
edx=0x3d1cab8u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x37719a4u;
CP(0x79aadc)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a5018u;
CP(0x79aae6)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L79aaa2;
}
u32 f_79aaf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L79aaf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
M32(eax,28)=0x0u;
M32(eax,32)=0x0u;
M32(eax,36)=0x0u;
M32(eax,40)=0x0u;
M32(eax,44)=0x0u;
M32(eax,0)=0x870530u;
M32(eax,4)=0x7977d0u;
M32(eax,8)=0x79cc70u;
M32(eax,12)=0x872880u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_79ab50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;
L79ab50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26edaa1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(0x42a5020u,0);esp-=4;M32(esp,0)=t;}
edx=0x3778888u;
g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x79ab7a)g_esp=esp;eax=f_778560(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(g_fs,44);
esp=esp+0x8u;
ecx=M32(eax,0);
eax=M32(0x42a501cu,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L79aba0;}
L79ab92:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L79aba0:;
esp-=4;M32(esp,0)=0x42a501cu;
CP(0x79abaa)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42a501cu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79ab92;}
L79abb6:;
edx=0x3d1caa0u;
M32(ebp-0x4u,0)=0x0u;
ecx=0x37719a4u;
CP(0x79abcc)g_esp=esp;eax=f_8292b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42a501cu;
CP(0x79abd6)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L79ab92;
}
u32 f_79abe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L79abe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,24)=0x0u;
M32(eax,28)=0x0u;
M32(eax,32)=0x0u;
M32(eax,36)=0x0u;
M32(eax,40)=0x0u;
M32(eax,44)=0x0u;
M32(eax,0)=0x86e820u;
M32(eax,4)=0x7977d0u;
M32(eax,8)=0x79cd10u;
M32(eax,12)=0x872580u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_79ac40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L79ac40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
edx=ecx;
ebx=M32(esi,28);
edi=M32(esi,12);
eax=(ebx+16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79ad07;}
L79ac68:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a50d4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79ad07;}
L79ac7a:;
{u32 b=0x10u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79ad07;}
L79ac83:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=ebx;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79ad18;}
L79ac92:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a50d4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79ad18;}
L79aca0:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79ad18;}
L79aca5:;
eax=M32(ecx,40);
{u32 a=eax,b=M32(edx,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79acee;}
L79acad:;
x0=v_d(M32(ecx,36));
{double a=v_f(x0),b=MF(edx,36);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79acee;}
L79acbc:;
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79acee;}
L79acc9:;
x0=v_d(M32(ecx,4));
{double a=v_f(x0),b=MF(edx,4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79acee;}
L79acd8:;
x0=v_d(M32(ecx,8));
{double a=v_f(x0),b=MF(edx,8);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79acee;}
L79ace7:;
eax=0x1u;
goto L79acf0;
L79acee:;
eax=0;
L79acf0:;
M32(edi,0)=eax;
eax=0x1u;
M32(edi,12)=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79ad07:;
esp-=4;M32(esp,0)=0x3776b04u;
edx=0x2u;
ecx=esi;
CP(0x79ad18)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79ad18);
L79ad18:;
esp-=4;M32(esp,0)=0x3776b04u;
edx=0x1u;
ecx=esi;
CP(0x79ad29)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79ad29);
}
u32 f_79ad30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L79ad30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=edx;
esi=M32(ecx,28);
edi=M32(ecx,12);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=esi;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79ade2;}
L79ad54:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(eax,0);
eax=M8(ebx,3);
{u32 a=eax,b=M32(0x42a50d0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79ade2;}
L79ad63:;
{u32 b=0x10u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79ade2;}
L79ad68:;
eax=(esi+16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79adf1;}
L79ad76:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a50d0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79adf1;}
L79ad84:;
esi=(edx+16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79adf1;}
L79ad8b:;
edx=M32(ebx,0);
esi=M32(esi,0);
ebx=M32(esp,0);esp+=4;
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=MF(esi,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79adca;}
L79ad9d:;
x0=v_d(M32(edx,4));
{double a=v_f(x0),b=MF(esi,4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79adca;}
L79adac:;
x0=v_d(M32(edx,8));
{double a=v_f(x0),b=MF(esi,8);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79adca;}
L79adbb:;
eax=M32(edx,12);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79adca;}
L79adc3:;
eax=0x1u;
goto L79adcc;
L79adca:;
eax=0;
L79adcc:;
M32(edi,0)=eax;
eax=0x1u;
M32(edi,12)=0x1u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79ade2:;
esp-=4;M32(esp,0)=0x3776754u;
edx=0x1u;
CP(0x79adf1)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79adf1);
L79adf1:;
esp-=4;M32(esp,0)=0x3776754u;
edx=0x2u;
CP(0x79ae00)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79ae00);
}
u32 f_79ae10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79ae10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
eax=ecx;
edx=M32(esi,28);
edi=M32(esi,12);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79ae87;}
L79ae31:;
ebx=M32(eax,0);
eax=M8(ebx,3);
{u32 a=eax,b=M32(0x42a50ccu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79ae87;}
L79ae3f:;
{u32 b=0x10u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79ae87;}
L79ae44:;
eax=(edx+16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79ae98;}
L79ae52:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a50ccu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79ae98;}
L79ae60:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79ae98;}
L79ae65:;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x79ae6d)g_esp=esp;eax=f_87b710(ecx,0);esp+=8;edx=RG(edx);
eax=(u8)eax;
M32(edi,0)=eax;
eax=0x1u;
M32(edi,12)=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79ae87:;
esp-=4;M32(esp,0)=0x3776484u;
edx=0x1u;
ecx=esi;
CP(0x79ae98)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79ae98);
L79ae98:;
esp-=4;M32(esp,0)=0x3776484u;
edx=0x2u;
ecx=esi;
CP(0x79aea9)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79aea9);
}
u32 f_79aeb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79aeb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
eax=ecx;
ebx=M32(esi,28);
edi=M32(esi,12);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ebx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79af5f;}
L79aed5:;
edx=M32(eax,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a50c8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79af5f;}
L79aee3:;
{u32 b=0x10u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79af5f;}
L79aee8:;
eax=(ebx+16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79af70;}
L79aef6:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a50c8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79af70;}
L79af04:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79af70;}
L79af09:;
eax=M32(edx,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79af46;}
L79af0f:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,4));
{u8 a=(u8)eax,b=M8(ecx,4);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79af46;}
L79af17:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,5));
{u8 a=(u8)eax,b=M8(ecx,5);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79af46;}
L79af1f:;
eax=M32(edx,8);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79af46;}
L79af27:;
eax=M32(edx,12);
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79af46;}
L79af2f:;
eax=M32(edx,16);
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79af46;}
L79af37:;
eax=M32(edx,20);
{u32 a=eax,b=M32(ecx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79af46;}
L79af3f:;
eax=0x1u;
goto L79af48;
L79af46:;
eax=0;
L79af48:;
M32(edi,0)=eax;
eax=0x1u;
M32(edi,12)=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79af5f:;
esp-=4;M32(esp,0)=0x3776260u;
edx=0x1u;
ecx=esi;
CP(0x79af70)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79af70);
L79af70:;
esp-=4;M32(esp,0)=0x3776260u;
edx=0x2u;
ecx=esi;
CP(0x79af81)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79af81);
}
u32 f_79af90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L79af90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
eax=ecx;
ebx=M32(esi,28);
edi=M32(esi,12);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ebx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b064;}
L79afb5:;
edx=M32(eax,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a50c4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b064;}
L79afc7:;
{u32 b=0x10u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79b064;}
L79afd0:;
eax=(ebx+16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b075;}
L79afe2:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a50c4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b075;}
L79aff4:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79b075;}
L79aff9:;
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79b04b;}
L79b006:;
x0=v_d(M32(edx,4));
{double a=v_f(x0),b=MF(ecx,4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79b04b;}
L79b015:;
eax=M32(edx,8);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b04b;}
L79b01d:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,12));
{u8 a=(u8)eax,b=M8(ecx,12);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b04b;}
L79b025:;
x0=v_d(M32(edx,16));
{double a=v_f(x0),b=MF(ecx,16);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79b04b;}
L79b034:;
eax=M32(edx,20);
{u32 a=eax,b=M32(ecx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b04b;}
L79b03c:;
eax=M32(edx,24);
{u32 a=eax,b=M32(ecx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b04b;}
L79b044:;
eax=0x1u;
goto L79b04d;
L79b04b:;
eax=0;
L79b04d:;
M32(edi,0)=eax;
eax=0x1u;
M32(edi,12)=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79b064:;
esp-=4;M32(esp,0)=0x37760e8u;
edx=0x1u;
ecx=esi;
CP(0x79b075)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79b075);
L79b075:;
esp-=4;M32(esp,0)=0x37760e8u;
edx=0x2u;
ecx=esi;
CP(0x79b086)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79b086);
}
u32 f_79b090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L79b090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=edx;
ebx=M32(ecx,28);
esi=M32(ecx,12);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
if((ca<cb)){eax=ebx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b121;}
L79b0b1:;
edi=M32(eax,0);
eax=M8(edi,3);
{u32 a=eax,b=M32(0x42a50c0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b121;}
L79b0bf:;
{u32 b=0x10u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79b121;}
L79b0c4:;
eax=(ebx+16);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b130;}
L79b0d2:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a50c0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b130;}
L79b0e0:;
{u32 b=0x10u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79b130;}
L79b0e5:;
x0=v_d(M32(edi,0));
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79b108;}
L79b0f2:;
x0=v_d(M32(edi,4));
{double a=v_f(x0),b=MF(edx,4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79b108;}
L79b101:;
eax=0x1u;
goto L79b10a;
L79b108:;
eax=0;
L79b10a:;
M32(esi,0)=eax;
eax=0x1u;
edi=M32(esp,0);esp+=4;
M32(esi,12)=0x1u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79b121:;
esp-=4;M32(esp,0)=0x3776110u;
edx=0x1u;
CP(0x79b130)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79b130);
L79b130:;
esp-=4;M32(esp,0)=0x3776110u;
edx=0x2u;
CP(0x79b13f)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79b13f);
}
u32 f_79b140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79b140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
eax=ecx;
edx=M32(esi,28);
edi=M32(esi,12);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b1b7;}
L79b161:;
ebx=M32(eax,0);
eax=M8(ebx,3);
{u32 a=eax,b=M32(0x42a50bcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b1b7;}
L79b16f:;
{u32 b=0x10u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79b1b7;}
L79b174:;
eax=(edx+16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b1c8;}
L79b182:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a50bcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b1c8;}
L79b190:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79b1c8;}
L79b195:;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x79b19d)g_esp=esp;eax=f_125f6b0(ecx,0);esp+=8;edx=RG(edx);
eax=(u8)eax;
M32(edi,0)=eax;
eax=0x1u;
M32(edi,12)=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79b1b7:;
esp-=4;M32(esp,0)=0x3775f40u;
edx=0x1u;
ecx=esi;
CP(0x79b1c8)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79b1c8);
L79b1c8:;
esp-=4;M32(esp,0)=0x3775f40u;
edx=0x2u;
ecx=esi;
CP(0x79b1d9)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79b1d9);
}
u32 f_79b1e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79b1e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
eax=ecx;
edx=M32(esi,28);
edi=M32(esi,12);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b257;}
L79b201:;
ebx=M32(eax,0);
eax=M8(ebx,3);
{u32 a=eax,b=M32(0x42a50b8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b257;}
L79b20f:;
{u32 b=0x10u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79b257;}
L79b214:;
eax=(edx+16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b268;}
L79b222:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a50b8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b268;}
L79b230:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79b268;}
L79b235:;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x79b23d)g_esp=esp;eax=f_1260700(ecx,0);esp+=8;edx=RG(edx);
eax=(u8)eax;
M32(edi,0)=eax;
eax=0x1u;
M32(edi,12)=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79b257:;
esp-=4;M32(esp,0)=0x3775f1cu;
edx=0x1u;
ecx=esi;
CP(0x79b268)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79b268);
L79b268:;
esp-=4;M32(esp,0)=0x3775f1cu;
edx=0x2u;
ecx=esi;
CP(0x79b279)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79b279);
}
u32 f_79b280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79b280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=0x29b20e0u;
eax=ecx;
esi=M32(edi,28);
edx=M32(edi,12);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp,8)=edx;
if((ca<cb)){eax=esi;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b34a;}
L79b2a7:;
edx=M32(eax,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a50b4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b34a;}
L79b2b9:;
{u32 b=0x10u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79b34a;}
L79b2c2:;
eax=(esi+16);
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b35b;}
L79b2d5:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a50b4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b35b;}
L79b2e3:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79b35b;}
L79b2e8:;
esi=0x10u;

L79b2f0:;
eax=M32(edx,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b305;}
L79b2f6:;
edx=edx+0x4u;
ecx=ecx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L79b2f0;}
L79b301:;
ecx=0;
goto L79b32a;
L79b305:;
{u8 a=(u8)eax,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L79b325;}
L79b309:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)eax,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L79b325;}
L79b311:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,2));
{u8 a=(u8)eax,b=M8(ecx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L79b325;}
L79b319:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)eax,b=M8(ecx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L79b325;}
L79b321:;
ecx=0;
goto L79b32a;
L79b325:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx|0x1u;
L79b32a:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
M32(ecx,0)=eax;
eax=0x1u;
M32(ecx,12)=0x1u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79b34a:;
esp-=4;M32(esp,0)=0x37760b4u;
edx=0x1u;
ecx=edi;
CP(0x79b35b)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79b35b);
L79b35b:;
esp-=4;M32(esp,0)=0x37760b4u;
edx=0x2u;
ecx=edi;
CP(0x79b36c)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79b36c);
}
u32 f_79b370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79b370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=0x29b20e0u;
eax=ecx;
esi=M32(edi,28);
edx=M32(edi,12);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp,8)=edx;
if((ca<cb)){eax=esi;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b43a;}
L79b397:;
edx=M32(eax,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a50b0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b43a;}
L79b3a9:;
{u32 b=0x10u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79b43a;}
L79b3b2:;
eax=(esi+16);
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b44b;}
L79b3c5:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a50b0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b44b;}
L79b3d3:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79b44b;}
L79b3d8:;
esi=0x8u;

L79b3e0:;
eax=M32(edx,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b3f5;}
L79b3e6:;
edx=edx+0x4u;
ecx=ecx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L79b3e0;}
L79b3f1:;
ecx=0;
goto L79b41a;
L79b3f5:;
{u8 a=(u8)eax,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L79b415;}
L79b3f9:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)eax,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L79b415;}
L79b401:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,2));
{u8 a=(u8)eax,b=M8(ecx,2);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L79b415;}
L79b409:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)eax,b=M8(ecx,3);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L79b415;}
L79b411:;
ecx=0;
goto L79b41a;
L79b415:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx|0x1u;
L79b41a:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
M32(ecx,0)=eax;
eax=0x1u;
M32(ecx,12)=0x1u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79b43a:;
esp-=4;M32(esp,0)=0x3776004u;
edx=0x1u;
ecx=edi;
CP(0x79b44b)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79b44b);
L79b44b:;
esp-=4;M32(esp,0)=0x3776004u;
edx=0x2u;
ecx=edi;
CP(0x79b45c)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79b45c);
}
u32 f_79b460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79b460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
eax=ecx;
ebx=M32(esi,28);
edi=M32(esi,12);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ebx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b517;}
L79b485:;
edx=M32(eax,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a50acu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b517;}
L79b497:;
{u32 b=0x10u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79b517;}
L79b49c:;
eax=(ebx+16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b528;}
L79b4aa:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a50acu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b528;}
L79b4b8:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79b528;}
L79b4bd:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
{u16 a=(u16)eax,b=M16(ecx,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b4fe;}
L79b4c5:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,2));
{u16 a=(u16)eax,b=M16(ecx,2);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b4fe;}
L79b4cf:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,4));
{u16 a=(u16)eax,b=M16(ecx,4);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b4fe;}
L79b4d9:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,6));
{u16 a=(u16)eax,b=M16(ecx,6);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b4fe;}
L79b4e3:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,8));
{u16 a=(u16)eax,b=M16(ecx,8);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b4fe;}
L79b4ed:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,10));
{u16 a=(u16)eax,b=M16(ecx,10);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b4fe;}
L79b4f7:;
eax=0x1u;
goto L79b500;
L79b4fe:;
eax=0;
L79b500:;
M32(edi,0)=eax;
eax=0x1u;
M32(edi,12)=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79b517:;
esp-=4;M32(esp,0)=0x37754f8u;
edx=0x1u;
ecx=esi;
CP(0x79b528)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79b528);
L79b528:;
esp-=4;M32(esp,0)=0x37754f8u;
edx=0x2u;
ecx=esi;
CP(0x79b539)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79b539);
}
u32 f_79b540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79b540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
eax=ecx;
edi=M32(esi,28);
edx=M32(esi,12);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4u,0)=edx;
if((ca<cb)){eax=edi;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b613;}
L79b569:;
ebx=M32(eax,0);
eax=M8(ebx,3);
{u32 a=eax,b=M32(0x42a50a8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b613;}
L79b57b:;
eax=(ebx+16);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79b613;}
L79b589:;
eax=(edi+16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b624;}
L79b59b:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a50a8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b624;}
L79b5a9:;
ebx=(ecx+16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79b624;}
L79b5b0:;
ebx=M32(ebx,0);
eax=ebx;
edi=M32(ebp,8);
{u32 a=M32(ebx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(edi,0);
if((ca<cb)){goto L79b5c1;}
L79b5bf:;
eax=M32(ebx,0);
L79b5c1:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
if((ca<cb)){goto L79b5cb;}
L79b5c9:;
ecx=M32(edi,0);
L79b5cb:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
edx=M32(edi,16);
esp-=4;M32(esp,0)=eax;
CP(0x79b5d7)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L79b5f5;}
L79b5de:;
eax=M32(edi,48);
{u32 a=eax,b=M32(ebx,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b5f5;}
L79b5e6:;
eax=M32(edi,52);
{u32 a=eax,b=M32(ebx,52);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b5f5;}
L79b5ee:;
eax=0x1u;
goto L79b5f7;
L79b5f5:;
eax=0;
L79b5f7:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=0x1u;
M32(ecx,12)=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79b613:;
esp-=4;M32(esp,0)=0x3776bacu;
edx=0x1u;
ecx=esi;
CP(0x79b624)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79b624);
L79b624:;
esp-=4;M32(esp,0)=0x3776bacu;
edx=0x2u;
ecx=esi;
CP(0x79b635)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79b635);
}
u32 f_79b640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L79b640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
eax=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(ebx,28);
esi=M32(ebx,12);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,20)=esi;
if((ca<cb)){eax=edx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b846;}
L79b66f:;
edi=M32(eax,0);
eax=M8(edi,3);
{u32 a=eax,b=M32(0x42a50a4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b846;}
L79b681:;
{u32 b=0x10u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79b846;}
L79b68a:;
eax=(edx+16);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b857;}
L79b69c:;
esi=M32(ecx,0);
eax=M8(esi,3);
{u32 a=eax,b=M32(0x42a50a4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b857;}
L79b6ae:;
{u32 b=0x10u,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79b857;}
L79b6b7:;
{u8 a=M8(0x3d04a3cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi,0);
eax=M32(esi,0);
if((fa==fb)){goto L79b7ae;}
L79b6c8:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b827;}
L79b6d0:;
x0=v_d(M32(edi,8));
{double a=v_f(x0),b=MF(esi,8);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79b827;}
L79b6e3:;
x0=v_d(M32(edi,12));
{double a=v_f(x0),b=MF(esi,12);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79b827;}
L79b6f6:;
x0=v_d(M32(edi,16));
{double a=v_f(x0),b=MF(esi,16);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79b827;}
L79b709:;
x0=v_d(M32(edi,20));
{double a=v_f(x0),b=MF(esi,20);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79b827;}
L79b71c:;
x0=v_d(M32(edi,24));
{double a=v_f(x0),b=MF(esi,24);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79b827;}
L79b72f:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b820;}
L79b738:;
eax=(esp+24);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x79b744)g_esp=esp;eax=f_fc8ea0(ecx,0);esp+=8;
M32(esp,12)=eax;
ecx=edi;
eax=(esp+32);
esp-=4;M32(esp,0)=eax;
CP(0x79b754)g_esp=esp;eax=f_fc8ea0(ecx,0);esp+=8;
edx=eax;
eax=M32(esp,12);
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,4));
{u8 a=(u8)ecx,b=M8(eax,4);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b827;}
L79b766:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L79b77b;}
L79b76a:;
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=MF(eax,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79b827;}
L79b77b:;
eax=(esp+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x79b787)g_esp=esp;eax=f_fc8ef0(ecx,0);esp+=8;edx=RG(edx);
esi=eax;
ecx=edi;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
CP(0x79b795)g_esp=esp;eax=f_fc8ef0(ecx,0);esp+=8;edx=RG(edx);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,4));
{u8 a=(u8)ecx,b=M8(esi,4);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b827;}
L79b7a1:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L79b820;}
L79b7a5:;
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(esi,0);da=a;db=b;}
goto L79b81a;
L79b7ae:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b827;}
L79b7b2:;
x0=v_d(M32(edi,8));
{double a=v_f(x0),b=MF(esi,8);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79b827;}
L79b7c1:;
x0=v_d(M32(edi,12));
{double a=v_f(x0),b=MF(esi,12);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79b827;}
L79b7d0:;
x0=v_d(M32(edi,16));
{double a=v_f(x0),b=MF(esi,16);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79b827;}
L79b7df:;
x0=v_d(M32(edi,20));
{double a=v_f(x0),b=MF(esi,20);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79b827;}
L79b7ee:;
x0=v_d(M32(edi,24));
{double a=v_f(x0),b=MF(esi,24);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79b827;}
L79b7fd:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b820;}
L79b802:;
x0=v_d(M32(edi,28));
{double a=v_f(x0),b=MF(esi,28);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79b827;}
L79b811:;
x0=v_d(M32(edi,32));
{double a=v_f(x0),b=MF(esi,32);da=a;db=b;}
L79b81a:;
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79b827;}
L79b820:;
eax=0x1u;
goto L79b829;
L79b827:;
eax=0;
L79b829:;
ecx=M32(esp,20);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=0x1u;
M32(ecx,12)=0x1u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79b846:;
esp-=4;M32(esp,0)=0x3776908u;
edx=0x1u;
ecx=ebx;
CP(0x79b857)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79b857);
L79b857:;
esp-=4;M32(esp,0)=0x3776908u;
edx=0x2u;
ecx=ebx;
CP(0x79b868)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79b868);
}
u32 f_79b870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L79b870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
eax=ecx;
ebx=M32(esi,28);
edi=M32(esi,12);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ebx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b970;}
L79b895:;
edx=M32(eax,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a50a0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b970;}
L79b8a7:;
{u32 b=0x10u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79b970;}
L79b8b0:;
eax=(ebx+16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b981;}
L79b8c2:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a50a0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b981;}
L79b8d4:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79b981;}
L79b8dd:;
eax=M32(edx,8);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b957;}
L79b8e5:;
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79b957;}
L79b8f2:;
x0=v_d(M32(edx,4));
{double a=v_f(x0),b=MF(ecx,4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79b957;}
L79b901:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edx,20));
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ecx,20))<<8);
ebx=(ebx&0xffff00ffu)|((u32)(u8)((u8)ebx)<<8);
eax=(eax&0xffffff00u)|(u8)((u8)(eax>>8));
{u8 a=(u8)(ebx>>8);u8 r=~a;ebx=(ebx&0xffff00ffu)|((u32)(u8)(r)<<8);}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
ebx=(ebx&0xffff00ffu)|((u32)(u8)((u8)(ebx>>8)&0x1u)<<8);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
{u8 a=(u8)(ebx>>8),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b957;}
L79b918:;
{u32 n=1;u8 a=(u8)ebx;u8 r=(u8)((u32)a>>n);ebx=(ebx&0xffffff00u)|(u8)(r);}
{u32 n=1;u8 a=(u8)(eax>>8);u8 r=(u8)((u32)a>>n);eax=(eax&0xffff00ffu)|((u32)(u8)(r)<<8);}
{u8 a=(u8)ebx;u8 r=~a;ebx=(ebx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)(eax>>8);u8 r=~a;eax=(eax&0xffff00ffu)|((u32)(u8)(r)<<8);}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x1u);
eax=(eax&0xffff00ffu)|((u32)(u8)((u8)(eax>>8)&0x1u)<<8);
{u8 a=(u8)ebx,b=(u8)(eax>>8);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79b957;}
L79b92a:;
{u8 a=(u8)(ebx>>8),b=(u8)(ebx>>8);u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L79b93d;}
L79b92e:;
x0=v_d(M32(edx,12));
{double a=v_f(x0),b=MF(ecx,12);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79b957;}
L79b93d:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L79b950;}
L79b941:;
x0=v_d(M32(edx,16));
{double a=v_f(x0),b=MF(ecx,16);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79b957;}
L79b950:;
eax=0x1u;
goto L79b959;
L79b957:;
eax=0;
L79b959:;
M32(edi,0)=eax;
eax=0x1u;
M32(edi,12)=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79b970:;
esp-=4;M32(esp,0)=0x37767c0u;
edx=0x1u;
ecx=esi;
CP(0x79b981)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79b981);
L79b981:;
esp-=4;M32(esp,0)=0x37767c0u;
edx=0x2u;
ecx=esi;
CP(0x79b992)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79b992);
}
u32 f_79b9a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79b9a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
eax=ecx;
edi=M32(esi,28);
edx=M32(esi,12);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edi;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79ba15;}
L79b9c1:;
ebx=M32(eax,0);
eax=M8(ebx,3);
{u32 a=eax,b=M32(0x42a509cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79ba15;}
L79b9cf:;
{u32 b=0x10u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79ba15;}
L79b9d4:;
eax=(edi+16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79ba26;}
L79b9e2:;
edi=M32(ecx,0);
eax=M8(edi,3);
{u32 a=eax,b=M32(0x42a509cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79ba26;}
L79b9f0:;
{u32 b=0x10u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79ba26;}
L79b9f5:;
eax=M32(ebx,0);
ecx=0;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
edi=M32(esp,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(edx,12)=0x1u;
M32(edx,0)=ecx;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79ba15:;
esp-=4;M32(esp,0)=0x3776e68u;
edx=0x1u;
ecx=esi;
CP(0x79ba26)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79ba26);
L79ba26:;
esp-=4;M32(esp,0)=0x3776e68u;
edx=0x2u;
ecx=esi;
CP(0x79ba37)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79ba37);
}
u32 f_79ba40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79ba40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=0x29b20e0u;
eax=edx;
esi=M32(edi,28);
ecx=M32(edi,12);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp,8)=ecx;
if((ca<cb)){eax=esi;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bb55;}
L79ba67:;
ecx=M32(eax,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5098u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bb55;}
L79ba79:;
eax=(ecx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79bb55;}
L79ba84:;
eax=(esi+16);
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bb66;}
L79ba97:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5098u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bb66;}
L79baa9:;
eax=(edx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79bb66;}
L79bab4:;
eax=M32(ecx,20);
{u32 a=eax,b=M32(edx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bb3a;}
L79babc:;
ecx=M32(ecx,28);
edx=M32(edx,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79bacf;}
L79bac6:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79bb3a;}
L79baca:;
eax=(ecx+1);
goto L79bb3c;
L79bacf:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79bb3a;}
L79bad3:;
esi=M32(ecx,4);
{u32 a=esi,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bb3a;}
L79badb:;
esi=M32(esi,20);
ecx=M32(ecx,44);
edx=M32(edx,44);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79bb01;}
L79baec:;

L79baf0:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bb06;}
L79baf6:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L79baf0;}
L79bb01:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L79bb33;}
L79bb06:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bb3a;}
L79bb0c:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L79bb33;}
L79bb11:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bb3a;}
L79bb19:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L79bb33;}
L79bb1e:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bb3a;}
L79bb26:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L79bb33;}
L79bb2b:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bb3a;}
L79bb33:;
eax=0x1u;
goto L79bb3c;
L79bb3a:;
eax=0;
L79bb3c:;
ecx=M32(ebp,8);
M32(ecx,0)=eax;
eax=0x1u;
M32(ecx,12)=0x1u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79bb55:;
esp-=4;M32(esp,0)=0x3776c6cu;
edx=0x1u;
ecx=edi;
CP(0x79bb66)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79bb66);
L79bb66:;
esp-=4;M32(esp,0)=0x3776c6cu;
edx=0x2u;
ecx=edi;
CP(0x79bb77)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79bb77);
}
u32 f_79bb80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79bb80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
eax=ecx;
edi=M32(esi,28);
edx=M32(esi,12);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edi;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bbf5;}
L79bba1:;
ebx=M32(eax,0);
eax=M8(ebx,3);
{u32 a=eax,b=M32(0x42a5094u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bbf5;}
L79bbaf:;
{u32 b=0x10u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79bbf5;}
L79bbb4:;
eax=(edi+16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bc06;}
L79bbc2:;
edi=M32(ecx,0);
eax=M8(edi,3);
{u32 a=eax,b=M32(0x42a5094u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bc06;}
L79bbd0:;
{u32 b=0x10u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79bc06;}
L79bbd5:;
eax=M32(ebx,0);
ecx=0;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
edi=M32(esp,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(edx,12)=0x1u;
M32(edx,0)=ecx;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79bbf5:;
esp-=4;M32(esp,0)=0x3776c18u;
edx=0x1u;
ecx=esi;
CP(0x79bc06)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79bc06);
L79bc06:;
esp-=4;M32(esp,0)=0x3776c18u;
edx=0x2u;
ecx=esi;
CP(0x79bc17)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79bc17);
}
u32 f_79bc20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79bc20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
eax=ecx;
edi=M32(esi,28);
edx=M32(esi,12);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edi;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bc95;}
L79bc41:;
ebx=M32(eax,0);
eax=M8(ebx,3);
{u32 a=eax,b=M32(0x42a5090u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bc95;}
L79bc4f:;
{u32 b=0x10u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79bc95;}
L79bc54:;
eax=(edi+16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bca6;}
L79bc62:;
edi=M32(ecx,0);
eax=M8(edi,3);
{u32 a=eax,b=M32(0x42a5090u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bca6;}
L79bc70:;
{u32 b=0x10u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79bca6;}
L79bc75:;
eax=M32(ebx,0);
ecx=0;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
edi=M32(esp,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(edx,12)=0x1u;
M32(edx,0)=ecx;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79bc95:;
esp-=4;M32(esp,0)=0x3775f2cu;
edx=0x1u;
ecx=esi;
CP(0x79bca6)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79bca6);
L79bca6:;
esp-=4;M32(esp,0)=0x3775f2cu;
edx=0x2u;
ecx=esi;
CP(0x79bcb7)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79bcb7);
}
u32 f_79bcc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79bcc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=edx;
ebx=M32(ecx,28);
esi=M32(ecx,12);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
if((ca<cb)){eax=ebx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bd43;}
L79bce1:;
edi=M32(eax,0);
eax=M8(edi,3);
{u32 a=eax,b=M32(0x42a5088u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bd43;}
L79bcef:;
{u32 b=0x10u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79bd43;}
L79bcf4:;
eax=(ebx+16);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bd52;}
L79bd02:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5088u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bd52;}
L79bd10:;
{u32 b=0x10u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79bd52;}
L79bd15:;
eax=M32(edi,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bd2a;}
L79bd1b:;
eax=M32(edi,4);
{u32 a=eax,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bd2a;}
L79bd23:;
eax=0x1u;
goto L79bd2c;
L79bd2a:;
eax=0;
L79bd2c:;
M32(esi,0)=eax;
eax=0x1u;
edi=M32(esp,0);esp+=4;
M32(esi,12)=0x1u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79bd43:;
esp-=4;M32(esp,0)=0x377581cu;
edx=0x1u;
CP(0x79bd52)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79bd52);
L79bd52:;
esp-=4;M32(esp,0)=0x377581cu;
edx=0x2u;
CP(0x79bd61)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79bd61);
}
u32 f_79bd70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L79bd70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
eax=ecx;
ebx=M32(esi,28);
edi=M32(esi,12);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ebx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79be63;}
L79bd95:;
edx=M32(eax,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5084u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79be63;}
L79bda7:;
{u32 b=0x10u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79be63;}
L79bdb0:;
eax=(ebx+16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79be74;}
L79bdc2:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5084u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79be74;}
L79bdd4:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79be74;}
L79bddd:;
x0=v_d(M32(edx,48));
{double a=v_f(x0),b=MF(ecx,48);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79be4a;}
L79bdec:;
x0=v_d(M32(edx,52));
{double a=v_f(x0),b=MF(ecx,52);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79be4a;}
L79bdfb:;
x0=v_d(M32(edx,56));
{double a=v_f(x0),b=MF(ecx,56);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79be4a;}
L79be0a:;
x0=v_d(M32(edx,36));
{double a=v_f(x0),b=MF(ecx,36);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79be4a;}
L79be19:;
x0=v_d(M32(edx,40));
{double a=v_f(x0),b=MF(ecx,40);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79be4a;}
L79be28:;
x0=v_d(M32(edx,44));
{double a=v_f(x0),b=MF(ecx,44);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79be4a;}
L79be37:;
esp-=4;M32(esp,0)=ecx;
ecx=edx;
CP(0x79be3f)g_esp=esp;eax=f_de4000(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L79be4a;}
L79be43:;
eax=0x1u;
goto L79be4c;
L79be4a:;
eax=0;
L79be4c:;
M32(edi,0)=eax;
eax=0x1u;
M32(edi,12)=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79be63:;
esp-=4;M32(esp,0)=0x3775470u;
edx=0x1u;
ecx=esi;
CP(0x79be74)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79be74);
L79be74:;
esp-=4;M32(esp,0)=0x3775470u;
edx=0x2u;
ecx=esi;
CP(0x79be85)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79be85);
}
u32 f_79be90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79be90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
eax=ecx;
edx=M32(esi,28);
edi=M32(esi,12);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bf08;}
L79beb1:;
ebx=M32(eax,0);
eax=M8(ebx,3);
{u32 a=eax,b=M32(0x42a5078u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bf08;}
L79bebf:;
{u32 b=0x10u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79bf08;}
L79bec4:;
eax=(edx+16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bf19;}
L79bed2:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5078u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bf19;}
L79bee0:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79bf19;}
L79bee7:;
ecx=ebx;
CP(0x79beee)g_esp=esp;eax=f_78ce80(ecx,edx);esp+=4;
eax=(u8)eax;
M32(edi,0)=eax;
eax=0x1u;
M32(edi,12)=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79bf08:;
esp-=4;M32(esp,0)=0x3775b3cu;
edx=0x1u;
ecx=esi;
CP(0x79bf19)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79bf19);
L79bf19:;
esp-=4;M32(esp,0)=0x3775b3cu;
edx=0x2u;
ecx=esi;
CP(0x79bf2a)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79bf2a);
}
u32 f_79bf30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L79bf30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
eax=edx;
ebx=M32(esi,28);
edi=M32(esi,12);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ebx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bfe2;}
L79bf55:;
ecx=M32(eax,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5074u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bfe2;}
L79bf63:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79bfe2;}
L79bf68:;
eax=(ebx+16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bff3;}
L79bf76:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5074u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bff3;}
L79bf84:;
{u32 b=0x10u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79bff3;}
L79bf89:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79bfc9;}
L79bf8f:;
x0=v_d(M32(ecx,4));
{double a=v_f(x0),b=MF(edx,4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79bfc9;}
L79bf9e:;
x0=v_d(M32(ecx,8));
{double a=v_f(x0),b=MF(edx,8);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79bfc9;}
L79bfad:;
x0=v_d(M32(ecx,12));
{double a=v_f(x0),b=MF(edx,12);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79bfc9;}
L79bfbc:;
eax=M32(ecx,16);
ecx=0;
{u32 a=eax,b=M32(edx,16);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
goto L79bfcb;
L79bfc9:;
ecx=0;
L79bfcb:;
M32(edi,0)=ecx;
eax=0x1u;
M32(edi,12)=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79bfe2:;
esp-=4;M32(esp,0)=0x3775d40u;
edx=0x1u;
ecx=esi;
CP(0x79bff3)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79bff3);
L79bff3:;
esp-=4;M32(esp,0)=0x3775d40u;
edx=0x2u;
ecx=esi;
CP(0x79c004)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79c004);
}
u32 f_79c010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79c010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
eax=ecx;
edi=M32(esi,28);
edx=M32(esi,12);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edi;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c085;}
L79c031:;
ebx=M32(eax,0);
eax=M8(ebx,3);
{u32 a=eax,b=M32(0x42a5070u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c085;}
L79c03f:;
{u32 b=0x10u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79c085;}
L79c044:;
eax=(edi+16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c096;}
L79c052:;
edi=M32(ecx,0);
eax=M8(edi,3);
{u32 a=eax,b=M32(0x42a5070u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c096;}
L79c060:;
{u32 b=0x10u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79c096;}
L79c065:;
eax=M32(ebx,0);
ecx=0;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
edi=M32(esp,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(edx,12)=0x1u;
M32(edx,0)=ecx;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79c085:;
esp-=4;M32(esp,0)=0x3775ce8u;
edx=0x1u;
ecx=esi;
CP(0x79c096)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79c096);
L79c096:;
esp-=4;M32(esp,0)=0x3775ce8u;
edx=0x2u;
ecx=esi;
CP(0x79c0a7)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79c0a7);
}
u32 f_79c0b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79c0b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
eax=ecx;
edi=M32(esi,28);
edx=M32(esi,12);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edi;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c125;}
L79c0d1:;
ebx=M32(eax,0);
eax=M8(ebx,3);
{u32 a=eax,b=M32(0x42a506cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c125;}
L79c0df:;
{u32 b=0x10u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79c125;}
L79c0e4:;
eax=(edi+16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c136;}
L79c0f2:;
edi=M32(ecx,0);
eax=M8(edi,3);
{u32 a=eax,b=M32(0x42a506cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c136;}
L79c100:;
{u32 b=0x10u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79c136;}
L79c105:;
eax=M32(ebx,0);
ecx=0;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
edi=M32(esp,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(edx,12)=0x1u;
M32(edx,0)=ecx;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79c125:;
esp-=4;M32(esp,0)=0x3775c74u;
edx=0x1u;
ecx=esi;
CP(0x79c136)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79c136);
L79c136:;
esp-=4;M32(esp,0)=0x3775c74u;
edx=0x2u;
ecx=esi;
CP(0x79c147)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79c147);
}
u32 f_79c150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79c150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
eax=ecx;
edi=M32(esi,28);
edx=M32(esi,12);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edi;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c1c5;}
L79c171:;
ebx=M32(eax,0);
eax=M8(ebx,3);
{u32 a=eax,b=M32(0x42a5064u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c1c5;}
L79c17f:;
{u32 b=0x10u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79c1c5;}
L79c184:;
eax=(edi+16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c1d6;}
L79c192:;
edi=M32(ecx,0);
eax=M8(edi,3);
{u32 a=eax,b=M32(0x42a5064u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c1d6;}
L79c1a0:;
{u32 b=0x10u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79c1d6;}
L79c1a5:;
eax=M32(ebx,0);
ecx=0;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
edi=M32(esp,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(edx,12)=0x1u;
M32(edx,0)=ecx;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79c1c5:;
esp-=4;M32(esp,0)=0x37757f4u;
edx=0x1u;
ecx=esi;
CP(0x79c1d6)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79c1d6);
L79c1d6:;
esp-=4;M32(esp,0)=0x37757f4u;
edx=0x2u;
ecx=esi;
CP(0x79c1e7)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79c1e7);
}
u32 f_79c1f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L79c1f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
eax=ecx;
ebx=M32(esi,28);
edi=M32(esi,12);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ebx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c2ce;}
L79c215:;
edx=M32(eax,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5060u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c2ce;}
L79c227:;
{u32 b=0x10u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79c2ce;}
L79c230:;
eax=(ebx+16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c2df;}
L79c242:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5060u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c2df;}
L79c254:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79c2df;}
L79c25d:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)eax,b=M8(ecx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c2b5;}
L79c263:;
x0=v_d(M32(edx,4));
{double a=v_f(x0),b=MF(ecx,4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79c2b5;}
L79c272:;
x0=v_d(M32(edx,12));
{double a=v_f(x0),b=MF(ecx,12);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79c2b5;}
L79c281:;
x0=v_d(M32(edx,8));
{double a=v_f(x0),b=MF(ecx,8);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79c2b5;}
L79c290:;
x0=v_d(M32(edx,16));
{double a=v_f(x0),b=MF(ecx,16);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79c2b5;}
L79c29f:;
x0=v_d(M32(edx,20));
{double a=v_f(x0),b=MF(ecx,20);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79c2b5;}
L79c2ae:;
eax=0x1u;
goto L79c2b7;
L79c2b5:;
eax=0;
L79c2b7:;
M32(edi,0)=eax;
eax=0x1u;
M32(edi,12)=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79c2ce:;
esp-=4;M32(esp,0)=0x37754dcu;
edx=0x1u;
ecx=esi;
CP(0x79c2df)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79c2df);
L79c2df:;
esp-=4;M32(esp,0)=0x37754dcu;
edx=0x2u;
ecx=esi;
CP(0x79c2f0)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79c2f0);
}
u32 f_79c300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L79c300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(ecx,28);
eax=edx;
edi=M32(ecx,12);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ebx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c3b7;}
L79c325:;
esi=M32(eax,0);
eax=M8(esi,3);
{u32 a=eax,b=M32(0x42a505cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c3b7;}
L79c337:;
{u32 b=0x10u,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79c3b7;}
L79c33c:;
eax=(ebx+16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c3c6;}
L79c34a:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a505cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c3c6;}
L79c358:;
{u32 b=0x10u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79c3c6;}
L79c35d:;
x0=v_d(M32(esi,0));
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79c39e;}
L79c36a:;
x0=v_d(M32(esi,4));
{double a=v_f(x0),b=MF(edx,4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79c39e;}
L79c379:;
x0=v_d(M32(esi,8));
{double a=v_f(x0),b=MF(edx,8);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79c39e;}
L79c388:;
x0=v_d(M32(esi,12));
{double a=v_f(x0),b=MF(edx,12);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79c39e;}
L79c397:;
eax=0x1u;
goto L79c3a0;
L79c39e:;
eax=0;
L79c3a0:;
M32(edi,0)=eax;
eax=0x1u;
M32(edi,12)=0x1u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79c3b7:;
esp-=4;M32(esp,0)=0x3775538u;
edx=0x1u;
CP(0x79c3c6)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79c3c6);
L79c3c6:;
esp-=4;M32(esp,0)=0x3775538u;
edx=0x2u;
CP(0x79c3d5)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79c3d5);
}
u32 f_79c3e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L79c3e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(ecx,28);
eax=edx;
edi=M32(ecx,12);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=ebx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c480;}
L79c401:;
esi=M32(eax,0);
eax=M8(esi,3);
{u32 a=eax,b=M32(0x42a5048u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c480;}
L79c40f:;
{u32 b=0x10u,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79c480;}
L79c414:;
eax=(ebx+16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c48f;}
L79c422:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5048u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c48f;}
L79c430:;
{u32 b=0x10u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79c48f;}
L79c435:;
x0=v_d(M32(esi,0));
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79c467;}
L79c442:;
x0=v_d(M32(esi,4));
{double a=v_f(x0),b=MF(edx,4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79c467;}
L79c451:;
x0=v_d(M32(esi,8));
{double a=v_f(x0),b=MF(edx,8);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79c467;}
L79c460:;
eax=0x1u;
goto L79c469;
L79c467:;
eax=0;
L79c469:;
M32(edi,0)=eax;
eax=0x1u;
M32(edi,12)=0x1u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79c480:;
esp-=4;M32(esp,0)=0x3775324u;
edx=0x1u;
CP(0x79c48f)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79c48f);
L79c48f:;
esp-=4;M32(esp,0)=0x3775324u;
edx=0x2u;
CP(0x79c49e)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79c49e);
}
u32 f_79c4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79c4a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
edx=ecx;
edi=M32(esi,28);
eax=(edi+16);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c514;}
L79c4c1:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5044u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c514;}
L79c4cf:;
{u32 b=0x10u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79c514;}
L79c4d4:;
{u32 a=edi,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=edi;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c525;}
L79c4e0:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5044u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c525;}
L79c4ee:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79c525;}
L79c4f3:;
CP(0x79c4f8)g_esp=esp;eax=f_12619a0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,12);
eax=(u8)eax;
edi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=0x1u;
M32(ecx,12)=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79c514:;
esp-=4;M32(esp,0)=0x3776b48u;
edx=0x2u;
ecx=esi;
CP(0x79c525)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79c525);
L79c525:;
esp-=4;M32(esp,0)=0x3776b48u;
edx=0x1u;
ecx=esi;
CP(0x79c536)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79c536);
}
u32 f_79c540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79c540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
edx=ecx;
ebx=M32(esi,28);
edi=M32(esi,12);
eax=(ebx+16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c5b7;}
L79c564:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5040u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c5b7;}
L79c572:;
{u32 b=0x10u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79c5b7;}
L79c577:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=ebx;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c5c8;}
L79c582:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5040u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c5c8;}
L79c590:;
eax=(ecx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79c5c8;}
L79c597:;
eax=M32(eax,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
M32(edi,12)=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(edi,0)=ecx;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79c5b7:;
esp-=4;M32(esp,0)=0x3773c6cu;
edx=0x2u;
ecx=esi;
CP(0x79c5c8)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79c5c8);
L79c5c8:;
esp-=4;M32(esp,0)=0x3773c6cu;
edx=0x1u;
ecx=esi;
CP(0x79c5d9)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79c5d9);
}
u32 f_79c5e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79c5e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
ecx=0x29b20e0u;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(0x42a503cu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=M32(edi,28);
{u32 a=esi,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=esi;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c6f0;}
L79c60f:;
edx=M32(eax,0);
eax=M8(edx,3);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c6f0;}
L79c61d:;
{u32 b=0x10u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79c6f0;}
L79c626:;
eax=(esi+16);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c701;}
L79c639:;
esi=M32(ecx,0);
eax=M8(esi,3);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c701;}
L79c647:;
{u32 b=0x10u,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79c701;}
L79c650:;
ebx=M32(edx,0);
ecx=M32(esi,0);
eax=M32(ebx,0);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c6a0;}
L79c65a:;
eax=M32(edx,4);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c6a0;}
L79c662:;
eax=M32(edx,8);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c6a0;}
L79c66a:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,13));
{u8 a=(u8)eax,b=M8(esi,13);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c6a0;}
L79c672:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,12));
{u8 a=(u8)eax,b=M8(esi,12);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c6a0;}
L79c67a:;
eax=M32(edx,16);
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c6a0;}
L79c682:;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
ecx=(ebx+12);
CP(0x79c68f)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ebx=M32(esp,16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79c6be;}
L79c697:;
ecx=(esp+16);
CP(0x79c6a0)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L79c6a0:;
ecx=0;
L79c6a2:;
eax=M32(edi,12);
M32(eax,0)=ecx;
M32(eax,12)=0x1u;
eax=0x1u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79c6be:;
ecx=M32(esi,0);
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0xcu;
CP(0x79c6cd)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,24);
ecx=(esp+24);
CP(0x79c6da)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(esp+16);
CP(0x79c6e3)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79c6a2;}
L79c6e9:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
goto L79c6a2;
L79c6f0:;
esp-=4;M32(esp,0)=0x37781ccu;
edx=0x1u;
ecx=edi;
CP(0x79c701)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79c701);
L79c701:;
esp-=4;M32(esp,0)=0x37781ccu;
edx=0x2u;
ecx=edi;
CP(0x79c712)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79c712);
}
u32 f_79c720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79c720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
edx=ecx;
ebx=M32(esi,28);
edi=M32(esi,12);
eax=(ebx+16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c797;}
L79c744:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5038u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c797;}
L79c752:;
{u32 b=0x10u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79c797;}
L79c757:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=ebx;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c7a8;}
L79c762:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5038u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c7a8;}
L79c770:;
eax=(ecx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79c7a8;}
L79c777:;
eax=M32(eax,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
M32(edi,12)=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(edi,0)=ecx;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79c797:;
esp-=4;M32(esp,0)=0x37774b4u;
edx=0x2u;
ecx=esi;
CP(0x79c7a8)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79c7a8);
L79c7a8:;
esp-=4;M32(esp,0)=0x37774b4u;
edx=0x1u;
ecx=esi;
CP(0x79c7b9)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79c7b9);
}
u32 f_79c7c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79c7c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
edx=ecx;
ebx=M32(esi,28);
edi=M32(esi,12);
eax=(ebx+16);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c837;}
L79c7e4:;
edx=M32(edx,0);
eax=M8(edx,3);
{u32 a=eax,b=M32(0x42a5034u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c837;}
L79c7f2:;
{u32 b=0x10u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79c837;}
L79c7f7:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=ebx;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c848;}
L79c802:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5034u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c848;}
L79c810:;
eax=(ecx+16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79c848;}
L79c817:;
eax=M32(eax,0);
ecx=0;
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
M32(edi,12)=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(edi,0)=ecx;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79c837:;
esp-=4;M32(esp,0)=0x37774e0u;
edx=0x2u;
ecx=esi;
CP(0x79c848)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79c848);
L79c848:;
esp-=4;M32(esp,0)=0x37774e0u;
edx=0x1u;
ecx=esi;
CP(0x79c859)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79c859);
}
u32 f_79c860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79c860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
ecx=0x29b20e0u;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(0x42a5030u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=M32(edi,28);
{u32 a=edx,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edx;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c96b;}
L79c88c:;
esi=M32(eax,0);
eax=M8(esi,3);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c96b;}
L79c89a:;
eax=(esi+16);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79c96b;}
L79c8a8:;
eax=(edx+16);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c97c;}
L79c8bb:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79c97c;}
L79c8c9:;
{u32 b=0x10u,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79c97c;}
L79c8d2:;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
CP(0x79c8db)g_esp=esp;eax=f_1cc48f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
esi=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
CP(0x79c8e9)g_esp=esp;eax=f_1cc48f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ebx=ebx|0xffffffffu;
eax=M32(eax,0);
M32(ebp-0xcu,0)=eax;
eax=M32(esi,0);
esi=M32(ebp-0x4u,0);
M32(ebp,8)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79c91e;}
L79c8fd:;
eax=ebx;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L79c91e;}
L79c906:;
ecx=esi;
SG(ebx);CP(0x79c90d)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L79c91e;}
L79c917:;
ecx=esi;
SG(ebx);CP(0x79c91e)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L79c91e:;
esi=M32(ebp-0x8u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79c944;}
L79c925:;
eax=ebx;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L79c944;}
L79c92e:;
ecx=esi;
SG(ebx);CP(0x79c935)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 b=ebx,a=AADD32((esi+4),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L79c944;}
L79c93d:;
ecx=esi;
SG(ebx);CP(0x79c944)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L79c944:;
ecx=M32(edi,12);
eax=0;
edx=M32(ebp,8);
{u32 a=M32(ebp-0xcu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(ecx,12)=0x1u;
M32(ecx,0)=eax;
eax=0x1u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79c96b:;
esp-=4;M32(esp,0)=0x37784ecu;
edx=0x1u;
ecx=edi;
CP(0x79c97c)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79c97c);
L79c97c:;
esp-=4;M32(esp,0)=0x37784ecu;
edx=0x2u;
ecx=edi;
CP(0x79c98d)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79c98d);
}
u32 f_79c990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79c990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
ecx=M32(ebp,8);
edx=0x29b20e0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,28);
esi=edx;
ebx=M32(ecx,12);
M32(ebp-0x4u,0)=ebx;
eax=(edi+16);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
{u32 a=M32(esi,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79ca9a;}
L79c9be:;
ebx=M32(esi,0);
eax=M8(ebx,3);
{u32 a=eax,b=M32(0x42a502cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79ca9a;}
L79c9d0:;
{u32 b=0x10u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79ca9a;}
L79c9d9:;
{u32 a=edi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=edi;}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79caa9;}
L79c9e9:;
esi=M32(edx,0);
eax=M8(esi,3);
{u32 a=eax,b=M32(0x42a502cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79caa9;}
L79c9fb:;
{u32 b=0x10u,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79caa9;}
L79ca04:;
eax=M32(esi,12);
ecx=M32(ebx,12);
edx=M32(eax,4);
edi=M32(ecx,0);
ecx=M32(ecx,4);
M32(ebp-0x8u,0)=edx;
ecx=ecx-edi;
edx=M32(eax,0);
eax=M32(eax,4);
eax=eax-edx;
ecx=ecx^eax;
{u32 a=ecx,b=0xfffffff8u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79ca79;}
L79ca28:;
ecx=M32(ebp-0x8u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L79ca3f;}
L79ca2f:;
edi=edi-edx;
L79ca31:;
eax=M32(edx,0);
{u32 a=eax,b=M32(edi+edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79ca79;}
L79ca38:;
edx=edx+0x8u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79ca31;}
L79ca3f:;
eax=M32(esi,4);
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79ca79;}
L79ca47:;
eax=M32(esi,24);
{u32 a=eax,b=M32(ebx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79ca79;}
L79ca4f:;
ecx=M32(esi,20);
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
edx=(ecx+eax);
CP(0x79ca5d)g_esp=esp;eax=f_aa9110(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79ca79;}
L79ca64:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=M8(ebx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79ca79;}
L79ca6a:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=M8(ebx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79ca79;}
L79ca72:;
eax=0x1u;
goto L79ca7b;
L79ca79:;
eax=0;
L79ca7b:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=M32(ebp,8);
M32(ecx,12)=0x1u;
{u32 t=(eax+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79ca9a:;
esp-=4;M32(esp,0)=0x3776ae0u;
edx=0x2u;
CP(0x79caa9)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79caa9);
L79caa9:;
esp-=4;M32(esp,0)=0x3776ae0u;
edx=0x1u;
CP(0x79cab8)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79cab8);
}
u32 f_79cac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79cac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=ecx;
eax=M32(ebx,28);
edi=M32(ebx,12);
eax=eax+0x10u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp,8)=edi;
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79cbaa;}
L79caeb:;
esi=M32(edx,0);
edx=M32(0x42a5028u,0);
eax=M8(esi,3);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79cbaa;}
L79caff:;
{u32 b=0x10u,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79cbaa;}
L79cb08:;
{u32 a=M32(ebx,28),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(ebx,28);}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79cbbb;}
L79cb19:;
edi=M32(ecx,0);
eax=M8(edi,3);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79cbbb;}
L79cb27:;
{u32 b=0x10u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79cbbb;}
L79cb30:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79cb49;}
L79cb36:;
edx=M32(esi,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79cb49;}
L79cb3c:;
edx=edx+0x4u;
ecx=(eax+4);
CP(0x79cb47)g_esp=esp;eax=f_114c830(ecx,edx);esp+=4;edx=RG(edx);
goto L79cb4e;
L79cb49:;
{u32 a=eax,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L79cb4e:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L79cb8e;}
L79cb52:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,25));
{u8 a=(u8)eax,b=M8(esi,25);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79cb8e;}
L79cb5a:;
eax=M32(edi,12);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79cb8e;}
L79cb62:;
ecx=M32(edi,8);
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
edx=(ecx+eax);
CP(0x79cb70)g_esp=esp;eax=f_aa9110(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79cb8e;}
L79cb77:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,24));
{u8 a=(u8)eax,b=M8(esi,24);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79cb8e;}
L79cb7f:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,26));
{u8 a=(u8)eax,b=M8(esi,26);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79cb8e;}
L79cb87:;
eax=0x1u;
goto L79cb90;
L79cb8e:;
eax=0;
L79cb90:;
ecx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=0x1u;
M32(ecx,12)=0x1u;
{u32 t=(ebx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79cbaa:;
esp-=4;M32(esp,0)=0x3776894u;
edx=0x2u;
ecx=ebx;
CP(0x79cbbb)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79cbbb);
L79cbbb:;
esp-=4;M32(esp,0)=0x3776894u;
edx=0x1u;
ecx=ebx;
CP(0x79cbcc)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79cbcc);
}
u32 f_79cbd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79cbd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
eax=ecx;
edi=M32(esi,28);
edx=M32(esi,12);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edi;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79cc45;}
L79cbf1:;
ebx=M32(eax,0);
eax=M8(ebx,3);
{u32 a=eax,b=M32(0x4264a0cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79cc45;}
L79cbff:;
{u32 b=0x10u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79cc45;}
L79cc04:;
eax=(edi+16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79cc56;}
L79cc12:;
edi=M32(ecx,0);
eax=M8(edi,3);
{u32 a=eax,b=M32(0x4264a0cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79cc56;}
L79cc20:;
{u32 b=0x10u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79cc56;}
L79cc25:;
eax=M32(ebx,0);
ecx=0;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
edi=M32(esp,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(edx,12)=0x1u;
M32(edx,0)=ecx;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79cc45:;
esp-=4;M32(esp,0)=0x37788d0u;
edx=0x1u;
ecx=esi;
CP(0x79cc56)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79cc56);
L79cc56:;
esp-=4;M32(esp,0)=0x37788d0u;
edx=0x2u;
ecx=esi;
CP(0x79cc67)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79cc67);
}
u32 f_79cc70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79cc70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
eax=ecx;
edi=M32(esi,28);
edx=M32(esi,12);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edi;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79cce5;}
L79cc91:;
ebx=M32(eax,0);
eax=M8(ebx,3);
{u32 a=eax,b=M32(0x42a5024u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79cce5;}
L79cc9f:;
{u32 b=0x10u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79cce5;}
L79cca4:;
eax=(edi+16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79ccf6;}
L79ccb2:;
edi=M32(ecx,0);
eax=M8(edi,3);
{u32 a=eax,b=M32(0x42a5024u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79ccf6;}
L79ccc0:;
{u32 b=0x10u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79ccf6;}
L79ccc5:;
eax=M32(ebx,0);
ecx=0;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
edi=M32(esp,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(edx,12)=0x1u;
M32(edx,0)=ecx;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79cce5:;
esp-=4;M32(esp,0)=0x3778880u;
edx=0x1u;
ecx=esi;
CP(0x79ccf6)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79ccf6);
L79ccf6:;
esp-=4;M32(esp,0)=0x3778880u;
edx=0x2u;
ecx=esi;
CP(0x79cd07)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79cd07);
}
u32 f_79cd10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79cd10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=edi;
eax=ecx;
edi=M32(esi,28);
edx=M32(esi,12);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edi;}
{u32 a=M32(eax,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79cd85;}
L79cd31:;
ebx=M32(eax,0);
eax=M8(ebx,3);
{u32 a=eax,b=M32(0x42a5020u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79cd85;}
L79cd3f:;
{u32 b=0x10u,a=ebx;u32 r=a+b;ebx=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79cd85;}
L79cd44:;
eax=(edi+16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79cd96;}
L79cd52:;
edi=M32(ecx,0);
eax=M8(edi,3);
{u32 a=eax,b=M32(0x42a5020u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79cd96;}
L79cd60:;
{u32 b=0x10u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L79cd96;}
L79cd65:;
eax=M32(ebx,0);
ecx=0;
{u32 a=eax,b=M32(edi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
edi=M32(esp,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(edx,12)=0x1u;
M32(edx,0)=ecx;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79cd85:;
esp-=4;M32(esp,0)=0x3778888u;
edx=0x1u;
ecx=esi;
CP(0x79cd96)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79cd96);
L79cd96:;
esp-=4;M32(esp,0)=0x3778888u;
edx=0x2u;
ecx=esi;
CP(0x79cda7)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79cda7);
}
u32 f_79cdb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L79cdb0:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x42a50a4u,0);esp-=4;M32(esp,0)=t;}
esi=edx;
edi=ecx;
CP(0x79cdc2)g_esp=esp;eax=f_1968b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79cdcd;}
L79cdc9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L79cdcd:;
esp-=4;M32(esp,0)=0x3776908u;
edx=esi;
ecx=edi;
CP(0x79cddb)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79cddb);
}
u32 f_79cde0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L79cde0:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x42a50a0u,0);esp-=4;M32(esp,0)=t;}
esi=edx;
edi=ecx;
CP(0x79cdf2)g_esp=esp;eax=f_1968b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79cdfd;}
L79cdf9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L79cdfd:;
esp-=4;M32(esp,0)=0x37767c0u;
edx=esi;
ecx=edi;
CP(0x79ce0b)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79ce0b);
}
u32 f_79ce10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L79ce10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x79ce2a)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79ce50;}
L79ce31:;
eax=(ebp-0x4u);
ecx=0x3d1cae8u;
esp-=4;M32(esp,0)=eax;
CP(0x79ce3f)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79ce50;}
L79ce43:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x79ce48)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79ce50:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x79ce5e)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3776894u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x79ce71)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x79ce71);
}
u32 f_79ce80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79ce80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79cf0a;}
L79ceb3:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5028u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79cf0a;}
L79cec1:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79cf0a;}
L79cec8:;
ecx=(ebp-0x24u);
SG(ebx);CP(0x79ced0)g_esp=esp;eax=f_114b680(ecx,edx);esp+=4;edx=RG(edx);
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x79cee1)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79cef7;}
L79ceea:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x79cef7)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L79cef7:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79cf0a:;
esp-=4;M32(esp,0)=0x3776894u;
edx=0x1u;
ecx=esi;
CP(0x79cf1b)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79cf1b);
}
u32 f_79cf20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L79cf20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7040u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
eax=(esi+20);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L79cf57;}
L79cf4e:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x79cf54)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L79cf57:;
esi=M32(esi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79cf7f;}
L79cf5e:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L79cf7f;}
L79cf6a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x79cf70)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L79cf7f;}
L79cf78:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x79cf7f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L79cf7f:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_79cfa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L79cfa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x79cfba)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79cfe0;}
L79cfc1:;
eax=(ebp-0x4u);
ecx=0x3d1cb00u;
esp-=4;M32(esp,0)=eax;
CP(0x79cfcf)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79cfe0;}
L79cfd3:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x79cfd8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79cfe0:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x79cfee)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3776ae0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x79d001)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x79d001);
}
u32 f_79d010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79d010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79d09a;}
L79d043:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a502cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79d09a;}
L79d051:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79d09a;}
L79d058:;
ecx=(ebp-0x24u);
SG(ebx);CP(0x79d060)g_esp=esp;eax=f_114bfd0(ecx,edx);esp+=4;edx=RG(edx);
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x79d071)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79d087;}
L79d07a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x79d087)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L79d087:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79d09a:;
esp-=4;M32(esp,0)=0x3776ae0u;
edx=0x1u;
ecx=esi;
CP(0x79d0ab)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79d0ab);
}
u32 f_79d0b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L79d0b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7040u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
eax=(esi+32);
ecx=M32(esi,20);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L79d0e7;}
L79d0de:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x79d0e4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L79d0e7:;
esi=M32(esi,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79d10f;}
L79d0ee:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L79d10f;}
L79d0fa:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x79d100)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L79d10f;}
L79d108:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x79d10f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L79d10f:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_79d130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L79d130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
M32(g_fs,0)=esp;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79d161;}
L79d151:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L79d161;}
L79d15c:;
SG(ebx);CP(0x79d161)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L79d161:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_79d180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L79d180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7040u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79d1c3;}
L79d1a2:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L79d1c3;}
L79d1ac:;
ecx=esi;
CP(0x79d1b3)g_esp=esp;eax=f_8531a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x79d1c0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L79d1c3:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_79d1e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L79d1e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79d214;}
L79d1ee:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L79d213;}
L79d1fb:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x79d201)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L79d213;}
L79d209:;
eax=M32(esi,0);
ecx=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
{u32 t=M32(eax,4);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
L79d213:;
edi=M32(esp,0);esp+=4;
L79d214:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_79d220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L79d220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
CP(0x79d240)g_esp=esp;eax=f_78cd90(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_79d260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L79d260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26edabdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79d28a;}
L79d285:;
ecx=M32(esi,72);
goto L79d28c;
L79d28a:;
ecx=0;
L79d28c:;
CP(0x79d291)g_esp=esp;eax=f_775670(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp,12);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L79d2d9;}
L79d298:;
edx=M32(edi,0);
ebx=M32(edi,4);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79d2ba;}
L79d2b5:;
ecx=M32(esi,72);
goto L79d2bc;
L79d2ba:;
ecx=0;
L79d2bc:;
esp=esp-0x8u;
M32(ebp-0x18u,0)=0x0u;
eax=esp;
M32(ebp-0x14u,0)=0x0u;
M32(eax,0)=edx;
M32(eax,4)=ebx;
CP(0x79d2d9)g_esp=esp;eax=f_7755c0(ecx,0);esp+=12;edx=RG(edx);
L79d2d9:;
esi=M32(edi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79d301;}
L79d2e0:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L79d301;}
L79d2ec:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x79d2f2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L79d301;}
L79d2fa:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x79d301)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L79d301:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_79d320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L79d320:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x79d33a)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79d360;}
L79d341:;
eax=(ebp-0x4u);
ecx=0x3d1cb90u;
esp-=4;M32(esp,0)=eax;
CP(0x79d34f)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79d360;}
L79d353:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x79d358)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79d360:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x79d36e)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3776b48u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x79d381)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x79d381);
}
u32 f_79d390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79d390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79d41a;}
L79d3c3:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a5044u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79d41a;}
L79d3d1:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79d41a;}
L79d3d8:;
ecx=(ebp-0x24u);
CP(0x79d3e0)g_esp=esp;eax=f_1261d50(ecx,edx);esp+=4;
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x79d3f1)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79d407;}
L79d3fa:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x79d407)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L79d407:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79d41a:;
esp-=4;M32(esp,0)=0x3776b48u;
edx=0x1u;
ecx=esi;
CP(0x79d42b)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79d42b);
}
u32 f_79d430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L79d430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
SG(ebx);SG(edi);CP(0x79d450)g_esp=esp;eax=f_79eca0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_79d470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L79d470:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79d4b5;}
L79d494:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L79d4b5;}
L79d4a0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x79d4a6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L79d4b5;}
L79d4ae:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x79d4b5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L79d4b5:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_79d4d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L79d4d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x79d4ea)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79d510;}
L79d4f1:;
eax=(ebp-0x4u);
ecx=0x3d1cd40u;
esp-=4;M32(esp,0)=eax;
CP(0x79d4ff)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79d510;}
L79d503:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x79d508)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79d510:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x79d51e)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3775f2cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x79d531)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x79d531);
}
u32 f_79d540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L79d540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7040u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79d59c;}
L79d564:;
esi=M32(edi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79d58c;}
L79d56b:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L79d58c;}
L79d577:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x79d57d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L79d58c;}
L79d585:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x79d58c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L79d58c:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x79d599)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L79d59c:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_79d5c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L79d5c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x79d5da)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79d600;}
L79d5e1:;
eax=(ebp-0x4u);
ecx=0x3d1cd58u;
esp-=4;M32(esp,0)=eax;
CP(0x79d5ef)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79d600;}
L79d5f3:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x79d5f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79d600:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x79d60e)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3776c18u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x79d621)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x79d621);
}
u32 f_79d630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L79d630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7040u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
eax=(esi+24);
ecx=M32(esi,12);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L79d667;}
L79d65e:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x79d664)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L79d667:;
esi=M32(esi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79d68f;}
L79d66e:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L79d68f;}
L79d67a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x79d680)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L79d68f;}
L79d688:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x79d68f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L79d68f:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_79d6b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L79d6b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x79d6ca)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79d6f0;}
L79d6d1:;
eax=(ebp-0x4u);
ecx=0x3d1cd70u;
esp-=4;M32(esp,0)=eax;
CP(0x79d6df)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79d6f0;}
L79d6e3:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x79d6e8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79d6f0:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x79d6fe)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3776c6cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x79d711)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x79d711);
}
u32 f_79d720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L79d720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_79ea40(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_79d730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L79d730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x79d74a)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79d770;}
L79d751:;
eax=(ebp-0x4u);
ecx=0x3d1cd88u;
esp-=4;M32(esp,0)=eax;
CP(0x79d75f)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79d770;}
L79d763:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x79d768)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79d770:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x79d77e)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3776e68u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x79d791)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x79d791);
}
u32 f_79d7a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L79d7a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
ebp=M32(esp,0);esp+=4;
SG(ebx);g_esp=esp;eax=f_79eab0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_79d7b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L79d7b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x79d7ca)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79d7f0;}
L79d7d1:;
eax=(ebp-0x4u);
ecx=0x3d1cda0u;
esp-=4;M32(esp,0)=eax;
CP(0x79d7df)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79d7f0;}
L79d7e3:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x79d7e8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79d7f0:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x79d7fe)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x37767c0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x79d811)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x79d811);
}
u32 f_79d820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79d820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79d8aa;}
L79d853:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a50a0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79d8aa;}
L79d861:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79d8aa;}
L79d868:;
ecx=(ebp-0x24u);
SG(ebx);CP(0x79d870)g_esp=esp;eax=f_fc9220(ecx,edx);esp+=4;edx=RG(edx);
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x79d881)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79d897;}
L79d88a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x79d897)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L79d897:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79d8aa:;
esp-=4;M32(esp,0)=0x37767c0u;
edx=0x1u;
ecx=esi;
CP(0x79d8bb)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79d8bb);
}
u32 f_79d8c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L79d8c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x79d8da)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79d900;}
L79d8e1:;
eax=(ebp-0x4u);
ecx=0x3d1cdb8u;
esp-=4;M32(esp,0)=eax;
CP(0x79d8ef)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79d900;}
L79d8f3:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x79d8f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79d900:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x79d90e)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3776908u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x79d921)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x79d921);
}
u32 f_79d930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79d930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79d9ba;}
L79d963:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a50a4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79d9ba;}
L79d971:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79d9ba;}
L79d978:;
ecx=(ebp-0x24u);
CP(0x79d980)g_esp=esp;eax=f_fc8600(ecx,edx);esp+=4;edx=RG(edx);
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x79d991)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79d9a7;}
L79d99a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x79d9a7)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L79d9a7:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79d9ba:;
esp-=4;M32(esp,0)=0x3776908u;
edx=0x1u;
ecx=esi;
CP(0x79d9cb)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79d9cb);
}
u32 f_79d9d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L79d9d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x79d9ea)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79da10;}
L79d9f1:;
eax=(ebp-0x4u);
ecx=0x3d1cdd0u;
esp-=4;M32(esp,0)=eax;
CP(0x79d9ff)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79da10;}
L79da03:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x79da08)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79da10:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x79da1e)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3776bacu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x79da31)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x79da31);
}
u32 f_79da40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79da40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79daca;}
L79da73:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a50a8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79daca;}
L79da81:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79daca;}
L79da88:;
ecx=(ebp-0x24u);
SG(ebx);CP(0x79da90)g_esp=esp;eax=f_1a042b0(ecx,edx);esp+=4;edx=RG(edx);
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x79daa1)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79dab7;}
L79daaa:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x79dab7)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L79dab7:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79daca:;
esp-=4;M32(esp,0)=0x3776bacu;
edx=0x1u;
ecx=esi;
CP(0x79dadb)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79dadb);
}
u32 f_79dae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L79dae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
SG(ebx);SG(edi);CP(0x79db00)g_esp=esp;eax=f_79ebf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_79db20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L79db20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x79db3a)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79db60;}
L79db41:;
eax=(ebp-0x4u);
ecx=0x3d1cde8u;
esp-=4;M32(esp,0)=eax;
CP(0x79db4f)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79db60;}
L79db53:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x79db58)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79db60:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x79db6e)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x37754f8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x79db81)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x79db81);
}
u32 f_79db90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79db90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79dc1a;}
L79dbc3:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a50acu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79dc1a;}
L79dbd1:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79dc1a;}
L79dbd8:;
ecx=(ebp-0x24u);
SG(ebx);CP(0x79dbe0)g_esp=esp;eax=f_18a4360(ecx,edx);esp+=4;edx=RG(edx);
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x79dbf1)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79dc07;}
L79dbfa:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x79dc07)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L79dc07:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79dc1a:;
esp-=4;M32(esp,0)=0x37754f8u;
edx=0x1u;
ecx=esi;
CP(0x79dc2b)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79dc2b);
}
u32 f_79dc30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L79dc30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x79dc4a)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79dc70;}
L79dc51:;
eax=(ebp-0x4u);
ecx=0x3d1ce00u;
esp-=4;M32(esp,0)=eax;
CP(0x79dc5f)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79dc70;}
L79dc63:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x79dc68)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79dc70:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x79dc7e)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3776004u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x79dc91)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x79dc91);
}
u32 f_79dca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79dca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79dd2a;}
L79dcd3:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a50b0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79dd2a;}
L79dce1:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79dd2a;}
L79dce8:;
ecx=(ebp-0x24u);
SG(ebx);CP(0x79dcf0)g_esp=esp;eax=f_12610c0(ecx,edx);esp+=4;edx=RG(edx);
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x79dd01)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79dd17;}
L79dd0a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x79dd17)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L79dd17:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79dd2a:;
esp-=4;M32(esp,0)=0x3776004u;
edx=0x1u;
ecx=esi;
CP(0x79dd3b)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79dd3b);
}
u32 f_79dd40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L79dd40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x79dd5a)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79dd80;}
L79dd61:;
eax=(ebp-0x4u);
ecx=0x3d1ce18u;
esp-=4;M32(esp,0)=eax;
CP(0x79dd6f)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79dd80;}
L79dd73:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x79dd78)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79dd80:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x79dd8e)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x37760b4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x79dda1)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x79dda1);
}
u32 f_79ddb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79ddb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79de3a;}
L79dde3:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a50b4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79de3a;}
L79ddf1:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79de3a;}
L79ddf8:;
ecx=(ebp-0x24u);
SG(ebx);CP(0x79de00)g_esp=esp;eax=f_1260170(ecx,edx);esp+=4;edx=RG(edx);
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x79de11)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79de27;}
L79de1a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x79de27)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L79de27:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79de3a:;
esp-=4;M32(esp,0)=0x37760b4u;
edx=0x1u;
ecx=esi;
CP(0x79de4b)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79de4b);
}
u32 f_79de50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L79de50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x79de6a)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79de90;}
L79de71:;
eax=(ebp-0x4u);
ecx=0x3d1ce30u;
esp-=4;M32(esp,0)=eax;
CP(0x79de7f)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79de90;}
L79de83:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x79de88)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79de90:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x79de9e)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3775f1cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x79deb1)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x79deb1);
}
u32 f_79dec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79dec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79df4a;}
L79def3:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a50b8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79df4a;}
L79df01:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79df4a;}
L79df08:;
ecx=(ebp-0x24u);
CP(0x79df10)g_esp=esp;eax=f_12609a0(ecx,edx);esp+=4;edx=RG(edx);
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x79df21)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79df37;}
L79df2a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x79df37)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L79df37:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79df4a:;
esp-=4;M32(esp,0)=0x3775f1cu;
edx=0x1u;
ecx=esi;
CP(0x79df5b)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79df5b);
}
u32 f_79df60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L79df60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79dfb3;}
L79df83:;
ecx=M32(esi,8);
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x79df9f)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L79dfb3:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_79dfd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L79dfd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x79dfea)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79e010;}
L79dff1:;
eax=(ebp-0x4u);
ecx=0x3d1ce48u;
esp-=4;M32(esp,0)=eax;
CP(0x79dfff)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79e010;}
L79e003:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x79e008)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79e010:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x79e01e)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3775f40u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x79e031)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x79e031);
}
u32 f_79e040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79e040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79e0ca;}
L79e073:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a50bcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79e0ca;}
L79e081:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79e0ca;}
L79e088:;
ecx=(ebp-0x24u);
CP(0x79e090)g_esp=esp;eax=f_125f9c0(ecx,edx);esp+=4;edx=RG(edx);
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x79e0a1)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79e0b7;}
L79e0aa:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x79e0b7)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L79e0b7:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79e0ca:;
esp-=4;M32(esp,0)=0x3775f40u;
edx=0x1u;
ecx=esi;
CP(0x79e0db)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79e0db);
}
u32 f_79e0e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L79e0e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79e134;}
L79e103:;
ecx=M32(esi,8);
eax=0x66666667u;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x79e120)g_esp=esp;eax=f_79f110(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L79e134:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_79e150(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L79e150:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x79e16a)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79e190;}
L79e171:;
eax=(ebp-0x4u);
ecx=0x3d1ce60u;
esp-=4;M32(esp,0)=eax;
CP(0x79e17f)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79e190;}
L79e183:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x79e188)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79e190:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x79e19e)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3776110u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x79e1b1)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x79e1b1);
}
u32 f_79e1c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79e1c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79e24a;}
L79e1f3:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a50c0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79e24a;}
L79e201:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79e24a;}
L79e208:;
ecx=(ebp-0x24u);
SG(ebx);CP(0x79e210)g_esp=esp;eax=f_1262980(ecx,edx);esp+=4;edx=RG(edx);
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x79e221)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79e237;}
L79e22a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x79e237)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L79e237:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79e24a:;
esp-=4;M32(esp,0)=0x3776110u;
edx=0x1u;
ecx=esi;
CP(0x79e25b)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79e25b);
}
u32 f_79e260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L79e260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x79e27a)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79e2a0;}
L79e281:;
eax=(ebp-0x4u);
ecx=0x3d1ce78u;
esp-=4;M32(esp,0)=eax;
CP(0x79e28f)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79e2a0;}
L79e293:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x79e298)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79e2a0:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x79e2ae)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x37760e8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x79e2c1)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x79e2c1);
}
u32 f_79e2d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79e2d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79e35a;}
L79e303:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a50c4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79e35a;}
L79e311:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79e35a;}
L79e318:;
ecx=(ebp-0x24u);
CP(0x79e320)g_esp=esp;eax=f_1262f30(ecx,edx);esp+=4;edx=RG(edx);
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x79e331)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79e347;}
L79e33a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x79e347)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L79e347:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79e35a:;
esp-=4;M32(esp,0)=0x37760e8u;
edx=0x1u;
ecx=esi;
CP(0x79e36b)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79e36b);
}
u32 f_79e370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L79e370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x79e38a)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79e3b0;}
L79e391:;
eax=(ebp-0x4u);
ecx=0x3d1ce90u;
esp-=4;M32(esp,0)=eax;
CP(0x79e39f)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79e3b0;}
L79e3a3:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x79e3a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79e3b0:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x79e3be)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3776260u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x79e3d1)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x79e3d1);
}
u32 f_79e3e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79e3e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79e46a;}
L79e413:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a50c8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79e46a;}
L79e421:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79e46a;}
L79e428:;
ecx=(ebp-0x24u);
CP(0x79e430)g_esp=esp;eax=f_880ce0(ecx,edx);esp+=4;edx=RG(edx);
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x79e441)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79e457;}
L79e44a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x79e457)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L79e457:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79e46a:;
esp-=4;M32(esp,0)=0x3776260u;
edx=0x1u;
ecx=esi;
CP(0x79e47b)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79e47b);
}
u32 f_79e480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L79e480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x79e49a)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79e4c0;}
L79e4a1:;
eax=(ebp-0x4u);
ecx=0x3d1cea8u;
esp-=4;M32(esp,0)=eax;
CP(0x79e4af)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79e4c0;}
L79e4b3:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x79e4b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79e4c0:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x79e4ce)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3776484u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x79e4e1)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x79e4e1);
}
u32 f_79e4f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79e4f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79e57a;}
L79e523:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a50ccu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79e57a;}
L79e531:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79e57a;}
L79e538:;
ecx=(ebp-0x24u);
CP(0x79e540)g_esp=esp;eax=f_87b880(ecx,edx);esp+=4;edx=RG(edx);
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x79e551)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79e567;}
L79e55a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x79e567)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L79e567:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79e57a:;
esp-=4;M32(esp,0)=0x3776484u;
edx=0x1u;
ecx=esi;
CP(0x79e58b)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79e58b);
}
u32 f_79e590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L79e590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79e5d5;}
L79e5b4:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L79e5d5;}
L79e5c0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x79e5c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L79e5d5;}
L79e5ce:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x79e5d5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L79e5d5:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_79e5f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L79e5f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x79e60a)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79e630;}
L79e611:;
eax=(ebp-0x4u);
ecx=0x3d1cec0u;
esp-=4;M32(esp,0)=eax;
CP(0x79e61f)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79e630;}
L79e623:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x79e628)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79e630:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x79e63e)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3776754u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x79e651)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x79e651);
}
u32 f_79e660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79e660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79e6ea;}
L79e693:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a50d0u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79e6ea;}
L79e6a1:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79e6ea;}
L79e6a8:;
ecx=(ebp-0x24u);
SG(ebx);CP(0x79e6b0)g_esp=esp;eax=f_873630(ecx,edx);esp+=4;edx=RG(edx);
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x79e6c1)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79e6d7;}
L79e6ca:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x79e6d7)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L79e6d7:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79e6ea:;
esp-=4;M32(esp,0)=0x3776754u;
edx=0x1u;
ecx=esi;
CP(0x79e6fb)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79e6fb);
}
u32 f_79e700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L79e700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x79e71a)g_esp=esp;eax=f_1968a10(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79e740;}
L79e721:;
eax=(ebp-0x4u);
ecx=0x3d1ced8u;
esp-=4;M32(esp,0)=eax;
CP(0x79e72f)g_esp=esp;eax=f_845460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79e740;}
L79e733:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x79e738)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79e740:;
esp-=4;M32(esp,0)=0x0u;
edx=0x2u;
ecx=esi;
CP(0x79e74e)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x3776b04u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3771964u;
SG(ebx);SG(edi);CP(0x79e761)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x79e761);
}
u32 f_79e770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79e770:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e8f6du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79e7fa;}
L79e7a3:;
ecx=M32(ecx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(0x42a50d4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79e7fa;}
L79e7b1:;
edx=(ecx+16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79e7fa;}
L79e7b8:;
ecx=(ebp-0x24u);
SG(ebx);CP(0x79e7c0)g_esp=esp;eax=f_114afa0(ecx,edx);esp+=4;
edx=(ebp-0x24u);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
CP(0x79e7d1)g_esp=esp;eax=f_777670(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x10u,0);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79e7e7;}
L79e7da:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x79e7e7)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L79e7e7:;
ecx=M32(ebp-0xcu,0);
eax=0x1u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79e7fa:;
esp-=4;M32(esp,0)=0x3776b04u;
edx=0x1u;
ecx=esi;
CP(0x79e80b)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x79e80b);
}
u32 f_79e810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L79e810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,44);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79e855;}
L79e834:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L79e855;}
L79e840:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x79e846)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L79e855;}
L79e84e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x79e855)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L79e855:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_79e870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L79e870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79e8b6;}
L79e895:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L79e8b6;}
L79e8a1:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x79e8a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L79e8b6;}
L79e8af:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x79e8b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L79e8b6:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L79e8cc;}
L79e8bc:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x79e8c9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L79e8cc:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_79e8f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L79e8f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
eax=(esi+20);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L79e927;}
L79e91e:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x79e924)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L79e927:;
esi=M32(esi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79e94f;}
L79e92e:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L79e94f;}
L79e93a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x79e940)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L79e94f;}
L79e948:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x79e94f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L79e94f:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_79e970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L79e970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
eax=(esi+32);
ecx=M32(esi,20);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L79e9a7;}
L79e99e:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x79e9a4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L79e9a7:;
esi=M32(esi,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79e9cf;}
L79e9ae:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L79e9cf;}
L79e9ba:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x79e9c0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L79e9cf;}
L79e9c8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x79e9cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L79e9cf:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_79e9f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L79e9f0:;
esp-=4;M32(esp,0)=ecx;
CP(0x79e9f6)g_esp=esp;eax=f_78cd90(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_79ea00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L79ea00:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x79ea06)g_esp=esp;eax=f_79eca0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_79ea10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L79ea10:;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79ea3d;}
L79ea18:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L79ea3c;}
L79ea25:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x79ea2b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L79ea3c;}
L79ea33:;
eax=M32(esi,0);
ecx=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 t=M32(eax,4);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
L79ea3c:;
edi=M32(esp,0);esp+=4;
L79ea3d:;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_79ea40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L79ea40:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
esi=M32(ebx,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79ea6e;}
L79ea4f:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L79ea6e;}
L79ea58:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x79ea5e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L79ea6e;}
L79ea67:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x79ea6e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L79ea6e:;
esi=M32(ebx,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79ea93;}
L79ea75:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L79ea93;}
L79ea7e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x79ea84)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L79ea93;}
L79ea8c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x79ea93)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L79ea93:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79ea9f;}
L79ea99:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x79ea9f)g_esp=esp;eax=f_79ed90(ecx,edx);esp+=8;edx=RG(edx);
L79ea9f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_79eab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L79eab0:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79eafd;}
L79eabc:;
edx=M32(edi,12);
esp-=4;M32(esp,0)=ecx;
CP(0x79eac5)g_esp=esp;eax=f_79f240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,8);
eax=0x78787879u;
ecx=M32(edi,16);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x79eae8)g_esp=esp;eax=f_79f060(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(edi,8)=0x0u;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
L79eafd:;
esi=M32(edi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79eb25;}
L79eb04:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L79eb25;}
L79eb10:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x79eb16)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L79eb25;}
L79eb1e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x79eb25)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L79eb25:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_79eb30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
L79eb30:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x79eb36)g_esp=esp;eax=f_79ebf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_79eb40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L79eb40:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79eb79;}
L79eb49:;
edx=M32(esi,8);
eax=0x2aaaaaabu;
edx=edx-ecx;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x79eb65)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L79eb79:;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);g_x5=x5;g_x7=x7;return eax;
}
u32 f_79eb80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L79eb80:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79ebba;}
L79eb89:;
edx=M32(esi,8);
eax=0x66666667u;
edx=edx-ecx;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x79eba6)g_esp=esp;eax=f_79f110(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L79ebba:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_79ebc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L79ebc0:;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,44);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79ebed;}
L79ebc8:;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L79ebec;}
L79ebd5:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x79ebdb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L79ebec;}
L79ebe3:;
eax=M32(esi,0);
ecx=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 t=M32(eax,4);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
L79ebec:;
edi=M32(esp,0);esp+=4;
L79ebed:;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_79ebf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79ebf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79ec6c;}
L79ec11:;
eax=M32(esi,44);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79ec26;}
L79ec19:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(esi+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x79ec26)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L79ec26:;
M32(esi,40)=0x0u;
M32(esi,44)=0xfu;
M8(esi,24)=0x0u;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79ec4b;}
L79ec40:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x79ec4b)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L79ec4b:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x79ec69)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L79ec6c:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_79eca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79eca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79ed6d;}
L79ecc5:;
ecx=(esi+136);
SG(ebx);SG(edi);CP(0x79ecd0)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,128);
SG(ebx);CP(0x79ecdb)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,128);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x79eced)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=(esi+104);
SG(ebx);SG(edi);CP(0x79ecf8)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,96);
SG(ebx);CP(0x79ed00)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(esi,96);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x79ed0f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,84);
esp=esp+0x4u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79ed27;}
L79ed1a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(esi+64);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,64);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x79ed27)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L79ed27:;
M32(esi,80)=0x0u;
M32(esi,84)=0xfu;
M8(esi,64)=0x0u;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79ed4c;}
L79ed41:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x79ed4c)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L79ed4c:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x79ed6a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L79ed6d:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_79ed90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L79ed90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79ee37;}
L79edb5:;
edi=M32(esi,108);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79edee;}
L79edbc:;
ecx=M32(esi,116);
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x79edd9)g_esp=esp;eax=f_72c5e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,108)=0x0u;
M32(esi,112)=0x0u;
M32(esi,116)=0x0u;
L79edee:;
edi=M32(esi,48);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79ee27;}
L79edf5:;
ecx=M32(esi,56);
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);SG(edi);CP(0x79ee12)g_esp=esp;eax=f_72c5e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
L79ee27:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x79ee34)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L79ee37:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_79ee50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79ee50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M32(esi,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79eeb3;}
L79ee71:;
eax=M32(esi,8);
eax=eax-edx;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79ee8f;}
L79ee80:;
ecx=M32(edx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L79eec2;}
L79ee8d:;
edx=ecx;
L79ee8f:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x79ee9c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,0)=0x0u;
esp=esp+0x4u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L79eeb3:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L79eec2:;
SG(ebx);SG(edi);CP(0x79eec7)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x79eec7);
}
u32 f_79eed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L79eed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,0);
M32(esp,16)=eax;
eax=M32(ebp,12);
M32(esp,20)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79eefc;}
L79eef2:;
M32(esi,0)=eax;
M32(esi,4)=eax;
M32(esi,8)=eax;
goto L79ef70;
L79eefc:;
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x79ef05)g_esp=esp;eax=f_6e0580(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
M32(esi,0)=0x0u;
esp=esp+0x8u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79ef70;}
L79ef22:;
{u32 a=edi,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L79ef87;}
L79ef2a:;
ebx=(edi*8);
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x79ef37)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,20);
esp=esp+0x4u;
M32(esi,0)=eax;
M32(esi,4)=eax;
eax=eax+ebx;
M32(esi,8)=eax;
eax=M32(esi,0);
esi=eax;
M32(eax,0)=ecx;
ecx=(edi*8-0x5u);
M32(eax,4)=0x0u;
edi=(eax+8);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax+ebx;
ebx=M32(ebp,8);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(esp,20);
M32(esi,4)=eax;
L79ef70:;
M32(esi,12)=0x0u;
eax=M32(ebx,0);
M32(esi,16)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L79ef87:;
CP(0x79ef8c)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x79ef8c);
}
u32 f_79efe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L79efe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+12);
SG(ebx);SG(edi);CP(0x79f003)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,4);
SG(ebx);CP(0x79f00b)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x79f01a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_79f040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L79f040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
CP(0x79f04f)g_esp=esp;eax=f_79f240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_79f060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L79f060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,12);
eax=M32(ebp,8);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp,12);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79f09f;}
L79f090:;
ecx=M32(eax-0x4u,0);
eax=eax-ecx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L79f0bf;}
L79f09d:;
eax=ecx;
L79f09f:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x79f0ac)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L79f0bf:;
SG(ebx);SG(edi);CP(0x79f0c4)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x79f0c4);
}
u32 f_79f0d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L79f0d0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79f10a;}
L79f0d9:;
edx=M32(esi,8);
eax=0x2aaaaaabu;
edx=edx-ecx;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x79f0f6)g_esp=esp;eax=f_72c5e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
L79f10a:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_79f110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L79f110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,12);
ecx=M32(ebp,8);
eax=(eax+eax*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79f14b;}
L79f13c:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L79f16b;}
L79f149:;
ecx=edx;
L79f14b:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x79f158)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L79f16b:;
SG(ebx);SG(edi);CP(0x79f170)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x79f170);
}
u32 f_79f180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L79f180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,12);
ecx=M32(ebp,8);
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L79f1bb;}
L79f1ac:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L79f1db;}
L79f1b9:;
ecx=edx;
L79f1bb:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x79f1c8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L79f1db:;
SG(ebx);SG(edi);CP(0x79f1e0)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x79f1e0);
}
u32 f_79f240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L79f240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d90u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L79f2b4;}
L79f262:;
edi=(ecx+8);
L79f265:;
esi=M32(edi,56);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79f28d;}
L79f26c:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L79f28d;}
L79f276:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x79f27c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L79f28d;}
L79f286:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x79f28d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L79f28d:;
ecx=edi;
SG(ebx);CP(0x79f294)g_esp=esp;eax=f_775720(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi-0x4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79f2aa;}
L79f29b:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L79f2aa;}
L79f2a5:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x79f2aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L79f2aa:;
edi=edi+0x44u;
eax=(edi-0x8u);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79f265;}
L79f2b4:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_79f2d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L79f2d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
eax=M32(edx,4);
esp-=4;M32(esp,0)=esi;
M32(eax,0)=0x0u;
eax=M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79f31f;}
L79f2f8:;

L79f300:;
esi=M32(eax,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x79f30f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
eax=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L79f300;}
L79f31f:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x4=x4;return eax;
}
u32 f_79f340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;double da=0,db=0;
L79f340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79f377;}
L79f353:;
x0=v_d(M32(ecx,4));
{double a=v_f(x0),b=MF(edx,4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79f377;}
L79f362:;
x0=v_d(M32(ecx,8));
{double a=v_f(x0),b=MF(edx,8);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79f377;}
L79f371:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L79f377:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_79f380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L79f380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x0=S_cvtss2sd(x0,x0);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L79f39f;}
L79f393:;
x0=S_sqrtsd(x0,x0);
x0=S_cvtsd2ss(x0,x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L79f39f:;
g_x0=x0;CP(0x79f3a4)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_79f3b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L79f3b0:;
M32(ecx,0)=0x0u;
eax=ecx;
M32(ecx,4)=0x0u;
esp+=4;g_esp=esp;return eax;
}
u32 f_79f3c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;double da=0,db=0;
L79f3c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,8);
x0=v_d(M32(ecx,36));
{double a=v_f(x0),b=MF(edx,36);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79f405;}
L79f3d6:;
x0=v_d(M32(ecx,40));
{double a=v_f(x0),b=MF(edx,40);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79f405;}
L79f3e5:;
x0=v_d(M32(ecx,44));
{double a=v_f(x0),b=MF(edx,44);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79f405;}
L79f3f4:;
esp-=4;M32(esp,0)=edx;
CP(0x79f3fa)g_esp=esp;eax=f_de4000(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L79f405;}
L79f3fe:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L79f405:;
eax=(eax&0xffffff00u)|(u8)(0);
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_79f410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;double da=0,db=0;
L79f410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=MF(edx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79f438;}
L79f423:;
x0=v_d(M32(ecx,4));
{double a=v_f(x0),b=MF(edx,4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L79f438;}
L79f432:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L79f438:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_79f440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L79f440:;
fp_push(0.0);
esp+=4;g_esp=esp;return eax;
}
u32 f_79f450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L79f450:;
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
M32(esi,0)=0x37719b0u;
if(((i8)fr==0)){goto L79f487;}
L79f477:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x79f484)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L79f487:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_79f4a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L79f4a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
{double a=v_g(x0),b=MD(0x3991040u,0);da=a;db=b;}
x1=v_q(M64(0x3990650u,0));
M64(ebp-0x10u,0)=v_lo64(x0);
if((!(da>=db))){goto L79f4cb;}
L79f4bd:;
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L79f4cb;}
L79f4c3:;
x0=S_cvtsd2ss(x0,x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
L79f4cb:;
x0=S_addsd(x0,x1);
esp=esp-0x8u;
x0=S_divsd(x0,v_q(M64(0x39906b8u,0)));
M64(ebp-0x8u,0)=v_lo64(x0);
fp_push(MD(ebp-0x8u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x79f4ea)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_q(M64(ebp-0x10u,0));
esp=esp+0x8u;
MD(ebp-0x8u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x8u,0));
x0=S_mulsd(x0,v_q(M64(0x39906b8u,0)));
x1=S_subsd(x1,x0);
x0=S_cvtpd2ps(x0,x1);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_79f510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L79f510:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=0x0u;
eax=M32(esi,0);
{u32 t=M32(eax,24);CP(0x79f51a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(eax,51),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L79f533;}
L79f520:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,24);CP(0x79f529)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(eax,51),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L79f533;}
L79f52f:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L79f533:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_79f540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L79f540:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xbcu;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x24u);
esi=edx;
edx=M32(ebx,8);
esp-=4;M32(esp,0)=eax;
CP(0x79f56b)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
edx=M32(ebx,12);
eax=(ebp-0xb8u);
esp=esp+0x4u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x79f57f)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
x0=v_d(M32(ebp-0x24u,0));
eax=(ebp-0x94u);
x7=v_d(M32(ebp-0x4u,0));
edx=(ebp-0xb8u);
M32(ebp-0x48u,0)=x0[0];
ecx=(ebp-0x48u);
x0=v_d(M32(ebp-0x18u,0));
esp=esp+0x4u;
M32(ebp-0x44u,0)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
M32(ebp-0x40u,0)=x0[0];
x0=v_d(M32(ebp-0x20u,0));
M32(ebp-0x3cu,0)=x0[0];
x0=v_d(M32(ebp-0x14u,0));
M32(ebp-0x38u,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
M32(ebp-0x34u,0)=x0[0];
x0=v_d(M32(ebp-0x1cu,0));
MV(ebp-0x70u,0)=x0;
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(ebp-0x10u,0));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x2cu,0)=x0[0];
M32(ebp-0x28u,0)=x7[0];
CP(0x79f5f5)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
ecx=M32(ebx,16);
esp=esp+0x4u;
x0=v_d(M32(ebp-0x10u,0));
x1=MV(ebp-0x70u,0);
x1=S_unpcklps(x1,x0);
x0=v_d(M32(ebp-0x88u,0));
M64(ecx,0)=v_lo64(x1);
x1=v_d(M32(ebp-0x94u,0));
M32(ebp-0x4cu,0)=x7[0];
eax=M32(ebp-0x4cu,0);
M32(ecx,8)=eax;
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0x79f62b)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_79f6e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1=g_x1;
L79f6e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
x0=S_cvtss2sd(x0,x0);
M64(esp,0)=v_lo64(x0);
x0=(V){0,0,0,0};
fp_push(MD(esp,0));
x0=S_cvtss2sd(x0,x1);
M64(esp,0)=v_lo64(x0);
fp_push(MD(esp,0));
SG(eax);SG(ebx);SG(ebp);CP(0x79f709)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
MD(esp,0)=ST(0);fp_pop();
x0=v_q(M64(esp,0));
x0=S_cvtpd2ps(x0,x0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
}
u32 f_79f720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2=g_x2;
L79f720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx,0)));
M32(eax,0)=x0[0];
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx,4)));
x2=S_mulss(x2,v_d(M32(ecx,8)));
M32(eax,4)=x0[0];
M32(eax,8)=x2[0];
ebp=M32(esp,0);esp+=4;
esp+=8;g_x2=x2;return eax;
}
u32 f_79f760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79f760:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79f7ad;}
L79f767:;
edi=M32(ecx,56);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79f77e;}
L79f76e:;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79f780;}
L79f775:;
CP(0x79f77a)g_esp=esp;eax=f_802a40(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
goto L79f780;
L79f77e:;
edi=ecx;
L79f780:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79f7ad;}
L79f784:;
esi=M32(edi,12);
SG(ebx);SG(ebp);SG(esi);CP(0x79f78c)g_esp=esp;eax=f_18a2e20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L79f7ad;}
L79f7a7:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L79f7ad:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_79f7c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L79f7c0:;
{u32 a=M32(ecx,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79f7cf;}
L79f7c6:;
{u32 a=M32(ecx,76),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L79f7cf;}
L79f7cc:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;return eax;
L79f7cf:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;return eax;
}
u32 f_79f7e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L79f7e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,12);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
M32(esi,0)=edx;
M32(esi,4)=eax;
CP(0x79f7fc)g_esp=esp;eax=f_b55870(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
M32(esi,8)=eax;
M32(esi,12)=edx;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_79f850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L79f850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(esi,0)=edi;
M32(esi,4)=ebx;
SG(ebx);SG(edi);CP(0x79f86e)g_esp=esp;eax=f_b68fc0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=M8(eax,24720),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L79f8ab;}
L79f877:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x79f87e)g_esp=esp;eax=f_b55870(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
M32(esi,16)=eax;
eax=(esp+16);
M32(esi,20)=edx;
esp-=4;M32(esp,0)=eax;
M64(M32(esp,0),0)=time_ticks();eax=1;esp+=4;
eax=M32(esp,16);
ecx=M32(esp,20);
M32(esi,8)=eax;
eax=esi;
M32(esi,12)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L79f8ab:;
eax=eax|0xffffffffu;
M32(esi,16)=0xffffffffu;
M32(esi,20)=0xffffffffu;
ecx=ecx|0xffffffffu;
M32(esi,8)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
M32(esi,12)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_79f920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79f920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=0x376a06cu;
eax=edi;
L79f933:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ebx,b=M8(esi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L79f953;}
L79f939:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L79f94f;}
L79f93d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)ecx,b=M8(esi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L79f953;}
L79f945:;
eax=eax+0x2u;
esi=esi+0x2u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L79f933;}
L79f94f:;
ecx=0;
goto L79f958;
L79f953:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx|0x1u;
L79f958:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=edi;
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffffffu;
CP(0x79f969)g_esp=esp;eax=f_b80450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esi=eax;
{u8 a=M8(0x3cfbdbcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=edx;
if((fa==fb)){goto L79f987;}
L79f979:;
SG(ebx);SG(edi);CP(0x79f97e)g_esp=esp;eax=f_b68fc0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0x79f987)g_esp=esp;eax=f_b680f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L79f987:;
edx=edi;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_79f9a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L79f9a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,12);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,16));
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
M32(esi,0)=edx;
ecx=(esi+16);
edx=(edx&0xffffff00u)|(u8)((u8)ebx);
M32(esi,4)=eax;
SG(ebx);SG(edi);CP(0x79f9c4)g_esp=esp;eax=f_b69110(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(esi,8)=eax;
M8(esi,24)=(u8)ebx;
eax=esi;
M32(esi,12)=edx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_79f9e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x7={0,0,0,0};u32 fa=0,fb=0;
L79f9e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ae0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
{u8 a=M8(ecx,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx,20);
edx=M32(ecx,16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
if((fa==fb)){goto L79fa27;}
L79fa06:;
{u32 t=M32(ecx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x79fa16)g_esp=esp;eax=f_b690a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L79fa27:;
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x79fa31)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_79fa50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L79fa50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=0x376a06cu;
eax=edi;
L79fa63:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ebx,b=M8(esi,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L79fa83;}
L79fa69:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L79fa7f;}
L79fa6d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)ecx,b=M8(esi,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L79fa83;}
L79fa75:;
eax=eax+0x2u;
esi=esi+0x2u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L79fa63;}
L79fa7f:;
ecx=0;
goto L79fa88;
L79fa83:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx|0x1u;
L79fa88:;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
ecx=edi;
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffffffu;
CP(0x79fa99)g_esp=esp;eax=f_b80450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esi=eax;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=edx;
if((fa==fb)){goto L79fabd;}
L79faa6:;
{u8 a=M8(0x3cfbdbcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L79fabd;}
L79faaf:;
SG(ebx);SG(edi);CP(0x79fab4)g_esp=esp;eax=f_b68fc0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0x79fabd)g_esp=esp;eax=f_b680f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L79fabd:;
edx=edi;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_79fad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L79fad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
M32(ecx,0)=0x2u;
eax=ecx;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,60)=0x0u;
M32(ecx,100)=0x0u;
M32(ecx,140)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_79fb10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L79fb10:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,140);
esi=(edi+104);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79fb36;}
L79fb21:;
edx=M32(ecx,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x79fb2f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,36)=0x0u;
L79fb36:;
esi=(edi+24);
ecx=M32(esi,76);
edi=(esi+40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79fb58;}
L79fb43:;
edx=M32(ecx,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x79fb51)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,36)=0x0u;
L79fb58:;
ecx=M32(esi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79fb74;}
L79fb5f:;
edx=M32(ecx,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x79fb6d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,36)=0x0u;
L79fb74:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_79fb80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L79fb80:;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79fbc7;}
L79fb89:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
CP(0x79fb92)g_esp=esp;eax=f_802910(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,8);
eax=0x38e38e39u;
ecx=ecx-M32(edi,0);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x79fbb3)g_esp=esp;eax=f_8029a0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L79fbc7:;
edi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_79fbd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L79fbd0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,76);
esp-=4;M32(esp,0)=edi;
edi=(esi+40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79fbf3;}
L79fbde:;
edx=M32(ecx,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x79fbec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,36)=0x0u;
L79fbf3:;
ecx=M32(esi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79fc0f;}
L79fbfa:;
edx=M32(ecx,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x79fc08)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,36)=0x0u;
L79fc0f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_79fc20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L79fc20:;
M8(ecx,296)=0x1u;
esp+=4;return eax;
}
u32 f_79fc30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L79fc30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
edi=M32(ebx,0);
esp-=4;M32(esp,0)=0x14u;
M32(ebp-0x4u,0)=esi;
SG(ebx);CP(0x79fc4a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79fcb5;}
L79fc53:;
ecx=M32(edi,0);
M32(edx,0)=ecx;
M32(edx,4)=0x0u;
M32(edx,8)=0x0u;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L79fc70;}
L79fc6c:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L79fc70:;
eax=M32(edi,4);
M32(edx,4)=eax;
eax=M32(edi,8);
M32(edx,8)=eax;
M32(edx,12)=0x0u;
M32(edx,16)=0x0u;
{u32 a=M32(edi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L79fca0;}
L79fc90:;
eax=M32(edi,12);
M32(edx,12)=eax;
eax=M32(edi,16);
M32(edx,16)=eax;
{u32 a=AADD32((eax+8),1);u32 r=a+1;(void)r;}
L79fca0:;
M32(esi,0)=edx;
eax=esi;
x0=MV(ebx,4);
edi=M32(esp,0);esp+=4;
MV(esi,4)=x0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L79fcb5:;
ecx=(ebp-0x10u);
CP(0x79fcbd)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x79fccb)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x79fccb);
}
