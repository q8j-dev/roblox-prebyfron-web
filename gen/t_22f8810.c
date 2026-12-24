#include "web.h"
u32 f_498e00(u32,u32);
u32 f_4ad090(u32,u32);
u32 f_4b8190(u32,u32);
u32 f_4c1700(u32,u32);
u32 f_6f63c0(u32,u32);
u32 f_6f8130(u32,u32);
u32 f_6f8dd0(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_701220(u32,u32);
u32 f_70c030(u32,u32);
u32 f_70f940(u32,u32);
u32 f_710b80(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7191f0(u32,u32);
u32 f_7197c0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719930(u32,u32);
u32 f_7223b0(u32,u32);
u32 f_7226c0(u32,u32);
u32 f_72d110(u32,u32);
u32 f_72e690(u32,u32);
u32 f_730c20(u32,u32);
u32 f_73d6d0(u32,u32);
u32 f_73e480(u32,u32);
u32 f_79f2d0(u32,u32);
u32 f_7ef750(u32,u32);
u32 f_8917c0(u32,u32);
u32 f_968010(u32,u32);
u32 f_a53a10(u32,u32);
u32 f_a55a40(u32,u32);
u32 f_a56a20(u32,u32);
u32 f_a58090(u32,u32);
u32 f_a58aa0(u32,u32);
u32 f_a58ef0(u32,u32);
u32 f_a590c0(u32,u32);
u32 f_a5a180(u32,u32);
u32 f_a90160(u32,u32);
u32 f_1167e00(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_227c230(u32,u32);
u32 f_227c280(u32,u32);
u32 f_227c300(u32,u32);
u32 f_228c0c0(u32,u32);
u32 f_228d260(u32,u32);
u32 f_228eb40(u32,u32);
u32 f_2290ae0(u32,u32);
u32 f_2290bf0(u32,u32);
u32 f_22980a0(u32,u32);
u32 f_229d770(u32,u32);
u32 f_229dc40(u32,u32);
u32 f_229df00(u32,u32);
u32 f_229df60(u32,u32);
u32 f_22c4070(u32,u32);
u32 f_22e9d40(u32,u32);
u32 f_22e9fa0(u32,u32);
u32 f_22eb230(u32,u32);
u32 f_22f3840(u32,u32);
u32 f_22f51f0(u32,u32);
u32 f_22f89b0(u32,u32);
u32 f_22f8e90(u32,u32);
u32 f_22f90d0(u32,u32);
u32 f_22f9800(u32,u32);
u32 f_22fa100(u32,u32);
u32 f_22fa450(u32,u32);
u32 f_22fa470(u32,u32);
u32 f_22fa4d0(u32,u32);
u32 f_22fc950(u32,u32);
u32 f_22fdd60(u32,u32);
u32 f_22fdd90(u32,u32);
u32 f_22fddf0(u32,u32);
u32 f_22fdfb0(u32,u32);
u32 f_22fe110(u32,u32);
u32 f_22fe2b0(u32,u32);
u32 f_22fe8d0(u32,u32);
u32 f_22fe970(u32,u32);
u32 f_22feb30(u32,u32);
u32 f_22fedf0(u32,u32);
u32 f_22fee40(u32,u32);
u32 f_22fefd0(u32,u32);
u32 f_22ff810(u32,u32);
u32 f_22ffd90(u32,u32);
u32 f_2300430(u32,u32);
u32 f_2300980(u32,u32);
u32 f_2300f10(u32,u32);
u32 f_2301b70(u32,u32);
u32 f_2301e40(u32,u32);
u32 f_2302490(u32,u32);
u32 f_2302ba0(u32,u32);
u32 f_2302c60(u32,u32);
u32 f_2302ec0(u32,u32);
u32 f_2304940(u32,u32);
u32 f_2304a50(u32,u32);
u32 f_2307100(u32,u32);
u32 f_23091f0(u32,u32);
u32 f_2309650(u32,u32);
u32 f_2309760(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_22f8810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L22f8810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x20u;
eax=M32(ebp,8);
x0=v_q(M64(ecx,4));
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(esp,4)=eax;
eax=M32(ecx,12);
ecx=(esp+8);
M32(esp,24)=eax;
eax=(esp+4);
M32(esp,8)=edx;
edx=(esp+12);
esp-=4;M32(esp,0)=eax;
M64(esp,20)=v_lo64(x0);
CP(0x22f884b)g_esp=esp;eax=f_22f89b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_22f8860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L22f8860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
edx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(ebp-0x4u,0)=ebx;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f8938;}
L22f887a:;
ecx=M32(edx,4);
eax=esi;
eax=eax-ebx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edx,0);
edi=M32(ecx,12);
if(((i32)fa<(i32)fb)){goto L22f893e;}
L22f8890:;
eax=M32(eax,0);
edx=(ebx+3);
M32(ebp-0x8u,0)=eax;
edx=(edi+edx*4);
edi=edi-M32(ebp-0x8u,0);
eax=(eax+ebx*4);
ebx=esi;
esi=M32(ebp-0x4u,0);
eax=eax+0x4u;
ebx=ebx-esi;
ebx=ebx-0x4u;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=(esi+ebx*4);
M32(ebp-0x4u,0)=esi;
esi=M32(ebp,8);

L22f88c0:;
x0=v_d(M32(edx-0xcu,0));
eax=(eax+16);
x0=S_mulss(x0,v_d(M32(ecx,4)));
edx=(edx+16);
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(edi+eax-0x10u,0));
x0=S_mulss(x0,v_d(M32(ecx,4)));
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(edx-0x14u,0));
x0=S_mulss(x0,v_d(M32(ecx,4)));
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(ecx,4));
x0=S_mulss(x0,v_d(M32(edx-0x10u,0)));
M32(eax-0x8u,0)=x0[0];
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f88c0;}
L22f8908:;
ebx=M32(ebp-0x4u,0);
edi=M32(ecx,12);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f8937;}
L22f8912:;
edx=M32(ebp-0x8u,0);
L22f8915:;
edi=edi-edx;
eax=(edx+ebx*4);
esi=esi-ebx;

L22f8920:;
x0=v_d(M32(eax+edi,0));
eax=(eax+4);
x0=S_mulss(x0,v_d(M32(ecx,4)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f8920;}
L22f8937:;
edi=M32(esp,0);esp+=4;
L22f8938:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22f893e:;
edx=M32(eax,0);
goto L22f8915;
}
u32 f_22f8950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L22f8950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
x0=v_q(M64(edx,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,8);
M32(ecx,8)=eax;
x0=v_q(M64(edx,12));
M64(ecx,12)=v_lo64(x0);
eax=M32(edx,20);
M32(ecx,20)=eax;
x0=v_q(M64(edx,24));
M64(ecx,24)=v_lo64(x0);
eax=M32(edx,32);
M32(ecx,32)=eax;
eax=M32(edx,36);
M32(ecx,36)=eax;
eax=M32(edx,44);
M32(ecx,44)=eax;
eax=M32(edx,48);
M32(ecx,48)=eax;
eax=M32(edx,52);
M32(ecx,52)=eax;
eax=M32(edx,60);
M32(ecx,60)=eax;
eax=M32(edx,64);
M32(ecx,64)=eax;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_22f89b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22f89b0:;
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
esp-=4;M32(esp,0)=0x283d5f5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x80u;
x0=v_q(M64(edx,4));
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
edi=M32(edx,12);
M32(ebp-0x3cu,0)=esi;
M64(ebp-0x50u,0)=v_lo64(x0);
M64(ebp-0x64u,0)=v_lo64(x0);
M32(ebp-0x38u,0)=edi;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x60u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f8a2c;}
L22f8a1a:;
ecx=eax;
CP(0x22f8a21)g_esp=esp;eax=f_a55a40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_q(M64(ebp-0x50u,0));
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x60u,0);
L22f8a2c:;
ecx=0;
M32(ebp-0x44u,0)=eax;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f8b6a;}
L22f8a3c:;
edx=M32(ebp-0x64u,0);
eax=M32(ebp-0x48u,0);
esi=M32(ebp-0x60u,0);
eax=eax-edx;
x2=v_d(edi);
x2=S_cvtdq2ps(x2,x2);
M32(ebp-0x28u,0)=edx;
M32(ebp-0x20u,0)=eax;


L22f8a60:;
M32(ebp-0x70u,0)=ecx;
ecx=0x1u;
M32(ebp-0x90u,0)=edx;
M32(ebp-0x8cu,0)=edi;
M64(ebp-0x84u,0)=v_lo64(x0);
M32(ebp-0x7cu,0)=edi;
M32(ebp-0x74u,0)=0x0u;
M32(ebp-0x6cu,0)=0x1u;
x1=v_d(M32(edx,0));
M32(ebp-0x14u,0)=ecx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f8b44;}
L22f8a9c:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f8b1a;}
L22f8aa1:;
ecx=esi;
eax=(edx+esi*4);
M32(ebp-0x2cu,0)=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(edx+ecx);
M32(ebp-0x30u,0)=eax;
eax=(esi+esi*2);
eax=(edx+eax*4);
M32(ebp-0x34u,0)=eax;
eax=(edx+esi*8);
esi=M32(ebp-0x2cu,0);
M32(ebp-0x18u,0)=eax;
eax=(edi-0x5u);
edi=M32(ebp-0x30u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
edx=(eax*4+1);
M32(ebp-0x14u,0)=edx;
edx=M32(ebp-0x34u,0);

L22f8ae0:;
x1=S_addss(x1,v_d(M32(esi,0)));
eax=M32(ebp-0x18u,0);
esi=esi+ecx;
x1=S_addss(x1,v_d(M32(eax,0)));
eax=eax+ecx;
M32(ebp-0x18u,0)=eax;
x1=S_addss(x1,v_d(M32(edx,0)));
edx=edx+ecx;
x0=x1;
x1=v_d(M32(edi,0));
edi=edi+ecx;
x1=S_addss(x1,x0);
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f8ae0;}
L22f8b0b:;
edx=M32(ebp-0x28u,0);
edi=M32(ebp-0x38u,0);
esi=M32(ebp-0x60u,0);
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x20u,0);
L22f8b1a:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f8b44;}
L22f8b1e:;
eax=(esi*4);
M32(ebp-0x34u,0)=eax;
eax=esi;
eax=eax*ecx;
ecx=edi;
ecx=ecx-M32(ebp-0x14u,0);
eax=(edx+eax*4);
L22f8b35:;
x1=S_addss(x1,v_d(M32(eax,0)));
eax=eax+M32(ebp-0x34u,0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f8b35;}
L22f8b41:;
eax=M32(ebp-0x20u,0);
L22f8b44:;
x1=S_divss(x1,x2);
ecx=M32(ebp-0x24u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
x0=v_q(M64(ebp-0x50u,0));
M32(eax+edx,0)=x1[0];
edx=edx+0x4u;
M32(ebp-0x28u,0)=edx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f8a60;}
L22f8b67:;
esi=M32(ebp-0x3cu,0);
L22f8b6a:;
eax=M32(ebx,8);
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,8);
edi=M32(ebp-0x48u,0);
eax=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
edx=M32(eax,0);
eax=M32(esi,0);
M32(ebp-0x40u,0)=eax;
eax=M32(ebx,12);
M32(ebp-0x50u,0)=edi;
M32(ebp-0x4cu,0)=0x1u;
M32(ebp-0x3cu,0)=ecx;
x0=v_d(M32(eax,0));
eax=(ebp-0x50u);
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
edx=M32(esi,4);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0x22f8bb0)g_esp=esp;eax=f_22f51f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f8bc2;}
L22f8bb7:;
{u32 t=M32(edi-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f8bbf)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22f8bc2:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_22f8be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22f8be0:;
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
eax=M32(ecx,28);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ecx;
esi=M32(eax,76);
eax=esi;
ecx=M32(ecx,16);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x18u,0)=ecx;
edi=(edx+eax);
eax=esi;
edx=(u32)((i32)eax>>31);
edi=edi&0xfffffffcu;
edx=edx&0x7u;
M32(ebp-0x4u,0)=edi;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x20u,0)=eax;
edx=(eax*8);
M32(ebp-0xcu,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f8db1;}
L22f8c3c:;
edx=M32(ebp-0x8u,0);
x3=MV(ecx,0);
edx=M32(edx,4);
M32(ebp-0x10u,0)=edx;
x0=MV(edx,0);
x3=S_mulps(x3,x0);
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f8cca;}
L22f8c53:;
{u32 a=M32(ebp-0xcu,0),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=MV(ecx,16);
x0=MV(edx,16);
x2=S_mulps(x2,x0);
if(((i32)fa<=(i32)fb)){goto L22f8cb1;}
L22f8c64:;
eax=(edx+48);
edi=ecx;
edi=edi-edx;
edx=M32(ebp-0xcu,0);
edx=edx+0xfffffff7u;
M32(ebp-0x1cu,0)=edi;
esi=edi;
edi=(ecx+32);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}

L22f8c80:;
x0=MV(edi,0);
edi=edi+0x20u;
x1=MV(eax-0x10u,0);
x1=S_mulps(x1,x0);
x0=MV(eax,0);
x3=S_addps(x3,x1);
x1=MV(esi+eax,0);
eax=eax+0x20u;
x1=S_mulps(x1,x0);
x2=S_addps(x2,x1);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f8c80;}
L22f8ca5:;
esi=M32(ebp-0x14u,0);
edi=M32(ebp-0x4u,0);
edx=M32(ebp-0x10u,0);
eax=M32(ebp-0x20u,0);
L22f8cb1:;
x3=S_addps(x3,x2);
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f8cca;}
L22f8cb9:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x1=MV(eax+edx,0);
x0=MV(ecx+eax,0);
x1=S_mulps(x1,x0);
x3=S_addps(x3,x1);
L22f8cca:;
x2=x3;
x2=S_movhlps(x2,x3);
x2=S_addps(x2,x3);
x0=x2;
x0=S_shufps(x0,x2,1);
x2=S_addss(x2,x0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f8e75;}
L22f8ce6:;
eax=esi;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f8d7f;}
L22f8cf3:;
eax=M32(ebp-0x10u,0);
edx=(ecx+12);
edx=(edx+edi*4);
eax=(eax+edi*4);
edi=ecx;
ecx=M32(ebp-0x8u,0);
eax=eax+0x4u;
edi=edi-M32(ecx,4);
ecx=M32(ebp-0x4u,0);
M32(ebp-0x20u,0)=edi;
edi=esi;
esi=M32(ebp-0x20u,0);
edi=edi-ecx;
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp-0x18u,0);

L22f8d30:;
x1=v_d(M32(eax-0x4u,0));
x1=S_mulss(x1,v_d(M32(edx-0xcu,0)));
x0=v_d(M32(eax+esi,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
x0=v_d(M32(eax,4));
x0=S_mulss(x0,v_d(M32(edx-0x4u,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(eax,8));
x0=S_mulss(x0,v_d(M32(edx,0)));
eax=eax+0x10u;
edx=edx+0x10u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f8d30;}
L22f8d71:;
esi=M32(ebp-0x14u,0);
edi=M32(ebp-0x4u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f8e75;}
L22f8d7f:;
edx=M32(ebp-0x10u,0);
ecx=ecx-edx;
esi=esi-edi;
eax=(edx+edi*4);

L22f8d90:;
x0=v_d(M32(ecx+eax,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=eax+0x4u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f8d90;}
L22f8da5:;
x0=x2;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L22f8db1:;
eax=M32(ebp-0x8u,0);
edx=0x1u;
x2=v_d(M32(ecx,0));
edi=M32(eax,4);
M32(ebp-0x14u,0)=edi;
x2=S_mulss(x2,v_d(M32(edi,0)));
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f8e75;}
L22f8dcf:;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f8e4e;}
L22f8dd4:;
eax=(edi+8);
edi=ecx;
edx=(ecx+16);
ecx=M32(ebp-0x8u,0);
edi=edi-M32(ecx,4);
M32(ebp-0x20u,0)=edi;
edi=(esi-0x5u);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(edi*4+1);
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp-0x20u,0);

L22f8e00:;
x1=v_d(M32(eax-0x4u,0));
x1=S_mulss(x1,v_d(M32(edx-0xcu,0)));
x0=v_d(M32(ecx+eax,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
x0=v_d(M32(eax,4));
x0=S_mulss(x0,v_d(M32(edx-0x4u,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(eax,8));
x0=S_mulss(x0,v_d(M32(edx,0)));
eax=eax+0x10u;
edx=edx+0x10u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f8e00;}
L22f8e41:;
edx=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x18u,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f8e75;}
L22f8e4b:;
edi=M32(ebp-0x14u,0);
L22f8e4e:;
ecx=ecx-edi;
eax=(edi+edx*4);
esi=esi-edx;

L22f8e60:;
x0=v_d(M32(ecx+eax,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=eax+0x4u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f8e60;}
L22f8e75:;
edi=M32(esp,0);esp+=4;
x0=x2;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
}
u32 f_22f8e90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L22f8e90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,16);
eax=M32(eax,0);
M32(ecx,4)=eax;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_22f8eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22f8eb0:;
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
esp-=4;M32(esp,0)=0x283d52du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esi=M32(edx,0);
esp-=4;M32(esp,0)=edi;
x0=v_d(M32(eax,0));
edi=M32(ebx,8);
M32(ebp-0x18u,0)=x0[0];
edx=M32(esi,8);
eax=M32(esi,4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=ecx;
ecx=M32(edi,8);
if(((i32)fa<(i32)fb)){eax=edx;}
M32(ebp-0x20u,0)=eax;
M32(ebp-0x34u,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x28u,0)=edx;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x3cu,0)=edx;
edx=(ebp-0x3cu);
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x14u,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
CP(0x22f8f36)g_esp=esp;eax=f_a58ef0(ecx,edx);esp+=4;
ecx=M32(ebp-0x34u,0);
eax=ecx;
eax=eax*M32(ebp-0x3cu,0);
ecx=ecx*M32(ebp-0x38u,0);
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=ecx;
edx=M32(ebp-0x24u,0);
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
ecx=M32(ebp-0x28u,0);
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f8f78)g_esp=esp;eax=f_22f90d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x44u,0);
esp=esp+0x2cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f8f8d;}
L22f8f82:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f8f8a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22f8f8d:;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f8f9f;}
L22f8f94:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f8f9c)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22f8f9f:;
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
u32 f_22f8fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22f8fc0:;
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
esp-=4;M32(esp,0)=0x283d52du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
eax=M32(ebx,12);
M32(ebp-0x1cu,0)=ecx;
ecx=M32(edx,4);
esp-=4;M32(esp,0)=esi;
x0=v_d(M32(eax,0));
eax=M32(edx,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebx,8);
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(ebp-0x24u,0)=eax;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x34u,0)=eax;
eax=(ebp-0x14u);
edi=M32(esi,8);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x20u,0)=edx;
edx=(ebp-0x3cu);
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x3cu,0)=ecx;
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=x0[0];
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x38u,0)=edi;
M32(ebp-0x14u,0)=edi;
CP(0x22f9044)g_esp=esp;eax=f_a58ef0(ecx,edx);esp+=4;
ecx=M32(ebp-0x34u,0);
eax=ecx;
eax=eax*M32(ebp-0x3cu,0);
ecx=ecx*M32(ebp-0x38u,0);
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x28u,0);
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x1cu,0);
edx=edi;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x20u,0);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f9088)g_esp=esp;eax=f_22f9800(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x44u,0);
esp=esp+0x2cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f909d;}
L22f9092:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f909a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22f909d:;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f90af;}
L22f90a4:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f90ac)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22f90af:;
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
u32 f_22f90d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22f90d0:;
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
esp-=4;M32(esp,0)=0x283d62bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x1c8u;
{u32 a=M32(ebx,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x60u,0)=ecx;
if(((i32)fa<(i32)fb)){esi=M32(ebx,8);}
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,40);
M32(ebp-0x54u,0)=esi;
esi=ecx;
M32(ebp-0x58u,0)=0x8u;
M32(ebp-0x4cu,0)=edx;
{u32 a=M32(edi,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ebp-0x18u);
eax=M32(edi,16);
if(((i32)fa<(i32)fb)){esi=M32(edi,8);}
M32(ebp-0x50u,0)=eax;
{u32 a=esi,b=M32(ebp-0x50u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x5cu,0)=eax;
eax=(ebp-0x5cu);
if(((i32)fa>=(i32)fb)){ecx=eax;}
M32(ebp-0x18u,0)=esi;
M32(ebp-0x74u,0)=esi;
eax=(ebp-0x58u);
esi=M32(ebp-0x50u,0);
{u32 a=M32(ecx,0),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
ecx=M32(ebp-0x50u,0);
esi=esi*M32(ebp-0x74u,0);
ecx=ecx*edx;
eax=M32(eax,0);
M32(ebp-0x6cu,0)=eax;
M32(ebp-0x38u,0)=ecx;
{u32 a=esi,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f97e2;}
L22f916e:;
edx=M32(edi,0);
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22f91bb;}
L22f9177:;
eax=(esi*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f9196;}
L22f9185:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
edx=(esp+15);
edx=edx&0xfffffff0u;
goto L22f91b5;
L22f9196:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x22f919f)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f97e7;}
L22f91aa:;
edx=eax;
edx=edx&0xfffffff0u;
edx=edx+0x10u;
M32(edx-0x4u,0)=eax;
L22f91b5:;
ecx=M32(ebp-0x38u,0);
M32(ebp-0x28u,0)=edx;
L22f91bb:;
eax=0;
M32(ebp-0xccu,0)=esi;
{u32 a=M32(edi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
M32(ebp-0x90u,0)=eax;
M32(ebp-0xd0u,0)=eax;
eax=(esi*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp-0xc8u,0)=((fa>fb)?1:0);
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f97ec;}
L22f91fa:;
esi=M32(edi,4);
M32(ebp-0x34u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22f9248;}
L22f9204:;
eax=(ecx*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f9223;}
L22f9212:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
esi=(esp+15);
esi=esi&0xfffffff0u;
goto L22f9242;
L22f9223:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x22f922c)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f97f1;}
L22f9237:;
esi=eax;
esi=esi&0xfffffff0u;
esi=esi+0x10u;
M32(esi-0x4u,0)=eax;
L22f9242:;
ecx=M32(ebp-0x38u,0);
M32(ebp-0x34u,0)=esi;
L22f9248:;
eax=0;
M32(ebp-0xc0u,0)=ecx;
{u32 a=M32(edi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=esi;}
M32(ebp-0x8cu,0)=eax;
M32(ebp-0xc4u,0)=eax;
eax=(ecx*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp-0xbcu,0)=((fa>fb)?1:0);
eax=(ebp-0x18u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x8u;
ecx=(ebp-0x84u);
M32(ebp-0x18u,0)=0x0u;
CP(0x22f9293)g_esp=esp;eax=f_22f8e90(ecx,0);esp+=16;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x20u);
CP(0x22f92a2)g_esp=esp;eax=f_22fa450(ecx,0);esp+=8;
eax=(ebp-0x1d0u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x7cu);
CP(0x22f92b1)g_esp=esp;eax=f_70f940(ecx,0);esp+=8;
eax=M32(ebp-0x7cu,0);
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,0)=x0;
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,16)=x0;
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,32)=x0;
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,48)=x0;
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,64)=x0;
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,80)=x0;
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,96)=x0;
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,112)=x0;
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,128)=x0;
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,144)=x0;
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,160)=x0;
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,176)=x0;
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,192)=x0;
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,208)=x0;
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,224)=x0;
x0=v_d(M32(ebp-0x20u,0));
x0=S_shufps(x0,x0,0);
MV(eax,240)=x0;
M32(ebp-0x1d0u,0)=0x3f800000u;
M32(ebp-0x1acu,0)=0x3f800000u;
M32(ebp-0x188u,0)=0x3f800000u;
M32(ebp-0x164u,0)=0x3f800000u;
M32(ebp-0x140u,0)=0x3f800000u;
M32(ebp-0x11cu,0)=0x3f800000u;
edx=M32(ebp-0x54u,0);
M32(ebp-0xf8u,0)=0x3f800000u;
M32(ebp-0xd4u,0)=0x3f800000u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f978d;}
L22f93f6:;
eax=M32(ebx,24);
M32(ebp-0x94u,0)=eax;
eax=M32(ebp-0x50u,0);
L22f9402:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edx;
edi=edx;
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=M32(ebx,20);
esp=esp-0x8u;
M32(ebp-0x30u,0)=ecx;
edi=edi-ecx;
M32(ebp-0x2cu,0)=edi;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
eax=(eax+edi*4);
M32(ebp-0x98u,0)=eax;
eax=(ebp-0x98u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x22f9433)g_esp=esp;eax=f_a5a180(0,0);esp+=28;ecx=RG(ecx);
edx=M32(ebp-0x30u,0);
esi=0;
M32(ebp-0x24u,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f96d0;}
L22f9443:;
esi=M32(ebp-0x6cu,0);
eax=(ebp-0x1d0u);
ecx=M32(ebp-0x6cu,0);
M32(ebp-0xa0u,0)=eax;
eax=edi;
eax=eax*M32(ebx,16);
esi=esi*M32(ebx,16);
M32(ebp-0x9cu,0)=0x8u;
M32(ebp-0x38u,0)=eax;
eax=edx;
M32(ebp-0x1cu,0)=esi;
esi=M32(ebx,28);
M32(ebp-0x18u,0)=eax;
edi=(esi+edi*4);
esi=M32(ebp-0x24u,0);
M32(ebp-0x70u,0)=edi;
L22f9480:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=eax;
eax=edx;
if(((i32)fa<(i32)fb)){edi=ecx;}
eax=eax-edi;
M32(ebp-0x58u,0)=edi;
eax=eax-esi;
M32(ebp-0x5cu,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f95c1;}
L22f949b:;
esi=M32(ebp-0x38u,0);
eax=(ebp-0x1d0u);
M32(ebp-0x68u,0)=eax;
ecx=0;
edx=0x1u;
M32(ebp-0x40u,0)=ecx;
eax=(edi-0x1u);
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x48u,0)=esi;
M32(ebp-0x64u,0)=eax;

L22f94c0:;
eax=M32(ebp-0x24u,0);
eax=eax+M32(ebp-0x2cu,0);
ecx=M32(ebp-0x40u,0);
eax=eax+esi;
esi=M32(ebx,12);
eax=eax+edx;
M32(ebp-0x88u,0)=edx;
eax=M32(esi+eax*4-0x4u,0);
esi=M32(ebp-0x68u,0);
M32(esi,0)=eax;
esi=edx;
M32(ebp-0x44u,0)=esi;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f9598;}
L22f94ec:;
{u32 a=M32(ebp-0x64u,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f955d;}
L22f94f2:;
edi=M32(ebp-0x58u,0);
eax=(edx+ecx);
edx=M32(ebx,12);
ecx=(ebp-0x1ccu);
ecx=(ecx+eax*4);
esi=edi;
eax=M32(ebp-0x24u,0);
eax=eax+M32(ebp-0x2cu,0);
eax=eax+M32(ebp-0x48u,0);
eax=eax+M32(ebp-0x3cu,0);
edx=(edx+eax*4);
eax=M32(ebp-0x3cu,0);
esi=esi-eax;
edx=edx+0x8u;
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(eax+esi*4);
M32(ebp-0x44u,0)=eax;

L22f9530:;
eax=M32(edx-0x8u,0);
edx=(edx+16);
M32(ecx-0x4u,0)=eax;
ecx=(ecx+16);
eax=M32(edx-0x14u,0);
M32(ecx-0x10u,0)=eax;
eax=M32(edx-0x10u,0);
M32(ecx-0xcu,0)=eax;
eax=M32(edx-0xcu,0);
M32(ecx-0x8u,0)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f9530;}
L22f9553:;
esi=M32(ebp-0x44u,0);
ecx=M32(ebp-0x40u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f9595;}
L22f955d:;
edx=M32(ebx,12);
eax=(ecx+esi);
edi=M32(ebp-0x58u,0);
ecx=(ebp-0x1d0u);
ecx=(ecx+eax*4);
esi=edi;
eax=M32(ebp-0x24u,0);
eax=eax+M32(ebp-0x2cu,0);
eax=eax+M32(ebp-0x48u,0);
eax=eax+M32(ebp-0x44u,0);
esi=esi-M32(ebp-0x44u,0);
edx=(edx+eax*4);
L22f9583:;
eax=M32(edx,0);
edx=(edx+4);
M32(ecx,0)=eax;
ecx=(ecx+4);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f9583;}
L22f9592:;
ecx=M32(ebp-0x40u,0);
L22f9595:;
edx=M32(ebp-0x3cu,0);
L22f9598:;
esi=M32(ebp-0x48u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi+M32(ebx,16);
ecx=ecx+0x8u;
{u32 t=(ebp-0x64u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 t=(ebp-0x68u),b=0x24u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x48u,0)=esi;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x40u,0)=ecx;
{u32 a=M32(ebp-0x88u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f94c0;}
L22f95be:;
esi=M32(ebp-0x24u,0);
L22f95c1:;
esp=esp-0x8u;
eax=(ebp-0xa0u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f95d5)g_esp=esp;eax=f_a58aa0(0,0);esp+=28;ecx=RG(ecx);
eax=M32(ebp-0x70u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xa8u,0)=eax;
eax=M32(ebx,32);
esp-=4;M32(esp,0)=edi;
M32(ebp-0xa4u,0)=eax;
eax=M32(ebx,36);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x11u);
x0=v_d(M32(eax,0));
eax=(ebp-0xa8u);
M32(esp,0)=x0[0];
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22f9615)g_esp=esp;eax=f_a58090(0,0);esp+=48;
edx=M32(ebp-0x5cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f96a2;}
L22f9620:;
eax=M32(ebp-0x24u,0);
esi=esi+edi;
eax=eax+M32(ebp-0x2cu,0);
esp=esp-0x8u;
eax=eax*M32(ebx,16);
esi=esi+M32(ebp-0x2cu,0);
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
eax=eax+esi;
eax=(ecx+eax*4);
M32(ebp-0xb0u,0)=eax;
eax=M32(ebx,16);
M32(ebp-0xacu,0)=eax;
eax=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f965a)g_esp=esp;eax=f_a58aa0(0,0);esp+=28;ecx=RG(ecx);
ecx=M32(ebx,28);
eax=(ecx+esi*4);
esi=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xb8u,0)=eax;
eax=M32(ebx,32);
esp-=4;M32(esp,0)=edi;
M32(ebp-0xb4u,0)=eax;
eax=M32(ebx,36);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x11u);
x0=v_d(M32(eax,0));
eax=(ebp-0xb8u);
M32(esp,0)=x0[0];
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22f96a2)g_esp=esp;eax=f_a58090(0,0);esp+=48;
L22f96a2:;
ecx=M32(ebp-0x6cu,0);
esi=esi+ecx;
eax=M32(ebp-0x18u,0);
eax=eax-ecx;
M32(ebp-0x24u,0)=esi;
M32(ebp-0x18u,0)=eax;
edx=(ecx*4);
{u32 t=(ebp-0x70u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x1cu,0);
{u32 t=(ebp-0x38u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x30u,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f9480;}
L22f96cd:;
edi=M32(ebp-0x2cu,0);
L22f96d0:;
esi=M32(ebp-0x54u,0);
eax=esi;
M32(ebp-0x18u,0)=eax;
{u32 a=esi,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f9777;}
L22f96e1:;
ecx=M32(ebx,16);
edi=edi*ecx;
M32(ebp-0x78u,0)=ecx;
ecx=M32(ebp-0x60u,0);
M32(ebp-0x2cu,0)=edi;
L22f96f0:;
edi=M32(ebp-0x74u,0);
edi=edi+eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=edi;
if(((i32)fa<(i32)fb)){esi=ecx;}
ecx=M32(ebx,12);
esi=esi-eax;
esp=esp-0x8u;
eax=eax+M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=esi;
eax=(ecx+eax*4);
M32(ebp-0x7cu,0)=eax;
eax=(ebp-0x7cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f971b)g_esp=esp;eax=f_a58aa0(0,0);esp+=28;ecx=RG(ecx);
ecx=M32(ebp-0x18u,0);
edx=M32(ebx,28);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
eax=(edx+ecx*4);
M32(ebp-0x84u,0)=eax;
eax=M32(ebx,32);
esp-=4;M32(esp,0)=0xffffffffu;
M32(ebp-0x80u,0)=eax;
eax=M32(ebx,36);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x11u);
x0=v_d(M32(eax,0));
eax=(ebp-0x84u);
M32(esp,0)=x0[0];
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22f9762)g_esp=esp;eax=f_a58090(0,0);esp+=48;
ecx=M32(ebp-0x60u,0);
eax=edi;
edx=M32(ebp-0x30u,0);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f96f0;}
L22f9775:;
goto L22f977a;
L22f9777:;
esi=M32(ebp-0x34u,0);
L22f977a:;
edx=M32(ebp-0x54u,0);
eax=M32(ebp-0x50u,0);
edx=edx-eax;
M32(ebp-0x54u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L22f9402;}
L22f978d:;
{u8 a=M8(ebp-0xbcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f97ab;}
L22f9796:;
eax=M32(ebp-0x8cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f97ab;}
L22f97a0:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f97a8)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22f97ab:;
{u8 a=M8(ebp-0xc8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f97c9;}
L22f97b4:;
eax=M32(ebp-0x90u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f97c9;}
L22f97be:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f97c6)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22f97c9:;
esp=(ebp-0x1e0u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22f97e2:;
CP(0x22f97e7)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f97e7);
L22f97e7:;
CP(0x22f97ec)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f97ec);
L22f97ec:;
CP(0x22f97f1)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f97f1);
L22f97f1:;
CP(0x22f97f6)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f97f6);
}
u32 f_22f9800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22f9800:;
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
esp-=4;M32(esp,0)=0x283d65bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x1e8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4cu,0)=edx;
{u32 a=M32(ebx,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x58u);
if(((i32)fa<(i32)fb)){ecx=M32(ebx,8);}
edi=M32(ebx,40);
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x54u,0)=0x8u;
{u32 a=M32(edi,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(edi,16);
if(((i32)fa<(i32)fb)){ecx=M32(edi,8);}
M32(ebp-0x40u,0)=ecx;
{u32 a=M32(ebp-0x40u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=ecx;
ecx=(ebp-0x20u);
if(((i32)fa>=(i32)fb)){ecx=eax;}
M32(ebp-0x58u,0)=esi;
eax=(ebp-0x54u);
M32(ebp-0x50u,0)=esi;
{u32 a=M32(ecx,0),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
ecx=M32(ebp-0x50u,0);
esi=M32(eax,0);
M32(ebp-0x70u,0)=esi;
esi=ecx;
esi=esi*M32(ebp-0x40u,0);
ecx=ecx*edx;
M32(ebp-0x34u,0)=ecx;
{u32 a=esi,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f9fc1;}
L22f9899:;
edx=M32(edi,0);
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22f98e6;}
L22f98a2:;
eax=(esi*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f98c1;}
L22f98b0:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
edx=(esp+15);
edx=edx&0xfffffff0u;
goto L22f98e0;
L22f98c1:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x22f98ca)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f9fc6;}
L22f98d5:;
edx=eax;
edx=edx&0xfffffff0u;
edx=edx+0x10u;
M32(edx-0x4u,0)=eax;
L22f98e0:;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x24u,0)=edx;
L22f98e6:;
eax=0;
M32(ebp-0xecu,0)=esi;
{u32 a=M32(edi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
M32(ebp-0xb0u,0)=eax;
M32(ebp-0xf0u,0)=eax;
eax=(esi*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(ebp-0xe8u,0)=((fa>fb)?1:0);
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f9fcb;}
L22f9925:;
edx=M32(edi,4);
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22f9973;}
L22f992f:;
eax=(ecx*4);
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22f994e;}
L22f993d:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
edx=(esp+15);
edx=edx&0xfffffff0u;
goto L22f996d;
L22f994e:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x22f9957)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f9fd0;}
L22f9962:;
edx=eax;
edx=edx&0xfffffff0u;
edx=edx+0x10u;
M32(edx-0x4u,0)=eax;
L22f996d:;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x30u,0)=edx;
L22f9973:;
esi=0;
M32(ebp-0xe0u,0)=ecx;
{u32 a=M32(edi,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ecx*4);
if((fa==fb)){esi=edx;}
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0xacu,0)=esi;
M32(ebp-0xe4u,0)=esi;
M8(ebp-0xdcu,0)=((fa>fb)?1:0);
eax=(ebp-0x20u);
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x8u;
ecx=(ebp-0x98u);
M32(ebp-0x20u,0)=0x0u;
CP(0x22f99be)g_esp=esp;eax=f_22f8e90(ecx,0);esp+=16;
eax=(ebp-0x98u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1cu);
CP(0x22f99cd)g_esp=esp;eax=f_22fa450(ecx,0);esp+=8;
eax=(ebp-0x1f0u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x90u);
CP(0x22f99df)g_esp=esp;eax=f_70f940(ecx,0);esp+=8;
eax=M32(ebp-0x90u,0);
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,0)=x0;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,16)=x0;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,32)=x0;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,48)=x0;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,64)=x0;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,80)=x0;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,96)=x0;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,112)=x0;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,128)=x0;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,144)=x0;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,160)=x0;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,176)=x0;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,192)=x0;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,208)=x0;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,224)=x0;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_shufps(x0,x0,0);
MV(eax,240)=x0;
M32(ebp-0x1f0u,0)=0x3f800000u;
M32(ebp-0x1ccu,0)=0x3f800000u;
M32(ebp-0x1a8u,0)=0x3f800000u;
M32(ebp-0x184u,0)=0x3f800000u;
M32(ebp-0x160u,0)=0x3f800000u;
M32(ebp-0x13cu,0)=0x3f800000u;
edi=M32(ebx,8);
edx=0;
M32(ebp-0x118u,0)=0x3f800000u;
M32(ebp-0xf4u,0)=0x3f800000u;
M32(ebp-0x34u,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f9f72;}
L22f9b2c:;
eax=M32(ebx,24);
M32(ebp-0xb4u,0)=eax;
eax=M32(ebp-0x50u,0);
L22f9b38:;
ecx=edx;
M32(ebp-0x48u,0)=edx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
esi=edx;
edi=edi+ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
M32(ebp-0x44u,0)=edi;
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f9b6a;}
L22f9b50:;
eax=(edi+edx);
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22f9b6a;}
L22f9b58:;
edi=M32(ebp-0x3cu,0);
edi=edi+ecx;
eax=edi;
M32(ebp-0x44u,0)=edi;
eax=eax-M32(ebp-0x50u,0);
edx=edx+eax;
M32(ebp-0x34u,0)=edx;
L22f9b6a:;
eax=M32(ebx,20);
esp=esp-0x8u;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
eax=(eax+esi*4);
M32(ebp-0xb8u,0)=eax;
eax=(ebp-0xb8u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f9b8c)g_esp=esp;eax=f_a5a180(0,0);esp+=28;ecx=RG(ecx);
edx=M32(ebp-0x3cu,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f9ea3;}
L22f9b97:;
M32(ebp-0x38u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f9ea3;}
L22f9ba6:;
eax=(ebp-0x1f0u);
M32(ebp-0x5cu,0)=edi;
M32(ebp-0xc0u,0)=eax;
eax=M32(ebp-0x48u,0);
ecx=eax;
edx=eax;
M32(ebp-0x28u,0)=eax;
eax=M32(ebx,16);
edx=edx*eax;
M32(ebp-0xbcu,0)=0x8u;
M32(ebp-0x9cu,0)=edx;
M32(ebp-0x6cu,0)=edx;
edx=M32(ebp-0x70u,0);
edi=edx;
edi=edi*eax;
M32(ebp-0xa4u,0)=edi;
edi=(edx*4);
M32(ebp-0x18u,0)=edi;
edi=M32(ebx,28);
esi=(edi+esi*4);
edi=ecx;
M32(ebp-0xa0u,0)=esi;
M32(ebp-0x68u,0)=esi;
esi=(edi+2);
esi=esi*eax;
M32(ebp-0x64u,0)=esi;
esi=(edi+3);
esi=esi*eax;
eax=M32(ebp-0x5cu,0);
M32(ebp-0x60u,0)=esi;
L22f9c16:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
if(((i32)fa<(i32)fb)){esi=edx;}
edi=0;
M32(ebp-0x80u,0)=esi;
M32(ebp-0x2cu,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f9d90;}
L22f9c2d:;
eax=(ebp-0x1d0u);
M32(ebp-0x88u,0)=eax;
edx=(ebp-0x1f0u);
eax=M32(ebp-0x6cu,0);
M32(ebp-0x20u,0)=edx;
M32(ebp-0x58u,0)=eax;
goto L22f9c53;
L22f9c50:;
ecx=M32(ebp-0x28u,0);
L22f9c53:;
esi=M32(ebx,12);
eax=eax+ecx;
eax=eax+edi;
eax=M32(esi+eax*4,0);
esi=M32(ebp-0x80u,0);
M32(edx,0)=eax;
edx=0;
M32(ebp-0x7cu,0)=edx;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22f9d1c;}
L22f9c70:;
eax=M32(ebx,16);
esi=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=ecx*eax;
eax=M32(ebx,12);
M32(ebp-0xa8u,0)=esi;
esi=M32(ebx,12);
edx=M32(ebp-0x88u,0);
ecx=ecx+edi;
edi=(eax+ecx*4);
eax=M32(ebp-0x2cu,0);
eax=eax+M32(ebp-0x28u,0);
eax=eax+M32(ebp-0x60u,0);
eax=(esi+eax*4);
M32(ebp-0x84u,0)=eax;
eax=M32(ebp-0x2cu,0);
eax=eax+M32(ebp-0x28u,0);
eax=eax+M32(ebp-0x64u,0);
eax=(esi+eax*4);
M32(ebp-0x78u,0)=eax;
eax=M32(ebx,16);
eax=eax+ecx;
ecx=M32(ebp-0x84u,0);
eax=(esi+eax*4);
esi=M32(ebp-0xa8u,0);
M32(ebp-0x74u,0)=eax;
eax=M32(ebp-0x2cu,0);
eax=eax+0xfffffffcu;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x54u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x7cu,0)=eax;

L22f9ce0:;
eax=M32(edi,0);
edx=(edx+128);
M32(edx-0xa0u,0)=eax;
edi=edi+esi;
eax=M32(ebp-0x74u,0);
{u32 t=(ebp-0x74u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(eax,0);
M32(edx-0x80u,0)=eax;
eax=M32(ebp-0x78u,0);
{u32 t=(ebp-0x78u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(eax,0);
M32(edx-0x60u,0)=eax;
eax=M32(ecx,0);
ecx=ecx+esi;
{u32 t=(ebp-0x54u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(edx-0x40u,0)=eax;
if((fa!=fb)){goto L22f9ce0;}
L22f9d13:;
edi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x7cu,0);
esi=M32(ebp-0x80u,0);
L22f9d1c:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22f9d6b;}
L22f9d20:;
eax=M32(ebx,16);
ecx=(ebp-0x1f0u);
esi=M32(ebp-0x28u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x84u,0)=eax;
eax=(edi+edx*8);
ecx=(ecx+eax*4);
eax=(esi+edx);
edx=M32(ebx,12);
eax=eax*M32(ebx,16);
eax=eax+esi;
esi=edi;
eax=eax+edi;
esi=esi-M32(ebp-0x7cu,0);
edi=M32(ebp-0x84u,0);
edx=(edx+eax*4);
L22f9d57:;
eax=M32(edx,0);
edx=edx+edi;
M32(ecx,0)=eax;
ecx=ecx+0x20u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22f9d57;}
L22f9d65:;
edi=M32(ebp-0x2cu,0);
esi=M32(ebp-0x80u,0);
L22f9d6b:;
eax=M32(ebp-0x58u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=M32(ebp-0x20u,0);
eax=eax+M32(ebx,16);
edx=edx+0x24u;
{u32 t=(ebp-0x88u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x58u,0)=eax;
M32(ebp-0x20u,0)=edx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f9c50;}
L22f9d90:;
esp=esp-0x8u;
eax=(ebp-0xc0u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f9da4)g_esp=esp;eax=f_22f3840(0,0);esp+=28;ecx=RG(ecx);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x68u,0);
edi=M32(ebp-0x44u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xc8u,0)=eax;
eax=M32(ebx,32);
esp-=4;M32(esp,0)=esi;
M32(ebp-0xc4u,0)=eax;
eax=M32(ebx,36);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x11u);
x0=v_d(M32(eax,0));
eax=(ebp-0xc8u);
M32(esp,0)=x0[0];
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22f9de7)g_esp=esp;eax=f_a58090(0,0);esp+=48;
edx=M32(ebp-0x38u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f9e67;}
L22f9dee:;
eax=M32(ebp-0x28u,0);
esp=esp-0x8u;
eax=eax+M32(ebp-0x9cu,0);
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
eax=(ecx+eax*4);
M32(ebp-0xd0u,0)=eax;
eax=M32(ebx,16);
M32(ebp-0xccu,0)=eax;
eax=(ebp-0xd0u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f9e20)g_esp=esp;eax=f_22f3840(0,0);esp+=28;ecx=RG(ecx);
eax=M32(ebp-0xa0u,0);
M32(ebp-0xd8u,0)=eax;
eax=M32(ebx,32);
M32(ebp-0xd4u,0)=eax;
eax=M32(ebp-0x38u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,36);
x0=v_d(M32(ecx,0));
ecx=(ebp-0x11u);
M32(esp,0)=x0[0];
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0xd8u);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22f9e64)g_esp=esp;eax=f_a58090(0,0);esp+=48;
edx=M32(ebp-0x38u,0);
L22f9e67:;
esi=M32(ebp-0x70u,0);
edx=edx+esi;
eax=M32(ebp-0x5cu,0);
ecx=M32(ebp-0x28u,0);
eax=eax-esi;
edi=M32(ebp-0x18u,0);
ecx=ecx+esi;
esi=M32(ebp-0xa4u,0);
{u32 t=(ebp-0x60u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x64u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x68u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x6cu),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x38u,0)=edx;
edx=M32(ebp-0x70u,0);
M32(ebp-0x5cu,0)=eax;
M32(ebp-0x28u,0)=ecx;
if(((i32)fa<(i32)fb)){goto L22f9c16;}
L22f9ea0:;
edx=M32(ebp-0x3cu,0);
L22f9ea3:;
ecx=M32(ebp-0x48u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edx;}
eax=0;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x20u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22f9f56;}
L22f9ebb:;
edx=M32(ebx,16);
M32(ebp-0x8cu,0)=edx;
L22f9ec4:;
edi=M32(ebp-0x40u,0);
edi=edi+eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=edi;
if(((i32)fa<(i32)fb)){esi=ecx;}
ecx=M32(ebx,12);
esi=esi-eax;
esp=esp-0x8u;
eax=eax*edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=eax+M32(ebp-0x48u,0);
eax=(ecx+eax*4);
M32(ebp-0x90u,0)=eax;
eax=(ebp-0x90u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f9efa)g_esp=esp;eax=f_22f3840(0,0);esp+=28;ecx=RG(ecx);
ecx=M32(ebp-0x20u,0);
edx=M32(ebx,28);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
eax=(edx+ecx*4);
M32(ebp-0x98u,0)=eax;
eax=M32(ebx,32);
esp-=4;M32(esp,0)=0xffffffffu;
M32(ebp-0x94u,0)=eax;
eax=M32(ebx,36);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x11u);
x0=v_d(M32(eax,0));
eax=(ebp-0x98u);
M32(esp,0)=x0[0];
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22f9f43)g_esp=esp;eax=f_a58090(0,0);esp+=48;
ecx=M32(ebp-0x18u,0);
eax=edi;
edx=M32(ebx,16);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f9ec4;}
L22f9f56:;
edx=M32(ebp-0x34u,0);
eax=M32(ebp-0x50u,0);
edx=edx+eax;
edi=M32(ebx,8);
M32(ebp-0x34u,0)=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22f9b38;}
L22f9f6c:;
esi=M32(ebp-0xacu,0);
L22f9f72:;
{u8 a=M8(ebp-0xdcu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f9f8a;}
L22f9f7b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f9f8a;}
L22f9f7f:;
{u32 t=M32(esi-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f9f87)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22f9f8a:;
{u8 a=M8(ebp-0xe8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22f9fa8;}
L22f9f93:;
eax=M32(ebp-0xb0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22f9fa8;}
L22f9f9d:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22f9fa5)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22f9fa8:;
esp=(ebp-0x200u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L22f9fc1:;
CP(0x22f9fc6)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f9fc6);
L22f9fc6:;
CP(0x22f9fcb)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f9fcb);
L22f9fcb:;
CP(0x22f9fd0)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f9fd0);
L22f9fd0:;
CP(0x22f9fd5)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22f9fd5);
}
u32 f_22f9fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22f9fe0:;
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
esp-=4;M32(esp,0)=0x283d67du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x68u;
x0=MV(ecx,0);
eax=M32(ecx,24);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
MV(ebp-0x34u,0)=x0;
M32(ebp-0x18u,0)=eax;
x0=v_q(M64(ecx,16));
eax=M32(ebx,12);
ecx=M32(esi,0);
M64(ebp-0x24u,0)=v_lo64(x0);
x0=MV(edx,0);
esp-=4;M32(esp,0)=edi;
MV(ebp-0x68u,0)=x0;
x0=MV(edx,16);
MV(ebp-0x58u,0)=x0;
x0=MV(edx,32);
MV(ebp-0x48u,0)=x0;
x0=v_d(M32(eax,0));
eax=M32(ecx,4);
M32(ebp-0x14u,0)=x0[0];
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22fa0f8;}
L22fa05e:;
ecx=M32(ecx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22fa09a;}
L22fa064:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22fa07f;}
L22fa06e:;
eax=eax+0xfu;
esp=(esp-eax)&0xfffffff0u;
ecx=(esp+15);
ecx=ecx&0xfffffff0u;
goto L22fa09a;
L22fa07f:;
eax=eax+0x10u;
esp-=4;M32(esp,0)=eax;
CP(0x22fa088)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fa0f8;}
L22fa08f:;
ecx=eax;
ecx=ecx&0xfffffff0u;
ecx=ecx+0x10u;
M32(ecx-0x4u,0)=eax;
L22fa09a:;
eax=M32(esi,0);
edi=0;
{u32 a=M32(eax,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(eax,4);
if((fa==fb)){edi=ecx;}
edx=M32(ebp-0x30u,0);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x2cu,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
CP(0x22fa0c2)g_esp=esp;eax=f_22fa100(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(esi*4);
esp=esp+0x1cu;
{u32 a=eax,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22fa0e2;}
L22fa0d3:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fa0e2;}
L22fa0d7:;
{u32 t=M32(edi-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22fa0df)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22fa0e2:;
esp=(ebp-0x80u);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L22fa0f8:;
CP(0x22fa0fd)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22fa0fd);
}
u32 f_22fa100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22fa100:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x190u;
eax=ecx;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
esi=eax;
M32(ebp-0x134u,0)=ecx;
if(((i32)fa<(i32)fb)){esi=edx;}
M32(ebp-0x130u,0)=eax;
edx=M32(ebx,24);
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x88u,0)=edx;
M32(ebp-0x84u,0)=eax;
M32(ebp-0x8u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22fa43a;}
L22fa158:;
ecx=M32(ebx,12);
M32(ebp-0x20u,0)=edx;
edx=M32(ebx,20);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x44u,0)=edx;
edx=ecx;
M32(ebp-0x24u,0)=edi;
edi=(ecx*8);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x4cu,0)=edx;
edx=M32(ebx,8);
M32(ebp-0x48u,0)=edi;
edi=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=esi;
M32(ebp-0x28u,0)=edx;

L22fa190:;
edx=0x8u;
{u32 a=M32(ebp-0xcu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=M32(ebp-0xcu,0);}
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22fa3b3;}
L22fa1a7:;
eax=(ebp-0x78u);
esi=edi;
M32(ebp-0x6cu,0)=eax;
edi=edx;
edx=M32(ebx,16);
eax=(ebp-0xa0u);
M32(ebp-0x68u,0)=eax;
eax=(ebp-0xdu);
M32(ebp-0x64u,0)=eax;
eax=(ebp-0x120u);
M32(ebp-0x60u,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x14u,0)=eax;
eax=(ecx*4);
ecx=M32(ebp-0x28u,0);
M32(ebp-0x40u,0)=eax;
eax=edi;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x30u,0)=edx;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x34u,0)=eax;

L22fa1f0:;
eax=M32(ebp-0x4u,0);
M32(ebp-0xb0u,0)=eax;
eax=(ecx+esi*4);
M32(ebp-0xf8u,0)=eax;
eax=M32(ebp-0xacu,0);
M32(ebp-0xe4u,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0xd8u,0)=eax;
eax=M32(ebx,12);
M32(ebp-0xb4u,0)=ecx;
ecx=(ebp-0x17cu);
x0=v_q(M64(ebp-0xb4u,0));
M32(ebp-0xd4u,0)=eax;
M32(ebp-0xc4u,0)=eax;
M32(ebp-0xb8u,0)=eax;
eax=M32(ebx,32);
M64(ebp-0xecu,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x134u,0));
M64(ebp-0xe0u,0)=v_lo64(x0);
x0=v_d(M32(eax,0));
eax=(ebp-0xf8u);
x0=S_mulss(x0,v_d(M32(edx,0)));
esp-=4;M32(esp,0)=eax;
M32(ebp-0xf4u,0)=edi;
M32(ebp-0xccu,0)=0x0u;
M32(ebp-0xc8u,0)=esi;
M32(ebp-0xc0u,0)=esi;
M32(ebp-0x188u,0)=edi;
M32(ebp-0x180u,0)=x0[0];
CP(0x22fa299)g_esp=esp;eax=f_22fa470(ecx,0);esp+=8;
x0=v_q(M64(ebp-0x88u,0));
eax=M32(ebp-0x80u,0);
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x4u,0);
M32(ebp-0x10cu,0)=eax;
eax=M32(ebp-0x17cu,0);
M64(ebp-0x114u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x180u,0));
M32(ebp-0x94u,0)=eax;
eax=M32(ebp-0x13cu,0);
M32(ebp-0x104u,0)=esi;
esi=edi;
M32(ebp-0x120u,0)=ecx;
M32(ebp-0x11cu,0)=edi;
M32(ebp-0xfcu,0)=edx;
M32(ebp-0x9cu,0)=x0[0];
M32(ebp-0x8cu,0)=eax;
M32(ebp-0x78u,0)=ecx;
M32(ebp-0x70u,0)=edx;
{u8 a=(u8)ecx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22fa314;}
L22fa305:;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0x3u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
L22fa314:;
eax=edi;
eax=eax-esi;

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L22fa321;}
L22fa31e:;
eax=eax+0x3u;
L22fa321:;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(esi+eax*4);
edx=0;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x6cu);
M32(ebp-0x3cu,0)=eax;
CP(0x22fa335)g_esp=esp;eax=f_22fa4d0(ecx,edx);esp+=4;
edx=M32(ebp-0x3cu,0);
esp=esp+0x4u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22fa36b;}
L22fa33f:;

L22fa340:;
eax=M32(ebp-0x94u,0);
x0=v_d(M32(ebp-0x9cu,0));
ecx=M32(ebp-0x78u,0);
x0=S_shufps(x0,x0,0);
x1=MV(eax+esi*4,0);
x1=S_mulps(x1,x0);
x1=S_addps(x1,MV(ecx+esi*4,0));
MV(ecx+esi*4,0)=x1;
esi=esi+0x4u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22fa340;}
L22fa36b:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x6cu);
CP(0x22fa374)g_esp=esp;eax=f_22fa4d0(ecx,edx);esp+=4;
esi=M32(ebx,20);
esp=esp+0x4u;
ecx=M32(ebp-0x2cu,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edx=M32(ebp-0x30u,0);
{u32 t=(ebp-0x18u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
ecx=ecx+M32(ebp-0x40u,0);
eax=(esi*4);
{u32 t=(ebp-0x14u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+eax;
{u32 t=(ebp-0x34u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
esi=M32(ebp-0x18u,0);
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x30u,0)=edx;
if((fa!=fb)){goto L22fa1f0;}
L22fa3a7:;
edx=M32(ebp-0x38u,0);
edi=M32(ebp-0x8u,0);
eax=M32(ebp-0x4u,0);
esi=M32(ebp-0x1cu,0);
L22fa3b3:;
ecx=eax;
ecx=ecx-edx;
ecx=ecx-edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22fa40f;}
L22fa3bd:;
eax=M32(ebx,16);
esi=(edx+edi);
edi=M32(ebx,8);
M32(ebp-0x54u,0)=eax;
eax=M32(ebx,20);
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax+esi;
esp-=4;M32(esp,0)=ecx;
eax=(edi+eax*4);
M32(ebp-0x5cu,0)=eax;
eax=M32(ebx,12);
M32(ebp-0x58u,0)=eax;
eax=M32(ebx,32);
x0=v_d(M32(eax,0));
eax=M32(ebx,24);
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=0x1u;
eax=(eax+esi*4);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
CP(0x22fa403)g_esp=esp;eax=f_22f51f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x8u,0);
esp=esp+0x14u;
eax=M32(ebp-0x4u,0);
esi=M32(ebp-0x1cu,0);
L22fa40f:;
ecx=M32(ebp-0x44u,0);
edi=edi+0x8u;
{u32 t=(ebx+16),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x48u,0);
{u32 t=(ebp-0x24u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x4cu,0);
{u32 t=(ebp-0x28u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0xcu),b=0x8u;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x20u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebx,12);
M32(ebp-0x8u,0)=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22fa190;}
L22fa43a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_22fa450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L22fa450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,4);
M32(ecx,0)=eax;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_22fa470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L22fa470:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
x0=v_q(M64(edx,0));
M64(ecx,0)=v_lo64(x0);
eax=M32(edx,8);
M32(ecx,8)=eax;
x0=v_q(M64(edx,12));
M64(ecx,12)=v_lo64(x0);
eax=M32(edx,20);
M32(ecx,20)=eax;
x0=v_q(M64(edx,24));
M64(ecx,24)=v_lo64(x0);
eax=M32(edx,32);
M32(ecx,32)=eax;
eax=M32(edx,36);
M32(ecx,36)=eax;
eax=M32(edx,44);
M32(ecx,44)=eax;
eax=M32(edx,48);
M32(ecx,48)=eax;
eax=M32(edx,52);
M32(ecx,52)=eax;
eax=M32(edx,56);
M32(ecx,56)=eax;
eax=M32(edx,64);
M32(ecx,64)=eax;
eax=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_22fa4d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L22fa4d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22fa5ca;}
L22fa4e2:;
eax=ebx;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,4);
ecx=M32(eax,0);
eax=M32(esi,12);
if(((i32)fa<(i32)fb)){goto L22fa5b0;}
L22fa4fa:;
esp-=4;M32(esp,0)=edi;
edi=(edx*4+8);
M32(ebp-0x8u,0)=0x4u;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x10u,0)=edi;
edi=edi+eax;
M32(ebp-0x4u,0)=0xfffffff8u;
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=ebx;
eax=eax-edx;
eax=eax-0x4u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=eax;
edx=(edx+eax*4);
M32(ebp-0x14u,0)=edx;
edx=M32(ebp-0x10u,0);
L22fa531:;
x0=v_d(M32(edi-0x8u,0));
x0=S_mulss(x0,v_d(M32(esi,4)));
eax=M32(ebp-0x4u,0);
eax=eax+edi;
x0=S_addss(x0,v_d(M32(eax+ecx,0)));
M32(eax+ecx,0)=x0[0];
x0=v_d(M32(edi-0x4u,0));
x0=S_mulss(x0,v_d(M32(esi,4)));
x0=S_addss(x0,v_d(M32(eax+ecx,4)));
M32(eax+ecx,4)=x0[0];
x0=v_d(M32(edi,0));
x0=S_mulss(x0,v_d(M32(esi,4)));
eax=M32(ebp-0x8u,0);
eax=eax+edi;
x0=S_addss(x0,v_d(M32(edx+ecx,0)));
M32(edx+ecx,0)=x0[0];
edx=edx+0x10u;
x0=v_d(M32(edi,4));
edi=edi+0x10u;
x0=S_mulss(x0,v_d(M32(esi,4)));
x0=S_addss(x0,v_d(M32(eax+ecx,0)));
M32(eax+ecx,0)=x0[0];
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22fa531;}
L22fa597:;
edx=M32(ebp-0x14u,0);
ebx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22fa5c9;}
L22fa5a2:;
eax=M32(esi,12);

L22fa5b0:;
x0=v_d(M32(eax+edx*4,0));
x0=S_mulss(x0,v_d(M32(esi,4)));
x0=S_addss(x0,v_d(M32(ecx+edx*4,0)));
M32(ecx+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22fa5b0;}
L22fa5c9:;
esi=M32(esp,0);esp+=4;
L22fa5ca:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_22fb9af(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L22fb9af:;
M8(ebp-0x4u,0)=0x4u;
esi=0;

L22fb9c0:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x1a4u,0));
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ebx=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp+esi-0x1a2u,0));
edx=ebx;
M8(ebp-0xdu,0)=(u8)eax;
eax=(esi+ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x220u,0);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(ebx+esi);
ecx=ecx&0xfu;
{u32 n=(ecx&31);u8 a=(u8)ebx;u8 r=(u8)((u32)a<<n);ebx=(ebx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)ebx);
edx=(edx&0xffffff00u)|(u8)((u8)edx^M8(ebp-0xdu,0));
M8(eax+esi,0)=(u8)edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x99u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22fb9c0;}
L22fba01:;
{u32 t=M32(ebp-0x220u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x268u);
CP(0x22fba12)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x220u);
SG(ebx);SG(edi);CP(0x22fba1d)g_esp=esp;eax=f_6f8dd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x20u,0)=0x1fu;
edx=(ebp-0x268u);
M8(ebp-0x4u,0)=0x5u;
ecx=(ebp-0x3c0u);
CP(0x22fba39)g_esp=esp;eax=f_73d6d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x268u);
M8(ebp-0x4u,0)=0x1u;
SG(ebx);SG(edi);CP(0x22fba48)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M16(ebp-0x46u,0)=(u16)edi;
ecx=(ebp-0x22cu);
M8(ebp-0x44u,0)=0x22u;
M8(ebp-0x43u,0)=0x30u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x44u,0));
eax=(ebp-0x1a7u);
M8(ebp-0x3cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x22fba70)g_esp=esp;eax=f_701220(ecx,0);esp+=12;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2u;
ecx=(ebp-0x22cu);
CP(0x22fba81)g_esp=esp;eax=f_7226c0(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x6u;
esi=0;
L22fba87:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x46u,0));
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ebx=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp+esi-0x44u,0));
edx=ebx;
M8(ebp-0xdu,0)=(u8)eax;
eax=(ebx+esi);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x22cu,0);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(ebx+esi);
ecx=ecx&0xfu;
{u32 n=(ecx&31);u8 a=(u8)ebx;u8 r=(u8)((u32)a<<n);ebx=(ebx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)ebx);
edx=(edx&0xffffff00u)|(u8)((u8)edx^M8(ebp-0xdu,0));
M8(esi+eax,0)=(u8)edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22fba87;}
L22fbabf:;
{u32 t=M32(ebp-0x22cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x280u);
CP(0x22fbad0)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x22cu);
SG(ebx);SG(edi);CP(0x22fbadb)g_esp=esp;eax=f_6f8dd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x20u,0)=0x7fu;
edx=(ebp-0x280u);
M8(ebp-0x4u,0)=0x7u;
ecx=(ebp-0x3c0u);
CP(0x22fbaf7)g_esp=esp;eax=f_73d6d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x280u);
M8(ebp-0x4u,0)=0x1u;
SG(ebx);SG(edi);CP(0x22fbb06)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=(ebp-0x1ccu);
M32(ebp-0x1ccu,0)=0x64u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x3c0u);
CP(0x22fbb22)g_esp=esp;eax=f_22980a0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M16(ebp-0x66u,0)=(u16)edi;
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x1a8u);
M8(ebp-0x64u,0)=0x22u;
M8(ebp-0x63u,0)=0x10u;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x62u,0)=0x60u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x64u,0));
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x1d8u);
M8(ebp-0x3du,0)=0x0u;
CP(0x22fbb51)g_esp=esp;eax=f_701220(ecx,0);esp+=12;
eax=(ebp-0x3du);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3u;
ecx=(ebp-0x1d8u);
CP(0x22fbb62)g_esp=esp;eax=f_7226c0(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0x8u;
esi=0;

L22fbb70:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x66u,0));
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ebx=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp+esi-0x64u,0));
edx=ebx;
M8(ebp-0xdu,0)=(u8)eax;
eax=(ebx+esi);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x1d8u,0);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(ebx+esi);
ecx=ecx&0xfu;
{u32 n=(ecx&31);u8 a=(u8)ebx;u8 r=(u8)((u32)a<<n);ebx=(ebx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)ebx);
edx=(edx&0xffffff00u)|(u8)((u8)edx^M8(ebp-0xdu,0));
M8(esi+eax,0)=(u8)edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22fbb70;}
L22fbba8:;
{u32 t=M32(ebp-0x1d8u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x298u);
CP(0x22fbbb9)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x1d8u);
SG(ebx);SG(edi);CP(0x22fbbc4)g_esp=esp;eax=f_6f8dd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x20u,0)=0x1ffu;
ecx=M32(ebp-0x14u,0);
edx=(ebp-0x298u);
M8(ebp-0x4u,0)=0x9u;
CP(0x22fbbdd)g_esp=esp;eax=f_73d6d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x298u);
M8(ebp-0x4u,0)=0x1u;
SG(ebx);SG(edi);CP(0x22fbbec)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M16(ebp-0x3au,0)=(u16)edi;
ecx=(ebp-0x1b8u);
M8(ebp-0x38u,0)=0x51u;
M8(ebp-0x37u,0)=0x5eu;
M8(ebp-0x36u,0)=0x16u;
M8(ebp-0x35u,0)=0xa1u;
M8(ebp-0x34u,0)=0xecu;
M8(ebp-0x33u,0)=0x68u;
M8(ebp-0x32u,0)=0x66u;
M8(ebp-0x31u,0)=0x24u;
M8(ebp-0x30u,0)=0x65u;
M8(ebp-0x2fu,0)=0x7fu;
M8(ebp-0x2eu,0)=0x44u;
M8(ebp-0x2du,0)=0x25u;
M8(ebp-0x2cu,0)=0xedu;
M8(ebp-0x2bu,0)=0x23u;
M8(ebp-0x2au,0)=0x4du;
M8(ebp-0x29u,0)=0x65u;
M8(ebp-0x28u,0)=0x76u;
M8(ebp-0x27u,0)=0x54u;
M8(ebp-0x26u,0)=0x60u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x38u,0));
eax=(ebp-0x42u);
M8(ebp-0x19u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x22fbc55)g_esp=esp;eax=f_701220(ecx,0);esp+=12;
eax=(ebp-0x19u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x13u;
ecx=(ebp-0x1b8u);
CP(0x22fbc66)g_esp=esp;eax=f_7226c0(ecx,edx);esp+=12;
M8(ebp-0x4u,0)=0xau;
esi=0;

L22fbc70:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x3au,0));
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ebx=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp+esi-0x38u,0));
edx=ebx;
M8(ebp,11)=(u8)eax;
eax=(ebx+esi);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x1b8u,0);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(ebx+esi);
ecx=ecx&0xfu;
{u32 n=(ecx&31);u8 a=(u8)ebx;u8 r=(u8)((u32)a<<n);ebx=(ebx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)ebx);
edx=(edx&0xffffff00u)|(u8)((u8)edx^M8(ebp,11));
M8(eax+esi,0)=(u8)edx;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x13u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L22fc654;}
L22fbcac:;
goto L22fbc70;
L22fc654:;
{u32 t=M32(ebp-0x1b8u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x250u);
CP(0x22fc665)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x1b8u);
SG(ebx);SG(edi);CP(0x22fc670)g_esp=esp;eax=f_6f8dd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x20u,0)=0x7ffu;
ecx=M32(ebp-0x14u,0);
edx=(ebp-0x250u);
M8(ebp-0x4u,0)=0xbu;
CP(0x22fc689)g_esp=esp;eax=f_73d6d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x250u);
M8(ebp-0x4u,0)=0x1u;
SG(ebx);SG(edi);CP(0x22fc698)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=(ebp-0x328u);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x3c0u);
CP(0x22fc6aa)g_esp=esp;eax=f_72d110(ecx,0);esp+=8;edx=RG(edx);
M8(ebp-0x4u,0)=0xcu;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x238u);
CP(0x22fc6ba)g_esp=esp;eax=f_7191f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x3cdea2cu;
eax=(ebp-0x238u);
esp-=4;M32(esp,0)=eax;
CP(0x22fc6cb)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x22fc6cb);
}
u32 f_22fc6d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L22fc6d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283d8a8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
M32(ebx,0)=0x398d14cu;
SG(ebx);CP(0x22fc707)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fc7bc;}
L22fc712:;
ecx=M32(ebp,8);
M32(eax,0)=ecx;
M32(ebx,4)=eax;
M32(ebx,8)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
VMTRAP(0x22fc6d0,0x45b05c7);
L22fc7bc:;
ecx=(ebp-0x20u);
CP(0x22fc7c4)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x22fc7d2)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x22fc7d2);
}
u32 f_22fc7e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L22fc7e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x22fc800)g_esp=esp;eax=f_22fc950(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22fc816;}
L22fc806:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x22fc813)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22fc816:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_22fc830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L22fc830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283d8e8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
M32(ebx,0)=0x398d14cu;
SG(ebx);CP(0x22fc867)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fc92b;}
L22fc872:;
ecx=M32(ebp,8);
M32(eax,0)=ecx;
M32(ebx,4)=eax;
M32(ebx,8)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
VMTRAP(0x22fc830,0x4598c79);
L22fc92b:;
ecx=(ebp-0x24u);
CP(0x22fc933)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x22fc941)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x22fc941);
}
u32 f_22fc950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L22fc950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0x398d14cu;
M32(ebp-0x4u,0)=0x0u;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x22fc981)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
edi=M32(esi,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fc9ca;}
L22fc992:;
ecx=(edi+232);
SG(ebx);SG(edi);CP(0x22fc99d)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,224);
SG(ebx);CP(0x22fc9a8)g_esp=esp;eax=f_79f2d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;
M32(ebp-0x4u,0)=0x1u;
{u32 t=M32(edi,224);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x22fc9ba)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x22fc9c7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L22fc9ca:;
ecx=M32(ebp-0xcu,0);
M32(esi,0)=0x398e22cu;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_22fc9f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 zf=0;u32 sf=0;u32 pf=0;
goto L22fc9f0;
Le85028:;
M8(esi,9)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,10));
goto L5c19c70;
L22fc9f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x20u,0)=ebx;
goto L43ad01d;
L22fcfca:;
{u32 t=esp;M32(esp-4,0)=eax;M32(esp-8,0)=ecx;M32(esp-12,0)=edx;M32(esp-16,0)=ebx;M32(esp-20,0)=t;M32(esp-24,0)=ebp;M32(esp-28,0)=esi;M32(esp-32,0)=edi;esp-=32;}
edi=M32(esp,0);esi=M32(esp,4);ebp=M32(esp,8);ebx=M32(esp,16);edx=M32(esp,20);ecx=M32(esp,24);eax=M32(esp,28);esp+=32;
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L43541d3:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,1));
goto L468c2e0;
L4362d80:;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
goto L44fbb74;
L438983c:;
CP(0x4389841)g_esp=esp;eax=f_8917c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 a=eax;u32 r=0-a;eax=r;}
eax=M32(ebx,224);
{u32 a=M32(ecx,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
goto L448aa96;
L4389b3d:;
{u32 a=edx;u32 r=a+1;edx=r;}

{u32 t=(ecx),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto L45a00d8;
L43931eb:;
M8(esi,15)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((((i8)fa<(i8)fb)?1:0));
eax=(eax&0xffffff00u)|(u8)(M8(esi,7));
goto L45abe6d;
L439ec33:;
if((ca<cb)){goto L4453185;}
L439ec39:;
ecx=M32(ebp-0x20u,0);
eax=M32(ebp,12);
ecx=M32(ecx,4);


ecx=M32(ecx,0);


{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
goto L465f226;
L43ad01d:;
esp=(esp+4);
eax=(u32)(i32)(i16)eax;
{u16 a=(u16)esi;u16 r=~a;esi=(esi&0xffff0000u)|(u16)(r);}
eax=M32(ebx,4);
esi=(u32)(i32)(i16)(u16)edx;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
goto L467c68a;
L43ad502:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+ebx,204));
goto L46535d7;
L43af93b:;
{u32 n=7;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}

ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+(u8)ebx);

eax=(u8)eax;
{u32 a=ebp,b=0x275b7babu;u32 r=a&b;(void)r;}

eax=eax*0x1bu;


eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)ebx);

eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)(ecx>>8));
cf=1;

eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)(edx>>8));


M8(edi-0x4u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
goto L45d90ec;
L43b41be:;
edi=0x4u;
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}

L43b41ca:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
goto L4389b3d;
L43b41f7:;
if((fa!=fb)){goto L4552283;}
L43b41fd:;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;ca=a;cb=b;fa=a;fb=b;}
goto L46771b3;
L43b4c94:;
M32(ebp-0xcu,0)=ecx;
goto L444be6f;
L43b9191:;
if((fa!=fb)){goto L45860e5;}
L43b9197:;
M32(ebx,196)=0xfu;
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)-(u8)(ebx>>8))<<8);
eax=0xfu;
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}

{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}

{u32 n=(ecx&31);u8 a=(u8)ecx;u8 r=(u8)((u32)a<<n);ecx=(ecx&0xffffff00u)|(u8)(r);}
L43b91b1:;
edx=(edx&0xffffff00u)|(u8)(M8(eax+ebx,176));
{u32 n=11;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(eax+ebx);

{u8 a=(u8)edx,b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
goto L45badd5;
L43bfe01:;
if((fa!=fb)){goto L44581ea;}
L43bfe07:;
M8(ebp-0x1u,0)=0x1u;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx&(u16)esp);



{u32 n=0x13u&31,a=ebx;cf=a>>n&1;}
ebx=esi;
{u32 c=cf?1:0;u32 b=0x127604bfu,a=ecx;u32 r=(u32)(a-b-c);ecx=r;cf=((u64)a<(u64)b+c);}
{u32 n=23;u16 a=(u16)edx;u32 nc=cf?1:0;u16 r=a;for(u32 q=n;q;q--){u32 z=r&1;r=(u16)((r>>1)|(nc<<15));nc=z;}edx=(edx&0xffff0000u)|(u16)(r);}
ecx=ecx-edi;
M32(ebp-0x10u,0)=0x4u;
{u32 b=ecx,a=ecx;u32 r=a+b;ecx=a;ecx=r;}
{u64 t=rt_rdtsc();eax=(u32)t;edx=(u32)(t>>32);}
{u32 n=ecx&31,a=edi;edi=a|(1u<<n);}

{u32 n=0xb7u&15,a=(u16)eax;}
{u64 t=rt_rdtsc();eax=(u32)t;edx=(u32)(t>>32);}
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
L43bfe4f:;
edx=ebx;
edi=0x4u;
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x45u);
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
L43bfe5b:;
ecx=M8(edx,0);
edx=(edx+4);
{u32 n=0x2du&31,a=eax;eax=a^(1u<<n);}
eax=eax|0x3884237fu;
eax=ecx;

eax=eax&0xfu;



eax=(eax&0xffffff00u)|(u8)(M8(eax+0x398d164u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^M8(ecx+0x333c8d8u,0));

M8(edx-0x4u,0)=(u8)eax;

goto L4362d80;
L43c81ef:;
{u32 t=(ebx+196);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L4579ee8;
L43fa93c:;
M8(esi,5)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,13));
goto L4523b38;
L4402a79:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ebp,b=0x3c537a6fu;u32 r=a&b;(void)r;}

{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
goto L45feb7f;
L4417f88:;
M8(ebp-0x2u,0)=(u8)(eax>>8);
goto L4532bf8;
L441b098:;
M8(esi,14)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,3));
M8(esi,3)=(u8)eax;
goto L44aa2ed;
L441ed15:;
M8(esi,5)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,13));
goto Le85028;
L44450b9:;
{u8 a=(u8)edx;u8 r=a+1;edx=(edx&0xffffff00u)|(u8)(r);{u32 ca=a,cb=1,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;}}
M8(eax+ebx,176)=(u8)edx;
L44450c2:;
edi=M32(ebp-0x18u,0);
{u32 n=19;u32 a=ecx;u32 nc=cf?1:0;u32 r=a;for(u32 q=n;q;q--){u32 z=r&1;r=(u32)((r>>1)|(nc<<31));nc=z;}ecx=r;}
eax=0;
ecx=(ecx&0xffff0000u)|(u16)(__builtin_bswap32((u16)ecx));
M32(ebx,196)=0x0u;
{u16 b=(u16)ecx,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(a);ecx=(ecx&0xffff0000u)|(u16)(r);}
L44450db:;
ecx=M32(ebp,8);


eax=(eax&0xffffff00u)|(u8)(M8(eax+ebx,204));
{u32 t=(edi+ecx),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
ecx=(u16)edi;
{u16 a=(u16)ecx;u16 r=~a;ecx=(ecx&0xffff0000u)|(u16)(r);}
{u32 t=(ebx+192);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;fr=r;}
if(((i32)fr<0)){ecx=edi;}
{u16 a=(u16)ecx;u16 r=a+1;ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=M32(ebx,192);
goto L43c81ef;
L444be6f:;
if((fa==fb)){goto L44600de;}
L444be75:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L439ec39;}
L444be7d:;
ecx=M32(ebp,8);
{u32 n=edi&31,a=eax;eax=a|(1u<<n);cf=a>>n&1;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)(u8)ebx);

{u32 n=(ecx&31);u16 a=(u16)eax;u32 nc=cf?1:0;u16 r=a;for(u32 q=n;q;q--){u32 z=r>>15;r=(u16)((r<<1)|nc);nc=z&1;}eax=(eax&0xffff0000u)|(u16)(r);}
L444be94:;
eax=M32(ebx,196);

{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L44581a1;
L445315a:;
M8(ebp-0x1u,0)=((fa!=fb)?1:0);


{u32 a=ecx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L439ec39;}
L4453173:;
M32(ebp-0x14u,0)=0x280u;
{u32 n=4;u32 a=eax;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));eax=r;}
{u32 n=(ecx&31);u8 a=(u8)(eax>>8);u8 r=(u8)((u32)a<<n);eax=(eax&0xffff00ffu)|((u32)(u8)(r)<<8);}


L4453185:;
edx=0;
eax=(eax&0xffffff00u)|(u8)(0xd4u);
eax=ecx;
{u32 d=M32(ebp-0x14u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x445318b);eax=(u32)(n/d);edx=(u32)(n%d);}

{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
goto L45214f3;
L44581a1:;
if((fa!=fb)){goto L43ad502;}
L44581a7:;
x0=MV(ebx,176);
esi=(ebx+204);
{u32 n=(ecx&31);u8 a=(u8)ecx;u8 r=(u8)((u32)a<<n);ecx=(ecx&0xffffff00u)|(u8)(r);}
edi=ebx;
edx=(edx&0xffffff00u)|(u8)((u8)edx&(u8)(ebx>>8));
{u32 n=esi&31,a=ecx;ecx=a|(1u<<n);cf=a>>n&1;}
M32(ebp-0x18u,0)=esi;
{u32 c=cf?1:0;u16 b=(u16)eax,a=(u16)ebx;u16 r=(u16)(a-b-c);ebx=(ebx&0xffff0000u)|(u16)(r);}
edx=(u32)((i32)eax>>31);
{u32 n=6;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
ebx=(eax-0xcu);
{u8 b=0xf0u,a=(u8)edx;u8 r=a&b;edx=(edx&0xffffff00u)|(u8)(r);fr=r;}
if(((i8)fr<0)){ecx=(ecx&0xffff0000u)|(u16)((u16)edi);}
MV(esi,0)=x0;
edi=edi-esi;
{u32 n=0xc5u&15,a=(u16)edx;edx=(edx&0xffff0000u)|(u16)(a^(1u<<n));cf=a>>n&1;}
ecx=esi;
{u32 a=(u16)edx,b=(u16)edx;edx=(edx&0xffff0000u)|(u16)(b);edx=(edx&0xffff0000u)|(u16)(a);}
{u32 n=(ecx&31);u8 a=(u8)edx;u32 nc=cf?1:0;u8 r=a;for(u32 q=n;q;q--){u32 z=r&1;r=(u8)((r>>1)|(nc<<7));nc=z;}edx=(edx&0xffffff00u)|(u8)(r);}

{u32 n=15;u8 a=(u8)edx;u8 r=(u8)((i32)(i8)a>>n);edx=(edx&0xffffff00u)|(u8)(r);}
L44581ea:;
edx=0x4u;
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
L44581f1:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edi,0));
goto L462d6f7;
L445ea5b:;
M32(ebx,196)=eax;
goto L45e6567;
L44600de:;
esi=(ebx+200);
{u32 n=0x66u&31,a=ecx;ecx=a^(1u<<n);cf=a>>n&1;}
{u32 c=cf?1:0;u16 b=(u16)edi,a=(u16)ecx;u16 r=(u16)(a+b+c);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x56u);
edi=0;
ecx=(ecx&0xffff0000u)|(u16)((u8)edx);
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x1cu);
M32(ebp-0x18u,0)=edi;
goto L4494420;
L4471f6c:;
if((fa!=fb)){goto L45860f1;}
L4471f72:;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
goto L43b9191;
L448aa96:;
M8(ebp-0x1u,0)=(u8)eax;
goto L45a23bc;
L4494420:;
esp-=4;M32(esp,0)=ecx;
ecx=(ebx+220);
goto L449a3f2;
L449494d:;
if((fa==fb)){goto L464d449;}
L4494953:;
edi=(esi+2);
esi=0x4u;

L4494961:;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(edi,1))<<8);
edi=(edi+4);
eax=(eax&0xffffff00u)|(u8)(M8(edi-0x6u,0));
ebx=(ebx&0xffffff00u)|(u8)((u8)(ebx>>8));
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(edi-0x4u,0))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
{u32 n=18;u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
{u8 a=(u8)edx;u8 r=a-1;edx=(edx&0xffffff00u)|(u8)(r);}
edx=(edx&0xffffff00u)|(u8)(M8(edi-0x5u,0));
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx^(u8)(ecx>>8));
M8(ebp-0x3u,0)=(u8)eax;
{u8 b=(u8)edx,a=(u8)ecx;u8 r=a^b;ecx=(ecx&0xffffff00u)|(u8)(r);}


edx=(edx&0xffff00ffu)|((u32)(u8)((u8)ebx)<<8);

edx=(edx&0xffff00ffu)|((u32)(u8)((u8)(edx>>8)^(u8)eax)<<8);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u32 n=7;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);

eax=(u8)eax;


edx=(edx&0xffff00ffu)|((u32)(u8)((u8)(edx>>8)^(u8)edx)<<8);
goto L453ee83;
L449a3f2:;
CP(0x449a3f7)g_esp=esp;eax=f_8917c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=M32(ebx,224);
goto L45fe777;
L44aa2ed:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,11));
goto L43931eb;
L44ea22f:;
if((fa!=fb)){goto L43bfe4f;}
L44ea235:;
{u8 a=M8(ebp-0x1u,0),b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i8)(fa-fb)<0)?1:0));
{u32 a=(u8)eax,b=(u8)ecx;eax=(eax&0xffffff00u)|(u8)(b);ecx=(ecx&0xffffff00u)|(u8)(a);}
eax=(eax&0xffffff00u)|(u8)(M8(esi,5));
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,1));
goto L45789ad;
L44f653c:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));

L44f6540:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
goto L4658707;
L44fb403:;
esi=M32(ebx,192);
M32(ebx,196)=0x10u;
{u32 n=(ecx&31);u8 a=(u8)(ecx>>8);u8 r=(u8)((u32)a<<n);ecx=(ecx&0xffff00ffu)|((u32)(u8)(r)<<8);}
{u32 n=(u16)edi&15,a=(u16)ecx;ecx=(ecx&0xffff0000u)|(u16)(a|(1u<<n));}
ecx=(esi+640);


{u32 a=ecx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto L463bcb0;
L44fbb74:;
if((fa!=fb)){goto L43bfe5b;}
L44fbb7a:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
goto L44ea22f;
L44fdb46:;
if((fa!=fb)){goto L4494961;}
L44fdb4c:;
eax=(eax&0xffff00ffu)|((u32)(u8)(M8(ebp-0x2u,0))<<8);
edx=(u32)((i32)eax>>31);
{u32 a=esp,b=0x245c2795u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=0x4u;
{u32 n=23;u16 a=(u16)esi;u16 r=(u16)(((u32)a<<(n&15))|((u32)a>>((16-(n&15))&15)));esi=(esi&0xffff0000u)|(u16)(r);cf=r&1;}
{u32 c=cf?1:0;u16 b=0x5d2u,a=(u16)edi;u16 r=(u16)(a-b-c);edi=(edi&0xffff0000u)|(u16)(r);}
esi=M32(ebp-0x1cu,0);
{u32 n=(ecx&31);u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=esi;
{u32 n=30;u8 a=(u8)(edx>>8);u8 r=(u8)((u32)a>>n);edx=(edx&0xffff00ffu)|((u32)(u8)(r)<<8);}
edx=edx-ebp;
{u32 n=31,b=edx,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;if(n){cf=a>>(32-n)&1;}}
edx=(u8)(eax>>8);

eax=(eax&0xffffff00u)|(u8)((u8)eax+(u8)ebx);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(ebp-0x8u,0);
goto L43b41be;
L4517ffb:;
if(((i32)fr==0)){goto L44f653c;}
L4518001:;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=esi;
ecx=(ecx&0xffff0000u)|(u16)((u8)(ecx>>8));
esp-=4;M32(esp,0)=eax;
ecx=(ebx+220);
goto L438983c;
L45214f3:;
if(!((i32)fr==0)){goto L44f653c;}
L45214f9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
goto L4517ffb;
L4523b38:;
M8(esi,9)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,10));
goto L45b0687;
L4532bf8:;
goto L465e124;
L4532fcb:;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
goto L44fdb46;
L453a4b1:;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L465e144;}
L453a4ba:;
{u32 a=ebx;u32 r=a+1;ebx=r;}

{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
if((fa!=fb)){goto L465e134;}
L453a4c8:;
{u8 a=M8(ebp-0x2u,0),b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i8)fa<=(i8)fb)?1:0));
eax=(eax&0xffffff00u)|(u8)(M8(esi,5));
goto L43541d3;
L453ee83:;
eax=eax*0x1bu;


eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)ecx);
{u32 a=(u8)ecx,b=(u8)ecx;ecx=(ecx&0xffffff00u)|(u8)(b);ecx=(ecx&0xffffff00u)|(u8)(a);}
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax^M8(ebp-0x3u,0));

ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^(u8)(ecx>>8));

eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)(edx>>8));



M8(edi-0x6u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u32 n=7;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);


eax=(u8)eax;

eax=eax*0x1bu;


eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)ecx);

ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x3u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^(u8)(ebx>>8));


eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)(edx>>8));


M8(edi-0x5u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);

goto L43af93b;
L4552209:;
if((fa!=fb)){goto L44450db;}
L455220f:;
x0=MV(ebx,176);
{u32 a=(u16)edi;if(a){ecx=(ecx&0xffff0000u)|(u16)(31-__builtin_clz(a));}}
{u32 a=edx;if(a){edi=__builtin_ctz(a);}}
{u32 n=(ecx&31);u8 a=(u8)ecx;u8 r=(u8)((u32)a<<n);ecx=(ecx&0xffffff00u)|(u8)(r);}
esi=(ebx+204);
{u16 a=(u16)ebp,b=0x72e6u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=ebx;
edx=(edx&0xffffff00u)|(u8)(0x2fu);

M32(ebp-0x1cu,0)=esi;

edx=(u32)((i32)eax>>31);
{u32 n=0xdbu&15,a=(u16)ebx;}
ebx=(eax-0xcu);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)(((u32)a<<(n&7))|((u32)a>>((8-(n&7))&7)));eax=(eax&0xffffff00u)|(u8)(r);}
{u32 n=12;u16 a=(u16)edx;u16 r=(u16)(((u32)a<<(n&15))|((u32)a>>((16-(n&15))&15)));edx=(edx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-0x73c0u);
MV(esi,0)=x0;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((i32)(i8)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
{u32 n=10;u8 a=(u8)edx;u8 r=(u8)(((u32)a>>(n&7))|((u32)a<<((8-(n&7))&7)));edx=(edx&0xffffff00u)|(u8)(r);}

edi=edi-esi;
{u32 n=26;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=23;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
ecx=esi;
edx=(edx&0xffff00ffu)|((u32)(u8)((u8)(edx>>8)+(u8)eax)<<8);
{u32 a=edi,b=esi;u32 r=a&b;(void)r;}
{u32 n=8;u32 a=edx;u32 nc=0?1:0;u32 r=a;for(u32 q=n;q;q--){u32 z=r&1;r=(u32)((r>>1)|(nc<<31));nc=z;}edx=r;}

{u32 n=(u16)edx&15,a=(u16)edx;edx=(edx&0xffff0000u)|(u16)(a&~(1u<<n));}
{u32 n=9;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
L4552277:;
edx=0x4u;
{u32 n=6;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)((u8)eax-0xe8u);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)(((u32)a>>(n&7))|((u32)a<<((8-(n&7))&7)));eax=(eax&0xffffff00u)|(u8)(r);}
L4552283:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edi,0));
{u32 t=(ecx),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}

{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
goto L43b41f7;
L45789ad:;
M8(esi,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((!((i8)(fa-fb)<0)?1:0));
eax=(eax&0xffffff00u)|(u8)(M8(esi,9));
goto L441ed15;
L4579edf:;
ecx=(esi+1);
M32(ebx,192)=ecx;
L4579ee8:;
eax=0x1u;
{u32 n=0xa8u&31,a=esi;esi=a&~(1u<<n);}
{u32 a=edx;if(a){esi=__builtin_ctz(a);}}
L4579ef4:;
edi=(edi+eax);

esi=(ebx+200);

M32(ebp-0x18u,0)=edi;


{u32 a=ecx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto L439ec33;
L457e720:;
M8(esi,2)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,14));
goto L45b0e5a;
L45860de:;
ecx=(ebx+160);
edx=(u32)((i32)eax>>31);
L45860e5:;
edx=0x4u;
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}

eax=(eax&0xffffff00u)|(u8)(0x71u);
L45860f1:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
goto L4648683;
L45a00d8:;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L43b41ca;}
L45a00e1:;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);}}
if((fa!=fb)){goto L43b41be;}
L45a00ea:;
{u8 a=(u8)(eax>>8);u8 r=a+1;eax=(eax&0xffff00ffu)|((u32)(u8)(r)<<8);{u32 ca=a,cb=1,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;}}
goto L4417f88;
L45a23bc:;
goto L44f6540;
L45a9dc7:;
M8(esi,7)=(u8)ecx;
goto L449494d;
L45abe6d:;
M8(esi,11)=(u8)eax;
goto L45a9dc7;
L45b0687:;
M8(esi,13)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(0x2bu);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,2));
goto L457e720;
L45b0e5a:;
M8(esi,10)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
goto L4663095;
L45badd5:;
if((fa!=fb)){goto L44450b9;}
L45baddb:;
M8(ecx,176)=0x0u;
eax=M32(ebx,196);

{u32 b=0xffffffffu,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=((u32)(ca+cb)<ca);}}
goto L445ea5b;
L45c1cc6:;
if(!((i32)fr==0)){goto L4579edf;}
L45c1ccc:;
M32(ebx,192)=ecx;
eax=0x280u;
goto L4579ef4;
L45d90ec:;
{u32 n=7;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}

{u16 a=(u16)ebp,b=(u16)esp;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}

{u8 b=(u8)ecx,a=(u8)ecx;u8 r=a+b;ecx=(ecx&0xffffff00u)|(u8)(r);ca=a;cb=b;}

eax=(u8)eax;
{u32 a=esi,b=0x40e0597bu;u32 r=a&b;(void)r;}

{i64 r=(i64)(i32)eax*(i32)0x1bu;eax=(u32)r;cf=(r!=(i32)r);}


eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)ecx);


eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)(ebx>>8));


eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)(edx>>8));

M8(edi-0x3u,0)=(u8)eax;
goto L4532fcb;
L45e6567:;
if(!((i32)fr<0)){goto L43b91b1;}
L45e656d:;
goto L44450c2;
L45fe777:;
{u32 a=M32(ecx,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u16)ebp;
ecx=__builtin_bswap32(ecx);
ecx=(ecx&0xffff0000u)|(u16)((u8)ebx);
ecx=M32(ebx,192);
goto L445315a;
L45feb7f:;
if((fa!=fb)){goto L44581f1;}
L45feb85:;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
goto L43bfe01;
L462d6f7:;
{u32 t=(ecx),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
goto L4402a79;
L463bcb0:;
if((ca>=cb)){goto L4579edf;}
L463bcb6:;
edx=0;
{u32 b=eax,a=eax;u32 r=a+b;eax=a;eax=r;}
eax=esi;

{u32 d=M32(ebp-0x14u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x463bcc2);eax=(u32)(n/d);edx=(u32)(n%d);}

{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
goto L45c1cc6;
L4648683:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(esi),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
{u32 a=esi;u32 r=a+1;esi=r;}
cf=1;


{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
goto L4471f6c;
L464d449:;
ebx=M32(ebp-0x8u,0);
ecx=(u32)(i32)(i16)(u16)ecx;
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
edi=__builtin_bswap32(edi);
edi=0x4u;
goto L45860de;
L46535d7:;
{u32 t=(ecx);u8 b=(u8)eax,a=M8(t,0);u8 r=a^b;M8(t,0)=r;}
eax=(u32)(i32)(i16)eax;
{u32 a=(u8)eax,b=(u8)eax;eax=(eax&0xffffff00u)|(u8)(b);eax=(eax&0xffffff00u)|(u8)(a);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(eax&0xffff0000u)|(u16)((u32)(i32)(i8)(u8)ecx);
{u32 t=(ebx+192);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=eax;u32 r=~a;eax=r;}
{u32 a=(u8)eax,b=(u8)eax;eax=(eax&0xffffff00u)|(u8)(b);eax=(eax&0xffffff00u)|(u8)(a);}
{u32 t=(ebx+196);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=__builtin_bswap32(eax);
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);if(n){cf=((u32)a>>(n-1))&1;}}
eax=M32(ebp-0xcu,0);


M32(ebp,8)=ecx;

{u32 a=M32(ebx,192),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L444be94;}
L4653610:;
goto L439ec39;
L4658707:;
if(((i8)fr==0)){goto L44fb403;}
L465870d:;
eax=M32(ebx,196);
goto L4672088;
L465e124:;
ebx=esi;
M32(ebp-0x10u,0)=0x4u;

L465e134:;
edx=ebx;
edi=(edi&0xffff0000u)|(u16)(__builtin_bswap32((u16)edi));
{u16 a=(u16)ecx;u16 r=a-1;ecx=(ecx&0xffff0000u)|(u16)(r);{u32 ca=a,cb=1,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;}}
{u32 c=cf?1:0;u8 b=0xf3u,a=(u8)eax;u8 r=(u8)(a+b+c);eax=(eax&0xffffff00u)|(u8)(r);}
edi=0x4u;
eax=(u32)(i32)(i16)eax;
L465e144:;
ecx=M8(edx,0);
{u32 n=(u16)ebx&15,a=(u16)eax;}
{u32 n=(u16)esp&15,a=(u16)eax;eax=(eax&0xffff0000u)|(u16)(a|(1u<<n));}
{u32 n=0x59u&31,a=eax;}
edx=(edx+4);
{u8 b=(u8)eax,a=(u8)(eax>>8);u8 r=a+b;eax=(eax&0xffffff00u)|(u8)(a);eax=(eax&0xffff00ffu)|((u32)(u8)(r)<<8);}
{u32 n=(u16)ebx&15,a=(u16)eax;eax=(eax&0xffff0000u)|(u16)(a&~(1u<<n));}
{u32 n=1;u8 a=(u8)eax;u8 r=(u8)((i32)(i8)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
eax=ecx;
eax=eax&0xfu;

eax=(eax&0xffffff00u)|(u8)(M8(eax+0x398d164u,0));

eax=(eax&0xffffff00u)|(u8)((u8)eax^M8(ecx+0x333c8d8u,0));
M8(edx-0x4u,0)=(u8)eax;
goto L453a4b1;
L465f226:;

goto L22fcfca;
L4663095:;
M8(esi,6)=(u8)eax;
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(eax&0xffffff00u)|(u8)(M8(esi,15));
goto L441b098;
L4672088:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L4552209;
L46771b3:;
if((fa!=fb)){goto L4552277;}
L46771b9:;
M8(ebp-0x2u,0)=0x1u;

{u32 n=(ecx&31);u8 a=(u8)ecx;u8 r=(u8)((i32)(i8)a>>n);ecx=(ecx&0xffffff00u)|(u8)(r);if(n){cf=((i32)(i8)a>>(n-1))&1;}}
goto L465e124;
L467c68a:;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x467c694)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebx,8);
esp=(esp+12);
eax=(eax&0xffff00ffu)|((cf?0x100:0)|(pf?0x400:0)|(zf?0x4000:0)|(sf?0x8000:0)|0x200);
eax=(eax&0xffff0000u)|(u16)(i16)(i8)eax;
M32(ebp-0x8u,0)=ebx;
{u8 a=M8(ebx,252),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(u32)(i32)(i16)eax;
if(!((i8)((fa^fb)&(fa^(fa-fb)))<0)){eax=(eax&0xffff0000u)|(u16)((u16)esp);}
eax=M32(ebx,192);
{u16 a=(u16)ecx;u16 r=~a;ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=__builtin_bswap32(ecx);
ecx=(ecx&0xffff00ffu)|((u32)(u8)((!((i8)((fa^fb)&(fa^(fa-fb)))<0)?1:0))<<8);
ecx=(eax+esi);
goto L43b4c94;
L468c2e0:;
M8(esi,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,9));
goto L43fa93c;
L5c19c70:;
M8(esi,13)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,2));
M8(esi,2)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,14));
M8(esi,10)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
M8(esi,6)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,15));
M8(esi,14)=(u8)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,3));
M8(esi,3)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,11));
M8(esi,15)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,7));
M8(esi,11)=(u8)eax;
M8(esi,7)=(u8)ecx;
if((fa==fb)){goto L5c19de0;}
L5c19ca6:;
edi=(esi+2);
esi=0x4u;
L5c19cae:;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(edi,1))<<8);
edi=(edi+4);
eax=(eax&0xffffff00u)|(u8)(M8(edi-0x6u,0));
ebx=(ebx&0xffffff00u)|(u8)((u8)(ebx>>8));
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(edi-0x4u,0))<<8);
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
edx=(edx&0xffffff00u)|(u8)(M8(edi-0x5u,0));
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx^(u8)(ecx>>8));
M8(ebp-0x2u,0)=(u8)eax;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^(u8)edx);
edx=(edx&0xffff00ffu)|((u32)(u8)((u8)ebx)<<8);
edx=(edx&0xffff00ffu)|((u32)(u8)((u8)(edx>>8)^(u8)eax)<<8);
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u32 n=7;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
eax=(u8)eax;
edx=(edx&0xffff00ffu)|((u32)(u8)((u8)(edx>>8)^(u8)edx)<<8);
eax=eax*0x1bu;
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)ecx);
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
eax=(eax&0xffffff00u)|(u8)((u8)eax^M8(ebp-0x2u,0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^(u8)(ecx>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)(edx>>8));
M8(edi-0x6u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u32 n=7;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
eax=(u8)eax;
eax=eax*0x1bu;
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)ecx);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x2u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx^(u8)(ebx>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)(edx>>8));
M8(edi-0x5u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
{u32 n=7;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+(u8)ebx);
eax=(u8)eax;
eax=eax*0x1bu;
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)(ecx>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)(edx>>8));
M8(edi-0x4u,0)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
{u32 n=7;u8 a=(u8)eax;u8 r=(u8)((u32)a>>n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+(u8)ecx);
eax=(u8)eax;
eax=eax*0x1bu;
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)(ebx>>8));
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)(edx>>8));
M8(edi-0x3u,0)=(u8)eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L5c19cae;}
L5c19d39:;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebp-0x1u,0))<<8);
ebx=0x4u;
esi=M32(ebp-0x18u,0);
{u64 t=rt_rdtsc();eax=(u32)t;edx=(u32)(t>>32);}
eax=esi;
edx=(u8)(ecx>>8);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(ebp-0x8u,0);
L5c19d51:;
edi=0x4u;

L5c19d59:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(eax),b=(u8)ecx;M8(t,0)=(u8)(M8(t,0)^b);}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L5c19d59;}
L5c19d68:;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L5c19d51;}
L5c19d71:;
{u8 a=(u8)(ecx>>8);u8 r=a+1;ecx=(ecx&0xffff00ffu)|((u32)(u8)(r)<<8);}
M8(ebp-0x1u,0)=(u8)(ecx>>8);
L5c19d76:;
ebx=esi;
M32(ebp-0x10u,0)=0x4u;
{u64 t=rt_rdtsc();eax=(u32)t;edx=(u32)(t>>32);}

{u64 t=rt_rdtsc();eax=(u32)t;edx=(u32)(t>>32);}
L5c19d8a:;
edx=ebx;
edi=0x4u;
L5c19d91:;
ecx=M8(edx,0);
edx=(edx+4);
eax=ecx;
eax=eax&0xfu;
eax=(eax&0xffffff00u)|(u8)(M8(eax+0x398d164u,0));
eax=(eax&0xffffff00u)|(u8)((u8)eax^M8(ecx+0x333c8d8u,0));
M8(edx-0x4u,0)=(u8)eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L5c19d91;}
L5c19db4:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L5c19d8a;}
L5c19dbf:;
{u8 a=M8(ebp-0x1u,0),b=0xau;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,5));
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,1));
M8(esi,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,9));
M8(esi,5)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,13));
M8(esi,9)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,10));
goto L5c19c70;
L5c19de0:;
ebx=M32(ebp-0x8u,0);
edi=0x4u;
ecx=(ebx+160);
L5c19dee:;
edx=0x4u;

L5c19df6:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(esi),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L5c19df6;}
L5c19e05:;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L5c19dee;}
L5c19e0e:;
M32(ebx,196)=0xfu;
eax=0xfu;
L5c19e1d:;
edx=(edx&0xffffff00u)|(u8)(M8(eax+ebx,176));
ecx=(eax+ebx);
{u8 a=(u8)edx,b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5c19ef3;}
L5c19e30:;
M8(ecx,176)=0x0u;
eax=M32(ebx,196);
{u32 b=0xffffffffu,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
M32(ebx,196)=eax;
if(!((i32)fr<0)){goto L5c19e1d;}
L5c19e4c:;
ecx=M32(ebp,8);
eax=0;
M32(ebx,196)=0x0u;
L5c19e5b:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+ebx,204));
{u32 t=(ecx),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(ebx+192);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebx+196);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(ebp-0xcu,0);
M32(ebp,8)=ecx;
{u32 a=M32(ebx,192),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L5c19e95;}
L5c19e83:;
ecx=M32(ebp-0x20u,0);
eax=M32(ebp,12);
ecx=M32(ecx,4);
ecx=M32(ecx,0);
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
goto L22fcfca;
L5c19e95:;
eax=M32(ebx,196);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L5c19e5b;}
L5c19ea4:;
x0=MV(ebx,176);
esi=(ebx+204);
edi=ebx;
M32(ebp-0x18u,0)=esi;
edx=(u32)((i32)eax>>31);
ebx=(eax-0xcu);
MV(esi,0)=x0;
edi=edi-esi;
ecx=esi;

L5c19ec6:;
edx=0x4u;
L5c19ecb:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edi,0));
{u32 t=(ecx),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)^b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L5c19ecb;}
L5c19eda:;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L5c19ec6;}
L5c19ee3:;
M8(ebp-0x1u,0)=0x1u;

goto L5c19d76;
L5c19ef3:;
{u8 a=(u8)edx;u8 r=a+1;edx=(edx&0xffffff00u)|(u8)(r);}
M8(eax+ebx,176)=(u8)edx;
goto L5c19e4c;
}
u32 f_22fd390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L22fd390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283d97eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x184u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
ebx=edx;
M32(ebp-0x10u,0)=esp;
esi=ecx;
M8(ebp-0x54u,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
edi=ebx;
eax=M32(esi,0);
{u32 a=eax,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22fd3eb;}
L22fd3cf:;
x0=(V){0,0,0,0};
M32(ebp-0x5cu,0)=0x0u;
MV(ebp-0x6cu,0)=x0;
M32(ebp-0x58u,0)=0x0u;
edi=(ebp-0x6cu);
M8(ebp-0x54u,0)=0x1u;
L22fd3eb:;
eax=M32(esi,4);
ecx=M32(ebp,8);
x0=v_d(eax);
edx=M32(ecx,0);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(ecx,4);
x1=v_d(edx);
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(esi,8);
x1=S_cvtdq2ps(x1,x1);
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x50u,0)=x1[0];
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x1=v_d(ecx);
x1=S_cvtdq2ps(x1,x1);
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
M32(ebp,8)=x1[0];
{u32 a=M32(ebx,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22fd45b;}
L22fd44e:;
{u32 a=M32(ebx,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22fd45b;}
L22fd453:;
eax=M32(esi,12);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22fd467;}
L22fd45b:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x22fd467)g_esp=esp;eax=f_22e9fa0(ecx,edx);esp+=16;
L22fd467:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
edx=M32(esi,0);
ecx=(ebp-0xf8u);
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x22fd47d)g_esp=esp;eax=f_22e9d40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M8(ebp-0x4u,0)=0x1au;
ecx=(ebp-0x190u);
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
edx=M32(edi,0);
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x22fd49a)g_esp=esp;eax=f_22e9d40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M8(ebp-0x4u,0)=0x1bu;
esp-=4;M32(esp,0)=0x18u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
SG(ebx);CP(0x22fd4b6)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=eax;
M16(eax,12)=0x101u;
M32(ebp-0x1cu,0)=eax;
eax=(ebp-0x70u);
M8(ebp-0x4u,0)=0x1cu;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1cu);
M32(ebp-0x70u,0)=0x1u;
CP(0x22fd4e1)g_esp=esp;eax=f_1167e00(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x1cu);
M32(ebp-0x74u,0)=0x3u;
M32(eax,0)=0x48da20u;
eax=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
CP(0x22fd4fa)g_esp=esp;eax=f_1167e00(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x1cu);
M32(ebp-0x78u,0)=0x4u;
M32(eax,0)=0x483060u;
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
CP(0x22fd513)g_esp=esp;eax=f_1167e00(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x18u;
M32(eax,0)=0x492560u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
SG(ebx);CP(0x22fd52e)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=eax;
M16(eax,12)=0x101u;
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x7cu);
M8(ebp-0x4u,0)=0x1du;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x24u);
M32(ebp-0x7cu,0)=0x1u;
CP(0x22fd559)g_esp=esp;eax=f_1167e00(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x24u);
M32(ebp-0x80u,0)=0x3u;
M32(eax,0)=0x48b3f0u;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
CP(0x22fd572)g_esp=esp;eax=f_1167e00(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x24u);
M32(ebp-0x84u,0)=0x4u;
M32(eax,0)=0x488d20u;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
CP(0x22fd591)g_esp=esp;eax=f_1167e00(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(0x398fe6cu,0));
x1=v_d(M32(ebp-0x50u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(eax,0)=0x478d40u;
if((da>db)){goto L22fd5ae;}
L22fd5a9:;
x1=v_d(M32(ebp,8));
L22fd5ae:;
eax=M32(esi,12);
ecx=(ebp-0x1cu);
M32(ebp-0x14u,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x22fd5c0)g_esp=esp;eax=f_1167e00(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebp,8));
ecx=(ebp-0x190u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xf8u);
eax=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
esp=esp-0x8u;
M32(esp,4)=x0[0];
x0=v_d(M32(ebp-0x50u,0));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=0x1u;
{u32 t=eax;CP(0x22fd5ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x14u;
{u8 a=M8(ebp-0x54u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22fd600;}
L22fd5f5:;
eax=(ebp-0x6cu);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x22fd600)g_esp=esp;eax=f_228c0c0(ecx,0);esp+=8;
L22fd600:;
eax=M32(ebp-0x24u,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
ecx=eax;
CP(0x22fd611)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1eu;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x22fd61d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
esp=esp+0x4u;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
ecx=eax;
CP(0x22fd631)g_esp=esp;eax=f_72e690(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x1fu;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x22fd63d)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
ecx=(ebp-0x190u);
SG(ebx);CP(0x22fd64b)g_esp=esp;eax=f_229d770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
ecx=(ebp-0xf8u);
SG(ebx);CP(0x22fd656)g_esp=esp;eax=f_229d770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
{u8 a=M8(ebp-0x54u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22fd668;}
L22fd65c:;
ecx=M32(ebp-0x58u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fd668;}
L22fd663:;
CP(0x22fd668)g_esp=esp;eax=f_710b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
L22fd668:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_22fd679(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22fd679:;
ecx=(ebp-0x120u);
SG(ebx);CP(0x22fd684)g_esp=esp;eax=f_227c230(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x14u,0)=eax;
M8(ebp-0x4u,0)=0x22u;
eax=0x401u;
M16(ebp-0x4cu,0)=(u16)eax;
M8(ebp-0x4au,0)=0x57u;
M8(ebp-0x49u,0)=0x6au;
M8(ebp-0x48u,0)=0x69u;
M8(ebp-0x47u,0)=0x72u;
M8(ebp-0x46u,0)=0x4cu;
M8(ebp-0x45u,0)=0x24u;
M8(ebp-0x44u,0)=0xa2u;
M8(ebp-0x43u,0)=0x70u;
M8(ebp-0x42u,0)=0x67u;
M8(ebp-0x41u,0)=0x30u;
M8(ebp-0x40u,0)=0x52u;
M8(ebp-0x3fu,0)=0x25u;
M8(ebp-0x3eu,0)=0xf3u;
M8(ebp-0x3du,0)=0x69u;
M8(ebp-0x3cu,0)=0x7au;
M8(ebp-0x3bu,0)=0x64u;
M8(ebp-0x3au,0)=0x22u;
M8(ebp-0x39u,0)=0x70u;
M8(ebp-0x38u,0)=0x60u;
M8(ebp-0x37u,0)=0x75u;
M8(ebp-0x36u,0)=0x0u;
M8(ebp-0x35u,0)=0x28u;
M8(ebp-0x34u,0)=0xecu;
M8(ebp-0x33u,0)=0x74u;
M8(ebp-0x32u,0)=0x7du;
M8(ebp-0x31u,0)=0x64u;
M8(ebp-0x30u,0)=0x0u;
M8(ebp-0x2fu,0)=0x26u;
M8(ebp-0x2eu,0)=0xf2u;
M8(ebp-0x2du,0)=0x61u;
M8(ebp-0x2cu,0)=0x6du;
M8(ebp-0x2bu,0)=0x64u;
M8(ebp-0x2au,0)=0x23u;
M8(ebp-0x29u,0)=0x4u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x4au,0));
esp-=4;M32(esp,0)=ecx;
eax=(ebp+11);
M8(ebp,11)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x22u;
ecx=(ebp-0x28u);
CP(0x22fd732)g_esp=esp;eax=f_7223b0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x23u;
ecx=(ebp-0x4au);
edi=0;
ecx=ecx-M32(ebp-0x28u,0);
M32(ebp,8)=ecx;
L22fd741:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x4cu,0));
esi=M32(ebp-0x28u,0);
ebx=(u16)eax;
esi=esi+edi;
edx=(edx&0xffffff00u)|(u8)(M8(ecx+esi,0));
eax=(ebx+edi);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=ebx;
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(ebx+edi);
ecx=ecx&0xfu;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=(ecx&31);u8 a=(u8)ebx;u8 r=(u8)((u32)a<<n);ebx=(ebx&0xffffff00u)|(u8)(r);}
ecx=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)edx);
M8(esi,0)=(u8)eax;
{u32 a=edi,b=0x22u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22fd741;}
L22fd775:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x68u);
CP(0x22fd780)g_esp=esp;eax=f_719930(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x28u);
SG(ebx);SG(edi);CP(0x22fd788)g_esp=esp;eax=f_6f8dd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x24u;
edx=(ebp-0x68u);
{u32 a=M32(ebp-0x54u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){edx=M32(ebp-0x68u,0);}
CP(0x22fd7a7)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x22u;
ecx=(ebp-0x68u);
SG(ebx);SG(edi);CP(0x22fd7b6)g_esp=esp;eax=f_70c030(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
CP(0x22fd7bf)g_esp=esp;eax=f_227c300(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0x120u);
M8(ebp-0x4u,0)=0x21u;
SG(ebx);CP(0x22fd7ce)g_esp=esp;eax=f_227c280(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x22fd7d7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x22fd7d7);
}
u32 f_22fd7e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L22fd7e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283d9efu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x260u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x78u,0)=0x0u;
edx=ecx;
M32(ebp-0x10u,0)=esp;
ecx=(ebp+8);
M32(ebp-0x14u,0)=edx;
M32(ebp-0x4u,0)=0x0u;
CP(0x22fd821)g_esp=esp;eax=f_22fe2b0(ecx,0);esp+=4;
{u32 t=M32(edx,12);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x1d4u);
{u32 t=M32(edx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,4);esp-=4;M32(esp,0)=t;}
edx=M32(edx,0);
CP(0x22fd837)g_esp=esp;eax=f_22e9d40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=(ebp-0x68u);
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x70u);
M32(ebp-0x70u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x54u);
M32(ebp-0x6cu,0)=0x1u;
CP(0x22fd85d)g_esp=esp;eax=f_968010(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=eax;
eax=(ebp-0x60u);
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x68u);
M32(ebp-0x68u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x20u);
M32(ebp-0x64u,0)=0x3u;
CP(0x22fd882)g_esp=esp;eax=f_968010(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xf4u);
M8(ebp-0x4u,0)=0x3u;
CP(0x22fd893)g_esp=esp;eax=f_22fdd60(ecx,edx);esp+=12;edx=RG(edx);
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fd8be;}
L22fd89a:;
eax=M32(ebp-0x18u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x22fd8a9)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
L22fd8be:;
M8(ebp-0x4u,0)=0x6u;
ecx=M32(ebp-0x54u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fd8ed;}
L22fd8c9:;
eax=M32(ebp-0x4cu,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x22fd8d8)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
L22fd8ed:;
ecx=(ebp-0xf4u);
CP(0x22fd8f8)g_esp=esp;eax=f_22fdd90(ecx,0);esp+=4;
x0=MV(ebp,8);
esi=M32(ebp,64);
ecx=M32(ebp-0x14u,0);
MV(eax,0)=x0;
x0=v_q(M64(ebp,24));
M64(eax,16)=v_lo64(x0);
edx=M32(esi,0);
{u32 a=M32(edi,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22fd926;}
L22fd916:;
eax=M32(edi,8);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22fd926;}
L22fd91e:;
eax=M32(edi,12);
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22fd934;}
L22fd926:;
{u32 t=M32(ecx,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x22fd934)g_esp=esp;eax=f_22e9fa0(ecx,edx);esp+=16;
L22fd934:;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
edx=M32(edi,0);
ecx=(ebp-0x164u);
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x22fd94a)g_esp=esp;eax=f_22e9d40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
esp=esp+0xcu;
eax=M32(eax,12);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22fd9ba;}
L22fd958:;
eax=(ebp-0x164u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xf4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1d4u);
esp-=4;M32(esp,0)=eax;
eax=S_tt(MF(ebp,76));
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
eax=(u8)eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x22fd984)g_esp=esp;eax=f_498e00(ecx,edx);esp+=4;edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);
esp=esp+0x20u;
ecx=(ebp-0x164u);
SG(ebx);CP(0x22fd992)g_esp=esp;eax=f_229d770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
M8(ebp-0x4u,0)=0x7u;
ecx=(ebp-0xccu);
eax=M32(ebp-0xd4u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22fda2c;}
L22fd9aa:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x22fd9b4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x7u;
goto L22fda1f;
L22fd9ba:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22fda53;}
L22fd9c3:;
eax=(ebp-0x164u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xf4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1d4u);
esp-=4;M32(esp,0)=eax;
eax=S_tt(MF(ebp,76));
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
eax=(u8)eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x22fd9ef)g_esp=esp;eax=f_4ad090(ecx,edx);esp+=4;edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);
esp=esp+0x20u;
ecx=(ebp-0x164u);
SG(ebx);CP(0x22fd9fd)g_esp=esp;eax=f_229d770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
M8(ebp-0x4u,0)=0x9u;
ecx=(ebp-0xccu);
eax=M32(ebp-0xd4u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22fda2c;}
L22fda11:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0xau;
SG(ebx);CP(0x22fda1b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x9u;
L22fda1f:;
esp=esp+0x4u;
M32(ebp-0xd4u,0)=0x0u;
L22fda2c:;
ecx=(ebp-0xf4u);
CP(0x22fda37)g_esp=esp;eax=f_229dc40(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x1d4u);
SG(ebx);CP(0x22fda42)g_esp=esp;eax=f_229d770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L22fda53:;
ecx=M32(esi,0);
eax=ecx;
{u32 b=0x8000001fu,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L22fda65;}
L22fda5e:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xffffffe0u;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L22fda65:;
if(!zf){goto L22fdaa7;}
L22fda67:;
edx=M32(esi,4);
eax=edx;
{u32 b=0x8000001fu,a=eax;u32 r=a&b;eax=r;fr=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
if(!((i32)fr<0)){goto L22fda7a;}
L22fda73:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xffffffe0u;
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i32)fr==0);}}
L22fda7a:;
if(!zf){goto L22fdaa7;}
L22fda7c:;
eax=(ebp-0x164u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xf4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1d4u);
esp-=4;M32(esp,0)=eax;
eax=S_tt(MF(ebp,76));
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x22fdaa5)g_esp=esp;eax=f_4b8190(ecx,edx);esp+=4;edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);
goto L22fdad2;
L22fdaa7:;
eax=(ebp-0x164u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xf4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1d4u);
esp-=4;M32(esp,0)=eax;
eax=S_tt(MF(ebp,76));
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
eax=(u8)eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x22fdad2)g_esp=esp;eax=f_4c1700(ecx,edx);esp+=4;edx=RG(edx);ebx=RG(ebx);ebp=RG(ebp);
L22fdad2:;
esp=esp+0x20u;
ecx=(ebp-0x164u);
SG(ebx);CP(0x22fdae0)g_esp=esp;eax=f_229d770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
M8(ebp-0x4u,0)=0xbu;
ecx=(ebp-0xccu);
eax=M32(ebp-0xd4u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22fda2c;}
L22fdaf8:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0x22fdb02)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0xbu;
goto L22fda1f;
}
u32 f_22fdb0b(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22fdb0b:;
ecx=(ebp-0x26cu);
SG(ebx);CP(0x22fdb16)g_esp=esp;eax=f_227c230(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x6cu,0)=eax;
eax=0x401u;
M16(ebp-0x42u,0)=(u16)eax;
M8(ebp-0x40u,0)=0x57u;
M8(ebp-0x3fu,0)=0x6au;
M8(ebp-0x3eu,0)=0x69u;
M8(ebp-0x3du,0)=0x72u;
M8(ebp-0x3cu,0)=0x4cu;
M8(ebp-0x3bu,0)=0x24u;
M8(ebp-0x3au,0)=0xa2u;
M8(ebp-0x39u,0)=0x70u;
M8(ebp-0x38u,0)=0x67u;
M8(ebp-0x37u,0)=0x30u;
M8(ebp-0x36u,0)=0x57u;
M8(ebp-0x35u,0)=0x21u;
M8(ebp-0x34u,0)=0xf2u;
M8(ebp-0x33u,0)=0x70u;
M8(ebp-0x32u,0)=0x20u;
M8(ebp-0x31u,0)=0x75u;
M8(ebp-0x30u,0)=0x6au;
M8(ebp-0x2fu,0)=0x61u;
M8(ebp-0x2eu,0)=0x28u;
M8(ebp-0x2du,0)=0x79u;
M8(ebp-0x2cu,0)=0x4eu;
M8(ebp-0x2bu,0)=0x31u;
M8(ebp-0x2au,0)=0xf7u;
M8(ebp-0x29u,0)=0x70u;
M8(ebp-0x28u,0)=0x28u;
M8(ebp-0x27u,0)=0x76u;
M8(ebp-0x26u,0)=0x52u;
M8(ebp-0x25u,0)=0x21u;
M8(ebp-0x24u,0)=0xedu;
M8(ebp-0x23u,0)=0x65u;
M8(ebp-0x22u,0)=0x21u;
M8(ebp-0x21u,0)=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x40u,0));
M8(ebp-0x4u,0)=0xfu;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
SG(ebx);CP(0x22fdbc5)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
M32(ebp-0x74u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fdcfe;}
L22fdbd5:;
x0=(V){0,0,0,0};
M32(ebp-0x20u,0)=edi;
eax=(edi+32);
MV(edi,0)=x0;
M32(ebp-0x18u,0)=eax;
MV(edi,16)=x0;
M32(ebp-0x1cu,0)=eax;
ecx=0;
M32(ebp-0x4u,0)=0x10u;
edx=(ebp-0x40u);
M32(ebp-0x48u,0)=ecx;
edx=edx-edi;
M32(ebp-0x64u,0)=edx;

L22fdc00:;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x42u,0));
esi=(edi+ecx);
edx=(edx&0xffffff00u)|(u8)(M8(edx+esi,0));
edi=M32(ebp-0x74u,0);
eax=(u16)eax;
M32(ebp-0x14u,0)=eax;
eax=eax+ecx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfu);
ecx=(ecx&0xffffff00u)|(u8)(0x10u);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=M32(ebp-0x14u,0);
{u32 n=(ecx&31);u16 a=(u16)eax;u16 r=(u16)((u32)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=M32(ebp-0x14u,0);
ecx=ecx+M32(ebp-0x48u,0);
ecx=ecx&0xfu;
{u32 t=(ebp-0x14u);u32 n=(ecx&31);u8 a=M8(t,0);u8 r=(u8)((u32)a<<n);M8(t,0)=r;}
ecx=M32(ebp-0x48u,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax|M8(ebp-0x14u,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax^(u8)edx);
M32(ebp-0x48u,0)=ecx;
edx=M32(ebp-0x64u,0);
M8(esi,0)=(u8)eax;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22fdc00;}
L22fdc43:;
ecx=edi;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0xfu;
M8(ebp-0x60u,0)=0x0u;
edx=(ecx+1);
L22fdc61:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22fdc61;}
L22fdc68:;
ecx=ecx-edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x60u);
CP(0x22fdc74)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0xfu;
eax=M32(ebp-0x18u,0);
eax=eax-edi;
M32(ebp-0x78u,0)=0x2u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22fdc9a;}
L22fdc8b:;
ecx=M32(edi-0x4u,0);
edi=edi-ecx;
eax=(edi-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22fdcf9;}
L22fdc98:;
edi=ecx;
L22fdc9a:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0x22fdca7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x12u;
edx=(ebp-0x60u);
{u32 a=M32(ebp-0x4cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0x6cu,0);
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
ecx=esi;
if(!((i8)fr==0)){edx=M32(ebp-0x60u,0);}
CP(0x22fdccb)g_esp=esp;eax=f_73e480(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M8(ebp-0x4u,0)=0xeu;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((ca>=cb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22fdd2d;}
L22fdcdf:;
eax=(ecx+1);
ecx=M32(ebp-0x60u,0);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22fdd1c;}
L22fdcec:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22fdd1a;}
L22fdcf9:;
SG(ebx);SG(edi);CP(0x22fdcfe)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x22fdcfe);
L22fdcfe:;
ecx=(ebp-0x84u);
CP(0x22fdd09)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
CP(0x22fdd1a)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L22fdd1a:;
ecx=edx;
L22fdd1c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x13u;
SG(ebx);CP(0x22fdd26)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0xeu;
L22fdd2d:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0xfu;
M8(ebp-0x60u,0)=0x0u;
CP(0x22fdd47)g_esp=esp;eax=f_227c300(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0x26cu);
M8(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0x22fdd56)g_esp=esp;eax=f_227c280(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x22fdd5f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x22fdd5f);
}
u32 f_22fdd60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L22fdd60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(esp,12)=esi;
M32(esp,12)=0x12002u;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
CP(0x22fdd85)g_esp=esp;eax=f_22fddf0(ecx,edx);esp+=16;edx=RG(edx);
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_22fdd90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L22fdd90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
esi=M32(ebx,28);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22fddc7;}
L22fdda5:;
eax=M32(ebx,32);
eax=eax+0x4u;

L22fddb0:;
edx=M32(eax,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L22fddbf;}
L22fddb7:;
ecx=M32(eax,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx*edx;
edi=edi+ecx;
L22fddbf:;
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22fddb0;}
L22fddc7:;
eax=M32(ebx,24);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
eax=eax+0x7u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax*edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax+M32(ebx,12);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_22fddf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22fddf0:;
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
esp-=4;M32(esp,0)=0x283da26u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=0x0u;
edi=M32(ebx,12);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x28u);
eax=M32(edi,4);
eax=eax-M32(edi,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x22fde47)g_esp=esp;eax=f_a90160(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(edi,4);
esi=0;
edx=M32(edi,0);
eax=ecx;
eax=eax-edx;
M32(ebp-0x18u,0)=0x1u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fde99;}
L22fde60:;
eax=M32(ebx,16);
edi=(esi*4);
ecx=ecx-edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=M32(eax,0);
eax=M32(eax+edi,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22fdf9a;}
L22fde7c:;
ecx=M32(edx+eax*4,0);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp-0x28u,0);
M32(edi+eax,0)=ecx;
eax=M32(ebx,12);
ecx=M32(eax,4);
edx=M32(eax,0);
eax=ecx;
eax=eax-edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22fde60;}
L22fde99:;
esi=M32(ebp-0x14u,0);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
SG(ebx);CP(0x22fdeaa)g_esp=esp;eax=f_22fdfb0(ecx,0);esp+=12;edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fded9;}
L22fdeb5:;
eax=M32(ebp-0x20u,0);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x22fdec4)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
L22fded9:;
{u32 a=M32(esi,28),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22fdf83;}
L22fdee3:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x34u);
CP(0x22fdeee)g_esp=esp;eax=f_6f63c0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x30u,0);
ecx=0x1u;
eax=M32(ebp-0x34u,0);
edx=edx-eax;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L22fdf53;}
L22fdf08:;
edi=ecx;
edx=ecx;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}

L22fdf10:;
ecx=M32(eax+edx*4-0x4u,0);
esi=M32(eax+edx*4,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22fdf44;}
L22fdf1b:;
M32(eax+edx*4,0)=ecx;
M32(eax+edx*4-0x4u,0)=esi;
esi=M32(ebp-0x14u,0);
ecx=M32(esi,32);
x0=MV(ecx+edi-0x10u,0);
x1=MV(ecx+edi,0);
MV(ecx+edi,0)=x0;
MV(ecx+edi-0x10u,0)=x1;
edi=edi-0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22fdf10;}
L22fdf42:;
goto L22fdf47;
L22fdf44:;
esi=M32(ebp-0x14u,0);
L22fdf47:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22fdf08;}
L22fdf53:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fdf83;}
L22fdf57:;
ecx=M32(ebp-0x2cu,0);
edx=eax;
ecx=ecx-eax;
ecx=ecx&0xfffffffcu;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22fdf76;}
L22fdf69:;
eax=M32(eax-0x4u,0);
edx=edx-eax;
ecx=(edx-0x4u);
{u32 a=ecx,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L22fdf9f;}
L22fdf76:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x22fdf80)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22fdf83:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L22fdf9a:;
CP(0x22fdf9f)g_esp=esp;eax=f_7ef750(0,0);esp=RG(esp);
TRAP(0x22fdf9f);
L22fdf9f:;
SG(ebx);SG(edi);CP(0x22fdfa4)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x22fdfa4);
}
u32 f_22fdfb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22fdfb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
x0=(V){0,0,0,0};
eax=0;
ecx=0x4u;
M64(edi,28)=v_lo64(x0);
M32(edi,36)=0x0u;
MV(edi,0)=x0;
M64(edi,16)=v_lo64(x0);
M16(edi,26)=(u16)eax;
eax=(edi+40);
M8(edi,25)=0x0u;


L22fdff0:;
M32(eax,0)=0x0u;
eax=(eax+16);
M32(eax-0xcu,0)=0x0u;
M32(eax-0x8u,0)=0x0u;
M32(eax-0x4u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22fdff0;}
L22fe013:;
esi=M32(ebp,12);
eax=M32(ebp,8);
M32(edi,104)=ecx;
M32(edi,108)=ecx;
ecx=edi;
M32(edi,24)=eax;
eax=M32(esi,4);
eax=eax-M32(esi,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x22fe032)g_esp=esp;eax=f_229df60(ecx,0);esp+=8;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x22fe03b)g_esp=esp;eax=f_229df00(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,0);
ecx=M32(esi,4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22fe054;}
L22fe044:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22fe0fa;}
L22fe04d:;
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22fe044;}
L22fe054:;
ecx=edi;
CP(0x22fe05b)g_esp=esp;eax=f_229dc40(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,28);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22fe0b0;}
L22fe062:;
ecx=M32(edi,32);
ebx=esi;
ecx=ecx+0x4u;
esi=0;

L22fe070:;
edx=M32(ecx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22fe07f;}
L22fe077:;
eax=M32(ecx,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*edx;
esi=esi+eax;
L22fe07f:;
ecx=ecx+0x10u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22fe070;}
L22fe087:;
ecx=M32(edi,32);
ecx=ecx+0x4u;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x4u,0)=esi;
esi=M32(edi,28);
L22fe094:;
edx=M32(ecx,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L22fe0a3;}
L22fe09b:;
eax=M32(ecx,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*edx;
ebx=ebx+eax;
L22fe0a3:;
ecx=ecx+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L22fe094;}
L22fe0ab:;
ecx=M32(ebp-0x4u,0);
goto L22fe0b7;
L22fe0b0:;
ecx=0x1u;
ebx=0;
L22fe0b7:;
eax=M32(edi,24);
ecx=ecx-ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
eax=eax+0x7u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax*ecx;
eax=eax+0x7fu;
eax=eax&0xffffff80u;
eax=eax+0x87u;
esp-=4;M32(esp,0)=eax;
CP(0x22fe0dc)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(eax,0)=0x26a9157u;
M32(eax,4)=0x1u;
M32(edi,104)=eax;
eax=eax+0x87u;
eax=eax&0xffffff80u;
M32(edi,12)=eax;
L22fe0fa:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_22fe110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22fe110:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x40u;
edx=(ecx+24);
M32(ebp-0x8u,0)=ecx;
eax=(ecx+16);
M32(ebp-0x24u,0)=edx;
x0=(V){0,0,0,0};
MV(ecx,0)=x0;
M32(eax,0)=0x0u;
M32(ecx,20)=0x0u;
M32(edx,0)=ecx;
M32(edx,4)=0x2u;
M32(edx,8)=0x2u;
M32(ecx,40)=eax;
M32(ecx,48)=0x2u;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esi=(ebp-0x20u);
M32(ebp-0x30u,0)=esi;
esi=(ebp-0x14u);
eax=M32(ecx,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ecx,4);
ecx=M32(edx,0);
M32(ebp-0x10u,0)=eax;
eax=M32(edx,4);
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x18u,0)=eax;
edx=M32(edx,8);
edx=edx*eax;
M32(ebp-0x2cu,0)=esi;
esi=(ebp-0x1u);
M32(ebp-0x28u,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xcu,0)=edx;
esi=edx;
{u8 a=(u8)ecx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22fe1ac;}
L22fe19f:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x3u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=ecx;}
L22fe1ac:;
eax=edx;
ecx=(ebp-0x30u);
eax=eax-esi;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
edx=0;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=esi;
edi=(esi+eax*4);
CP(0x22fe1c7)g_esp=esp;eax=f_a590c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22fe1e5;}
L22fe1ce:;

L22fe1d0:;
eax=M32(ebp-0x14u,0);
x0=MV(eax+esi*4,0);
eax=M32(ebp-0x20u,0);
MV(eax+esi*4,0)=x0;
esi=esi+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22fe1d0;}
L22fe1e5:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=(ebp-0x30u);
CP(0x22fe1f2)g_esp=esp;eax=f_a590c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x8u,0);
edx=(ebp-0x20u);
M32(ebp-0x30u,0)=edx;
esp=esp+0x4u;
edx=(ebp-0x14u);
M32(ebp-0x2cu,0)=edx;
edx=(ebp-0x1u);
ecx=M32(eax,48);
esi=ecx;
x0=v_q(M64(eax,40));
eax=M32(ebx,12);
M64(ebp-0x40u,0)=v_lo64(x0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x40u,0);
M32(ebp-0x28u,0)=edx;
edx=(ebp-0x40u);
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x24u,0)=edx;
{u8 a=(u8)eax,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22fe245;}
L22fe238:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax&0x3u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
L22fe245:;
eax=ecx;
ecx=(ebp-0x30u);
eax=eax-esi;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
edx=0;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=esi;
edi=(esi+eax*4);
CP(0x22fe260)g_esp=esp;eax=f_a590c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22fe285;}
L22fe267:;

L22fe270:;
eax=M32(ebp-0x14u,0);
x0=MV(eax+esi*4,0);
eax=M32(ebp-0x20u,0);
MV(eax+esi*4,0)=x0;
esi=esi+0x4u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22fe270;}
L22fe285:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=(ebp-0x30u);
CP(0x22fe292)g_esp=esp;eax=f_a590c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x8u,0);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_22fe2b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L22fe2b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x5=v_d(M32(ecx,4));
x1=(V){0,0,0,0};
x4=v_d(M32(ecx,12));
x0=x5;
x6=v_d(M32(ecx,0));
x2=x4;
x3=v_d(M32(ecx,8));
x2=S_mulss(x2,x6);
x0=S_mulss(x0,x3);
x2=S_subss(x2,x0);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L22fe2f3;}
L22fe2e7:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x2);
L22fe2f3:;
x0=x1;
x0=S_mulss(x0,x4);
x4=v_d(M32(0x399a9d0u,0));
x3=S_xorps(x3,x4);
x5=S_xorps(x5,x4);
M32(ecx,0)=x0[0];
x3=S_mulss(x3,x1);
x5=S_mulss(x5,x1);
M32(ecx,8)=x3[0];
x1=S_mulss(x1,x6);
M32(ecx,4)=x5[0];
M32(ecx,12)=x1[0];
x3=v_d(M32(ecx,20));
x1=v_d(M32(ecx,0));
x0=x3;
x0=S_mulss(x0,v_d(M32(ecx,8)));
x1=S_xorps(x1,x4);
x2=v_d(M32(ecx,16));
x1=S_mulss(x1,x2);
x1=S_subss(x1,x0);
M32(ecx,16)=x1[0];
x0=v_d(M32(ecx,4));
x3=S_mulss(x3,v_d(M32(ecx,12)));
x0=S_xorps(x0,x4);
x0=S_mulss(x0,x2);
x0=S_subss(x0,x3);
M32(ecx,20)=x0[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_22fe370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L22fe370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283dac9u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x194u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
esi=M32(edi,4);
esi=esi-M32(edi,0);
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0x20u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe3e1;}
L22fe3c1:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x22fe3c7);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22fe858;}
L22fe3d2:;
ecx=(esi+esi*2);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe3e1;}
L22fe3d9:;
CP(0x22fe3de)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4cu,0)=eax;
L22fe3e1:;
M32(ebp-0x48u,0)=0x3u;
M32(ebp-0x44u,0)=esi;
M32(ebp-0x4u,0)=0x1u;
ebx=M32(edi,4);
ebx=ebx-M32(edi,0);
{u32 n=3;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M8(ebp-0x4u,0)=0x2u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe437;}
L22fe417:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x22fe41d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22fe858;}
L22fe428:;
ecx=(ebx+ebx);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe437;}
L22fe42f:;
CP(0x22fe434)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x40u,0)=eax;
L22fe437:;
M32(ebp-0x3cu,0)=0x2u;
M32(ebp-0x38u,0)=ebx;
M8(ebp-0x4u,0)=0x3u;
edx=0;
ecx=M32(edi,0);
eax=M32(edi,4);
eax=eax-ecx;
M32(ebp-0x34u,0)=ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe4e9;}
L22fe45c:;
eax=M32(ebp,8);
esi=M32(ebp-0x4cu,0);
x1=v_q(M64(0x3990480u,0));
esi=esi+0x10u;
M32(ebp-0x30u,0)=ecx;
eax=M32(eax,0);
{u32 t=(ebp-0x30u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=(eax+4);

L22fe480:;
x0=v_d(M32(ecx+edx*8,0));
esi=(esi+24);
eax=M32(ebp-0x30u,0);
ebx=(ebx+8);
x0=S_cvtps2pd(x0,x0);
M64(esi-0x28u,0)=v_lo64(x0);
x0=v_d(M32(eax+ebx-0x8u,0));
x0=S_cvtps2pd(x0,x0);
M64(esi-0x20u,0)=v_lo64(x0);
M64(esi-0x18u,0)=v_lo64(x1);
x0=v_d(M32(ebx-0xcu,0));
ecx=M32(ebp-0x3cu,0);
eax=M32(ebp-0x40u,0);
ecx=ecx*edx;
x0=S_cvtps2pd(x0,x0);
M64(eax+ecx*8,0)=v_lo64(x0);
x0=v_d(M32(ebx-0x8u,0));
ecx=M32(ebp-0x3cu,0);
eax=M32(ebp-0x40u,0);
ecx=ecx*edx;
{u32 a=edx;u32 r=a+1;edx=r;}
x0=S_cvtps2pd(x0,x0);
M64(eax+ecx*8,8)=v_lo64(x0);
eax=M32(edi,4);
eax=eax-M32(edi,0);
ecx=M32(ebp-0x34u,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L22fe480;}
L22fe4e6:;
esi=M32(ebp-0x20u,0);
L22fe4e9:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3u;
ecx=(ebp-0xc4u);
CP(0x22fe4f7)g_esp=esp;eax=f_22fee40(ecx,edx);esp+=12;edx=RG(edx);
eax=(ebp-0x6cu);
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x68u,0)=0x0u;
edi=0x3u;
M8(ebp-0x4u,0)=0x5u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=esi;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe527;}
L22fe51d:;
ecx=edi;
CP(0x22fe524)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x6cu,0)=eax;
L22fe527:;
M32(ebp-0x68u,0)=edi;
eax=(ebp-0x64u);
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x60u,0)=0x0u;
M8(ebp-0x4u,0)=0x7u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe550;}
L22fe546:;
ecx=esi;
CP(0x22fe54d)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x64u,0)=eax;
L22fe550:;
M32(ebp-0x60u,0)=esi;
eax=(ebp-0x4cu);
M8(ebp-0x4u,0)=0x8u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0xc4u);
CP(0x22fe566)g_esp=esp;eax=f_22feb30(ecx,0);esp+=8;
ecx=(ebp-0xc4u);
CP(0x22fe571)g_esp=esp;eax=f_2300430(ecx,0);esp+=4;edx=RG(edx);
eax=(ebp-0xc4u);
M8(ebp-0x4u,0)=0x9u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x19cu);
CP(0x22fe587)g_esp=esp;eax=f_22fe8d0(ecx,edx);esp+=8;edx=RG(edx);
eax=(ebp-0x40u);
M8(ebp-0x4u,0)=0xau;
M32(ebp-0x134u,0)=eax;
ecx=(ebp-0x12cu);
eax=(ebp-0x19cu);
esp-=4;M32(esp,0)=eax;
CP(0x22fe5a6)g_esp=esp;eax=f_22fe8d0(ecx,edx);esp+=8;edx=RG(edx);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M8(ebp-0x4u,0)=0xcu;
eax=M32(ebp-0x134u,0);
esi=M32(ebp-0x124u,0);
edi=M32(eax,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe5e6;}
L22fe5d2:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe5e6;}
L22fe5d6:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x22fe5dc);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L22fe85d;}
L22fe5e6:;
ebx=esi;
M32(ebp-0x20u,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe603;}
L22fe5ef:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe603;}
L22fe5f3:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x22fe5f9);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L22fe85d;}
L22fe603:;
eax=edi;
eax=eax*ebx;
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe61f;}
L22fe60f:;
ecx=eax;
CP(0x22fe616)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x124u,0);
M32(ebp-0x1cu,0)=eax;
L22fe61f:;
ecx=M32(ebp-0x134u,0);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x14u,0)=ebx;
ebx=M32(ecx,4);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22fe637;}
L22fe632:;
{u32 a=M32(ebp-0x20u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22fe688;}
L22fe637:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe64f;}
L22fe63b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe64f;}
L22fe63f:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x22fe645);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L22fe85d;}
L22fe64f:;
edi=ebx;
edi=edi*esi;
{u32 a=edi,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22fe682;}
L22fe659:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe66b;}
L22fe660:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22fe668)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22fe66b:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe67b;}
L22fe66f:;
ecx=edi;
CP(0x22fe676)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x1cu,0)=eax;
goto L22fe682;
L22fe67b:;
M32(ebp-0x1cu,0)=0x0u;
L22fe682:;
M32(ebp-0x18u,0)=ebx;
M32(ebp-0x14u,0)=esi;
L22fe688:;
edx=M32(ebp-0x134u,0);
eax=(ebp-0x12cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1cu);
CP(0x22fe69d)g_esp=esp;eax=f_2301e40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=M32(ebp-0xccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe6b5;}
L22fe6aa:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22fe6b2)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22fe6b5:;
eax=M32(ebp-0xd4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe6ca;}
L22fe6bf:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22fe6c7)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22fe6ca:;
ecx=(ebp-0x12cu);
CP(0x22fe6d5)g_esp=esp;eax=f_22eb230(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x13cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe6ea;}
L22fe6df:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22fe6e7)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22fe6ea:;
eax=M32(ebp-0x144u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe6ff;}
L22fe6f4:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22fe6fc)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22fe6ff:;
ecx=(ebp-0x19cu);
CP(0x22fe70a)g_esp=esp;eax=f_22eb230(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe71c;}
L22fe711:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22fe719)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22fe71c:;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe72e;}
L22fe723:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22fe72b)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22fe72e:;
ecx=(ebp-0xc4u);
CP(0x22fe739)g_esp=esp;eax=f_22eb230(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
ecx=0x4u;
M8(ebp-0x4u,0)=0x11u;
CP(0x22fe75c)g_esp=esp;eax=f_a55a40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x28u,0)=0x2u;
M32(ebp-0x24u,0)=0x2u;
x0=v_q(M64(ecx,0));
x0=S_cvtpd2ps(x0,x0);
esi=M32(ebp-0x50u,0);
M32(eax,0)=x0[0];
ecx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x18u,0);
x0=v_q(M64(ecx+eax*8,0));
ecx=M32(ebp-0x2cu,0);
eax=M32(ebp-0x28u,0);
x0=S_cvtpd2ps(x0,x0);
M32(ecx+eax*4,0)=x0[0];
ecx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x2cu,0);
x0=v_q(M64(ecx,8));
x0=S_cvtpd2ps(x0,x0);
M32(eax,4)=x0[0];
ecx=M32(ebp-0x18u,0);
eax=M32(ebp-0x1cu,0);
x0=v_q(M64(eax+ecx*8,8));
ecx=M32(ebp-0x2cu,0);
eax=M32(ebp-0x28u,0);
x0=S_cvtpd2ps(x0,x0);
M32(ecx+eax*4,4)=x0[0];
ecx=M32(ebp-0x18u,0);
eax=M32(ebp-0x1cu,0);
ecx=ecx+ecx;
x0=v_q(M64(eax+ecx*8,0));
x0=S_cvtpd2ps(x0,x0);
M32(ebp-0x58u,0)=x0[0];
x0=v_q(M64(eax+ecx*8,8));
eax=(ebp-0x58u);
x0=S_cvtpd2ps(x0,x0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x54u,0)=x0[0];
CP(0x22fe7fd)g_esp=esp;eax=f_22fe110(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe80f;}
L22fe804:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22fe80c)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22fe80f:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe821;}
L22fe816:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22fe81e)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22fe821:;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe833;}
L22fe828:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22fe830)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22fe833:;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe845;}
L22fe83a:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22fe842)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22fe845:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L22fe858:;
CP(0x22fe85d)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22fe85d);
L22fe85d:;
CP(0x22fe862)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22fe862);
}
u32 f_22fe870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L22fe870:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,96);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe885;}
L22fe87a:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22fe882)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22fe885:;
eax=M32(esi,88);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe897;}
L22fe88c:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22fe894)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22fe897:;
ecx=esi;
esi=M32(esp,0);esp+=4;
g_esp=esp;eax=f_22eb230(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);SG(edx);return eax;
}
u32 f_22fe8d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L22fe8d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283daf8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
CP(0x22fe8f9)g_esp=esp;eax=f_22fe970(ecx,edx);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(edi,92);
CP(0x22fe908)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,88)=eax;
ecx=M32(edi,92);
M32(esi,92)=ecx;
ecx=M32(edi,92);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe928;}
L22fe91b:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,88);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22fe925)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22fe928:;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(edi,100);
CP(0x22fe934)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,96)=eax;
ecx=M32(edi,100);
M32(esi,100)=ecx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe951;}
L22fe944:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,96);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22fe94e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22fe951:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_22fe970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L22fe970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283db54u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
ecx=M32(esi,8);
ecx=ecx*M32(esi,4);
CP(0x22fe99f)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=eax;
ecx=M32(esi,4);
M32(edi,4)=ecx;
ecx=M32(esi,8);
M32(edi,8)=ecx;
ecx=M32(esi,8);
ecx=ecx*M32(esi,4);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe9c7;}
L22fe9bb:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22fe9c4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22fe9c7:;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,16);
CP(0x22fe9d6)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,12)=eax;
ecx=M32(esi,16);
M32(edi,16)=ecx;
ecx=M32(esi,16);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fe9f6;}
L22fe9e9:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22fe9f3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22fe9f6:;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(esi,24);
CP(0x22fea02)g_esp=esp;eax=f_a55a40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,20)=eax;
ecx=M32(esi,24);
M32(edi,24)=ecx;
ecx=M32(esi,24);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fea22;}
L22fea15:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22fea1f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22fea22:;
M8(ebp-0x4u,0)=0x2u;
ecx=M32(esi,32);
CP(0x22fea2e)g_esp=esp;eax=f_a55a40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,28)=eax;
ecx=M32(esi,32);
M32(edi,32)=ecx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fea4b;}
L22fea3e:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22fea48)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22fea4b:;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(esi,40);
CP(0x22fea57)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,36)=eax;
ecx=M32(esi,40);
M32(edi,40)=ecx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fea74;}
L22fea67:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22fea71)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22fea74:;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(esi,48);
CP(0x22fea80)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,44)=eax;
ecx=M32(esi,48);
M32(edi,48)=ecx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fea9d;}
L22fea90:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22fea9a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22fea9d:;
M8(ebp-0x4u,0)=0x5u;
ecx=M32(esi,56);
CP(0x22feaa9)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,52)=eax;
ecx=M32(esi,56);
M32(edi,56)=ecx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22feac6;}
L22feab9:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x22feac3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L22feac6:;
eax=M8(esi,60);
ecx=M32(ebp-0xcu,0);
M8(edi,60)=(u8)eax;
eax=M8(esi,61);
M8(edi,61)=(u8)eax;
x0=v_q(M64(esi,64));
M64(edi,64)=v_lo64(x0);
x0=v_q(M64(esi,72));
M64(edi,72)=v_lo64(x0);
eax=M32(esi,80);
M32(edi,80)=eax;
eax=M32(esi,84);
M32(edi,84)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_22feb10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L22feb10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
M32(ebp-0x4u,0)=esi;
CP(0x22feb22)g_esp=esp;eax=f_22fe8d0(ecx,edx);esp+=8;edx=RG(edx);
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_22feb30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22feb30:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x28u;
edx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ecx;
edi=M32(edx,4);
eax=M32(edx,0);
esi=M32(edx,8);
M32(ebp-0x10u,0)=eax;
M32(ebp-0xcu,0)=edi;
{u32 a=M32(ecx,4),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22feb69;}
L22feb64:;
{u32 a=M32(ecx,8),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22feb8b;}
L22feb69:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22feb7d;}
L22feb6d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22feb7d;}
L22feb71:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x22feb77);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L22febfa;}
L22feb7d:;
esp-=4;M32(esp,0)=esi;
esi=esi*edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x22feb88)g_esp=esp;eax=f_228d260(ecx,edx);esp+=16;edx=RG(edx);
ecx=M32(ebp-0x8u,0);
L22feb8b:;
eax=M32(ecx,4);
edx=(ebp-0x18u);
esi=M32(ecx,0);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=esi;
edi=M32(ecx,8);
M32(ebp-0x28u,0)=edx;
edx=(ebp-0x10u);
edi=edi*eax;
M32(ebp-0x24u,0)=edx;
edx=(ebp-0x1u);
M32(ebp-0x20u,0)=edx;
M32(ebp-0x1cu,0)=ecx;
ecx=0;
eax=edi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=eax;
edx=edx&0xfffffffeu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22febd8;}
L22febc1:;
eax=M32(ebp-0x10u,0);
x0=MV(eax+ecx*8,0);
MV(esi+ecx*8,0)=x0;
ecx=ecx+0x2u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22febd8;}
L22febd3:;
esi=M32(ebp-0x18u,0);
goto L22febc1;
L22febd8:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x28u);
CP(0x22febe1)g_esp=esp;eax=f_2290bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x8u,0);
esp=esp+0x4u;
CP(0x22febec)g_esp=esp;eax=f_22fefd0(ecx,edx);esp+=4;
eax=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;return eax;
L22febfa:;
CP(0x22febff)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22febff);
}
u32 f_22fec00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L22fec00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x64u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x8u,0)=edi;
eax=M32(edi,12);
{u32 a=eax,b=0x30u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22fed29;}
L22fec1d:;
{u32 a=M32(ebx,8),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22fed29;}
L22fec27:;
edx=0;
M32(ebp-0xcu,0)=edx;

L22fec30:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,8));
M8(ebp,15)=(u8)ecx;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L22fec44;}
L22fec3a:;
ecx=(edx+48);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
goto L22fec50;
L22fec44:;
eax=eax-edx;
edx=0;
ecx=(eax-0x30u);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){edx=ecx;}
L22fec50:;
ebx=M32(ebp-0x8u,0);
eax=eax-edx;
edi=M32(edi,16);
edi=edi+edx;
M32(ebp-0x4u,0)=edx;
ebx=M32(ebx,0);
esi=M32(ebx,4);
edx=esi;
ecx=M32(ebx,0);
esi=esi-edi;
edx=edx*M32(ebp-0x4u,0);
M32(ebp-0x24u,0)=esi;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x1cu,0)=ebx;
edx=edx+edi;
edi=M32(ebp,8);
edi=M32(edi,4);
ecx=(ecx+edx*8);
M32(ebp-0x28u,0)=ecx;
esi=edi;
ecx=M32(ebp-0x4u,0);
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebx,4);
M32(ebp-0x10u,0)=ecx;
edx=M32(ebx,4);
esi=esi-edx;
ecx=M32(ebp-0x8u,0);
M32(ebp-0x2cu,0)=edi;
edi=M32(ebp-0x8u,0);
M32(ebp-0x30u,0)=0x0u;
ebx=M32(ecx,16);
edx=edx-ebx;
ecx=M32(ebp,8);
esi=esi+ebx;
ebx=M32(ebp-0x4u,0);
edx=edx-ebx;
esi=esi+M32(ebp-0x4u,0);
{u8 a=M8(ebp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ecx,0);
M32(ebp-0x40u,0)=edx;
edx=M32(ebp,8);
M32(ebp-0x38u,0)=edx;
ecx=(ecx+esi*8);
M32(ebp-0x34u,0)=esi;
M32(ebp-0x44u,0)=ecx;
ecx=M32(edx,8);
edx=M32(edi,4);
M32(ebp-0x3cu,0)=ecx;
ecx=M32(edx,0);
M32(ebp-0x5cu,0)=eax;
M32(ebp-0x54u,0)=edx;
M32(ebp-0x50u,0)=ebx;
ecx=(ecx+ebx*8);
M32(ebp-0x60u,0)=ecx;
ecx=(ebp-0x44u);
eax=M32(edx,4);
edx=(ebp-0x28u);
M32(ebp-0x48u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
CP(0x22fed09)g_esp=esp;eax=f_22ffd90(ecx,edx);esp+=4;ecx=RG(ecx);
edx=M32(ebp-0xcu,0);
esp=esp+0x8u;
eax=M32(edi,12);
edx=edx+0x30u;
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22fec30;}
L22fed20:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L22fed29:;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp,12);
CP(0x22fed34)g_esp=esp;eax=f_22fedf0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,12);
eax=0;
M32(ebp-0xcu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22fedda;}
L22fed44:;
{u8 a=M8(edi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22fed51;}
L22fed4a:;
esi=eax;
M32(ebp-0x4u,0)=eax;
goto L22fed57;
L22fed51:;
esi=esi-eax;
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x4u,0)=esi;
L22fed57:;
eax=M32(edi,0);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,4);
ecx=ecx-M32(edi,16);
eax=M32(ebx,4);
ecx=ecx-esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
eax=eax-ecx;
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x22fed76)g_esp=esp;eax=f_22c4070(ecx,0);esp+=24;
eax=M32(edi,4);
eax=M32(eax,0);
ebx=(eax+esi*8);
eax=M32(edi,16);
edi=M32(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=esi+eax;
edx=M32(edi,4);
ecx=edx;
ecx=ecx*M32(ebp-0x4u,0);
edx=edx-esi;
eax=M32(edi,0);
M32(ebp-0x40u,0)=edx;
M32(ebp-0x38u,0)=edi;
M32(ebp-0x34u,0)=esi;
ecx=ecx+esi;
eax=(eax+ecx*8);
M32(ebp-0x44u,0)=eax;
ecx=(ebp-0x60u);
eax=M32(ebp-0x4u,0);
M32(ebp-0x30u,0)=eax;
eax=M32(edi,4);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp,12);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x22fedc2)g_esp=esp;eax=f_22ff810(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x8u,0);
eax=M32(ebp-0xcu,0);
ebx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=eax;
esi=M32(edi,12);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22fed44;}
L22fedda:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_22fedf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22fedf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22fee2c;}
L22fedff:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fee10;}
L22fee05:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22fee0d)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22fee10:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fee26;}
L22fee14:;
ecx=edi;
CP(0x22fee1b)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,4)=edi;
edi=M32(esp,0);esp+=4;
M32(esi,0)=eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L22fee26:;
M32(esi,0)=0x0u;
L22fee2c:;
M32(esi,4)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_22fee40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22fee40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283d36cu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
ebx=M32(ebp,8);
M32(ebp,8)=edi;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
esi=M32(ebp,12);
M32(ebp-0x4u,0)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fee9d;}
L22fee89:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fee9d;}
L22fee8d:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x22fee93);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L22fefc8;}
L22fee9d:;
ecx=ebx;
ecx=ecx*esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22feead;}
L22feea6:;
CP(0x22feeab)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=eax;
L22feead:;
M32(edi,4)=ebx;
M32(edi,8)=esi;
eax=(edi+12);
M32(ebp-0x4u,0)=0x1u;
M32(ebp,8)=eax;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp-0x4u,0)=0x2u;
if(((i32)fa<(i32)fb)){ebx=esi;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22feee7;}
L22feeda:;
ecx=ebx;
CP(0x22feee1)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,12)=eax;
eax=(edi+12);
L22feee7:;
M32(eax,4)=ebx;
ebx=(edi+20);
M32(ebx,0)=0x0u;
M32(ebp,8)=ebx;
M32(ebx,4)=0x0u;
M8(ebp-0x4u,0)=0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fef0e;}
L22fef05:;
ecx=esi;
CP(0x22fef0c)g_esp=esp;eax=f_a55a40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebx,0)=eax;
L22fef0e:;
M32(ebx,4)=esi;
ebx=(edi+28);
M32(ebx,0)=0x0u;
M32(ebp,8)=ebx;
M32(ebx,4)=0x0u;
M8(ebp-0x4u,0)=0x6u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fef35;}
L22fef2c:;
ecx=esi;
CP(0x22fef33)g_esp=esp;eax=f_a55a40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebx,0)=eax;
L22fef35:;
M32(ebx,4)=esi;
ebx=(edi+36);
M32(ebx,0)=0x0u;
M32(ebp,8)=ebx;
M32(ebx,4)=0x0u;
M8(ebp-0x4u,0)=0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fef5c;}
L22fef53:;
ecx=esi;
CP(0x22fef5a)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebx,0)=eax;
L22fef5c:;
M32(ebx,4)=esi;
ebx=(edi+44);
M32(ebx,0)=0x0u;
M32(ebp,8)=ebx;
M32(ebx,4)=0x0u;
M8(ebp-0x4u,0)=0xau;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fef83;}
L22fef7a:;
ecx=esi;
CP(0x22fef81)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebx,0)=eax;
L22fef83:;
M32(ebx,4)=esi;
ebx=(edi+52);
M32(ebx,0)=0x0u;
M32(ebp,8)=ebx;
M32(ebx,4)=0x0u;
M8(ebp-0x4u,0)=0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fefaa;}
L22fefa1:;
ecx=esi;
CP(0x22fefa8)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebx,0)=eax;
L22fefaa:;
ecx=M32(ebp-0xcu,0);
eax=edi;
M32(ebx,4)=esi;
M16(edi,60)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L22fefc8:;
CP(0x22fefcd)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x22fefcd);
}
u32 f_22fefd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L22fefd0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x178u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
eax=M32(edi,4);
ecx=eax;
esi=M32(edi,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x74u,0)=eax;
if(((i32)fa<(i32)fb)){ecx=esi;}
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=M32(edi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22ff03b;}
L22ff00e:;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22ff023;}
L22ff015:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22ff01d)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x18u,0);
esp=esp+0x4u;
L22ff023:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22ff034;}
L22ff027:;
CP(0x22ff02c)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x18u,0);
M32(edi,12)=eax;
goto L22ff03b;
L22ff034:;
M32(edi,12)=0x0u;
L22ff03b:;
M32(edi,16)=ecx;
{u32 a=esi,b=M32(edi,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22ff06c;}
L22ff043:;
eax=M32(edi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22ff055;}
L22ff04a:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22ff052)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L22ff055:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22ff065;}
L22ff059:;
ecx=esi;
CP(0x22ff060)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,36)=eax;
goto L22ff06c;
L22ff065:;
M32(edi,36)=0x0u;
L22ff06c:;
M32(edi,40)=esi;
eax=M32(edi,8);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22ff0a9;}
L22ff07a:;
ecx=M32(edi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22ff08f;}
L22ff081:;
{u32 t=M32(ecx-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22ff089)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x20u,0);
esp=esp+0x4u;
L22ff08f:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22ff0a2;}
L22ff093:;
ecx=eax;
CP(0x22ff09a)g_esp=esp;eax=f_a55a40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,28)=eax;
eax=M32(ebp-0x20u,0);
goto L22ff0a9;
L22ff0a2:;
M32(edi,28)=0x0u;
L22ff0a9:;
edx=(edi+44);
M32(edi,32)=eax;
M32(ebp-0x20u,0)=0x0u;
{u32 a=esi,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22ff0e7;}
L22ff0bb:;
eax=M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22ff0cf;}
L22ff0c1:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22ff0c9)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edx=(edi+44);
L22ff0cf:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22ff0e1;}
L22ff0d3:;
ecx=esi;
CP(0x22ff0da)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=(edi+44);
M32(edx,0)=eax;
goto L22ff0e7;
L22ff0e1:;
M32(edx,0)=0x0u;
L22ff0e7:;
M32(edx,4)=esi;
{u32 a=esi,b=M32(edi,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22ff115;}
L22ff0ef:;
eax=M32(edi,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22ff104;}
L22ff0f6:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x22ff0fe)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edx=(edi+44);
L22ff104:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22ff170;}
L22ff108:;
ecx=esi;
CP(0x22ff10f)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,52)=eax;
edx=(edi+44);
L22ff115:;
M32(edi,56)=esi;
esi=0;
{u32 a=M32(ebp-0x1cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22ff17a;}
L22ff11f:;
x5=(V){0,0,0,0};
L22ff122:;
edx=M32(edi,4);
ecx=edx;
eax=M32(edi,0);
ecx=ecx*esi;
M32(ebp-0x5cu,0)=edx;
M32(ebp-0x54u,0)=edi;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=esi;
M32(ebp-0x94u,0)=edx;
eax=(eax+ecx*8);
M32(ebp-0x60u,0)=eax;
x0=MV(ebp-0x60u,0);
MV(ebp-0xacu,0)=x0;
x0=v_q(M64(ebp-0x50u,0));
M64(ebp-0x9cu,0)=v_lo64(x0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22ff6d9;}
L22ff168:;
x0=x5;
goto L22ff6fc;
L22ff170:;
M32(edi,52)=0x0u;
M32(edi,56)=esi;
L22ff17a:;
x5=(V){0,0,0,0};
L22ff17d:;
eax=M32(edx,0);
ecx=(ebp-0xccu);
M32(ebp-0xccu,0)=eax;
M32(ebp-0xc4u,0)=edx;
CP(0x22ff196)g_esp=esp;eax=f_2302490(ecx,0);esp+=4;x0=g_x0;
x2=v_q(M64(0x398f900u,0));
x3=x0;
edx=M32(ebp-0x74u,0);
esi=0;
x3=S_mulsd(x3,x2);
eax=M32(ebp-0x18u,0);
x0=S_sqrtpd(x0,x2);
M32(edi,80)=eax;
M32(ebp-0x8u,0)=esi;
x1=v_d(edx);
x3=S_mulsd(x3,x3);
M64(edi,72)=v_lo64(x5);
x1=S_cvtdq2pd(x1,x1);
MV(ebp-0x110u,0)=x0;
x3=S_divsd(x3,x1);
M64(ebp-0x170u,0)=v_lo64(x3);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22ff7dd;}
L22ff1e3:;
eax=M32(ebp-0x1cu,0);
ecx=(edx-0x1u);
M32(ebp-0x14u,0)=eax;
eax=eax-edx;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0xd0u,0)=eax;
L22ff1f7:;
edx=M32(edi,48);
ecx=edx;
ecx=ecx-M32(ebp-0x14u,0);
eax=M32(edi,44);
M32(ebp-0x90u,0)=edx;
M32(ebp-0x94u,0)=ecx;
eax=(eax+ecx*8);
ecx=0;
M32(ebp-0xa8u,0)=eax;
eax=M32(ebp-0x14u,0);
edx=M32(ebp-0xa8u,0);
M32(ebp-0xa0u,0)=eax;
eax=(edi+44);
M32(ebp-0x9cu,0)=eax;
eax=0x1u;
x1=v_q(M64(edx,0));
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L22ff256;}
L22ff23f:;

L22ff240:;
x0=v_q(M64(edx+eax*8,0));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L22ff250;}
L22ff24b:;
x1=x0;
ecx=eax;
L22ff250:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22ff240;}
L22ff256:;
eax=M32(ebp-0x18u,0);
ecx=ecx+esi;
M32(ebp-0x24u,0)=ecx;
{u32 a=M32(edi,80),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22ff280;}
L22ff263:;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
x1=S_mulsd(x1,x1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,x3);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L22ff280;}
L22ff27d:;
M32(edi,80)=esi;
L22ff280:;
eax=M32(edi,28);
M32(eax+esi*4,0)=ecx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22ff3c1;}
L22ff28e:;
esi=M32(edi,4);
eax=esi;
eax=eax*M32(ebp-0x8u,0);
ecx=M32(edi,0);
M32(ebp-0xcu,0)=esi;
M32(ebp-0x54u,0)=esi;
M32(ebp-0x4cu,0)=edi;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x40u,0)=esi;
M32(ebp-0xc4u,0)=esi;
edx=(ecx+eax*8);
M32(ebp-0xd4u,0)=esi;
eax=M32(ebp-0x8u,0);
M32(ebp-0x44u,0)=eax;
eax=esi;
eax=eax*M32(ebp-0x24u,0);
M32(ebp-0x58u,0)=edx;
M32(ebp-0xdcu,0)=edx;
eax=(ecx+eax*8);
M32(ebp-0xccu,0)=eax;
eax=(ebp-0xdcu);
M32(ebp-0xecu,0)=eax;
eax=(ebp-0xccu);
M32(ebp-0xe8u,0)=eax;
eax=(ebp-0x29u);
M32(ebp-0xe4u,0)=eax;
eax=(ebp-0x58u);
M32(ebp-0xe0u,0)=eax;
eax=esi;
{u8 a=(u8)edx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22ff317;}
L22ff30a:;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=0-a;edx=r;}
edx=edx&0x1u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edx;}
L22ff317:;
eax=eax-esi;

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L22ff322;}
L22ff31f:;
eax=eax+0x1u;
L22ff322:;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(esi+eax*2);
edx=0;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0xecu);
M32(ebp-0x28u,0)=eax;
CP(0x22ff338)g_esp=esp;eax=f_2302ba0(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0x28u,0);
esp=esp+0x4u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22ff379;}
L22ff342:;


L22ff350:;
eax=M32(ebp-0xdcu,0);
ecx=M32(ebp-0xccu,0);
x0=MV(eax+esi*8,0);
x1=MV(ecx+esi*8,0);
MV(ecx+esi*8,0)=x0;
eax=M32(ebp-0xdcu,0);
MV(eax+esi*8,0)=x1;
esi=esi+0x2u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22ff350;}
L22ff379:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xecu);
CP(0x22ff387)g_esp=esp;eax=f_2302ba0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(edi,44);
esp=esp+0x4u;
ecx=M32(ebp-0x24u,0);
esi=M32(ebp-0x8u,0);
{u32 t=(ebp-0x20u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
x0=v_q(M64(eax+ecx*8,0));
x1=v_q(M64(eax+esi*8,0));
M64(eax+esi*8,0)=v_lo64(x0);
M64(eax+ecx*8,0)=v_lo64(x1);
eax=M32(edi,52);
x0=v_q(M64(eax+ecx*8,0));
x1=v_q(M64(eax+esi*8,0));
M64(eax+esi*8,0)=v_lo64(x0);
M64(eax+ecx*8,0)=v_lo64(x1);
L22ff3c1:;
edx=M32(edi,4);
ecx=edx;
eax=M32(edi,0);
ecx=ecx*esi;
M32(ebp-0x54u,0)=edi;
edi=M32(ebp-0x4u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x5cu,0)=edx;
M32(ebp-0x4cu,0)=esi;
esi=M32(ebp-0x8u,0);
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0xbcu,0)=edi;
eax=(eax+ecx*8);
M32(ebp-0x9cu,0)=edx;
M32(ebp-0x60u,0)=eax;
ecx=edx;
x0=MV(ebp-0x60u,0);
ecx=ecx-edi;
M32(ebp-0x90u,0)=edx;
edi=M32(ebp-0x10u,0);
MV(ebp-0xb4u,0)=x0;
M32(ebp-0x98u,0)=ecx;
x0=v_q(M64(ebp-0x50u,0));
eax=(eax+ecx*8);
M32(ebp-0xc0u,0)=eax;
ecx=(esi*8);
eax=eax+0x8u;
M64(ebp-0xa4u,0)=v_lo64(x0);
x0=MV(ebp-0xc0u,0);
M32(ebp-0x160u,0)=eax;
eax=M32(ebp-0x4u,0);
M32(ebp-0x15cu,0)=eax;
eax=(ebp-0x168u);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,12);
MV(ebp-0x154u,0)=x0;
eax=eax+ecx;
M32(ebp-0x24u,0)=ecx;
x0=MV(ebp-0xb0u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x160u);
M32(ebp-0x124u,0)=edx;
MV(ebp-0x144u,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=MV(ebp-0xa0u,0);
ecx=(ebp-0xc0u);
M32(ebp-0x120u,0)=0x1u;
M32(ebp-0x118u,0)=edx;
MV(ebp-0x134u,0)=x0;
CP(0x22ff4a3)g_esp=esp;eax=f_2301b70(ecx,0);esp+=16;
ecx=M32(edi,4);
eax=M32(edi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=v_q(M64(ebp-0x168u,0));
ecx=ecx*esi;
M64(eax+ecx*8,0)=v_lo64(x0);
g_x0=x0;CP(0x22ff4be)g_esp=esp;f_730c20(0,0);esp+=4;x0=g_x0;
{double a=v_g(x0),b=MD(edi,72);da=a;db=b;}
if((!(da>db))){goto L22ff4ca;}
L22ff4c5:;
M64(edi,72)=v_lo64(x0);
L22ff4ca:;
eax=M32(ebp-0x10u,0);
esi=M32(ebp-0xd0u,0);
esi=esi+M32(ebp-0x4u,0);
edi=M32(edi,8);
ecx=M32(eax,4);
edi=edi-esi;
edx=M32(ebp-0x4u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x28u,0)=esi;
esi=M32(ebp-0x10u,0);
ecx=ecx-edx;
edx=M32(eax,0);
eax=edi;
M32(ebp-0x44u,0)=edi;
M32(ebp-0x48u,0)=ecx;
eax=eax*M32(esi,4);
esi=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=esi;
M32(ebp-0xa0u,0)=0x0u;
eax=eax+ecx;
ecx=M32(ebp-0x8u,0);
M32(ebp-0x9cu,0)=ecx;
eax=(edx+eax*8);
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x10u,0);
edi=eax;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0xa4u,0)=edi;
esi=M32(edi,4);
eax=esi;
eax=eax*ecx;
ecx=esi;
M32(ebp-0xacu,0)=esi;
M32(ebp-0x40u,0)=esi;
M32(ebp-0x124u,0)=esi;
M32(ebp-0x118u,0)=esi;
eax=(edx+eax*8);
edx=M32(ebp-0x4u,0);
M32(ebp-0xb0u,0)=eax;
ecx=ecx-edx;
x0=MV(ebp-0xb0u,0);
M32(ebp-0x120u,0)=ecx;
M32(ebp-0x144u,0)=edx;
eax=(eax+ecx*8);
M32(ebp-0x148u,0)=eax;
ecx=(ebp-0x58u);
eax=M32(edi,36);
eax=eax+0x8u;
eax=eax+M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,12);
eax=eax+M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x13cu,0)=x0;
eax=(ebp-0x148u);
x0=v_q(M64(ebp-0xa0u,0));
esp-=4;M32(esp,0)=eax;
M64(ebp-0x12cu,0)=v_lo64(x0);
CP(0x22ff5ae)g_esp=esp;eax=f_2300980(ecx,0);esp+=16;edx=RG(edx);
ecx=M32(ebp-0x8u,0);
eax=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0xcu,0)=ecx;
esi=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22ff780;}
L22ff5c2:;
x4=(V){0,0,0,0};

L22ff5d0:;
ecx=M32(edi,44);
x2=v_q(M64(ecx+esi*8,0));
{double a=v_g(x2),b=v_g(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L22ff771;}
L22ff5e6:;
eax=M32(edi,4);
edx=M32(edi,0);
eax=eax*esi;
M32(ebp-0x28u,0)=eax;
eax=eax+M32(ebp-0x8u,0);
x0=v_q(M64(edx+eax*8,0));
g_x0=x0;CP(0x22ff5fe)g_esp=esp;f_730c20(0,0);esp+=4;x0=g_x0;
x0=S_divsd(x0,x2);
eax=M32(edi,52);
edx=M32(edi,4);
M32(ebp-0x24u,0)=eax;
x3=v_q(M64(0x3990480u,0));
x1=x3;
x1=S_subsd(x1,x0);
x0=S_addsd(x0,x3);
x3=x4;
x1=S_mulsd(x1,x0);
x0=x2;
x0=S_divsd(x0,v_q(M64(eax+esi*8,0)));
x3=S_maxsd(x3,x1);
x1=MV(ebp-0x110u,0);
x0=S_mulsd(x0,x0);
x0=S_mulsd(x0,x3);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>=db))){goto L22ff764;}
L22ff64a:;
ecx=M32(edi,0);
eax=M32(ebp-0x28u,0);
M32(ebp-0xa4u,0)=edi;
edi=M32(ebp-0x8u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0xacu,0)=edx;
ecx=(ecx+eax*8);
M32(ebp-0xa0u,0)=0x0u;
eax=edx;
M32(ebp-0xb0u,0)=ecx;
eax=eax-M32(ebp-0x74u,0);
x0=MV(ebp-0xb0u,0);
eax=eax+edi;
M32(ebp-0x9cu,0)=esi;
edi=M32(ebp-0x4u,0);
M32(ebp-0x6cu,0)=edi;
M32(ebp-0x4cu,0)=edx;
M32(ebp-0x48u,0)=eax;
ecx=(ecx+eax*8);
M32(ebp-0x70u,0)=ecx;
M32(ebp-0x11cu,0)=edx;
MV(ebp-0x64u,0)=x0;
x0=v_q(M64(ebp-0xa0u,0));
M64(ebp-0x54u,0)=v_lo64(x0);
x0=MV(ebp-0x70u,0);
MV(ebp-0x14cu,0)=x0;
x0=MV(ebp-0x60u,0);
MV(ebp-0x13cu,0)=x0;
x0=MV(ebp-0x50u,0);
MV(ebp-0x12cu,0)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L22ff729;}
L22ff6d4:;
x0=x4;
goto L22ff743;
L22ff6d9:;
M32(ebp-0x10cu,0)=eax;
ecx=(ebp-0x110u);
eax=(ebp-0xb0u);
M32(ebp-0x104u,0)=edx;
M32(ebp-0x100u,0)=eax;
CP(0x22ff6fc)g_esp=esp;eax=f_2302ec0(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;
L22ff6fc:;
x0=S_sqrtpd(x0,x0);
edx=(edi+44);
eax=M32(edi,52);
M64(eax+esi*8,0)=v_lo64(x0);
eax=M32(edi,52);
ecx=M32(edx,0);
x0=v_q(M64(eax+esi*8,0));
M64(ecx+esi*8,0)=v_lo64(x0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22ff122;}
L22ff724:;
goto L22ff17d;
L22ff729:;
M32(ebp-0x4cu,0)=ecx;
eax=(ebp-0x150u);
ecx=(ebp-0x50u);
M32(ebp-0x44u,0)=edx;
M32(ebp-0x40u,0)=eax;
CP(0x22ff740)g_esp=esp;eax=f_2302ec0(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;
x4=(V){0,0,0,0};
L22ff743:;
x0=S_sqrtpd(x0,x0);
eax=M32(ebp-0x24u,0);
edi=M32(ebp-0x10u,0);
M64(eax+esi*8,0)=v_lo64(x0);
eax=M32(edi,52);
ecx=M32(edi,44);
x0=v_q(M64(eax+esi*8,0));
M64(ecx+esi*8,0)=v_lo64(x0);
goto L22ff771;
L22ff764:;
x0=S_sqrtpd(x0,x3);
x2=S_mulsd(x2,x0);
M64(ecx+esi*8,0)=v_lo64(x2);
L22ff771:;
eax=M32(ebp-0x1cu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22ff5d0;}
L22ff77d:;
ecx=M32(ebp-0xcu,0);
L22ff780:;
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
esi=ecx;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
x3=v_q(M64(ebp-0x170u,0));
M32(ebp-0x8u,0)=esi;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22ff1f7;}
L22ff79c:;
esi=(edi+20);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x22ff7a7)g_esp=esp;eax=f_a56a20(ecx,edx);esp+=8;edx=RG(edx);
ecx=0;
M32(ebp-0xcu,0)=ecx;

L22ff7b0:;
eax=M32(edi,28);
esi=M32(esi,0);
edi=M32(ebp-0xcu,0);
edx=M32(eax+ecx*4,0);
ecx=M32(esi+ecx*4,0);
eax=M32(esi+edx*4,0);
M32(esi+edi*4,0)=eax;
M32(esi+edx*4,0)=ecx;
ecx=edi;
edi=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0xcu,0)=ecx;
esi=(edi+20);
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22ff7b0;}
L22ff7d8:;
eax=M32(ebp-0x20u,0);
goto L22ff7ea;
L22ff7dd:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=(edi+20);
CP(0x22ff7e8)g_esp=esp;eax=f_a56a20(ecx,edx);esp+=8;edx=RG(edx);
eax=0;
L22ff7ea:;
{u32 a=eax;u32 r=~a;eax=r;}
M8(edi,60)=0x1u;
eax=eax&0x1u;
eax=(eax*2-0x1u);
M32(edi,84)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_22ff810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L22ff810:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x128u;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=esi;
edx=M32(esi,4);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22ffa19;}
L22ff842:;
x1=v_q(M64(0x3990480u,0));
x1=S_subsd(x1,v_q(M64(eax,0)));
eax=M32(esi,0);
ecx=M32(esi,8);
edi=M32(esi,24);
M32(ebp-0x20u,0)=ecx;
x1=S_unpcklpd(x1,x1);
M32(ebp-0xcu,0)=eax;
M32(ebp-0x24u,0)=edi;
{u8 a=(u8)eax,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if((0||((i8)fr==0))){goto L22ff8be;}
L22ff867:;
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22ffd7a;}
L22ff871:;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22ff89b;}
L22ff877:;

L22ff880:;
x0=x1;
eax=(eax+8);
x0=S_mulsd(x0,v_q(M64(eax-0x8u,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M64(eax-0x8u,0)=v_lo64(x0);
edx=M32(esi,4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22ff880;}
L22ff898:;
eax=M32(ebp-0xcu,0);
L22ff89b:;
esi=M32(ebp-0x24u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(esi*8);
esi=M32(ebp-0x8u,0);
eax=eax+ecx;
M32(ebp-0xcu,0)=eax;
{u32 a=edi,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22ff871;}
L22ff8b3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L22ff8be:;
esi=edi;
{u32 b=0x80000001u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(!((i32)fr<0)){goto L22ff8cd;}
L22ff8c8:;
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi|0xfffffffeu;
{u32 a=esi;u32 r=a+1;esi=r;}
L22ff8cd:;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=esi;u32 r=0-a;esi=r;}
esi=esi&0x1u;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 b=0x1u,a=eax;u32 r=a&b;eax=r;fr=r;}
M32(ebp-0x28u,0)=esi;
if(((i32)fr==0)){edx=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22ffd7a;}
L22ff8e8:;
eax=(edi*8);
ecx=0;
edi=M32(ebp-0xcu,0);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x8u,0)=ecx;
eax=(edi+16);
M32(ebp-0x4u,0)=eax;
eax=0x1u;
L22ff905:;
esi=eax;
eax=0;
esi=esi-edx;
M32(ebp-0x10u,0)=eax;
esi=esi&0xfffffffeu;
esi=esi+edx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22ff956;}
L22ff918:;
eax=M32(ebp-0x4u,0);
ecx=(edx-0x4u);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=(ecx*4);
M32(ebp-0x10u,0)=edi;
edi=M32(ebp-0xcu,0);

L22ff930:;
eax=(eax+32);
x0=MV(eax-0x30u,0);
x0=S_mulpd(x0,x1);
MV(eax-0x30u,0)=x0;
x0=MV(eax-0x20u,0);
x0=S_mulpd(x0,x1);
MV(eax-0x20u,0)=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22ff930;}
L22ff950:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x8u,0);
L22ff956:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22ff979;}
L22ff95a:;
eax=eax+ecx;
ecx=edx;
ecx=ecx-M32(ebp-0x10u,0);
eax=(edi+eax*8);
L22ff964:;
eax=(eax+8);
x0=x1;
x0=S_mulsd(x0,v_q(M64(eax-0x8u,0)));
M64(eax-0x8u,0)=v_lo64(x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22ff964;}
L22ff979:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22ff9a7;}
L22ff97d:;
eax=M32(ebp-0x8u,0);
ecx=esi;
ecx=ecx-edx;
eax=eax+edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
x2=x1;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
x2=S_unpcklpd(x2,x2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(edi+eax*8);
L22ff994:;
x0=MV(eax,0);
eax=(eax+16);
x0=S_mulpd(x0,x2);
MV(eax-0x10u,0)=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22ff994;}
L22ff9a7:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22ff9d5;}
L22ff9ac:;
eax=M32(ebp-0x8u,0);
ecx=0x1u;
eax=eax+esi;
ecx=ecx-esi;
eax=(edi+eax*8);

L22ff9c0:;
eax=(eax+8);
x0=x1;
x0=S_mulsd(x0,v_q(M64(eax-0x8u,0)));
M64(eax-0x8u,0)=v_lo64(x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L22ff9c0;}
L22ff9d5:;
edx=edx+M32(ebp-0x28u,0);
{u32 b=0x80000001u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(!((i32)fr<0)){goto L22ff9e5;}
L22ff9e0:;
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx|0xfffffffeu;
{u32 a=edx;u32 r=a+1;edx=r;}
L22ff9e5:;
ecx=M32(ebp-0x8u,0);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
if(((i32)fa>(i32)fb)){edx=eax;}
eax=M32(ebp-0x2cu,0);
ecx=ecx+M32(ebp-0x24u,0);
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x1u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=ecx;
if((fa!=fb)){goto L22ff905;}
L22ffa0e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L22ffa19:;
x0=v_q(M64(eax,0));
x1=(V){0,0,0,0};
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L22ffd7a;}
L22ffa2e:;
eax=M32(esi,0);
x0=MV(esi,0);
eax=eax+0x8u;
edi=M32(esi,8);
ecx=M32(ebx,16);
M32(ebp-0xd0u,0)=eax;
eax=(edx-0x1u);
M32(ebp-0xccu,0)=eax;
eax=M32(esi,24);
M32(ebp-0x20u,0)=eax;
M32(ebp-0xacu,0)=eax;
M32(ebp-0xa0u,0)=eax;
eax=M32(ebx,8);
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x4u,0)=edi;
M32(ebp-0x48u,0)=edi;
x3=v_q(M64(eax,16));
M32(ebp-0xc8u,0)=edi;
M32(ebp-0xa8u,0)=0x1u;
M32(ebp-0xa4u,0)=0x0u;
M64(ebp-0x88u,0)=v_lo64(x1);
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x38u,0)=edi;
x2=MV(eax,0);
eax=M32(eax,24);
M32(ebp-0x28u,0)=eax;
eax=(ebp-0x40u);
M32(ebp-0x68u,0)=eax;
eax=(ebp-0x88u);
M32(ebp-0x64u,0)=eax;
eax=(ebp-0x2du);
M32(ebp-0x60u,0)=eax;
eax=(ebp-0x50u);
M32(ebp-0x5cu,0)=eax;
eax=edi;
MV(ebp-0xc4u,0)=x0;
x0=v_q(M64(esi,16));
M64(ebp-0xb4u,0)=v_lo64(x0);
{u8 a=(u8)ecx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22ffae2;}
L22ffad5:;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx&0x1u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=ecx;}
L22ffae2:;
eax=eax-edi;
ecx=(ebp-0x68u);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=0;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=edi;
eax=(edi+eax*2);
M32(ebp-0x2cu,0)=eax;
CP(0x22ffafa)g_esp=esp;eax=f_23091f0(ecx,edx);esp+=4;
ecx=M32(ebp-0x2cu,0);
esp=esp+0x4u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22ffb2a;}
L22ffb04:;


L22ffb10:;
x0=v_q(M64(ebp-0x88u,0));
eax=M32(ebp-0x40u,0);
x0=S_unpcklpd(x0,x0);
MV(eax+edi*8,0)=x0;
edi=edi+0x2u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22ffb10;}
L22ffb2a:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=(ebp-0x68u);
CP(0x22ffb37)g_esp=esp;eax=f_23091f0(ecx,edx);esp+=4;
x0=v_q(M64(0x3990480u,0));
edx=(ebp-0x110u);
eax=M32(ebp-0x28u,0);
ecx=(ebp-0x90u);
M64(ebp-0x40u,0)=v_lo64(x0);
esp=esp+0x4u;
x0=MV(ebp-0xd0u,0);
M32(ebp-0x78u,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0xe0u,0)=eax;
eax=(ebp-0x40u);
MV(ebp-0x110u,0)=x0;
x0=MV(ebp-0xc0u,0);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x100u,0)=x0;
eax=(ebp-0x50u);
x0=MV(ebp-0xb0u,0);
esp-=4;M32(esp,0)=eax;
MV(ebp-0x90u,0)=x2;
M64(ebp-0x80u,0)=v_lo64(x3);
MV(ebp-0xf0u,0)=x0;
CP(0x22ffba5)g_esp=esp;eax=f_2304a50(ecx,edx);esp+=4;
x0=MV(esi,0);
ecx=M32(esi,0);
esp=esp+0x8u;
edi=M32(ebp-0x48u,0);
edx=0;
eax=M32(esi,24);
M32(ebp-0xcu,0)=ecx;
ecx=M32(ebp-0x50u,0);
M32(ebp-0x10u,0)=eax;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x24u,0)=edi;
MV(ebp-0xf8u,0)=x0;
x0=v_q(M64(esi,16));
M64(ebp-0xe8u,0)=v_lo64(x0);
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22ffc7d;}
L22ffbe1:;
esi=M32(ebp-0xcu,0);
edi=eax;
edx=M32(ebp-0x10u,0);
eax=(eax+eax*2);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=ecx+0x10u;
M32(ebp-0x54u,0)=edi;
eax=(esi+eax*8);
M32(ebp-0x28u,0)=eax;
eax=edx;
edx=(esi+edx*8);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x4u,0)=edx;
eax=eax+esi;
edx=M32(ebp-0x24u,0);
edx=edx+0xfffffffcu;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x20u,0)=edx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x58u,0)=edx;
edx=M32(ebp-0x28u,0);

L22ffc20:;
x0=v_q(M64(esi,0));
x0=S_addsd(x0,v_q(M64(ecx-0x10u,0)));
edi=M32(ebp-0x4u,0);
M64(ecx-0x10u,0)=v_lo64(x0);
x0=v_q(M64(edi,0));
x0=S_addsd(x0,v_q(M64(ecx-0x8u,0)));
edi=M32(ebp-0x54u,0);
esi=esi+edi;
{u32 t=(ebp-0x4u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
M64(ecx-0x8u,0)=v_lo64(x0);
x0=v_q(M64(eax,0));
eax=eax+edi;
x0=S_addsd(x0,v_q(M64(ecx,0)));
M64(ecx,0)=v_lo64(x0);
x0=v_q(M64(ecx,8));
x0=S_addsd(x0,v_q(M64(edx,0)));
edx=edx+edi;
M64(ecx,8)=v_lo64(x0);
ecx=ecx+0x20u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L22ffc20;}
L22ffc6e:;
esi=M32(ebp-0x8u,0);
edx=M32(ebp-0x58u,0);
ecx=M32(ebp-0x38u,0);
edi=M32(ebp-0x24u,0);
eax=M32(ebp-0x10u,0);
L22ffc7d:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22ffcb6;}
L22ffc81:;
esi=M32(ebp-0xcu,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x38u,0)=eax;
eax=edx;
eax=eax*M32(ebp-0x10u,0);
eax=(esi+eax*8);
esi=M32(ebp-0x8u,0);

L22ffca0:;
x0=v_q(M64(ecx+edx*8,0));
x0=S_addsd(x0,v_q(M64(eax,0)));
eax=eax+M32(ebp-0x38u,0);
M64(ecx+edx*8,0)=v_lo64(x0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22ffca0;}
L22ffcb6:;
eax=M32(ebx,12);
ecx=0;
x0=MV(esi,0);
edx=M32(esi,8);
edi=M32(ebp-0x50u,0);
x2=v_q(M64(eax,0));
eax=M32(esi,24);
M32(ebp-0x38u,0)=eax;
eax=M32(esi,0);
MV(ebp-0xf8u,0)=x0;
x0=v_q(M64(esi,16));
M64(ebp-0xe8u,0)=v_lo64(x0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22ffd0b;}
L22ffce8:;
esi=M32(ebp-0x38u,0);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}

L22ffcf0:;
x0=v_q(M64(eax,0));
x1=x2;
x1=S_mulsd(x1,v_q(M64(edi+ecx*8,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_subsd(x0,x1);
M64(eax,0)=v_lo64(x0);
eax=eax+esi;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22ffcf0;}
L22ffd0b:;
eax=M32(ebx,12);
edx=(ebp-0x120u);
ecx=M32(ebx,8);
esp=esp-0x8u;
x0=v_q(M64(eax,0));
eax=M32(ecx,4);
M64(ebp-0x108u,0)=v_lo64(x0);
x0=MV(ecx,0);
M32(ebp-0x114u,0)=eax;
eax=M32(ecx,24);
MV(ebp-0x100u,0)=x0;
M32(ebp-0xe8u,0)=eax;
x0=v_q(M64(ecx,16));
ecx=(ebp-0xd0u);
eax=M32(ebp-0x48u,0);
M32(ebp-0xd8u,0)=eax;
eax=(ebp-0xe0u);
M64(ebp-0xf0u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x50u,0));
esp-=4;M32(esp,0)=eax;
M64(ebp-0xe0u,0)=v_lo64(x0);
CP(0x22ffd77)g_esp=esp;eax=f_2302c60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L22ffd7a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_22ffd90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L22ffd90:;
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
esp-=4;M32(esp,0)=0x283dba5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x118u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x6cu,0)=ecx;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
esi=M32(edi,8);
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22ffe0d;}
L22ffdec:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x22ffdf2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2300402;}
L22ffdfc:;
ecx=esi;
ecx=ecx*esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22ffe0d;}
L22ffe05:;
CP(0x22ffe0a)g_esp=esp;eax=f_228eb40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x54u,0)=eax;
L22ffe0d:;
M32(ebp-0x50u,0)=esi;
M32(ebp-0x4cu,0)=esi;
{u8 a=M8(ebx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ebp-0x54u);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x1u;
edx=edi;
if((fa==fb)){goto L22ffe2f;}
L22ffe28:;
CP(0x22ffe2d)g_esp=esp;eax=f_2300f10(ecx,edx);esp+=4;edx=RG(edx);
goto L22ffe34;
L22ffe2f:;
CP(0x22ffe34)g_esp=esp;eax=f_2300f10(ecx,edx);esp+=4;edx=RG(edx);
L22ffe34:;
x0=MV(edi,0);
eax=M32(edi,24);
esp=esp+0x4u;
x1=MV(edi,0);
M32(ebp-0x94u,0)=eax;
MV(ebp-0xc0u,0)=x0;
M32(ebp-0xf0u,0)=eax;
x0=v_q(M64(edi,16));
eax=M32(ebp-0x6cu,0);
M64(ebp-0xa8u,0)=v_lo64(x0);
x0=v_q(v_lo64(x0));
M64(ebp-0xf8u,0)=v_lo64(x0);
MV(ebp-0x108u,0)=x1;
M32(ebp-0x1cu,0)=0x0u;
x0=MV(eax,0);
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
MV(ebp-0xecu,0)=x0;
x0=v_q(M64(eax,16));
eax=M32(eax,24);
M64(ebp-0xdcu,0)=v_lo64(x0);
M32(ebp-0xd4u,0)=eax;
x1=S_psrldq(x1,8);
ecx=x1[0];
M8(ebp-0x4u,0)=0x2u;
esi=M32(ebp-0xe4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22ffef4;}
L22ffec2:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22ffef4;}
L22ffec6:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x22ffecc);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2300407;}
L22ffedb:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22ffef4;}
L22ffedf:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x22ffee5);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2300407;}
L22ffef4:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=ecx*esi;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
CP(0x22fff02)g_esp=esp;eax=f_228d260(ecx,edx);esp+=16;edx=RG(edx);
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x100u,0);
esi=M32(ebp-0xe4u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L22fff1c;}
L22fff15:;
edi=M32(ebp-0x14u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L22fff4d;}
L22fff1c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fff39;}
L22fff20:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L22fff39;}
L22fff24:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x22fff2a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2300407;}
L22fff39:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=ecx*esi;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
CP(0x22fff47)g_esp=esp;eax=f_228d260(ecx,edx);esp+=16;edx=RG(edx);
edi=M32(ebp-0x14u,0);
eax=M32(ebp-0x18u,0);
L22fff4d:;
ecx=M32(ebp-0x1cu,0);
edx=(ebp-0x9cu);
M32(ebp-0x30u,0)=edx;
x0=(V){0,0,0,0};
edi=edi*eax;
edx=(ebp-0x118u);
M32(ebp-0x2cu,0)=edx;
edx=(ebp-0x55u);
M32(ebp-0x28u,0)=edx;
edx=(ebp-0x1cu);
M32(ebp-0x98u,0)=eax;
M32(ebp-0x24u,0)=edx;
eax=edi;
MV(ebp-0x90u,0)=x0;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
M64(ebp-0x118u,0)=v_lo64(x0);
edx=eax;
M32(ebp-0x9cu,0)=ecx;
edx=edx&0xfffffffeu;
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22fffbf;}
L22fff9f:;

L22fffa0:;
x0=S_unpcklpd(x0,x0);
MV(ecx+eax*8,0)=x0;
eax=eax+0x2u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L22fffbf;}
L22fffaf:;
ecx=M32(ebp-0x9cu,0);
x0=v_q(M64(ebp-0x118u,0));
goto L22fffa0;
L22fffbf:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x30u);
CP(0x22fffc8)g_esp=esp;eax=f_2290ae0(ecx,edx);esp+=4;edx=RG(edx);
x0=v_q(M64(0x3990480u,0));
eax=(ebp-0xb0u);
esp=esp+0x4u;
M64(ebp-0xb0u,0)=v_lo64(x0);
edx=(ebp-0x108u);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xecu);
esp-=4;M32(esp,0)=eax;
CP(0x22ffff7)g_esp=esp;eax=f_2307100(ecx,edx);esp+=4;
esp=esp+0x8u;
edx=0;
ecx=0;
{u8 a=M8(ebx,12),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23001a0;}
L2300007:;
eax=0;
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x40u,0)=edx;
M32(ebp-0x3cu,0)=eax;
M8(ebp-0x4u,0)=0x4u;
edi=M32(ebp-0x50u,0);
esi=M32(ebp-0x14u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L230009f;}
L2300024:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230003f;}
L2300028:;
esp-=4;M32(esp,0)=esi;
esi=esi*edi;
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x2300036)g_esp=esp;eax=f_228d260(ecx,edx);esp+=16;edx=RG(edx);
eax=M32(ebp-0x3cu,0);
edx=M32(ebp-0x40u,0);
ecx=M32(ebp-0x44u,0);
L230003f:;
x0=MV(ebp-0x90u,0);
esi=(ebp-0x60u);
eax=eax*edx;
M32(ebp-0x5cu,0)=edx;
M32(ebp-0x30u,0)=esi;
esi=(ebp-0x90u);
M32(ebp-0x2cu,0)=esi;
esi=(ebp-0x1du);
M32(ebp-0x28u,0)=esi;
esi=(ebp-0x44u);
M32(ebp-0x34u,0)=eax;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
M64(ebp-0x90u,0)=v_lo64(x0);
edx=eax;
M32(ebp-0x60u,0)=ecx;
edx=edx&0xfffffffeu;
M32(ebp-0x24u,0)=esi;
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23000bd;}
L2300083:;
x0=S_unpcklpd(x0,x0);
MV(ecx+eax*8,0)=x0;
eax=eax+0x2u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23000bd;}
L2300092:;
x0=v_q(M64(ebp-0x90u,0));
ecx=M32(ebp-0x60u,0);
goto L2300083;
L230009f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2300028;}
L23000a3:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23000a9);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L230040c;}
L23000b8:;
goto L2300028;
L23000bd:;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x30u);
CP(0x23000c8)g_esp=esp;eax=f_2290ae0(ecx,edx);esp+=4;edx=RG(edx);
x0=v_q(M64(0x3990480u,0));
eax=(ebp-0x78u);
esp=esp+0x4u;
M64(ebp-0x78u,0)=v_lo64(x0);
edx=(ebp-0x54u);
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
CP(0x23000eb)g_esp=esp;eax=f_2309760(ecx,edx);esp+=4;
esp=esp+0x8u;
M8(ebp-0x4u,0)=0x5u;
esi=M32(ebp-0x40u,0);
edx=M32(ebp-0x18u,0);
eax=M32(ebp-0x44u,0);
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=esi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L230010f;}
L2300108:;
edi=M32(ebp-0x14u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2300140;}
L230010f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230012c;}
L2300113:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230012c;}
L2300117:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x230011d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2300411;}
L230012c:;
esp-=4;M32(esp,0)=ecx;
ecx=ecx*esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
CP(0x230013a)g_esp=esp;eax=f_228d260(ecx,edx);esp+=16;edx=RG(edx);
edi=M32(ebp-0x14u,0);
edx=M32(ebp-0x18u,0);
L2300140:;
esi=M32(ebp-0x1cu,0);
eax=(ebp-0x68u);
M32(ebp-0x30u,0)=eax;
ecx=0;
eax=(ebp-0x38u);
edi=edi*edx;
M32(ebp-0x2cu,0)=eax;
eax=(ebp-0x1eu);
M32(ebp-0x28u,0)=eax;
eax=(ebp-0x1cu);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x64u,0)=edx;
eax=edi;
M32(ebp-0x68u,0)=esi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=eax;
edx=edx&0xfffffffeu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230018b;}
L2300174:;
eax=M32(ebp-0x38u,0);
x0=MV(eax+ecx*8,0);
MV(esi+ecx*8,0)=x0;
ecx=ecx+0x2u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230018b;}
L2300186:;
esi=M32(ebp-0x68u,0);
goto L2300174;
L230018b:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x30u);
CP(0x2300194)g_esp=esp;eax=f_2290bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x44u,0);
goto L230035a;
L23001a0:;
eax=(ebp-0x54u);
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x60u,0)=eax;
eax=(ebp-0x1cu);
M32(ebp-0x5cu,0)=eax;
eax=0;
M32(ebp-0x28u,0)=edx;
M32(ebp-0x24u,0)=eax;
M8(ebp-0x4u,0)=0x6u;
edi=M32(ebp-0x4cu,0);
esi=M32(ebp-0x14u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23001e5;}
L23001c5:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2300200;}
L23001c9:;
esp-=4;M32(esp,0)=esi;
esi=esi*edi;
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x23001d7)g_esp=esp;eax=f_228d260(ecx,edx);esp+=16;edx=RG(edx);
esi=M32(ebp-0x5cu,0);
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0x28u,0);
ecx=M32(ebp-0x2cu,0);
goto L2300203;
L23001e5:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23001c9;}
L23001e9:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23001ef);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2300416;}
L23001fe:;
goto L23001c9;
L2300200:;
esi=(ebp-0x1cu);
L2300203:;
x0=MV(ebp-0x90u,0);
edi=(ebp-0x68u);
eax=eax*edx;
M32(ebp-0x64u,0)=edx;
M32(ebp-0x48u,0)=edi;
edi=(ebp-0x128u);
M32(ebp-0x44u,0)=edi;
edi=(ebp-0x1eu);
M32(ebp-0x40u,0)=edi;
edi=(ebp-0x2cu);
M32(ebp-0x34u,0)=eax;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
M64(ebp-0x128u,0)=v_lo64(x0);
edx=eax;
M32(ebp-0x68u,0)=ecx;
edx=edx&0xfffffffeu;
M32(ebp-0x3cu,0)=edi;
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L230026c;}
L2300247:;

L2300250:;
x0=S_unpcklpd(x0,x0);
MV(ecx+eax*8,0)=x0;
eax=eax+0x2u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L230026c;}
L230025f:;
x0=v_q(M64(ebp-0x128u,0));
ecx=M32(ebp-0x68u,0);
goto L2300250;
L230026c:;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
CP(0x2300277)g_esp=esp;eax=f_2290ae0(ecx,edx);esp+=4;edx=RG(edx);
x0=v_q(M64(0x3990480u,0));
eax=(ebp-0x40u);
esp=esp+0x4u;
M64(ebp-0x40u,0)=v_lo64(x0);
edx=(ebp-0x60u);
ecx=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x2300297)g_esp=esp;eax=f_2309650(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
M8(ebp-0x4u,0)=0x7u;
eax=M32(ebp-0x2cu,0);
esi=M32(ebp-0x28u,0);
ecx=M32(ebp-0x24u,0);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x34u,0)=esi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23002bb;}
L23002b4:;
edi=M32(ebp-0x14u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23002ec;}
L23002bb:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23002d8;}
L23002bf:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23002d8;}
L23002c3:;
eax=0x7fffffffu;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23002c9);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L230041b;}
L23002d8:;
esp-=4;M32(esp,0)=ecx;
ecx=ecx*esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1cu);
CP(0x23002e6)g_esp=esp;eax=f_228d260(ecx,edx);esp+=16;edx=RG(edx);
edi=M32(ebp-0x14u,0);
eax=M32(ebp-0x18u,0);
L23002ec:;
esi=M32(ebp-0x1cu,0);
ecx=(ebp-0x78u);
edi=edi*eax;
M32(ebp-0x90u,0)=ecx;
ecx=(ebp-0x38u);
M32(ebp-0x74u,0)=eax;
M32(ebp-0x8cu,0)=ecx;
ecx=(ebp-0x1du);
M32(ebp-0x88u,0)=ecx;
ecx=(ebp-0x1cu);
eax=edi;
M32(ebp-0x84u,0)=ecx;
edx=(u32)((i32)eax>>31);
ecx=0;
eax=eax-edx;
M32(ebp-0x78u,0)=esi;
edx=eax;
edx=edx&0xfffffffeu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2300347;}
L230032c:;

L2300330:;
eax=M32(ebp-0x38u,0);
x0=MV(eax+ecx*8,0);
MV(esi+ecx*8,0)=x0;
ecx=ecx+0x2u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2300347;}
L2300342:;
esi=M32(ebp-0x78u,0);
goto L2300330;
L2300347:;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x90u);
CP(0x2300353)g_esp=esp;eax=f_2290bf0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x2cu,0);
L230035a:;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L230036c;}
L2300361:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x2300369)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L230036c:;
x0=MV(ebp-0xc0u,0);
eax=M32(ebp-0x94u,0);
edx=(ebp-0xd0u);
ecx=M32(ebp-0x6cu,0);
M32(ebp-0xb8u,0)=eax;
eax=(ebp-0x1cu);
M32(ebp-0xb4u,0)=eax;
eax=(ebp-0xa8u);
MV(ebp-0xd0u,0)=x0;
esp-=4;M32(esp,0)=eax;
x0=v_q(M64(ebp-0xa8u,0));
eax=(ebp-0x1cu);
M64(ebp-0xc0u,0)=v_lo64(x0);
x0=v_q(M64(0x3990fe8u,0));
esp-=4;M32(esp,0)=eax;
M64(ebp-0xa8u,0)=v_lo64(x0);
CP(0x23003c8)g_esp=esp;eax=f_2304940(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x1cu,0);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23003dd;}
L23003d2:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x23003da)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23003dd:;
eax=M32(ebp-0x54u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23003ef;}
L23003e4:;
{u32 t=M32(eax-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x23003ec)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23003ef:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L2300402:;
CP(0x2300407)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x2300407);
L2300407:;
CP(0x230040c)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x230040c);
L230040c:;
CP(0x2300411)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x2300411);
L2300411:;
CP(0x2300416)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x2300416);
L2300416:;
CP(0x230041b)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x230041b);
L230041b:;
CP(0x2300420)g_esp=esp;eax=f_a53a10(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x2300420);
}
