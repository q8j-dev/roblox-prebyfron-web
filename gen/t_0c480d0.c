#include "web.h"
u32 f_6f5260(u32,u32);
u32 f_6f8130(u32,u32);
u32 f_6fcda0(u32,u32);
u32 f_701a00(u32,u32);
u32 f_704710(u32,u32);
u32 f_7188e0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_745c70(u32,u32);
u32 f_745ce0(u32,u32);
u32 f_7753e0(u32,u32);
u32 f_79f380(u32,u32);
u32 f_79f6e0(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_7efcb0(u32,u32);
u32 f_8024d0(u32,u32);
u32 f_828820(u32,u32);
u32 f_884e10(u32,u32);
u32 f_9b5820(u32,u32);
u32 f_9be1b0(u32,u32);
u32 f_9be3e0(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_b72380(u32,u32);
u32 f_bceb70(u32,u32);
u32 f_bcf370(u32,u32);
u32 f_bfe5f0(u32,u32);
u32 f_c01a90(u32,u32);
u32 f_c01b60(u32,u32);
u32 f_c12a90(u32,u32);
u32 f_c12b20(u32,u32);
u32 f_c2eb70(u32,u32);
u32 f_c48400(u32,u32);
u32 f_c48470(u32,u32);
u32 f_c48510(u32,u32);
u32 f_c48750(u32,u32);
u32 f_c48830(u32,u32);
u32 f_c48e60(u32,u32);
u32 f_c49240(u32,u32);
u32 f_c49850(u32,u32);
u32 f_c4b360(u32,u32);
u32 f_c4b730(u32,u32);
u32 f_c4b7b0(u32,u32);
u32 f_c4b980(u32,u32);
u32 f_c4c5d0(u32,u32);
u32 f_c4c8f0(u32,u32);
u32 f_c4cbb0(u32,u32);
u32 f_c4d650(u32,u32);
u32 f_c4d700(u32,u32);
u32 f_c4d710(u32,u32);
u32 f_c4d860(u32,u32);
u32 f_c4d8a0(u32,u32);
u32 f_c4d9a0(u32,u32);
u32 f_c4dff0(u32,u32);
u32 f_c4f5d0(u32,u32);
u32 f_c4f6b0(u32,u32);
u32 f_c50920(u32,u32);
u32 f_c50cb0(u32,u32);
u32 f_c50ef0(u32,u32);
u32 f_c5eb10(u32,u32);
u32 f_c5ecb0(u32,u32);
u32 f_c9bc60(u32,u32);
u32 f_de3e50(u32,u32);
u32 f_de64d0(u32,u32);
u32 f_de75f0(u32,u32);
u32 f_de8000(u32,u32);
u32 f_deb620(u32,u32);
u32 f_deb7c0(u32,u32);
u32 f_df0af0(u32,u32);
u32 f_118d890(u32,u32);
u32 f_1447c30(u32,u32);
u32 f_1447f20(u32,u32);
u32 f_1448840(u32,u32);
u32 f_17348d0(u32,u32);
u32 f_17393a0(u32,u32);
u32 f_18936d0(u32,u32);
u32 f_18a26d0(u32,u32);
u32 f_18a29d0(u32,u32);
u32 f_1a60140(u32,u32);
u32 f_1a60220(u32,u32);
u32 f_1a60270(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc2c80(u32,u32);
u32 f_1cc4ff0(u32,u32);
u32 f_1cc5270(u32,u32);
u32 f_1cc5310(u32,u32);
u32 f_1cd7b70(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26880b5(u32,u32);
u32 f_2688384(u32,u32);
u32 f_26883a3(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_2689ad6(u32,u32);
u32 f_2689af3(u32,u32);
u32 f_2689af8(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d25a(u32,u32);
u32 f_269ef80(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26b218f(u32,u32);
u32 f_26b37ec(u32,u32);
u32 f_26b40e5(u32,u32);
u32 f_c480d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lc480d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,16)=0xc48460u;
edx=(esp+16);
ecx=0x41e7db0u;
SG(ebx);CP(0xc480f4)g_esp=esp;eax=f_745ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
CP(0xc480f9)g_esp=esp;eax=f_c48470(0,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xc48101)g_esp=esp;eax=f_18a26d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc48197;}
Lc4810c:;
eax=M32(0x41eb5c0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc48122;}
Lc48115:;
CP(0xc4811a)g_esp=esp;eax=f_17393a0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(eax,4);
M32(0x41eb5c0u,0)=eax;
Lc48122:;
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xc4812f)g_esp=esp;eax=f_18a29d0(ecx,0);esp+=12;edx=RG(edx);
ebx=ebx|0xffffffffu;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
edi=M32(esi,4);
M32(esi,0)=ecx;
M32(esi,4)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4816f;}
Lc48150:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4816f;}
Lc48159:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc4815f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4816f;}
Lc48168:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc4816f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4816f:;
edi=M32(esp,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc48195;}
Lc48177:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc48195;}
Lc48180:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc48186)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lc48195;}
Lc4818e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc48195)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc48195:;
eax=esi;
Lc48197:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_c481a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc481a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2708df0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
CP(0xc481ce)g_esp=esp;eax=f_17393a0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(eax,516);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc481dc;}
Lc481d8:;
ecx=M32(eax,0);
goto Lc481e2;
Lc481dc:;
ecx=M32(0x40f64bcu,0);
Lc481e2:;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,0);
M32(ebp-0x14u,0)=esi;
eax=M32(esi,180);
M32(ebp-0x18u,0)=eax;
M32(esi,180)=ecx;
M32(ebp-0x20u,0)=eax;
esp-=4;M32(esp,0)=0xa8u;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xc48213)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4834f;}
Lc4821e:;
M32(ebp-0x24u,0)=eax;
ecx=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);SG(edi);CP(0xc4822c)g_esp=esp;eax=f_17348d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp,8);
edi=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x10u,0));
eax=(ebp-0x10u);
M8(ebp-0x10u,0)=(u8)ecx;
M32(ebp-0x30u,0)=edi;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x28u,0)=0x1u;
esp-=4;M32(esp,0)=0x10u;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xc4825c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4834f;}
Lc48267:;
M32(eax,4)=0x1u;
ecx=(eax+4);
M32(eax,8)=0x1u;
M32(eax,0)=0x37c8fe0u;
M32(eax,12)=edi;
M32(ebx,0)=edi;
M32(ebx,4)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc482f0;}
Lc4828a:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc48297;}
Lc48291:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc482f0;}
Lc48297:;
{u32 a=AADD32((ecx),1);u32 r=a+1;(void)r;}
esi=M32(ebx,4);
eax=0;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc482ad;}
Lc482a5:;
eax=edi;
edx=esi;
{u32 a=AADD32((esi+8),1);u32 r=a+1;(void)r;}
Lc482ad:;
ecx=M32(edi,8);
M32(edi,4)=eax;
M32(edi,8)=edx;
edi=edi|0xffffffffu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc482cb;}
Lc482bd:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc482cb;}
Lc482c6:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc482cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc482cb:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc482ed;}
Lc482cf:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc482ed;}
Lc482d8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc482de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lc482ed;}
Lc482e6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc482ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc482ed:;
esi=M32(ebp-0x14u,0);
Lc482f0:;
edx=M32(ebp,4);
ecx=edx;
eax=M32(0x433d004u,0);
ecx=ecx-eax;
{u32 a=ecx,b=M32(0x433d000u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc48333;}
Lc48304:;
eax=M32(0x433d05cu,0);
edx=edx-eax;
{u32 a=edx,b=M32(0x433d058u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc48333;}
Lc48313:;
{u32 t=(0x40f7b98u),b=0x8000000u;M32(t,0)=(u32)(M32(t,0)|b);}
ecx=M32(0x40f7b9cu,0);
{u32 t=(0x3ef6dacu),b=0x8000000u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(0x40f7b9cu,0)=ecx;
Lc48333:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0xcu,0);
M32(esi,180)=eax;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lc4834f:;
ecx=(ebp-0x3cu);
CP(0xc48357)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0xc48365)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xc48365);
}
u32 f_c48370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lc48370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7040u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
eax=M32(edi,60);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc483a2;}
Lc48395:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi+40);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,40);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc483a2)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc483a2:;
ecx=(edi+16);
M32(edi,56)=0x0u;
M32(edi,60)=0xfu;
M8(edi,40)=0x0u;
SG(ebx);SG(edi);CP(0xc483bc)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,8);
CP(0xc483c4)g_esp=esp;eax=f_701a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc483d3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_c483f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc483f0:;
g_esp=esp;eax=f_c48400(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_c48400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lc48400:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x41e7d94u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc4841b;}
Lc48415:;
eax=M32(0x41e7d98u,0);
esp+=4;SG(edx);return eax;
Lc4841b:;
esp-=4;M32(esp,0)=0x41e7d94u;
CP(0xc48425)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e7d94u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc48415;}
Lc48431:;
eax=0x1u;
{u32 b=eax,a=AADD32((0x3d1e3c0u),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=0x41e7d94u;
M32(0x41e7d98u,0)=eax;
CP(0xc4844e)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc48415;
}
u32 f_c48460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc48460:;
g_esp=esp;eax=f_c48470(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_c48470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lc48470:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x41e7da0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc4848b;}
Lc48485:;
eax=M32(0x41e7da4u,0);
esp+=4;SG(edx);return eax;
Lc4848b:;
esp-=4;M32(esp,0)=0x41e7da0u;
CP(0xc48495)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e7da0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc48485;}
Lc484a1:;
eax=0x1u;
{u32 b=eax,a=AADD32((0x3d1e3c0u),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=0x41e7da0u;
M32(0x41e7da4u,0)=eax;
CP(0xc484be)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc48485;
}
u32 f_c484d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc484d0:;
esp-=4;M32(esp,0)=ecx;
CP(0xc484d6)g_esp=esp;eax=f_17393a0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_c484e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc484e0:;
g_esp=esp;eax=f_1447c30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_c484f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc484f0:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(ebp);SG(esi);CP(0xc484f6)g_esp=esp;eax=f_118d890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);esi=RG(esi);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_c48500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc48500:;
g_esp=esp;eax=f_c48510(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_c48510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Lc48510:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x41e7da8u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc4852b;}
Lc48525:;
eax=M32(0x41e7dacu,0);
esp+=4;SG(edx);return eax;
Lc4852b:;
esp-=4;M32(esp,0)=0x41e7da8u;
CP(0xc48535)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e7da8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc48525;}
Lc48541:;
eax=0x1u;
{u32 b=eax,a=AADD32((0x3d1e3c0u),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=0x41e7da8u;
M32(0x41e7dacu,0)=eax;
CP(0xc4855e)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc48525;
}
u32 f_c48570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc48570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
esp-=4;M32(esp,0)=esi;
esi=(ebx+8);
M32(ebp-0x10u,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,28);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc485c1;}
Lc4859d:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc48606;}
Lc485a9:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc485af)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lc485be;}
Lc485b7:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc485be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc485be:;
ebx=M32(ebp-0x10u,0);
Lc485c1:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc485d4;}
Lc485c9:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc485d4)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc485d4:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xc485f2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lc48606:;
ebx=edx;
goto Lc485c1;
}
u32 f_c48610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
Lc48610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
eax=eax+0x4u;
esi=ecx;
esp-=4;M32(esp,0)=0x3d2e1d4u;
esp-=4;M32(esp,0)=eax;
CP(0xc48627)g_esp=esp;eax=f_269ef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc48636;}
Lc4862e:;
eax=(esi+12);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Lc48636:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_c48640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
Lc48640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
eax=eax+0x4u;
esi=ecx;
esp-=4;M32(esp,0)=0x3d2e174u;
esp-=4;M32(esp,0)=eax;
CP(0xc48657)g_esp=esp;eax=f_269ef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc48666;}
Lc4865e:;
eax=(esi+12);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Lc48666:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_c48670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
Lc48670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
eax=eax+0x4u;
esi=ecx;
esp-=4;M32(esp,0)=0x3d2e224u;
esp-=4;M32(esp,0)=eax;
CP(0xc48687)g_esp=esp;eax=f_269ef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc48696;}
Lc4868e:;
eax=(esi+12);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Lc48696:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_c486a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};
Lc486a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0xc486a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x2=S_cvtpd2ps(x2,x0);
x0=v_d(M32(ebp,12));
x2=S_mulss(x2,v_d(M32(0x398f730u,0)));
x0=S_subss(x0,v_d(M32(ebp,8)));
x2=S_mulss(x2,x0);
x2=S_addss(x2,v_d(M32(ebp,8)));
M32(ebp,12)=x2[0];
fp_push((double)MF(ebp,12));
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_c486f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Lc486f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0xc486f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f730u,0)));
M32(ebp-0x4u,0)=x0[0];
fp_push((double)MF(ebp-0x4u,0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_c48730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc48730:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfd530u;
esp-=4;M32(esp,0)=0x37c90d0u;
SG(edi);CP(0xc48748)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_c48750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Lc48750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x80u;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x4u,0)=x2[0];
esp-=4;M32(esp,0)=edi;
edi=ecx;
x1=v_d(M32(esi,4));
x0=v_d(M32(esi,0));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(esi,8));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xc4878b)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
edx=(ebp-0x10u);
x1=S_divss(x1,x0);
ecx=(ebp-0x58u);
x0=v_d(M32(esi,0));
x0=S_mulss(x0,x1);
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(esi,4));
x0=S_mulss(x0,x1);
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(esi,8));
x0=S_mulss(x0,x1);
M32(ebp-0x8u,0)=x0[0];
CP(0xc487cb)g_esp=esp;eax=f_de64d0(ecx,edx);esp+=4;edx=RG(edx);
x1=v_d(M32(ebp-0x4u,0));
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x34u);
M32(ebp-0x34u,0)=x1[0];
ecx=(ebp-0x58u);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=x1[0];
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=x1[0];
CP(0xc48818)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
esp=esp+0x4u;
eax=(ebp-0x7cu);
ecx=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0xc48827)g_esp=esp;eax=f_deb620(ecx,0);esp+=12;edx=RG(edx);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_c48830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc48830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272e688u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x7cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x3cu,0)=edx;
edi=0;
M32(ebp-0x1cu,0)=ecx;
edx=0;
ecx=0;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x58u,0)=edx;
M32(ebp-0x54u,0)=edi;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x50u,0)=ecx;
esi=M32(ebp,8);
M32(ebp-0x4u,0)=ecx;
eax=(esi+2);
eax=eax*esi;
eax=(eax*2-0x2u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc488a2;}
Lc4887f:;
{u32 a=eax,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc48e3f;}
Lc4888a:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x58u);
SG(ebx);CP(0xc48893)g_esp=esp;eax=f_c4d650(ecx,0);esp+=8;
ecx=M32(ebp-0x50u,0);
eax=M32(ebp-0x58u,0);
edi=M32(ebp-0x54u,0);
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x14u,0)=eax;
Lc488a2:;
edx=0;
M32(ebp-0x64u,0)=0xffffffffu;
M32(ebp-0x28u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Lc48b22;}
Lc488b6:;
x6=v_d(M32(0x398fe6cu,0));
x7=(V){0,0,0,0};
x1=v_d(esi);
x1=S_cvtdq2ps(x1,x1);
M32(ebp-0x18u,0)=x1[0];

Lc488d0:;
x2=v_d(edx);
eax=(edx+1);
x3=v_d(eax);
x4=x6;
M32(ebp-0x38u,0)=eax;
x5=x6;
x2=S_cvtdq2ps(x2,x2);
x3=S_cvtdq2ps(x3,x3);
x2=S_divss(x2,x1);
x3=S_divss(x3,x1);
x0=x2;
x0=S_addss(x0,x2);
x2=S_addss(x2,x7);
x4=S_subss(x4,x0);
x0=x3;
M32(ebp-0x14u,0)=x2[0];
x0=S_addss(x0,x3);
x3=S_addss(x3,x7);
M32(ebp-0x10u,0)=x4[0];
x5=S_subss(x5,x0);
M32(ebp-0x20u,0)=x3[0];
M32(ebp-0x24u,0)=x5[0];
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4899b;}
Lc48928:;
M32(ebp-0x70u,0)=0xbf800000u;
M32(ebp-0x6cu,0)=x5[0];
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=x3[0];
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc48964;}
Lc4894b:;
x0=MV(ebp-0x70u,0);
MV(edi,0)=x0;
x0=v_q(M64(ebp-0x60u,0));
M64(edi,16)=v_lo64(x0);
edi=edi+0x18u;
M32(ebp-0x54u,0)=edi;
goto Lc4899b;
Lc48964:;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x58u);
CP(0xc48971)g_esp=esp;eax=f_c4d710(ecx,0);esp+=12;
ecx=M32(ebp-0x50u,0);
x7=(V){0,0,0,0};
edi=M32(ebp-0x54u,0);
x2=v_d(M32(ebp-0x14u,0));
x3=v_d(M32(ebp-0x20u,0));
x4=v_d(M32(ebp-0x10u,0));
x5=v_d(M32(ebp-0x24u,0));
x1=v_d(M32(ebp-0x18u,0));
x6=v_d(M32(0x398fe6cu,0));
Lc4899b:;
esi=0;

Lc489a0:;
x0=v_d(esi);
M32(ebp-0x6cu,0)=x5[0];
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x5cu,0)=x3[0];
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,x1);
x1=x0;
x1=S_addss(x1,x0);
x0=S_addss(x0,x7);
x1=S_subss(x1,x6);
M32(ebp-0x30u,0)=x0[0];
M32(ebp-0x60u,0)=x0[0];
M32(ebp-0x2cu,0)=x1[0];
M32(ebp-0x70u,0)=x1[0];
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc489fc;}
Lc489e3:;
x0=MV(ebp-0x70u,0);
MV(edi,0)=x0;
x0=v_q(M64(ebp-0x60u,0));
M64(edi,16)=v_lo64(x0);
edi=edi+0x18u;
M32(ebp-0x54u,0)=edi;
goto Lc48a1e;
Lc489fc:;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x58u);
CP(0xc48a09)g_esp=esp;eax=f_c4d710(ecx,0);esp+=12;
ecx=M32(ebp-0x50u,0);
edi=M32(ebp-0x54u,0);
x1=v_d(M32(ebp-0x2cu,0));
x2=v_d(M32(ebp-0x14u,0));
x4=v_d(M32(ebp-0x10u,0));
Lc48a1e:;
x0=v_d(M32(ebp-0x30u,0));
M32(ebp-0x70u,0)=x1[0];
M32(ebp-0x6cu,0)=x4[0];
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x60u,0)=x0[0];
M32(ebp-0x5cu,0)=x2[0];
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc48a5b;}
Lc48a42:;
x0=MV(ebp-0x70u,0);
MV(edi,0)=x0;
x0=v_q(M64(ebp-0x60u,0));
M64(edi,16)=v_lo64(x0);
edi=edi+0x18u;
M32(ebp-0x54u,0)=edi;
goto Lc48a78;
Lc48a5b:;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x58u);
CP(0xc48a68)g_esp=esp;eax=f_c4d710(ecx,0);esp+=12;
ecx=M32(ebp-0x50u,0);
edi=M32(ebp-0x54u,0);
x2=v_d(M32(ebp-0x14u,0));
x4=v_d(M32(ebp-0x10u,0));
Lc48a78:;
eax=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
x3=v_d(M32(ebp-0x20u,0));
x7=(V){0,0,0,0};
x5=v_d(M32(ebp-0x24u,0));
x1=v_d(M32(ebp-0x18u,0));
x6=v_d(M32(0x398fe6cu,0));
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Lc489a0;}
Lc48a9e:;
edx=(eax-0x1u);
M32(ebp-0x10u,0)=ecx;
{u32 a=M32(ebp-0x28u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lc48afb;}
Lc48aa9:;
M32(ebp-0x70u,0)=0x3f800000u;
M32(ebp-0x6cu,0)=x4[0];
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x60u,0)=0x3f800000u;
M32(ebp-0x5cu,0)=x2[0];
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc48ae5;}
Lc48acc:;
x0=MV(ebp-0x70u,0);
MV(edi,0)=x0;
x0=v_q(M64(ebp-0x60u,0));
M64(edi,16)=v_lo64(x0);
edi=edi+0x18u;
M32(ebp-0x54u,0)=edi;
goto Lc48afb;
Lc48ae5:;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x58u);
CP(0xc48af2)g_esp=esp;eax=f_c4d710(ecx,0);esp+=12;
ecx=M32(ebp-0x50u,0);
edi=M32(ebp-0x54u,0);
eax=M32(ebp,8);
Lc48afb:;
edx=M32(ebp-0x38u,0);
x7=(V){0,0,0,0};
x1=v_d(M32(ebp-0x18u,0));
x6=v_d(M32(0x398fe6cu,0));
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lc488d0;}
Lc48b19:;
eax=M32(ebp-0x58u,0);
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x14u,0)=eax;
Lc48b22:;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x70u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x60u,0)=0x0u;
eax=M32(eax,0);
M32(ebp-0x5cu,0)=0xfu;
M8(ebp-0x70u,0)=0x0u;
esi=M32(eax,64);
SG(ebx);CP(0xc48b4a)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37c90e0u,0);
M32(ebp-0x60u,0)=0x12u;
esp=esp+0x4u;
M32(ebp-0x5cu,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37c90f0u,0));
M16(eax,16)=(u16)ecx;
M8(eax,18)=0x0u;
M32(ebp-0x70u,0)=eax;
edi=edi-M32(ebp-0x14u,0);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x1cu,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M8(ebp-0x4u,0)=0x2u;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x38u,0)=eax;
edi=(eax+eax*2);
eax=(ebp-0x70u);
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3u;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
{u32 t=esi;CP(0xc48bac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebp-0x5cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc48be7;}
Lc48bb8:;
ecx=M32(ebp-0x70u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc48bd6;}
Lc48bc5:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc48e44;}
Lc48bd6:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0xc48be0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x4u;
Lc48be7:;
ecx=M32(ebp-0x4cu,0);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0xfu;
M8(ebp-0x70u,0)=0x0u;
{u32 t=M32(eax,16);CP(0xc48c08)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x88u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x74u,0)=0xfu;
M8(ebp-0x88u,0)=0x0u;
SG(ebx);CP(0xc48c2e)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37c907cu,0);
M32(ebp-0x78u,0)=0x12u;
esp=esp+0x4u;
M32(ebp-0x74u,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37c908cu,0));
M16(eax,16)=(u16)ecx;
M8(eax,18)=0x0u;
M32(ebp-0x88u,0)=eax;
x0=(V){0,0,0,0};
M64(ebp-0x34u,0)=v_lo64(x0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
ecx=M32(ebp-0x1cu,0);
edx=(ebp-0x88u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
edx=(ebp-0x34u);
M8(ebp-0x4u,0)=0x8u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
edx=(ebp-0x4cu);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x44u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,100);CP(0xc48c9a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x30u,0);
esi=esi|0xffffffffu;
M32(ebp,8)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc48cc5;}
Lc48ca7:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc48cc5;}
Lc48cb0:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xc48cb4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc48cc5;}
Lc48cc0:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc48cc5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc48cc5:;
M8(ebp-0x4u,0)=0xbu;
eax=M32(ebp-0x74u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc48d03;}
Lc48cd1:;
ecx=M32(ebp-0x88u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc48cf2;}
Lc48ce1:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc48e49;}
Lc48cf2:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0xc48cfc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xbu;
Lc48d03:;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x74u,0)=0xfu;
M8(ebp-0x88u,0)=0x0u;
SG(ebx);CP(0xc48d1f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc48e29;}
Lc48d2c:;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc48d44;}
Lc48d40:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lc48d44:;
eax=M32(ebp-0x44u,0);
M32(esi,0)=eax;
eax=M32(ebp-0x40u,0);
M32(esi,4)=eax;
eax=M32(ebp-0x38u,0);
M32(esi,8)=0x3u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=eax;
M32(esi,24)=0x0u;
M8(esi,28)=0x0u;
ecx=M32(ebp-0x40u,0);
M32(ebp,8)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc48d9f;}
Lc48d7f:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc48d9f;}
Lc48d89:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xc48d8d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc48d9f;}
Lc48d9a:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc48d9f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc48d9f:;
ecx=M32(ebp-0x48u,0);
M32(ebp,8)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc48dca;}
Lc48da9:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc48dca;}
Lc48db3:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xc48db7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Lc48dca;}
Lc48dc5:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc48dca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc48dca:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc48e17;}
Lc48dd5:;
ecx=M32(ebp-0x10u,0);
eax=0x2aaaaaabu;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc48e07;}
Lc48dfa:;
edi=M32(edi-0x4u,0);
ecx=ecx-edi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc48e4e;}
Lc48e07:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0xc48e14)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc48e17:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lc48e29:;
ecx=(ebp-0x64u);
CP(0xc48e31)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
CP(0xc48e3f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lc48e3f:;
CP(0xc48e44)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xc48e44);
Lc48e44:;
SG(ebx);SG(edi);CP(0xc48e49)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc48e49);
Lc48e49:;
SG(ebx);SG(edi);CP(0xc48e4e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc48e4e);
Lc48e4e:;
SG(ebx);SG(edi);CP(0xc48e53)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc48e53);
}
u32 f_c48e60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc48e60:;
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
esp-=4;M32(esp,0)=0x272e6eeu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x58u;
edx=ecx;
M32(ebp-0x14u,0)=0x0u;
ecx=M32(ebx,12);
M32(ebp-0x18u,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc48ec0;}
Lc48ea4:;
ecx=edx;
CP(0xc48eab)g_esp=esp;eax=f_c49240(ecx,edx);esp+=4;edx=RG(edx);
Lc48eab:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Lc48ec0:;
esi=M32(edx,4);
edi=M32(edx,0);
esi=esi-edi;
{u32 n=4;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc48ed7;}
Lc48ece:;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
goto Lc48f03;
Lc48ed7:;
if((fa<=fb)){goto Lc48f06;}
Lc48ed9:;
eax=M32(edx,8);
eax=eax-edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc48ef3;}
Lc48ee5:;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edx;
CP(0xc48ef1)g_esp=esp;eax=f_c4d8a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto Lc48f06;
Lc48ef3:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=ecx;
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
CP(0xc48f03)g_esp=esp;eax=f_c4d860(0,0);esp+=16;ecx=RG(ecx);
Lc48f03:;
M32(edx,4)=eax;
Lc48f06:;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=0x20u;
eax=M32(eax,0);
edi=M32(eax,132);
eax=M32(edi,0);
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
esi=M32(eax,64);
M8(ebp-0x50u,0)=0x0u;
SG(ebx);CP(0xc48f36)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37c9068u,0);
M32(ebp-0x40u,0)=0x11u;
esp=esp+0x4u;
M32(ebp-0x3cu,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37c9078u,0));
M8(eax,16)=(u8)ecx;
M8(eax,17)=0x0u;
M32(ebp-0x50u,0)=eax;
eax=(ebp-0x50u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,12);
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x18u;
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=esi;CP(0xc48f84)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp-0x18u,0);
esi=esi+0x10u;
M32(ebp-0x1cu,0)=esi;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
edi=M32(esi,4);
M32(esi,0)=ecx;
M32(esi,4)=edx;
esi=esi|0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc48fcd;}
Lc48fae:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc48fcd;}
Lc48fb7:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc48fbd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc48fcd;}
Lc48fc6:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc48fcd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc48fcd:;
edi=M32(ebp-0x20u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc48ff3;}
Lc48fd4:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc48ff3;}
Lc48fdd:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc48fe3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc48ff3;}
Lc48fec:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc48ff3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc48ff3:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc49037;}
Lc49002:;
ecx=M32(ebp-0x50u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc49020;}
Lc4900f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4922c;}
Lc49020:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xc4902d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lc49037:;
esp-=4;M32(esp,0)=0x20u;
SG(ebx);CP(0xc4903e)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc49216;}
Lc4904b:;
M32(ebp-0x20u,0)=edi;
M32(ebp-0x4u,0)=0x3u;
M32(ebp-0x68u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0xfu;
M8(ebp-0x68u,0)=0x0u;
SG(ebx);CP(0xc49075)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37c90a4u,0);
M32(ebp-0x58u,0)=0x11u;
esp=esp+0x4u;
M32(ebp-0x54u,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37c90b4u,0));
M8(eax,16)=(u8)ecx;
M8(eax,17)=0x0u;
M32(ebp-0x68u,0)=eax;
eax=M32(ebx,8);
x0=(V){0,0,0,0};
M64(ebp-0x38u,0)=v_lo64(x0);
eax=M32(eax,0);
ecx=M32(eax,132);
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x4u,0)=0x6u;
eax=M32(ecx,0);
M32(ebp-0x14u,0)=0x3u;
edx=M32(eax,100);
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0xc490f0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x14u,0)=0xfu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4910f;}
Lc4910b:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lc4910f:;
eax=M32(ebp-0x30u,0);
M32(edi,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(edi,4)=eax;
eax=M32(ebx,12);
M32(edi,8)=0x2u;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=eax;
M32(edi,24)=0x0u;
M8(edi,28)=0x0u;
eax=M32(ebp-0x18u,0);
ecx=M32(eax,12);
M32(ebp-0x18u,0)=ecx;
M32(eax,12)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc49189;}
Lc49150:;
edi=M32(ecx,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc49179;}
Lc49157:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc49179;}
Lc49160:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc49166)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc49176;}
Lc4916f:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc49176)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc49176:;
ecx=M32(ebp-0x18u,0);
Lc49179:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x9u;
SG(ebx);CP(0xc49186)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc49189:;
edi=M32(ebp-0x2cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc491af;}
Lc49190:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc491af;}
Lc49199:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc4919f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc491af;}
Lc491a8:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc491af)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc491af:;
edi=M32(ebp-0x34u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc491d4;}
Lc491b6:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc491d4;}
Lc491bf:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc491c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lc491d4;}
Lc491cd:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc491d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc491d4:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x54u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc48eab;}
Lc491e7:;
ecx=M32(ebp-0x68u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc49201;}
Lc491f4:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc49231;}
Lc49201:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xau;
SG(ebx);CP(0xc4920e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc48eab;
Lc49216:;
ecx=(ebp-0x28u);
CP(0xc4921e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0xc4922c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lc4922c:;
SG(ebx);SG(edi);CP(0xc49231)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc49231);
Lc49231:;
SG(ebx);SG(edi);CP(0xc49236)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc49236);
}
u32 f_c49240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lc49240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
esi=M32(ebx,12);
eax=M32(ebx,0);
M32(ebx,4)=eax;
M32(ebp-0x10u,0)=esi;
M32(ebx,12)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc492b1;}
Lc49279:;
esi=M32(esi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4929f;}
Lc49280:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4929f;}
Lc49289:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc4928f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4929f;}
Lc49298:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc4929f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4929f:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xc492ae)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc492b1:;
esi=M32(ebx,20);
M32(ebx,16)=0x0u;
M32(ebx,20)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc492e4;}
Lc492c6:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc492e4;}
Lc492cf:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc492d5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lc492e4;}
Lc492dd:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc492e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc492e4:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_c49300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc49300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272e792u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x1cu,0)=edi;
M32(edi,0)=esi;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(ebp-0x4u,0)=0x0u;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
esp-=4;M32(esp,0)=0x6f5260u;
esp-=4;M32(esp,0)=0x79f3b0u;
esp-=4;M32(esp,0)=0x6u;
eax=(edi+20);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xc49365)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x6f5260u;
esp-=4;M32(esp,0)=0x79f3b0u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x8u;
eax=(edi+68);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xc49380)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
eax=(edi+116);
ecx=0x6u;

Lc49390:;
M32(eax,0)=0x0u;
eax=(eax+16);
M32(eax-0xcu,0)=0x0u;
M32(eax-0x8u,0)=0x0u;
M32(eax-0x4u,0)=0x3f800000u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lc49390;}
Lc493b3:;
M32(edi,212)=ecx;
M32(edi,216)=ecx;
M32(edi,220)=ecx;
M32(edi,224)=0x3f800000u;
M32(edi,228)=ecx;
M32(edi,232)=ecx;
M32(edi,236)=ecx;
M32(edi,240)=ecx;
M32(edi,244)=ecx;
M32(edi,248)=ecx;
M32(edi,256)=ecx;
M32(edi,260)=ecx;
M32(edi,264)=ecx;
M32(edi,268)=ecx;
M32(edi,272)=ecx;
M32(edi,276)=ecx;
M32(edi,280)=0x3f800000u;
M32(edi,284)=0x43fa0000u;
M32(edi,288)=ecx;
M32(edi,292)=ecx;
M32(edi,296)=ecx;
M32(edi,300)=ecx;
M32(edi,304)=ecx;
M32(edi,308)=ecx;
M32(edi,312)=ecx;
M32(edi,316)=ecx;
M32(edi,320)=0x3f800000u;
M32(edi,324)=0x437a0000u;
M32(edi,328)=ecx;
M32(edi,332)=ecx;
M32(edi,336)=0x3u;
M32(edi,340)=ecx;
M32(edi,344)=ecx;
M32(edi,348)=ecx;
M32(edi,352)=ecx;
M32(edi,356)=ecx;
M32(edi,360)=ecx;
M32(edi,364)=ecx;
M32(edi,368)=ecx;
M32(edi,372)=ecx;
M32(edi,376)=ecx;
M32(edi,380)=ecx;
M32(edi,384)=ecx;
M8(ebp-0x4u,0)=0x8u;
M32(edi,388)=ecx;
M8(edi,392)=(u8)ecx;
esi=M32(esi,132);
M32(ebp-0x34u,0)=ecx;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=(u8)ecx;
SG(ebx);CP(0xc494fa)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37c9090u,0);
M32(ebp-0x24u,0)=0x11u;
esp=esp+0x4u;
M32(ebp-0x20u,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37c90a0u,0));
M8(eax,16)=(u8)ecx;
M8(eax,17)=0x0u;
M32(ebp-0x34u,0)=eax;
eax=(ebp-0x34u);
M8(ebp-0x4u,0)=0xau;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x18u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x3cfd540u;
eax=(ebp-0x18u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc49541)g_esp=esp;eax=f_bcf370(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(edi,4)=ecx;
esi=esi|0xffffffffu;
ecx=M32(edi,8);
M32(ebp-0x10u,0)=ecx;
M32(edi,8)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc49584;}
Lc49566:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc49584;}
Lc4956f:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xc49573)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x10u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc49584;}
Lc4957f:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc49584)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc49584:;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc495ac;}
Lc4958e:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc495ac;}
Lc49597:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xc4959b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x10u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc495ac;}
Lc495a7:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc495ac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc495ac:;
M8(ebp-0x4u,0)=0x8u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc495e7;}
Lc495b8:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc495d6;}
Lc495c5:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4983f;}
Lc495d6:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0xc495e0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x8u;
Lc495e7:;
ecx=M32(ebp,8);
edx=(edi+4);
esp-=4;M32(esp,0)=0x3u;
ecx=M32(ecx,132);
SG(ebx);CP(0xc495fa)g_esp=esp;eax=f_c48830(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,12);
esp=esp+0x4u;
M32(ebp-0x14u,0)=ecx;
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc49645;}
Lc4960a:;
ecx=M32(ecx,4);
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc49632;}
Lc49614:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc49632;}
Lc4961d:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xc49621)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x10u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc49632;}
Lc4962d:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc49632)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc49632:;
M8(ebp-0x4u,0)=0xcu;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc4963e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x8u;
Lc49645:;
eax=M32(ebp,8);
edx=(edi+4);
esp-=4;M32(esp,0)=0x1u;
ecx=M32(eax,132);
SG(ebx);CP(0xc49658)g_esp=esp;eax=f_c48830(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,16);
esp=esp+0x4u;
M32(ebp-0x14u,0)=ecx;
M32(edi,16)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc496a2;}
Lc49668:;
ecx=M32(ecx,4);
M32(ebp,8)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4968f;}
Lc49672:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4968f;}
Lc4967b:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xc4967f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
{u32 b=esi,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lc4968f;}
Lc4968a:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc4968f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4968f:;
M8(ebp-0x4u,0)=0xdu;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc4969b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x8u;
Lc496a2:;
eax=(edi+20);
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc496ad)g_esp=esp;eax=f_c4b730(ecx,edx);esp+=8;edx=RG(edx);
ecx=edi;
CP(0xc496b4)g_esp=esp;eax=f_c4b360(ecx,edx);esp+=4;edx=RG(edx);
x0=v_d(M32(0x42bdfbcu,0));
eax=edi;
M32(edi,116)=x0[0];
x0=v_d(M32(0x42bdfc0u,0));
M32(edi,120)=x0[0];
x0=v_d(M32(0x42bdfc4u,0));
M32(edi,124)=x0[0];
x0=v_d(M32(0x42bdfc8u,0));
M32(edi,128)=x0[0];
x0=v_d(M32(0x42bdfbcu,0));
M32(edi,132)=x0[0];
x0=v_d(M32(0x42bdfc0u,0));
M32(edi,136)=x0[0];
x0=v_d(M32(0x42bdfc4u,0));
M32(edi,140)=x0[0];
x0=v_d(M32(0x42bdfc8u,0));
M32(edi,144)=x0[0];
x0=v_d(M32(0x42bdfbcu,0));
M32(edi,148)=x0[0];
x0=v_d(M32(0x42bdfc0u,0));
M32(edi,152)=x0[0];
x0=v_d(M32(0x42bdfc4u,0));
M32(edi,156)=x0[0];
x0=v_d(M32(0x42bdfc8u,0));
M32(edi,160)=x0[0];
x0=v_d(M32(0x42bdfbcu,0));
M32(edi,164)=x0[0];
x0=v_d(M32(0x42bdfc0u,0));
M32(edi,168)=x0[0];
x0=v_d(M32(0x42bdfc4u,0));
M32(edi,172)=x0[0];
x0=v_d(M32(0x42bdfc8u,0));
M32(edi,176)=x0[0];
x0=v_d(M32(0x42bdfbcu,0));
M32(edi,180)=x0[0];
x0=v_d(M32(0x42bdfc0u,0));
M32(edi,184)=x0[0];
x0=v_d(M32(0x42bdfc4u,0));
ecx=M32(ebp-0xcu,0);
M32(edi,188)=x0[0];
x0=v_d(M32(0x42bdfc8u,0));
M32(edi,192)=x0[0];
x0=v_d(M32(0x42bdfbcu,0));
M32(edi,196)=x0[0];
x0=v_d(M32(0x42bdfc0u,0));
M32(edi,200)=x0[0];
x0=v_d(M32(0x42bdfc4u,0));
M32(edi,204)=x0[0];
x0=v_d(M32(0x42bdfc8u,0));
M32(edi,208)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lc4983f:;
SG(ebx);SG(edi);CP(0xc49844)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc49844);
}
u32 f_c49850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lc49850:;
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
esi=ecx;
ebx=ebx|0xffffffffu;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc49897;}
Lc49878:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc49897;}
Lc49881:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc49887)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc49897;}
Lc49890:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc49897)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc49897:;
edi=M32(esi,12);
M32(ebp-0x10u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc498d8;}
Lc498a1:;
edi=M32(edi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc498c6;}
Lc498a8:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc498c6;}
Lc498b1:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc498b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((edi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lc498c6;}
Lc498bf:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc498c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc498c6:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xc498d5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc498d8:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc49901;}
Lc498de:;
eax=M32(esi,8);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xc498ed)g_esp=esp;eax=f_7efcb0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
Lc49901:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_c49920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lc49920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(ebx+364);
CP(0xc49949)g_esp=esp;eax=f_c49850(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebx+340);
CP(0xc49954)g_esp=esp;eax=f_c49850(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebx,332);
esi=esi|0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc49980;}
Lc49961:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc49980;}
Lc4996a:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc49970)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc49980;}
Lc49979:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc49980)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc49980:;
edi=M32(ebx,292);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc499a9;}
Lc4998a:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc499a9;}
Lc49993:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc49999)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc499a9;}
Lc499a2:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc499a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc499a9:;
esp-=4;M32(esp,0)=0x6f5260u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x8u;
eax=(ebx+68);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xc499bb)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x6f5260u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x8u;
eax=(ebx+20);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xc499cd)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebx,16);
M32(ebp-0x10u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc49a16;}
Lc499d7:;
edi=M32(edi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc499fd;}
Lc499de:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc499fd;}
Lc499e7:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc499ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc499fd;}
Lc499f6:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc499fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc499fd:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xc49a0c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lc49a16:;
edi=M32(ebx,12);
M32(ebp-0x10u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc49a58;}
Lc49a20:;
edi=M32(edi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc49a46;}
Lc49a27:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc49a46;}
Lc49a30:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc49a36)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc49a46;}
Lc49a3f:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc49a46)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc49a46:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xc49a55)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc49a58:;
edi=M32(ebx,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc49a7d;}
Lc49a5f:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc49a7d;}
Lc49a68:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc49a6e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lc49a7d;}
Lc49a76:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc49a7d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc49a7d:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_c49aa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lc49aa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x3=v_d(M32(0x398fe6cu,0));
eax=M32(edx,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,16));
esp-=4;M32(esp,0)=edi;
M32(esi,228)=eax;
eax=M32(edx,4);
M32(esi,232)=eax;
eax=M32(edx,8);
M32(esi,236)=eax;
eax=M32(edx,68);
M32(esi,240)=eax;
eax=M32(edx,72);
M32(esi,244)=eax;
eax=M32(edx,76);
M32(esi,248)=eax;
M8(esi,252)=(u8)ecx;
x0=v_q(M64(edx,40));
M64(esi,256)=v_lo64(x0);
x0=(V){0,0,0,0};
eax=M32(edx,48);
M32(esi,264)=eax;
x1=v_d(M32(esi,260));
M32(esi,280)=0x3f800000u;
x1=S_addss(x1,v_d(M32(0x398f9f4u,0)));
x1=S_mulss(x1,v_d(M32(0x3990a34u,0)));
x0=S_maxss(x0,x1);
x1=x3;
x1=S_minss(x1,x0);
x1=S_mulss(x1,v_d(M32(0x398fd1cu,0)));
M32(esi,268)=x1[0];
M32(esi,272)=x1[0];
M32(esi,276)=x1[0];
x0=v_q(M64(edx,52));
M64(esi,296)=v_lo64(x0);
x0=x3;
eax=M32(edx,60);
M32(esi,304)=eax;
x0=S_subss(x0,v_d(M32(edx,4)));
M32(esi,320)=0x3f800000u;
x0=S_addss(x0,v_d(M32(0x398f9f4u,0)));
x3=S_minss(x3,x0);
M32(esi,308)=x3[0];
M32(esi,312)=x3[0];
M32(esi,316)=x3[0];
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc49c8f;}
Lc49baf:;
edi=M32(ebp,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc49c8f;}
Lc49bba:;
x1=v_d(M32(edx,56));
x0=v_q(M64(0x3990f90u,0));
ebx=M32(esi,336);
x1=S_cvtps2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>=db))){goto Lc49be7;}
Lc49bd6:;
M32(esi,336)=0x3u;
edx=0x3u;
goto Lc49c31;
Lc49be7:;
x0=v_q(M64(0x3990f70u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>=db))){goto Lc49c06;}
Lc49bf5:;
M32(esi,336)=0x2u;
edx=0x2u;
goto Lc49c31;
Lc49c06:;
x0=v_q(M64(0x3990198u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>=db))){goto Lc49c25;}
Lc49c14:;
M32(esi,336)=0x1u;
edx=0x1u;
goto Lc49c31;
Lc49c25:;
M32(esi,336)=0x0u;
edx=0;
Lc49c31:;
ecx=M32(esi,368);
ecx=ecx-M32(esi,364);
eax=M32(esi,344);
eax=eax-M32(esi,340);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc49c74;}
Lc49c55:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0xc49c5d)g_esp=esp;eax=f_c4c5d0(ecx,0);esp+=8;edx=RG(edx);
ecx=esi;
SG(ebx);CP(0xc49c64)g_esp=esp;eax=f_c4c8f0(ecx,edx);esp+=4;edx=RG(edx);
ecx=esi;
SG(ebx);CP(0xc49c6b)g_esp=esp;eax=f_c4cbb0(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lc49c74:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc49ca5;}
Lc49c78:;
ecx=esi;
SG(ebx);CP(0xc49c7f)g_esp=esp;eax=f_c4c8f0(ecx,edx);esp+=4;edx=RG(edx);
ecx=esi;
SG(ebx);CP(0xc49c86)g_esp=esp;eax=f_c4cbb0(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Lc49c8f:;
ecx=(esi+340);
CP(0xc49c9a)g_esp=esp;eax=f_c49240(ecx,edx);esp+=4;edx=RG(edx);
ecx=(esi+364);
CP(0xc49ca5)g_esp=esp;eax=f_c49240(ecx,edx);esp+=4;edx=RG(edx);
Lc49ca5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_c49cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lc49cc0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272e7e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x4c8u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
edi=M32(eax,0);
eax=M32(0x42bb688u,0);
M32(ebp-0x20u,0)=esi;
M32(ebp-0x50u,0)=edi;
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc4accb;}
Lc49d15:;
{u32 t=M32(0x42bb694u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x90u);
{u32 t=M32(0x42bb690u,0);esp-=4;M32(esp,0)=t;}
CP(0xc49d2c)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
eax=M32(0x42bb698u,0);
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc4ad24;}
Lc49d44:;
{u32 t=M32(0x42bb6a4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x80u);
{u32 t=M32(0x42bb6a0u,0);esp-=4;M32(esp,0)=t;}
CP(0xc49d58)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebx,12);
edx=0x2u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,16));
M8(ebp-0x4u,0)=0x3u;
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x1u);
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
x0=MV(edi,28);
M8(ebp-0x34u,0)=(u8)eax;
eax=(ebp-0x108u);
M16(ebp-0x33u,0)=0x0u;
MV(ebp-0x298u,0)=x0;
M32(ebp-0x28cu,0)=0x0u;
x0=MV(edi,44);
MV(ebp-0x288u,0)=x0;
M32(ebp-0x27cu,0)=0x0u;
x0=MV(edi,60);
MV(ebp-0x278u,0)=x0;
M32(ebp-0x26cu,0)=0x0u;
x0=MV(edi,76);
MV(ebp-0x268u,0)=x0;
M32(ebp-0x25cu,0)=0x0u;

Lc49dd0:;
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=0x4u;

Lc49de0:;
M32(eax-0x8u,0)=0x0u;
M32(eax-0x4u,0)=0x0u;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
eax=eax+0x10u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lc49de0;}
Lc49e03:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc49dd0;}
Lc49e07:;
SG(ebx);SG(edi);CP(0xc49e0c)g_esp=esp;eax=f_bceb70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lc49e82;}
Lc49e10:;
ecx=0;
esi=(ebp-0x110u);
M32(ebp-0x38u,0)=ecx;

Lc49e20:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x258u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xc49e2f)g_esp=esp;eax=f_c9bc60(ecx,0);esp+=12;
ecx=(ebp-0x298u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x380u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0xc49e44)g_esp=esp;eax=f_deb7c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x38u,0);
esi=(esi+64);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x38u,0)=ecx;
x0=MV(eax,0);
MV(esi-0x40u,0)=x0;
x0=MV(eax,16);
MV(esi-0x30u,0)=x0;
x0=MV(eax,32);
MV(esi-0x20u,0)=x0;
x0=MV(eax,48);
eax=0;
{u8 a=M8(edi,288),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
MV(esi-0x10u,0)=x0;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lc49e20;}
Lc49e7d:;
esi=M32(ebp-0x20u,0);
goto Lc49ec3;
Lc49e82:;
eax=(ebp-0x298u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x258u);
ecx=(edi+92);
esp-=4;M32(esp,0)=eax;
CP(0xc49e98)g_esp=esp;eax=f_deb7c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
x0=MV(eax,0);
MV(ebp-0x110u,0)=x0;
x0=MV(eax,16);
MV(ebp-0x100u,0)=x0;
x0=MV(eax,32);
MV(ebp-0xf0u,0)=x0;
x0=MV(eax,48);
MV(ebp-0xe0u,0)=x0;
Lc49ec3:;
eax=M32(esi,0);
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(eax,1896);
eax=M32(eax,1824);
M32(ebp-0x38u,0)=ecx;
ecx=0x37c9048u;
M32(ebp-0x24u,0)=eax;
eax=0x37c9060u;
if((fa==fb)){ecx=eax;}
esp=esp-0x8u;
edx=ecx;
M32(ebp-0x40u,0)=esp;
eax=(edx+1);
M32(ebp-0x44u,0)=eax;
Lc49ef6:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lc49ef6;}
Lc49efd:;
eax=M32(ebp-0x40u,0);
esp=esp-0x8u;
edx=edx-M32(ebp-0x44u,0);
M32(eax,0)=ecx;
ecx=M32(ebp-0x24u,0);
M32(eax,4)=edx;
eax=esp;
M32(eax,0)=0x37c9058u;
M32(eax,4)=0x5u;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
CP(0xc49f26)g_esp=esp;eax=f_bfe5f0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4a994;}
Lc49f35:;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,36);CP(0xc49f40)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x30u);
M32(ebp-0x2cu,0)=0x1000100u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
M32(ebp-0x30u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M8(ebp-0x28u,0)=0x0u;
M16(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M16(ebp-0x14u,0)=0x0u;
{u32 t=M32(eax,88);CP(0xc49f78)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(0x3991158u,0));
esi=0;
x2=v_d(M32(0x3990d28u,0));
x3=v_d(M32(0x398fc00u,0));
x4=v_d(M32(0x398f9f4u,0));
M32(ebp-0x54u,0)=x0[0];
M32(ebp-0x40u,0)=x2[0];
Lc49fa4:;
eax=M32(ebp-0x20u,0);
ecx=0x41bd278u;
eax=M32(eax+esi*8,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc4a5f5;}
Lc49fbe:;
ecx=M32(ebp-0x50u,0);
eax=M32(0x42bb6a8u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc4ad77;}
Lc49fd2:;
goto Lc49fe4;
Lc49fd4:;
x4=v_d(M32(0x398f9f4u,0));
x3=v_d(M32(0x398fc00u,0));
Lc49fe4:;
{u8 a=M8(ebx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc4a04f;}
Lc49fea:;
eax=(esi+esi*2);
x1=v_d(M32(eax*8+0x42bb6bcu,0));
x2=v_d(M32(eax*8+0x42bb6c0u,0));
x2=S_addss(x2,v_d(M32(eax*8+0x42bb6b4u,0)));
x1=S_addss(x1,v_d(M32(eax*8+0x42bb6b0u,0)));
x0=v_d(M32(eax*8+0x42bb6c4u,0));
x0=S_addss(x0,v_d(M32(eax*8+0x42bb6b8u,0)));
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x3);
x2=S_mulss(x2,v_d(M32(edi,20)));
x1=S_mulss(x1,v_d(M32(edi,16)));
x0=S_mulss(x0,x3);
x2=S_addss(x2,x1);
x0=S_mulss(x0,v_d(M32(edi,24)));
x2=S_addss(x2,x0);
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
if((da>db)){goto Lc4a5f5;}
Lc4a04f:;
x1=v_d(M32(edi,8));
eax=(esi+esi*2);
x3=MV(eax*8+0x42bb6b8u,0);
x2=v_q(M64(edi,0));
x2=S_movlhps(x2,x1);
x1=MV(eax*8+0x42bb6b0u,0);
x3=S_shufps(x3,x3,249);
x3=S_addps(x3,x2);
x4=MV(edi,624);
x1=S_addps(x1,x2);
x6=MV(0x399a9d0u,0);
x7=x4;
x5=x3;
x5=S_addps(x5,x1);
x3=S_subps(x3,x1);
x1=MV(edi,608);
x2=x1;
x5=S_mulps(x5,MV(0x397eeb0u,0));
x3=S_mulps(x3,MV(0x397eeb0u,0));
x0=x5;
x0=S_shufps(x0,x5,0);
MV(ebp-0x2b0u,0)=x0;
x0=x5;
MV(ebp-0x70u,0)=x3;
x0=S_shufps(x0,x5,85);
x2=S_mulps(x2,x0);
x5=S_shufps(x5,x5,170);
x7=S_mulps(x7,x5);
MV(ebp-0x3f0u,0)=x2;
x2=MV(edi,672);
x3=x2;
x3=S_mulps(x3,x0);
MV(ebp-0x3d0u,0)=x3;
x3=MV(edi,688);
x0=x3;
x0=S_mulps(x0,x5);
x5=MV(ebp-0x70u,0);
MV(ebp-0x3e0u,0)=x0;
x0=x5;
x0=S_shufps(x0,x5,0);
MV(ebp-0x3c0u,0)=x0;
x0=x5;
x0=S_shufps(x0,x5,85);
x5=x6;
x5=S_andnps(x5,x1);
x1=MV(ebp-0x70u,0);
x5=S_mulps(x5,x0);
x1=S_shufps(x1,x1,170);
MV(ebp-0x70u,0)=x1;
x1=x6;
x6=S_andnps(x6,x2);
x1=S_andnps(x1,x4);
x1=S_mulps(x1,MV(ebp-0x70u,0));
x2=(V){0,0,0,0};
x6=S_mulps(x6,x0);
x0=MV(0x399a9d0u,0);
x4=x0;
x0=S_andnps(x0,MV(edi,592));
x0=S_mulps(x0,MV(ebp-0x3c0u,0));
x4=S_andnps(x4,x3);
x3=MV(edi,592);
x3=S_mulps(x3,MV(ebp-0x2b0u,0));
x0=S_addps(x0,x5);
x4=S_mulps(x4,MV(ebp-0x70u,0));
x5=MV(0x399a9d0u,0);
x3=S_addps(x3,MV(ebp-0x3f0u,0));
x0=S_addps(x0,x1);
x1=MV(edi,656);
x5=S_andnps(x5,x1);
x5=S_mulps(x5,MV(ebp-0x3c0u,0));
x3=S_addps(x3,x7);
x5=S_addps(x5,x6);
x3=S_addps(x3,MV(edi,640));
x5=S_addps(x5,x4);
x3=S_addps(x3,x0);
x0=x1;
x0=S_mulps(x0,MV(ebp-0x2b0u,0));
x3=S_cmpps(x3,x2,1);
x0=S_addps(x0,MV(ebp-0x3d0u,0));
x0=S_addps(x0,MV(ebp-0x3e0u,0));
x0=S_addps(x0,MV(edi,704));
x0=S_addps(x0,x5);
x0=S_cmpps(x0,x2,1);
x0=S_por(x0,x3);
eax=S_movmskps(x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc4a5e5;}
Lc4a1db:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc4a1ea;}
Lc4a1e0:;
x0=v_d(M32(0x3990184u,0));
goto Lc4a1fc;
Lc4a1ea:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc4a1f9;}
Lc4a1ef:;
x0=v_d(M32(0x3990f7cu,0));
goto Lc4a1fc;
Lc4a1f9:;
x0=(V){0,0,0,0};
Lc4a1fc:;
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(0x398fe6cu,0));
g_x0=x0;CP(0xc4a20e)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x0=v_d(M32(ebp-0x24u,0));
M32(ebp-0x58u,0)=x1[0];
x1=S_mulss(x1,v_d(M32(0x3934bb8u,0)));
M32(ebp-0x3cu,0)=x1[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xc4a236)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x44u,0)=x0[0];
x0=v_d(M32(ebp-0x24u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xc4a245)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x3=v_d(M32(ebp-0x44u,0));
eax=(ebp-0x27cu);
x1=v_d(M32(ebp-0x58u,0));
edx=(ebp-0x364u);
x7=v_d(M32(0x398fe6cu,0));
ecx=(ebp-0x214u);
x4=x0;
M32(ebp-0x344u,0)=0x3f800000u;
x0=v_d(M32(ebp-0x3cu,0));
x7=S_subss(x7,x3);
x5=x0;
M32(ebp-0x24u,0)=x4[0];
x5=S_mulss(x5,x0);
x2=x0;
esp-=4;M32(esp,0)=eax;
x6=x1;
x4=S_mulss(x4,x1);
x6=S_mulss(x6,x1);
x2=S_mulss(x2,x1);
x1=v_d(M32(ebp-0x24u,0));
x1=S_mulss(x1,x0);
x0=x4;
x5=S_mulss(x5,x7);
x2=S_mulss(x2,x7);
x0=S_addss(x0,x5);
M32(ebp-0x24u,0)=x1[0];
x6=S_mulss(x6,x7);
x3=S_addss(x3,x5);
x1=x2;
x5=S_subss(x5,x4);
x1=S_subss(x1,v_d(M32(ebp-0x24u,0)));
x6=S_addss(x6,v_d(M32(ebp-0x44u,0)));
M32(ebp-0x20cu,0)=x0[0];
x0=v_d(M32(ebp-0x24u,0));
x0=S_addss(x0,x2);
M32(ebp-0x214u,0)=x3[0];
M32(ebp-0x210u,0)=x1[0];
M32(ebp-0x204u,0)=x6[0];
M32(ebp-0x200u,0)=x1[0];
M32(ebp-0x1fcu,0)=x5[0];
M32(ebp-0x208u,0)=x0[0];
M32(ebp-0x1f8u,0)=x0[0];
x0=MV(0x3993a70u,0);
MV(ebp-0x364u,0)=x0;
x0=MV(0x3993a10u,0);
M32(ebp-0x1f4u,0)=x3[0];
MV(ebp-0x354u,0)=x0;
CP(0xc4a346)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
esp=esp+0x4u;
ecx=esi;
CP(0xc4a350)g_esp=esp;eax=f_de8000(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x3a4u);
edx=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x27cu);
CP(0xc4a364)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
x3=v_d(M32(ebp-0x40u,0));
esp=esp+0x4u;
x0=v_d(M32(ebp-0x384u,0));
x2=v_d(M32(ebp-0x39cu,0));
x1=v_d(M32(ebp-0x390u,0));
x0=S_mulss(x0,x3);
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x3);
M32(ebp-0x28u,0)=x0[0];
x0=MV(0x3993a20u,0);
M32(ebp-0x30u,0)=x2[0];
M32(ebp-0x2cu,0)=x1[0];
MV(ebp-0x364u,0)=x0;
eax=(ebp-0x27cu);
M32(ebp-0x344u,0)=0x4528c000u;
x0=MV(0x3993a20u,0);
edx=(ebp-0x364u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x3a4u);
MV(ebp-0x354u,0)=x0;
CP(0xc4a3dd)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
esp=esp+0x4u;
eax=(ebp-0x30u);
ecx=(ebp-0x258u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x27cu);
esp-=4;M32(esp,0)=eax;
CP(0xc4a3f6)g_esp=esp;eax=f_deb620(ecx,0);esp+=12;edx=RG(edx);
{u8 a=M8(0x3cfd530u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=MV(ebp-0x258u,0);
ecx=M32(ebp-0x20u,0);
M32(ebp-0x124u,0)=0x3f800000u;
MV(ebp-0x1f0u,0)=x0;
M32(ebp-0x114u,0)=0x3f800000u;
x0=MV(ebp-0x248u,0);
MV(ebp-0x1e0u,0)=x0;
x0=MV(ebp-0x238u,0);
MV(ebp-0x1d0u,0)=x0;
x0=MV(ebp-0x228u,0);
MV(ebp-0x1c0u,0)=x0;
x0=MV(ebp-0x110u,0);
MV(ebp-0x1b0u,0)=x0;
x0=MV(ebp-0x100u,0);
MV(ebp-0x1a0u,0)=x0;
x0=MV(ebp-0xf0u,0);
MV(ebp-0x190u,0)=x0;
x0=MV(ebp-0xe0u,0);
MV(ebp-0x180u,0)=x0;
x0=MV(ebp-0xd0u,0);
MV(ebp-0x170u,0)=x0;
x0=MV(ebp-0xc0u,0);
MV(ebp-0x160u,0)=x0;
x0=MV(ebp-0xb0u,0);
MV(ebp-0x150u,0)=x0;
x0=MV(ebp-0xa0u,0);
MV(ebp-0x140u,0)=x0;
x0=v_d(M32(ecx,228));
M32(ebp-0x130u,0)=x0[0];
x0=v_d(M32(ecx,232));
M32(ebp-0x12cu,0)=x0[0];
x0=v_d(M32(ecx,236));
M32(ebp-0x128u,0)=x0[0];
x0=v_d(M32(ecx,240));
M32(ebp-0x120u,0)=x0[0];
x0=v_d(M32(ecx,244));
M32(ebp-0x11cu,0)=x0[0];
x0=v_d(M32(ecx,248));
M32(ebp-0x118u,0)=x0[0];
if((fa==fb)){goto Lc4a55a;}
Lc4a51e:;
M32(ebp-0x130u,0)=0x3f800000u;
M32(ebp-0x12cu,0)=0x3f800000u;
M32(ebp-0x128u,0)=0x3f800000u;
M32(ebp-0x120u,0)=0x3f800000u;
M32(ebp-0x11cu,0)=0x3f800000u;
M32(ebp-0x118u,0)=0x3f800000u;
Lc4a55a:;
eax=M32(ebx,8);
M16(ebp-0x1cu,0)=0x101u;
M32(ebp-0x18u,0)=0x0u;
M16(ebp-0x14u,0)=0x0u;
eax=M32(eax,0);
edx=M32(eax,72);
eax=M32(ecx+esi*8,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0x41bd278u;
if(!((i32)fr==0)){ecx=eax;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=0x0u;
{u32 t=edx;CP(0xc4a590)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebx,8);
edx=(ebp-0x1f0u);
esp-=4;M32(esp,0)=0xe0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
eax=M32(ecx,0);
{u32 t=M32(eax,68);CP(0xc4a5a6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x20u,0);
edx=M32(ebx,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax,12);
eax=M32(edx,0);
{u32 t=M32(ecx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=edx;
{u32 t=M32(eax,96);CP(0xc4a5c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x38u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xcu;
eax=M32(eax,12);
ecx=(ecx+1128);
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
CP(0xc4a5e5)g_esp=esp;eax=f_c12b20(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
Lc4a5e5:;
x4=v_d(M32(0x398f9f4u,0));
x3=v_d(M32(0x398fc00u,0));
Lc4a5f5:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lc49fa4;}
Lc4a5ff:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc4ac52;}
Lc4a609:;
{u8 a=M8(0x3cfd530u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x20u,0);
edi=M32(ebx,8);
if((fa!=fb)){goto Lc4a997;}
Lc4a61c:;
{u8 a=M8(esi,252),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc4a997;}
Lc4a629:;
eax=M32(edi,0);
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x30u);
M32(ebp-0x2cu,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
M32(ebp-0x30u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
M8(ebp-0x28u,0)=0x0u;
M16(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M16(ebp-0x14u,0)=0x0u;
{u32 t=M32(eax,88);CP(0xc4a661)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x2=v_d(M32(ebp-0x40u,0));
edx=(ebp-0x1cu);
x3=v_d(M32(esi,256));
ecx=(ebp-0x258u);
x1=v_d(M32(esi,260));
x0=v_d(M32(esi,264));
x3=S_mulss(x3,x2);
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x2);
x2=v_d(M32(esi,284));
M32(ebp-0x1cu,0)=x3[0];
M32(ebp-0x18u,0)=x1[0];
M32(ebp-0x14u,0)=x0[0];
g_x2=x2;CP(0xc4a6af)g_esp=esp;eax=f_c48750(ecx,edx);esp+=4;edx=RG(edx);
x0=MV(ebp-0x258u,0);
eax=M32(edi,0);
ecx=0x41bd278u;
M16(ebp-0x1cu,0)=0x101u;
MV(ebp-0x1f0u,0)=x0;
M32(ebp-0x18u,0)=0x0u;
x0=MV(ebp-0x248u,0);
edx=M32(eax,72);
eax=M32(esi,288);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
MV(ebp-0x1e0u,0)=x0;
if(!((i32)fr==0)){ecx=eax;}
eax=(ebp-0x1cu);
x0=MV(ebp-0x238u,0);
esp-=4;M32(esp,0)=eax;
M16(ebp-0x14u,0)=0x0u;
MV(ebp-0x1d0u,0)=x0;
x0=MV(ebp-0x228u,0);
MV(ebp-0x1c0u,0)=x0;
x0=MV(ebp-0x110u,0);
MV(ebp-0x1b0u,0)=x0;
x0=MV(ebp-0x100u,0);
MV(ebp-0x1a0u,0)=x0;
x0=MV(ebp-0xf0u,0);
MV(ebp-0x190u,0)=x0;
x0=MV(ebp-0xe0u,0);
MV(ebp-0x180u,0)=x0;
x0=MV(ebp-0xd0u,0);
MV(ebp-0x170u,0)=x0;
x0=MV(ebp-0xc0u,0);
MV(ebp-0x160u,0)=x0;
x0=MV(ebp-0xb0u,0);
MV(ebp-0x150u,0)=x0;
x0=MV(ebp-0xa0u,0);
MV(ebp-0x140u,0)=x0;
x0=MV(esi,268);
MV(ebp-0x130u,0)=x0;
x0=MV(esi,268);
MV(ebp-0x120u,0)=x0;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=edx;CP(0xc4a7a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=(ebp-0x1f0u);
esp-=4;M32(esp,0)=0xe0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
ecx=edi;
{u32 t=M32(eax,68);CP(0xc4a7bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,16);
eax=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(eax,96);CP(0xc4a7d8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x20u,0);
esi=M32(ebp-0x38u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xcu;
eax=M32(eax,16);
ecx=(esi+1128);
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
CP(0xc4a7f5)g_esp=esp;eax=f_c12b20(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x20u,0);
edx=(ebp-0x1cu);
x2=v_d(M32(ebp-0x40u,0));
ecx=(ebp-0x258u);
x3=v_d(M32(eax,296));
x1=v_d(M32(eax,300));
x0=v_d(M32(eax,304));
x3=S_mulss(x3,x2);
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x2);
x2=v_d(M32(eax,324));
M32(ebp-0x1cu,0)=x3[0];
M32(ebp-0x18u,0)=x1[0];
M32(ebp-0x14u,0)=x0[0];
g_x2=x2;CP(0xc4a846)g_esp=esp;eax=f_c48750(ecx,edx);esp+=4;edx=RG(edx);
x0=MV(ebp-0x258u,0);
ecx=M32(ebp-0x20u,0);
eax=M32(edi,0);
MV(ebp-0x4d0u,0)=x0;
M16(ebp-0x1cu,0)=0x101u;
x0=MV(ebp-0x248u,0);
edx=M32(eax,72);
eax=M32(ecx,328);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
MV(ebp-0x4c0u,0)=x0;
M32(ebp-0x18u,0)=0x0u;
x0=MV(ebp-0x238u,0);
M16(ebp-0x14u,0)=0x0u;
MV(ebp-0x4b0u,0)=x0;
x0=MV(ebp-0x228u,0);
MV(ebp-0x4a0u,0)=x0;
x0=MV(ebp-0x110u,0);
MV(ebp-0x490u,0)=x0;
x0=MV(ebp-0x100u,0);
MV(ebp-0x480u,0)=x0;
x0=MV(ebp-0xf0u,0);
MV(ebp-0x470u,0)=x0;
x0=MV(ebp-0xe0u,0);
MV(ebp-0x460u,0)=x0;
x0=MV(ebp-0xd0u,0);
MV(ebp-0x450u,0)=x0;
x0=MV(ebp-0xc0u,0);
MV(ebp-0x440u,0)=x0;
x0=MV(ebp-0xb0u,0);
MV(ebp-0x430u,0)=x0;
x0=MV(ebp-0xa0u,0);
MV(ebp-0x420u,0)=x0;
x0=MV(ecx,308);
MV(ebp-0x410u,0)=x0;
x0=MV(ecx,308);
ecx=0x41bd278u;
if(!((i32)fr==0)){ecx=eax;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x400u,0)=x0;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=edx;CP(0xc4a941)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=(ebp-0x4d0u);
esp-=4;M32(esp,0)=0xe0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
ecx=edi;
{u32 t=M32(eax,68);CP(0xc4a956)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax,16);
eax=M32(edi,0);
{u32 t=M32(ecx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(eax,96);CP(0xc4a975)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp-0x20u,0);
ecx=(esi+1128);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xcu;
eax=M32(eax,16);
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
CP(0xc4a98f)g_esp=esp;eax=f_c12b20(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x20u,0);
goto Lc4a997;
Lc4a994:;
edi=M32(ebx,8);
Lc4a997:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x48u,0);
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4a9c5;}
Lc4a9a5:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4a9c5;}
Lc4a9af:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xc4a9b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x3cu,0);
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4a9c5;}
Lc4a9c0:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc4a9c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4a9c5:;
{u8 a=M8(0x3cfd530u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc4ac7a;}
Lc4a9d2:;
{u8 a=M8(ebx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc4ac7a;}
Lc4a9dc:;
eax=M32(esi,0);
esp=esp-0x8u;
ecx=M32(eax,1824);
eax=esp;
esp=esp-0x8u;
M32(eax,0)=0x37c9160u;
M32(eax,4)=0x7u;
eax=esp;
M32(eax,0)=0x37c9158u;
M32(eax,4)=0x7u;
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
CP(0xc4aa11)g_esp=esp;eax=f_bfe5f0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4ac52;}
Lc4aa20:;
{u32 a=M32(esi,336),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc4ac52;}
Lc4aa2d:;
{u32 a=M32(esi,352),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc4aa43;}
Lc4aa36:;
{u32 a=M32(esi,376),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc4ac52;}
Lc4aa43:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,36);CP(0xc4aa4b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x30u);
M32(ebp-0x2cu,0)=0x4000400u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
M32(ebp-0x30u,0)=0xfu;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
M8(ebp-0x28u,0)=0x0u;
M16(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M16(ebp-0x14u,0)=0x0u;
{u32 t=M32(eax,88);CP(0xc4aa83)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=MV(0x3d1dca8u,0);
eax=M32(edi,0);
ecx=(ebp-0x1cu);
x2=v_d(M32(0x3d1dc60u,0));
MV(ebp-0x1f0u,0)=x0;
M32(ebp-0x124u,0)=0x3f800000u;
x0=MV(0x3d1dcb8u,0);
edx=M32(eax,72);
eax=M32(esi,0);
MV(ebp-0x1e0u,0)=x0;
M32(ebp-0x114u,0)=0x3f800000u;
x0=MV(0x3d1dcc8u,0);
M16(ebp-0x1cu,0)=0x1u;
x1=v_d(M32(0x3d1dc64u,0));
MV(ebp-0x1d0u,0)=x0;
M32(ebp-0x18u,0)=0x0u;
x0=MV(0x3d1dcd8u,0);
M16(ebp-0x14u,0)=0x0u;
M32(ebp-0x130u,0)=x2[0];
MV(ebp-0x1c0u,0)=x0;
esp-=4;M32(esp,0)=ecx;
x0=MV(ebp-0x110u,0);
ecx=edi;
M32(ebp-0x12cu,0)=x1[0];
MV(ebp-0x1b0u,0)=x0;
x0=MV(ebp-0x100u,0);
M32(ebp-0x120u,0)=x2[0];
MV(ebp-0x1a0u,0)=x0;
x0=MV(ebp-0xf0u,0);
M32(ebp-0x11cu,0)=x1[0];
MV(ebp-0x190u,0)=x0;
x0=MV(ebp-0xe0u,0);
MV(ebp-0x180u,0)=x0;
x0=MV(ebp-0xd0u,0);
MV(ebp-0x170u,0)=x0;
x0=MV(ebp-0xc0u,0);
MV(ebp-0x160u,0)=x0;
x0=MV(ebp-0xb0u,0);
MV(ebp-0x150u,0)=x0;
x0=MV(ebp-0xa0u,0);
MV(ebp-0x140u,0)=x0;
x0=v_d(M32(0x3d1dc68u,0));
M32(ebp-0x128u,0)=x0[0];
M32(ebp-0x118u,0)=x0[0];
eax=M32(eax,1816);
{u32 t=M32(eax,48);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=edx;CP(0xc4abb4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=(ebp-0x1f0u);
esp-=4;M32(esp,0)=0xe0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
ecx=edi;
{u32 t=M32(eax,68);CP(0xc4abc9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,352);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4ac09;}
Lc4abd3:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(eax,96);CP(0xc4abec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,352);
ecx=M32(ebp-0x38u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xcu;
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
ecx=(ecx+1128);
esp-=4;M32(esp,0)=0x1u;
CP(0xc4ac09)g_esp=esp;eax=f_c12b20(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
Lc4ac09:;
{u32 a=M32(esi,336),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc4ac52;}
Lc4ac12:;
ecx=M32(esi,376);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4ac52;}
Lc4ac1c:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(eax,96);CP(0xc4ac35)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,376);
ecx=M32(ebp-0x38u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xcu;
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
ecx=(ecx+1128);
esp-=4;M32(esp,0)=0x1u;
CP(0xc4ac52)g_esp=esp;eax=f_c12b20(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
Lc4ac52:;
edi=M32(ebp-0x48u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4ac7a;}
Lc4ac59:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4ac7a;}
Lc4ac65:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc4ac6b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lc4ac7a;}
Lc4ac73:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc4ac7a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4ac7a:;
M8(ebp-0x4u,0)=0xcu;
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc4ac8f)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0xdu;
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x90u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc4acb3)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x20u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
Lc4accb:;
esp-=4;M32(esp,0)=0x42bb688u;
CP(0xc4acd5)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bb688u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc49d15;}
Lc4ace5:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c9054u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xc4acfd)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bb690u,0)=eax;
M32(0x42bb694u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bb688u;
CP(0xc4ad1c)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc49d15;
Lc4ad24:;
esp-=4;M32(esp,0)=0x42bb698u;
CP(0xc4ad2e)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bb698u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc49d44;}
Lc4ad3e:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37c9054u;
esp-=4;M32(esp,0)=0x376a06cu;
M8(ebp-0x4u,0)=0x2u;
CP(0xc4ad53)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bb6a0u,0)=eax;
M32(0x42bb6a4u,0)=edx;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x42bb698u;
CP(0xc4ad6f)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc49d44;
Lc4ad77:;
esp-=4;M32(esp,0)=0x42bb6a8u;
CP(0xc4ad81)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bb6a8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc49fd4;}
Lc4ad91:;
x2=v_d(M32(ebp-0x54u,0));
x1=v_d(M32(ebp-0x40u,0));
x0=x2;
x0=S_unpcklps(x0,x2);
M64(0x42bb6b0u,0)=v_lo64(x0);
x0=x2;
x0=S_unpcklps(x0,x1);
M64(0x42bb6bcu,0)=v_lo64(x0);
x0=x2;
x0=S_unpcklps(x0,x1);
M64(0x42bb6c8u,0)=v_lo64(x0);
x0=x1;
x0=S_unpcklps(x0,x1);
M64(0x42bb6d4u,0)=v_lo64(x0);
x0=x2;
x0=S_unpcklps(x0,x2);
M64(0x42bb6e0u,0)=v_lo64(x0);
x0=x1;
x0=S_unpcklps(x0,x1);
M64(0x42bb6ecu,0)=v_lo64(x0);
x0=x1;
x0=S_unpcklps(x0,x2);
M64(0x42bb6f8u,0)=v_lo64(x0);
x0=x1;
x0=S_unpcklps(x0,x1);
M64(0x42bb704u,0)=v_lo64(x0);
x0=x2;
M32(ebp-0x2d8u,0)=0xc528c000u;
eax=M32(ebp-0x2d8u,0);
M32(0x42bb6b8u,0)=eax;
x0=S_unpcklps(x0,x2);
M32(ebp-0x2e4u,0)=0x4528c000u;
eax=M32(ebp-0x2e4u,0);
M32(0x42bb6c4u,0)=eax;
M64(0x42bb710u,0)=v_lo64(x0);
x0=x1;
M32(ebp-0x2f0u,0)=0xc528c000u;
eax=M32(ebp-0x2f0u,0);
M32(0x42bb6d0u,0)=eax;
M32(ebp-0x2fcu,0)=0x4528c000u;
eax=M32(ebp-0x2fcu,0);
M32(0x42bb6dcu,0)=eax;
x0=S_unpcklps(x0,x2);
M32(ebp-0x308u,0)=0x4528c000u;
eax=M32(ebp-0x308u,0);
M32(0x42bb6e8u,0)=eax;
M32(ebp-0x314u,0)=0x4528c000u;
eax=M32(ebp-0x314u,0);
M32(0x42bb6f4u,0)=eax;
M64(0x42bb71cu,0)=v_lo64(x0);
x0=x2;
M32(ebp-0x320u,0)=0xc528c000u;
eax=M32(ebp-0x320u,0);
M32(0x42bb700u,0)=eax;
M32(ebp-0x32cu,0)=0x4528c000u;
eax=M32(ebp-0x32cu,0);
M32(0x42bb70cu,0)=eax;
x0=S_unpcklps(x0,x2);
M32(ebp-0x338u,0)=0xc528c000u;
eax=M32(ebp-0x338u,0);
M32(0x42bb718u,0)=eax;
M64(0x42bb728u,0)=v_lo64(x0);
x0=x1;
M32(ebp-0x2b4u,0)=0x4528c000u;
eax=M32(ebp-0x2b4u,0);
M32(0x42bb724u,0)=eax;
M32(ebp-0x2c0u,0)=0xc528c000u;
eax=M32(ebp-0x2c0u,0);
M32(0x42bb730u,0)=eax;
x0=S_unpcklps(x0,x1);
M32(ebp-0x2ccu,0)=0xc528c000u;
eax=M32(ebp-0x2ccu,0);
esp-=4;M32(esp,0)=0x42bb6a8u;
M64(0x42bb734u,0)=v_lo64(x0);
M32(0x42bb73cu,0)=eax;
CP(0xc4af49)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc49fd4;
}
u32 f_c4af60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc4af60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272e7fdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,0);
ecx=M32(eax,1816);
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0xfu;
M8(ebp-0x64u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
esp=esp-0x8u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x64u);
M32(esp,0)=0x425c0000u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xc4aff6)g_esp=esp;eax=f_c5eb10(ecx,edx);esp+=28;edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
ebx=ebx|0xffffffffu;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
edi=M32(esi,292);
M32(esi,288)=ecx;
M32(esi,292)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4b040;}
Lc4b021:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4b040;}
Lc4b02a:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc4b030)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4b040;}
Lc4b039:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc4b040)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4b040:;
esi=M32(ebp-0x14u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4b065;}
Lc4b047:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4b065;}
Lc4b050:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc4b056)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lc4b065;}
Lc4b05e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc4b065)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4b065:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b0a9;}
Lc4b074:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b092;}
Lc4b081:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4b14b;}
Lc4b092:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xc4b09f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lc4b0a9:;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b0f4;}
Lc4b0c3:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b0dd;}
Lc4b0d0:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4b14b;}
Lc4b0dd:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xc4b0ea)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lc4b0f4:;
eax=M32(ebp-0x50u,0);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b138;}
Lc4b10e:;
ecx=M32(ebp-0x64u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b128;}
Lc4b11b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4b14b;}
Lc4b128:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xc4b135)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc4b138:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lc4b14b:;
SG(ebx);SG(edi);CP(0xc4b150)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc4b150);
}
u32 f_c4b160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc4b160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272e7fdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,0);
ecx=M32(eax,1816);
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0xfu;
M8(ebp-0x64u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
esp=esp-0x8u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x64u);
M32(esp,0)=0x425c0000u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xc4b1f6)g_esp=esp;eax=f_c5eb10(ecx,edx);esp+=28;edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
ebx=ebx|0xffffffffu;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
edi=M32(esi,332);
M32(esi,328)=ecx;
M32(esi,332)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4b240;}
Lc4b221:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4b240;}
Lc4b22a:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc4b230)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4b240;}
Lc4b239:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc4b240)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4b240:;
esi=M32(ebp-0x14u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4b265;}
Lc4b247:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4b265;}
Lc4b250:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc4b256)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lc4b265;}
Lc4b25e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc4b265)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc4b265:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b2a9;}
Lc4b274:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b292;}
Lc4b281:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4b34b;}
Lc4b292:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xc4b29f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lc4b2a9:;
eax=M32(ebp-0x38u,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b2f4;}
Lc4b2c3:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b2dd;}
Lc4b2d0:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4b34b;}
Lc4b2dd:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xc4b2ea)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lc4b2f4:;
eax=M32(ebp-0x50u,0);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b338;}
Lc4b30e:;
ecx=M32(ebp-0x64u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b328;}
Lc4b31b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4b34b;}
Lc4b328:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xc4b335)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc4b338:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_x3=x3;g_x5=x5;g_x6=x6;return eax;
Lc4b34b:;
SG(ebx);SG(edi);CP(0xc4b350)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc4b350);
}
u32 f_c4b360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc4b360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272e825u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,0);
ecx=M32(eax,1816);
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0xfu;
M8(ebp-0x60u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
esp=esp-0x8u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x60u);
M32(esp,0)=0x425c0000u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x40bf628u;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0xc4b3f8)g_esp=esp;eax=f_c5eb10(ecx,edx);esp+=28;edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
esi=esi|0xffffffffu;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
edi=M32(ebx,292);
M32(ebx,288)=ecx;
M32(ebx,292)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4b442;}
Lc4b423:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4b442;}
Lc4b42c:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc4b432)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4b442;}
Lc4b43b:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc4b442)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4b442:;
edi=M32(ebp-0x10u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4b468;}
Lc4b449:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4b468;}
Lc4b452:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc4b458)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4b468;}
Lc4b461:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc4b468)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4b468:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b4ac;}
Lc4b477:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b495;}
Lc4b484:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4b723;}
Lc4b495:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xc4b4a2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lc4b4ac:;
eax=M32(ebp-0x34u,0);
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b4fb;}
Lc4b4c6:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b4e4;}
Lc4b4d3:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4b723;}
Lc4b4e4:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xc4b4f1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lc4b4fb:;
eax=M32(ebp-0x4cu,0);
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b543;}
Lc4b515:;
ecx=M32(ebp-0x60u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b533;}
Lc4b522:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4b723;}
Lc4b533:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xc4b540)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc4b543:;
eax=M32(ebx,0);
ecx=M32(eax,1816);
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0xfu;
M8(ebp-0x60u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
esp=esp-0x8u;
M32(ebp-0x4u,0)=0x4u;
eax=(ebp-0x60u);
M32(esp,0)=0x425c0000u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x40bf640u;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0xc4b5bb)g_esp=esp;eax=f_c5eb10(ecx,edx);esp+=28;edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
edi=M32(ebx,332);
M32(ebx,328)=ecx;
M32(ebx,332)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4b602;}
Lc4b5e3:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4b602;}
Lc4b5ec:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc4b5f2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4b602;}
Lc4b5fb:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc4b602)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4b602:;
edi=M32(ebp-0x10u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4b627;}
Lc4b609:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4b627;}
Lc4b612:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc4b618)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lc4b627;}
Lc4b620:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc4b627)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4b627:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b66b;}
Lc4b636:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b654;}
Lc4b643:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4b728;}
Lc4b654:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0xc4b661)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lc4b66b:;
eax=M32(ebp-0x34u,0);
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b6ba;}
Lc4b685:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b6a3;}
Lc4b692:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4b728;}
Lc4b6a3:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0xc4b6b0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lc4b6ba:;
eax=M32(ebp-0x4cu,0);
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b6fe;}
Lc4b6d4:;
ecx=M32(ebp-0x60u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b6ee;}
Lc4b6e1:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4b728;}
Lc4b6ee:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xc4b6fb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc4b6fe:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(ebx,284)=0x43fa0000u;
M32(ebx,324)=0x437a0000u;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Lc4b723:;
SG(ebx);SG(edi);CP(0xc4b728)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc4b728);
Lc4b728:;
SG(ebx);SG(edi);CP(0xc4b72d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc4b72d);
}
u32 f_c4b730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc4b730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272e850u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x13cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x148u);
SG(ebx);CP(0xc4b75c)g_esp=esp;eax=f_1447f20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x6cu);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xe4u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x9cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xccu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xb4u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xc4b794)g_esp=esp;eax=f_c4b980(ecx,edx);esp+=32;edx=RG(edx);
ecx=(ebp-0x148u);
SG(ebx);CP(0xc4b79f)g_esp=esp;eax=f_c4b7b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_c4b7b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Lc4b7b0:;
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
edi=ecx;
eax=M32(edi,288);
esi=(edi+268);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b7e9;}
Lc4b7de:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc4b7e9)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc4b7e9:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esi=(edi+244);
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b813;}
Lc4b808:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc4b813)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc4b813:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esi=(edi+220);
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b83d;}
Lc4b832:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc4b83d)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc4b83d:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esi=(edi+196);
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b867;}
Lc4b85c:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc4b867)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc4b867:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esi=(edi+172);
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b891;}
Lc4b886:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc4b891)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc4b891:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esi=(edi+148);
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b8bb;}
Lc4b8b0:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc4b8bb)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc4b8bb:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
eax=M32(edi,144);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b8e4;}
Lc4b8d7:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi+124);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,124);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc4b8e4)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc4b8e4:;
M32(edi,140)=0x0u;
M32(edi,144)=0xfu;
M8(edi,124)=0x0u;
eax=M32(edi,120);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4b911;}
Lc4b904:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi+100);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,100);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc4b911)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc4b911:;
M32(edi,116)=0x0u;
M32(edi,120)=0xfu;
M8(edi,100)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(0x3ef6e17u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=0x37c918cu;
if((fa==fb)){goto Lc4b95d;}
Lc4b939:;
{u8 a=M8(0x3d162fcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc4b95d;}
Lc4b942:;
CP(0xc4b947)g_esp=esp;eax=f_c4d700(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0xc4b94e)g_esp=esp;eax=f_1a60270(ecx,edx);esp+=4;x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0xc4b956)g_esp=esp;eax=f_1a60220(ecx,0);esp+=8;edx=RG(edx);
ecx=eax;
SG(ebx);SG(edi);CP(0xc4b95d)g_esp=esp;eax=f_1a60140(ecx,0);esp+=4;edx=RG(edx);
Lc4b95d:;
ecx=edi;
SG(ebx);CP(0xc4b964)g_esp=esp;eax=f_18936d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_c4b980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc4b980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272e8fbu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xc4u;
{u8 a=M8(0x3cfd530u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(eax,1816);
edi=M32(ebp,8);
M32(ebp-0x80u,0)=ebx;
if((fa==fb)){goto Lc4bca7;}
Lc4b9bc:;
eax=(ebx+56);
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x18u);
SG(ebx);CP(0xc4b9ca)g_esp=esp;eax=f_c2eb70(ecx,0);esp+=12;edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
ebx=M32(edi,4);
esi=esi|0xffffffffu;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(edi,0)=eax;
M32(edi,4)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4ba32;}
Lc4b9ed:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4ba0c;}
Lc4b9f6:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4b9fc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4ba0c;}
Lc4ba05:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4ba0c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4ba0c:;
ebx=M32(ebp-0x14u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4ba32;}
Lc4ba13:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4ba32;}
Lc4ba1c:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4ba22)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4ba32;}
Lc4ba2b:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4ba32)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc4ba32:;
eax=M32(ebp-0x80u,0);
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=0x3u;
eax=eax+0x38u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc4ba43)g_esp=esp;eax=f_c2eb70(ecx,0);esp+=12;edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
ebx=M32(edi,12);
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(edi,8)=eax;
M32(edi,12)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4baa9;}
Lc4ba64:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4ba83;}
Lc4ba6d:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4ba73)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4ba83;}
Lc4ba7c:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4ba83)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4ba83:;
ebx=M32(ebp-0x14u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4baa9;}
Lc4ba8a:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4baa9;}
Lc4ba93:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4ba99)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4baa9;}
Lc4baa2:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4baa9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc4baa9:;
eax=M32(ebp-0x80u,0);
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=0x3u;
eax=eax+0x38u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc4baba)g_esp=esp;eax=f_c2eb70(ecx,0);esp+=12;edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
ebx=M32(edi,20);
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(edi,16)=eax;
M32(edi,20)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4bb20;}
Lc4badb:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4bafa;}
Lc4bae4:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4baea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4bafa;}
Lc4baf3:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4bafa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4bafa:;
ebx=M32(ebp-0x14u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4bb20;}
Lc4bb01:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4bb20;}
Lc4bb0a:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4bb10)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4bb20;}
Lc4bb19:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4bb20)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc4bb20:;
eax=M32(ebp-0x80u,0);
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=0x3u;
eax=eax+0x38u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc4bb31)g_esp=esp;eax=f_c2eb70(ecx,0);esp+=12;edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
ebx=M32(edi,28);
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(edi,24)=eax;
M32(edi,28)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4bb97;}
Lc4bb52:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4bb71;}
Lc4bb5b:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4bb61)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4bb71;}
Lc4bb6a:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4bb71)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4bb71:;
ebx=M32(ebp-0x14u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4bb97;}
Lc4bb78:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4bb97;}
Lc4bb81:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4bb87)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4bb97;}
Lc4bb90:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4bb97)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc4bb97:;
eax=M32(ebp-0x80u,0);
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=0x3u;
eax=eax+0x38u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc4bba8)g_esp=esp;eax=f_c2eb70(ecx,0);esp+=12;edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
ebx=M32(edi,36);
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(edi,32)=eax;
M32(edi,36)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4bc0e;}
Lc4bbc9:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4bbe8;}
Lc4bbd2:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4bbd8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4bbe8;}
Lc4bbe1:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4bbe8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4bbe8:;
ebx=M32(ebp-0x14u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4bc0e;}
Lc4bbef:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4bc0e;}
Lc4bbf8:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4bbfe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4bc0e;}
Lc4bc07:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4bc0e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc4bc0e:;
eax=M32(ebp-0x80u,0);
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=0x3u;
eax=eax+0x38u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc4bc1f)g_esp=esp;eax=f_c2eb70(ecx,0);esp+=12;edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
ebx=M32(edi,44);
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(edi,40)=eax;
M32(edi,44)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4c59d;}
Lc4bc44:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4bc63;}
Lc4bc4d:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4bc53)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4bc63;}
Lc4bc5c:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4bc63)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4bc63:;
edi=M32(ebp-0x14u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4c59d;}
Lc4bc6e:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4c59d;}
Lc4bc7b:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc4bc81)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lc4c59d;}
Lc4bc8d:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc4bc94)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
Lc4bca7:;
x0=v_q(M64(0x37c9178u,0));
eax=M32(0x37c9180u,0);
M32(ebp-0x1cu,0)=0xfu;
M32(ebp-0x20u,0)=0xcu;
M64(ebp-0x30u,0)=v_lo64(x0);
M32(ebp-0x28u,0)=eax;
M8(ebp-0x24u,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0xfu;
M8(ebp-0x7cu,0)=0x0u;
eax=(ebp-0x30u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x64u);
CP(0xc4bcfe)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
M32(ebp-0x34u,0)=0x4u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
eax=(ebp-0x7cu);
M32(esp,0)=0x425c0000u;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xc4bd42)g_esp=esp;eax=f_c5ecb0(ecx,edx);esp+=32;ecx=RG(ecx);edx=RG(edx);
esi=esi|0xffffffffu;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
ebx=M32(edi,4);
M32(edi,0)=ecx;
M32(edi,4)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4bd82;}
Lc4bd63:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4bd82;}
Lc4bd6c:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4bd72)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4bd82;}
Lc4bd7b:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4bd82)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4bd82:;
ebx=M32(ebp-0x14u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4bda8;}
Lc4bd89:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4bda8;}
Lc4bd92:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4bd98)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4bda8;}
Lc4bda1:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4bda8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4bda8:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4bde3;}
Lc4bdb4:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4bdd2;}
Lc4bdc1:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4c5b0;}
Lc4bdd2:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xc4bddc)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Lc4bde3:;
eax=M32(ebp-0x50u,0);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4be0a;}
Lc4bdfd:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc4be0a)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc4be0a:;
eax=M32(ebp-0x68u,0);
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0xfu;
M8(ebp-0x64u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4be4f;}
Lc4be24:;
ecx=M32(ebp-0x7cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4be42;}
Lc4be31:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4c5b0;}
Lc4be42:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0xc4be4c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc4be4f:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0xfu;
M8(ebp-0x7cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4be9e;}
Lc4be70:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4be8e;}
Lc4be7d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4c5b0;}
Lc4be8e:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0xc4be9b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc4be9e:;
x0=v_q(M64(0x37c9168u,0));
eax=M32(0x37c9170u,0);
M32(ebp-0x1cu,0)=0xfu;
M32(ebp-0x20u,0)=0xcu;
M64(ebp-0x30u,0)=v_lo64(x0);
M32(ebp-0x28u,0)=eax;
M8(ebp-0x24u,0)=0x0u;
M32(ebp-0x4u,0)=0x8u;
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0xfu;
M8(ebp-0x7cu,0)=0x0u;
eax=(ebp-0x30u);
M8(ebp-0x4u,0)=0x9u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x64u);
CP(0xc4bef5)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
M32(ebp-0x34u,0)=0x4u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xau;
eax=(ebp-0x7cu);
ecx=M32(ebp-0x80u,0);
M32(esp,0)=0x425c0000u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xc4bf3a)g_esp=esp;eax=f_c5ecb0(ecx,edx);esp+=32;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
ebx=M32(edi,12);
M32(edi,8)=ecx;
M32(edi,12)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4bf78;}
Lc4bf59:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4bf78;}
Lc4bf62:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4bf68)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4bf78;}
Lc4bf71:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4bf78)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4bf78:;
ebx=M32(ebp-0x14u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4bf9e;}
Lc4bf7f:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4bf9e;}
Lc4bf88:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4bf8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4bf9e;}
Lc4bf97:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4bf9e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4bf9e:;
M8(ebp-0x4u,0)=0x8u;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4bfd9;}
Lc4bfaa:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4bfc8;}
Lc4bfb7:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4c5b5;}
Lc4bfc8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0xc4bfd2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x8u;
Lc4bfd9:;
eax=M32(ebp-0x50u,0);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4c000;}
Lc4bff3:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc4c000)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc4c000:;
eax=M32(ebp-0x68u,0);
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0xfu;
M8(ebp-0x64u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4c045;}
Lc4c01a:;
ecx=M32(ebp-0x7cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4c038;}
Lc4c027:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4c5b5;}
Lc4c038:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0xc4c042)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc4c045:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0xfu;
M8(ebp-0x7cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4c094;}
Lc4c066:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4c084;}
Lc4c073:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4c5b5;}
Lc4c084:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0xc4c091)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc4c094:;
x0=v_q(M64(0x37c9128u,0));
eax=M32(0x37c9130u,0);
M32(ebp-0x1cu,0)=0xfu;
M32(ebp-0x20u,0)=0xcu;
M64(ebp-0x30u,0)=v_lo64(x0);
M32(ebp-0x28u,0)=eax;
M8(ebp-0x24u,0)=0x0u;
M32(ebp-0x4u,0)=0xfu;
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0xfu;
M8(ebp-0x7cu,0)=0x0u;
eax=(ebp-0x30u);
M8(ebp-0x4u,0)=0x10u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x64u);
CP(0xc4c0eb)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
M32(ebp-0x34u,0)=0x4u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x11u;
eax=(ebp-0x7cu);
ecx=M32(ebp-0x80u,0);
M32(esp,0)=0x425c0000u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xc4c130)g_esp=esp;eax=f_c5ecb0(ecx,edx);esp+=32;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
ebx=M32(edi,20);
M32(edi,16)=ecx;
M32(edi,20)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4c16e;}
Lc4c14f:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4c16e;}
Lc4c158:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4c15e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4c16e;}
Lc4c167:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4c16e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4c16e:;
ebx=M32(ebp-0x14u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4c193;}
Lc4c175:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4c193;}
Lc4c17e:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4c184)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lc4c193;}
Lc4c18c:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4c193)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4c193:;
M8(ebp-0x4u,0)=0xfu;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4c1ce;}
Lc4c19f:;
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4c1bd;}
Lc4c1ac:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4c5ba;}
Lc4c1bd:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xc4c1c7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xfu;
Lc4c1ce:;
eax=M32(ebp-0x50u,0);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4c1f5;}
Lc4c1e8:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc4c1f5)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc4c1f5:;
eax=M32(ebp-0x68u,0);
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0xfu;
M8(ebp-0x64u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4c23a;}
Lc4c20f:;
ecx=M32(ebp-0x7cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4c22d;}
Lc4c21c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4c5ba;}
Lc4c22d:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x13u;
SG(ebx);CP(0xc4c237)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc4c23a:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0xfu;
M8(ebp-0x7cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4c290;}
Lc4c25b:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4c279;}
Lc4c268:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4c5ba;}
Lc4c279:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x14u;
SG(ebx);CP(0xc4c286)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lc4c290:;
esp-=4;M32(esp,0)=0xcu;
M32(ebp-0x30u,0)=0x0u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x37c9118u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0xc4c2b8)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x15u;
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0xfu;
M8(ebp-0x7cu,0)=0x0u;
eax=(ebp-0x30u);
M8(ebp-0x4u,0)=0x16u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x64u);
CP(0xc4c2e8)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
M32(ebp-0x34u,0)=0x4u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x17u;
eax=(ebp-0x7cu);
ebx=M32(ebp-0x80u,0);
ecx=ebx;
M32(esp,0)=0x425c0000u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xc4c32f)g_esp=esp;eax=f_c5ecb0(ecx,edx);esp+=32;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(edi+24);
CP(0xc4c338)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x18u);
CP(0xc4c340)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x7cu);
SG(ebx);SG(edi);CP(0xc4c348)g_esp=esp;eax=f_884e10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4c38c;}
Lc4c357:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4c375;}
Lc4c364:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4c5bf;}
Lc4c375:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x18u;
SG(ebx);CP(0xc4c382)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lc4c38c:;
esp-=4;M32(esp,0)=0xcu;
M32(ebp-0x30u,0)=0x0u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x37c9148u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0xc4c3b4)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x19u;
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0xfu;
M8(ebp-0x7cu,0)=0x0u;
eax=(ebp-0x30u);
M8(ebp-0x4u,0)=0x1au;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x64u);
CP(0xc4c3e4)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
M32(ebp-0x34u,0)=0x4u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1bu;
eax=(ebp-0x7cu);
M32(esp,0)=0x425c0000u;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xc4c428)g_esp=esp;eax=f_c5ecb0(ecx,edx);esp+=32;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(edi+32);
CP(0xc4c431)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x18u);
CP(0xc4c439)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x7cu);
SG(ebx);SG(edi);CP(0xc4c441)g_esp=esp;eax=f_884e10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4c485;}
Lc4c450:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4c46e;}
Lc4c45d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4c5c4;}
Lc4c46e:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1cu;
SG(ebx);CP(0xc4c47b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lc4c485:;
esp-=4;M32(esp,0)=0xcu;
M32(ebp-0x30u,0)=0x0u;
ecx=(ebp-0x30u);
esp-=4;M32(esp,0)=0x37c9138u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0xfu;
M8(ebp-0x30u,0)=0x0u;
CP(0xc4c4ad)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1du;
M32(ebp-0xd0u,0)=0x0u;
M32(ebp-0xc0u,0)=0x0u;
M32(ebp-0xbcu,0)=0xfu;
M8(ebp-0xd0u,0)=0x0u;
eax=(ebp-0x30u);
M8(ebp-0x4u,0)=0x1eu;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xb8u);
CP(0xc4c4ec)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0xa0u,0)=0x0u;
M32(ebp-0x90u,0)=0x0u;
M32(ebp-0x8cu,0)=0xfu;
M8(ebp-0xa0u,0)=0x0u;
M32(ebp-0x88u,0)=0x4u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1fu;
eax=(ebp-0xd0u);
M32(esp,0)=0x425c0000u;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
CP(0xc4c545)g_esp=esp;eax=f_c5ecb0(ecx,edx);esp+=32;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(edi+40);
CP(0xc4c54e)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x84u);
CP(0xc4c559)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0xd0u);
SG(ebx);SG(edi);CP(0xc4c564)g_esp=esp;eax=f_884e10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4c59d;}
Lc4c573:;
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4c58d;}
Lc4c580:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4c5c9;}
Lc4c58d:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x20u;
SG(ebx);CP(0xc4c59a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc4c59d:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
Lc4c5b0:;
SG(ebx);SG(edi);CP(0xc4c5b5)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc4c5b5);
Lc4c5b5:;
SG(ebx);SG(edi);CP(0xc4c5ba)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc4c5ba);
Lc4c5ba:;
SG(ebx);SG(edi);CP(0xc4c5bf)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc4c5bf);
Lc4c5bf:;
SG(ebx);SG(edi);CP(0xc4c5c4)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc4c5c4);
Lc4c5c4:;
SG(ebx);SG(edi);CP(0xc4c5c9)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc4c5c9);
Lc4c5c9:;
SG(ebx);SG(edi);CP(0xc4c5ce)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc4c5ce);
}
u32 f_c4c5d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lc4c5d0:;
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
esp-=4;M32(esp,0)=0x272e91du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x48u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x20u,0)=eax;
edx=M32(eax,0);
eax=M32(0x40bf624u,0);
M32(ebp-0x14u,0)=edi;
esi=M32(edx,180);
M32(ebp-0x1cu,0)=esi;
M32(edx,180)=eax;
M32(ebp-0x2cu,0)=esi;
eax=M32(ebx,8);
M32(ebp-0x4u,0)=0x0u;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398fab0u,0)));
ecx=S_tt(v_f(x0));
eax=eax-ecx;
M32(ebp-0x28u,0)=ecx;
ecx=(ebp-0x38u);
M32(ebx,8)=eax;
SG(ebx);SG(edi);CP(0xc4c655)g_esp=esp;eax=f_1cc5270(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
{u8 a=M8(0x3cf925cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc4c674;}
Lc4c65e:;
ecx=(ebp-0x38u);
M32(ebp-0x38u,0)=0xf2u;
M32(ebp-0x34u,0)=0x0u;
CP(0xc4c674)g_esp=esp;eax=f_1cc4ff0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
Lc4c674:;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=(edi+340);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0xc4c685)g_esp=esp;eax=f_c48e60(ecx,0);esp+=12;edx=RG(edx);
eax=M32(ebp-0x14u,0);
edi=M32(edi,340);
M32(ebp-0x18u,0)=0x0u;
eax=M32(eax,344);
eax=eax-edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4c7a0;}
Lc4c6a8:;
x0=v_q(M64(0x39903d8u,0));
esi=0;
M64(ebp-0x40u,0)=v_lo64(x0);
x0=v_q(M64(0x3990220u,0));
M64(ebp-0x48u,0)=v_lo64(x0);
Lc4c6c4:;
edx=(ebp-0x38u);
ecx=(ebp-0x54u);
CP(0xc4c6cf)g_esp=esp;eax=f_de75f0(ecx,edx);esp+=4;
x2=v_d(M32(ebp-0x50u,0));
ecx=(ebp-0x38u);
x3=v_d(M32(0x3990d20u,0));
x0=v_d(M32(ebp-0x54u,0));
x1=v_d(M32(ebp-0x4cu,0));
M32(ebp-0x24u,0)=x2[0];
x2=S_mulss(x2,x3);
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x3);
M32(esi+edi,0)=x0[0];
M32(esi+edi,4)=x2[0];
x2=v_q(M64(ebp-0x40u,0));
M32(esi+edi,8)=x1[0];
x1=v_q(M64(ebp-0x48u,0));
g_x1=x1;g_x2=x2;CP(0xc4c71a)g_esp=esp;eax=f_1cc5310(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
x1=v_d(M32(ebp-0x24u,0));
x1=S_andps(x1,MV(0x399a940u,0));
x2=v_d(M32(0x398fa60u,0));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
x0=S_cvtsd2ss(x0,x0);
if((!(da>db))){goto Lc4c741;}
Lc4c737:;
x0=S_mulss(x0,v_d(M32(0x398fc38u,0)));
goto Lc4c76d;
Lc4c741:;
x2=v_d(M32(0x398fb0cu,0));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Lc4c758;}
Lc4c74e:;
x0=S_mulss(x0,v_d(M32(0x398fce4u,0)));
goto Lc4c76d;
Lc4c758:;
x2=v_d(M32(0x398fc38u,0));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Lc4c76d;}
Lc4c765:;
x0=S_mulss(x0,v_d(M32(0x398fd88u,0)));
Lc4c76d:;
edx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
x0=S_mulss(x0,x0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
M32(esi+edi,12)=x0[0];
esi=esi+0x10u;
eax=M32(edx,344);
edi=M32(edx,340);
eax=eax-edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4c6c4;}
Lc4c79d:;
esi=M32(ebp-0x1cu,0);
Lc4c7a0:;
eax=M32(ebp-0x14u,0);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
edi=(eax+364);
ecx=edi;
CP(0xc4c7b4)g_esp=esp;eax=f_c48e60(ecx,0);esp+=12;edx=RG(edx);
eax=M32(ebp-0x14u,0);
edi=M32(edi,0);
M32(ebp-0x18u,0)=0x0u;
eax=M32(eax,368);
eax=eax-edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4c8c4;}
Lc4c7d3:;
x0=v_q(M64(0x3990380u,0));
esi=0;
M64(ebp-0x48u,0)=v_lo64(x0);
x0=v_q(M64(0x39901a0u,0));
M64(ebp-0x40u,0)=v_lo64(x0);

Lc4c7f0:;
edx=(ebp-0x38u);
ecx=(ebp-0x54u);
CP(0xc4c7fb)g_esp=esp;eax=f_de75f0(ecx,edx);esp+=4;
x0=v_d(M32(ebp-0x50u,0));
ecx=(ebp-0x38u);
x0=S_andps(x0,MV(0x399a940u,0));
x3=v_d(M32(0x3990d20u,0));
x2=x0;
x1=v_d(M32(ebp-0x4cu,0));
M32(ebp-0x50u,0)=x0[0];
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(ebp-0x54u,0));
x2=S_mulss(x2,x3);
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x3);
M32(esi+edi,0)=x0[0];
M32(esi+edi,4)=x2[0];
x2=v_q(M64(ebp-0x48u,0));
M32(esi+edi,8)=x1[0];
x1=v_q(M64(ebp-0x40u,0));
g_x1=x1;g_x2=x2;CP(0xc4c855)g_esp=esp;eax=f_1cc5310(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
x1=v_d(M32(ebp-0x28u,0));
x1=S_andps(x1,MV(0x399a940u,0));
x2=v_d(M32(0x398fb0cu,0));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
x0=S_cvtsd2ss(x0,x0);
if((!(da>db))){goto Lc4c87c;}
Lc4c872:;
x0=S_mulss(x0,v_d(M32(0x398fc9cu,0)));
goto Lc4c891;
Lc4c87c:;
x2=v_d(M32(0x398fc38u,0));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Lc4c891;}
Lc4c889:;
x0=S_mulss(x0,v_d(M32(0x398fd88u,0)));
Lc4c891:;
edx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
x0=S_mulss(x0,x0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
M32(esi+edi,12)=x0[0];
esi=esi+0x10u;
eax=M32(edx,368);
edi=M32(edx,364);
eax=eax-edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4c7f0;}
Lc4c8c1:;
esi=M32(ebp-0x1cu,0);
Lc4c8c4:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
eax=M32(eax,0);
M32(eax,180)=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_c4c8f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lc4c8f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272e93du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,0);
ecx=M32(eax,132);
eax=M32(ecx,0);
{u32 t=M32(eax,68);CP(0xc4c91d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0xf018a4d2u;
ecx=(ebp-0x3cu);
eax=(eax&0xffffff00u)|(u8)(M8(eax,80));
M8(ebp-0xdu,0)=(u8)eax;
SG(ebx);CP(0xc4c930)g_esp=esp;eax=f_df0af0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
eax=M32(esi,340);
{u32 a=eax,b=M32(esi,344);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc4cb81;}
Lc4c949:;
ecx=M32(esi,356);
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0xc4c954)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4cb81;}
Lc4c95c:;
ecx=M32(esi,344);
edx=M32(esi,340);
ecx=ecx-edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x14u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4cb76;}
Lc4c97c:;
x0=v_q(M64(0x3990140u,0));
edi=(eax+16);
x2=v_d(M32(0x3990108u,0));
ebx=0;
x3=v_d(M32(0x398fb6cu,0));
x4=v_d(M32(0x398fc38u,0));
M64(ebp-0x20u,0)=v_lo64(x0);
x0=v_q(M64(0x3990318u,0));
M64(ebp-0x28u,0)=v_lo64(x0);
x0=v_q(M64(0x39903d0u,0));
M64(ebp-0x30u,0)=v_lo64(x0);
Lc4c9c0:;
x0=v_q(M64(ebx+edx,0));
M64(edi-0x10u,0)=v_lo64(x0);
eax=M32(ebx+edx,8);
M32(edi-0x8u,0)=eax;
eax=M32(esi,340);
x1=v_d(M32(eax+ebx,12));
eax=M32(esi,336);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc4c9ec;}
Lc4c9e7:;
x0=x2;
goto Lc4c9f9;
Lc4c9ec:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc4c9f6;}
Lc4c9f1:;
x0=x3;
goto Lc4c9f9;
Lc4c9f6:;
x0=x4;
Lc4c9f9:;
{u8 a=M8(0x3cf925cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x1=S_mulss(x1,x0);
M32(ebp-0x18u,0)=x1[0];
if((fa==fb)){goto Lc4ca39;}
Lc4ca0b:;
eax=M32(ebp-0x3cu,0);
ecx=(ebp-0x3cu);
{u32 t=M32(eax,8);CP(0xc4ca14)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x1=(V){0,0,0,0};
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f730u,0)));
goto Lc4ca54;
Lc4ca39:;
SG(ebp);SG(esi);CP(0xc4ca3e)g_esp=esp;eax=f_26b37ec(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;
x1=(V){0,0,0,0};
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,v_d(M32(0x3990da8u,0)));
x0=S_addss(x0,x1);
Lc4ca54:;
x2=v_q(M64(ebp-0x20u,0));
x1=S_maxss(x1,v_d(M32(ebp-0x18u,0)));
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto Lc4ca9d;}
Lc4ca67:;
x0=v_d(M32(0x398fe6cu,0));
x0=S_minss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x3990c84u,0)));
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
eax=S_tt(v_f(x0));
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc4cb09;}
Lc4ca93:;
eax=eax|0xffccb3u;
goto Lc4cb28;
Lc4ca9d:;
x2=v_q(M64(ebp-0x28u,0));
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto Lc4cad2;}
Lc4caa8:;
x0=v_d(M32(0x398fe6cu,0));
x0=S_minss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x3990c84u,0)));
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
eax=S_tt(v_f(x0));
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|0xffffffu;
goto Lc4cb28;
Lc4cad2:;
x2=v_q(M64(ebp-0x30u,0));
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
x0=v_d(M32(0x398fe6cu,0));
x0=S_minss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x3990c84u,0)));
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
eax=S_tt(v_f(x0));
if((!(da>db))){goto Lc4cb10;}
Lc4cafd:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc4ca93;}
Lc4cb09:;
eax=eax|0xb3ccffu;
goto Lc4cb28;
Lc4cb10:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc4cb23;}
Lc4cb1c:;
eax=eax|0xbf80ffu;
goto Lc4cb28;
Lc4cb23:;
eax=eax|0xff80bfu;
Lc4cb28:;
ecx=M32(ebp-0x14u,0);
ebx=ebx+0x10u;
M32(edi-0x4u,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
x2=v_d(M32(0x3990108u,0));
x3=v_d(M32(0x398fb6cu,0));
x4=v_d(M32(0x398fc38u,0));
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
edi=edi+0x18u;
eax=M32(esi,344);
edx=M32(esi,340);
eax=eax-edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4c9c0;}
Lc4cb76:;
ecx=M32(esi,356);
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0xc4cb81)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4cb81:;
M32(ebp-0x3cu,0)=0x37d8718u;
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc4cb97)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_c4cbb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lc4cbb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272e93du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,0);
ecx=M32(eax,132);
eax=M32(ecx,0);
{u32 t=M32(eax,68);CP(0xc4cbdd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=0xf018a4d2u;
ecx=(ebp-0x3cu);
eax=(eax&0xffffff00u)|(u8)(M8(eax,80));
M8(ebp-0xdu,0)=(u8)eax;
SG(ebx);CP(0xc4cbf0)g_esp=esp;eax=f_df0af0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
eax=M32(esi,364);
{u32 a=eax,b=M32(esi,368);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc4ce80;}
Lc4cc09:;
ecx=M32(esi,380);
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0xc4cc14)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4ce80;}
Lc4cc1c:;
ecx=M32(esi,368);
edx=M32(esi,364);
ecx=ecx-edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x14u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4ce75;}
Lc4cc3c:;
x0=v_q(M64(0x3990140u,0));
edi=(eax+16);
M64(ebp-0x20u,0)=v_lo64(x0);
ebx=0;
x0=v_q(M64(0x3990318u,0));
M64(ebp-0x28u,0)=v_lo64(x0);
x0=v_q(M64(0x39903d0u,0));
M64(ebp-0x30u,0)=v_lo64(x0);

Lc4cc70:;
x0=v_q(M64(ebx+edx,0));
M64(edi-0x10u,0)=v_lo64(x0);
eax=M32(ebx+edx,8);
M32(edi-0x8u,0)=eax;
{u8 a=M8(0x3cf925cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc4ccbd;}
Lc4cc8a:;
eax=M32(ebp-0x3cu,0);
ecx=(ebp-0x3cu);
{u32 t=M32(eax,8);CP(0xc4cc93)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f730u,0)));
x0=S_mulss(x0,v_d(M32(0x399006cu,0)));
goto Lc4ccd9;
Lc4ccbd:;
SG(ebp);SG(esi);CP(0xc4ccc2)g_esp=esp;eax=f_26b37ec(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x399006cu,0)));
x0=S_divss(x0,v_d(M32(0x3990da8u,0)));
Lc4ccd9:;
{u32 a=M32(esi,336),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=S_addss(x0,v_d(M32(0x398fb0cu,0)));
if((fa!=fb)){goto Lc4ccf4;}
Lc4ccea:;
x1=v_d(M32(0x398fc00u,0));
goto Lc4ccfc;
Lc4ccf4:;
x1=v_d(M32(0x398fe6cu,0));
Lc4ccfc:;
{u8 a=M8(0x3cf925cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,364);
x0=S_mulss(x0,v_d(M32(eax+ebx,12)));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(0x398fab0u,0)));
M32(ebp-0x18u,0)=x0[0];
if((fa==fb)){goto Lc4cd50;}
Lc4cd22:;
eax=M32(ebp-0x3cu,0);
ecx=(ebp-0x3cu);
{u32 t=M32(eax,8);CP(0xc4cd2b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x1=(V){0,0,0,0};
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f730u,0)));
goto Lc4cd6b;
Lc4cd50:;
SG(ebp);SG(esi);CP(0xc4cd55)g_esp=esp;eax=f_26b37ec(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;
x1=(V){0,0,0,0};
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,v_d(M32(0x3990da8u,0)));
x0=S_addss(x0,x1);
Lc4cd6b:;
x2=v_q(M64(ebp-0x20u,0));
x1=S_maxss(x1,v_d(M32(ebp-0x18u,0)));
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto Lc4cdb4;}
Lc4cd7e:;
x0=v_d(M32(0x398fe6cu,0));
x0=S_minss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x3990c84u,0)));
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
eax=S_tt(v_f(x0));
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc4ce20;}
Lc4cdaa:;
eax=eax|0xffccb3u;
goto Lc4ce3f;
Lc4cdb4:;
x2=v_q(M64(ebp-0x28u,0));
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto Lc4cde9;}
Lc4cdbf:;
x0=v_d(M32(0x398fe6cu,0));
x0=S_minss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x3990c84u,0)));
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
eax=S_tt(v_f(x0));
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|0xffffffu;
goto Lc4ce3f;
Lc4cde9:;
x2=v_q(M64(ebp-0x30u,0));
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
x0=v_d(M32(0x398fe6cu,0));
x0=S_minss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x3990c84u,0)));
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
eax=S_tt(v_f(x0));
if((!(da>db))){goto Lc4ce27;}
Lc4ce14:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc4cdaa;}
Lc4ce20:;
eax=eax|0xb3ccffu;
goto Lc4ce3f;
Lc4ce27:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc4ce3a;}
Lc4ce33:;
eax=eax|0xbf80ffu;
goto Lc4ce3f;
Lc4ce3a:;
eax=eax|0xff80bfu;
Lc4ce3f:;
ecx=M32(ebp-0x14u,0);
ebx=ebx+0x10u;
M32(edi-0x4u,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
edi=edi+0x18u;
eax=M32(esi,368);
edx=M32(esi,364);
eax=eax-edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4cc70;}
Lc4ce75:;
ecx=M32(esi,380);
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0xc4ce80)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4ce80:;
M32(ebp-0x3cu,0)=0x37d8718u;
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc4ce96)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_c4ceb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lc4ceb0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xb8u;
x0=MV(0x399cc70u,0);
eax=(ebp-0xb0u);
x7=v_d(M32(0x3990f4cu,0));
edx=edx+0x8u;
x6=v_d(M32(0x399a9d0u,0));
x2=(V){0,0,0,0};
x5=v_d(M32(0x398fe6cu,0));
x3=v_d(M32(0x398fc00u,0));
MV(ebp-0xb8u,0)=x0;
esp-=4;M32(esp,0)=esi;
x0=MV(0x3999950u,0);
MV(ebp-0xa8u,0)=x0;
esp-=4;M32(esp,0)=edi;
x0=MV(0x3994980u,0);
MV(ebp-0x98u,0)=x0;
M32(ebp-0x34u,0)=ecx;
x0=MV(0x3994850u,0);
MV(ebp-0x88u,0)=x0;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x74u,0)=0xbf800000u;
M32(ebp-0x50u,0)=edx;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x54u,0)=0x6u;
Lc4cf50:;
M32(ebp-0x24u,0)=x2[0];
edi=0;
M32(ebp-0x28u,0)=x2[0];
M32(ebp-0x2cu,0)=x2[0];
M32(ebp-0x10u,0)=x2[0];

Lc4cf70:;
eax=M32(edi*4+0x298cc94u,0);
eax=M32(ecx+eax*8,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4cf83;}
Lc4cf7e:;
eax=eax+0xcu;
goto Lc4cf88;
Lc4cf83:;
eax=0x40bf5b8u;
Lc4cf88:;
edx=M32(eax,28);
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4d43c;}
Lc4cf96:;
ecx=M32(edx,0);
x1=x5;
edx=M32(edx,4);
eax=ecx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x4=x5;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0x18u,0)=x1[0];
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=0;
M32(ebp-0x4cu,0)=eax;
x0=S_cvtpd2ps(x0,x0);
x4=S_divss(x4,x0);
M32(ebp-0x38u,0)=x4[0];
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4d439;}
Lc4cff4:;
edx=0;
M32(ebp-0x1cu,0)=edx;

Lc4d000:;
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4d424;}
Lc4d00a:;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x4=S_cvtpd2ps(x4,x0);
x4=S_addss(x4,x3);
x4=S_mulss(x4,v_d(M32(ebp-0x38u,0)));
x4=S_addss(x4,x4);
x4=S_subss(x4,x5);
M32(ebp-0x48u,0)=x4[0];

Lc4d040:;
x0=v_d(esi);
eax=esi;
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x4u,0)=x2[0];
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_addss(x0,x3);
x3=x2;
M32(ebp-0xcu,0)=x3[0];
x0=S_mulss(x0,x1);
x1=x2;
M32(ebp-0x8u,0)=x1[0];
x0=S_addss(x0,x0);
x0=S_subss(x0,x5);
M32(ebp-0x14u,0)=x0[0];
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4d123;}
Lc4d08d:;
switch(edi){case 0:goto Lc4d094;case 1:goto Lc4d0a6;case 2:goto Lc4d0bb;case 3:goto Lc4d0d6;case 4:goto Lc4d0f3;case 5:goto Lc4d108;default:BADJMP(0xc4d08d,edi);}
Lc4d094:;
x3=x5;
x2=x0;
M32(ebp-0xcu,0)=x3[0];
M32(ebp-0x4u,0)=x2[0];
goto Lc4d118;
Lc4d0a6:;
x2=x0;
x3=x7;
x2=S_xorps(x2,x6);
M32(ebp-0xcu,0)=x3[0];
M32(ebp-0x4u,0)=x2[0];
goto Lc4d118;
Lc4d0bb:;
x3=x4;
x2=x0;
x3=S_xorps(x3,x6);
x2=S_xorps(x2,x6);
M32(ebp-0xcu,0)=x3[0];
x1=x5;
M32(ebp-0x4u,0)=x2[0];
goto Lc4d11e;
Lc4d0d6:;
x2=x0;
M32(ebp-0x8u,0)=x7[0];
x3=x4;
x2=S_xorps(x2,x6);
M32(ebp-0xcu,0)=x3[0];
x1=x7;
M32(ebp-0x4u,0)=x2[0];
goto Lc4d123;
Lc4d0f3:;
x3=x0;
x2=x5;
x3=S_xorps(x3,x6);
M32(ebp-0x4u,0)=x2[0];
M32(ebp-0xcu,0)=x3[0];
goto Lc4d118;
Lc4d108:;
x3=x0;
M32(ebp-0xcu,0)=x0[0];
x2=x7;
M32(ebp-0x4u,0)=x7[0];
Lc4d118:;
x1=x4;
x1=S_xorps(x1,x6);
Lc4d11e:;
M32(ebp-0x8u,0)=x1[0];
Lc4d123:;
x0=x1;
x0=S_mulss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xc4d145)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x5=v_d(M32(0x398fe6cu,0));
x1=x5;
x2=v_d(M32(ebp-0xcu,0));
x1=S_divss(x1,x0);
edx=M32(ebp-0x30u,0);
x0=v_d(M32(ebp-0x8u,0));
x2=S_mulss(x2,x1);
x0=S_mulss(x0,x1);
x2=S_mulss(x2,v_d(M32(edx-0x8u,0)));
x0=S_mulss(x0,v_d(M32(edx-0x4u,0)));
x0=S_addss(x0,x2);
x2=v_d(M32(ebp-0x4u,0));
x2=S_mulss(x2,x1);
x1=(V){0,0,0,0};
x2=S_mulss(x2,v_d(M32(edx,0)));
x0=S_addss(x0,x2);
x2=(V){0,0,0,0};
x1=S_maxss(x1,x0);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
M32(ebp-0x60u,0)=x1[0];
if((!(da>db))){goto Lc4d3ee;}
Lc4d1a0:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
eax=eax+esi;
x1=v_d(M32(0x398f84cu,0));
x3=v_d(M32(ebp-0x48u,0));
x4=v_d(M32(ebp-0x14u,0));
ecx=M32(ecx+eax*4,8);
x2=x4;
eax=(u8)ecx;
x2=S_subss(x2,v_d(M32(ebp-0x18u,0)));
x4=S_addss(x4,v_d(M32(ebp-0x18u,0)));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0xcu,0)=x2[0];
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=ecx;
M32(ebp-0x14u,0)=x4[0];
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(ebp-0x64u,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=ecx;
{u32 n=24;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(ebp-0x68u,0)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(ebp-0x6cu,0)=x0[0];
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x0=S_addsd(x0,v_q(M64(ecx*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(ebp-0x70u,0)=x0[0];
x0=x3;
x0=S_subss(x0,v_d(M32(ebp-0x38u,0)));
x3=S_addss(x3,v_d(M32(ebp-0x38u,0)));
x1=x0;
M32(ebp-0x8u,0)=x0[0];
x1=S_mulss(x1,x0);
x0=x2;
x0=S_mulss(x0,x2);
x2=x3;
x2=S_mulss(x2,x3);
M32(ebp-0x58u,0)=x0[0];
x0=S_addss(x0,x1);
M32(ebp-0x44u,0)=x3[0];
M32(ebp-0x40u,0)=x2[0];
x2=x4;
x2=S_mulss(x2,x4);
x0=S_addss(x0,x5);
M32(ebp-0x5cu,0)=x1[0];
M32(ebp-0x3cu,0)=x2[0];
g_x0=x0;CP(0xc4d2c3)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(ebp-0x8u,0));
x1=x0;
x2=S_mulss(x2,v_d(M32(ebp-0xcu,0)));
x0=x2;
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0xc4d2d8)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0x40u,0));
x0=S_addss(x0,v_d(M32(ebp-0x58u,0)));
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
g_x0=x0;CP(0xc4d2f4)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(ebp-0x44u,0));
x1=x0;
x2=S_mulss(x2,v_d(M32(ebp-0xcu,0)));
x0=x2;
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0xc4d309)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
x1=v_d(M32(ebp-0x4u,0));
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x3cu,0));
x0=S_addss(x0,v_d(M32(ebp-0x5cu,0)));
M32(ebp-0x4u,0)=x1[0];
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
g_x0=x0;CP(0xc4d32e)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(ebp-0x14u,0));
x1=x0;
x2=S_mulss(x2,v_d(M32(ebp-0x8u,0)));
x0=x2;
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0xc4d343)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
x1=v_d(M32(ebp-0x4u,0));
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x3cu,0));
x0=S_addss(x0,v_d(M32(ebp-0x40u,0)));
M32(ebp-0x4u,0)=x1[0];
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
g_x0=x0;CP(0xc4d368)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(ebp-0x44u,0));
x1=x0;
x2=S_mulss(x2,v_d(M32(ebp-0x14u,0)));
x0=x2;
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0xc4d37d)g_esp=esp;eax=f_79f6e0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
x1=v_d(M32(ebp-0x4u,0));
x2=(V){0,0,0,0};
x1=S_addss(x1,x0);
x5=v_d(M32(0x398fe6cu,0));
x0=v_d(M32(ebp-0x64u,0));
x0=S_mulss(x0,x0);
x1=S_mulss(x1,v_d(M32(ebp-0x60u,0)));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(ebp-0x24u,0)));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(ebp-0x68u,0));
x0=S_mulss(x0,x0);
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(ebp-0x28u,0)));
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(ebp-0x6cu,0));
x0=S_mulss(x0,x0);
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(ebp-0x2cu,0)));
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(ebp-0x70u,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(ebp-0x10u,0)));
M32(ebp-0x10u,0)=x0[0];
Lc4d3ee:;
eax=M32(ebp-0x20u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
x4=v_d(M32(ebp-0x48u,0));
x6=v_d(M32(0x399a9d0u,0));
x1=v_d(M32(ebp-0x18u,0));
ecx=M32(eax,0);
x3=v_d(M32(0x398fc00u,0));
x7=v_d(M32(0x3990f4cu,0));
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4d040;}
Lc4d41e:;
eax=M32(ebp-0x4cu,0);
edx=M32(ebp-0x1cu,0);
Lc4d424:;
esi=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+ecx;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4d000;}
Lc4d439:;
ecx=M32(ebp-0x34u,0);
Lc4d43c:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lc4cf70;}
Lc4d446:;
ecx=M32(ebp-0x50u,0);
x2=v_d(M32(0x398fb20u,0));
x0=v_d(M32(ebp-0x24u,0));
x1=v_d(M32(ebp-0x28u,0));
x4=v_d(M32(ebp-0x2cu,0));
edx=M32(ebx,8);
x0=S_mulss(x0,x2);
{u32 t=(ebp-0x30u),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
x1=S_mulss(x1,x2);
x4=S_mulss(x4,x2);
x2=v_d(M32(ebp-0x10u,0));
x2=S_mulss(x2,v_d(M32(0x398fb20u,0)));
M32(ecx-0x4u,0)=x1[0];
M32(ecx-0x8u,0)=x0[0];
M32(ecx,0)=x4[0];
x1=x2;
M32(ecx,4)=x1[0];
x0=S_addss(x0,v_d(M32(edx,0)));
M32(ebp-0x10u,0)=x2[0];
x2=(V){0,0,0,0};
M32(edx,0)=x0[0];
x0=v_d(M32(edx,4));
x0=S_addss(x0,v_d(M32(ecx-0x4u,0)));
M32(edx,4)=x0[0];
x0=v_d(M32(ecx,0));
x0=S_addss(x0,v_d(M32(edx,8)));
M32(edx,8)=x0[0];
x0=v_d(M32(ecx,4));
ecx=ecx+0x10u;
{u32 t=(ebp-0x54u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=S_addss(x0,v_d(M32(edx,12)));
M32(ebp-0x50u,0)=ecx;
ecx=M32(ebp-0x34u,0);
M32(edx,12)=x0[0];
if((fa!=fb)){goto Lc4cf50;}
Lc4d4e5:;
x0=MV(edx,0);
edi=M32(esp,0);esp+=4;
x1=MV(0x3997fc0u,0);
x1=S_mulps(x1,x0);
esi=M32(esp,0);esp+=4;
MV(edx,0)=x1;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_c4d520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
Lc4d520:;
eax=M32(0x41ea73cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc4d536;}
Lc4d529:;
CP(0xc4d52e)g_esp=esp;eax=f_1448840(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,4);
M32(0x41ea73cu,0)=eax;
Lc4d536:;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_c4d5b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lc4d5b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(0x3ef6e17u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,0)=0x37c918cu;
if((fa==fb)){goto Lc4d606;}
Lc4d5e2:;
{u8 a=M8(0x3d162fcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc4d606;}
Lc4d5eb:;
CP(0xc4d5f0)g_esp=esp;eax=f_c4d700(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
CP(0xc4d5f7)g_esp=esp;eax=f_1a60270(ecx,edx);esp+=4;x3=g_x3;x5=g_x5;x6=g_x6;
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0xc4d5ff)g_esp=esp;eax=f_1a60220(ecx,0);esp+=8;edx=RG(edx);
ecx=eax;
SG(ebx);SG(edi);CP(0xc4d606)g_esp=esp;eax=f_1a60140(ecx,0);esp+=4;edx=RG(edx);
Lc4d606:;
ecx=edi;
SG(ebx);CP(0xc4d60d)g_esp=esp;eax=f_18936d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto Lc4d62a;}
Lc4d61a:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xc4d627)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc4d62a:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_c4d650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc4d650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,4);
edx=edx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp,8);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
{u32 a=eax,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4d6f9;}
Lc4d67c:;
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp,8)=eax;
SG(ebx);CP(0xc4d68b)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esi,4);
ebx=eax;
eax=M32(esi,0);
esp=esp+0x4u;
ecx=ebx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc4d6bb;}
Lc4d69b:;

Lc4d6a0:;
x0=MV(eax,0);
ecx=(ecx+24);
MV(ecx-0x18u,0)=x0;
x0=v_q(M64(eax,16));
eax=eax+0x18u;
M64(ecx-0x8u,0)=v_lo64(x0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc4d6a0;}
Lc4d6bb:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4d6df;}
Lc4d6c1:;
ecx=M32(esi,8);
ecx=ecx-eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc4d6df)g_esp=esp;eax=f_6fcda0(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
Lc4d6df:;
eax=(edi+edi*2);
M32(esi,0)=ebx;
eax=(ebx+eax*8);
M32(esi,4)=eax;
eax=M32(ebp,8);
eax=eax+ebx;
edi=M32(esp,0);esp+=4;
M32(esi,8)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Lc4d6f9:;
CP(0xc4d6fe)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xc4d6fe);
}
u32 f_c4d700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc4d700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0xc4d70b)g_esp=esp;eax=f_1448840(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_c4d710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc4d710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
edx=M32(ebp,8);
eax=0x2aaaaaabu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,0);
edx=edx-edi;
ecx=M32(esi,4);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=0xaaaaaaau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc4d840;}
Lc4d75a:;
ecx=M32(esi,8);
ebx=(eax+1);
ecx=ecx-edi;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0xaaaaaaau;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc4d7d0;}
Lc4d782:;
ecx=0xaaaaaaau;
Lc4d787:;
eax=(ecx+ecx*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
SG(ebx);CP(0xc4d796)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
edi=eax;
eax=M32(ebp-0x4u,0);
esp=esp+0x4u;
eax=(eax+eax*2);
ebx=(edi+eax*8);
eax=M32(ebp,12);
M32(ebp-0x4u,0)=ebx;
esp-=4;M32(esp,0)=edi;
x0=MV(eax,0);
MV(ebx,0)=x0;
x0=v_q(M64(eax,16));
M64(ebx,16)=v_lo64(x0);
edx=M32(esi,4);
eax=M32(esi,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc4d7e4;}
Lc4d7c7:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0xc4d7ce)g_esp=esp;eax=f_9be1b0(0,0);esp+=16;edx=RG(edx);
goto Lc4d7fa;
Lc4d7d0:;
eax=(edx+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4d845;}
Lc4d7e2:;
goto Lc4d787;
Lc4d7e4:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0xc4d7eb)g_esp=esp;eax=f_9be3e0(0,0);esp+=16;edx=RG(edx);
eax=(ebx+24);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xc4d7fa)g_esp=esp;eax=f_9be3e0(0,0);esp+=16;edx=RG(edx);
Lc4d7fa:;
ebx=M32(esi,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4d81d;}
Lc4d800:;
ecx=M32(esi,8);
eax=0x2aaaaaabu;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0xc4d81d)g_esp=esp;eax=f_6fcda0(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
Lc4d81d:;
eax=M32(ebp-0x8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,0)=edi;
ecx=(eax+eax*2);
eax=M32(ebp-0x4u,0);
ecx=(edi+ecx*8);
M32(esi,4)=ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx+edi;
edi=M32(esp,0);esp+=4;
M32(esi,8)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Lc4d840:;
CP(0xc4d845)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xc4d845);
Lc4d845:;
CP(0xc4d84a)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xc4d84a);
}
u32 f_c4d850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc4d850:;
esp-=4;M32(esp,0)=ecx;
CP(0xc4d856)g_esp=esp;eax=f_1448840(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_c4d860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lc4d860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
eax=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4d892;}
Lc4d86d:;

Lc4d870:;
x0=(V){0,0,0,0};
MV(eax,0)=x0;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
eax=eax+0x10u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lc4d870;}
Lc4d892:;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);return eax;
}
u32 f_c4d8a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc4d8a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4d976;}
Lc4d8b8:;
ecx=M32(edi,4);
eax=0xfffffffu;
ecx=ecx-M32(edi,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x4u,0)=ecx;
ecx=M32(edi,8);
ecx=ecx-M32(edi,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc4d957;}
Lc4d8da:;
ebx=0xfffffffu;
Lc4d8df:;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0xc4d8e8)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0x4u;
edx=eax;
eax=M32(ebp-0x4u,0);
M32(ebp,8)=edx;
ecx=M8(ecx,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
ecx=ecx-eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=ecx;
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
CP(0xc4d90a)g_esp=esp;eax=f_c4d860(0,0);esp+=16;ecx=RG(ecx);
edx=M32(edi,4);
eax=M32(edi,0);
ecx=M32(ebp,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc4d927;}
Lc4d916:;
x0=MV(eax,0);
eax=eax+0x10u;
ecx=(ecx+16);
MV(ecx-0x10u,0)=x0;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc4d916;}
Lc4d927:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4d93c;}
Lc4d92d:;
eax=M32(edi,8);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xc4d93c)g_esp=esp;eax=f_7efcb0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lc4d93c:;
eax=M32(ebp,8);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(edi,0)=eax;
esi=esi+eax;
M32(edi,4)=esi;
eax=eax+ebx;
M32(edi,8)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
Lc4d957:;
ebx=(edx+ecx);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc4d965;}
Lc4d95e:;
ebx=esi;
goto Lc4d8df;
Lc4d965:;
{u32 a=ebx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc4d8df;}
Lc4d971:;
CP(0xc4d976)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xc4d976);
Lc4d976:;
CP(0xc4d97b)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xc4d97b);
}
u32 f_c4d980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lc4d980:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cfd594u;
esp-=4;M32(esp,0)=0x37c9328u;
SG(edi);CP(0xc4d998)g_esp=esp;eax=f_1cd7b70(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_c4d9a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lc4d9a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272e988u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x9cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x90u,0)=ecx;
edi=M32(ebp,12);
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
eax=M32(edi,0);
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
esi=M32(eax,64);
SG(ebx);CP(0xc4d9f8)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37c9360u,0);
M32(ebp-0x38u,0)=0x13u;
esp=esp+0x4u;
M32(ebp-0x34u,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37c9370u,0));
M16(eax,16)=(u16)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37c9372u,0));
M8(eax,18)=(u8)ecx;
M8(eax,19)=0x0u;
M32(ebp-0x48u,0)=eax;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x24u;
esp-=4;M32(esp,0)=0xf3d8u;
esp-=4;M32(esp,0)=0x3u;
eax=(ebp-0x8cu);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=esi;CP(0xc4da4c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=esi|0xffffffffu;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
eax=M32(ebp-0x2cu,0);
edi=M32(eax,4);
M32(eax,0)=ecx;
M32(eax,4)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4da8f;}
Lc4da70:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4da8f;}
Lc4da79:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc4da7f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4da8f;}
Lc4da88:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc4da8f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4da8f:;
edi=M32(ebp-0x88u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4dab8;}
Lc4da99:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4dab8;}
Lc4daa2:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc4daa8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4dab8;}
Lc4dab1:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc4dab8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4dab8:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4daf3;}
Lc4dac4:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4dae2;}
Lc4dad1:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4dfd1;}
Lc4dae2:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xc4daec)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
Lc4daf3:;
edi=M32(ebp,12);
M32(ebp-0x48u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x38u,0)=0x0u;
eax=M32(edi,0);
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
esi=M32(eax,64);
SG(ebx);CP(0xc4db1b)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37c934cu,0);
M32(ebp-0x38u,0)=0x12u;
esp=esp+0x4u;
M32(ebp-0x34u,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37c935cu,0));
M16(eax,16)=(u16)ecx;
M8(eax,18)=0x0u;
M32(ebp-0x48u,0)=eax;
eax=(ebp-0x48u);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x4800u;
esp-=4;M32(esp,0)=0x3u;
eax=(ebp-0x78u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=esi;CP(0xc4db63)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x7u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4db9a;}
Lc4db6f:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4db8d;}
Lc4db7c:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4dfd6;}
Lc4db8d:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xc4db97)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc4db9a:;
M32(ebp-0xa8u,0)=0x0u;
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0x94u,0)=0xfu;
M8(ebp-0xa8u,0)=0x0u;
ecx=(ebp-0xa8u);
M8(ebp-0x4u,0)=0x9u;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x2u;
ecx=(ebp-0x78u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp+16);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x70u);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,100);CP(0xc4dbe4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0xbu;
eax=M32(ebp-0x94u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4dc25;}
Lc4dbf3:;
ecx=M32(ebp-0xa8u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4dc14;}
Lc4dc03:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4dfdb;}
Lc4dc14:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0xc4dc1e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xbu;
Lc4dc25:;
esp-=4;M32(esp,0)=0xf3d8u;
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0x94u,0)=0xfu;
M8(ebp-0xa8u,0)=0x0u;
SG(ebx);CP(0xc4dc4a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x88u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4dfbb;}
Lc4dc5b:;
ecx=M32(ebp-0x78u,0);
edi=eax;
M32(ebp,12)=eax;
edx=M32(ecx,0);
edx=M32(edx,8);
{u32 t=edx;CP(0xc4dc6a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp,8);
edx=eax;
ecx=M32(ebp,24);
esi=esi+0x4u;
x1=v_d(M32(0x39911bcu,0));
ecx=ecx+0x4u;
eax=0;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x5cu,0)=eax;
M32(ebp-0x84u,0)=x1[0];

Lc4dca0:;
ecx=M32(eax+0x298ccdcu,0);
x0=MV(0x399d9c0u,0);
M32(ebp-0x28u,0)=ecx;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax+0x298f1e0u,0);
M32(ebp-0x24u,0)=ecx;
ecx=M32(eax+0x298f120u,0);
M32(ebp-0x1cu,0)=ecx;
ecx=M32(eax+0x298ccacu,0);
M32(ebp-0x20u,0)=ecx;
ecx=M32(eax+0x298f138u,0);
M32(ebp-0x50u,0)=ecx;
ecx=M32(eax+0x298ccc4u,0);
eax=M32(ebp-0x10u,0);
M32(ebp-0x54u,0)=ecx;
MV(eax-0x4u,0)=x0;
esi=(eax-0x4u);
x0=x1;
M32(ebp-0x80u,0)=esi;
esi=M32(ebp-0x14u,0);
x0=S_unpcklps(x0,x1);
M64(eax,12)=v_lo64(x0);
if((fa<=fb)){goto Lc4de14;}
Lc4dd02:;
eax=eax+0xcu;
edx=(edi+8);
edi=M32(ebp-0x10u,0);
M32(ebp-0x7cu,0)=eax;
eax=eax+0x4u;
esi=M32(ebp-0x7cu,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x1cu,0);
Lc4dd20:;
x2=v_d(M32(eax,0));
ecx=(edi+4);
x3=v_d(M32(eax,4));
edx=(edx+36);
x4=v_d(M32(eax,8));
eax=(ebp-0x64u);
M32(edx-0x2cu,0)=x2[0];
M32(edx-0x28u,0)=x3[0];
M32(edx-0x24u,0)=x4[0];
{double a=v_f(x3),b=MF(edi,0);da=a;db=b;}
M32(ebp-0x68u,0)=x2[0];
M32(ebp-0x64u,0)=x3[0];
if((da>db)){eax=edi;}
M32(ebp-0x60u,0)=x4[0];
{double a=v_f(x4),b=MF(ecx,0);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x60u);
if((da>db)){eax=ecx;}
{double a=v_f(x2),b=MF(edi-0x4u,0);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(ebp-0x68u);
if((da>db)){eax=M32(ebp-0x80u,0);}
eax=M32(eax,0);
M32(edi-0x4u,0)=eax;
eax=(ebp-0x68u);
M32(edi,0)=x1[0];
M32(ecx,0)=x0[0];
ecx=(edi+8);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x0=v_d(M32(esi,0));
if((da>db)){eax=ecx;}
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=(ebp-0x64u);
x0=v_d(M32(esi,4));
if((da>db)){eax=esi;}
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x60u);
x2=S_unpcklps(x2,x1);
if((da>db)){eax=M32(ebp-0x30u,0);}
x0=v_d(M32(eax,0));
M64(ecx,0)=v_lo64(x2);
M32(ebp-0x34u,0)=x0[0];
eax=M32(ebp-0x34u,0);
M32(ecx,8)=eax;
eax=M32(ebp-0x1cu,0);
eax=eax+0xcu;
M32(edx-0x20u,0)=0xbf800000u;
{u32 t=(ebp-0x4cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(edx-0x1cu,0)=0xbf800000u;
M32(edx-0x18u,0)=0x3f800000u;
M32(edx-0x14u,0)=0x0u;
M32(edx-0x10u,0)=0x3f800000u;
M32(edx-0xcu,0)=0x3f800000u;
M32(ebp-0x1cu,0)=eax;
if((fa!=fb)){goto Lc4dd20;}
Lc4de0b:;
edx=M32(ebp-0x18u,0);
esi=M32(ebp-0x14u,0);
ecx=M32(ebp-0x54u,0);
Lc4de14:;
edi=0;
{u32 a=M32(ebp-0x24u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc4de72;}
Lc4de1b:;
eax=M32(ebp-0x20u,0);
eax=eax-edx;
M32(ebp-0x20u,0)=eax;
Lc4de23:;
eax=(eax&0xffff0000u)|(u16)(M16(eax+edx,0));
M16(edx,0)=(u16)eax;
esi=M16(ecx+edi*4,0);
edx=M16(ecx+edi*4,2);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp-0x50u,0);
M32(ebp-0x30u,0)=esi;
ecx=(edx+edx*8);
eax=M32(eax+esi*8,0);
esi=M32(ebp,12);
M32(esi+ecx*4,12)=eax;
ecx=(edx+edx*8);
esi=M32(ebp-0x30u,0);
eax=M32(ebp-0x50u,0);
edx=M32(ebp,12);
eax=M32(eax+esi*8,4);
M32(edx+ecx*4,16)=eax;
edx=M32(ebp-0x18u,0);
ecx=M32(ebp-0x54u,0);
edx=edx+0x2u;
eax=M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=edx;
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4de23;}
Lc4de6f:;
esi=M32(ebp-0x14u,0);
Lc4de72:;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4de7d;}
Lc4de79:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lc4de7d:;
eax=M32(ebp-0x70u,0);
M32(esi-0x4u,0)=eax;
edi=M32(esi,0);
eax=M32(ebp-0x6cu,0);
M32(esi,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4deaf;}
Lc4de8e:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4deaf;}
Lc4de98:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc4de9e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4deaf;}
Lc4dea8:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc4deaf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc4deaf:;
ecx=M32(ebp-0x58u,0);
eax=M32(ebp-0x24u,0);
edi=M32(ebp,12);
{u32 t=(ebp-0x10u),b=0x18u;M32(t,0)=(u32)(M32(t,0)+b);}
x1=v_d(M32(ebp-0x84u,0));
edx=M32(ebp-0x18u,0);
M32(esi,16)=eax;
M32(esi,8)=ecx;
ecx=ecx+eax;
eax=M32(ebp-0x28u,0);
M32(esi,4)=0x0u;
M32(esi,12)=0x0u;
M32(esi,20)=0x0u;
eax=(eax+eax*8);
M8(esi,24)=0x0u;
edi=(edi+eax*4);
M32(ebp-0x58u,0)=ecx;
eax=M32(ebp-0x5cu,0);
esi=esi+0x20u;
eax=eax+0x4u;
M32(ebp,12)=edi;
M32(ebp-0x5cu,0)=eax;
M32(ebp-0x14u,0)=esi;
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lc4dca0;}
Lc4df0f:;
eax=M32(ebp-0x2cu,0);
esi=M32(ebp-0x88u,0);
esp-=4;M32(esp,0)=0xf3d8u;
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0xc4df27)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x78u,0);
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0xc4df2f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x90u,0);
edi=M32(ebp-0x6cu,0);
M32(eax,0)=esi;
esi=esi|0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4df60;}
Lc4df41:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4df60;}
Lc4df4a:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc4df50)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4df60;}
Lc4df59:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc4df60)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4df60:;
edi=M32(ebp-0x74u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4df86;}
Lc4df67:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4df86;}
Lc4df70:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc4df76)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4df86;}
Lc4df7f:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc4df86)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4df86:;
edi=M32(ebp,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4dfab;}
Lc4df8d:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4dfab;}
Lc4df96:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc4df9c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lc4dfab;}
Lc4dfa4:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc4dfab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc4dfab:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lc4dfbb:;
ecx=(ebp-0x3cu);
CP(0xc4dfc3)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0xc4dfd1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lc4dfd1:;
SG(ebx);SG(edi);CP(0xc4dfd6)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc4dfd6);
Lc4dfd6:;
SG(ebx);SG(edi);CP(0xc4dfdb)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc4dfdb);
Lc4dfdb:;
SG(ebx);SG(edi);CP(0xc4dfe0)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc4dfe0);
}
u32 f_c4dff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc4dff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272e9c5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
eax=edx;
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,0);
edi=ecx;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x34u,0)=0x0u;
esi=M32(eax,64);
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);CP(0xc4e03c)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37c92dcu,0);
M32(ebp-0x34u,0)=0x10u;
esp=esp+0x4u;
M32(ebp-0x30u,0)=0x1fu;
MV(eax,0)=x0;
M8(eax,16)=0x0u;
M32(ebp-0x44u,0)=eax;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x24u;
esp-=4;M32(esp,0)=0x90u;
esp-=4;M32(esp,0)=0x3u;
eax=(ebp-0x2cu);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
{u32 t=esi;CP(0xc4e07d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4e0b8;}
Lc4e089:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4e0a7;}
Lc4e096:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4e248;}
Lc4e0a7:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xc4e0b1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
Lc4e0b8:;
ecx=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=0x90u;
esp-=4;M32(esp,0)=0x298f150u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 t=M32(eax,16);CP(0xc4e0de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
x0=(V){0,0,0,0};
M64(ebp-0x1cu,0)=v_lo64(x0);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
ecx=M32(ebp-0x10u,0);
edx=(ebp-0x5cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
edx=(ebp-0x1cu);
M8(ebp-0x4u,0)=0x6u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
edx=(ebp-0x2cu);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x24u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,100);CP(0xc4e130)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x20u,0);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4e14b;}
Lc4e144:;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
esi=M32(ebp-0x20u,0);
Lc4e14b:;
eax=M32(ebp-0x24u,0);
M32(edi,0)=eax;
M32(edi,4)=esi;
M32(edi,8)=0x3u;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x4u;
M32(edi,24)=0x0u;
M8(edi,28)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4e19f;}
Lc4e17e:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4e19f;}
Lc4e188:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc4e18e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4e19f;}
Lc4e198:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc4e19f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4e19f:;
ecx=M32(ebp-0x18u,0);
esi=esi|0xffffffffu;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4e1ca;}
Lc4e1ac:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4e1ca;}
Lc4e1b5:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xc4e1b9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x10u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4e1ca;}
Lc4e1c5:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc4e1ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4e1ca:;
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4e1fd;}
Lc4e1d6:;
ecx=M32(ebp-0x5cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4e1f0;}
Lc4e1e3:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4e24d;}
Lc4e1f0:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0xc4e1fa)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc4e1fd:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4e236;}
Lc4e219:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4e236;}
Lc4e222:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xc4e226)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x10u,0);
{u32 b=esi,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lc4e236;}
Lc4e231:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc4e236)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc4e236:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lc4e248:;
SG(ebx);SG(edi);CP(0xc4e24d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc4e24d);
Lc4e24d:;
SG(ebx);SG(edi);CP(0xc4e252)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc4e252);
}
u32 f_c4e260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc4e260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272ebb0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2b0u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x138u,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x3f800000u;
M32(esi,12)=0x3f800000u;
M32(esi,16)=0x3f800000u;
M32(esi,20)=0x3f800000u;
M32(esi,24)=0x3f800000u;
M32(esi,28)=0x3f800000u;
M32(esi,32)=0x3f800000u;
M32(esi,36)=0x3f800000u;
M32(esi,40)=0x3f800000u;
M32(esi,44)=0x3f800000u;
M32(esi,48)=0x3f800000u;
M32(esi,52)=0x3f800000u;
M32(esi,56)=0x3f800000u;
M32(esi,60)=0x3f800000u;
M32(esi,64)=0x3f800000u;
M32(esi,68)=0x3f800000u;
M32(esi,72)=0x3f800000u;
M32(esi,76)=0x3f800000u;
M32(esi,80)=0x3f800000u;
M32(esi,84)=0x3f800000u;
M32(esi,88)=0x3f800000u;
M32(esi,92)=0x3f800000u;
M32(esi,96)=0x3f800000u;
M32(esi,100)=0x3f800000u;
M32(esi,104)=0x0u;
M32(esi,108)=0x0u;
M32(esi,112)=0x0u;
M32(esi,116)=0x0u;
M32(esi,120)=0x0u;
M32(esi,124)=0x40deb852u;
M32(esi,128)=0x413ccccdu;
M32(esi,132)=0x41c33333u;
M32(esi,136)=0x3f800000u;
M32(esi,140)=0x3f800000u;
M32(esi,144)=0x3f800000u;
M32(esi,148)=0x0u;
M32(esi,152)=0x3f800000u;
M32(esi,156)=0x0u;
x0=MV(0x3d1dce8u,0);
M32(esi,176)=0x41a00000u;
MV(esi,160)=x0;
M32(esi,180)=0x0u;
M32(esi,184)=0xbf800000u;
M32(esi,188)=0x0u;
x0=MV(0x3d1dce8u,0);
M32(esi,208)=0x41a00000u;
MV(esi,192)=x0;
M32(esi,212)=0x3f800000u;
M32(esi,216)=0x3f800000u;
x0=(V){0,0,0,0};
M32(esi,220)=0x3f800000u;
M32(esi,224)=0x3f800000u;
M32(esi,228)=0x3f800000u;
M32(esi,232)=0x3f800000u;
M32(esi,236)=0xbb8u;
M64(esi,240)=v_lo64(x0);
eax=(esi+248);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0xc4e469)g_esp=esp;eax=f_2689af3(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
eax=(esi+288);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xc4e477)g_esp=esp;eax=f_26883a3(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(esi,336)=0x0u;
M32(esi,340)=0x0u;
M32(esi,344)=0x0u;
M32(esi,348)=0x0u;
M32(esi,352)=0x0u;
M32(esi,356)=0x0u;
M32(esi,360)=0x40deb852u;
M32(esi,364)=0x413ccccdu;
eax=(esi+524);
M32(esi,368)=0x41c33333u;
ecx=0x6u;
M32(esi,372)=0x3f800000u;
M32(esi,376)=0x3f800000u;
M32(esi,380)=0x3f800000u;
M32(esi,384)=0x0u;
M32(esi,388)=0x3f800000u;
M32(esi,392)=0x0u;
x0=MV(0x3d1dce8u,0);
M32(esi,412)=0x41a00000u;
MV(esi,396)=x0;
M32(esi,416)=0x0u;
M32(esi,420)=0xbf800000u;
M32(esi,424)=0x0u;
x0=MV(0x3d1dce8u,0);
M32(esi,444)=0x41a00000u;
MV(esi,428)=x0;
M32(esi,448)=0x3f800000u;
M32(esi,452)=0x3f800000u;
M32(esi,456)=0x3f800000u;
M32(esi,460)=0x3f800000u;
M32(esi,464)=0x3f800000u;
M32(esi,468)=0x3f800000u;
M32(esi,472)=0xbb8u;
M32(esi,476)=0x0u;
M32(esi,480)=0x0u;
M32(esi,484)=0x0u;
M32(esi,488)=0x0u;
M32(esi,492)=0x0u;
M32(esi,496)=0x0u;
M32(esi,500)=0x0u;
M32(esi,504)=0x0u;
M32(esi,508)=0x0u;
M32(esi,512)=0x0u;
M32(esi,516)=0x0u;
M32(esi,520)=0x0u;

Lc4e630:;
M32(eax,0)=0x0u;
eax=(eax+12);
M32(eax-0x8u,0)=0x0u;
M32(eax-0x4u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lc4e630;}
Lc4e64c:;
M32(esi,596)=ecx;
M32(esi,600)=ecx;
M32(esi,604)=ecx;
M32(esi,608)=ecx;
M32(esi,612)=ecx;
esp-=4;M32(esp,0)=0x6f5260u;
esp-=4;M32(esp,0)=0xbfd730u;
esp-=4;M32(esp,0)=0x6u;
eax=(esi+616);
M8(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xc4e688)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(esi,808)=0x0u;
M32(esi,812)=0x0u;
M32(esi,816)=0x0u;
M32(esi,820)=0x0u;
M32(esi,824)=0x0u;
M32(esi,828)=0x0u;
M32(esi,832)=0x0u;
M8(esi,836)=0x0u;
M32(esi,840)=0x0u;
M32(esi,844)=0x0u;
M32(esi,848)=0x0u;
M32(esi,852)=0x0u;
M32(esi,856)=0x0u;
M32(esi,860)=0x0u;
M32(esi,864)=0x0u;
M8(esi,868)=0x0u;
M32(esi,872)=0x0u;
M32(esi,876)=0x0u;
M32(esi,880)=0x0u;
M32(esi,884)=0x0u;
esp-=4;M32(esp,0)=0x6f5260u;
esp-=4;M32(esp,0)=0x79f3b0u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x8u;
eax=(esi+888);
M8(ebp-0x4u,0)=0x9u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xc4e768)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x6f5260u;
esp-=4;M32(esp,0)=0x79f3b0u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x8u;
eax=(esi+936);
M8(ebp-0x4u,0)=0xau;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xc4e786)g_esp=esp;eax=f_269d25a(0,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(esi,984)=0x0u;
M32(esi,988)=0x0u;
M32(esi,992)=0x0u;
M32(esi,996)=0x0u;
M32(esi,1000)=0x0u;
M32(esi,1004)=0x0u;
M32(esi,1008)=0x0u;
M32(esi,1012)=0x0u;
eax=(esi+1016);
ecx=0x6u;


Lc4e7f0:;
M32(eax,0)=0x0u;
eax=(eax+16);
M32(eax-0xcu,0)=0x0u;
M32(eax-0x8u,0)=0x0u;
M32(eax-0x4u,0)=0x3f800000u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lc4e7f0;}
Lc4e813:;
M32(esi,1112)=ecx;
edx=0x6u;
M32(esi,1116)=ecx;
M32(esi,1120)=ecx;
ecx=(esi+1128);
M32(esi,1124)=0x3f800000u;
eax=(ecx+20);

Lc4e840:;
M32(ecx,0)=0x7f7fffffu;
ecx=(ecx+24);
M32(eax-0x10u,0)=0x7f7fffffu;
eax=(eax+24);
M32(eax-0x24u,0)=0x7f7fffffu;
M32(eax-0x20u,0)=0xff7fffffu;
M32(eax-0x1cu,0)=0xff7fffffu;
M32(eax-0x18u,0)=0xff7fffffu;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Lc4e840;}
Lc4e874:;
M32(esi,1272)=0x3u;
M32(esi,1276)=edx;
M32(esi,1280)=edx;
M32(esi,1284)=edx;
M32(esi,1288)=edx;
M32(esi,1292)=edx;
M32(esi,1296)=edx;
M32(esi,1300)=edx;
M32(esi,1304)=edx;
M32(esi,1308)=edx;
M32(esi,1312)=edx;
M32(esi,1316)=edx;
M32(esi,1320)=edx;
eax=M32(ebp,8);
M32(esi,1324)=edx;
M32(ebp-0x44u,0)=edx;
M32(ebp-0x34u,0)=edx;
ecx=M32(eax,132);
M32(ebp,8)=ecx;
M32(esi,0)=eax;
M32(esi,4)=edx;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=(u8)edx;
eax=(ebp-0x44u);
M8(ebp-0x4u,0)=0x12u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x24u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x3cfd5a0u;
eax=(ebp-0x140u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc4e90a)g_esp=esp;eax=f_bcf370(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
edi=edi|0xffffffffu;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(esi,600)=ecx;
ecx=M32(esi,604);
M32(ebp-0x10u,0)=ecx;
M32(esi,604)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4e956;}
Lc4e938:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4e956;}
Lc4e941:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xc4e945)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x10u,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4e956;}
Lc4e951:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc4e956)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4e956:;
ecx=M32(ebp-0x13cu,0);
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4e981;}
Lc4e963:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4e981;}
Lc4e96c:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xc4e970)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x10u,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4e981;}
Lc4e97c:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc4e981)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc4e981:;
M8(ebp-0x4u,0)=0x11u;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4e9b8;}
Lc4e98d:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4e9ab;}
Lc4e99a:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4f1b4;}
Lc4e9ab:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x13u;
SG(ebx);CP(0xc4e9b5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc4e9b8:;
ecx=M32(esi,600);
x0=v_q(M64(0x37c92ccu,0));
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
eax=M32(ecx,0);
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x18u,0)=0xfu;
M32(ebp-0x1cu,0)=0xdu;
edx=M32(eax,4);
eax=M32(0x37c92d4u,0);
M32(ebp-0x24u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37c92d8u,0));
M64(ebp-0x2cu,0)=v_lo64(x0);
M8(ebp-0x20u,0)=(u8)eax;
M8(ebp-0x1fu,0)=0x0u;
eax=(ebp-0x2cu);
M8(ebp-0x4u,0)=0x15u;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0xc4ea0e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M8(ebp-0x4u,0)=0x11u;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4ea49;}
Lc4ea1a:;
ecx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4ea38;}
Lc4ea27:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc4f1b9;}
Lc4ea38:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x16u;
SG(ebx);CP(0xc4ea42)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x11u;
Lc4ea49:;
eax=(esi+1128);
M32(ebp-0x1cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
M32(ebp-0x18u,0)=0xfu;
edx=esp;
M8(ebp-0x2cu,0)=0x0u;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(esi,604);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4ea82;}
Lc4ea7e:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lc4ea82:;
eax=M32(esi,600);
ecx=(esi+596);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(edx,0)=eax;
eax=M32(esi,604);
M32(edx,4)=eax;
eax=(esi+616);
esp-=4;M32(esp,0)=eax;
edx=(esi+608);
SG(ebx);CP(0xc4eaae)g_esp=esp;eax=f_c4d9a0(ecx,edx);esp+=4;
edx=M32(ebp,8);
eax=(esi+600);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2bcu);
SG(ebx);CP(0xc4eac3)g_esp=esp;eax=f_c4dff0(ecx,edx);esp+=4;
esp=esp+0x18u;
M32(ebp-0x10u,0)=eax;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(esi,808)=ecx;
ecx=M32(esi,812);
M32(ebp,8)=ecx;
M32(esi,812)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4eb12;}
Lc4eaf4:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4eb12;}
Lc4eafd:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xc4eb01)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4eb12;}
Lc4eb0d:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc4eb12)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4eb12:;
ecx=M32(ebp-0x10u,0);
eax=M32(ecx,8);
M32(esi,816)=eax;
eax=M32(ecx,12);
M32(esi,820)=eax;
eax=M32(ecx,16);
M32(esi,824)=eax;
eax=M32(ecx,20);
M32(esi,828)=eax;
eax=M32(ecx,24);
M32(esi,832)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,28));
ecx=M32(ebp-0x2b8u,0);
M8(esi,836)=(u8)eax;
M32(ebp,8)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4eb75;}
Lc4eb58:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4eb75;}
Lc4eb61:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xc4eb65)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
{u32 b=edi,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lc4eb75;}
Lc4eb70:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc4eb75)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4eb75:;
esp-=4;M32(esp,0)=0x4u;
SG(ebx);CP(0xc4eb7c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4f198;}
Lc4eb87:;
M32(eax,0)=esi;
M32(ebp,8)=eax;
ecx=(ebp-0x10u);
M8(ebp-0x4u,0)=0x17u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xc53530u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
SG(ebx);CP(0xc4eba5)g_esp=esp;eax=f_26b40e5(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=eax;
esp=esp+0x18u;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4f1c3;}
Lc4ebb5:;
M8(ebp-0x4u,0)=0x11u;
{u32 a=M32(esi,244),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,8)=0x0u;
if((fa!=fb)){goto Lc4f1be;}
Lc4ebcd:;
eax=M32(ebp-0x10u,0);
x0=(V){0,0,0,0};
M32(esi,240)=ecx;
ecx=(ebp-0x290u);
M64(ebp-0x14u,0)=v_lo64(x0);
M32(esi,244)=eax;
CP(0xc4ebef)g_esp=esp;eax=f_c01a90(ecx,0);esp+=4;
edx=0x37c930cu;
M8(ebp-0x4u,0)=0x19u;
ecx=(ebp-0x8cu);
CP(0xc4ec03)g_esp=esp;eax=f_b72380(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x158u);
M8(ebp-0x4u,0)=0x1au;
CP(0xc4ec13)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x27cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4ec31;}
Lc4ec1e:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x290u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x290u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc4ec31)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc4ec31:;
x0=MV(ebp-0x158u,0);
M8(ebp-0x158u,0)=0x0u;
MV(ebp-0x290u,0)=x0;
x0=v_q(M64(ebp-0x148u,0));
M8(ebp-0x4u,0)=0x19u;
eax=M32(ebp-0x78u,0);
M64(ebp-0x280u,0)=v_lo64(x0);
M32(ebp-0x148u,0)=0x0u;
M32(ebp-0x144u,0)=0xfu;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4ec89;}
Lc4ec76:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc4ec89)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc4ec89:;
edx=0x37c92f0u;
M32(ebp-0x7cu,0)=0x0u;
ecx=(ebp-0xa4u);
M32(ebp-0x78u,0)=0xfu;
M8(ebp-0x8cu,0)=0x0u;
CP(0xc4ecae)g_esp=esp;eax=f_b72380(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x170u);
M8(ebp-0x4u,0)=0x1cu;
CP(0xc4ecbe)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x264u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4ecdc;}
Lc4ecc9:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x278u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x278u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc4ecdc)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc4ecdc:;
x0=MV(ebp-0x170u,0);
M8(ebp-0x170u,0)=0x0u;
MV(ebp-0x278u,0)=x0;
x0=v_q(M64(ebp-0x160u,0));
M8(ebp-0x4u,0)=0x19u;
eax=M32(ebp-0x90u,0);
M64(ebp-0x268u,0)=v_lo64(x0);
M32(ebp-0x160u,0)=0x0u;
M32(ebp-0x15cu,0)=0xfu;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4ed37;}
Lc4ed24:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0xa4u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xa4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc4ed37)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc4ed37:;
edx=0x37c9278u;
M32(ebp-0x94u,0)=0x0u;
ecx=(ebp-0xbcu);
M32(ebp-0x90u,0)=0xfu;
M8(ebp-0xa4u,0)=0x0u;
CP(0xc4ed62)g_esp=esp;eax=f_b72380(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x188u);
M8(ebp-0x4u,0)=0x1eu;
CP(0xc4ed72)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x24cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4ed90;}
Lc4ed7d:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x260u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x260u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc4ed90)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc4ed90:;
x0=MV(ebp-0x188u,0);
M8(ebp-0x188u,0)=0x0u;
MV(ebp-0x260u,0)=x0;
x0=v_q(M64(ebp-0x178u,0));
M8(ebp-0x4u,0)=0x19u;
eax=M32(ebp-0xa8u,0);
M64(ebp-0x250u,0)=v_lo64(x0);
M32(ebp-0x178u,0)=0x0u;
M32(ebp-0x174u,0)=0xfu;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4edeb;}
Lc4edd8:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0xbcu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xbcu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc4edeb)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc4edeb:;
edx=0x37c925cu;
M32(ebp-0xacu,0)=0x0u;
ecx=(ebp-0xd4u);
M32(ebp-0xa8u,0)=0xfu;
M8(ebp-0xbcu,0)=0x0u;
CP(0xc4ee16)g_esp=esp;eax=f_b72380(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1a0u);
M8(ebp-0x4u,0)=0x20u;
CP(0xc4ee26)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x234u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4ee44;}
Lc4ee31:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x248u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x248u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc4ee44)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc4ee44:;
x0=MV(ebp-0x1a0u,0);
M8(ebp-0x1a0u,0)=0x0u;
MV(ebp-0x248u,0)=x0;
x0=v_q(M64(ebp-0x190u,0));
M8(ebp-0x4u,0)=0x19u;
eax=M32(ebp-0xc0u,0);
M64(ebp-0x238u,0)=v_lo64(x0);
M32(ebp-0x190u,0)=0x0u;
M32(ebp-0x18cu,0)=0xfu;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4ee9f;}
Lc4ee8c:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0xd4u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xd4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc4ee9f)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc4ee9f:;
edx=0x37c92b0u;
M32(ebp-0xc4u,0)=0x0u;
ecx=(ebp-0xecu);
M32(ebp-0xc0u,0)=0xfu;
M8(ebp-0xd4u,0)=0x0u;
CP(0xc4eeca)g_esp=esp;eax=f_b72380(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1b8u);
M8(ebp-0x4u,0)=0x22u;
CP(0xc4eeda)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x21cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4eef8;}
Lc4eee5:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x230u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x230u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc4eef8)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc4eef8:;
x0=MV(ebp-0x1b8u,0);
M8(ebp-0x1b8u,0)=0x0u;
MV(ebp-0x230u,0)=x0;
x0=v_q(M64(ebp-0x1a8u,0));
M8(ebp-0x4u,0)=0x19u;
eax=M32(ebp-0xd8u,0);
M64(ebp-0x220u,0)=v_lo64(x0);
M32(ebp-0x1a8u,0)=0x0u;
M32(ebp-0x1a4u,0)=0xfu;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4ef53;}
Lc4ef40:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0xecu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xecu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc4ef53)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc4ef53:;
edx=0x37c9294u;
M32(ebp-0xdcu,0)=0x0u;
ecx=(ebp-0x104u);
M32(ebp-0xd8u,0)=0xfu;
M8(ebp-0xecu,0)=0x0u;
CP(0xc4ef7e)g_esp=esp;eax=f_b72380(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1d0u);
M8(ebp-0x4u,0)=0x24u;
CP(0xc4ef8e)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x204u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4efac;}
Lc4ef99:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x218u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x218u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc4efac)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc4efac:;
x0=MV(ebp-0x1d0u,0);
M8(ebp-0x1d0u,0)=0x0u;
MV(ebp-0x218u,0)=x0;
x0=v_q(M64(ebp-0x1c0u,0));
M8(ebp-0x4u,0)=0x19u;
eax=M32(ebp-0xf0u,0);
M64(ebp-0x208u,0)=v_lo64(x0);
M32(ebp-0x1c0u,0)=0x0u;
M32(ebp-0x1bcu,0)=0xfu;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4f007;}
Lc4eff4:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x104u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x104u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc4f007)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc4f007:;
esp-=4;M32(esp,0)=0x37c90b8u;
ecx=(ebp-0x11cu);
M32(ebp-0xf4u,0)=0x0u;
M32(ebp-0xf0u,0)=0xfu;
M8(ebp-0x104u,0)=0x0u;
CP(0xc4f032)g_esp=esp;eax=f_7753e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x5cu);
M8(ebp-0x4u,0)=0x26u;
CP(0xc4f03f)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x200u);
SG(ebx);CP(0xc4f04e)g_esp=esp;eax=f_7188e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4f063;}
Lc4f056:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc4f063)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc4f063:;
M8(ebp-0x4u,0)=0x19u;
eax=M32(ebp-0x108u,0);
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4f097;}
Lc4f084:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x11cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x11cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc4f097)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc4f097:;
esp-=4;M32(esp,0)=0x37c90f4u;
ecx=(ebp-0x134u);
M32(ebp-0x10cu,0)=0x0u;
M32(ebp-0x108u,0)=0xfu;
M8(ebp-0x11cu,0)=0x0u;
CP(0xc4f0c2)g_esp=esp;eax=f_7753e0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
M8(ebp-0x4u,0)=0x27u;
CP(0xc4f0cf)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1e8u);
SG(ebx);CP(0xc4f0de)g_esp=esp;eax=f_7188e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4f0f3;}
Lc4f0e6:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc4f0f3)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc4f0f3:;
M8(ebp-0x4u,0)=0x19u;
eax=M32(ebp-0x120u,0);
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0xfu;
M8(ebp-0x74u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4f127;}
Lc4f114:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x134u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x134u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc4f127)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc4f127:;
eax=(ebp-0x290u);
M32(ebp-0x124u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x120u,0)=0xfu;
M8(ebp-0x134u,0)=0x0u;
CP(0xc4f150)g_esp=esp;eax=f_c4f6b0(ecx,edx);esp+=8;edx=RG(edx);
{u8 a=M8(0x3cfd594u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc4f179;}
Lc4f159:;
M32(ebp,8)=0x3b7cb40u;
eax=M32(ebp,8);
eax=eax-0x3b35f0u;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfd594u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xc4f176)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
Lc4f179:;
ecx=(ebp-0x290u);
SG(ebx);CP(0xc4f184)g_esp=esp;eax=f_c01b60(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lc4f198:;
ecx=(ebp-0x29cu);
CP(0xc4f1a3)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x29cu);
esp-=4;M32(esp,0)=eax;
CP(0xc4f1b4)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lc4f1b4:;
SG(ebx);SG(edi);CP(0xc4f1b9)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc4f1b9);
Lc4f1b9:;
SG(ebx);SG(edi);CP(0xc4f1be)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc4f1be);
Lc4f1be:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0xc4f1c3)g_esp=esp;eax=f_26b218f(ecx,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xc4f1c3);
Lc4f1c3:;
esp-=4;M32(esp,0)=0x6u;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);SG(edi);CP(0xc4f1d1)g_esp=esp;eax=f_26880b5(0,0);esp=RG(esp);
TRAP(0xc4f1d1);
}
u32 f_c4f1e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lc4f1e0:;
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
esi=ecx;
esp-=4;M32(esp,0)=edi;
ebx=(esi+288);
esp-=4;M32(esp,0)=ebx;
CP(0xc4f20a)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc4f4aa;}
Lc4f215:;
esp-=4;M32(esp,0)=ebx;
M32(esi,336)=0x8000u;
CP(0xc4f225)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+248);
esp-=4;M32(esp,0)=eax;
CP(0xc4f231)g_esp=esp;eax=f_2689af8(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
ecx=(esi+240);
SG(ebx);SG(edi);CP(0xc4f23f)g_esp=esp;eax=f_8024d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,596);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc4f251)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(0x3cfd594u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc4f284;}
Lc4f264:;
M32(ebp-0x10u,0)=0x3bb5e20u;
eax=M32(ebp-0x10u,0);
eax=eax-0x3ec8a4u;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfd594u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xc4f281)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
Lc4f284:;
ecx=(esi+1300);
CP(0xc4f28f)g_esp=esp;eax=f_c49850(ecx,edx);esp+=4;edx=RG(edx);
ecx=(esi+1276);
CP(0xc4f29a)g_esp=esp;eax=f_c49850(ecx,edx);esp+=4;edx=RG(edx);
ebx=M32(esi,1012);
edi=edi|0xffffffffu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4f2c6;}
Lc4f2a7:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f2c6;}
Lc4f2b0:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4f2b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f2c6;}
Lc4f2bf:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4f2c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4f2c6:;
ebx=M32(esi,1004);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4f2ef;}
Lc4f2d0:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f2ef;}
Lc4f2d9:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4f2df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f2ef;}
Lc4f2e8:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4f2ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4f2ef:;
ebx=M32(esi,996);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4f318;}
Lc4f2f9:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f318;}
Lc4f302:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4f308)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f318;}
Lc4f311:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4f318)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4f318:;
ebx=M32(esi,988);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4f341;}
Lc4f322:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f341;}
Lc4f32b:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4f331)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f341;}
Lc4f33a:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4f341)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4f341:;
esp-=4;M32(esp,0)=0x6f5260u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x8u;
eax=(esi+936);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xc4f356)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x6f5260u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x8u;
eax=(esi+888);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xc4f36b)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(esi,884);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4f394;}
Lc4f375:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f394;}
Lc4f37e:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4f384)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f394;}
Lc4f38d:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4f394)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4f394:;
ebx=M32(esi,876);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4f3bd;}
Lc4f39e:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f3bd;}
Lc4f3a7:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4f3ad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f3bd;}
Lc4f3b6:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4f3bd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4f3bd:;
ebx=M32(esi,844);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4f3e6;}
Lc4f3c7:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f3e6;}
Lc4f3d0:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4f3d6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f3e6;}
Lc4f3df:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4f3e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4f3e6:;
ebx=M32(esi,812);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4f40f;}
Lc4f3f0:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f40f;}
Lc4f3f9:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4f3ff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f40f;}
Lc4f408:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4f40f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4f40f:;
esp-=4;M32(esp,0)=0x6f5260u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x20u;
eax=(esi+616);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xc4f424)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(esi,612);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4f44d;}
Lc4f42e:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f44d;}
Lc4f437:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4f43d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f44d;}
Lc4f446:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4f44d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4f44d:;
ebx=M32(esi,604);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4f475;}
Lc4f457:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f475;}
Lc4f460:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4f466)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lc4f475;}
Lc4f46e:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4f475)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4f475:;
eax=(esi+288);
esp-=4;M32(esp,0)=eax;
CP(0xc4f481)g_esp=esp;eax=f_2688384(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(esi+248);
esp-=4;M32(esp,0)=eax;
CP(0xc4f48d)g_esp=esp;eax=f_2689ad6(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=M32(esi,244),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if((fa!=fb)){goto Lc4f4b0;}
Lc4f49c:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lc4f4aa:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xc4f4b0)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xc4f4b0);
Lc4f4b0:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0xc4f4b5)g_esp=esp;eax=f_26b218f(ecx,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xc4f4b5);
}
u32 f_c4f4c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lc4f4c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(esi+104);
CP(0xc4f4d7)g_esp=esp;eax=f_c4f5d0(ecx,0);esp+=8;edx=RG(edx);
{u32 t=(esi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)|b);}
edi=M32(esi,236);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc4f504;}
Lc4f4e5:;
ecx=(esi+1276);
CP(0xc4f4f0)g_esp=esp;eax=f_c49240(ecx,edx);esp+=4;edx=RG(edx);
ecx=(esi+1300);
CP(0xc4f4fb)g_esp=esp;eax=f_c49240(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Lc4f504:;
x1=v_d(M32(esi,184));
x0=v_q(M64(0x3990f90u,0));
ebx=M32(esi,1272);
x1=S_cvtps2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>=db))){goto Lc4f534;}
Lc4f523:;
M32(esi,1272)=0x3u;
edx=0x3u;
goto Lc4f57e;
Lc4f534:;
x0=v_q(M64(0x3990f70u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>=db))){goto Lc4f553;}
Lc4f542:;
M32(esi,1272)=0x2u;
edx=0x2u;
goto Lc4f57e;
Lc4f553:;
x0=v_q(M64(0x3990198u,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>=db))){goto Lc4f572;}
Lc4f561:;
M32(esi,1272)=0x1u;
edx=0x1u;
goto Lc4f57e;
Lc4f572:;
M32(esi,1272)=0x0u;
edx=0;
Lc4f57e:;
ecx=M32(esi,1304);
ecx=ecx-M32(esi,1300);
eax=M32(esi,1280);
eax=eax-M32(esi,1276);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc4f5ac;}
Lc4f5a2:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0xc4f5aa)g_esp=esp;eax=f_c50920(ecx,0);esp+=8;edx=RG(edx);
goto Lc4f5b0;
Lc4f5ac:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc4f5be;}
Lc4f5b0:;
ecx=esi;
CP(0xc4f5b7)g_esp=esp;eax=f_c50cb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=esi;
CP(0xc4f5be)g_esp=esp;eax=f_c50ef0(ecx,edx);esp+=4;edx=RG(edx);
Lc4f5be:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_c4f5d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Lc4f5d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=M32(edx,0);
M32(ecx,0)=eax;
eax=M32(edx,4);
M32(ecx,4)=eax;
eax=M32(edx,8);
M32(ecx,8)=eax;
eax=M32(edx,12);
M32(ecx,12)=eax;
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(edx,20);
M32(ecx,20)=eax;
eax=M32(edx,24);
M32(ecx,24)=eax;
eax=M32(edx,28);
M32(ecx,28)=eax;
eax=M32(edx,32);
M32(ecx,32)=eax;
eax=M32(edx,36);
M32(ecx,36)=eax;
eax=M32(edx,40);
M32(ecx,40)=eax;
x0=v_q(M64(edx,44));
M64(ecx,44)=v_lo64(x0);
eax=M32(edx,52);
M32(ecx,52)=eax;
eax=M32(edx,56);
M32(ecx,56)=eax;
eax=M32(edx,60);
M32(ecx,60)=eax;
eax=M32(edx,64);
M32(ecx,64)=eax;
eax=M32(edx,68);
M32(ecx,68)=eax;
eax=M32(edx,72);
M32(ecx,72)=eax;
x0=v_q(M64(edx,76));
M64(ecx,76)=v_lo64(x0);
eax=M32(edx,84);
M32(ecx,84)=eax;
eax=M32(edx,88);
M32(ecx,88)=eax;
eax=M32(edx,92);
M32(ecx,92)=eax;
eax=M32(edx,96);
M32(ecx,96)=eax;
eax=M32(edx,100);
M32(ecx,100)=eax;
eax=M32(edx,104);
M32(ecx,104)=eax;
eax=M32(edx,108);
M32(ecx,108)=eax;
eax=M32(edx,112);
M32(ecx,112)=eax;
eax=M32(edx,116);
M32(ecx,116)=eax;
eax=M32(edx,120);
M32(ecx,120)=eax;
eax=M32(edx,124);
M32(ecx,124)=eax;
eax=M32(edx,128);
M32(ecx,128)=eax;
eax=M32(edx,132);
M32(ecx,132)=eax;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_c4f6b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc4f6b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x272ec68u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xccu;
{u8 a=M8(0x3cfd530u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,0);
ebx=M32(eax,1816);
M32(ebp-0x1cu,0)=ebx;
if((fa==fb)){goto Lc4faff;}
Lc4f6eb:;
eax=(ebx+56);
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x18u);
SG(ebx);CP(0xc4f6f9)g_esp=esp;eax=f_c2eb70(ecx,0);esp+=12;edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
ebx=M32(edi,940);
esi=esi|0xffffffffu;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(edi,936)=eax;
M32(edi,940)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4f76b;}
Lc4f726:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f745;}
Lc4f72f:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4f735)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f745;}
Lc4f73e:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4f745)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4f745:;
ebx=M32(ebp-0x14u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4f76b;}
Lc4f74c:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f76b;}
Lc4f755:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4f75b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f76b;}
Lc4f764:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4f76b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc4f76b:;
eax=M32(ebp-0x1cu,0);
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=0x3u;
eax=eax+0x38u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc4f77c)g_esp=esp;eax=f_c2eb70(ecx,0);esp+=12;edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
ebx=M32(edi,948);
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(edi,944)=eax;
M32(edi,948)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4f7eb;}
Lc4f7a6:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f7c5;}
Lc4f7af:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4f7b5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f7c5;}
Lc4f7be:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4f7c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4f7c5:;
ebx=M32(ebp-0x14u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4f7eb;}
Lc4f7cc:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f7eb;}
Lc4f7d5:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4f7db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f7eb;}
Lc4f7e4:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4f7eb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc4f7eb:;
eax=M32(ebp-0x1cu,0);
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=0x3u;
eax=eax+0x38u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc4f7fc)g_esp=esp;eax=f_c2eb70(ecx,0);esp+=12;edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
ebx=M32(edi,956);
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(edi,952)=eax;
M32(edi,956)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4f86b;}
Lc4f826:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f845;}
Lc4f82f:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4f835)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f845;}
Lc4f83e:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4f845)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4f845:;
ebx=M32(ebp-0x14u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4f86b;}
Lc4f84c:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f86b;}
Lc4f855:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4f85b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f86b;}
Lc4f864:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4f86b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc4f86b:;
eax=M32(ebp-0x1cu,0);
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=0x3u;
eax=eax+0x38u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc4f87c)g_esp=esp;eax=f_c2eb70(ecx,0);esp+=12;edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
ebx=M32(edi,964);
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(edi,960)=eax;
M32(edi,964)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4f8eb;}
Lc4f8a6:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f8c5;}
Lc4f8af:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4f8b5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f8c5;}
Lc4f8be:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4f8c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4f8c5:;
ebx=M32(ebp-0x14u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4f8eb;}
Lc4f8cc:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f8eb;}
Lc4f8d5:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4f8db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f8eb;}
Lc4f8e4:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4f8eb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc4f8eb:;
eax=M32(ebp-0x1cu,0);
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=0x3u;
eax=eax+0x38u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc4f8fc)g_esp=esp;eax=f_c2eb70(ecx,0);esp+=12;edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
ebx=M32(edi,972);
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(edi,968)=eax;
M32(edi,972)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4f96b;}
Lc4f926:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f945;}
Lc4f92f:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4f935)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f945;}
Lc4f93e:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4f945)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4f945:;
ebx=M32(ebp-0x14u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4f96b;}
Lc4f94c:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f96b;}
Lc4f955:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4f95b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f96b;}
Lc4f964:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4f96b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc4f96b:;
eax=M32(ebp-0x1cu,0);
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=0x3u;
eax=eax+0x38u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc4f97c)g_esp=esp;eax=f_c2eb70(ecx,0);esp+=12;edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
ebx=M32(edi,980);
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(edi,976)=eax;
M32(edi,980)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4f9eb;}
Lc4f9a6:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f9c5;}
Lc4f9af:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4f9b5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f9c5;}
Lc4f9be:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4f9c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4f9c5:;
ebx=M32(ebp-0x14u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4f9eb;}
Lc4f9cc:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f9eb;}
Lc4f9d5:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4f9db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4f9eb;}
Lc4f9e4:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4f9eb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc4f9eb:;
eax=M32(ebp-0x1cu,0);
ecx=(ebp-0x18u);
eax=eax+0x48u;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc4f9fc)g_esp=esp;eax=f_c2eb70(ecx,0);esp+=12;edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
ebx=M32(edi,996);
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(edi,992)=eax;
M32(edi,996)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4fa6b;}
Lc4fa26:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4fa45;}
Lc4fa2f:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4fa35)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4fa45;}
Lc4fa3e:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4fa45)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4fa45:;
ebx=M32(ebp-0x14u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4fa6b;}
Lc4fa4c:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4fa6b;}
Lc4fa55:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4fa5b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4fa6b;}
Lc4fa64:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4fa6b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc4fa6b:;
eax=M32(ebp-0x1cu,0);
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=0x3u;
eax=eax+0x48u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc4fa7c)g_esp=esp;eax=f_c2eb70(ecx,0);esp+=12;edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
ebx=M32(edi,1012);
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(edi,1008)=eax;
M32(edi,1012)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc50506;}
Lc4faaa:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4fac9;}
Lc4fab3:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4fab9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4fac9;}
Lc4fac2:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4fac9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4fac9:;
ebx=M32(ebp-0x14u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc50506;}
Lc4fad4:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc50506;}
Lc4fae1:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4fae7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lc50506;}
Lc4faf3:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4fafa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Lc50506;
Lc4faff:;
x0=v_q(M64(0x37c9118u,0));
eax=M32(0x37c9120u,0);
M32(ebp-0x20u,0)=0xfu;
M32(ebp-0x24u,0)=0xcu;
M64(ebp-0x34u,0)=v_lo64(x0);
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x28u,0)=0x0u;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0xfu;
M8(ebp-0x80u,0)=0x0u;
eax=(ebp-0x34u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x68u);
CP(0xc4fb56)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
M32(ebp-0x38u,0)=0x4u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
eax=(ebp-0x80u);
M32(esp,0)=0x425c0000u;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
eax=eax+0x18u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xc4fb9e)g_esp=esp;eax=f_c5ecb0(ecx,edx);esp+=32;ecx=RG(ecx);edx=RG(edx);
esi=esi|0xffffffffu;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
ebx=M32(edi,940);
M32(edi,936)=ecx;
M32(edi,940)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4fbe8;}
Lc4fbc9:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4fbe8;}
Lc4fbd2:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4fbd8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4fbe8;}
Lc4fbe1:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4fbe8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4fbe8:;
ebx=M32(ebp-0x14u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4fc0e;}
Lc4fbef:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4fc0e;}
Lc4fbf8:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4fbfe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4fc0e;}
Lc4fc07:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4fc0e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4fc0e:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4fc49;}
Lc4fc1a:;
ecx=M32(ebp-0x50u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4fc38;}
Lc4fc27:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc5051d;}
Lc4fc38:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xc4fc42)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
Lc4fc49:;
eax=M32(ebp-0x54u,0);
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4fc70;}
Lc4fc63:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc4fc70)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc4fc70:;
eax=M32(ebp-0x6cu,0);
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0xfu;
M8(ebp-0x68u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4fcb5;}
Lc4fc8a:;
ecx=M32(ebp-0x80u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4fca8;}
Lc4fc97:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc5051d;}
Lc4fca8:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0xc4fcb2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc4fcb5:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x20u,0);
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0xfu;
M8(ebp-0x80u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4fd04;}
Lc4fcd6:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4fcf4;}
Lc4fce3:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc5051d;}
Lc4fcf4:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0xc4fd01)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc4fd04:;
x0=v_q(M64(0x37c9178u,0));
eax=M32(0x37c9180u,0);
M32(ebp-0x20u,0)=0xfu;
M32(ebp-0x24u,0)=0xcu;
M64(ebp-0x34u,0)=v_lo64(x0);
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x28u,0)=0x0u;
M32(ebp-0x4u,0)=0x8u;
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0xfu;
M8(ebp-0x80u,0)=0x0u;
eax=(ebp-0x34u);
M8(ebp-0x4u,0)=0x9u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x68u);
CP(0xc4fd5b)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
M32(ebp-0x38u,0)=0x4u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x1cu,0);
eax=(ebp-0x80u);
M8(ebp-0x4u,0)=0xau;
M32(esp,0)=0x425c0000u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
eax=eax+0x30u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xc4fda4)g_esp=esp;eax=f_c5ecb0(ecx,edx);esp+=32;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
ebx=M32(edi,948);
M32(edi,944)=ecx;
M32(edi,948)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4fdeb;}
Lc4fdcc:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4fdeb;}
Lc4fdd5:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4fddb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4fdeb;}
Lc4fde4:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4fdeb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4fdeb:;
ebx=M32(ebp-0x14u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4fe11;}
Lc4fdf2:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4fe11;}
Lc4fdfb:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4fe01)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4fe11;}
Lc4fe0a:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4fe11)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4fe11:;
M8(ebp-0x4u,0)=0x8u;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4fe4c;}
Lc4fe1d:;
ecx=M32(ebp-0x50u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4fe3b;}
Lc4fe2a:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc50522;}
Lc4fe3b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0xc4fe45)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x8u;
Lc4fe4c:;
eax=M32(ebp-0x54u,0);
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4fe73;}
Lc4fe66:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xc4fe73)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc4fe73:;
eax=M32(ebp-0x6cu,0);
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0xfu;
M8(ebp-0x68u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4feb8;}
Lc4fe8d:;
ecx=M32(ebp-0x80u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4feab;}
Lc4fe9a:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc50522;}
Lc4feab:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0xc4feb5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc4feb8:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x20u,0);
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0xfu;
M8(ebp-0x80u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4ff07;}
Lc4fed9:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc4fef7;}
Lc4fee6:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc50522;}
Lc4fef7:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0xc4ff04)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc4ff07:;
x0=v_q(M64(0x37c9168u,0));
eax=M32(0x37c9170u,0);
M32(ebp-0x20u,0)=0xfu;
M32(ebp-0x24u,0)=0xcu;
M64(ebp-0x34u,0)=v_lo64(x0);
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x28u,0)=0x0u;
M32(ebp-0x4u,0)=0xfu;
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0xfu;
M8(ebp-0x80u,0)=0x0u;
eax=(ebp-0x34u);
M8(ebp-0x4u,0)=0x10u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x68u);
CP(0xc4ff5e)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
M32(ebp-0x38u,0)=0x4u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x1cu,0);
eax=(ebp-0x80u);
M8(ebp-0x4u,0)=0x11u;
M32(esp,0)=0x425c0000u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xc4ffa3)g_esp=esp;eax=f_c5ecb0(ecx,edx);esp+=32;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
ebx=M32(edi,956);
M32(edi,952)=ecx;
M32(edi,956)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc4ffea;}
Lc4ffcb:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4ffea;}
Lc4ffd4:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc4ffda)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc4ffea;}
Lc4ffe3:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc4ffea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc4ffea:;
ecx=(ebp-0x18u);
CP(0xc4fff2)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x80u);
SG(ebx);SG(edi);CP(0xc4fffa)g_esp=esp;eax=f_884e10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc5003e;}
Lc50009:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc50027;}
Lc50016:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc50527;}
Lc50027:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0xc50034)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lc5003e:;
esp-=4;M32(esp,0)=0xcu;
M32(ebp-0x34u,0)=0x0u;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=0x37c9148u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
CP(0xc50066)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x13u;
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0xfu;
M8(ebp-0x80u,0)=0x0u;
eax=(ebp-0x34u);
M8(ebp-0x4u,0)=0x14u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x68u);
CP(0xc50096)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
M32(ebp-0x38u,0)=0x4u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x1cu,0);
eax=(ebp-0x80u);
M8(ebp-0x4u,0)=0x15u;
M32(esp,0)=0x425c0000u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
eax=eax+0x78u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xc500df)g_esp=esp;eax=f_c5ecb0(ecx,edx);esp+=32;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
ebx=M32(edi,964);
M32(edi,960)=ecx;
M32(edi,964)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc50126;}
Lc50107:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc50126;}
Lc50110:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc50116)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc50126;}
Lc5011f:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc50126)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc50126:;
ecx=(ebp-0x18u);
CP(0xc5012e)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x80u);
SG(ebx);SG(edi);CP(0xc50136)g_esp=esp;eax=f_884e10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc5017a;}
Lc50145:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc50163;}
Lc50152:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc5052c;}
Lc50163:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x16u;
SG(ebx);CP(0xc50170)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lc5017a:;
esp-=4;M32(esp,0)=0xcu;
M32(ebp-0x34u,0)=0x0u;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=0x37c9138u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
CP(0xc501a2)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x17u;
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0xfu;
M8(ebp-0x80u,0)=0x0u;
eax=(ebp-0x34u);
M8(ebp-0x4u,0)=0x18u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x68u);
CP(0xc501d2)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
M32(ebp-0x38u,0)=0x4u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x1cu,0);
eax=(ebp-0x80u);
M8(ebp-0x4u,0)=0x19u;
M32(esp,0)=0x425c0000u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
eax=eax+0x60u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xc5021b)g_esp=esp;eax=f_c5ecb0(ecx,edx);esp+=32;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
ebx=M32(edi,972);
M32(edi,968)=ecx;
M32(edi,972)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc50262;}
Lc50243:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc50262;}
Lc5024c:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc50252)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc50262;}
Lc5025b:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc50262)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc50262:;
ecx=(ebp-0x18u);
CP(0xc5026a)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x80u);
SG(ebx);SG(edi);CP(0xc50272)g_esp=esp;eax=f_884e10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc502b6;}
Lc50281:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc5029f;}
Lc5028e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc50531;}
Lc5029f:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1au;
SG(ebx);CP(0xc502ac)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Lc502b6:;
esp-=4;M32(esp,0)=0xcu;
M32(ebp-0x34u,0)=0x0u;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=0x37c9128u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
CP(0xc502de)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1bu;
M32(ebp-0x80u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0xfu;
M8(ebp-0x80u,0)=0x0u;
eax=(ebp-0x34u);
M8(ebp-0x4u,0)=0x1cu;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x68u);
CP(0xc5030e)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
M32(ebp-0x38u,0)=0x4u;
esp-=4;M32(esp,0)=0x40u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x1cu,0);
eax=(ebp-0x80u);
M8(ebp-0x4u,0)=0x1du;
M32(esp,0)=0x425c0000u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
eax=eax+0x48u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xc50357)g_esp=esp;eax=f_c5ecb0(ecx,edx);esp+=32;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
ebx=M32(edi,980);
M32(edi,976)=ecx;
M32(edi,980)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc5039e;}
Lc5037f:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc5039e;}
Lc50388:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc5038e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc5039e;}
Lc50397:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc5039e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc5039e:;
ecx=(ebp-0x18u);
CP(0xc503a6)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x80u);
SG(ebx);SG(edi);CP(0xc503ae)g_esp=esp;eax=f_884e10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc503eb;}
Lc503bd:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc503db;}
Lc503ca:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc50536;}
Lc503db:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1eu;
SG(ebx);CP(0xc503e8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lc503eb:;
ecx=(ebp-0x80u);
CP(0xc503f3)g_esp=esp;eax=f_c12a90(ecx,0);esp+=4;
ecx=M32(ebp-0x1cu,0);
esp=esp-0x8u;
M32(ebp-0x4u,0)=0x1fu;
M32(esp,0)=0x425c0000u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x4u;
eax=eax+0x90u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xc5041c)g_esp=esp;eax=f_c5eb10(ecx,edx);esp+=28;edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
ebx=M32(edi,996);
M32(edi,992)=ecx;
M32(edi,996)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc50463;}
Lc50444:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc50463;}
Lc5044d:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc50453)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc50463;}
Lc5045c:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc50463)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc50463:;
ecx=(ebp-0x18u);
CP(0xc5046b)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x80u);
SG(ebx);SG(edi);CP(0xc50473)g_esp=esp;eax=f_884e10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0xd4u);
CP(0xc5047e)g_esp=esp;eax=f_c12a90(ecx,0);esp+=4;
ecx=M32(ebp-0x1cu,0);
esp=esp-0x8u;
M32(ebp-0x4u,0)=0x20u;
M32(esp,0)=0x425c0000u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x4u;
eax=eax+0xa8u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x88u);
esp-=4;M32(esp,0)=eax;
CP(0xc504aa)g_esp=esp;eax=f_c5eb10(ecx,edx);esp+=28;edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
ebx=M32(edi,1012);
M32(edi,1008)=ecx;
M32(edi,1012)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc504f0;}
Lc504d2:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc504f0;}
Lc504db:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc504e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lc504f0;}
Lc504e9:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc504f0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc504f0:;
ecx=(ebp-0x88u);
CP(0xc504fb)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0xd4u);
SG(ebx);SG(edi);CP(0xc50506)g_esp=esp;eax=f_884e10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Lc50506:;
{u32 t=(edi+4),b=0xfu;M32(t,0)=(u32)(M32(t,0)|b);}
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lc5051d:;
SG(ebx);SG(edi);CP(0xc50522)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc50522);
Lc50522:;
SG(ebx);SG(edi);CP(0xc50527)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc50527);
Lc50527:;
SG(ebx);SG(edi);CP(0xc5052c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc5052c);
Lc5052c:;
SG(ebx);SG(edi);CP(0xc50531)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc50531);
Lc50531:;
SG(ebx);SG(edi);CP(0xc50536)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc50536);
Lc50536:;
SG(ebx);SG(edi);CP(0xc5053b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xc5053b);
}
