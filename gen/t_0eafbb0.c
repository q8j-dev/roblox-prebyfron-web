#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_73d220(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_a8b0a0(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_f0bc10(u32,u32);
u32 f_f68d60(u32,u32);
u32 f_f96120(u32,u32);
u32 f_1204170(u32,u32);
u32 f_1204280(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc3060(u32,u32);
u32 f_1cc31e0(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_eafbb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Leafbb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27476b2u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(eax,0);
edi=ecx;
eax=M32(0x42bf770u,0);
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Leafeae;}
Leafbf7:;
{u32 t=M32(0x42bf77cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x3cu);
{u32 t=M32(0x42bf778u,0);esp-=4;M32(esp,0)=t;}
CP(0xeafc0b)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x2u;
{u8 a=M8(0x3d079d8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Leafc4a;}
Leafc1b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x10u,0)=0x7ea5b34u;
edx=0;
ecx=M32(ebp-0x10u,0);
eax=(eax&0xffff0000u)|(u16)(M16(0x3d079d8u,0));
ecx=ecx-0x46ba38cu;
esp-=4;M32(esp,0)=0x0u;
M16(ebp-0x10u,0)=(u16)eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0xeafc47)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
Leafc4a:;
eax=M32(edi,708);
esp-=4;M32(esp,0)=0x94u;
M32(ebp-0x18u,0)=eax;
SG(ebx);CP(0xeafc5d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Leaff01;}
Leafc6a:;
M32(esi,0)=0x0u;
eax=(ebp-0x10u);
M32(esi,4)=0x0u;
edx=0x379b7f0u;
M32(esi,8)=0x0u;
ecx=0x379b758u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
M32(esi,72)=0x0u;
M32(esi,76)=0x0u;
M32(esi,80)=0x0u;
M32(esi,84)=0x0u;
M32(esi,88)=0x0u;
M32(esi,92)=0x0u;
M32(esi,96)=0x0u;
M32(esi,100)=0x0u;
M32(esi,104)=0x0u;
M8(esi,108)=0x0u;
M32(esi,112)=0x0u;
M32(esi,116)=0x0u;
M32(esi,120)=0x0u;
esp-=4;M32(esp,0)=eax;
M8(esi,124)=0x0u;
M32(ebp-0x10u,0)=0xbu;
CP(0xeafd5d)g_esp=esp;eax=f_a8b0a0(ecx,edx);esp+=4;edx=RG(edx);
ebx=M32(ebp,8);
{u32 a=eax,b=0x379b7f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=esi;
ecx=(eax-0x4u);
if((fa!=fb)){ecx=eax;}
eax=M32(ecx,0);
M32(esi,128)=eax;
M32(esi,132)=0x0u;
M32(esi,136)=0x3f800000u;
M32(esi,140)=0x0u;
M32(esi,144)=0x0u;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xeafdb6)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Leaff01;}
Leafdc1:;
M32(eax,4)=0x1u;
M32(eax,8)=0x1u;
M32(eax,0)=0x37e95acu;
M32(eax,12)=esi;
M32(ebx,0)=esi;
M32(ebx,4)=eax;
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=0x6cu;
M32(ebp-0x14u,0)=0x1u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0xeafdfd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Leaff01;}
Leafe08:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(ebp-0x20u,0)=eax;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
M8(ebp-0x4u,0)=0x4u;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
eax=eax+0x70u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0xeafe2b)g_esp=esp;eax=f_f96120(ecx,0);esp+=20;
edx=M32(edi,708);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0xeafe3d)g_esp=esp;eax=f_f68d60(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x20u,0);
esp=esp+0x8u;
eax=M32(ecx,4);
M32(eax,0)=0x0u;
edi=M32(ecx,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Leafe72;}
Leafe52:;
eax=M32(edi,8);
ecx=(edi+8);
esi=M32(edi,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,20);CP(0xeafe5f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0xeafe69)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Leafe52;}
Leafe72:;
M8(ebp-0x4u,0)=0x6u;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xeafe7e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x7u;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xeafe96)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x14u;
eax=ebx;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
Leafeae:;
esp-=4;M32(esp,0)=0x42bf770u;
CP(0xeafeb8)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bf770u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Leafbf7;}
Leafec8:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37eb738u;
esp-=4;M32(esp,0)=0x37e3da4u;
M32(ebp-0x4u,0)=0x1u;
CP(0xeafee0)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bf770u;
M32(0x42bf778u,0)=eax;
M32(0x42bf77cu,0)=edx;
M8(ebp-0x4u,0)=0x0u;
CP(0xeafef9)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Leafbf7;
Leaff01:;
ecx=(ebp-0x2cu);
CP(0xeaff09)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0xeaff17)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xeaff17);
}
u32 f_eaff20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Leaff20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27476e5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=(ebx+296);
CP(0xeaff4f)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(eax,0);
eax=(ecx+12);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
CP(0xeaff6a)g_esp=esp;eax=f_1204170(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
edi=edi|0xffffffffu;
esi=M32(ebp-0x28u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Leaff97;}
Leaff78:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Leaff97;}
Leaff81:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xeaff87)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Leaff97;}
Leaff90:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xeaff97)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Leaff97:;
ebx=M32(ebx,304);
M32(ebp-0x14u,0)=0x0u;
{u32 a=M32(ebx,848),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Leb01a9;}
Leaffb1:;
ecx=M32(ebx,840);
edi=0;
eax=M32(ebx,836);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebx,844);
esi=0;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x20u,0)=esi;
eax=M32(eax+ecx*4,0);
M32(ebp-0x10u,0)=eax;
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Leb0005;}
Leaffdb:;
edx=M32(ecx,4);
esi=(ecx+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Leaffff;}
Leaffe5:;
ecx=(edx+1);
eax=edx;
{u32 e=eax,n=ecx,o=ACAS32((esi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Leb011d;}
Leafff6:;
edx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Leaffe5;}
Leafffc:;
eax=M32(ebp-0x10u,0);
Leaffff:;
edi=M32(ebp-0x24u,0);
esi=M32(ebp-0x20u,0);
Leb0005:;
M8(ebp-0x4u,0)=0x3u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Leb00dc;}
Leb0011:;
{u32 a=M32(eax,8),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Leb00d1;}
Leb001b:;
{u8 a=M8(0x3d079d8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Leb00b8;}
Leb0028:;
M32(ebp-0x18u,0)=0x7f40dc4u;
ecx=(ebp-0x44u);
esi=M32(ebp-0x18u,0);
edx=M32(eax,8);
CP(0xeb003d)g_esp=esp;eax=f_f0bc10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
M8(ebp-0x4u,0)=0x4u;
{u32 a=M32(edx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Leb004b;}
Leb0049:;
edx=M32(edx,0);
Leb004b:;
eax=M16(0x3d079d8u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(esi+0xfb8aa9b0u);
CP(0xeb005f)g_esp=esp;eax=f_1cc31e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M8(ebp-0x4u,0)=0x3u;
esp=esp+0x8u;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Leb009d;}
Leb006e:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Leb008c;}
Leb007b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Leb01c9;}
Leb008c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0xeb0096)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x3u;
Leb009d:;
esi=M32(ebp-0x20u,0);
edi=M32(ebp-0x24u,0);
eax=M32(ebp-0x10u,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
Leb00b8:;
ecx=M32(edi,120);
edx=M32(eax,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Leb00d1;}
Leb00c2:;
ecx=M32(ecx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Leb00d1;}
Leb00c8:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,316);CP(0xeb00d1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Leb00d1:;
M8(edi,37)=0x0u;
ecx=edi;
eax=M32(edi,0);
{u32 t=M32(eax,60);CP(0xeb00dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Leb00dc:;
ecx=M32(ebx,840);
eax=M32(ebx,836);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(ebx,844);
eax=M32(eax+ecx*4,0);
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Leb0108;}
Leb00f9:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Leb0108;}
Leb0103:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xeb0108)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Leb0108:;
{u32 t=(ebx+848);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Leb0130;}
Leb0111:;
M32(ebx,844)=0x0u;
goto Leb0136;
Leb011d:;
eax=M32(ebp-0x10u,0);
edi=M32(eax,0);
esi=M32(eax,4);
M32(ebp-0x24u,0)=edi;
M32(ebp-0x20u,0)=esi;
goto Leb0005;
Leb0130:;
{u32 t=(ebx+844);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
Leb0136:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Leb0149;}
Leb013a:;
eax=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(0x3ceca1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Leb0183;}
Leb0149:;
M8(ebp-0x4u,0)=0x2u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Leb0174;}
Leb0151:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Leb0174;}
Leb015b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xeb0161)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Leb0174;}
Leb016d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xeb0174)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Leb0174:;
{u32 a=M32(ebx,848),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Leaffb1;}
Leb0181:;
goto Leb01a9;
Leb0183:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Leb01a9;}
Leb0187:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Leb01a9;}
Leb0191:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xeb0197)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=edi|0xffffffffu;
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Leb01a9;}
Leb01a2:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xeb01a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Leb01a9:;
ecx=(ebp-0x1cu);
SG(ebx);CP(0xeb01b1)g_esp=esp;eax=f_1204280(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
Leb01c9:;
SG(ebx);SG(edi);CP(0xeb01ce)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xeb01ce);
}
