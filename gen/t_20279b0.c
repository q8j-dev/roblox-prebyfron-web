#include "web.h"
u32 f_6e6ba0(u32,u32);
u32 f_707ce0(u32,u32);
u32 f_70c3a0(u32,u32);
u32 f_70e820(u32,u32);
u32 f_719470(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_8a9af0(u32,u32);
u32 f_fc50a0(u32,u32);
u32 f_1a48280(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1f78b90(u32,u32);
u32 f_1f78c50(u32,u32);
u32 f_1f78d20(u32,u32);
u32 f_1f78db0(u32,u32);
u32 f_1f797c0(u32,u32);
u32 f_2013270(u32,u32);
u32 f_2018f60(u32,u32);
u32 f_2019870(u32,u32);
u32 f_201a030(u32,u32);
u32 f_2020c70(u32,u32);
u32 f_2022ac0(u32,u32);
u32 f_2024cc0(u32,u32);
u32 f_20263b0(u32,u32);
u32 f_2027680(u32,u32);
u32 f_2027740(u32,u32);
u32 f_20a5140(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_20279b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto L20279b0;
L20194b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2819632u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x128u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=esi;
eax=M32(esi,0);
{u8 a=M8(eax,620),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2019575;}
L20194eb:;
esp-=4;M32(esp,0)=0x39623e8u;
esp-=4;M32(esp,0)=0x1a79u;
esp-=4;M32(esp,0)=0x39626a0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x2019504)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=(esi+4);
esp=esp+0x10u;
esi=M32(esi,0);
esi=esi+0x270u;
{u8 a=M8(esi,80),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2019559;}
L2019518:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2019531;}
L201951c:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
if((ca<cb)){goto L2019526;}
L2019524:;
eax=M32(edi,0);
L2019526:;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x2019531)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L2019531:;
eax=(edi+24);
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
SG(ebx);SG(edi);CP(0x201953d)g_esp=esp;eax=f_fc50a0(ecx,edx);esp+=8;edx=RG(edx);
eax=(edi+52);
esp-=4;M32(esp,0)=eax;
ecx=(esi+52);
SG(ebx);SG(edi);CP(0x2019549)g_esp=esp;eax=f_fc50a0(ecx,edx);esp+=8;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2019559:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x2019561)g_esp=esp;eax=f_2019870(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
M8(esi,80)=0x1u;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2019575:;
edi=M32(eax,272);
{u32 a=edi,b=M32(eax,276);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20196d6;}
L2019587:;
edx=M32(esi,20);
ecx=(esi+4);
M32(ebp-0x1cu,0)=edx;
L2019590:;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ecx;
if((ca<cb)){goto L201959a;}
L2019598:;
eax=M32(ecx,0);
L201959a:;
{u32 a=M32(edi,28),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(edi+8);
if((ca<cb)){goto L20195a5;}
L20195a3:;
ecx=M32(ecx,0);
L20195a5:;
esp-=4;M32(esp,0)=edx;
edx=M32(edi,24);
esp-=4;M32(esp,0)=eax;
CP(0x20195af)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L201960e;}
L20195b6:;
{u8 a=M8(esi,52),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L201962a;}
L20195bc:;
eax=(esi+28);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
ecx=(edi+36);
CP(0x20195cc)g_esp=esp;eax=f_8a9af0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x10u,0);
esi=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(edi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L201960e;}
L20195d7:;
{u8 a=M8(esi,80),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L201962a;}
L20195dd:;
{u32 a=M32(esi,76),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(esi+56);
ecx=(eax+40);
eax=M32(edx,16);
M32(ebp-0x24u,0)=eax;
if((ca<cb)){goto L20195f1;}
L20195ef:;
edx=M32(edx,0);
L20195f1:;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ecx,16);
if((ca<cb)){goto L20195fc;}
L20195fa:;
ecx=M32(ecx,0);
L20195fc:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
edx=eax;
CP(0x2019607)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L201962a;}
L201960e:;
eax=M32(esi,0);
edi=edi+0x68u;
{u32 a=edi,b=M32(eax,276);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20196d6;}
L201961f:;
edx=M32(ebp-0x1cu,0);
ecx=(esi+4);
goto L2019590;
L201962a:;
ecx=M32(esi,0);
edx=edi;
ecx=(ecx+164);
CP(0x2019639)g_esp=esp;eax=f_20263b0(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L201984c;}
L2019641:;
M8(ebp-0xccu,0)=(u8)eax;
M8(ebp-0xbcu,0)=(u8)eax;
M8(ebp-0xacu,0)=(u8)eax;
M8(ebp-0x90u,0)=(u8)eax;
M8(ebp-0x8bu,0)=(u8)eax;
M8(ebp-0x84u,0)=(u8)eax;
M8(ebp-0x7fu,0)=(u8)eax;
M8(ebp-0x78u,0)=(u8)eax;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x134u);
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x201967e)g_esp=esp;eax=f_1f797c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,92);
x0=v_q(M64(edi,84));
ecx=M32(esi,0);
M32(ebp-0xd8u,0)=eax;
eax=M32(edi,96);
M32(ebp-0xd4u,0)=eax;
eax=M32(edi,100);
M32(ebp-0xd0u,0)=eax;
eax=(ebp-0x134u);
esp-=4;M32(esp,0)=eax;
M64(ebp-0xe0u,0)=v_lo64(x0);
M8(ebp-0xccu,0)=0x1u;
SG(ebx);CP(0x20196bb)g_esp=esp;eax=f_201a030(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0x134u);
SG(ebx);CP(0x20196c6)g_esp=esp;eax=f_2018f60(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L20196d6:;
eax=(ebp-0x11u);
M32(ebp-0x54u,0)=0x39626a0u;
M32(ebp-0x4cu,0)=eax;
eax=(ebp-0x54u);
M32(ebp-0x24u,0)=eax;
eax=(esi+4);
M32(ebp-0x48u,0)=eax;
esi=esi+0x1cu;
eax=(ebp-0x28u);
M32(ebp-0x50u,0)=0x1b7au;
M32(ebp-0x44u,0)=eax;
eax=(ebp-0x48u);
M32(ebp-0x28u,0)=0x39623c4u;
{u8 a=M8(esi,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=0x396243cu;
M32(ebp-0x1cu,0)=eax;
if((fa==fb)){goto L201972a;}
L2019719:;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x6cu);
CP(0x2019722)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(0x37b1648u,0);
goto L2019745;
L201972a:;
ecx=M32(0x37b1648u,0);
M32(ebp-0x58u,0)=0xfu;
M32(ebp-0x5cu,0)=0x4u;
M32(ebp-0x6cu,0)=ecx;
M8(ebp-0x68u,0)=0x0u;
L2019745:;
eax=M32(ebp-0x18u,0);
esi=(ebp-0x6cu);
eax=eax+0x38u;
M32(ebp-0x4u,0)=0x2u;
M32(ebp-0x10u,0)=0x5u;
{u8 a=M8(eax,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L201976d;}
L2019762:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x40u);
CP(0x201976b)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2019782;
L201976d:;
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0x4u;
M32(ebp-0x40u,0)=ecx;
M8(ebp-0x3cu,0)=0x0u;
L2019782:;
M32(ebp-0x4u,0)=0x4u;
edi=(ebp-0x40u);
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=0x3962f04u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x3962430u;
ecx=M32(eax,4);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x10u,0)=0xfu;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
edx=M32(ecx,4);
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3963880u;
CP(0x20197be)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0x2u;
esp=esp+0x28u;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x10u,0)=0xdu;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2019801;}
L20197d7:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20197f1;}
L20197e4:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L201985c;}
L20197f1:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x20197fe)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2019801:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x58u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L201984c;}
L2019822:;
ecx=M32(ebp-0x6cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L201983c;}
L201982f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L201985c;}
L201983c:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x2019849)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L201984c:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L201985c:;
SG(ebx);SG(edi);CP(0x2019861)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x2019861);
L20279b0:;
ecx=ecx+0xcu;
goto L20194b0;
}
u32 f_20279c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
goto L20279c0;
L20191c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28195a0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xccu;
eax=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x18u,0)=eax;
esi=M32(eax,0);
eax=0x4ec4ec4fu;
esi=esi+0x110u;
edx=M32(esi,4);
edx=edx-M32(esi,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2019232;}
L2019207:;
esp-=4;M32(esp,0)=0x3962390u;
esp-=4;M32(esp,0)=0x19e2u;
esp-=4;M32(esp,0)=0x39626a0u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x2019220)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L2019232:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x70u,0)=0x0u;
M8(ebp-0x60u,0)=0x0u;
M8(ebp-0x50u,0)=0x0u;
M8(ebp-0x34u,0)=0x0u;
M8(ebp-0x2fu,0)=0x0u;
M8(ebp-0x28u,0)=0x0u;
M8(ebp-0x23u,0)=0x0u;
M8(ebp-0x1cu,0)=0x0u;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x6cu);
M32(ebp-0x4u,0)=0x0u;
CP(0x2019263)g_esp=esp;eax=f_2024cc0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x6cu,0);
ecx=M32(ebp-0x68u,0);
M8(ebp-0x60u,0)=0x1u;
M32(ebp-0x14u,0)=ecx;
eax=(esi+104);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20192c7;}
L201927a:;
esi=esi+0x54u;
edi=(eax+84);
L2019280:;
esp-=4;M32(esp,0)=eax;
ecx=(esi-0x54u);
CP(0x2019289)g_esp=esp;eax=f_1f78db0(ecx,edx);esp+=8;edx=RG(edx);
eax=(edi-0x1cu);
esp-=4;M32(esp,0)=eax;
ecx=(esi-0x1cu);
SG(ebx);SG(edi);CP(0x2019295)g_esp=esp;eax=f_6e6ba0(ecx,edx);esp+=8;edx=RG(edx);
x0=v_q(M64(edi,0));
esi=(esi+104);
M64(esi-0x68u,0)=v_lo64(x0);
edi=(edi+104);
eax=M32(edi-0x60u,0);
M32(esi-0x60u,0)=eax;
eax=M32(edi-0x5cu,0);
M32(esi-0x5cu,0)=eax;
eax=M32(edi-0x58u,0);
M32(esi-0x58u,0)=eax;
eax=M32(ebp-0x10u,0);
eax=eax+0x68u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2019280;}
L20192c4:;
ecx=M32(ebp-0x68u,0);
L20192c7:;
{u8 a=M8(ecx-0x18u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=(ecx-0x68u);
if((fa==fb)){goto L20192f7;}
L20192d0:;
eax=M32(edi,76);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20192e5;}
L20192d8:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi+56);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,56);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x20192e5)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L20192e5:;
M32(edi,72)=0x0u;
M32(edi,76)=0xfu;
M8(edi,56)=0x0u;
L20192f7:;
ecx=edi;
SG(ebx);CP(0x20192fe)g_esp=esp;eax=f_1f78c50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp-0x68u),b=0x68u;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=(ebp-0xd8u);
{u8 a=M8(ebp-0x70u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x6cu,0);
edi=M32(esp,0);esp+=4;
esp-=4;M32(esp,0)=esi;
if((fa==fb)){goto L2019345;}
L2019313:;
CP(0x2019318)g_esp=esp;eax=f_1f78d20(ecx,0);esp+=8;edx=RG(edx);
eax=(esi+56);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xa0u);
SG(ebx);SG(edi);CP(0x2019327)g_esp=esp;eax=f_fc50a0(ecx,edx);esp+=8;edx=RG(edx);
x0=v_q(M64(esi,84));
M64(ebp-0x84u,0)=v_lo64(x0);
eax=M32(esi,92);
M32(ebp-0x7cu,0)=eax;
eax=M32(esi,96);
M32(ebp-0x78u,0)=eax;
eax=M32(esi,100);
goto L201936a;
L2019345:;
SG(ebx);CP(0x201934a)g_esp=esp;eax=f_1f797c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(esi,84));
M64(ebp-0x84u,0)=v_lo64(x0);
eax=M32(esi,92);
M32(ebp-0x7cu,0)=eax;
eax=M32(esi,96);
M32(ebp-0x78u,0)=eax;
eax=M32(esi,100);
M8(ebp-0x70u,0)=0x1u;
L201936a:;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x74u,0)=eax;
eax=(ebp-0xd8u);
esp-=4;M32(esp,0)=eax;
ecx=M32(ecx,0);
SG(ebx);CP(0x201937e)g_esp=esp;eax=f_201a030(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0xd8u);
SG(ebx);CP(0x2019389)g_esp=esp;eax=f_2018f60(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L20279c0:;
ecx=ecx+0xcu;
goto L20191c0;
}
u32 f_20279d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20279d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2027a3f;}
L20279f2:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x20279fb)g_esp=esp;eax=f_2027740(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,8);
eax=0x4ec4ec4fu;
esi=M32(edi,0);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0x68u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2027a2f;}
L2027a20:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2027a68;}
L2027a2d:;
esi=ecx;
L2027a2f:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2027a3c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2027a3f:;
eax=M32(ebp,12)*0x68u;
ecx=M32(ebp,8);
M32(edi,0)=ecx;
eax=eax+ecx;
M32(edi,4)=eax;
eax=M32(ebp,16)*0x68u;
eax=eax+ecx;
ecx=M32(ebp-0xcu,0);
M32(edi,8)=eax;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
L2027a68:;
SG(ebx);SG(edi);CP(0x2027a6d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x2027a6d);
}
u32 f_2027a80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L2027a80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281a48du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x10u,0)=ecx;
esi=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2027b47;}
L2027abc:;
esi=esi+0x48u;

L2027ac0:;
eax=(esi-0x48u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x2027acb)g_esp=esp;eax=f_1f78b90(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=0x3955e94u;
M8(edi,80)=0x0u;
{u8 a=M8(esi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2027b16;}
L2027adb:;
M32(edi,56)=0x0u;
M32(edi,72)=0x0u;
M32(edi,76)=0x0u;
x0=MV(esi-0x10u,0);
MV(edi,56)=x0;
x0=v_q(M64(esi,0));
M64(edi,72)=v_lo64(x0);
M32(esi,0)=0x0u;
M32(esi,4)=0xfu;
M8(esi-0x10u,0)=0x0u;
M8(edi,80)=0x1u;
L2027b16:;
x0=v_q(M64(esi,12));
M64(edi,84)=v_lo64(x0);
eax=M32(esi,20);
M32(edi,92)=eax;
eax=M32(esi,24);
M32(edi,96)=eax;
eax=M32(esi,28);
esi=esi+0x68u;
M32(edi,100)=eax;
edi=edi+0x68u;
M32(ebp-0x14u,0)=edi;
eax=(esi-0x48u);
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2027ac0;}
L2027b47:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=edi;
SG(ebx);CP(0x2027b51)g_esp=esp;eax=f_2027740(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=edi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_2027b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2027b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281a4adu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x10u,0)=ecx;
ebx=M32(ebp,12);
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2027bcb;}
L2027bab:;

L2027bb0:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x2027bb8)g_esp=esp;eax=f_2022ac0(ecx,0);esp+=8;edx=RG(edx);
edi=edi+0x1e0u;
esi=esi+0x1e0u;
M32(ebp-0x14u,0)=edi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2027bb0;}
L2027bcb:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_2027be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L2027be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,12)*0x1e0u;
ecx=M32(ebp,8);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2027c19;}
L2027c0a:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2027c39;}
L2027c17:;
ecx=edx;
L2027c19:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x2027c26)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L2027c39:;
SG(ebx);SG(edi);CP(0x2027c3e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x2027c3e);
}
u32 f_2027c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L2027c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2027c96;}
L2027c5d:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(edi,4);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2027c76;}
L2027c65:;
ecx=esi;
SG(ebx);CP(0x2027c6c)g_esp=esp;eax=f_20a5140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x150u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2027c65;}
L2027c76:;
esi=M32(edi,0);
eax=0x30c30c31u;
ecx=M32(edi,8);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x2027c95)g_esp=esp;eax=f_2013270(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ebx=M32(esp,0);esp+=4;
L2027c96:;
eax=M32(ebp,12)*0x150u;
ecx=M32(ebp,8);
M32(edi,0)=ecx;
eax=eax+ecx;
M32(edi,4)=eax;
eax=M32(ebp,16)*0x150u;
eax=eax+ecx;
M32(edi,8)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_2027cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2027cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281a4cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x10u,0)=ecx;
ebx=M32(ebp,12);
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2027d1b;}
L2027cfb:;

L2027d00:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
SG(ebx);CP(0x2027d08)g_esp=esp;eax=f_2020c70(ecx,0);esp+=8;edx=RG(edx);
edi=edi+0x150u;
esi=esi+0x150u;
M32(ebp-0x14u,0)=edi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2027d00;}
L2027d1b:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_2027d30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L2027d30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281a4cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x10u,0)=ecx;
ebx=M32(ebp,12);
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2027d8b;}
L2027d6b:;

L2027d70:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
SG(ebx);CP(0x2027d78)g_esp=esp;eax=f_2020c70(ecx,0);esp+=8;edx=RG(edx);
edi=edi+0x150u;
esi=esi+0x150u;
M32(ebp-0x14u,0)=edi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2027d70;}
L2027d8b:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_2027da0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L2027da0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2027e1b;}
L2027db3:;
edi=edx;
esi=(eax+8);
edi=edi-eax;

L2027dc0:;
eax=M32(esi-0x8u,0);
esi=(esi+72);
M32(edx,0)=eax;
eax=M32(esi-0x4cu,0);
M32(edx,4)=eax;
eax=M32(esi-0x48u,0);
M32(edi+esi-0x48u,0)=eax;
eax=M32(esi-0x44u,0);
M32(edx,12)=eax;
eax=M32(esi-0x40u,0);
M32(edx,16)=eax;
eax=M32(esi-0x3cu,0);
M32(edx,20)=eax;
x0=v_q(M64(esi-0x38u,0));
M64(edx,24)=v_lo64(x0);
eax=M32(esi-0x30u,0);
M32(edx,32)=eax;
ecx=M32(esi-0x28u,0);
eax=M32(esi-0x2cu,0);
M32(edx,40)=ecx;
M32(edx,36)=eax;
x0=MV(esi-0x20u,0);
MV(edx,48)=x0;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi-0x10u,0));
M8(edx,64)=(u8)ecx;
ecx=(esi-0x8u);
edx=edx+0x48u;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2027dc0;}
L2027e1b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_2027e30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L2027e30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,12);
eax=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2027e99;}
L2027e3e:;
x0=v_q(M64(0x3990fe8u,0));

L2027e50:;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0xffffffffu;
M32(eax,12)=0xffffffffu;
M32(eax,16)=0xffffffffu;
M32(eax,20)=0xffffffffu;
M64(eax,24)=v_lo64(x0);
M32(eax,32)=0xffffffffu;
M8(eax,40)=0x0u;
M8(eax,56)=0x0u;
M8(eax,64)=0x1u;
eax=eax+0x48u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2027e50;}
L2027e99:;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);return eax;
}
u32 f_2027ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L2027ea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281a4f5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=ebx;
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x10u,0)=ecx;
esi=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2027f1e;}
L2027ed9:;
esi=esi+0x4u;

L2027ee0:;
eax=M32(esi-0x4u,0);
edi=(ebx+4);
esp-=4;M32(esp,0)=esi;
ecx=edi;
M32(ebx,0)=eax;
M32(ebp,16)=edi;
CP(0x2027ef3)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+24);
M8(ebp-0x4u,0)=0x1u;
ecx=(edi+24);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x2027f03)g_esp=esp;eax=f_70c3a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
eax=M32(esi,32);
esi=esi+0x28u;
M32(ebx,36)=eax;
ebx=ebx+0x28u;
M32(ebp-0x14u,0)=ebx;
eax=(esi-0x4u);
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2027ee0;}
L2027f1e:;
esp-=4;M32(esp,0)=ecx;
edx=ebx;
ecx=ebx;
SG(ebx);CP(0x2027f28)g_esp=esp;eax=f_2027680(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=ebx;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_2027f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L2027f40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,40);
esi=(edi+40);
ecx=esi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x2027f6e)g_esp=esp;eax=f_70e820(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x2027f7c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,36);
esp=esp+0x4u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2027f94;}
L2027f87:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(edi+16);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x2027f94)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L2027f94:;
M32(edi,32)=0x0u;
eax=eax|0xffffffffu;
M32(edi,36)=0xfu;
M8(edi,16)=0x0u;
ecx=M32(edi,4);
M32(edi,0)=0x3968098u;
ecx=ecx+0x4u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
eax=M32(edi,8);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=event_set(M32(esp,0));esp+=4;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(edi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2027fd8;}
L2027fd3:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x2027fd8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L2027fd8:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L2027ff5;}
L2027fe5:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x2027ff2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2027ff5:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
