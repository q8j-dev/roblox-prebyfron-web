#include "web.h"
u32 f_1d8c800(u32,u32);
u32 f_1d8c870(u32,u32);
u32 f_1d8cb50(u32,u32);
u32 f_1d8cfa0(u32,u32);
u32 f_1d8d060(u32,u32);
u32 f_1d8d0b0(u32,u32);
u32 f_1d8e800(u32,u32);
u32 f_1d913d0(u32,u32);
u32 f_1d91ac0(u32,u32);
u32 f_1d91d60(u32,u32);
u32 f_1d91e90(u32,u32);
u32 f_1d91f30(u32,u32);
u32 f_1d921c0(u32,u32);
u32 f_1d927a0(u32,u32);
u32 f_1d928f0(u32,u32);
u32 f_1d92c70(u32,u32);
u32 f_1d92ce0(u32,u32);
u32 f_1d92dd0(u32,u32);
u32 f_1d93010(u32,u32);
u32 f_1d932f0(u32,u32);
u32 f_1d93fc0(u32,u32);
u32 f_1d94020(u32,u32);
u32 f_1d941f0(u32,u32);
u32 f_1d94310(u32,u32);
u32 f_1d946d0(u32,u32);
u32 f_1d948a0(u32,u32);
u32 f_1d94990(u32,u32);
u32 f_1d94ca0(u32,u32);
u32 f_1d969e0(u32,u32);
u32 f_1d97e00(u32,u32);
u32 f_1d98d30(u32,u32);
u32 f_1d999d0(u32,u32);
u32 f_1d9a110(u32,u32);
u32 f_1d9a6f0(u32,u32);
u32 f_1d9a850(u32,u32);
u32 f_1d9a8a0(u32,u32);
u32 f_1d9abf0(u32,u32);
u32 f_1d9ad40(u32,u32);
u32 f_1d9b520(u32,u32);
u32 f_1d9b5d0(u32,u32);
u32 f_1d9b650(u32,u32);
u32 f_1d9b890(u32,u32);
u32 f_1d9b9f0(u32,u32);
u32 f_1d9c5d0(u32,u32);
u32 f_1d9c830(u32,u32);
u32 f_1d9cc10(u32,u32);
u32 f_1d9cfc0(u32,u32);
u32 f_1da0b30(u32,u32);
u32 f_1da35f0(u32,u32);
u32 f_1da3820(u32,u32);
u32 f_1da3dc0(u32,u32);
u32 f_1da3fa0(u32,u32);
u32 f_1da4b70(u32,u32);
u32 f_1da7ca0(u32,u32);
u32 f_1da85e0(u32,u32);
u32 f_1da87b0(u32,u32);
u32 f_1dab530(u32,u32);
u32 f_1dab680(u32,u32);
u32 f_1dab740(u32,u32);
u32 f_1dabe40(u32,u32);
u32 f_1dad240(u32,u32);
u32 f_1dafc60(u32,u32);
u32 f_1dafda0(u32,u32);
u32 f_1db0930(u32,u32);
u32 f_1db29b0(u32,u32);
u32 f_1db4eb0(u32,u32);
u32 f_1db4ee0(u32,u32);
u32 f_1db97a0(u32,u32);
u32 f_1db98f0(u32,u32);
u32 f_1db9a10(u32,u32);
u32 f_1db9b80(u32,u32);
u32 f_1dba610(u32,u32);
u32 f_1dbc050(u32,u32);
u32 f_1dbc3b0(u32,u32);
u32 f_1dd3690(u32,u32);
u32 f_1dda670(u32,u32);
u32 f_1ddaba0(u32,u32);
u32 f_1ddb8e0(u32,u32);
u32 f_1ddbaa0(u32,u32);
u32 f_1ddbb20(u32,u32);
u32 f_1ddc7d0(u32,u32);
u32 f_1ddec20(u32,u32);
u32 f_1ddee00(u32,u32);
u32 f_1de42c0(u32,u32);
u32 f_1de92f0(u32,u32);
u32 f_1de9ee0(u32,u32);
u32 f_1dea180(u32,u32);
u32 f_1dea370(u32,u32);
u32 f_1dea520(u32,u32);
u32 f_1deaa20(u32,u32);
u32 f_1deb710(u32,u32);
u32 f_1deb960(u32,u32);
u32 f_1dec670(u32,u32);
u32 f_1ded7f0(u32,u32);
u32 f_1ded900(u32,u32);
u32 f_1dee380(u32,u32);
u32 f_1dee5e0(u32,u32);
u32 f_1dee950(u32,u32);
u32 f_1deefa0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26dff90(u32,u32);
u32 f_26e1c50(u32,u32);
u32 f_26e29b0(u32,u32);
u32 f_26e2b70(u32,u32);
u32 f_1d98180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d98180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fac0du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x54u;
{u32 a=M32(ebp,8),b=0xfffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x20u,0)=esi;
if((fa>fb)){goto L1d98cbd;}
L1d981ae:;
{u8 a=M8(esi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d981ca;}
L1d981b4:;
eax=0x1bu;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1d981ca:;
eax=(esi+0x10ec8u);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=eax;
esp-=4;M32(esp,0)=edi;

L1d981e0:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x200000u;
esp-=4;M32(esp,0)=0x2d9u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x39310a8u;
esp-=4;M32(esp,0)=0x18u;
CP(0x1d98203)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d98ca6;}
L1d9820d:;
esp-=4;M32(esp,0)=edi;
lock_init(M32(esp,0));esp+=4;
ecx=M32(ebp-0x18u,0);
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
M32(ecx,0)=edi;
ecx=ecx+0x4u;
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d981e0;}
L1d9822b:;
eax=M32(esi,1188);
ecx=M32(esi+0x11120u,0);
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x34u,0)=eax;
eax=M32(ebp,12);
M32(ebp-0x4u,0)=0x0u;
M32(esi,64)=eax;
{u32 a=eax,b=0x200000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d98262;}
L1d9825a:;
eax=eax|0x10000u;
M32(esi,64)=eax;
L1d98262:;
eax=M32(esi+0x10f8cu,0);
eax=eax^0xf30d5eedu;
ecx=eax;
M32(esi+0x11080u,0)=eax;
eax=eax*0x2220c267u;
{u32 a=ecx;u32 r=~a;ecx=r;}
M32(esi+0x11084u,0)=ecx;
M32(esi+0x11088u,0)=eax;
eax=ecx*0xa8215ec9u;
ecx=(esi+0x10f28u);
M32(esi+0x1108cu,0)=eax;
eax=0x3u;
L1d982a0:;
esp=esp-0x8u;
CP(0x1d982a8)g_esp=esp;f_1d9a850(ecx,0);esp+=12;
ecx=ecx+0x8u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1d982a0;}
L1d982b0:;
{u32 t=M32(esi,1120);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(esi,1116);esp-=4;M32(esp,0)=t;}
CP(0x1d982c3)g_esp=esp;eax=f_1ddbb20(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d98c6a;}
L1d982cd:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xaabu;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3930a48u;
esp-=4;M32(esp,0)=0x344u;
CP(0x1d982ef)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d98c5b;}
L1d982f9:;
ecx=edi;
CP(0x1d98300)g_esp=esp;eax=f_1db9b80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x8cu;
ecx=(edi+692);
M32(edi,0)=0x3933b58u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1d98319)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,696)=0x3933ad4u;
eax=(esi+0x1055bu);
M32(edi,700)=0x10100u;
eax=eax&0xfffffff0u;
M32(edi,784)=0xffffffffu;
esp=esp+0xcu;
M32(edi,788)=0x344u;
M32(edi,832)=0x0u;
M32(edi,32)=0x0u;
M32(esi,1172)=edi;
M32(edi,36)=esi;
M32(esi+0x10528u,0)=0x0u;
M32(eax,4)=0x400u;
M32(eax,8)=0x0u;
M32(eax,12)=0x400u;
M32(eax,16)=0x0u;
M32(eax,20)=0x0u;
M32(eax,32)=0x0u;
M32(eax,36)=0x0u;
M32(eax,40)=0x0u;
M32(eax,44)=0x0u;
M32(esi+0x10548u,0)=eax;
M32(eax,0)=esi;
eax=M32(esi+0x10548u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xabau;
M32(eax,32)=0x1u;
eax=M32(esi+0x10548u,0);
esp-=4;M32(esp,0)=0x3930a48u;
M32(eax,4)=0x400u;
eax=M32(esi+0x10548u,0);
M32(eax,8)=0x0u;
eax=M32(esi+0x10548u,0);
M32(eax,12)=0x400u;
eax=M32(0x3cf3208u,0);
ecx=M32(eax,324);
eax=M32(esi+0x10548u,0);
eax=M32(eax,4);
eax=(eax*4+16);
esp-=4;M32(esp,0)=eax;
CP(0x1d9841b)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esi+0x10548u,0);
M32(ecx,16)=eax;
ecx=M32(esi+0x10548u,0);
eax=M32(ecx,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d98c65;}
L1d98435:;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
M32(ecx,20)=eax;
eax=(esi+1308);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2u;
M32(eax,4)=eax;
ecx=(esi+0x10784u);
M32(eax,0)=eax;
M32(eax,8)=0x0u;
eax=(esi+1296);
esp-=4;M32(esp,0)=0x40000u;
esp-=4;M32(esp,0)=ecx;
M32(esi,1260)=esi;
M32(esi,1280)=0x10u;
M32(esi,1284)=0x400u;
M32(esi,1288)=0x200u;
M32(esi,1276)=0x1u;
M8(esi,1292)=0x1u;
M32(esi,1268)=0x0u;
M32(esi,1272)=0x0u;
M32(eax,4)=eax;
M32(eax,0)=eax;
M32(eax,8)=0x0u;
CP(0x1d984c0)g_esp=esp;eax=f_1d94310(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d98c6a;}
L1d984ca:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2u;
ecx=(esi+0x105b4u);
esp-=4;M32(esp,0)=0x1000u;
esp-=4;M32(esp,0)=ecx;
CP(0x1d984de)g_esp=esp;eax=f_1d94310(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d98c6a;}
L1d984e8:;
eax=0x3934b2cu;
ecx=(esi+0x11394u);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=ecx;

L1d98500:;
{u32 t=M32(eax-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x1d9850d)g_esp=esp;eax=f_1dec670(ecx,edx);esp+=16;edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d98c6a;}
L1d98517:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x18u,0);
eax=eax+0x10u;
ecx=ecx+0x84u;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=0x3934bacu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d98500;}
L1d98533:;
x0=MV(0x399e390u,0);
eax=(esi+1128);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
MV(eax,0)=x0;
ecx=esi;
{u32 t=M32(esi,1124);esp-=4;M32(esp,0)=t;}
CP(0x1d98556)g_esp=esp;eax=f_1d97e00(ecx,edx);esp+=32;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(esi,1112);
eax=M32(edi,716);
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d98710;}
L1d9856d:;
ecx=M32(esi+0x11120u,0);
eax=M32(esi,1184);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x18u,0)=0x2u;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d98593;}
L1d9858b:;
eax=M32(esi,1188);
goto L1d98598;
L1d98593:;
CP(0x1d98598)g_esp=esp;eax=f_1d8c870(ecx,0);esp+=4;ecx=RG(ecx);
L1d98598:;
ecx=M32(esi,1192);
edx=0;
M32(ebp-0x10u,0)=eax;
eax=M32(esi,1196);
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1d985a9);eax=(u32)(n/d);edx=(u32)(n%d);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(edi+4);
{u32 a=edi;u32 r=0-a;edi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 t=M32(esi,1124);esp-=4;M32(esp,0)=t;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
edi=edi&eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x28u,0);CP(0x1d985d5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=0x34u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d98694;}
L1d985e0:;
edx=M32(esi,1112);
ecx=M32(edx,728);
eax=(edx+4);
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
edx=edx&eax;
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1d985f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d98c6a;}
L1d98602:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2u;
ecx=esi;
CP(0x1d9860c)g_esp=esp;eax=f_1ddbb20(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d98c6a;}
L1d98616:;
ecx=M32(esi+0x11120u,0);
eax=M32(esi,1184);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x18u,0)=0x2u;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9863c;}
L1d98634:;
eax=M32(esi,1188);
goto L1d98641;
L1d9863c:;
CP(0x1d98641)g_esp=esp;eax=f_1d8c870(ecx,0);esp+=4;ecx=RG(ecx);
L1d98641:;
M32(ebp-0x10u,0)=eax;
edx=0;
eax=M32(ebp-0x20u,0);
edi=M32(esi,1112);
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax,1192);
eax=M32(eax,1196);
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1d9865d);eax=(u32)(n/d);edx=(u32)(n%d);}
esi=M32(edi,716);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,1124);esp-=4;M32(esp,0)=t;}
eax=(edi+4);
{u32 a=edi;u32 r=0-a;edi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
edi=edi&eax;
esp-=4;M32(esp,0)=edi;
{u32 t=esi;CP(0x1d9868f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x20u,0);
edi=eax;
L1d98694:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d98c6a;}
L1d9869c:;
edi=M32(ebp-0x1cu,0);
eax=(edi-0x1f40u);
{u32 a=eax,b=0x5bcc0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d986d9;}
L1d986ac:;
ecx=M32(ebp-0x14u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d986d9;}
L1d986b7:;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d986d9;}
L1d986c0:;
edx=M32(ebp-0x10u,0);
eax=(edx-0x1u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d986d9;}
L1d986cb:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d986e3;}
L1d986d0:;
CP(0x1d986d5)g_esp=esp;eax=f_1d8c870(ecx,0);esp+=4;ecx=RG(ecx);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d986e3;}
L1d986d9:;
edi=0x1cu;
goto L1d98c6a;
L1d986e3:;
eax=M32(esi,1112);
M32(eax,60)=edi;
ecx=M32(esi,1112);
eax=M32(ebp-0x14u,0);
M32(ecx,44)=eax;
ecx=M32(esi,1112);
eax=M32(ebp-0x18u,0);
M32(ecx,40)=eax;
ecx=M32(esi,1112);
eax=M32(ebp-0x10u,0);
M32(ecx,48)=eax;
L1d98710:;
{u32 t=M32(esi,1188);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(esi+0x11120u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d98723)g_esp=esp;eax=f_1d9b9f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d98c6a;}
L1d9872d:;
eax=M32(esi,1112);
eax=M32(eax,60);
{u32 a=eax,b=M32(esi,1184);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9874f;}
L1d9873e:;
ecx=esi;
CP(0x1d98745)g_esp=esp;eax=f_1ddb8e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d98c6a;}
L1d9874f:;
eax=M32(esi,1112);
{u32 a=M32(eax,704),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9876f;}
L1d9875e:;
ecx=esi;
CP(0x1d98765)g_esp=esp;eax=f_1ddbaa0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d98c6a;}
L1d9876f:;
eax=(esi+0x11000u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d98781;}
L1d98779:;
edi=(eax+31);
goto L1d98c6a;
L1d98781:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930a38u;
ecx=esi;
CP(0x1d9878f)g_esp=esp;eax=f_1ddee00(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d98c6a;}
L1d98799:;
eax=(esi+0x11020u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1d987a8)g_esp=esp;eax=f_1d999d0(ecx,edx);esp+=12;edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d98c6a;}
L1d987b2:;
ecx=M32(esi,1172);
{u32 t=M32(esi+0x10fe0u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x1d987c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d98c6a;}
L1d987cf:;
eax=M32(esi,1188);
ecx=0x2u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi+0x10538u,0)=edi;
if(((i32)fa<(i32)fb)){eax=ecx;}
ecx=esi;
M32(esi+0x10544u,0)=eax;
eax=(esi+0x10530u);
M32(eax,4)=eax;
M32(eax,0)=eax;
CP(0x1d987fd)g_esp=esp;eax=f_1d9abf0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d98c6a;}
L1d98807:;
ecx=M32(esi+0x10964u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d988d4;}
L1d98815:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
edx=M32(eax,0);
eax=M32(esi,1112);
{u32 t=M32(eax,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,1188);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+0x11120u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,1184);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,1192);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=edx;CP(0x1d98841)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d988d4;}
L1d98849:;
ecx=M32(esi+0x10964u,0);
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x1d98856)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d98c6a;}
L1d98860:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xb50u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3930a48u;
esp-=4;M32(esp,0)=0x7cu;
CP(0x1d9887f)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d98bec;}
L1d98887:;
ecx=eax;
CP(0x1d9888e)g_esp=esp;eax=f_1d9a6f0(ecx,0);esp+=4;
M32(esi+0x10964u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d98c65;}
L1d9889c:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=edi;
edx=M32(ecx,0);
ecx=M32(esi,1112);
{u32 t=M32(ecx,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,44);esp-=4;M32(esp,0)=t;}
ecx=eax;
{u32 t=M32(esi,1188);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+0x11120u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,1184);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,1192);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=edx;CP(0x1d988ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d98c6a;}
L1d988d4:;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d98c04;}
L1d988df:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xb62u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3930a48u;
esp-=4;M32(esp,0)=0x344u;
CP(0x1d98902)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d98bf8;}
L1d9890c:;
ecx=edi;
CP(0x1d98913)g_esp=esp;eax=f_1db9b80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x8cu;
ecx=(edi+692);
M32(edi,0)=0x3933a44u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1d9892c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(edi,832)=0x0u;
M32(esi,1168)=edi;
M32(edi,36)=esi;
ecx=M32(esi,1168);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1d98950)g_esp=esp;eax=f_1dda670(ecx,edx);esp+=8;edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d98c6a;}
L1d9895a:;
edi=M32(ebp,8);
L1d9895d:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xb74u;
ecx=M32(eax,324);
eax=edi*0x188u;
esp-=4;M32(esp,0)=0x3930a48u;
esp-=4;M32(esp,0)=eax;
CP(0x1d98982)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,308)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d98c65;}
L1d98990:;
M32(esi,300)=edi;
M32(ebp,12)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d98af2;}
L1d989a5:;
ecx=(esi+704);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
eax=(esi+984);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
edx=0;
M32(ebp-0x20u,0)=ecx;
M32(ebp,8)=edx;

L1d989c0:;
ecx=M32(esi,308);
ecx=ecx+edx;
CP(0x1d989cd)g_esp=esp;eax=f_1da3dc0(ecx,0);esp+=4;
edi=M32(esi,308);
eax=M32(ebp,12);
edi=edi+edx;
M32(ebp-0x24u,0)=0x0u;
M32(edi,324)=eax;
eax=eax&0xfffu;
M32(edi,8)=esi;
ecx=M32(esi+0x10fdcu,0);
{u32 n=12;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|0x2u;
M32(edi,48)=ecx;
M32(edi,328)=ecx;
CP(0x1d98a0c)g_esp=esp;eax=f_1deaa20(0,0);esp+=4;
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
x0=MV(eax,0);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=ecx;
MV(ebp-0x60u,0)=x0;
M32(ebp-0x5cu,0)=0x3930d3cu;
x0=MV(eax,16);
eax=M32(eax,32);
M32(ebp-0x40u,0)=eax;
eax=M32(edi,8);
MV(ebp-0x50u,0)=x0;
M32(ebp-0x28u,0)=eax;
ecx=M32(eax+0x10db8u,0);
CP(0x1d98a43)g_esp=esp;eax=f_1dab740(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d98a67;}
L1d98a47:;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x28u,0);
M32(eax,128)=ecx;
ecx=0x60u;
M32(edi,68)=eax;
M32(edi,64)=eax;
M32(edi,60)=eax;
eax=eax+0x5cu;
{u32 b=ecx;u32 a=AOR32((eax),b);u32 r=a|b;(void)r;}
L1d98a67:;
ecx=M32(esi,308);
edi=M32(ebp-0x20u,0);
ecx=ecx+0x118u;
edx=M32(ebp,8);
ecx=ecx+edx;
eax=M32(edi,0);
M32(ecx,4)=edi;
M32(ecx,0)=eax;
M32(eax,4)=ecx;
eax=M32(ecx,4);
M32(eax,0)=ecx;
edi=M32(esi,308);
edi=edi+edx;
eax=M32(edi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d98c0f;}
L1d98a9d:;
edx=(edi+356);
{u32 a=M32(edx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d98aac;}
L1d98aa7:;
{u32 a=M32(edx,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d98ad3;}
L1d98aac:;
{u32 t=(eax+332);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
ecx=M32(edx,4);
eax=M32(edx,0);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
M32(edx,4)=edx;
M32(edx,0)=edx;
M32(edi,20)=0x0u;
M32(edi,364)=edi;
L1d98ad3:;
edx=M32(ebp,8);
L1d98ad6:;
eax=M32(ebp,12);
edx=edx+0x188u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,8)=edx;
M32(ebp,12)=eax;
{u32 a=eax,b=M32(esi,300);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d989c0;}
L1d98af2:;
{u8 a=M8(esi+0x11900u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d98b30;}
L1d98afb:;
{u8 a=M8(esi,64),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d98b30;}
L1d98b01:;
ecx=(esi+0x117d4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1daed70u;
esp-=4;M32(esp,0)=0x3930ab4u;
CP(0x1d98b1f)g_esp=esp;eax=f_1db0930(ecx,0);esp+=36;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d98c6a;}
L1d98b29:;
M8(esi+0x11900u,0)=0x1u;
L1d98b30:;
ecx=M32(esi+0x10f44u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d98b55;}
L1d98b3a:;
CP(0x1d98b3f)g_esp=esp;eax=f_1dbc3b0(0,0);esp+=4;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3u;
ecx=esi;
CP(0x1d98b4b)g_esp=esp;eax=f_1d9b5d0(ecx,edx);esp+=20;edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d98c6a;}
L1d98b55:;
eax=(esi+0x11b98u);
ecx=0x4u;
L1d98b60:;
M32(eax-0x4u,0)=0x447a0000u;
eax=(eax+48);
M32(eax-0x30u,0)=0x40e00000u;
M32(eax-0x2cu,0)=0x41300000u;
M32(eax-0x28u,0)=0x459c4000u;
M32(eax-0x24u,0)=0x42c80000u;
M32(eax-0x20u,0)=0x42c80000u;
M32(eax-0x1cu,0)=0x42c80000u;
M32(eax-0x18u,0)=0x437a0000u;
M32(eax-0x14u,0)=0x0u;
M32(eax-0x10u,0)=0x41a00000u;
M32(eax-0xcu,0)=0x42c00000u;
M32(eax-0x8u,0)=0xc2a00000u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1d98b60;}
L1d98bbc:;
eax=(esi+0x11c60u);
M32(esi+0x11c70u,0)=ecx;
M32(eax,8)=ecx;
ecx=(esi+0x11c74u);
M32(eax,4)=eax;
M32(eax,0)=eax;
M32(esi+0x11c6cu,0)=esi;
{u32 a=M32(ecx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d98c21;}
L1d98be2:;
edi=0x1cu;
goto L1d98c6a;
L1d98bec:;
M32(esi+0x10964u,0)=0x0u;
goto L1d98c65;
L1d98bf8:;
M32(esi,1168)=0x0u;
goto L1d98c65;
L1d98c04:;
if(((i32)fr==0)){goto L1d98af2;}
L1d98c0a:;
goto L1d9895d;
L1d98c0f:;
M32(edi,20)=0x0u;
M32(edi,364)=edi;
goto L1d98ad6;
L1d98c21:;
esp-=4;M32(esp,0)=0x40u;
CP(0x1d98c28)g_esp=esp;eax=f_1db98f0(ecx,0);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d98c32;}
L1d98c2e:;
eax=0;
goto L1d98c6a;
L1d98c32:;
ecx=M32(esi,1112);
eax=(esi+0x11048u);
M32(eax,4)=eax;
M32(eax,0)=eax;
M32(eax,8)=0x0u;
CP(0x1d98c4f)g_esp=esp;eax=f_1dbc050(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d98c6a;}
L1d98c55:;
M8(esi,8)=0x1u;
goto L1d98c6a;
L1d98c5b:;
M32(esi,1172)=0x0u;
L1d98c65:;
edi=0x26u;
L1d98c6a:;
M32(ebp-0x4u,0)=0x1u;
{u8 a=M8(esi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d98c92;}
L1d98c77:;
eax=M32(ebp-0x2cu,0);
ecx=esi;
M32(esi+0x11120u,0)=eax;
eax=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=0x1u;
M32(esi,1188)=eax;
CP(0x1d98c92)g_esp=esp;eax=f_1d969e0(ecx,edx);esp+=8;edx=RG(edx);
L1d98c92:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1d98ca6:;
edi=M32(esp,0);esp+=4;
eax=0x26u;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1d98cbd:;
ecx=M32(ebp-0xcu,0);
eax=0x1fu;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_1d98d30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d98d30:;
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
M32(ebp-0x4u,0)=x2[0];
eax=M32(ebp-0x4u,0);
eax=eax&0x7f800000u;
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d98ee4;}
L1d98d60:;
M32(ebp-0x4u,0)=x3[0];
eax=M32(ebp-0x4u,0);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d98ee4;}
L1d98d78:;
esi=M32(ecx+0x11120u,0);
eax=M32(ebx,8);
edx=eax;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d98da0;}
L1d98d88:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d98dbe;}
L1d98d8d:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d98dbe;}
L1d98d92:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d98d9b;}
L1d98d96:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d98db6;}
L1d98d9b:;
edx=(eax-0x2u);
goto L1d98db6;
L1d98da0:;
{u32 a=esi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d98db6;}
L1d98da5:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d98dbe;}
L1d98daa:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d98db3;}
L1d98daf:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d98db6;}
L1d98db3:;
edx=(eax-0x1u);
L1d98db6:;
{u32 a=edx,b=M32(ecx,1188);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d98dcd;}
L1d98dbe:;
eax=0x1fu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d98dcd:;
esi=(edx+edx*2);
x1=(V){0,0,0,0};
esi=esi+esi;
M32(ecx+esi*8+0x11124u,0)=eax;
eax=(edx+1457);
eax=(eax+eax*2);
M32(ecx+esi*8+0x11128u,0)=edx;
eax=eax+eax;
M32(ecx+esi*8+0x1112cu,0)=x2[0];
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
M32(ecx+eax*8,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,12));
M8(ecx+esi*8+0x1114cu,0)=(u8)eax;
M32(ecx+esi*8+0x11134u,0)=x3[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d98e27;}
L1d98e1a:;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d98ecc;}
L1d98e27:;
x4=x3;
x5=x2;
x4=S_andps(x4,MV(0x399a940u,0));
x5=S_andps(x5,MV(0x399a940u,0));
{double a=v_f(x4),b=v_f(x5);da=a;db=b;}
if((!(da>=db))){goto L1d98e90;}
L1d98e40:;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
x2=S_divss(x2,x4);
x2=S_addss(x2,v_d(M32(0x398fe6cu,0)));
if((!(da>db))){goto L1d98e75;}
L1d98e51:;
x1=v_d(M32(0x3990974u,0));
x1=S_subss(x1,x2);
M32(ecx+esi*8+0x11144u,0)=x1[0];
SG(ebx);CP(0x1d98e6b)g_esp=esp;eax=f_1d9c5d0(ecx,0);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d98e75:;
x1=x2;
M32(ecx+esi*8+0x11144u,0)=x1[0];
SG(ebx);CP(0x1d98e86)g_esp=esp;eax=f_1d9c5d0(ecx,0);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d98e90:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
x3=S_divss(x3,x5);
x0=v_d(M32(0x39907a8u,0));
x0=S_subss(x0,x3);
if((!(da>db))){goto L1d98ec9;}
L1d98ea5:;
x1=v_d(M32(0x3990a34u,0));
x1=S_subss(x1,x0);
M32(ecx+esi*8+0x11144u,0)=x1[0];
SG(ebx);CP(0x1d98ebf)g_esp=esp;eax=f_1d9c5d0(ecx,0);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d98ec9:;
x1=x0;
L1d98ecc:;
M32(ecx+esi*8+0x11144u,0)=x1[0];
SG(ebx);CP(0x1d98eda)g_esp=esp;eax=f_1d9c5d0(ecx,0);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d98ee4:;
eax=0x1du;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1d98f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d98f00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x6=v_d(M32(0x398fd88u,0));
esp=esp-0x20u;
x5=v_d(M32(0x398ff0cu,0));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esi=ecx;
ecx=0x1du;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d99030;}
L1d98f2a:;
x4=v_d(M32(edi,8));
edx=0;
x3=v_d(M32(edi,4));
x2=v_d(M32(edi,0));
M32(ebp,20)=x4[0];
eax=M32(ebp,20);
eax=eax&0x7f800000u;
M32(ebp-0x4u,0)=x3[0];
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=x2[0];
eax=M32(ebp-0x4u,0);
if((fa==fb)){edx=ecx;}
ecx=0;
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1du;
if((fa==fb)){ecx=eax;}
edx=edx|ecx;
ecx=M32(ebp-0x8u,0);
M32(ebp,20)=edx;
ecx=ecx&0x7f800000u;
edx=0;
{u32 a=ecx,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
eax=M32(ebp,20);
if((fa==fb)){edx=ecx;}
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1d993e5;}
L1d98f96:;
x0=x2;
x1=x3;
x0=S_mulss(x0,x2);
x1=S_mulss(x1,x3);
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
{double a=v_f(x6),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1d993e0;}
L1d98fbc:;
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
if((da>db)){goto L1d993e0;}
L1d98fc5:;
x0=v_d(M32(esi+0x10a78u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d98ff8;}
L1d98fd6:;
x0=v_d(M32(esi+0x10a7cu,0));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d98ff8;}
L1d98fe7:;
x0=v_d(M32(esi+0x10a80u,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d98fff;}
L1d98ff8:;
M8(esi+0x10a91u,0)=0x1u;
L1d98fff:;
x0=v_q(M64(esi+0x10a6cu,0));
eax=M32(esi+0x10a74u,0);
M64(esi+0x10a78u,0)=v_lo64(x0);
M32(esi+0x10a80u,0)=eax;
x0=v_q(M64(edi,0));
M64(esi+0x10a6cu,0)=v_lo64(x0);
eax=M32(edi,8);
M32(esi+0x10a74u,0)=eax;
L1d99030:;
edi=M32(ebp,24);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d99141;}
L1d9903b:;
x4=v_d(M32(edi,8));
edx=0;
x3=v_d(M32(edi,4));
x2=v_d(M32(edi,0));
M32(ebp,20)=x4[0];
eax=M32(ebp,20);
eax=eax&0x7f800000u;
M32(ebp,24)=x3[0];
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=x2[0];
eax=M32(ebp,24);
if((fa==fb)){edx=ecx;}
ecx=0;
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1du;
if((fa==fb)){ecx=eax;}
edx=edx|ecx;
ecx=M32(ebp-0x8u,0);
M32(ebp,20)=edx;
ecx=ecx&0x7f800000u;
edx=0;
{u32 a=ecx,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
eax=M32(ebp,20);
if((fa==fb)){edx=ecx;}
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1d993e5;}
L1d990a7:;
x0=x2;
x1=x3;
x0=S_mulss(x0,x2);
x1=S_mulss(x1,x3);
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
{double a=v_f(x6),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1d993e0;}
L1d990cd:;
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
if((da>db)){goto L1d993e0;}
L1d990d6:;
x0=v_d(M32(esi+0x10a60u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d99109;}
L1d990e7:;
x0=v_d(M32(esi+0x10a64u,0));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d99109;}
L1d990f8:;
x0=v_d(M32(esi+0x10a68u,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d99110;}
L1d99109:;
M8(esi+0x10a91u,0)=0x1u;
L1d99110:;
x0=v_q(M64(esi+0x10a54u,0));
eax=M32(esi+0x10a5cu,0);
M64(esi+0x10a60u,0)=v_lo64(x0);
M32(esi+0x10a68u,0)=eax;
x0=v_q(M64(edi,0));
M64(esi+0x10a54u,0)=v_lo64(x0);
eax=M32(edi,8);
M32(esi+0x10a5cu,0)=eax;
L1d99141:;
edi=M32(ebp,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9921d;}
L1d9914c:;
x3=v_d(M32(edi,8));
edx=0;
x2=v_d(M32(edi,4));
x1=v_d(M32(edi,0));
M32(ebp,20)=x3[0];
eax=M32(ebp,20);
eax=eax&0x7f800000u;
M32(ebp,24)=x2[0];
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,12)=x1[0];
eax=M32(ebp,24);
if((fa==fb)){edx=ecx;}
ecx=0;
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1du;
if((fa==fb)){ecx=eax;}
edx=edx|ecx;
ecx=M32(ebp,12);
M32(ebp,20)=edx;
ecx=ecx&0x7f800000u;
edx=0;
{u32 a=ecx,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
eax=M32(ebp,20);
if((fa==fb)){edx=ecx;}
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1d993e5;}
L1d991b8:;
x0=v_d(M32(esi+0x10a30u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d991eb;}
L1d991c9:;
x0=v_d(M32(esi+0x10a34u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d991eb;}
L1d991da:;
x0=v_d(M32(esi+0x10a38u,0));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d991f2;}
L1d991eb:;
M8(esi+0x10a90u,0)=0x1u;
L1d991f2:;
x0=v_q(M64(edi,0));
M64(esi+0x10a24u,0)=v_lo64(x0);
eax=M32(edi,8);
M32(esi+0x10a2cu,0)=eax;
x0=v_q(M64(esi+0x10a24u,0));
M64(esi+0x10a30u,0)=v_lo64(x0);
M32(esi+0x10a38u,0)=eax;
L1d9921d:;
edi=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d992fd;}
L1d99228:;
x1=v_d(M32(edi,8));
edx=0;
x3=v_d(M32(edi,4));
x2=v_d(M32(edi,0));
M32(ebp,20)=x1[0];
eax=M32(ebp,20);
eax=eax&0x7f800000u;
M32(ebp,24)=x3[0];
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,12)=x2[0];
eax=M32(ebp,24);
if((fa==fb)){edx=ecx;}
eax=eax&0x7f800000u;
ecx=0;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1du;
if((fa==fb)){ecx=eax;}
edx=edx|ecx;
ecx=M32(ebp,12);
M32(ebp,20)=edx;
ecx=ecx&0x7f800000u;
edx=0;
{u32 a=ecx,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
eax=M32(ebp,20);
{u32 b=edx,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1d993e5;}
L1d99292:;
x0=v_d(M32(esi+0x10a48u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d992c5;}
L1d992a3:;
x0=v_d(M32(esi+0x10a4cu,0));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d992c5;}
L1d992b4:;
x0=v_d(M32(esi+0x10a50u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d992cc;}
L1d992c5:;
M8(esi+0x10a90u,0)=0x1u;
L1d992cc:;
x0=v_q(M64(esi+0x10a3cu,0));
eax=M32(esi+0x10a44u,0);
M64(esi+0x10a48u,0)=v_lo64(x0);
M32(esi+0x10a50u,0)=eax;
x0=v_q(M64(edi,0));
M64(esi+0x10a3cu,0)=v_lo64(x0);
eax=M32(edi,8);
M32(esi+0x10a44u,0)=eax;
L1d992fd:;
{u8 a=M8(esi,64),b=0x4u;u8 r=a&b;(void)r;fr=r;}
x0=v_q(M64(esi+0x10a54u,0));
eax=M32(esi+0x10a5cu,0);
M32(ebp-0x18u,0)=eax;
eax=M32(esi+0x10a74u,0);
x2=v_d(M32(ebp-0x18u,0));
M64(ebp-0x20u,0)=v_lo64(x0);
x0=v_q(M64(esi+0x10a6cu,0));
M32(ebp-0xcu,0)=eax;
x3=v_d(M32(ebp-0xcu,0));
M64(ebp-0x14u,0)=v_lo64(x0);
if(((i8)fr==0)){goto L1d99347;}
L1d99339:;
x2=S_xorps(x2,MV(0x399a9d0u,0));
x3=S_xorps(x3,MV(0x399a9d0u,0));
L1d99347:;
x4=v_d(M32(ebp-0x10u,0));
x6=v_d(M32(ebp-0x14u,0));
x1=x4;
x5=v_d(M32(ebp-0x1cu,0));
x0=x6;
x7=v_d(M32(ebp-0x20u,0));
x0=S_mulss(x0,x7);
x1=S_mulss(x1,x5);
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=v_d(M32(0x3990ec0u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1d993e0;}
L1d99385:;
{double a=v_f(x1),b=MF(0x398f8a4u,0);da=a;db=b;}
if((da>db)){goto L1d993e0;}
L1d9938e:;
x0=x4;
x1=x5;
x1=S_mulss(x1,x3);
eax=0;
edi=M32(esp,0);esp+=4;
x0=S_mulss(x0,x2);
x4=S_mulss(x4,x7);
x1=S_subss(x1,x0);
x5=S_mulss(x5,x6);
x0=x7;
x0=S_mulss(x0,x3);
M32(esi+0x10a84u,0)=x1[0];
x4=S_subss(x4,x5);
x1=x6;
x1=S_mulss(x1,x2);
M32(esi+0x10a8cu,0)=x4[0];
x1=S_subss(x1,x0);
M32(esi+0x10a88u,0)=x1[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);return eax;
L1d993e0:;
eax=0x24u;
L1d993e5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);return eax;
}
u32 f_1d993f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1d993f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x13cu;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(eax,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,20)=eax;
if((fa!=fb)){goto L1d99419;}
L1d9940b:;
eax=0x43u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L1d99419:;
edi=M32(ebp,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d998db;}
L1d99424:;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d99438;}
L1d9942b:;
{u32 a=M32(ebp,12),b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d998db;}
L1d99438:;
ebx=M32(ebp,16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d994ac;}
L1d9943f:;
ecx=M32(ebx,0);
eax=(ecx-0x4u);
{u32 a=eax,b=0x8cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d998db;}
L1d9944f:;
{u8 a=(u8)ecx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d998db;}
L1d99458:;
esp-=4;M32(esp,0)=0x90u;
eax=(esp+44);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1d99469)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(esp+40);
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1d99479)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(ebx,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d994a1;}
L1d99482:;
{u8 a=M8(ebx,36),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d994a1;}
L1d99488:;
eax=M32(ebx,36);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,32)=eax;
eax=(esp+32);
M32(esp,76)=eax;
M32(esp,80)=0x1u;
L1d994a1:;
eax=M32(esp,20);
ebx=(esp+40);
edx=M32(ebp,8);
L1d994ac:;
ecx=M32(ebp,12);
M32(edi,0)=0x0u;
{u32 a=ecx,b=0x10000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9986a;}
L1d994c1:;
esi=0;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L1d99502;}
L1d994c7:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0xfb0u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3930a48u;
esp-=4;M32(esp,0)=0x10cu;
CP(0x1d994e9)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d995aa;}
L1d994f1:;
ecx=eax;
CP(0x1d994f8)g_esp=esp;eax=f_1de42c0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d995aa;}
L1d99500:;
goto L1d99520;
L1d99502:;
eax=(esp+16);
M32(esp,16)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x1d99514)g_esp=esp;eax=f_1ddaba0(0,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d998e0;}
L1d9951c:;
eax=M32(esp,16);
L1d99520:;
M32(edi,0)=eax;
edi=eax;
M32(esp,36)=edi;
edx=0xc0u;
M32(esp,24)=esi;
M32(esp,28)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9957f;}
L1d99539:;
eax=M32(ebx,40);
edx=(eax*4+192);
eax=M32(ebx,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d99560;}
L1d9954a:;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
if((fa==fb)){goto L1d99557;}
L1d99551:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d99551;}
L1d99557:;
ecx=ecx-eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,24)=ecx;
edx=edx+ecx;
L1d99560:;
ecx=M32(ebx,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9957f;}
L1d99567:;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=ecx;
if((fa==fb)){goto L1d99576;}
L1d9956e:;

L1d99570:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d99570;}
L1d99576:;
eax=eax-ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,28)=eax;
edx=edx+eax;
L1d9957f:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfe0u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3930a48u;
esp-=4;M32(esp,0)=edx;
CP(0x1d9959e)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(edi,184)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d995b8;}
L1d995aa:;
eax=0x26u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L1d995b8:;
{u32 a=M32(ebp,12),b=0x10000800u;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp,8);
if(((i32)fr==0)){goto L1d995c9;}
L1d995c4:;
M32(ecx,28)=eax;
goto L1d99620;
L1d995c9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d99620;}
L1d995cd:;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
if((fa==fb)){goto L1d995da;}
L1d995d4:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d995d4;}
L1d995da:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=ecx-eax;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0xfeeu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=0x3930a48u;
M32(esp,32)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,324);
CP(0x1d99600)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(edi,184);
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
M32(ecx,0)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,184);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1d9961d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1d99620:;
edx=M32(esp,20);
ecx=M32(edi,184);
eax=M32(edx+0x11118u,0);
M32(ecx,4)=eax;
ecx=M32(edi,184);
eax=M32(edx+0x1111cu,0);
M32(ecx,8)=eax;
ecx=(edi+188);
eax=M32(ebp,12);
M32(edi,28)=eax;
eax=0x1u;
M32(edi,156)=edx;
{u32 t=eax;t=AXCHG32((ecx),t);eax=t;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9979c;}
L1d99663:;
eax=M32(ebx,68);
ecx=0x24u;
M32(edi,148)=eax;
esi=ebx;
edi=M32(edi,184);
edi=edi+0x20u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(esp,36);
eax=M32(edi,184);
M8(eax,176)=0x1u;
ecx=M32(ebx,112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9969e;}
L1d99696:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,108);CP(0x1d9969e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d9969e:;
esi=M32(ebx,136);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d99709;}
L1d996a8:;
eax=M32(0x3cf3208u,0);
ebx=M32(eax,264);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d996be;}
L1d996b7:;
esp-=4;M32(esp,0)=ebx;
lock_enter(M32(esp,0));esp+=4;
L1d996be:;
esi=0;
L1d996c0:;
eax=M32(esi*4+0x415efb4u,0);

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d996f7;}
L1d996cc:;
{u8 a=M8(eax,268),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d996f7;}
L1d996d5:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d996c0;}
L1d996db:;
esi=M32(0x42644c8u,0);
eax=0x66666667u;
{u32 a=esi;u32 r=a+1;esi=r;}
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*4);
esi=esi-eax;
L1d996f7:;
M32(0x42644c8u,0)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d99709;}
L1d99701:;
eax=M32(0x28b6214u,0);
esp-=4;M32(esp,0)=ebx;
lock_leave(M32(esp,0));esp+=4;
L1d99709:;
edx=M32(edi,184);
eax=M32(edx,72);
ecx=(edx+192);
M32(esp,16)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9974d;}
L1d99720:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,68);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x1d9972d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,184);
esp=esp+0xcu;
ecx=M32(esp,16);
M32(eax,68)=ecx;
edx=M32(edi,184);
eax=M32(edx,72);
ecx=(ecx+eax*4);
M32(esp,16)=ecx;
L1d9974d:;
edx=M32(edx,88);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d99774;}
L1d99754:;
ebx=M32(esp,24);
esp-=4;M32(esp,0)=ebx;
CP(0x1d9975e)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,184);
esp=esp+0x4u;
ecx=M32(esp,16);
M32(eax,88)=ecx;
ecx=ecx+ebx;
M32(esp,16)=ecx;
L1d99774:;
eax=M32(edi,184);
edx=M32(eax,92);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d997af;}
L1d99781:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
CP(0x1d9978a)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,184);
esp=esp+0x4u;
ecx=M32(esp,16);
M32(eax,92)=ecx;
goto L1d997af;
L1d9979c:;
eax=M32(edi,184);
M32(edi,148)=esi;
M8(eax,176)=0x0u;
L1d997af:;
edx=M32(edi,184);
ecx=esi;
edx=edx+0xcu;
CP(0x1d997bf)g_esp=esp;eax=f_1db29b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d997ef;}
L1d997c5:;
edx=0x2u;
eax=(edi+188);
{u32 t=edx;t=AXCHG32((eax),t);edx=t;}
edx=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,12);CP(0x1d997db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,20);
M32(eax,0)=0x0u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L1d997ef:;
eax=M32(edi,184);
eax=M32(eax,12);
eax=M32(eax,312);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d99809;}
L1d99802:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1d99809:;
eax=M32(edi,184);
M32(eax,24)=edi;
eax=M32(edi,184);
ecx=M32(eax,12);
edx=(eax+16);
eax=M32(ecx,304);
ecx=ecx+0x12cu;
M32(edx,4)=eax;
M32(edx,0)=ecx;
M32(ecx,4)=edx;
eax=M32(edx,4);
M32(eax,0)=edx;
eax=M32(edi,184);
eax=M32(eax,12);
eax=M32(eax,312);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d99851;}
L1d9984a:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d99851:;
ecx=M32(edi,184);
ecx=M32(ecx,12);
CP(0x1d9985f)g_esp=esp;eax=f_1d94ca0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L1d9986a:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9989d;}
L1d9986e:;
ecx=0x24u;
edi=(esp+184);
esi=ebx;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(ebp,20);
ecx=(esp+184);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax+0x1111cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+0x11118u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
goto L1d998af;
L1d9989d:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax+0x1111cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+0x11118u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
L1d998af:;
esp-=4;M32(esp,0)=edx;
ecx=eax;
CP(0x1d998b7)g_esp=esp;eax=f_1ddc7d0(ecx,0);esp+=32;edx=RG(edx);
ecx=M32(edi,0);
esi=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d998d0;}
L1d998bf:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d998d0;}
L1d998c3:;
edx=M32(ebx,112);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d998d0;}
L1d998ca:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,108);CP(0x1d998d0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d998d0:;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L1d998db:;
eax=0x1fu;
L1d998e0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_1d998f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d998f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=M32(edi+0x10db8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9990e;}
L1d99902:;
eax=0x43u;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1d9990e:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d999bf;}
L1d9991a:;
eax=M32(ebp,8);
M32(esi,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d999bf;}
L1d9992b:;
{u32 a=eax,b=0x25u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d999bf;}
L1d99934:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9998a;}
L1d99939:;
esp-=4;M32(esp,0)=esi;
x0=(V){0,0,0,0};
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x24u);
M32(esi,0)=0x0u;
ecx=M32(edi+0x10db8u,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x24u,0)=0x0u;
M64(ebp-0x1cu,0)=v_lo64(x0);
M64(ebp-0x10u,0)=v_lo64(x0);
M64(ebp-0x8u,0)=v_lo64(x0);
M32(ebp-0x20u,0)=0x3930aa4u;
CP(0x1d99974)g_esp=esp;eax=f_1dab740(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d999c4;}
L1d99978:;
eax=M32(esi,0);
esi=M32(esp,0);esp+=4;
M32(eax,128)=edi;
eax=0;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1d9998a:;
edx=M32(edi+0x10db8u,0);
ecx=(ebp+12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edx;
M32(ebp,12)=0x0u;
CP(0x1d999a3)g_esp=esp;eax=f_1dab680(ecx,0);esp+=12;ecx=RG(ecx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d999c4;}
L1d999a7:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edx;
CP(0x1d999b3)g_esp=esp;eax=f_1dab740(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d999c4;}
L1d999b7:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1d999bf:;
eax=0x1fu;
L1d999c4:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1d999d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d999d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fac2du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x10u,0)=ecx;
ecx=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
ebx=M32(ecx,260);
M32(ebp-0x14u,0)=edi;
M32(ebp-0x18u,0)=ebx;
M32(ebp-0x4u,0)=edi;
{u32 a=M32(ebp,12),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d99a15;}
L1d99a0d:;
esi=(edi+31);
goto L1d99af7;
L1d99a15:;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1120u;
esp-=4;M32(esp,0)=0x3930a48u;
esp-=4;M32(esp,0)=0x48u;
CP(0x1d99a30)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d99af2;}
L1d99a3a:;
edx=M32(0x3cf3208u,0);
eax=(esi+32);
ecx=(esi+20);
M32(esi,4)=esi;
M32(esi,0)=esi;
M32(esi,8)=0x0u;
M32(ecx,4)=ecx;
M32(ecx,0)=ecx;
M32(ecx,8)=0x0u;
M32(eax,12)=0xffffffffu;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=0x0u;
M32(esi,52)=0xffffffffu;
M32(esi,48)=0x0u;
M32(esi,64)=0x0u;
M32(esi,68)=0x3f800000u;
eax=M32(edx,260);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d99aa4;}
L1d99a97:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
edx=M32(0x3cf3208u,0);
L1d99aa4:;
edi=M32(ebp-0x10u,0);
eax=M32(edi+0x11030u,0);
ecx=(edi+0x11030u);
M32(esi,0)=eax;
M32(esi,4)=ecx;
M32(eax,4)=esi;
eax=M32(esi,4);
M32(eax,0)=esi;
M32(esi,12)=edi;
eax=M32(edx,260);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d99ad4;}
L1d99acd:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d99ad4:;
ecx=0x3930a38u;
edi=esi;
CP(0x1d99ae0)g_esp=esp;eax=f_1dafda0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,48)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d99af2;}
L1d99ae7:;
eax=M32(ebp,12);
edi=0;
M32(eax,0)=esi;
esi=0;
goto L1d99af7;
L1d99af2:;
esi=0x26u;
L1d99af7:;
M32(ebp-0x4u,0)=0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d99b24;}
L1d99b02:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d99b1d;}
L1d99b06:;
esp-=4;M32(esp,0)=ebx;
lock_enter(M32(esp,0));esp+=4;
ecx=edi;
CP(0x1d99b14)g_esp=esp;eax=f_1da85e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
lock_leave(M32(esp,0));esp+=4;
goto L1d99b24;
L1d99b1d:;
ecx=edi;
CP(0x1d99b24)g_esp=esp;eax=f_1da85e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1d99b24:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1d99b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d99b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
M8(ebp-0x14u,0)=0x0u;
M32(ebp-0xcu,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d99b6a;}
L1d99b64:;
M32(ebx,0)=0x0u;
L1d99b6a:;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d99b7d;}
L1d99b71:;
eax=(esi+31);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L1d99b7d:;
eax=M32(esi,188);

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d99b96;}
L1d99b88:;
eax=0x2eu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L1d99b96:;
{u32 a=M32(esi,20),b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d99baa;}
L1d99b9c:;
eax=0x13u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L1d99baa:;
ecx=M32(esi,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d99cb7;}
L1d99bb8:;
{u32 a=M32(ecx,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d99cb7;}
L1d99bc2:;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
CP(0x1d99bcb)g_esp=esp;eax=f_1da87b0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d99d6a;}
L1d99bd3:;
ecx=M32(esi,192);
eax=M32(ebp,20);
{u32 a=eax,b=M32(ecx,52);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d99cb7;}
L1d99be5:;
eax=M32(ecx,56);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1d99ca3;}
L1d99bf1:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1d99c9d;}
L1d99bfa:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1d99cb7;}
L1d99c03:;
ecx=M32(ebp-0x10u,0);
x0=v_d(M32(0x3990d60u,0));
eax=(ecx+592);
edi=M32(eax,0);
ecx=ecx+0x138u;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
M32(ebp-0x8u,0)=x0[0];
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
M32(ebp,20)=ecx;

L1d99c30:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d99cb1;}
L1d99c34:;
esi=edi;
eax=(edi-0x118u);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
eax=M32(esi,332);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d99c99;}
L1d99c4c:;
eax=M32(eax,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d99c99;}
L1d99c53:;
ecx=M32(ebp,8);
eax=M32(eax,192);
{u32 a=eax,b=M32(ecx,192);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d99c96;}
L1d99c64:;
eax=M32(esi,0);
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,32);CP(0x1d99c6f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_d(M32(ebp-0x18u,0));
x1=v_d(M32(ebp-0x8u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
ecx=M32(ebp,20);
if((!(da>db))){goto L1d99c99;}
L1d99c81:;
eax=M32(esi,324);
edi=M32(edi,0);
M32(ebp-0x4u,0)=esi;
M32(ebp-0x8u,0)=x0[0];
M32(ebp-0xcu,0)=eax;
goto L1d99c30;
L1d99c96:;
ecx=M32(ebp,20);
L1d99c99:;
edi=M32(edi,0);
goto L1d99c30;
L1d99c9d:;
M8(ebp-0x14u,0)=0x1u;
goto L1d99cb7;
L1d99ca3:;
eax=0x25u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L1d99cb1:;
esi=M32(ebp,8);
edi=M32(ebp-0xcu,0);
L1d99cb7:;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1d99cc5)g_esp=esp;eax=f_1ddec20(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d99ce0;}
L1d99cc9:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d99d6a;}
L1d99cd1:;
M32(ebx,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L1d99ce0:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1d99cf4)g_esp=esp;eax=f_1da3fa0(ecx,edx);esp+=24;edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d99d18;}
L1d99cfa:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d99d04;}
L1d99cfe:;
M32(ebx,0)=0x0u;
L1d99d04:;
esp-=4;M32(esp,0)=0x52u;
ecx=edi;
CP(0x1d99d0d)g_esp=esp;eax=f_1da4b70(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L1d99d18:;
ecx=edi;
CP(0x1d99d1f)g_esp=esp;eax=f_1da3820(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d99cc9;}
L1d99d23:;
eax=M32(edi,48);
edx=eax;
esi=eax;
{u32 n=29;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0xfffu;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=12;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=esi|edx;
ecx=(u16)eax;
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x1u;
if((ca<cb)){eax=ecx;}
esi=esi|eax;
esi=esi+esi;
esi=esi|0x1u;
M32(edi,48)=esi;
M32(edi,328)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d99d68;}
L1d99d66:;
M32(ebx,0)=esi;
L1d99d68:;
eax=0;
L1d99d6a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_1d99d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;double da=0,db=0;
L1d99d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d99f20;}
L1d99d8e:;
x1=v_d(M32(eax,0));
x2=v_d(M32(0x3990bd0u,0));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
x4=v_d(M32(0x3990d88u,0));
if((!(da>db))){goto L1d99dac;}
L1d99da7:;
x0=x2;
goto L1d99db3;
L1d99dac:;
x0=x4;
x0=S_minss(x0,x1);
L1d99db3:;
M32(ecx+0x11b94u,0)=x0[0];
x1=(V){0,0,0,0};
x3=v_d(M32(eax,4));
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1d99dcd;}
L1d99dc8:;
x0=(V){0,0,0,0};
goto L1d99dd9;
L1d99dcd:;
x0=v_d(M32(0x3990c98u,0));
x0=S_minss(x0,x3);
L1d99dd9:;
M32(ecx+0x11b98u,0)=x0[0];
x3=v_d(M32(eax,8));
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1d99df0;}
L1d99deb:;
x0=(V){0,0,0,0};
goto L1d99df7;
L1d99df0:;
x0=x2;
x0=S_minss(x0,x3);
L1d99df7:;
x3=v_d(M32(0x3990ab8u,0));
M32(ecx+0x11b9cu,0)=x0[0];
x5=v_d(M32(eax,12));
{double a=v_f(x3),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1d99e16;}
L1d99e11:;
x0=x3;
goto L1d99e1d;
L1d99e16:;
x0=x4;
x0=S_minss(x0,x5);
L1d99e1d:;
M32(ecx+0x11ba0u,0)=x0[0];
x5=v_d(M32(eax,16));
x0=v_d(M32(0x3990a34u,0));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((da>db)){goto L1d99e3e;}
L1d99e37:;
x0=x2;
x0=S_minss(x0,x5);
L1d99e3e:;
M32(ecx+0x11ba4u,0)=x0[0];
x5=v_d(M32(eax,20));
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1d99e55;}
L1d99e50:;
x0=(V){0,0,0,0};
goto L1d99e5c;
L1d99e55:;
x0=x2;
x0=S_minss(x0,x5);
L1d99e5c:;
M32(ecx+0x11ba8u,0)=x0[0];
x5=v_d(M32(eax,24));
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1d99e73;}
L1d99e6e:;
x0=(V){0,0,0,0};
goto L1d99e7a;
L1d99e73:;
x0=x2;
x0=S_minss(x0,x5);
L1d99e7a:;
M32(ecx+0x11bacu,0)=x0[0];
x5=v_d(M32(eax,28));
{double a=v_f(x3),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1d99e91;}
L1d99e8c:;
x0=x3;
goto L1d99e9d;
L1d99e91:;
x0=v_d(M32(0x3990cf4u,0));
x0=S_minss(x0,x5);
L1d99e9d:;
M32(ecx+0x11bb0u,0)=x0[0];
x5=v_d(M32(eax,32));
x0=v_d(M32(0x39910f8u,0));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((da>db)){goto L1d99ec3;}
L1d99eb7:;
x0=v_d(M32(0x3990a60u,0));
x0=S_minss(x0,x5);
L1d99ec3:;
M32(ecx+0x11bb4u,0)=x0[0];
x0=v_d(M32(eax,36));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1d99eda;}
L1d99ed5:;
x4=x3;
goto L1d99ede;
L1d99eda:;
x4=S_minss(x4,x0);
L1d99ede:;
M32(ecx+0x11bb8u,0)=x4[0];
x0=v_d(M32(eax,40));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1d99ef7;}
L1d99ef0:;
x2=S_minss(x2,x0);
x1=x2;
L1d99ef7:;
x0=v_d(M32(0x399110cu,0));
M32(ecx+0x11bbcu,0)=x1[0];
x1=v_d(M32(eax,44));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1d99f18;}
L1d99f11:;
x3=S_minss(x3,x1);
x0=x3;
L1d99f18:;
M32(ecx+0x11bc0u,0)=x0[0];
L1d99f20:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x1d99f2a)g_esp=esp;eax=f_1d9b650(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1d99f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d99f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d99f4a;}
L1d99f40:;
eax=0x1fu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
L1d99f4a:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9a103;}
L1d99f53:;
x3=v_d(M32(0x3990bd0u,0));
ecx=(eax+eax*2);
x4=v_d(M32(0x3990d88u,0));
ecx=ecx+ecx;
x1=v_d(M32(esi+ecx*8+0x11b94u,0));
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1d99f7b;}
L1d99f76:;
x0=x3;
goto L1d99f82;
L1d99f7b:;
x0=x4;
x0=S_minss(x0,x1);
L1d99f82:;
x2=v_d(M32(esi+ecx*8+0x11b98u,0));
x1=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
M32(edx,0)=x0[0];
if((!(da>db))){goto L1d99f9c;}
L1d99f97:;
x0=(V){0,0,0,0};
goto L1d99fa8;
L1d99f9c:;
x0=v_d(M32(0x3990c98u,0));
x0=S_minss(x0,x2);
L1d99fa8:;
x2=v_d(M32(esi+ecx*8+0x11b9cu,0));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
M32(edx,4)=x0[0];
if((!(da>db))){goto L1d99fc0;}
L1d99fbb:;
x0=(V){0,0,0,0};
goto L1d99fc7;
L1d99fc0:;
x0=x3;
x0=S_minss(x0,x2);
L1d99fc7:;
x5=v_d(M32(esi+ecx*8+0x11ba0u,0));
x2=v_d(M32(0x3990ab8u,0));
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
M32(edx,8)=x0[0];
if((!(da>db))){goto L1d99fe7;}
L1d99fe2:;
x0=x2;
goto L1d99fee;
L1d99fe7:;
x0=x4;
x0=S_minss(x0,x5);
L1d99fee:;
x5=v_d(M32(esi+ecx*8+0x11ba4u,0));
M32(edx,12)=x0[0];
x0=v_d(M32(0x3990a34u,0));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((da>db)){goto L1d9a010;}
L1d9a009:;
x0=x3;
x0=S_minss(x0,x5);
L1d9a010:;
x5=v_d(M32(esi+ecx*8+0x11ba8u,0));
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
M32(edx,16)=x0[0];
if((!(da>db))){goto L1d9a028;}
L1d9a023:;
x0=(V){0,0,0,0};
goto L1d9a02f;
L1d9a028:;
x0=x3;
x0=S_minss(x0,x5);
L1d9a02f:;
x5=v_d(M32(esi+ecx*8+0x11bacu,0));
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
M32(edx,20)=x0[0];
if((!(da>db))){goto L1d9a047;}
L1d9a042:;
x0=(V){0,0,0,0};
goto L1d9a04e;
L1d9a047:;
x0=x3;
x0=S_minss(x0,x5);
L1d9a04e:;
eax=(eax+eax*2);
M32(edx,24)=x0[0];
eax=eax+0x11bbu;
eax=eax+eax;
x5=v_d(M32(esi+eax*8,0));
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1d9a06c;}
L1d9a067:;
x0=x2;
goto L1d9a078;
L1d9a06c:;
x0=v_d(M32(0x3990cf4u,0));
x0=S_minss(x0,x5);
L1d9a078:;
x5=v_d(M32(esi+ecx*8+0x11bb4u,0));
M32(edx,28)=x0[0];
x0=v_d(M32(0x39910f8u,0));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((da>db)){goto L1d9a09f;}
L1d9a093:;
x0=v_d(M32(0x3990a60u,0));
x0=S_minss(x0,x5);
L1d9a09f:;
M32(edx,32)=x0[0];
x0=v_d(M32(esi+ecx*8+0x11bb8u,0));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1d9a0b7;}
L1d9a0b2:;
x4=x2;
goto L1d9a0bb;
L1d9a0b7:;
x4=S_minss(x4,x0);
L1d9a0bb:;
x0=v_d(M32(esi+ecx*8+0x11bbcu,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(edx,36)=x4[0];
if((da>db)){goto L1d9a0d5;}
L1d9a0ce:;
x3=S_minss(x3,x0);
x1=x3;
L1d9a0d5:;
x0=v_d(M32(0x399110cu,0));
M32(edx,40)=x1[0];
x1=v_d(M32(esi+ecx*8+0x11bc0u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1d9a0f7;}
L1d9a0f0:;
x2=S_minss(x2,x1);
x0=x2;
L1d9a0f7:;
M32(edx,44)=x0[0];
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
L1d9a103:;
eax=0x3bu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
}
u32 f_1d9a110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d9a110:;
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
esp-=4;M32(esp,0)=0x27fac4du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x158u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x28u,0)=edi;
{u8 a=M8(edi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9a167;}
L1d9a14f:;
eax=0x43u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d9a167:;
eax=M32(edi,1112);
edx=0;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x30u,0)=edx;
{u32 a=M32(eax,804),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9a1d9;}
L1d9a17d:;
eax=time_ms();
ecx=M32(edi,1164);
esi=eax;
edx=M32(edi,1148);
esi=esi-ecx;
M32(ebp-0x1cu,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9a1a2;}
L1d9a19a:;
{u32 a=esi,b=0x3e8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1d9a1d3;}
L1d9a1a2:;
edx=M32(edi,1112);
M32(edi,1164)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
ecx=M32(edx,804);
esp-=4;M32(esp,0)=eax;
eax=(edx+4);
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
edx=edx&eax;
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1d9a1c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9a530;}
L1d9a1d0:;
edx=M32(ebp-0x1cu,0);
L1d9a1d3:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9a1e5;}
L1d9a1d9:;
{u32 a=edx,b=M32(edi,1148);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9a52e;}
L1d9a1e5:;
ecx=0;
{u32 a=M32(edi,1144),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d9a20b;}
L1d9a1ef:;
edx=0;
L1d9a1f1:;
eax=M32(edi,1156);
edx=(edx+44);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(eax+edx-0x18u),b=0xfffffffeu;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=ecx,b=M32(edi,1144);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9a1f1;}
L1d9a208:;
edx=M32(ebp-0x1cu,0);
L1d9a20b:;
esi=0;
M32(edi,1148)=0x0u;
M32(ebp-0x3cu,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d9a527;}
L1d9a222:;
esp-=4;M32(esp,0)=0x100u;
eax=(ebp-0x168u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1d9a235)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,1112);
x0=(V){0,0,0,0};
MV(ebp-0x58u,0)=x0;
M32(ebp-0x20u,0)=0x0u;
esp=esp+0xcu;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
edx=M32(ecx,808);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9a5a6;}
L1d9a268:;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x100u;
eax=(ebp-0x168u);
esp-=4;M32(esp,0)=eax;
eax=(ecx+4);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
esp-=4;M32(esp,0)=esi;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=edx;CP(0x1d9a291)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=(V){0,0,0,0};
ecx=(ebp-0x58u);
MV(ebp-0x68u,0)=x0;
edx=(ebp-0x68u);
esi=0xcu;
L1d9a2a3:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9a2cc;}
L1d9a2a9:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1d9a2a3;}
L1d9a2b4:;
eax=0x1cu;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d9a2cc:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9a2dd;}
L1d9a2d3:;
CP(0x1d9a2d8)g_esp=esp;eax=f_1d8c800(ecx,0);esp+=4;
M32(ebp-0x14u,0)=eax;
goto L1d9a2fc;
L1d9a2dd:;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9a2ee;}
L1d9a2e4:;
CP(0x1d9a2e9)g_esp=esp;eax=f_1d8c870(ecx,0);esp+=4;ecx=RG(ecx);
M32(ebp-0x18u,0)=eax;
goto L1d9a2fc;
L1d9a2ee:;
M32(ebp-0x14u,0)=0x2u;
M32(ebp-0x18u,0)=0x1u;
L1d9a2fc:;
eax=M32(ebp-0x20u,0);
ecx=0xbb80u;
edx=M32(edi,1144);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x38u,0)=edx;
if(((i32)fr==0)){eax=ecx;}
M32(ebp-0x20u,0)=eax;
eax=0;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d9a368;}
L1d9a31e:;
eax=M32(edi,1156);
M32(ebp-0x2cu,0)=eax;
eax=eax+0x18u;
M32(ebp-0x34u,0)=eax;

L1d9a330:;
edx=eax;
esi=0xcu;
eax=(ebp-0x58u);

L1d9a340:;
ecx=M32(edx,0);
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9a543;}
L1d9a34a:;
edx=edx+0x4u;
eax=eax+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1d9a340;}
L1d9a355:;
edi=M32(ebp-0x24u,0)*0x2cu;
edx=M32(ebp-0x38u,0);
{u32 b=M32(ebp-0x2cu,0),a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d9a42c;}
L1d9a365:;
edi=M32(ebp-0x28u,0);
L1d9a368:;
{u32 a=edx,b=M32(edi,1152);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9a413;}
L1d9a374:;
eax=M32(edi+0x10f08u,0);
M32(ebp-0x48u,0)=edi;
M32(ebp-0x44u,0)=0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9a38f;}
L1d9a388:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1d9a38f:;
M8(ebp-0x40u,0)=0x1u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(0x3cf3208u,0);
{u32 t=(edi+1152),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x13e9u;
ecx=M32(eax,324);
eax=M32(edi,1152)*0x2cu;
esp-=4;M32(esp,0)=0x3930a48u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,1156);esp-=4;M32(esp,0)=t;}
CP(0x1d9a3cb)g_esp=esp;eax=f_1d94990(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
M32(edi,1156)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9a563;}
L1d9a3d9:;
ecx=M32(edi,1152);
ecx=ecx-0x8u;
ecx=ecx*0x2cu;
esp-=4;M32(esp,0)=0x160u;
esp-=4;M32(esp,0)=0x0u;
ecx=ecx+eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1d9a3f4)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0xcu;
eax=M32(edi+0x10f08u,0);
M8(ebp-0x40u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9a413;}
L1d9a40c:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d9a413:;
eax=M32(edi,1144);
ecx=M32(ebp-0x28u,0);
edi=eax*0x2cu;
edi=edi+M32(ecx,1156);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,1144)=eax;
L1d9a42c:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9a47b;}
L1d9a432:;
eax=(ebp-0x168u);
esi=ecx;
ecx=eax;
esi=esi-ecx;

L1d9a440:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi+eax,0));
eax=(eax+1);
edx=(edx&0xffffff00u)|(u8)(M8(eax-0x1u,0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d9a451;}
L1d9a44d:;
{u8 a=(u8)ecx,b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9a440;}
L1d9a451:;
eax=(u32)(i32)(i8)(u8)edx;
ecx=(u32)(i32)(i8)(u8)ecx;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1d9a4df;}
L1d9a45f:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1d9a475)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,0)=0x0u;
L1d9a47b:;
{u8 a=M8(ebp-0x168u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=(ebp-0x168u);
if((fa==fb)){goto L1d9a496;}
L1d9a48a:;

L1d9a490:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9a490;}
L1d9a496:;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x168u);
esp-=4;M32(esp,0)=0x0u;
esi=esi-eax;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x16au;
esp-=4;M32(esp,0)=0x3931050u;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(eax,324);
esp-=4;M32(esp,0)=esi;
CP(0x1d9a4be)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9a58c;}
L1d9a4c9:;
esp-=4;M32(esp,0)=esi;
edx=(ebp-0x168u);
ecx=eax;
CP(0x1d9a4d7)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x2cu,0);
esp=esp+0x4u;
M32(edi,0)=eax;
L1d9a4df:;
x0=MV(ebp-0x58u,0);
esi=M32(ebp-0x3cu,0);
ecx=0x3u;
M32(edi,4)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
MV(edi,24)=x0;
eax=M32(ebp-0x20u,0);
M32(edi,8)=eax;
eax=M32(ebp-0x14u,0);
M32(edi,16)=eax;
eax=M32(ebp-0x18u,0);
M32(edi,12)=eax;
eax=0x1u;
if(((i32)fr==0)){eax=ecx;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(edi,20)=eax;
edi=M32(ebp-0x28u,0);
M32(ebp-0x3cu,0)=esi;
{u32 t=(edi+1148);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9a222;}
L1d9a527:;
M8(edi,1160)=0x1u;
L1d9a52e:;
eax=0;
L1d9a530:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d9a543:;
ecx=M32(ebp-0x24u,0);
eax=M32(ebp-0x34u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp-0x38u,0);
eax=eax+0x2cu;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x34u,0)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9a330;}
L1d9a55e:;
goto L1d9a368;
L1d9a563:;
eax=M32(edi+0x10f08u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9a58e;}
L1d9a56d:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
eax=0x26u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d9a58c:;
M32(edi,0)=eax;
L1d9a58e:;
eax=0x26u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d9a5a6:;
ecx=M32(ebp-0xcu,0);
eax=0x42u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1d9a5c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d9a5c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27faabdu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
CP(0x1d9a5e5)g_esp=esp;eax=f_1d9a110(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9a6d6;}
L1d9a5ed:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1d9a6d1;}
L1d9a5f8:;
{u32 a=eax,b=M32(esi,1144);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d9a6d1;}
L1d9a604:;
edi=eax*0x2cu;
eax=M32(esi,1156);
{u32 a=M32(eax+edi,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9a6bc;}
L1d9a618:;
eax=M32(esi+0x10f08u,0);
M32(ebp-0x18u,0)=esi;
M32(ebp-0x14u,0)=0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9a633;}
L1d9a62c:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1d9a633:;
M8(ebp-0x10u,0)=0x1u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(esi,1156);
ecx=M32(esi,1112);
{u32 t=M32(eax+edi,40);esp-=4;M32(esp,0)=t;}
CP(0x1d9a653)g_esp=esp;eax=f_1dba610(ecx,0);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9a67f;}
L1d9a659:;
ecx=M32(esi+0x10f08u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9a66a;}
L1d9a663:;
esp-=4;M32(esp,0)=ecx;
lock_leave(M32(esp,0));esp+=4;
L1d9a66a:;
eax=ebx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d9a67f:;
eax=M32(esi,1156);
esp=esp-0x8u;
ecx=M32(0x3cf3208u,0);
{u32 t=M32(eax+edi,40);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1d9a69d)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,1156);
M32(eax+edi,40)=0x0u;
eax=M32(esi+0x10f08u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9a6bc;}
L1d9a6b5:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d9a6bc:;
eax=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d9a6d1:;
eax=0x1fu;
L1d9a6d6:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1d9a6f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1d9a6f0:;
eax=(ecx+20);
M32(ecx,40)=0x0u;
M32(eax,8)=0x0u;
M32(eax,4)=eax;
M32(eax,0)=eax;
eax=(ecx+32);
M32(eax,4)=eax;
M32(eax,0)=eax;
eax=0;
M32(ecx,44)=eax;
M32(ecx,56)=eax;
M32(ecx,52)=eax;
M32(ecx,116)=eax;
M32(ecx,112)=eax;
M32(ecx,16)=eax;
M32(ecx,60)=eax;
M32(ecx,64)=eax;
eax=ecx;
M32(ecx,0)=0x3930b2cu;
M32(ecx,48)=0x0u;
esp+=4;return eax;
}
u32 f_1d9a7a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d9a7a0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,8);
eax=ecx;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1d9a7e5;}
L1d9a7af:;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1d9a845;}
L1d9a7b9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d9a7d8;}
L1d9a7bd:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9a7d8;}
L1d9a7c3:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1d9a7d8)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d9a7d8:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
L1d9a7e5:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1d9a800;}
L1d9a7ec:;
eax=ecx*0xfffffffcu;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
eax=(eax+ecx*4);
esp-=4;M32(esp,0)=eax;
CP(0x1d9a7fd)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1d9a800:;
ecx=M32(esi,8);
eax=ecx;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
M32(esi,4)=0x0u;
eax=eax-edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d9a841;}
L1d9a815:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d9a834;}
L1d9a819:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9a834;}
L1d9a81f:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1d9a834)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d9a834:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
L1d9a841:;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d9a845:;
eax=0x1cu;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1d9a850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1d9a850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;

x0=(V){0,0,0,0};
M64(esp,0)=v_lo64(x0);
x0=v_q(M64(esp,0));
M64(ecx,0)=v_lo64(x0);

{u32 a=AADD32((esp),1);u32 r=a+1;(void)r;}

esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1d9a8a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d9a8a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d9a8ba;}
L1d9a8af:;
edi=M32(esp,0);esp+=4;
eax=0x1cu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1d9a8ba:;
esp-=4;M32(esp,0)=ebx;
ebx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9a90b;}
L1d9a8c1:;
ecx=(edi*4);
eax=(ecx-0x1u);
{u32 a=eax,b=0x3ffffffeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9a93a;}
L1d9a8d2:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0xf0u;
esp-=4;M32(esp,0)=0x3930ac8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,324);
CP(0x1d9a8ef)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9a93a;}
L1d9a8f5:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9a90b;}
L1d9a8fc:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1d9a908)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1d9a90b:;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d9a92c;}
L1d9a911:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9a92c;}
L1d9a917:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1d9a92c)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d9a92c:;
M32(esi,0)=ebx;
eax=0;
ebx=M32(esp,0);esp+=4;
M32(esi,8)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1d9a93a:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0x26u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1d9a950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d9a950:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,8);
eax=ecx;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1d9a995;}
L1d9a95f:;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1d9a9f8;}
L1d9a969:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d9a988;}
L1d9a96d:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9a988;}
L1d9a973:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1d9a988)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d9a988:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
L1d9a995:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1d9a9b3;}
L1d9a99c:;
eax=ecx*0xfffffff4u;
ecx=(ecx+ecx*2);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
eax=(eax+ecx*4);
esp-=4;M32(esp,0)=eax;
CP(0x1d9a9b0)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1d9a9b3:;
ecx=M32(esi,8);
eax=ecx;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
M32(esi,4)=0x0u;
eax=eax-edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d9a9f4;}
L1d9a9c8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d9a9e7;}
L1d9a9cc:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9a9e7;}
L1d9a9d2:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1d9a9e7)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d9a9e7:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
L1d9a9f4:;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d9a9f8:;
eax=0x1cu;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1d9aa00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d9aa00:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,8);
eax=ecx;
edx=(u32)((i32)eax>>31);
edi=ecx;
eax=eax^edx;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1d9aa48;}
L1d9aa12:;
{u32 a=M32(esi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1d9aa8d;}
L1d9aa18:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d9aa37;}
L1d9aa1c:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9aa37;}
L1d9aa22:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1d9aa37)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d9aa37:;
ecx=0;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
edi=0;
L1d9aa48:;
eax=ecx;
M32(esi,4)=0x0u;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){eax=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d9aa88;}
L1d9aa5c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d9aa7b;}
L1d9aa60:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9aa7b;}
L1d9aa66:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1d9aa7b)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d9aa7b:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
L1d9aa88:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d9aa8d:;
edi=M32(esp,0);esp+=4;
eax=0x1cu;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1d9aaa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d9aaa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(esi,8);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d9aac0;}
L1d9aab6:;
esp-=4;M32(esp,0)=edi;
CP(0x1d9aabc)g_esp=esp;eax=f_1d9a8a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9aac5;}
L1d9aac0:;
M32(esi,4)=edi;
eax=0;
L1d9aac5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1d9aad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d9aad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d9aaea;}
L1d9aadf:;
edi=M32(esp,0);esp+=4;
eax=0x1cu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1d9aaea:;
esp-=4;M32(esp,0)=ebx;
ebx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9ab3d;}
L1d9aaf1:;
ecx=(edi+edi*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(ecx-0x1u);
{u32 a=eax,b=0x3ffffffeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9ab6c;}
L1d9ab01:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0xf0u;
esp-=4;M32(esp,0)=0x3930ac8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,324);
CP(0x1d9ab1e)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9ab6c;}
L1d9ab24:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9ab3d;}
L1d9ab2b:;
ecx=(ecx+ecx*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1d9ab3a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1d9ab3d:;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d9ab5e;}
L1d9ab43:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9ab5e;}
L1d9ab49:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1d9ab5e)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d9ab5e:;
M32(esi,0)=ebx;
eax=0;
ebx=M32(esp,0);esp+=4;
M32(esi,8)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1d9ab6c:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0x26u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1d9ab80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d9ab80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,592);
esp-=4;M32(esp,0)=edi;
edi=(ecx+312);
edx=(eax-0x118u);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9abe2;}
L1d9aba0:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;

L1d9abb0:;
esi=M32(eax,280);
ecx=(esi-0x118u);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&ecx;
ecx=M32(eax,332);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9abcf;}
L1d9abcc:;
ecx=M32(ecx,28);
L1d9abcf:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9abda;}
L1d9abd3:;
edx=M32(eax,0);
ecx=eax;
{u32 t=M32(edx,4);CP(0x1d9abda)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d9abda:;
eax=esi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9abb0;}
L1d9abe0:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1d9abe2:;
eax=0;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1d9abf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d9abf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ebx+0x10544u,0);
eax=eax*M32(ebx,1192);
ecx=M32(ebx+0x10f84u,0);
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=0x3766da3u;
M32(ebp-0xcu,0)=eax;
edx=(eax+4);
eax=eax+0x4u;
eax=eax*ecx;
M32(ebp-0x14u,0)=edx;
ecx=(eax*4+512);
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+0x10784u);
CP(0x1d9ac40)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9ac4f;}
L1d9ac46:;
eax=(edi+38);
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d9ac4f:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax,324);
esi=(edi+127);
esp-=4;M32(esp,0)=0x7eu;
esp-=4;M32(esp,0)=0x3930b48u;
esi=esi&0xffffff80u;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x10u,0)=esi;
CP(0x1d9ac76)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9ad1b;}
L1d9ac80:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
M32(edx,8)=0x0u;
ecx=(ebx+0x10530u);
M32(edx,12)=edi;
M32(edx,4)=edx;
M32(edx,0)=edx;
eax=M32(ecx,4);
M32(edx,4)=eax;
M32(edx,0)=ecx;
M32(ecx,4)=edx;
eax=M32(edx,4);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=edx;
CP(0x1d9acb0)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x8u,0);
esp=esp+0xcu;
{u32 a=edi;u32 r=a-1;edi=r;}
M32(ebp-0x8u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d9aced;}
L1d9acbe:;
ecx=M32(ebp-0xcu,0);
eax=(esi+8);
edx=(esi+16);
ecx=(ecx*4+16);
esi=esi+ecx;
L1d9acd0:;
M32(eax-0x8u,0)=esi;
esi=esi+ecx;
M32(eax,0)=edx;
edx=edx+ecx;
M32(eax-0x4u,0)=0x0u;
eax=eax+ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9acd0;}
L1d9ace7:;
esi=M32(ebp-0x10u,0);
edi=M32(ebp-0x8u,0);
L1d9aced:;
edi=edi*M32(ebp-0x14u,0);
eax=M32(ebx+0x10540u,0);
M32(esi+edi*4,0)=eax;
eax=(edi+4);
eax=(esi+eax*4);
M32(esi+edi*4,4)=0x0u;
M32(esi+edi*4,8)=eax;
eax=0;
M32(ebx+0x10540u,0)=esi;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d9ad1b:;
esp=esp-0x8u;
ecx=(ebx+0x10784u);
esp-=4;M32(esp,0)=edi;
CP(0x1d9ad2a)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0x26u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1d9ad40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d9ad40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fac6du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
edx=M32(0x28b6220u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
M8(ebp-0x38u,0)=0x0u;
M32(ebp-0x28u,0)=ebx;
esi=ebx;
M32(ebp-0x40u,0)=esi;
M32(ebp-0x20u,0)=edx;
esp-=4;M32(esp,0)=edi;
edi=0x1u;
M32(ebp-0x3cu,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9ad95;}
L1d9ad81:;
eax=M32(ebx+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9ad91;}
L1d9ad8b:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
edx=M32(ebp-0x20u,0);
L1d9ad91:;
M8(ebp-0x38u,0)=0x1u;
L1d9ad95:;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(ebx+0x1052cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(0x28b6214u,0);
M32(ebp-0x18u,0)=ecx;
if((fa!=fb)){goto L1d9b0ef;}
L1d9adb2:;
{u32 a=M32(ebx+0x10528u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d9b0ef;}
L1d9adbf:;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebx+0x1052cu,0)=0x1u;
if((fa==fb)){goto L1d9add9;}
L1d9adcc:;
eax=M32(ebx+0x10ed4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9add9;}
L1d9add6:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1d9add9:;
ecx=0;
M32(ebp-0x14u,0)=ecx;
{u32 a=M32(ebx+0x10528u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d9b0c7;}
L1d9adea:;
esi=0xffffefffu;

L1d9adf0:;
edi=(ebx+1320);
edi=edi+ecx;
eax=(u32)(i32)(i8)M8(edi,0);
{u32 a=eax,b=0x13u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9b0ab;}
L1d9ae04:;
switch(eax){case 0:case 1:goto L1d9ae0b;case 2:goto L1d9ae29;case 3:goto L1d9ae46;case 4:goto L1d9ae63;case 5:goto L1d9ae90;case 6:goto L1d9af6f;case 7:goto L1d9af84;case 8:goto L1d9afb7;case 9:goto L1d9afe7;case 10:goto L1d9b11c;case 11:goto L1d9b282;case 12:goto L1d9b2ff;case 13:goto L1d9b32a;case 14:goto L1d9b3ca;case 15:goto L1d9b410;case 16:goto L1d9b481;case 17:goto L1d9b495;case 18:goto L1d9b4a5;case 19:goto L1d9b4b9;default:BADJMP(0x1d9ae04,eax);}
L1d9ae0b:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,4);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x1d9ae21)g_esp=esp;eax=f_1d91ac0(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d9ae21:;
ecx=M32(ebp-0x14u,0);
goto L1d9b0ab;
L1d9ae29:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,4);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x1d9ae3e)g_esp=esp;eax=f_1d91f30(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x14u,0);
goto L1d9b0ab;
L1d9ae46:;
ecx=M32(edi,4);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ecx,44);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,48);
CP(0x1d9ae5b)g_esp=esp;eax=f_1d921c0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x14u,0);
goto L1d9b0ab;
L1d9ae63:;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
ecx=M32(edi,4);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x1d9ae78)g_esp=esp;eax=f_1d921c0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9ae82;}
L1d9ae7f:;
eax=M32(edi,4);
L1d9ae82:;
eax=eax+0x5cu;
{u32 b=esi;u32 a=AAND32((eax),b);u32 r=a&b;(void)r;}
ecx=M32(ebp-0x14u,0);
goto L1d9b0ab;
L1d9ae90:;
eax=M8(edi,9);
esp=esp-0x8u;
ecx=M32(edi,4);
esp-=4;M32(esp,0)=eax;
eax=M8(edi,8);
esp-=4;M32(esp,0)=eax;
CP(0x1d9aea5)g_esp=esp;eax=f_1d927a0(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(edi,4);
ecx=M32(eax,196);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9aec9;}
L1d9aeb2:;
{u8 a=M8(eax,194),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d9aec9;}
L1d9aebb:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
eax=eax+0x84u;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1d9aec9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d9aec9:;
eax=M32(edi,4);
eax=eax+0x5cu;
{u32 b=esi;u32 a=AAND32((eax),b);u32 r=a&b;(void)r;}
{u8 a=M8(edi,10),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9ae21;}
L1d9aedc:;
eax=M32(edi,4);
ecx=M32(eax,196);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9af03;}
L1d9aee9:;
{u8 a=M8(eax,194),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d9af03;}
L1d9aef2:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x80u;
eax=eax+0x84u;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1d9af03)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1d9af03:;
ecx=M32(edi,4);
ecx=ecx+0xd0u;
CP(0x1d9af11)g_esp=esp;eax=f_1d8cb50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(edi,4);
ecx=ecx+0xe4u;
CP(0x1d9af1f)g_esp=esp;eax=f_1d8cb50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebx+0x10f14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9af2d;}
L1d9af29:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1d9af2d:;
edx=M32(edi,4);
ecx=(ebx+0x10994u);
eax=M32(ecx,4);
edx=edx+0xf8u;
M32(edx,4)=eax;
M32(edx,0)=ecx;
M32(ecx,4)=edx;
eax=M32(edx,4);
M32(eax,0)=edx;
eax=M32(edi,4);
M32(eax,256)=eax;
eax=M32(ebx+0x10f14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9ae21;}
L1d9af63:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0x14u,0);
goto L1d9b0ab;
L1d9af6f:;
ecx=M32(edi,4);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x1d9af7c)g_esp=esp;eax=f_1d928f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x14u,0);
goto L1d9b0ab;
L1d9af84:;
eax=M32(edi,4);
edx=M32(eax,196);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9b0ab;}
L1d9af95:;
{u8 a=M8(eax,194),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d9b0ab;}
L1d9afa2:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x2u;
eax=eax+0x84u;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1d9afaf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x14u,0);
goto L1d9b0ab;
L1d9afb7:;
ecx=M32(edi,4);
M32(ebp-0x24u,0)=ecx;
eax=M32(ecx,396);
ecx=M32(ecx,128);
M32(ebp-0x1cu,0)=eax;
ecx=ecx+0x11c74u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x1d9afdf)g_esp=esp;eax=f_1db97a0(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x14u,0);
goto L1d9b0ab;
L1d9afe7:;
ecx=M32(edi,8);
esi=0;
eax=M32(edi,4);
M32(ebp-0x1cu,0)=eax;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9b043;}
L1d9aff7:;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(eax,128);
ecx=ecx+0x11c74u;
{u32 a=M32(ecx,28),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9b03e;}
L1d9b00b:;
edx=M32(ecx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9b03e;}
L1d9b012:;
eax=M32(ecx,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(edi,8);
M32(ebp-0x24u,0)=esi;
eax=(eax+edx*4);
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x1d9b032)g_esp=esp;eax=f_1db9a10(ecx,0);esp+=16;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9b03e;}
L1d9b036:;
eax=M32(ebp-0x24u,0);
esi=M32(eax,8);
goto L1d9b040;
L1d9b03e:;
esi=0;
L1d9b040:;
eax=M32(ebp-0x1cu,0);
L1d9b043:;
ecx=M32(eax,368);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9b0a3;}
L1d9b04d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9b071;}
L1d9b051:;
ecx=M32(eax,376);
edx=(eax+372);
eax=M32(edx,0);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
eax=M32(ebp-0x1cu,0);
M32(edx,4)=edx;
M32(edx,0)=edx;
L1d9b071:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9b09d;}
L1d9b075:;
edx=(eax+372);
eax=M32(esi,388);
ecx=(esi+384);
M32(edx,4)=eax;
M32(edx,0)=ecx;
M32(ecx,4)=edx;
eax=M32(edx,4);
M32(eax,0)=edx;
eax=M32(ebp-0x1cu,0);
M32(eax,380)=eax;
L1d9b09d:;
M32(eax,368)=esi;
L1d9b0a3:;
ecx=M32(ebp-0x14u,0);
L1d9b0a6:;
esi=0xffffefffu;
L1d9b0ab:;
eax=M32(edi,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=M32(ebx+0x10528u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9adf0;}
L1d9b0c1:;
edi=M32(ebp-0x3cu,0);
esi=M32(ebp-0x40u,0);
L1d9b0c7:;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebx+0x10528u,0)=0x0u;
M8(ebx+0x1052cu,0)=0x0u;
if((fa==fb)){goto L1d9b0ec;}
L1d9b0de:;
eax=M32(ebx+0x10ed4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9b0ec;}
L1d9b0e8:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d9b0ec:;
ecx=M32(ebp-0x18u,0);
L1d9b0ef:;
{u8 a=M8(ebp-0x38u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9b107;}
L1d9b0f5:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9b107;}
L1d9b0f9:;
eax=M32(esi+edi*4+0x10ec8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9b107;}
L1d9b104:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d9b107:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1d9b11c:;
eax=M16(edi,16);
esi=M32(edi,12);
ecx=eax;
eax=(u32)(i32)(i16)eax;
M32(ebp-0x30u,0)=eax;
eax=M16(edi,18);
edx=eax;
M32(ebp-0x24u,0)=ecx;
eax=(u32)(i32)(i16)eax;
M32(ebp-0x34u,0)=eax;
eax=M32(edi,8);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9b24f;}
L1d9b147:;
eax=M32(edi,4);
M32(ebp-0x30u,0)=eax;
eax=M32(esi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9b16b;}
L1d9b154:;
ecx=M32(esi,0);
esp=esp-0x8u;
ecx=ecx+0x10784u;
esp-=4;M32(esp,0)=eax;
CP(0x1d9b165)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x1cu,0);
L1d9b16b:;
eax=M32(ebp-0x30u,0);
M16(esi,28)=(u16)ecx;
M16(esi,30)=(u16)edx;
M32(esi,32)=eax;
eax=M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9b197;}
L1d9b180:;
ecx=M32(esi,0);
esp=esp-0x8u;
ecx=ecx+0x10784u;
esp-=4;M32(esp,0)=eax;
CP(0x1d9b191)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x1cu,0);
L1d9b197:;
eax=M32(ebp-0x2cu,0);
M16(esi,36)=(u16)ecx;
ecx=0;
M16(esi,38)=(u16)edx;
M32(esi,40)=eax;
edx=(u32)(i32)(i16)M16(esi,30);
eax=(u32)(i32)(i16)M16(esi,28);
edx=edx*eax;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9b224;}
L1d9b1b7:;
ebx=(edx-0x3u);

L1d9b1c0:;
eax=M32(esi,32);
x0=v_d(M32(eax+ecx*4,0));
x0=S_mulss(x0,v_d(M32(esi,76)));
eax=M32(esi,40);
M32(eax+ecx*4,0)=x0[0];
eax=M32(esi,32);
x0=v_d(M32(eax+ecx*4,4));
x0=S_mulss(x0,v_d(M32(esi,76)));
eax=M32(esi,40);
M32(eax+ecx*4,4)=x0[0];
eax=M32(esi,32);
x0=v_d(M32(eax+ecx*4,8));
x0=S_mulss(x0,v_d(M32(esi,76)));
eax=M32(esi,40);
M32(eax+ecx*4,8)=x0[0];
eax=M32(esi,32);
x0=v_d(M32(eax+ecx*4,12));
x0=S_mulss(x0,v_d(M32(esi,76)));
eax=M32(esi,40);
M32(eax+ecx*4,12)=x0[0];
ecx=ecx+0x4u;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9b1c0;}
L1d9b221:;
ebx=M32(ebp-0x28u,0);
L1d9b224:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d9b0a3;}
L1d9b22c:;

L1d9b230:;
eax=M32(esi,32);
x0=v_d(M32(eax+ecx*4,0));
x0=S_mulss(x0,v_d(M32(esi,76)));
eax=M32(esi,40);
M32(eax+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9b230;}
L1d9b24a:;
goto L1d9b0a3;
L1d9b24f:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=(esi+28);
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x1d9b262)g_esp=esp;eax=f_1deb710(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1d9b26c)g_esp=esp;eax=f_1dad240(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;
esp=esp-0x8u;
ecx=(ebx+0x10784u);
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x1d9b27d)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1d9b0a3;
L1d9b282:;
esi=M32(edi,4);
x0=v_d(M32(edi,8));
M32(ebp-0x34u,0)=x0[0];
eax=M32(esi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9b2a7;}
L1d9b296:;
ecx=M32(esi,0);
esp=esp-0x8u;
ecx=ecx+0x10784u;
esp-=4;M32(esp,0)=eax;
CP(0x1d9b2a7)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d9b2a7:;
eax=(eax&0xffff0000u)|(u16)(M16(esi,30));
M16(esi,30)=(u16)eax;
M32(esi,32)=0x0u;
eax=M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9b2ce;}
L1d9b2bd:;
ecx=M32(esi,0);
esp=esp-0x8u;
ecx=ecx+0x10784u;
esp-=4;M32(esp,0)=eax;
CP(0x1d9b2ce)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d9b2ce:;
x0=v_d(M32(ebp-0x34u,0));
eax=(eax&0xffff0000u)|(u16)(M16(esi,38));
M16(esi,38)=(u16)eax;
M32(esi,40)=0x0u;
M32(esi,52)=x0[0];
M32(esi,76)=x0[0];
M32(esi,56)=0x0u;
M32(esi,80)=0x0u;
goto L1d9b0a3;
L1d9b2ff:;
eax=M8(edi,16);
ecx=M32(edi,4);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x1d9b314)g_esp=esp;eax=f_1d8e800(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(edi,4);
ecx=0xfffff7ffu;
eax=eax+0x5cu;
{u32 b=ecx;u32 a=AAND32((eax),b);u32 r=a&b;(void)r;}
ecx=M32(ebp-0x14u,0);
goto L1d9b0ab;
L1d9b32a:;
{u8 a=M8(edi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(edi,4);
esi=M32(edi,12);
x1=v_d(M32(edi,8));
if((fa==fb)){goto L1d9b344;}
L1d9b33b:;
M32(edx,76)=0x0u;
goto L1d9b352;
L1d9b344:;
{double a=v_f(x1),b=MF(edx,52);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d9b0a6;}
L1d9b352:;
M32(edx,52)=x1[0];
{double a=v_f(x1),b=MF(edx,76);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d9b36d;}
L1d9b361:;
M32(edx,80)=0x0u;
goto L1d9b0a6;
L1d9b36d:;
M32(edx,80)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9b0a6;}
L1d9b378:;
{u32 a=M32(edx,32),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9b3b8;}
L1d9b37d:;
ecx=(u32)(i32)(i16)M16(edx,30);
eax=(u32)(i32)(i16)M16(edx,28);
ecx=ecx*eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d9b3b5;}
L1d9b38c:;

L1d9b390:;
eax=M32(edx,32);
x0=v_d(M32(eax+esi*4,0));
eax=M32(edx,40);
x0=S_mulss(x0,v_d(M32(edx,52)));
M32(eax+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(u32)(i32)(i16)M16(edx,30);
eax=(u32)(i32)(i16)M16(edx,28);
ecx=ecx*eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9b390;}
L1d9b3b5:;
ecx=M32(ebp-0x14u,0);
L1d9b3b8:;
eax=M32(edx,52);
M32(edx,56)=0x0u;
M32(edx,76)=eax;
goto L1d9b0a6;
L1d9b3ca:;
esi=M32(edi,4);
edx=(edx&0xffffff00u)|(u8)(M8(edi,8));
ecx=(esi+92);
eax=M32(ecx,0);

{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
{u8 a=(u8)edx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9b3f2;}
L1d9b3df:;
eax=M32(esi,128);
eax=M32(eax+0x10548u,0);
M32(eax,32)=0x1u;
L1d9b3f2:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d9b403;}
L1d9b3f6:;
eax=0x2000u;
{u32 b=eax;u32 a=AOR32((ecx),b);u32 r=a|b;(void)r;}
goto L1d9b0a3;
L1d9b403:;
eax=0xffffdfffu;
{u32 b=eax;u32 a=AAND32((ecx),b);u32 r=a&b;(void)r;}
goto L1d9b0a3;
L1d9b410:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,24));
ebx=M32(edi,12);
ecx=M32(edi,4);
edx=M32(edi,16);
esi=M32(edi,20);
M8(ebp-0xdu,0)=(u8)eax;
eax=M32(edi,8);
M32(ebp-0x1cu,0)=eax;
{u32 b=ebx,a=eax;u32 r=a|b;eax=r;fr=r;}
M32(ebp-0x24u,0)=ebx;
ebx=M32(ebp-0x28u,0);
if(((i32)fr==0)){goto L1d9b450;}
L1d9b432:;
eax=edx;
{u32 b=esi,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1d9b450;}
L1d9b438:;
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1d9b0a3;}
L1d9b441:;
eax=M32(ebp-0x1cu,0);
if((fa>fb)){goto L1d9b453;}
L1d9b446:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1d9b0a3;}
L1d9b44e:;
goto L1d9b453;
L1d9b450:;
eax=M32(ebp-0x1cu,0);
L1d9b453:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ecx,24)=eax;
eax=M32(ebp-0x24u,0);
M32(ecx,36)=esi;
esi=0xffffefffu;
M32(ecx,28)=eax;
M32(ecx,32)=edx;
M8(ecx,49)=0x0u;
if((fa==fb)){goto L1d9ae21;}
L1d9b475:;
M8(ecx,48)=0x1u;
ecx=M32(ebp-0x14u,0);
goto L1d9b0ab;
L1d9b481:;
ecx=M32(edi,4);
eax=M32(edi,8);
M32(ecx,348)=eax;
ecx=M32(ebp-0x14u,0);
goto L1d9b0ab;
L1d9b495:;
ecx=M32(edi,4);
CP(0x1d9b49d)g_esp=esp;eax=f_1d92ce0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x14u,0);
goto L1d9b0ab;
L1d9b4a5:;
ecx=M32(edi,4);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
CP(0x1d9b4b1)g_esp=esp;eax=f_1de92f0(ecx,edx);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x14u,0);
goto L1d9b0ab;
L1d9b4b9:;
x1=v_d(M32(edi,4));
ecx=M32(edi,8);
esp-=4;M32(esp,0)=0x0u;
g_x1=x1;CP(0x1d9b4c8)g_esp=esp;eax=f_1d932f0(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x14u,0);
goto L1d9b0ab;
}
u32 f_1d9b520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d9b520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,16));
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d9b544;}
L1d9b533:;
eax=M32(esi+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9b58f;}
L1d9b53d:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1d9b544:;
edi=M32(ebp,12);
eax=M32(esi+0x10528u,0);
edi=edi+0x3u;
edi=edi&0xfffffffcu;
eax=eax+edi;
{u32 a=eax,b=0x10000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d9b59d;}
L1d9b55c:;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1d9b565)g_esp=esp;eax=f_1d9ad40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9b59d;}
L1d9b56d:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d9b5c4;}
L1d9b571:;
ecx=M32(esi+0x10eccu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9b5c4;}
L1d9b57b:;
esp-=4;M32(esp,0)=ecx;
lock_leave(M32(esp,0));esp+=4;
eax=M32(esp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1d9b58f:;
eax=0x1cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1d9b59d:;
edx=M32(esi+0x10528u,0);
eax=edi;
edx=edx+0x528u;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+esi;
ecx=M8(edx,0);
ecx=ecx|eax;
eax=M32(ebp,8);
M32(edx,0)=ecx;
{u32 t=(esi+0x10528u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
M32(eax,0)=edx;
eax=0;
L1d9b5c4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1d9b5d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d9b5d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=M32(edi+ebx*4+0x10970u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9b633;}
L1d9b5e6:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x264u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3930b48u;
esp-=4;M32(esp,0)=0x1f0u;
CP(0x1d9b609)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9b63d;}
L1d9b60f:;
ecx=(esi+28);
CP(0x1d9b617)g_esp=esp;eax=f_1d941f0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=esi;
M32(esi,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1d9b628)g_esp=esp;eax=f_1deb960(ecx,0);esp+=20;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9b635;}
L1d9b62c:;
M32(edi+ebx*4+0x10970u,0)=esi;
L1d9b633:;
eax=0;
L1d9b635:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1d9b63d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x26u;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_1d9b650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d9b650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=M32(edi,1172),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9b855;}
L1d9b66e:;
esi=(ebx+6046);
esi=(esi+esi*2);
{u32 a=M32(edi+esi*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=esi;
if((fa==fb)){goto L1d9b6e4;}
L1d9b680:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9b6b0;}
L1d9b684:;
eax=(ebx*2+18137);
eax=eax+ebx;
ecx=(edi+eax*4);
CP(0x1d9b695)g_esp=esp;eax=f_1db4eb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9b87d;}
L1d9b69d:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d9b6a5)g_esp=esp;eax=f_1d9b890(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9b87d;}
L1d9b6ad:;
edx=M32(ebp,12);
L1d9b6b0:;
{u32 a=M32(edi+0x10f80u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9b86b;}
L1d9b6bc:;
eax=(edi+0x11c54u);
{u32 a=M32(eax,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9b6cf;}
L1d9b6c6:;
{u32 a=M32(eax,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9b86b;}
L1d9b6cf:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9b86b;}
L1d9b6d9:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d9b6e4:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9b6b0;}
L1d9b6e8:;
eax=(ebx+ebx*2);
M32(ebp-0xcu,0)=eax;
{u32 a=ebx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9b847;}
L1d9b6f7:;
M32(edi+eax*4+0x11b64u,0)=edi;
M32(edi+eax*4+0x11b6cu,0)=ebx;
eax=eax+0x46dau;
{u32 a=M32(edi+eax*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(edi+eax*4);
M32(ebp-0x8u,0)=eax;
if((fa!=fb)){goto L1d9b7f2;}
L1d9b71a:;
esi=M32(edi+0x10db8u,0);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1d9b72b)g_esp=esp;eax=f_1dab530(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9b87d;}
L1d9b733:;
ebx=0;
{u32 a=M32(ebp-0x4u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d9b78c;}
L1d9b73a:;
esi=esi+0x12cu;
L1d9b740:;
eax=M32(esi,0);
ecx=0;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9b786;}
L1d9b748:;

L1d9b750:;
edx=M32(eax,8);
{u32 a=M32(edx,16),b=0x3f2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9b761;}
L1d9b75c:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9b769;}
L1d9b760:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1d9b761:;
eax=M32(eax,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9b750;}
L1d9b767:;
goto L1d9b786;
L1d9b769:;
edx=M32(edx,12);
eax=M32(esi,0);

L1d9b770:;
ecx=M32(eax,8);
{u32 a=M32(ecx,12),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9b780;}
L1d9b778:;
eax=M32(eax,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9b770;}
L1d9b77e:;
goto L1d9b786;
L1d9b780:;
{u32 a=M32(ecx,16),b=0x13u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9b79a;}
L1d9b786:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9b740;}
L1d9b78c:;
eax=0x36u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d9b79a:;
esi=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi+0x10db8u,0);
CP(0x1d9b7ac)g_esp=esp;eax=f_1dab740(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9b87d;}
L1d9b7b4:;
eax=M32(ebp-0xcu,0);
eax=M32(edi+eax*4+0x11b64u,0);
ecx=M32(eax+0x11120u,0);
esp-=4;M32(esp,0)=ecx;
CP(0x1d9b7ca)g_esp=esp;eax=f_1d8c870(ecx,0);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi,0);
CP(0x1d9b7d3)g_esp=esp;eax=f_1d8d060(ecx,0);esp+=16;edx=RG(edx);
x2=v_d(M32(0x399110cu,0));
ecx=M32(esi,0);
esp-=4;M32(esp,0)=0xcu;
g_x2=x2;CP(0x1d9b7e4)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9b87d;}
L1d9b7ec:;
ebx=M32(ebp,8);
esi=M32(ebp-0x10u,0);
L1d9b7f2:;
ecx=M32(edi+0x11000u,0);
edx=(ebp-0x8u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0xfffffffdu;
eax=M32(ecx,0);
{u32 t=M32(eax,144);CP(0x1d9b806)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9b87d;}
L1d9b80a:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi+esi*4,0);esp-=4;M32(esp,0)=t;}
CP(0x1d9b81a)g_esp=esp;eax=f_1d91d60(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9b87d;}
L1d9b81e:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d9b826)g_esp=esp;eax=f_1d9b890(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9b87d;}
L1d9b82a:;
ecx=M32(edi+esi*4,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x1d9b836)g_esp=esp;eax=f_1d8cfa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9b6ad;}
L1d9b83e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d9b847:;
eax=0x1fu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d9b855:;
eax=(ebx+ebx*2);
M32(edi+eax*4+0x11b64u,0)=edi;
M32(edi+eax*4+0x11b6cu,0)=ebx;
goto L1d9b6b0;
L1d9b86b:;
eax=(ebx*2+18137);
eax=eax+ebx;
esp-=4;M32(esp,0)=edx;
ecx=(edi+eax*4);
CP(0x1d9b87d)g_esp=esp;eax=f_1db4ee0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
L1d9b87d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1d9b890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d9b890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ebx;
esi=M32(ebx,592);
edi=(ebx+312);
eax=(esi-0x118u);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9b8ea;}
L1d9b8bb:;

L1d9b8c0:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,60);CP(0x1d9b8c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9b950;}
L1d9b8d0:;
eax=M32(esi,280);
esi=eax;
ecx=M32(ebp,8);
eax=eax+0xfffffee8u;
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9b8c0;}
L1d9b8ea:;
eax=M32(ebx+0x11000u,0);
ebx=M32(eax,292);
eax=eax+0x124u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9b94e;}
L1d9b8ff:;

L1d9b900:;
edi=M32(ebx,8);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
eax=M32(edi,0);
{u32 t=M32(eax,60);CP(0x1d9b90b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9b950;}
L1d9b90f:;
esi=M32(edi,292);
edi=edi+0x124u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9b935;}
L1d9b91f:;

L1d9b920:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(esi,8);
CP(0x1d9b92b)g_esp=esp;eax=f_1da7ca0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9b950;}
L1d9b92f:;
esi=M32(esi,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9b920;}
L1d9b935:;
eax=M32(ebp-0x4u,0);
ebx=M32(ebx,0);
eax=M32(eax+0x11000u,0);
eax=eax+0x124u;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9b94e;}
L1d9b949:;
ecx=M32(ebp,8);
goto L1d9b900;
L1d9b94e:;
eax=0;
L1d9b950:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1d9b960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d9b960:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi+0x10f14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9b976;}
L1d9b96f:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1d9b976:;
eax=M32(edi+0x10994u,0);
esi=(edi+0x10994u);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9b9d1;}
L1d9b986:;
edx=M32(eax,4);
ecx=M32(eax,0);
ebx=M32(eax,8);
M32(edx,0)=ecx;
edx=M32(eax,0);
ecx=M32(eax,4);
M32(edx,4)=ecx;
M32(eax,4)=eax;
M32(eax,0)=eax;
eax=M32(edi+0x10f14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9b9ae;}
L1d9b9a7:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d9b9ae:;
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x1d9b9b6)g_esp=esp;eax=f_1d913d0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9b9e4;}
L1d9b9ba:;
eax=M32(edi+0x10f14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9b9cb;}
L1d9b9c4:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1d9b9cb:;
eax=M32(esi,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9b986;}
L1d9b9d1:;
eax=M32(edi+0x10f14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9b9e2;}
L1d9b9db:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d9b9e2:;
eax=0;
L1d9b9e4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1d9b9f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d9b9f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x30u;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,40)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9ba1c;}
L1d9ba08:;
eax=M32(edi,1112);
edx=M32(eax,44);
M32(edi+0x11120u,0)=edx;
eax=M32(eax,48);
goto L1d9ba42;
L1d9ba1c:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9ba35;}
L1d9ba21:;
eax=M32(ebp,12);
M32(edi+0x11120u,0)=edx;
M32(edi,1188)=eax;
goto L1d9c260;
L1d9ba35:;
ecx=edx;
M32(edi+0x11120u,0)=edx;
CP(0x1d9ba42)g_esp=esp;eax=f_1d8c870(ecx,0);esp+=4;ecx=RG(ecx);
L1d9ba42:;
edx=edx+0xfffffffeu;
M32(edi,1188)=eax;
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9c260;}
L1d9ba54:;
switch(edx){case 0:goto L1d9ba5b;case 1:goto L1d9ba8b;case 2:goto L1d9bb01;case 3:goto L1d9bbef;case 4:goto L1d9bd0f;case 5:goto L1d9be98;case 6:goto L1d9c04d;default:BADJMP(0x1d9ba54,edx);}
L1d9ba5b:;
esp-=4;M32(esp,0)=0x1u;
x0=(V){0,0,0,0};
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9ba65)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,20)=x0[0];
x0=(V){0,0,0,0};
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9ba77)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,20));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
esp-=4;M32(esp,0)=0x0u;
goto L1d9c259;
L1d9ba8b:;
x0=v_q(M64(0x3990fa8u,0));
esp-=4;M32(esp,0)=0x1u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9ba9a)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,20)=x0[0];
x0=v_q(M64(0x3990fa8u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bab1)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,20));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
g_x2=x2;g_x3=x3;CP(0x1d9bac7)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_q(M64(0x39902f8u,0));
esp-=4;M32(esp,0)=0x1u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bad6)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,20)=x0[0];
x0=v_q(M64(0x39902f8u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9baed)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,20));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
esp-=4;M32(esp,0)=0x1u;
goto L1d9c259;
L1d9bb01:;
x0=v_q(M64(0x3990fd0u,0));
esp-=4;M32(esp,0)=0x1u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bb10)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,20)=x0[0];
x0=v_q(M64(0x3990fd0u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bb27)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,20));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
g_x2=x2;g_x3=x3;CP(0x1d9bb3d)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_q(M64(0x39903b8u,0));
esp-=4;M32(esp,0)=0x1u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bb4c)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,20)=x0[0];
x0=v_q(M64(0x39903b8u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bb63)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,20));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
esp-=4;M32(esp,0)=0x1u;
ecx=edi;
g_x2=x2;g_x3=x3;CP(0x1d9bb79)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_q(M64(0x3991028u,0));
esp-=4;M32(esp,0)=0x1u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bb88)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,20)=x0[0];
x0=v_q(M64(0x3991028u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bb9f)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,20));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
esp-=4;M32(esp,0)=0x4u;
ecx=edi;
g_x2=x2;g_x3=x3;CP(0x1d9bbb5)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_q(M64(0x39905e0u,0));
esp-=4;M32(esp,0)=0x1u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bbc4)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,20)=x0[0];
x0=v_q(M64(0x39905e0u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bbdb)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,20));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
esp-=4;M32(esp,0)=0x5u;
goto L1d9c259;
L1d9bbef:;
x0=v_q(M64(0x3990fa8u,0));
esp-=4;M32(esp,0)=0x1u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bbfe)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,20)=x0[0];
x0=v_q(M64(0x3990fa8u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bc15)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,20));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
g_x2=x2;g_x3=x3;CP(0x1d9bc2b)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_q(M64(0x39902f8u,0));
esp-=4;M32(esp,0)=0x1u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bc3a)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,20)=x0[0];
x0=v_q(M64(0x39902f8u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bc51)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,20));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
esp-=4;M32(esp,0)=0x1u;
ecx=edi;
g_x2=x2;g_x3=x3;CP(0x1d9bc67)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x1u;
x0=(V){0,0,0,0};
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bc71)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,20)=x0[0];
x0=(V){0,0,0,0};
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bc83)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,20));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
esp-=4;M32(esp,0)=0x2u;
ecx=edi;
g_x2=x2;g_x3=x3;CP(0x1d9bc99)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_q(M64(0x3991010u,0));
esp-=4;M32(esp,0)=0x1u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bca8)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,20)=x0[0];
x0=v_q(M64(0x3991010u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bcbf)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,20));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
esp-=4;M32(esp,0)=0x4u;
ecx=edi;
g_x2=x2;g_x3=x3;CP(0x1d9bcd5)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_q(M64(0x3990598u,0));
esp-=4;M32(esp,0)=0x1u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bce4)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,20)=x0[0];
x0=v_q(M64(0x3990598u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bcfb)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,20));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
esp-=4;M32(esp,0)=0x5u;
goto L1d9c259;
L1d9bd0f:;
eax=M32(edi,1112);
{u32 a=M32(eax,44),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9bd26;}
L1d9bd1b:;
{u8 a=M8(eax,56),b=0xc0u;u8 r=a&b;(void)r;fr=r;}
esi=0x96u;
if(!((i8)fr==0)){goto L1d9bd2b;}
L1d9bd26:;
esi=0x6eu;
L1d9bd2b:;
x0=v_q(M64(0x3990fa8u,0));
esp-=4;M32(esp,0)=0x1u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bd3a)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,20)=x0[0];
x0=v_q(M64(0x3990fa8u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bd51)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,20));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
g_x2=x2;g_x3=x3;CP(0x1d9bd67)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_q(M64(0x39902f8u,0));
esp-=4;M32(esp,0)=0x1u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bd76)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,20)=x0[0];
x0=v_q(M64(0x39902f8u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bd8d)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,20));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
esp-=4;M32(esp,0)=0x1u;
ecx=edi;
g_x2=x2;g_x3=x3;CP(0x1d9bda3)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=(V){0,0,0,0};
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bdab)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,16)=x0[0];
x0=(V){0,0,0,0};
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bdbd)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,16));
ecx=edi;
x0=S_cvtsd2ss(x0,x0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x2u;
x2=x0;
M32(esp,20)=x0[0];
g_x2=x2;g_x3=x3;CP(0x1d9bddb)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x3=v_d(M32(esp,16));
ecx=edi;
x2=v_d(M32(esp,12));
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3u;
g_x2=x2;g_x3=x3;CP(0x1d9bdf2)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=esi;
{u32 a=eax;u32 r=0-a;eax=r;}
esp-=4;M32(esp,0)=0x1u;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_divss(x0,v_d(M32(0x3990c50u,0)));
x0=S_cvtps2pd(x0,x0);
M64(esp,36)=v_lo64(x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9be1d)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,20)=x0[0];
x0=v_q(M64(esp,36));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9be32)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,20));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
esp-=4;M32(esp,0)=0x4u;
ecx=edi;
g_x2=x2;g_x3=x3;CP(0x1d9be48)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=0x1u;
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_divss(x0,v_d(M32(0x3990c50u,0)));
x0=S_cvtps2pd(x0,x0);
M64(esp,36)=v_lo64(x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9be6f)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,20)=x0[0];
x0=v_q(M64(esp,36));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9be84)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
esp-=4;M32(esp,0)=0x5u;
x3=v_d(M32(esp,24));
goto L1d9c259;
L1d9be98:;
x0=v_q(M64(0x3990fa8u,0));
esp-=4;M32(esp,0)=0x1u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bea7)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,20)=x0[0];
x0=v_q(M64(0x3990fa8u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bebe)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,20));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
g_x2=x2;g_x3=x3;CP(0x1d9bed4)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_q(M64(0x39902f8u,0));
esp-=4;M32(esp,0)=0x1u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bee3)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,20)=x0[0];
x0=v_q(M64(0x39902f8u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9befa)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,20));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
esp-=4;M32(esp,0)=0x1u;
ecx=edi;
g_x2=x2;g_x3=x3;CP(0x1d9bf10)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=(V){0,0,0,0};
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bf18)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,16)=x0[0];
x0=(V){0,0,0,0};
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bf2a)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,16));
ecx=edi;
x0=S_cvtsd2ss(x0,x0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x2u;
x2=x0;
M32(esp,20)=x0[0];
g_x2=x2;g_x3=x3;CP(0x1d9bf48)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x3=v_d(M32(esp,16));
ecx=edi;
x2=v_d(M32(esp,12));
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3u;
g_x2=x2;g_x3=x3;CP(0x1d9bf5f)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_q(M64(0x3991000u,0));
esp-=4;M32(esp,0)=0x1u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bf6e)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,20)=x0[0];
x0=v_q(M64(0x3991000u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bf85)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,20));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
esp-=4;M32(esp,0)=0x4u;
ecx=edi;
g_x2=x2;g_x3=x3;CP(0x1d9bf9b)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_q(M64(0x3990568u,0));
esp-=4;M32(esp,0)=0x1u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bfaa)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,20)=x0[0];
x0=v_q(M64(0x3990568u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bfc1)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,20));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
esp-=4;M32(esp,0)=0x5u;
ecx=edi;
g_x2=x2;g_x3=x3;CP(0x1d9bfd7)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_q(M64(0x3991038u,0));
esp-=4;M32(esp,0)=0x1u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bfe6)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,20)=x0[0];
x0=v_q(M64(0x3991038u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9bffd)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
x3=v_d(M32(esp,20));
ecx=edi;
esp-=4;M32(esp,0)=0x6u;
g_x2=x2;g_x3=x3;CP(0x1d9c013)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_q(M64(0x3990618u,0));
esp-=4;M32(esp,0)=0x1u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9c022)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,20)=x0[0];
x0=v_q(M64(0x3990618u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9c039)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,20));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
esp-=4;M32(esp,0)=0x7u;
goto L1d9c259;
L1d9c04d:;
x0=v_q(M64(0x3990fa8u,0));
esp-=4;M32(esp,0)=0x1u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9c05c)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,20)=x0[0];
x0=v_q(M64(0x3990fa8u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9c073)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,20));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
g_x2=x2;g_x3=x3;CP(0x1d9c089)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_q(M64(0x39902f8u,0));
esp-=4;M32(esp,0)=0x1u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9c098)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,20)=x0[0];
x0=v_q(M64(0x39902f8u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9c0af)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,20));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
esp-=4;M32(esp,0)=0x1u;
ecx=edi;
g_x2=x2;g_x3=x3;CP(0x1d9c0c5)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=(V){0,0,0,0};
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9c0cd)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,12)=x0[0];
x0=(V){0,0,0,0};
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9c0df)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,12));
ecx=edi;
x0=S_cvtsd2ss(x0,x0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x2u;
x2=x0;
M32(esp,24)=x0[0];
g_x2=x2;g_x3=x3;CP(0x1d9c0fd)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x3=v_d(M32(esp,12));
ecx=edi;
x2=v_d(M32(esp,16));
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3u;
g_x2=x2;g_x3=x3;CP(0x1d9c114)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_q(M64(0x3991000u,0));
esp-=4;M32(esp,0)=0x1u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9c123)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,24)=x0[0];
x0=v_q(M64(0x3991000u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9c13a)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,24));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
esp-=4;M32(esp,0)=0x4u;
ecx=edi;
g_x2=x2;g_x3=x3;CP(0x1d9c150)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_q(M64(0x3990568u,0));
esp-=4;M32(esp,0)=0x1u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9c15f)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,24)=x0[0];
x0=v_q(M64(0x3990568u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9c176)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,24));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
esp-=4;M32(esp,0)=0x5u;
ecx=edi;
g_x2=x2;g_x3=x3;CP(0x1d9c18c)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_q(M64(0x3991038u,0));
esp-=4;M32(esp,0)=0x1u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9c19b)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,24)=x0[0];
x0=v_q(M64(0x3991038u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9c1b2)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
x3=v_d(M32(esp,24));
ecx=edi;
esp-=4;M32(esp,0)=0x6u;
g_x2=x2;g_x3=x3;CP(0x1d9c1c8)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_q(M64(0x3990618u,0));
esp-=4;M32(esp,0)=0x1u;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9c1d7)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(esp,24)=x0[0];
x0=v_q(M64(0x3990618u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9c1ee)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(esp,24));
x2=(V){0,0,0,0};
x2=S_cvtsd2ss(x2,x0);
esp-=4;M32(esp,0)=0x7u;
ecx=edi;
g_x2=x2;g_x3=x3;CP(0x1d9c204)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x3=v_d(M32(esp,12));
ecx=edi;
x2=v_d(M32(esp,16));
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8u;
g_x2=x2;g_x3=x3;CP(0x1d9c21b)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x3=v_d(M32(esp,12));
ecx=edi;
x2=v_d(M32(esp,16));
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x9u;
g_x2=x2;g_x3=x3;CP(0x1d9c232)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x3=v_d(M32(esp,12));
ecx=edi;
x2=v_d(M32(esp,16));
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xau;
g_x2=x2;g_x3=x3;CP(0x1d9c249)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x3=v_d(M32(esp,12));
x2=v_d(M32(esp,16));
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xbu;
L1d9c259:;
ecx=edi;
g_x2=x2;g_x3=x3;CP(0x1d9c260)g_esp=esp;eax=f_1d98d30(ecx,0);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
L1d9c260:;
ecx=M32(edi+0x10964u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9c279;}
L1d9c26a:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1d9c26f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi+0x10964u,0)=0x0u;
L1d9c279:;
ecx=M32(edi,1112);
eax=M32(edi,1188);
{u32 a=eax,b=M32(ecx,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9c360;}
L1d9c28e:;
{u32 a=M32(ecx,44),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9c31a;}
L1d9c298:;
{u32 a=M32(edi+0x11120u,0),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9c31a;}
L1d9c2a1:;
{u32 a=M32(edi,64),b=0x80000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9c31a;}
L1d9c2aa:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x92u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3930ba8u;
esp-=4;M32(esp,0)=0xb0u;
CP(0x1d9c2cd)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9c349;}
L1d9c2d3:;
eax=(edx+32);
M32(edx,28)=0x0u;
ecx=(edx+20);
M32(eax,8)=0x0u;
M32(eax,4)=eax;
M32(eax,0)=eax;
eax=0;
M32(ecx,4)=ecx;
M32(ecx,0)=ecx;
M32(edx,48)=0x0u;
M32(edx,44)=eax;
M32(edx,56)=eax;
M32(edx,52)=eax;
M32(edx,116)=eax;
M32(edx,112)=eax;
M32(edx,16)=eax;
M32(edx,60)=eax;
M32(edx,64)=eax;
M32(edx,0)=0x3930c10u;
goto L1d9c34b;
L1d9c31a:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x97u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3930ba8u;
esp-=4;M32(esp,0)=0x7cu;
CP(0x1d9c33a)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9c349;}
L1d9c33e:;
ecx=eax;
CP(0x1d9c345)g_esp=esp;eax=f_1d9a6f0(ecx,0);esp+=4;
edx=eax;
goto L1d9c34b;
L1d9c349:;
edx=0;
L1d9c34b:;
M32(edi+0x10964u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9c360;}
L1d9c355:;
eax=(edx+38);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d9c360:;
{u32 a=M32(edi+0x11120u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9c5a7;}
L1d9c36d:;
eax=(edi+0x11364u);
M32(esp,52)=0x0u;
x0=(V){0,0,0,0};
M32(esp,32)=eax;
MV(eax,0)=x0;
esi=(edi+0x11140u);
MV(eax,16)=x0;
MV(eax,32)=x0;
eax=M32(edi,1188);
M32(esp,12)=eax;
x3=(V){0,0,0,0};
eax=0xcu;
M64(esp,44)=v_lo64(x0);
M32(esp,16)=eax;

L1d9c3b0:;
{u8 a=M8(esi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9c514;}
L1d9c3ba:;
x0=v_q(M64(esi-0x14u,0));
eax=M32(esi-0xcu,0);
M64(esi-0x8u,0)=v_lo64(x0);
M32(esi,0)=eax;
x0=v_d(M32(esi-0x8u,0));
x2=v_d(M32(esi,0));
x1=x0;
x1=S_mulss(x1,x0);
M32(esp,20)=x0[0];
x0=x2;
x0=S_mulss(x0,x2);
x1=S_addss(x1,x3);
M32(esp,24)=x2[0];
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1d9c406;}
L1d9c400:;
x0=S_sqrtsd(x0,x0);
goto L1d9c40b;
L1d9c406:;
g_x0=x0;CP(0x1d9c40b)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1d9c40b:;
x4=(V){0,0,0,0};
x3=(V){0,0,0,0};
x4=S_cvtsd2ss(x4,x0);
x0=(V){0,0,0,0};
{double a=v_f(x3),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto L1d9c425;}
L1d9c41d:;
x2=(V){0,0,0,0};
x1=(V){0,0,0,0};
goto L1d9c43d;
L1d9c425:;
x2=v_d(M32(esp,20));
x1=v_d(M32(esp,24));
x2=S_divss(x2,x4);
x1=S_divss(x1,x4);
x0=S_divss(x0,x4);
L1d9c43d:;
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
M32(esi-0x8u,0)=x2[0];
M32(esi-0x4u,0)=x0[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
M32(esi,0)=x1[0];
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d9c45d;}
L1d9c454:;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d9c4c6;}
L1d9c45d:;
x4=x1;
x5=x2;
x4=S_andps(x4,MV(0x399a940u,0));
x5=S_andps(x5,MV(0x399a940u,0));
{double a=v_f(x4),b=v_f(x5);da=a;db=b;}
if((!(da>=db))){goto L1d9c49d;}
L1d9c476:;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
x0=x2;
x0=S_divss(x0,x4);
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
if((!(da>db))){goto L1d9c498;}
L1d9c48a:;
x3=v_d(M32(0x3990974u,0));
x3=S_subss(x3,x0);
goto L1d9c4c6;
L1d9c498:;
x3=x0;
goto L1d9c4c6;
L1d9c49d:;
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
x0=x1;
x4=v_d(M32(0x39907a8u,0));
x0=S_divss(x0,x5);
x4=S_subss(x4,x0);
if((!(da>db))){goto L1d9c4c3;}
L1d9c4b5:;
x3=v_d(M32(0x3990a34u,0));
x3=S_subss(x3,x4);
goto L1d9c4c6;
L1d9c4c3:;
x3=x4;
L1d9c4c6:;
x0=S_cvtps2pd(x0,x2);
M32(esi,4)=x3[0];
M64(esp,24)=v_lo64(x0);
fp_push(MD(esp,24));
x0=S_cvtps2pd(x0,x1);
M64(esp,24)=v_lo64(x0);
fp_push(MD(esp,24));
SG(eax);SG(ebx);SG(ebp);CP(0x1d9c4ea)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
MD(esp,24)=ST(0);fp_pop();
x0=v_q(M64(esp,24));
x3=(V){0,0,0,0};
x0=S_cvtpd2ps(x0,x0);
eax=M32(esp,16);
x0=S_mulss(x0,v_d(M32(0x3990c50u,0)));
x0=S_divss(x0,v_d(M32(0x39907e8u,0)));
M32(esi,8)=x0[0];
L1d9c514:;
esi=esi+0x30u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,16)=eax;
if((fa!=fb)){goto L1d9c3b0;}
L1d9c524:;
ecx=M32(esp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d9c59c;}
L1d9c52c:;
x2=v_d(M32(0x3990aa0u,0));
eax=(edi+0x11124u);
edi=M32(esp,32);
esi=ecx;
M32(esp,24)=eax;
L1d9c544:;
x1=x2;
edx=ecx;

L1d9c550:;
ecx=M32(eax,0);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9c573;}
L1d9c557:;
{u8 a=M8(eax,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9c573;}
L1d9c55d:;
x0=v_d(M32(eax,32));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1d9c573;}
L1d9c567:;
{u8 a=M8(esp+ecx,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9c573;}
L1d9c56e:;
x1=x0;
M32(edi,0)=eax;
L1d9c573:;
eax=eax+0x30u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9c550;}
L1d9c57b:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9c588;}
L1d9c581:;
eax=M32(eax,0);
M8(esp+eax,44)=0x1u;
L1d9c588:;
ecx=M32(esp,12);
edi=edi+0x4u;
eax=M32(esp,24);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9c544;}
L1d9c598:;
edi=M32(esp,40);
L1d9c59c:;
ecx=edi;
SG(ebx);CP(0x1d9c5a3)g_esp=esp;eax=f_1d9c830(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9c5a9;}
L1d9c5a7:;
eax=0;
L1d9c5a9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1d9c5d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d9c5d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x28u;
{u32 a=M32(ecx+0x11120u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,16)=ecx;
if((fa==fb)){goto L1d9c81d;}
L1d9c5ec:;
x0=(V){0,0,0,0};
M32(esp,44)=0x0u;
esi=(ecx+0x11364u);
M64(esp,36)=v_lo64(x0);
MV(esi,0)=x0;
edi=(ecx+0x11140u);
MV(esi,16)=x0;
MV(esi,32)=x0;
eax=M32(ecx,1188);
M32(esp,12)=eax;
x2=(V){0,0,0,0};
eax=0xcu;
M32(esp,8)=eax;

L1d9c630:;
{u8 a=M8(edi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9c794;}
L1d9c63a:;
x0=v_q(M64(edi-0x14u,0));
eax=M32(edi-0xcu,0);
M64(edi-0x8u,0)=v_lo64(x0);
M32(edi,0)=eax;
x0=v_d(M32(edi-0x8u,0));
x3=v_d(M32(edi,0));
x1=x0;
x1=S_mulss(x1,x0);
M32(esp,20)=x0[0];
x0=x3;
x0=S_mulss(x0,x3);
x1=S_addss(x1,x2);
M32(esp,24)=x3[0];
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1d9c686;}
L1d9c680:;
x0=S_sqrtsd(x0,x0);
goto L1d9c68b;
L1d9c686:;
g_x0=x0;CP(0x1d9c68b)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1d9c68b:;
x3=(V){0,0,0,0};
x1=(V){0,0,0,0};
x3=S_cvtsd2ss(x3,x0);
x0=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L1d9c6a5;}
L1d9c69d:;
x4=(V){0,0,0,0};
x2=(V){0,0,0,0};
goto L1d9c6bd;
L1d9c6a5:;
x4=v_d(M32(esp,20));
x2=v_d(M32(esp,24));
x4=S_divss(x4,x3);
x2=S_divss(x2,x3);
x0=S_divss(x0,x3);
L1d9c6bd:;
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
M32(edi-0x8u,0)=x4[0];
M32(edi-0x4u,0)=x0[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
M32(edi,0)=x2[0];
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d9c6e2;}
L1d9c6d4:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d9c6e2;}
L1d9c6dd:;
x0=(V){0,0,0,0};
goto L1d9c746;
L1d9c6e2:;
x0=x2;
x3=x4;
x0=S_andps(x0,MV(0x399a940u,0));
x3=S_andps(x3,MV(0x399a940u,0));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L1d9c71d;}
L1d9c6fb:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
x3=x4;
x3=S_divss(x3,x0);
x3=S_addss(x3,v_d(M32(0x398fe6cu,0)));
if((!(da>db))){goto L1d9c743;}
L1d9c70f:;
x0=v_d(M32(0x3990974u,0));
x0=S_subss(x0,x3);
goto L1d9c746;
L1d9c71d:;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
x0=x2;
x0=S_divss(x0,x3);
x3=v_d(M32(0x39907a8u,0));
x3=S_subss(x3,x0);
if((!(da>db))){goto L1d9c743;}
L1d9c735:;
x0=v_d(M32(0x3990a34u,0));
x0=S_subss(x0,x3);
goto L1d9c746;
L1d9c743:;
x0=x3;
L1d9c746:;
M32(edi,4)=x0[0];
x0=S_cvtps2pd(x0,x4);
M64(esp,24)=v_lo64(x0);
fp_push(MD(esp,24));
x0=S_cvtps2pd(x0,x2);
M64(esp,24)=v_lo64(x0);
fp_push(MD(esp,24));
SG(eax);SG(ebx);SG(ebp);CP(0x1d9c76a)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
MD(esp,24)=ST(0);fp_pop();
x0=v_q(M64(esp,24));
x2=(V){0,0,0,0};
x0=S_cvtpd2ps(x0,x0);
eax=M32(esp,8);
x0=S_mulss(x0,v_d(M32(0x3990c50u,0)));
x0=S_divss(x0,v_d(M32(0x39907e8u,0)));
M32(edi,8)=x0[0];
L1d9c794:;
edi=edi+0x30u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,8)=eax;
if((fa!=fb)){goto L1d9c630;}
L1d9c7a4:;
ecx=M32(esp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d9c810;}
L1d9c7ac:;
eax=M32(esp,16);
edi=ecx;
x2=v_d(M32(0x3990aa0u,0));
eax=eax+0x11124u;
M32(esp,24)=eax;
L1d9c7c3:;
x1=x2;
edx=ecx;
L1d9c7c8:;
ecx=M32(eax,0);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9c7eb;}
L1d9c7cf:;
{u8 a=M8(eax,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9c7eb;}
L1d9c7d5:;
x0=v_d(M32(eax,32));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1d9c7eb;}
L1d9c7df:;
{u8 a=M8(esp+ecx,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9c7eb;}
L1d9c7e6:;
x1=x0;
M32(esi,0)=eax;
L1d9c7eb:;
eax=eax+0x30u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9c7c8;}
L1d9c7f3:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9c800;}
L1d9c7f9:;
eax=M32(eax,0);
M8(esp+eax,36)=0x1u;
L1d9c800:;
eax=M32(esp,24);
esi=esi+0x4u;
ecx=M32(esp,12);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9c7c3;}
L1d9c810:;
ecx=M32(esp,16);
SG(ebx);CP(0x1d9c819)g_esp=esp;eax=f_1d9c830(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9c81f;}
L1d9c81d:;
eax=0;
L1d9c81f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1d9c830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;double da=0,db=0;
L1d9c830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x20u;
eax=M32(ecx+0x11364u,0);
x7=v_d(M32(0x3990f4cu,0));
x6=v_d(M32(0x398fe6cu,0));
M32(esp,8)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(ecx+0x11364u);
M32(esp,12)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9cb40;}
L1d9c867:;
x3=v_d(M32(0x39908ecu,0));
ecx=eax;
edx=edi;
L1d9c873:;
x1=v_d(M32(ecx,32));
edi=(ecx);
ecx=M32(edx,4);
edx=(edx+4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
esi=eax;
if(!((i32)fr==0)){esi=ecx;}
x2=v_d(M32(esi,32));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d9c8af;}
L1d9c895:;
x0=x2;
x0=S_subss(x0,x1);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((da>db)){goto L1d9c8bd;}
L1d9c8a1:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1d9c8af;}
L1d9c8a6:;
x1=S_subss(x1,x2);
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1d9c8bd;}
L1d9c8af:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9cb3c;}
L1d9c8b7:;
eax=M32(esp,16);
goto L1d9c873;
L1d9c8bd:;
x0=v_d(M32(edi,24));
x0=S_subss(x0,v_d(M32(esi,24)));
x3=v_d(M32(edi,20));
x3=S_subss(x3,v_d(M32(esi,20)));
x2=v_d(M32(edi,28));
x2=S_subss(x2,v_d(M32(esi,28)));
x1=x0;
M32(esp,20)=x0[0];
x1=S_mulss(x1,x0);
x0=x3;
M32(esp,16)=x3[0];
x0=S_mulss(x0,x3);
M32(esp,24)=x2[0];
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1d9c91c;}
L1d9c916:;
x0=S_sqrtsd(x0,x0);
goto L1d9c921;
L1d9c91c:;
g_x0=x0;CP(0x1d9c921)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1d9c921:;
x0=S_cvtsd2ss(x0,x0);
x1=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1d9c938;}
L1d9c92d:;
x3=(V){0,0,0,0};
x4=(V){0,0,0,0};
x2=(V){0,0,0,0};
goto L1d9c956;
L1d9c938:;
x3=v_d(M32(esp,16));
x4=v_d(M32(esp,20));
x2=v_d(M32(esp,24));
x3=S_divss(x3,x0);
x4=S_divss(x4,x0);
x2=S_divss(x2,x0);
L1d9c956:;
x0=x3;
M32(esp,32)=x2[0];
eax=M32(esp,32);
x0=S_unpcklps(x0,x4);
M64(edi,20)=v_lo64(x0);
x0=v_d(M32(0x3990f4cu,0));
x4=S_mulss(x4,x0);
M32(edi,28)=eax;
x3=S_mulss(x3,x0);
x2=S_mulss(x2,x0);
x0=v_d(M32(0x399a940u,0));
M32(esi,20)=x3[0];
M32(esi,24)=x4[0];
M32(esi,28)=x2[0];
x5=v_d(M32(edi,20));
x4=v_d(M32(edi,28));
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d9c9b5;}
L1d9c9ac:;
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d9ca16;}
L1d9c9b5:;
x2=x4;
x3=x5;
x2=S_andps(x2,x0);
x3=S_andps(x3,x0);
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L1d9c9ed;}
L1d9c9c6:;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
x0=x5;
x0=S_divss(x0,x2);
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
if((!(da>db))){goto L1d9c9e8;}
L1d9c9da:;
x1=v_d(M32(0x3990974u,0));
x1=S_subss(x1,x0);
goto L1d9ca16;
L1d9c9e8:;
x1=x0;
goto L1d9ca16;
L1d9c9ed:;
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
x0=x4;
x2=v_d(M32(0x39907a8u,0));
x0=S_divss(x0,x3);
x2=S_subss(x2,x0);
if((!(da>db))){goto L1d9ca13;}
L1d9ca05:;
x1=v_d(M32(0x3990a34u,0));
x1=S_subss(x1,x2);
goto L1d9ca16;
L1d9ca13:;
x1=x2;
L1d9ca16:;
x0=S_cvtps2pd(x0,x5);
M32(edi,32)=x1[0];
M64(esp,24)=v_lo64(x0);
fp_push(MD(esp,24));
x0=S_cvtps2pd(x0,x4);
M64(esp,24)=v_lo64(x0);
fp_push(MD(esp,24));
SG(eax);SG(ebx);SG(ebp);CP(0x1d9ca3a)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
MD(esp,24)=ST(0);fp_pop();
x0=v_q(M64(esp,24));
x1=(V){0,0,0,0};
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990c50u,0)));
x0=S_divss(x0,v_d(M32(0x39907e8u,0)));
M32(edi,36)=x0[0];
x4=v_d(M32(esi,20));
x3=v_d(M32(esi,28));
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d9ca81;}
L1d9ca73:;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d9ca81;}
L1d9ca7c:;
x0=(V){0,0,0,0};
goto L1d9cae5;
L1d9ca81:;
x0=x3;
x2=x4;
x0=S_andps(x0,MV(0x399a940u,0));
x2=S_andps(x2,MV(0x399a940u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1d9cabc;}
L1d9ca9a:;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
x2=x4;
x2=S_divss(x2,x0);
x2=S_addss(x2,v_d(M32(0x398fe6cu,0)));
if((!(da>db))){goto L1d9cae2;}
L1d9caae:;
x0=v_d(M32(0x3990974u,0));
x0=S_subss(x0,x2);
goto L1d9cae5;
L1d9cabc:;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
x0=x3;
x0=S_divss(x0,x2);
x2=v_d(M32(0x39907a8u,0));
x2=S_subss(x2,x0);
if((!(da>db))){goto L1d9cae2;}
L1d9cad4:;
x0=v_d(M32(0x3990a34u,0));
x0=S_subss(x0,x2);
goto L1d9cae5;
L1d9cae2:;
x0=x2;
L1d9cae5:;
M32(esi,32)=x0[0];
x0=S_cvtps2pd(x0,x4);
M64(esp,24)=v_lo64(x0);
fp_push(MD(esp,24));
x0=S_cvtps2pd(x0,x3);
M64(esp,24)=v_lo64(x0);
fp_push(MD(esp,24));
SG(eax);SG(ebx);SG(ebp);CP(0x1d9cb09)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
MD(esp,24)=ST(0);fp_pop();
x0=v_q(M64(esp,24));
x0=S_cvtpd2ps(x0,x0);
x6=v_d(M32(0x398fe6cu,0));
x0=S_mulss(x0,v_d(M32(0x3990c50u,0)));
x7=v_d(M32(0x3990f4cu,0));
x0=S_divss(x0,v_d(M32(0x39907e8u,0)));
M32(esi,36)=x0[0];
L1d9cb3c:;
edi=M32(esp,12);
L1d9cb40:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9cc00;}
L1d9cb4a:;
x4=v_d(M32(0x399a9d0u,0));
esi=edi;
x5=v_d(M32(0x398f830u,0));

L1d9cb60:;
edx=M32(esi,4);
esi=(esi+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9cb6c;}
L1d9cb6a:;
edx=M32(edi,0);
L1d9cb6c:;
x1=v_d(M32(ecx,32));
x0=v_d(M32(edx,32));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d9cbf6;}
L1d9cb7f:;
x0=S_subss(x0,x1);
x2=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
x1=x0;
if((!(da>db))){goto L1d9cb91;}
L1d9cb8e:;
x1=S_xorps(x1,x4);
L1d9cb91:;
x3=v_d(M32(0x39908ecu,0));
x1=S_subss(x1,x3);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1d9cbb3;}
L1d9cba2:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1d9cbaa;}
L1d9cba7:;
x0=S_xorps(x0,x4);
L1d9cbaa:;
x0=S_subss(x0,x3);
x0=S_xorps(x0,x4);
goto L1d9cbbf;
L1d9cbb3:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1d9cbbb;}
L1d9cbb8:;
x0=S_xorps(x0,x4);
L1d9cbbb:;
x0=S_subss(x0,x3);
L1d9cbbf:;
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((!(da>=db))?1:0));
M8(ecx,41)=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d9cbf6;}
L1d9cbcc:;
x1=v_d(M32(edx,28));
x0=v_d(M32(edx,20));
x1=S_mulss(x1,v_d(M32(ecx,20)));
x0=S_mulss(x0,v_d(M32(ecx,28)));
x1=S_subss(x1,x0);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1d9cbee;}
L1d9cbe9:;
x0=x6;
goto L1d9cbf1;
L1d9cbee:;
x0=x7;
L1d9cbf1:;
M32(ecx,44)=x0[0];
L1d9cbf6:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9cb60;}
L1d9cc00:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1d9cc10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d9cc10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9cc20;}
L1d9cc1a:;
edx=M32(ecx+0x11120u,0);
L1d9cc20:;
{u8 a=M8(ecx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9cc2f;}
L1d9cc26:;
eax=0x43u;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1d9cc2f:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9cc55;}
L1d9cc37:;
eax=(edx-0x1u);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9cc55;}
L1d9cc3f:;
eax=edx*0x84u;
eax=eax+0x11310u;
eax=eax+ecx;
M32(esi,0)=eax;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1d9cc55:;
eax=0x1fu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1d9cc60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d9cc60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9ccbc;}
L1d9cc69:;
eax=M32(ebp,8);
ecx=M32(ebp,12);
eax=M32(eax,0);
edx=M32(eax,128);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9cc81;}
L1d9cc7b:;
ecx=M32(edx+0x11120u,0);
L1d9cc81:;
{u8 a=M8(edx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9cc90;}
L1d9cc87:;
eax=0x43u;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L1d9cc90:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9ccbc;}
L1d9cc98:;
x2=v_d(M32(ebp,20));
x1=v_d(M32(ebp,16));
eax=ecx*0x84u;
ecx=(edx+0x11310u);
edx=M32(ebp,24);
ecx=ecx+eax;
g_x1=x1;g_x2=x2;CP(0x1d9ccb8)g_esp=esp;eax=f_1ded7f0(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L1d9ccbc:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_1d9ccd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d9ccd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L1d9cd44;}
L1d9ccda:;
edi=M32(ebp,28);
eax=(edi-0x1u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9cd44;}
L1d9cce5:;
eax=M32(ebp,8);
ecx=M32(ebp,12);
eax=M32(eax,0);
edx=M32(eax,128);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9ccfd;}
L1d9ccf7:;
ecx=M32(edx+0x11120u,0);
L1d9ccfd:;
{u8 a=M8(edx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9cd0d;}
L1d9cd03:;
eax=0x43u;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
L1d9cd0d:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9cd44;}
L1d9cd15:;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
x3=v_d(M32(ebp,24));
x2=v_d(M32(ebp,20));
x1=v_d(M32(ebp,16));
eax=ecx*0x84u;
ecx=(edx+0x11310u);
edx=edi;
ecx=ecx+eax;
g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9cd3c)g_esp=esp;eax=f_1dee380(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
L1d9cd44:;
eax=0x1fu;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_1d9cd50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d9cd50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L1d9ce0a;}
L1d9cd5e:;
edi=M32(ebp,40);
eax=(edi-0x1u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9ce0a;}
L1d9cd6d:;
eax=M32(ebp,8);
ecx=M32(ebp,12);
eax=M32(eax,0);
edx=M32(eax,128);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9cd85;}
L1d9cd7f:;
ecx=M32(edx+0x11120u,0);
L1d9cd85:;
{u8 a=M8(edx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9cd95;}
L1d9cd8b:;
eax=0x43u;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=48;g_esp=esp;SG(edx);return eax;
L1d9cd95:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9ce0a;}
L1d9cd9d:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx*0x84u;
eax=(ebp+40);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=edx;
M32(ebp,40)=0x0u;
ebx=ebx+edx;
CP(0x1d9cdbb)g_esp=esp;eax=f_1d9cc10(ecx,0);esp+=12;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9ce04;}
L1d9cdbf:;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(ebp,36));
ecx=(ebx+0x11310u);
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
x3=v_d(M32(ebp,24));
x2=v_d(M32(ebp,20));
edx=M32(ebp,40);
esp-=4;M32(esp,0)=edi;
esp=esp-0xcu;
M32(esp,8)=x0[0];
x0=v_d(M32(ebp,32));
M32(esp,4)=x0[0];
x0=v_d(M32(ebp,28));
M32(esp,0)=x0[0];
g_x2=x2;g_x3=x3;g_x7=x7;CP(0x1d9ce01)g_esp=esp;eax=f_1dee950(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
esp=esp+0x18u;
L1d9ce04:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=48;g_esp=esp;SG(edx);return eax;
L1d9ce0a:;
eax=0x1fu;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=48;g_esp=esp;SG(edx);return eax;
}
u32 f_1d9ce20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d9ce20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,36);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9cec5;}
L1d9ce30:;
ebx=M32(ebp,32);
eax=(ebx-0x1u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9cec5;}
L1d9ce3f:;
eax=M32(ebp,8);
ecx=M32(ebp,12);
eax=M32(eax,0);
edx=M32(eax,128);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9ce57;}
L1d9ce51:;
ecx=M32(edx+0x11120u,0);
L1d9ce57:;
{u8 a=M8(edx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9ce68;}
L1d9ce5d:;
edi=M32(esp,0);esp+=4;
eax=0x43u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
L1d9ce68:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9cec5;}
L1d9ce70:;
x3=v_d(M32(ebp,28));
x2=v_d(M32(ebp,20));
x1=v_d(M32(ebp,16));
esp-=4;M32(esp,0)=esi;
esi=ecx*0x84u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esi=esi+edx;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=(esi+0x11310u);
g_x1=x1;g_x2=x2;g_x3=x3;g_x7=x7;CP(0x1d9ce97)g_esp=esp;eax=f_1ded900(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
eax=M32(esi+0x1137cu,0);
esp=esp+0x8u;
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9cebd;}
L1d9cea6:;
x0=v_d(M32(ebp,24));
x0=S_mulss(x0,v_d(M32(ebp,28)));
eax=eax*ebx;
x0=S_addss(x0,v_d(M32(edi+eax*4,0)));
M32(edi+eax*4,0)=x0[0];
L1d9cebd:;
edi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
L1d9cec5:;
edi=M32(esp,0);esp+=4;
eax=0x1fu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_1d9ced0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d9ced0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L1d9cf60;}
L1d9cede:;
edi=M32(ebp,36);
eax=(edi-0x1u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9cf60;}
L1d9cee9:;
eax=M32(ebp,8);
ecx=M32(ebp,12);
eax=M32(eax,0);
edx=M32(eax,128);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9cf01;}
L1d9cefb:;
ecx=M32(edx+0x11120u,0);
L1d9cf01:;
{u8 a=M8(edx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9cf11;}
L1d9cf07:;
eax=0x43u;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=40;g_esp=esp;SG(edx);return eax;
L1d9cf11:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9cf60;}
L1d9cf19:;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
x0=v_d(M32(ebp,32));
x3=v_d(M32(ebp,24));
esp=esp-0x8u;
x2=v_d(M32(ebp,20));
x1=v_d(M32(ebp,16));
eax=ecx*0x84u;
ecx=(edx+0x11310u);
M32(esp,4)=x0[0];
edx=edi;
x0=v_d(M32(ebp,28));
M32(esp,0)=x0[0];
ecx=ecx+eax;
g_x1=x1;g_x2=x2;g_x3=x3;CP(0x1d9cf58)g_esp=esp;eax=f_1dee5e0(ecx,edx);esp+=4;edx=RG(edx);x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=40;g_esp=esp;SG(edx);return eax;
L1d9cf60:;
eax=0x1fu;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=40;g_esp=esp;SG(edx);return eax;
}
u32 f_1d9cf70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fr=0;
L1d9cf70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9cf83;}
L1d9cf7a:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L1d9cf83:;
eax=M32(ebp,8);
x3=v_d(M32(ebp,24));
x2=v_d(M32(ebp,20));
x1=v_d(M32(ebp,16));
eax=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,12);
eax=M32(eax,128);
x0=v_d(M32(eax+0x10dacu,0));
M32(esp,0)=x0[0];
g_x1=x1;g_x2=x2;g_x3=x3;CP(0x1d9cfb3)g_esp=esp;eax=f_1deefa0(ecx,edx);esp+=4;
esp=esp+0x4u;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1d9cfc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1d9cfc0:;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx+0x10da4u,0);
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d9cfe0;}
L1d9cfcd:;
eax=(ecx+0x10a90u);
L1d9cfd3:;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9cfe4;}
L1d9cfd8:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x70u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9cfd3;}
L1d9cfe0:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1d9cfe4:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d9cff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d9cff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xd98u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,72)=0x0u;
esp-=4;M32(esp,0)=edi;
ecx=(esp+76);
M32(esp,124)=esi;
esp-=4;M32(esp,0)=ecx;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,76);
{u32 t=eax;CP(0x1d9d01a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9ea3d;}
L1d9d022:;
eax=M32(esp,76);
eax=eax&0x40000010u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9d523;}
L1d9d034:;
{u8 a=M8(esi,44),b=0x4u;u8 r=a&b;(void)r;fr=r;}
eax=(esi+152);
x0=v_d(M32(eax,0));
edx=(esi+156);
M32(esp,56)=x0[0];
x0=v_d(M32(edx,0));
M32(esp,36)=x0[0];
if(!((i8)fr==0)){goto L1d9d093;}
L1d9d05a:;
ecx=M32(esi,8);
CP(0x1d9d062)g_esp=esp;eax=f_1d9cfc0(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d9d087;}
L1d9d066:;
{u8 a=M8(ecx+0x119c8u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,12));
if((fa!=fb)){goto L1d9d079;}
L1d9d071:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d9d2b5;}
L1d9d079:;
eax=(esi+152);
edx=(esi+156);
goto L1d9d096;
L1d9d087:;
eax=(esi+152);
edx=(esi+156);
L1d9d093:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,12));
L1d9d096:;
edi=M32(esi,8);
{u32 a=M32(edi+0x119c0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9d2ab;}
L1d9d0a6:;
{u32 a=M32(esp,76),b=0x40000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9d0f1;}
L1d9d0b0:;
x0=v_d(M32(edi+0x10a24u,0));
x0=S_addss(x0,v_d(M32(esi,80)));
M32(esp,52)=x0[0];
M32(esp,84)=x0[0];
x0=v_d(M32(edi+0x10a28u,0));
x0=S_addss(x0,v_d(M32(esi,84)));
M32(esp,32)=x0[0];
M32(esp,88)=x0[0];
x0=v_d(M32(edi+0x10a2cu,0));
x0=S_addss(x0,v_d(M32(esi,88)));
goto L1d9d118;
L1d9d0f1:;
x0=v_d(M32(esi,80));
M32(esp,52)=x0[0];
M32(esp,84)=x0[0];
x0=v_d(M32(esi,84));
M32(esp,32)=x0[0];
M32(esp,88)=x0[0];
x0=v_d(M32(esi,88));
L1d9d118:;
M32(esp,92)=x0[0];
M32(esp,28)=x0[0];
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d9d148;}
L1d9d128:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
eax=(esp+92);
esp-=4;M32(esp,0)=eax;
eax=(edi+0x10a24u);
esp-=4;M32(esp,0)=eax;
ecx=(edi+0x119c4u);
CP(0x1d9d141)g_esp=esp;eax=f_1dd3690(ecx,edx);esp+=20;edx=RG(edx);
edx=(edx&0xffffff00u)|(u8)(0x1u);
goto L1d9d33f;
L1d9d148:;
eax=M32(esi,48);
edx=(esp+48);
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
M32(esp,28)=eax;
M32(esp,52)=0x0u;
CP(0x1d9d164)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9d201;}
L1d9d16c:;
eax=M32(edi+0x11b08u,0);
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9d181;}
L1d9d17a:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1d9d181:;
eax=M32(esp,48);
edx=M32(eax,324)*0x2cu;
edx=edx+M32(edi+0x11af8u,0);
{u32 a=M32(edx,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9d1e9;}
L1d9d198:;
x0=v_d(M32(esp,52));
eax=M32(esp,24);
M32(edx,20)=x0[0];
x0=v_d(M32(esp,32));
M32(edx,24)=x0[0];
x0=v_d(M32(esp,28));
M32(edx,12)=0x0u;
M32(edx,16)=eax;
M32(edx,28)=x0[0];
{u32 a=M32(edx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9d1e9;}
L1d9d1cb:;
{u32 a=M32(edx,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9d1e9;}
L1d9d1d0:;
eax=M32(edi+0x11b00u,0);
ecx=(edi+0x11afcu);
M32(edx,4)=eax;
M32(edx,0)=ecx;
M32(ecx,4)=edx;
eax=M32(edx,4);
M32(eax,0)=edx;
L1d9d1e9:;
eax=M32(esp,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9d2b5;}
L1d9d1f5:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
goto L1d9d2b5;
L1d9d201:;
eax=M32(esp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9d2b5;}
L1d9d20d:;
{u8 a=(u8)eax,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d9d2b5;}
L1d9d215:;
{u32 a=M32(eax,328),b=0xca5cade5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9d2b5;}
L1d9d225:;
ecx=M32(edi+0x11b08u,0);
M32(esp,40)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9d23e;}
L1d9d233:;
esp-=4;M32(esp,0)=ecx;
lock_enter(M32(esp,0));esp+=4;
eax=M32(esp,24);
L1d9d23e:;
{u32 a=M32(eax,380),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(eax+368);
if((fa==fb)){goto L1d9d29a;}
L1d9d24d:;
x0=v_d(M32(esp,52));
M32(edx,20)=x0[0];
x0=v_d(M32(esp,32));
M32(edx,24)=x0[0];
x0=v_d(M32(esp,28));
M32(edx,12)=0x0u;
M32(edx,16)=eax;
M32(edx,28)=x0[0];
{u32 a=M32(edx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9d29a;}
L1d9d27c:;
{u32 a=M32(edx,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9d29a;}
L1d9d281:;
eax=M32(edi+0x11b00u,0);
ecx=(edi+0x11afcu);
M32(edx,4)=eax;
M32(edx,0)=ecx;
M32(ecx,4)=edx;
eax=M32(edx,4);
M32(eax,0)=edx;
L1d9d29a:;
eax=M32(esp,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9d2b5;}
L1d9d2a2:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
goto L1d9d2b5;
L1d9d2ab:;
edx=(edx&0xffffff00u)|(u8)(0);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d9d33f;}
L1d9d2b5:;
edi=M32(esi,8);
ecx=M32(esi,48);
M32(esp,60)=ecx;
{u32 a=M32(edi+0x11af8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9d33d;}
L1d9d2c8:;
esp-=4;M32(esp,0)=0x0u;
edx=(esp+44);
CP(0x1d9d2d3)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9d2ea;}
L1d9d2d7:;
eax=M32(esp,40);
ecx=M32(eax,324)*0x2cu;
ecx=ecx+M32(edi+0x11af8u,0);
goto L1d9d308;
L1d9d2ea:;
eax=M32(esp,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9d33d;}
L1d9d2f2:;
{u8 a=(u8)eax,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d9d33d;}
L1d9d2f6:;
{u32 a=M32(eax,328),b=0xca5cade5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9d33d;}
L1d9d302:;
ecx=(eax+368);
L1d9d308:;
{u32 a=M32(ecx,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9d33d;}
L1d9d30e:;
edx=(edx&0xffffff00u)|(u8)(0);
M32(ecx,12)=0x2u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9d33f;}
L1d9d31b:;
eax=M32(ecx,16);
{u32 a=eax,b=M32(esi,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9d33f;}
L1d9d323:;
eax=M32(ecx,32);
edi=(esi+152);
M32(edi,0)=eax;
edx=(edx&0xffffff00u)|(u8)(0x1u);
eax=M32(ecx,36);
ecx=(esi+156);
M32(ecx,0)=eax;
goto L1d9d34b;
L1d9d33d:;
edx=(edx&0xffffff00u)|(u8)(0);
L1d9d33f:;
edi=(esi+152);
ecx=(esi+156);
L1d9d34b:;
{u32 a=M32(esi,276),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9d36f;}
L1d9d354:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d9d36f;}
L1d9d358:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1d9d367)g_esp=esp;eax=f_1da0b30(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9ea3d;}
L1d9d36f:;
eax=M32(esi,8);
eax=M32(eax+0x10f78u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9d396;}
L1d9d37c:;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x6=S_cvtpd2ps(x6,x0);
goto L1d9d39e;
L1d9d396:;
x6=v_d(M32(0x3990cc8u,0));
L1d9d39e:;
x2=v_d(M32(edi,0));
x7=(V){0,0,0,0};
x0=v_d(M32(esp,56));
x3=v_d(M32(0x398f7b0u,0));
x5=v_d(M32(0x3990eb0u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d9d3f0;}
L1d9d3c4:;
x1=x2;
x1=S_subss(x1,v_d(M32(esi,144)));
x1=S_divss(x1,x6);
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1d9d3e1;}
L1d9d3d8:;
x0=x5;
x0=S_minss(x0,x1);
goto L1d9d3e8;
L1d9d3e1:;
x0=x3;
x0=S_maxss(x0,x1);
L1d9d3e8:;
M32(esi,168)=x0[0];
L1d9d3f0:;
x4=v_d(M32(esi,156));
x0=v_d(M32(esp,36));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d9d435;}
L1d9d407:;
x0=x4;
x0=S_subss(x0,v_d(M32(esi,148)));
x0=S_divss(x0,x6);
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1d9d429;}
L1d9d41b:;
x5=S_minss(x5,x0);
M32(esi,172)=x5[0];
goto L1d9d435;
L1d9d429:;
x3=S_maxss(x3,x0);
M32(esi,172)=x3[0];
L1d9d435:;
x5=v_d(M32(esi,144));
{double a=v_f(x5),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d9d45b;}
L1d9d446:;
x0=v_d(M32(esi,148));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d9d523;}
L1d9d45b:;
ecx=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)(M8(ebp,12));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9d46d;}
L1d9d465:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d9d523;}
L1d9d46d:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d9d47e;}
L1d9d471:;
M32(esi,144)=x2[0];
goto L1d9d4fe;
L1d9d47e:;
x1=v_d(M32(esi,168));
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
x6=v_d(M32(esi,172));
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
x3=x0;
x3=S_mulss(x3,x1);
x3=S_addss(x3,x5);
x5=x6;
x5=S_mulss(x5,x0);
x5=S_addss(x5,v_d(M32(esi,148)));
M32(esi,144)=x3[0];
x0=x5;
M32(esi,148)=x5[0];
if((!(da>db))){goto L1d9d4cc;}
L1d9d4c7:;
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
goto L1d9d4cf;
L1d9d4cc:;
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
L1d9d4cf:;
if((!(da>db))){goto L1d9d4dc;}
L1d9d4d1:;
x3=x2;
M32(esi,144)=x2[0];
L1d9d4dc:;
{double a=v_f(x6),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto L1d9d4f6;}
L1d9d4e1:;
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1d9d4f1;}
L1d9d4e6:;
M32(esi,148)=x4[0];
x5=x4;
L1d9d4f1:;
x2=x3;
goto L1d9d509;
L1d9d4f6:;
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
x2=x3;
if((!(da>db))){goto L1d9d509;}
L1d9d4fe:;
x5=x4;
M32(esi,148)=x4[0];
L1d9d509:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x8u;
M32(esp,4)=x5[0];
M32(esp,0)=x2[0];
{u32 t=M32(eax,204);CP(0x1d9d523)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1d9d523:;
{u8 a=M8(esi,44),b=0x4u;u8 r=a&b;(void)r;fr=r;}
ecx=M32(esi,8);
x0=v_d(M32(ecx+0x10db0u,0));
x0=S_mulss(x0,v_d(M32(esi,192)));
x1=v_d(M32(ecx+0x10da8u,0));
M32(esp,72)=x1[0];
M32(esp,60)=x0[0];
x0=v_d(M32(0x398fe6cu,0));
M32(esp,44)=x0[0];
if(!((i8)fr==0)){goto L1d9d56b;}
L1d9d55e:;
CP(0x1d9d563)g_esp=esp;eax=f_1d9cfc0(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d9dc32;}
L1d9d56b:;
edx=M32(ecx+0x10da4u,0);
x0=v_d(M32(0x3990e64u,0));
M32(esp,48)=x0[0];
M32(esp,52)=edx;
M32(esp,40)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d9dc32;}
L1d9d593:;
eax=0;
M32(esp,28)=eax;

L1d9d5a0:;
{u32 a=M32(esp,76),b=0x40000u;u32 r=a&b;(void)r;fr=r;}
edi=M32(esi,8);
if(((i32)fr==0)){goto L1d9d5d3;}
L1d9d5ad:;
x0=v_q(M64(esi,80));
eax=M32(esi,88);
M64(esp,112)=v_lo64(x0);
x0=v_d(M32(esp,116));
x3=v_d(M32(esp,112));
M32(esp,120)=eax;
x2=v_d(M32(esp,120));
goto L1d9d5fd;
L1d9d5d3:;
x3=v_d(M32(esi,80));
x0=v_d(M32(esi,84));
x2=v_d(M32(esi,88));
x3=S_subss(x3,v_d(M32(edi+eax+0x10a24u,0)));
x0=S_subss(x0,v_d(M32(edi+eax+0x10a28u,0)));
x2=S_subss(x2,v_d(M32(edi+eax+0x10a2cu,0)));
L1d9d5fd:;
{u8 a=M8(edi,64),b=0x4u;u8 r=a&b;(void)r;fr=r;}
M32(esp,24)=x2[0];
M32(esp,36)=x0[0];
M32(esp,20)=x3[0];
if(((i8)fr==0)){goto L1d9d622;}
L1d9d615:;
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(esp,24)=x2[0];
L1d9d622:;
x1=x0;
x1=S_mulss(x1,x0);
x0=x3;
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1d9d651;}
L1d9d64b:;
x0=S_sqrtsd(x0,x0);
goto L1d9d656;
L1d9d651:;
g_x0=x0;CP(0x1d9d656)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1d9d656:;
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x0=v_d(M32(esp,48));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1d9da52;}
L1d9d66c:;
M32(esi,104)=x1[0];
{u32 a=M32(edi+0x10db4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,48)=x1[0];
if((fa==fb)){goto L1d9d6c5;}
L1d9d680:;
esp-=4;M32(esp,0)=0x0u;
ecx=edi;
CP(0x1d9d689)g_esp=esp;eax=f_1d93fc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9ea3d;}
L1d9d691:;
eax=M32(esi,8);
x0=v_d(M32(esi,104));
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
eax=M32(eax+0x10db4u,0);
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
M32(esp,64)=eax;
{u32 t=M32(esp,64);CP(0x1d9d6b0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,8);
MF(esi,72)=(float)ST(0);fp_pop();
CP(0x1d9d6bb)g_esp=esp;eax=f_1d94020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9ea3d;}
L1d9d6c3:;
goto L1d9d703;
L1d9d6c5:;
{u32 a=M32(esp,76),b=0x4000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9d791;}
L1d9d6d3:;
edi=M32(esi,176);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9d785;}
L1d9d6e1:;
edx=M32(esi,180);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9d785;}
L1d9d6ef:;
eax=(edx+edx*2);
{double a=v_f(x1),b=MF(edi+eax*4-0xcu,0);da=a;db=b;}
if((!(da>=db))){goto L1d9d726;}
L1d9d6f9:;
eax=M32(edi+eax*4-0x8u,0);
M32(esi,72)=eax;
L1d9d700:;
edi=M32(esi,8);
L1d9d703:;
x5=v_d(M32(esp,44));
L1d9d709:;
x0=v_d(M32(esi,72));
x2=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1d9d926;}
L1d9d71a:;
M32(esi,72)=0x0u;
goto L1d9d932;
L1d9d726:;
ecx=0x1u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d9d700;}
L1d9d72f:;
eax=(edi+12);
L1d9d732:;
x2=v_d(M32(eax-0xcu,0));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1d9d745;}
L1d9d73c:;
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1d9d74f;}
L1d9d745:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0xcu;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9d732;}
L1d9d74d:;
goto L1d9d700;
L1d9d74f:;
x0=S_subss(x0,x2);
x5=v_d(M32(esp,44));
x1=S_subss(x1,x2);
eax=(ecx+ecx*2);
x1=S_divss(x1,x0);
x0=x5;
x0=S_subss(x0,x1);
x1=S_mulss(x1,v_d(M32(edi+eax*4,4)));
x0=S_mulss(x0,v_d(M32(edi+eax*4-0x8u,0)));
edi=M32(esi,8);
x0=S_addss(x0,x1);
M32(esi,72)=x0[0];
goto L1d9d709;
L1d9d785:;
M32(esi,72)=0x3f800000u;
goto L1d9d700;
L1d9d791:;
eax=M32(esp,76);
ecx=0x2u;
eax=eax&0x4f00000u;
{u32 a=eax,b=0x800000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9d7c8;}
L1d9d7a6:;
if((fa==fb)){goto L1d9d7c1;}
L1d9d7a8:;
{u32 a=eax,b=0x200000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9d7ba;}
L1d9d7af:;
{u32 a=eax,b=0x400000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9d7d3;}
L1d9d7b6:;
ecx=0;
goto L1d9d7d3;
L1d9d7ba:;
ecx=0x1u;
goto L1d9d7d3;
L1d9d7c1:;
ecx=0x3u;
goto L1d9d7d3;
L1d9d7c8:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9d913;}
L1d9d7d3:;
x3=v_d(M32(esi,108));
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
x2=v_d(M32(esi,112));
if((da>=db)){goto L1d9d8ea;}
L1d9d7e6:;
x0=v_d(M32(edi+0x10dacu,0));
x4=(V){0,0,0,0};
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L1d9d8ea;}
L1d9d7fa:;
x5=v_d(M32(esp,44));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d9d815;}
L1d9d809:;
x1=S_subss(x1,x3);
x1=S_mulss(x1,x0);
x1=S_addss(x1,x3);
L1d9d815:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1d9d82d;}
L1d9d81a:;
x0=x4;
M32(esp,68)=x4[0];
M32(esi,72)=x0[0];
goto L1d9d709;
L1d9d82d:;
switch(ecx){case 0:case 1:goto L1d9d834;case 2:goto L1d9d883;case 3:goto L1d9d8a1;case 4:goto L1d9d8f0;case 5:goto L1d9e063;case 6:goto L1d9e082;case 7:goto L1d9e0a5;case 8:goto L1d9e0c5;default:BADJMP(0x1d9d82d,ecx);}
L1d9d834:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1d9d84c;}
L1d9d839:;
x0=x4;
M32(esp,68)=x4[0];
M32(esi,72)=x0[0];
goto L1d9d709;
L1d9d84c:;
x4=x2;
x2=S_subss(x2,x3);
x4=S_subss(x4,x1);
x4=S_divss(x4,x2);
M32(esp,68)=x4[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9d906;}
L1d9d869:;
x0=x4;
x4=S_mulss(x4,x0);
x0=x4;
M32(esp,68)=x4[0];
M32(esi,72)=x0[0];
goto L1d9d709;
L1d9d883:;
x1=S_minss(x1,x2);
x4=x3;
x4=S_divss(x4,x1);
x0=x4;
M32(esp,68)=x4[0];
M32(esi,72)=x0[0];
goto L1d9d709;
L1d9d8a1:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1d9d8b9;}
L1d9d8a6:;
x0=x4;
M32(esp,68)=x4[0];
M32(esi,72)=x0[0];
goto L1d9d709;
L1d9d8b9:;
x0=x2;
x4=x3;
x0=S_subss(x0,x1);
x2=S_subss(x2,x3);
x4=S_divss(x4,x1);
x0=S_divss(x0,x2);
x0=S_mulss(x0,x0);
x4=S_minss(x4,x0);
x0=x4;
M32(esp,68)=x4[0];
M32(esi,72)=x0[0];
goto L1d9d709;
L1d9d8ea:;
x5=v_d(M32(esp,44));
L1d9d8f0:;
x4=x5;
x0=x4;
M32(esp,68)=x4[0];
M32(esi,72)=x0[0];
goto L1d9d709;
L1d9d906:;
x0=x4;
M32(esi,72)=x0[0];
goto L1d9d709;
L1d9d913:;
x5=v_d(M32(esp,44));
x0=x5;
M32(esi,72)=x0[0];
goto L1d9d709;
L1d9d926:;
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1d9d932;}
L1d9d92b:;
M32(esi,72)=0x3f800000u;
L1d9d932:;
x0=v_d(M32(esi,124));
x1=v_d(M32(0x3990ca8u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(esp,56)=x0[0];
if((da>db)){goto L1d9d954;}
L1d9d94a:;
{double a=v_f(x1),b=MF(esi,120);da=a;db=b;}
if((!(da>db))){goto L1d9da52;}
L1d9d954:;
x1=v_d(M32(esi,104));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1d9d966;}
L1d9d95e:;
x1=(V){0,0,0,0};
goto L1d9da0f;
L1d9d966:;
eax=M32(esi,140);
x2=x5;
x0=v_q(M64(esi,132));
x4=v_d(M32(0x399a9d0u,0));
M32(esp,92)=eax;
eax=M32(esi,8);
x3=v_d(M32(esp,92));
x2=S_divss(x2,x1);
{u8 a=M8(eax,64),b=0x4u;u8 r=a&b;(void)r;fr=r;}
M64(esp,84)=v_lo64(x0);
if(((i8)fr==0)){goto L1d9d99f;}
L1d9d99c:;
x3=S_xorps(x3,x4);
L1d9d99f:;
x0=x2;
x1=x2;
x1=S_mulss(x1,v_d(M32(esp,36)));
x0=S_mulss(x0,v_d(M32(esp,20)));
x1=S_mulss(x1,v_d(M32(esp,88)));
x0=S_mulss(x0,v_d(M32(esp,84)));
x2=S_mulss(x2,v_d(M32(esp,24)));
x1=S_addss(x1,x0);
x0=v_d(M32(0x3990f4cu,0));
x2=S_mulss(x2,x3);
x1=S_addss(x1,x2);
x1=S_xorps(x1,x4);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1d9d9e6;}
L1d9d9df:;
x0=x5;
x0=S_minss(x0,x1);
L1d9d9e6:;
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0x1d9d9ee)g_esp=esp;eax=f_26e1c50(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x0=v_d(M32(esp,56));
x1=S_divss(x1,v_d(M32(0x39907e8u,0)));
x1=S_mulss(x1,v_d(M32(0x3990c50u,0)));
x1=S_addss(x1,x1);
L1d9da0f:;
x3=v_d(M32(esi,120));
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1d9da22;}
L1d9da19:;
M32(esi,116)=0x3f800000u;
goto L1d9da52;
L1d9da22:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x2=v_d(M32(esi,128));
if((!(da>db))){goto L1d9da4d;}
L1d9da2f:;
x0=S_subss(x0,x3);
x1=S_subss(x1,x3);
x1=S_divss(x1,x0);
x0=v_d(M32(esp,44));
x0=S_subss(x0,x1);
x2=S_mulss(x2,x1);
x2=S_addss(x2,x0);
L1d9da4d:;
M32(esi,116)=x2[0];
L1d9da52:;
x0=v_d(M32(esp,60));
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
edx=M32(esp,52);
if((!(da>db))){goto L1d9dc01;}
L1d9da69:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9dc01;}
L1d9da72:;
{u32 a=M32(esp,76),b=0x40000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9dae7;}
L1d9da7c:;
x0=v_q(M64(esi,92));
eax=M32(esi,100);
M64(esp,128)=v_lo64(x0);
x0=v_q(M64(esi,80));
M64(esp,96)=v_lo64(x0);
x3=v_d(M32(esp,96));
M32(esp,136)=eax;
x0=v_d(M32(esp,136));
eax=M32(esi,88);
M32(esp,56)=x0[0];
x0=v_d(M32(esp,132));
M32(esp,32)=x0[0];
x0=v_d(M32(esp,128));
M32(esp,104)=eax;
x2=v_d(M32(esp,104));
M32(esp,20)=x0[0];
x0=v_d(M32(esp,100));
goto L1d9db51;
L1d9dae7:;
eax=M32(esp,28);
x0=v_d(M32(esi,92));
x3=v_d(M32(esi,80));
x2=v_d(M32(esi,88));
x0=S_subss(x0,v_d(M32(edi+eax+0x10a3cu,0)));
x3=S_subss(x3,v_d(M32(edi+eax+0x10a24u,0)));
x2=S_subss(x2,v_d(M32(edi+eax+0x10a2cu,0)));
M32(esp,20)=x0[0];
x0=v_d(M32(esi,96));
x0=S_subss(x0,v_d(M32(edi+eax+0x10a40u,0)));
M32(esp,32)=x0[0];
x0=v_d(M32(esi,100));
x0=S_subss(x0,v_d(M32(edi+eax+0x10a44u,0)));
M32(esp,56)=x0[0];
x0=v_d(M32(esi,84));
x0=S_subss(x0,v_d(M32(edi+eax+0x10a28u,0)));
L1d9db51:;
x1=x0;
M32(esp,24)=x0[0];
x1=S_mulss(x1,x0);
x0=x3;
x0=S_mulss(x0,x3);
M32(esp,16)=x2[0];
M32(esp,36)=x3[0];
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1d9db92;}
L1d9db8c:;
x0=S_sqrtsd(x0,x0);
goto L1d9db97;
L1d9db92:;
g_x0=x0;CP(0x1d9db97)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1d9db97:;
x1=(V){0,0,0,0};
x7=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x2=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto L1d9dbd9;}
L1d9dba9:;
x0=v_d(M32(esp,36));
x2=v_d(M32(esp,24));
x2=S_mulss(x2,v_d(M32(esp,32)));
x0=S_mulss(x0,v_d(M32(esp,20)));
x2=S_addss(x2,x0);
x0=v_d(M32(esp,16));
x0=S_mulss(x0,v_d(M32(esp,56)));
x2=S_addss(x2,x0);
x2=S_divss(x2,x1);
L1d9dbd9:;
x1=v_d(M32(esp,72));
x1=S_mulss(x1,v_d(M32(0x3990ca0u,0)));
edx=M32(esp,52);
x2=S_mulss(x2,v_d(M32(esp,60)));
x0=x1;
x0=S_subss(x0,x2);
x0=S_divss(x0,x1);
M32(esi,76)=x0[0];
L1d9dc01:;
x0=v_d(M32(0x398f76cu,0));
{double a=v_f(x0),b=MF(esi,76);da=a;db=b;}
if((!(da>db))){goto L1d9dc16;}
L1d9dc0f:;
M32(esi,76)=0x358637bdu;
L1d9dc16:;
ecx=M32(esp,40);
eax=M32(esp,28);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x70u;
M32(esp,40)=ecx;
M32(esp,28)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9d5a0;}
L1d9dc32:;
esp-=4;M32(esp,0)=0x80u;
eax=(esp+164);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1d9dc46)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(esp+288);
esp-=4;M32(esp,0)=0x80u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1d9dc5d)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,0);
ecx=(esp+92);
esp=esp+0xcu;
M8(esp,67)=0x0u;
x0=(V){0,0,0,0};
M32(esp,52)=x0[0];
eax=M32(eax,252);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(esp,28)=x0[0];
M32(esp,36)=x0[0];
{u32 t=eax;CP(0x1d9dc8b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9ea3d;}
L1d9dc93:;
ecx=M32(esi,8);
{u32 a=M32(ecx+0x10da4u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9e1c8;}
L1d9dca3:;
{u32 a=M32(esp,76),b=0x40000u;u32 r=a&b;(void)r;fr=r;}
x0=v_q(M64(esi,80));
eax=M32(esi,88);
M64(esp,96)=v_lo64(x0);
M32(esp,104)=eax;
if(((i32)fr==0)){goto L1d9dd0f;}
L1d9dcbf:;
x2=v_d(M32(esp,44));
x0=(V){0,0,0,0};
M32(esp,36)=x0[0];
x1=x2;
M32(esp,48)=x0[0];
M32(esp,56)=x0[0];
M32(esp,28)=x0[0];
x0=v_q(M64(esi,80));
M64(esp,96)=v_lo64(x0);
x0=v_d(M32(esp,100));
x3=v_d(M32(esp,96));
M32(esp,32)=x2[0];
M32(esp,104)=eax;
x2=v_d(M32(esp,104));
goto L1d9ddba;
L1d9dd0f:;
x0=v_q(M64(ecx+0x10a6cu,0));
eax=M32(ecx+0x10a74u,0);
x3=v_d(M32(esp,96));
x2=v_d(M32(esp,104));
x3=S_subss(x3,v_d(M32(ecx+0x10a24u,0)));
x2=S_subss(x2,v_d(M32(ecx+0x10a2cu,0)));
M64(esp,128)=v_lo64(x0);
x4=v_d(M32(esp,132));
x0=v_q(M64(ecx+0x10a84u,0));
M32(esp,48)=x4[0];
x4=v_d(M32(esp,128));
M32(esp,136)=eax;
eax=M32(ecx+0x10a8cu,0);
x1=v_d(M32(esp,136));
M32(esp,36)=x4[0];
M64(esp,112)=v_lo64(x0);
x0=v_d(M32(esp,100));
x0=S_subss(x0,v_d(M32(ecx+0x10a28u,0)));
M32(esp,120)=eax;
x4=v_d(M32(esp,120));
M32(esp,28)=x4[0];
x4=v_d(M32(esp,116));
M32(esp,56)=x4[0];
x4=v_d(M32(esp,112));
M32(esp,32)=x4[0];
L1d9ddba:;
{u8 a=M8(ecx,64),b=0x4u;u8 r=a&b;(void)r;fr=r;}
M32(esp,52)=x1[0];
M32(esp,24)=x2[0];
M32(esp,60)=x0[0];
M32(esp,40)=x3[0];
if(((i8)fr==0)){goto L1d9ddf2;}
L1d9ddd8:;
x1=S_xorps(x1,MV(0x399a9d0u,0));
x2=S_xorps(x2,MV(0x399a9d0u,0));
M32(esp,52)=x1[0];
M32(esp,24)=x2[0];
L1d9ddf2:;
x1=x0;
x1=S_mulss(x1,x0);
x0=x3;
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1d9de21;}
L1d9de1b:;
x0=S_sqrtsd(x0,x0);
goto L1d9de26;
L1d9de21:;
g_x0=x0;CP(0x1d9de26)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1d9de26:;
x0=S_cvtsd2ss(x0,x0);
x5=(V){0,0,0,0};
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L1d9de3d;}
L1d9de32:;
x3=(V){0,0,0,0};
x1=(V){0,0,0,0};
x2=(V){0,0,0,0};
goto L1d9de5b;
L1d9de3d:;
x3=v_d(M32(esp,40));
x1=v_d(M32(esp,60));
x2=v_d(M32(esp,24));
x3=S_divss(x3,x0);
x1=S_divss(x1,x0);
x2=S_divss(x2,x0);
L1d9de5b:;
x4=x1;
x0=x3;
x0=S_mulss(x0,v_d(M32(esp,32)));
x4=S_mulss(x4,v_d(M32(esp,56)));
x1=S_mulss(x1,v_d(M32(esp,48)));
x3=S_mulss(x3,v_d(M32(esp,36)));
x4=S_addss(x4,x0);
x0=x2;
x2=S_mulss(x2,v_d(M32(esp,52)));
x0=S_mulss(x0,v_d(M32(esp,28)));
x1=S_addss(x1,x3);
x4=S_addss(x4,x0);
x1=S_addss(x1,x2);
x2=v_d(M32(0x398fea0u,0));
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1d9e1bb;}
L1d9dea9:;
x0=v_d(M32(0x3990f50u,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((da>db)){goto L1d9e1bb;}
L1d9deba:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1d9e1bb;}
L1d9dec3:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1d9e1bb;}
L1d9decc:;
x6=v_d(M32(esp,44));
x3=v_d(M32(0x3990f4cu,0));
x0=x6;
x0=S_minss(x0,x4);
x4=v_d(M32(0x3990f4cu,0));
x4=S_maxss(x4,x0);
x0=x6;
x0=S_minss(x0,x1);
{double a=v_f(x4),b=v_f(x5);da=a;db=b;}
x3=S_maxss(x3,x0);
M32(esp,52)=x4[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
M32(esp,24)=x3[0];
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d9df1e;}
L1d9df0d:;
{double a=v_f(x3),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d9df1e;}
L1d9df16:;
M32(esp,32)=x5[0];
goto L1d9df61;
L1d9df1e:;
x1=x3;
x2=x4;
x1=S_andps(x1,MV(0x399a940u,0));
x2=S_andps(x2,MV(0x399a940u,0));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1d9e030;}
L1d9df3b:;
{double a=v_f(x5),b=v_f(x3);da=a;db=b;}
x0=x4;
x0=S_divss(x0,x1);
x0=S_addss(x0,x6);
if((!(da>db))){goto L1d9e058;}
L1d9df4f:;
x1=v_d(M32(0x3990974u,0));
x1=S_subss(x1,x0);
L1d9df5b:;
M32(esp,32)=x1[0];
L1d9df61:;
x0=S_cvtps2pd(x0,x3);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x6=x6;g_x7=x7;CP(0x1d9df69)g_esp=esp;eax=f_26e1c50(0,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
ecx=M32(esp,80);
M32(esp,16)=ecx;
x1=(V){0,0,0,0};
x0=S_mulss(x0,v_d(M32(0x3990b74u,0)));
M32(esi,204)=x0[0];
x0=v_d(M32(esi,184));
x2=x0;
M32(esp,40)=x0[0];
x2=S_mulss(x2,v_d(M32(0x39907e8u,0)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x2=S_divss(x2,v_d(M32(0x3990c50u,0)));
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
M32(esp,60)=x2[0];
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d9dfce;}
L1d9dfb8:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9dfce;}
L1d9dfbd:;
M8(esp,67)=(u8)ecx;
ecx=0x2u;
M32(esp,16)=ecx;
M32(esp,80)=ecx;
L1d9dfce:;
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d9e1d0;}
L1d9dfd8:;
x3=v_d(M32(0x3990f10u,0));
x4=v_d(M32(0x3990f00u,0));
x5=v_d(M32(0x398fb2cu,0));
x6=v_d(M32(0x3990f18u,0));
x7=v_d(M32(0x398fc84u,0));
L1d9e000:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d9e184;}
L1d9e00d:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9e184;}
L1d9e016:;
eax=(ecx-0x4u);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9e0c5;}
L1d9e022:;
eax=M8(eax+0x1d9ea6cu,0);
switch(eax){case 0:goto L1d9e063;case 1:goto L1d9e082;case 2:goto L1d9e0a5;case 3:goto L1d9e0c5;default:BADJMP(0x1d9e029,eax);}
L1d9e030:;
{double a=v_f(x5),b=v_f(x4);da=a;db=b;}
x0=x3;
x1=v_d(M32(0x39907a8u,0));
x0=S_divss(x0,x2);
x1=S_subss(x1,x0);
if((!(da>db))){goto L1d9df5b;}
L1d9e04c:;
x0=v_d(M32(0x3990a34u,0));
x0=S_subss(x0,x1);
L1d9e058:;
M32(esp,32)=x0[0];
goto L1d9df61;
L1d9e063:;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9e0f0;}
L1d9e06c:;
switch(edi){case 0:goto L1d9e073;case 1:goto L1d9e09d;case 2:case 3:goto L1d9e07d;case 4:goto L1d9e08e;case 5:goto L1d9e093;case 6:case 7:goto L1d9e07d;case 8:goto L1d9e073;case 9:goto L1d9e09d;case 10:goto L1d9e0b1;case 11:goto L1d9e0b6;case 12:case 13:goto L1d9e07d;case 14:goto L1d9e073;case 15:goto L1d9e09d;case 16:goto L1d9e0bb;case 17:goto L1d9e0c0;default:BADJMP(0x1d9e06c,edi);}
L1d9e073:;
x1=v_d(M32(0x3990f4cu,0));
goto L1d9e0f0;
L1d9e07d:;
x1=(V){0,0,0,0};
goto L1d9e0f0;
L1d9e082:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9e0f0;}
L1d9e087:;
switch(edi){case 0:goto L1d9e08e;case 1:goto L1d9e093;case 2:case 3:goto L1d9e07d;case 4:goto L1d9e073;case 5:goto L1d9e09d;case 6:goto L1d9e0b1;case 7:goto L1d9e0b6;case 8:case 9:goto L1d9e07d;case 10:goto L1d9e073;case 11:goto L1d9e09d;case 12:goto L1d9e0bb;case 13:goto L1d9e0c0;default:BADJMP(0x1d9e087,edi);}
L1d9e08e:;
x1=x3;
goto L1d9e0f0;
L1d9e093:;
x1=v_d(M32(0x398fc00u,0));
goto L1d9e0f0;
L1d9e09d:;
x1=v_d(M32(esp,44));
goto L1d9e0f0;
L1d9e0a5:;
{u32 a=edi,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9e0f0;}
L1d9e0aa:;
switch(edi){case 0:goto L1d9e0b1;case 1:goto L1d9e0b6;case 2:case 3:goto L1d9e07d;case 4:goto L1d9e073;case 5:goto L1d9e09d;case 6:goto L1d9e0bb;case 7:goto L1d9e0c0;default:BADJMP(0x1d9e0aa,edi);}
L1d9e0b1:;
x1=x4;
goto L1d9e0f0;
L1d9e0b6:;
x1=x5;
goto L1d9e0f0;
L1d9e0bb:;
x1=x6;
goto L1d9e0f0;
L1d9e0c0:;
x1=x7;
goto L1d9e0f0;
L1d9e0c5:;
x0=v_d(edi);
eax=(ecx-0x1u);
x0=S_cvtdq2ps(x0,x0);
x0=S_addss(x0,x0);
M32(esp,28)=x0[0];
x1=v_d(M32(esp,28));
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
x1=S_subss(x1,v_d(M32(esp,44)));
L1d9e0f0:;
x1=S_mulss(x1,x3);
x0=(V){0,0,0,0};
x1=S_mulss(x1,x2);
x0=S_cvtss2sd(x0,x1);
M32(esp,28)=x1[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9e10a)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,28));
x0=S_cvtsd2ss(x0,x0);
M32(esp,72)=x0[0];
x0=S_cvtps2pd(x0,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1d9e122)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(esp,72));
x1=(V){0,0,0,0};
x4=v_d(M32(0x3990f00u,0));
x3=x2;
x3=S_mulss(x3,v_d(M32(esp,24)));
ecx=M32(esp,16);
x2=S_mulss(x2,v_d(M32(esp,52)));
x5=v_d(M32(0x398fb2cu,0));
x6=v_d(M32(0x3990f18u,0));
x7=v_d(M32(0x398fc84u,0));
x1=S_cvtsd2ss(x1,x0);
x0=x1;
x1=S_mulss(x1,v_d(M32(esp,24)));
x0=S_mulss(x0,v_d(M32(esp,52)));
x2=S_subss(x2,x1);
x1=(V){0,0,0,0};
x3=S_addss(x3,x0);
x0=v_d(M32(esp,40));
goto L1d9e190;
L1d9e184:;
x3=v_d(M32(esp,24));
x2=v_d(M32(esp,52));
L1d9e190:;
M32(esp+edi*4,160)=x2[0];
x2=v_d(M32(esp,60));
M32(esp+edi*4,288)=x3[0];
{u32 a=edi;u32 r=a+1;edi=r;}
x3=v_d(M32(0x3990f10u,0));
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9e000;}
L1d9e1b9:;
goto L1d9e1d0;
L1d9e1bb:;
eax=0x24u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d9e1c8:;
eax=M32(esp,80);
M32(esp,16)=eax;
L1d9e1d0:;
eax=M32(esi,8);
M32(esp,156)=eax;
edi=M32(eax+0x11120u,0);
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9ea15;}
L1d9e1e9:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9ea15;}
L1d9e1f2:;
esp-=4;M32(esp,0)=0x600u;
eax=(esp+420);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1d9e206)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=ecx|0xffffffffu;
M32(esp,48)=0x0u;
esp=esp+0xcu;
M32(esp,28)=ecx;
M32(esp,20)=0x0u;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9e237;}
L1d9e225:;
M32(esp,36)=0x2u;
M32(esp,20)=0x2u;
goto L1d9e299;
L1d9e237:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9e246;}
L1d9e23c:;
M32(esp,36)=edi;
M32(esp,20)=edi;
goto L1d9e299;
L1d9e246:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9e255;}
L1d9e24b:;
M32(esp,36)=edi;
M32(esp,20)=edi;
goto L1d9e299;
L1d9e255:;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9e268;}
L1d9e25a:;
M32(esp,36)=0x5u;
M32(esp,20)=edi;
goto L1d9e290;
L1d9e268:;
{u32 a=edi,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9e27b;}
L1d9e26d:;
M32(esp,36)=edi;
M32(esp,20)=0x8u;
goto L1d9e290;
L1d9e27b:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9e299;}
L1d9e280:;
M32(esp,36)=0xbu;
M32(esp,20)=0xcu;
L1d9e290:;
ecx=0x3u;
M32(esp,28)=ecx;
L1d9e299:;
{u32 a=M32(esi,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9e314;}
L1d9e2a3:;
edi=M32(esi,8);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9e30e;}
L1d9e2ab:;
eax=(ecx+ecx*2);
eax=eax+eax;
{u8 a=M8(edi+eax*8+0x1114cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,16);
if((fa==fb)){goto L1d9e31b;}
L1d9e2be:;
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d9e31b;}
L1d9e2c4:;
eax=ecx;
edi=(esp+416);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L1d9e2d8;
L1d9e2d4:;
ecx=M32(esp,28);
L1d9e2d8:;
eax=(u32)(i32)(i16)M16(esi,38);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d9e2f7;}
L1d9e2e0:;
ecx=(u32)(i32)(i16)M16(esi,36);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d9e2f7;}
L1d9e2e8:;
ecx=ecx*M32(esp,28);
eax=M32(esi,40);
ecx=ecx+edx;
eax=(eax+ecx*4);
goto L1d9e2fc;
L1d9e2f7:;
eax=0x41e4a00u;
L1d9e2fc:;
eax=M32(eax,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(edi,0)=eax;
edi=edi+0x4u;
eax=M32(esp,16);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9e2d4;}
L1d9e30c:;
goto L1d9e318;
L1d9e30e:;
eax=M32(esp,16);
goto L1d9e31b;
L1d9e314:;
eax=M32(esp,16);
L1d9e318:;
edi=M32(esi,8);
L1d9e31b:;
x6=v_d(M32(esi,188));
x5=(V){0,0,0,0};
{double a=v_f(x6),b=v_f(x5);da=a;db=b;}
M32(esp,56)=x6[0];
if((!(da>db))){goto L1d9e3f0;}
L1d9e335:;
edx=0;
M32(esp,48)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d9e3f0;}
L1d9e343:;
x7=v_d(M32(0x3990a00u,0));

L1d9e350:;
x4=v_d(M32(esp+edx*4,288));
{double a=v_f(x4),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d9e472;}
L1d9e366:;
x0=v_d(M32(esp+edx*4,160));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d9e472;}
L1d9e37c:;
x0=v_d(M32(esp,36));
eax=0;
x1=v_d(M32(0x3990084u,0));
edi=M32(esp,20);
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9e3d6;}
L1d9e39b:;
ecx=M32(esi,8);
edx=(esp+edx*4+416);
ecx=ecx+0x1114cu;

L1d9e3b0:;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9e3c0;}
L1d9e3b5:;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9e3c0;}
L1d9e3bb:;
x0=x1;
goto L1d9e3c3;
L1d9e3c0:;
x0=x5;
L1d9e3c3:;
M32(edx,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x30u;
edx=edx-0xffffff80u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9e3b0;}
L1d9e3d2:;
edx=M32(esp,48);
L1d9e3d6:;
edi=M32(esi,8);
L1d9e3d9:;
eax=M32(esp,16);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,48)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9e350;}
L1d9e3ea:;
x6=v_d(M32(esp,56));
L1d9e3f0:;
x7=v_d(M32(esp,44));
{double a=v_f(x7),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L1d9e907;}
L1d9e3ff:;
{u32 a=M32(esi,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x7=S_subss(x7,x6);
x3=x6;
x3=S_shufps(x3,x3,0);
MV(esp,96)=x3;
x4=x7;
M32(esp,44)=x7[0];
x4=S_shufps(x4,x4,0);
MV(esp,128)=x4;
if((fa==fb)){goto L1d9e7b3;}
L1d9e42e:;
ecx=0;
M32(esp,24)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d9e807;}
L1d9e43c:;
edi=M32(esp,20);
eax=(esp+1952);
M32(esp,40)=eax;

L1d9e450:;
edx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9e79b;}
L1d9e45a:;
edi=eax;
eax=M32(esp,20);
L1d9e460:;
{u32 a=edx,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9e751;}
L1d9e46a:;
x0=x5;
goto L1d9e783;
L1d9e472:;
x6=v_d(M32(esp+edx*4,160));
{double a=v_f(x6),b=MF(esp,52);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d9e49c;}
L1d9e486:;
{double a=v_f(x4),b=MF(esp,24);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d9e49c;}
L1d9e491:;
x3=v_d(M32(esp,32));
goto L1d9e51a;
L1d9e49c:;
{double a=v_f(x6),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d9e4b3;}
L1d9e4a5:;
{double a=v_f(x4),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d9e4b3;}
L1d9e4ae:;
x3=x5;
goto L1d9e51a;
L1d9e4b3:;
x1=x4;
x2=x6;
x1=S_andps(x1,MV(0x399a940u,0));
x2=S_andps(x2,MV(0x399a940u,0));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1d9e4f1;}
L1d9e4cc:;
{double a=v_f(x5),b=v_f(x4);da=a;db=b;}
x0=x6;
x0=S_divss(x0,x1);
x0=S_addss(x0,v_d(M32(esp,44)));
if((!(da>db))){goto L1d9e4ec;}
L1d9e4de:;
x3=v_d(M32(0x3990974u,0));
x3=S_subss(x3,x0);
goto L1d9e51a;
L1d9e4ec:;
x3=x0;
goto L1d9e51a;
L1d9e4f1:;
{double a=v_f(x5),b=v_f(x6);da=a;db=b;}
x0=x4;
x1=v_d(M32(0x39907a8u,0));
x0=S_divss(x0,x2);
x1=S_subss(x1,x0);
if((!(da>db))){goto L1d9e517;}
L1d9e509:;
x3=v_d(M32(0x3990a34u,0));
x3=S_subss(x3,x1);
goto L1d9e51a;
L1d9e517:;
x3=x1;
L1d9e51a:;
eax=(edi+0x11364u);
M32(esp,72)=eax;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9e3d9;}
L1d9e52e:;
{u32 a=M32(edi+0x11368u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(edi+0x11368u);
if((fa!=fb)){goto L1d9e555;}
L1d9e53d:;
eax=M32(eax,4);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(esp+eax*4,416)=0x3f800000u;
goto L1d9e3d9;
L1d9e555:;
edi=M32(esp,36);
M32(esp,40)=0x1u;
eax=(edi+1);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d9e3d6;}
L1d9e56d:;

L1d9e570:;
edx=M32(ecx-0x4u,0);
M32(esp,60)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9e709;}
L1d9e57f:;
edi=M32(ecx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9e58e;}
L1d9e585:;
eax=M32(esi,8);
edi=M32(eax+0x11364u,0);
L1d9e58e:;
x2=v_d(M32(edx,32));
x0=v_d(M32(edi,32));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1d9e5c5;}
L1d9e5a1:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>=db)){goto L1d9e5aa;}
L1d9e5a6:;
x0=S_addss(x0,x7);
L1d9e5aa:;
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1d9e5b4;}
L1d9e5af:;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((da>db)){goto L1d9e5e1;}
L1d9e5b4:;
x1=x3;
x1=S_addss(x1,x7);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L1d9e5c5;}
L1d9e5c0:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1d9e5e1;}
L1d9e5c5:;
edi=M32(esp,36);
ecx=ecx+0x4u;
eax=M32(esp,40);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,40)=eax;
edx=(edi+1);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9e570;}
L1d9e5dc:;
goto L1d9e3d2;
L1d9e5e1:;
{u8 a=M8(edx,41),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9e69c;}
L1d9e5eb:;
x0=x4;
x2=x6;
x0=S_mulss(x0,v_d(M32(edi,20)));
x2=S_mulss(x2,v_d(M32(edi,28)));
x4=S_mulss(x4,v_d(M32(edx,20)));
x6=S_mulss(x6,v_d(M32(edx,28)));
x2=S_subss(x2,x0);
x4=S_subss(x4,x6);
x0=x2;
M32(esp,72)=x2[0];
x0=S_mulss(x0,x2);
x1=x4;
M32(esp,40)=x4[0];
x1=S_mulss(x1,x4);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1d9e641;}
L1d9e63b:;
x0=S_sqrtsd(x0,x0);
goto L1d9e646;
L1d9e641:;
g_x0=x0;CP(0x1d9e646)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1d9e646:;
eax=M32(esp,60);
x0=S_cvtsd2ss(x0,x0);
x1=v_d(M32(eax,44));
x1=S_divss(x1,x0);
x0=x1;
x1=S_mulss(x1,v_d(M32(esp,40)));
x0=S_mulss(x0,v_d(M32(esp,72)));
L1d9e666:;
eax=M32(eax,4);
x5=(V){0,0,0,0};
edx=M32(esp,48);
x7=v_d(M32(0x3990a00u,0));
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(esp+eax*4,416)=x0[0];
eax=M32(edi,4);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(esp+eax*4,416)=x1[0];
goto L1d9e3d6;
L1d9e69c:;
x6=S_mulss(x6,v_d(M32(edx,20)));
x4=S_mulss(x4,v_d(M32(edx,28)));
x0=v_d(M32(0x39905bcu,0));
x6=S_addss(x6,x4);
x1=x6;
M32(esp,72)=x6[0];
x1=S_mulss(x1,x6);
x0=S_subss(x0,x1);
x1=(V){0,0,0,0};
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1d9e6d5;}
L1d9e6cf:;
x0=S_sqrtsd(x0,x0);
goto L1d9e6da;
L1d9e6d5:;
g_x0=x0;CP(0x1d9e6da)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1d9e6da:;
eax=M32(esp,60);
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x0=x1;
x0=S_addss(x0,v_d(M32(esp,72)));
x1=S_subss(x1,v_d(M32(esp,72)));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
goto L1d9e666;
L1d9e709:;
edx=M32(esp,48);
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9e3d6;}
L1d9e717:;
edi=M32(esp,72);
esi=M32(esp,36);

L1d9e720:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9e741;}
L1d9e726:;
eax=M32(eax,4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x4u;
eax=eax+edx;
M32(esp+eax*4,416)=0x3f800000u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9e720;}
L1d9e741:;
esi=M32(esp,124);
edi=M32(esp,156);
goto L1d9e3d9;
L1d9e751:;
eax=(u32)(i32)(i16)M16(esi,38);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d9e776;}
L1d9e759:;
eax=(u32)(i32)(i16)M16(esi,36);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d9e776;}
L1d9e761:;
ecx=edx;
ecx=ecx*eax;
eax=M32(esi,40);
ecx=ecx+M32(esp,24);
eax=(eax+ecx*4);
ecx=M32(esp,24);
goto L1d9e77b;
L1d9e776:;
eax=0x41e4a00u;
L1d9e77b:;
x0=v_d(M32(eax,0));
eax=M32(esp,20);
L1d9e783:;
M32(edi,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
edi=edi-0xffffff80u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9e460;}
L1d9e793:;
eax=M32(esp,40);
edi=M32(esp,20);
L1d9e79b:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x4u;
M32(esp,24)=ecx;
M32(esp,40)=eax;
{u32 a=ecx,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9e450;}
L1d9e7b1:;
goto L1d9e803;
L1d9e7b3:;
esp-=4;M32(esp,0)=0x600u;
eax=(esp+1956);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1d9e7c7)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
edx=(edx&0xffffff00u)|(u8)(0);
ecx=(esp+1956);
M32(esp,0)=0x3f800000u;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
CP(0x1d9e7e7)g_esp=esp;eax=f_1dabe40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
x3=MV(esp,108);
esp=esp+0xcu;
x4=MV(esp,128);
x6=v_d(M32(esp,56));
x7=v_d(M32(esp,44));
L1d9e803:;
eax=M32(esp,16);
L1d9e807:;
ecx=M32(esp,20);
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9e90b;}
L1d9e815:;
esi=0;

L1d9e820:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d9e8f1;}
L1d9e82a:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1d9e8a6;}
L1d9e833:;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1d9e83f;}
L1d9e83a:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1d9e83f:;
edx=M32(esp,16);
edx=edx-eax;
eax=edi;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}

L1d9e850:;
x0=MV(esp+eax,416);
ecx=ecx+0x8u;
x2=MV(esp+eax,1952);
x1=x3;
x2=S_mulps(x2,x4);
x1=S_mulps(x1,x0);
x2=S_addps(x2,x1);
x1=x3;
MV(esp+eax,416)=x2;
x0=MV(esp+eax,432);
x2=MV(esp+eax,1968);
x1=S_mulps(x1,x0);
x2=S_mulps(x2,x4);
x2=S_addps(x2,x1);
MV(esp+eax,432)=x2;
eax=eax+0x20u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9e850;}
L1d9e8a2:;
eax=M32(esp,16);
L1d9e8a6:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d9e8f1;}
L1d9e8aa:;
edx=M32(esp,16);
eax=(esi+ecx);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx-ecx;

L1d9e8c0:;
x1=x7;
x0=x6;
x0=S_mulss(x0,v_d(M32(esp+eax,416)));
x1=S_mulss(x1,v_d(M32(esp+eax,1952)));
x1=S_addss(x1,x0);
M32(esp+eax,416)=x1[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9e8c0;}
L1d9e8ed:;
eax=M32(esp,16);
L1d9e8f1:;
ecx=M32(esp,20);
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x20u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9e820;}
L1d9e901:;
esi=M32(esp,124);
goto L1d9e90b;
L1d9e907:;
ecx=M32(esp,20);
L1d9e90b:;
{u8 a=M8(esp,67),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9e9f9;}
L1d9e916:;
x1=v_d(M32(0x398fc00u,0));
eax=0x1u;
edx=0;
M32(esp,16)=eax;
M32(esp,80)=eax;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1d9e9c3;}
L1d9e936:;
ecx=ecx+0xfffffffcu;
eax=(esp+416);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=(ecx*4);

L1d9e950:;
x0=v_d(M32(eax,4));
x0=S_addss(x0,v_d(M32(eax,0)));
x0=S_mulss(x0,x1);
M32(eax,0)=x0[0];
x0=v_d(M32(eax,132));
x0=S_addss(x0,v_d(M32(eax,128)));
x0=S_mulss(x0,x1);
M32(eax,128)=x0[0];
x0=v_d(M32(eax,260));
x0=S_addss(x0,v_d(M32(eax,256)));
x0=S_mulss(x0,x1);
M32(eax,256)=x0[0];
x0=v_d(M32(eax,388));
x0=S_addss(x0,v_d(M32(eax,384)));
x0=S_mulss(x0,x1);
M32(eax,384)=x0[0];
eax=eax+0x200u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9e950;}
L1d9e9bf:;
ecx=M32(esp,20);
L1d9e9c3:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d9e9f9;}
L1d9e9c7:;
eax=edx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=(esp+eax+416);

L1d9e9e0:;
x0=v_d(M32(eax,4));
x0=S_addss(x0,v_d(M32(eax,0)));
x0=S_mulss(x0,x1);
M32(eax,0)=x0[0];
eax=eax-0xffffff80u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9e9e0;}
L1d9e9f9:;
edi=M32(esp,20);
ecx=(esp+416);
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,100);CP(0x1d9ea15)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d9ea15:;
eax=M32(esi,0);
x0=v_d(M32(esi,32));
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(esp,0)=x0[0];
{u32 t=M32(eax,36);CP(0x1d9ea27)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
x0=v_d(M32(esi,28));
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(esp,0)=x0[0];
{u32 t=M32(eax,16);CP(0x1d9ea3b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0;
L1d9ea3d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1d9eac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d9eac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
x0=v_d(M32(0x398fe6cu,0));
x2=(V){0,0,0,0};
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0xcu,0)=x0[0];
ecx=(ebp-0x1cu);
M32(ebp-0x8u,0)=x2[0];
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0xfffffffeu;
eax=M32(esi,0);
ecx=esi;
ebx=ebx|0xffffffffu;
M32(ebp-0x10u,0)=0x0u;
{u32 t=M32(eax,144);CP(0x1d9eaf9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9ec85;}
L1d9eb01:;
eax=M32(esi,0);
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp-0x18u,0)=edi;
{u32 t=M32(eax,156);CP(0x1d9eb17)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(eax&0xffffff00u)|(u8)(0);
ecx=(esi+212);
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(ecx,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9eb39;}
L1d9eb28:;
{u32 a=M32(ecx,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9ec8d;}
L1d9eb31:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9ec8d;}
L1d9eb39:;
x3=v_d(M32(0x398fe6cu,0));
x4=(V){0,0,0,0};
L1d9eb44:;
edi=M32(eax,0);
ecx=(eax-0x74u);
eax=M32(eax,8);
edx=M32(ebp-0x10u,0);
M32(ebp-0x20u,0)=ecx;
ecx=(u16)eax;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x24u,0)=eax;
ecx=(u16)eax;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d9eba9;}
L1d9eb62:;
ebx=M32(ebp-0x14u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
ecx=(u16)ebx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d9eba9;}
L1d9eb70:;
eax=M32(ebp-0x18u,0);
M8(ebp-0x1u,0)=0x1u;
ecx=(u16)ebx;
x2=v_d(M32(eax,356));
x2=S_maxss(x2,v_d(M32(eax,464)));
x0=x2;
x3=S_mulss(x3,x2);
x4=S_mulss(x4,x0);
x3=S_mulss(x3,v_d(M32(esi,28)));
x4=S_mulss(x4,v_d(M32(esi,28)));
M32(ebp-0xcu,0)=x3[0];
M32(ebp-0x8u,0)=x4[0];
L1d9eba9:;
edx=(u16)ecx;
ecx=M32(ebp-0x20u,0);
eax=M32(ecx,92);

{u8 b=0x1u,a=(u8)eax;u8 r=a&b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
if(!((i8)fr==0)){goto L1d9ebfa;}
L1d9ebb7:;
esp=esp-0xcu;
M32(ebp-0x14u,0)=0x0u;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(u32)(i32)(i16)(u16)edx;
esp-=4;M32(esp,0)=eax;
CP(0x1d9ebce)g_esp=esp;eax=f_1d93010(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9ec84;}
L1d9ebd6:;
eax=M32(ebp-0x14u,0);
x3=v_d(M32(ebp-0xcu,0));
x4=v_d(M32(eax,0));
x4=S_mulss(x4,v_d(M32(ebp-0x8u,0)));
x3=S_mulss(x3,v_d(M32(eax,0)));
x4=S_addss(x4,v_d(M32(eax,4)));
M32(ebp-0xcu,0)=x3[0];
M32(ebp-0x8u,0)=x4[0];
L1d9ebfa:;
ebx=(u32)(i32)(i16)M16(ebp-0x22u,0);
ecx=(esi+212);
eax=edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9eb44;}
L1d9ec0e:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9ec40;}
L1d9ec14:;
edi=M32(ebp-0x18u,0);
L1d9ec17:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9ec40;}
L1d9ec1b:;
x2=v_d(M32(edi,356));
x2=S_maxss(x2,v_d(M32(edi,464)));
x0=x2;
x3=S_mulss(x3,x2);
x4=S_mulss(x4,x0);
x3=S_mulss(x3,v_d(M32(esi,28)));
x4=S_mulss(x4,v_d(M32(esi,28)));
L1d9ec40:;
x0=v_d(M32(esi,52));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d9ec62;}
L1d9ec4e:;
x0=v_d(M32(esi,56));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1d9ec62;}
L1d9ec5c:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9ec7a;}
L1d9ec62:;
eax=M32(esi,0);
ecx=esi;
M32(esi,52)=x3[0];
M32(esi,56)=x4[0];
{u32 t=M32(eax,256);CP(0x1d9ec76)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9ec84;}
L1d9ec7a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,264);CP(0x1d9ec84)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d9ec84:;
edi=M32(esp,0);esp+=4;
L1d9ec85:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1d9ec8d:;
x3=v_d(M32(0x398fe6cu,0));
x4=(V){0,0,0,0};
goto L1d9ec17;
}
u32 f_1d9eca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1d9eca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ecx,44);
eax=edx;
eax=eax|0x20u;
edx=edx&0xffffffdfu;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
eax=0;
M32(ecx,44)=edx;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d9ecc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1d9ecc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9ecd3;}
L1d9ecca:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1d9ecd3:;
eax=M32(ecx,44);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
M8(edx,0)=(u8)eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d9ecf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1d9ecf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9ed03;}
L1d9ecfa:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1d9ed03:;
eax=M32(ecx,32);
M32(edx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d9ed10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d9ed10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ecx,44);
eax=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,8));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
{u8 a=(u8)ebx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9ed2b;}
L1d9ed24:;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1d9ed2b:;
x0=v_d(M32(ecx,28));
eax=edx;
eax=eax&0xfffffffdu;
edx=edx|0x2u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=0x1u;
if(((i8)fr==0)){edx=eax;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
M32(ecx,44)=edx;
M32(esp,0)=x0[0];
{u32 t=M32(eax,16);CP(0x1d9ed4d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d9ed60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1d9ed60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9ed73;}
L1d9ed6a:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1d9ed73:;
eax=M32(ecx,44);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
M8(edx,0)=(u8)eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d9ed90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1d9ed90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x0=v_d(M32(ebp,12));
edx=M32(ebp,8);
M32(ebp,8)=x0[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9edb8;}
L1d9edaf:;
eax=0x1du;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1d9edb8:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9edcc;}
L1d9edbd:;
M32(ecx+edx*4,244)=x0[0];
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1d9edcc:;
eax=0x3bu;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1d9ede0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d9ede0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
eax=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9edf6;}
L1d9eded:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1d9edf6:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d9ee0a;}
L1d9edfb:;
eax=M32(ecx+eax*4,244);
M32(edx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1d9ee0a:;
eax=0x3bu;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1d9ee20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1d9ee20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x0=v_d(M32(ebp,8));
eax=0;
M32(ebp,8)=x0[0];
edx=0x1du;
ecx=M32(ebp,8);
ecx=ecx&0x7f800000u;
{u32 a=ecx,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d9ee50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1d9ee50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(ecx,276)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1d9ee70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L1d9ee70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
x1=v_d(M32(ebp,8));
M32(esp,4)=x1[0];
eax=M32(esp,4);
esp-=4;M32(esp,0)=esi;
eax=eax&0x7f800000u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9eea5;}
L1d9ee98:;
eax=0x1du;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1d9eea5:;
x0=v_d(M32(0x3990f4cu,0));
x2=v_d(M32(0x398fe6cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x0=(V){0,0,0,0};
M32(esp,12)=x0[0];
if((da>db)){goto L1d9eee2;}
L1d9eec3:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1d9eecd;}
L1d9eec8:;
x0=x2;
goto L1d9eedc;
L1d9eecd:;
x0=x1;
x0=S_addss(x0,x2);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
L1d9eedc:;
M32(esp,12)=x0[0];
L1d9eee2:;
eax=M32(edi,0);
esp=esp-0x20u;
x0=S_cvtps2pd(x0,x0);
esi=M32(eax,92);
M32(esp,28)=0x0u;
M32(esp,24)=0x0u;
M32(esp,20)=0x0u;
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
M32(esp,16)=0x0u;
M32(esp,12)=0x0u;
M32(esp,8)=0x0u;
if((da>db)){goto L1d9ef2c;}
L1d9ef26:;
x0=S_sqrtsd(x0,x0);
goto L1d9ef31;
L1d9ef2c:;
g_x0=x0;CP(0x1d9ef31)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1d9ef31:;
x0=S_cvtsd2ss(x0,x0);
x1=(V){0,0,0,0};
M32(esp,4)=x0[0];
x0=v_d(M32(0x398fe6cu,0));
x0=S_subss(x0,v_d(M32(esp,44)));
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1d9ef5b;}
L1d9ef55:;
x0=S_sqrtsd(x0,x0);
goto L1d9ef60;
L1d9ef5b:;
g_x0=x0;CP(0x1d9ef60)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1d9ef60:;
x0=S_cvtsd2ss(x0,x0);
ecx=edi;
M32(esp,0)=x0[0];
{u32 t=esi;CP(0x1d9ef6d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d9ef80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d9ef80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
{u8 a=M8(ebp,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
if((fa==fb)){goto L1d9f1a7;}
L1d9ef95:;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9efca;}
L1d9ef9c:;
eax=M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9f1a7;}
L1d9efa7:;
ecx=M32(edi,8);
esp=esp-0x8u;
ecx=ecx+0x10784u;
esp-=4;M32(esp,0)=eax;
CP(0x1d9efb9)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=0;
M32(edi,36)=eax;
M32(edi,40)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1d9efca:;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ebx=M32(ebp,16);
ecx=ebx;
edx=M32(ebp,12);
if(!((i32)fr==0)){ecx=eax;}
eax=0;
M32(ebp,24)=ecx;
M32(ebp,20)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d9f041;}
L1d9efe6:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x4u,0)=esi;
M32(ebp-0xcu,0)=0x1du;
L1d9eff6:;
ecx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d9f033;}
L1d9effc:;
edx=esi;

L1d9f000:;
x0=v_d(M32(edx,0));
esi=0;
M32(ebp-0x8u,0)=x0[0];
eax=M32(ebp-0x8u,0);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=M32(ebp-0xcu,0);}
if((fa==fb)){goto L1d9f0b5;}
L1d9f022:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x4u;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9f000;}
L1d9f02a:;
edx=M32(ebp,12);
eax=M32(ebp,20);
esi=M32(ebp-0x4u,0);
L1d9f033:;
esi=esi+M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,20)=eax;
M32(ebp-0x4u,0)=esi;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9eff6;}
L1d9f041:;
ecx=M32(edi,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9f079;}
L1d9f048:;
esi=M16(edi,36);
eax=(u32)(i32)(i16)(u16)esi;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1d9f064;}
L1d9f053:;
eax=esi;
M32(ebp,20)=eax;
eax=(u32)(i32)(i16)M16(edi,38);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d9f0e5;}
L1d9f064:;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,8);
ecx=ecx+0x10784u;
CP(0x1d9f076)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp,12);
L1d9f079:;
ecx=M32(edi,8);
eax=edx;
ecx=ecx+0x10784u;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x0u;
if(((i32)fa>(i32)fb)){eax=ebx;}
esp-=4;M32(esp,0)=0x0u;
eax=eax*edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3766da3u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1d9f0a0)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9f0c0;}
L1d9f0a7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x26u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1d9f0b5:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1d9f0c0:;
esi=M32(ebp,12);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(u16)esi;
ecx=edx;
eax=(u16)ebx;
if(((i32)fa>(i32)fb)){ecx=eax;}
M16(edi,38)=(u16)edx;
eax=(u16)ecx;
edx=esi;
ecx=M32(ebp,20);
M16(edi,36)=(u16)eax;
M32(edi,40)=ecx;
goto L1d9f0e8;
L1d9f0e5:;
eax=M32(ebp,20);
L1d9f0e8:;
ecx=M32(edi,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9f0fb;}
L1d9f0ef:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(ecx+30);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1d9f0fb:;
esi=(u32)(i32)(i16)M16(edi,38);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9f12c;}
L1d9f103:;
{u32 a=M32(ebp,24),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9f12c;}
L1d9f108:;
eax=(u32)(i32)(i16)eax;
{u32 a=M32(ebp,24),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9f12c;}
L1d9f10e:;
edx=edx*ebx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x1d9f11e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1d9f12c:;
ebx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d9f1a7;}
L1d9f132:;
eax=M32(ebp,24);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp,20)=eax;

L1d9f140:;
eax=M16(edi,36);
ecx=0;
esi=0;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L1d9f198;}
L1d9f14d:;
ecx=eax;
eax=M32(ebp,8);
M32(ebp,24)=eax;
L1d9f155:;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d9f173;}
L1d9f159:;
{u32 a=esi,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d9f173;}
L1d9f15e:;
eax=M32(eax,0);
edx=(u32)(i32)(i16)(u16)ecx;
ecx=M32(edi,40);
edx=edx*ebx;
edx=edx+esi;
M32(ecx+edx*4,0)=eax;
edx=M32(ebp,12);
goto L1d9f185;
L1d9f173:;
eax=M32(edi,40);
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*ebx;
ecx=ecx+esi;
M32(eax+ecx*4,0)=0x0u;
L1d9f185:;
eax=M16(edi,36);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(ebp+24),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=eax;
eax=(u32)(i32)(i16)eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,24);
if(((i32)fa<(i32)fb)){goto L1d9f155;}
L1d9f198:;
eax=M32(ebp,20);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 t=(ebp+8),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(u32)(i32)(i16)M16(edi,38);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9f140;}
L1d9f1a7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1d9f1c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d9f1c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=ecx+0x24u;
ebp=M32(esp,0);esp+=4;
goto L1deb810;
L1deb810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1deb854;}
L1deb81f:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1deb839;}
L1deb826:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1deb846;}
L1deb82d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1fu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1deb839:;
eax=(u32)(i32)(i16)M16(esi,2);
M32(ecx,0)=eax;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1deb84b;}
L1deb846:;
eax=(u32)(i32)(i16)M16(esi,0);
M32(ecx,0)=eax;
L1deb84b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1deb854:;
edi=M32(ebp,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1deb82d;}
L1deb85b:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1deb82d;}
L1deb862:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1deb86d;}
L1deb867:;
eax=(u32)(i32)(i16)M16(esi,2);
M32(edi,0)=eax;
L1deb86d:;
edx=M32(ecx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1deb878;}
L1deb873:;
edx=(u32)(i32)(i16)M16(esi,0);
M32(ecx,0)=edx;
L1deb878:;
ecx=M32(edi,0);
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1deb82d;}
L1deb87f:;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1deb82d;}
L1deb884:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1deb82d;}
L1deb888:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1deb82d;}
L1deb88c:;
eax=M32(ebp,20);
edi=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edi=eax;}
M32(ebp,20)=edi;
edi=M32(esi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1deb8ca;}
L1deb8a0:;
eax=(u32)(i32)(i16)M16(esi,2);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1deb8ca;}
L1deb8a8:;
eax=(u32)(i32)(i16)M16(esi,0);
{u32 a=M32(ebp,20),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1deb8ca;}
L1deb8b0:;
ecx=ecx*edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1deb8be)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1deb8ca:;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1deb84b;}
L1deb8d4:;
x1=v_d(M32(0x398fe6cu,0));
ebx=0;
eax=M32(ebp,16);
x2=(V){0,0,0,0};
L1deb8e4:;
ecx=0;
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1deb931;}
L1deb8ea:;

L1deb8f0:;
edi=M32(esi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1deb900;}
L1deb8f7:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1deb91b;}
L1deb8fb:;
x0=x1;
goto L1deb91e;
L1deb900:;
eax=(u32)(i32)(i16)M16(esi,2);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1deb91b;}
L1deb908:;
eax=(u32)(i32)(i16)M16(esi,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1deb91b;}
L1deb90f:;
eax=eax*edx;
eax=eax+ecx;
x0=v_d(M32(edi+eax*4,0));
goto L1deb91e;
L1deb91b:;
x0=x2;
L1deb91e:;
edi=M32(ebp,8);
eax=(ebx+ecx);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(edi+eax*4,0)=x0[0];
eax=M32(ebp,16);
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1deb8f0;}
L1deb931:;
ecx=M32(ebp,12);
{u32 a=edx;u32 r=a+1;edx=r;}
ebx=ebx+M32(ebp,20);
{u32 a=edx,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1deb8e4;}
L1deb93c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1d9f1d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1d9f1d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,8);
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
{u32 a=edx,b=M32(ecx,224);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9f21c;}
L1d9f1f1:;
{u32 a=eax,b=M32(ecx,228);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9f21c;}
L1d9f1f9:;
{u32 a=edi,b=M32(ecx,232);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9f21c;}
L1d9f201:;
{u32 a=esi,b=M32(ecx,236);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9f21c;}
L1d9f209:;
{u8 a=(u8)ebx,b=M8(ecx,240);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9f21c;}
L1d9f211:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L1d9f21c:;
M32(ecx,224)=edx;
edx=(esp+12);
M32(ecx,228)=eax;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
M32(ecx,232)=edi;
M32(ecx,236)=esi;
M8(ecx,240)=(u8)ebx;
{u32 t=M32(eax,144);CP(0x1d9f249)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9f26f;}
L1d9f24d:;
ecx=M32(esp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9f261;}
L1d9f255:;
eax=(ecx+9);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L1d9f261:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1d9f26f)g_esp=esp;eax=f_1d8d0b0(ecx,0);esp+=24;edx=RG(edx);
L1d9f26f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_1d9f280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1d9f280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9f29e;}
L1d9f28d:;
eax=M32(esi,224);
edx=M32(esi,228);
M32(ecx,0)=eax;
M32(ecx,4)=edx;
L1d9f29e:;
edx=M32(ebp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9f2b6;}
L1d9f2a5:;
eax=M32(esi,232);
ecx=M32(esi,236);
M32(edx,0)=eax;
M32(edx,4)=ecx;
L1d9f2b6:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9f2c5;}
L1d9f2bd:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,240));
M8(ecx,0)=(u8)eax;
L1d9f2c5:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1d9f2d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d9f2d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(ebp,16));
M32(esp,0)=x0[0];
eax=M32(esp,0);
eax=eax&0x7f800000u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9f2ff;}
L1d9f2f3:;
eax=0x1du;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1d9f2ff:;
eax=M32(esi,0);
ecx=(esp+4);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0xfffffffeu;
ecx=esi;
{u32 t=M32(eax,144);CP(0x1d9f310)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9f336;}
L1d9f314:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
x2=v_d(M32(ebp,16));
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,12);
g_x2=x2;CP(0x1d9f328)g_esp=esp;eax=f_1de9ee0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9f336;}
L1d9f32c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,260);CP(0x1d9f336)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d9f336:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1d9f340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d9f340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
x0=v_d(M32(ebp,16));
M32(esp,0)=x0[0];
eax=M32(esp,0);
eax=eax&0x7f800000u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9f36f;}
L1d9f363:;
eax=0x1du;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1d9f36f:;
eax=M32(esi,0);
ecx=(esp+4);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0xfffffffeu;
ecx=esi;
{u32 t=M32(eax,144);CP(0x1d9f380)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9f3a6;}
L1d9f384:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
x2=v_d(M32(ebp,16));
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,12);
g_x2=x2;CP(0x1d9f398)g_esp=esp;eax=f_1dea180(ecx,edx);esp+=12;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9f3a6;}
L1d9f39c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,260);CP(0x1d9f3a6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d9f3a6:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1d9f3b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1d9f3b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0xfffffffeu;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,144);CP(0x1d9f3c7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9f3f3;}
L1d9f3cb:;
ecx=M32(ebp-0x4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9f3e9;}
L1d9f3d2:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1d9f3e5)g_esp=esp;eax=f_1dea370(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9f3f3;}
L1d9f3e9:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,260);CP(0x1d9f3f3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d9f3f3:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1d9f400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d9f400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,0);
edx=(ebp-0x8u);
esp=esp-0x8u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0xfffffffeu;
{u32 t=M32(eax,144);CP(0x1d9f414)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9f4fa;}
L1d9f41c:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x8u,0);
eax=(eax&0xffffff00u)|(u8)(0);
esp-=4;M32(esp,0)=edi;
M8(ebp-0x1u,0)=(u8)eax;
edi=M32(esi,128);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9f446;}
L1d9f430:;
eax=M32(edi+0x10edcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9f441;}
L1d9f43a:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1d9f441:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(ebp-0x1u,0)=(u8)eax;
L1d9f446:;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9f473;}
L1d9f44d:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d9f466;}
L1d9f451:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9f466;}
L1d9f455:;
eax=M32(edi+0x10edcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9f466;}
L1d9f45f:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d9f466:;
edi=M32(esp,0);esp+=4;
eax=0x1fu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1d9f473:;
eax=M32(esi,368);
esi=esi+0x170u;
ecx=0;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9f48c;}
L1d9f485:;
eax=M32(eax,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9f485;}
L1d9f48c:;
esi=M32(esi,0);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9f49f;}
L1d9f496:;
{u32 a=M32(ebp,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9f49f;}
L1d9f49b:;
M32(edx,0)=ecx;
goto L1d9f4da;
L1d9f49f:;
eax=M32(edx,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1d9f4a9;}
L1d9f4a5:;
M32(edx,0)=ecx;
eax=ecx;
L1d9f4a9:;
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9f4da;}
L1d9f4af:;
ecx=M32(ebp,16);
L1d9f4b2:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9f4c6;}
L1d9f4b6:;
ecx=M32(esi,20);
eax=M32(esi,16);
M32(ebx+edx*8,4)=ecx;
ecx=M32(ebp,16);
M32(ebx+edx*8,0)=eax;
L1d9f4c6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9f4d0;}
L1d9f4ca:;
eax=M32(esi,8);
M32(ecx+edx*4,0)=eax;
L1d9f4d0:;
eax=M32(ebp,8);
{u32 a=edx;u32 r=a+1;edx=r;}
esi=M32(esi,0);
{u32 a=edx,b=M32(eax,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1d9f4b2;}
L1d9f4da:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9f4f5;}
L1d9f4e0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9f4f5;}
L1d9f4e4:;
eax=M32(edi+0x10edcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9f4f5;}
L1d9f4ee:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d9f4f5:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
L1d9f4fa:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1d9f500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d9f500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fac8du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9f8b6;}
L1d9f52b:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,156);CP(0x1d9f536)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9f54d;}
L1d9f53a:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,140);CP(0x1d9f545)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9f8bb;}
L1d9f54d:;
eax=M32(esi,60);
ecx=M32(esi,68);
ebx=M32(esi,64);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9f578;}
L1d9f560:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x9u;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1d9f578:;
eax=M32(ebp,8);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9f587;}
L1d9f580:;
eax=0;
M32(ebp,8)=eax;
goto L1d9f5bb;
L1d9f587:;
{u32 a=eax,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9f594;}
L1d9f58c:;
eax=M32(esi,16);
M32(ebp,8)=eax;
goto L1d9f5b3;
L1d9f594:;
{u32 a=eax,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9f5b3;}
L1d9f599:;
eax=M32(esi,0);
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,156);CP(0x1d9f5a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9f8bb;}
L1d9f5b0:;
eax=M32(ebp,8);
L1d9f5b3:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1d9f8b6;}
L1d9f5bb:;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1d9f8b6;}
L1d9f5c4:;
ecx=edi;
CP(0x1d9f5cb)g_esp=esp;eax=f_1d92c70(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9f8bb;}
L1d9f5d3:;
eax=M32(ebx,8);
edx=(edi+8);
ecx=M32(ebx,12);
M32(edx,0)=eax;
M32(edx,4)=ecx;
eax=M32(ebx,16);
ecx=M32(ebx,20);
M32(edi,16)=eax;
eax=(edx+84);
M32(edi,20)=ecx;
ecx=0x40u;
M32(ebp-0x10u,0)=edx;
{u32 b=ecx;u32 a=AOR32((eax),b);u32 r=a|b;(void)r;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=edi;
CP(0x1d9f606)g_esp=esp;eax=f_1d8cfa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9f8bb;}
L1d9f60e:;
ebx=M32(esi,8);
M8(ebp-0x1cu,0)=(u8)eax;
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x20u,0)=0x1u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9f637;}
L1d9f622:;
eax=M32(ebx+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9f633;}
L1d9f62c:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1d9f633:;
M8(ebp-0x1cu,0)=0x1u;
L1d9f637:;
ecx=M32(ebp-0x14u,0);
esp=esp-0x8u;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=edi;
CP(0x1d9f64f)g_esp=esp;eax=f_1d91e90(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9f66e;}
L1d9f655:;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9f6a1;}
L1d9f65c:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x18u,0);
CP(0x1d9f668)g_esp=esp;eax=f_1dea520(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9f69e;}
L1d9f66e:;
{u8 a=M8(ebp-0x1cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9f689;}
L1d9f674:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9f689;}
L1d9f678:;
ecx=M32(ebx+0x10eccu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9f689;}
L1d9f682:;
esp-=4;M32(esp,0)=ecx;
lock_leave(M32(esp,0));esp+=4;
L1d9f689:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1d9f69e:;
edi=M32(ebp,8);
L1d9f6a1:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp-0x1cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9f6c6;}
L1d9f6ae:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9f6c6;}
L1d9f6b2:;
eax=M32(ebx+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9f6c6;}
L1d9f6bc:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
edi=M32(ebp,8);
L1d9f6c6:;
ecx=M32(esi,212);
ebx=(esi+212);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9f6fc;}
L1d9f6d6:;
eax=M32(ecx,8);
M32(ebp-0x10u,0)=eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=eax;
eax=(u32)(i32)(i16)eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1d9f6f6;}
L1d9f6e6:;
eax=(edx+1);
M16(ebp-0xeu,0)=(u16)eax;
eax=M32(ebp-0x10u,0);
M32(ecx,8)=eax;
edi=M32(ebp,8);
L1d9f6f6:;
ecx=M32(ecx,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9f6d6;}
L1d9f6fc:;
edx=M32(ebp,12);
ecx=0;
edx=M32(edx,164);
L1d9f707:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9f710;}
L1d9f70b:;
eax=M32(edx,72);
goto L1d9f712;
L1d9f710:;
eax=0;
L1d9f712:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d9f7dc;}
L1d9f71a:;
eax=M32(edx,76);
eax=M32(eax+ecx*4,0);
{u32 a=M32(eax,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9f72b;}
L1d9f725:;
{u32 a=M32(eax,40),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9f72e;}
L1d9f72b:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto L1d9f707;
L1d9f72e:;
edx=M32(ebp,12);
eax=(edx+116);
{u32 a=M32(eax,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9f7c4;}
L1d9f73c:;
{u32 a=M32(eax,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9f7c4;}
L1d9f745:;
{u32 a=ecx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d9f7c4;}
L1d9f74d:;
M16(ebp-0x10u,0)=(u16)ecx;
{u32 a=edi,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d9f7c4;}
L1d9f759:;
M16(ebp-0xeu,0)=(u16)edi;
eax=M32(ebp-0x10u,0);
M32(edx,124)=eax;
edx=M32(ebx,0);
ecx=M32(edx,8);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9f78d;}
L1d9f76f:;
eax=ecx;
L1d9f771:;
eax=(u32)(i32)(i16)eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d9f786;}
L1d9f776:;
edx=M32(edx,0);
ecx=M32(edx,8);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9f771;}
L1d9f784:;
goto L1d9f78d;
L1d9f786:;
eax=(u32)(i32)(i16)(u16)ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9f7c4;}
L1d9f78d:;
ebx=M32(ebp,12);
eax=M32(edx,4);
ecx=(ebx+116);
M32(ecx,4)=eax;
M32(ecx,0)=edx;
M32(edx,4)=ecx;
eax=M32(ecx,4);
M32(eax,0)=ecx;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,260);CP(0x1d9f7ad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9f7df;}
L1d9f7b1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1d9f7c4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1cu;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1d9f7dc:;
ebx=M32(ebp,12);
L1d9f7df:;
eax=M32(esi,16);
ecx=M32(esi,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3766da3u;
eax=(eax*4+4);
ecx=ecx+0x105b4u;
esp-=4;M32(esp,0)=eax;
CP(0x1d9f803)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9f81f;}
L1d9f809:;
eax=(edi+38);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1d9f81f:;
{u32 t=(esi+16);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0;
{u32 a=M32(esi,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d9f854;}
L1d9f829:;
edx=0;

L1d9f830:;
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9f839;}
L1d9f835:;
ecx=ebx;
goto L1d9f84b;
L1d9f839:;
ecx=M32(esi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9f845;}
L1d9f840:;
ecx=M32(ecx+edx,0);
goto L1d9f848;
L1d9f845:;
ecx=M32(ebp-0x14u,0);
L1d9f848:;
edx=edx+0x4u;
L1d9f84b:;
M32(edi+eax*4,0)=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9f830;}
L1d9f854:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9f86d;}
L1d9f85b:;
ecx=M32(esi,8);
esp=esp-0x8u;
ecx=ecx+0x105b4u;
esp-=4;M32(esp,0)=eax;
CP(0x1d9f86d)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d9f86d:;
M32(esi,12)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9f87f;}
L1d9f877:;
eax=M32(esi,16);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9f8a1;}
L1d9f87f:;
eax=M32(esi,16);
edx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){edx=ebx;}
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=0;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,0);
if((fa==fb)){ecx=ebx;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=esi;
{u32 t=M32(eax,244);CP(0x1d9f89d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9f8bb;}
L1d9f8a1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1d9f8b6:;
eax=0x1fu;
L1d9f8bb:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1d9f8d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d9f8d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27facadu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,60);
ecx=M32(esi,68);
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9f9d9;}
L1d9f901:;
{u32 a=eax,b=M32(esi,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9fc50;}
L1d9f90a:;
ebx=M32(ebp,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9f96a;}
L1d9f911:;
eax=M32(esi,0);
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,148);CP(0x1d9f91f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9f9de;}
L1d9f927:;
edi=0;
{u32 a=M32(ebp,8),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d9fc3e;}
L1d9f932:;
eax=M32(esi,0);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
{u32 t=M32(eax,144);CP(0x1d9f941)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9f9de;}
L1d9f949:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9f954;}
L1d9f951:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
goto L1d9f95f;
L1d9f954:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,140);CP(0x1d9f95f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d9f95f:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9f932;}
L1d9f965:;
goto L1d9fc3e;
L1d9f96a:;
eax=M32(ebx,92);
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;

{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d9f99b;}
L1d9f983:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xau;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1d9f99b:;
eax=M32(esi,0);
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,148);CP(0x1d9f9a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9f9de;}
L1d9f9ad:;
edi=0;
{u32 a=M32(ebp-0x10u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d9f9d9;}
L1d9f9b4:;
eax=M32(esi,0);
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp,8)=0x0u;
{u32 t=M32(eax,144);CP(0x1d9f9ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9f9de;}
L1d9f9ce:;
{u32 a=M32(ebp,8),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9f9f1;}
L1d9f9d3:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9f9b4;}
L1d9f9d9:;
eax=0x9u;
L1d9f9de:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1d9f9f1:;
ecx=M32(ebp-0x10u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d9f9d9;}
L1d9f9f8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9fa0e;}
L1d9f9fc:;
eax=M32(esi,0);
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
{u32 t=M32(eax,144);CP(0x1d9fa0c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1d9fa29;
L1d9fa0e:;
eax=(ecx-0x1u);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9fa29;}
L1d9fa15:;
eax=M32(esi,0);
edx=M32(eax,144);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=(ecx-0x2u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1d9fa29)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d9fa29:;
eax=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
M8(ebp-0x28u,0)=0x0u;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9fa56;}
L1d9fa41:;
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9fa52;}
L1d9fa4b:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1d9fa52:;
M8(ebp-0x28u,0)=0x1u;
L1d9fa56:;
M32(ebp-0x4u,0)=0x0u;
eax=(ebx+92);
ecx=0xffffffbfu;
{u32 b=ecx;u32 a=AAND32((eax),b);u32 r=a&b;(void)r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=ebx;
CP(0x1d9fa73)g_esp=esp;eax=f_1d8cfa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9fadf;}
L1d9fa7a:;
{u32 a=M32(ebx,128),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9fac4;}
L1d9fa82:;
eax=M32(ebx,92);

{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d9faa0;}
L1d9fa8f:;
esp-=4;M32(esp,0)=ebx;
ecx=ebx;
CP(0x1d9fa97)g_esp=esp;eax=f_1d928f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9fadf;}
L1d9fa9e:;
goto L1d9fac4;
L1d9faa0:;
ecx=M32(ebx,128);
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
CP(0x1d9fab1)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9fadf;}
L1d9fab8:;
eax=M32(ebp-0x24u,0);
M8(eax,0)=0x6u;
M32(eax,4)=ebx;
M32(eax,8)=ebx;
L1d9fac4:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9fb1f;}
L1d9facb:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
eax=eax+0x8u;
esp-=4;M32(esp,0)=eax;
CP(0x1d9fad8)g_esp=esp;eax=f_1dea520(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9fb1f;}
L1d9fadf:;
{u8 a=M8(ebp-0x28u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9f9de;}
L1d9fae9:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9f9de;}
L1d9faf4:;
ecx=M32(ecx+0x10eccu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9f9de;}
L1d9fb02:;
esp-=4;M32(esp,0)=ecx;
lock_leave(M32(esp,0));esp+=4;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1d9fb1f:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp-0x28u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9fb44;}
L1d9fb2c:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9fb44;}
L1d9fb33:;
eax=M32(ecx+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9fb44;}
L1d9fb3d:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d9fb44:;
ecx=M32(ebx,120);
edx=(ebx+116);
eax=M32(edx,0);
ebx=(esi+212);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
M32(edx,4)=edx;
M32(edx,0)=edx;
ecx=M32(ebx,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9fb8a;}
L1d9fb67:;
eax=M32(ecx,8);
M32(ebp,8)=eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=eax;
eax=(u32)(i32)(i16)eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d9fb84;}
L1d9fb77:;
eax=(edx-0x1u);
M16(ebp,10)=(u16)eax;
eax=M32(ebp,8);
M32(ecx,8)=eax;
L1d9fb84:;
ecx=M32(ecx,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9fb67;}
L1d9fb8a:;
eax=M32(esi,16);
ebx=0;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d9fbfd;}
L1d9fb94:;
ecx=M32(esi,8);
eax=(eax*4-0x4u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3766da3u;
ecx=ecx+0x105b4u;
esp-=4;M32(esp,0)=eax;
CP(0x1d9fbb2)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9fbce;}
L1d9fbb8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(ebx+38);
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1d9fbce:;
eax=M32(esi,16);
ecx=0;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,8)=ecx;
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d9fbfd;}
L1d9fbdd:;

L1d9fbe0:;
eax=M32(esi,12);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=M32(ebp,8);}
eax=M32(eax+ecx*4,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebx+edx*4,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(esi,16);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,8)=ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9fbe0;}
L1d9fbfd:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9fc16;}
L1d9fc04:;
ecx=M32(esi,8);
esp=esp-0x8u;
ecx=ecx+0x105b4u;
esp-=4;M32(esp,0)=eax;
CP(0x1d9fc16)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1d9fc16:;
edx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x20u,0);
M32(esi,12)=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9fc27;}
L1d9fc23:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9fc3b;}
L1d9fc27:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=esi;
{u32 t=M32(eax,244);CP(0x1d9fc33)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9f9de;}
L1d9fc3b:;
{u32 t=(esi+16);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L1d9fc3e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,260);CP(0x1d9fc48)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9f9de;}
L1d9fc50:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d9fc70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1d9fc70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9fc93;}
L1d9fc88:;
edi=M32(esp,0);esp+=4;
eax=(esi+31);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1d9fc93:;
eax=M32(edi,64);
esp-=4;M32(esp,0)=ebx;
ebx=M32(edi,60);
M32(ebp-0x8u,0)=eax;
eax=M32(edi,68);
M32(ebp,12)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9fd1d;}
L1d9fca7:;
eax=M32(edi,0);
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,148);CP(0x1d9fcb5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9fd22;}
L1d9fcb9:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9fd10;}
L1d9fcc0:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9fd10;}
L1d9fcc5:;
edx=M32(ebp-0x4u,0);
eax=(edx-0x1u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9fd00;}
L1d9fccf:;
{u32 a=ecx,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d9fd00;}
L1d9fcd4:;
{u32 a=ecx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9fce9;}
L1d9fcd9:;
eax=M32(ebp,12);
ebx=M32(esp,0);esp+=4;
M32(esi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1d9fce9:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d9fd1d;}
L1d9fced:;
eax=M32(edi,12);
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=M32(eax+ecx*4,0);
M32(esi,0)=eax;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1d9fd00:;
eax=M32(ebp-0x8u,0);
ebx=M32(esp,0);esp+=4;
M32(esi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1d9fd10:;
M32(esi,0)=ebx;
eax=0;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1d9fd1d:;
eax=0x9u;
L1d9fd22:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1d9fd30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1d9fd30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9fd43;}
L1d9fd3a:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1d9fd43:;
eax=M32(ecx,16);
M32(edx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d9fd50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1d9fd50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27faccdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
eax=M32(esi,60);
ecx=M32(esi,68);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9fda2;}
L1d9fd8c:;
eax=0x9u;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1d9fda2:;
eax=M32(ebp,12);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9fdb1;}
L1d9fdaa:;
eax=0;
M32(ebp,12)=eax;
goto L1d9fde6;
L1d9fdb1:;
{u32 a=eax,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9fdbf;}
L1d9fdb6:;
eax=M32(esi,16);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,12)=eax;
goto L1d9fdde;
L1d9fdbf:;
{u32 a=eax,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9fdde;}
L1d9fdc4:;
eax=M32(esi,0);
edx=(ebp+12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,156);CP(0x1d9fdd3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9ff54;}
L1d9fddb:;
eax=M32(ebp,12);
L1d9fdde:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1d9ffbb;}
L1d9fde6:;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d9ffbb;}
L1d9fdef:;
eax=M32(esi,0);
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
{u32 t=M32(eax,156);CP(0x1d9fe02)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9ff53;}
L1d9fe0a:;
ecx=M32(ebp,12);
edx=M32(ebp-0x14u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9fe26;}
L1d9fe14:;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1d9fe26:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9fe4a;}
L1d9fe2a:;
eax=M32(esi,0);
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
{u32 t=M32(eax,144);CP(0x1d9fe3a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9ff53;}
L1d9fe42:;
ecx=M32(ebp,12);
edx=M32(ebp-0x14u,0);
goto L1d9fe55;
L1d9fe4a:;
eax=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=ebx;}
M32(ebp-0x10u,0)=eax;
L1d9fe55:;
ebx=M32(esi,16);
esp-=4;M32(esp,0)=edi;
edi=(ebx-0x1u);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d9fe84;}
L1d9fe60:;
eax=M32(esi,0);
ecx=esi;
edx=M32(eax,144);
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebx-0x2u);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1d9fe74)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9ff52;}
L1d9fe7c:;
ecx=M32(ebp,12);
edx=M32(ebp-0x14u,0);
goto L1d9fe90;
L1d9fe84:;
eax=M32(ebp-0x18u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=M32(ebp,8);}
M32(ebp-0x18u,0)=eax;
L1d9fe90:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d9fea9;}
L1d9fe94:;
eax=M32(esi,12);
ecx=(eax+edx*4);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(ecx,4);
M32(ecx,0)=eax;
ecx=M32(ebp,12);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d9fe94;}
L1d9fea7:;
goto L1d9fec3;
L1d9fea9:;
if(((i32)fa>=(i32)fb)){goto L1d9fec3;}
L1d9feab:;

L1d9feb0:;
eax=M32(esi,12);
ecx=(eax+edx*4);
{u32 a=edx;u32 r=a-1;edx=r;}
eax=M32(ecx-0x4u,0);
M32(ecx,0)=eax;
ecx=M32(ebp,12);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1d9feb0;}
L1d9fec3:;
eax=M32(esi,12);
ebx=(ebx&0xffffff00u)|(u8)(0);
edx=M32(ebp,8);
M8(ebp-0x24u,0)=(u8)ebx;
M32(ebp-0x28u,0)=0x1u;
M32(eax+ecx*4,0)=edx;
edi=M32(esi,8);
M32(ebp-0x2cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9fefb;}
L1d9fee2:;
eax=M32(edi+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9fef6;}
L1d9feec:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
edx=M32(ebp,8);
L1d9fef6:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
M8(ebp-0x24u,0)=(u8)ebx;
L1d9fefb:;
ecx=M32(ebp-0x1cu,0);
esp=esp-0x8u;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x1d9ff14)g_esp=esp;eax=f_1d91e90(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9ff36;}
L1d9ff1b:;
edx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9ff68;}
L1d9ff22:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x20u,0);
eax=(edx+8);
esp-=4;M32(esp,0)=eax;
CP(0x1d9ff2f)g_esp=esp;eax=f_1dea520(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9ff65;}
L1d9ff36:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d9ff4f;}
L1d9ff3a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9ff4f;}
L1d9ff3e:;
ecx=M32(edi+0x10eccu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9ff4f;}
L1d9ff48:;
esp-=4;M32(esp,0)=ecx;
lock_leave(M32(esp,0));esp+=4;
L1d9ff4f:;
eax=M32(ebp,8);
L1d9ff52:;
edi=M32(esp,0);esp+=4;
L1d9ff53:;
ebx=M32(esp,0);esp+=4;
L1d9ff54:;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1d9ff65:;
edx=M32(ebp-0x10u,0);
L1d9ff68:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d9ff8b;}
L1d9ff73:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9ff8b;}
L1d9ff77:;
eax=M32(edi+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9ff8b;}
L1d9ff81:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
edx=M32(ebp-0x10u,0);
L1d9ff8b:;
ecx=M32(ebp-0x18u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9ff96;}
L1d9ff92:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d9ffa6;}
L1d9ff96:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=esi;
{u32 t=M32(eax,244);CP(0x1d9ffa2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d9ff52;}
L1d9ffa6:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1d9ffbb:;
ecx=M32(ebp-0xcu,0);
eax=0x1fu;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
