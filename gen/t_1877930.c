#include "web.h"
u32 f_6f8130(u32,u32);
u32 f_6fd0b0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_79eb40(u32,u32);
u32 f_7fad30(u32,u32);
u32 f_ae0f00(u32,u32);
u32 f_1878860(u32,u32);
u32 f_1878b20(u32,u32);
u32 f_1878b40(u32,u32);
u32 f_1878cc0(u32,u32);
u32 f_1878e50(u32,u32);
u32 f_1878f10(u32,u32);
u32 f_1879330(u32,u32);
u32 f_18795d0(u32,u32);
u32 f_18796a0(u32,u32);
u32 f_187b590(u32,u32);
u32 f_187b7c0(u32,u32);
u32 f_18838a0(u32,u32);
u32 f_18839d0(u32,u32);
u32 f_1883c40(u32,u32);
u32 f_18840f0(u32,u32);
u32 f_1884170(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_1877930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1877930:;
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
esp-=4;M32(esp,0)=0x27dd855u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x30u;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L1877a74;}
L187796a:;
edi=M32(ecx,4);
eax=M32(ebx,8);
M32(ebp-0x18u,0)=eax;
eax=M32(ebx,12);
esi=(edi+312);
M32(ebp-0x20u,0)=edi;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x24u,0)=esi;
CP(0x187798b)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1877a8b;}
L1877996:;
M32(ebp-0x4u,0)=eax;
eax=M32(edi,556);
M32(ebp-0x14u,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,556)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
M8(ebp-0x3cu,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18779cc;}
L18779c2:;
edi=0xfu;
M32(ebp-0x28u,0)=edi;
goto L18779e2;
L18779cc:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x3cu);
M32(ebp-0x28u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
CP(0x18779df)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x28u,0);
L18779e2:;
ecx=M32(ebp-0x20u,0);
eax=(ebp-0x14u);
ecx=ecx+0xb0u;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x18779f8)g_esp=esp;eax=f_18838a0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=(ebp-0x3cu);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1877a32;}
L1877a04:;
eax=M32(ecx,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1877a18;}
L1877a0c:;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1877a15)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x20u,0);
L1877a18:;
x0=MV(ebp-0x3cu,0);
edi=0xfu;
M8(ebp-0x3cu,0)=0x0u;
MV(ecx,0)=x0;
x0=v_q(M64(ebp-0x2cu,0));
M64(ecx,16)=v_lo64(x0);
L1877a32:;
M8(ebp-0x4u,0)=0x0u;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1877a64;}
L1877a3b:;
ecx=M32(ebp-0x3cu,0);
eax=(edi+1);
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1877a57;}
L1877a4a:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1877a91;}
L1877a57:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1877a61)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1877a64:;
edi=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
CP(0x1877a6d)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=edi;
goto L1877a76;
L1877a74:;
eax=0;
L1877a76:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1877a8b:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x1877a91)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x1877a91);
L1877a91:;
SG(ebx);SG(edi);CP(0x1877a96)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1877a96);
}
u32 f_1877aa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1877aa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1877acc;}
L1877aab:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,4);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1877abf)g_esp=esp;eax=f_187b590(ecx,edx);esp+=20;edx=RG(edx);
ecx=M32(ebp,8);
M32(ecx,0)=eax;
eax=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);return eax;
L1877acc:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);return eax;
}
u32 f_1877ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1877ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=eax;
if((fa==fb)){goto L1877b8d;}
L1877af8:;
edi=M32(ecx,4);
M32(ebp-0x10u,0)=eax;
esi=(edi+312);
esp-=4;M32(esp,0)=esi;
CP(0x1877b0a)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1877b96;}
L1877b15:;
eax=M32(ebp-0x8u,0);
ecx=(u8)eax;
ecx=ecx^0x811c9dc5u;
edx=ecx*0x1000193u;
ecx=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(u8)ecx;
edx=edx^ecx;
ecx=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edx=edx*0x1000193u;
ecx=(u8)ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx^ecx;
ecx=edx*0x1000193u;
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=(edi+80);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x1877b63)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1877b6d;}
L1877b6a:;
edx=M32(edi,84);
L1877b6d:;
{u32 a=edx,b=M32(edi,84);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1877b84;}
L1877b72:;
edx=M32(edx,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1877b84;}
L1877b79:;
eax=M32(ebp,12);
ecx=M32(ebp,16);
M32(edx,0)=eax;
M32(edx,4)=ecx;
L1877b84:;
esp-=4;M32(esp,0)=esi;
CP(0x1877b8a)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1877b8d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1877b96:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x1877b9c)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x1877b9c);
}
u32 f_1877ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1877ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27dd88cu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
if((fa!=fb)){goto L1877bdf;}
L1877bc3:;
eax=M32(ebp,8);
M32(eax,0)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1877bdf:;
edi=M32(ecx,4);
eax=M32(ebp,12);
M32(ebp-0x10u,0)=eax;
esi=(edi+312);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x1cu,0)=esi;
CP(0x1877bf7)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1877cca;}
L1877c02:;
M32(ebp-0x4u,0)=eax;
ecx=(edi+80);
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x1877c11)g_esp=esp;eax=f_18839d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1877c5f;}
L1877c18:;
ecx=(ebp-0x14u);
SG(ebx);CP(0x1877c20)g_esp=esp;eax=f_1884170(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(ebx);CP(0x1877c28)g_esp=esp;eax=f_18840f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x14u,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1877c5f;}
L1877c2f:;
ecx=(ebx+20);
SG(ebx);SG(edi);CP(0x1877c37)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebx,12);
CP(0x1877c3f)g_esp=esp;eax=f_ae0f00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1877c4b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebx;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1877c58)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L1877c5f:;
{u8 a=M8(edi,88),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(edi,0);
M32(ebp-0x18u,0)=ebx;
if((fa==fb)){goto L1877c9e;}
L1877c6a:;
esp-=4;M32(esp,0)=0x28u;
SG(ebx);CP(0x1877c71)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1877cd0;}
L1877c7a:;
M32(ebp-0x18u,0)=edi;
M8(ebp-0x4u,0)=0x3u;
eax=(ebx+8);
ecx=M32(ebx,0);
edx=M32(ebx,4);
M32(edi,0)=ecx;
ecx=(edi+8);
esp-=4;M32(esp,0)=eax;
M32(edi,4)=edx;
SG(ebx);CP(0x1877c97)g_esp=esp;eax=f_1883c40(ecx,edx);esp+=8;edx=RG(edx);
ebx=M32(ebp,8);
M32(ebx,0)=edi;
goto L1877cac;
L1877c9e:;
ebx=M32(ebp,8);
eax=M32(ebp-0x18u,0);
M32(edi,0)=0x0u;
M32(ebx,0)=eax;
L1877cac:;
esp-=4;M32(esp,0)=esi;
CP(0x1877cb2)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=ebx;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1877cca:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x1877cd0)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x1877cd0);
L1877cd0:;
ecx=(ebp-0x28u);
CP(0x1877cd8)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x1877ce6)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1877ce6);
}
u32 f_1877cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1877cf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27dd8adu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1877d1b;}
L1877d17:;
edi=0;
goto L1877d38;
L1877d1b:;
ecx=M32(ecx,4);
esi=M32(ebp,8);
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
edx=esp;
M32(ebp,12)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(edx,0)=eax;
SG(ebx);SG(esi);CP(0x1877d36)g_esp=esp;eax=f_187b7c0(ecx,edx);esp+=12;edx=RG(edx);
edi=eax;
L1877d38:;
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1877d78;}
L1877d46:;
ecx=(esi+20);
SG(ebx);SG(edi);CP(0x1877d4e)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esi,12);
CP(0x1877d56)g_esp=esp;eax=f_ae0f00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1877d65)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1877d75)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1877d78:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1877d90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1877d90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27dd97bu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x74u;
{u8 a=M8(0x3d1445cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
if((fa!=fb)){goto L18787af;}
L1877dbc:;
ecx=(ebp-0x80u);
SG(ebx);CP(0x1877dc4)g_esp=esp;eax=f_1878b40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(0x3d14210u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18783c8;}
L1877dd8:;
x0=v_d(M32(0x3ef6c70u,0));
x1=(V){0,0,0,0};
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x28u);
x3=v_d(M32(0x3ef6c78u,0));
x0=S_divss(x0,v_d(M32(0x3990d68u,0)));
x2=v_d(M32(0x398fe6cu,0));
x3=S_cvtdq2ps(x3,x3);
M32(esp,0)=x0[0];
g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x7=x7;CP(0x1877e0f)g_esp=esp;eax=f_1878cc0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=M32(0x37ca178u,0);
x0=v_q(M64(0x37ca170u,0));
M32(ebp-0x38u,0)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37ca17cu,0));
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0xeu;
M64(ebp-0x40u,0)=v_lo64(x0);
M16(ebp-0x34u,0)=(u16)ecx;
M8(ebp-0x32u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x80u);
CP(0x1877e56)g_esp=esp;eax=f_1878b20(ecx,0);esp+=8;
ecx=eax;
CP(0x1877e5d)g_esp=esp;eax=f_1878860(ecx,0);esp+=8;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1877e94;}
L1877e69:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1877e87;}
L1877e76:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18787bf;}
L1877e87:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x1877e91)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1877e94:;
ecx=(ebp-0x28u);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
M8(ebp-0x4u,0)=0x0u;
SG(ebx);SG(edi);CP(0x1877eb2)g_esp=esp;eax=f_79eb40(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
x0=v_d(M32(0x3ef6c74u,0));
x1=(V){0,0,0,0};
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x40u);
x3=v_d(M32(0x3ef6c8cu,0));
x0=S_divss(x0,v_d(M32(0x3990d68u,0)));
x2=v_d(M32(0x3ef6c6cu,0));
x3=S_cvtdq2ps(x3,x3);
x2=S_cvtdq2ps(x2,x2);
M32(esp,0)=x0[0];
g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x7=x7;CP(0x1877eec)g_esp=esp;eax=f_1878cc0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x5u;
M32(ebp-0x28u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
SG(ebx);CP(0x1877f12)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x383cf6cu,0);
M32(ebp-0x18u,0)=0x14u;
esp=esp+0x8u;
M32(ebp-0x14u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x383cf7cu,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
M32(ebp-0x28u,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x28u);
M8(ebp-0x4u,0)=0x7u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x80u);
CP(0x1877f4e)g_esp=esp;eax=f_1878b20(ecx,0);esp+=8;
ecx=eax;
CP(0x1877f55)g_esp=esp;eax=f_1878860(ecx,0);esp+=8;
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1877f8c;}
L1877f61:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1877f7f;}
L1877f6e:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18787c4;}
L1877f7f:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x1877f89)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1877f8c:;
ecx=(ebp-0x40u);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
M8(ebp-0x4u,0)=0x0u;
SG(ebx);SG(edi);CP(0x1877faa)g_esp=esp;eax=f_79eb40(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
x0=v_d(M32(0x3ef6c7cu,0));
x1=(V){0,0,0,0};
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x40u);
x3=v_d(M32(0x3ef6c88u,0));
x0=S_divss(x0,v_d(M32(0x3990d68u,0)));
x2=v_d(M32(0x3ef6c80u,0));
x3=S_cvtdq2ps(x3,x3);
x2=S_cvtdq2ps(x2,x2);
M32(esp,0)=x0[0];
g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x7=x7;CP(0x1877fe4)g_esp=esp;eax=f_1878cc0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x9u;
M32(ebp-0x28u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
SG(ebx);CP(0x187800a)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x383cf54u,0);
edx=eax;
M32(ebp-0x18u,0)=0x17u;
M32(ebp-0x14u,0)=0x1fu;
esp=esp+0x8u;
MV(edx,0)=x0;
ecx=M32(0x383cf64u,0);
M32(edx,16)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x383cf68u,0));
M16(edx,20)=(u16)ecx;
eax=(eax&0xffffff00u)|(u8)(M8(0x383cf6au,0));
M8(edx,22)=(u8)eax;
M8(edx,23)=0x0u;
M32(ebp-0x28u,0)=edx;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x28u);
M8(ebp-0x4u,0)=0xbu;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x80u);
CP(0x187805b)g_esp=esp;eax=f_1878b20(ecx,0);esp+=8;
ecx=eax;
CP(0x1878062)g_esp=esp;eax=f_1878860(ecx,0);esp+=8;
M8(ebp-0x4u,0)=0x9u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1878099;}
L187806e:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L187808c;}
L187807b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18787c9;}
L187808c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0x1878096)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1878099:;
ecx=(ebp-0x40u);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
M8(ebp-0x4u,0)=0x0u;
SG(ebx);SG(edi);CP(0x18780b7)g_esp=esp;eax=f_79eb40(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
x0=v_d(M32(0x3ef6c90u,0));
x1=(V){0,0,0,0};
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x40u);
x3=v_d(M32(0x3ef6c84u,0));
x0=S_divss(x0,v_d(M32(0x3990d68u,0)));
x2=v_d(M32(0x3cefc74u,0));
x3=S_cvtdq2ps(x3,x3);
x2=S_cvtdq2ps(x2,x2);
M32(esp,0)=x0[0];
g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x7=x7;CP(0x18780f1)g_esp=esp;eax=f_1878cc0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0xdu;
M32(ebp-0x28u,0)=0x0u;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
SG(ebx);CP(0x1878117)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x38b089cu,0);
ecx=eax;
M32(ebp-0x18u,0)=0x2bu;
M32(ebp-0x14u,0)=0x2fu;
esp=esp+0x8u;
MV(ecx,0)=x0;
x0=MV(0x38b08acu,0);
MV(ecx,16)=x0;
x0=v_q(M64(0x38b08bcu,0));
M64(ecx,32)=v_lo64(x0);
eax=(eax&0xffff0000u)|(u16)(M16(0x38b08c4u,0));
M16(ecx,40)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x38b08c6u,0));
M8(ecx,42)=(u8)eax;
M8(ecx,43)=0x0u;
M32(ebp-0x28u,0)=ecx;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x28u);
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x80u);
CP(0x1878176)g_esp=esp;eax=f_1878b20(ecx,0);esp+=8;
ecx=eax;
CP(0x187817d)g_esp=esp;eax=f_1878860(ecx,0);esp+=8;
M8(ebp-0x4u,0)=0xdu;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18781b4;}
L1878189:;
ecx=M32(ebp-0x28u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18781a7;}
L1878196:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18787ce;}
L18781a7:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0x18781b1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18781b4:;
ecx=(ebp-0x40u);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0xfu;
M8(ebp-0x28u,0)=0x0u;
M8(ebp-0x4u,0)=0x0u;
SG(ebx);SG(edi);CP(0x18781d2)g_esp=esp;eax=f_79eb40(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
x0=v_d(M32(0x3ef6c68u,0));
eax=(ebp-0x10u);
x0=S_cvtdq2ps(x0,x0);
ecx=(ebp-0x1cu);
M32(ebp-0x1cu,0)=0xbf800000u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x58u);
M32(ebp-0x18u,0)=0x0u;
x0=S_mulss(x0,v_d(M32(0x3990f4cu,0)));
M32(ebp-0x14u,0)=x0[0];
CP(0x1878208)g_esp=esp;eax=f_1878f10(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x11u;
M32(ebp-0x40u,0)=0x0u;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
SG(ebx);CP(0x187822e)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37a3058u,0);
M32(ebp-0x30u,0)=0x21u;
esp=esp+0x4u;
M32(ebp-0x2cu,0)=0x2fu;
MV(eax,0)=x0;
x0=MV(0x37a3068u,0);
MV(eax,16)=x0;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37a3078u,0));
M8(eax,32)=(u8)ecx;
M8(eax,33)=0x0u;
M32(ebp-0x40u,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x40u);
M8(ebp-0x4u,0)=0x13u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x80u);
CP(0x1878275)g_esp=esp;eax=f_1878b20(ecx,0);esp+=8;
ecx=eax;
CP(0x187827c)g_esp=esp;eax=f_1878860(ecx,0);esp+=8;
M8(ebp-0x4u,0)=0x11u;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18782b3;}
L1878288:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18782a6;}
L1878295:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18787d3;}
L18782a6:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x14u;
SG(ebx);CP(0x18782b0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18782b3:;
ecx=(ebp-0x58u);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
M8(ebp-0x4u,0)=0x0u;
SG(ebx);SG(edi);CP(0x18782d1)g_esp=esp;eax=f_79eb40(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
x0=v_d(M32(0x3ef6c94u,0));
eax=(ebp-0x10u);
x0=S_cvtdq2ps(x0,x0);
ecx=(ebp-0x1cu);
M32(ebp-0x1cu,0)=0xbf800000u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x58u);
M32(ebp-0x18u,0)=0x0u;
x0=S_mulss(x0,v_d(M32(0x3990f4cu,0)));
M32(ebp-0x14u,0)=x0[0];
CP(0x1878307)g_esp=esp;eax=f_1878f10(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x15u;
M32(ebp-0x40u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
SG(ebx);CP(0x187832d)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37a3038u,0);
edx=eax;
M32(ebp-0x30u,0)=0x1fu;
M32(ebp-0x2cu,0)=0x1fu;
esp=esp+0x4u;
MV(edx,0)=x0;
x0=v_q(M64(0x37a3048u,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x37a3050u,0);
M32(edx,24)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(0x37a3054u,0));
M16(edx,28)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x37a3056u,0));
M8(edx,30)=(u8)eax;
M8(edx,31)=0x0u;
M32(ebp-0x40u,0)=edx;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x40u);
M8(ebp-0x4u,0)=0x17u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x80u);
CP(0x187838a)g_esp=esp;eax=f_1878b20(ecx,0);esp+=8;
ecx=eax;
CP(0x1878391)g_esp=esp;eax=f_1878860(ecx,0);esp+=8;
M8(ebp-0x4u,0)=0x15u;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L187861e;}
L18783a1:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18783bf;}
L18783ae:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18787d8;}
L18783bf:;
M8(ebp-0x4u,0)=0x18u;
goto L1878615;
L18783c8:;
x1=v_d(M32(0x3cefc70u,0));
ecx=(ebp-0x58u);
x1=S_cvtdq2ps(x1,x1);
g_x1=x1;CP(0x18783db)g_esp=esp;eax=f_1878e50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x37ca178u,0);
x0=v_q(M64(0x37ca170u,0));
M32(ebp-0x38u,0)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37ca17cu,0));
M32(ebp-0x2cu,0)=0xfu;
M32(ebp-0x30u,0)=0xeu;
M64(ebp-0x40u,0)=v_lo64(x0);
M16(ebp-0x34u,0)=(u16)ecx;
M8(ebp-0x32u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
M8(ebp-0x4u,0)=0x1bu;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x80u);
CP(0x187841f)g_esp=esp;eax=f_1878b20(ecx,0);esp+=8;
ecx=eax;
CP(0x1878426)g_esp=esp;eax=f_1878860(ecx,0);esp+=8;
M8(ebp-0x4u,0)=0x19u;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L187845d;}
L1878432:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1878450;}
L187843f:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18787dd;}
L1878450:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1cu;
SG(ebx);CP(0x187845a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L187845d:;
ecx=(ebp-0x58u);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
M8(ebp-0x4u,0)=0x0u;
SG(ebx);SG(edi);CP(0x187847b)g_esp=esp;eax=f_79eb40(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
x0=v_d(M32(0x3cefc78u,0));
ecx=(ebp-0x58u);
x1=v_d(M32(0x3cefc6cu,0));
x0=S_cvtdq2ps(x0,x0);
x1=S_cvtdq2ps(x1,x1);
M32(ebp-0x10u,0)=x0[0];
g_x1=x1;CP(0x187849e)g_esp=esp;eax=f_1878e50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1du;
M32(ebp-0x40u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
SG(ebx);CP(0x18784c4)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x383cf6cu,0);
M32(ebp-0x30u,0)=0x14u;
esp=esp+0x4u;
M32(ebp-0x2cu,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x383cf7cu,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
M32(ebp-0x40u,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x40u);
M8(ebp-0x4u,0)=0x1fu;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x80u);
CP(0x1878500)g_esp=esp;eax=f_1878b20(ecx,0);esp+=8;
ecx=eax;
CP(0x1878507)g_esp=esp;eax=f_1878860(ecx,0);esp+=8;
M8(ebp-0x4u,0)=0x1du;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L187853e;}
L1878513:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1878531;}
L1878520:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18787e2;}
L1878531:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x20u;
SG(ebx);CP(0x187853b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L187853e:;
ecx=(ebp-0x58u);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
M8(ebp-0x4u,0)=0x0u;
SG(ebx);SG(edi);CP(0x187855c)g_esp=esp;eax=f_79eb40(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
x1=v_d(M32(ebp-0x10u,0));
ecx=(ebp-0x58u);
g_x1=x1;CP(0x1878569)g_esp=esp;eax=f_1878e50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x21u;
M32(ebp-0x40u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
SG(ebx);CP(0x187858f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x383cf54u,0);
edx=eax;
M32(ebp-0x30u,0)=0x17u;
M32(ebp-0x2cu,0)=0x1fu;
esp=esp+0x4u;
MV(edx,0)=x0;
ecx=M32(0x383cf64u,0);
M32(edx,16)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x383cf68u,0));
M16(edx,20)=(u16)ecx;
eax=(eax&0xffffff00u)|(u8)(M8(0x383cf6au,0));
M8(edx,22)=(u8)eax;
M8(edx,23)=0x0u;
M32(ebp-0x40u,0)=edx;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x40u);
M8(ebp-0x4u,0)=0x23u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x80u);
CP(0x18785e0)g_esp=esp;eax=f_1878b20(ecx,0);esp+=8;
ecx=eax;
CP(0x18785e7)g_esp=esp;eax=f_1878860(ecx,0);esp+=8;
M8(ebp-0x4u,0)=0x21u;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L187861e;}
L18785f3:;
ecx=M32(ebp-0x40u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1878611;}
L1878600:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L18787e7;}
L1878611:;
M8(ebp-0x4u,0)=0x24u;
L1878615:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x187861b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L187861e:;
ecx=(ebp-0x58u);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
M8(ebp-0x4u,0)=0x0u;
SG(ebx);SG(edi);CP(0x187863c)g_esp=esp;eax=f_79eb40(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;x7=g_x7;
edi=M32(edi,4);
eax=(ebp-0x60u);
M32(ebp-0x10u,0)=eax;
ecx=(ebp-0x5cu);
eax=M32(ebp-0x80u,0);
M32(ebp-0x60u,0)=eax;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
SG(ebx);CP(0x1878661)g_esp=esp;eax=f_1879330(ecx,edx);esp+=4;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M8(ebp-0x4u,0)=0x26u;
ecx=(ebp-0x54u);
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x10u;
SG(ebx);CP(0x1878687)g_esp=esp;eax=f_6fd0b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x5cu,0);
eax=M32(ebp-0x7cu,0);
M32(ebp-0x5cu,0)=eax;
eax=M32(ebp-0x78u,0);
M32(ebp-0x7cu,0)=ecx;
ecx=M32(ebp-0x58u,0);
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x74u,0);
M32(ebp-0x78u,0)=ecx;
ecx=M32(ebp-0x54u,0);
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x70u,0);
M32(ebp-0x74u,0)=ecx;
ecx=M32(ebp-0x50u,0);
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x6cu,0);
M32(ebp-0x70u,0)=ecx;
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x68u,0);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x64u,0);
M32(ebp-0x6cu,0)=ecx;
M32(ebp-0x68u,0)=0x7u;
M32(ebp-0x64u,0)=0x8u;
M32(ebp-0x44u,0)=eax;
esi=(edi+312);
M8(ebp-0x4u,0)=0x27u;
esp-=4;M32(esp,0)=esi;
CP(0x18786ed)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18787ec;}
L18786f8:;
edi=edi+0xd0u;
eax=(ebp-0x60u);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1878765;}
L1878705:;
ecx=edi;
SG(ebx);CP(0x187870c)g_esp=esp;eax=f_18796a0(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebp-0x60u,0);
M32(edi,0)=eax;
ecx=M32(edi,4);
eax=M32(ebp-0x5cu,0);
M32(edi,4)=eax;
eax=M32(ebp-0x58u,0);
M32(ebp-0x5cu,0)=ecx;
ecx=M32(edi,8);
M32(edi,8)=eax;
eax=M32(ebp-0x54u,0);
M32(ebp-0x58u,0)=ecx;
ecx=M32(edi,12);
M32(edi,12)=eax;
eax=M32(ebp-0x50u,0);
M32(ebp-0x54u,0)=ecx;
ecx=M32(edi,16);
M32(edi,16)=eax;
eax=M32(ebp-0x4cu,0);
M32(ebp-0x50u,0)=ecx;
ecx=M32(edi,20);
M32(edi,20)=eax;
eax=M32(ebp-0x48u,0);
M32(ebp-0x4cu,0)=ecx;
ecx=M32(edi,24);
M32(edi,24)=eax;
eax=M32(ebp-0x44u,0);
M32(ebp-0x48u,0)=ecx;
ecx=M32(edi,28);
M32(edi,28)=eax;
M32(ebp-0x44u,0)=ecx;
L1878765:;
esp-=4;M32(esp,0)=esi;
CP(0x187876b)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=(ebp-0x54u);
SG(ebx);SG(edi);CP(0x1878776)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x5cu,0);
SG(ebx);CP(0x187877e)g_esp=esp;eax=f_18795d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x28u;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x187878a)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=(ebp-0x74u);
SG(ebx);SG(edi);CP(0x1878795)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x7cu,0);
SG(ebx);CP(0x187879d)g_esp=esp;eax=f_18795d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x29u;
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x18787ac)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L18787af:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L18787bf:;
SG(ebx);SG(edi);CP(0x18787c4)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18787c4);
L18787c4:;
SG(ebx);SG(edi);CP(0x18787c9)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18787c9);
L18787c9:;
SG(ebx);SG(edi);CP(0x18787ce)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18787ce);
L18787ce:;
SG(ebx);SG(edi);CP(0x18787d3)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18787d3);
L18787d3:;
SG(ebx);SG(edi);CP(0x18787d8)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18787d8);
L18787d8:;
SG(ebx);SG(edi);CP(0x18787dd)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18787dd);
L18787dd:;
SG(ebx);SG(edi);CP(0x18787e2)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18787e2);
L18787e2:;
SG(ebx);SG(edi);CP(0x18787e7)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18787e7);
L18787e7:;
SG(ebx);SG(edi);CP(0x18787ec)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x18787ec);
L18787ec:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x18787f2)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x18787f2);
}
