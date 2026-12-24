#include "web.h"
u32 f_704710(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_79f180(u32,u32);
u32 f_79f380(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_7ec040(u32,u32);
u32 f_9de5c0(u32,u32);
u32 f_9de7f0(u32,u32);
u32 f_9de900(u32,u32);
u32 f_a364d0(u32,u32);
u32 f_b39bb0(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_bcf370(u32,u32);
u32 f_bfe580(u32,u32);
u32 f_bfe5f0(u32,u32);
u32 f_c30ff0(u32,u32);
u32 f_c588b0(u32,u32);
u32 f_c7cd20(u32,u32);
u32 f_c8cb50(u32,u32);
u32 f_cab3d0(u32,u32);
u32 f_cdf210(u32,u32);
u32 f_cdf2c0(u32,u32);
u32 f_cdf740(u32,u32);
u32 f_cdf7b0(u32,u32);
u32 f_cdf960(u32,u32);
u32 f_d0fbb0(u32,u32);
u32 f_d104c0(u32,u32);
u32 f_d10900(u32,u32);
u32 f_d10e70(u32,u32);
u32 f_d12100(u32,u32);
u32 f_d121b0(u32,u32);
u32 f_d12330(u32,u32);
u32 f_d12560(u32,u32);
u32 f_d12ae0(u32,u32);
u32 f_d13090(u32,u32);
u32 f_d13270(u32,u32);
u32 f_d132e0(u32,u32);
u32 f_d13300(u32,u32);
u32 f_d133d0(u32,u32);
u32 f_d13440(u32,u32);
u32 f_d134a0(u32,u32);
u32 f_d13580(u32,u32);
u32 f_d13780(u32,u32);
u32 f_d13950(u32,u32);
u32 f_d13b00(u32,u32);
u32 f_d13b80(u32,u32);
u32 f_d13cc0(u32,u32);
u32 f_d13de0(u32,u32);
u32 f_d14030(u32,u32);
u32 f_d14080(u32,u32);
u32 f_d140c0(u32,u32);
u32 f_d14120(u32,u32);
u32 f_d1436e(u32,u32);
u32 f_d143c0(u32,u32);
u32 f_d14840(u32,u32);
u32 f_d14910(u32,u32);
u32 f_d14ab0(u32,u32);
u32 f_d14c2c(u32,u32);
u32 f_d14f50(u32,u32);
u32 f_d15340(u32,u32);
u32 f_d15600(u32,u32);
u32 f_d15760(u32,u32);
u32 f_d157f0(u32,u32);
u32 f_d15820(u32,u32);
u32 f_d41850(u32,u32);
u32 f_d473f0(u32,u32);
u32 f_10eb5b0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc31e0(u32,u32);
u32 f_1cc4ff0(u32,u32);
u32 f_1cc53a0(u32,u32);
u32 f_1cc58f0(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d890(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
static u32 b_d104c0(u32 ecx,u32 edx,u32 entry){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
switch(entry){case 0:break;case 0xd10801:ebp=RG(ebp);goto Ld10801;}
Ld104c0:;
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
esp-=4;M32(esp,0)=0x2736c99u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x68u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,0);
eax=M32(0x42bca30u,0);
M32(ebp-0x10u,0)=esp;
M32(ebp-0x24u,0)=edx;
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld1083c;}
Ld10515:;
{u32 t=M32(0x42bca3cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
{u32 t=M32(0x42bca38u,0);esp-=4;M32(esp,0)=t;}
CP(0xd10529)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,12);
M32(ebp-0x4u,0)=0x1u;
edi=M32(eax,4);
ecx=edi;
esi=M32(eax,0);
ecx=ecx-esi;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x20u,0)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld10566;}
Ld10553:;
esi=M32(ebp-0x1cu,0);
M8(esi,32)=0x0u;
M32(ebp-0x4u,0)=0x2u;
goto Ld10812;
Ld10566:;
esi=M32(ebp-0x24u,0);
M8(ebp-0x4u,0)=0x3u;
M32(ebp-0x60u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
eax=M32(esi,0);
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0xfu;
M8(ebp-0x60u,0)=0x0u;
eax=M32(eax,64);
M32(ebp-0x24u,0)=eax;
SG(ebx);CP(0xd10595)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37d2028u,0);
M32(ebp-0x50u,0)=0x11u;
esp=esp+0x4u;
M32(ebp-0x4cu,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37d2038u,0));
M8(eax,16)=(u8)ecx;
M8(eax,17)=0x0u;
M32(ebp-0x60u,0)=eax;
eax=M32(ebp-0x20u,0);
ecx=esi;
M8(ebp-0x4u,0)=0x5u;
edi=(eax+eax*2);
eax=(ebp-0x60u);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);CP(0xd105e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x7u;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1061c;}
Ld105ed:;
ecx=M32(ebp-0x60u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1060b;}
Ld105fa:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld10895;}
Ld1060b:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xd10615)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x7u;
Ld1061c:;
M32(ebp-0x78u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0xfu;
M8(ebp-0x60u,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0xfu;
M8(ebp-0x78u,0)=0x0u;
SG(ebx);CP(0xd1064e)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37d2014u,0);
M32(ebp-0x68u,0)=0x11u;
esp=esp+0x4u;
M32(ebp-0x64u,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37d2024u,0));
M8(eax,16)=(u8)ecx;
M8(eax,17)=0x0u;
M32(ebp-0x78u,0)=eax;
ecx=M32(ebx,20);
M8(ebp-0x4u,0)=0xau;
eax=M32(esi,0);
edx=M32(eax,100);
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,0);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0x2u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x38u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0xd106a5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M8(ebp-0x4u,0)=0xcu;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld106e0;}
Ld106b1:;
ecx=M32(ebp-0x78u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld106cf;}
Ld106be:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld1089a;}
Ld106cf:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0xd106d9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xcu;
Ld106e0:;
ecx=M32(ebp-0x38u,0);
edx=M32(ebx,12);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x68u,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x64u,0)=0xfu;
esp-=4;M32(esp,0)=0x0u;
M8(ebp-0x78u,0)=0x0u;
{u32 t=M32(eax,16);CP(0xd10702)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x2cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld10710;}
Ld10709:;
{u32 a=AADD32((edi+4),1);u32 r=a+1;(void)r;}
edi=M32(ebp-0x2cu,0);
Ld10710:;
esi=M32(ebp-0x1cu,0);
ecx=ecx|0xffffffffu;
eax=M32(ebp-0x30u,0);
M32(esi,0)=eax;
eax=M32(ebx,16);
M32(esi,4)=edi;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=eax;
M32(esi,24)=0x0u;
M8(esi,28)=0x0u;
M8(esi,32)=0x1u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld10771;}
Ld1074c:;
eax=ecx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld10771;}
Ld10755:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xd1075b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ecx|0xffffffffu;
eax=ecx;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld10771;}
Ld10767:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xd1076e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=ecx|0xffffffffu;
Ld10771:;
edi=M32(ebp-0x34u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld10799;}
Ld10778:;
eax=ecx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld10799;}
Ld10781:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xd10787)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Ld10799;}
Ld10792:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xd10799)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld10799:;
M32(ebp-0x4u,0)=0xeu;
goto Ld10812;
Ld10801:;
ebx=M32(ebp-0x14u,0);
esi=M32(ebp-0x1cu,0);
M8(esi,32)=0x0u;
M32(ebp-0x4u,0)=0x10u;
Ld10812:;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd10823)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=esi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ld1083c:;
esp-=4;M32(esp,0)=0x42bca30u;
CP(0xd10846)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bca30u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld10515;}
Ld10856:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d203cu;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xd1086e)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bca38u,0)=eax;
M32(0x42bca3cu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bca30u;
CP(0xd1088d)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld10515;
Ld10895:;
SG(ebx);SG(edi);CP(0xd1089a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd1089a);
Ld1089a:;
SG(ebx);SG(edi);CP(0xd1089f)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd1089f);
}
static const u32 e_d104c0[]={0xd10801,0};
u32 f_d104c0(u32 ecx,u32 edx){return eh_run(b_d104c0,e_d104c0,0,ecx,edx);}
u32 f_d107a2(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Ld107a2:;
ebx=M32(ebp-0x14u,0);
{u8 a=M8(0x3cfc590u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld107db;}
Ld107ae:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x24u,0)=0x3d6f610u;
esi=M32(ebp-0x24u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xd107c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M16(0x3cfc590u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
edx=eax;
ecx=(esi+0xffa629c0u);
CP(0xd107d8)g_esp=esp;eax=f_1cc31e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
Ld107db:;
eax=M32(ebp-0x20u,0);
eax=(eax+eax*2);
eax=(eax*4+1023);
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37d1f8cu;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0xd107f8)g_esp=esp;eax=f_10eb5b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=0xd10801u;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_d10900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld10900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2736cd4u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x88u;
eax=M32(g_fs,44);
M32(ebp-0x6cu,0)=ecx;
edx=M32(eax,0);
eax=M32(0x42bca40u,0);
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld10e06;}
Ld1093a:;
{u32 t=M32(0x42bca4cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x94u);
{u32 t=M32(0x42bca48u,0);esp-=4;M32(esp,0)=t;}
CP(0xd10951)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=0x1u;
if((fa==fb)){goto Ld10968;}
Ld1095e:;
x0=v_d(M32(0x398fd50u,0));
goto Ld10970;
Ld10968:;
x0=v_d(M32(0x398fe6cu,0));
Ld10970:;
eax=M32(ebp,12);
M32(ebp-0x3cu,0)=x0[0];
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
g_x0=x0;CP(0xd10997)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
{u32 a=M32(0x3cec8a0u,0),b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ebp-0x28u);
edx=eax;
M32(ebp-0x28u,0)=0x1u;
M8(ebp-0xdu,0)=(((i32)fa<(i32)fb)?1:0);
M32(ebp-0x14u,0)=edx;
{u32 a=M32(0x3cec8a4u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x3cec8a4u;
if(((i32)fa>=(i32)fb)){ecx=eax;}
eax=0x29a318cu;
{u32 a=M32(ecx,0),b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ecx;}
ecx=M32(eax,0);
eax=(eax&0xffffff00u)|(u8)(M8(ebp,16));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld109f3;}
Ld109d4:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
esi=0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=(u8)eax;
if(!((i8)fr==0)){esi=ecx;}
M32(ebp-0x20u,0)=esi;
esi=(eax*8+8);
eax=(eax&0xffffff00u)|(u8)(M8(ebp,16));
goto Ld109ff;
Ld109f3:;
M32(ebp-0x20u,0)=0xdu;
esi=0xdu;
Ld109ff:;
ecx=(u8)eax;
edi=0x3u;
ecx=ecx^0x1u;
eax=(u8)eax;
M32(ebp-0x40u,0)=ecx;
ecx=0;
{u8 a=M8(ebp-0xdu,0),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=0x9u;
if((fa==fb)){ecx=eax;}
M32(ebp-0x34u,0)=0x0u;
eax=(u8)ecx;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x28u,0)=ecx;
if(!((i8)fr==0)){edi=M32(ebp-0x24u,0);}
M32(ebp-0x70u,0)=edi;
eax=(eax*2+3);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x50u,0)=eax;
eax=eax*esi;
M32(ebp-0x2cu,0)=0x0u;
eax=eax*edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld10a89;}
Ld10a57:;
{u32 a=eax,b=0x15555555u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld10e5c;}
Ld10a62:;
edi=(eax+eax*2);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0xd10a6e)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esi=(edi+eax);
M32(ebp-0x34u,0)=eax;
M32(ebp-0x2cu,0)=esi;
CP(0xd10a80)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0x10u;
M32(ebp-0x30u,0)=esi;
Ld10a89:;
M8(ebp-0x4u,0)=0x2u;
M32(ebp-0x18u,0)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld10d5e;}
Ld10a9c:;
ecx=0;
M32(ebp-0x1cu,0)=ecx;
Ld10aa1:;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
eax=(u32)(i32)(i16)M16(ecx+esi,2);
edx=(u32)((i32)eax>>31);
ecx=eax;
eax=M32(ebp-0x1cu,0);
{u32 n=16,b=ecx,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u32)(i32)(i16)M16(eax+esi,0);
edx=(u32)((i32)eax>>31);
ecx=ecx+eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x78u);
CP(0xd10ac8)g_esp=esp;eax=f_d157f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1ffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x78u);
CP(0xd10adb)g_esp=esp;eax=f_1cc53a0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=eax;
if((fa==fb)){goto Ld10aee;}
Ld10ae3:;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+0x41cc438u;
goto Ld10af7;
Ld10aee:;
edi=edi*0x34u;
edi=edi+0x41d4438u;
Ld10af7:;
ecx=M32(ebp-0x1cu,0);
x1=v_d(M32(0x398f848u,0));
x5=v_d(M32(0x3990c84u,0));
x4=v_d(M32(0x398fe6cu,0));
eax=(u32)(i32)(i16)M16(ecx+esi,0);
x0=v_d(eax);
eax=(u32)(i32)(i16)M16(ecx+esi,2);
x0=S_cvtdq2ps(x0,x0);
x2=v_d(eax);
eax=(u32)(i32)(i16)M16(ecx+esi,4);
x0=S_mulss(x0,x1);
x2=S_cvtdq2ps(x2,x2);
x6=v_d(eax);
eax=M8(ecx+esi,8);
x6=S_cvtdq2ps(x6,x6);
x7=v_d(eax);
eax=M8(ecx+esi,9);
x6=S_mulss(x6,x1);
x2=S_mulss(x2,x1);
x1=v_d(eax);
eax=M8(ecx+esi,10);
x7=S_cvtdq2ps(x7,x7);
x1=S_cvtdq2ps(x1,x1);
x3=v_d(eax);
x7=S_addss(x7,x7);
x3=S_cvtdq2ps(x3,x3);
eax=(u32)(i32)(i16)M16(ecx+esi,6);
esi=0x3u;
x1=S_addss(x1,x1);
M32(ebp-0x44u,0)=x0[0];
x7=S_divss(x7,x5);
x3=S_addss(x3,x3);
M32(ebp-0x48u,0)=x6[0];
x1=S_divss(x1,x5);
x3=S_divss(x3,x5);
x7=S_subss(x7,x4);
x5=v_d(eax);
eax=M32(ebp-0x20u,0);
x1=S_subss(x1,x4);
x3=S_subss(x3,x4);
x5=S_cvtdq2ps(x5,x5);
x4=x7;
M32(ebp-0x64u,0)=x7[0];
x5=S_mulss(x5,v_d(M32(0x398f7a4u,0)));
x4=S_mulss(x4,x0);
x0=x1;
x0=S_mulss(x0,x2);
M32(ebp-0x60u,0)=x1[0];
M32(ebp-0x38u,0)=x3[0];
x4=S_addss(x4,x0);
M32(ebp-0x58u,0)=x5[0];
x0=x6;
x0=S_mulss(x0,x3);
x4=S_addss(x4,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x4=S_xorps(x4,MV(0x399a9d0u,0));
x0=S_mulss(x0,x5);
M32(ebp-0x4cu,0)=x4[0];
edx=S_tt(v_f(x0));
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=esi;}
esi=0;
M32(ebp-0x54u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ld10d48;}
Ld10c0e:;
eax=M32(ebp-0x40u,0);
x0=(V){0,0,0,0};
x6=x5;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x6=S_mulss(x6,x0);
eax=eax+0x29a3194u;
M32(ebp-0x24u,0)=eax;
x6=S_addss(x6,x2);
x0=x6;
M32(ebp-0x5cu,0)=x6[0];
x0=S_mulss(x0,x1);
M32(ebp-0x68u,0)=x0[0];

Ld10c40:;
x3=v_d(M32(eax-0x4u,0));
x4=v_d(M32(eax,0));
x3=S_addss(x3,x3);
eax=M32(edi+esi*4,0);
x4=S_addss(x4,x4);
eax=eax*M32(ebp-0x14u,0);
ecx=M32(ebp-0x50u,0);
edx=M32(ebp-0x34u,0);
x3=S_mulss(x3,x5);
eax=eax+M32(ebp-0x18u,0);
x4=S_mulss(x4,x5);
x3=S_addss(x3,v_d(M32(ebp-0x44u,0)));
eax=eax*ecx;
x4=S_addss(x4,v_d(M32(ebp-0x48u,0)));
x2=x3;
x2=S_mulss(x2,x7);
eax=(eax+eax*2);
x2=S_addss(x2,x0);
x0=x4;
edx=(edx+eax*4);
x0=S_mulss(x0,v_d(M32(ebp-0x38u,0)));
x2=S_addss(x2,x0);
x0=x7;
x2=S_addss(x2,v_d(M32(ebp-0x4cu,0)));
x0=S_mulss(x0,x2);
x1=S_mulss(x1,x2);
x3=S_subss(x3,x0);
x2=S_mulss(x2,v_d(M32(ebp-0x38u,0)));
x6=S_subss(x6,x1);
x4=S_subss(x4,x2);
M32(ebp-0x84u,0)=x3[0];
M32(ebp-0x80u,0)=x6[0];
M32(ebp-0x7cu,0)=x4[0];
{u32 a=esi,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ld10cf1;}
Ld10ccb:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
x0=x5;
x0=S_mulss(x0,v_d(M32(ebp-0x3cu,0)));
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0x84u);
ecx=(ebp-0x78u);
CP(0xd10cec)g_esp=esp;eax=f_d0fbb0(ecx,edx);esp+=4;
esp=esp+0x10u;
goto Ld10d19;
Ld10cf1:;
eax=(ecx+ecx*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(edi+esi*4-0x4u,0);
eax=eax*M32(ebp-0x14u,0);
eax=eax+M32(ebp-0x18u,0);
eax=eax*ecx;
ecx=M32(ebp-0x34u,0);
eax=(eax+eax*2);
eax=(ecx+eax*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0xd10d16)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
Ld10d19:;
eax=M32(ebp-0x24u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
x5=v_d(M32(ebp-0x58u,0));
eax=eax+0x8u;
x6=v_d(M32(ebp-0x5cu,0));
x1=v_d(M32(ebp-0x60u,0));
x7=v_d(M32(ebp-0x64u,0));
x0=v_d(M32(ebp-0x68u,0));
M32(ebp-0x24u,0)=eax;
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld10c40;}
Ld10d45:;
ecx=M32(ebp-0x1cu,0);
Ld10d48:;
esi=M32(ebp-0x18u,0);
ecx=ecx+0xcu;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld10aa1;}
Ld10d5e:;
edi=M32(ebp-0x6cu,0);
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xd10d6c)g_esp=esp;eax=f_9de5c0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x70u,0);
eax=eax*M32(ebp-0x20u,0);
eax=eax*M32(ebp-0x14u,0);
M32(edi,12)=eax;
eax=M32(ebp-0x28u,0);
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x34u,0);
M8(edi,16)=(u8)eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld10dcd;}
Ld10d8b:;
ecx=M32(ebp-0x2cu,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld10dc0;}
Ld10daf:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld10e61;}
Ld10dc0:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xd10dca)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld10dcd:;
M32(ebp-0x4u,0)=0x4u;
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x90u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x94u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd10df1)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
eax=edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
Ld10e06:;
esp-=4;M32(esp,0)=0x42bca40u;
CP(0xd10e10)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bca40u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1093a;}
Ld10e20:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d1f7cu;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xd10e38)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bca40u;
M32(0x42bca48u,0)=eax;
M32(0x42bca4cu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0xd10e54)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Ld1093a;
Ld10e5c:;
CP(0xd10e61)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xd10e61);
Ld10e61:;
SG(ebx);SG(edi);CP(0xd10e66)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd10e66);
}
u32 f_d10e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld10e70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2736d6fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x13cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x4u,0)=0x2u;
eax=M32(g_fs,44);
esi=M32(eax,0);
eax=M32(0x42bca50u,0);
M32(ebp-0x34u,0)=esi;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld113aa;}
Ld10ebd:;
{u32 t=M32(0x42bca5cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x9cu);
{u32 t=M32(0x42bca58u,0);esp-=4;M32(esp,0)=t;}
CP(0xd10ed4)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,180);
eax=M32(0x40c2eecu,0);
M32(ebp-0x38u,0)=ecx;
M32(esi,180)=eax;
M32(ebp-0xb4u,0)=ecx;
eax=0;
esi=0;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x24u,0)=eax;
eax=M32(ebp,32);
M32(ebp-0x18u,0)=esi;
M32(ebp-0x28u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld10f33;}
Ld10f05:;
edx=M32(eax,4);
esi=(eax+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld10f27;}
Ld10f0f:;

Ld10f10:;
ecx=(edx+1);
eax=edx;
{u32 e=eax,n=ecx,o=ACAS32((esi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld10fe4;}
Ld10f21:;
edx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld10f10;}
Ld10f27:;
esi=M32(ebp-0x28u,0);
eax=M32(ebp-0x24u,0);
Ld10f2d:;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x18u,0)=esi;
Ld10f33:;
edi=edi|0xffffffffu;
M8(ebp-0x4u,0)=0x6u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld112e4;}
Ld10f42:;
{u8 a=M8(ebp,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ebp-0xb0u);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,68);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,64);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd10f5e)g_esp=esp;eax=f_d10900(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
M8(ebp-0x4u,0)=0x7u;
ecx=(ebp-0xecu);
eax=M32(ebp,24);
x0=MV(ebp,8);
M32(ebp-0xf0u,0)=eax;
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x100u,0)=x0;
CP(0xd10f8b)g_esp=esp;eax=f_9de5c0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xa0u,0));
edx=M32(ebp-0xa4u,0);
M32(ebp-0xe0u,0)=edx;
M8(ebp-0xdcu,0)=(u8)eax;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld11040;}
Ld10fad:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld10ff5;}
Ld10fb1:;
ecx=M32(ebp,48);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld10fcd;}
Ld10fc6:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
ecx=M32(ebp,48);
Ld10fcd:;
eax=M32(ebp,44);
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=ecx;
ecx=(ebp-0x30u);
M8(ebp-0x4u,0)=0x9u;
eax=0x1u;
goto Ld11012;
Ld10fe4:;
esi=M32(ebp,28);
eax=M32(ebp,32);
M32(ebp-0x28u,0)=esi;
M32(ebp-0x24u,0)=eax;
goto Ld10f2d;
Ld10ff5:;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
ecx=(ebp-0x40u);
M32(ebp-0x4u,0)=0xau;
eax=0x2u;
Ld11012:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x1cu,0)=eax;
ecx=(ebp-0x148u);
M32(ebp-0x10u,0)=eax;
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=edx;
edx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp+36);
esp-=4;M32(esp,0)=eax;
CP(0xd11033)g_esp=esp;eax=f_d104c0(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
esp=esp+0x10u;
eax=M32(ebp-0x10u,0);
eax=eax|0x4u;
goto Ld11052;
Ld11040:;
M8(ebp-0x104u,0)=0x0u;
ecx=(ebp-0x124u);
eax=0x8u;
Ld11052:;
M8(ebp-0xb8u,0)=0x0u;
{u8 a=M8(ecx,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x10u,0)=eax;
if((fa==fb)){goto Ld11071;}
Ld11065:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xd8u);
CP(0xd11071)g_esp=esp;eax=f_d140c0(ecx,0);esp+=8;edx=RG(edx);
Ld11071:;
esi=esi+0x10u;
Ld11074:;
eax=0x1u;
{u32 t=eax;t=AXCHG32((esi),t);eax=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld11074;}
Ld11084:;
eax=(ebp-0x100u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x8cu);
CP(0xd11096)g_esp=esp;eax=f_d13270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x18u,0);
edx=(ecx+4);
M32(ebp-0x14u,0)=edx;
eax=M32(ecx,12);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld110b0;}
Ld110a7:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xd110ad)g_esp=esp;eax=f_d13de0(ecx,0);esp+=8;
ecx=M32(ebp-0x18u,0);
Ld110b0:;
eax=M32(ecx,8);
edx=0;
eax=eax+M32(ecx,12);
edi=M32(ebp-0x14u,0);
x0=MV(ebp-0x8cu,0);
{u32 d=M32(edi,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xd110c2);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=edx*0x4cu;
edx=edx+M32(ecx,0);
M32(ebp-0x14u,0)=edx;
edi=M32(ebp-0x14u,0);
MV(edx,0)=x0;
eax=M32(ebp-0x7cu,0);
M32(edx,16)=eax;
edx=M32(ebp-0x70u,0);
ecx=M32(ebp-0x74u,0);
eax=M32(ebp-0x78u,0);
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x78u,0)=0x0u;
M32(edi,20)=eax;
eax=edi;
M32(eax,24)=ecx;
ecx=edi;
edi=0xffffffffu;
M32(ecx,28)=edx;
eax=M32(ebp-0x6cu,0);
M32(ecx,32)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x68u,0));
M8(ecx,36)=(u8)eax;
M8(ecx,72)=0x0u;
edx=M32(ebp-0x44u,0);
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld11172;}
Ld1111f:;
M32(ecx,40)=0x0u;
M32(ecx,44)=0x0u;
eax=M32(ebp-0x64u,0);
M32(ecx,40)=eax;
eax=M32(ebp-0x60u,0);
M32(ecx,44)=eax;
eax=M32(ebp-0x5cu,0);
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ecx,48)=eax;
eax=M32(ebp-0x58u,0);
M32(ecx,52)=eax;
eax=M32(ebp-0x54u,0);
M32(ecx,56)=eax;
eax=M32(ebp-0x50u,0);
M32(ecx,60)=eax;
eax=M32(ebp-0x4cu,0);
M32(ecx,64)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x48u,0));
M8(ecx,68)=(u8)eax;
M8(ecx,72)=0x1u;
edx=M32(ebp-0x44u,0);
Ld11172:;
eax=M32(ebp-0x18u,0);
{u32 t=(eax+12);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld111a4;}
Ld1117c:;
ecx=M32(ebp-0x60u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld111a4;}
Ld11186:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld111a4;}
Ld1118f:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd11193)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld111a4;}
Ld1119f:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd111a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld111a4:;
ecx=(ebp-0x78u);
SG(ebx);CP(0xd111ac)g_esp=esp;eax=f_a364d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);

M32(esi,0)=0x0u;
{u8 a=M8(ebp-0xb8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld111e5;}
Ld111bc:;
esi=M32(ebp-0xd4u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld111e5;}
Ld111c6:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld111e5;}
Ld111cf:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd111d5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld111e5;}
Ld111de:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd111e5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld111e5:;
ecx=(ebp-0xecu);
SG(ebx);CP(0xd111f0)g_esp=esp;eax=f_a364d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
{u8 a=(u8)ecx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld11233;}
Ld111f8:;
ecx=ecx&0xfffffff7u;
{u8 a=M8(ebp-0x104u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=ecx;
if((fa==fb)){goto Ld11233;}
Ld11207:;
esi=M32(ebp-0x120u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld11233;}
Ld11211:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld11233;}
Ld1121a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd11220)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld11230;}
Ld11229:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd11230)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld11230:;
ecx=M32(ebp-0x10u,0);
Ld11233:;
{u8 a=(u8)ecx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld11273;}
Ld11238:;
ecx=ecx&0xfffffffbu;
{u8 a=M8(ebp-0x128u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=ecx;
if((fa==fb)){goto Ld11273;}
Ld11247:;
esi=M32(ebp-0x144u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld11273;}
Ld11251:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld11273;}
Ld1125a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd11260)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld11270;}
Ld11269:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd11270)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld11270:;
ecx=M32(ebp-0x10u,0);
Ld11273:;
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld112a7;}
Ld11278:;
esi=M32(ebp-0x3cu,0);
ecx=ecx&0xfffffffdu;
M32(ebp-0x10u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld112a7;}
Ld11285:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld112a7;}
Ld1128e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd11294)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld112a4;}
Ld1129d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd112a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld112a4:;
ecx=M32(ebp-0x10u,0);
Ld112a7:;
M32(ebp-0x4u,0)=0x7u;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld112d9;}
Ld112b3:;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld112d9;}
Ld112ba:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld112d9;}
Ld112c3:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd112c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld112d9;}
Ld112d2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd112d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld112d9:;
ecx=(ebp-0xb0u);
SG(ebx);CP(0xd112e4)g_esp=esp;eax=f_a364d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
Ld112e4:;
esi=M32(ebp-0x20u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1130a;}
Ld112eb:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1130a;}
Ld112f4:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd112fa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1130a;}
Ld11303:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd1130a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1130a:;
eax=M32(ebp-0x34u,0);
ecx=M32(ebp-0x38u,0);
M32(eax,180)=ecx;
M8(ebp-0x4u,0)=0x11u;
{u32 t=M32(ebp-0x90u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x94u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x9cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd11337)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp,32);
esp=esp+0x10u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1134f;}
Ld11341:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1134f;}
Ld1134a:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd1134f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1134f:;
esi=M32(ebp,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld11375;}
Ld11356:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld11375;}
Ld1135f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd11365)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld11375;}
Ld1136e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd11375)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld11375:;
esi=M32(ebp,48);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1139a;}
Ld1137c:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1139a;}
Ld11385:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd1138b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Ld1139a;}
Ld11393:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd1139a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1139a:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ld113aa:;
esp-=4;M32(esp,0)=0x42bca50u;
CP(0xd113b4)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bca50u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld10ebd;}
Ld113c4:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d225cu;
esp-=4;M32(esp,0)=0x377faf0u;
M8(ebp-0x4u,0)=0x3u;
CP(0xd113d9)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bca50u;
M32(0x42bca58u,0)=eax;
M32(0x42bca5cu,0)=edx;
M8(ebp-0x4u,0)=0x2u;
CP(0xd113f2)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Ld10ebd;
}
u32 f_d11400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ld11400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d90u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=M8(edi,72),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1144b;}
Ld11423:;
esi=M32(edi,44);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1144b;}
Ld1142a:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1144b;}
Ld11436:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd1143c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Ld1144b;}
Ld11444:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd1144b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld1144b:;
ecx=(edi+20);
SG(ebx);CP(0xd11453)g_esp=esp;eax=f_a364d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_d11470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld11470:;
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
esp-=4;M32(esp,0)=0x2736e43u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x118u;
eax=0;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x18u,0)=eax;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(eax,0);
eax=M32(0x40c2ef0u,0);
M32(ebp-0x44u,0)=edi;
M32(ebp-0x64u,0)=ecx;
edx=M32(ecx,180);
M32(ebp-0x68u,0)=edx;
M32(ecx,180)=eax;
M32(ebp-0x54u,0)=edx;
M32(ebp-0x4u,0)=0x0u;
eax=M32(0x42bca60u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld11f41;}
Ld114eb:;
{u32 t=M32(0x42bca6cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x98u);
{u32 t=M32(0x42bca68u,0);esp-=4;M32(esp,0)=t;}
CP(0xd11502)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x2u;
ecx=M32(0x3ef72b4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1152b;}
Ld11510:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0xd11517)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld1152b;}
Ld1151b:;
ecx=M32(0x3ef72b4u,0);
edx=(ebp-0x78u);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd11529)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto Ld11535;
Ld1152b:;
CP(0xd11530)g_esp=esp;eax=f_1cc58f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M64(ebp-0x78u,0)=v_lo64(x0);
Ld11535:;
eax=M32(edi,32);
esi=M32(eax,132);
ecx=esi;
eax=M32(esi,0);
eax=M32(eax,68);
{u32 t=eax;CP(0xd11547)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=0;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
{u8 a=M8(eax,0),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=esi;}
M32(ebp-0x30u,0)=ecx;
ecx=M32(edi,364);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld11579;}
Ld11569:;
eax=M32(edi,360);
M32(ebp-0x50u,0)=eax;
M32(ebp-0x4cu,0)=ecx;
{u32 a=AADD32((ecx+8),1);u32 r=a+1;(void)r;}
Ld11579:;
M8(ebp-0x4u,0)=0x3u;
esi=M32(edi,336);
eax=M32(edi,340);
M32(ebp-0x28u,0)=esi;
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld11748;}
Ld11597:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0xd115a2)g_esp=esp;eax=f_d473f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld11739;}
Ld115ad:;
ecx=M8(esi,16);
{u8 a=M8(ecx+eax,204),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld11739;}
Ld115bf:;
ecx=edi;
CP(0xd115c6)g_esp=esp;eax=f_d121b0(ecx,edx);esp+=4;
x6=v_d(M32(0x39908ecu,0));
esp=esp-0x28u;
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x20u,0);
ecx=M8(eax,12);
edx=M32(eax,8);
ecx=ecx+0x4u;
edi=M32(eax,4);
esi=M32(eax,0);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x1cu,0)=edx;
edx=edx+eax;
x5=v_d(M32(ebp-0x1cu,0));
ecx=(edi+eax);
x4=v_d(edi);
eax=eax+esi;
x1=v_d(ecx);
x2=v_d(edx);
x3=v_d(esi);
esi=M32(ebp-0x28u,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x1cu,0)=esp;
esp=esp-0x48u;
ecx=esp;
x3=S_cvtdq2ps(x3,x3);
x4=S_cvtdq2ps(x4,x4);
x5=S_cvtdq2ps(x5,x5);
x1=S_cvtdq2ps(x1,x1);
x2=S_cvtdq2ps(x2,x2);
x0=S_mulss(x0,x6);
x3=S_mulss(x3,x6);
x4=S_mulss(x4,x6);
x5=S_mulss(x5,x6);
x3=S_addss(x3,x0);
x0=v_d(M32(0x398fc00u,0));
x1=S_mulss(x1,x6);
M32(ebp-0x24u,0)=ecx;
edx=M32(ebp-0x4cu,0);
x2=S_mulss(x2,x6);
x3=S_mulss(x3,x0);
x4=S_addss(x4,x1);
x5=S_addss(x5,x2);
M32(ebp-0x40u,0)=x3[0];
x4=S_mulss(x4,x0);
x5=S_mulss(x5,x0);
M32(ebp-0x3cu,0)=x4[0];
x0=MV(esi,0);
M32(ebp-0x38u,0)=x5[0];
MV(ecx,0)=x0;
eax=M32(esi,16);
M32(ecx,16)=eax;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld116ab;}
Ld1169e:;
eax=M32(ebp-0x50u,0);
M32(ecx,20)=eax;
M32(ecx,24)=edx;
{u32 a=AADD32((edx+8),1);u32 r=a+1;(void)r;}
Ld116ab:;
edx=M32(ebp-0x48u,0);
eax=M32(ebp-0x30u,0);
M32(ecx,28)=eax;
M32(ecx,32)=0x0u;
M32(ecx,36)=0x0u;
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld116cd;}
Ld116c9:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Ld116cd:;
eax=M32(edx,0);
M32(ecx,32)=eax;
eax=M32(edx,4);
M32(ecx,36)=eax;
edi=M32(ebp-0x44u,0);
M32(ecx,40)=0x0u;
M32(ecx,44)=0x0u;
eax=M32(edi,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld116f4;}
Ld116f0:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Ld116f4:;
eax=M32(edi,64);
M32(ecx,40)=eax;
eax=M32(edi,68);
M32(ecx,44)=eax;
M8(ebp-0x4u,0)=0x6u;
x0=v_q(M64(ebp-0x40u,0));
eax=M32(ebp-0x38u,0);
M64(ecx,48)=v_lo64(x0);
M32(ecx,56)=eax;
ecx=ecx+0x3cu;
eax=M32(ebp-0x20u,0);
eax=eax+0x40u;
esp-=4;M32(esp,0)=eax;
CP(0xd11723)g_esp=esp;eax=f_9de5c0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
M8(ebp-0x4u,0)=0x3u;
CP(0xd1172f)g_esp=esp;eax=f_d13580(ecx,edx);esp+=76;edx=RG(edx);
ecx=0;
CP(0xd11736)g_esp=esp;eax=f_b39bb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x28u;
Ld11739:;
esi=esi+0x14u;
M32(ebp-0x28u,0)=esi;
{u32 a=esi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld11597;}
Ld11748:;
eax=M32(edi,336);
M32(edi,340)=eax;
eax=(ebp-0x40u);
ecx=M32(edi,360);
esp-=4;M32(esp,0)=eax;
CP(0xd11763)g_esp=esp;eax=f_d13090(ecx,0);esp+=8;
M8(ebp-0x4u,0)=0x7u;
eax=(edi+348);
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
ecx=eax;
M32(ebp-0x20u,0)=eax;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,352);esp-=4;M32(esp,0)=t;}
CP(0xd11786)g_esp=esp;eax=f_d14120(ecx,0);esp+=20;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebp-0x40u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld117e4;}
Ld11791:;
edx=M32(ebp-0x3cu,0);
esp-=4;M32(esp,0)=ecx;
CP(0xd1179a)g_esp=esp;eax=f_d13b00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x38u,0);
eax=0x6bca1af3u;
esi=M32(ebp-0x40u,0);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x4cu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld117d3;}
Ld117c2:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld11f94;}
Ld117d3:;
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0xd117dd)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
Ld117e4:;
esi=M32(edi,352);
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,348);esp-=4;M32(esp,0)=t;}
CP(0xd117fa)g_esp=esp;eax=f_d13780(ecx,0);esp+=4;
esp=esp+0xcu;
eax=M32(eax,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld11829;}
Ld11803:;
edx=M32(edi,352);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xd11811)g_esp=esp;eax=f_d13950(ecx,edx);esp+=4;ecx=RG(ecx);
edx=M32(edi,352);
esi=eax;
ecx=esi;
CP(0xd11820)g_esp=esp;eax=f_d13b00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(edi,352)=esi;
Ld11829:;
eax=M32(ebp-0x20u,0);
edi=M32(edi,352);
esi=edi;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
esi=esi-ecx;
eax=0x6bca1af3u;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xd11854)g_esp=esp;eax=f_d143c0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x20u,0);
esp=esp+0x8u;
esi=esi|0xffffffffu;
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld11ed4;}
Ld11868:;
x0=v_q(M64(0x3990910u,0));
edi=M32(ebp-0x44u,0);
M64(ebp-0xa8u,0)=v_lo64(x0);
x0=v_q(M64(0x3990630u,0));
M64(ebp-0xb0u,0)=v_lo64(x0);

Ld11890:;
eax=M32(edi,32);
eax=M32(eax,1872);
{u8 a=M8(eax,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld118c9;}
Ld1189f:;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x78u);
CP(0xd118ab)g_esp=esp;eax=f_7ec040(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_q(M64(ebp-0xb0u,0));
x0=v_q(M64(eax,0));
x0=S_mulsd(x0,v_q(M64(ebp-0xa8u,0)));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto Ld11ed4;}
Ld118c9:;
eax=M32(edi,352);
ecx=edi;
M32(ebp-0x14u,0)=eax;
eax=eax+0xffffffb4u;
M32(ebp-0x28u,0)=eax;
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0xd118e3)g_esp=esp;eax=f_d473f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld11ec2;}
Ld118ee:;
eax=M32(ebp-0x28u,0);
edi=M32(ebp-0x20u,0);
edx=M32(ebp-0x14u,0);
ecx=M8(eax,16);
{u8 a=M8(ecx+edi,204),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x44u,0);
if((fa==fb)){goto Ld11ec8;}
Ld1190c:;
ecx=(eax+20);
eax=M32(ecx,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld11e67;}
Ld1191d:;
eax=M32(edi,32);
ecx=M32(eax,132);
eax=M32(ecx,0);
eax=M32(eax,68);
{u32 t=eax;CP(0xd1192d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld11967;}
Ld11932:;
eax=M32(ebp-0x28u,0);
eax=eax+0x28u;
M8(ebp-0xe0u,0)=0x0u;
{u8 a=M8(eax,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld11958;}
Ld11945:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x100u);
CP(0xd11951)g_esp=esp;eax=f_c7cd20(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0xe0u,0)=0x1u;
Ld11958:;
{u32 t=(ebp-0x18u),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=(ebp-0x100u);
goto Ld11a01;
Ld11967:;
ecx=M32(ebp-0x28u,0);
{u8 a=M8(ecx,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld119aa;}
Ld11970:;
eax=M32(edi,68);
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld11989;}
Ld11985:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Ld11989:;
eax=M32(edi,64);
M32(ebp-0x5cu,0)=eax;
eax=M32(edi,68);
M32(ebp-0x58u,0)=eax;
eax=(ebp-0x5cu);
M32(ebp-0x4u,0)=0xau;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x18u,0);
eax=eax|0x2u;
goto Ld119cb;
Ld119aa:;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
eax=(ebp-0x70u);
M32(ebp-0x4u,0)=0xbu;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x18u,0);
eax=eax|0x4u;
Ld119cb:;
esi=M32(ecx,32);
ecx=edi;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x18u,0)=eax;
CP(0xd119db)g_esp=esp;eax=f_d121b0(ecx,edx);esp+=4;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,32);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
edx=M32(ecx,132);
ecx=(ebp-0x124u);
esp-=4;M32(esp,0)=eax;
CP(0xd119f7)g_esp=esp;eax=f_d104c0(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=(ebp-0x18u),b=0x8u;M32(t,0)=(u32)(M32(t,0)|b);}
esp=esp+0x10u;
esi=esi|0xffffffffu;
Ld11a01:;
M8(ebp-0xbcu,0)=0x0u;
{u8 a=M8(eax,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld11a21;}
Ld11a0e:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xdcu);
CP(0xd11a1a)g_esp=esp;eax=f_c7cd20(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0xbcu,0)=0x1u;
Ld11a21:;
M32(ebp-0x4u,0)=0xcu;
ecx=M32(ebp-0x18u,0);
{u8 a=(u8)ecx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld11a6f;}
Ld11a30:;
ecx=ecx&0xfffffff7u;
{u8 a=M8(ebp-0x104u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=ecx;
if((fa==fb)){goto Ld11a6f;}
Ld11a3f:;
edx=M32(ebp-0x120u,0);
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld11a6f;}
Ld11a4c:;
eax=esi;
{u32 b=eax,a=AADD32((edx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld11a6f;}
Ld11a55:;
eax=M32(edx,0);
ecx=edx;
{u32 t=M32(eax,0);CP(0xd11a5b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld11a6c;}
Ld11a67:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd11a6c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld11a6c:;
ecx=M32(ebp-0x18u,0);
Ld11a6f:;
{u8 a=(u8)ecx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld11aa7;}
Ld11a74:;
edx=M32(ebp-0x6cu,0);
ecx=ecx&0xfffffffbu;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld11aa7;}
Ld11a84:;
eax=esi;
{u32 b=eax,a=AADD32((edx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld11aa7;}
Ld11a8d:;
eax=M32(edx,0);
ecx=edx;
{u32 t=M32(eax,0);CP(0xd11a93)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld11aa4;}
Ld11a9f:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd11aa4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld11aa4:;
ecx=M32(ebp-0x18u,0);
Ld11aa7:;
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld11adf;}
Ld11aac:;
edx=M32(ebp-0x58u,0);
ecx=ecx&0xfffffffdu;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld11adf;}
Ld11abc:;
eax=esi;
{u32 b=eax,a=AADD32((edx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld11adf;}
Ld11ac5:;
eax=M32(edx,0);
ecx=edx;
{u32 t=M32(eax,0);CP(0xd11acb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld11adc;}
Ld11ad7:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd11adc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld11adc:;
ecx=M32(ebp-0x18u,0);
Ld11adf:;
M8(ebp-0x4u,0)=0x10u;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld11b22;}
Ld11ae8:;
ecx=ecx&0xfffffffeu;
{u8 a=M8(ebp-0xe0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=ecx;
if((fa==fb)){goto Ld11b22;}
Ld11af7:;
ecx=M32(ebp-0xfcu,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld11b22;}
Ld11b04:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld11b22;}
Ld11b0d:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd11b11)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld11b22;}
Ld11b1d:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd11b22)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld11b22:;
esi=M32(ebp-0x28u,0);
eax=0;
{u8 a=M8(esi,16),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(eax*4+116);
eax=eax+M32(ebp-0x20u,0);
{u8 a=M8(ebp-0xbcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if((fa==fb)){goto Ld11e1c;}
Ld11b47:;
esp-=4;M32(esp,0)=0x8cu;
SG(ebx);CP(0xd11b51)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x60u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld11f2b;}
Ld11b5f:;
M32(ebp-0x9cu,0)=eax;
M8(ebp-0x4u,0)=0x12u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,16));
x6=v_d(M32(0x39908ecu,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
M8(ebp-0x29u,0)=(u8)eax;
eax=M32(ebp-0x20u,0);
M8(ebp-0x2au,0)=(!((i8)fr==0)?1:0);
ecx=M8(eax,12);
edx=M32(eax,8);
ecx=ecx+0x4u;
edi=M32(eax,4);
esi=M32(eax,0);
eax=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x14u,0)=edx;
edx=edx+eax;
x5=v_d(M32(ebp-0x14u,0));
ecx=(eax+edi);
eax=eax+esi;
x4=v_d(edi);
edi=M32(ebp-0x44u,0);
x1=v_d(ecx);
x2=v_d(edx);
x0=v_d(eax);
{u32 a=M32(edi,128),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x3=v_d(esi);
x3=S_cvtdq2ps(x3,x3);
x4=S_cvtdq2ps(x4,x4);
x5=S_cvtdq2ps(x5,x5);
x0=S_cvtdq2ps(x0,x0);
x1=S_cvtdq2ps(x1,x1);
x2=S_cvtdq2ps(x2,x2);
x0=S_mulss(x0,x6);
x3=S_mulss(x3,x6);
x4=S_mulss(x4,x6);
x5=S_mulss(x5,x6);
x3=S_addss(x3,x0);
x0=v_d(M32(0x398fc00u,0));
x1=S_mulss(x1,x6);
x2=S_mulss(x2,x6);
x4=S_addss(x4,x1);
x3=S_mulss(x3,x0);
x5=S_addss(x5,x2);
M32(ebp-0x48u,0)=x3[0];
x4=S_mulss(x4,x0);
x5=S_mulss(x5,x0);
M32(ebp-0x1cu,0)=x4[0];
M32(ebp-0x30u,0)=x5[0];
if((fa!=fb)){goto Ld11cf5;}
Ld11c28:;
esp-=4;M32(esp,0)=0x10u;
SG(ebx);CP(0xd11c2f)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld11f2b;}
Ld11c3a:;
M32(eax,0)=0x0u;
ecx=(ebp-0xb8u);
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(eax,12)=0x0u;
SG(ebx);CP(0xd11c61)g_esp=esp;eax=f_cab3d0(ecx,edx);esp+=8;edx=RG(edx);
esi=esi|0xffffffffu;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(edi,128)=ecx;
ecx=M32(edi,132);
M32(ebp-0x14u,0)=ecx;
M32(edi,132)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld11cad;}
Ld11c8f:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld11cad;}
Ld11c98:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd11c9c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld11cad;}
Ld11ca8:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd11cad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld11cad:;
ecx=M32(ebp-0xb4u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld11cd8;}
Ld11cba:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld11cd8;}
Ld11cc3:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd11cc7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld11cd8;}
Ld11cd3:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd11cd8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld11cd8:;
ecx=edi;
CP(0xd11cdf)g_esp=esp;eax=f_d12560(ecx,edx);esp+=4;
ecx=edi;
CP(0xd11ce6)g_esp=esp;eax=f_d12ae0(ecx,0);esp+=4;edx=RG(edx);
x3=v_d(M32(ebp-0x48u,0));
x4=v_d(M32(ebp-0x1cu,0));
x5=v_d(M32(ebp-0x30u,0));
Ld11cf5:;
esi=M32(ebp-0x60u,0);
eax=(ebp-0xdcu);
esp-=4;M32(esp,0)=eax;
ecx=(esi+20);
M32(esi,0)=0x37d6838u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M8(esi,12)=0xffu;
M32(esi,16)=0x0u;
CP(0xd11d26)g_esp=esp;eax=f_c7cd20(ecx,0);esp+=8;edx=RG(edx);
eax=(ebp-0xdcu);
ecx=(esi+52);
esp-=4;M32(esp,0)=eax;
CP(0xd11d35)g_esp=esp;eax=f_c7cd20(ecx,0);esp+=8;edx=RG(edx);
M32(esi,84)=0x0u;
M32(esi,88)=0x0u;
eax=M32(edi,132);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld11d51;}
Ld11d4d:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Ld11d51:;
eax=M32(edi,128);
edx=0x9u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x29u,0));
M32(esi,84)=eax;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=M32(edi,132);
M32(esi,88)=eax;
eax=0x3u;
M32(esi,0)=0x37d22b8u;
if(!((i8)fr==0)){eax=edx;}
M32(esi,92)=edi;
M32(esi,100)=0x0u;
M32(esi,104)=0x0u;
M32(esi,108)=0x0u;
M32(esi,112)=0x0u;
M32(esi,116)=0x0u;
M32(esi,120)=0x0u;
M32(esi,124)=0x0u;
M32(ebp-0x88u,0)=x3[0];
M32(ebp-0x84u,0)=x4[0];
M32(ebp-0x80u,0)=x5[0];
M32(ebp-0x7cu,0)=0x0u;
x0=MV(ebp-0x88u,0);
M32(esi,132)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x2au,0));
MV(esi,96)=x0;
M32(esi,128)=0x3f800000u;
x0=(V){0,0,0,0};
M8(esi,136)=(u8)eax;
MV(esi,112)=x0;
if(((i8)fr==0)){goto Ld11e0a;}
Ld11df8:;
x0=v_d(M32(0x398f8f8u,0));
eax=M32(ebp-0x24u,0);
M32(esi,116)=x0[0];
goto Ld11e1e;
Ld11e0a:;
x0=v_d(M32(0x398f9bcu,0));
eax=M32(ebp-0x24u,0);
M32(esi,116)=x0[0];
goto Ld11e1e;
Ld11e1c:;
esi=0;
Ld11e1e:;
ecx=M32(eax,0);
M32(eax,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld11e2c;}
Ld11e26:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0xd11e2c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld11e2c:;
M8(ebp-0x4u,0)=0x3u;
esi=esi|0xffffffffu;
{u8 a=M8(ebp-0xbcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld11e67;}
Ld11e3c:;
ecx=M32(ebp-0xd8u,0);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld11e67;}
Ld11e49:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld11e67;}
Ld11e52:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd11e56)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x24u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld11e67;}
Ld11e62:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd11e67)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld11e67:;
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x20u,0);
eax=M8(eax,16);
M8(eax+ecx,204)=0x0u;
edx=M32(edi,352);
M32(ebp-0x1cu,0)=edx;
{u8 a=M8(edx-0x4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld11eb3;}
Ld11e88:;
ecx=M32(edx-0x20u,0);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld11eb3;}
Ld11e92:;
eax=esi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld11eb3;}
Ld11e9b:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd11e9f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x24u,0);
eax=esi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld11eb0;}
Ld11eab:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd11eb0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld11eb0:;
edx=M32(ebp-0x1cu,0);
Ld11eb3:;
ecx=(edx-0x38u);
SG(ebx);CP(0xd11ebb)g_esp=esp;eax=f_a364d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(edi+352),b=0xffffffb4u;M32(t,0)=(u32)(M32(t,0)+b);}
Ld11ec2:;
edx=M32(edi,352);
Ld11ec8:;
{u32 a=M32(edi,348),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld11890;}
Ld11ed4:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld11ee8;}
Ld11edb:;
{u32 b=esi,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Ld11ee8;}
Ld11ee3:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd11ee8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld11ee8:;
M8(ebp-0x4u,0)=0x16u;
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x90u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x94u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd11f09)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
eax=M32(ebp-0x64u,0);
esp=esp+0x10u;
ecx=M32(ebp-0x68u,0);
M32(eax,180)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
Ld11f2b:;
ecx=(ebp-0x40u);
CP(0xd11f33)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0xd11f41)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Ld11f41:;
esp-=4;M32(esp,0)=0x42bca60u;
CP(0xd11f4b)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bca60u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld114eb;}
Ld11f5b:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d226cu;
esp-=4;M32(esp,0)=0x377faf0u;
M8(ebp-0x4u,0)=0x1u;
CP(0xd11f70)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bca68u,0)=eax;
M32(0x42bca6cu,0)=edx;
M8(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x42bca60u;
CP(0xd11f8c)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld114eb;
Ld11f94:;
SG(ebx);SG(edi);CP(0xd11f99)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd11f99);
}
u32 f_d12100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ld12100:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(ebx,60);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1213d;}
Ld1210c:;
ecx=M32(ebx,68);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xd12128)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebx,60)=0x0u;
M32(ebx,64)=0x0u;
M32(ebx,68)=0x0u;
Ld1213d:;
edi=M32(ebx,44);
esi=esi|0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld12166;}
Ld12147:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld12166;}
Ld12150:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xd12156)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld12166;}
Ld1215f:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xd12166)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld12166:;
edi=M32(ebx,36);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1218c;}
Ld1216d:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1218c;}
Ld12176:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xd1217c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1218c;}
Ld12185:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xd1218c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1218c:;
ecx=M32(ebx,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld121a3;}
Ld12193:;
{u32 b=esi,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Ld121a3;}
Ld1219b:;
eax=M32(ecx,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 t=M32(eax,4);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}SG(ecx);SG(edx);return eax;
Ld121a3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_d121b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld121b0:;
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
esp-=4;M32(esp,0)=0x26fce4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
{u32 a=M32(ecx,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(ecx+80);
M32(ebp-0x14u,0)=edi;
if((fa!=fb)){goto Ld12310;}
Ld121f1:;
eax=M32(ecx,32);
esp-=4;M32(esp,0)=0x20u;
esi=M32(eax,132);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
SG(ebx);CP(0xd1221a)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37d2244u,0);
M32(ebp-0x24u,0)=0x16u;
esp=esp+0x4u;
M32(ebp-0x20u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x37d2254u,0);
M32(eax,16)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37d2258u,0));
M16(eax,20)=(u16)ecx;
M8(eax,22)=0x0u;
M32(ebp-0x34u,0)=eax;
eax=(ebp-0x34u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3d1d420u;
eax=(ebp-0x1cu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xd1226f)g_esp=esp;eax=f_bcf370(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
esi=M32(edi,4);
M32(edi,0)=ecx;
M32(edi,4)=edx;
edi=edi|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld122af;}
Ld12290:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld122af;}
Ld12299:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd1229f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld122af;}
Ld122a8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd122af)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld122af:;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld122d4;}
Ld122b6:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld122d4;}
Ld122bf:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd122c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Ld122d4;}
Ld122cd:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd122d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld122d4:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1230d;}
Ld122e3:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld122fd;}
Ld122f0:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld12325;}
Ld122fd:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xd1230a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld1230d:;
edi=M32(ebp-0x14u,0);
Ld12310:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
Ld12325:;
SG(ebx);SG(edi);CP(0xd1232a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd1232a);
}
u32 f_d12330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ld12330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2736e68u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x7cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,24);
eax=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x24u,0)=edx;
esp=esp-0x8u;
ebx=M32(eax,1828);
edi=esp;
edx=M32(ebp,12);
M32(ebp-0x20u,0)=eax;
eax=M32(eax,1824);
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x1cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1238e;}
Ld12378:;
ecx=edx;
ebx=(ecx+1);

Ld12380:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld12380;}
Ld12387:;
ecx=ecx-ebx;
ebx=M32(ebp-0x14u,0);
goto Ld12390;
Ld1238e:;
ecx=0;
Ld12390:;
esp-=4;M32(esp,0)=esi;
M32(edi,0)=edx;
esp=esp-0x8u;
edx=M32(ebp,8);
esi=esp;
M32(edi,4)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld123b2;}
Ld123a2:;
ecx=edx;
edi=(ecx+1);
Ld123a7:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld123a7;}
Ld123ae:;
ecx=ecx-edi;
goto Ld123b4;
Ld123b2:;
ecx=0;
Ld123b4:;
eax=(ebp-0x18u);
M32(esi,4)=ecx;
ecx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
M32(esi,0)=edx;
CP(0xd123c5)g_esp=esp;eax=f_bfe580(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1251b;}
Ld123d6:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x84u);
CP(0xd123ea)g_esp=esp;eax=f_cdf210(ecx,0);esp+=16;edx=RG(edx);
esi=M32(ebp,16);
M8(ebp-0x4u,0)=0x1u;
M16(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
x0=v_q(M64(ebp-0x30u,0));
M16(ebp-0x28u,0)=0x0u;
eax=M32(ebp-0x28u,0);
M64(ebp-0x7cu,0)=v_lo64(x0);
M32(ebp-0x2cu,0)=0x1000100u;
M32(ebp-0x30u,0)=0xfu;
x0=v_q(M64(ebp-0x30u,0));
M32(ebp-0x74u,0)=eax;
M8(ebp-0x28u,0)=0x0u;
eax=M32(ebp-0x28u,0);
M64(ebp-0x6cu,0)=v_lo64(x0);
M32(ebp-0x64u,0)=eax;
M16(ebp-0x70u,0)=0x104u;
M8(ebp-0x6eu,0)=0x0u;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1244f;}
Ld12445:;
eax=0x500u;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld12454;}
Ld1244f:;
eax=0x508u;
Ld12454:;
ecx=(ebp-0x30u);
M16(ebp-0x30u,0)=0x101u;
esp-=4;M32(esp,0)=ecx;
eax=eax+ebx;
M32(ebp-0x2cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
ecx=(ebp-0x84u);
M16(ebp-0x28u,0)=0x0u;
CP(0xd1247b)g_esp=esp;eax=f_cdf2c0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x30u);
M16(ebp-0x30u,0)=0x101u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,1240);
ecx=(ebp-0x84u);
eax=eax+0x15cu;
M32(ebp-0x2cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xfu;
M16(ebp-0x28u,0)=0x0u;
CP(0xd124ab)g_esp=esp;eax=f_cdf2c0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x20u,0);
{u32 a=M32(eax,2184),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld124e7;}
Ld124b7:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld124e7;}
Ld124bc:;
eax=(ebp-0x30u);
M16(ebp-0x30u,0)=0x100u;
esp-=4;M32(esp,0)=eax;
eax=(ebx+1296);
M32(ebp-0x2cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xau;
ecx=(ebp-0x84u);
M16(ebp-0x28u,0)=0x0u;
CP(0xd124e7)g_esp=esp;eax=f_cdf2c0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
Ld124e7:;
esi=M32(ebp-0x24u,0);
ecx=(ebp-0x84u);
esp-=4;M32(esp,0)=ecx;
esi=M32(esi,0);
eax=M32(esi,4);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld12508;}
Ld124fb:;
ecx=eax;
CP(0xd12502)g_esp=esp;eax=f_cdf960(ecx,0);esp+=8;edx=RG(edx);
{u32 t=(esi+4),b=0x50u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Ld12510;
Ld12508:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xd12510)g_esp=esp;eax=f_cdf7b0(ecx,0);esp+=12;edx=RG(edx);
Ld12510:;
ecx=(ebp-0x84u);
SG(ebx);CP(0xd1251b)g_esp=esp;eax=f_c8cb50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Ld1251b:;
esi=M32(ebp-0x14u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld12543;}
Ld12522:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld12543;}
Ld1252e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd12534)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Ld12543;}
Ld1253c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd12543)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld12543:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_d12560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ld12560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2736ed1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x80u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ebx;
eax=M32(ebx,32);
ecx=M32(eax,132);
eax=M32(ecx,0);
{u32 t=M32(eax,68);CP(0xd12594)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
edx=0;
eax=0x100u;
M32(ebp-0x2cu,0)=ecx;
{u8 a=M8(ecx,105),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
edx=(ebx+128);
ebx=M32(edx,0);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=edx;
edi=M32(ebx,4);
esi=M32(ebx,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld125d1;}
Ld125bd:;

Ld125c0:;
ecx=esi;
SG(ebx);CP(0xd125c7)g_esp=esp;eax=f_c8cb50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x50u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld125c0;}
Ld125ce:;
edx=M32(ebp-0x18u,0);
Ld125d1:;
eax=M32(ebx,0);
M32(ebx,4)=eax;
eax=M32(ebp-0x14u,0);
esi=M32(eax,32);
eax=M32(esi,2184);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1260f;}
Ld125e7:;
{u8 a=M8(0x3d09844u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=(eax-0x2u);
ecx=0x37d220cu;
if((fa==fb)){goto Ld12608;}
Ld125f8:;
{u8 a=M8(0x3d0984cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld12608;}
Ld12601:;
eax=0x37d21ecu;
goto Ld1265b;
Ld12608:;
eax=0x37d21d0u;
goto Ld1265b;
Ld1260f:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1263a;}
Ld12614:;
{u8 a=M8(0x3d09844u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=(eax-0x2u);
if((fa==fb)){goto Ld1262e;}
Ld12620:;
{u8 a=M8(0x3d0984cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0x37c7a4cu;
if((fa!=fb)){goto Ld12633;}
Ld1262e:;
eax=0x37c77d4u;
Ld12633:;
ecx=0x37d2224u;
goto Ld1265b;
Ld1263a:;
ebx=0;
{u8 a=M8(0x3d09844u,0),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld12651;}
Ld12644:;
eax=0x37c7a3cu;
{u8 a=M8(0x3d0984cu,0),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld12656;}
Ld12651:;
eax=0x37c77c8u;
Ld12656:;
ecx=0x37d2238u;
Ld1265b:;
edi=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xd1266b)g_esp=esp;eax=f_d12330(ecx,edx);esp+=4;
esi=M32(ebp-0x14u,0);
esp=esp+0x14u;
edx=M32(ebp-0x18u,0);
ecx=0x37d21b0u;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x37d21b8u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x0u;
if((fa!=fb)){eax=ecx;}
ecx=M32(esi,32);
esp-=4;M32(esp,0)=0x37d21c8u;
esp-=4;M32(esp,0)=eax;
CP(0xd12697)g_esp=esp;eax=f_d12330(ecx,edx);esp+=4;
eax=M32(esi,32);
esp=esp+0x14u;
edi=edi|0xffffffffu;
{u32 a=M32(eax,2184),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld128ec;}
Ld126ad:;
{u8 a=M8(0x3d09844u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax,1824);
M32(ebp-0x28u,0)=eax;
if((fa==fb)){goto Ld126cd;}
Ld126bf:;
{u8 a=M8(0x3d0984cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x37d2184u;
if((fa!=fb)){goto Ld126d2;}
Ld126cd:;
ecx=0x37d2174u;
Ld126d2:;
esp=esp-0x8u;
edx=ecx;
eax=esp;
esp=esp-0x8u;
esi=esp;
M32(eax,0)=0x37d2198u;
M32(eax,4)=0x14u;
eax=(edx+1);
M32(ebp-0x1cu,0)=eax;
Ld126f1:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld126f1;}
Ld126f8:;
edx=edx-M32(ebp-0x1cu,0);
eax=(ebp-0x34u);
M32(esi,0)=ecx;
ecx=M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=eax;
M32(esi,4)=edx;
CP(0xd1270c)g_esp=esp;eax=f_bfe5f0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
M32(ebp-0x4u,0)=0x1u;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld127b1;}
Ld1271d:;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x88u);
CP(0xd12730)g_esp=esp;eax=f_cdf210(ecx,0);esp+=16;edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
M16(ebp-0x1cu,0)=0x0u;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x78u,0)=eax;
M8(ebp-0x1cu,0)=0x0u;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x68u,0)=eax;
eax=M32(ebp-0x18u,0);
M16(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
x0=v_q(M64(ebp-0x24u,0));
esi=M32(eax,0);
M64(ebp-0x80u,0)=v_lo64(x0);
M32(ebp-0x20u,0)=0x1000100u;
M32(ebp-0x24u,0)=0x0u;
x0=v_q(M64(ebp-0x24u,0));
eax=M32(esi,4);
M64(ebp-0x70u,0)=v_lo64(x0);
M16(ebp-0x74u,0)=0x104u;
M8(ebp-0x72u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1279e;}
Ld12791:;
ecx=eax;
CP(0xd12798)g_esp=esp;eax=f_cdf960(ecx,0);esp+=8;edx=RG(edx);
{u32 t=(esi+4),b=0x50u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Ld127a6;
Ld1279e:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xd127a6)g_esp=esp;eax=f_cdf7b0(ecx,0);esp+=12;edx=RG(edx);
Ld127a6:;
ecx=(ebp-0x88u);
SG(ebx);CP(0xd127b1)g_esp=esp;eax=f_c8cb50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Ld127b1:;
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x30u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld127de;}
Ld127bf:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld127de;}
Ld127c8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd127ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld127de;}
Ld127d7:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd127de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld127de:;
eax=M32(ebp-0x14u,0);
esp=esp-0x8u;
eax=M32(eax,32);
ecx=M32(eax,1824);
eax=esp;
esp=esp-0x8u;
M32(eax,0)=0x37d2198u;
M32(eax,4)=0x14u;
eax=esp;
M32(eax,0)=0x37d2164u;
M32(eax,4)=0xcu;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0xd12817)g_esp=esp;eax=f_bfe5f0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
M32(ebp-0x4u,0)=0x3u;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld128bc;}
Ld12828:;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x2u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x88u);
CP(0xd1283b)g_esp=esp;eax=f_cdf210(ecx,0);esp+=16;edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
M16(ebp-0x1cu,0)=0x0u;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x78u,0)=eax;
M8(ebp-0x1cu,0)=0x0u;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x68u,0)=eax;
eax=M32(ebp-0x18u,0);
M16(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
x0=v_q(M64(ebp-0x24u,0));
esi=M32(eax,0);
M64(ebp-0x80u,0)=v_lo64(x0);
M32(ebp-0x20u,0)=0x1000100u;
M32(ebp-0x24u,0)=0x0u;
x0=v_q(M64(ebp-0x24u,0));
eax=M32(esi,4);
M64(ebp-0x70u,0)=v_lo64(x0);
M16(ebp-0x74u,0)=0x104u;
M8(ebp-0x72u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld128a9;}
Ld1289c:;
ecx=eax;
CP(0xd128a3)g_esp=esp;eax=f_cdf960(ecx,0);esp+=8;edx=RG(edx);
{u32 t=(esi+4),b=0x50u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Ld128b1;
Ld128a9:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xd128b1)g_esp=esp;eax=f_cdf7b0(ecx,0);esp+=12;edx=RG(edx);
Ld128b1:;
ecx=(ebp-0x88u);
SG(ebx);CP(0xd128bc)g_esp=esp;eax=f_c8cb50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Ld128bc:;
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x30u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld128e9;}
Ld128ca:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld128e9;}
Ld128d3:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd128d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld128e9;}
Ld128e2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd128e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld128e9:;
esi=M32(ebp-0x14u,0);
Ld128ec:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld12ac5;}
Ld128f4:;
eax=M32(ebp-0x2cu,0);
edx=0;
ecx=0x40u;
{u8 a=M8(eax,16),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,32);
if((fa==fb)){edx=ecx;}
esp-=4;M32(esp,0)=edx;
esp=esp-0x8u;
ecx=M32(eax,1824);
eax=esp;
esp-=4;M32(esp,0)=edx;
M32(eax,0)=0x37d2278u;
esp=esp-0x8u;
M32(eax,4)=0xeu;
eax=esp;
M32(eax,0)=0x37d2288u;
M32(eax,4)=0xeu;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0xd1293c)g_esp=esp;eax=f_bfe580(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x5u;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld129c1;}
Ld12949:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x3u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x88u);
CP(0xd1295c)g_esp=esp;eax=f_cdf210(ecx,0);esp+=16;edx=RG(edx);
M8(ebp-0x4u,0)=0x6u;
ebx=(esi+128);
esi=M32(ebx,0);
M16(ebp-0x1cu,0)=0x0u;
eax=M32(ebp-0x1cu,0);
M16(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
x0=v_q(M64(ebp-0x24u,0));
M32(ebp-0x78u,0)=eax;
eax=M32(esi,4);
M64(ebp-0x80u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld129ac;}
Ld12994:;
ecx=eax;
CP(0xd1299b)g_esp=esp;eax=f_cdf960(ecx,0);esp+=8;edx=RG(edx);
{u32 t=(esi+4),b=0x50u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebp-0x88u);
SG(ebx);CP(0xd129aa)g_esp=esp;eax=f_c8cb50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto Ld129c4;
Ld129ac:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xd129b4)g_esp=esp;eax=f_cdf7b0(ecx,0);esp+=12;edx=RG(edx);
ecx=(ebp-0x88u);
SG(ebx);CP(0xd129bf)g_esp=esp;eax=f_c8cb50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto Ld129c4;
Ld129c1:;
ebx=M32(ebp-0x18u,0);
Ld129c4:;
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x30u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld129f1;}
Ld129d2:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld129f1;}
Ld129db:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd129e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld129f1;}
Ld129ea:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd129f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld129f1:;
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x8u;
eax=M32(eax,32);
ecx=M32(eax,1824);
eax=esp;
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x8u;
M32(eax,0)=0x37d2278u;
M32(eax,4)=0xeu;
eax=esp;
M32(eax,0)=0x37d2288u;
M32(eax,4)=0xeu;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0xd12a2e)g_esp=esp;eax=f_bfe580(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x7u;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld12aa0;}
Ld12a3b:;
esp-=4;M32(esp,0)=0x5u;
esp-=4;M32(esp,0)=0x3u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x88u);
CP(0xd12a4e)g_esp=esp;eax=f_cdf210(ecx,0);esp+=16;edx=RG(edx);
M8(ebp-0x4u,0)=0x8u;
esi=M32(ebx,0);
M16(ebp-0x30u,0)=0x0u;
eax=M32(ebp-0x30u,0);
M16(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
x0=v_q(M64(ebp-0x38u,0));
M32(ebp-0x78u,0)=eax;
eax=M32(esi,4);
M64(ebp-0x80u,0)=v_lo64(x0);
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld12a8d;}
Ld12a80:;
ecx=eax;
CP(0xd12a87)g_esp=esp;eax=f_cdf960(ecx,0);esp+=8;edx=RG(edx);
{u32 t=(esi+4),b=0x50u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Ld12a95;
Ld12a8d:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xd12a95)g_esp=esp;eax=f_cdf7b0(ecx,0);esp+=12;edx=RG(edx);
Ld12a95:;
ecx=(ebp-0x88u);
SG(ebx);CP(0xd12aa0)g_esp=esp;eax=f_c8cb50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Ld12aa0:;
esi=M32(ebp-0x1cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld12ac5;}
Ld12aa7:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld12ac5;}
Ld12ab0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd12ab6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Ld12ac5;}
Ld12abe:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd12ac5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld12ac5:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_d12ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld12ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x6=v_d(M32(0x398fc00u,0));
esp=esp-0x94u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,144);
{u8 a=M8(edi,48),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld12c4e;}
Ld12b06:;
edx=M32(esi,140);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld12b4a;}
Ld12b10:;
eax=M8(esi,136);
ecx=(eax*8);
ecx=ecx-eax;
eax=M32(edi,24);
eax=M32(eax+ecx*4,0);
eax=eax*0x54u;
eax=eax+M32(edx,100);
{u32 a=M32(eax,76),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld12c4e;}
Ld12b36:;
eax=M32(edx,72);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld12c4e;}
Ld12b42:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld12c4e;}
Ld12b4a:;
x4=v_d(M32(0x3d1d44cu,0));
x3=v_d(M32(0x3d1d448u,0));
edx=M32(esi,36);
x5=x3;
eax=M8(esi,136);
x5=S_mulss(x5,v_d(M32(0x398fae0u,0)));
x1=v_d(M32(0x3d1d450u,0));
x4=S_mulss(x4,x6);
ecx=(eax+eax*2);
eax=M32(edx,388);
x2=x1;
x3=S_mulss(x3,x6);
eax=eax+ecx;
x2=S_mulss(x2,v_d(M32(0x398fae0u,0)));
x0=x4;
esp-=4;M32(esp,0)=eax;
eax=M32(edx,400);
x0=S_subss(x0,x5);
x1=S_mulss(x1,x6);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
M32(ebp-0x2cu,0)=x4[0];
esp-=4;M32(esp,0)=eax;
x3=S_subss(x3,x1);
M32(ebp-0x28u,0)=x5[0];
x0=S_subss(x0,x2);
M32(ebp-0x24u,0)=x2[0];
M32(ebp-0xcu,0)=x3[0];
M32(ebp-0x8u,0)=x0[0];
CP(0xd12bd4)g_esp=esp;eax=f_d41850(0,0);esp+=16;
x3=v_d(M32(ebp-0x28u,0));
x3=S_addss(x3,v_d(M32(ebp-0x2cu,0)));
x1=v_d(M32(ebp-0x18u,0));
x2=v_d(M32(ebp-0x1cu,0));
x0=x1;
x1=S_mulss(x1,v_d(M32(ebp-0xcu,0)));
x4=x2;
M8(ebp-0x1u,0)=0x0u;
x3=S_addss(x3,v_d(M32(ebp-0x24u,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x8u,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x3=S_mulss(x3,v_d(M32(ebp-0x20u,0)));
x2=S_addss(x2,x1);
x4=S_mulss(x4,v_d(M32(ebp-0xcu,0)));
x1=x3;
x1=S_subss(x1,x2);
x4=S_subss(x4,x0);
x3=S_addss(x3,x2);
x0=x1;
x0=S_addss(x0,x4);
x1=S_subss(x1,x4);
x3=S_mulss(x3,x3);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
M32(ebp-0x20u,0)=x0[0];
M32(ebp-0x1cu,0)=x3[0];
M32(ebp-0x18u,0)=x1[0];
goto Ld12d7d;
Ld12c4e:;
edx=M8(esi,136);
eax=M32(esi,36);
x4=v_d(M32(0x3990c84u,0));
edi=M32(esi,140);
ecx=(edx+edx*2);
ecx=ecx+M32(eax,388);
eax=M8(ecx,0);
x1=v_d(eax);
eax=M8(ecx,1);
x1=S_cvtdq2ps(x1,x1);
x2=v_d(eax);
eax=M8(ecx,2);
x2=S_cvtdq2ps(x2,x2);
x3=v_d(eax);
x3=S_cvtdq2ps(x3,x3);
x1=S_divss(x1,x4);
x2=S_divss(x2,x4);
x3=S_divss(x3,x4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld12d5e;}
Ld12ca3:;
eax=M32(edi,96);
ecx=(edx*8);
ecx=ecx-edx;
eax=M32(eax,24);
ebx=M32(eax+ecx*4,0);
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld12d20;}
Ld12cba:;
ecx=M32(edi,104);
eax=0x30c30c31u;
ecx=ecx-M32(edi,100);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld12d20;}
Ld12cd5:;
eax=ebx*0x54u;
ebx=M32(edi,100);
ebx=M32(eax+ebx,80);
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld12d20;}
Ld12ce4:;
ecx=M32(edi,148);
eax=0x66666667u;
ecx=ecx-M32(edi,144);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld12d20;}
Ld12d05:;
edx=M32(edi,144);
ecx=(ebx+ebx*4);
eax=(eax&0xffff0000u)|(u16)(M16(edx+ecx*8,36));
ecx=(ecx&0xffffff00u)|(u8)(M8(edx+ecx*8,38));
M16(ebp-0x7u,0)=(u16)eax;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x6u,0));
goto Ld12d28;
Ld12d20:;
eax=(eax&0xffffff00u)|(u8)((u8)eax|0xffu);
edx=(edx&0xffffff00u)|(u8)((u8)edx|0xffu);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0xffu);
Ld12d28:;
x0=(V){0,0,0,0};
eax=(u8)eax;
x0=S_cvtsi2ss(x0,(i32)eax);
eax=(u8)edx;
x0=S_divss(x0,x4);
x1=S_mulss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
eax=(u8)ecx;
x0=S_divss(x0,x4);
x2=S_mulss(x2,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x0=S_divss(x0,x4);
x3=S_mulss(x3,x0);
Ld12d5e:;
x1=S_mulss(x1,x1);
M8(ebp-0x1u,0)=0x1u;
x2=S_mulss(x2,x2);
x3=S_mulss(x3,x3);
M32(ebp-0x20u,0)=x1[0];
M32(ebp-0x1cu,0)=x2[0];
M32(ebp-0x18u,0)=x3[0];
Ld12d7d:;
edi=M32(esi,32);
eax=M32(esi,680);
M32(ebp-0x14u,0)=0x3f800000u;
x0=MV(ebp-0x20u,0);
MV(esi,196)=x0;
ebx=M32(edi,1832);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld12dad;}
Ld12da3:;
edx=0x1u;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld12db2;}
Ld12dad:;
edx=0x2u;
Ld12db2:;
eax=M32(edi,1828);
x2=(V){0,0,0,0};
x0=MV(esi,196);
M32(ebp-0x54u,0)=0x0u;
MV(ebp-0x20u,0)=x2;
x1=v_d(M32(eax,420));
x1=S_mulss(x1,v_d(M32(0x3990f98u,0)));
eax=M32(ebx,24);
MV(ebp-0x90u,0)=x0;
x0=v_d(M32(0x3990678u,0));
x0=S_subss(x0,x1);
ecx=(eax+eax*4);
eax=M32(ebx,520);
ecx=ecx+ecx;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
MV(ebp-0x50u,0)=x2;
M32(ebp-0x60u,0)=x0[0];
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(eax+ecx*8,16)));
M32(ebp-0x5cu,0)=x0[0];
x0=v_d(M32(edi,48));
M32(ebp-0x58u,0)=x0[0];
x0=MV(0x3993a10u,0);
MV(ebp-0x80u,0)=x0;
MV(ebp-0x40u,0)=x0;
if((fa==fb)){goto Ld12e4e;}
Ld12e38:;
M32(ebp-0x40u,0)=0x3f99999au;
M32(ebp-0x3cu,0)=0x3f19999au;
x0=MV(ebp-0x40u,0);
MV(ebp-0x80u,0)=x0;
Ld12e4e:;
{u8 a=M8(0x3d09844u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld12fff;}
Ld12e5b:;
eax=M32(edi,2148);
eax=M32(eax,440);
eax=M32(eax,536);
x0=v_q(M64(eax,320));
eax=M32(eax,328);
M64(ebp-0x1cu,0)=v_lo64(x0);
x2=v_d(M32(ebp-0x1cu,0));
x2=S_mulss(x2,v_d(M32(0x398fb08u,0)));
M32(ebp-0x14u,0)=eax;
x1=v_d(M32(ebp-0x14u,0));
x1=S_mulss(x1,v_d(M32(0x398fb08u,0)));
M32(ebp-0x8u,0)=x2[0];
x0=x1;
M32(ebp-0xcu,0)=x1[0];
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd12ebe)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x5=v_d(M32(0x3990948u,0));
x1=x0;
x5=S_minss(x5,x1);
x4=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
M32(ebp-0x54u,0)=x5[0];
if((!(da>db))){goto Ld12efa;}
Ld12eda:;
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x1);
x3=v_d(M32(ebp-0xcu,0));
x2=v_d(M32(ebp-0x8u,0));
x3=S_mulss(x3,x0);
x2=S_mulss(x2,x0);
goto Ld12f00;
Ld12efa:;
x2=(V){0,0,0,0};
x3=(V){0,0,0,0};
Ld12f00:;
x1=v_d(M32(0x398fc00u,0));
x0=v_d(M32(0x398fe6cu,0));
x2=S_subss(x2,x1);
x0=S_minss(x0,x5);
x3=S_subss(x3,x1);
x2=S_mulss(x2,x0);
x3=S_mulss(x3,x0);
x0=S_cvtps2pd(x0,x5);
x2=S_addss(x2,x1);
x0=S_mulsd(x0,v_q(M64(edi,32)));
x3=S_addss(x3,x1);
M32(ebp-0x8u,0)=x2[0];
x1=S_cvtpd2ps(x1,x0);
M32(ebp-0xcu,0)=x3[0];
x0=x1;
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(esi,212)));
M32(esi,212)=x0[0];
x1=S_addss(x1,v_d(M32(esi,216)));
M32(esi,216)=x1[0];
x0=v_d(M32(esi,220));
x1=v_d(M32(0x3990d30u,0));
x0=S_addss(x0,x4);
M32(esi,220)=x0[0];
x0=v_d(M32(esi,224));
x0=S_addss(x0,x4);
M32(esi,224)=x0[0];
x0=v_d(M32(esi,212));
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0xd12faa)g_esp=esp;eax=f_c588b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
x1=v_d(M32(0x3990d30u,0));
M32(ebp-0x24u,0)=x0[0];
M32(esi,212)=x0[0];
x0=v_d(M32(esi,216));
SG(eax);SG(ebx);g_x0=x0;g_x1=x1;CP(0xd12fcc)g_esp=esp;eax=f_c588b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
x1=v_d(M32(ebp-0xcu,0));
x2=v_d(M32(ebp-0x8u,0));
M32(ebp-0x4cu,0)=x1[0];
x1=v_d(M32(ebp-0x24u,0));
M32(esi,216)=x0[0];
M32(ebp-0x50u,0)=x2[0];
M32(ebp-0x48u,0)=x1[0];
M32(ebp-0x44u,0)=x0[0];
x0=MV(ebp-0x50u,0);
MV(ebp-0x20u,0)=x0;
Ld12fff:;
esi=M32(esi,128);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld13082;}
Ld13009:;
ebx=M32(esi,4);
esi=M32(esi,0);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld13082;}
Ld13012:;
eax=M32(esi,60);
eax=eax-M32(esi,56);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld1302a;}
Ld13020:;
esp-=4;M32(esp,0)=0x3u;
ecx=(esi+56);
CP(0xd1302a)g_esp=esp;eax=f_cdf740(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
Ld1302a:;
edi=M32(esi,56);
{u32 a=M32(edi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld13053;}
Ld13033:;
eax=M32(esi,72);
ecx=(esi+68);
eax=eax-M32(ecx,0);
M32(edi,32)=eax;
M32(edi,36)=0x40u;
eax=M32(esi,72);
eax=eax-M32(ecx,0);
eax=eax+0x40u;
esp-=4;M32(esp,0)=eax;
CP(0xd13053)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
Ld13053:;
eax=M32(esi,68);
esi=esi+0x50u;
eax=eax+M32(edi,32);
x0=MV(ebp-0x90u,0);
MV(eax,0)=x0;
x0=MV(ebp-0x60u,0);
MV(eax,16)=x0;
x0=MV(ebp-0x20u,0);
MV(eax,32)=x0;
x0=MV(ebp-0x80u,0);
MV(eax,48)=x0;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld13012;}
Ld13082:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_d13090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld13090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2736f0eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=edi;
esi=(edi+16);
M32(ebp-0x18u,0)=esi;
M32(ebp-0x1cu,0)=esi;
Ld130c3:;
eax=0x1u;
{u32 t=eax;t=AXCHG32((esi),t);eax=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld130c3;}
Ld130d3:;
M32(ebp-0x4u,0)=0x1u;
ebx=M32(ebp,8);
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
eax=M32(edi,12);
M32(ebp-0x14u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld13112;}
Ld130ff:;
{u32 a=eax,b=0x35e50d7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld1320f;}
Ld1310a:;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0xd13112)g_esp=esp;eax=f_d13300(ecx,0);esp+=8;
Ld13112:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld131f3;}
Ld1311c:;
esi=M32(ebp-0x10u,0);

Ld13120:;
ecx=M32(esi,8);
edx=0;
eax=ecx;
{u32 d=M32(esi,4);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xd13127);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=edx*0x4cu;
edx=0;
eax=eax+M32(esi,0);
M32(ebp-0x10u,0)=eax;
eax=(ecx+1);
{u32 d=M32(esi,4);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xd13137);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x68u);
M32(esi,8)=edx;
CP(0xd13148)g_esp=esp;eax=f_d13270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
{u8 a=M8(ecx,72),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1317c;}
Ld13151:;
edi=M32(ecx,44);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1317c;}
Ld13158:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1317c;}
Ld13162:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xd13168)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld13179;}
Ld13172:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xd13179)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld13179:;
ecx=M32(ebp-0x10u,0);
Ld1317c:;
ecx=ecx+0x14u;
SG(ebx);CP(0xd13184)g_esp=esp;eax=f_a364d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(esi+12);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M8(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x68u);
eax=M32(ebx,4);
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld131a4;}
Ld13197:;
ecx=eax;
CP(0xd1319e)g_esp=esp;eax=f_d13270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebx+4),b=0x4cu;M32(t,0)=(u32)(M32(t,0)+b);}
goto Ld131ac;
Ld131a4:;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0xd131ac)g_esp=esp;eax=f_d13b80(ecx,0);esp+=12;edx=RG(edx);
Ld131ac:;
M8(ebp-0x4u,0)=0x1u;
{u8 a=M8(ebp-0x20u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld131de;}
Ld131b6:;
edi=M32(ebp-0x3cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld131de;}
Ld131bd:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld131de;}
Ld131c7:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xd131cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld131de;}
Ld131d7:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xd131de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld131de:;
ecx=(ebp-0x54u);
SG(ebx);CP(0xd131e6)g_esp=esp;eax=f_a364d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld13120;}
Ld131f0:;
esi=M32(ebp-0x18u,0);
Ld131f3:;

ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x0u;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Ld1320f:;
CP(0xd13214)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xd13214);
}
u32 f_d13270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
Ld13270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
x0=MV(esi,0);
MV(edi,0)=x0;
eax=M32(esi,16);
M32(edi,16)=eax;
ecx=M32(esi,24);
eax=M32(esi,20);
edx=M32(esi,28);
M32(esi,28)=0x0u;
M32(esi,24)=0x0u;
M32(esi,20)=0x0u;
M32(edi,24)=ecx;
ecx=(edi+40);
M32(edi,20)=eax;
M32(edi,28)=edx;
eax=M32(esi,32);
M32(edi,32)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,36));
esi=esi+0x28u;
M8(edi,36)=(u8)eax;
M8(ecx,32)=0x0u;
{u8 a=M8(esi,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld132cf;}
Ld132c9:;
esp-=4;M32(esp,0)=esi;
CP(0xd132cf)g_esp=esp;eax=f_d140c0(ecx,0);esp+=8;edx=RG(edx);
Ld132cf:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_d132e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld132e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
CP(0xd132ef)g_esp=esp;eax=f_d13b00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_d13300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld13300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=0x6bca1af3u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ebx;
edx=M32(ebx,4);
edx=edx-M32(ebx,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,8);
{u32 a=eax,b=0x35e50d7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld133c6;}
Ld13335:;
eax=eax*0x4cu;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=eax;
SG(ebx);CP(0xd13341)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebx,0);
edi=eax;
eax=M32(ebx,4);
esp=esp+0x4u;
M32(ebp-0x8u,0)=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld13369;}
Ld13352:;
ebx=eax;
Ld13354:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0xd1335c)g_esp=esp;eax=f_d13270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x4cu;
edi=edi+0x4cu;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld13354;}
Ld13366:;
ebx=M32(ebp-0x4u,0);
Ld13369:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=edi;
CP(0xd13373)g_esp=esp;eax=f_d13b00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,0);
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld133a7;}
Ld1337c:;
edx=M32(ebx,4);
esp-=4;M32(esp,0)=ecx;
CP(0xd13385)g_esp=esp;eax=f_d13b00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebx,0);
eax=0x6bca1af3u;
ecx=M32(ebx,8);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xd133a7)g_esp=esp;eax=f_d133d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
Ld133a7:;
eax=M32(ebp-0xcu,0)*0x4cu;
ecx=M32(ebp-0x8u,0);
M32(ebx,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax+ecx;
M32(ebx,4)=eax;
eax=M32(ebp-0x10u,0);
eax=eax+ecx;
M32(ebx,8)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Ld133c6:;
CP(0xd133cb)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xd133cb);
}
u32 f_d133d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Ld133d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,12)*0x4cu;
ecx=M32(ebp,8);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld13406;}
Ld133f7:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld13426;}
Ld13404:;
ecx=edx;
Ld13406:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xd13413)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
Ld13426:;
SG(ebx);SG(edi);CP(0xd1342b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd1342b);
}
u32 f_d13440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
Ld13440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld13476;}
Ld1344c:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
CP(0xd13455)g_esp=esp;eax=f_d13b00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,8);
eax=0x6bca1af3u;
ecx=ecx-M32(edi,0);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xd13476)g_esp=esp;eax=f_d133d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
Ld13476:;
eax=M32(ebp,12)*0x4cu;
ecx=M32(ebp,8);
M32(edi,0)=ecx;
eax=eax+ecx;
M32(edi,4)=eax;
eax=M32(ebp,16)*0x4cu;
eax=eax+ecx;
M32(edi,8)=eax;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_d134a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Ld134a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld134c5;}
Ld134b3:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0xd134bb)g_esp=esp;eax=f_d13270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x4cu;
edi=edi+0x4cu;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld134b3;}
Ld134c5:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=edi;
CP(0xd134cf)g_esp=esp;eax=f_d13b00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_d134e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld134e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
M32(ebp-0x10u,0)=edx;
M32(ebp-0xcu,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1356b;}
Ld134f3:;
eax=(ecx+4);
esi=0x1u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1356b;}
Ld13502:;
ebx=(esi+1);
M32(ebp-0x4u,0)=ebx;
goto Ld13513;
Ld13510:;
ebx=M32(ebp-0x4u,0);
Ld13513:;
edi=0;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld13528;}
Ld1351b:;
ecx=M32(ebp,8);
CP(0xd13523)g_esp=esp;eax=f_1cc4ff0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
eax=eax|0xffffffffu;
Ld13528:;
edx=0;
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xd1352a);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=eax;
ebx=edx;
edx=0;
eax=edi;
{u32 d=M32(ebp-0x4u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xd13534);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1353f;}
Ld1353b:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld13510;}
Ld1353f:;
ebx=M32(ebp-0x4u,0);
edx=0;
eax=edi;
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xd13546);eax=(u32)(n/d);edx=(u32)(n%d);}
edi=edx;
edx=M32(ebp-0x8u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1355e;}
Ld13551:;
esi=M32(ebp-0xcu,0);
ecx=M32(edx,0);
eax=M32(esi+edi*4,0);
M32(edx,0)=eax;
M32(esi+edi*4,0)=ecx;
Ld1355e:;
edx=edx+0x4u;
esi=ebx;
M32(ebp-0x8u,0)=edx;
{u32 a=edx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld13502;}
Ld1356b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_d13580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ld13580:;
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
esp-=4;M32(esp,0)=0x2736f38u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
M32(edi,36)=0x0u;
esp-=4;M32(esp,0)=0x4cu;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xd135cf)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1375b;}
Ld135dc:;
M32(esi,0)=0x37d229cu;
x0=MV(ebx,8);
MV(esi,4)=x0;
ecx=M32(ebx,24);
M32(esi,20)=ecx;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
eax=M32(ebx,28);
M32(esi,24)=eax;
eax=M32(ebx,32);
M32(esi,28)=eax;
eax=M32(ebx,36);
M32(ebx,28)=0x0u;
M32(ebx,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,32)=eax;
eax=M32(ebx,40);
M32(esi,36)=eax;
eax=M32(ebx,44);
M32(esi,40)=eax;
M32(ebx,40)=0x0u;
M32(ebx,44)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
eax=M32(ebx,48);
M32(esi,44)=eax;
eax=M32(ebx,52);
M32(esi,48)=eax;
x0=v_q(M64(ebx,56));
M32(ebx,48)=0x0u;
M32(ebx,52)=0x0u;
M64(esi,52)=v_lo64(x0);
eax=M32(ebx,64);
M32(esi,60)=eax;
edx=M32(ebx,76);
ecx=M32(ebx,72);
eax=M32(ebx,68);
M32(ebx,68)=0x0u;
M32(ebx,76)=0x0u;
M32(ebx,72)=0x0u;
M32(esi,64)=eax;
M32(esi,68)=ecx;
M32(esi,72)=edx;
M32(edi,36)=esi;
esi=M32(ebx,68);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld136e0;}
Ld136af:;
ecx=M32(ebx,76);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xd136cb)g_esp=esp;eax=f_79f180(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebx,68)=0x0u;
M32(ebx,72)=0x0u;
M32(ebx,76)=0x0u;
Ld136e0:;
esi=M32(ebx,52);
edi=edi|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld13709;}
Ld136ea:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld13709;}
Ld136f3:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd136f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld13709;}
Ld13702:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd13709)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld13709:;
esi=M32(ebx,44);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1372f;}
Ld13710:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1372f;}
Ld13719:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd1371f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1372f;}
Ld13728:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd1372f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1372f:;
ecx=M32(ebx,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld13743;}
Ld13736:;
{u32 b=edi,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Ld13743;}
Ld1373e:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd13743)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld13743:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=76;SG(edx);return eax;
Ld1375b:;
ecx=(ebp-0x20u);
CP(0xd13763)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0xd13771)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xd13771);
}
u32 f_d13780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ld13780:;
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
esp-=4;M32(esp,0)=0x26e4d80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x18u;
eax=M32(ebx,12);
edx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
M32(ebp-0x24u,0)=edx;
M32(ebp-0x18u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1392e;}
Ld137ca:;

Ld137d0:;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0xd137db)g_esp=esp;eax=f_d473f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld137f9;}
Ld137df:;
ecx=M8(edi,16);
{u8 a=M8(ecx+eax,204),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x18u,0);
if((fa==fb)){goto Ld137fc;}
Ld137f0:;
edi=edi+0x4cu;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld137d0;}
Ld137f7:;
goto Ld137fc;
Ld137f9:;
eax=M32(ebp-0x18u,0);
Ld137fc:;
edx=M32(ebp-0x24u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1392e;}
Ld13807:;
ecx=(edi+76);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1392e;}
Ld13815:;
edx=(ecx+28);
eax=(edi+28);
M32(ebp-0x14u,0)=edx;
M32(ebp-0x1cu,0)=eax;
Ld13821:;
{u32 t=M32(edx-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0xd1382c)g_esp=esp;eax=f_d473f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld138fe;}
Ld13837:;
ecx=M8(edx-0xcu,0);
{u8 a=M8(ecx+eax,204),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld138fe;}
Ld13849:;
eax=M32(ebp-0x20u,0);
esi=M32(ebp-0x1cu,0);
x0=MV(eax,0);
MV(edi,0)=x0;
eax=M32(eax,16);
M32(edi,16)=eax;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1388e;}
Ld1385f:;
ecx=(esi-0x8u);
SG(ebx);CP(0xd13867)g_esp=esp;eax=f_a364d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x14u,0);
eax=M32(edx-0x8u,0);
M32(esi-0x8u,0)=eax;
eax=M32(edx-0x4u,0);
M32(esi-0x4u,0)=eax;
eax=M32(edx,0);
M32(esi,0)=eax;
M32(edx-0x8u,0)=0x0u;
M32(edx-0x4u,0)=0x0u;
M32(edx,0)=0x0u;
Ld1388e:;
eax=M32(edx,4);
M32(esi,4)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,8));
M8(esi,8)=(u8)eax;
{u8 a=M8(edx,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld138bb;}
Ld138a0:;
edx=edx+0xcu;
ecx=(esi+12);
{u8 a=M8(esi,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edx;
if((fa==fb)){goto Ld138b4;}
Ld138ad:;
CP(0xd138b2)g_esp=esp;eax=f_c30ff0(ecx,0);esp+=8;edx=RG(edx);
goto Ld138ef;
Ld138b4:;
CP(0xd138b9)g_esp=esp;eax=f_d140c0(ecx,0);esp+=8;edx=RG(edx);
goto Ld138ef;
Ld138bb:;
{u8 a=M8(esi,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld138ef;}
Ld138c1:;
ecx=M32(esi,16);
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld138eb;}
Ld138cb:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld138eb;}
Ld138d5:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd138d9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1cu,0);
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld138eb;}
Ld138e6:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd138eb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld138eb:;
M8(esi,44)=0x0u;
Ld138ef:;
edx=M32(ebp-0x14u,0);
edi=edi+0x4cu;
esi=esi+0x4cu;
M32(ebp-0x1cu,0)=esi;
esi=M32(ebx,16);
Ld138fe:;
ecx=M32(ebp-0x20u,0);
edx=edx+0x4cu;
ecx=ecx+0x4cu;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld13821;}
Ld13916:;
eax=M32(ebp-0x24u,0);
M32(eax,0)=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
Ld1392e:;
ecx=M32(ebp-0xcu,0);
eax=edx;
M32(edx,0)=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_d13950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ld13950:;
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
esp-=4;M32(esp,0)=0x26e4d80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x18u;
eax=ecx;
M32(ebp-0x24u,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld13ad8;}
Ld1398e:;
edi=M32(ebx,8);
edx=(eax+28);
eax=eax-edi;
M32(ebp-0x14u,0)=edx;
eax=eax-0x1cu;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x20u,0)=eax;
esi=(edi+28);
Ld139a5:;
x0=MV(esi+eax,0);
MV(edi,0)=x0;
eax=M32(esi+eax,16);
M32(edi,16)=eax;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld139e9;}
Ld139b7:;
ecx=(esi-0x8u);
SG(ebx);CP(0xd139bf)g_esp=esp;eax=f_a364d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x14u,0);
edi=M32(ebp-0x18u,0);
eax=M32(edx-0x8u,0);
M32(esi-0x8u,0)=eax;
eax=M32(edx-0x4u,0);
M32(esi-0x4u,0)=eax;
eax=M32(edx,0);
M32(esi,0)=eax;
M32(edx-0x8u,0)=0x0u;
M32(edx-0x4u,0)=0x0u;
M32(edx,0)=0x0u;
Ld139e9:;
eax=M32(edx,4);
M32(esi,4)=eax;
eax=M8(edx,8);
M8(esi,8)=(u8)eax;
{u8 a=M8(edx,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,44));
if((fa==fb)){goto Ld13a6f;}
Ld139ff:;
edi=(edx+12);
M32(ebp-0x1cu,0)=edi;
ecx=(esi+12);
edi=M32(ebp-0x18u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld13a1f;}
Ld13a0f:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0xd13a17)g_esp=esp;eax=f_c30ff0(ecx,0);esp+=8;edx=RG(edx);
edx=M32(ebp-0x14u,0);
goto Ld13aa5;
Ld13a1f:;
M32(ecx,0)=0x0u;
M32(esi,16)=0x0u;
eax=M32(edx,12);
M32(ecx,0)=eax;
eax=M32(edx,16);
M32(esi,16)=eax;
M32(edx,12)=0x0u;
M32(edx,16)=0x0u;
eax=M32(edx,20);
M32(esi,20)=eax;
eax=M32(edx,24);
M32(esi,24)=eax;
eax=M32(edx,28);
M32(esi,28)=eax;
eax=M32(edx,32);
M32(esi,32)=eax;
eax=M32(edx,36);
M32(esi,36)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx,40));
M8(esi,40)=(u8)eax;
M8(esi,44)=0x1u;
goto Ld13aa5;
Ld13a6f:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld13aa5;}
Ld13a73:;
edi=M32(esi,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld13a9e;}
Ld13a7a:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld13a9e;}
Ld13a84:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xd13a8a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld13a9b;}
Ld13a94:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xd13a9b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld13a9b:;
edx=M32(ebp-0x14u,0);
Ld13a9e:;
edi=M32(ebp-0x18u,0);
M8(esi,44)=0x0u;
Ld13aa5:;
eax=M32(ebp-0x20u,0);
esi=esi+0x4cu;
edi=edi+0x4cu;
edx=edx+0x4cu;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x14u,0)=edx;
ecx=(esi+eax);
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld139a5;}
Ld13ac3:;
eax=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
Ld13ad8:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebx,8);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_d13b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ld13b00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f4e80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld13b64;}
Ld13b22:;
edi=(ecx+44);
Ld13b25:;
{u8 a=M8(edi,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld13b52;}
Ld13b2b:;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld13b52;}
Ld13b31:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld13b52;}
Ld13b3b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd13b41)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld13b52;}
Ld13b4b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd13b52)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld13b52:;
ecx=(edi-0x18u);
SG(ebx);CP(0xd13b5a)g_esp=esp;eax=f_a364d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=edi+0x4cu;
eax=(edi-0x2cu);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld13b25;}
Ld13b64:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_d13b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Ld13b80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
edx=M32(ebp,8);
eax=0x6bca1af3u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=esi;
edi=M32(esi,0);
edx=edx-edi;
ecx=M32(esi,4);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-edi;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
eax=0x6bca1af3u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0x35e50d7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld13caa;}
Ld13bcd:;
ecx=M32(esi,8);
ebx=(eax+1);
ecx=ecx-edi;
eax=0x6bca1af3u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x35e50d7u;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld13c5b;}
Ld13bf5:;
ecx=0x35e50d7u;
M32(ebp-0xcu,0)=ecx;
Ld13bfd:;
eax=ecx*0x4cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xd13c06)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
eax=M32(ebp-0x4u,0)*0x4cu;
M32(ebp-0x10u,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=eax+edi;
ecx=eax;
M32(ebp-0x4u,0)=eax;
CP(0xd13c21)g_esp=esp;eax=f_d13270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ebx=M32(esi,4);
eax=M32(ebp,8);
esi=M32(esi,0);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld13c72;}
Ld13c2d:;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld13c43;}
Ld13c31:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0xd13c39)g_esp=esp;eax=f_d13270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x4cu;
edi=edi+0x4cu;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld13c31;}
Ld13c43:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=edi;
CP(0xd13c4d)g_esp=esp;eax=f_d13b00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x10u,0);
esp=esp+0x4u;
esi=M32(ebp-0x8u,0);
ebx=M32(ebp-0x4u,0);
goto Ld13c8f;
Ld13c5b:;
eax=(edx+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=0x35e50d7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld13caf;}
Ld13c70:;
goto Ld13bfd;
Ld13c72:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0xd13c7a)g_esp=esp;eax=f_d14080(ecx,0);esp+=16;ecx=RG(ecx);
ebx=M32(ebp-0x4u,0);
esi=M32(ebp-0x8u,0);
eax=(ebx+76);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0xd13c8f)g_esp=esp;eax=f_d14080(ecx,0);esp+=16;ecx=RG(ecx);
Ld13c8f:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x14u,0);
ecx=esi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0xd13c9f)g_esp=esp;eax=f_d13440(ecx,0);esp+=16;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Ld13caa:;
CP(0xd13caf)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xd13caf);
Ld13caf:;
CP(0xd13cb4)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xd13cb4);
}
u32 f_d13cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ld13cc0:;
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
esp-=4;M32(esp,0)=0x26e4d90u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebx,8);
x0=MV(ecx,0);
esi=(ecx+20);
MV(edi,0)=x0;
eax=M32(ecx,16);
ecx=(edi+20);
M32(edi,16)=eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld13d35;}
Ld13d09:;
SG(ebx);CP(0xd13d0e)g_esp=esp;eax=f_a364d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,0);
ecx=(edi+20);
M32(ecx,0)=eax;
eax=M32(esi,4);
M32(ecx,4)=eax;
eax=M32(esi,8);
M32(ecx,8)=eax;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
Ld13d35:;
eax=M32(esi,12);
M32(ecx,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,16));
M8(ecx,16)=(u8)eax;
eax=M32(ebx,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,72));
eax=eax+0x28u;
{u8 a=M8(eax,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld13d66;}
Ld13d50:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
ecx=(edi+40);
esp-=4;M32(esp,0)=eax;
if(((i8)fr==0)){goto Ld13d5f;}
Ld13d58:;
CP(0xd13d5d)g_esp=esp;eax=f_c30ff0(ecx,0);esp+=8;edx=RG(edx);
goto Ld13d96;
Ld13d5f:;
CP(0xd13d64)g_esp=esp;eax=f_d140c0(ecx,0);esp+=8;edx=RG(edx);
goto Ld13d96;
Ld13d66:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld13d96;}
Ld13d6a:;
esi=M32(edi,44);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld13d92;}
Ld13d71:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld13d92;}
Ld13d7b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd13d81)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld13d92;}
Ld13d8b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd13d92)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld13d92:;
M8(edi,72)=0x0u;
Ld13d96:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_d13de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 of=0;
Ld13de0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f0490u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,4);
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x18u,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(ecx+4);
M32(ebp-0x1cu,0)=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld13e1f;}
Ld13e13:;
esi=(esi+esi*2);
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld13e13;}
Ld13e1c:;
M32(ebp-0x18u,0)=esi;
Ld13e1f:;
ecx=0;
eax=esi;
edx=0x4cu;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);of=((r>>32)!=0);}
ecx=(ecx&0xffffff00u)|(u8)((of?1:0));
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx|eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xd13e37)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld14006;}
Ld13e47:;
eax=M32(ebp-0x10u,0);
ecx=0;
M32(ebp-0x14u,0)=ecx;
{u32 a=M32(eax,12),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld13fcd;}
Ld13e58:;
edi=(edx+28);

Ld13e60:;
eax=M32(eax,8);
edx=0;
eax=eax+ecx;
ecx=M32(ebp-0x1cu,0);
{u32 d=M32(ecx,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0xd13e6a);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=M32(ebp-0x10u,0);
esi=edx*0x4cu;
esi=esi+M32(ecx,0);
x0=MV(esi,0);
MV(edi-0x1cu,0)=x0;
eax=M32(esi,16);
M32(edi-0xcu,0)=eax;
eax=M32(esi,20);
edx=M32(esi,28);
ecx=M32(esi,24);
M32(esi,28)=0x0u;
M32(esi,24)=0x0u;
M32(esi,20)=0x0u;
M32(edi-0x8u,0)=eax;
M32(edi-0x4u,0)=ecx;
M32(edi,0)=edx;
eax=M32(esi,32);
M32(edi,4)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,36));
M8(edi,8)=(u8)eax;
M8(edi,44)=0x0u;
{u8 a=M8(esi,72),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld13f43;}
Ld13ec1:;
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
eax=M32(esi,40);
M32(edi,12)=eax;
eax=M32(esi,44);
M32(edi,16)=eax;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
eax=M32(esi,48);
M32(edi,20)=eax;
eax=M32(esi,52);
M32(edi,24)=eax;
eax=M32(esi,56);
M32(edi,28)=eax;
eax=M32(esi,60);
M32(edi,32)=eax;
eax=M32(esi,64);
M32(edi,36)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,68));
M8(edi,40)=(u8)eax;
M8(edi,44)=0x1u;
{u8 a=M8(esi,72),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld13f43;}
Ld13f17:;
ecx=M32(esi,44);
M32(ebp,8)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld13f43;}
Ld13f21:;
eax=0xffffffffu;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld13f43;}
Ld13f2d:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd13f31)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld13f43;}
Ld13f3e:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd13f43)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld13f43:;
eax=M32(esi,20);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld13fb1;}
Ld13f4d:;
ecx=M32(esi,28);
ecx=ecx-eax;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,8);
if((ca<cb)){goto Ld13f85;}
Ld13f72:;
ecx=M32(eax-0x4u,0);
eax=eax-ecx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld1401c;}
Ld13f83:;
eax=ecx;
Ld13f85:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xd13f92)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
Ld13fb1:;
ecx=M32(ebp-0x14u,0);
edi=edi+0x4cu;
eax=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=M32(eax,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld13e60;}
Ld13fc7:;
esi=M32(ebp-0x18u,0);
edi=M32(ebp-0x1cu,0);
Ld13fcd:;
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld13fe6;}
Ld13fd3:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xd13fe0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0x4u;
Ld13fe6:;
ecx=M32(ebp-0x20u,0);
M32(edi,0)=esi;
M32(eax,0)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(eax,8)=0x0u;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Ld14006:;
ecx=(ebp-0x2cu);
CP(0xd1400e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0xd1401c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Ld1401c:;
SG(ebx);SG(edi);CP(0xd14021)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd14021);
}
u32 f_d14030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Ld14030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ecx,8);
eax=0x6bca1af3u;
edx=edx-M32(ecx,0);
ecx=0x35e50d7u;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
edx=esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx-edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld14063;}
Ld14059:;
eax=0x35e50d7u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Ld14063:;
eax=(edx+esi);
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
if((ca<cb)){eax=M32(ebp,8);}
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_d14080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Ld14080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld140a5;}
Ld14093:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0xd1409b)g_esp=esp;eax=f_d13270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x4cu;
edi=edi+0x4cu;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld14093;}
Ld140a5:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=edi;
CP(0xd140af)g_esp=esp;eax=f_d13b00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);return eax;
}
u32 f_d140c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld140c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(edx,0);
M32(ecx,0)=eax;
eax=M32(edx,4);
M32(ecx,4)=eax;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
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
eax=(eax&0xffffff00u)|(u8)(M8(edx,28));
M8(ecx,28)=(u8)eax;
eax=ecx;
M8(ecx,32)=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_d14120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld14120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2736f50u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
edx=M32(ebp,16);
eax=0x6bca1af3u;
edx=edx-M32(ebp,12);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ecx,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,4);
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x18u,0)=eax;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=0x6bca1af3u;
esi=esi+edx;
M32(ebp-0x14u,0)=ecx;
edx=(ecx+4);
M32(ebp-0x28u,0)=esi;
ecx=M32(ecx,8);
ecx=ecx-ebx;
M32(ebp-0x1cu,0)=edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebp-0x10u,0)=esp;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x20u,0)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1426e;}
Ld14193:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=ebx;
eax=0x6bca1af3u;
if((fa<=fb)){goto Ld14281;}
Ld141a2:;
ecx=ecx-M32(ebp-0x18u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x35e50d7u;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
eax=eax-ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld14346;}
Ld141c0:;
eax=(ecx+esi);
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x2cu,0)=eax;
CP(0xd141cf)g_esp=esp;eax=f_d14030(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0x35e50d7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld1434b;}
Ld141dd:;
ecx=eax*0x4cu;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xd141e6)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x1cu,0)=eax;
ecx=edi;
ecx=ecx-M32(ebp-0x18u,0);
eax=0x6bca1af3u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x1cu,0);
esp=esp+0x4u;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
M32(ebp-0x4u,0)=0x0u;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x28u,0)=eax;
eax=eax+esi;
eax=eax*0x4cu;
eax=eax+ecx;
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x28u,0)*0x4cu;
eax=eax+ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
CP(0xd14230)g_esp=esp;eax=f_d14840(ecx,0);esp+=16;ecx=RG(ecx);
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld14248;}
Ld14235:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld14248;}
Ld14239:;
esi=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0xd14246)g_esp=esp;eax=f_d134a0(ecx,0);esp+=16;
goto Ld1425f;
Ld14248:;
esi=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0xd14255)g_esp=esp;eax=f_d14080(ecx,0);esp+=16;ecx=RG(ecx);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0xd1425f)g_esp=esp;eax=f_d14080(ecx,0);esp+=16;ecx=RG(ecx);
Ld1425f:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x14u,0);
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0xd1426e)g_esp=esp;eax=f_d13440(ecx,0);esp+=16;edx=RG(edx);
Ld1426e:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
Ld14281:;
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=esi*0x4cu;
M32(ebp-0x2cu,0)=edx;
ecx=(edx+edi);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld142f2;}
Ld1429c:;
esp-=4;M32(esp,0)=ebx;
esi=ebx;
esi=esi-edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0xd142a8)g_esp=esp;eax=f_d14080(ecx,0);esp+=16;ecx=RG(ecx);
ecx=M32(ebp-0x1cu,0);
edx=esi;
esp-=4;M32(esp,0)=ebx;
M32(ecx,0)=eax;
ecx=edi;
CP(0xd142b7)g_esp=esp;eax=f_d14910(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0x2cu,0);
ecx=edi;
edx=(edx+edi);
CP(0xd142c4)g_esp=esp;eax=f_d13b00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x2u;
Ld142cb:;
eax=M32(ebp,16);
esp=esp+0x4u;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
CP(0xd142df)g_esp=esp;eax=f_d14840(ecx,0);esp+=16;ecx=RG(ecx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
Ld142f2:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x2cu,0)=ecx;
CP(0xd142fd)g_esp=esp;eax=f_d14080(ecx,0);esp+=16;ecx=RG(ecx);
ecx=M32(ebp-0x1cu,0);
edx=ebx;
esp-=4;M32(esp,0)=ecx;
M32(ecx,0)=eax;
ecx=edi;
CP(0xd1430c)g_esp=esp;eax=f_d13b00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x6u;
goto Ld142cb;
Ld14346:;
CP(0xd1434b)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xd1434b);
Ld1434b:;
CP(0xd14350)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xd14350);
}
u32 f_d14315(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
Ld14315:;
edi=M32(ebp-0x1cu,0);
esi=M32(ebp-0x2cu,0);
M32(ebp-0x10u,0)=esp;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xd14329)g_esp=esp;eax=f_d14080(ecx,0);esp+=16;ecx=RG(ecx);
M32(ebp-0x4u,0)=0x7u;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xd14338)g_esp=esp;eax=f_d132e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(edi,0)=eax;
CP(0xd14346)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
CP(0xd1434b)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xd1434b);
}
u32 f_d14350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
Ld14350:;
eax=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
CP(0xd1435a)g_esp=esp;eax=f_d132e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xd14365)g_esp=esp;eax=f_d133d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0xd1436e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
SG(ebp);g_esp=esp;eax=f_d1436e(ecx,edx);esp=RG(esp);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_d1436e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
Ld1436e:;
ebx=M32(ebp-0x28u,0)*0x98u;
edx=M32(ebp-0x24u,0);
esi=M32(ebp-0x28u,0)*0x4cu;
M32(ebp-0x10u,0)=esp;
esp-=4;M32(esp,0)=edx;
ebx=ebx+edx;
esp-=4;M32(esp,0)=ebx;
esi=esi+edx;
esp-=4;M32(esp,0)=esi;
CP(0xd1438b)g_esp=esp;eax=f_d14080(ecx,0);esp+=16;ecx=RG(ecx);
edi=M32(ebp-0x1cu,0);
ecx=ebx;
M32(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=esi;
edx=M32(edi,0);
CP(0xd1439f)g_esp=esp;eax=f_d13950(ecx,edx);esp+=4;ecx=RG(ecx);
esi=M32(ebp-0x20u,0);
esp=esp+0x4u;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0xd143ad)g_esp=esp;eax=f_d132e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(edi,0)=esi;
CP(0xd143b8)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xd143b8);
}
u32 f_d143c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ld143c0:;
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
esp-=4;M32(esp,0)=0x26ec9d0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x68u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x14u,0)=ecx;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x9ccu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld1449a;}
Ld14405:;
esi=M32(ebx,8);
Ld14408:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ld144ba;}
Ld14410:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=edi;
CP(0xd1441e)g_esp=esp;eax=f_d14f50(ecx,edx);esp+=4;
eax=esi;
ecx=edi;
ecx=ecx-M32(ebp-0x24u,0);
esp=esp+0x8u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+eax;
eax=0x6bca1af3u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x28u,0);
eax=0x6bca1af3u;
ecx=ecx-M32(ebp-0x14u,0);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebx,8)=esi;
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
if(((i32)fa>=(i32)fb)){goto Ld14478;}
Ld14465:;
edx=M32(ebp-0x28u,0);
ecx=M32(ebp-0x14u,0);
CP(0xd14470)g_esp=esp;eax=f_d143c0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x24u,0);
M32(ebp-0x14u,0)=ecx;
goto Ld14488;
Ld14478:;
ecx=M32(ebp-0x24u,0);
edx=edi;
CP(0xd14482)g_esp=esp;eax=f_d143c0(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebp-0x28u,0);
ecx=M32(ebp-0x14u,0);
Ld14488:;
eax=edi;
esp=esp+0x8u;
eax=eax-ecx;
{u32 a=eax,b=0x9ccu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ld14408;}
Ld1449a:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
edx=edi;
CP(0xd144a4)g_esp=esp;eax=f_d14ab0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
Ld144a7:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ld144ba:;
edi=edi-ecx;
eax=0x6bca1af3u;
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x24u,0)=edi;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=eax;
M32(ebp-0x1cu,0)=eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto Ld145e5;}
Ld144df:;
edi=M32(ebp-0x14u,0);
esi=edx*0x4cu;
esi=esi+0x18u;
esi=esi+ecx;

Ld144f0:;
eax=M32(esi-0x54u,0);
esi=(esi-0x4cu);
x0=MV(esi-0x18u,0);
ecx=M32(esi,0);
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp-0x68u,0)=eax;
eax=M32(esi-0x4u,0);
M32(ebp-0x18u,0)=edx;
edx=M32(esi,4);
M32(esi,4)=0x0u;
M32(esi,0)=0x0u;
M32(esi-0x4u,0)=0x0u;
{u8 a=M8(esi,48),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x58u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,12));
MV(ebp-0x78u,0)=x0;
M32(ebp-0x60u,0)=ecx;
M32(ebp-0x5cu,0)=edx;
M8(ebp-0x54u,0)=(u8)eax;
M8(ebp-0x30u,0)=0x0u;
if((fa==fb)){goto Ld14582;}
Ld14540:;
eax=M32(esi,16);
M32(ebp-0x50u,0)=eax;
eax=M32(esi,20);
M32(ebp-0x4cu,0)=eax;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
eax=M32(esi,24);
M32(ebp-0x48u,0)=eax;
eax=M32(esi,28);
M32(ebp-0x44u,0)=eax;
eax=M32(esi,32);
M32(ebp-0x40u,0)=eax;
eax=M32(esi,36);
M32(ebp-0x3cu,0)=eax;
eax=M32(esi,40);
M32(ebp-0x38u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,44));
M8(ebp-0x34u,0)=(u8)eax;
M8(ebp-0x30u,0)=0x1u;
Ld14582:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x18u,0);
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0xd14596)g_esp=esp;eax=f_d15340(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u8 a=M8(ebp-0x30u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld145c9;}
Ld1459f:;
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld145c9;}
Ld145a9:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld145c9;}
Ld145b3:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd145b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld145c9;}
Ld145c4:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd145c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld145c9:;
ecx=(ebp-0x64u);
SG(ebx);CP(0xd145d1)g_esp=esp;eax=f_a364d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto Ld144f0;}
Ld145dc:;
edi=M32(ebp-0x24u,0);
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x1cu,0);
Ld145e5:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld144a7;}
Ld145ee:;

Ld145f0:;
eax=0xaf286bcbu;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
eax=edi;
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld1467e;}
Ld14607:;
esi=(ecx-0x4cu);
esi=esi+edi;
ecx=(ebp-0x78u);
esp-=4;M32(esp,0)=esi;
CP(0xd14615)g_esp=esp;eax=f_d13270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0xd1461f)g_esp=esp;eax=f_d13cc0(ecx,edx);esp+=8;edx=RG(edx);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
ecx=(edi-0x4cu);
eax=0x6bca1af3u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x14u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=0;
esp-=4;M32(esp,0)=eax;
CP(0xd14645)g_esp=esp;eax=f_d15340(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u8 a=M8(ebp-0x30u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld14676;}
Ld1464e:;
esi=M32(ebp-0x4cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld14676;}
Ld14655:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld14676;}
Ld1465f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd14665)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld14676;}
Ld1466f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd14676)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld14676:;
ecx=(ebp-0x64u);
SG(ebx);CP(0xd1467e)g_esp=esp;eax=f_a364d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
Ld1467e:;
ecx=M32(ebp-0x14u,0);
edi=edi-0x4cu;
{u32 a=edi,b=0x98u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ld145f0;}
Ld14690:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_d146b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Ld146b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+4);
SG(edi);CP(0xd146d3)g_esp=esp;eax=f_d12100(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld146e9;}
Ld146d9:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xd146e6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld146e9:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_d14700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld14700:;
eax=0x3d2ea64u;
esp+=4;g_esp=esp;return eax;
}
u32 f_d14710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
goto Ld14710;
Ld11fa0:;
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
esp-=4;M32(esp,0)=0x272ecfdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
eax=M32(g_fs,44);
edx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=edx;
ecx=M32(eax,0);
eax=M32(0x40c2eecu,0);
M32(ebp-0x28u,0)=ecx;
esi=M32(ecx,180);
M32(ebp-0x2cu,0)=esi;
M32(ecx,180)=eax;
M32(ebp-0x30u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp=esp-0x8u;
eax=M32(edx,28);
esi=esp;
x0=v_q(M64(edx,48));
esp=esp-0xcu;
edi=M32(edx,56);
x1=MV(edx,0);
M32(ebp-0x24u,0)=eax;
eax=M32(edx,16);
M32(ebp-0x20u,0)=eax;
eax=M32(edx,60);
M32(esi,0)=eax;
eax=0x2aaaaaabu;
ecx=M32(edx,64);
ecx=ecx-M32(edx,60);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x14u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(esi,4)=eax;
eax=esp;
esp=esp-0x8u;
edx=esp;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=edi;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(ecx,44);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld12065;}
Ld12061:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Ld12065:;
eax=M32(ecx,40);
esp=esp-0x8u;
M32(edx,0)=eax;
eax=M32(ecx,44);
M32(edx,4)=eax;
edx=esp;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1208d;}
Ld12089:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Ld1208d:;
eax=M32(ecx,32);
esp=esp-0x8u;
M32(edx,0)=eax;
eax=M32(ecx,36);
M32(edx,4)=eax;
edx=esp;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
{u32 a=M32(ecx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld120bf;}
Ld120b0:;
eax=M32(ecx,20);
M32(edx,0)=eax;
eax=M32(ecx,24);
M32(edx,4)=eax;
{u32 a=AADD32((eax+8),1);u32 r=a+1;(void)r;}
Ld120bf:;
edx=M32(ebp-0x20u,0);
esp=esp-0x14u;
ecx=M32(ebp-0x24u,0);
eax=esp;
MV(eax,0)=x1;
M32(eax,16)=edx;
SG(ebx);CP(0xd120d5)g_esp=esp;eax=f_d10e70(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x28u,0);
esp=esp+0x40u;
ecx=M32(ebp-0x2cu,0);
M32(eax,180)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
Ld14710:;
ecx=ecx+0x4u;
goto Ld11fa0;
}
u32 f_d14720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ld14720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2736f8eu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x4cu;
esi=ecx;
SG(ebx);CP(0xd14746)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1481e;}
Ld14753:;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
ecx=(edi+4);
M32(edi,0)=0x37d229cu;
x0=MV(esi,4);
M32(ebp-0x14u,0)=ecx;
MV(ecx,0)=x0;
eax=M32(esi,20);
M32(ecx,16)=eax;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x0u;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1479a;}
Ld1478a:;
eax=M32(esi,24);
M32(ecx,20)=eax;
eax=M32(esi,28);
M32(ecx,24)=eax;
{u32 a=AADD32((eax+8),1);u32 r=a+1;(void)r;}
Ld1479a:;
eax=M32(esi,32);
M32(ecx,28)=eax;
M32(ecx,32)=0x0u;
M32(ecx,36)=0x0u;
eax=M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld147b9;}
Ld147b5:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Ld147b9:;
eax=M32(esi,36);
M32(ecx,32)=eax;
eax=M32(esi,40);
M32(ecx,36)=eax;
M32(ecx,40)=0x0u;
M32(ecx,44)=0x0u;
eax=M32(esi,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld147de;}
Ld147da:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Ld147de:;
eax=M32(esi,44);
M32(ecx,40)=eax;
eax=M32(esi,48);
M32(ecx,44)=eax;
M8(ebp-0x4u,0)=0x3u;
x0=v_q(M64(esi,52));
M64(ecx,48)=v_lo64(x0);
eax=M32(esi,60);
M32(ecx,56)=eax;
eax=(esi+64);
ecx=ecx+0x3cu;
esp-=4;M32(esp,0)=eax;
CP(0xd1480a)g_esp=esp;eax=f_9de5c0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Ld1481e:;
ecx=(ebp-0x20u);
CP(0xd14826)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0xd14834)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xd14834);
}
u32 f_d14840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
Ld14840:;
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
esp-=4;M32(esp,0)=0x2736fadu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,16);
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x14u,0)=ecx;
esi=M32(ebx,8);
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=M32(ebx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld148e5;}
Ld1488c:;
esi=esi+0x24u;

Ld14890:;
x0=MV(esi-0x24u,0);
ecx=(edi+20);
MV(edi,0)=x0;
eax=M32(esi-0x14u,0);
M32(edi,16)=eax;
eax=(esi-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0xd148a9)g_esp=esp;eax=f_9de5c0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi-0x4u,0);
M32(edi,32)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(edi,36)=(u8)eax;
edi=M32(ebx,16);
ecx=(edi+40);
M8(ecx,32)=0x0u;
{u8 a=M8(esi,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld148d1;}
Ld148c4:;
eax=(esi+4);
esp-=4;M32(esp,0)=eax;
CP(0xd148cd)g_esp=esp;eax=f_c7cd20(ecx,0);esp+=8;edx=RG(edx);
M8(ecx,32)=0x1u;
Ld148d1:;
esi=esi+0x4cu;
edi=edi+0x4cu;
M32(ebx,16)=edi;
M32(ebp-0x18u,0)=edi;
eax=(esi-0x24u);
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld14890;}
Ld148e5:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=edi;
CP(0xd148ef)g_esp=esp;eax=f_d13b00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(ecx);return eax;
}
u32 f_d14910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ld14910:;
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
esp-=4;M32(esp,0)=0x26e4d80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x10u;
eax=edx;
M32(ebp-0x20u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld14a88;}
Ld1494e:;
edx=M32(ebx,8);
ecx=(eax+28);
eax=eax-edx;
eax=eax-0x1cu;
M32(ebp-0x18u,0)=eax;
esi=(edx+28);

Ld14960:;
x0=MV(eax+esi-0x4cu,0);
esi=esi-0x4cu;
edx=edx-0x4cu;
ecx=ecx-0x4cu;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x14u,0)=ecx;
MV(edx,0)=x0;
eax=M32(eax+esi,16);
M32(edx,16)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld149b1;}
Ld14982:;
ecx=(esi-0x8u);
SG(ebx);CP(0xd1498a)g_esp=esp;eax=f_a364d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
eax=M32(ecx-0x8u,0);
M32(esi-0x8u,0)=eax;
eax=M32(ecx-0x4u,0);
M32(esi-0x4u,0)=eax;
eax=M32(ecx,0);
M32(esi,0)=eax;
M32(ecx-0x8u,0)=0x0u;
M32(ecx-0x4u,0)=0x0u;
M32(ecx,0)=0x0u;
Ld149b1:;
eax=M32(ecx,4);
M32(esi,4)=eax;
eax=M8(ecx,8);
M8(esi,8)=(u8)eax;
{u8 a=M8(ecx,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,44));
if((fa==fb)){goto Ld14a2c;}
Ld149c7:;
edi=(ecx+12);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld149dc;}
Ld149ce:;
esp-=4;M32(esp,0)=edi;
ecx=(esi+12);
CP(0xd149d7)g_esp=esp;eax=f_c30ff0(ecx,0);esp+=8;edx=RG(edx);
goto Ld14a5c;
Ld149dc:;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
eax=M32(edi,0);
M32(esi,12)=eax;
eax=M32(ecx,16);
M32(esi,16)=eax;
M32(edi,0)=0x0u;
M32(ecx,16)=0x0u;
eax=M32(ecx,20);
M32(esi,20)=eax;
eax=M32(ecx,24);
M32(esi,24)=eax;
eax=M32(ecx,28);
M32(esi,28)=eax;
eax=M32(ecx,32);
M32(esi,32)=eax;
eax=M32(ecx,36);
M32(esi,36)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,40));
M8(esi,40)=(u8)eax;
M8(esi,44)=0x1u;
goto Ld14a5c;
Ld14a2c:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld14a5c;}
Ld14a30:;
edi=M32(esi,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld14a58;}
Ld14a37:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld14a58;}
Ld14a41:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xd14a47)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld14a58;}
Ld14a51:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xd14a58)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld14a58:;
M8(esi,44)=0x0u;
Ld14a5c:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
eax=eax+esi;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x18u,0);
if((fa!=fb)){goto Ld14960;}
Ld14a73:;
eax=edx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ld14a88:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebx,8);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_d14ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld14ab0:;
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
esp-=4;M32(esp,0)=0x2736fc0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x68u;
eax=ecx;
M32(ebp-0x28u,0)=edx;
M32(ebp-0x18u,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld14f28;}
Ld14af1:;
eax=eax+0x4cu;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld14f28;}
Ld14aff:;
esi=(eax+24);
M32(ebp-0x20u,0)=esi;
Ld14b05:;
x0=MV(eax,0);
edx=M32(esi,4);
edi=eax;
eax=M32(eax,16);
ecx=M32(esi,0);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x68u,0)=eax;
eax=M32(esi-0x4u,0);
M32(esi,4)=0x0u;
M32(esi,0)=0x0u;
M32(esi-0x4u,0)=0x0u;
{u8 a=M8(esi,48),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x58u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,12));
MV(ebp-0x78u,0)=x0;
M32(ebp-0x60u,0)=ecx;
M32(ebp-0x5cu,0)=edx;
M8(ebp-0x54u,0)=(u8)eax;
M8(ebp-0x30u,0)=0x0u;
if((fa==fb)){goto Ld14b94;}
Ld14b52:;
eax=M32(esi,16);
M32(ebp-0x50u,0)=eax;
eax=M32(esi,20);
M32(ebp-0x4cu,0)=eax;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
eax=M32(esi,24);
M32(ebp-0x48u,0)=eax;
eax=M32(esi,28);
M32(ebp-0x44u,0)=eax;
eax=M32(esi,32);
M32(ebp-0x40u,0)=eax;
eax=M32(esi,36);
M32(ebp-0x3cu,0)=eax;
eax=M32(esi,40);
M32(ebp-0x38u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,44));
M8(ebp-0x34u,0)=(u8)eax;
M8(ebp-0x30u,0)=0x1u;
Ld14b94:;
edx=M32(ebp-0x1cu,0);
eax=edx;
ecx=M32(ebp-0x18u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=M8(ecx,17);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld14c36;}
Ld14ba8:;
edx=M32(ebp-0x14u,0);
eax=(esi+52);
esp-=4;M32(esp,0)=eax;
edi=ecx;
CP(0xd14bb6)g_esp=esp;eax=f_d14910(ecx,edx);esp+=4;edx=RG(edx);
x0=MV(ebp-0x78u,0);
eax=M32(ebp-0x68u,0);
esi=(edi+20);
esp=esp+0x4u;
MV(edi,0)=x0;
M32(edi,16)=eax;
eax=(ebp-0x64u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld14bfd;}
Ld14bd0:;
ecx=esi;
SG(ebx);CP(0xd14bd7)g_esp=esp;eax=f_a364d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x64u,0);
M32(esi,0)=eax;
eax=M32(ebp-0x60u,0);
M32(esi,4)=eax;
eax=M32(ebp-0x5cu,0);
M32(esi,8)=eax;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
Ld14bfd:;
{u8 a=M8(ebp-0x30u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x58u,0);
M32(esi,12)=eax;
eax=M8(ebp-0x54u,0);
M8(esi,16)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,72));
if((fa==fb)){goto Ld14e5e;}
Ld14c17:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
ecx=(edi+40);
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
if(((i8)fr==0)){SG(ebx);SG(ebp);SG(edi);g_esp=esp;eax=f_d14c2c(ecx,edx);esp+=4;edx=RG(edx);SG(edx);return eax;}
Ld14c22:;
CP(0xd14c27)g_esp=esp;eax=f_c30ff0(ecx,0);esp+=8;edx=RG(edx);
goto Ld14e8e;
Ld14c36:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x67u,0));
ecx=(esi-0x64u);
M32(ebp-0x1cu,0)=ecx;
{u8 a=(u8)eax,b=M8(esi-0x53u,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld14d64;}
Ld14c48:;
esi=esi+0xffffffb8u;

Ld14c50:;
x0=MV(ecx,0);
MV(edi,0)=x0;
eax=M32(ecx,16);
ecx=(edi+20);
M32(edi,16)=eax;
eax=(esi-0x8u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld14c92;}
Ld14c66:;
SG(ebx);CP(0xd14c6b)g_esp=esp;eax=f_a364d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi-0x8u,0);
ecx=(edi+20);
M32(ecx,0)=eax;
eax=M32(esi-0x4u,0);
M32(ecx,4)=eax;
eax=M32(esi,0);
M32(ecx,8)=eax;
M32(esi-0x8u,0)=0x0u;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0x0u;
Ld14c92:;
eax=M32(esi,4);
edi=edi+0x28u;
M32(ecx,12)=eax;
eax=M8(esi,8);
M8(ecx,16)=(u8)eax;
{u8 a=M8(esi,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,32));
M32(ebp-0x24u,0)=edi;
if((fa==fb)){goto Ld14d10;}
Ld14cae:;
ecx=(esi+12);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld14cc2;}
Ld14cb5:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0xd14cbd)g_esp=esp;eax=f_c30ff0(ecx,0);esp+=8;edx=RG(edx);
goto Ld14d43;
Ld14cc2:;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
eax=M32(ecx,0);
M32(edi,0)=eax;
eax=M32(esi,16);
M32(edi,4)=eax;
M32(ecx,0)=0x0u;
M32(esi,16)=0x0u;
eax=M32(esi,20);
M32(edi,8)=eax;
eax=M32(esi,24);
M32(edi,12)=eax;
eax=M32(esi,28);
M32(edi,16)=eax;
eax=M32(esi,32);
M32(edi,20)=eax;
eax=M32(esi,36);
M32(edi,24)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,40));
M8(edi,28)=(u8)eax;
M8(edi,32)=0x1u;
goto Ld14d43;
Ld14d10:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld14d43;}
Ld14d14:;
edi=M32(edi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld14d3c;}
Ld14d1b:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld14d3c;}
Ld14d25:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xd14d2b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld14d3c;}
Ld14d35:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xd14d3c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld14d3c:;
eax=M32(ebp-0x24u,0);
M8(eax,32)=0x0u;
Ld14d43:;
ecx=M32(ebp-0x1cu,0);
esi=esi-0x4cu;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x67u,0));
edi=ecx;
ecx=ecx-0x4cu;
M32(ebp-0x1cu,0)=ecx;
{u8 a=(u8)eax,b=M8(esi-0xbu,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld14c50;}
Ld14d5d:;
edx=M32(ebp-0x68u,0);
x0=MV(ebp-0x78u,0);
Ld14d64:;
esi=(edi+20);
eax=(ebp-0x64u);
MV(edi,0)=x0;
M32(edi,16)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld14da1;}
Ld14d74:;
ecx=esi;
SG(ebx);CP(0xd14d7b)g_esp=esp;eax=f_a364d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x64u,0);
M32(esi,0)=eax;
eax=M32(ebp-0x60u,0);
M32(esi,4)=eax;
eax=M32(ebp-0x5cu,0);
M32(esi,8)=eax;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
Ld14da1:;
{u8 a=M8(ebp-0x30u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x58u,0);
M32(esi,12)=eax;
eax=M8(ebp-0x54u,0);
M8(esi,16)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,72));
if((fa==fb)){goto Ld14e5e;}
Ld14dbb:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x50u,0);
M32(ebp-0x50u,0)=0x0u;
M32(edi,40)=eax;
if(((i8)fr==0)){goto Ld14e27;}
Ld14dcc:;
esi=M32(edi,44);
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x4cu,0)=0x0u;
M32(edi,44)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld14e01;}
Ld14de0:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld14e01;}
Ld14dea:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd14df0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld14e01;}
Ld14dfa:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd14e01)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld14e01:;
eax=M32(ebp-0x48u,0);
M32(edi,48)=eax;
eax=M32(ebp-0x44u,0);
M32(edi,52)=eax;
eax=M32(ebp-0x40u,0);
M32(edi,56)=eax;
eax=M32(ebp-0x3cu,0);
M32(edi,60)=eax;
eax=M32(ebp-0x38u,0);
M32(edi,64)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x34u,0));
M8(edi,68)=(u8)eax;
goto Ld14e8e;
Ld14e27:;
eax=M32(ebp-0x4cu,0);
M32(edi,44)=eax;
eax=M32(ebp-0x48u,0);
M32(edi,48)=eax;
eax=M32(ebp-0x44u,0);
M32(edi,52)=eax;
eax=M32(ebp-0x40u,0);
M32(edi,56)=eax;
eax=M32(ebp-0x3cu,0);
M32(edi,60)=eax;
eax=M32(ebp-0x38u,0);
M32(edi,64)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x34u,0));
M32(ebp-0x4cu,0)=0x0u;
M8(edi,68)=(u8)eax;
M8(edi,72)=0x1u;
goto Ld14e8e;
Ld14e5e:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld14ebc;}
Ld14e62:;
esi=M32(edi,44);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld14e8a;}
Ld14e69:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld14e8a;}
Ld14e73:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd14e79)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld14e8a;}
Ld14e83:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd14e8a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld14e8a:;
M8(edi,72)=0x0u;
Ld14e8e:;
{u8 a=M8(ebp-0x30u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld14ebc;}
Ld14e94:;
esi=M32(ebp-0x4cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld14ebc;}
Ld14e9b:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld14ebc;}
Ld14ea5:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd14eab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld14ebc;}
Ld14eb5:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd14ebc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld14ebc:;
esi=M32(ebp-0x64u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld14f0b;}
Ld14ec3:;
ecx=M32(ebp-0x5cu,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld14ef4;}
Ld14ee7:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld14f3d;}
Ld14ef4:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xd14f01)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Ld14f0b:;
eax=M32(ebp-0x14u,0);
esi=M32(ebp-0x20u,0);
eax=eax+0x4cu;
edx=M32(ebp-0x28u,0);
esi=esi+0x4cu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x20u,0)=esi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld14b05;}
Ld14f28:;
ecx=M32(ebp-0xcu,0);
eax=edx;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ld14f3d:;
SG(ebx);SG(edi);CP(0xd14f42)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd14f42);
}
u32 f_d14c2c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto Ld14c2c;
Ld14b05:;
x0=MV(eax,0);
edx=M32(esi,4);
edi=eax;
eax=M32(eax,16);
ecx=M32(esi,0);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x68u,0)=eax;
eax=M32(esi-0x4u,0);
M32(esi,4)=0x0u;
M32(esi,0)=0x0u;
M32(esi-0x4u,0)=0x0u;
{u8 a=M8(esi,48),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x58u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,12));
MV(ebp-0x78u,0)=x0;
M32(ebp-0x60u,0)=ecx;
M32(ebp-0x5cu,0)=edx;
M8(ebp-0x54u,0)=(u8)eax;
M8(ebp-0x30u,0)=0x0u;
if((fa==fb)){goto Ld14b94;}
Ld14b52:;
eax=M32(esi,16);
M32(ebp-0x50u,0)=eax;
eax=M32(esi,20);
M32(ebp-0x4cu,0)=eax;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
eax=M32(esi,24);
M32(ebp-0x48u,0)=eax;
eax=M32(esi,28);
M32(ebp-0x44u,0)=eax;
eax=M32(esi,32);
M32(ebp-0x40u,0)=eax;
eax=M32(esi,36);
M32(ebp-0x3cu,0)=eax;
eax=M32(esi,40);
M32(ebp-0x38u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,44));
M8(ebp-0x34u,0)=(u8)eax;
M8(ebp-0x30u,0)=0x1u;
Ld14b94:;
edx=M32(ebp-0x1cu,0);
eax=edx;
ecx=M32(ebp-0x18u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=M8(ecx,17);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld14c36;}
Ld14ba8:;
edx=M32(ebp-0x14u,0);
eax=(esi+52);
esp-=4;M32(esp,0)=eax;
edi=ecx;
CP(0xd14bb6)g_esp=esp;eax=f_d14910(ecx,edx);esp+=4;edx=RG(edx);
x0=MV(ebp-0x78u,0);
eax=M32(ebp-0x68u,0);
esi=(edi+20);
esp=esp+0x4u;
MV(edi,0)=x0;
M32(edi,16)=eax;
eax=(ebp-0x64u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld14bfd;}
Ld14bd0:;
ecx=esi;
SG(ebx);CP(0xd14bd7)g_esp=esp;eax=f_a364d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x64u,0);
M32(esi,0)=eax;
eax=M32(ebp-0x60u,0);
M32(esi,4)=eax;
eax=M32(ebp-0x5cu,0);
M32(esi,8)=eax;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
Ld14bfd:;
{u8 a=M8(ebp-0x30u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x58u,0);
M32(esi,12)=eax;
eax=M8(ebp-0x54u,0);
M8(esi,16)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,72));
if((fa==fb)){goto Ld14e5e;}
Ld14c17:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
ecx=(edi+40);
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
if(((i8)fr==0)){goto Ld14c2c;}
Ld14c22:;
CP(0xd14c27)g_esp=esp;eax=f_c30ff0(ecx,0);esp+=8;edx=RG(edx);
goto Ld14e8e;
Ld14c2c:;
CP(0xd14c31)g_esp=esp;eax=f_d140c0(ecx,0);esp+=8;edx=RG(edx);
goto Ld14e8e;
Ld14c36:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x67u,0));
ecx=(esi-0x64u);
M32(ebp-0x1cu,0)=ecx;
{u8 a=(u8)eax,b=M8(esi-0x53u,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld14d64;}
Ld14c48:;
esi=esi+0xffffffb8u;

Ld14c50:;
x0=MV(ecx,0);
MV(edi,0)=x0;
eax=M32(ecx,16);
ecx=(edi+20);
M32(edi,16)=eax;
eax=(esi-0x8u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld14c92;}
Ld14c66:;
SG(ebx);CP(0xd14c6b)g_esp=esp;eax=f_a364d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi-0x8u,0);
ecx=(edi+20);
M32(ecx,0)=eax;
eax=M32(esi-0x4u,0);
M32(ecx,4)=eax;
eax=M32(esi,0);
M32(ecx,8)=eax;
M32(esi-0x8u,0)=0x0u;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0x0u;
Ld14c92:;
eax=M32(esi,4);
edi=edi+0x28u;
M32(ecx,12)=eax;
eax=M8(esi,8);
M8(ecx,16)=(u8)eax;
{u8 a=M8(esi,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,32));
M32(ebp-0x24u,0)=edi;
if((fa==fb)){goto Ld14d10;}
Ld14cae:;
ecx=(esi+12);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld14cc2;}
Ld14cb5:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0xd14cbd)g_esp=esp;eax=f_c30ff0(ecx,0);esp+=8;edx=RG(edx);
goto Ld14d43;
Ld14cc2:;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
eax=M32(ecx,0);
M32(edi,0)=eax;
eax=M32(esi,16);
M32(edi,4)=eax;
M32(ecx,0)=0x0u;
M32(esi,16)=0x0u;
eax=M32(esi,20);
M32(edi,8)=eax;
eax=M32(esi,24);
M32(edi,12)=eax;
eax=M32(esi,28);
M32(edi,16)=eax;
eax=M32(esi,32);
M32(edi,20)=eax;
eax=M32(esi,36);
M32(edi,24)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,40));
M8(edi,28)=(u8)eax;
M8(edi,32)=0x1u;
goto Ld14d43;
Ld14d10:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld14d43;}
Ld14d14:;
edi=M32(edi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld14d3c;}
Ld14d1b:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld14d3c;}
Ld14d25:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xd14d2b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld14d3c;}
Ld14d35:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xd14d3c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld14d3c:;
eax=M32(ebp-0x24u,0);
M8(eax,32)=0x0u;
Ld14d43:;
ecx=M32(ebp-0x1cu,0);
esi=esi-0x4cu;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x67u,0));
edi=ecx;
ecx=ecx-0x4cu;
M32(ebp-0x1cu,0)=ecx;
{u8 a=(u8)eax,b=M8(esi-0xbu,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld14c50;}
Ld14d5d:;
edx=M32(ebp-0x68u,0);
x0=MV(ebp-0x78u,0);
Ld14d64:;
esi=(edi+20);
eax=(ebp-0x64u);
MV(edi,0)=x0;
M32(edi,16)=edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld14da1;}
Ld14d74:;
ecx=esi;
SG(ebx);CP(0xd14d7b)g_esp=esp;eax=f_a364d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x64u,0);
M32(esi,0)=eax;
eax=M32(ebp-0x60u,0);
M32(esi,4)=eax;
eax=M32(ebp-0x5cu,0);
M32(esi,8)=eax;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
Ld14da1:;
{u8 a=M8(ebp-0x30u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x58u,0);
M32(esi,12)=eax;
eax=M8(ebp-0x54u,0);
M8(esi,16)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,72));
if((fa==fb)){goto Ld14e5e;}
Ld14dbb:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x50u,0);
M32(ebp-0x50u,0)=0x0u;
M32(edi,40)=eax;
if(((i8)fr==0)){goto Ld14e27;}
Ld14dcc:;
esi=M32(edi,44);
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x4cu,0)=0x0u;
M32(edi,44)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld14e01;}
Ld14de0:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld14e01;}
Ld14dea:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd14df0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld14e01;}
Ld14dfa:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd14e01)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld14e01:;
eax=M32(ebp-0x48u,0);
M32(edi,48)=eax;
eax=M32(ebp-0x44u,0);
M32(edi,52)=eax;
eax=M32(ebp-0x40u,0);
M32(edi,56)=eax;
eax=M32(ebp-0x3cu,0);
M32(edi,60)=eax;
eax=M32(ebp-0x38u,0);
M32(edi,64)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x34u,0));
M8(edi,68)=(u8)eax;
goto Ld14e8e;
Ld14e27:;
eax=M32(ebp-0x4cu,0);
M32(edi,44)=eax;
eax=M32(ebp-0x48u,0);
M32(edi,48)=eax;
eax=M32(ebp-0x44u,0);
M32(edi,52)=eax;
eax=M32(ebp-0x40u,0);
M32(edi,56)=eax;
eax=M32(ebp-0x3cu,0);
M32(edi,60)=eax;
eax=M32(ebp-0x38u,0);
M32(edi,64)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x34u,0));
M32(ebp-0x4cu,0)=0x0u;
M8(edi,68)=(u8)eax;
M8(edi,72)=0x1u;
goto Ld14e8e;
Ld14e5e:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld14ebc;}
Ld14e62:;
esi=M32(edi,44);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld14e8a;}
Ld14e69:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld14e8a;}
Ld14e73:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd14e79)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld14e8a;}
Ld14e83:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd14e8a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld14e8a:;
M8(edi,72)=0x0u;
Ld14e8e:;
{u8 a=M8(ebp-0x30u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld14ebc;}
Ld14e94:;
esi=M32(ebp-0x4cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld14ebc;}
Ld14e9b:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld14ebc;}
Ld14ea5:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd14eab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld14ebc;}
Ld14eb5:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd14ebc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld14ebc:;
esi=M32(ebp-0x64u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld14f0b;}
Ld14ec3:;
ecx=M32(ebp-0x5cu,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld14ef4;}
Ld14ee7:;
esi=M32(esi-0x4u,0);
ecx=ecx-esi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld14f3d;}
Ld14ef4:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xd14f01)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Ld14f0b:;
eax=M32(ebp-0x14u,0);
esi=M32(ebp-0x20u,0);
eax=eax+0x4cu;
edx=M32(ebp-0x28u,0);
esi=esi+0x4cu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x20u,0)=esi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld14b05;}
Ld14f28:;
ecx=M32(ebp-0xcu,0);
eax=edx;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
Ld14f3d:;
SG(ebx);SG(edi);CP(0xd14f42)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd14f42);
}
u32 f_d14f50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld14f50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270e4b0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x70u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
M32(ebp-0x24u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=0x6bca1af3u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=edi;
M32(ebp-0x1cu,0)=ebx;
esi=esi-ebx;
ecx=ebx;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=eax*0x4cu;
eax=(edi-0x4cu);
esp-=4;M32(esp,0)=eax;
esi=esi+ebx;
edx=esi;
CP(0xd14fa5)g_esp=esp;eax=f_d15600(ecx,edx);esp+=4;
esp=esp+0x8u;
edi=(esi+76);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld14fc1;}
Ld14faf:;

Ld14fb0:;
eax=(eax&0xffffff00u)|(u8)(M8(esi-0x3bu,0));
{u8 a=(u8)eax,b=M8(esi,17);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld14fc1;}
Ld14fb8:;
if((fa>fb)){goto Ld14fc1;}
Ld14fba:;
esi=esi-0x4cu;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld14fb0;}
Ld14fc1:;
edx=M32(ebp,8);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld14fde;}
Ld14fc8:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,17));

Ld14fd0:;
{u8 a=M8(edi,17),b=(u8)ecx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld14fde;}
Ld14fd5:;
if((fa>fb)){goto Ld14fde;}
Ld14fd7:;
edi=edi+0x4cu;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld14fd0;}
Ld14fde:;
ecx=esi;
ebx=edi;
M32(ebp-0x10u,0)=ecx;
Ld14fe5:;
M32(ebp-0x18u,0)=ebx;
Ld14fe8:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld15065;}
Ld14fec:;

Ld14ff0:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,17));
{u8 a=(u8)eax,b=M8(ebx,17);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld15058;}
Ld14ff8:;
if((fa>fb)){goto Ld1505f;}
Ld14ffa:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld15055;}
Ld14ffe:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x78u);
CP(0xd15007)g_esp=esp;eax=f_d13270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0xd1500f)g_esp=esp;eax=f_d13cc0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x78u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0xd1501a)g_esp=esp;eax=f_d13cc0(ecx,edx);esp+=8;edx=RG(edx);
{u8 a=M8(ebp-0x30u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1504a;}
Ld15020:;
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1504a;}
Ld1502a:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1504a;}
Ld15034:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd15038)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x18u,0);
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1504a;}
Ld15045:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd1504a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld1504a:;
ecx=(ebp-0x64u);
SG(ebx);CP(0xd15052)g_esp=esp;eax=f_a364d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,8);
Ld15055:;
edi=edi+0x4cu;
Ld15058:;
ebx=ebx+0x4cu;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld14ff0;}
Ld1505f:;
ecx=M32(ebp-0x10u,0);
M32(ebp-0x18u,0)=ebx;
Ld15065:;
eax=M32(ebp-0x1cu,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld15111;}
Ld15070:;
ebx=M32(ebp-0x1cu,0);
eax=(ecx-0x4cu);
M32(ebp-0x14u,0)=eax;

Ld15080:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,17));
edx=(edx&0xffff00ffu)|((u32)(u8)(M8(esi,17))<<8);
{u8 a=(u8)edx,b=(u8)(edx>>8);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld150f2;}
Ld1508a:;
{u8 a=(u8)(edx>>8),b=(u8)edx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld15106;}
Ld1508e:;
esi=esi-0x4cu;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld150f2;}
Ld15095:;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x78u);
CP(0xd1509e)g_esp=esp;eax=f_d13270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0xd150a8)g_esp=esp;eax=f_d13cc0(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
CP(0xd150b4)g_esp=esp;eax=f_d13cc0(ecx,edx);esp+=8;edx=RG(edx);
{u8 a=M8(ebp-0x30u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld150e4;}
Ld150ba:;
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld150e4;}
Ld150c4:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld150e4;}
Ld150ce:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd150d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld150e4;}
Ld150df:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd150e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld150e4:;
ecx=(ebp-0x64u);
SG(ebx);CP(0xd150ec)g_esp=esp;eax=f_a364d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x10u,0);
Ld150f2:;
ecx=ecx-0x4cu;
eax=eax-0x4cu;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld15080;}
Ld15106:;
eax=M32(ebp-0x1cu,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0x18u,0);
edx=M32(ebp,8);
Ld15111:;
if((fa!=fb)){goto Ld151df;}
Ld15117:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld15313;}
Ld1511f:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld15177;}
Ld15123:;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x78u);
CP(0xd1512c)g_esp=esp;eax=f_d13270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0xd15134)g_esp=esp;eax=f_d13cc0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x78u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xd1513f)g_esp=esp;eax=f_d13cc0(ecx,edx);esp+=8;edx=RG(edx);
{u8 a=M8(ebp-0x30u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1516f;}
Ld15145:;
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1516f;}
Ld1514f:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1516f;}
Ld15159:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd1515d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1516f;}
Ld1516a:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd1516f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld1516f:;
ecx=(ebp-0x64u);
SG(ebx);CP(0xd15177)g_esp=esp;eax=f_a364d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
Ld15177:;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x78u);
edi=edi+0x4cu;
CP(0xd15183)g_esp=esp;eax=f_d13270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0xd1518b)g_esp=esp;eax=f_d13cc0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x78u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0xd15196)g_esp=esp;eax=f_d13cc0(ecx,edx);esp+=8;edx=RG(edx);
{u8 a=M8(ebp-0x30u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld151c6;}
Ld1519c:;
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld151c6;}
Ld151a6:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld151c6;}
Ld151b0:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd151b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld151c6;}
Ld151c1:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd151c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld151c6:;
ecx=(ebp-0x64u);
SG(ebx);CP(0xd151ce)g_esp=esp;eax=f_a364d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
esi=esi+0x4cu;
edx=M32(ebp,8);
ebx=ebx+0x4cu;
goto Ld14fe5;
Ld151df:;
ecx=ecx+0xffffffb4u;
M32(ebp-0x10u,0)=ecx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld152ab;}
Ld151ed:;
esi=esi-0x4cu;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld15249;}
Ld151f4:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x78u);
CP(0xd151fd)g_esp=esp;eax=f_d13270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=esi;
CP(0xd15206)g_esp=esp;eax=f_d13cc0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x78u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xd15211)g_esp=esp;eax=f_d13cc0(ecx,edx);esp+=8;edx=RG(edx);
{u8 a=M8(ebp-0x30u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld15241;}
Ld15217:;
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld15241;}
Ld15221:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld15241;}
Ld1522b:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd1522f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld15241;}
Ld1523c:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd15241)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld15241:;
ecx=(ebp-0x64u);
SG(ebx);CP(0xd15249)g_esp=esp;eax=f_a364d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
Ld15249:;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x78u);
edi=edi-0x4cu;
CP(0xd15255)g_esp=esp;eax=f_d13270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0xd1525d)g_esp=esp;eax=f_d13cc0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x78u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xd15268)g_esp=esp;eax=f_d13cc0(ecx,edx);esp+=8;edx=RG(edx);
{u8 a=M8(ebp-0x30u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld15298;}
Ld1526e:;
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld15298;}
Ld15278:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld15298;}
Ld15282:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd15286)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld15298;}
Ld15293:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd15298)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld15298:;
ecx=(ebp-0x64u);
SG(ebx);CP(0xd152a0)g_esp=esp;eax=f_a364d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
edx=M32(ebp,8);
goto Ld14fe8;
Ld152ab:;
M32(ebp-0x10u,0)=ecx;
ecx=(ebp-0x78u);
esp-=4;M32(esp,0)=ebx;
CP(0xd152b7)g_esp=esp;eax=f_d13270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0xd152c1)g_esp=esp;eax=f_d13cc0(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
CP(0xd152cd)g_esp=esp;eax=f_d13cc0(ecx,edx);esp+=8;edx=RG(edx);
{u8 a=M8(ebp-0x30u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld152fd;}
Ld152d3:;
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld152fd;}
Ld152dd:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld152fd;}
Ld152e7:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd152eb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld152fd;}
Ld152f8:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd152fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld152fd:;
ecx=(ebp-0x64u);
SG(ebx);CP(0xd15305)g_esp=esp;eax=f_a364d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x10u,0);
ebx=ebx+0x4cu;
edx=M32(ebp,8);
goto Ld14fe5;
Ld15313:;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0xcu,0);
M32(eax,4)=edi;
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_d15340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld15340:;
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
esp-=4;M32(esp,0)=0x26ec9d0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esi=edx;
edx=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x14u,0)=edi;
eax=esi;
ecx=(edx-0x1u);
M32(ebp-0x2cu,0)=ecx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ld154c3;}
Ld15393:;
edx=(eax+eax);
ecx=edx*0x4cu;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edi,169));
{u8 a=(u8)eax,b=M8(ecx+edi,93);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
edx=edx+0x2u;
eax=eax+edx;
edx=esi*0x4cu;
ecx=eax*0x4cu;
edx=edx+edi;
ecx=ecx+edi;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x20u,0)=edx;
edi=(edx+20);
x0=MV(ecx,0);
esi=(ecx+20);
MV(edx,0)=x0;
eax=M32(ecx,16);
M32(edx,16)=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld15405;}
Ld153d4:;
ecx=edi;
SG(ebx);CP(0xd153db)g_esp=esp;eax=f_a364d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,0);
ecx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x20u,0);
M32(edi,0)=eax;
eax=M32(esi,4);
M32(edi,4)=eax;
eax=M32(esi,8);
M32(edi,8)=eax;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
Ld15405:;
eax=M32(esi,12);
ecx=ecx+0x28u;
M32(edi,12)=eax;
eax=M8(esi,16);
esi=(edx+40);
M8(edi,16)=(u8)eax;
{u8 a=M8(ecx,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,32));
if((fa==fb)){goto Ld1547d;}
Ld15421:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld1542f;}
Ld15425:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0xd1542d)g_esp=esp;eax=f_c30ff0(ecx,0);esp+=8;edx=RG(edx);
goto Ld154ad;
Ld1542f:;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
eax=M32(ecx,0);
M32(esi,0)=eax;
eax=M32(ecx,4);
M32(esi,4)=eax;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(ecx,8);
M32(esi,8)=eax;
eax=M32(ecx,12);
M32(esi,12)=eax;
eax=M32(ecx,16);
M32(esi,16)=eax;
eax=M32(ecx,20);
M32(esi,20)=eax;
eax=M32(ecx,24);
M32(esi,24)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,28));
M8(esi,28)=(u8)eax;
M8(esi,32)=0x1u;
goto Ld154ad;
Ld1547d:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld154ad;}
Ld15481:;
edi=M32(esi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld154a9;}
Ld15488:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld154a9;}
Ld15492:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xd15498)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld154a9;}
Ld154a2:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xd154a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld154a9:;
M8(esi,32)=0x0u;
Ld154ad:;
eax=M32(ebp-0x24u,0);
esi=eax;
ecx=M32(ebp-0x28u,0);
edi=M32(ebp-0x14u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld15393;}
Ld154c0:;
edx=M32(ebx,8);
Ld154c3:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld154e2;}
Ld154c7:;
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld154e2;}
Ld154cc:;
eax=edx*0x4cu;
ecx=esi*0x4cu;
eax=eax+0xffffffb4u;
eax=eax+edi;
ecx=ecx+edi;
esp-=4;M32(esp,0)=eax;
CP(0xd154df)g_esp=esp;eax=f_d13cc0(ecx,edx);esp+=8;edx=RG(edx);
esi=M32(ebp-0x2cu,0);
Ld154e2:;
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ld155d1;}
Ld154eb:;

Ld154f0:;
ecx=M32(ebx,12);
eax=(esi-0x1u);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=eax*0x4cu;
M32(ebp-0x24u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(edx+edi,17));
edx=edx+edi;
M32(ebp-0x28u,0)=edx;
{u8 a=(u8)eax,b=M8(ecx,17);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld155d1;}
Ld15510:;
x0=MV(edx,0);
ecx=esi*0x4cu;
esi=(edx+20);
ecx=ecx+edi;
M32(ebp-0x2cu,0)=ecx;
MV(ecx,0)=x0;
eax=M32(edx,16);
edi=(ecx+20);
M32(ecx,16)=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1555f;}
Ld1552e:;
ecx=edi;
SG(ebx);CP(0xd15535)g_esp=esp;eax=f_a364d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,0);
ecx=M32(ebp-0x2cu,0);
edx=M32(ebp-0x28u,0);
M32(edi,0)=eax;
eax=M32(esi,4);
M32(edi,4)=eax;
eax=M32(esi,8);
M32(edi,8)=eax;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
Ld1555f:;
eax=M32(esi,12);
edx=edx+0x28u;
M32(edi,12)=eax;
eax=M8(esi,16);
M8(edi,16)=(u8)eax;
edi=(ecx+40);
{u8 a=M8(edx,32),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(edi,32));
if((fa==fb)){goto Ld15590;}
Ld1557b:;
ecx=edi;
esp-=4;M32(esp,0)=edx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld15589;}
Ld15582:;
CP(0xd15587)g_esp=esp;eax=f_c30ff0(ecx,0);esp+=8;edx=RG(edx);
goto Ld155c0;
Ld15589:;
CP(0xd1558e)g_esp=esp;eax=f_d140c0(ecx,0);esp+=8;edx=RG(edx);
goto Ld155c0;
Ld15590:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld155c0;}
Ld15594:;
esi=M32(edi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld155bc;}
Ld1559b:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld155bc;}
Ld155a5:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd155ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld155bc;}
Ld155b5:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd155bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld155bc:;
M8(edi,32)=0x0u;
Ld155c0:;
eax=M32(ebp-0x24u,0);
esi=eax;
edi=M32(ebp-0x14u,0);
{u32 a=M32(ebp-0x18u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld154f0;}
Ld155d1:;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=esi*0x4cu;
ecx=ecx+edi;
CP(0xd155de)g_esp=esp;eax=f_d13cc0(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_d15600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Ld15600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=0x6bca1af3u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
ecx=M32(ebp,8);
esi=ecx;
esi=esi-ebx;
esp-=4;M32(esp,0)=edi;
edi=edx;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ld1571e;}
Ld1562e:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=eax*0x98u;
eax=eax*0x4cu;
M32(ebp-0xcu,0)=ecx;
ecx=ecx+ebx;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x8u,0)=ecx;
esi=(eax+ebx);
eax=(eax&0xffffff00u)|(u8)(M8(esi,17));
M32(ebp-0x10u,0)=esi;
{u8 a=(u8)eax,b=M8(ebx,17);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld15660;}
Ld15654:;
edx=ebx;
ecx=esi;
SG(ebx);CP(0xd1565d)g_esp=esp;eax=f_d15760(ecx,edx);esp+=4;
ecx=M32(ebp-0x8u,0);
Ld15660:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,17));
{u8 a=(u8)eax,b=M8(esi,17);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld15680;}
Ld15668:;
edx=esi;
SG(ebx);CP(0xd1566f)g_esp=esp;eax=f_d15760(ecx,edx);esp+=4;
eax=(eax&0xffffff00u)|(u8)(M8(esi,17));
{u8 a=(u8)eax,b=M8(ebx,17);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld15680;}
Ld15677:;
edx=ebx;
ecx=esi;
SG(ebx);CP(0xd15680)g_esp=esp;eax=f_d15760(ecx,edx);esp+=4;
Ld15680:;
eax=M32(ebp-0x4u,0);
esi=edi;
esi=esi-eax;
ebx=(eax+edi);
eax=(eax&0xffffff00u)|(u8)(M8(edi,17));
{u8 a=(u8)eax,b=M8(esi,17);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld1569b;}
Ld15692:;
edx=esi;
ecx=edi;
SG(ebx);CP(0xd1569b)g_esp=esp;eax=f_d15760(ecx,edx);esp+=4;
Ld1569b:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,17));
{u8 a=(u8)eax,b=M8(edi,17);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld156bd;}
Ld156a3:;
edx=edi;
ecx=ebx;
SG(ebx);CP(0xd156ac)g_esp=esp;eax=f_d15760(ecx,edx);esp+=4;
eax=(eax&0xffffff00u)|(u8)(M8(edi,17));
{u8 a=(u8)eax,b=M8(esi,17);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld156bd;}
Ld156b4:;
edx=esi;
ecx=edi;
SG(ebx);CP(0xd156bd)g_esp=esp;eax=f_d15760(ecx,edx);esp+=4;
Ld156bd:;
ecx=M32(ebp,8);
esi=ecx;
esi=esi-M32(ebp-0x4u,0);
ebx=ecx;
ebx=ebx-M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,17));
{u8 a=(u8)eax,b=M8(ebx,17);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld156de;}
Ld156d2:;
edx=ebx;
ecx=esi;
SG(ebx);CP(0xd156db)g_esp=esp;eax=f_d15760(ecx,edx);esp+=4;
ecx=M32(ebp,8);
Ld156de:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,17));
{u8 a=(u8)eax,b=M8(esi,17);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld156fe;}
Ld156e6:;
edx=esi;
SG(ebx);CP(0xd156ed)g_esp=esp;eax=f_d15760(ecx,edx);esp+=4;
eax=(eax&0xffffff00u)|(u8)(M8(esi,17));
{u8 a=(u8)eax,b=M8(ebx,17);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld156fe;}
Ld156f5:;
edx=ebx;
ecx=esi;
SG(ebx);CP(0xd156fe)g_esp=esp;eax=f_d15760(ecx,edx);esp+=4;
Ld156fe:;
ebx=M32(ebp-0x10u,0);
eax=(eax&0xffffff00u)|(u8)(M8(edi,17));
{u8 a=(u8)eax,b=M8(ebx,17);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld15712;}
Ld15709:;
edx=ebx;
ecx=edi;
SG(ebx);CP(0xd15712)g_esp=esp;eax=f_d15760(ecx,edx);esp+=4;
Ld15712:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,17));
{u8 a=(u8)eax,b=M8(edi,17);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld15752;}
Ld1571a:;
ecx=esi;
goto Ld1573a;
Ld1571e:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,17));
{u8 a=(u8)eax,b=M8(ebx,17);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld15732;}
Ld15726:;
edx=ebx;
ecx=edi;
SG(ebx);CP(0xd1572f)g_esp=esp;eax=f_d15760(ecx,edx);esp+=4;
ecx=M32(ebp,8);
Ld15732:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,17));
{u8 a=(u8)eax,b=M8(edi,17);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld15752;}
Ld1573a:;
edx=edi;
SG(ebx);CP(0xd15741)g_esp=esp;eax=f_d15760(ecx,edx);esp+=4;
eax=(eax&0xffffff00u)|(u8)(M8(edi,17));
{u8 a=(u8)eax,b=M8(ebx,17);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld15752;}
Ld15749:;
edx=ebx;
ecx=edi;
SG(ebx);CP(0xd15752)g_esp=esp;eax=f_d15760(ecx,edx);esp+=4;
Ld15752:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_d15760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ld15760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x54u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
edi=edx;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x60u);
CP(0xd1578a)g_esp=esp;eax=f_d13270(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0xd15792)g_esp=esp;eax=f_d13cc0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x60u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xd1579d)g_esp=esp;eax=f_d13cc0(ecx,edx);esp+=8;edx=RG(edx);
{u8 a=M8(ebp-0x18u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld157cb;}
Ld157a3:;
esi=M32(ebp-0x34u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld157cb;}
Ld157aa:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld157cb;}
Ld157b6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd157bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Ld157cb;}
Ld157c4:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd157cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld157cb:;
ecx=(ebp-0x4cu);
SG(ebx);CP(0xd157d3)g_esp=esp;eax=f_a364d0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_d157f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;
Ld157f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,8);
eax=M32(ebp,12);
{u32 b=0x69u,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(esi,0)=edx;
M32(esi,4)=eax;
CP(0xd15810)g_esp=esp;eax=f_1cc4ff0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_d15820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
Ld15820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x0=v_q(M64(edx,0));
x2=v_d(M32(0x3990bfcu,0));
x1=v_d(M32(0x3990c00u,0));
esp-=4;M32(esp,0)=esi;
esi=ecx;
M64(esi,0)=v_lo64(x0);
eax=M32(edx,8);
edx=M32(ebp,8);
M32(esi,8)=eax;
x0=v_d(M32(edx,0));
x0=S_mulss(x0,x2);
x0=S_addss(x0,x1);
eax=S_tt(v_f(x0));
x0=v_d(M32(edx,4));
x0=S_mulss(x0,x2);
M8(ebp,8)=(u8)eax;
x0=S_addss(x0,x1);
eax=S_tt(v_f(x0));
x0=v_d(M32(edx,8));
x0=S_mulss(x0,x2);
M8(ebp,9)=(u8)eax;
x0=S_addss(x0,x1);
eax=S_tt(v_f(x0));
M8(ebp,10)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,20));
M8(ebp,11)=(u8)eax;
eax=M32(ebp,8);
M32(esi,12)=eax;
eax=M32(ebp,12);
ecx=M32(eax,0);
eax=M32(eax,4);
M32(esi,20)=eax;
M32(esi,16)=ecx;
ecx=M32(ebp,16);
M32(esi,28)=0xffffffffu;
x0=v_d(M32(ecx,0));
x0=S_mulss(x0,x2);
x0=S_addss(x0,x1);
eax=S_tt(v_f(x0));
x0=v_d(M32(ecx,4));
x0=S_mulss(x0,x2);
M8(ebp,8)=(u8)eax;
x0=S_addss(x0,x1);
eax=S_tt(v_f(x0));
x0=v_d(M32(ecx,8));
x0=S_mulss(x0,x2);
M8(ebp,9)=(u8)eax;
x0=S_addss(x0,x1);
eax=S_tt(v_f(x0));
M8(ebp,10)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,24));
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(ebp,11)=(u8)eax;
eax=M32(ebp,8);
M32(esi,24)=eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_d15900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld15900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x74u;
esp-=4;M32(esp,0)=ebx;
eax=edx;
esp-=4;M32(esp,0)=esi;
M32(esp,64)=eax;
esp-=4;M32(esp,0)=edi;
ebx=M32(eax,28);
edi=ecx;
eax=eax+0x5cu;
M32(esp,100)=ebx;
M32(esp,88)=eax;
ecx=0x6u;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x24u;
if((fa!=fb)){eax=ecx;}
M32(esp,108)=eax;
eax=M32(g_fs,44);
esi=M32(eax,0);
eax=M32(0x42bca70u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld16236;}
Ld1594e:;
eax=M32(0x42bca80u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld16280;}
Ld1595f:;
eax=M32(0x42bcae8u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld16459;}
Ld15970:;
eax=M32(0x42bcaecu,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld164dd;}
Ld15981:;
ecx=0x80u;
{u32 a=ebx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x300u;
if((fa!=fb)){eax=ecx;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xd15999)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esp,108);esp-=4;M32(esp,0)=t;}
ecx=(edi+24);
CP(0xd159a5)g_esp=esp;eax=f_9de7f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(edi,36)=0x1u;
ecx=0x60u;
M32(edi,40)=0x20u;
{u32 a=ebx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,0);
M32(esp,24)=eax;
eax=M32(edi,24);
M32(esp,28)=eax;
eax=0x240u;
if((fa!=fb)){eax=ecx;}
ecx=(edi+12);
esp-=4;M32(esp,0)=eax;
CP(0xd159d9)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esp,100),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(edi,12);
M32(esp,80)=ebx;
if((fa==fb)){goto Ld15c98;}
Ld159eb:;
ebx=M32(esp,68);
ecx=(esp+88);
esp-=4;M32(esp,0)=0x0u;
M32(esp,92)=0x0u;
M32(esp,96)=0x0u;
ebx=M32(ebx,28);
M32(esp,100)=0x0u;
M32(esp,104)=0x3f800000u;
M32(esp,108)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx+0x37d2338u,0));
esi=(u8)eax;
M8(esp,23)=(u8)eax;
eax=(ebx+ebx*2);
edi=(eax*4+0x3d1d478u);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=(esp+112);
eax=M32(ebx+0x37d2540u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,40);
esp-=4;M32(esp,0)=edi;
eax=(eax+eax*2);
eax=(eax*4+0x42bca88u);
edx=eax;
M32(esp,128)=eax;
CP(0xd15a64)g_esp=esp;eax=f_d15820(ecx,edx);esp+=4;
eax=M32(ebx+0x37d2544u,0);
esp=esp+0x14u;
ecx=M32(esp,24);
M32(esp,68)=0x0u;
M32(esp,72)=0x0u;
eax=(eax+eax*2);
M32(esp,76)=0x0u;
esp-=4;M32(esp,0)=0x0u;
edx=(eax*4+0x42bca88u);
M32(esp,92)=0x0u;
esp-=4;M32(esp,0)=esi;
eax=(esp+76);
M32(esp,100)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esp+100);
M32(esp,112)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ecx+32);
CP(0xd15abd)g_esp=esp;eax=f_d15820(ecx,edx);esp+=4;
eax=M32(ebx+0x37d2548u,0);
esp=esp+0x14u;
ecx=M32(esp,24);
M32(esp,56)=0x0u;
M32(esp,60)=0x0u;
eax=(eax+eax*2);
M32(esp,64)=0x0u;
esp-=4;M32(esp,0)=0x0u;
edx=(eax*4+0x42bca88u);
M32(esp,72)=0x3f800000u;
esp-=4;M32(esp,0)=esi;
eax=(esp+64);
M32(esp,80)=0x3f800000u;
esp-=4;M32(esp,0)=eax;
eax=(esp+80);
M32(esp,100)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ecx+64);
CP(0xd15b16)g_esp=esp;eax=f_d15820(ecx,edx);esp+=4;
eax=M32(ebx+0x37d254cu,0);
esp=esp+0x14u;
M32(esp,116)=0x0u;
M32(esp,120)=0x0u;
M32(esp,124)=0x0u;
eax=(eax+eax*2);
M32(esp,56)=0x0u;
esp-=4;M32(esp,0)=0x0u;
edx=(eax*4+0x42bca88u);
M32(esp,64)=0x3f800000u;
esp-=4;M32(esp,0)=esi;
eax=(esp+124);
M32(esp,76)=edx;
esp-=4;M32(esp,0)=eax;
ecx=M32(esp,36);
eax=(esp+68);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(ecx+96);
CP(0xd15b6f)g_esp=esp;eax=f_d15820(ecx,edx);esp+=4;
edx=M32(esp,100);
esp=esp+0x14u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld15c79;}
Ld15b7e:;
eax=M32(esp,108);
ebx=(ebx&0xffffff00u)|(u8)(M8(esp,19));
M32(esp,80)=0x3f800000u;
M32(esp,84)=0x0u;
x0=v_q(M64(eax,0));
M64(edx,0)=v_lo64(x0);
eax=M32(eax,8);
M32(edx,8)=eax;
eax=M32(esp,80);
M32(edx,16)=eax;
eax=M32(esp,100);
ecx=M32(esp,84);
M32(edx,20)=ecx;
M8(edx,12)=(u8)ebx;
M16(edx,13)=0x0u;
M8(edx,15)=0xffu;
x0=v_q(M64(eax,0));
M64(edx,24)=v_lo64(x0);
eax=M32(eax,8);
M32(edx,32)=eax;
M8(edx,36)=(u8)ebx;
M16(edx,37)=0x0u;
M8(edx,39)=0xffu;
M32(esp,108)=0x0u;
eax=M32(esp,108);
M32(edx,40)=eax;
eax=M32(esp,88);
M32(esp,112)=0x0u;
ecx=M32(esp,112);
M32(edx,44)=ecx;
x0=v_q(M64(eax,0));
M64(edx,48)=v_lo64(x0);
eax=M32(eax,8);
M32(edx,56)=eax;
M32(esp,108)=0x3f800000u;
eax=M32(esp,108);
M32(edx,64)=eax;
eax=M32(esp,68);
M8(edx,60)=(u8)ebx;
M16(edx,61)=0x0u;
M8(edx,63)=0xffu;
M32(esp,112)=0x3f800000u;
ecx=M32(esp,112);
M32(edx,68)=ecx;
x0=v_q(M64(eax,0));
M64(edx,72)=v_lo64(x0);
eax=M32(eax,8);
M32(esp,108)=0x0u;
M32(esp,112)=0x3f800000u;
ecx=M32(esp,112);
M32(edx,80)=eax;
eax=M32(esp,108);
M32(edx,88)=eax;
M32(edx,92)=ecx;
M8(edx,84)=(u8)ebx;
M16(edx,85)=0x0u;
M8(edx,87)=0xffu;
Ld15c79:;
eax=M32(esp,28);
M32(eax,0)=0x10000u;
M32(eax,4)=0x20002u;
M32(eax,8)=0x30001u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Ld15c98:;
eax=M32(esp,24);
esi=(ebx+36);
x1=v_d(M32(0x3990bfcu,0));
eax=eax+0x30u;
x2=v_d(M32(0x3990c00u,0));
ecx=0;
M32(esp,20)=eax;
edi=0;
eax=M32(esp,88);
edx=0x37d24a8u;
eax=eax-0x37d2338u;
M32(esp,68)=ecx;
M32(esp,100)=edx;
M32(esp,88)=eax;
M32(esp,108)=0x6u;

Ld15ce0:;
eax=M8(eax+ecx+0x37d2338u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld15d11;}
Ld15cee:;
switch(eax){case 0:case 1:goto Ld15cfc;case 2:goto Ld15cf5;case 3:goto Ld15d03;case 4:goto Ld15d0a;default:BADJMP(0xd15cee,eax);}
Ld15cf5:;
M8(esp,19)=0x2u;
goto Ld15d16;
Ld15cfc:;
M8(esp,19)=0x3u;
goto Ld15d16;
Ld15d03:;
M8(esp,19)=0x4u;
goto Ld15d16;
Ld15d0a:;
M8(esp,19)=0x5u;
goto Ld15d16;
Ld15d11:;
M8(esp,19)=0x1u;
Ld15d16:;
eax=M32(edx-0x8u,0);
ebx=M32(esp,20);
eax=(eax+eax*2);
x0=v_q(M64(eax*4+0x42bca88u,0));
M64(ebx-0x30u,0)=v_lo64(x0);
eax=M32(eax*4+0x42bca90u,0);
M32(ebx-0x28u,0)=eax;
x0=v_d(M32(edi+0x3d1d478u,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edi+0x3d1d47cu,0));
x0=S_mulss(x0,x1);
M8(esp,24)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edi+0x3d1d480u,0));
x0=S_mulss(x0,x1);
M8(esp,25)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
M8(esp,26)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x37d2338u,0));
ecx=ebx;
M8(esp,27)=(u8)eax;
eax=M32(esp,24);
M32(ecx-0x24u,0)=eax;
eax=M32(0x37d25a0u,0);
ecx=M32(0x37d25a4u,0);
M32(ebx-0x20u,0)=eax;
eax=ebx;
M32(eax-0x1cu,0)=ecx;
ecx=ebx;
M32(ecx-0x14u,0)=0xffffffffu;
x0=v_d(M32(edi+0x3d1d4c0u,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edi+0x3d1d4c4u,0));
x0=S_mulss(x0,x1);
M8(esp,32)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edi+0x3d1d4c8u,0));
x0=S_mulss(x0,x1);
M8(esp,33)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
M8(esp,34)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,19));
M8(esp,35)=(u8)eax;
eax=M32(esp,32);
M32(ecx-0x18u,0)=eax;
eax=M32(edx-0x4u,0);
eax=(eax+eax*2);
x0=v_q(M64(eax*4+0x42bca88u,0));
M64(ecx-0x10u,0)=v_lo64(x0);
eax=M32(eax*4+0x42bca90u,0);
M32(ecx-0x8u,0)=eax;
x0=v_d(M32(edi+0x3d1d478u,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edi+0x3d1d47cu,0));
x0=S_mulss(x0,x1);
M8(esp,36)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edi+0x3d1d480u,0));
x0=S_mulss(x0,x1);
M8(esp,37)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
M8(esp,38)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,27));
M8(esp,39)=(u8)eax;
eax=M32(esp,36);
M32(ecx-0x4u,0)=eax;
eax=M32(0x37d25a8u,0);
ecx=M32(0x37d25acu,0);
M32(ebx,0)=eax;
eax=ebx;
M32(eax,4)=ecx;
ecx=ebx;
M32(ecx,12)=0xffffffffu;
x0=v_d(M32(edi+0x3d1d4c0u,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edi+0x3d1d4c4u,0));
x0=S_mulss(x0,x1);
M8(esp,40)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edi+0x3d1d4c8u,0));
x0=S_mulss(x0,x1);
M8(esp,41)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
M8(esp,42)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,19));
M8(esp,43)=(u8)eax;
eax=M32(esp,40);
M32(ecx,8)=eax;
eax=M32(edx,0);
eax=(eax+eax*2);
x0=v_q(M64(eax*4+0x42bca88u,0));
M64(ecx,16)=v_lo64(x0);
eax=M32(eax*4+0x42bca90u,0);
M32(ecx,24)=eax;
x0=v_d(M32(edi+0x3d1d478u,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edi+0x3d1d47cu,0));
x0=S_mulss(x0,x1);
M8(esp,44)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edi+0x3d1d480u,0));
x0=S_mulss(x0,x1);
M8(esp,45)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
M8(esp,46)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,27));
M8(esp,47)=(u8)eax;
eax=M32(esp,44);
M32(ecx,28)=eax;
eax=M32(0x37d25b0u,0);
ecx=M32(0x37d25b4u,0);
M32(ebx,32)=eax;
eax=ebx;
M32(eax,36)=ecx;
ecx=ebx;
M32(ecx,44)=0xffffffffu;
x0=v_d(M32(edi+0x3d1d4c0u,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edi+0x3d1d4c4u,0));
x0=S_mulss(x0,x1);
M8(esp,48)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edi+0x3d1d4c8u,0));
x0=S_mulss(x0,x1);
M8(esp,49)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
M8(esp,50)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,19));
M8(esp,51)=(u8)eax;
eax=M32(esp,48);
M32(ecx,40)=eax;
eax=M32(edx,4);
eax=(eax+eax*2);
x0=v_q(M64(eax*4+0x42bca88u,0));
M64(ecx,48)=v_lo64(x0);
eax=M32(eax*4+0x42bca90u,0);
M32(ecx,56)=eax;
x0=v_d(M32(edi+0x3d1d478u,0));
{u32 a=M32(esp,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edi+0x3d1d47cu,0));
x0=S_mulss(x0,x1);
M8(esp,52)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edi+0x3d1d480u,0));
x0=S_mulss(x0,x1);
M8(esp,53)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
M8(esp,54)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,27));
M8(esp,55)=(u8)eax;
eax=M32(esp,52);
M32(ecx,60)=eax;
eax=M32(0x37d25b8u,0);
ecx=M32(0x37d25bcu,0);
M32(ebx,64)=eax;
eax=ebx;
M32(eax,68)=ecx;
ecx=ebx;
M32(eax,76)=0xffffffffu;
x0=v_d(M32(edi+0x3d1d4c0u,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edi+0x3d1d4c4u,0));
x0=S_mulss(x0,x1);
M8(esp,56)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edi+0x3d1d4c8u,0));
x0=S_mulss(x0,x1);
M8(esp,57)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
M8(esp,58)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,19));
M8(esp,59)=(u8)eax;
eax=M32(esp,56);
M32(ecx,72)=eax;
if((fa==fb)){goto Ld161c5;}
Ld160c7:;
eax=M32(edx-0x8u,0);
eax=(eax+eax*2);
x0=v_q(M64(eax*4+0x42bca88u,0));
M64(esi-0x24u,0)=v_lo64(x0);
eax=M32(eax*4+0x42bca90u,0);
M32(esi-0x1cu,0)=eax;
eax=M32(0x37d25a0u,0);
ecx=M32(0x37d25a4u,0);
M32(esi-0x14u,0)=eax;
M32(esi-0x10u,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(esp,27));
M8(esi-0x18u,0)=(u8)eax;
M16(esi-0x17u,0)=0x0u;
M8(esi-0x15u,0)=0xffu;
eax=M32(edx-0x4u,0);
eax=(eax+eax*2);
x0=v_q(M64(eax*4+0x42bca88u,0));
M64(esi-0xcu,0)=v_lo64(x0);
eax=M32(eax*4+0x42bca90u,0);
M32(esi-0x4u,0)=eax;
eax=M32(0x37d25a8u,0);
ecx=M32(0x37d25acu,0);
M32(esi,4)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,27));
M8(esi,0)=(u8)eax;
M32(esi,8)=ecx;
M16(esi,1)=0x0u;
M8(esi,3)=0xffu;
eax=M32(edx,0);
eax=(eax+eax*2);
x0=v_q(M64(eax*4+0x42bca88u,0));
M64(esi,12)=v_lo64(x0);
eax=M32(eax*4+0x42bca90u,0);
M32(esi,20)=eax;
eax=M32(0x37d25b0u,0);
ecx=M32(0x37d25b4u,0);
M32(esi,28)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,27));
M8(esi,24)=(u8)eax;
M32(esi,32)=ecx;
M16(esi,25)=0x0u;
M8(esi,27)=0xffu;
eax=M32(edx,4);
eax=(eax+eax*2);
x0=v_q(M64(eax*4+0x42bca88u,0));
M64(esi,36)=v_lo64(x0);
eax=M32(eax*4+0x42bca90u,0);
M32(esi,44)=eax;
eax=M32(0x37d25b8u,0);
ecx=M32(0x37d25bcu,0);
M32(esi,52)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,27));
M32(esi,56)=ecx;
M8(esi,48)=(u8)eax;
M16(esi,49)=0x0u;
M8(esi,51)=0xffu;
Ld161c5:;
eax=M32(esp,68);
esi=esi+0x60u;
ebx=M32(esp,28);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u16)eax;
eax=M32(esp,28);
{u32 t=(esp+20),b=0xffffff80u;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=(edx+1);
M16(edi+eax,2)=(u16)ecx;
M16(edi+eax,0)=(u16)edx;
eax=(edx+2);
M16(edi+ebx,4)=(u16)eax;
M16(edi+ebx,6)=(u16)eax;
eax=ebx;
M16(edi+eax,8)=(u16)ecx;
ecx=ebx;
eax=(edx+3);
edx=M32(esp,100);
edx=edx+0x14u;
M32(esp,100)=edx;
M16(ecx+edi,10)=(u16)eax;
edi=edi+0xcu;
ecx=M32(esp,68);
eax=M32(esp,88);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(esp+108);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,68)=ecx;
if((fa!=fb)){goto Ld15ce0;}
Ld1622f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Ld16236:;
esp-=4;M32(esp,0)=0x42bca70u;
CP(0xd16240)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bca70u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1594e;}
Ld16250:;
esp-=4;M32(esp,0)=0x42bca70u;
M32(0x42bca74u,0)=0xbf000000u;
M32(0x42bca78u,0)=0xbf000000u;
M32(0x42bca7cu,0)=0xbf000000u;
CP(0xd16278)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld1594e;
Ld16280:;
esp-=4;M32(esp,0)=0x42bca80u;
CP(0xd1628a)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bca80u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1595f;}
Ld1629a:;
x3=v_d(M32(0x42bca74u,0));
x4=v_d(M32(0x42bca78u,0));
x5=v_d(M32(0x42bca7cu,0));
x2=v_d(M32(0x3d1d46cu,0));
x1=v_d(M32(0x3d1d470u,0));
x2=S_addss(x2,x3);
x0=v_d(M32(0x3d1d474u,0));
x1=S_addss(x1,x4);
x7=v_d(M32(0x3d1d454u,0));
x0=S_addss(x0,x5);
x6=v_d(M32(0x3d1d458u,0));
x7=S_addss(x7,x3);
M32(0x42bca88u,0)=x3[0];
x6=S_addss(x6,x4);
M32(0x42bca94u,0)=x2[0];
x2=v_d(M32(0x3d1d460u,0));
M32(0x42bca98u,0)=x1[0];
x2=S_addss(x2,x3);
x1=v_d(M32(0x3d1d464u,0));
x3=v_d(M32(0x3d1d45cu,0));
x1=S_addss(x1,x4);
M32(0x42bca9cu,0)=x0[0];
x3=S_addss(x3,x5);
x0=v_d(M32(0x3d1d468u,0));
x0=S_addss(x0,x5);
M32(0x42bcaa0u,0)=x2[0];
x2=S_addss(x2,v_d(M32(0x3d1d46cu,0)));
M32(0x42bcaa4u,0)=x1[0];
x1=S_addss(x1,v_d(M32(0x3d1d470u,0)));
M32(0x42bcab8u,0)=x7[0];
M32(0x42bcaa8u,0)=x0[0];
x0=S_addss(x0,v_d(M32(0x3d1d474u,0)));
M32(0x42bcaacu,0)=x2[0];
x2=x7;
x7=S_addss(x7,v_d(M32(0x3d1d460u,0)));
x2=S_addss(x2,v_d(M32(0x3d1d46cu,0)));
M32(0x42bcab0u,0)=x1[0];
x1=x6;
x1=S_addss(x1,v_d(M32(0x3d1d470u,0)));
M32(0x42bcab4u,0)=x0[0];
x0=x3;
x0=S_addss(x0,v_d(M32(0x3d1d474u,0)));
M32(0x42bcabcu,0)=x6[0];
x6=S_addss(x6,v_d(M32(0x3d1d464u,0)));
M32(0x42bcac0u,0)=x3[0];
x3=S_addss(x3,v_d(M32(0x3d1d468u,0)));
M32(0x42bcad0u,0)=x7[0];
x7=S_addss(x7,v_d(M32(0x3d1d46cu,0)));
M32(0x42bcad4u,0)=x6[0];
x6=S_addss(x6,v_d(M32(0x3d1d470u,0)));
M32(0x42bcad8u,0)=x3[0];
x3=S_addss(x3,v_d(M32(0x3d1d474u,0)));
esp-=4;M32(esp,0)=0x42bca80u;
M32(0x42bca8cu,0)=x4[0];
M32(0x42bca90u,0)=x5[0];
M32(0x42bcac4u,0)=x2[0];
M32(0x42bcac8u,0)=x1[0];
M32(0x42bcaccu,0)=x0[0];
M32(0x42bcadcu,0)=x7[0];
M32(0x42bcae0u,0)=x6[0];
M32(0x42bcae4u,0)=x3[0];
CP(0xd16451)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld1595f;
Ld16459:;
esp-=4;M32(esp,0)=0x42bcae8u;
CP(0xd16463)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcae8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld15970;}
Ld16473:;
x0=v_d(M32(0x3990e88u,0));
x1=v_d(M32(0x3990f4cu,0));
esp-=4;M32(esp,0)=0x42bcae8u;
M32(0x3d1d49cu,0)=x1[0];
M32(0x3d1d4a0u,0)=x0[0];
M32(0x3d1d4a4u,0)=x0[0];
M32(0x3d1d4a8u,0)=x0[0];
M32(0x3d1d4acu,0)=x1[0];
M32(0x3d1d4b0u,0)=x0[0];
M32(0x3d1d4b4u,0)=x0[0];
M32(0x3d1d4b8u,0)=x0[0];
M32(0x3d1d4bcu,0)=x1[0];
CP(0xd164d5)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld15970;
Ld164dd:;
esp-=4;M32(esp,0)=0x42bcaecu;
CP(0xd164e7)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcaecu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld15981;}
Ld164f7:;
x0=v_d(M32(0x3990e88u,0));
x1=v_d(M32(0x3990f4cu,0));
esp-=4;M32(esp,0)=0x42bcaecu;
M32(0x3d1d4c0u,0)=x0[0];
M32(0x3d1d4c4u,0)=x0[0];
M32(0x3d1d4c8u,0)=x1[0];
M32(0x3d1d4ccu,0)=x1[0];
M32(0x3d1d4d0u,0)=x0[0];
M32(0x3d1d4d4u,0)=x0[0];
M32(0x3d1d4f0u,0)=x1[0];
M32(0x3d1d4f4u,0)=x0[0];
M32(0x3d1d4f8u,0)=x0[0];
M32(0x3d1d4fcu,0)=x1[0];
M32(0x3d1d500u,0)=x0[0];
M32(0x3d1d504u,0)=x0[0];
CP(0xd16571)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld15981;
}
u32 f_d16590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld16590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1c8u;
eax=edx;
M32(esp,16)=0x72u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,192)=eax;
esi=ecx;
edx=M32(eax,28);
edi=M32(eax,0);
eax=0x18u;
M32(esp,64)=edi;
M32(esp,68)=edx;
ecx=(eax+24);
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld16611;}
Ld165cb:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld165dc;}
Ld165d0:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld165dc;}
Ld165d5:;
switch(edx){case 0:goto Ld16602;case 1:goto Ld165f3;case 2:goto Ld165dc;case 3:goto Ld16602;case 4:goto Ld165f3;case 5:goto Ld167a0;case 6:goto Ld167a7;case 7:goto Ld167b7;case 8:goto Ld167ae;case 9:goto Ld167b5;case 10:case 11:goto Ld17205;case 12:goto Ld17201;case 13:goto Ld17209;case 14:goto Ld1720d;default:BADJMP(0xd165d5,edx);}
Ld165dc:;
ecx=edx;
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld16602;}
Ld165f3:;
eax=0;
M32(esp,24)=0x1du;
ecx=(eax+24);
goto Ld16611;
Ld16602:;
M32(esp,24)=0xeu;
eax=0x6u;
ecx=0;
Ld16611:;
eax=(ecx+eax*2);
eax=(eax+eax*2);
M32(esp,120)=eax;
eax=M32(g_fs,44);
eax=M32(eax,0);
M32(esp,16)=eax;
ecx=eax;
eax=M32(0x42bcaf0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld17798;}
Ld1663a:;
goto Ld16640;
Ld1663c:;
ecx=M32(esp,16);
Ld16640:;
eax=M32(0x42bcb00u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld17812;}
Ld16651:;
goto Ld16657;
Ld16653:;
ecx=M32(esp,16);
Ld16657:;
eax=M32(0x42bcb10u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld1785c;}
Ld16668:;
goto Ld1666e;
Ld1666a:;
ecx=M32(esp,16);
Ld1666e:;
eax=M32(0x42bcb20u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld178a6;}
Ld1667f:;
goto Ld16685;
Ld16681:;
ecx=M32(esp,16);
Ld16685:;
eax=M32(0x42bcb30u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld178f0;}
Ld16696:;
goto Ld1669c;
Ld16698:;
ecx=M32(esp,16);
Ld1669c:;
eax=M32(0x42bcb98u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld17ac9;}
Ld166ad:;
goto Ld166b3;
Ld166af:;
ecx=M32(esp,16);
Ld166b3:;
eax=M32(0x42bcb9cu,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld17b7d;}
Ld166c4:;
goto Ld166ca;
Ld166c6:;
ecx=M32(esp,16);
Ld166ca:;
eax=M32(0x42bcba0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld17bcf;}
Ld166db:;
eax=M32(esp,24);
ecx=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(esp,32)=0x0u;
M32(esp,116)=0x0u;
CP(0xd166fa)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esp,120);esp-=4;M32(esp,0)=t;}
ecx=(esi+24);
CP(0xd16706)g_esp=esp;eax=f_9de7f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=esi;
M32(eax,36)=0x1u;
M32(eax,40)=0x20u;
ecx=M32(eax,0);
M32(esp,136)=ecx;
ecx=M32(esi,24);
esi=(eax+12);
eax=M32(esp,24);
M32(esp,120)=ecx;
ecx=esi;
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0xd1673b)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,0);
ecx=0x6u;
x4=v_d(M32(0x398fc00u,0));
esi=0;
x2=v_d(M32(0x3990bfcu,0));
x3=v_d(M32(0x3990c00u,0));
x5=v_d(M32(0x398fa7cu,0));
M32(esp,24)=eax;
eax=0;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,48)=esi;
if((fa==fb)){eax=ecx;}
ecx=M32(esp,68);
M32(esp,156)=eax;

Ld16780:;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld167bf;}
Ld16785:;
eax=M32(esp,192);
eax=M32(eax,28);
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld167b7;}
Ld16794:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld167b7;}
Ld16799:;
switch(eax){case 0:goto Ld167a0;case 1:goto Ld167a7;case 2:goto Ld167b7;case 3:goto Ld167ae;case 4:goto Ld167b5;case 5:case 6:goto Ld17205;case 7:goto Ld17201;case 8:goto Ld17209;case 9:goto Ld1720d;default:BADJMP(0xd16799,eax);}
Ld167a0:;
eax=0x1u;
goto Ld167b7;
Ld167a7:;
eax=0x3u;
goto Ld167b7;
Ld167ae:;
eax=0x4u;
goto Ld167b7;
Ld167b5:;
eax=0;
Ld167b7:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld17784;}
Ld167bf:;
eax=0xaaaaaaabu;
ecx=esi;
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(edx+edx*2);
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld17121;}
Ld167d5:;
ecx=M32(esp,16);
eax=M32(0x42bcba4u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld17c9b;}
Ld167ea:;
goto Ld167f4;
Ld167ec:;
x4=v_d(M32(0x398fc00u,0));
Ld167f4:;
ecx=esi;
x1=(V){0,0,0,0};
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&0x74u;
M32(esp,20)=ecx;
x0=v_q(M64(ecx+0x3d1d688u,0));
eax=M32(ecx+0x3d1d690u,0);
M64(esp,168)=v_lo64(x0);
x7=v_d(M32(esp,172));
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
M32(esp,176)=eax;
M32(esp,32)=eax;
eax=M32(esp,28);
M32(esp,152)=eax;
x6=v_d(M32(esp,176));
M64(esp,240)=v_lo64(x0);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ld16866;}
Ld16855:;
{double a=v_f(x6),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ld16866;}
Ld1685e:;
x5=x7;
x3=x6;
goto Ld168b8;
Ld16866:;
x0=x6;
x1=x7;
x0=S_mulss(x0,x6);
x1=S_mulss(x1,x7);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd1687d)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
ecx=M32(esp,20);
x6=v_d(M32(esp,176));
x7=v_d(M32(esp,172));
x3=x6;
x4=v_d(M32(0x398fc00u,0));
x5=x7;
x3=S_mulss(x3,x1);
x5=S_mulss(x5,x1);
x1=(V){0,0,0,0};
Ld168b8:;
x0=v_d(M32(esp,168));
x0=S_mulss(x0,x4);
x5=S_mulss(x5,x4);
x3=S_mulss(x3,x4);
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld16920;}
Ld168d2:;
x0=S_xorps(x0,MV(0x399a9d0u,0));
eax=(esp+320);
x5=S_unpcklps(x5,x0);
x0=v_d(M32(esp,168));
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(esp,448)=x3[0];
edi=M32(esp,448);
M32(esp,320)=x7[0];
M32(esp,324)=x0[0];
M32(esp,328)=x6[0];
goto Ld1695c;
Ld16920:;
eax=M32(ecx+0x3d1d690u,0);
x0=S_unpcklps(x0,x5);
x5=v_q(v_lo64(x0));
M32(esp,460)=x3[0];
x0=v_q(M64(ecx+0x3d1d688u,0));
edi=M32(esp,460);
M32(esp,412)=eax;
eax=(esp+404);
M64(esp,404)=v_lo64(x0);
Ld1695c:;
x0=v_q(M64(eax,0));
x2=v_d(M32(0x3990bfcu,0));
x3=v_d(M32(0x3990c00u,0));
eax=M32(eax,8);
M64(esp,256)=v_lo64(x0);
x0=v_d(M32(esp,256));
x0=S_mulss(x0,x2);
M32(esp,264)=eax;
ecx=M32(esp,156);
ecx=ecx+esi;
M32(esp,196)=0x3f000000u;
x0=S_addss(x0,x3);
esi=M32(esp,28);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(esp,136);
edx=(ecx+ecx*2);
M32(esp,200)=0x3f000000u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+0x37d2518u,0));
eax=S_tt(v_f(x0));
M8(esp,87)=(u8)ecx;
M8(esp,119)=0x1u;
x0=v_d(M32(esp,260));
x0=S_mulss(x0,x2);
M8(esp,84)=(u8)eax;
M64(esi,0)=v_lo64(x5);
M32(esi,8)=edi;
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
x0=v_d(M32(esp,264));
x0=S_mulss(x0,x2);
M8(esp,85)=(u8)eax;
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
M8(esp,86)=(u8)eax;
eax=M32(esp,84);
M32(esi,12)=eax;
eax=M32(esp,196);
M32(esi,16)=eax;
eax=M32(esp,200);
M32(esi,20)=eax;
M32(esi,28)=0xffffffffu;
x0=v_d(M32(edx*4+0x3d1d598u,0));
x0=S_mulss(x0,x2);
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
x0=v_d(M32(edx*4+0x3d1d59cu,0));
x0=S_mulss(x0,x2);
M8(esp,116)=(u8)eax;
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
x0=v_d(M32(edx*4+0x3d1d5a0u,0));
x0=S_mulss(x0,x2);
M8(esp,117)=(u8)eax;
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
M8(esp,118)=(u8)eax;
eax=M32(esp,116);
M32(esi,24)=eax;
esi=M32(esp,24);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld16ac6;}
Ld16a90:;
eax=M32(esp,28);
edx=M32(esp,196);
eax=(eax+eax*2);
M32(esi+eax*8,16)=edx;
edx=M32(esp,200);
M64(esi+eax*8,0)=v_lo64(x5);
M32(esi+eax*8,8)=edi;
M32(esi+eax*8,20)=edx;
M8(esi+eax*8,12)=(u8)ecx;
M16(esi+eax*8,13)=0x0u;
M8(esi+eax*8,15)=0xffu;
Ld16ac6:;
ecx=M32(esp,28);
edx=M32(esp,136);
edx=edx+0x30u;
M32(esp,44)=0x4u;
eax=(ecx+1);
M32(esp,76)=eax;
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+eax;
eax=(ecx+ecx*2);
eax=(eax*8+36);
eax=eax+esi;
ecx=ecx+0x1du;
M32(esp,60)=eax;
eax=M32(esp,20);
M32(esp,28)=ecx;
ecx=(eax+0x3d1d660u);
M32(esp,40)=ecx;

Ld16b10:;
x0=v_q(M64(ecx-0x38u,0));
edi=edx;
x5=v_d(M32(ecx,0));
x4=v_d(M32(ecx-0x4u,0));
x5=S_addss(x5,x5);
x6=v_d(M32(0x398fa7cu,0));
x4=S_addss(x4,x4);
eax=M32(ecx-0x30u,0);
M64(esp,268)=v_lo64(x0);
x0=v_d(M32(ecx-0x8u,0));
x0=S_addss(x0,x0);
x5=S_mulss(x5,x6);
M32(esp,276)=eax;
eax=M32(esp,60);
esi=eax;
x4=S_mulss(x4,x6);
eax=eax+0xa8u;
edx=edx+0xe0u;
M32(esp,72)=0x7u;
M32(esp,148)=x5[0];
x5=v_d(M32(esp,276));
x0=S_mulss(x0,x6);
M32(esp,60)=eax;
x6=v_d(M32(esp,272));
M32(esp,144)=x4[0];
M32(esp,140)=x0[0];
x0=v_d(M32(esp,268));
M32(esp,80)=edx;
M32(esp,56)=x5[0];
M32(esp,36)=x6[0];
M32(esp,52)=x0[0];
Ld16bc1:;
{double a=v_f(x6),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ld16bdb;}
Ld16bca:;
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ld16bdb;}
Ld16bd3:;
x1=x6;
x0=x5;
goto Ld16c21;
Ld16bdb:;
x0=x5;
x1=x6;
x0=S_mulss(x0,x5);
x1=S_mulss(x1,x6);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd16bf2)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x6=v_d(M32(esp,36));
x2=v_d(M32(0x3990bfcu,0));
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,56)));
x3=v_d(M32(0x3990c00u,0));
x1=S_mulss(x1,x6);
Ld16c21:;
x4=v_d(M32(esp,52));
x5=x0;
x5=S_mulss(x5,v_d(M32(0x398fc00u,0)));
x7=x1;
ecx=M32(esp,64);
x4=S_mulss(x4,v_d(M32(0x398fc00u,0)));
x7=S_mulss(x7,v_d(M32(0x398fc00u,0)));
M32(esp,36)=x5[0];
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld16cb4;}
Ld16c54:;
M32(esp,332)=x7[0];
edx=(esp+332);
x7=v_d(M32(0x399a9d0u,0));
eax=(esp+304);
x4=S_xorps(x4,x7);
M32(esp,220)=x1[0];
M32(esp,336)=x4[0];
x1=S_xorps(x1,x7);
x4=x5;
M32(esp,216)=x0[0];
M32(esp,340)=x4[0];
M32(esp,304)=x1[0];
M32(esp,308)=x0[0];
goto Ld16cfd;
Ld16cb4:;
M32(esp,344)=x4[0];
edx=(esp+344);
x4=v_d(M32(esp,36));
eax=(esp+312);
M32(esp,348)=x7[0];
x7=v_d(M32(0x399a9d0u,0));
M32(esp,352)=x4[0];
M32(esp,312)=x0[0];
M32(esp,316)=x1[0];
Ld16cfd:;
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
eax=M32(esp,20);
x4=v_d(M32(0x398fc00u,0));
x0=S_mulss(x0,v_d(M32(eax+0x3d1d694u,0)));
x1=S_mulss(x1,v_d(M32(eax+0x3d1d698u,0)));
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
x0=S_mulss(x0,x4);
x1=S_mulss(x1,x4);
M32(esp,128)=x0[0];
M32(esp,132)=x1[0];
if((fa!=fb)){goto Ld16d90;}
Ld16d4e:;
x0=v_d(M32(esp,172));
eax=(esp+356);
M32(esp,356)=x0[0];
x0=v_d(M32(esp,168));
x0=S_xorps(x0,x7);
M32(esp,360)=x0[0];
x0=v_d(M32(esp,176));
M32(esp,364)=x0[0];
goto Ld16db4;
Ld16d90:;
eax=M32(esp,32);
x0=v_q(M64(esp,240));
M32(esp,424)=eax;
eax=(esp+416);
M64(esp,416)=v_lo64(x0);
Ld16db4:;
{u32 a=M32(esp,68),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_q(M64(eax,0));
eax=M32(eax,8);
x5=v_d(M32(esp,56));
M64(esp,204)=v_lo64(x0);
M32(esp,212)=eax;
if((fa==fb)){goto Ld16f07;}
Ld16ddc:;
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld16f07;}
Ld16de5:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_q(M64(edx,0));
eax=M32(esp,48);
M64(edi-0x10u,0)=v_lo64(x0);
x0=v_d(M32(esp,204));
x0=S_mulss(x0,x2);
ecx=(eax+eax*2);
M8(esp,95)=0x1u;
eax=M32(edx,8);
M32(edi-0x8u,0)=eax;
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
x0=v_d(M32(esp,208));
x0=S_mulss(x0,x2);
M8(esp,88)=(u8)eax;
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
x0=v_d(M32(esp,212));
x0=S_mulss(x0,x2);
M8(esp,89)=(u8)eax;
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
M8(esp,90)=(u8)eax;
eax=M32(esp,48);
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x37d2518u,0));
M8(esp,91)=(u8)eax;
M8(esp,15)=(u8)eax;
eax=M32(esp,88);
M32(edi-0x4u,0)=eax;
eax=M32(esp,128);
M32(edi,0)=eax;
eax=M32(esp,132);
M32(edi,4)=eax;
M32(edi,12)=0xffffffffu;
x0=v_d(M32(ecx*4+0x3d1d5e0u,0));
x0=S_mulss(x0,x2);
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
x0=v_d(M32(ecx*4+0x3d1d5e4u,0));
x0=S_mulss(x0,x2);
M8(esp,92)=(u8)eax;
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
x0=v_d(M32(ecx*4+0x3d1d5e8u,0));
x0=S_mulss(x0,x2);
M8(esp,93)=(u8)eax;
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
M8(esp,94)=(u8)eax;
eax=M32(esp,92);
M32(edi,8)=eax;
if((fa==fb)){goto Ld17049;}
Ld16edb:;
x0=v_q(M64(edx,0));
eax=M32(edx,8);
M64(esi-0xcu,0)=v_lo64(x0);
M32(esi-0x4u,0)=eax;
eax=M32(esp,128);
M32(esi,4)=eax;
eax=M32(esp,132);
M32(esi,8)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,15));
goto Ld1703d;
Ld16f07:;
x0=v_q(M64(edx,0));
eax=0;
M64(edi-0x10u,0)=v_lo64(x0);
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(esp,204));
ecx=0x6u;
if((fa==fb)){eax=ecx;}
x0=S_mulss(x0,x2);
eax=eax+M32(esp,48);
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,103)=0x1u;
x0=S_addss(x0,x3);
ecx=(eax+eax*2);
eax=M32(edx,8);
M32(edi-0x8u,0)=eax;
M32(esp,124)=ecx;
ecx=M32(esp,156);
eax=S_tt(v_f(x0));
x0=v_d(M32(esp,208));
x0=S_mulss(x0,x2);
M8(esp,96)=(u8)eax;
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
x0=v_d(M32(esp,212));
x0=S_mulss(x0,x2);
M8(esp,97)=(u8)eax;
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
M8(esp,98)=(u8)eax;
eax=M32(esp,48);
eax=(eax&0xffffff00u)|(u8)(M8(ecx+eax+0x37d2518u,0));
ecx=M32(esp,124);
M8(esp,99)=(u8)eax;
M8(esp,15)=(u8)eax;
eax=M32(esp,96);
M32(edi-0x4u,0)=eax;
eax=M32(esp,128);
M32(edi,0)=eax;
eax=M32(esp,132);
M32(edi,4)=eax;
M32(edi,12)=0xffffffffu;
x0=v_d(M32(ecx*4+0x3d1d598u,0));
x0=S_mulss(x0,x2);
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
x0=v_d(M32(ecx*4+0x3d1d59cu,0));
x0=S_mulss(x0,x2);
M8(esp,100)=(u8)eax;
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
x0=v_d(M32(ecx*4+0x3d1d5a0u,0));
x0=S_mulss(x0,x2);
M8(esp,101)=(u8)eax;
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
M8(esp,102)=(u8)eax;
eax=M32(esp,100);
M32(edi,8)=eax;
if((fa==fb)){goto Ld17049;}
Ld17016:;
x0=v_q(M64(edx,0));
eax=M32(edx,8);
M64(esi-0xcu,0)=v_lo64(x0);
M32(esi-0x4u,0)=eax;
eax=M32(esp,128);
M32(esi,4)=eax;
eax=M32(esp,132);
M32(esi,8)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,15));
Ld1703d:;
M8(esi,3)=0xffu;
M16(esi,1)=0x0u;
M8(esi,0)=(u8)eax;
Ld17049:;
x0=v_d(M32(esp,140));
edi=edi+0x20u;
x0=S_addss(x0,v_d(M32(esp,52)));
x6=S_addss(x6,v_d(M32(esp,144)));
x5=S_addss(x5,v_d(M32(esp,148)));
esi=esi+0x18u;
x1=(V){0,0,0,0};
{u32 t=(esp+72);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,52)=x0[0];
M32(esp,36)=x6[0];
M32(esp,56)=x5[0];
if((fa!=fb)){goto Ld16bc1;}
Ld17090:;
ecx=M32(esp,40);
edx=M32(esp,80);
ecx=ecx+0xcu;
{u32 t=(esp+44);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,40)=ecx;
if((fa!=fb)){goto Ld16b10;}
Ld170aa:;
ecx=M32(esp,112);
edx=M32(esp,120);
M32(esp,44)=0x4u;
edi=(ecx+1);
edi=(ecx+edi*2);
ecx=ecx+0x18u;
edi=(edx+edi*2);
M32(esp,112)=ecx;

Ld170d0:;
edx=edi;
esi=0;
edi=edi+0x24u;
M32(esp,80)=edi;
edi=M32(esp,76);

Ld170e0:;
eax=M32(esp,152);
ecx=(esi+edi);
M16(edx-0x4u,0)=(u16)eax;
edx=(edx+6);
eax=(ecx+1);
M16(edx-0x6u,0)=(u16)ecx;
{u32 a=esi;u32 r=a+1;esi=r;}
M16(edx-0x8u,0)=(u16)eax;
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld170e0;}
Ld17102:;
edi=edi+0x7u;
{u32 t=(esp+44);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,76)=edi;
edi=M32(esp,80);
if((fa!=fb)){goto Ld170d0;}
Ld17114:;
x5=v_d(M32(0x398fa7cu,0));
goto Ld17778;
Ld17121:;
eax=(esi+esi*2);
x0=v_d(M32(eax*4+0x3d1d508u,0));
x4=v_d(M32(eax*4+0x3d1d510u,0));
x1=v_d(M32(eax*4+0x3d1d50cu,0));
x0=S_mulss(x0,x5);
x4=S_mulss(x4,x5);
x0=S_addss(x0,x0);
x1=S_mulss(x1,x5);
x4=S_addss(x4,x4);
x1=S_addss(x1,x1);
M32(esp,140)=x0[0];
x0=v_d(M32(eax*4+0x3d1d550u,0));
x0=S_addss(x0,x0);
M32(esp,252)=x4[0];
M32(esp,248)=x1[0];
M32(esp,80)=x0[0];
x0=v_d(M32(eax*4+0x3d1d554u,0));
x0=S_addss(x0,x0);
M32(esp,148)=x0[0];
x0=v_d(M32(eax*4+0x3d1d558u,0));
eax=M32(esi*4+0x37d2524u,0);
x0=S_addss(x0,x0);
eax=(eax+eax*2);
x4=v_q(M64(eax*4+0x42bcb38u,0));
edi=M32(eax*4+0x42bcb40u,0);
eax=M32(esp,192);
M32(esp,144)=x0[0];
M64(esp,216)=v_lo64(x4);
M64(esp,180)=v_lo64(x4);
eax=M8(esi+eax,92);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,60)=edi;
M32(esp,188)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld17211;}
Ld171fa:;
switch(eax){case 0:case 1:goto Ld17205;case 2:goto Ld17201;case 3:goto Ld17209;case 4:goto Ld1720d;default:BADJMP(0xd171fa,eax);}
Ld17201:;
ecx=(ecx&0xffffff00u)|(u8)(0x2u);
goto Ld17213;
Ld17205:;
ecx=(ecx&0xffffff00u)|(u8)(0x3u);
goto Ld17213;
Ld17209:;
ecx=(ecx&0xffffff00u)|(u8)(0x4u);
goto Ld17213;
Ld1720d:;
ecx=(ecx&0xffffff00u)|(u8)(0x5u);
goto Ld17213;
Ld17211:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
Ld17213:;
eax=M32(esp,28);
edi=0x6u;
edx=M32(esp,64);
x0=(V){0,0,0,0};
M32(esp,240)=eax;
eax=M32(esp,156);
x1=v_d(M32(0x398fe6cu,0));
M32(esp,124)=x0[0];
M32(esp,32)=0x0u;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(eax+esi+0x37d2518u,0))<<8);
eax=0;
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,15)=(u8)(ecx>>8);
M32(esp,228)=0x0u;
if((fa==fb)){eax=edi;}
M8(esp,111)=(u8)ecx;
edi=M32(esp,136);
eax=eax+esi;
esi=M32(esp,28);
edi=edi+0x10u;
eax=(eax+eax*2);
M32(esp,56)=eax;
eax=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
edi=M32(esp,60);
M32(esp,44)=eax;
eax=(esi+esi*2);
eax=(eax*8+12);
eax=eax+M32(esp,24);
{u32 t=(esp+28),b=0xeu;M32(t,0)=(u32)(M32(t,0)+b);}
M32(esp,76)=eax;

Ld172b0:;
eax=M32(esp,44);
x7=x1;
M8(esp,107)=(u8)(ecx>>8);
ecx=M32(esp,76);
esi=ecx;
M32(esp,288)=edi;
ecx=ecx+0x30u;
x5=v_d(M32(esp,288));
edi=eax;
M64(esp,280)=v_lo64(x4);
eax=eax+0x40u;
x6=v_d(M32(esp,284));
x0=v_d(M32(esp,280));
M32(esp,40)=x7[0];
M32(esp,72)=0x2u;
M32(esp,76)=ecx;
M32(esp,44)=eax;
M32(esp,36)=x5[0];
M32(esp,20)=x6[0];
M32(esp,52)=x0[0];

Ld17320:;
x0=(V){0,0,0,0};
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ld1733d;}
Ld1732c:;
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ld1733d;}
Ld17335:;
x1=x6;
x0=x5;
goto Ld17389;
Ld1733d:;
x0=x5;
x1=x6;
x0=S_mulss(x0,x5);
x1=S_mulss(x1,x6);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd17354)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
edx=M32(esp,64);
x2=v_d(M32(0x3990bfcu,0));
x3=v_d(M32(0x3990c00u,0));
x0=x1;
x0=S_mulss(x0,v_d(M32(esp,36)));
x1=S_mulss(x1,v_d(M32(esp,20)));
x7=v_d(M32(esp,40));
Ld17389:;
x4=v_d(M32(esp,52));
x5=x1;
x5=S_mulss(x5,v_d(M32(0x398fc00u,0)));
x6=x0;
x6=S_mulss(x6,v_d(M32(0x398fc00u,0)));
x4=S_mulss(x4,v_d(M32(0x398fc00u,0)));
M32(esp,152)=x5[0];
M32(esp,40)=x6[0];
M32(esp,232)=x1[0];
M32(esp,236)=x0[0];
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld17425;}
Ld173d3:;
x4=S_xorps(x4,MV(0x399a9d0u,0));
ecx=(esp+368);
M32(esp,372)=x4[0];
eax=(esp+380);
x4=x6;
M32(esp,368)=x5[0];
M32(esp,376)=x4[0];
M32(esp,380)=x1[0];
M32(esp,384)=0x80000000u;
M32(esp,388)=x0[0];
goto Ld1747d;
Ld17425:;
eax=M32(esp,236);
ecx=(esp+392);
x0=v_q(M64(esp,228));
M32(esp,392)=x4[0];
x4=v_d(M32(esp,152));
M32(esp,396)=x4[0];
x4=v_d(M32(esp,40));
M32(esp,436)=eax;
eax=(esp+428);
M32(esp,400)=x4[0];
M64(esp,428)=v_lo64(x0);
Ld1747d:;
{u32 a=M32(esp,68),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_q(M64(eax,0));
x4=v_d(M32(esp,124));
eax=M32(eax,8);
x5=v_d(M32(esp,36));
x6=v_d(M32(esp,20));
x1=v_d(M32(0x398fe6cu,0));
M64(esp,292)=v_lo64(x0);
M32(esp,300)=eax;
M32(esp,160)=x7[0];
M32(esp,164)=x4[0];
if((fa==fb)){goto Ld174e5;}
Ld174c7:;
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld174e5;}
Ld174cc:;
x0=x1;
M32(esp,160)=x4[0];
x0=S_subss(x0,x7);
M32(esp,164)=x0[0];
Ld174e5:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_q(M64(ecx,0));
eax=M32(ecx,8);
M64(edi-0x10u,0)=v_lo64(x0);
x0=v_d(M32(esp,292));
x0=S_mulss(x0,x2);
M32(edi-0x8u,0)=eax;
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
x0=v_d(M32(esp,296));
x0=S_mulss(x0,x2);
M8(esp,104)=(u8)eax;
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
x0=v_d(M32(esp,300));
x0=S_mulss(x0,x2);
M8(esp,105)=(u8)eax;
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
M8(esp,106)=(u8)eax;
eax=M32(esp,104);
M32(edi-0x4u,0)=eax;
eax=M32(esp,160);
M32(edi,0)=eax;
eax=M32(esp,164);
M32(edi,4)=eax;
eax=M32(esp,56);
M32(edi,12)=0xffffffffu;
x0=v_d(M32(eax*4+0x3d1d598u,0));
x0=S_mulss(x0,x2);
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
M8(esp,108)=(u8)eax;
eax=M32(esp,56);
x0=v_d(M32(eax*4+0x3d1d59cu,0));
x0=S_mulss(x0,x2);
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
M8(esp,109)=(u8)eax;
eax=M32(esp,56);
x0=v_d(M32(eax*4+0x3d1d5a0u,0));
x0=S_mulss(x0,x2);
x0=S_addss(x0,x3);
eax=S_tt(v_f(x0));
M8(esp,110)=(u8)eax;
eax=M32(esp,108);
M32(edi,8)=eax;
if((fa==fb)){goto Ld175fa;}
Ld175c5:;
x0=v_q(M64(ecx,0));
eax=M32(ecx,8);
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,15))<<8);
M64(esi-0xcu,0)=v_lo64(x0);
M32(esi-0x4u,0)=eax;
eax=M32(esp,160);
M32(esi,4)=eax;
eax=M32(esp,164);
M32(esi,8)=eax;
M8(esi,0)=(u8)(ecx>>8);
M16(esi,1)=0x0u;
M8(esi,3)=0xffu;
goto Ld175fe;
Ld175fa:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,15))<<8);
Ld175fe:;
x0=v_d(M32(esp,80));
x7=S_subss(x7,x1);
x0=S_addss(x0,v_d(M32(esp,52)));
x6=S_addss(x6,v_d(M32(esp,148)));
x5=S_addss(x5,v_d(M32(esp,144)));
edi=edi+0x20u;
esi=esi+0x18u;
{u32 t=(esp+72);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,52)=x0[0];
M32(esp,20)=x6[0];
M32(esp,36)=x5[0];
M32(esp,40)=x7[0];
if((fa!=fb)){goto Ld17320;}
Ld17649:;
eax=M32(esp,32);
x5=v_d(M32(0x398fa7cu,0));
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld176d4;}
Ld1765a:;
x0=v_d(M32(esp,140));
x4=S_addss(x4,x5);
x0=S_addss(x0,v_d(M32(esp,180)));
M32(esp,124)=x4[0];
M32(esp,180)=x0[0];
x0=v_d(M32(esp,248));
x0=S_addss(x0,v_d(M32(esp,184)));
M32(esp,184)=x0[0];
x0=v_d(M32(esp,252));
x0=S_addss(x0,v_d(M32(esp,188)));
x4=v_q(M64(esp,180));
M64(esp,216)=v_lo64(x4);
M32(esp,188)=x0[0];
edi=M32(esp,188);
M32(esp,60)=edi;
goto Ld176e1;
Ld176d4:;
x4=v_q(M64(esp,216));
edi=M32(esp,60);
Ld176e1:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,32)=eax;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld172b0;}
Ld176ef:;
edx=M32(esp,112);
ecx=0;
esi=M32(esp,120);
M32(esp,32)=ecx;
eax=(edx+1);
eax=(edx+eax*2);
edx=edx+0xcu;
eax=(esi+eax*2);
M32(esp,112)=edx;
M32(esp,20)=eax;
Ld17711:;
eax=M32(esp,240);
ecx=ecx+ecx;
eax=(u16)eax;
edx=eax;
esi=(u16)ecx;
edi=(eax+ecx);
eax=M32(esp,20);
M16(eax-0x4u,0)=(u16)edi;
eax=(edx+1);
eax=eax+esi;
ecx=(u16)eax;
eax=M32(esp,20);
M16(eax-0x2u,0)=(u16)ecx;
eax=(edx+2);
edx=M32(esp,20);
eax=eax+esi;
eax=(u16)eax;
M16(edx,4)=(u16)ecx;
ecx=M32(esp,32);
M16(edx,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M16(edx,2)=(u16)eax;
eax=(edi+3);
M16(edx,6)=(u16)eax;
edx=edx+0xcu;
M32(esp,20)=edx;
M32(esp,32)=ecx;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld17711;}
Ld17770:;
x4=v_d(M32(0x398fc00u,0));
Ld17778:;
ecx=M32(esp,68);
esi=M32(esp,48);
edi=M32(esp,64);
Ld17784:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(esp,48)=esi;
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld16780;}
Ld17792:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Ld17798:;
esp-=4;M32(esp,0)=0x42bcaf0u;
CP(0xd177a2)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcaf0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1663c;}
Ld177b2:;
x0=v_d(M32(0x3990e88u,0));
x4=(V){0,0,0,0};
x2=v_d(M32(0x3990f4cu,0));
x1=x0;
x1=S_subss(x1,v_d(M32(0x398fe6cu,0)));
x2=S_subss(x2,x4);
x0=S_subss(x0,x4);
esp-=4;M32(esp,0)=0x42bcaf0u;
x1=S_subss(x1,x4);
x2=S_subss(x2,x4);
x0=S_subss(x0,v_d(M32(0x398fe6cu,0)));
M32(0x42bcaf8u,0)=x1[0];
M32(0x42bcaf4u,0)=x2[0];
M32(0x42bcafcu,0)=x0[0];
CP(0xd1780a)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld1663c;
Ld17812:;
esp-=4;M32(esp,0)=0x42bcb00u;
CP(0xd1781c)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcb00u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld16653;}
Ld1782c:;
esp-=4;M32(esp,0)=0x42bcb00u;
M32(0x42bcb04u,0)=0x40000000u;
M32(0x42bcb08u,0)=0x0u;
M32(0x42bcb0cu,0)=0x0u;
CP(0xd17854)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld16653;
Ld1785c:;
esp-=4;M32(esp,0)=0x42bcb10u;
CP(0xd17866)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcb10u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1666a;}
Ld17876:;
esp-=4;M32(esp,0)=0x42bcb10u;
M32(0x42bcb14u,0)=0x0u;
M32(0x42bcb18u,0)=0x40000000u;
M32(0x42bcb1cu,0)=0x0u;
CP(0xd1789e)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld1666a;
Ld178a6:;
esp-=4;M32(esp,0)=0x42bcb20u;
CP(0xd178b0)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcb20u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld16681;}
Ld178c0:;
esp-=4;M32(esp,0)=0x42bcb20u;
M32(0x42bcb24u,0)=0x0u;
M32(0x42bcb28u,0)=0x0u;
M32(0x42bcb2cu,0)=0x40000000u;
CP(0xd178e8)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld16681;
Ld178f0:;
esp-=4;M32(esp,0)=0x42bcb30u;
CP(0xd178fa)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcb30u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld16698;}
Ld1790a:;
x3=v_d(M32(0x42bcaf4u,0));
x4=v_d(M32(0x42bcaf8u,0));
x5=v_d(M32(0x42bcafcu,0));
x2=v_d(M32(0x42bcb24u,0));
x1=v_d(M32(0x42bcb28u,0));
x2=S_addss(x2,x3);
x0=v_d(M32(0x42bcb2cu,0));
x1=S_addss(x1,x4);
x7=v_d(M32(0x42bcb04u,0));
x0=S_addss(x0,x5);
x6=v_d(M32(0x42bcb08u,0));
x7=S_addss(x7,x3);
M32(0x42bcb38u,0)=x3[0];
x6=S_addss(x6,x4);
M32(0x42bcb44u,0)=x2[0];
x2=v_d(M32(0x42bcb14u,0));
M32(0x42bcb48u,0)=x1[0];
x2=S_addss(x2,x3);
x1=v_d(M32(0x42bcb18u,0));
x3=v_d(M32(0x42bcb0cu,0));
x1=S_addss(x1,x4);
M32(0x42bcb4cu,0)=x0[0];
x3=S_addss(x3,x5);
x0=v_d(M32(0x42bcb1cu,0));
x0=S_addss(x0,x5);
M32(0x42bcb50u,0)=x2[0];
x2=S_addss(x2,v_d(M32(0x42bcb24u,0)));
M32(0x42bcb54u,0)=x1[0];
x1=S_addss(x1,v_d(M32(0x42bcb28u,0)));
M32(0x42bcb68u,0)=x7[0];
M32(0x42bcb58u,0)=x0[0];
x0=S_addss(x0,v_d(M32(0x42bcb2cu,0)));
M32(0x42bcb5cu,0)=x2[0];
x2=x7;
x7=S_addss(x7,v_d(M32(0x42bcb14u,0)));
x2=S_addss(x2,v_d(M32(0x42bcb24u,0)));
M32(0x42bcb60u,0)=x1[0];
x1=x6;
x1=S_addss(x1,v_d(M32(0x42bcb28u,0)));
M32(0x42bcb64u,0)=x0[0];
x0=x3;
x0=S_addss(x0,v_d(M32(0x42bcb2cu,0)));
M32(0x42bcb6cu,0)=x6[0];
x6=S_addss(x6,v_d(M32(0x42bcb18u,0)));
M32(0x42bcb70u,0)=x3[0];
x3=S_addss(x3,v_d(M32(0x42bcb1cu,0)));
M32(0x42bcb80u,0)=x7[0];
x7=S_addss(x7,v_d(M32(0x42bcb24u,0)));
M32(0x42bcb84u,0)=x6[0];
x6=S_addss(x6,v_d(M32(0x42bcb28u,0)));
M32(0x42bcb88u,0)=x3[0];
x3=S_addss(x3,v_d(M32(0x42bcb2cu,0)));
esp-=4;M32(esp,0)=0x42bcb30u;
M32(0x42bcb3cu,0)=x4[0];
M32(0x42bcb40u,0)=x5[0];
M32(0x42bcb74u,0)=x2[0];
M32(0x42bcb78u,0)=x1[0];
M32(0x42bcb7cu,0)=x0[0];
M32(0x42bcb8cu,0)=x7[0];
M32(0x42bcb90u,0)=x6[0];
M32(0x42bcb94u,0)=x3[0];
CP(0xd17ac1)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld16698;
Ld17ac9:;
esp-=4;M32(esp,0)=0x42bcb98u;
CP(0xd17ad3)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcb98u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld166af;}
Ld17ae3:;
x0=v_d(M32(0x3990e88u,0));
x1=v_d(M32(0x3990f4cu,0));
esp-=4;M32(esp,0)=0x42bcb98u;
M32(0x3d1d508u,0)=x0[0];
M32(0x3d1d50cu,0)=x1[0];
M32(0x3d1d510u,0)=x0[0];
M32(0x3d1d514u,0)=x0[0];
M32(0x3d1d518u,0)=x0[0];
M32(0x3d1d51cu,0)=x1[0];
M32(0x3d1d520u,0)=x0[0];
M32(0x3d1d524u,0)=x1[0];
M32(0x3d1d528u,0)=x0[0];
M32(0x3d1d52cu,0)=x0[0];
M32(0x3d1d530u,0)=x1[0];
M32(0x3d1d534u,0)=x0[0];
M32(0x3d1d544u,0)=x0[0];
M32(0x3d1d548u,0)=x1[0];
M32(0x3d1d54cu,0)=x0[0];
CP(0xd17b75)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld166af;
Ld17b7d:;
esp-=4;M32(esp,0)=0x42bcb9cu;
CP(0xd17b87)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcb9cu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld166c6;}
Ld17b97:;
x1=v_d(M32(0x3990f4cu,0));
x0=MV(0x399a9d0u,0);
esp-=4;M32(esp,0)=0x42bcb9cu;
M32(0x3d1d568u,0)=x1[0];
MV(0x3d1d56cu,0)=x0;
M32(0x3d1d57cu,0)=x1[0];
CP(0xd17bc7)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld166c6;
Ld17bcf:;
esp-=4;M32(esp,0)=0x42bcba0u;
CP(0xd17bd9)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcba0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld166db;}
Ld17be9:;
x0=v_d(M32(0x3990e88u,0));
x1=v_d(M32(0x3990f4cu,0));
esp-=4;M32(esp,0)=0x42bcba0u;
M32(0x3d1d598u,0)=x0[0];
M32(0x3d1d59cu,0)=x0[0];
M32(0x3d1d5a0u,0)=x1[0];
M32(0x3d1d5a4u,0)=x1[0];
M32(0x3d1d5a8u,0)=x0[0];
M32(0x3d1d5acu,0)=x0[0];
M32(0x3d1d5c8u,0)=x1[0];
M32(0x3d1d5ccu,0)=x0[0];
M32(0x3d1d5d0u,0)=x0[0];
M32(0x3d1d5d4u,0)=x1[0];
M32(0x3d1d5d8u,0)=x0[0];
M32(0x3d1d5dcu,0)=x0[0];
M32(0x3d1d5f8u,0)=x0[0];
M32(0x3d1d5fcu,0)=x1[0];
M32(0x3d1d600u,0)=x0[0];
M32(0x3d1d604u,0)=x1[0];
M32(0x3d1d608u,0)=x0[0];
M32(0x3d1d60cu,0)=x0[0];
CP(0xd17c93)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld166db;
Ld17c9b:;
esp-=4;M32(esp,0)=0x42bcba4u;
CP(0xd17ca5)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcba4u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld167ec;}
Ld17cb5:;
x0=v_q(M64(0x42bcb80u,0));
eax=M32(0x42bcb88u,0);
x1=v_d(M32(0x3990e88u,0));
x2=v_d(M32(0x3990f4cu,0));
M64(0x3d1d628u,0)=v_lo64(x0);
x0=v_q(M64(0x42bcb68u,0));
M64(0x3d1d634u,0)=v_lo64(x0);
x0=v_q(M64(0x42bcb74u,0));
M32(0x3d1d630u,0)=eax;
eax=M32(0x42bcb70u,0);
M64(0x3d1d640u,0)=v_lo64(x0);
x0=v_q(M64(0x42bcb8cu,0));
M32(0x3d1d63cu,0)=eax;
eax=M32(0x42bcb7cu,0);
M64(0x3d1d64cu,0)=v_lo64(x0);
x0=v_q(M64(0x42bcb5cu,0));
M32(0x3d1d648u,0)=eax;
eax=M32(0x42bcb94u,0);
M32(0x3d1d654u,0)=eax;
eax=M32(0x42bcb64u,0);
M64(0x3d1d69cu,0)=v_lo64(x0);
x0=v_q(M64(0x42bcb44u,0));
M32(0x3d1d6a4u,0)=eax;
eax=M32(0x42bcb4cu,0);
M64(0x3d1d6a8u,0)=v_lo64(x0);
x0=v_q(M64(0x42bcb38u,0));
M32(0x3d1d6b0u,0)=eax;
eax=M32(0x42bcb40u,0);
M64(0x3d1d6b4u,0)=v_lo64(x0);
x0=v_q(M64(0x42bcb50u,0));
M32(0x3d1d6bcu,0)=eax;
eax=M32(0x42bcb58u,0);
esp-=4;M32(esp,0)=0x42bcba4u;
M32(0x3d1d658u,0)=x1[0];
M32(0x3d1d65cu,0)=x2[0];
M32(0x3d1d660u,0)=x1[0];
M32(0x3d1d67cu,0)=x1[0];
M32(0x3d1d680u,0)=x1[0];
M32(0x3d1d684u,0)=x2[0];
M64(0x3d1d6c0u,0)=v_lo64(x0);
M32(0x3d1d6c8u,0)=eax;
M32(0x3d1d6ccu,0)=x1[0];
M32(0x3d1d6d0u,0)=x2[0];
M32(0x3d1d6d4u,0)=x1[0];
M32(0x3d1d6d8u,0)=x1[0];
M32(0x3d1d6dcu,0)=x1[0];
M32(0x3d1d6e0u,0)=x2[0];
CP(0xd17dff)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld167ec;
}
u32 f_d17e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
Ld17e50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x12cu;
eax=edx;
M32(esp,32)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
M32(esp,56)=eax;
ecx=M32(eax,28);
edx=0x620u;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,64)=ecx;
eax=0xd8u;
edi=0x510u;
if((fa!=fb)){edi=eax;}
ecx=ebx;
eax=0x24c0u;
if((fa!=fb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
CP(0xd17e9b)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
ecx=(ebx+24);
CP(0xd17ea4)g_esp=esp;eax=f_9de7f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esp,64),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x498u;
M32(ebx,36)=0x1u;
M32(ebx,40)=0x20u;
eax=M32(ebx,24);
edi=M32(ebx,0);
M32(esp,40)=eax;
eax=0x1b90u;
if((fa!=fb)){eax=ecx;}
ecx=(ebx+12);
esp-=4;M32(esp,0)=eax;
CP(0xd17ed6)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(g_fs,44);
ebx=M32(ebx,12);
M32(esp,152)=ebx;
esi=M32(eax,0);
eax=M32(0x42bcba8u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld186b9;}
Ld17ef9:;
eax=M32(0x42bcbb8u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld18733;}
Ld17f0a:;
eax=M32(0x42bcbc8u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld1877d;}
Ld17f1b:;
eax=M32(0x42bcbd8u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld187c7;}
Ld17f2c:;
eax=M32(0x42bcbe8u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld18811;}
Ld17f3d:;
eax=M32(0x42bcc50u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld18a07;}
Ld17f4e:;
eax=M32(0x42bcc54u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld18abb;}
Ld17f5f:;
x0=MV(0x3999e80u,0);
ebx=ebx+0xcu;
eax=M32(esp,40);
esi=0;
x1=v_d(M32(0x3990f4cu,0));
eax=eax+0x4u;
x4=v_d(M32(0x398fa7cu,0));
edi=edi+0x8u;
edx=M32(esp,60);
ecx=0x37d24a0u;
MV(esp,240)=x0;
M32(esp,40)=eax;
eax=0;
x0=MV(0x399a9d0u,0);
MV(esp,268)=x0;
M32(esp,96)=ebx;
x0=MV(0x3999960u,0);
ebx=M32(esp,64);
M32(esp,256)=0x0u;
M32(esp,260)=0x0u;
M32(esp,264)=x1[0];
M32(esp,284)=x1[0];
MV(esp,288)=x0;
M32(esp,304)=0x0u;
M32(esp,308)=0x0u;
M32(esp,68)=esi;
M32(esp,120)=ecx;
M32(esp,72)=eax;
M32(esp,168)=x4[0];
Ld18015:;
{u32 a=ebx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld18023;}
Ld1801a:;
{u32 a=M32(edx,28),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld18696;}
Ld18023:;
x2=v_d(M32(eax+0x3d1d718u,0));
x0=v_d(M32(eax+0x3d1d710u,0));
x1=v_d(M32(eax+0x3d1d714u,0));
x2=S_mulss(x2,x4);
x0=S_mulss(x0,x4);
x2=S_addss(x2,x2);
x1=S_mulss(x1,x4);
x0=S_addss(x0,x0);
x1=S_addss(x1,x1);
M32(esp,180)=x2[0];
x2=v_d(M32(eax+0x3d1d760u,0));
x2=S_mulss(x2,x4);
M32(esp,172)=x0[0];
x0=v_d(M32(eax+0x3d1d758u,0));
M32(esp,176)=x1[0];
x2=S_addss(x2,x2);
x1=v_d(M32(eax+0x3d1d75cu,0));
eax=M32(ecx,0);
x0=S_mulss(x0,x4);
M32(esp,164)=x2[0];
eax=(eax+eax*2);
x1=S_mulss(x1,x4);
ebx=M32(eax*4+0x42bcbf8u,0);
x2=v_q(M64(eax*4+0x42bcbf0u,0));
x0=S_addss(x0,x0);
eax=M32(esp,60);
x1=S_addss(x1,x1);
M64(esp,232)=v_lo64(x2);
M64(esp,84)=v_lo64(x2);
M32(esp,24)=ebx;
eax=M8(eax+esi,92);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,156)=x0[0];
M32(esp,160)=x1[0];
M32(esp,92)=ebx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld18117;}
Ld180f4:;
switch(eax){case 0:case 1:goto Ld18102;case 2:goto Ld180fb;case 3:goto Ld18109;case 4:goto Ld18110;default:BADJMP(0xd180f4,eax);}
Ld180fb:;
M8(esp,18)=0x2u;
goto Ld1811c;
Ld18102:;
M8(esp,18)=0x3u;
goto Ld1811c;
Ld18109:;
M8(esp,18)=0x4u;
goto Ld1811c;
Ld18110:;
M8(esp,18)=0x5u;
goto Ld1811c;
Ld18117:;
M8(esp,18)=0x1u;
Ld1811c:;
x0=v_d(M32(esp,92));
ecx=edi;
eax=M32(esp,44);
edi=edi+0x620u;
{u32 t=(esp+44),b=0x31u;M32(t,0)=(u32)(M32(t,0)+b);}
x1=(V){0,0,0,0};
M32(esp,116)=x0[0];
x0=v_d(M32(esp,88));
M32(esp,192)=eax;
eax=M32(esp,96);
edx=eax;
M32(esp,112)=x0[0];
eax=eax+0x498u;
x0=v_d(M32(esp,84));
M32(esp,20)=x1[0];
M32(esp,28)=0x0u;
M32(esp,196)=edi;
M32(esp,96)=eax;
M32(esp,108)=x0[0];

Ld18180:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+0x37d2338u,0));
edi=ecx;
x0=v_d(M32(0x398fe6cu,0));
esi=edx;
M64(esp,208)=v_lo64(x2);
edx=edx+0xa8u;
x3=v_d(M32(esp,212));
ecx=ecx+0xe0u;
M32(esp,216)=ebx;
ebx=0x7u;
x2=v_d(M32(esp,216));
M32(esp,128)=x1[0];
x1=v_d(M32(esp,208));
M8(esp,19)=(u8)eax;
eax=M32(esp,128);
M32(esp,104)=x0[0];
M32(esp,124)=x0[0];
M32(esp,80)=edx;
M32(esp,76)=ecx;
M32(esp,148)=eax;
M32(esp,56)=x2[0];
M32(esp,52)=x3[0];
M32(esp,48)=x1[0];

Ld18210:;
x0=x1;
x0=S_mulss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd18232)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
eax=M32(esp,72);
x6=v_d(M32(esp,48));
x5=v_d(M32(esp,56));
x7=v_d(M32(esp,52));
x6=S_mulss(x6,x1);
x5=S_mulss(x5,x1);
x7=S_mulss(x7,x1);
x0=x6;
x1=v_d(M32(0x398fc00u,0));
x0=S_mulss(x0,x1);
x2=v_d(M32(esp+eax,244));
x3=v_d(M32(esp+eax,248));
x4=x2;
M32(esp,204)=x0[0];
M32(esp,220)=x0[0];
x0=x7;
x0=S_mulss(x0,x1);
x4=S_mulss(x4,x7);
M32(esp,132)=x0[0];
M32(esp,224)=x0[0];
x0=x5;
x0=S_mulss(x0,x1);
x1=v_d(M32(esp+eax,240));
M32(esp,100)=x5[0];
M32(esp,136)=x0[0];
M32(esp,228)=x0[0];
x0=x1;
x0=S_mulss(x0,x6);
M32(esp,140)=x6[0];
M32(esp,144)=x7[0];
x4=S_addss(x4,x0);
x0=x3;
x0=S_mulss(x0,x5);
x4=S_addss(x4,x0);
x5=x4;
x5=S_mulss(x5,x6);
x5=S_subss(x5,x1);
x1=x4;
x4=S_mulss(x4,v_d(M32(esp,100)));
x1=S_mulss(x1,x7);
x4=S_subss(x4,x3);
M32(esp,184)=x5[0];
x1=S_subss(x1,x2);
M32(esp,200)=x4[0];
x0=x1;
M32(esp,188)=x1[0];
x0=S_mulss(x0,x1);
x1=x5;
x1=S_mulss(x1,x5);
x0=S_addss(x0,x1);
x1=x4;
x1=S_mulss(x1,x4);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd18360)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x0=v_d(M32(esp,204));
x2=v_d(M32(esp,184));
x3=v_d(M32(esp,188));
M32(edi-0x8u,0)=x0[0];
x0=v_d(M32(esp,132));
M32(edi-0x4u,0)=x0[0];
x0=v_d(M32(esp,136));
M32(edi,0)=x0[0];
x0=v_d(M32(esp,140));
x5=v_d(M32(0x3990bfcu,0));
x2=S_mulss(x2,x1);
x3=S_mulss(x3,x1);
x1=S_mulss(x1,v_d(M32(esp,200)));
x0=S_mulss(x0,x5);
{u32 a=M32(esp,152),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x6=v_d(M32(0x3990c00u,0));
x0=S_addss(x0,x6);
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,19));
x2=S_mulss(x2,x5);
M8(esp,35)=(u8)ecx;
x3=S_mulss(x3,x5);
edx=M32(esp,148);
eax=S_tt(v_f(x0));
M32(edi,12)=edx;
x0=v_d(M32(esp,144));
x2=S_addss(x2,x6);
x0=S_mulss(x0,x5);
x3=S_addss(x3,x6);
M8(esp,32)=(u8)eax;
x1=S_mulss(x1,x5);
x0=S_addss(x0,x6);
x1=S_addss(x1,x6);
eax=S_tt(v_f(x0));
x0=v_d(M32(esp,100));
x0=S_mulss(x0,x5);
M8(esp,33)=(u8)eax;
x0=S_addss(x0,x6);
eax=S_tt(v_f(x0));
M8(esp,34)=(u8)eax;
eax=M32(esp,32);
M32(edi,4)=eax;
eax=M32(esp,124);
M32(edi,8)=eax;
eax=S_tt(v_f(x2));
M32(edi,20)=0xffffffffu;
M8(esp,36)=(u8)eax;
eax=S_tt(v_f(x3));
M8(esp,37)=(u8)eax;
eax=S_tt(v_f(x1));
M8(esp,38)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,18));
M8(esp,39)=(u8)eax;
eax=M32(esp,36);
M32(edi,16)=eax;
if((fa==fb)){goto Ld184ae;}
Ld18480:;
x0=v_q(M64(esp,220));
eax=M32(esp,228);
M64(esi-0xcu,0)=v_lo64(x0);
M32(esi-0x4u,0)=eax;
eax=M32(esp,124);
M32(esi,4)=eax;
M32(esi,8)=edx;
M8(esi,0)=(u8)ecx;
M16(esi,1)=0x0u;
M8(esi,3)=0xffu;
Ld184ae:;
x1=v_d(M32(esp,48));
edi=edi+0x20u;
x3=v_d(M32(esp,52));
esi=esi+0x18u;
x2=v_d(M32(esp,56));
x0=v_d(M32(esp,104));
x4=v_d(M32(esp,168));
x0=S_subss(x0,x4);
x1=S_addss(x1,v_d(M32(esp,156)));
x3=S_addss(x3,v_d(M32(esp,160)));
x2=S_addss(x2,v_d(M32(esp,164)));
M32(esp,104)=x0[0];
M32(esp,48)=x1[0];
M32(esp,52)=x3[0];
M32(esp,56)=x2[0];
M32(esp,124)=x0[0];
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld18210;}
Ld1851b:;
ecx=M32(esp,28);
x1=v_d(M32(esp,20));
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld185a2;}
Ld1852e:;
x7=v_d(M32(esp,108));
x1=S_addss(x1,x4);
x6=v_d(M32(esp,112));
x5=v_d(M32(esp,116));
x7=S_addss(x7,v_d(M32(esp,172)));
x6=S_addss(x6,v_d(M32(esp,176)));
x5=S_addss(x5,v_d(M32(esp,180)));
M32(esp,20)=x1[0];
M32(esp,84)=x7[0];
M32(esp,88)=x6[0];
x2=v_q(M64(esp,84));
M32(esp,92)=x5[0];
ebx=M32(esp,92);
M32(esp,108)=x7[0];
M32(esp,112)=x6[0];
M32(esp,116)=x5[0];
M32(esp,24)=ebx;
M64(esp,232)=v_lo64(x2);
goto Ld185af;
Ld185a2:;
x2=v_q(M64(esp,232));
ebx=M32(esp,24);
Ld185af:;
edx=M32(esp,80);
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=M32(esp,68);
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,28)=ecx;
ecx=M32(esp,76);
if((ca<cb)){goto Ld18180;}
Ld185c9:;
eax=M32(esp,40);
ecx=0;
esi=eax;
M32(esp,24)=ecx;
eax=eax+0x1b0u;
M32(esp,20)=ecx;
M32(esp,40)=eax;
Ld185e2:;
eax=(ecx*8);
edx=0;
eax=eax-ecx;
M32(esp,28)=edx;
ebx=esi;
M32(esp,80)=eax;
esi=esi+0x48u;
M32(esp,76)=esi;

Ld18600:;
ecx=M32(esp,192);
edi=(edx+eax);
eax=M32(esp,20);
ebx=(ebx+12);
eax=eax+edx;
ecx=(u16)ecx;
esi=ecx;
edi=edi+ecx;
ecx=(u16)eax;
M16(ebx-0x10u,0)=(u16)edi;
eax=(esi+1);
eax=eax+ecx;
edx=(u16)eax;
eax=(esi+7);
eax=eax+ecx;
M16(ebx-0xeu,0)=(u16)edx;
eax=(u16)eax;
M16(ebx-0x8u,0)=(u16)edx;
edx=M32(esp,28);
M16(ebx-0xcu,0)=(u16)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
M16(ebx-0xau,0)=(u16)eax;
eax=(edi+8);
M16(ebx-0x6u,0)=(u16)eax;
eax=M32(esp,80);
M32(esp,28)=edx;
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld18600;}
Ld1865a:;
eax=M32(esp,20);
ecx=M32(esp,24);
eax=eax+0x7u;
esi=M32(esp,76);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,24)=ecx;
M32(esp,20)=eax;
{u32 a=eax,b=0x2au;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld185e2;}
Ld1867b:;
eax=M32(esp,72);
esi=M32(esp,68);
ecx=M32(esp,120);
edi=M32(esp,196);
edx=M32(esp,60);
ebx=M32(esp,64);
Ld18696:;
eax=eax+0xcu;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+0x14u;
M32(esp,68)=esi;
M32(esp,120)=ecx;
M32(esp,72)=eax;
{u32 a=eax,b=0x48u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld18015;}
Ld186b2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Ld186b9:;
esp-=4;M32(esp,0)=0x42bcba8u;
CP(0xd186c3)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcba8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld17ef9;}
Ld186d3:;
x0=v_d(M32(0x3990e88u,0));
x4=(V){0,0,0,0};
x2=v_d(M32(0x3990f4cu,0));
x1=x0;
x1=S_subss(x1,v_d(M32(0x398fe6cu,0)));
x2=S_subss(x2,x4);
x0=S_subss(x0,x4);
esp-=4;M32(esp,0)=0x42bcba8u;
x1=S_subss(x1,x4);
x2=S_subss(x2,x4);
x0=S_subss(x0,v_d(M32(0x398fe6cu,0)));
M32(0x42bcbb0u,0)=x1[0];
M32(0x42bcbacu,0)=x2[0];
M32(0x42bcbb4u,0)=x0[0];
CP(0xd1872b)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld17ef9;
Ld18733:;
esp-=4;M32(esp,0)=0x42bcbb8u;
CP(0xd1873d)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcbb8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld17f0a;}
Ld1874d:;
esp-=4;M32(esp,0)=0x42bcbb8u;
M32(0x42bcbbcu,0)=0x40000000u;
M32(0x42bcbc0u,0)=0x0u;
M32(0x42bcbc4u,0)=0x0u;
CP(0xd18775)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld17f0a;
Ld1877d:;
esp-=4;M32(esp,0)=0x42bcbc8u;
CP(0xd18787)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcbc8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld17f1b;}
Ld18797:;
esp-=4;M32(esp,0)=0x42bcbc8u;
M32(0x42bcbccu,0)=0x0u;
M32(0x42bcbd0u,0)=0x40000000u;
M32(0x42bcbd4u,0)=0x0u;
CP(0xd187bf)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld17f1b;
Ld187c7:;
esp-=4;M32(esp,0)=0x42bcbd8u;
CP(0xd187d1)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcbd8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld17f2c;}
Ld187e1:;
esp-=4;M32(esp,0)=0x42bcbd8u;
M32(0x42bcbdcu,0)=0x0u;
M32(0x42bcbe0u,0)=0x0u;
M32(0x42bcbe4u,0)=0x40000000u;
CP(0xd18809)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld17f2c;
Ld18811:;
esp-=4;M32(esp,0)=0x42bcbe8u;
CP(0xd1881b)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcbe8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld17f3d;}
Ld1882b:;
x5=v_d(M32(0x42bcbb0u,0));
x6=v_d(M32(0x42bcbb4u,0));
x1=v_d(M32(0x42bcbe0u,0));
x4=v_d(M32(0x42bcbacu,0));
x1=S_addss(x1,x5);
x0=v_d(M32(0x42bcbe4u,0));
x2=v_d(M32(0x42bcbdcu,0));
x0=S_addss(x0,x6);
x7=v_d(M32(0x42bcbd4u,0));
x2=S_addss(x2,x4);
x3=x7;
M32(0x42bcbf0u,0)=x4[0];
M32(0x42bcc00u,0)=x1[0];
x3=S_addss(x3,x6);
x1=v_d(M32(0x42bcbccu,0));
x1=S_addss(x1,x4);
M32(0x42bcc04u,0)=x0[0];
x0=v_d(M32(0x42bcbd0u,0));
x0=S_addss(x0,x5);
M32(0x42bcbfcu,0)=x2[0];
x2=v_d(M32(0x42bcbdcu,0));
M32(0x42bcc10u,0)=x3[0];
x2=S_addss(x2,x1);
M32(0x42bcc08u,0)=x1[0];
x1=v_d(M32(0x42bcbe0u,0));
x1=S_addss(x1,x0);
M32(0x42bcc0cu,0)=x0[0];
x0=v_d(M32(0x42bcbe4u,0));
x0=S_addss(x0,x3);
M32(0x42bcbf4u,0)=x5[0];
x3=v_d(M32(0x42bcbbcu,0));
x3=S_addss(x3,x4);
M32(0x42bcbf8u,0)=x6[0];
x4=v_d(M32(0x42bcbc0u,0));
x4=S_addss(x4,x5);
M32(0x42bcc18u,0)=x1[0];
x5=v_d(M32(0x42bcbc4u,0));
x1=v_d(M32(0x42bcbe0u,0));
x5=S_addss(x5,x6);
x6=v_d(M32(0x42bcbe4u,0));
M32(0x42bcc1cu,0)=x0[0];
x0=x6;
x1=S_addss(x1,x4);
M32(0x42bcc14u,0)=x2[0];
x2=v_d(M32(0x42bcbdcu,0));
x0=S_addss(x0,x5);
M32(0x42bcc20u,0)=x3[0];
x2=S_addss(x2,x3);
M32(0x42bcc24u,0)=x4[0];
x7=S_addss(x7,x5);
M32(0x42bcc28u,0)=x5[0];
M32(0x42bcc30u,0)=x1[0];
x1=v_d(M32(0x42bcbccu,0));
x1=S_addss(x1,x3);
M32(0x42bcc34u,0)=x0[0];
x0=v_d(M32(0x42bcbd0u,0));
M32(0x42bcc2cu,0)=x2[0];
x0=S_addss(x0,x4);
x2=v_d(M32(0x42bcbdcu,0));
x6=S_addss(x6,x7);
esp-=4;M32(esp,0)=0x42bcbe8u;
x2=S_addss(x2,x1);
M32(0x42bcc38u,0)=x1[0];
x1=v_d(M32(0x42bcbe0u,0));
x1=S_addss(x1,x0);
M32(0x42bcc3cu,0)=x0[0];
M32(0x42bcc40u,0)=x7[0];
M32(0x42bcc4cu,0)=x6[0];
M32(0x42bcc44u,0)=x2[0];
M32(0x42bcc48u,0)=x1[0];
CP(0xd189ff)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld17f3d;
Ld18a07:;
esp-=4;M32(esp,0)=0x42bcc50u;
CP(0xd18a11)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcc50u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld17f4e;}
Ld18a21:;
x0=v_d(M32(0x3990e88u,0));
x1=v_d(M32(0x3990f4cu,0));
esp-=4;M32(esp,0)=0x42bcc50u;
M32(0x3d1d710u,0)=x0[0];
M32(0x3d1d714u,0)=x1[0];
M32(0x3d1d718u,0)=x0[0];
M32(0x3d1d71cu,0)=x0[0];
M32(0x3d1d720u,0)=x0[0];
M32(0x3d1d724u,0)=x1[0];
M32(0x3d1d728u,0)=x0[0];
M32(0x3d1d72cu,0)=x1[0];
M32(0x3d1d730u,0)=x0[0];
M32(0x3d1d734u,0)=x0[0];
M32(0x3d1d738u,0)=x1[0];
M32(0x3d1d73cu,0)=x0[0];
M32(0x3d1d74cu,0)=x0[0];
M32(0x3d1d750u,0)=x1[0];
M32(0x3d1d754u,0)=x0[0];
CP(0xd18ab3)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld17f4e;
Ld18abb:;
esp-=4;M32(esp,0)=0x42bcc54u;
CP(0xd18ac5)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcc54u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld17f5f;}
Ld18ad5:;
x1=v_d(M32(0x3990f4cu,0));
x0=MV(0x399a9d0u,0);
esp-=4;M32(esp,0)=0x42bcc54u;
M32(0x3d1d770u,0)=x1[0];
MV(0x3d1d774u,0)=x0;
M32(0x3d1d784u,0)=x1[0];
CP(0xd18b05)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld17f5f;
}
