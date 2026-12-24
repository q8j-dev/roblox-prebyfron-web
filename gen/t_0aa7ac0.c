#include "web.h"
u32 f_6f7c40(u32,u32);
u32 f_718170(u32,u32);
u32 f_719860(u32,u32);
u32 f_730490(u32,u32);
u32 f_745ce0(u32,u32);
u32 f_89b010(u32,u32);
u32 f_aa8350(u32,u32);
u32 f_b37da0(u32,u32);
u32 f_b39760(u32,u32);
u32 f_b55b60(u32,u32);
u32 f_121ba30(u32,u32);
u32 f_12298f0(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc2c80(u32,u32);
u32 f_25db350(u32,u32);
u32 f_269d59d(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26b02c4(u32,u32);
u32 f_aa7ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Laa7ac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27138fdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x44u;
eax=ecx;
M32(ebp-0x20u,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
M32(ebp-0x10u,0)=eax;
M32(eax,0)=0x0u;
M32(eax,4)=0x64u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp=esp-0xcu;
M32(ebp-0x4u,0)=0x0u;
edx=0x37716b0u;
ecx=esp;
CP(0xaa7b1f)g_esp=esp;eax=f_89b010(ecx,edx);esp+=4;edx=RG(edx);
edx=esi;
ecx=(ebp-0x20u);
CP(0xaa7b29)g_esp=esp;eax=f_aa8350(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
eax=0x2aaaaaabu;
esi=M32(ebp-0x20u,0);
esp=esp+0x10u;
ecx=ecx-esi;
M32(ebp-0x38u,0)=0x0u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ebx=0xfu;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
M32(ebp-0x24u,0)=ebx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 b=edx,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
edx=0x0u;
M32(ebp-0x28u,0)=edx;
M8(ebp-0x38u,0)=(u8)edx;
M8(ebp-0x4u,0)=0x1u;
if(((i32)fr==0)){goto Laa7b8a;}
Laa7b65:;
eax=(ebp-0x38u);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Laa7b8a;}
Laa7b6c:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esi,16);
if((ca<cb)){goto Laa7b77;}
Laa7b75:;
esi=M32(esi,0);
Laa7b77:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x38u);
CP(0xaa7b81)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x20u,0);
ebx=M32(ebp-0x24u,0);
edx=M32(ebp-0x28u,0);
Laa7b8a:;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
M8(ebp-0x4u,0)=0x2u;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Laa7bd4;}
Laa7bac:;
eax=(esi+24);
ecx=(ebp-0x50u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Laa7bd4;}
Laa7bb6:;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
if((ca<cb)){goto Laa7bc1;}
Laa7bbf:;
eax=M32(eax,0);
Laa7bc1:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x50u);
CP(0xaa7bcb)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x20u,0);
ebx=M32(ebp-0x24u,0);
edx=M32(ebp-0x28u,0);
Laa7bd4:;
edi=M32(ebp-0x38u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Laa7c22;}
Laa7bdb:;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Laa7c02;}
Laa7be1:;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x38u);
if((ca>=cb)){eax=edi;}
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,0));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Laa7bf5;}
Laa7bf1:;
{u8 a=(u8)eax,b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Laa7bfd;}
Laa7bf5:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>(i8)fb)){goto Laa7c22;}
Laa7bf9:;
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto Laa7c22;}
Laa7bfd:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Laa7be1;}
Laa7c02:;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x38u);
if((ca>=cb)){eax=edi;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xaa7c11)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
ecx=M32(ebp-0x10u,0);
esp=esp+0x4u;
esi=M32(ebp-0x20u,0);
ebx=M32(ebp-0x24u,0);
edi=M32(ebp-0x38u,0);
M32(ecx,0)=eax;
Laa7c22:;
eax=M32(ebp-0x40u,0);
edx=M32(ebp-0x50u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Laa7c7a;}
Laa7c2c:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Laa7c55;}
Laa7c32:;
{u32 a=M32(ebp-0x3cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x50u);
if((ca>=cb)){eax=edx;}
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx,0));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Laa7c47;}
Laa7c43:;
{u8 a=(u8)eax,b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Laa7c4f;}
Laa7c47:;
{u8 a=(u8)eax,b=0x39u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa>(i8)fb)){goto Laa7c7a;}
Laa7c4b:;
{u8 a=(u8)eax,b=0x30u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<(i8)fb)){goto Laa7c7a;}
Laa7c4f:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Laa7c32;}
Laa7c55:;
{u32 a=M32(ebp-0x3cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebp-0x50u);
if((ca>=cb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xaa7c65)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
ecx=M32(ebp-0x10u,0);
esp=esp+0x4u;
esi=M32(ebp-0x20u,0);
ebx=M32(ebp-0x24u,0);
edi=M32(ebp-0x38u,0);
edx=M32(ebp-0x50u,0);
M32(ecx,4)=eax;
Laa7c7a:;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Laa7cb7;}
Laa7c86:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=edx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Laa7ca1;}
Laa7c90:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Laa7da7;}
Laa7ca1:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0xaa7cab)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x20u,0);
esp=esp+0x4u;
ebx=M32(ebp-0x24u,0);
edi=M32(ebp-0x38u,0);
Laa7cb7:;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0xfu;
M8(ebp-0x50u,0)=0x0u;
M8(ebp-0x4u,0)=0x0u;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Laa7cff;}
Laa7cd2:;
eax=(ebx+1);
ecx=edi;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Laa7cef;}
Laa7cde:;
edi=M32(edi-0x4u,0);
ecx=ecx-edi;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Laa7da7;}
Laa7cef:;
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xaa7cf9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x20u,0);
esp=esp+0x4u;
Laa7cff:;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0xfu;
M8(ebp-0x38u,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Laa7d93;}
Laa7d1c:;
edi=M32(ebp-0x1cu,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Laa7d76;}
Laa7d23:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Laa7d5b;}
Laa7d2b:;
ecx=M32(esi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Laa7d44;}
Laa7d35:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Laa7da7;}
Laa7d42:;
ecx=edx;
Laa7d44:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0xaa7d51)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Laa7d5b:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esi=esi+0x18u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Laa7d23;}
Laa7d73:;
esi=M32(ebp-0x20u,0);
Laa7d76:;
ecx=M32(ebp-0x18u,0);
eax=0x2aaaaaabu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xaa7d93)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Laa7d93:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x10u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Laa7da7:;
SG(ebx);SG(edi);CP(0xaa7dac)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xaa7dac);
}
u32 f_aa7db0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Laa7db0:;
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
esp-=4;M32(esp,0)=0x271392du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x68u;
{u8 a=M8(0x3d17a60u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto Laa7e5b;}
Laa7dea:;
eax=M32(g_fs,44);
M32(ebp-0x14u,0)=0x3cae480u;
edi=M32(ebp-0x14u,0);
edi=edi-0x392b40u;
eax=M32(eax,0);
esi=M8(eax,176);
CP(0xaa7e0e)g_esp=esp;eax=f_25db350(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
ecx=(u8)eax;
ecx=ecx^0x811c9dc5u;
edx=ecx*0x1000193u;
ecx=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
esp-=4;M32(esp,0)=esi;
edx=edx^ecx;
ecx=eax;
edx=edx*0x1000193u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx^ecx;
ecx=edx*0x1000193u;
ecx=ecx^eax;
eax=ecx*0x1000193u;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d17a60u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xaa7e58)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
Laa7e5b:;
eax=M32(g_fs,44);
x0=(V){0,0,0,0};
M32(ebp-0x60u,0)=0x3u;
M64(ebp-0x58u,0)=v_lo64(x0);
M32(ebp-0x50u,0)=0x0u;
edi=M32(eax,0);
{u8 a=M8(edi,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(edi,176)=0x1u;
if((fa!=fb)){goto Laa7e8e;}
Laa7e89:;
CP(0xaa7e8e)g_esp=esp;eax=f_269d59d(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Laa7e8e:;
{u8 a=M8(edi,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=MV(edi,208);
MV(ebp-0x30u,0)=x0;
MV(ebp-0x78u,0)=x0;
x0=v_q(M64(edi,224));
M64(ebp-0x20u,0)=v_lo64(x0);
M64(ebp-0x68u,0)=v_lo64(x0);
if((fa!=fb)){goto Laa7ebd;}
Laa7eb8:;
CP(0xaa7ebd)g_esp=esp;eax=f_269d59d(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Laa7ebd:;
{u8 a=M8(edi,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=MV(ebp-0x60u,0);
MV(edi,208)=x0;
x0=v_q(M64(ebp-0x50u,0));
M64(edi,224)=v_lo64(x0);
if((fa!=fb)){goto Laa7ee3;}
Laa7ede:;
CP(0xaa7ee3)g_esp=esp;eax=f_269d59d(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Laa7ee3:;
eax=M32(ebp-0x68u,0);
M32(edi,224)=eax;
M32(ebp-0x4u,0)=0x0u;
esi=M32(edi,180);
eax=M32(0x40c98d4u,0);
M32(edi,180)=eax;
M32(ebp-0x18u,0)=esi;
M8(ebp-0x4u,0)=0x1u;
edx=(ebp-0x14u);
ecx=0x41e91a4u;
M32(ebp-0x14u,0)=0x121bae0u;
SG(ebx);CP(0xaa7f1f)g_esp=esp;eax=f_745ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
SG(ebx);CP(0xaa7f24)g_esp=esp;eax=f_121ba30(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,180)=esi;
ecx=M32(eax,0);
eax=M32(ecx,0);
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M32(ebp-0x38u,0)=0x0u;
M8(ebp-0x48u,0)=0x0u;
edx=(ebp-0x48u);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,212);CP(0xaa7f55)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Laa7f90;}
Laa7f61:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Laa7f7f;}
Laa7f6e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Laa8051;}
Laa7f7f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xaa7f89)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
Laa7f90:;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0xaa7fa7)g_esp=esp;eax=f_730490(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esi=eax;
x1=v_d(M32(esi,260));
x0=v_d(M32(esi,264));
x1=S_shufps(x1,x1,0);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Laa7fcd;}
Laa7fc6:;
MV(esi,264)=x1;
Laa7fcd:;
x0=v_d(M32(esi,280));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Laa7feb;}
Laa7fde:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(esp,0)=x1[0];
CP(0xaa7feb)g_esp=esp;eax=f_12298f0(ecx,edx);esp+=8;edx=RG(edx);
Laa7feb:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(edi,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(esi,219)=0x1u;
if((fa!=fb)){goto Laa8007;}
Laa8002:;
CP(0xaa8007)g_esp=esp;eax=f_269d59d(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Laa8007:;
x0=MV(ebp-0x30u,0);
ecx=0x295dac8u;
MV(edi,208)=x0;
x0=v_q(M64(ebp-0x20u,0));
M64(edi,224)=v_lo64(x0);
SG(esi);CP(0xaa8029)g_esp=esp;eax=f_b55b60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
SG(ebx);CP(0xaa802e)g_esp=esp;eax=f_6f7c40(0,0);esp+=4;edx=RG(edx);
esi=M32(eax,104);
SG(ebx);CP(0xaa8036)g_esp=esp;eax=f_b39760(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=eax;
SG(ebx);CP(0xaa803e)g_esp=esp;eax=f_b37da0(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Laa8051:;
SG(ebx);SG(edi);CP(0xaa8056)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xaa8056);
}
