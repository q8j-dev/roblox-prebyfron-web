#include "web.h"
u32 f_6f8340(u32,u32);
u32 f_6f8dd0(u32,u32);
u32 f_701220(u32,u32);
u32 f_704710(u32,u32);
u32 f_70c030(u32,u32);
u32 f_70f350(u32,u32);
u32 f_70f3b0(u32,u32);
u32 f_70fa50(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719930(u32,u32);
u32 f_719a00(u32,u32);
u32 f_7226c0(u32,u32);
u32 f_72d110(u32,u32);
u32 f_72d130(u32,u32);
u32 f_73d400(u32,u32);
u32 f_73d6d0(u32,u32);
u32 f_73e480(u32,u32);
u32 f_8a15a0(u32,u32);
u32 f_8a9af0(u32,u32);
u32 f_9237b0(u32,u32);
u32 f_a10860(u32,u32);
u32 f_a477f0(u32,u32);
u32 f_a53a10(u32,u32);
u32 f_a79110(u32,u32);
u32 f_c86e00(u32,u32);
u32 f_ee4250(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_227c130(u32,u32);
u32 f_227e280(u32,u32);
u32 f_227f680(u32,u32);
u32 f_228d260(u32,u32);
u32 f_228d870(u32,u32);
u32 f_228d8a0(u32,u32);
u32 f_228eb40(u32,u32);
u32 f_2290bf0(u32,u32);
u32 f_2291dc0(u32,u32);
u32 f_22980a0(u32,u32);
u32 f_22989b0(u32,u32);
u32 f_22a07e0(u32,u32);
u32 f_22a5660(u32,u32);
u32 f_22a5690(u32,u32);
u32 f_22a5a20(u32,u32);
u32 f_22ad4e0(u32,u32);
u32 f_22ad7b0(u32,u32);
u32 f_22ad8a0(u32,u32);
u32 f_22ae680(u32,u32);
u32 f_22afc20(u32,u32);
u32 f_22afdd0(u32,u32);
u32 f_22b3090(u32,u32);
u32 f_22b7a70(u32,u32);
u32 f_22b7e60(u32,u32);
u32 f_22b7ed0(u32,u32);
u32 f_22b7f40(u32,u32);
u32 f_22b8e80(u32,u32);
u32 f_22b8ff0(u32,u32);
u32 f_22b9570(u32,u32);
u32 f_22b95a0(u32,u32);
u32 f_22b9700(u32,u32);
u32 f_22b98a0(u32,u32);
u32 f_22b9b90(u32,u32);
u32 f_22b9be0(u32,u32);
u32 f_22b9c50(u32,u32);
u32 f_22b9cc0(u32,u32);
u32 f_22b9d30(u32,u32);
u32 f_22b9e00(u32,u32);
u32 f_22ba0b0(u32,u32);
u32 f_22ba340(u32,u32);
u32 f_22ba394(u32,u32);
u32 f_22ba3b6(u32,u32);
u32 f_22ba400(u32,u32);
u32 f_22ba5c0(u32,u32);
u32 f_22ba640(u32,u32);
u32 f_22ba880(u32,u32);
u32 f_22bb460(u32,u32);
u32 f_22bb720(u32,u32);
u32 f_22bd230(u32,u32);
u32 f_22bd440(u32,u32);
u32 f_22bd4b0(u32,u32);
u32 f_22bd610(u32,u32);
u32 f_22bd8b0(u32,u32);
u32 f_22bde10(u32,u32);
u32 f_22bde80(u32,u32);
u32 f_22be060(u32,u32);
u32 f_22be0d0(u32,u32);
u32 f_22be630(u32,u32);
u32 f_22be7a0(u32,u32);
u32 f_22be960(u32,u32);
u32 f_22be9e0(u32,u32);
u32 f_22c099c(u32,u32);
u32 f_22c2130(u32,u32);
u32 f_22c3fd0(u32,u32);
u32 f_22c4030(u32,u32);
u32 f_22c40c0(u32,u32);
u32 f_22c4130(u32,u32);
u32 f_22c43d0(u32,u32);
u32 f_22eb2b0(u32,u32);
u32 f_22fc6d0(u32,u32);
u32 f_22fc830(u32,u32);
u32 f_22fc950(u32,u32);
u32 f_23174e0(u32,u32);
u32 f_2318070(u32,u32);
u32 f_23183a0(u32,u32);
u32 f_2318570(u32,u32);
u32 f_23186c0(u32,u32);
u32 f_23187e0(u32,u32);
u32 f_2318e10(u32,u32);
u32 f_231b010(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26b02c4(u32,u32);
u32 f_26be875(u32,u32);
u32 f_22b8010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L22b8010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(edx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edx,16);
if((ca<cb)){goto L22b8024;}
L22b8022:;
edx=M32(edx,0);
L22b8024:;
esp-=4;M32(esp,0)=eax;
CP(0x22b802a)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_22b8040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L22b8040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2839ad0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x24u);
CP(0x22b8069)g_esp=esp;eax=f_8a15a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
ecx=(esi+44);
CP(0x22b8076)g_esp=esp;eax=f_8a9af0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22b808b;}
L22b807e:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x22b808b)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L22b808b:;
eax=M32(ebp,8);
eax=eax+0x28u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22b8099;}
L22b8097:;
eax=M32(eax,0);
L22b8099:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22b809f)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_22b80c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L22b80c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(esp+4);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22b80d9)g_esp=esp;eax=f_22bd230(ecx,edx);esp+=16;edx=RG(edx);
eax=M32(ebp,8);
ecx=M32(esp,0);
M32(eax,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_22b80f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L22b80f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2839bacu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x210u;
M32(ebp-0x14u,0)=0x0u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ecx;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
ecx=M32(ebp,12);
M32(ebp-0x14u,0)=0x1u;
eax=M32(ecx,44);
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22b8155;}
L22b8146:;
switch(eax){case 0:case 1:case 2:case 3:goto L22b814d;default:BADJMP(0x22b8146,eax);}
L22b814d:;
esi=M32(ecx,12);
edi=M32(ecx,8);
goto L22b815b;
L22b8155:;
esi=M32(ecx,8);
edi=M32(ecx,12);
L22b815b:;
eax=(ebp-0x1bcu);
M32(ebp-0x28u,0)=edi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x24u,0)=esi;
CP(0x22b816d)g_esp=esp;eax=f_22b7f40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x1bcu,0);
M32(ebp-0x1e0u,0)=eax;
eax=M32(ebp-0x1b8u,0);
M32(ebp-0x1dcu,0)=eax;
eax=M32(ebp-0x1b4u,0);
M32(ebp-0x1d8u,0)=eax;
eax=M32(ebp-0x1acu,0);
M32(ebp-0x1d4u,0)=0x0u;
M32(ebp-0x1d0u,0)=0x0u;
M32(ebp-0x1e4u,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x4u,0)=0x1u;
edx=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x20u,0)=edx;
M32(ebp-0xa4u,0)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22b8d08;}
L22b81d1:;
eax=M32(ebp-0x10u,0);
ecx=(edx+128);
eax=eax+0x10u;
M32(ebp,16)=ecx;
M32(ebp-0x9cu,0)=eax;

L22b81f0:;
x0=v_d(M32(edx,0));
eax=M32(ecx-0x7cu,0);
M32(ebp-0x194u,0)=x0[0];
x0=v_d(M32(ecx-0x5cu,0));
M32(ebp-0x190u,0)=eax;
eax=M32(ecx-0x78u,0);
M32(ebp-0x18cu,0)=eax;
eax=M32(ecx-0x74u,0);
M32(ebp-0x170u,0)=x0[0];
x0=MV(ecx-0x58u,0);
M32(ebp-0x188u,0)=eax;
eax=M32(ecx-0x70u,0);
M32(ebp-0x184u,0)=eax;
eax=M32(ecx-0x6cu,0);
MV(ebp-0x16cu,0)=x0;
M32(ebp-0x180u,0)=eax;
x0=MV(ecx-0x48u,0);
eax=M32(ecx-0x68u,0);
M32(ebp-0x17cu,0)=eax;
eax=M32(ecx-0x64u,0);
MV(ebp-0x15cu,0)=x0;
M32(ebp-0x178u,0)=eax;
x0=v_q(M64(ecx-0x38u,0));
eax=M32(ecx-0x60u,0);
M64(ebp-0x14cu,0)=v_lo64(x0);
x0=MV(ecx-0x30u,0);
M32(ebp-0x174u,0)=eax;
eax=(ecx-0x20u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x134u);
MV(ebp-0x144u,0)=x0;
CP(0x22b828e)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(ebp,16);
ecx=(ebp-0x128u);
eax=eax+0xffffffecu;
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
CP(0x22b82a4)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(ebp,16);
M8(ebp-0x4u,0)=0x3u;
ecx=M32(eax,0);
ecx=ecx*M32(eax-0x4u,0);
CP(0x22b82b6)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
eax=M32(ebp,16);
M32(ebp-0x11cu,0)=edx;
ecx=M32(eax-0x4u,0);
eax=M32(eax,0);
M32(ebp-0x118u,0)=ecx;
ecx=ecx*eax;
M32(ebp-0x114u,0)=eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b82ec;}
L22b82dc:;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x22b82e9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22b82ec:;
eax=M32(ebp,16);
M8(ebp-0x4u,0)=0x4u;
ecx=M32(eax,12);
ecx=ecx*M32(eax,8);
CP(0x22b82ff)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,16);
edx=eax;
M32(ebp-0x110u,0)=edx;
eax=M32(ecx,8);
ecx=M32(ecx,12);
M32(ebp-0x108u,0)=ecx;
ecx=ecx*eax;
M32(ebp-0x10cu,0)=eax;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b8336;}
L22b8326:;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x22b8333)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22b8336:;
ecx=M32(ebp,16);
M32(ebp-0x104u,0)=0x0u;
M32(ebp-0x100u,0)=0x0u;
eax=M32(ecx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b8358;}
L22b8354:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L22b8358:;
eax=M32(ecx,16);
M32(ebp-0x104u,0)=eax;
eax=M32(ecx,20);
M32(ebp-0x100u,0)=eax;
eax=M32(ebp-0x10u,0);
x1=v_d(esi);
x2=S_cvtdq2ps(x2,x1);
M32(ebp-0x1acu,0)=0x0u;
M32(ebp-0x1a8u,0)=0x0u;
M32(ebp-0x1a4u,0)=0x0u;
M32(ebp-0x1a0u,0)=0x0u;
x0=v_d(M32(eax,424));
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x19cu,0)=0x0u;
M32(ebp-0x198u,0)=0x0u;
x1=v_d(edi);
x2=S_divss(x2,x0);
x0=v_d(M32(eax,428));
x0=S_cvtdq2ps(x0,x0);
x1=S_cvtdq2ps(x1,x1);
x1=S_divss(x1,x0);
M8(ebp-0x4u,0)=0x6u;
edx=(ebp-0x1acu);
edi=M32(ebp,12);
ecx=edi;
x0=v_d(M32(ebp-0x174u,0));
{u32 t=M32(ebp-0x9cu,0);esp-=4;M32(esp,0)=t;}
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x178u,0));
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=eax;
x0=S_mulss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x17cu,0));
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=eax;
x0=S_mulss(x0,x1);
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x180u,0));
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=eax;
x0=S_mulss(x0,x2);
eax=S_tt(v_f(x0));
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);CP(0x22b843f)g_esp=esp;eax=f_22eb2b0(ecx,edx);esp+=4;
ecx=M32(ebp-0x10u,0);
esp=esp+0x14u;
eax=M32(ecx,372);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b8453;}
L22b844f:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L22b8453:;
esi=M32(ecx,368);
eax=M32(ecx,372);
M32(ebp-0x18u,0)=esi;
M32(ebp-0xa0u,0)=eax;
M32(ebp-0x1ccu,0)=esi;
M32(ebp-0x1c8u,0)=eax;
x0=(V){0,0,0,0};
M32(ebp-0xfcu,0)=0x0u;
M32(ebp-0xf8u,0)=0x0u;
M32(ebp-0xf4u,0)=0x0u;
MV(ebp-0xf0u,0)=x0;
M32(ebp-0xe0u,0)=0x0u;
M32(ebp-0xdcu,0)=0x0u;
M32(ebp-0xd8u,0)=0x0u;
M32(ebp-0xd4u,0)=0x0u;
M32(ebp-0xd0u,0)=0x0u;
M32(ebp-0xccu,0)=0x0u;
M32(ebp-0xc8u,0)=0x0u;
MV(ebp-0xc4u,0)=x0;
M32(ebp-0xb4u,0)=0x0u;
M32(ebp-0xb0u,0)=0x0u;
M32(ebp-0xacu,0)=0x0u;
M32(ebp-0xa8u,0)=0x0u;
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0x94u,0)=0x0u;
M32(ebp-0x90u,0)=0x0u;
MV(ebp-0x8cu,0)=x0;
M32(ebp-0x7cu,0)=0x0u;
M32(ebp-0x78u,0)=0x0u;
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
MV(ebp-0x60u,0)=x0;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
eax=(ebp-0x1acu);
M8(ebp-0x4u,0)=0xbu;
esp-=4;M32(esp,0)=eax;
edx=edi;
ecx=(ebp-0x21cu);
CP(0x22b859f)g_esp=esp;eax=f_22ad4e0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x398cd0cu;
esp-=4;M32(esp,0)=0x398cd00u;
ecx=(ebp-0x21cu);
M8(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0x22b85bb)g_esp=esp;eax=f_231b010(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x10u,0);
eax=(ebp-0x21cu);
esp-=4;M32(esp,0)=eax;
ecx=esi;
{u32 t=M32(edi,468);esp-=4;M32(esp,0)=t;}
CP(0x22b85d2)g_esp=esp;eax=f_23186c0(ecx,0);esp+=12;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x6cu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,456);esp-=4;M32(esp,0)=t;}
CP(0x22b85e5)g_esp=esp;eax=f_23187e0(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0xd0u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,460);esp-=4;M32(esp,0)=t;}
CP(0x22b85fb)g_esp=esp;eax=f_23187e0(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0xfcu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,472);esp-=4;M32(esp,0)=t;}
CP(0x22b8611)g_esp=esp;eax=f_23187e0(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x98u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,464);esp-=4;M32(esp,0)=t;}
CP(0x22b8627)g_esp=esp;eax=f_23187e0(ecx,0);esp+=16;edx=RG(edx);
M8(ebp-0x4u,0)=0xdu;
edx=M32(ebp-0x218u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b866b;}
L22b8635:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22b866b;}
L22b8641:;
ecx=M32(ebp-0x20cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b8658;}
L22b864b:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x21cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x22b8656)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L22b866b;
L22b8658:;
eax=M32(ebp-0x21cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b866b;}
L22b8662:;
esp-=4;M32(esp,0)=eax;
CP(0x22b8668)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22b866b:;
M8(ebp-0x4u,0)=0xbu;
eax=M32(ebp-0xfcu,0);
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(0x398fc38u,0);da=a;db=b;}
if((!(da>db))){goto L22b894a;}
L22b8686:;
ecx=M32(ebp-0x184u,0);
eax=M32(ebp-0x188u,0);
ecx=ecx-M32(ebp-0x18cu,0);
eax=eax-M32(ebp-0x190u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx*eax;
esp-=4;M32(esp,0)=0x28u;
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x170u,0)=x0[0];
SG(ebx);CP(0x22b86b9)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b8d22;}
L22b86c7:;
M32(ebp-0x1c0u,0)=eax;
M32(eax,4)=0x1u;
edi=(eax+12);
M32(eax,8)=0x1u;
M32(eax,0)=0x398cd1cu;
esi=M32(ebp-0x6cu,0);
edx=M32(ebp-0x48u,0);
eax=M32(ebp-0x54u,0);
ecx=M32(ebp-0x50u,0);
M32(ebp-0x1c4u,0)=edi;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M8(ebp-0x4u,0)=0xfu;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(edi,20)=edx;
edx=edx*eax;
M32(edi,12)=eax;
M32(edi,16)=ecx;
edx=edx*ecx;
ecx=edi;
M32(edi,24)=edx;
eax=(esi+edx*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
CP(0x22b8731)g_esp=esp;eax=f_c86e00(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x1cu,0);
M8(ebp-0x4u,0)=0xbu;
esi=M32(ebp-0x100u,0);
{u32 t=(ebp-0x14u),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(ebp-0x104u,0)=edi;
M32(ebp-0x100u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b8773;}
L22b8752:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L22b8773;}
L22b875c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x22b8762)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L22b8773;}
L22b876c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x22b8773)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L22b8773:;
{u32 t=M32(ebp-0x174u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xd0u);
{u32 t=M32(ebp-0x17cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x34u);
{u32 t=M32(ebp-0x178u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x180u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22b879a)g_esp=esp;eax=f_22ad8a0(ecx,edx);esp+=24;
eax=(ebp-0x34u);
M8(ebp-0x4u,0)=0x10u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x128u);
CP(0x22b87ad)g_esp=esp;eax=f_22b7a70(ecx,0);esp+=8;edx=RG(edx);
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x40u);
CP(0x22b87b9)g_esp=esp;eax=f_22ae680(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x11u;
ecx=(ebp-0x110u);
eax=M32(ebp-0x40u,0);
esp-=4;M32(esp,0)=0x1u;
x0=v_d(M32(eax,0));
M32(ebp-0x16cu,0)=x0[0];
x0=v_d(M32(eax,4));
M32(ebp-0x158u,0)=x0[0];
x0=v_d(M32(eax,8));
M32(ebp-0x168u,0)=x0[0];
x0=v_d(M32(eax,12));
M32(ebp-0x154u,0)=x0[0];
x0=v_d(M32(eax,16));
M32(ebp-0x164u,0)=x0[0];
x0=v_d(M32(eax,20));
M32(ebp-0x150u,0)=x0[0];
x0=v_d(M32(eax,24));
M32(ebp-0x160u,0)=x0[0];
x0=v_d(M32(eax,28));
M32(ebp-0x14cu,0)=x0[0];
x0=v_d(M32(eax,32));
M32(ebp-0x15cu,0)=x0[0];
x0=v_d(M32(eax,36));
eax=M32(ebp-0x80u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x148u,0)=x0[0];
CP(0x22b8853)g_esp=esp;eax=f_228d260(ecx,edx);esp+=16;edx=RG(edx);
ecx=0;
{u32 a=M32(ebp-0x80u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22b887f;}
L22b885a:;

L22b8860:;
eax=M32(ebp-0x98u,0);
x0=v_d(M32(eax+ecx*4,0));
eax=M32(ebp-0x110u,0);
x0=S_cvtps2pd(x0,x0);
M64(eax+ecx*8,0)=v_lo64(x0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(ebp-0x80u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22b8860;}
L22b887f:;
esi=M32(ebp,8);
ecx=(ebp-0x194u);
esp-=4;M32(esp,0)=ecx;
eax=M32(esi,4);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22b88a1;}
L22b8891:;
ecx=eax;
CP(0x22b8898)g_esp=esp;eax=f_22b9700(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=(esi+4),b=0x98u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L22b88a9;
L22b88a1:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x22b88a9)g_esp=esp;eax=f_22b8ff0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L22b88a9:;
M8(ebp-0x4u,0)=0x10u;
ecx=M32(ebp-0x40u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b88f8;}
L22b88b4:;
eax=M32(ebp-0x38u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22b88d6;}
L22b88c5:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22b8d1d;}
L22b88d6:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x12u;
SG(ebx);CP(0x22b88e0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
L22b88f8:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b8947;}
L22b8903:;
eax=M32(ebp-0x2cu,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22b8925;}
L22b8914:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22b8d1d;}
L22b8925:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x13u;
SG(ebx);CP(0x22b892f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
L22b8947:;
esi=M32(ebp-0x18u,0);
L22b894a:;
M8(ebp-0x4u,0)=0x14u;
edx=M32(ebp-0x68u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b8982;}
L22b8955:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22b8982;}
L22b8961:;
ecx=M32(ebp-0x5cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b8972;}
L22b8968:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x22b8970)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L22b8982;
L22b8972:;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b8982;}
L22b8979:;
esp-=4;M32(esp,0)=eax;
CP(0x22b897f)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22b8982:;
x0=(V){0,0,0,0};
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
MV(ebp-0x58u,0)=x0;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M8(ebp-0x4u,0)=0x15u;
edx=M32(ebp-0x94u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b89f7;}
L22b89c1:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22b89f7;}
L22b89cd:;
ecx=M32(ebp-0x88u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b89e4;}
L22b89d7:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x22b89e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L22b89f7;
L22b89e4:;
eax=M32(ebp-0x98u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b89f7;}
L22b89ee:;
esp-=4;M32(esp,0)=eax;
CP(0x22b89f4)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22b89f7:;
x0=(V){0,0,0,0};
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0x90u,0)=0x0u;
M32(ebp-0x8cu,0)=0x0u;
MV(ebp-0x84u,0)=x0;
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x94u,0)=0x0u;
M8(ebp-0x4u,0)=0x16u;
edx=M32(ebp-0xccu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b8a7b;}
L22b8a45:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22b8a7b;}
L22b8a51:;
ecx=M32(ebp-0xc0u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b8a68;}
L22b8a5b:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xd0u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x22b8a66)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L22b8a7b;
L22b8a68:;
eax=M32(ebp-0xd0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b8a7b;}
L22b8a72:;
esp-=4;M32(esp,0)=eax;
CP(0x22b8a78)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22b8a7b:;
x0=(V){0,0,0,0};
M32(ebp-0xd0u,0)=0x0u;
M32(ebp-0xc8u,0)=0x0u;
M32(ebp-0xc4u,0)=0x0u;
MV(ebp-0xbcu,0)=x0;
M32(ebp-0xacu,0)=0x0u;
M32(ebp-0xa8u,0)=0x0u;
M32(ebp-0xccu,0)=0x0u;
M8(ebp-0x4u,0)=0x17u;
edx=M32(ebp-0xf8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b8b05;}
L22b8acf:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22b8b05;}
L22b8adb:;
ecx=M32(ebp-0xecu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b8af2;}
L22b8ae5:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xfcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x22b8af0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L22b8b05;
L22b8af2:;
eax=M32(ebp-0xfcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b8b05;}
L22b8afc:;
esp-=4;M32(esp,0)=eax;
CP(0x22b8b02)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22b8b05:;
x0=(V){0,0,0,0};
M32(ebp-0xfcu,0)=0x0u;
M32(ebp-0xf4u,0)=0x0u;
M32(ebp-0xf0u,0)=0x0u;
MV(ebp-0xe8u,0)=x0;
M32(ebp-0xd8u,0)=0x0u;
M32(ebp-0xd4u,0)=0x0u;
M32(ebp-0xf8u,0)=0x0u;
M8(ebp-0x4u,0)=0x18u;
eax=M32(esi,4);
M32(ebp-0x1cu,0)=eax;
edi=M32(eax,8);
ecx=edi;
ecx=ecx-M32(eax,4);
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=ecx;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
edx=edi;
edi=M32(ebp-0x1cu,0);
ecx=M32(edi,4);
CP(0x22b8b7c)g_esp=esp;eax=f_22a5a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x18u,0);
esp=esp+0x4u;
eax=M32(edi,4);
M32(edi,8)=eax;
ecx=M32(ecx,4);
ecx=ecx+0x4u;
esp-=4;M32(esp,0)=esi;
CP(0x22b8b94)g_esp=esp;eax=f_2318e10(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0xa0u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b8bbf;}
L22b8b9e:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L22b8bbf;}
L22b8ba8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x22b8bae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L22b8bbf;}
L22b8bb8:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x22b8bbf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L22b8bbf:;
esi=M32(ebp-0x198u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b8bea;}
L22b8bc9:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L22b8bea;}
L22b8bd3:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x22b8bd9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L22b8bea;}
L22b8be3:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x22b8bea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L22b8bea:;
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x100u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b8c19;}
L22b8bf8:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L22b8c19;}
L22b8c02:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x22b8c08)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L22b8c19;}
L22b8c12:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x22b8c19)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L22b8c19:;
eax=M32(ebp-0x110u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b8c2e;}
L22b8c23:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22b8c2b)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22b8c2e:;
eax=M32(ebp-0x11cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b8c43;}
L22b8c38:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22b8c40)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22b8c43:;
ecx=M32(ebp-0x128u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b8ca1;}
L22b8c4d:;
eax=M32(ebp-0x120u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22b8c72;}
L22b8c61:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22b8d1d;}
L22b8c72:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x19u;
SG(ebx);CP(0x22b8c7c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x1u;
esp=esp+0x4u;
M32(ebp-0x128u,0)=0x0u;
M32(ebp-0x124u,0)=0x0u;
M32(ebp-0x120u,0)=0x0u;
L22b8ca1:;
ecx=M32(ebp-0x134u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b8cdd;}
L22b8cab:;
eax=M32(ebp-0x12cu,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22b8ccc;}
L22b8cbf:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22b8d1d;}
L22b8ccc:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x1au;
SG(ebx);CP(0x22b8cd6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
L22b8cdd:;
edx=M32(ebp-0x20u,0);
ecx=M32(ebp,16);
edx=edx+0x98u;
ecx=ecx+0x98u;
M32(ebp-0x20u,0)=edx;
M32(ebp,16)=ecx;
{u32 a=edx,b=M32(ebp-0xa4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22b8d08;}
L22b8cfd:;
esi=M32(ebp-0x24u,0);
edi=M32(ebp-0x28u,0);
goto L22b81f0;
L22b8d08:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L22b8d1d:;
SG(ebx);SG(edi);CP(0x22b8d22)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x22b8d22);
L22b8d22:;
ecx=(ebp-0x1f0u);
CP(0x22b8d2d)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x1f0u);
esp-=4;M32(esp,0)=eax;
CP(0x22b8d3e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;

{u32 a=ebp;u32 r=a-1;ebp=r;}
TRAP(0x22b8d41);
}
u32 f_22b8d50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L22b8d50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2839bcdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=M8(edi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22b8d9d;}
L22b8d75:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22b8e14;}
L22b8d7d:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x22b8d8a)g_esp=esp;eax=f_22ba640(ecx,0);esp+=16;edx=RG(edx);
eax=edi;
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L22b8d9d:;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(eax,0);
eax=M32(eax,4);
M32(ebp,8)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22b8e0f;}
L22b8dbe:;
ecx=eax;
eax=0x6bca1af3u;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x1af286bu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22b8e27;}
L22b8dda:;
esp-=4;M32(esp,0)=esi;
esi=eax*0x98u;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x22b8de7)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=eax;
esp=esp+0x4u;
M32(edi,4)=eax;
M32(ebp-0x10u,0)=edi;
ecx=(esi+eax);
M32(edi,8)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x22b8e0b)g_esp=esp;eax=f_22bd440(ecx,edx);esp+=16;edx=RG(edx);
M32(edi,4)=eax;
esi=M32(esp,0);esp+=4;
L22b8e0f:;
M8(edi,12)=0x1u;
ebx=M32(esp,0);esp+=4;
L22b8e14:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L22b8e27:;
CP(0x22b8e2c)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x22b8e2c);
}
u32 f_22b8e30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L22b8e30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
eax=0x6bca1af3u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=edx-M32(ebx,0);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
CP(0x22b8e5e)g_esp=esp;eax=f_22ba0b0(ecx,0);esp+=20;
eax=M32(ebp,8);
ecx=edi*0x98u;
edi=M32(esp,0);esp+=4;
ecx=ecx+M32(ebx,0);
M32(eax,0)=ecx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_22b8e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22b8e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=ecx;
M32(ebp-0x8u,0)=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22b8fdb;}
L22b8e93:;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=(eax+128);
M32(ebp,8)=edx;
eax=eax-edx;
esp-=4;M32(esp,0)=esi;
eax=eax+0xffffff80u;
esp-=4;M32(esp,0)=edi;
edi=(edx+128);
M32(ebp-0x4u,0)=eax;
L22b8eb0:;
eax=M32(edi+eax,0);
ecx=(edi-0x20u);
M32(edx,0)=eax;
eax=M32(ebx-0x7cu,0);
M32(edi-0x7cu,0)=eax;
eax=M32(ebx-0x78u,0);
M32(edi-0x78u,0)=eax;
eax=M32(ebx-0x74u,0);
M32(edi-0x74u,0)=eax;
eax=M32(ebx-0x70u,0);
M32(edi-0x70u,0)=eax;
eax=M32(ebx-0x6cu,0);
M32(edi-0x6cu,0)=eax;
eax=M32(ebx-0x68u,0);
M32(edi-0x68u,0)=eax;
eax=M32(ebx-0x64u,0);
M32(edi-0x64u,0)=eax;
eax=M32(ebx-0x60u,0);
M32(edi-0x60u,0)=eax;
eax=M32(ebx-0x5cu,0);
M32(edi-0x5cu,0)=eax;
eax=(ebx-0x20u);
x0=MV(ebx-0x58u,0);
esp-=4;M32(esp,0)=eax;
MV(edi-0x58u,0)=x0;
x0=MV(ebx-0x48u,0);
MV(edi-0x48u,0)=x0;
x0=v_q(M64(ebx-0x38u,0));
M64(edi-0x38u,0)=v_lo64(x0);
x0=MV(ebx-0x30u,0);
MV(edi-0x30u,0)=x0;
SG(ebx);CP(0x22b8f19)g_esp=esp;eax=f_a79110(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebx-0x14u);
esp-=4;M32(esp,0)=eax;
ecx=(edi-0x14u);
CP(0x22b8f25)g_esp=esp;eax=f_22b7a70(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebx-0x8u,0);
eax=M32(edi-0x8u,0);
M32(ebx-0x8u,0)=eax;
eax=M32(edi-0x4u,0);
M32(edi-0x8u,0)=ecx;
ecx=M32(ebx-0x4u,0);
M32(ebx-0x4u,0)=eax;
eax=M32(edi,0);
M32(edi-0x4u,0)=ecx;
ecx=M32(ebx,0);
M32(ebx,0)=eax;
eax=M32(edi,4);
M32(edi,0)=ecx;
ecx=M32(ebx,4);
M32(ebx,4)=eax;
eax=M32(edi,8);
M32(edi,4)=ecx;
ecx=M32(ebx,8);
M32(ebx,8)=eax;
eax=M32(edi,12);
M32(edi,8)=ecx;
ecx=M32(ebx,12);
M32(ebx,12)=eax;
M32(edi,12)=ecx;
eax=M32(ebx,16);
ecx=M32(ebx,20);
M32(ebx,16)=0x0u;
M32(ebx,20)=0x0u;
esi=M32(edi,20);
M32(edi,16)=eax;
M32(edi,20)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b8fab;}
L22b8f8a:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L22b8fab;}
L22b8f94:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x22b8f9a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L22b8fab;}
L22b8fa4:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x22b8fab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L22b8fab:;
eax=M32(ebp-0x4u,0);
edi=edi+0x98u;
edx=M32(ebp,8);
ebx=ebx+0x98u;
edx=edx+0x98u;
M32(ebp,8)=edx;
ecx=(edi+eax);
{u32 a=ecx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22b8eb0;}
L22b8fd2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L22b8fdb:;
eax=M32(ebp,8);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_22b8ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L22b8ff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2839be0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
edx=M32(ebp,8);
eax=0x6bca1af3u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esp;
edi=M32(esi,0);
edx=edx-edi;
ecx=M32(esi,4);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-edi;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x1cu,0)=eax;
eax=0x6bca1af3u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0x1af286bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22b9153;}
L22b9052:;
ecx=M32(esi,8);
ebx=(eax+1);
ecx=ecx-edi;
eax=0x6bca1af3u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x1af286bu;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22b90dd;}
L22b907a:;
edi=0x1af286bu;
M32(ebp-0x20u,0)=edi;
L22b9082:;
eax=edi*0x98u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22b908e)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x1cu,0)*0x98u;
esp=esp+0x4u;
M32(ebp-0x28u,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=eax+ebx;
M32(ebp-0x18u,0)=eax;
ecx=(eax+152);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x14u,0)=ecx;
ecx=eax;
CP(0x22b90bf)g_esp=esp;eax=f_22b9700(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x18u,0);
ecx=M32(esi,4);
edx=M32(ebp,8);
M32(ebp-0x14u,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ebx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22b90f4;}
L22b90d2:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x22b90db)g_esp=esp;eax=f_22b7ed0(ecx,edx);esp+=16;edx=RG(edx);
goto L22b9110;
L22b90dd:;
eax=(edx+ecx);
edi=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=eax;}
M32(ebp-0x20u,0)=edi;
{u32 a=edi,b=0x1af286bu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22b9158;}
L22b90f2:;
goto L22b9082;
L22b90f4:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x22b90fd)g_esp=esp;eax=f_22b9be0(ecx,0);esp+=16;edx=RG(edx);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
M32(ebp-0x14u,0)=ebx;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x22b9110)g_esp=esp;eax=f_22b9be0(ecx,0);esp+=16;edx=RG(edx);
L22b9110:;
eax=M32(ebp-0x24u,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x22b911e)g_esp=esp;eax=f_22b7e60(ecx,edx);esp+=16;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x18u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L22b9153:;
CP(0x22b9158)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x22b9158);
L22b9158:;
CP(0x22b915d)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x22b915d);
}
u32 f_22b9134(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L22b9134:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x22b913f)g_esp=esp;eax=f_22a5660(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x22b914a)g_esp=esp;eax=f_22a5690(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x22b9153)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
CP(0x22b9158)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x22b9158);
}
u32 f_22b9170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L22b9170:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2839bf0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
edx=M32(ebp,8);
eax=0x6bca1af3u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esp;
edi=M32(esi,0);
edx=edx-edi;
ecx=M32(esi,4);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-edi;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x1cu,0)=eax;
eax=0x6bca1af3u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=0x1af286bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22b92d3;}
L22b91d2:;
ecx=M32(esi,8);
ebx=(eax+1);
ecx=ecx-edi;
eax=0x6bca1af3u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x1af286bu;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22b925d;}
L22b91fa:;
edi=0x1af286bu;
M32(ebp-0x20u,0)=edi;
L22b9202:;
eax=edi*0x98u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22b920e)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x1cu,0)*0x98u;
esp=esp+0x4u;
M32(ebp-0x28u,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=eax+ebx;
M32(ebp-0x18u,0)=eax;
ecx=(eax+152);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x14u,0)=ecx;
ecx=eax;
CP(0x22b923f)g_esp=esp;eax=f_22afc20(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x18u,0);
ecx=M32(esi,4);
edx=M32(ebp,8);
M32(ebp-0x14u,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=ebx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22b9274;}
L22b9252:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x22b925b)g_esp=esp;eax=f_22b7ed0(ecx,edx);esp+=16;edx=RG(edx);
goto L22b9290;
L22b925d:;
eax=(edx+ecx);
edi=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){edi=eax;}
M32(ebp-0x20u,0)=edi;
{u32 a=edi,b=0x1af286bu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22b92d8;}
L22b9272:;
goto L22b9202;
L22b9274:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x22b927d)g_esp=esp;eax=f_22b9be0(ecx,0);esp+=16;edx=RG(edx);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
M32(ebp-0x14u,0)=ebx;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x22b9290)g_esp=esp;eax=f_22b9be0(ecx,0);esp+=16;edx=RG(edx);
L22b9290:;
eax=M32(ebp-0x24u,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x22b929e)g_esp=esp;eax=f_22b7e60(ecx,edx);esp+=16;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x18u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L22b92d3:;
CP(0x22b92d8)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x22b92d8);
L22b92d8:;
CP(0x22b92dd)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x22b92dd);
}
u32 f_22b92b4(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L22b92b4:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x22b92bf)g_esp=esp;eax=f_22a5660(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x22b92ca)g_esp=esp;eax=f_22a5690(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x22b92d3)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
CP(0x22b92d8)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x22b92d8);
}
u32 f_22b92f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22b92f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2839c0du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
edx=M32(ebp,8);
eax=0x30c30c31u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esp;
edi=M32(ebx,0);
edx=edx-edi;
ecx=M32(ebx,4);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx-edi;
eax=0x30c30c31u;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x1861861u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22b9505;}
L22b934c:;
ecx=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
ecx=ecx-edi;
eax=0x30c30c31u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x1861861u;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22b9400;}
L22b9379:;
ecx=0x1861861u;
M32(ebp-0x18u,0)=ecx;
L22b9381:;
eax=ecx*0xa8u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22b938d)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=esi*0xa8u;
edi=eax;
esp=esp+0x4u;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=esi+edi;
ecx=esi;
M32(ebp-0x20u,0)=esi;
eax=(esi+168);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x22b93bd)g_esp=esp;eax=f_22b98a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,4);
ecx=M32(ebp,8);
M32(ebp-0x14u,0)=esi;
esi=M32(ebx,0);
M32(ebp,12)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22b941f;}
L22b93cf:;
M32(ebp-0x34u,0)=edi;
M32(ebp-0x30u,0)=edi;
M32(ebp-0x2cu,0)=ebx;
M8(ebp-0x4u,0)=0x1u;

L22b93e0:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22b9444;}
L22b93e4:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
SG(ebx);CP(0x22b93ec)g_esp=esp;eax=f_227f680(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,12);
edi=edi+0xa8u;
M32(ebp-0x30u,0)=edi;
esi=esi+0xa8u;
goto L22b93e0;
L22b9400:;
eax=(edx+ecx);
ecx=M32(ebp-0x1cu,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=0x1861861u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22b950a;}
L22b941a:;
goto L22b9381;
L22b941f:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x22b9429)g_esp=esp;eax=f_22b9cc0(ecx,edx);esp+=16;edx=RG(edx);
eax=M32(ebp-0x20u,0);
ecx=ebx;
eax=eax+0xa8u;
M32(ebp-0x14u,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x22b9442)g_esp=esp;eax=f_22b9cc0(ecx,edx);esp+=16;edx=RG(edx);
goto L22b9447;
L22b9444:;
edi=M32(ebp-0x24u,0);
L22b9447:;
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b94b6;}
L22b9454:;
eax=M32(ebx,4);
M32(ebp,8)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22b9472;}
L22b945e:;

L22b9460:;
ecx=esi;
SG(ebx);CP(0x22b9467)g_esp=esp;eax=f_227e280(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0xa8u;
{u32 a=esi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22b9460;}
L22b9472:;
ecx=M32(ebx,8);
eax=0x30c30c31u;
esi=M32(ebx,0);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*0xa8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22b94a6;}
L22b9497:;
ecx=M32(esi-0x4u,0);
esi=esi-ecx;
eax=(esi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22b950f;}
L22b94a4:;
esi=ecx;
L22b94a6:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x22b94b3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22b94b6:;
ecx=M32(ebp-0x1cu,0)*0xa8u;
eax=M32(ebp-0x20u,0);
M32(ebx,0)=edi;
ecx=ecx+edi;
M32(ebx,4)=ecx;
ecx=M32(ebp-0x18u,0)*0xa8u;
ecx=ecx+edi;
edi=M32(esp,0);esp+=4;
M32(ebx,8)=ecx;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L22b9505:;
CP(0x22b950a)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x22b950a);
L22b950a:;
CP(0x22b950f)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x22b950f);
L22b950f:;
SG(ebx);SG(edi);CP(0x22b9514)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x22b9514);
}
u32 f_22b94e6(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L22b94e6:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x22b94f1)g_esp=esp;eax=f_228d870(0,edx);esp+=12;edx=RG(edx);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x22b94fc)g_esp=esp;eax=f_228d8a0(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x22b9505)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
CP(0x22b950a)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x22b950a);
}
u32 f_22b9520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22b9520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b9560;}
L22b9530:;
{u32 a=edi,b=0x5d1745du;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22b9568;}
L22b9538:;
esi=edi*0x2cu;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x22b9541)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebx,0)=eax;
esp=esp+0x4u;
M32(ebx,4)=eax;
ecx=(esi+eax);
M32(ebx,8)=ecx;
ecx=M32(ebp,12);
ecx=M8(ecx,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x22b955d)g_esp=esp;eax=f_22b9d30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebx,4)=eax;
L22b9560:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L22b9568:;
CP(0x22b956d)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x22b956d);
}
u32 f_22b9570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L22b9570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
edx=M32(ebp,8);
x0=v_d(M32(ecx,0));
eax=M32(edx,0);
M32(ecx,0)=eax;
M32(edx,0)=x0[0];
x0=v_d(M32(ecx,4));
eax=M32(edx,4);
M32(ecx,4)=eax;
M32(edx,4)=x0[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_22b95a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22b95a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(esi,0);
M32(edi,0)=eax;
ecx=(edi+96);
eax=M32(esi,4);
M32(edi,4)=eax;
eax=M32(esi,8);
M32(edi,8)=eax;
eax=M32(esi,12);
M32(edi,12)=eax;
eax=M32(esi,16);
M32(edi,16)=eax;
eax=M32(esi,20);
M32(edi,20)=eax;
eax=M32(esi,24);
M32(edi,24)=eax;
eax=M32(esi,28);
M32(edi,28)=eax;
eax=M32(esi,32);
M32(edi,32)=eax;
eax=M32(esi,36);
M32(edi,36)=eax;
eax=(esi+96);
x0=MV(esi,40);
esp-=4;M32(esp,0)=eax;
MV(edi,40)=x0;
x0=MV(esi,56);
MV(edi,56)=x0;
x0=v_q(M64(esi,72));
M64(edi,72)=v_lo64(x0);
x0=MV(esi,80);
MV(edi,80)=x0;
SG(ebx);CP(0x22b9613)g_esp=esp;eax=f_a79110(ecx,edx);esp+=8;edx=RG(edx);
eax=(esi+108);
esp-=4;M32(esp,0)=eax;
ecx=(edi+108);
CP(0x22b961f)g_esp=esp;eax=f_22b7a70(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(esi,120);
eax=M32(edi,120);
M32(esi,120)=eax;
eax=M32(edi,124);
M32(edi,120)=ecx;
ecx=M32(esi,124);
M32(esi,124)=eax;
eax=M32(edi,128);
M32(edi,124)=ecx;
ecx=M32(esi,128);
M32(esi,128)=eax;
eax=M32(edi,132);
M32(edi,128)=ecx;
ecx=M32(esi,132);
M32(esi,132)=eax;
eax=M32(edi,136);
M32(edi,132)=ecx;
ecx=M32(esi,136);
M32(esi,136)=eax;
eax=M32(edi,140);
M32(edi,136)=ecx;
ecx=M32(esi,140);
M32(esi,140)=eax;
M32(edi,140)=ecx;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(esi,144)=0x0u;
M32(esi,148)=0x0u;
esi=M32(edi,148);
M32(edi,144)=eax;
M32(edi,148)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b96ee;}
L22b96cd:;
ebx=ebx|0xffffffffu;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L22b96ee;}
L22b96d9:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x22b96df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L22b96ee;}
L22b96e7:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x22b96ee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L22b96ee:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_22b9700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L22b9700:;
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
esp-=4;M32(esp,0)=0x2839c30u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edi;
eax=M32(esi,0);
M32(edi,0)=eax;
eax=M32(esi,4);
M32(edi,4)=eax;
eax=M32(esi,8);
M32(edi,8)=eax;
eax=M32(esi,12);
M32(edi,12)=eax;
eax=M32(esi,16);
M32(edi,16)=eax;
eax=M32(esi,20);
M32(edi,20)=eax;
eax=M32(esi,24);
M32(edi,24)=eax;
eax=M32(esi,28);
M32(edi,28)=eax;
eax=M32(esi,32);
M32(edi,32)=eax;
eax=M32(esi,36);
M32(edi,36)=eax;
x0=MV(esi,40);
MV(edi,40)=x0;
x0=MV(esi,56);
MV(edi,56)=x0;
x0=v_q(M64(esi,72));
M64(edi,72)=v_lo64(x0);
x0=MV(esi,80);
MV(edi,80)=x0;
edx=M32(esi,104);
ecx=M32(esi,100);
eax=M32(esi,96);
M32(esi,104)=0x0u;
M32(esi,100)=0x0u;
M32(esi,96)=0x0u;
M32(edi,96)=eax;
M32(edi,100)=ecx;
M32(edi,104)=edx;
eax=(esi+108);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(edi+108);
CP(0x22b97cf)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(esi,120);
M32(edi,120)=eax;
eax=M32(esi,124);
M32(edi,124)=eax;
eax=M32(esi,128);
M32(edi,128)=eax;
eax=M32(esi,132);
ecx=M32(ebp-0xcu,0);
M32(esi,120)=0x0u;
M32(esi,124)=0x0u;
M32(esi,128)=0x0u;
M32(edi,132)=eax;
eax=M32(esi,136);
M32(edi,136)=eax;
eax=M32(esi,140);
M32(edi,140)=eax;
M32(esi,132)=0x0u;
M32(esi,136)=0x0u;
M32(esi,140)=0x0u;
M32(edi,144)=0x0u;
M32(edi,148)=0x0u;
eax=M32(esi,144);
M32(edi,144)=eax;
eax=M32(esi,148);
M32(edi,148)=eax;
eax=edi;
M32(esi,144)=0x0u;
M32(esi,148)=0x0u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_22b98a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22b98a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2839c6bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
M8(esi,40)=0x0u;
edi=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
{u8 a=M8(edi,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22b98f3;}
L22b98d9:;
eax=M32(edi,0);
ecx=(esi+8);
M32(esi,0)=eax;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=(edi+8);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22b98ef)g_esp=esp;eax=f_73d400(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(esi,40)=0x1u;
L22b98f3:;
M32(ebp-0x4u,0)=0x1u;
eax=M32(edi,44);
M32(esi,44)=eax;
eax=M32(edi,48);
M32(esi,48)=eax;
eax=M32(edi,52);
M32(esi,52)=eax;
eax=M32(edi,56);
M32(esi,56)=eax;
eax=M32(edi,60);
M32(esi,60)=eax;
eax=M32(edi,64);
M32(esi,64)=eax;
eax=M32(edi,68);
M32(esi,68)=eax;
eax=M32(edi,72);
M32(esi,72)=eax;
eax=M32(edi,76);
M32(esi,76)=eax;
eax=M32(edi,80);
M32(esi,80)=eax;
eax=M32(edi,84);
M32(esi,88)=0x0u;
M32(esi,92)=0x0u;
M32(esi,84)=eax;
eax=M32(edi,88);
M32(esi,88)=eax;
eax=M32(edi,92);
M32(esi,92)=eax;
M32(edi,88)=0x0u;
M32(edi,92)=0x0u;
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=0x2cu;
M32(esi,96)=0x0u;
M32(esi,100)=0x0u;
SG(ebx);CP(0x22b997d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b9b0c;}
L22b998a:;
M32(ecx,0)=ecx;
M32(ecx,4)=ecx;
M32(ecx,8)=ecx;
M16(ecx,12)=0x101u;
M32(esi,96)=ecx;
eax=M32(edi,96);
M32(esi,96)=eax;
eax=M32(edi,100);
M32(edi,96)=ecx;
ecx=M32(esi,100);
M32(esi,100)=eax;
M32(edi,100)=ecx;
M8(ebp-0x4u,0)=0x3u;
esp-=4;M32(esp,0)=0x30u;
M32(esi,104)=0x0u;
M32(esi,108)=0x0u;
SG(ebx);CP(0x22b99c9)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b9b22;}
L22b99d6:;
M32(ecx,0)=ecx;
M32(ecx,4)=ecx;
M32(ecx,8)=ecx;
M16(ecx,12)=0x101u;
M32(esi,104)=ecx;
eax=M32(edi,104);
M32(esi,104)=eax;
eax=M32(edi,108);
M32(edi,104)=ecx;
ecx=M32(esi,108);
M32(esi,108)=eax;
M32(edi,108)=ecx;
eax=M32(edi,112);
M32(esi,112)=eax;
eax=M32(edi,116);
M32(esi,116)=eax;
eax=M32(edi,120);
M32(esi,120)=eax;
eax=M32(edi,124);
M32(edi,112)=0x0u;
M32(edi,116)=0x0u;
M32(edi,120)=0x0u;
M32(esi,124)=eax;
eax=M32(edi,128);
M32(esi,128)=eax;
eax=M32(edi,132);
M32(esi,132)=eax;
eax=M32(edi,136);
M32(edi,124)=0x0u;
M32(edi,128)=0x0u;
M32(edi,132)=0x0u;
M32(esi,136)=eax;
eax=M32(edi,140);
M32(esi,140)=eax;
eax=M32(edi,144);
M32(esi,144)=eax;
eax=M32(edi,148);
M32(edi,136)=0x0u;
M32(edi,140)=0x0u;
M32(edi,144)=0x0u;
M32(esi,148)=eax;
eax=M32(edi,152);
M32(esi,152)=eax;
eax=M32(edi,156);
M32(esi,156)=eax;
M32(edi,148)=0x0u;
M32(edi,152)=0x0u;
M32(edi,156)=0x0u;
eax=M32(edi,160);
ecx=M32(edi,164);
M32(esi,160)=eax;
eax=esi;
M32(esi,164)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L22b9b0c:;
ecx=(ebp-0x20u);
CP(0x22b9b14)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x22b9b22)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L22b9b22:;
ecx=(ebp-0x2cu);
CP(0x22b9b2a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x22b9b38)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x22b9b38);
}
u32 f_22b9b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L22b9b90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ecx,8);
eax=0x6bca1af3u;
edx=edx-M32(ecx,0);
ecx=0x1af286bu;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=esi;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
edx=esi;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=ecx-edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22b9bc3;}
L22b9bb9:;
eax=0x1af286bu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L22b9bc3:;
eax=(edx+esi);
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
if((ca<cb)){eax=M32(ebp,8);}
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_22b9be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L22b9be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2839abdu;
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
if((fa==fb)){goto L22b9c3b;}
L22b9c1b:;

L22b9c20:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x22b9c28)g_esp=esp;eax=f_22b9700(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=edi+0x98u;
esi=esi+0x98u;
M32(ebp-0x14u,0)=edi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22b9c20;}
L22b9c3b:;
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
u32 f_22b9c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22b9c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2839abdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(ebp-0x18u,0)=esi;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b9cac;}
L22b9c87:;
esp-=4;M32(esp,0)=0x98u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x22b9c94)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
ecx=esi;
CP(0x22b9c9e)g_esp=esp;eax=f_22b3090(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x98u;
M32(ebp-0x14u,0)=esi;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22b9c87;}
L22b9cac:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_22b9cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L22b9cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2839c8du;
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
if((fa==fb)){goto L22b9d1b;}
L22b9cfb:;

L22b9d00:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
SG(ebx);CP(0x22b9d08)g_esp=esp;eax=f_22b98a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=edi+0xa8u;
esi=esi+0xa8u;
M32(ebp-0x14u,0)=edi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22b9d00;}
L22b9d1b:;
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
u32 f_22b9d30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L22b9d30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22b9d94;}
L22b9d3e:;

L22b9d40:;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
esi=esi+0x2cu;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L22b9d40;}
L22b9d94:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=esi;
CP(0x22b9d9e)g_esp=esp;eax=f_22a5a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_22b9db0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L22b9db0:;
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
M32(esi,0)=0x398cd30u;
if(((i8)fr==0)){goto L22b9de7;}
L22b9dd7:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x22b9de4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22b9de7:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_22b9e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L22b9e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0x2839cb0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xa4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
ebx=ecx;
eax=esi;
eax=eax-ebx;
{u32 a=eax,b=0x1398u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
if(((i32)fa<(i32)fb)){goto L22b9ecc;}
L22b9e37:;
edi=M32(ebp,8);

L22b9e40:;
esp-=4;M32(esp,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22b9eea;}
L22b9e49:;
esp-=4;M32(esp,0)=esi;
edx=ebx;
ecx=(ebp-0x14u);
CP(0x22b9e54)g_esp=esp;eax=f_22bb720(ecx,edx);esp+=4;
eax=edi;
ecx=esi;
ecx=ecx-M32(ebp-0x10u,0);
esp=esp+0x8u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi+eax;
eax=0x6bca1af3u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x14u,0);
eax=0x6bca1af3u;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx-ebx;
M32(ebp,8)=edi;
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
edi=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
if(((i32)fa>=(i32)fb)){goto L22b9eaa;}
L22b9e9b:;
edx=M32(ebp-0x14u,0);
ecx=ebx;
CP(0x22b9ea5)g_esp=esp;eax=f_22b9e00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x10u,0);
goto L22b9eb7;
L22b9eaa:;
ecx=M32(ebp-0x10u,0);
edx=esi;
CP(0x22b9eb4)g_esp=esp;eax=f_22b9e00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x14u,0);
L22b9eb7:;
eax=esi;
esp=esp+0x8u;
eax=eax-ebx;
{u32 a=eax,b=0x1398u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
if(((i32)fa>=(i32)fb)){goto L22b9e40;}
L22b9ecc:;
esp-=4;M32(esp,0)=eax;
edx=esi;
ecx=ebx;
CP(0x22b9ed6)g_esp=esp;eax=f_22ba880(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L22b9ed9:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22b9eea:;
edx=esi;
ecx=ebx;
CP(0x22b9ef3)g_esp=esp;eax=f_22bb460(ecx,edx);esp+=4;edx=RG(edx);
esi=esi-ebx;
esp=esp+0x4u;
{u32 a=esi,b=0x130u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22b9ed9;}
L22b9f00:;
eax=0xaf286bcbu;
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
eax=esi;
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22b9f7a;}
L22b9f17:;
edi=(esi-0x98u);
edi=edi+ebx;
ecx=(ebp-0xb0u);
esp-=4;M32(esp,0)=edi;
CP(0x22b9f2b)g_esp=esp;eax=f_22b9700(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
ecx=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x22b9f3a)g_esp=esp;eax=f_22b95a0(ecx,edx);esp+=8;edx=RG(edx);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
ecx=(esi-0x98u);
eax=0x6bca1af3u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ebx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=0;
esp-=4;M32(esp,0)=eax;
CP(0x22b9f65)g_esp=esp;eax=f_22bd8b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x4u,0)=0xffffffffu;
ecx=(ebp-0xb0u);
SG(ebx);CP(0x22b9f7a)g_esp=esp;eax=f_22a07e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L22b9f7a:;
esi=esi-0x98u;
{u32 a=esi,b=0x130u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22b9f00;}
L22b9f8c:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_22b9fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L22b9fa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esp+4);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22b9fb6)g_esp=esp;eax=f_22bde80(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(ebp,8);
ecx=M32(esp,0);
M32(eax,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_22b9fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L22b9fd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2839cdcu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x28u;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x14u,0)=ecx;
SG(ebx);CP(0x22b9ffb)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22ba094;}
L22ba008:;
M32(ebp-0x18u,0)=ebx;
eax=M32(ebp,16);
edi=(ebx+12);
ecx=M32(ebp-0x10u,0);
M32(ebp-0x4u,0)=0x0u;
M32(ebx,4)=0x1u;
M32(ebx,8)=0x1u;
M32(ebx,0)=0x398cd1cu;
esi=M32(eax,0);
eax=M32(ebp,12);
ecx=M32(ecx,0);
M32(ebp-0x1cu,0)=edi;
edx=M32(eax,0);
eax=M32(ebp,8);
eax=M32(eax,0);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M8(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
M32(edi,20)=edx;
edx=edx*eax;
M32(edi,12)=eax;
M32(edi,16)=ecx;
edx=edx*ecx;
ecx=edi;
M32(edi,24)=edx;
eax=(esi+edx*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
CP(0x22ba07b)g_esp=esp;eax=f_c86e00(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0xcu,0);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
M32(eax,4)=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L22ba094:;
ecx=(ebp-0x28u);
CP(0x22ba09c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x22ba0aa)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x22ba0aa);
}
u32 f_22ba0b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22ba0b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2839cf0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
edx=M32(ebp,16);
eax=0x6bca1af3u;
edx=edx-M32(ebp,12);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x24u,0)=ebx;
eax=edx;
M32(ebp-0x18u,0)=esi;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(esi+4);
eax=eax+edx;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x14u,0)=eax;
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,0);
ecx=M32(esi,8);
ecx=ecx-edi;
M32(ebp-0x20u,0)=eax;
eax=0x6bca1af3u;
M32(ebp-0x10u,0)=esp;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0x14u,0);
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
M32(ebp-0x2cu,0)=edi;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22ba22c;}
L22ba127:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
eax=0x6bca1af3u;
if((fa<=fb)){goto L22ba23f;}
L22ba136:;
ecx=ecx-M32(ebp-0x20u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x1af286bu;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
eax=eax-ecx;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22ba317;}
L22ba15a:;
eax=M32(ebp-0x2cu,0);
eax=eax+ecx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x30u,0)=eax;
CP(0x22ba16a)g_esp=esp;eax=f_22b9b90(ecx,0);esp+=8;edx=RG(edx);
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1af286bu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22ba31c;}
L22ba178:;
ecx=eax*0x98u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x22ba184)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x18u,0)=eax;
ecx=ebx;
ecx=ecx-M32(ebp-0x20u,0);
eax=0x6bca1af3u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
M32(ebp-0x4u,0)=0x0u;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
eax=eax+ecx;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x18u,0);
eax=eax*0x98u;
eax=eax+ecx;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x2cu,0)*0x98u;
eax=eax+ecx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
CP(0x22ba1dc)g_esp=esp;eax=f_22bd440(ecx,edx);esp+=16;edx=RG(edx);
{u32 a=M32(ebp-0x14u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x2cu,0);
M32(ebp-0x24u,0)=eax;
if((fa!=fb)){goto L22ba1fc;}
L22ba1e8:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22ba1fc;}
L22ba1ec:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
CP(0x22ba1fa)g_esp=esp;eax=f_22b7ed0(ecx,edx);esp+=16;edx=RG(edx);
goto L22ba21c;
L22ba1fc:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
CP(0x22ba20a)g_esp=esp;eax=f_22b9be0(ecx,0);esp+=16;edx=RG(edx);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x18u,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x24u,0)=eax;
CP(0x22ba21c)g_esp=esp;eax=f_22b9be0(ecx,0);esp+=16;edx=RG(edx);
L22ba21c:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x22ba22c)g_esp=esp;eax=f_22b7e60(ecx,edx);esp+=16;edx=RG(edx);
L22ba22c:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L22ba23f:;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x14u,0)*0x98u;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x28u,0)=ecx;
ecx=ecx+ebx;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22ba2cc;}
L22ba25e:;
ecx=M32(ebp-0x18u,0);
esi=edi;
esi=esi-M32(ebp-0x28u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x22ba26e)g_esp=esp;eax=f_22b9be0(ecx,0);esp+=16;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
edx=esi;
esp-=4;M32(esp,0)=edi;
M32(ecx,0)=eax;
ecx=ebx;
CP(0x22ba27d)g_esp=esp;eax=f_22bd4b0(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebp-0x28u,0);
esp=esp+0x4u;
edi=edi+ebx;
esi=ebx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22ba2a1;}
L22ba28b:;

L22ba290:;
ecx=esi;
SG(ebx);CP(0x22ba297)g_esp=esp;eax=f_22a07e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x98u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22ba290;}
L22ba2a1:;
M32(ebp-0x4u,0)=0x3u;
L22ba2a8:;
eax=M32(ebp,16);
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
CP(0x22ba2b9)g_esp=esp;eax=f_22bd440(ecx,edx);esp+=16;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L22ba2cc:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x28u,0)=ecx;
ecx=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x22ba2d9)g_esp=esp;eax=f_22b9be0(ecx,0);esp+=16;edx=RG(edx);
M32(esi,4)=eax;
esi=ebx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22ba2f3;}
L22ba2e2:;
ecx=esi;
SG(ebx);CP(0x22ba2e9)g_esp=esp;eax=f_22a07e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x98u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22ba2e2;}
L22ba2f3:;
M32(ebp-0x4u,0)=0x8u;
goto L22ba2a8;
L22ba317:;
CP(0x22ba31c)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x22ba31c);
L22ba31c:;
CP(0x22ba321)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x22ba321);
}
u32 f_22ba2fc(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L22ba2fc:;
esi=M32(ebp-0x1cu,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x22ba309)g_esp=esp;eax=f_22a5660(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(esi,0)=eax;
CP(0x22ba317)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
CP(0x22ba31c)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x22ba31c);
}
u32 f_22ba321(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L22ba321:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x22ba32c)g_esp=esp;eax=f_22a5660(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x22ba337)g_esp=esp;eax=f_22a5690(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x22ba340)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
SG(ebx);SG(ebp);g_esp=esp;eax=f_22ba340(ecx,edx);esp=RG(esp);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_22ba340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L22ba340:;
esi=M32(ebp-0x14u,0)*0x130u;
edx=M32(ebp-0x24u,0);
edi=M32(ebp-0x14u,0)*0x98u;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x10u,0)=esp;
esp-=4;M32(esp,0)=edx;
esi=esi+edx;
M8(ebp-0x4u,0)=0x5u;
edi=edi+edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x22ba367)g_esp=esp;eax=f_22b9be0(ecx,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x1cu,0);
ecx=esi;
M32(ebp-0x4u,0)=0x4u;
edx=M32(edi,0);
CP(0x22ba37b)g_esp=esp;eax=f_22b8e80(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(ebp-0x2cu,0);
esp=esp+0x4u;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x22ba389)g_esp=esp;eax=f_22a5660(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(edi,0)=esi;
CP(0x22ba394)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
SG(ebx);SG(ebp);g_esp=esp;eax=f_22ba394(ecx,edx);esp=RG(esp);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_22ba394(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L22ba394:;
eax=M32(ebp-0x14u,0)*0x98u;
esi=M32(ebp-0x1cu,0);
edi=M32(ebp-0x24u,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22ba3ab)g_esp=esp;eax=f_22a5660(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(esi,0)=edi;
CP(0x22ba3b6)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
SG(ebx);SG(ebp);g_esp=esp;eax=f_22ba3b6(ecx,edx);esp=RG(esp);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_22ba3b6(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L22ba3b6:;
esi=M32(ebp-0x1cu,0);
edi=M32(ebp-0x28u,0);
ecx=M32(ebp-0x18u,0);
M32(ebp-0x10u,0)=esp;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0xau;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x22ba3d1)g_esp=esp;eax=f_22b9be0(ecx,0);esp+=16;edx=RG(edx);
M32(ebp-0x4u,0)=0x9u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x22ba3e0)g_esp=esp;eax=f_22a5660(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(esi,0)=eax;
CP(0x22ba3ee)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x22ba3ee);
}
u32 f_22ba400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L22ba400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=eax;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22ba467;}
L22ba42a:;
ebx=M32(ebp,8);

L22ba430:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x22ba43b)g_esp=esp;eax=f_22ba400(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=esi;
esi=M32(esi,0);
ecx=(edi+24);
SG(ebx);CP(0x22ba447)g_esp=esp;eax=f_22a07e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x22ba454)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22ba430;}
L22ba467:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_22ba480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L22ba480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2839d00u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esp;
edi=ecx;
{u32 a=ebx,b=0x1af286bu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22ba5a1;}
L22ba4b2:;
ecx=M32(edi,4);
eax=0x6bca1af3u;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(edi,8);
ecx=ecx-M32(edi,0);
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x18u,0)=eax;
eax=0x6bca1af3u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x1af286bu;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22ba567;}
L22ba4f0:;
esi=0x1af286bu;
L22ba4f5:;
M32(ebp,8)=esi;
L22ba4f8:;
eax=esi*0x98u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22ba504)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x18u,0);
esp=esp+0x4u;
ecx=edx*0x98u;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
ecx=ecx+eax;
eax=M32(ebp,12);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x18u,0)=ecx;
eax=M8(eax,0);
esp-=4;M32(esp,0)=eax;
eax=ebx;
eax=eax-edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x22ba536)g_esp=esp;eax=f_22b9c50(ecx,edx);esp+=16;edx=RG(edx);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
M32(ebp-0x18u,0)=eax;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
CP(0x22ba548)g_esp=esp;eax=f_22b7ed0(ecx,edx);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x22ba554)g_esp=esp;eax=f_22b7e60(ecx,edx);esp+=16;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L22ba567:;
esi=(edx+ecx);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22ba572;}
L22ba56e:;
esi=ebx;
goto L22ba4f5;
L22ba572:;
M32(ebp,8)=esi;
{u32 a=esi,b=0x1af286bu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22ba5a6;}
L22ba57d:;
goto L22ba4f8;
L22ba5a1:;
CP(0x22ba5a6)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x22ba5a6);
L22ba5a6:;
CP(0x22ba5ab)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x22ba5ab);
}
u32 f_22ba582(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L22ba582:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x22ba58d)g_esp=esp;eax=f_22a5660(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x22ba598)g_esp=esp;eax=f_22a5690(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x22ba5a1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
CP(0x22ba5a6)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x22ba5a6);
}
u32 f_22ba5c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L22ba5c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=eax;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22ba627;}
L22ba5ea:;
ebx=M32(ebp,8);

L22ba5f0:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x22ba5fb)g_esp=esp;eax=f_22ba5c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=esi;
esi=M32(esi,0);
ecx=(edi+16);
SG(ebx);SG(edi);CP(0x22ba607)g_esp=esp;eax=f_22be060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x22ba614)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22ba5f0;}
L22ba627:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_22ba640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22ba640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
edx=M32(ebp,12);
eax=0x6bca1af3u;
edx=edx-M32(ebp,8);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0xcu,0)=ebx;
eax=M32(ebx,4);
ecx=eax;
esi=M32(ebx,0);
ecx=ecx-esi;
M32(ebp-0x4u,0)=eax;
eax=0x6bca1af3u;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x8u,0)=edi;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x10u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22ba78d;}
L22ba690:;
ecx=M32(ebx,8);
eax=0x6bca1af3u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22ba759;}
L22ba6ae:;
{u32 a=edi,b=0x1af286bu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22ba7d3;}
L22ba6ba:;
edx=ecx;
eax=0x1af286bu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22ba6d0;}
L22ba6c9:;
edi=0x1af286bu;
goto L22ba6da;
L22ba6d0:;
edi=(edx+ecx);
{u32 a=edi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x8u,0);}
L22ba6da:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22ba72d;}
L22ba6de:;
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22ba6fa;}
L22ba6e3:;
ebx=M32(ebp-0x4u,0);
L22ba6e6:;
ecx=esi;
SG(ebx);CP(0x22ba6ed)g_esp=esp;eax=f_22a07e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x98u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22ba6e6;}
L22ba6f7:;
ebx=M32(ebp-0xcu,0);
L22ba6fa:;
esi=M32(ebx,0);
eax=0x6bca1af3u;
ecx=M32(ebx,8);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x22ba719)g_esp=esp;eax=f_22a5690(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
L22ba72d:;
{u32 a=edi,b=0x1af286bu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22ba7d8;}
L22ba739:;
edi=edi*0x98u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x22ba745)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebx,0)=esi;
M32(ebx,4)=esi;
eax=(edi+esi);
M32(ebx,8)=eax;
eax=0;
goto L22ba75c;
L22ba759:;
eax=M32(ebp-0x10u,0);
L22ba75c:;
ecx=M32(ebp,8);
edi=eax*0x98u;
esp-=4;M32(esp,0)=esi;
edi=edi+ecx;
edx=edi;
CP(0x22ba76f)g_esp=esp;eax=f_22bd610(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp,12);
esp=esp+0x4u;
ecx=ebx;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x22ba781)g_esp=esp;eax=f_22bd440(ecx,edx);esp+=16;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,4)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L22ba78d:;
edx=M32(ebp,12);
ecx=M32(ebp,8);
eax=edi*0x98u;
esp-=4;M32(esp,0)=esi;
eax=eax+esi;
M32(ebp-0x4u,0)=eax;
CP(0x22ba7a4)g_esp=esp;eax=f_22bd610(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp=esp+0x4u;
edi=M32(ebx,4);
esi=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22ba7c7;}
L22ba7b3:;
ecx=esi;
SG(ebx);CP(0x22ba7ba)g_esp=esp;eax=f_22a07e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x98u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22ba7b3;}
L22ba7c4:;
eax=M32(ebp-0x4u,0);
L22ba7c7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,4)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L22ba7d3:;
CP(0x22ba7d8)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x22ba7d8);
L22ba7d8:;
CP(0x22ba7dd)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x22ba7dd);
}
u32 f_22ba830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L22ba830:;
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
M32(esi,0)=0x398cd1cu;
if(((i8)fr==0)){goto L22ba867;}
L22ba857:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x22ba864)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22ba867:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_22ba880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22ba880:;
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
esp-=4;M32(esp,0)=0x2839dd4u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xd0u;
esp-=4;M32(esp,0)=esi;
eax=edx;
esi=ecx;
M32(ebp-0xd0u,0)=eax;
M32(ebp-0x20u,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22bb441;}
L22ba8c9:;
ecx=(esi+152);
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22bb441;}
L22ba8da:;
edi=(esi+252);
M32(ebp-0x30u,0)=edi;
L22ba8e3:;
x0=v_d(M32(ecx,0));
eax=M32(edi-0x60u,0);
edx=M32(edi,4);
M32(ebp-0xc8u,0)=x0[0];
x0=v_d(M32(edi-0x40u,0));
M32(ebp-0xc4u,0)=eax;
eax=M32(edi-0x5cu,0);
M32(ebp-0xa4u,0)=x0[0];
x0=MV(edi-0x3cu,0);
M32(ebp-0xc0u,0)=eax;
eax=M32(edi-0x58u,0);
M32(ebp-0xbcu,0)=eax;
eax=M32(edi-0x54u,0);
MV(ebp-0xa0u,0)=x0;
M32(ebp-0xb8u,0)=eax;
x0=MV(edi-0x2cu,0);
eax=M32(edi-0x50u,0);
M32(ebp-0xb4u,0)=eax;
eax=M32(edi-0x4cu,0);
MV(ebp-0x90u,0)=x0;
M32(ebp-0xb0u,0)=eax;
x0=v_q(M64(edi-0x1cu,0));
eax=M32(edi-0x48u,0);
M32(ebp-0xacu,0)=eax;
eax=M32(edi-0x44u,0);
M64(ebp-0x80u,0)=v_lo64(x0);
x0=MV(edi-0x14u,0);
M32(ebp-0x1cu,0)=ecx;
ecx=M32(edi,0);
M32(ebp-0xa8u,0)=eax;
eax=M32(edi-0x4u,0);
MV(ebp-0x78u,0)=x0;
M32(edi,4)=0x0u;
M32(edi,0)=0x0u;
M32(edi-0x4u,0)=0x0u;
M32(ebp-0x68u,0)=eax;
M32(ebp-0x64u,0)=ecx;
M32(ebp-0x60u,0)=edx;
eax=(edi+8);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x5cu);
CP(0x22ba9a7)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(edi,20);
ecx=(edi+28);
M32(ebp-0x50u,0)=eax;
eax=M32(edi,24);
M32(ebp-0x4cu,0)=eax;
eax=M32(ecx,0);
M32(ebp-0x48u,0)=eax;
eax=M32(edi,32);
M32(ebp-0x44u,0)=eax;
eax=M32(edi,36);
M32(ebp-0x40u,0)=eax;
eax=M32(edi,40);
M32(ebp-0x3cu,0)=eax;
eax=M32(edi,44);
M32(ebp-0x38u,0)=eax;
eax=M32(edi,48);
M32(ebp-0x18u,0)=ecx;
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
M32(ecx,0)=0x0u;
M32(edi,32)=0x0u;
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
M32(ebp-0x34u,0)=eax;
M32(edi,44)=0x0u;
M32(edi,48)=0x0u;
M32(ebp-0x4u,0)=0x1u;
esp=esp-0x98u;
edi=esp;
M32(ebp-0xccu,0)=esp;
M32(ebp-0xd4u,0)=edi;
eax=M32(esi,0);
M32(edi,0)=eax;
eax=M32(esi,4);
M32(edi,4)=eax;
eax=M32(esi,8);
M32(edi,8)=eax;
ecx=(edi+96);
eax=M32(esi,12);
M32(edi,12)=eax;
eax=M32(esi,16);
M32(edi,16)=eax;
eax=M32(esi,20);
M32(edi,20)=eax;
eax=M32(esi,24);
M32(edi,24)=eax;
eax=M32(esi,28);
M32(edi,28)=eax;
eax=M32(esi,32);
M32(edi,32)=eax;
eax=M32(esi,36);
M32(edi,36)=eax;
eax=(esi+96);
x0=MV(esi,40);
esp-=4;M32(esp,0)=eax;
MV(edi,40)=x0;
x0=MV(esi,56);
MV(edi,56)=x0;
x0=v_q(M64(esi,72));
M64(edi,72)=v_lo64(x0);
x0=MV(esi,80);
MV(edi,80)=x0;
CP(0x22baa96)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
eax=(esi+108);
M8(ebp-0x4u,0)=0x2u;
ecx=(edi+108);
esp-=4;M32(esp,0)=eax;
CP(0x22baaa6)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
ecx=M32(esi,124);
ecx=ecx*M32(esi,128);
CP(0x22baab9)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,120)=eax;
ecx=M32(esi,124);
M32(edi,124)=ecx;
ecx=M32(esi,128);
M32(edi,128)=ecx;
ecx=M32(esi,124);
ecx=ecx*M32(esi,128);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22baaec;}
L22baadf:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,120);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22baae9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22baaec:;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(esi,136);
ecx=ecx*M32(esi,140);
CP(0x22bab02)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,132)=eax;
ecx=M32(esi,136);
M32(edi,136)=ecx;
ecx=M32(esi,140);
M32(edi,140)=ecx;
ecx=M32(esi,136);
ecx=ecx*M32(esi,140);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bab44;}
L22bab34:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,132);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22bab41)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22bab44:;
M32(edi,144)=0x0u;
M32(edi,148)=0x0u;
eax=M32(esi,148);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bab66;}
L22bab62:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L22bab66:;
eax=M32(esi,144);
M32(edi,144)=eax;
eax=M32(esi,148);
M32(edi,148)=eax;
M8(ebp-0x4u,0)=0x5u;
esp=esp-0x98u;
esi=esp;
M32(ebp-0x24u,0)=esi;
x0=v_d(M32(ebp-0xc8u,0));
eax=M32(ebp-0xc4u,0);
M32(esi,0)=x0[0];
ecx=(esi+96);
x0=v_d(M32(ebp-0xa4u,0));
M32(esi,4)=eax;
eax=M32(ebp-0xc0u,0);
M32(esi,8)=eax;
eax=M32(ebp-0xbcu,0);
M32(esi,36)=x0[0];
x0=MV(ebp-0xa0u,0);
M32(esi,12)=eax;
eax=M32(ebp-0xb8u,0);
MV(esi,40)=x0;
M32(esi,16)=eax;
x0=MV(ebp-0x90u,0);
eax=M32(ebp-0xb4u,0);
M32(esi,20)=eax;
eax=M32(ebp-0xb0u,0);
M32(esi,24)=eax;
eax=M32(ebp-0xacu,0);
MV(esi,56)=x0;
M32(esi,28)=eax;
x0=v_q(M64(ebp-0x80u,0));
eax=M32(ebp-0xa8u,0);
M64(esi,72)=v_lo64(x0);
x0=MV(ebp-0x78u,0);
M32(esi,32)=eax;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
MV(esi,80)=x0;
CP(0x22bac22)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x5cu);
M8(ebp-0x4u,0)=0x6u;
ecx=(esi+108);
esp-=4;M32(esp,0)=eax;
CP(0x22bac32)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x7u;
edi=M32(ebp-0x48u,0);
eax=edi;
esi=M32(ebp-0x4cu,0);
eax=eax*esi;
ecx=eax;
M32(ebp-0x14u,0)=eax;
CP(0x22bac4b)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x50u,0);
M32(ecx,120)=eax;
M32(ecx,124)=esi;
M32(ecx,128)=edi;
ecx=M32(ebp-0x14u,0);
ecx=(edx+ecx*8);
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L22bac72;}
L22bac67:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x22bac6f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22bac72:;
M8(ebp-0x4u,0)=0x8u;
edi=M32(ebp-0x3cu,0);
eax=edi;
esi=M32(ebp-0x40u,0);
eax=eax*esi;
ecx=eax;
M32(ebp-0x14u,0)=eax;
CP(0x22bac8b)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x14u,0);
M32(edx,136)=esi;
esi=M32(ebp-0x44u,0);
M32(edx,132)=eax;
M32(edx,140)=edi;
ecx=(esi+ecx*8);
{u32 b=esi,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L22bacbb;}
L22bacad:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x22bacb5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x24u,0);
esp=esp+0xcu;
L22bacbb:;
ecx=M32(ebp-0x34u,0);
M32(edx,144)=0x0u;
M32(edx,148)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bacda;}
L22bacd6:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
L22bacda:;
eax=M32(ebp-0x38u,0);
M32(edx,144)=eax;
M32(edx,148)=ecx;
M8(ebp-0x4u,0)=0x5u;
M8(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebx,8);CP(0x22bacf4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x130u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22bae47;}
L22bad02:;
eax=M32(ebp-0x30u,0);
esi=M32(ebp-0x20u,0);
eax=eax+0x34u;
edx=M32(ebp-0x2cu,0);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x22bad16)g_esp=esp;eax=f_22bd4b0(ecx,edx);esp+=4;edx=RG(edx);
x0=v_d(M32(ebp-0xc8u,0));
ecx=(esi+96);
eax=M32(ebp-0xc4u,0);
esp=esp+0x4u;
M32(esi,0)=x0[0];
x0=v_d(M32(ebp-0xa4u,0));
M32(esi,4)=eax;
eax=M32(ebp-0xc0u,0);
M32(esi,8)=eax;
eax=M32(ebp-0xbcu,0);
M32(esi,36)=x0[0];
x0=MV(ebp-0xa0u,0);
M32(esi,12)=eax;
eax=M32(ebp-0xb8u,0);
MV(esi,40)=x0;
M32(esi,16)=eax;
x0=MV(ebp-0x90u,0);
eax=M32(ebp-0xb4u,0);
M32(esi,20)=eax;
eax=M32(ebp-0xb0u,0);
M32(esi,24)=eax;
eax=M32(ebp-0xacu,0);
MV(esi,56)=x0;
M32(esi,28)=eax;
x0=v_q(M64(ebp-0x80u,0));
eax=M32(ebp-0xa8u,0);
M64(esi,72)=v_lo64(x0);
x0=MV(ebp-0x78u,0);
M32(esi,32)=eax;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
MV(esi,80)=x0;
SG(ebx);CP(0x22badae)g_esp=esp;eax=f_a79110(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
ecx=(esi+108);
CP(0x22badba)g_esp=esp;eax=f_22b7a70(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x50u,0);
edx=M32(esi,120);
ecx=M32(esi,132);
edi=M32(esi,148);
M32(esi,120)=eax;
eax=M32(ebp-0x4cu,0);
M32(esi,124)=eax;
eax=M32(ebp-0x48u,0);
M32(esi,128)=eax;
eax=M32(ebp-0x44u,0);
M32(esi,132)=eax;
eax=M32(ebp-0x40u,0);
M32(esi,136)=eax;
eax=M32(ebp-0x3cu,0);
M32(esi,140)=eax;
eax=M32(ebp-0x38u,0);
M32(esi,144)=eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=edx;
M32(ebp-0x1cu,0)=ecx;
M32(esi,148)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bb374;}
L22bae19:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L22bb374;}
L22bae27:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x22bae2d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L22bb374;}
L22bae3b:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x22bae42)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L22bb374;
L22bae47:;
esi=M32(ebp-0x18u,0);

L22bae50:;
esi=esi-0x98u;
esp=esp-0x98u;
edi=esp;
M32(ebp-0xd8u,0)=esp;
M32(ebp-0xdcu,0)=edi;
M32(ebp-0x18u,0)=esi;
eax=(esi-0x80u);
M32(ebp-0xccu,0)=eax;
ecx=(edi+96);
eax=M32(eax,0);
M32(edi,0)=eax;
eax=M32(esi-0x7cu,0);
M32(edi,4)=eax;
eax=M32(esi-0x78u,0);
M32(edi,8)=eax;
eax=M32(esi-0x74u,0);
M32(edi,12)=eax;
eax=M32(esi-0x70u,0);
M32(edi,16)=eax;
eax=M32(esi-0x6cu,0);
M32(edi,20)=eax;
eax=M32(esi-0x68u,0);
M32(edi,24)=eax;
eax=M32(esi-0x64u,0);
M32(edi,28)=eax;
eax=M32(esi-0x60u,0);
M32(edi,32)=eax;
eax=M32(esi-0x5cu,0);
M32(edi,36)=eax;
eax=(esi-0x20u);
x0=MV(esi-0x58u,0);
esp-=4;M32(esp,0)=eax;
MV(edi,40)=x0;
x0=MV(esi-0x48u,0);
MV(edi,56)=x0;
x0=v_q(M64(esi-0x38u,0));
M64(edi,72)=v_lo64(x0);
x0=MV(esi-0x30u,0);
MV(edi,80)=x0;
CP(0x22baede)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
eax=(esi-0x14u);
M8(ebp-0x4u,0)=0x9u;
ecx=(edi+108);
esp-=4;M32(esp,0)=eax;
CP(0x22baeee)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0xau;
ecx=M32(esi-0x4u,0);
ecx=ecx*M32(esi,0);
CP(0x22baefd)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,120)=eax;
ecx=M32(esi-0x4u,0);
M32(edi,124)=ecx;
ecx=M32(esi,0);
M32(edi,128)=ecx;
ecx=M32(esi-0x4u,0);
ecx=ecx*M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22baf28;}
L22baf1b:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22baf25)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22baf28:;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(esi,8);
ecx=ecx*M32(esi,12);
CP(0x22baf38)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,132)=eax;
ecx=M32(esi,8);
M32(edi,136)=ecx;
ecx=M32(esi,12);
M32(edi,140)=ecx;
ecx=M32(esi,8);
ecx=ecx*M32(esi,12);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22baf6b;}
L22baf5e:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22baf68)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22baf6b:;
M32(edi,144)=0x0u;
M32(edi,148)=0x0u;
eax=M32(esi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22baf8a;}
L22baf86:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L22baf8a:;
eax=M32(esi,16);
M32(edi,144)=eax;
eax=M32(esi,20);
M32(edi,148)=eax;
M8(ebp-0x4u,0)=0xcu;
esp=esp-0x98u;
esi=esp;
M32(ebp-0x28u,0)=esi;
x0=v_d(M32(ebp-0xc8u,0));
eax=M32(ebp-0xc4u,0);
M32(esi,0)=x0[0];
ecx=(esi+96);
x0=v_d(M32(ebp-0xa4u,0));
M32(esi,4)=eax;
eax=M32(ebp-0xc0u,0);
M32(esi,8)=eax;
eax=M32(ebp-0xbcu,0);
M32(esi,36)=x0[0];
x0=MV(ebp-0xa0u,0);
M32(esi,12)=eax;
eax=M32(ebp-0xb8u,0);
MV(esi,40)=x0;
M32(esi,16)=eax;
x0=MV(ebp-0x90u,0);
eax=M32(ebp-0xb4u,0);
M32(esi,20)=eax;
eax=M32(ebp-0xb0u,0);
M32(esi,24)=eax;
eax=M32(ebp-0xacu,0);
MV(esi,56)=x0;
M32(esi,28)=eax;
x0=v_q(M64(ebp-0x80u,0));
eax=M32(ebp-0xa8u,0);
M64(esi,72)=v_lo64(x0);
x0=MV(ebp-0x78u,0);
M32(esi,32)=eax;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
MV(esi,80)=x0;
CP(0x22bb040)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x5cu);
M8(ebp-0x4u,0)=0xdu;
ecx=(esi+108);
esp-=4;M32(esp,0)=eax;
CP(0x22bb050)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0xeu;
edi=M32(ebp-0x48u,0);
eax=edi;
esi=M32(ebp-0x4cu,0);
eax=eax*esi;
ecx=eax;
M32(ebp-0x14u,0)=eax;
CP(0x22bb069)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x50u,0);
M32(ecx,120)=eax;
M32(ecx,124)=esi;
M32(ecx,128)=edi;
ecx=M32(ebp-0x14u,0);
ecx=(edx+ecx*8);
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L22bb090;}
L22bb085:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x22bb08d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22bb090:;
M8(ebp-0x4u,0)=0xfu;
edi=M32(ebp-0x3cu,0);
eax=edi;
esi=M32(ebp-0x40u,0);
eax=eax*esi;
ecx=eax;
M32(ebp-0x14u,0)=eax;
CP(0x22bb0a9)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x28u,0);
ecx=M32(ebp-0x14u,0);
M32(edx,136)=esi;
esi=M32(ebp-0x44u,0);
M32(edx,132)=eax;
M32(edx,140)=edi;
ecx=(esi+ecx*8);
{u32 b=esi,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L22bb0d9;}
L22bb0cb:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x22bb0d3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x28u,0);
esp=esp+0xcu;
L22bb0d9:;
ecx=M32(ebp-0x34u,0);
M32(edx,144)=0x0u;
M32(edx,148)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bb0f8;}
L22bb0f4:;
{u32 a=AADD32((ecx+4),1);u32 r=a+1;(void)r;}
L22bb0f8:;
eax=M32(ebp-0x38u,0);
M32(edx,144)=eax;
M32(edx,148)=ecx;
M8(ebp-0x4u,0)=0xcu;
M8(ebp-0x4u,0)=0x1u;
{u32 t=M32(ebx,8);CP(0x22bb112)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x1cu,0);
esp=esp+0x130u;
ecx=(edi+96);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22bb257;}
L22bb126:;
esi=M32(ebp-0x18u,0);
eax=M32(ebp-0xccu,0);
eax=M32(eax,0);
M32(edi,0)=eax;
eax=M32(esi-0x7cu,0);
M32(edi,4)=eax;
eax=M32(esi-0x78u,0);
M32(edi,8)=eax;
eax=M32(esi-0x74u,0);
M32(edi,12)=eax;
eax=M32(esi-0x70u,0);
M32(edi,16)=eax;
eax=M32(esi-0x6cu,0);
M32(edi,20)=eax;
eax=M32(esi-0x68u,0);
M32(edi,24)=eax;
eax=M32(esi-0x64u,0);
M32(edi,28)=eax;
eax=M32(esi-0x60u,0);
M32(edi,32)=eax;
eax=M32(esi-0x5cu,0);
M32(edi,36)=eax;
eax=(esi-0x20u);
x0=MV(esi-0x58u,0);
esp-=4;M32(esp,0)=eax;
MV(edi,40)=x0;
x0=MV(esi-0x48u,0);
MV(edi,56)=x0;
x0=v_q(M64(esi-0x38u,0));
M64(edi,72)=v_lo64(x0);
x0=MV(esi-0x30u,0);
MV(edi,80)=x0;
SG(ebx);CP(0x22bb194)g_esp=esp;eax=f_a79110(ecx,edx);esp+=8;edx=RG(edx);
eax=(esi-0x14u);
esp-=4;M32(esp,0)=eax;
ecx=(edi+108);
CP(0x22bb1a0)g_esp=esp;eax=f_22b7a70(ecx,0);esp+=8;edx=RG(edx);
eax=M32(edi,120);
ecx=M32(esi-0x8u,0);
M32(esi-0x8u,0)=eax;
eax=M32(edi,124);
M32(edi,120)=ecx;
ecx=M32(esi-0x4u,0);
M32(esi-0x4u,0)=eax;
eax=M32(edi,128);
M32(edi,124)=ecx;
ecx=M32(esi,0);
M32(esi,0)=eax;
eax=M32(edi,132);
M32(edi,128)=ecx;
ecx=M32(esi,4);
M32(esi,4)=eax;
eax=M32(edi,136);
M32(edi,132)=ecx;
ecx=M32(esi,8);
M32(esi,8)=eax;
eax=M32(edi,140);
M32(edi,136)=ecx;
ecx=M32(esi,12);
M32(esi,12)=eax;
M32(edi,140)=ecx;
eax=M32(esi,16);
ecx=M32(esi,20);
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(edi,144)=eax;
eax=M32(ebp-0x1cu,0);
edi=M32(edi,148);
M32(eax,148)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bb24c;}
L22bb22b:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L22bb24c;}
L22bb235:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x22bb23b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L22bb24c;}
L22bb245:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x22bb24c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L22bb24c:;
eax=(esi-0x80u);
M32(ebp-0x1cu,0)=eax;
goto L22bae50;
L22bb257:;
x0=v_d(M32(ebp-0xc8u,0));
eax=M32(ebp-0xc4u,0);
M32(edi,0)=x0[0];
x0=v_d(M32(ebp-0xa4u,0));
M32(edi,4)=eax;
eax=M32(ebp-0xc0u,0);
M32(edi,8)=eax;
eax=M32(ebp-0xbcu,0);
M32(edi,36)=x0[0];
x0=MV(ebp-0xa0u,0);
M32(edi,12)=eax;
eax=M32(ebp-0xb8u,0);
MV(edi,40)=x0;
M32(edi,16)=eax;
x0=MV(ebp-0x90u,0);
eax=M32(ebp-0xb4u,0);
M32(edi,20)=eax;
eax=M32(ebp-0xb0u,0);
M32(edi,24)=eax;
eax=M32(ebp-0xacu,0);
MV(edi,56)=x0;
M32(edi,28)=eax;
x0=v_q(M64(ebp-0x80u,0));
eax=M32(ebp-0xa8u,0);
M64(edi,72)=v_lo64(x0);
x0=MV(ebp-0x78u,0);
M32(edi,32)=eax;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
MV(edi,80)=x0;
SG(ebx);CP(0x22bb2e9)g_esp=esp;eax=f_a79110(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
ecx=(edi+108);
CP(0x22bb2f5)g_esp=esp;eax=f_22b7a70(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(edi,120);
eax=M32(ebp-0x50u,0);
esi=M32(edi,148);
M32(edi,120)=eax;
eax=M32(ebp-0x4cu,0);
M32(edi,124)=eax;
eax=M32(ebp-0x48u,0);
M32(edi,128)=eax;
eax=M32(ebp-0x44u,0);
M32(ebp-0x18u,0)=ecx;
ecx=M32(edi,132);
M32(edi,132)=eax;
eax=M32(ebp-0x40u,0);
M32(edi,136)=eax;
eax=M32(ebp-0x3cu,0);
M32(edi,140)=eax;
eax=M32(ebp-0x38u,0);
M32(edi,144)=eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x1cu,0)=ecx;
M32(edi,148)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bb371;}
L22bb350:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L22bb371;}
L22bb35a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x22bb360)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L22bb371;}
L22bb36a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x22bb371)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L22bb371:;
esi=M32(ebp-0x20u,0);
L22bb374:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bb38d;}
L22bb382:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22bb38a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22bb38d:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bb39f;}
L22bb394:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22bb39c)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22bb39f:;
ecx=M32(ebp-0x5cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bb3df;}
L22bb3a6:;
eax=M32(ebp-0x54u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22bb3c8;}
L22bb3b7:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22bb454;}
L22bb3c8:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x10u;
SG(ebx);CP(0x22bb3d5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L22bb3df:;
ecx=M32(ebp-0x68u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bb41b;}
L22bb3e6:;
eax=M32(ebp-0x60u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22bb404;}
L22bb3f7:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22bb454;}
L22bb404:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0x22bb411)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L22bb41b:;
ecx=M32(ebp-0x2cu,0);
edi=M32(ebp-0x30u,0);
ecx=ecx+0x98u;
eax=M32(ebp-0xd0u,0);
edi=edi+0x98u;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x30u,0)=edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22ba8e3;}
L22bb441:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L22bb454:;
SG(ebx);SG(edi);CP(0x22bb459)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x22bb459);
}
u32 f_22bb460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22bb460:;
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
esp-=4;M32(esp,0)=0x2839df8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xa8u;
edx=edx-ecx;
M32(ebp-0x18u,0)=ecx;
eax=0x6bca1af3u;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esp-=4;M32(esp,0)=esi;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esi=eax;
M32(ebp-0x14u,0)=eax;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22bb6fb;}
L22bb4b9:;
eax=esi*0x98u;
edi=(ecx+100);
edi=edi+eax;


L22bb4d0:;
x0=v_d(M32(edi-0xfcu,0));
edi=(edi-0x98u);
eax=M32(edi-0x60u,0);
{u32 a=esi;u32 r=a-1;esi=r;}
edx=M32(edi,4);
ecx=M32(edi,0);
M32(ebp-0xb8u,0)=x0[0];
x0=v_d(M32(edi-0x40u,0));
M32(ebp-0xb4u,0)=eax;
eax=M32(edi-0x5cu,0);
M32(ebp-0x94u,0)=x0[0];
x0=MV(edi-0x3cu,0);
M32(ebp-0xb0u,0)=eax;
eax=M32(edi-0x58u,0);
M32(ebp-0xacu,0)=eax;
eax=M32(edi-0x54u,0);
MV(ebp-0x90u,0)=x0;
M32(ebp-0xa8u,0)=eax;
x0=MV(edi-0x2cu,0);
eax=M32(edi-0x50u,0);
M32(ebp-0xa4u,0)=eax;
eax=M32(edi-0x4cu,0);
MV(ebp-0x80u,0)=x0;
M32(ebp-0xa0u,0)=eax;
x0=v_q(M64(edi-0x1cu,0));
eax=M32(edi-0x48u,0);
M32(ebp-0x9cu,0)=eax;
eax=M32(edi-0x44u,0);
M64(ebp-0x70u,0)=v_lo64(x0);
x0=MV(edi-0x14u,0);
M32(ebp-0x98u,0)=eax;
eax=M32(edi-0x4u,0);
M32(ebp-0x1cu,0)=esi;
MV(ebp-0x68u,0)=x0;
M32(edi,4)=0x0u;
M32(edi,0)=0x0u;
M32(edi-0x4u,0)=0x0u;
M32(ebp-0x58u,0)=eax;
M32(ebp-0x54u,0)=ecx;
M32(ebp-0x50u,0)=edx;
eax=(edi+8);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x4cu);
CP(0x22bb59c)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(edi,20);
M32(ebp-0x40u,0)=eax;
eax=M32(edi,24);
M32(ebp-0x3cu,0)=eax;
eax=M32(edi,28);
M32(ebp-0x38u,0)=eax;
eax=M32(edi,32);
M32(ebp-0x34u,0)=eax;
eax=M32(edi,36);
M32(ebp-0x30u,0)=eax;
eax=M32(edi,40);
M32(ebp-0x2cu,0)=eax;
eax=M32(edi,44);
M32(ebp-0x28u,0)=eax;
eax=M32(edi,48);
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
M32(edi,28)=0x0u;
M32(edi,32)=0x0u;
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
M32(ebp-0x24u,0)=eax;
M32(edi,44)=0x0u;
M32(edi,48)=0x0u;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x18u,0);
eax=(ebp-0xb8u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
M32(ebp-0x4u,0)=0x1u;
CP(0x22bb622)g_esp=esp;eax=f_22bd8b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(ebp-0x24u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bb654;}
L22bb633:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L22bb654;}
L22bb63d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x22bb643)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L22bb654;}
L22bb64d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x22bb654)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L22bb654:;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bb666;}
L22bb65b:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22bb663)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22bb666:;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bb678;}
L22bb66d:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22bb675)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22bb678:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bb6b4;}
L22bb67f:;
eax=M32(ebp-0x44u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22bb69d;}
L22bb690:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22bb70e;}
L22bb69d:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x22bb6aa)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L22bb6b4:;
ecx=M32(ebp-0x58u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bb6f0;}
L22bb6bb:;
eax=M32(ebp-0x50u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22bb6d9;}
L22bb6cc:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22bb70e;}
L22bb6d9:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x22bb6e6)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L22bb6f0:;
esi=M32(ebp-0x1cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L22bb4d0;}
L22bb6fb:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L22bb70e:;
SG(ebx);SG(edi);CP(0x22bb713)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x22bb713);
}
u32 f_22bb720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22bb720:;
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
esp-=4;M32(esp,0)=0x283a0b2u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x180u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
eax=0x6bca1af3u;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x5cu,0)=ecx;
esi=esi-edi;
M32(ebp-0x30u,0)=edi;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=M32(ebx,8);
eax=0x6bca1af3u;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=esi+0xffffff68u;
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*0x98u;
edi=edi+ecx;
ecx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebp-0x38u,0)=edi;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=M32(ebx,12);
{u32 a=eax,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22bb80f;}
L22bb7a6:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=eax*0x98u;
edi=eax*0x130u;
eax=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=edx;
ecx=(esi+eax);
eax=eax+edi;
M32(ebp-0x3cu,0)=ecx;
edx=ecx;
ecx=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=eax;
CP(0x22bb7cd)g_esp=esp;eax=f_22be630(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0x38u,0);
ecx=edx;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
ecx=ecx-esi;
eax=(esi+edx);
esp-=4;M32(esp,0)=eax;
CP(0x22bb7e0)g_esp=esp;eax=f_22be630(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebx,8);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
eax=eax+0xffffff68u;
ecx=eax;
ecx=ecx-esi;
esp-=4;M32(esp,0)=eax;
eax=eax-edi;
M32(ebp-0x40u,0)=ecx;
edx=ecx;
ecx=eax;
CP(0x22bb7fe)g_esp=esp;eax=f_22be630(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebp-0x38u,0);
esp=esp+0x18u;
esi=M32(ebp-0x40u,0);
ecx=M32(ebp-0x3cu,0);
edx=M32(ebx,12);
goto L22bb812;
L22bb80f:;
ecx=M32(ebp-0x30u,0);
L22bb812:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
edx=edi;
CP(0x22bb81b)g_esp=esp;eax=f_22be630(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
esi=(edi+152);
M32(ebp-0x1cu,0)=esi;
{u32 a=M32(ebp-0x30u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22bbe09;}
L22bb830:;
esi=(edi-0x1cu);
L22bb833:;
esp=esp-0x98u;
ecx=esp;
M32(ebp-0x2cu,0)=esp;
M32(ebp-0x28u,0)=ecx;
eax=M32(edi,0);
M32(ecx,0)=eax;
eax=M32(esi,32);
M32(ecx,4)=eax;
eax=M32(esi,36);
M32(ecx,8)=eax;
eax=M32(esi,40);
M32(ecx,12)=eax;
eax=M32(esi,44);
M32(ecx,16)=eax;
eax=M32(esi,48);
M32(ecx,20)=eax;
eax=M32(esi,52);
M32(ecx,24)=eax;
eax=M32(esi,56);
M32(ecx,28)=eax;
eax=M32(esi,60);
M32(ecx,32)=eax;
eax=M32(esi,64);
M32(ecx,36)=eax;
eax=(esi+124);
x0=MV(esi,68);
esp-=4;M32(esp,0)=eax;
MV(ecx,40)=x0;
x0=MV(esi,84);
MV(ecx,56)=x0;
x0=v_q(M64(esi,100));
M64(ecx,72)=v_lo64(x0);
x0=MV(esi,108);
MV(ecx,80)=x0;
ecx=ecx+0x60u;
CP(0x22bb8a9)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
eax=(esi+136);
ecx=M32(ebp-0x28u,0);
ecx=ecx+0x6cu;
esp-=4;M32(esp,0)=eax;
CP(0x22bb8c2)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
ecx=M32(esi,152);
ecx=ecx*M32(esi,156);
CP(0x22bb8d8)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
eax=M32(ebp-0x28u,0);
M32(eax,120)=edx;
ecx=M32(esi,152);
M32(eax,124)=ecx;
ecx=M32(esi,156);
M32(eax,128)=ecx;
ecx=M32(esi,152);
ecx=ecx*M32(esi,156);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bb919;}
L22bb909:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,148);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x22bb916)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22bb919:;
M8(ebp-0x4u,0)=0x2u;
ecx=M32(esi,164);
ecx=ecx*M32(esi,168);
CP(0x22bb92f)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x28u,0);
M32(edx,132)=eax;
ecx=M32(esi,164);
M32(edx,136)=ecx;
ecx=M32(esi,168);
M32(edx,140)=ecx;
ecx=M32(esi,164);
ecx=ecx*M32(esi,168);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bb977;}
L22bb964:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,160);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22bb971)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x28u,0);
esp=esp+0xcu;
L22bb977:;
M32(edx,144)=0x0u;
M32(edx,148)=0x0u;
eax=M32(esi,176);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bb999;}
L22bb995:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L22bb999:;
eax=M32(esi,172);
M32(edx,144)=eax;
eax=M32(esi,176);
M32(edx,148)=eax;
M32(ebp-0x4u,0)=0x3u;
esp=esp-0x98u;
ecx=esp;
M32(ebp-0x24u,0)=ecx;
eax=M32(esi-0x7cu,0);
M32(ecx,0)=eax;
eax=M32(esi-0x78u,0);
M32(ecx,4)=eax;
eax=M32(esi-0x74u,0);
M32(ecx,8)=eax;
eax=M32(esi-0x70u,0);
M32(ecx,12)=eax;
eax=M32(esi-0x6cu,0);
M32(ecx,16)=eax;
eax=M32(esi-0x68u,0);
M32(ecx,20)=eax;
eax=M32(esi-0x64u,0);
M32(ecx,24)=eax;
eax=M32(esi-0x60u,0);
M32(ecx,28)=eax;
eax=M32(esi-0x5cu,0);
M32(ecx,32)=eax;
eax=M32(esi-0x58u,0);
M32(ecx,36)=eax;
eax=(esi-0x1cu);
x0=MV(esi-0x54u,0);
esp-=4;M32(esp,0)=eax;
MV(ecx,40)=x0;
x0=MV(esi-0x44u,0);
MV(ecx,56)=x0;
x0=v_q(M64(esi-0x34u,0));
M64(ecx,72)=v_lo64(x0);
x0=MV(esi-0x2cu,0);
MV(ecx,80)=x0;
ecx=ecx+0x60u;
CP(0x22bba2c)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
eax=(esi-0x10u);
ecx=M32(ebp-0x24u,0);
ecx=ecx+0x6cu;
esp-=4;M32(esp,0)=eax;
CP(0x22bba3f)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x5u;
ecx=M32(esi,4);
ecx=ecx*M32(esi,0);
CP(0x22bba4e)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
eax=M32(ebp-0x24u,0);
M32(eax,120)=edx;
ecx=M32(esi,0);
M32(eax,124)=ecx;
ecx=M32(esi,4);
M32(eax,128)=ecx;
ecx=M32(esi,4);
ecx=ecx*M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bba7e;}
L22bba71:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x22bba7b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22bba7e:;
M8(ebp-0x4u,0)=0x6u;
ecx=M32(esi,12);
ecx=ecx*M32(esi,16);
CP(0x22bba8e)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x24u,0);
M32(edx,132)=eax;
ecx=M32(esi,12);
M32(edx,136)=ecx;
ecx=M32(esi,16);
M32(edx,140)=ecx;
ecx=M32(esi,12);
ecx=ecx*M32(esi,16);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bbac7;}
L22bbab7:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22bbac1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x24u,0);
esp=esp+0xcu;
L22bbac7:;
M32(edx,144)=0x0u;
M32(edx,148)=0x0u;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bbae6;}
L22bbae2:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L22bbae6:;
eax=M32(esi,20);
M32(edx,144)=eax;
eax=M32(esi,24);
M32(edx,148)=eax;
M8(ebp-0x4u,0)=0x3u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=M32(ebx,12);CP(0x22bbb06)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x130u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22bbe06;}
L22bbb14:;
esp=esp-0x98u;
ecx=esp;
M32(ebp-0x2cu,0)=esp;
M32(ebp-0x18u,0)=ecx;
eax=M32(esi-0x7cu,0);
M32(ecx,0)=eax;
eax=M32(esi-0x78u,0);
M32(ecx,4)=eax;
eax=M32(esi-0x74u,0);
M32(ecx,8)=eax;
eax=M32(esi-0x70u,0);
M32(ecx,12)=eax;
eax=M32(esi-0x6cu,0);
M32(ecx,16)=eax;
eax=M32(esi-0x68u,0);
M32(ecx,20)=eax;
eax=M32(esi-0x64u,0);
M32(ecx,24)=eax;
eax=M32(esi-0x60u,0);
M32(ecx,28)=eax;
eax=M32(esi-0x5cu,0);
M32(ecx,32)=eax;
eax=M32(esi-0x58u,0);
M32(ecx,36)=eax;
eax=(esi-0x1cu);
x0=MV(esi-0x54u,0);
esp-=4;M32(esp,0)=eax;
MV(ecx,40)=x0;
x0=MV(esi-0x44u,0);
MV(ecx,56)=x0;
x0=v_q(M64(esi-0x34u,0));
M64(ecx,72)=v_lo64(x0);
x0=MV(esi-0x2cu,0);
MV(ecx,80)=x0;
ecx=ecx+0x60u;
CP(0x22bbb8b)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0x7u;
eax=(esi-0x10u);
ecx=M32(ebp-0x18u,0);
ecx=ecx+0x6cu;
esp-=4;M32(esp,0)=eax;
CP(0x22bbba1)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x8u;
ecx=M32(esi,4);
ecx=ecx*M32(esi,0);
CP(0x22bbbb0)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
eax=M32(ebp-0x18u,0);
M32(eax,120)=edx;
ecx=M32(esi,0);
M32(eax,124)=ecx;
ecx=M32(esi,4);
M32(eax,128)=ecx;
ecx=M32(esi,4);
ecx=ecx*M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bbbe0;}
L22bbbd3:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x22bbbdd)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22bbbe0:;
M8(ebp-0x4u,0)=0x9u;
ecx=M32(esi,12);
ecx=ecx*M32(esi,16);
CP(0x22bbbf0)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x18u,0);
M32(edx,132)=eax;
ecx=M32(esi,12);
M32(edx,136)=ecx;
ecx=M32(esi,16);
M32(edx,140)=ecx;
ecx=M32(esi,12);
ecx=ecx*M32(esi,16);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bbc29;}
L22bbc19:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22bbc23)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x18u,0);
esp=esp+0xcu;
L22bbc29:;
M32(edx,144)=0x0u;
M32(edx,148)=0x0u;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bbc48;}
L22bbc44:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L22bbc48:;
eax=M32(esi,20);
M32(edx,144)=eax;
eax=M32(esi,24);
M32(edx,148)=eax;
M32(ebp-0x4u,0)=0xau;
esp=esp-0x98u;
ecx=esp;
M32(ebp-0x14u,0)=ecx;
eax=M32(edi,0);
M32(ecx,0)=eax;
eax=M32(esi,32);
M32(ecx,4)=eax;
eax=M32(esi,36);
M32(ecx,8)=eax;
eax=M32(esi,40);
M32(ecx,12)=eax;
eax=M32(esi,44);
M32(ecx,16)=eax;
eax=M32(esi,48);
M32(ecx,20)=eax;
eax=M32(esi,52);
M32(ecx,24)=eax;
eax=M32(esi,56);
M32(ecx,28)=eax;
eax=M32(esi,60);
M32(ecx,32)=eax;
eax=M32(esi,64);
M32(ecx,36)=eax;
eax=(esi+124);
x0=MV(esi,68);
esp-=4;M32(esp,0)=eax;
MV(ecx,40)=x0;
x0=MV(esi,84);
MV(ecx,56)=x0;
x0=v_q(M64(esi,100));
M64(ecx,72)=v_lo64(x0);
x0=MV(esi,108);
MV(ecx,80)=x0;
ecx=ecx+0x60u;
CP(0x22bbcd4)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0xbu;
eax=(esi+136);
ecx=M32(ebp-0x14u,0);
ecx=ecx+0x6cu;
esp-=4;M32(esp,0)=eax;
CP(0x22bbcea)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0xcu;
ecx=M32(esi,152);
ecx=ecx*M32(esi,156);
CP(0x22bbd00)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
eax=M32(ebp-0x14u,0);
M32(eax,120)=edx;
ecx=M32(esi,152);
M32(eax,124)=ecx;
ecx=M32(esi,156);
M32(eax,128)=ecx;
ecx=M32(esi,152);
ecx=ecx*M32(esi,156);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bbd41;}
L22bbd31:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,148);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x22bbd3e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22bbd41:;
M8(ebp-0x4u,0)=0xdu;
ecx=M32(esi,164);
ecx=ecx*M32(esi,168);
CP(0x22bbd57)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x14u,0);
M32(edx,132)=eax;
ecx=M32(esi,164);
M32(edx,136)=ecx;
ecx=M32(esi,168);
M32(edx,140)=ecx;
ecx=M32(esi,164);
ecx=ecx*M32(esi,168);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bbd9f;}
L22bbd8c:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,160);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22bbd99)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0xcu;
L22bbd9f:;
M32(edx,144)=0x0u;
M32(edx,148)=0x0u;
eax=M32(esi,176);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bbdc1;}
L22bbdbd:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L22bbdc1:;
eax=M32(esi,172);
M32(edx,144)=eax;
eax=M32(esi,176);
M32(edx,148)=eax;
M8(ebp-0x4u,0)=0xau;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=M32(ebx,12);CP(0x22bbde7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x130u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22bbe06;}
L22bbdf1:;
edi=edi-0x98u;
esi=esi-0x98u;
{u32 a=M32(ebp-0x30u,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22bb833;}
L22bbe06:;
esi=M32(ebp-0x1cu,0);
L22bbe09:;
edx=M32(ebx,8);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22bc3e4;}
L22bbe14:;
edx=(edi+96);
esi=esi+0x7cu;

L22bbe20:;
esp=esp-0x98u;
ecx=esp;
M32(ebp-0x2cu,0)=esp;
M32(ebp-0x28u,0)=ecx;
eax=M32(edi,0);
esp-=4;M32(esp,0)=edx;
M32(ecx,0)=eax;
eax=M32(edi,4);
M32(ecx,4)=eax;
eax=M32(edi,8);
M32(ecx,8)=eax;
eax=M32(edi,12);
M32(ecx,12)=eax;
eax=M32(edi,16);
M32(ecx,16)=eax;
eax=M32(edi,20);
M32(ecx,20)=eax;
eax=M32(edi,24);
M32(ecx,24)=eax;
eax=M32(edi,28);
M32(ecx,28)=eax;
eax=M32(edi,32);
M32(ecx,32)=eax;
eax=M32(edi,36);
M32(ecx,36)=eax;
x0=MV(edi,40);
MV(ecx,40)=x0;
x0=MV(edi,56);
MV(ecx,56)=x0;
x0=v_q(M64(edi,72));
M64(ecx,72)=v_lo64(x0);
x0=MV(edi,80);
MV(ecx,80)=x0;
ecx=ecx+0x60u;
CP(0x22bbe93)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0xeu;
eax=(edi+108);
ecx=M32(ebp-0x28u,0);
ecx=ecx+0x6cu;
esp-=4;M32(esp,0)=eax;
CP(0x22bbea9)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0xfu;
ecx=M32(edi,128);
ecx=ecx*M32(edi,124);
CP(0x22bbebc)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
eax=M32(ebp-0x28u,0);
M32(eax,120)=edx;
ecx=M32(edi,124);
M32(eax,124)=ecx;
ecx=M32(edi,128);
M32(eax,128)=ecx;
ecx=M32(edi,128);
ecx=ecx*M32(edi,124);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bbef4;}
L22bbee7:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,120);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x22bbef1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22bbef4:;
M8(ebp-0x4u,0)=0x10u;
ecx=M32(edi,140);
ecx=ecx*M32(edi,136);
CP(0x22bbf0a)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x28u,0);
M32(edx,132)=eax;
ecx=M32(edi,136);
M32(edx,136)=ecx;
ecx=M32(edi,140);
M32(edx,140)=ecx;
ecx=M32(edi,140);
ecx=ecx*M32(edi,136);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bbf52;}
L22bbf3f:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,132);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22bbf4c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x28u,0);
esp=esp+0xcu;
L22bbf52:;
M32(edx,144)=0x0u;
M32(edx,148)=0x0u;
eax=M32(edi,148);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bbf74;}
L22bbf70:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L22bbf74:;
eax=M32(edi,144);
M32(edx,144)=eax;
eax=M32(edi,148);
M32(edx,148)=eax;
eax=M32(ebp-0x1cu,0);
esp=esp-0x98u;
M32(ebp-0x4u,0)=0x11u;
ecx=esp;
M32(ebp-0x24u,0)=ecx;
eax=M32(eax,0);
M32(ecx,0)=eax;
eax=M32(esi-0x78u,0);
M32(ecx,4)=eax;
eax=M32(esi-0x74u,0);
M32(ecx,8)=eax;
eax=M32(esi-0x70u,0);
M32(ecx,12)=eax;
eax=M32(esi-0x6cu,0);
M32(ecx,16)=eax;
eax=M32(esi-0x68u,0);
M32(ecx,20)=eax;
eax=M32(esi-0x64u,0);
M32(ecx,24)=eax;
eax=M32(esi-0x60u,0);
M32(ecx,28)=eax;
eax=M32(esi-0x5cu,0);
M32(ecx,32)=eax;
eax=M32(esi-0x58u,0);
M32(ecx,36)=eax;
eax=(esi-0x1cu);
x0=MV(esi-0x54u,0);
esp-=4;M32(esp,0)=eax;
MV(ecx,40)=x0;
x0=MV(esi-0x44u,0);
MV(ecx,56)=x0;
x0=v_q(M64(esi-0x34u,0));
M64(ecx,72)=v_lo64(x0);
x0=MV(esi-0x2cu,0);
MV(ecx,80)=x0;
ecx=ecx+0x60u;
CP(0x22bc009)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x12u;
eax=(esi-0x10u);
ecx=M32(ebp-0x24u,0);
ecx=ecx+0x6cu;
esp-=4;M32(esp,0)=eax;
CP(0x22bc01c)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x13u;
ecx=M32(esi,4);
ecx=ecx*M32(esi,0);
CP(0x22bc02b)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
eax=M32(ebp-0x24u,0);
M32(eax,120)=edx;
ecx=M32(esi,0);
M32(eax,124)=ecx;
ecx=M32(esi,4);
M32(eax,128)=ecx;
ecx=M32(esi,4);
ecx=ecx*M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bc05b;}
L22bc04e:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x22bc058)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22bc05b:;
M8(ebp-0x4u,0)=0x14u;
ecx=M32(esi,12);
ecx=ecx*M32(esi,16);
CP(0x22bc06b)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x24u,0);
M32(edx,132)=eax;
ecx=M32(esi,12);
M32(edx,136)=ecx;
ecx=M32(esi,16);
M32(edx,140)=ecx;
ecx=M32(esi,12);
ecx=ecx*M32(esi,16);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bc0a4;}
L22bc094:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22bc09e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x24u,0);
esp=esp+0xcu;
L22bc0a4:;
M32(edx,144)=0x0u;
M32(edx,148)=0x0u;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bc0c3;}
L22bc0bf:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L22bc0c3:;
eax=M32(esi,20);
M32(edx,144)=eax;
eax=M32(esi,24);
M32(edx,148)=eax;
M8(ebp-0x4u,0)=0x11u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=M32(ebx,12);CP(0x22bc0e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x130u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22bc3de;}
L22bc0f1:;
eax=M32(ebp-0x1cu,0);
esp=esp-0x98u;
ecx=esp;
M32(ebp-0x2cu,0)=esp;
M32(ebp-0x18u,0)=ecx;
eax=M32(eax,0);
M32(ecx,0)=eax;
eax=M32(esi-0x78u,0);
M32(ecx,4)=eax;
eax=M32(esi-0x74u,0);
M32(ecx,8)=eax;
eax=M32(esi-0x70u,0);
M32(ecx,12)=eax;
eax=M32(esi-0x6cu,0);
M32(ecx,16)=eax;
eax=M32(esi-0x68u,0);
M32(ecx,20)=eax;
eax=M32(esi-0x64u,0);
M32(ecx,24)=eax;
eax=M32(esi-0x60u,0);
M32(ecx,28)=eax;
eax=M32(esi-0x5cu,0);
M32(ecx,32)=eax;
eax=M32(esi-0x58u,0);
M32(ecx,36)=eax;
eax=(esi-0x1cu);
x0=MV(esi-0x54u,0);
esp-=4;M32(esp,0)=eax;
MV(ecx,40)=x0;
x0=MV(esi-0x44u,0);
MV(ecx,56)=x0;
x0=v_q(M64(esi-0x34u,0));
M64(ecx,72)=v_lo64(x0);
x0=MV(esi-0x2cu,0);
MV(ecx,80)=x0;
ecx=ecx+0x60u;
CP(0x22bc16a)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0x15u;
eax=(esi-0x10u);
ecx=M32(ebp-0x18u,0);
ecx=ecx+0x6cu;
esp-=4;M32(esp,0)=eax;
CP(0x22bc180)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x16u;
ecx=M32(esi,4);
ecx=ecx*M32(esi,0);
CP(0x22bc18f)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
eax=M32(ebp-0x18u,0);
M32(eax,120)=edx;
ecx=M32(esi,0);
M32(eax,124)=ecx;
ecx=M32(esi,4);
M32(eax,128)=ecx;
ecx=M32(esi,4);
ecx=ecx*M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bc1bf;}
L22bc1b2:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x22bc1bc)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22bc1bf:;
M8(ebp-0x4u,0)=0x17u;
ecx=M32(esi,12);
ecx=ecx*M32(esi,16);
CP(0x22bc1cf)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x18u,0);
M32(edx,132)=eax;
ecx=M32(esi,12);
M32(edx,136)=ecx;
ecx=M32(esi,16);
M32(edx,140)=ecx;
ecx=M32(esi,12);
ecx=ecx*M32(esi,16);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bc208;}
L22bc1f8:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22bc202)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x18u,0);
esp=esp+0xcu;
L22bc208:;
M32(edx,144)=0x0u;
M32(edx,148)=0x0u;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bc227;}
L22bc223:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L22bc227:;
eax=M32(esi,20);
M32(edx,144)=eax;
eax=M32(esi,24);
M32(edx,148)=eax;
M32(ebp-0x4u,0)=0x18u;
esp=esp-0x98u;
ecx=esp;
M32(ebp-0x14u,0)=ecx;
eax=M32(edi,0);
M32(ecx,0)=eax;
eax=M32(edi,4);
M32(ecx,4)=eax;
eax=M32(edi,8);
M32(ecx,8)=eax;
eax=M32(edi,12);
M32(ecx,12)=eax;
eax=M32(edi,16);
M32(ecx,16)=eax;
eax=M32(edi,20);
M32(ecx,20)=eax;
eax=M32(edi,24);
M32(ecx,24)=eax;
eax=M32(edi,28);
M32(ecx,28)=eax;
eax=M32(edi,32);
M32(ecx,32)=eax;
eax=M32(edi,36);
M32(ecx,36)=eax;
eax=(edi+96);
x0=MV(edi,40);
esp-=4;M32(esp,0)=eax;
MV(ecx,40)=x0;
x0=MV(edi,56);
MV(ecx,56)=x0;
x0=v_q(M64(edi,72));
M64(ecx,72)=v_lo64(x0);
x0=MV(edi,80);
MV(ecx,80)=x0;
ecx=ecx+0x60u;
CP(0x22bc2b3)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x19u;
eax=(edi+108);
ecx=M32(ebp-0x14u,0);
ecx=ecx+0x6cu;
esp-=4;M32(esp,0)=eax;
CP(0x22bc2c6)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x1au;
ecx=M32(edi,124);
ecx=ecx*M32(edi,128);
CP(0x22bc2d9)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
eax=M32(ebp-0x14u,0);
M32(eax,120)=edx;
ecx=M32(edi,124);
M32(eax,124)=ecx;
ecx=M32(edi,128);
M32(eax,128)=ecx;
ecx=M32(edi,124);
ecx=ecx*M32(edi,128);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bc311;}
L22bc304:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,120);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x22bc30e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22bc311:;
M8(ebp-0x4u,0)=0x1bu;
ecx=M32(edi,136);
ecx=ecx*M32(edi,140);
CP(0x22bc327)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x14u,0);
M32(edx,132)=eax;
ecx=M32(edi,136);
M32(edx,136)=ecx;
ecx=M32(edi,140);
M32(edx,140)=ecx;
ecx=M32(edi,136);
ecx=ecx*M32(edi,140);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bc36f;}
L22bc35c:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,132);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22bc369)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0xcu;
L22bc36f:;
M32(edx,144)=0x0u;
M32(edx,148)=0x0u;
eax=M32(edi,148);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bc391;}
L22bc38d:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L22bc391:;
eax=M32(edi,144);
M32(edx,144)=eax;
eax=M32(edi,148);
M32(edx,148)=eax;
M8(ebp-0x4u,0)=0x18u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=M32(ebx,12);CP(0x22bc3b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x130u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22bc3de;}
L22bc3c1:;
eax=M32(ebp-0x1cu,0);
edx=(edi+96);
eax=eax+0x98u;
esi=esi+0x98u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22bbe20;}
L22bc3de:;
esi=M32(ebp-0x1cu,0);
edx=M32(ebx,8);
L22bc3e4:;
ecx=edi;
eax=esi;
M32(ebp-0x18u,0)=ecx;
L22bc3eb:;
M32(ebp-0x14u,0)=eax;

L22bc3f0:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22bca1b;}
L22bc3f8:;
esi=(eax+124);

L22bc400:;
esp=esp-0x98u;
ecx=esp;
M32(ebp-0x2cu,0)=esp;
M32(ebp-0x44u,0)=ecx;
eax=M32(eax,0);
M32(ecx,0)=eax;
eax=M32(esi-0x78u,0);
M32(ecx,4)=eax;
eax=M32(esi-0x74u,0);
M32(ecx,8)=eax;
eax=M32(esi-0x70u,0);
M32(ecx,12)=eax;
eax=M32(esi-0x6cu,0);
M32(ecx,16)=eax;
eax=M32(esi-0x68u,0);
M32(ecx,20)=eax;
eax=M32(esi-0x64u,0);
M32(ecx,24)=eax;
eax=M32(esi-0x60u,0);
M32(ecx,28)=eax;
eax=M32(esi-0x5cu,0);
M32(ecx,32)=eax;
eax=M32(esi-0x58u,0);
M32(ecx,36)=eax;
eax=(esi-0x1cu);
x0=MV(esi-0x54u,0);
esp-=4;M32(esp,0)=eax;
MV(ecx,40)=x0;
x0=MV(esi-0x44u,0);
MV(ecx,56)=x0;
x0=v_q(M64(esi-0x34u,0));
M64(ecx,72)=v_lo64(x0);
x0=MV(esi-0x2cu,0);
MV(ecx,80)=x0;
ecx=ecx+0x60u;
CP(0x22bc476)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0x1cu;
eax=(esi-0x10u);
ecx=M32(ebp-0x44u,0);
ecx=ecx+0x6cu;
esp-=4;M32(esp,0)=eax;
CP(0x22bc48c)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x1du;
ecx=M32(esi,4);
ecx=ecx*M32(esi,0);
CP(0x22bc49b)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
eax=M32(ebp-0x44u,0);
M32(eax,120)=edx;
ecx=M32(esi,0);
M32(eax,124)=ecx;
ecx=M32(esi,4);
M32(eax,128)=ecx;
ecx=M32(esi,4);
ecx=ecx*M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bc4cb;}
L22bc4be:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x22bc4c8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22bc4cb:;
M8(ebp-0x4u,0)=0x1eu;
ecx=M32(esi,16);
ecx=ecx*M32(esi,12);
CP(0x22bc4db)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x44u,0);
M32(edx,132)=eax;
ecx=M32(esi,12);
M32(edx,136)=ecx;
ecx=M32(esi,16);
M32(edx,140)=ecx;
ecx=M32(esi,16);
ecx=ecx*M32(esi,12);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bc514;}
L22bc504:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22bc50e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x44u,0);
esp=esp+0xcu;
L22bc514:;
M32(edx,144)=0x0u;
M32(edx,148)=0x0u;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bc533;}
L22bc52f:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L22bc533:;
eax=M32(esi,20);
M32(edx,144)=eax;
eax=M32(esi,24);
M32(edx,148)=eax;
M32(ebp-0x4u,0)=0x1fu;
esp=esp-0x98u;
ecx=esp;
M32(ebp-0x48u,0)=ecx;
eax=M32(edi,0);
M32(ecx,0)=eax;
eax=M32(edi,4);
M32(ecx,4)=eax;
eax=M32(edi,8);
M32(ecx,8)=eax;
eax=M32(edi,12);
M32(ecx,12)=eax;
eax=M32(edi,16);
M32(ecx,16)=eax;
eax=M32(edi,20);
M32(ecx,20)=eax;
eax=M32(edi,24);
M32(ecx,24)=eax;
eax=M32(edi,28);
M32(ecx,28)=eax;
eax=M32(edi,32);
M32(ecx,32)=eax;
eax=M32(edi,36);
M32(ecx,36)=eax;
eax=(edi+96);
x0=MV(edi,40);
esp-=4;M32(esp,0)=eax;
MV(ecx,40)=x0;
x0=MV(edi,56);
MV(ecx,56)=x0;
x0=v_q(M64(edi,72));
M64(ecx,72)=v_lo64(x0);
x0=MV(edi,80);
MV(ecx,80)=x0;
ecx=ecx+0x60u;
CP(0x22bc5bf)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x20u;
eax=(edi+108);
ecx=M32(ebp-0x48u,0);
ecx=ecx+0x6cu;
esp-=4;M32(esp,0)=eax;
CP(0x22bc5d2)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x21u;
ecx=M32(edi,124);
ecx=ecx*M32(edi,128);
CP(0x22bc5e5)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
eax=M32(ebp-0x48u,0);
M32(eax,120)=edx;
ecx=M32(edi,124);
M32(eax,124)=ecx;
ecx=M32(edi,128);
M32(eax,128)=ecx;
ecx=M32(edi,124);
ecx=ecx*M32(edi,128);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bc61d;}
L22bc610:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,120);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x22bc61a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22bc61d:;
M8(ebp-0x4u,0)=0x22u;
ecx=M32(edi,136);
ecx=ecx*M32(edi,140);
CP(0x22bc633)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x48u,0);
M32(edx,132)=eax;
ecx=M32(edi,136);
M32(edx,136)=ecx;
ecx=M32(edi,140);
M32(edx,140)=ecx;
ecx=M32(edi,136);
ecx=ecx*M32(edi,140);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bc67b;}
L22bc668:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,132);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22bc675)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x48u,0);
esp=esp+0xcu;
L22bc67b:;
M32(edx,144)=0x0u;
M32(edx,148)=0x0u;
eax=M32(edi,148);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bc69d;}
L22bc699:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L22bc69d:;
eax=M32(edi,144);
M32(edx,144)=eax;
eax=M32(edi,148);
M32(edx,148)=eax;
M8(ebp-0x4u,0)=0x1fu;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=M32(ebx,12);CP(0x22bc6c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x130u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22bc9fe;}
L22bc6d1:;
esp=esp-0x98u;
ecx=esp;
M32(ebp-0x2cu,0)=esp;
M32(ebp-0x4cu,0)=ecx;
eax=M32(edi,0);
M32(ecx,0)=eax;
eax=M32(edi,4);
M32(ecx,4)=eax;
eax=M32(edi,8);
M32(ecx,8)=eax;
eax=M32(edi,12);
M32(ecx,12)=eax;
eax=M32(edi,16);
M32(ecx,16)=eax;
eax=M32(edi,20);
M32(ecx,20)=eax;
eax=M32(edi,24);
M32(ecx,24)=eax;
eax=M32(edi,28);
M32(ecx,28)=eax;
eax=M32(edi,32);
M32(ecx,32)=eax;
eax=M32(edi,36);
M32(ecx,36)=eax;
eax=(edi+96);
x0=MV(edi,40);
esp-=4;M32(esp,0)=eax;
MV(ecx,40)=x0;
x0=MV(edi,56);
MV(ecx,56)=x0;
x0=v_q(M64(edi,72));
M64(ecx,72)=v_lo64(x0);
x0=MV(edi,80);
MV(ecx,80)=x0;
ecx=ecx+0x60u;
CP(0x22bc747)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0x23u;
eax=(edi+108);
ecx=M32(ebp-0x4cu,0);
ecx=ecx+0x6cu;
esp-=4;M32(esp,0)=eax;
CP(0x22bc75d)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x24u;
ecx=M32(edi,124);
ecx=ecx*M32(edi,128);
CP(0x22bc770)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
eax=M32(ebp-0x4cu,0);
M32(eax,120)=edx;
ecx=M32(edi,124);
M32(eax,124)=ecx;
ecx=M32(edi,128);
M32(eax,128)=ecx;
ecx=M32(edi,124);
ecx=ecx*M32(edi,128);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bc7a8;}
L22bc79b:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,120);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x22bc7a5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22bc7a8:;
M8(ebp-0x4u,0)=0x25u;
ecx=M32(edi,136);
ecx=ecx*M32(edi,140);
CP(0x22bc7be)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x4cu,0);
M32(edx,132)=eax;
ecx=M32(edi,136);
M32(edx,136)=ecx;
ecx=M32(edi,140);
M32(edx,140)=ecx;
ecx=M32(edi,136);
ecx=ecx*M32(edi,140);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bc806;}
L22bc7f3:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,132);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22bc800)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x4cu,0);
esp=esp+0xcu;
L22bc806:;
M32(edx,144)=0x0u;
M32(edx,148)=0x0u;
eax=M32(edi,148);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bc828;}
L22bc824:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L22bc828:;
eax=M32(edi,144);
M32(edx,144)=eax;
eax=M32(edi,148);
M32(edx,148)=eax;
M32(ebp-0x4u,0)=0x26u;
esp=esp-0x98u;
ecx=esp;
M32(ebp-0x50u,0)=ecx;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
M32(ecx,0)=eax;
eax=M32(esi-0x78u,0);
M32(ecx,4)=eax;
eax=M32(esi-0x74u,0);
M32(ecx,8)=eax;
eax=M32(esi-0x70u,0);
M32(ecx,12)=eax;
eax=M32(esi-0x6cu,0);
M32(ecx,16)=eax;
eax=M32(esi-0x68u,0);
M32(ecx,20)=eax;
eax=M32(esi-0x64u,0);
M32(ecx,24)=eax;
eax=M32(esi-0x60u,0);
M32(ecx,28)=eax;
eax=M32(esi-0x5cu,0);
M32(ecx,32)=eax;
eax=M32(esi-0x58u,0);
M32(ecx,36)=eax;
eax=(esi-0x1cu);
x0=MV(esi-0x54u,0);
esp-=4;M32(esp,0)=eax;
MV(ecx,40)=x0;
x0=MV(esi-0x44u,0);
MV(ecx,56)=x0;
x0=v_q(M64(esi-0x34u,0));
M64(ecx,72)=v_lo64(x0);
x0=MV(esi-0x2cu,0);
MV(ecx,80)=x0;
ecx=ecx+0x60u;
CP(0x22bc8bd)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x27u;
eax=(esi-0x10u);
ecx=M32(ebp-0x50u,0);
ecx=ecx+0x6cu;
esp-=4;M32(esp,0)=eax;
CP(0x22bc8d0)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x28u;
ecx=M32(esi,4);
ecx=ecx*M32(esi,0);
CP(0x22bc8df)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
eax=M32(ebp-0x50u,0);
M32(eax,120)=edx;
ecx=M32(esi,0);
M32(eax,124)=ecx;
ecx=M32(esi,4);
M32(eax,128)=ecx;
ecx=M32(esi,4);
ecx=ecx*M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bc90f;}
L22bc902:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x22bc90c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22bc90f:;
M8(ebp-0x4u,0)=0x29u;
ecx=M32(esi,16);
ecx=ecx*M32(esi,12);
CP(0x22bc91f)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x50u,0);
M32(edx,132)=eax;
ecx=M32(esi,12);
M32(edx,136)=ecx;
ecx=M32(esi,16);
M32(edx,140)=ecx;
ecx=M32(esi,16);
ecx=ecx*M32(esi,12);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bc958;}
L22bc948:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22bc952)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x50u,0);
esp=esp+0xcu;
L22bc958:;
M32(edx,144)=0x0u;
M32(edx,148)=0x0u;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bc977;}
L22bc973:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L22bc977:;
eax=M32(esi,20);
M32(edx,144)=eax;
eax=M32(esi,24);
M32(edx,148)=eax;
M8(ebp-0x4u,0)=0x26u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=M32(ebx,12);CP(0x22bc997)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x130u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22bca18;}
L22bc9a1:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x14u,0);
edx=(ecx+152);
M32(ebp-0x38u,0)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22bd04a;}
L22bc9b8:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xf8u);
CP(0x22bc9c4)g_esp=esp;eax=f_22b9700(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x4u,0)=0x2au;
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22bc9d7)g_esp=esp;eax=f_22b95a0(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
eax=(ebp-0xf8u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22bc9e6)g_esp=esp;eax=f_22b95a0(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0xf8u);
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);CP(0x22bc9f8)g_esp=esp;eax=f_22a07e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x38u,0);
M32(ebp-0x1cu,0)=eax;
L22bc9fe:;
eax=M32(ebp-0x14u,0);
L22bca01:;
eax=eax+0x98u;
esi=esi+0x98u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22bc400;}
L22bca18:;
ecx=M32(ebp-0x18u,0);
L22bca1b:;
eax=M32(ebp-0x30u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22bd05a;}
L22bca26:;
eax=(ecx-0x1cu);
esi=(edi+124);
M32(ebp-0x20u,0)=eax;

L22bca30:;
esp=esp-0x98u;
ecx=esp;
M32(ebp-0x58u,0)=esp;
M32(ebp-0x3cu,0)=ecx;
eax=M32(edi,0);
M32(ecx,0)=eax;
eax=M32(esi-0x78u,0);
M32(ecx,4)=eax;
eax=M32(esi-0x74u,0);
M32(ecx,8)=eax;
eax=M32(esi-0x70u,0);
M32(ecx,12)=eax;
eax=M32(esi-0x6cu,0);
M32(ecx,16)=eax;
eax=M32(esi-0x68u,0);
M32(ecx,20)=eax;
eax=M32(esi-0x64u,0);
M32(ecx,24)=eax;
eax=M32(esi-0x60u,0);
M32(ecx,28)=eax;
eax=M32(esi-0x5cu,0);
M32(ecx,32)=eax;
eax=M32(esi-0x58u,0);
M32(ecx,36)=eax;
eax=(esi-0x1cu);
x0=MV(esi-0x54u,0);
esp-=4;M32(esp,0)=eax;
MV(ecx,40)=x0;
x0=MV(esi-0x44u,0);
MV(ecx,56)=x0;
x0=v_q(M64(esi-0x34u,0));
M64(ecx,72)=v_lo64(x0);
x0=MV(esi-0x2cu,0);
MV(ecx,80)=x0;
ecx=ecx+0x60u;
CP(0x22bcaa6)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0x2bu;
eax=(esi-0x10u);
ecx=M32(ebp-0x3cu,0);
ecx=ecx+0x6cu;
esp-=4;M32(esp,0)=eax;
CP(0x22bcabc)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x2cu;
ecx=M32(esi,4);
ecx=ecx*M32(esi,0);
CP(0x22bcacb)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
eax=M32(ebp-0x3cu,0);
M32(eax,120)=edx;
ecx=M32(esi,0);
M32(eax,124)=ecx;
ecx=M32(esi,4);
M32(eax,128)=ecx;
ecx=M32(esi,4);
ecx=ecx*M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bcafb;}
L22bcaee:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x22bcaf8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22bcafb:;
M8(ebp-0x4u,0)=0x2du;
ecx=M32(esi,12);
ecx=ecx*M32(esi,16);
CP(0x22bcb0b)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x3cu,0);
M32(edx,132)=eax;
ecx=M32(esi,12);
M32(edx,136)=ecx;
ecx=M32(esi,16);
M32(edx,140)=ecx;
ecx=M32(esi,12);
ecx=ecx*M32(esi,16);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bcb44;}
L22bcb34:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22bcb3e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x3cu,0);
esp=esp+0xcu;
L22bcb44:;
M32(edx,144)=0x0u;
M32(edx,148)=0x0u;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bcb63;}
L22bcb5f:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L22bcb63:;
eax=M32(esi,20);
M32(edx,144)=eax;
eax=M32(esi,24);
M32(edx,148)=eax;
edx=M32(ebp-0x20u,0);
esp=esp-0x98u;
M32(ebp-0x4u,0)=0x2eu;
ecx=esp;
M32(ebp-0x24u,0)=ecx;
eax=(edx-0x7cu);
M32(ebp-0x38u,0)=eax;
eax=M32(eax,0);
M32(ecx,0)=eax;
eax=M32(edx-0x78u,0);
M32(ecx,4)=eax;
eax=M32(edx-0x74u,0);
M32(ecx,8)=eax;
eax=M32(edx-0x70u,0);
M32(ecx,12)=eax;
eax=M32(edx-0x6cu,0);
M32(ecx,16)=eax;
eax=M32(edx-0x68u,0);
M32(ecx,20)=eax;
eax=M32(edx-0x64u,0);
M32(ecx,24)=eax;
eax=M32(edx-0x60u,0);
M32(ecx,28)=eax;
eax=M32(edx-0x5cu,0);
M32(ecx,32)=eax;
eax=M32(edx-0x58u,0);
M32(ecx,36)=eax;
eax=(edx-0x1cu);
x0=MV(edx-0x54u,0);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x34u,0)=eax;
MV(ecx,40)=x0;
x0=MV(edx-0x44u,0);
MV(ecx,56)=x0;
x0=v_q(M64(edx-0x34u,0));
M64(ecx,72)=v_lo64(x0);
x0=MV(edx-0x2cu,0);
MV(ecx,80)=x0;
ecx=ecx+0x60u;
CP(0x22bcbfb)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x2fu;
eax=eax+0xfffffff0u;
ecx=M32(ebp-0x24u,0);
ecx=ecx+0x6cu;
M32(ebp-0x2cu,0)=eax;
esp-=4;M32(esp,0)=eax;
CP(0x22bcc14)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x30u;
ecx=M32(eax,4);
ecx=ecx*M32(eax,0);
CP(0x22bcc26)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x24u,0);
M32(ebp-0x54u,0)=eax;
M32(edx,120)=eax;
eax=M32(ebp-0x20u,0);
ecx=M32(eax,0);
M32(edx,124)=ecx;
ecx=M32(eax,4);
M32(edx,128)=ecx;
ecx=M32(eax,4);
ecx=ecx*M32(eax,0);
edx=M32(eax-0x4u,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bcc60;}
L22bcc50:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
CP(0x22bcc5a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x20u,0);
esp=esp+0xcu;
L22bcc60:;
M8(ebp-0x4u,0)=0x31u;
ecx=M32(eax,12);
ecx=ecx*M32(eax,16);
CP(0x22bcc70)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x20u,0);
ecx=eax;
eax=M32(ebp-0x24u,0);
M32(ebp-0x58u,0)=ecx;
M32(eax,132)=ecx;
ecx=M32(edx,12);
M32(eax,136)=ecx;
ecx=M32(edx,16);
M32(eax,140)=ecx;
ecx=M32(edx,8);
M32(ebp-0x54u,0)=ecx;
ecx=M32(edx,12);
ecx=ecx*M32(edx,16);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bccbc;}
L22bcca7:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
CP(0x22bccb3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x20u,0);
esp=esp+0xcu;
eax=M32(ebp-0x24u,0);
L22bccbc:;
M32(eax,144)=0x0u;
M32(eax,148)=0x0u;
eax=M32(edx,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bccdb;}
L22bccd7:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L22bccdb:;
ecx=M32(ebp-0x24u,0);
eax=M32(edx,20);
M32(ecx,144)=eax;
eax=M32(edx,24);
M32(ecx,148)=eax;
M8(ebp-0x4u,0)=0x2eu;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=M32(ebx,12);CP(0x22bccfe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x130u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22bd02a;}
L22bcd0c:;
ecx=M32(ebp-0x20u,0);
esp=esp-0x98u;
eax=M32(ebp-0x38u,0);
edx=esp;
M32(ebp-0x28u,0)=edx;
M32(ebp-0x58u,0)=esp;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
M32(edx,0)=eax;
eax=M32(ecx-0x78u,0);
M32(edx,4)=eax;
eax=M32(ecx-0x74u,0);
M32(edx,8)=eax;
eax=M32(ecx-0x70u,0);
M32(edx,12)=eax;
eax=M32(ecx-0x6cu,0);
M32(edx,16)=eax;
eax=M32(ecx-0x68u,0);
M32(edx,20)=eax;
eax=M32(ecx-0x64u,0);
M32(edx,24)=eax;
eax=M32(ecx-0x60u,0);
M32(edx,28)=eax;
eax=M32(ecx-0x5cu,0);
M32(edx,32)=eax;
eax=M32(ecx-0x58u,0);
M32(edx,36)=eax;
x0=MV(ecx-0x54u,0);
MV(edx,40)=x0;
x0=MV(ecx-0x44u,0);
MV(edx,56)=x0;
x0=v_q(M64(ecx-0x34u,0));
M64(edx,72)=v_lo64(x0);
x0=MV(ecx-0x2cu,0);
ecx=(edx+96);
MV(edx,80)=x0;
CP(0x22bcd87)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0x32u;
ecx=M32(ebp-0x28u,0);
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
ecx=ecx+0x6cu;
CP(0x22bcd9c)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(ebp-0x20u,0);
M8(ebp-0x4u,0)=0x33u;
ecx=M32(eax,4);
ecx=ecx*M32(eax,0);
CP(0x22bcdae)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x28u,0);
M32(ebp-0x2cu,0)=eax;
M32(edx,120)=eax;
eax=M32(ebp-0x20u,0);
ecx=M32(eax,0);
M32(edx,124)=ecx;
ecx=M32(eax,4);
M32(edx,128)=ecx;
ecx=M32(eax,4);
ecx=ecx*M32(eax,0);
edx=M32(eax-0x4u,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bcde8;}
L22bcdd8:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x22bcde2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x20u,0);
esp=esp+0xcu;
L22bcde8:;
M8(ebp-0x4u,0)=0x34u;
ecx=M32(eax,12);
ecx=ecx*M32(eax,16);
CP(0x22bcdf8)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x20u,0);
ecx=eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=ecx;
M32(eax,132)=ecx;
ecx=M32(edx,12);
M32(eax,136)=ecx;
ecx=M32(edx,16);
M32(eax,140)=ecx;
ecx=M32(edx,8);
M32(ebp-0x2cu,0)=ecx;
ecx=M32(edx,12);
ecx=ecx*M32(edx,16);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bce44;}
L22bce2f:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
CP(0x22bce3b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x20u,0);
esp=esp+0xcu;
eax=M32(ebp-0x28u,0);
L22bce44:;
M32(eax,144)=0x0u;
M32(eax,148)=0x0u;
eax=M32(edx,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bce63;}
L22bce5f:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L22bce63:;
ecx=M32(ebp-0x28u,0);
eax=M32(edx,20);
M32(ecx,144)=eax;
eax=M32(edx,24);
M32(ecx,148)=eax;
M32(ebp-0x4u,0)=0x35u;
esp=esp-0x98u;
ecx=esp;
M32(ebp-0x40u,0)=ecx;
eax=M32(edi,0);
M32(ecx,0)=eax;
eax=M32(esi-0x78u,0);
M32(ecx,4)=eax;
eax=M32(esi-0x74u,0);
M32(ecx,8)=eax;
eax=M32(esi-0x70u,0);
M32(ecx,12)=eax;
eax=M32(esi-0x6cu,0);
M32(ecx,16)=eax;
eax=M32(esi-0x68u,0);
M32(ecx,20)=eax;
eax=M32(esi-0x64u,0);
M32(ecx,24)=eax;
eax=M32(esi-0x60u,0);
M32(ecx,28)=eax;
eax=M32(esi-0x5cu,0);
M32(ecx,32)=eax;
eax=M32(esi-0x58u,0);
M32(ecx,36)=eax;
eax=(esi-0x1cu);
x0=MV(esi-0x54u,0);
esp-=4;M32(esp,0)=eax;
MV(ecx,40)=x0;
x0=MV(esi-0x44u,0);
MV(ecx,56)=x0;
x0=v_q(M64(esi-0x34u,0));
M64(ecx,72)=v_lo64(x0);
x0=MV(esi-0x2cu,0);
MV(ecx,80)=x0;
ecx=ecx+0x60u;
CP(0x22bcef2)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x36u;
eax=(esi-0x10u);
ecx=M32(ebp-0x40u,0);
ecx=ecx+0x6cu;
esp-=4;M32(esp,0)=eax;
CP(0x22bcf05)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x37u;
ecx=M32(esi,4);
ecx=ecx*M32(esi,0);
CP(0x22bcf14)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
eax=M32(ebp-0x40u,0);
M32(eax,120)=edx;
ecx=M32(esi,0);
M32(eax,124)=ecx;
ecx=M32(esi,4);
M32(eax,128)=ecx;
ecx=M32(esi,4);
ecx=ecx*M32(esi,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bcf44;}
L22bcf37:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x22bcf41)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22bcf44:;
M8(ebp-0x4u,0)=0x38u;
ecx=M32(esi,12);
ecx=ecx*M32(esi,16);
CP(0x22bcf54)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x40u,0);
M32(edx,132)=eax;
ecx=M32(esi,12);
M32(edx,136)=ecx;
ecx=M32(esi,16);
M32(edx,140)=ecx;
ecx=M32(esi,12);
ecx=ecx*M32(esi,16);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bcf8d;}
L22bcf7d:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22bcf87)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x40u,0);
esp=esp+0xcu;
L22bcf8d:;
M32(edx,144)=0x0u;
M32(edx,148)=0x0u;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bcfac;}
L22bcfa8:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L22bcfac:;
eax=M32(esi,20);
M32(edx,144)=eax;
eax=M32(esi,24);
M32(edx,148)=eax;
M8(ebp-0x4u,0)=0x35u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=M32(ebx,12);CP(0x22bcfcc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x130u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22bd052;}
L22bcfd6:;
eax=M32(ebp-0x20u,0);
edi=edi-0x98u;
eax=eax+0xffffff84u;
esi=esi-0x98u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22bd02a;}
L22bcfec:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0xf8u);
CP(0x22bcff8)g_esp=esp;eax=f_22b9700(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
M32(ebp-0x4u,0)=0x39u;
SG(ebx);CP(0x22bd009)g_esp=esp;eax=f_22b95a0(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x38u,0);
eax=(ebp-0xf8u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22bd018)g_esp=esp;eax=f_22b95a0(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0xf8u);
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);CP(0x22bd02a)g_esp=esp;eax=f_22a07e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L22bd02a:;
ecx=M32(ebp-0x18u,0);
{u32 t=(ebp-0x20u),b=0x98u;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-0x98u;
eax=M32(ebp-0x30u,0);
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22bca30;}
L22bd048:;
goto L22bd058;
L22bd04a:;
M32(ebp-0x1cu,0)=edx;
goto L22bca01;
L22bd052:;
ecx=M32(ebp-0x18u,0);
eax=M32(ebp-0x30u,0);
L22bd058:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
L22bd05a:;
esi=M32(ebp-0x14u,0);
if((fa!=fb)){goto L22bd110;}
L22bd063:;
eax=M32(ebp-0x1cu,0);
{u32 a=esi,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22bd211;}
L22bd06f:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22bd0b4;}
L22bd073:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0xf8u);
CP(0x22bd07f)g_esp=esp;eax=f_22b9700(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
M32(ebp-0x4u,0)=0x3au;
SG(ebx);CP(0x22bd090)g_esp=esp;eax=f_22b95a0(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
eax=(ebp-0xf8u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22bd09f)g_esp=esp;eax=f_22b95a0(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0xf8u);
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);CP(0x22bd0b1)g_esp=esp;eax=f_22a07e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x1cu,0);
L22bd0b4:;
eax=eax+0x98u;
ecx=(ebp-0xf8u);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=eax;
CP(0x22bd0c8)g_esp=esp;eax=f_22b9700(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=edi;
M32(ebp-0x4u,0)=0x3bu;
SG(ebx);CP(0x22bd0d7)g_esp=esp;eax=f_22b95a0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0xf8u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22bd0e5)g_esp=esp;eax=f_22b95a0(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0xf8u);
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);CP(0x22bd0f7)g_esp=esp;eax=f_22a07e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
edi=edi+0x98u;
ecx=M32(ebp-0x18u,0);
eax=eax+0x98u;
edx=M32(ebx,8);
goto L22bc3eb;
L22bd110:;
ecx=ecx+0xffffff68u;
M32(ebp-0x18u,0)=ecx;
{u32 a=esi,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22bd1bd;}
L22bd122:;
edi=edi-0x98u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22bd168;}
L22bd12c:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xf8u);
CP(0x22bd138)g_esp=esp;eax=f_22b9700(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x3cu;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x22bd148)g_esp=esp;eax=f_22b95a0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0xf8u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22bd156)g_esp=esp;eax=f_22b95a0(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0xf8u);
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);CP(0x22bd168)g_esp=esp;eax=f_22a07e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L22bd168:;
esi=M32(ebp-0x1cu,0);
ecx=(ebp-0xf8u);
esi=esi-0x98u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=esi;
CP(0x22bd180)g_esp=esp;eax=f_22b9700(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=edi;
M32(ebp-0x4u,0)=0x3du;
SG(ebx);CP(0x22bd18f)g_esp=esp;eax=f_22b95a0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0xf8u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22bd19d)g_esp=esp;eax=f_22b95a0(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0xf8u);
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);CP(0x22bd1af)g_esp=esp;eax=f_22a07e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
edx=M32(ebx,8);
goto L22bc3f0;
L22bd1bd:;
M32(ebp-0x18u,0)=ecx;
ecx=(ebp-0x190u);
esp-=4;M32(esp,0)=esi;
CP(0x22bd1cc)g_esp=esp;eax=f_22b9700(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x3eu;
ecx=esi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x22bd1dd)g_esp=esp;eax=f_22b95a0(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x18u,0);
eax=(ebp-0x190u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22bd1ec)g_esp=esp;eax=f_22b95a0(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0x190u);
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);CP(0x22bd1fe)g_esp=esp;eax=f_22a07e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x18u,0);
eax=eax+0x98u;
edx=M32(ebx,8);
goto L22bc3eb;
L22bd211:;
ecx=M32(ebp-0x5cu,0);
M32(ecx,0)=edi;
M32(ecx,4)=eax;
eax=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_22bd230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L22bd230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283a0ddu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ebx;
esi=M32(ebx,0);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0xb0u;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);CP(0x22bd26d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bd415;}
L22bd27a:;
M32(ebp-0x10u,0)=edi;
ecx=M32(ebp,12);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x1u;
edx=M32(ecx,0);
eax=M32(ecx,4);
ecx=(edi+24);
M32(edi,16)=edx;
M32(edi,20)=eax;
CP(0x22bd29d)g_esp=esp;eax=f_22b9700(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=esi;
M32(edi,4)=esi;
M32(edi,8)=esi;
M16(edi,12)=0x0u;
M32(ebp-0x4u,0)=0x2u;
edx=0;
esi=M32(ebx,0);
M32(ebp,12)=esi;
ecx=M32(esi,4);
{u8 a=M8(ecx,13),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22bd300;}
L22bd2c1:;
x1=v_d(M32(edi,16));
eax=ecx;

L22bd2d0:;
x0=v_d(M32(eax,16));
ecx=eax;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L22bd2f3;}
L22bd2dc:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L22bd2ec;}
L22bd2e1:;
x0=v_d(M32(edi,20));
{double a=v_f(x0),b=MF(eax,20);da=a;db=b;}
if((da>db)){goto L22bd2f3;}
L22bd2ec:;
eax=M32(eax,8);
edx=0;
goto L22bd2fa;
L22bd2f3:;
eax=M32(eax,0);
edx=0x1u;
L22bd2fa:;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22bd2d0;}
L22bd300:;
eax=M32(ebx,4);
{u32 a=eax,b=0x1745d17u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22bd42b;}
L22bd30e:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebx,4)=eax;
M32(edi,4)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22bd32a;}
L22bd319:;
M32(esi,0)=edi;
M32(esi,4)=edi;
M32(esi,8)=edi;
M8(edi,12)=0x1u;
goto L22bd3f9;
L22bd32a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22bd33b;}
L22bd32e:;
M32(ecx,8)=edi;
{u32 a=ecx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22bd343;}
L22bd336:;
M32(esi,8)=edi;
goto L22bd343;
L22bd33b:;
M32(ecx,0)=edi;
{u32 a=ecx,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22bd343;}
L22bd341:;
M32(esi,0)=edi;
L22bd343:;
eax=M32(edi,4);
esi=edi;
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22bd3ef;}
L22bd352:;
eax=M32(esi,4);
edx=M32(eax,4);
ecx=M32(edx,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22bd396;}
L22bd35e:;
ecx=M32(edx,8);
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22bd39c;}
L22bd367:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22bd376;}
L22bd36c:;
esi=eax;
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x22bd376)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L22bd376:;
eax=M32(esi,4);
ecx=ebx;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x22bd394)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
goto L22bd3e2;
L22bd396:;
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22bd3b6;}
L22bd39c:;
M8(eax,12)=0x1u;
M8(ecx,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
esi=M32(eax,4);
goto L22bd3e2;
L22bd3b6:;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22bd3c4;}
L22bd3ba:;
esi=eax;
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x22bd3c4)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
L22bd3c4:;
eax=M32(esi,4);
ecx=ebx;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x22bd3e2)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L22bd3e2:;
eax=M32(esi,4);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22bd352;}
L22bd3ef:;
eax=M32(ebp,12);
eax=M32(eax,4);
M8(eax,12)=0x1u;
L22bd3f9:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(eax,4)=0x1u;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L22bd415:;
ecx=(ebp-0x20u);
CP(0x22bd41d)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x22bd42b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L22bd42b:;
CP(0x22bd430)g_esp=esp;eax=f_70fa50(0,0);esp=RG(esp);
TRAP(0x22bd430);
}
u32 f_22bd440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L22bd440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2839abdu;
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
if((fa==fb)){goto L22bd49b;}
L22bd47b:;

L22bd480:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x22bd488)g_esp=esp;eax=f_22afc20(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=edi+0x98u;
esi=esi+0x98u;
M32(ebp-0x14u,0)=edi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22bd480;}
L22bd49b:;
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
u32 f_22bd4b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22bd4b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
eax=edx;
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22bd606;}
L22bd4c6:;
ecx=M32(ebp,8);
edi=(eax+128);
eax=eax-ecx;
eax=eax+0xffffff80u;
M32(ebp-0xcu,0)=eax;
ebx=(ecx+128);

L22bd4e0:;
ebx=ebx-0x98u;
edi=(edi-0x98u);
eax=eax+ebx;
ecx=ecx-0x98u;
M32(ebp-0x4u,0)=eax;
M32(ebp,8)=ecx;
eax=M32(eax,0);
M32(ecx,0)=eax;
ecx=(ebx-0x20u);
eax=M32(edi-0x7cu,0);
M32(ebx-0x7cu,0)=eax;
eax=M32(edi-0x78u,0);
M32(ebx-0x78u,0)=eax;
eax=M32(edi-0x74u,0);
M32(ebx-0x74u,0)=eax;
eax=M32(edi-0x70u,0);
M32(ebx-0x70u,0)=eax;
eax=M32(edi-0x6cu,0);
M32(ebx-0x6cu,0)=eax;
eax=M32(edi-0x68u,0);
M32(ebx-0x68u,0)=eax;
eax=M32(edi-0x64u,0);
M32(ebx-0x64u,0)=eax;
eax=M32(edi-0x60u,0);
M32(ebx-0x60u,0)=eax;
eax=M32(edi-0x5cu,0);
M32(ebx-0x5cu,0)=eax;
eax=(edi-0x20u);
x0=MV(edi-0x58u,0);
esp-=4;M32(esp,0)=eax;
MV(ebx-0x58u,0)=x0;
x0=MV(edi-0x48u,0);
MV(ebx-0x48u,0)=x0;
x0=v_q(M64(edi-0x38u,0));
M64(ebx-0x38u,0)=v_lo64(x0);
x0=MV(edi-0x30u,0);
MV(ebx-0x30u,0)=x0;
SG(ebx);CP(0x22bd562)g_esp=esp;eax=f_a79110(ecx,edx);esp+=8;edx=RG(edx);
eax=(edi-0x14u);
esp-=4;M32(esp,0)=eax;
ecx=(ebx-0x14u);
CP(0x22bd56e)g_esp=esp;eax=f_22b7a70(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(edi-0x8u,0);
eax=M32(ebx-0x8u,0);
M32(edi-0x8u,0)=eax;
eax=M32(ebx-0x4u,0);
M32(ebx-0x8u,0)=ecx;
ecx=M32(edi-0x4u,0);
M32(edi-0x4u,0)=eax;
eax=M32(ebx,0);
M32(ebx-0x4u,0)=ecx;
ecx=M32(edi,0);
M32(edi,0)=eax;
eax=M32(ebx,4);
M32(ebx,0)=ecx;
ecx=M32(edi,4);
M32(edi,4)=eax;
eax=M32(ebx,8);
M32(ebx,4)=ecx;
ecx=M32(edi,8);
M32(edi,8)=eax;
eax=M32(ebx,12);
M32(ebx,8)=ecx;
ecx=M32(edi,12);
M32(edi,12)=eax;
M32(ebx,12)=ecx;
eax=M32(edi,16);
ecx=M32(edi,20);
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
esi=M32(ebx,20);
M32(ebx,16)=eax;
M32(ebx,20)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bd5f4;}
L22bd5d3:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L22bd5f4;}
L22bd5dd:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x22bd5e3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L22bd5f4;}
L22bd5ed:;
edx=M32(esi,0);
ecx=esi;
{u32 t=M32(edx,4);CP(0x22bd5f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L22bd5f4:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0xcu,0);
ecx=M32(ebp,8);
if((fa!=fb)){goto L22bd4e0;}
L22bd606:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_22bd610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22bd610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x54u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=edx;
edi=ecx;
ecx=M32(ebp,8);
M32(ebp-0x14u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22bd83b;}
L22bd62a:;
edi=edi-0xffffff80u;
M32(ebp-0xcu,0)=ecx;
esi=(ecx+128);
M32(ebp-0x8u,0)=edi;

L22bd640:;
eax=M32(edi-0x80u,0);
M32(ecx,0)=eax;
ecx=(esi-0x20u);
eax=M32(edi-0x7cu,0);
M32(esi-0x7cu,0)=eax;
eax=M32(edi-0x78u,0);
M32(esi-0x78u,0)=eax;
eax=M32(edi-0x74u,0);
M32(esi-0x74u,0)=eax;
eax=M32(edi-0x70u,0);
M32(esi-0x70u,0)=eax;
eax=M32(edi-0x6cu,0);
M32(esi-0x6cu,0)=eax;
eax=M32(edi-0x68u,0);
M32(esi-0x68u,0)=eax;
eax=M32(edi-0x64u,0);
M32(esi-0x64u,0)=eax;
eax=M32(edi-0x60u,0);
M32(esi-0x60u,0)=eax;
eax=M32(edi-0x5cu,0);
M32(esi-0x5cu,0)=eax;
eax=(edi-0x20u);
x0=MV(edi-0x58u,0);
esp-=4;M32(esp,0)=eax;
MV(esi-0x58u,0)=x0;
x0=MV(edi-0x48u,0);
MV(esi-0x48u,0)=x0;
x0=v_q(M64(edi-0x38u,0));
M64(esi-0x38u,0)=v_lo64(x0);
x0=MV(edi-0x30u,0);
MV(esi-0x30u,0)=x0;
CP(0x22bd6a9)g_esp=esp;eax=f_22b7a70(ecx,0);esp+=8;edx=RG(edx);
eax=(edi-0x14u);
esp-=4;M32(esp,0)=eax;
ecx=(esi-0x14u);
CP(0x22bd6b5)g_esp=esp;eax=f_22b7a70(ecx,0);esp+=8;edx=RG(edx);
eax=M32(edi-0x8u,0);
ecx=M32(edi,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(edi-0x4u,0);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x18u,0)=eax;
{u32 a=M32(esi-0x4u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22bd6cf;}
L22bd6cb:;
{u32 a=M32(esi,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22bd6f9;}
L22bd6cf:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bd6eb;}
L22bd6d3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bd6eb;}
L22bd6d7:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x22bd6dd);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=M32(edi-0x4u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L22bd843;}
L22bd6e8:;
eax=M32(ebp-0x10u,0);
L22bd6eb:;
esp-=4;M32(esp,0)=ecx;
ecx=ecx*eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(esi-0x8u);
CP(0x22bd6f9)g_esp=esp;eax=f_228d260(ecx,edx);esp+=16;edx=RG(edx);
L22bd6f9:;
edi=M32(esi-0x8u,0);
ecx=(esi-0x8u);
eax=M32(esi-0x4u,0);
edx=(ebp-0x24u);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x24u,0)=edi;
ecx=M32(esi,0);
ecx=ecx*eax;
M32(ebp-0x44u,0)=edx;
edx=(ebp-0x1cu);
M32(ebp-0x40u,0)=edx;
edx=(ebp-0x1u);
M32(ebp-0x3cu,0)=edx;
eax=ecx;
M32(ebp-0x10u,0)=ecx;
edx=(u32)((i32)eax>>31);
ecx=0;
eax=eax-edx;
edx=eax;
edx=edx&0xfffffffeu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22bd74c;}
L22bd735:;
eax=M32(ebp-0x1cu,0);
x0=MV(eax+ecx*8,0);
MV(edi+ecx*8,0)=x0;
ecx=ecx+0x2u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22bd74c;}
L22bd747:;
edi=M32(ebp-0x24u,0);
goto L22bd735;
L22bd74c:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x44u);
CP(0x22bd757)g_esp=esp;eax=f_2290bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x8u,0);
esp=esp+0x4u;
edi=M32(ecx,8);
eax=M32(ecx,4);
ecx=M32(ecx,12);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x28u,0)=edi;
{u32 a=M32(esi,8),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22bd776;}
L22bd771:;
{u32 a=M32(esi,12),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22bd79c;}
L22bd776:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bd78e;}
L22bd77a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bd78e;}
L22bd77e:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x22bd784);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L22bd843;}
L22bd78e:;
esp-=4;M32(esp,0)=ecx;
ecx=ecx*edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+4);
CP(0x22bd79c)g_esp=esp;eax=f_228d260(ecx,edx);esp+=16;edx=RG(edx);
L22bd79c:;
edi=M32(esi,4);
ecx=(esi+4);
eax=M32(esi,8);
edx=(ebp-0x34u);
M32(ebp-0x30u,0)=eax;
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x34u,0)=edi;
ecx=M32(esi,12);
ecx=ecx*eax;
M32(ebp-0x54u,0)=edx;
edx=(ebp-0x2cu);
M32(ebp-0x50u,0)=edx;
edx=(ebp-0x2u);
M32(ebp-0x4cu,0)=edx;
eax=ecx;
M32(ebp-0x10u,0)=ecx;
edx=(u32)((i32)eax>>31);
ecx=0;
eax=eax-edx;
edx=eax;
edx=edx&0xfffffffeu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22bd7f7;}
L22bd7d9:;

L22bd7e0:;
eax=M32(ebp-0x2cu,0);
x0=MV(eax+ecx*8,0);
MV(edi+ecx*8,0)=x0;
ecx=ecx+0x2u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22bd7f7;}
L22bd7f2:;
edi=M32(ebp-0x34u,0);
goto L22bd7e0;
L22bd7f7:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x54u);
CP(0x22bd802)g_esp=esp;eax=f_2290bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x8u,0);
ecx=(esi+16);
esp=esp+0x4u;
eax=(edi+16);
esp-=4;M32(esp,0)=eax;
CP(0x22bd814)g_esp=esp;eax=f_ee4250(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=edi+0x98u;
ecx=ecx+0x98u;
M32(ebp-0x8u,0)=edi;
esi=esi+0x98u;
M32(ebp-0xcu,0)=ecx;
eax=(edi-0x80u);
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22bd640;}
L22bd83b:;
edi=M32(esp,0);esp+=4;
eax=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L22bd843:;
CP(0x22bd848)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22bd848);
}
u32 f_22bd8b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22bd8b0:;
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
esp-=4;M32(esp,0)=0x283a13fu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
eax=edx;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x24u,0)=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x30u,0)=edx;
ecx=esi;
M32(ebp-0x20u,0)=edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x28u,0)=ecx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22bddbf;}
L22bd904:;


L22bd910:;
eax=(eax*2+2);
esp=esp-0x98u;
esi=eax*0x98u;
ecx=esp;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x34u,0)=esp;
eax=M32(esi+edi-0x98u,0);
M32(ecx,0)=eax;
eax=M32(esi+edi-0x94u,0);
M32(ecx,4)=eax;
eax=M32(esi+edi-0x90u,0);
M32(ecx,8)=eax;
eax=M32(esi+edi-0x8cu,0);
M32(ecx,12)=eax;
eax=M32(esi+edi-0x88u,0);
M32(ecx,16)=eax;
eax=M32(esi+edi-0x84u,0);
M32(ecx,20)=eax;
eax=M32(esi+edi-0x80u,0);
M32(ecx,24)=eax;
eax=M32(esi+edi-0x7cu,0);
M32(ecx,28)=eax;
eax=M32(esi+edi-0x78u,0);
M32(ecx,32)=eax;
eax=M32(esi+edi-0x74u,0);
M32(ecx,36)=eax;
eax=(edi-0x38u);
x0=MV(esi+edi-0x70u,0);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
MV(ecx,40)=x0;
x0=MV(esi+edi-0x60u,0);
MV(ecx,56)=x0;
x0=v_q(M64(esi+edi-0x50u,0));
M64(ecx,72)=v_lo64(x0);
x0=MV(esi+edi-0x48u,0);
MV(ecx,80)=x0;
ecx=ecx+0x60u;
CP(0x22bd9b9)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
eax=(edi-0x2cu);
ecx=M32(ebp-0x14u,0);
eax=eax+esi;
ecx=ecx+0x6cu;
esp-=4;M32(esp,0)=eax;
CP(0x22bd9d1)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
ecx=M32(esi+edi-0x1cu,0);
ecx=ecx*M32(esi+edi-0x18u,0);
CP(0x22bd9e3)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
eax=M32(ebp-0x14u,0);
M32(eax,120)=edx;
ecx=M32(esi+edi-0x1cu,0);
M32(eax,124)=ecx;
ecx=M32(esi+edi-0x18u,0);
M32(eax,128)=ecx;
ecx=M32(esi+edi-0x1cu,0);
ecx=ecx*M32(esi+edi-0x18u,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bda1a;}
L22bda0c:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi+edi-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x22bda17)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22bda1a:;
M8(ebp-0x4u,0)=0x2u;
ecx=M32(esi+edi-0x10u,0);
ecx=ecx*M32(esi+edi-0xcu,0);
CP(0x22bda2c)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x14u,0);
M32(edx,132)=eax;
ecx=M32(esi+edi-0x10u,0);
M32(edx,136)=ecx;
ecx=M32(esi+edi-0xcu,0);
M32(edx,140)=ecx;
ecx=M32(esi+edi-0x10u,0);
ecx=ecx*M32(esi+edi-0xcu,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bda6a;}
L22bda59:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi+edi-0x14u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22bda64)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0xcu;
L22bda6a:;
M32(edx,144)=0x0u;
M32(edx,148)=0x0u;
eax=M32(esi+edi-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bda8a;}
L22bda86:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L22bda8a:;
eax=M32(esi+edi-0x8u,0);
M32(edx,144)=eax;
eax=M32(esi+edi-0x4u,0);
M32(edx,148)=eax;
M32(ebp-0x4u,0)=0x3u;
esp=esp-0x98u;
ecx=esp;
M32(ebp-0x18u,0)=ecx;
eax=M32(esi+edi,0);
M32(ecx,0)=eax;
eax=M32(esi+edi,4);
M32(ecx,4)=eax;
eax=M32(esi+edi,8);
M32(ecx,8)=eax;
eax=M32(esi+edi,12);
M32(ecx,12)=eax;
eax=M32(esi+edi,16);
M32(ecx,16)=eax;
eax=M32(esi+edi,20);
M32(ecx,20)=eax;
eax=M32(esi+edi,24);
M32(ecx,24)=eax;
eax=M32(esi+edi,28);
M32(ecx,28)=eax;
eax=M32(esi+edi,32);
M32(ecx,32)=eax;
eax=M32(esi+edi,36);
M32(ecx,36)=eax;
eax=(edi+96);
x0=MV(esi+edi,40);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
MV(ecx,40)=x0;
x0=MV(esi+edi,56);
MV(ecx,56)=x0;
x0=v_q(M64(esi+edi,72));
M64(ecx,72)=v_lo64(x0);
x0=MV(esi+edi,80);
MV(ecx,80)=x0;
ecx=ecx+0x60u;
CP(0x22bdb28)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
eax=(edi+108);
ecx=M32(ebp-0x18u,0);
eax=eax+esi;
ecx=ecx+0x6cu;
esp-=4;M32(esp,0)=eax;
CP(0x22bdb3d)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x5u;
ecx=M32(esi+edi,124);
ecx=ecx*M32(esi+edi,128);
CP(0x22bdb52)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
eax=M32(ebp-0x18u,0);
M32(eax,120)=edx;
ecx=M32(esi+edi,124);
M32(eax,124)=ecx;
ecx=M32(esi+edi,128);
M32(eax,128)=ecx;
ecx=M32(esi+edi,124);
ecx=ecx*M32(esi+edi,128);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bdb8f;}
L22bdb81:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi+edi,120);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x22bdb8c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22bdb8f:;
M8(ebp-0x4u,0)=0x6u;
ecx=M32(esi+edi,136);
ecx=ecx*M32(esi+edi,140);
CP(0x22bdba7)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x18u,0);
M32(edx,132)=eax;
ecx=M32(esi+edi,136);
M32(edx,136)=ecx;
ecx=M32(esi+edi,140);
M32(edx,140)=ecx;
ecx=M32(esi+edi,136);
ecx=ecx*M32(esi+edi,140);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bdbf4;}
L22bdbe0:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi+edi,132);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22bdbee)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x18u,0);
esp=esp+0xcu;
L22bdbf4:;
M32(edx,144)=0x0u;
M32(edx,148)=0x0u;
eax=M32(esi+edi,148);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bdc17;}
L22bdc13:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L22bdc17:;
eax=M32(esi+edi,144);
M32(edx,144)=eax;
eax=M32(esi+edi,148);
M32(edx,148)=eax;
M8(ebp-0x4u,0)=0x3u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=M32(ebx,16);CP(0x22bdc3f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x130u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x1cu,0);
if(((i8)fr==0)){goto L22bdc50;}
L22bdc4c:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x1cu,0)=eax;
L22bdc50:;
esi=eax*0x98u;
eax=M32(esi+edi,0);
esi=esi+edi;
edi=M32(ebp-0x24u,0)*0x98u;
edi=edi+M32(ebp-0x20u,0);
M32(edi,0)=eax;
ecx=(edi+96);
eax=M32(esi,4);
M32(edi,4)=eax;
eax=M32(esi,8);
M32(edi,8)=eax;
eax=M32(esi,12);
M32(edi,12)=eax;
eax=M32(esi,16);
M32(edi,16)=eax;
eax=M32(esi,20);
M32(edi,20)=eax;
eax=M32(esi,24);
M32(edi,24)=eax;
eax=M32(esi,28);
M32(edi,28)=eax;
eax=M32(esi,32);
M32(edi,32)=eax;
eax=M32(esi,36);
M32(edi,36)=eax;
eax=(esi+96);
x0=MV(esi,40);
esp-=4;M32(esp,0)=eax;
MV(edi,40)=x0;
x0=MV(esi,56);
MV(edi,56)=x0;
x0=v_q(M64(esi,72));
M64(edi,72)=v_lo64(x0);
x0=MV(esi,80);
MV(edi,80)=x0;
SG(ebx);CP(0x22bdccb)g_esp=esp;eax=f_a79110(ecx,edx);esp+=8;edx=RG(edx);
eax=(esi+108);
esp-=4;M32(esp,0)=eax;
ecx=(edi+108);
CP(0x22bdcd7)g_esp=esp;eax=f_22b7a70(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(esi,120);
eax=M32(edi,120);
M32(esi,120)=eax;
eax=M32(edi,124);
M32(edi,120)=ecx;
ecx=M32(esi,124);
M32(esi,124)=eax;
eax=M32(edi,128);
M32(edi,124)=ecx;
ecx=M32(esi,128);
M32(esi,128)=eax;
eax=M32(edi,132);
M32(edi,128)=ecx;
ecx=M32(esi,132);
M32(esi,132)=eax;
eax=M32(edi,136);
M32(edi,132)=ecx;
ecx=M32(esi,136);
M32(esi,136)=eax;
eax=M32(edi,140);
M32(edi,136)=ecx;
ecx=M32(esi,140);
M32(esi,140)=eax;
M32(edi,140)=ecx;
eax=M32(esi,144);
ecx=M32(esi,148);
M32(esi,144)=0x0u;
M32(esi,148)=0x0u;
esi=M32(edi,148);
M32(edi,144)=eax;
M32(edi,148)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bdda6;}
L22bdd85:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L22bdda6;}
L22bdd8f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x22bdd95)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L22bdda6;}
L22bdd9f:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x22bdda6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L22bdda6:;
eax=M32(ebp-0x1cu,0);
edx=eax;
ecx=M32(ebp-0x28u,0);
edi=M32(ebp-0x20u,0);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22bd910;}
L22bddbc:;
esi=M32(ebp-0x2cu,0);
L22bddbf:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22bdde7;}
L22bddc3:;
eax=M32(ebx,8);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22bdde7;}
L22bddca:;
eax=eax*0x98u;
ecx=edx*0x98u;
eax=eax+0xffffff68u;
eax=eax+edi;
ecx=ecx+edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22bdde5)g_esp=esp;eax=f_22b95a0(ecx,edx);esp+=8;edx=RG(edx);
edx=esi;
L22bdde7:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
CP(0x22bddf7)g_esp=esp;eax=f_22be0d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0xcu;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_22bde10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L22bde10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283a160u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x9cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
edi=edx;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0xa8u);
CP(0x22bde40)g_esp=esp;eax=f_22b9700(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x22bde4f)g_esp=esp;eax=f_22b95a0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0xa8u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22bde5d)g_esp=esp;eax=f_22b95a0(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0xa8u);
SG(ebx);CP(0x22bde68)g_esp=esp;eax=f_22a07e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_22bde80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L22bde80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2801b65u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edi;
esi=M32(edi,0);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x18u;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);CP(0x22bdeba)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=eax;
esp=esp+0x4u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22be043;}
L22bdec7:;
eax=M32(ebp,12);
M32(ebp-0x10u,0)=ebx;
x1=v_d(M32(eax,0));
M32(ebx,16)=x1[0];
eax=M32(eax,4);
M32(ebx,20)=eax;
M32(ebx,0)=esi;
M32(ebx,4)=esi;
M32(ebx,8)=esi;
M16(ebx,12)=0x0u;
M32(ebp-0x4u,0)=0x1u;
esi=0;
edx=M32(edi,0);
M32(ebp,12)=edx;
ecx=M32(edx,4);
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22bdf27;}
L22bdf01:;
eax=ecx;
L22bdf03:;
x0=v_d(M32(eax,16));
ecx=eax;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
edx=(edx&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22bdf18;}
L22bdf14:;
eax=M32(eax,0);
goto L22bdf1b;
L22bdf18:;
eax=M32(eax,8);
L22bdf1b:;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=(u8)edx;
if((fa==fb)){goto L22bdf03;}
L22bdf24:;
edx=M32(ebp,12);
L22bdf27:;
eax=M32(edi,4);
{u32 a=eax,b=0xaaaaaaau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22be059;}
L22bdf35:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,4)=eax;
M32(ebx,4)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22bdf51;}
L22bdf40:;
M32(edx,0)=ebx;
M32(edx,4)=ebx;
M32(edx,8)=ebx;
M8(ebx,12)=0x1u;
goto L22be027;
L22bdf51:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22bdf62;}
L22bdf55:;
M32(ecx,8)=ebx;
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22bdf6a;}
L22bdf5d:;
M32(edx,8)=ebx;
goto L22bdf6a;
L22bdf62:;
M32(ecx,0)=ebx;
{u32 a=ecx,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22bdf6a;}
L22bdf68:;
M32(edx,0)=ebx;
L22bdf6a:;
eax=M32(ebx,4);
esi=ebx;
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22be020;}
L22bdf79:;

L22bdf80:;
eax=M32(esi,4);
edx=M32(eax,4);
ecx=M32(edx,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22bdfc4;}
L22bdf8c:;
ecx=M32(edx,8);
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22bdfca;}
L22bdf95:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22bdfa4;}
L22bdf9a:;
esi=eax;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x22bdfa4)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L22bdfa4:;
eax=M32(esi,4);
ecx=edi;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x22bdfc2)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
goto L22be010;
L22bdfc4:;
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22bdfe4;}
L22bdfca:;
M8(eax,12)=0x1u;
M8(ecx,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
esi=M32(eax,4);
goto L22be010;
L22bdfe4:;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22bdff2;}
L22bdfe8:;
esi=eax;
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x22bdff2)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
L22bdff2:;
eax=M32(esi,4);
ecx=edi;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x22be010)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L22be010:;
eax=M32(esi,4);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22bdf80;}
L22be01d:;
edx=M32(ebp,12);
L22be020:;
eax=M32(edx,4);
M8(eax,12)=0x1u;
L22be027:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
M8(eax,4)=0x1u;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L22be043:;
ecx=(ebp-0x20u);
CP(0x22be04b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x22be059)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L22be059:;
CP(0x22be05e)g_esp=esp;eax=f_70fa50(0,0);esp=RG(esp);
TRAP(0x22be05e);
}
u32 f_22be060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22be060:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22be08b;}
L22be06a:;
eax=M32(esi,32);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x22be076)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
L22be08b:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22be09e;}
L22be093:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x22be09e)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L22be09e:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_22be0d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22be0d0:;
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
esp-=4;M32(esp,0)=0x283a1bfu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
eax=ecx;
M32(ebp-0x1cu,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,12);
M32(ebp-0x14u,0)=eax;
{u32 a=M32(ebx,8),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22be60a;}
L22be115:;
esp=esp-0x98u;
eax=(edx-0x1u);
esi=esp;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x34u,0)=esi;
M32(ebp-0x24u,0)=eax;
eax=M32(edi,0);
M32(esi,0)=eax;
ecx=(esi+96);
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
M32(esi,8)=eax;
eax=M32(edi,12);
M32(esi,12)=eax;
eax=M32(edi,16);
M32(esi,16)=eax;
eax=M32(edi,20);
M32(esi,20)=eax;
eax=M32(edi,24);
M32(esi,24)=eax;
eax=M32(edi,28);
M32(esi,28)=eax;
eax=M32(edi,32);
M32(esi,32)=eax;
eax=M32(edi,36);
M32(esi,36)=eax;
eax=(edi+96);
x0=MV(edi,40);
M32(ebp-0x2cu,0)=esp;
esp-=4;M32(esp,0)=eax;
MV(esi,40)=x0;
x0=MV(edi,56);
MV(esi,56)=x0;
x0=v_q(M64(edi,72));
M64(esi,72)=v_lo64(x0);
x0=MV(edi,80);
MV(esi,80)=x0;
CP(0x22be193)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
eax=(edi+108);
M32(ebp-0x4u,0)=0x0u;
ecx=(esi+108);
esp-=4;M32(esp,0)=eax;
CP(0x22be1a6)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
ecx=M32(edi,128);
ecx=ecx*M32(edi,124);
CP(0x22be1b9)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,120)=eax;
ecx=M32(edi,124);
M32(esi,124)=ecx;
ecx=M32(edi,128);
M32(esi,128)=ecx;
ecx=M32(edi,128);
ecx=ecx*M32(edi,124);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22be1ec;}
L22be1df:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,120);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22be1e9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22be1ec:;
M8(ebp-0x4u,0)=0x2u;
ecx=M32(edi,140);
ecx=ecx*M32(edi,136);
CP(0x22be202)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,132)=eax;
ecx=M32(edi,136);
M32(esi,136)=ecx;
ecx=M32(edi,140);
M32(esi,140)=ecx;
ecx=M32(edi,140);
ecx=ecx*M32(edi,136);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22be244;}
L22be234:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,132);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22be241)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22be244:;
M32(esi,144)=0x0u;
M32(esi,148)=0x0u;
eax=M32(edi,148);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22be266;}
L22be262:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L22be266:;
eax=M32(edi,144);
M32(esi,144)=eax;
eax=M32(edi,148);
M32(esi,148)=eax;
esi=M32(ebp-0x24u,0)*0x98u;
esp=esp-0x98u;
edx=M32(ebp-0x14u,0);
ecx=esp;
M32(ebp-0x4u,0)=0x3u;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x20u,0)=esi;
eax=M32(esi+edx,0);
M32(ecx,0)=eax;
eax=M32(esi+edx,4);
M32(ecx,4)=eax;
eax=M32(esi+edx,8);
M32(ecx,8)=eax;
eax=M32(esi+edx,12);
M32(ecx,12)=eax;
eax=M32(esi+edx,16);
M32(ecx,16)=eax;
eax=M32(esi+edx,20);
M32(ecx,20)=eax;
eax=M32(esi+edx,24);
M32(ecx,24)=eax;
eax=M32(esi+edx,28);
M32(ecx,28)=eax;
eax=M32(esi+edx,32);
M32(ecx,32)=eax;
eax=M32(esi+edx,36);
M32(ecx,36)=eax;
eax=(edx+96);
x0=MV(esi+edx,40);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
MV(ecx,40)=x0;
x0=MV(esi+edx,56);
MV(ecx,56)=x0;
x0=v_q(M64(esi+edx,72));
M64(ecx,72)=v_lo64(x0);
x0=MV(esi+edx,80);
MV(ecx,80)=x0;
ecx=ecx+0x60u;
CP(0x22be315)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(ebp-0x14u,0);
eax=eax+0x6cu;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x18u,0);
eax=eax+esi;
ecx=ecx+0x6cu;
M32(ebp-0x30u,0)=eax;
esp-=4;M32(esp,0)=eax;
CP(0x22be330)g_esp=esp;eax=f_22afdd0(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(ebp-0x14u,0);
M8(ebp-0x4u,0)=0x5u;
ecx=M32(esi+eax,128);
ecx=ecx*M32(esi+eax,124);
CP(0x22be348)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x18u,0);
M32(ebp-0x28u,0)=eax;
M32(edx,120)=eax;
eax=M32(ebp-0x14u,0);
ecx=M32(esi+eax,124);
M32(edx,124)=ecx;
ecx=M32(esi+eax,128);
M32(edx,128)=ecx;
ecx=M32(esi+eax,128);
ecx=ecx*M32(esi+eax,124);
edx=M32(esi+eax,120);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22be38f;}
L22be37f:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x22be389)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0xcu;
L22be38f:;
M8(ebp-0x4u,0)=0x6u;
ecx=M32(esi+eax,140);
ecx=ecx*M32(esi+eax,136);
CP(0x22be3a7)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x14u,0);
ecx=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x2cu,0)=ecx;
M32(eax,132)=ecx;
ecx=M32(esi+edx,136);
M32(eax,136)=ecx;
ecx=M32(esi+edx,140);
M32(eax,140)=ecx;
ecx=M32(esi+edx,132);
M32(ebp-0x28u,0)=ecx;
ecx=M32(esi+edx,140);
ecx=ecx*M32(esi+edx,136);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22be407;}
L22be3f2:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
CP(0x22be3fe)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x14u,0);
esp=esp+0xcu;
eax=M32(ebp-0x18u,0);
L22be407:;
M32(eax,144)=0x0u;
M32(eax,148)=0x0u;
eax=M32(esi+edx,148);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22be42a;}
L22be426:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L22be42a:;
ecx=M32(ebp-0x18u,0);
eax=M32(esi+edx,144);
M32(ecx,144)=eax;
eax=M32(esi+edx,148);
M32(ecx,148)=eax;
M8(ebp-0x4u,0)=0x3u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=M32(ebx,16);CP(0x22be455)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x130u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22be604;}
L22be463:;
edx=M32(ebp-0x14u,0);
ecx=M32(ebp-0x20u,0);
esi=M32(ebp-0x1cu,0)*0x98u;
esi=esi+edx;
eax=M32(ecx+edx,0);
M32(esi,0)=eax;
eax=M32(ecx+edx,4);
M32(esi,4)=eax;
eax=M32(ecx+edx,8);
M32(esi,8)=eax;
eax=M32(ecx+edx,12);
M32(esi,12)=eax;
eax=M32(ecx+edx,16);
M32(esi,16)=eax;
eax=M32(ecx+edx,20);
M32(esi,20)=eax;
eax=M32(ecx+edx,24);
M32(esi,24)=eax;
eax=M32(ecx+edx,28);
M32(esi,28)=eax;
eax=M32(ecx+edx,32);
M32(esi,32)=eax;
eax=M32(ecx+edx,36);
M32(esi,36)=eax;
eax=(edx+96);
x0=MV(ecx+edx,40);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
MV(esi,40)=x0;
x0=MV(ecx+edx,56);
MV(esi,56)=x0;
x0=v_q(M64(ecx+edx,72));
M64(esi,72)=v_lo64(x0);
x0=MV(ecx+edx,80);
ecx=(esi+96);
MV(esi,80)=x0;
SG(ebx);CP(0x22be4ea)g_esp=esp;eax=f_a79110(ecx,edx);esp+=8;edx=RG(edx);
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
ecx=(esi+108);
CP(0x22be4f5)g_esp=esp;eax=f_22b7a70(ecx,0);esp+=8;edx=RG(edx);
edx=M32(ebp-0x20u,0);
edi=M32(ebp-0x14u,0);
eax=M32(ebp-0x14u,0);
ecx=M32(edx+eax,120);
eax=M32(esi,120);
M32(edx+edi,120)=eax;
eax=edi;
M32(esi,120)=ecx;
ecx=M32(edx+eax,124);
eax=M32(esi,124);
M32(edx+edi,124)=eax;
eax=edi;
M32(esi,124)=ecx;
ecx=M32(edx+eax,128);
eax=M32(esi,128);
M32(edx+edi,128)=eax;
eax=edi;
M32(esi,128)=ecx;
ecx=M32(edx+eax,132);
eax=M32(esi,132);
M32(edx+edi,132)=eax;
eax=edi;
M32(esi,132)=ecx;
ecx=M32(edx+eax,136);
eax=M32(esi,136);
M32(edx+edi,136)=eax;
eax=edi;
M32(esi,136)=ecx;
ecx=M32(edx+eax,140);
eax=M32(esi,140);
M32(edx+edi,140)=eax;
M32(esi,140)=ecx;
ecx=edi;
eax=M32(edx+ecx,144);
ecx=M32(edx+ecx,148);
M32(edx+edi,144)=0x0u;
M32(edx+edi,148)=0x0u;
M32(esi,144)=eax;
eax=M32(esi,148);
M32(ebp-0x30u,0)=eax;
M32(esi,148)=ecx;
edi=M32(ebx,12);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22be5f1;}
L22be5d0:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L22be5f1;}
L22be5da:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x22be5e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L22be5f1;}
L22be5ea:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x22be5f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L22be5f1:;
eax=M32(ebp-0x24u,0);
edx=eax;
M32(ebp-0x1cu,0)=edx;
{u32 a=M32(ebx,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22be115;}
L22be602:;
goto L22be607;
L22be604:;
edx=M32(ebp-0x1cu,0);
L22be607:;
eax=M32(ebp-0x14u,0);
L22be60a:;
ecx=edx*0x98u;
esp-=4;M32(esp,0)=edi;
ecx=ecx+eax;
SG(ebx);CP(0x22be618)g_esp=esp;eax=f_22b95a0(ecx,edx);esp+=8;edx=RG(edx);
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
u32 f_22be630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L22be630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283a203u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x140u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0x98u;
edi=ecx;
ecx=esp;
M32(ebp-0x14u,0)=esp;
esi=edx;
esp-=4;M32(esp,0)=edi;
CP(0x22be666)g_esp=esp;eax=f_22afc20(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp=esp-0x98u;
M32(ebp-0x4u,0)=0x0u;
ecx=esp;
esp-=4;M32(esp,0)=esi;
CP(0x22be67b)g_esp=esp;eax=f_22afc20(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp,12);
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=ebx;CP(0x22be687)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x130u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22be6cc;}
L22be691:;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0xb0u);
CP(0x22be69d)g_esp=esp;eax=f_22b9700(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x22be6ac)g_esp=esp;eax=f_22b95a0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0xb0u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22be6ba)g_esp=esp;eax=f_22b95a0(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0xb0u);
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);CP(0x22be6cc)g_esp=esp;eax=f_22a07e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L22be6cc:;
esp=esp-0x98u;
ecx=esp;
M32(ebp,12)=esp;
esp-=4;M32(esp,0)=esi;
CP(0x22be6dd)g_esp=esp;eax=f_22afc20(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp=esp-0x98u;
M32(ebp-0x4u,0)=0x2u;
ecx=esp;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x22be6f4)g_esp=esp;eax=f_22afc20(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=ebx;CP(0x22be6fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x130u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22be78b;}
L22be70b:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x148u);
CP(0x22be719)g_esp=esp;eax=f_22b9700(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x22be729)g_esp=esp;eax=f_22b95a0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x148u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22be737)g_esp=esp;eax=f_22b95a0(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0x148u);
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);CP(0x22be749)g_esp=esp;eax=f_22a07e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp-0x98u;
ecx=esp;
M32(ebp,12)=esp;
esp-=4;M32(esp,0)=edi;
CP(0x22be75a)g_esp=esp;eax=f_22afc20(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp=esp-0x98u;
M32(ebp-0x4u,0)=0x4u;
ecx=esp;
esp-=4;M32(esp,0)=esi;
CP(0x22be76f)g_esp=esp;eax=f_22afc20(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
{u32 t=ebx;CP(0x22be778)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x130u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22be78b;}
L22be782:;
edx=edi;
ecx=esi;
SG(ebx);CP(0x22be78b)g_esp=esp;eax=f_22bde10(ecx,edx);esp+=4;edx=RG(edx);
L22be78b:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_22be7a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22be7a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,8)=ecx;
x0=(V){0,0,0,0};
eax=(edi+16);
esi=0;
MV(edi,0)=x0;
M32(eax,0)=0x0u;
M32(edi,20)=0x0u;
M32(edi,24)=edi;
M32(edi,28)=0x2u;
M32(edi,32)=0x2u;
M32(edi,40)=eax;
M32(edi,48)=0x2u;
edx=M32(edi,28);
{u32 a=M32(edi,32),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22be833;}
L22be7ec:;
x1=v_d(M32(0x398fe6cu,0));
eax=(edx*4);
M32(esp,12)=eax;

L22be800:;
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22be825;}
L22be806:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22be80f;}
L22be80a:;
x0=x1;
goto L22be812;
L22be80f:;
x0=(V){0,0,0,0};
L22be812:;
M32(ecx,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(edi,28);
ecx=ecx+0x4u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22be806;}
L22be821:;
ecx=M32(esp,8);
L22be825:;
ecx=ecx+M32(esp,12);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(esp,8)=ecx;
{u32 a=esi,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22be800;}
L22be833:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_22be840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L22be840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x0=MV(eax,0);
MV(ecx,0)=x0;
x0=v_q(M64(eax,16));
eax=(ecx+16);
M64(ecx,16)=v_lo64(x0);
M32(ecx,40)=eax;
eax=ecx;
M32(ecx,24)=ecx;
M32(ecx,28)=0x2u;
M32(ecx,32)=0x2u;
M32(ecx,48)=0x2u;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_22be880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L22be880:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
edx=M32(ebx,8);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22be8af;}
L22be89d:;
x0=MV(edx,0);
MV(ecx,0)=x0;
eax=M32(edx,16);
M32(ecx,16)=eax;
eax=M32(edx,20);
M32(ecx,20)=eax;
L22be8af:;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_22be8c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L22be8c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x44u;
eax=M32(ecx,40);
esp-=4;M32(esp,0)=esi;
x0=v_d(M32(eax,0));
M32(esp,4)=x0[0];
x0=v_d(M32(eax,4));
eax=M32(ecx,32);
M32(esp,52)=eax;
eax=M32(ebp,12);
M32(esp,60)=eax;
eax=(esp+4);
M32(esp,64)=eax;
eax=(esp+40);
M32(esp,8)=x0[0];
x0=v_q(M64(ecx,24));
ecx=(esp+12);
esp-=4;M32(esp,0)=eax;
M64(esp,48)=v_lo64(x0);
CP(0x22be911)g_esp=esp;eax=f_22c43d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,16);
esi=M32(ebp,8);
x0=v_d(M32(eax,0));
eax=M32(esp,32);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(esi,0)=x0[0];
eax=M32(esp,32);
x0=v_d(M32(eax,4));
eax=M32(esp,16);
x0=S_addss(x0,v_d(M32(eax,4)));
M32(esi,4)=x0[0];
eax=M32(esp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22be952;}
L22be947:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22be94f)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22be952:;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_22be960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L22be960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(esi,24);
eax=M32(eax,0);
M32(edi,0)=eax;
x0=v_q(M64(esi,24));
edx=M32(esi,24);
M64(ebp-0x20u,0)=v_lo64(x0);
eax=M32(ebp-0x1cu,0);
eax=M32(edx+eax*4,0);
M32(edi,12)=eax;
eax=M32(esi,40);
eax=M32(eax,0);
M32(edi,24)=eax;
eax=M32(esi,24);
eax=M32(eax,4);
M32(edi,4)=eax;
x0=v_q(M64(esi,24));
ecx=M32(esi,24);
M64(ebp-0x20u,0)=v_lo64(x0);
eax=M32(ebp-0x1cu,0);
ecx=M32(ecx+eax*4,4);
eax=edi;
M32(edi,16)=ecx;
ecx=M32(esi,40);
ecx=M32(ecx,4);
M32(edi,28)=ecx;
M32(edi,8)=0x0u;
M32(edi,20)=0x0u;
M32(edi,32)=0x3f800000u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_22be9e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
L22be9e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xe4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
CP(0x22be9f6)g_esp=esp;eax=f_22be7a0(ecx,0);esp+=4;edx=RG(edx);
eax=(ebp-0xe0u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x22bea04)g_esp=esp;eax=f_22be960(ecx,0);esp+=8;
ecx=M32(ebp,12);
esi=eax;
eax=(ebp-0xb8u);
esp-=4;M32(esp,0)=eax;
CP(0x22bea15)g_esp=esp;eax=f_22be960(ecx,0);esp+=8;
edi=eax;
edx=0;
eax=(ebp-0x5cu);
M32(ebp,12)=eax;
eax=eax-edi;
M32(ebp-0x34u,0)=eax;
eax=(ebp-0x58u);
eax=eax-edi;
ecx=(edi+4);
M32(ebp-0x38u,0)=eax;

L22bea30:;
M32(ebp-0x18u,0)=esi;
eax=(ecx-0x4u);
M32(ebp-0x10u,0)=esi;
M32(ebp-0xcu,0)=0x0u;
x0=MV(ebp-0x18u,0);
ebx=M32(ebp,12);
M32(ebp-0x8u,0)=0x0u;
MV(ebp-0x90u,0)=x0;
M32(ebp-0x4u,0)=0x1u;
x0=v_q(M64(ebp-0x8u,0));
M64(ebp-0x80u,0)=v_lo64(x0);
M32(ebp-0x30u,0)=eax;
M32(ebp-0x28u,0)=edi;
M32(ebp-0x24u,0)=0x0u;
x0=MV(ebp-0x30u,0);
M32(ebp-0x20u,0)=edx;
M32(ebp-0x1cu,0)=0x3u;
MV(ebp-0x78u,0)=x0;
M32(ebp-0x28u,0)=esi;
x0=v_q(M64(ebp-0x20u,0));
M64(ebp-0x68u,0)=v_lo64(x0);
x1=v_d(M32(ecx,0));
x1=S_mulss(x1,v_d(M32(esi,12)));
M32(ebp-0x24u,0)=0x1u;
x0=v_d(M32(ecx,4));
x0=S_mulss(x0,v_d(M32(esi,24)));
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x1u;
M32(ebp-0x18u,0)=eax;
x1=S_addss(x1,x0);
M32(ebp-0x10u,0)=edi;
x0=v_d(M32(eax,0));
x0=S_mulss(x0,v_d(M32(esi,0)));
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x4u,0)=0x3u;
x1=S_addss(x1,x0);
M32(ebx,0)=x1[0];
ebx=(esi+4);
M32(ebp-0x30u,0)=ebx;
x0=MV(ebp-0x30u,0);
M32(ebp-0x28u,0)=esi;
M32(ebp-0x24u,0)=0x2u;
MV(ebp-0x90u,0)=x0;
x0=v_q(M64(ebp-0x20u,0));
M64(ebp-0x80u,0)=v_lo64(x0);
x0=MV(ebp-0x18u,0);
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x1u;
MV(ebp-0x78u,0)=x0;
M32(ebp-0x18u,0)=eax;
x0=v_q(M64(ebp-0x8u,0));
M64(ebp-0x68u,0)=v_lo64(x0);
x0=v_d(M32(ebx,24));
x0=S_mulss(x0,v_d(M32(ecx,4)));
M32(ebp-0x10u,0)=edi;
x1=v_d(M32(ecx,0));
x1=S_mulss(x1,v_d(M32(ebx,12)));
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x4u,0)=0x3u;
x1=S_addss(x1,x0);
x0=v_d(M32(eax,0));
x0=S_mulss(x0,v_d(M32(ebx,0)));
ebx=M32(ebp-0x34u,0);
x1=S_addss(x1,x0);
M32(ebx+ecx,0)=x1[0];
ebx=(esi+8);
M32(ebp-0x30u,0)=ebx;
x0=MV(ebp-0x30u,0);
MV(ebp-0x90u,0)=x0;
x0=v_q(M64(ebp-0x20u,0));
M64(ebp-0x80u,0)=v_lo64(x0);
x0=MV(ebp-0x18u,0);
MV(ebp-0x78u,0)=x0;
x0=v_q(M64(ebp-0x8u,0));
M64(ebp-0x68u,0)=v_lo64(x0);
x1=v_d(M32(esi,32));
x0=v_d(M32(ecx,0));
x1=S_mulss(x1,v_d(M32(ecx,4)));
x0=S_mulss(x0,v_d(M32(esi,20)));
{u32 t=(ebp+12),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
x1=S_addss(x1,x0);
x0=v_d(M32(eax,0));
{u32 a=edx;u32 r=a+1;edx=r;}
x0=S_mulss(x0,v_d(M32(esi,8)));
eax=M32(ebp-0x38u,0);
x1=S_addss(x1,x0);
M32(eax+ecx,0)=x1[0];
ecx=ecx+0xcu;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22bea30;}
L22bebd6:;
ebx=M32(ebp,8);
eax=(ebp-0xbcu);
x1=v_d(M32(ebp-0x5cu,0));
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebx+24);
CP(0x22bebef)g_esp=esp;eax=f_22c4030(ecx,0);esp+=12;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebx+24);
eax=M32(eax,0);
M32(eax,0)=x1[0];
eax=(ebp-0xbcu);
x1=v_d(M32(ebp-0x50u,0));
esp-=4;M32(esp,0)=eax;
CP(0x22bec0b)g_esp=esp;eax=f_22c4030(ecx,0);esp+=12;
esp-=4;M32(esp,0)=0x1u;
ecx=M32(eax,16);
eax=M32(eax,0);
M32(eax+ecx*4,0)=x1[0];
eax=(ebp-0xbcu);
x1=v_d(M32(ebp-0x58u,0));
ecx=(ebx+24);
esp-=4;M32(esp,0)=eax;
CP(0x22bec2b)g_esp=esp;eax=f_22c4030(ecx,0);esp+=12;
esp-=4;M32(esp,0)=0x1u;
ecx=(ebx+24);
eax=M32(eax,0);
M32(eax,0)=x1[0];
eax=(ebp-0xbcu);
x1=v_d(M32(ebp-0x4cu,0));
esp-=4;M32(esp,0)=eax;
CP(0x22bec47)g_esp=esp;eax=f_22c4030(ecx,0);esp+=12;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(eax,0);
edx=M32(eax,16);
eax=ebx;
M32(ecx+edx*4,0)=x1[0];
ecx=M32(ebx,40);
x0=v_d(M32(ebp-0x44u,0));
M32(ecx,0)=x0[0];
ecx=M32(ebx,40);
x0=v_d(M32(ebp-0x40u,0));
ebx=M32(esp,0);esp+=4;
M32(ecx,4)=x0[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_22bec80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22bec80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2768ebeu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=edx;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x10u,0)=0x0u;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(esi,4);
eax=eax-M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=0x1u;
CP(0x22becdb)g_esp=esp;eax=f_22c3fd0(ecx,0);esp+=8;x2=g_x2;x3=g_x3;
eax=M32(ebp,8);
ecx=M32(eax,44);
edx=(ecx-0x4u);
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22becf8;}
L22bece9:;
switch(edx){case 0:case 1:case 2:case 3:goto L22becf0;case 4:goto L22befce;case 5:goto L22bed7b;case 6:goto L22bedde;case 7:goto L22bee41;case 8:goto L22bed1d;case 9:goto L22beea1;case 10:goto L22bef01;case 11:goto L22bef64;default:BADJMP(0x22bece9,edx);}
L22becf0:;
edx=M32(eax,12);
eax=M32(eax,8);
goto L22becfe;
L22becf8:;
edx=M32(eax,8);
eax=M32(eax,12);
L22becfe:;
x2=v_d(edx);
x3=v_d(eax);
x2=S_cvtdq2ps(x2,x2);
x3=S_cvtdq2ps(x3,x3);
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22bf019;}
L22bed15:;
esp-=4;M32(esp,0)=ebx;
switch(ecx){case 0:goto L22befce;case 1:goto L22bed7b;case 2:goto L22bedde;case 3:goto L22bee41;case 4:goto L22bed1d;case 5:goto L22beea1;case 6:goto L22bef01;case 7:goto L22bef64;default:BADJMP(0x22bed16,ecx);}
L22bed1d:;
eax=M32(esi,4);
ebx=0;
eax=eax-M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bf018;}
L22bed2f:;

L22bed30:;
eax=M32(esi,0);
ecx=(ebx*8);
x0=v_d(M32(ecx+eax,4));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(ecx+eax,0));
eax=M32(edi,0);
eax=eax+ecx;
M32(ebp-0x14u,0)=x0[0];
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x18u);
CP(0x22bed5b)g_esp=esp;eax=f_22b9570(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,4);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax-M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22bed30;}
L22bed68:;
ebx=M32(esp,0);esp+=4;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);SG(ebx);SG(esi);SG(edi);return eax;
L22bed7b:;
eax=M32(esi,4);
ebx=0;
eax=eax-M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bf018;}
L22bed8d:;

L22bed90:;
eax=M32(esi,0);
ecx=(ebx*8);
x0=x2;
x0=S_subss(x0,v_d(M32(ecx+eax,0)));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(ecx+eax,4));
eax=M32(edi,0);
eax=eax+ecx;
M32(ebp-0x14u,0)=x0[0];
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x18u);
CP(0x22bedbe)g_esp=esp;eax=f_22b9570(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,4);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax-M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22bed90;}
L22bedcb:;
ebx=M32(esp,0);esp+=4;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);SG(ebx);SG(esi);SG(edi);return eax;
L22bedde:;
eax=M32(esi,4);
ebx=0;
eax=eax-M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bf018;}
L22bedf0:;
eax=M32(esi,0);
ecx=(ebx*8);
x0=x2;
x1=x3;
x1=S_subss(x1,v_d(M32(ecx+eax,4)));
x0=S_subss(x0,v_d(M32(ecx+eax,0)));
eax=M32(edi,0);
eax=eax+ecx;
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=x1[0];
M32(ebp-0x18u,0)=x0[0];
CP(0x22bee21)g_esp=esp;eax=f_22b9570(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,4);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax-M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22bedf0;}
L22bee2e:;
ebx=M32(esp,0);esp+=4;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);SG(ebx);SG(esi);SG(edi);return eax;
L22bee41:;
eax=M32(esi,4);
ebx=0;
eax=eax-M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bf018;}
L22bee53:;
eax=M32(esi,0);
ecx=(ebx*8);
x1=x3;
x1=S_subss(x1,v_d(M32(ecx+eax,4)));
x0=v_d(M32(ecx+eax,0));
eax=M32(edi,0);
eax=eax+ecx;
M32(ebp-0x18u,0)=x0[0];
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x18u);
M32(ebp-0x14u,0)=x1[0];
CP(0x22bee81)g_esp=esp;eax=f_22b9570(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,4);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax-M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22bee53;}
L22bee8e:;
ebx=M32(esp,0);esp+=4;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);SG(ebx);SG(esi);SG(edi);return eax;
L22beea1:;
eax=M32(esi,4);
ebx=0;
eax=eax-M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bf018;}
L22beeb3:;
eax=M32(esi,0);
ecx=(ebx*8);
x1=x2;
x1=S_subss(x1,v_d(M32(ecx+eax,0)));
x0=v_d(M32(ecx+eax,4));
eax=M32(edi,0);
eax=eax+ecx;
M32(ebp-0x18u,0)=x0[0];
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x18u);
M32(ebp-0x14u,0)=x1[0];
CP(0x22beee1)g_esp=esp;eax=f_22b9570(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,4);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax-M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22beeb3;}
L22beeee:;
ebx=M32(esp,0);esp+=4;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);SG(ebx);SG(esi);SG(edi);return eax;
L22bef01:;
eax=M32(esi,4);
ebx=0;
eax=eax-M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bf018;}
L22bef13:;
eax=M32(esi,0);
ecx=(ebx*8);
x0=x3;
x1=x2;
x1=S_subss(x1,v_d(M32(ecx+eax,0)));
x0=S_subss(x0,v_d(M32(ecx+eax,4)));
eax=M32(edi,0);
eax=eax+ecx;
ecx=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=x1[0];
M32(ebp-0x18u,0)=x0[0];
CP(0x22bef44)g_esp=esp;eax=f_22b9570(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,4);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax-M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22bef13;}
L22bef51:;
ebx=M32(esp,0);esp+=4;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);SG(ebx);SG(esi);SG(edi);return eax;
L22bef64:;
eax=M32(esi,4);
ebx=0;
eax=eax-M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bf018;}
L22bef76:;

L22bef80:;
eax=M32(esi,0);
ecx=(ebx*8);
x0=x3;
x0=S_subss(x0,v_d(M32(ecx+eax,4)));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(ecx+eax,0));
eax=M32(edi,0);
eax=eax+ecx;
M32(ebp-0x14u,0)=x0[0];
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x18u);
CP(0x22befae)g_esp=esp;eax=f_22b9570(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,4);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax-M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22bef80;}
L22befbb:;
ebx=M32(esp,0);esp+=4;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);SG(ebx);SG(esi);SG(edi);return eax;
L22befce:;
eax=M32(esi,4);
ebx=0;
eax=eax-M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bf018;}
L22befdc:;

L22befe0:;
eax=M32(esi,0);
ecx=(ebx*8);
x0=v_d(M32(ecx+eax,0));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(ecx+eax,4));
eax=M32(edi,0);
eax=eax+ecx;
M32(ebp-0x14u,0)=x0[0];
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x18u);
CP(0x22bf00b)g_esp=esp;eax=f_22b9570(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,4);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax-M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22befe0;}
L22bf018:;
ebx=M32(esp,0);esp+=4;
L22bf019:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);SG(ebx);SG(esi);SG(edi);return eax;
}
u32 f_22bf060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22bf060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2768ebeu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=(V){0,0,0,0};
M32(ebp-0x14u,0)=esi;
ebx=edx;
M32(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M64(esi,0)=v_lo64(x0);
M32(esi,8)=0x0u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebx,24);
M32(ebp-0x10u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22bf0d4;}
L22bf0c3:;
{u32 a=eax,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22bf199;}
L22bf0ce:;
esp-=4;M32(esp,0)=eax;
CP(0x22bf0d4)g_esp=esp;eax=f_a10860(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L22bf0d4:;
edi=0;
{u32 a=M32(ebx,24),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22bf186;}
L22bf0df:;
x3=v_q(M64(0x3990480u,0));
x4=v_q(M64(0x39902e0u,0));
ecx=M32(ebp,8);
L22bf0f2:;
eax=M32(ebx,0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(ecx,0));
x1=v_d(M32(eax+edi*4,4));
x0=S_cvtps2pd(x0,x0);
x1=S_cvtps2pd(x1,x1);
x0=S_mulsd(x0,x4);
x1=S_addsd(x1,x3);
x1=S_mulsd(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(ecx,4));
x2=S_cvtpd2ps(x2,x1);
x1=S_cvtps2pd(x1,x0);
x0=v_d(M32(eax+edi*4,0));
eax=M32(esi,4);
x0=S_cvtps2pd(x0,x0);
x1=S_mulsd(x1,x4);
x0=S_addsd(x0,x3);
M32(ebp-0x1cu,0)=x2[0];
x1=S_mulsd(x1,x0);
x0=S_cvtpd2ps(x0,x1);
M32(ebp-0x18u,0)=x0[0];
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22bf15b;}
L22bf14c:;
M32(eax,0)=x2[0];
M32(eax,4)=x0[0];
{u32 t=(esi+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto L22bf17a;
L22bf15b:;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x22bf167)g_esp=esp;eax=f_a477f0(ecx,0);esp+=12;edx=RG(edx);
x3=v_q(M64(0x3990480u,0));
x4=v_q(M64(0x39902e0u,0));
ecx=M32(ebp,8);
L22bf17a:;
edi=edi+0x2u;
{u32 a=edi,b=M32(ebx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22bf0f2;}
L22bf186:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L22bf199:;
CP(0x22bf19e)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x22bf19e);
}
u32 f_22bf1a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};
L22bf1a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x38u;
eax=M32(ecx,72);
{u32 a=eax;u32 r=0-a;eax=r;}
x2=v_d(eax);
eax=M32(ecx,76);
ecx=(esp);
{u32 a=eax;u32 r=0-a;eax=r;}
x2=S_cvtdq2pd(x2,x2);
x3=v_d(eax);
x3=S_cvtdq2pd(x3,x3);
CP(0x22bf1cb)g_esp=esp;eax=f_22be7a0(ecx,0);esp+=4;edx=RG(edx);
eax=M32(esp,24);
M32(eax,0)=0x3f800000u;
ecx=M32(esp,24);
eax=M32(esp,28);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
x0=S_cvtpd2ps(x0,x2);
M32(ecx+eax*4,0)=0x0u;
eax=M32(esp,28);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(eax,4)=0x0u;
ecx=M32(esp,32);
eax=M32(esp,36);
M32(ecx+eax*4,4)=0x3f800000u;
ecx=(esp+8);
eax=M32(esp,48);
M32(eax,0)=x0[0];
eax=M32(esp,48);
x0=S_cvtpd2ps(x0,x3);
M32(eax,4)=x0[0];
CP(0x22bf227)g_esp=esp;eax=f_22be9e0(ecx,0);esp+=12;
eax=M32(ebp,8);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_22bf230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22bf230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283a404u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x65cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=esp;
esp-=4;M32(esp,0)=0x1u;
ecx=(ebp-0x668u);
M32(ebp-0x184u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x22bf270)g_esp=esp;eax=f_72d130(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1u;
CP(0x22bf279)g_esp=esp;eax=f_22989b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x1acu);
eax=0x401u;
M16(ebp-0xf8u,0)=(u16)eax;
M8(ebp-0xf6u,0)=0x40u;
M8(ebp-0xf5u,0)=0x4au;
M8(ebp-0xf4u,0)=0x6du;
M8(ebp-0xf3u,0)=0x64u;
M8(ebp-0xf2u,0)=0x0u;
M8(ebp-0xf1u,0)=0xcu;
M8(ebp-0xf0u,0)=0xedu;
M8(ebp-0xefu,0)=0x60u;
M8(ebp-0xeeu,0)=0x6du;
M8(ebp-0xedu,0)=0x7cu;
M8(ebp-0xecu,0)=0x0u;
M8(ebp-0xebu,0)=0x16u;
M8(ebp-0xeau,0)=0xe5u;
M8(ebp-0xe9u,0)=0x72u;
M8(ebp-0xe8u,0)=0x73u;
M8(ebp-0xe7u,0)=0x68u;
M8(ebp-0xe6u,0)=0x6du;
M8(ebp-0xe5u,0)=0x6au;
M8(ebp-0xe4u,0)=0x28u;
M8(ebp-0xe3u,0)=0x2au;
M8(ebp-0xe2u,0)=0x0u;
M8(ebp-0xe1u,0)=0x41u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xf6u,0));
eax=(ebp-0x185u);
M8(ebp-0x73u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x22bf342)g_esp=esp;eax=f_701220(ecx,0);esp+=12;
eax=(ebp-0x73u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x16u;
ecx=(ebp-0x1acu);
CP(0x22bf353)g_esp=esp;eax=f_7226c0(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x3u;
esi=0;

L22bf360:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0xf8u,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp+esi-0xf6u,0));
eax=(u16)eax;
M32(ebp-0x20u,0)=eax;
eax=eax+esi;
M8(ebp-0x11u,0)=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x20u,0);
edx=eax;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(eax+esi);
ecx=ecx&0xfu;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
eax=M32(ebp-0x1acu,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx^M8(ebp-0x11u,0));
M8(eax+esi,0)=(u8)edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x16u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22bf360;}
L22bf3a3:;
{u32 t=M32(ebp-0x1acu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x2b8u);
CP(0x22bf3b4)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x1acu);
SG(ebx);SG(edi);CP(0x22bf3bf)g_esp=esp;eax=f_6f8dd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=(ebp-0x2b8u);
M8(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x668u);
CP(0x22bf3d4)g_esp=esp;eax=f_73d6d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x2b8u);
M8(ebp-0x4u,0)=0x2u;
SG(ebx);SG(edi);CP(0x22bf3e3)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp,8);
ecx=(ebp-0x378u);
esp-=4;M32(esp,0)=esi;
CP(0x22bf3f2)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=(ebp-0x378u);
M8(ebp-0x4u,0)=0x5u;
ecx=(ebp-0x668u);
CP(0x22bf407)g_esp=esp;eax=f_73d6d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x378u);
SG(ebx);SG(edi);CP(0x22bf412)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x668u);
M8(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x22bf421)g_esp=esp;eax=f_227c130(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x22bf429)g_esp=esp;eax=f_22c2130(ecx,0);esp+=8;
esp=esp-0x18u;
M8(edi,20)=0x1u;
ecx=esp;
edx=0xdf0edc5eu;
M32(ebp-0x18u,0)=ecx;
CP(0x22bf43f)g_esp=esp;eax=f_8a15a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x244u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x22bf44d)g_esp=esp;eax=f_22ad7b0(ecx,0);esp+=32;edx=RG(edx);
esp=esp-0x18u;
edx=0x46193d49u;
ecx=esp;
M32(ebp-0x18u,0)=ecx;
CP(0x22bf45f)g_esp=esp;eax=f_8a15a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x190u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x22bf46d)g_esp=esp;eax=f_22ad7b0(ecx,0);esp+=32;edx=RG(edx);
{u8 a=M8(ebp-0x240u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22c0223;}
L22bf47a:;
{u8 a=M8(ebp-0x18cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22c0223;}
L22bf487:;
ecx=M32(ebp-0x244u,0);
{u32 a=M32(ecx,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22bfc19;}
L22bf497:;
eax=M32(ebp-0x190u,0);
{u32 a=M32(eax,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22bfc19;}
L22bf4a7:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,28));
M8(edi,180)=(u8)eax;
eax=M32(edi,24);
M32(edi,184)=eax;
M16(edi,205)=0x101u;
M8(edi,207)=0x1u;
M8(edi,211)=0x1u;
x0=MV(edi,180);
MV(edi,112)=x0;
x0=MV(edi,196);
MV(edi,128)=x0;
x0=MV(edi,212);
MV(edi,144)=x0;
x0=v_q(M64(edi,228));
M64(edi,160)=v_lo64(x0);
eax=M32(ecx,40);
ecx=(ebp-0x274u);
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
M32(ebp-0x194u,0)=eax;
eax=(ebp-0x194u);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x22bf525)g_esp=esp;eax=f_22fc6d0(ecx,edx);esp=RG(esp);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);
ecx=(ebp-0x274u);
M8(ebp-0x4u,0)=0x1eu;
esp-=4;M32(esp,0)=ecx;
ecx=(edi+108);
CP(0x22bf538)g_esp=esp;eax=f_23174e0(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x190u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=(edi+20),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)&b);}
eax=M32(ecx,40);
M32(ebp-0x1a0u,0)=eax;
eax=(ebp-0x1a0u);
{u32 t=M32(ecx,44);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x268u);
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x22bf567)g_esp=esp;eax=f_22fc830(ecx,edx);esp=RG(esp);edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);
eax=(ebp-0x268u);
M8(ebp-0x4u,0)=0x1fu;
esp-=4;M32(esp,0)=eax;
ecx=(edi+108);
SG(ebx);CP(0x22bf57a)g_esp=esp;eax=f_2318070(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(edi+108);
eax=(eax&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u32 t=(edi+20),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)&b);}
eax=(ebp-0x27cu);
esp-=4;M32(esp,0)=eax;
CP(0x22bf591)g_esp=esp;eax=f_23183a0(ecx,0);esp+=8;
edx=eax;
M8(ebp-0x4u,0)=0x20u;
ecx=(ebp-0x19cu);
SG(ebx);CP(0x22bf5a2)g_esp=esp;eax=f_22c40c0(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(edi+172);
M8(ebp-0x4u,0)=0x21u;
CP(0x22bf5b2)g_esp=esp;eax=f_22c4130(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0x19cu);
CP(0x22bf5bd)g_esp=esp;eax=f_6f8340(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x27cu);
SG(ebx);CP(0x22bf5c8)g_esp=esp;eax=f_2318570(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,172);
ecx=M32(edi,12);
eax=M32(eax,4);
M32(eax,24)=ecx;
eax=M32(edi,172);
ecx=M32(edi,16);
eax=M32(eax,4);
M32(eax,28)=ecx;
ecx=(ebp-0x268u);
SG(ebx);CP(0x22bf5f1)g_esp=esp;eax=f_22fc950(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x274u);
SG(ebx);CP(0x22bf5fc)g_esp=esp;eax=f_22fc950(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(edi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22c0839;}
L22bf60d:;
ecx=(ebp-0x4a0u);
SG(ebx);CP(0x22bf618)g_esp=esp;eax=f_2291dc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x23u;
ecx=(ebp-0x1b8u);
edi=0x103u;
M16(ebp-0x96u,0)=(u16)edi;
M8(ebp-0x94u,0)=0x5du;
M8(ebp-0x93u,0)=0x62u;
M8(ebp-0x92u,0)=0x32u;
M8(ebp-0x91u,0)=0x8fu;
M8(ebp-0x90u,0)=0xd2u;
M8(ebp-0x8fu,0)=0x3bu;
M8(ebp-0x8eu,0)=0x22u;
M8(ebp-0x8du,0)=0x4u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x94u,0));
eax=(ebp-0x171u);
M8(ebp,11)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x22bf682)g_esp=esp;eax=f_701220(ecx,0);esp+=12;
eax=(ebp+11);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x8u;
ecx=(ebp-0x1b8u);
CP(0x22bf693)g_esp=esp;eax=f_7226c0(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x24u;
esi=0;

L22bf6a0:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x96u,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp+esi-0x94u,0));
eax=(u16)eax;
M32(ebp-0x20u,0)=eax;
eax=eax+esi;
M8(ebp-0x11u,0)=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x20u,0);
edx=eax;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(eax+esi);
ecx=ecx&0xfu;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
eax=M32(ebp-0x1b8u,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx^M8(ebp-0x11u,0));
M8(eax+esi,0)=(u8)edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22bf6a0;}
L22bf6e3:;
{u32 t=M32(ebp-0x1b8u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x390u);
CP(0x22bf6f4)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x1b8u);
SG(ebx);SG(edi);CP(0x22bf6ff)g_esp=esp;eax=f_6f8dd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=(ebp-0x390u);
M8(ebp-0x4u,0)=0x25u;
ecx=(ebp-0x4a0u);
CP(0x22bf714)g_esp=esp;eax=f_73d6d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x390u);
M8(ebp-0x4u,0)=0x23u;
SG(ebx);SG(edi);CP(0x22bf723)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M16(ebp-0x170u,0)=(u16)edi;
ecx=(ebp-0x1c4u);
M8(ebp-0x16eu,0)=0x75u;
M8(ebp-0x16du,0)=0x5fu;
M8(ebp-0x16cu,0)=0x4u;
M8(ebp-0x16bu,0)=0xb5u;
M8(ebp-0x16au,0)=0xecu;
M8(ebp-0x169u,0)=0x64u;
M8(ebp-0x168u,0)=0x71u;
M8(ebp-0x167u,0)=0x58u;
M8(ebp-0x166u,0)=0x7cu;
M8(ebp-0x165u,0)=0x62u;
M8(ebp-0x164u,0)=0x41u;
M8(ebp-0x163u,0)=0x23u;
M8(ebp-0x162u,0)=0xeau;
M8(ebp-0x161u,0)=0x6au;
M8(ebp-0x160u,0)=0x68u;
M8(ebp-0x15fu,0)=0x6bu;
M8(ebp-0x15eu,0)=0x44u;
M8(ebp-0x15du,0)=0x43u;
M8(ebp-0x15cu,0)=0x12u;
M8(ebp-0x15bu,0)=0xa3u;
M8(ebp-0x15au,0)=0xdcu;
M8(ebp-0x159u,0)=0x63u;
M8(ebp-0x158u,0)=0x6cu;
M8(ebp-0x157u,0)=0x61u;
M8(ebp-0x156u,0)=0x7cu;
M8(ebp-0x155u,0)=0x4fu;
M8(ebp-0x154u,0)=0x54u;
M8(ebp-0x153u,0)=0x32u;
M8(ebp-0x152u,0)=0xe0u;
M8(ebp-0x151u,0)=0x60u;
M8(ebp-0x150u,0)=0x6du;
M8(ebp-0x14fu,0)=0x69u;
M8(ebp-0x14eu,0)=0x6au;
M8(ebp-0x14du,0)=0x1eu;
M8(ebp-0x14cu,0)=0x3u;
M8(ebp-0x14bu,0)=0xa3u;
M8(ebp-0x14au,0)=0x80u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x16eu,0));
eax=(ebp-0x172u);
M8(ebp-0x74u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x22bf84c)g_esp=esp;eax=f_701220(ecx,0);esp+=12;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x25u;
ecx=(ebp-0x1c4u);
CP(0x22bf85d)g_esp=esp;eax=f_7226c0(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x26u;
esi=0;


L22bf870:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x170u,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp+esi-0x16eu,0));
eax=(u16)eax;
M32(ebp-0x20u,0)=eax;
eax=eax+esi;
M8(ebp-0x11u,0)=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x20u,0);
edx=eax;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(eax+esi);
ecx=ecx&0xfu;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
eax=M32(ebp-0x1c4u,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx^M8(ebp-0x11u,0));
M8(esi+eax,0)=(u8)edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x25u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22bf870;}
L22bf8b3:;
{u32 t=M32(ebp-0x1c4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x3a8u);
CP(0x22bf8c4)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x1c4u);
SG(ebx);SG(edi);CP(0x22bf8cf)g_esp=esp;eax=f_6f8dd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=(ebp-0x3a8u);
M8(ebp-0x4u,0)=0x27u;
ecx=(ebp-0x4a0u);
CP(0x22bf8e4)g_esp=esp;eax=f_73d6d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x3a8u);
M8(ebp-0x4u,0)=0x23u;
SG(ebx);SG(edi);CP(0x22bf8f3)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M16(ebp-0x78u,0)=(u16)edi;
ecx=(ebp-0x1d0u);
M8(ebp-0x76u,0)=0x22u;
M8(ebp-0x75u,0)=0x30u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x76u,0));
eax=(ebp-0x173u);
M8(ebp-0x69u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x22bf91b)g_esp=esp;eax=f_701220(ecx,0);esp+=12;
eax=(ebp-0x69u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2u;
ecx=(ebp-0x1d0u);
CP(0x22bf92c)g_esp=esp;eax=f_7226c0(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x28u;
esi=0;
L22bf932:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x78u,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp+esi-0x76u,0));
eax=(u16)eax;
M32(ebp-0x20u,0)=eax;
eax=eax+esi;
M8(ebp-0x11u,0)=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x20u,0);
edx=eax;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(eax+esi);
ecx=ecx&0xfu;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
eax=M32(ebp-0x1d0u,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx^M8(ebp-0x11u,0));
M8(eax+esi,0)=(u8)edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22bf932;}
L22bf96f:;
{u32 t=M32(ebp-0x1d0u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x3c0u);
CP(0x22bf980)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x1d0u);
SG(ebx);SG(edi);CP(0x22bf98b)g_esp=esp;eax=f_6f8dd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=(ebp-0x3c0u);
M8(ebp-0x4u,0)=0x29u;
ecx=(ebp-0x4a0u);
CP(0x22bf9a0)g_esp=esp;eax=f_73d6d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x3c0u);
M8(ebp-0x4u,0)=0x23u;
SG(ebx);SG(edi);CP(0x22bf9af)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=(ebp-0x184u);
M32(ebp-0x184u,0)=0xd7u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x4a0u);
CP(0x22bf9cb)g_esp=esp;eax=f_22980a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M16(ebp-0xb0u,0)=(u16)edi;
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x174u);
M8(ebp-0xaeu,0)=0x22u;
M8(ebp-0xadu,0)=0x10u;
esp-=4;M32(esp,0)=eax;
M8(ebp-0xacu,0)=0x60u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0xaeu,0));
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x1dcu);
M8(ebp-0x6au,0)=0x0u;
CP(0x22bfa09)g_esp=esp;eax=f_701220(ecx,0);esp+=12;
eax=(ebp-0x6au);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3u;
ecx=(ebp-0x1dcu);
CP(0x22bfa1a)g_esp=esp;eax=f_7226c0(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x2au;
esi=0;
L22bfa20:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0xb0u,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp+esi-0xaeu,0));
eax=(u16)eax;
M32(ebp-0x18u,0)=eax;
eax=eax+esi;
M8(ebp-0x11u,0)=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x18u,0);
edx=eax;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(eax+esi);
ecx=ecx&0xfu;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
eax=M32(ebp-0x1dcu,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx^M8(ebp-0x11u,0));
M8(esi+eax,0)=(u8)edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22bfa20;}
L22bfa63:;
{u32 t=M32(ebp-0x1dcu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x3f0u);
CP(0x22bfa74)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x1dcu);
SG(ebx);SG(edi);CP(0x22bfa7f)g_esp=esp;eax=f_6f8dd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x20u,0);
edx=(ebp-0x3f0u);
M8(ebp-0x4u,0)=0x2bu;
CP(0x22bfa91)g_esp=esp;eax=f_73d6d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x3f0u);
M8(ebp-0x4u,0)=0x23u;
SG(ebx);SG(edi);CP(0x22bfaa0)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M16(ebp-0xe0u,0)=(u16)edi;
ecx=(ebp-0x8cu);
M8(ebp-0xdeu,0)=0x4du;
M8(ebp-0xddu,0)=0x5eu;
M8(ebp-0xdcu,0)=0x1u;
M8(ebp-0xdbu,0)=0xa2u;
M8(ebp-0xdau,0)=0xecu;
M8(ebp-0xd9u,0)=0x64u;
M8(ebp-0xd8u,0)=0x22u;
M8(ebp-0xd7u,0)=0x70u;
M8(ebp-0xd6u,0)=0x67u;
M8(ebp-0xd5u,0)=0x30u;
M8(ebp-0xd4u,0)=0x4cu;
M8(ebp-0xd3u,0)=0x2fu;
M8(ebp-0xd2u,0)=0xe0u;
M8(ebp-0xd1u,0)=0x67u;
M8(ebp-0xd0u,0)=0x26u;
M8(ebp-0xcfu,0)=0x78u;
M8(ebp-0xceu,0)=0x70u;
M8(ebp-0xcdu,0)=0x55u;
M8(ebp-0xccu,0)=0x40u;
M8(ebp-0xcbu,0)=0xb4u;
M8(ebp-0xcau,0)=0xf2u;
M8(ebp-0xc9u,0)=0x60u;
M8(ebp-0xc8u,0)=0x61u;
M8(ebp-0xc7u,0)=0x6fu;
M8(ebp-0xc6u,0)=0x6du;
M8(ebp-0xc5u,0)=0x62u;
M8(ebp-0xc4u,0)=0x0u;
M8(ebp-0xc3u,0)=0x2du;
M8(ebp-0xc2u,0)=0xeeu;
M8(ebp-0xc1u,0)=0x67u;
M8(ebp-0xc0u,0)=0x63u;
M8(ebp-0xbfu,0)=0x60u;
M8(ebp-0xbeu,0)=0x6bu;
M8(ebp-0xbdu,0)=0x30u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdeu,0));
eax=(ebp-0x21u);
M8(ebp-0x19u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x22bfbb1)g_esp=esp;eax=f_701220(ecx,0);esp+=12;
eax=(ebp-0x19u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x22u;
ecx=(ebp-0x8cu);
CP(0x22bfbc2)g_esp=esp;eax=f_7226c0(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x2cu;
esi=0;

L22bfbd0:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0xe0u,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp+esi-0xdeu,0));
eax=(u16)eax;
M32(ebp-0x18u,0)=eax;
eax=eax+esi;
M8(ebp,11)=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x18u,0);
edx=eax;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(eax+esi);
ecx=ecx&0xfu;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
eax=M32(ebp-0x8cu,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx^M8(ebp,11));
M8(esi+eax,0)=(u8)edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x22u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22c084c;}
L22bfc17:;
goto L22bfbd0;
L22bfc19:;
ecx=(ebp-0x538u);
SG(ebx);CP(0x22bfc24)g_esp=esp;eax=f_2291dc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x12u;
ecx=(ebp-0x1f4u);
edi=0x103u;
M16(ebp-0xaau,0)=(u16)edi;
M8(ebp-0xa8u,0)=0x5du;
M8(ebp-0xa7u,0)=0x62u;
M8(ebp-0xa6u,0)=0x32u;
M8(ebp-0xa5u,0)=0x8fu;
M8(ebp-0xa4u,0)=0xd2u;
M8(ebp-0xa3u,0)=0x3bu;
M8(ebp-0xa2u,0)=0x22u;
M8(ebp-0xa1u,0)=0x4u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xa8u,0));
eax=(ebp-0x175u);
M8(ebp-0x6bu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x22bfc8b)g_esp=esp;eax=f_701220(ecx,0);esp+=12;
eax=(ebp-0x6bu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x8u;
ecx=(ebp-0x1f4u);
CP(0x22bfc9c)g_esp=esp;eax=f_7226c0(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x13u;
esi=0;
L22bfca2:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0xaau,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp+esi-0xa8u,0));
eax=(u16)eax;
M32(ebp-0x18u,0)=eax;
eax=eax+esi;
M8(ebp-0x11u,0)=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x18u,0);
edx=eax;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(eax+esi);
ecx=ecx&0xfu;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
eax=M32(ebp-0x1f4u,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx^M8(ebp-0x11u,0));
M8(esi+eax,0)=(u8)edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22bfca2;}
L22bfce5:;
{u32 t=M32(ebp-0x1f4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x2d0u);
CP(0x22bfcf6)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x1f4u);
SG(ebx);SG(edi);CP(0x22bfd01)g_esp=esp;eax=f_6f8dd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=(ebp-0x2d0u);
M8(ebp-0x4u,0)=0x14u;
ecx=(ebp-0x538u);
CP(0x22bfd16)g_esp=esp;eax=f_73d6d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x2d0u);
M8(ebp-0x4u,0)=0x12u;
SG(ebx);SG(edi);CP(0x22bfd25)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M16(ebp-0x120u,0)=(u16)edi;
ecx=(ebp-0x200u);
M8(ebp-0x11eu,0)=0x75u;
M8(ebp-0x11du,0)=0x5fu;
M8(ebp-0x11cu,0)=0x4u;
M8(ebp-0x11bu,0)=0xb5u;
M8(ebp-0x11au,0)=0xecu;
M8(ebp-0x119u,0)=0x64u;
M8(ebp-0x118u,0)=0x71u;
M8(ebp-0x117u,0)=0x58u;
M8(ebp-0x116u,0)=0x7cu;
M8(ebp-0x115u,0)=0x62u;
M8(ebp-0x114u,0)=0x41u;
M8(ebp-0x113u,0)=0x23u;
M8(ebp-0x112u,0)=0xeau;
M8(ebp-0x111u,0)=0x6au;
M8(ebp-0x110u,0)=0x68u;
M8(ebp-0x10fu,0)=0x6bu;
M8(ebp-0x10eu,0)=0x44u;
M8(ebp-0x10du,0)=0x43u;
M8(ebp-0x10cu,0)=0x12u;
M8(ebp-0x10bu,0)=0xa3u;
M8(ebp-0x10au,0)=0xdcu;
M8(ebp-0x109u,0)=0x63u;
M8(ebp-0x108u,0)=0x6cu;
M8(ebp-0x107u,0)=0x61u;
M8(ebp-0x106u,0)=0x7cu;
M8(ebp-0x105u,0)=0x4fu;
M8(ebp-0x104u,0)=0x54u;
M8(ebp-0x103u,0)=0x32u;
M8(ebp-0x102u,0)=0xe0u;
M8(ebp-0x101u,0)=0x60u;
M8(ebp-0x100u,0)=0x6du;
M8(ebp-0xffu,0)=0x69u;
M8(ebp-0xfeu,0)=0x6au;
M8(ebp-0xfdu,0)=0x1eu;
M8(ebp-0xfcu,0)=0x3u;
M8(ebp-0xfbu,0)=0xa3u;
M8(ebp-0xfau,0)=0x80u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11eu,0));
eax=(ebp-0x176u);
M8(ebp-0x6cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x22bfe4e)g_esp=esp;eax=f_701220(ecx,0);esp+=12;
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x25u;
ecx=(ebp-0x200u);
CP(0x22bfe5f)g_esp=esp;eax=f_7226c0(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x15u;
esi=0;

L22bfe70:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x120u,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp+esi-0x11eu,0));
eax=(u16)eax;
M32(ebp-0x18u,0)=eax;
eax=eax+esi;
M8(ebp-0x11u,0)=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x18u,0);
edx=eax;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(eax+esi);
ecx=ecx&0xfu;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
eax=M32(ebp-0x200u,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx^M8(ebp-0x11u,0));
M8(esi+eax,0)=(u8)edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x25u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22bfe70;}
L22bfeb3:;
{u32 t=M32(ebp-0x200u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x2e8u);
CP(0x22bfec4)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x200u);
SG(ebx);SG(edi);CP(0x22bfecf)g_esp=esp;eax=f_6f8dd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=(ebp-0x2e8u);
M8(ebp-0x4u,0)=0x16u;
ecx=(ebp-0x538u);
CP(0x22bfee4)g_esp=esp;eax=f_73d6d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x2e8u);
M8(ebp-0x4u,0)=0x12u;
SG(ebx);SG(edi);CP(0x22bfef3)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M16(ebp-0x7cu,0)=(u16)edi;
ecx=(ebp-0x20cu);
M8(ebp-0x7au,0)=0x22u;
M8(ebp-0x79u,0)=0x30u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x7au,0));
eax=(ebp-0x177u);
M8(ebp-0x6du,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x22bff1b)g_esp=esp;eax=f_701220(ecx,0);esp+=12;
eax=(ebp-0x6du);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2u;
ecx=(ebp-0x20cu);
CP(0x22bff2c)g_esp=esp;eax=f_7226c0(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x17u;
esi=0;
L22bff32:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x7cu,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp+esi-0x7au,0));
eax=(u16)eax;
M32(ebp-0x18u,0)=eax;
eax=eax+esi;
M8(ebp-0x11u,0)=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x18u,0);
edx=eax;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(eax+esi);
ecx=ecx&0xfu;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
eax=M32(ebp-0x20cu,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx^M8(ebp-0x11u,0));
M8(esi+eax,0)=(u8)edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22bff32;}
L22bff6f:;
{u32 t=M32(ebp-0x20cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x300u);
CP(0x22bff80)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x20cu);
SG(ebx);SG(edi);CP(0x22bff8b)g_esp=esp;eax=f_6f8dd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=(ebp-0x300u);
M8(ebp-0x4u,0)=0x18u;
ecx=(ebp-0x538u);
CP(0x22bffa0)g_esp=esp;eax=f_73d6d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x300u);
M8(ebp-0x4u,0)=0x12u;
SG(ebx);SG(edi);CP(0x22bffaf)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=(ebp-0x180u);
M32(ebp-0x180u,0)=0xbau;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x538u);
CP(0x22bffcb)g_esp=esp;eax=f_22980a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M16(ebp-0xb6u,0)=(u16)edi;
ecx=(ebp-0x218u);
M8(ebp-0xb4u,0)=0x22u;
M32(ebp-0x20u,0)=eax;
M8(ebp-0xb3u,0)=0x10u;
M8(ebp-0xb2u,0)=0x60u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xb4u,0));
eax=(ebp-0x178u);
M8(ebp-0x6eu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x22c0009)g_esp=esp;eax=f_701220(ecx,0);esp+=12;
eax=(ebp-0x6eu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3u;
ecx=(ebp-0x218u);
CP(0x22c001a)g_esp=esp;eax=f_7226c0(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x19u;
esi=0;
L22c0020:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0xb6u,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp+esi-0xb4u,0));
eax=(u16)eax;
M32(ebp-0x18u,0)=eax;
eax=eax+esi;
M8(ebp-0x11u,0)=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x18u,0);
edx=eax;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(eax+esi);
ecx=ecx&0xfu;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
eax=M32(ebp-0x218u,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx^M8(ebp-0x11u,0));
M8(esi+eax,0)=(u8)edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22c0020;}
L22c0063:;
{u32 t=M32(ebp-0x218u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x318u);
CP(0x22c0074)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x218u);
SG(ebx);SG(edi);CP(0x22c007f)g_esp=esp;eax=f_6f8dd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x20u,0);
edx=(ebp-0x318u);
M8(ebp-0x4u,0)=0x1au;
CP(0x22c0091)g_esp=esp;eax=f_73d6d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x318u);
M8(ebp-0x4u,0)=0x12u;
SG(ebx);SG(edi);CP(0x22c00a0)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M16(ebp-0x66u,0)=(u16)edi;
M8(ebp-0x64u,0)=0x4du;
M8(ebp-0x63u,0)=0x5eu;
M8(ebp-0x62u,0)=0x1u;
M8(ebp-0x61u,0)=0xa2u;
M8(ebp-0x60u,0)=0xecu;
M8(ebp-0x5fu,0)=0x64u;
M8(ebp-0x5eu,0)=0x22u;
M8(ebp-0x5du,0)=0x70u;
M8(ebp-0x5cu,0)=0x67u;
M8(ebp-0x5bu,0)=0x30u;
M8(ebp-0x5au,0)=0x4cu;
M8(ebp-0x59u,0)=0x2fu;
M8(ebp-0x58u,0)=0xe0u;
M8(ebp-0x57u,0)=0x67u;
M8(ebp-0x56u,0)=0x26u;
M8(ebp-0x55u,0)=0x78u;
M8(ebp-0x54u,0)=0x70u;
M8(ebp-0x53u,0)=0x55u;
M8(ebp-0x52u,0)=0x40u;
M8(ebp-0x51u,0)=0xadu;
M8(ebp-0x50u,0)=0xefu;
M8(ebp-0x4fu,0)=0x65u;
M8(ebp-0x4eu,0)=0x67u;
M8(ebp-0x4du,0)=0x68u;
M8(ebp-0x4cu,0)=0x28u;
M8(ebp-0x4bu,0)=0x76u;
M8(ebp-0x4au,0)=0x52u;
M8(ebp-0x49u,0)=0x2fu;
M8(ebp-0x48u,0)=0xecu;
M8(ebp-0x47u,0)=0x23u;
M8(ebp-0x46u,0)=0x72u;
M8(ebp-0x45u,0)=0x64u;
M8(ebp-0x44u,0)=0x7du;
M8(ebp-0x43u,0)=0x10u;
M8(ebp-0x42u,0)=0x5u;
M8(ebp-0x41u,0)=0xadu;
M8(ebp-0x40u,0)=0xe2u;
M8(ebp-0x3fu,0)=0x64u;
M8(ebp-0x3eu,0)=0x66u;
M8(ebp-0x3du,0)=0x60u;
M8(ebp-0x3cu,0)=0x6du;
M8(ebp-0x3bu,0)=0x74u;
M8(ebp-0x3au,0)=0x0u;
M8(ebp-0x39u,0)=0x33u;
M8(ebp-0x38u,0)=0xf5u;
M8(ebp-0x37u,0)=0x71u;
M8(ebp-0x36u,0)=0x63u;
M8(ebp-0x35u,0)=0x6du;
M8(ebp-0x34u,0)=0x75u;
M8(ebp-0x33u,0)=0x10u;
M8(ebp-0x32u,0)=0x48u;
M8(ebp-0x31u,0)=0xa9u;
M8(ebp-0x30u,0)=0xeeu;
M8(ebp-0x2fu,0)=0x77u;
M8(ebp-0x2eu,0)=0x63u;
M8(ebp-0x2du,0)=0x68u;
M8(ebp-0x2cu,0)=0x61u;
M8(ebp-0x2bu,0)=0x74u;
M8(ebp-0x2au,0)=0x0u;
M8(ebp-0x29u,0)=0x33u;
M8(ebp-0x28u,0)=0xe8u;
M8(ebp-0x27u,0)=0x79u;
M8(ebp-0x26u,0)=0x63u;
M8(ebp-0x25u,0)=0x25u;
M8(ebp-0x24u,0)=0x39u;
M8(ebp-0x23u,0)=0x30u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x64u,0));
eax=(ebp-0x21u);
M8(ebp-0x19u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x8cu);
CP(0x22c01c5)g_esp=esp;eax=f_701220(ecx,0);esp+=12;
eax=(ebp-0x19u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x42u;
ecx=(ebp-0x8cu);
CP(0x22c01d6)g_esp=esp;eax=f_7226c0(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x1bu;
esi=0;

L22c01e0:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x66u,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp+esi-0x64u,0));
eax=(u16)eax;
M32(ebp-0x18u,0)=eax;
eax=eax+esi;
M8(ebp,11)=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x18u,0);
edx=eax;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(eax+esi);
ecx=ecx&0xfu;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
eax=M32(ebp-0x8cu,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx^M8(ebp,11));
M8(esi+eax,0)=(u8)edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x42u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22c08bc;}
L22c0221:;
goto L22c01e0;
L22c0223:;
ecx=(ebp-0x5d0u);
SG(ebx);CP(0x22c022e)g_esp=esp;eax=f_2291dc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x6u;
ecx=(ebp-0x1e8u);
edi=0x103u;
M16(ebp-0xa0u,0)=(u16)edi;
M8(ebp-0x9eu,0)=0x5du;
M8(ebp-0x9du,0)=0x62u;
M8(ebp-0x9cu,0)=0x32u;
M8(ebp-0x9bu,0)=0x8fu;
M8(ebp-0x9au,0)=0xd2u;
M8(ebp-0x99u,0)=0x3bu;
M8(ebp-0x98u,0)=0x22u;
M8(ebp-0x97u,0)=0x4u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x9eu,0));
eax=(ebp-0x179u);
M8(ebp-0x6fu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x22c0295)g_esp=esp;eax=f_701220(ecx,0);esp+=12;
eax=(ebp-0x6fu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x8u;
ecx=(ebp-0x1e8u);
CP(0x22c02a6)g_esp=esp;eax=f_7226c0(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x7u;
esi=0;

L22c02b0:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0xa0u,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp+esi-0x9eu,0));
eax=(u16)eax;
M32(ebp-0x18u,0)=eax;
eax=eax+esi;
M8(ebp-0x11u,0)=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x18u,0);
edx=eax;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(eax+esi);
ecx=ecx&0xfu;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
eax=M32(ebp-0x1e8u,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx^M8(ebp-0x11u,0));
M8(esi+eax,0)=(u8)edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22c02b0;}
L22c02f3:;
{u32 t=M32(ebp-0x1e8u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x330u);
CP(0x22c0304)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x1e8u);
SG(ebx);SG(edi);CP(0x22c030f)g_esp=esp;eax=f_6f8dd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=(ebp-0x330u);
M8(ebp-0x4u,0)=0x8u;
ecx=(ebp-0x5d0u);
CP(0x22c0324)g_esp=esp;eax=f_73d6d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x330u);
M8(ebp-0x4u,0)=0x6u;
SG(ebx);SG(edi);CP(0x22c0333)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M16(ebp-0x148u,0)=(u16)edi;
ecx=(ebp-0x224u);
M8(ebp-0x146u,0)=0x75u;
M8(ebp-0x145u,0)=0x5fu;
M8(ebp-0x144u,0)=0x4u;
M8(ebp-0x143u,0)=0xb5u;
M8(ebp-0x142u,0)=0xecu;
M8(ebp-0x141u,0)=0x64u;
M8(ebp-0x140u,0)=0x71u;
M8(ebp-0x13fu,0)=0x58u;
M8(ebp-0x13eu,0)=0x7cu;
M8(ebp-0x13du,0)=0x62u;
M8(ebp-0x13cu,0)=0x41u;
M8(ebp-0x13bu,0)=0x23u;
M8(ebp-0x13au,0)=0xeau;
M8(ebp-0x139u,0)=0x6au;
M8(ebp-0x138u,0)=0x68u;
M8(ebp-0x137u,0)=0x6bu;
M8(ebp-0x136u,0)=0x44u;
M8(ebp-0x135u,0)=0x43u;
M8(ebp-0x134u,0)=0x12u;
M8(ebp-0x133u,0)=0xa3u;
M8(ebp-0x132u,0)=0xdcu;
M8(ebp-0x131u,0)=0x63u;
M8(ebp-0x130u,0)=0x6cu;
M8(ebp-0x12fu,0)=0x61u;
M8(ebp-0x12eu,0)=0x7cu;
M8(ebp-0x12du,0)=0x4fu;
M8(ebp-0x12cu,0)=0x54u;
M8(ebp-0x12bu,0)=0x32u;
M8(ebp-0x12au,0)=0xe0u;
M8(ebp-0x129u,0)=0x60u;
M8(ebp-0x128u,0)=0x6du;
M8(ebp-0x127u,0)=0x69u;
M8(ebp-0x126u,0)=0x6au;
M8(ebp-0x125u,0)=0x1eu;
M8(ebp-0x124u,0)=0x3u;
M8(ebp-0x123u,0)=0xa3u;
M8(ebp-0x122u,0)=0x80u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x146u,0));
eax=(ebp-0x17au);
M8(ebp-0x70u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x22c045c)g_esp=esp;eax=f_701220(ecx,0);esp+=12;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x25u;
ecx=(ebp-0x224u);
CP(0x22c046d)g_esp=esp;eax=f_7226c0(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x9u;
esi=0;


L22c0480:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x148u,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp+esi-0x146u,0));
eax=(u16)eax;
M32(ebp-0x18u,0)=eax;
eax=eax+esi;
M8(ebp-0x11u,0)=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x18u,0);
edx=eax;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(eax+esi);
ecx=ecx&0xfu;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
eax=M32(ebp-0x224u,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx^M8(ebp-0x11u,0));
M8(esi+eax,0)=(u8)edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x25u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22c0480;}
L22c04c3:;
{u32 t=M32(ebp-0x224u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x348u);
CP(0x22c04d4)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x224u);
SG(ebx);SG(edi);CP(0x22c04df)g_esp=esp;eax=f_6f8dd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=(ebp-0x348u);
M8(ebp-0x4u,0)=0xau;
ecx=(ebp-0x5d0u);
CP(0x22c04f4)g_esp=esp;eax=f_73d6d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x348u);
M8(ebp-0x4u,0)=0x6u;
SG(ebx);SG(edi);CP(0x22c0503)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M16(ebp-0x80u,0)=(u16)edi;
ecx=(ebp-0x230u);
M8(ebp-0x7eu,0)=0x22u;
M8(ebp-0x7du,0)=0x30u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x7eu,0));
eax=(ebp-0x17bu);
M8(ebp-0x71u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x22c052b)g_esp=esp;eax=f_701220(ecx,0);esp+=12;
eax=(ebp-0x71u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2u;
ecx=(ebp-0x230u);
CP(0x22c053c)g_esp=esp;eax=f_7226c0(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0xbu;
esi=0;
L22c0542:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x80u,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp+esi-0x7eu,0));
eax=(u16)eax;
M32(ebp-0x18u,0)=eax;
eax=eax+esi;
M8(ebp-0x11u,0)=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x18u,0);
edx=eax;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(eax+esi);
ecx=ecx&0xfu;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
eax=M32(ebp-0x230u,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx^M8(ebp-0x11u,0));
M8(esi+eax,0)=(u8)edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22c0542;}
L22c057f:;
{u32 t=M32(ebp-0x230u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x360u);
CP(0x22c0590)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x230u);
SG(ebx);SG(edi);CP(0x22c059b)g_esp=esp;eax=f_6f8dd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=(ebp-0x360u);
M8(ebp-0x4u,0)=0xcu;
ecx=(ebp-0x5d0u);
CP(0x22c05b0)g_esp=esp;eax=f_73d6d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x360u);
M8(ebp-0x4u,0)=0x6u;
SG(ebx);SG(edi);CP(0x22c05bf)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=(ebp-0x198u);
M32(ebp-0x198u,0)=0xb5u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x5d0u);
CP(0x22c05db)g_esp=esp;eax=f_22980a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M16(ebp-0xbcu,0)=(u16)edi;
ecx=(ebp-0x23cu);
M8(ebp-0xbau,0)=0x22u;
M32(ebp-0x20u,0)=eax;
M8(ebp-0xb9u,0)=0x10u;
M8(ebp-0xb8u,0)=0x60u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xbau,0));
eax=(ebp-0x17cu);
M8(ebp-0x72u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x22c0619)g_esp=esp;eax=f_701220(ecx,0);esp+=12;
eax=(ebp-0x72u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3u;
ecx=(ebp-0x23cu);
CP(0x22c062a)g_esp=esp;eax=f_7226c0(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0xdu;
esi=0;
L22c0630:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0xbcu,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp+esi-0xbau,0));
eax=(u16)eax;
M32(ebp-0x18u,0)=eax;
eax=eax+esi;
M8(ebp-0x11u,0)=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x18u,0);
edx=eax;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(eax+esi);
ecx=ecx&0xfu;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
eax=M32(ebp-0x23cu,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx^M8(ebp-0x11u,0));
M8(esi+eax,0)=(u8)edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22c0630;}
L22c0673:;
{u32 t=M32(ebp-0x23cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x3d8u);
CP(0x22c0684)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x23cu);
SG(ebx);SG(edi);CP(0x22c068f)g_esp=esp;eax=f_6f8dd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x20u,0);
edx=(ebp-0x3d8u);
M8(ebp-0x4u,0)=0xeu;
CP(0x22c06a1)g_esp=esp;eax=f_73d6d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x3d8u);
M8(ebp-0x4u,0)=0x6u;
SG(ebx);SG(edi);CP(0x22c06b0)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M16(ebp-0x68u,0)=(u16)edi;
M8(ebp-0x66u,0)=0x4du;
M8(ebp-0x65u,0)=0x5eu;
M8(ebp-0x64u,0)=0x1u;
M8(ebp-0x63u,0)=0xa2u;
M8(ebp-0x62u,0)=0xecu;
M8(ebp-0x61u,0)=0x64u;
M8(ebp-0x60u,0)=0x22u;
M8(ebp-0x5fu,0)=0x70u;
M8(ebp-0x5eu,0)=0x67u;
M8(ebp-0x5du,0)=0x30u;
M8(ebp-0x5cu,0)=0x4cu;
M8(ebp-0x5bu,0)=0x2fu;
M8(ebp-0x5au,0)=0xe0u;
M8(ebp-0x59u,0)=0x67u;
M8(ebp-0x58u,0)=0x26u;
M8(ebp-0x57u,0)=0x78u;
M8(ebp-0x56u,0)=0x70u;
M8(ebp-0x55u,0)=0x55u;
M8(ebp-0x54u,0)=0x40u;
M8(ebp-0x53u,0)=0xadu;
M8(ebp-0x52u,0)=0xefu;
M8(ebp-0x51u,0)=0x65u;
M8(ebp-0x50u,0)=0x67u;
M8(ebp-0x4fu,0)=0x68u;
M8(ebp-0x4eu,0)=0x28u;
M8(ebp-0x4du,0)=0x76u;
M8(ebp-0x4cu,0)=0x52u;
M8(ebp-0x4bu,0)=0x2fu;
M8(ebp-0x4au,0)=0xecu;
M8(ebp-0x49u,0)=0x23u;
M8(ebp-0x48u,0)=0x72u;
M8(ebp-0x47u,0)=0x64u;
M8(ebp-0x46u,0)=0x7du;
M8(ebp-0x45u,0)=0x10u;
M8(ebp-0x44u,0)=0x5u;
M8(ebp-0x43u,0)=0xadu;
M8(ebp-0x42u,0)=0xe2u;
M8(ebp-0x41u,0)=0x64u;
M8(ebp-0x40u,0)=0x66u;
M8(ebp-0x3fu,0)=0x60u;
M8(ebp-0x3eu,0)=0x6du;
M8(ebp-0x3du,0)=0x74u;
M8(ebp-0x3cu,0)=0x0u;
M8(ebp-0x3bu,0)=0x33u;
M8(ebp-0x3au,0)=0xf5u;
M8(ebp-0x39u,0)=0x71u;
M8(ebp-0x38u,0)=0x63u;
M8(ebp-0x37u,0)=0x6du;
M8(ebp-0x36u,0)=0x75u;
M8(ebp-0x35u,0)=0x10u;
M8(ebp-0x34u,0)=0x48u;
M8(ebp-0x33u,0)=0xabu;
M8(ebp-0x32u,0)=0xe5u;
M8(ebp-0x31u,0)=0x78u;
M8(ebp-0x30u,0)=0x22u;
M8(ebp-0x2fu,0)=0x6au;
M8(ebp-0x2eu,0)=0x67u;
M8(ebp-0x2du,0)=0x64u;
M8(ebp-0x2cu,0)=0x0u;
M8(ebp-0x2bu,0)=0x26u;
M8(ebp-0x2au,0)=0xeeu;
M8(ebp-0x29u,0)=0x76u;
M8(ebp-0x28u,0)=0x68u;
M8(ebp-0x27u,0)=0x68u;
M8(ebp-0x26u,0)=0x31u;
M8(ebp-0x25u,0)=0x11u;
M8(ebp-0x24u,0)=0x60u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x66u,0));
ecx=(ebp-0x8cu);
eax=(ebp-0x21u);
M8(ebp-0x19u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x22c07d9)g_esp=esp;eax=f_701220(ecx,0);esp+=12;
eax=(ebp-0x19u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x43u;
ecx=(ebp-0x8cu);
CP(0x22c07ea)g_esp=esp;eax=f_7226c0(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0xfu;
esi=0;
L22c07f0:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x68u,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp+esi-0x66u,0));
eax=(u16)eax;
M32(ebp-0x180u,0)=eax;
eax=eax+esi;
M8(ebp,11)=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x180u,0);
edx=eax;
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(eax+esi);
ecx=ecx&0xfu;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)eax);
eax=M32(ebp-0x8cu,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx^M8(ebp,11));
M8(esi+eax,0)=(u8)edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x43u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22c092c;}
L22c0837:;
goto L22c07f0;
L22c0839:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ebp);SG(esi);return eax;
L22c084c:;
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x25cu);
CP(0x22c085d)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x8cu);
SG(ebx);SG(edi);CP(0x22c0868)g_esp=esp;eax=f_6f8dd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x20u,0);
edx=(ebp-0x25cu);
M8(ebp-0x4u,0)=0x2du;
CP(0x22c087a)g_esp=esp;eax=f_73d6d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x25cu);
M8(ebp-0x4u,0)=0x23u;
SG(ebx);SG(edi);CP(0x22c0889)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=(ebp-0x408u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x4a0u);
CP(0x22c089b)g_esp=esp;eax=f_72d110(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x288u);
M8(ebp-0x4u,0)=0x2eu;
CP(0x22c08ab)g_esp=esp;eax=f_9237b0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdfbb4u;
eax=(ebp-0x288u);
esp-=4;M32(esp,0)=eax;
CP(0x22c08bc)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L22c08bc:;
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x25cu);
CP(0x22c08cd)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x8cu);
SG(ebx);SG(edi);CP(0x22c08d8)g_esp=esp;eax=f_6f8dd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x20u,0);
edx=(ebp-0x25cu);
M8(ebp-0x4u,0)=0x1cu;
CP(0x22c08ea)g_esp=esp;eax=f_73d6d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x25cu);
M8(ebp-0x4u,0)=0x12u;
SG(ebx);SG(edi);CP(0x22c08f9)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=(ebp-0xd4u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x538u);
CP(0x22c090b)g_esp=esp;eax=f_72d110(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x294u);
M8(ebp-0x4u,0)=0x1du;
CP(0x22c091b)g_esp=esp;eax=f_9237b0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdfbb4u;
eax=(ebp-0x294u);
esp-=4;M32(esp,0)=eax;
CP(0x22c092c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L22c092c:;
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x25cu);
CP(0x22c093d)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x8cu);
SG(ebx);SG(edi);CP(0x22c0948)g_esp=esp;eax=f_6f8dd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x20u,0);
edx=(ebp-0x25cu);
M8(ebp-0x4u,0)=0x10u;
CP(0x22c095a)g_esp=esp;eax=f_73d6d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x25cu);
M8(ebp-0x4u,0)=0x6u;
SG(ebx);SG(edi);CP(0x22c0969)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=(ebp-0xd4u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x5d0u);
CP(0x22c097b)g_esp=esp;eax=f_72d110(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x2a0u);
M8(ebp-0x4u,0)=0x11u;
CP(0x22c098b)g_esp=esp;eax=f_9237b0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdfbb4u;
eax=(ebp-0x2a0u);
esp-=4;M32(esp,0)=eax;
CP(0x22c099c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
SG(ebp);g_esp=esp;eax=f_22c099c(ecx,edx);esp=RG(esp);edx=RG(edx);SG(ebp);SG(esi);return eax;
}
