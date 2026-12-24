#include "web.h"
u32 f_6e6ba0(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_704710(u32,u32);
u32 f_7048f0(u32,u32);
u32 f_704b60(u32,u32);
u32 f_70ef60(u32,u32);
u32 f_70f350(u32,u32);
u32 f_70f3b0(u32,u32);
u32 f_70fa50(u32,u32);
u32 f_7180c0(u32,u32);
u32 f_718170(u32,u32);
u32 f_7189c0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_72c5e0(u32,u32);
u32 f_7f03d0(u32,u32);
u32 f_8d69b0(u32,u32);
u32 f_968260(u32,u32);
u32 f_a31240(u32,u32);
u32 f_b16dd0(u32,u32);
u32 f_b6d460(u32,u32);
u32 f_b879b0(u32,u32);
u32 f_1686780(u32,u32);
u32 f_1a6e0e0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1e936a0(u32,u32);
u32 f_1e9f5c0(u32,u32);
u32 f_1f344e0(u32,u32);
u32 f_1f346c0(u32,u32);
u32 f_1f36020(u32,u32);
u32 f_1f37de0(u32,u32);
u32 f_1f37f00(u32,u32);
u32 f_1f37fe0(u32,u32);
u32 f_1f421a0(u32,u32);
u32 f_1f577c0(u32,u32);
u32 f_1f57850(u32,u32);
u32 f_1f57980(u32,u32);
u32 f_1f738f0(u32,u32);
u32 f_1f73f90(u32,u32);
u32 f_1f7f3a0(u32,u32);
u32 f_1f96b20(u32,u32);
u32 f_1fa5c10(u32,u32);
u32 f_1fb3170(u32,u32);
u32 f_1fb76f0(u32,u32);
u32 f_1fb8670(u32,u32);
u32 f_1fbe170(u32,u32);
u32 f_1fd4610(u32,u32);
u32 f_1fd4d30(u32,u32);
u32 f_1fd4e70(u32,u32);
u32 f_1fe1c50(u32,u32);
u32 f_1fe2fb0(u32,u32);
u32 f_1fe3fc9(u32,u32);
u32 f_1fe4610(u32,u32);
u32 f_1fe4d90(u32,u32);
u32 f_1fe50a0(u32,u32);
u32 f_1fe5180(u32,u32);
u32 f_1fe6030(u32,u32);
u32 f_1fe7190(u32,u32);
u32 f_1fe7600(u32,u32);
u32 f_1fe7860(u32,u32);
u32 f_1fe7aa0(u32,u32);
u32 f_1fe7e90(u32,u32);
u32 f_1fe8050(u32,u32);
u32 f_1fe8420(u32,u32);
u32 f_1fe85d0(u32,u32);
u32 f_1fe8870(u32,u32);
u32 f_1fe89d0(u32,u32);
u32 f_1fe8d00(u32,u32);
u32 f_1fe90a0(u32,u32);
u32 f_1fe9100(u32,u32);
u32 f_1fe91b0(u32,u32);
u32 f_1fea6c0(u32,u32);
u32 f_1fea790(u32,u32);
u32 f_1fea900(u32,u32);
u32 f_1fea970(u32,u32);
u32 f_1feace0(u32,u32);
u32 f_1feae90(u32,u32);
u32 f_1feaf60(u32,u32);
u32 f_2099ca0(u32,u32);
u32 f_209a410(u32,u32);
u32 f_20a7190(u32,u32);
u32 f_26885d0(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_1fe0730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1fe0730:;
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
esp-=4;M32(esp,0)=0x28152cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x8u;
edx=M32(ebx,8);
M32(ebp-0x14u,0)=ecx;
eax=M32(edx,0);
M32(ecx,0)=eax;
M32(ecx,4)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x0u;
x0=MV(edx,4);
MV(ecx,4)=x0;
x0=v_q(M64(edx,20));
M64(ecx,20)=v_lo64(x0);
M32(edx,20)=0x0u;
M32(edx,24)=0xfu;
M8(edx,4)=0x0u;
eax=M32(edx,28);
M32(ecx,28)=eax;
eax=M32(edx,32);
M32(ecx,32)=eax;
eax=ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1fe07d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1fe07d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
eax=(esp);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1fe07e5)g_esp=esp;eax=f_1fe7190(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(eax,0);
eax=eax+0x28u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1fe07f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1fe07f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=0x4cu;
M32(ebp-0x4u,0)=esi;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
SG(ebx);CP(0x1fe0810)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe0847;}
L1fe0819:;
edx=M32(ebp,8);
M32(ecx,0)=ecx;
M32(ecx,4)=ecx;
M32(ecx,8)=ecx;
M16(ecx,12)=0x101u;
M32(esi,0)=ecx;
eax=M32(edx,0);
M32(esi,0)=eax;
eax=M32(edx,4);
M32(edx,0)=ecx;
ecx=M32(esi,4);
M32(esi,4)=eax;
eax=esi;
M32(edx,4)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1fe0847:;
ecx=(ebp-0x10u);
CP(0x1fe084f)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x1fe085d)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1fe085d);
}
u32 f_1fe0860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1fe0860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=0x4cu;
M32(ebp-0x4u,0)=esi;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
SG(ebx);CP(0x1fe0880)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe089e;}
L1fe0887:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=eax;
M16(eax,12)=0x101u;
M32(esi,0)=eax;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1fe089e:;
ecx=(ebp-0x10u);
CP(0x1fe08a6)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
CP(0x1fe08b4)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1fe08b4);
}
u32 f_1fe08c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1fe08c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28152f8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,8);
M32(ebp-0x10u,0)=ecx;
eax=M32(edx,0);
M32(ecx,0)=eax;
M32(ecx,4)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x0u;
x0=MV(edx,4);
MV(ecx,4)=x0;
x0=v_q(M64(edx,20));
M64(ecx,20)=v_lo64(x0);
M32(edx,20)=0x0u;
M32(edx,24)=0xfu;
M8(edx,4)=0x0u;
eax=M32(edx,28);
M32(ecx,28)=eax;
eax=M32(edx,32);
M32(ecx,32)=eax;
M32(ecx,36)=0x0u;
eax=ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1fe0950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1fe0950:;
eax=M32(ecx,56);

{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp+=4;g_esp=esp;return eax;
}
u32 f_1fe0960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1fe0960:;
esp-=4;M32(esp,0)=ebx;
eax=(ecx+56);
edx=edx|0xffffffffu;
{u32 b=edx,a=AADD32((eax),b);u32 r=a+b;(void)r;edx=a;}
ebx=0;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1fe0982;}
L1fe0977:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe0982;}
L1fe097b:;
edx=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(edx,8);CP(0x1fe0982)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe0982:;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe0990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1fe0990:;
edx=0x1u;
eax=(ecx+56);
{u32 b=edx,a=AADD32((eax),b);u32 r=a+b;(void)r;edx=a;}
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe0a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe0a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281532du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x38u,0)=eax;
eax=(ebp+8);
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x395d718u;
M32(ebp-0x34u,0)=0x1f7509du;
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x4u,0)=0x1u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395cec8u;
M32(ebp-0x14u,0)=0x395cf40u;
M32(ebp-0x10u,0)=0x90u;
SG(ebx);CP(0x1fe0a8f)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1fe0a9a)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe0ab3;}
L1fe0aa7:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe0ab1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe0af4;
L1fe0ab3:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe0ac1;}
L1fe0abc:;
eax=(esi+4);
goto L1fe0ac3;
L1fe0ac1:;
eax=0;
L1fe0ac3:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe0ad2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe0ae9;}
L1fe0ae4:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe0ae9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe0ae9:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe0af4:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe0b1e)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1fe0b31)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x5u;
ecx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe0b46;}
L1fe0b41:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe0b46)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe0b46:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe0b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe0b60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dc15u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x395d578u;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=0x189ad35u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395d000u;
M32(ebp-0x14u,0)=0x395cf40u;
M32(ebp-0x10u,0)=0x8du;
SG(ebx);CP(0x1fe0bdc)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe0be7)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe0c00;}
L1fe0bf4:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe0bfe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe0c41;
L1fe0c00:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe0c0e;}
L1fe0c09:;
eax=(esi+4);
goto L1fe0c10;
L1fe0c0e:;
eax=0;
L1fe0c10:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe0c1f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe0c36;}
L1fe0c31:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe0c36)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe0c36:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe0c41:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe0c6b)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
ecx=M32(ebp-0x30u,0);
M32(ebp-0x30u,0)=0x0u;
M32(esi,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1fe0c90)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe0cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe0cb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281532du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x38u,0)=eax;
eax=(ebp+8);
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x395d590u;
M32(ebp-0x34u,0)=0x189ad44u;
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x4u,0)=0x1u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395cfa0u;
M32(ebp-0x14u,0)=0x395cf40u;
M32(ebp-0x10u,0)=0x8bu;
SG(ebx);CP(0x1fe0d2f)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1fe0d3a)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe0d53;}
L1fe0d47:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe0d51)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe0d94;
L1fe0d53:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe0d61;}
L1fe0d5c:;
eax=(esi+4);
goto L1fe0d63;
L1fe0d61:;
eax=0;
L1fe0d63:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe0d72)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe0d89;}
L1fe0d84:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe0d89)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe0d89:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe0d94:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe0dbe)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1fe0dd1)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x5u;
ecx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe0de6;}
L1fe0de1:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe0de6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe0de6:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe0e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe0e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2815355u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x58u,0)=0x3770408u;
M32(ebp-0x54u,0)=0x3770408u;
MV(ebp-0x50u,0)=x0;
M32(ebp-0x5cu,0)=0x395d46cu;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x3cu,0)=0x1f750ecu;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x5cu);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395d0c8u;
M32(ebp-0x14u,0)=0x395cf40u;
M32(ebp-0x10u,0)=0x88u;
SG(ebx);CP(0x1fe0e8a)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe0e95)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe0eae;}
L1fe0ea2:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe0eac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe0eef;
L1fe0eae:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe0ebc;}
L1fe0eb7:;
eax=(esi+4);
goto L1fe0ebe;
L1fe0ebc:;
eax=0;
L1fe0ebe:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe0ecd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe0ee4;}
L1fe0edf:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe0ee4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe0ee4:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe0eef:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe0f19)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,8);
esi=M32(ebp-0x30u,0);
edx=M32(ebp-0x34u,0);
ecx=M32(ebp-0x38u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(edi,0)=ecx;
M32(edi,4)=edx;
M32(edi,8)=esi;
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x5cu);
M32(ebp-0x5cu,0)=0x394bf54u;
SG(ebx);CP(0x1fe0f58)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe0f70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe0f70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dbc5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x38u,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x395d8d0u;
M32(ebp-0x34u,0)=0x12f496fu;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395d060u;
M32(ebp-0x14u,0)=0x395cf40u;
M32(ebp-0x10u,0)=0x87u;
SG(ebx);CP(0x1fe0feb)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe0ff6)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe100f;}
L1fe1003:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe100d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe1050;
L1fe100f:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe101d;}
L1fe1018:;
eax=(esi+4);
goto L1fe101f;
L1fe101d:;
eax=0;
L1fe101f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe102e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe1045;}
L1fe1040:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe1045)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe1045:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe1050:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe107a)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1fe1090)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe10b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe10b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dbc5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x38u,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x395d9a0u;
M32(ebp-0x34u,0)=0x12f49d2u;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395d178u;
M32(ebp-0x14u,0)=0x395cf40u;
M32(ebp-0x10u,0)=0x86u;
SG(ebx);CP(0x1fe112b)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe1136)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe114f;}
L1fe1143:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe114d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe1190;
L1fe114f:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe115d;}
L1fe1158:;
eax=(esi+4);
goto L1fe115f;
L1fe115d:;
eax=0;
L1fe115f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe116e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe1185;}
L1fe1180:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe1185)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe1185:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe1190:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe11ba)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1fe11d0)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe11f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe11f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2815388u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xc4u;
x0=MV(0x3993a90u,0);
edx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0xacu);
M32(ebp-0xccu,0)=0x3770408u;
eax=M32(edx,8);
M32(ebp-0xc8u,0)=0x3770408u;
MV(ebp-0xc4u,0)=x0;
M32(ebp-0xd0u,0)=0x395d490u;
M32(ebp-0xb4u,0)=eax;
M32(ebp-0xb0u,0)=0x12f49a0u;
CP(0x1fe125c)g_esp=esp;eax=f_1f577c0(ecx,0);esp+=4;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0xd0u);
edi=M32(edx,4);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x28u,0)=0x395d120u;
M32(ebp-0x24u,0)=0x395cf40u;
M32(ebp-0x20u,0)=0x85u;
SG(ebx);CP(0x1fe128a)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe1295)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe12ae;}
L1fe12a2:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe12ac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe12ef;
L1fe12ae:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe12bc;}
L1fe12b7:;
eax=(esi+4);
goto L1fe12be;
L1fe12bc:;
eax=0;
L1fe12be:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe12cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe12e4;}
L1fe12df:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe12e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe12e4:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe12ef:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x1cu,0)=0x39593ecu;
M32(ebp-0x18u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x18u);
M32(ebp-0x18u,0)=0x394bf54u;
SG(ebx);CP(0x1fe1319)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
eax=(ebp-0xacu);
M8(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=0x393fa1cu;
CP(0x1fe1333)g_esp=esp;eax=f_1f57850(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0xacu);
SG(ebx);CP(0x1fe133e)g_esp=esp;eax=f_1f57980(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0xd0u);
M32(ebp-0xd0u,0)=0x394bf54u;
SG(ebx);CP(0x1fe135a)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe1370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe1370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28153b5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x5cu;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x64u,0)=0x3770408u;
M32(ebp-0x60u,0)=0x3770408u;
MV(ebp-0x5cu,0)=x0;
M32(ebp-0x68u,0)=0x395d8a0u;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x48u,0)=0x12f496au;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x68u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395d228u;
M32(ebp-0x14u,0)=0x395cf40u;
M32(ebp-0x10u,0)=0x84u;
SG(ebx);CP(0x1fe13fe)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe1409)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe1422;}
L1fe1416:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe1420)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe1463;
L1fe1422:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe1430;}
L1fe142b:;
eax=(esi+4);
goto L1fe1432;
L1fe1430:;
eax=0;
L1fe1432:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe1441)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe1458;}
L1fe1453:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe1458)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe1458:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe1463:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe148d)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
x0=MV(ebp-0x44u,0);
M8(ebp-0x44u,0)=0x0u;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
MV(esi,0)=x0;
x0=v_q(M64(ebp-0x34u,0));
M64(esi,16)=v_lo64(x0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M32(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x68u);
M32(ebp-0x68u,0)=0x394bf54u;
SG(ebx);CP(0x1fe14dd)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe1500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe1500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dbc5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x395d5b4u;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=0x12f49cdu;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395d1d0u;
M32(ebp-0x14u,0)=0x395cf40u;
M32(ebp-0x10u,0)=0x83u;
SG(ebx);CP(0x1fe1575)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe1580)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe1599;}
L1fe158d:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe1597)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe15da;
L1fe1599:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe15a7;}
L1fe15a2:;
eax=(esi+4);
goto L1fe15a9;
L1fe15a7:;
eax=0;
L1fe15a9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe15b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe15cf;}
L1fe15ca:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe15cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe15cf:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe15da:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe1604)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x30u,0);
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1fe161d)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe1630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe1630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280ddf5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x58u,0)=0x3770408u;
M32(ebp-0x54u,0)=0x3770408u;
MV(ebp-0x50u,0)=x0;
M32(ebp-0x5cu,0)=0x395da48u;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x3cu,0)=0x12f49c3u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x5cu);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395d2d0u;
M32(ebp-0x14u,0)=0x395cf40u;
M32(ebp-0x10u,0)=0x82u;
SG(ebx);CP(0x1fe16ba)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe16c5)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe16de;}
L1fe16d2:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe16dc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe171f;
L1fe16de:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe16ec;}
L1fe16e7:;
eax=(esi+4);
goto L1fe16ee;
L1fe16ec:;
eax=0;
L1fe16ee:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe16fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe1714;}
L1fe170f:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe1714)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe1714:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe171f:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe1749)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,8);
esi=M32(ebp-0x30u,0);
edx=M32(ebp-0x34u,0);
ecx=M32(ebp-0x38u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(edi,0)=ecx;
M32(edi,4)=edx;
M32(edi,8)=esi;
M32(ebp-0x4u,0)=0x5u;
ecx=(ebp-0x5cu);
M32(ebp-0x5cu,0)=0x394bf54u;
SG(ebx);CP(0x1fe1788)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe17a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe17a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28153e5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x58u,0)=0x3770408u;
M32(ebp-0x54u,0)=0x3770408u;
MV(ebp-0x50u,0)=x0;
M32(ebp-0x5cu,0)=0x395d81cu;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x3cu,0)=0x802090u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x5cu);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395d278u;
M32(ebp-0x14u,0)=0x395cf40u;
M32(ebp-0x10u,0)=0x80u;
SG(ebx);CP(0x1fe182a)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe1835)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe184e;}
L1fe1842:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe184c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe188f;
L1fe184e:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe185c;}
L1fe1857:;
eax=(esi+4);
goto L1fe185e;
L1fe185c:;
eax=0;
L1fe185e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe186d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe1884;}
L1fe187f:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe1884)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe1884:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe188f:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe18b9)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,8);
esi=M32(ebp-0x30u,0);
edx=M32(ebp-0x34u,0);
ecx=M32(ebp-0x38u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(edi,0)=ecx;
M32(edi,4)=edx;
M32(edi,8)=esi;
M32(ebp-0x4u,0)=0x5u;
ecx=(ebp-0x5cu);
M32(ebp-0x5cu,0)=0x394bf54u;
SG(ebx);CP(0x1fe18f8)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe1910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe1910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dc15u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x395dc4cu;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=0x6fd7b0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395d378u;
M32(ebp-0x14u,0)=0x395cf40u;
M32(ebp-0x10u,0)=0x7fu;
SG(ebx);CP(0x1fe198c)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe1997)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe19b0;}
L1fe19a4:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe19ae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe19f1;
L1fe19b0:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe19be;}
L1fe19b9:;
eax=(esi+4);
goto L1fe19c0;
L1fe19be:;
eax=0;
L1fe19c0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe19cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe19e6;}
L1fe19e1:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe19e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe19e6:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe19f1:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe1a1b)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
ecx=M32(ebp-0x30u,0);
M32(ebp-0x30u,0)=0x0u;
M32(esi,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1fe1a40)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe1a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe1a60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dc15u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x395d748u;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=0x6fd7c0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395d328u;
M32(ebp-0x14u,0)=0x395cf40u;
M32(ebp-0x10u,0)=0x7eu;
SG(ebx);CP(0x1fe1adc)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe1ae7)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe1b00;}
L1fe1af4:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe1afe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe1b41;
L1fe1b00:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe1b0e;}
L1fe1b09:;
eax=(esi+4);
goto L1fe1b10;
L1fe1b0e:;
eax=0;
L1fe1b10:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe1b1f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe1b36;}
L1fe1b31:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe1b36)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe1b36:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe1b41:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe1b6b)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
ecx=M32(ebp-0x30u,0);
M32(ebp-0x30u,0)=0x0u;
M32(esi,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1fe1b90)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe1bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1fe1bb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2811fccu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x10u,0)=edi;
SG(ebx);CP(0x1fe1bdc)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe1c35;}
L1fe1be5:;
M32(ebp-0x14u,0)=esi;
ecx=M32(ebp,8);
M32(ebp-0x4u,0)=0x1u;
M32(esi,0)=0x395da54u;
M32(esi,4)=ebx;
M32(esi,8)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe1c06;}
L1fe1c02:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1fe1c06)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe1c06:;
M32(esi,0)=0x395d7b8u;
ecx=esi;
M32(esi,12)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
M32(edi,0)=esi;
eax=M32(esi,0);
{u32 t=M32(eax,0);CP(0x1fe1c22)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1fe1c35:;
ecx=(ebp-0x20u);
CP(0x1fe1c3d)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1fe1c4b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1fe1c4b);
}
u32 f_1fe1c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe1c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x44u;
x0=MV(0x3993a90u,0);
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4cu,0)=0x3770408u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x28u);
M32(ebp-0x48u,0)=0x3770408u;
MV(ebp-0x44u,0)=x0;
ebx=M32(edi,4);
M32(edi,0)=0x395da54u;
M32(ebp-0x50u,0)=0x395d4ccu;
M32(ebp-0x34u,0)=edi;
M32(ebp-0x30u,0)=0x1f72f50u;
M32(ebp-0x18u,0)=0x395c988u;
M32(ebp-0x14u,0)=0x395cf40u;
M32(ebp-0x10u,0)=0x7cu;
SG(ebx);CP(0x1fe1cc4)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
SG(ebx);CP(0x1fe1ccb)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe1ce4;}
L1fe1cd8:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe1ce2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe1d25;
L1fe1ce4:;
eax=M32(ebx,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe1cf2;}
L1fe1ced:;
eax=(esi+4);
goto L1fe1cf4;
L1fe1cf2:;
eax=0;
L1fe1cf4:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe1d03)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe1d1a;}
L1fe1d15:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe1d1a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe1d1a:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe1d25:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe1d52)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x50u);
M32(ebp-0x50u,0)=0x394bf54u;
SG(ebx);CP(0x1fe1d68)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x2u;
ecx=M32(edi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe1d7b;}
L1fe1d76:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe1d7b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe1d7b:;
ecx=M32(ebp-0xcu,0);
M32(edi,0)=0x38fe1b4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1fe1de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1fe1de0:;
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
esp-=4;M32(esp,0)=0x2815418u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x8u;
edx=M32(ebx,8);
M32(ebp-0x14u,0)=ecx;
eax=M32(edx,0);
M32(ecx,0)=eax;
M32(ecx,4)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x0u;
x0=MV(edx,4);
MV(ecx,4)=x0;
x0=v_q(M64(edx,20));
M64(ecx,20)=v_lo64(x0);
M32(edx,20)=0x0u;
M32(edx,24)=0xfu;
M8(edx,4)=0x0u;
eax=M32(edx,28);
M32(ecx,28)=eax;
eax=M32(edx,32);
M32(ecx,32)=eax;
M32(ecx,36)=0x0u;
eax=ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1fe1e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1fe1e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(eax,0);
M32(esi,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe1e95;}
L1fe1e91:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1fe1e95)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe1e95:;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1fe1ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe1ea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2815445u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x58u,0)=0x3770408u;
M32(ebp-0x54u,0)=0x3770408u;
MV(ebp-0x50u,0)=x0;
M32(ebp-0x5cu,0)=0x395d9b8u;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x3cu,0)=0x189ad35u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x5cu);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395ca50u;
M32(ebp-0x14u,0)=0x395c930u;
M32(ebp-0x10u,0)=0xf3u;
SG(ebx);CP(0x1fe1f2a)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe1f35)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe1f4e;}
L1fe1f42:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe1f4c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe1f8f;
L1fe1f4e:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe1f5c;}
L1fe1f57:;
eax=(esi+4);
goto L1fe1f5e;
L1fe1f5c:;
eax=0;
L1fe1f5e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe1f6d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe1f84;}
L1fe1f7f:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe1f84)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe1f84:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe1f8f:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe1fb9)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,8);
esi=M32(ebp-0x30u,0);
edx=M32(ebp-0x34u,0);
ecx=M32(ebp-0x38u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(edi,0)=ecx;
M32(edi,4)=edx;
M32(edi,8)=esi;
M32(ebp-0x4u,0)=0x5u;
ecx=(ebp-0x5cu);
M32(ebp-0x5cu,0)=0x394bf54u;
SG(ebx);CP(0x1fe1ff8)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe2010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe2010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2815475u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x58u,0)=0x3770408u;
M32(ebp-0x54u,0)=0x3770408u;
MV(ebp-0x50u,0)=x0;
M32(ebp-0x5cu,0)=0x395d4a8u;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x3cu,0)=0x189ad44u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x5cu);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395c9f0u;
M32(ebp-0x14u,0)=0x395c930u;
M32(ebp-0x10u,0)=0xf1u;
SG(ebx);CP(0x1fe209a)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe20a5)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe20be;}
L1fe20b2:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe20bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe20ff;
L1fe20be:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe20cc;}
L1fe20c7:;
eax=(esi+4);
goto L1fe20ce;
L1fe20cc:;
eax=0;
L1fe20ce:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe20dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe20f4;}
L1fe20ef:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe20f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe20f4:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe20ff:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe2129)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,8);
esi=M32(ebp-0x30u,0);
edx=M32(ebp-0x34u,0);
ecx=M32(ebp-0x38u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(edi,0)=ecx;
M32(edi,4)=edx;
M32(edi,8)=esi;
M32(ebp-0x4u,0)=0x5u;
ecx=(ebp-0x5cu);
M32(ebp-0x5cu,0)=0x394bf54u;
SG(ebx);CP(0x1fe2168)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe2180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe2180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dc45u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x68u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x58u,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x70u,0)=0x3770408u;
M32(ebp-0x6cu,0)=0x3770408u;
MV(ebp-0x68u,0)=x0;
M32(ebp-0x74u,0)=0x395d8b8u;
M32(ebp-0x54u,0)=0x1f750ecu;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M8(ebp-0x2eu,0)=0x0u;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x74u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395cb00u;
M32(ebp-0x14u,0)=0x395c930u;
M32(ebp-0x10u,0)=0xf0u;
SG(ebx);CP(0x1fe2226)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe2231)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe224a;}
L1fe223e:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe2248)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe228b;
L1fe224a:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe2258;}
L1fe2253:;
eax=(esi+4);
goto L1fe225a;
L1fe2258:;
eax=0;
L1fe225a:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe2269)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe2280;}
L1fe227b:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe2280)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe2280:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe228b:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe22b5)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
x0=MV(ebp-0x4cu,0);
eax=M32(ebp-0x50u,0);
ecx=M32(ebp-0x30u,0);
M32(esi,0)=eax;
eax=M32(ebp-0x34u,0);
M32(esi,4)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
MV(esi,4)=x0;
M8(ebp-0x4cu,0)=0x0u;
x0=v_q(M64(ebp-0x3cu,0));
M64(esi,20)=v_lo64(x0);
M32(esi,28)=eax;
M32(esi,32)=ecx;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M32(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x74u);
M32(ebp-0x74u,0)=0x394bf54u;
SG(ebx);CP(0x1fe2318)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe2330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe2330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280db95u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x44u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4cu,0)=0x3770408u;
M32(ebp-0x48u,0)=0x3770408u;
MV(ebp-0x44u,0)=x0;
M32(ebp-0x50u,0)=0x395d3e0u;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x30u,0)=0x12f496fu;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x50u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395cab0u;
M32(ebp-0x14u,0)=0x395c930u;
M32(ebp-0x10u,0)=0xedu;
SG(ebx);CP(0x1fe23a5)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe23b0)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe23c9;}
L1fe23bd:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe23c7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe240a;
L1fe23c9:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe23d7;}
L1fe23d2:;
eax=(esi+4);
goto L1fe23d9;
L1fe23d7:;
eax=0;
L1fe23d9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe23e8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe23ff;}
L1fe23fa:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe23ff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe23ff:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe240a:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe2434)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x50u);
M32(ebp-0x50u,0)=0x394bf54u;
SG(ebx);CP(0x1fe244a)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe2460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1fe2460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d92du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
M32(ebp-0x44u,0)=0x3770408u;
M32(ebp-0x40u,0)=0x3770408u;
MV(ebp-0x3cu,0)=x0;
M32(ebp-0x48u,0)=0x395d3ecu;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x28u,0)=0x12f49d2u;
M8(ebp-0x20u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
M32(ebp-0x18u,0)=0x395cbc0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=0x395c930u;
M32(ebp-0x10u,0)=0xecu;
SG(ebx);CP(0x1fe24da)g_esp=esp;eax=f_1fb76f0(ecx,edx);esp+=16;edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x48u);
M32(ebp-0x48u,0)=0x394bf54u;
SG(ebx);CP(0x1fe24f0)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=M32(ebp,8);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe2510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1fe2510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280d92du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x3cu;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
M32(ebp-0x44u,0)=0x3770408u;
M32(ebp-0x40u,0)=0x3770408u;
MV(ebp-0x3cu,0)=x0;
M32(ebp-0x48u,0)=0x395d3ecu;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x28u,0)=0x12f49c8u;
M8(ebp-0x20u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x18u);
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
M32(ebp-0x18u,0)=0x395cb60u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=0x395c930u;
M32(ebp-0x10u,0)=0xebu;
SG(ebx);CP(0x1fe258a)g_esp=esp;eax=f_1fb76f0(ecx,edx);esp+=16;edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x48u);
M32(ebp-0x48u,0)=0x394bf54u;
SG(ebx);CP(0x1fe25a0)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=M32(ebp,8);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe25c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe25c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dbc5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x38u,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x395d7acu;
M32(ebp-0x34u,0)=0x12f49a0u;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395cc70u;
M32(ebp-0x14u,0)=0x395c930u;
M32(ebp-0x10u,0)=0xeau;
SG(ebx);CP(0x1fe263b)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe2646)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe265f;}
L1fe2653:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe265d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe26a0;
L1fe265f:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe266d;}
L1fe2668:;
eax=(esi+4);
goto L1fe266f;
L1fe266d:;
eax=0;
L1fe266f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe267e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe2695;}
L1fe2690:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe2695)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe2695:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe26a0:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe26ca)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1fe26e0)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe2700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe2700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dbc5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x395d4b4u;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=0x12f496au;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395cc18u;
M32(ebp-0x14u,0)=0x395c930u;
M32(ebp-0x10u,0)=0xe9u;
SG(ebx);CP(0x1fe2775)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe2780)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe2799;}
L1fe278d:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe2797)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe27da;
L1fe2799:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe27a7;}
L1fe27a2:;
eax=(esi+4);
goto L1fe27a9;
L1fe27a7:;
eax=0;
L1fe27a9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe27b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe27cf;}
L1fe27ca:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe27cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe27cf:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe27da:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe2804)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x30u,0);
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1fe281d)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe2830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe2830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280db95u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x44u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4cu,0)=0x3770408u;
M32(ebp-0x48u,0)=0x3770408u;
MV(ebp-0x44u,0)=x0;
M32(ebp-0x50u,0)=0x395d8dcu;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x30u,0)=0x12f49cdu;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x50u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395cd18u;
M32(ebp-0x14u,0)=0x395c930u;
M32(ebp-0x10u,0)=0xe8u;
SG(ebx);CP(0x1fe28a6)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe28b1)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe28ca;}
L1fe28be:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe28c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe290b;
L1fe28ca:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe28d8;}
L1fe28d3:;
eax=(esi+4);
goto L1fe28da;
L1fe28d8:;
eax=0;
L1fe28da:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe28e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe2900;}
L1fe28fb:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe2900)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe2900:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe290b:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe2935)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x2cu,0));
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x50u);
M32(ebp-0x50u,0)=0x394bf54u;
SG(ebx);CP(0x1fe294e)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe2970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe2970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dc15u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x395d988u;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=0x12f49c3u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395ccc8u;
M32(ebp-0x14u,0)=0x395c930u;
M32(ebp-0x10u,0)=0xe7u;
SG(ebx);CP(0x1fe29ec)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe29f7)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe2a10;}
L1fe2a04:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe2a0e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe2a51;
L1fe2a10:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe2a1e;}
L1fe2a19:;
eax=(esi+4);
goto L1fe2a20;
L1fe2a1e:;
eax=0;
L1fe2a20:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe2a2f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe2a46;}
L1fe2a41:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe2a46)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe2a46:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe2a51:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe2a7b)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
ecx=M32(ebp-0x30u,0);
M32(ebp-0x30u,0)=0x0u;
M32(esi,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1fe2aa0)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe2ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe2ac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dc15u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x395d6f8u;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=0x802090u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395cdb8u;
M32(ebp-0x14u,0)=0x395c930u;
M32(ebp-0x10u,0)=0xe6u;
SG(ebx);CP(0x1fe2b3c)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe2b47)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe2b60;}
L1fe2b54:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe2b5e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe2ba1;
L1fe2b60:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe2b6e;}
L1fe2b69:;
eax=(esi+4);
goto L1fe2b70;
L1fe2b6e:;
eax=0;
L1fe2b70:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe2b7f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe2b96;}
L1fe2b91:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe2b96)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe2b96:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe2ba1:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe2bcb)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
ecx=M32(ebp-0x30u,0);
M32(ebp-0x30u,0)=0x0u;
M32(esi,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1fe2bf0)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe2c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1fe2c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28154a5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x60u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x68u,0)=0x3770408u;
M32(ebp-0x64u,0)=0x3770408u;
MV(ebp-0x60u,0)=x0;
M32(ebp-0x6cu,0)=0x395d904u;
M32(ebp-0x50u,0)=eax;
M32(ebp-0x4cu,0)=0x6fd7b0u;
M8(ebp-0x30u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x6cu);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395cd68u;
M32(ebp-0x14u,0)=0x395c930u;
M32(ebp-0x10u,0)=0xe5u;
SG(ebx);CP(0x1fe2c89)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe2c94)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe2cad;}
L1fe2ca1:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe2cab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe2cee;
L1fe2cad:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe2cbb;}
L1fe2cb6:;
eax=(esi+4);
goto L1fe2cbd;
L1fe2cbb:;
eax=0;
L1fe2cbd:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe2ccc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe2ce3;}
L1fe2cde:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe2ce3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe2ce3:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe2cee:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe2d18)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x30u,0));
M8(esi,24)=0x0u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1fe2d64;}
L1fe2d26:;
x0=MV(ebp-0x48u,0);
M32(esi,0)=0x0u;
eax=0xfu;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
MV(esi,0)=x0;
M8(ebp-0x48u,0)=0x0u;
x0=v_q(M64(ebp-0x38u,0));
M64(esi,16)=v_lo64(x0);
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=eax;
M8(esi,24)=0x1u;
goto L1fe2d67;
L1fe2d64:;
eax=M32(ebp-0x34u,0);
L1fe2d67:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1fe2db3;}
L1fe2d72:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1fe2da1;}
L1fe2d77:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1fe2d91;}
L1fe2d84:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1fe2ddd;}
L1fe2d91:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1fe2d9e)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1fe2da1:;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
L1fe2db3:;
M32(ebp-0x4u,0)=0x5u;
ecx=(ebp-0x6cu);
M32(ebp-0x6cu,0)=0x394bf54u;
SG(ebx);CP(0x1fe2dc9)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1fe2ddd:;
SG(ebx);SG(edi);CP(0x1fe2de2)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1fe2de2);
}
u32 f_1fe2df0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe2df0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dbc5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x395d4ecu;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=0x6fd7c0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395ce70u;
M32(ebp-0x14u,0)=0x395c930u;
M32(ebp-0x10u,0)=0xe4u;
SG(ebx);CP(0x1fe2e65)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe2e70)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe2e89;}
L1fe2e7d:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe2e87)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe2eca;
L1fe2e89:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe2e97;}
L1fe2e92:;
eax=(esi+4);
goto L1fe2e99;
L1fe2e97:;
eax=0;
L1fe2e99:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe2ea8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe2ebf;}
L1fe2eba:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe2ebf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe2ebf:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe2eca:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe2ef4)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x30u,0);
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1fe2f0d)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe2f20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1fe2f20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x4u,0)=edi;
SG(ebx);CP(0x1fe2f37)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe2f7d;}
L1fe2f40:;
eax=M32(ebp,8);
M32(esi,0)=0x395d91cu;
M32(esi,4)=ebx;
M32(esi,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe2f5f;}
L1fe2f53:;
ecx=0x1u;
eax=eax+0x4u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
L1fe2f5f:;
M32(esi,0)=0x395d9e8u;
ecx=esi;
M32(esi,12)=0x0u;
M32(edi,0)=esi;
eax=M32(esi,0);
{u32 t=M32(eax,0);CP(0x1fe2f74)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1fe2f7d:;
ecx=(ebp-0x14u);
CP(0x1fe2f85)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
CP(0x1fe2f93)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1fe2f93);
}
u32 f_1fe2fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe2fb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x44u;
x0=MV(0x3993a90u,0);
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4cu,0)=0x3770408u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x28u);
M32(ebp-0x48u,0)=0x3770408u;
ebx=M32(esi,4);
M32(esi,0)=0x395d91cu;
MV(ebp-0x44u,0)=x0;
M32(ebp-0x50u,0)=0x395d4e0u;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x30u,0)=0x1fe5810u;
M32(ebp-0x18u,0)=0x395ce08u;
M32(ebp-0x14u,0)=0x395c930u;
M32(ebp-0x10u,0)=0xe2u;
SG(ebx);CP(0x1fe3024)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
edi=eax;
SG(ebx);CP(0x1fe302b)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe3044;}
L1fe3038:;
ecx=M32(edi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe3042)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe3085;
L1fe3044:;
eax=M32(ebx,0);
edx=M32(eax,40);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe3052;}
L1fe304d:;
eax=(edi+4);
goto L1fe3054;
L1fe3052:;
eax=0;
L1fe3054:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe3063)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe307a;}
L1fe3075:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe307a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe307a:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe3085:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe30b2)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x50u);
M32(ebp-0x50u,0)=0x394bf54u;
SG(ebx);CP(0x1fe30c8)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe30e7;}
L1fe30cf:;
eax=(ecx+4);
edx=edx|0xffffffffu;
{u32 b=edx,a=AADD32((eax),b);u32 r=a+b;(void)r;edx=a;}
eax=(edx-0x1u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1fe30e7;}
L1fe30e0:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,8);CP(0x1fe30e7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe30e7:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x38fe1b4u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1fe3110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe3110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281532du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x38u,0)=eax;
eax=(ebp+8);
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x395d4c0u;
M32(ebp-0x34u,0)=0x1f750f9u;
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x4u,0)=0x1u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395c3c8u;
M32(ebp-0x14u,0)=0x395c438u;
M32(ebp-0x10u,0)=0x80u;
SG(ebx);CP(0x1fe318f)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1fe319a)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe31b3;}
L1fe31a7:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe31b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe31f4;
L1fe31b3:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe31c1;}
L1fe31bc:;
eax=(esi+4);
goto L1fe31c3;
L1fe31c1:;
eax=0;
L1fe31c3:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe31d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe31e9;}
L1fe31e4:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe31e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe31e9:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe31f4:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe321e)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1fe3231)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x5u;
ecx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe3246;}
L1fe3241:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe3246)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe3246:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe3260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe3260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dbc5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x38u,0)=eax;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x395d910u;
M32(ebp-0x34u,0)=0x12f49c8u;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395c4f0u;
M32(ebp-0x14u,0)=0x395c438u;
M32(ebp-0x10u,0)=0x7du;
SG(ebx);CP(0x1fe32db)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe32e6)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe32ff;}
L1fe32f3:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe32fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe3340;
L1fe32ff:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe330d;}
L1fe3308:;
eax=(esi+4);
goto L1fe330f;
L1fe330d:;
eax=0;
L1fe330f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe331e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe3335;}
L1fe3330:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe3335)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe3335:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe3340:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe336a)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1fe3380)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe33a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe33a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dc15u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x395d478u;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=0x1f7509du;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395c498u;
M32(ebp-0x14u,0)=0x395c438u;
M32(ebp-0x10u,0)=0x7cu;
SG(ebx);CP(0x1fe341c)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe3427)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe3440;}
L1fe3434:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe343e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe3481;
L1fe3440:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe344e;}
L1fe3449:;
eax=(esi+4);
goto L1fe3450;
L1fe344e:;
eax=0;
L1fe3450:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe345f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe3476;}
L1fe3471:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe3476)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe3476:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe3481:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe34ab)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
ecx=M32(ebp-0x30u,0);
M32(ebp-0x30u,0)=0x0u;
M32(esi,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1fe34d0)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe34f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe34f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281532du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
M32(ebp-0x38u,0)=eax;
eax=(ebp+8);
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x395da9cu;
M32(ebp-0x34u,0)=0x189ad35u;
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x4u,0)=0x1u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395c598u;
M32(ebp-0x14u,0)=0x395c438u;
M32(ebp-0x10u,0)=0x7au;
SG(ebx);CP(0x1fe356f)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1fe357a)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe3593;}
L1fe3587:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe3591)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe35d4;
L1fe3593:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe35a1;}
L1fe359c:;
eax=(esi+4);
goto L1fe35a3;
L1fe35a1:;
eax=0;
L1fe35a3:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe35b2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe35c9;}
L1fe35c4:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe35c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe35c9:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe35d4:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe35fe)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1fe3611)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x5u;
ecx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe3626;}
L1fe3621:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe3626)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe3626:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe3640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe3640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dc15u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x395d73cu;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=0x189ad44u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395c540u;
M32(ebp-0x14u,0)=0x395c438u;
M32(ebp-0x10u,0)=0x77u;
SG(ebx);CP(0x1fe36bc)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe36c7)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe36e0;}
L1fe36d4:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe36de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe3721;
L1fe36e0:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe36ee;}
L1fe36e9:;
eax=(esi+4);
goto L1fe36f0;
L1fe36ee:;
eax=0;
L1fe36f0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe36ff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe3716;}
L1fe3711:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe3716)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe3716:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe3721:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe374b)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
ecx=M32(ebp-0x30u,0);
M32(ebp-0x30u,0)=0x0u;
M32(esi,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1fe3770)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe3790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe3790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dc45u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x68u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x58u,0)=eax;
eax=M32(ebp,12);
M32(ebp-0x4cu,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x70u,0)=0x3770408u;
M32(ebp-0x6cu,0)=0x3770408u;
MV(ebp-0x68u,0)=x0;
M32(ebp-0x74u,0)=0x395da30u;
M32(ebp-0x54u,0)=0x1f750ecu;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M8(ebp-0x4cu,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M8(ebp-0x2eu,0)=0x0u;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x74u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395c648u;
M32(ebp-0x14u,0)=0x395c438u;
M32(ebp-0x10u,0)=0x76u;
SG(ebx);CP(0x1fe3836)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe3841)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe385a;}
L1fe384e:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe3858)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe389b;
L1fe385a:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe3868;}
L1fe3863:;
eax=(esi+4);
goto L1fe386a;
L1fe3868:;
eax=0;
L1fe386a:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe3879)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe3890;}
L1fe388b:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe3890)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe3890:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe389b:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe38c5)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
x0=MV(ebp-0x4cu,0);
eax=M32(ebp-0x50u,0);
ecx=M32(ebp-0x30u,0);
M32(esi,0)=eax;
eax=M32(ebp-0x34u,0);
M32(esi,4)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
MV(esi,4)=x0;
M8(ebp-0x4cu,0)=0x0u;
x0=v_q(M64(ebp-0x3cu,0));
M64(esi,20)=v_lo64(x0);
M32(esi,28)=eax;
M32(esi,32)=ecx;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x38u,0)=0xfu;
M32(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x74u);
M32(ebp-0x74u,0)=0x394bf54u;
SG(ebx);CP(0x1fe3928)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe3940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe3940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2815388u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xc4u;
x0=MV(0x3993a90u,0);
edx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0xacu);
M32(ebp-0xccu,0)=0x3770408u;
eax=M32(edx,8);
M32(ebp-0xc8u,0)=0x3770408u;
MV(ebp-0xc4u,0)=x0;
M32(ebp-0xd0u,0)=0x395d59cu;
M32(ebp-0xb4u,0)=eax;
M32(ebp-0xb0u,0)=0x12f496fu;
CP(0x1fe39ac)g_esp=esp;eax=f_1f577c0(ecx,0);esp+=4;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0xd0u);
edi=M32(edx,4);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x28u,0)=0x395c5f0u;
M32(ebp-0x24u,0)=0x395c438u;
M32(ebp-0x20u,0)=0x75u;
SG(ebx);CP(0x1fe39da)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe39e5)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe39fe;}
L1fe39f2:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe39fc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe3a3f;
L1fe39fe:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe3a0c;}
L1fe3a07:;
eax=(esi+4);
goto L1fe3a0e;
L1fe3a0c:;
eax=0;
L1fe3a0e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe3a1d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe3a34;}
L1fe3a2f:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe3a34)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe3a34:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe3a3f:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x1cu,0)=0x39593ecu;
M32(ebp-0x18u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x18u);
M32(ebp-0x18u,0)=0x394bf54u;
SG(ebx);CP(0x1fe3a69)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
eax=(ebp-0xacu);
M8(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=0x393fa1cu;
CP(0x1fe3a83)g_esp=esp;eax=f_1f57850(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0xacu);
SG(ebx);CP(0x1fe3a8e)g_esp=esp;eax=f_1f57980(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0xd0u);
M32(ebp-0xd0u,0)=0x394bf54u;
SG(ebx);CP(0x1fe3aaa)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe3ac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe3ac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28154d5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x58u,0)=0x3770408u;
M32(ebp-0x54u,0)=0x3770408u;
MV(ebp-0x50u,0)=x0;
M32(ebp-0x5cu,0)=0x395d8acu;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x3cu,0)=0x12f49d2u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x5cu);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395c6f0u;
M32(ebp-0x14u,0)=0x395c438u;
M32(ebp-0x10u,0)=0x74u;
SG(ebx);CP(0x1fe3b4a)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe3b55)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe3b6e;}
L1fe3b62:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe3b6c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe3baf;
L1fe3b6e:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe3b7c;}
L1fe3b77:;
eax=(esi+4);
goto L1fe3b7e;
L1fe3b7c:;
eax=0;
L1fe3b7e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe3b8d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe3ba4;}
L1fe3b9f:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe3ba4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe3ba4:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe3baf:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe3bd9)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,8);
esi=M32(ebp-0x30u,0);
edx=M32(ebp-0x34u,0);
ecx=M32(ebp-0x38u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(edi,0)=ecx;
M32(edi,4)=edx;
M32(edi,8)=esi;
M32(ebp-0x4u,0)=0x6u;
ecx=(ebp-0x5cu);
M32(ebp-0x5cu,0)=0x394bf54u;
SG(ebx);CP(0x1fe3c18)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe3c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe3c30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28153e5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x50u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x58u,0)=0x3770408u;
M32(ebp-0x54u,0)=0x3770408u;
MV(ebp-0x50u,0)=x0;
M32(ebp-0x5cu,0)=0x395d41cu;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x3cu,0)=0x12f49a0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x5cu);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395c6a0u;
M32(ebp-0x14u,0)=0x395c438u;
M32(ebp-0x10u,0)=0x73u;
SG(ebx);CP(0x1fe3cba)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe3cc5)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe3cde;}
L1fe3cd2:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe3cdc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe3d1f;
L1fe3cde:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe3cec;}
L1fe3ce7:;
eax=(esi+4);
goto L1fe3cee;
L1fe3cec:;
eax=0;
L1fe3cee:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe3cfd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe3d14;}
L1fe3d0f:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe3d14)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe3d14:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe3d1f:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe3d49)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,8);
esi=M32(ebp-0x30u,0);
edx=M32(ebp-0x34u,0);
ecx=M32(ebp-0x38u,0);
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(edi,0)=ecx;
M32(edi,4)=edx;
M32(edi,8)=esi;
M32(ebp-0x4u,0)=0x5u;
ecx=(ebp-0x5cu);
M32(ebp-0x5cu,0)=0x394bf54u;
SG(ebx);CP(0x1fe3d88)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe3da0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe3da0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28153b5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x5cu;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x64u,0)=0x3770408u;
M32(ebp-0x60u,0)=0x3770408u;
MV(ebp-0x5cu,0)=x0;
M32(ebp-0x68u,0)=0x395d810u;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x48u,0)=0x12f496au;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x68u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395c7a0u;
M32(ebp-0x14u,0)=0x395c438u;
M32(ebp-0x10u,0)=0x72u;
SG(ebx);CP(0x1fe3e2e)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe3e39)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe3e52;}
L1fe3e46:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe3e50)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe3e93;
L1fe3e52:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe3e60;}
L1fe3e5b:;
eax=(esi+4);
goto L1fe3e62;
L1fe3e60:;
eax=0;
L1fe3e62:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe3e71)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe3e88;}
L1fe3e83:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe3e88)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe3e88:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe3e93:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe3ebd)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
x0=MV(ebp-0x44u,0);
M8(ebp-0x44u,0)=0x0u;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
MV(esi,0)=x0;
x0=v_q(M64(ebp-0x34u,0));
M64(esi,16)=v_lo64(x0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M32(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x68u);
M32(ebp-0x68u,0)=0x394bf54u;
SG(ebx);CP(0x1fe3f0d)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe3f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1fe3f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dbc5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x395d97cu;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=0x12f49cdu;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395c750u;
M32(ebp-0x14u,0)=0x395c438u;
M32(ebp-0x10u,0)=0x71u;
SG(ebx);CP(0x1fe3fa5)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe3fb0)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){SG(ebx);SG(ebp);SG(esi);SG(edi);g_esp=esp;eax=f_1fe3fc9(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;}
L1fe3fbd:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe3fc7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe400a;
L1fe400a:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe4034)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x30u,0);
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1fe404d)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe3fc9(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1fe3fc9:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe3fd7;}
L1fe3fd2:;
eax=(esi+4);
goto L1fe3fd9;
L1fe3fd7:;
eax=0;
L1fe3fd9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe3fe8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe3fff;}
L1fe3ffa:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe3fff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe3fff:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe4034)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x30u,0);
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1fe404d)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe4060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe4060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dbc5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x395d49cu;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=0x12f49c3u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395c840u;
M32(ebp-0x14u,0)=0x395c438u;
M32(ebp-0x10u,0)=0x70u;
SG(ebx);CP(0x1fe40d5)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe40e0)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe40f9;}
L1fe40ed:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe40f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe413a;
L1fe40f9:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe4107;}
L1fe4102:;
eax=(esi+4);
goto L1fe4109;
L1fe4107:;
eax=0;
L1fe4109:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe4118)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe412f;}
L1fe412a:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe412f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe412f:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe413a:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe4164)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x30u,0);
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1fe417d)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe4190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe4190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dc15u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x395d83cu;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=0x802090u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395c7e8u;
M32(ebp-0x14u,0)=0x395c438u;
M32(ebp-0x10u,0)=0x6fu;
SG(ebx);CP(0x1fe420c)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe4217)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe4230;}
L1fe4224:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe422e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe4271;
L1fe4230:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe423e;}
L1fe4239:;
eax=(esi+4);
goto L1fe4240;
L1fe423e:;
eax=0;
L1fe4240:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe424f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe4266;}
L1fe4261:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe4266)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe4266:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe4271:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe429b)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
ecx=M32(ebp-0x30u,0);
M32(ebp-0x30u,0)=0x0u;
M32(esi,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1fe42c0)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe42e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe42e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dc15u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
x0=MV(0x3993a90u,0);
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x395d9acu;
M32(ebp-0x38u,0)=eax;
M32(ebp-0x34u,0)=0x6fd7b0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395c8e0u;
M32(ebp-0x14u,0)=0x395c438u;
M32(ebp-0x10u,0)=0x6eu;
SG(ebx);CP(0x1fe435c)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe4367)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe4380;}
L1fe4374:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe437e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe43c1;
L1fe4380:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe438e;}
L1fe4389:;
eax=(esi+4);
goto L1fe4390;
L1fe438e:;
eax=0;
L1fe4390:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe439f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe43b6;}
L1fe43b1:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe43b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe43b6:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe43c1:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe43eb)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
ecx=M32(ebp-0x30u,0);
M32(ebp-0x30u,0)=0x0u;
M32(esi,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1fe4410)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe4430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe4430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x280dbc5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
eax=M32(ecx,8);
x0=MV(0x3993a90u,0);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x38u,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=0x3770408u;
M32(ebp-0x4cu,0)=0x3770408u;
MV(ebp-0x48u,0)=x0;
M32(ebp-0x54u,0)=0x395d76cu;
M32(ebp-0x34u,0)=0x6fd7c0u;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x54u);
edi=M32(ecx,4);
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=0x395c890u;
M32(ebp-0x14u,0)=0x395c438u;
M32(ebp-0x10u,0)=0x6du;
SG(ebx);CP(0x1fe44ac)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe44b7)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe44d0;}
L1fe44c4:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe44ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe4511;
L1fe44d0:;
eax=M32(edi,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe44de;}
L1fe44d9:;
eax=(esi+4);
goto L1fe44e0;
L1fe44de:;
eax=0;
L1fe44e0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe44ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe4506;}
L1fe4501:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe4506)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe4506:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe4511:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M8(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe453b)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x30u,0));
M32(ebp-0x4u,0)=0x3u;
ecx=(ebp-0x54u);
M32(ebp-0x54u,0)=0x394bf54u;
SG(ebx);CP(0x1fe4554)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe4570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1fe4570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2811fccu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x10u,0)=edi;
SG(ebx);CP(0x1fe459c)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe45f5;}
L1fe45a5:;
M32(ebp-0x14u,0)=esi;
ecx=M32(ebp,8);
M32(ebp-0x4u,0)=0x1u;
M32(esi,0)=0x395d514u;
M32(esi,4)=ebx;
M32(esi,8)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe45c6;}
L1fe45c2:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1fe45c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe45c6:;
M32(esi,0)=0x395d850u;
ecx=esi;
M32(esi,12)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
M32(edi,0)=esi;
eax=M32(esi,0);
{u32 t=M32(eax,0);CP(0x1fe45e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1fe45f5:;
ecx=(ebp-0x20u);
CP(0x1fe45fd)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1fe460b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1fe460b);
}
u32 f_1fe4610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe4610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x44u;
x0=MV(0x3993a90u,0);
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4cu,0)=0x3770408u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x28u);
M32(ebp-0x48u,0)=0x3770408u;
MV(ebp-0x44u,0)=x0;
ebx=M32(edi,4);
M32(edi,0)=0x395d514u;
M32(ebp-0x50u,0)=0x395d9c4u;
M32(ebp-0x34u,0)=edi;
M32(ebp-0x30u,0)=0x1f72f50u;
M32(ebp-0x18u,0)=0x395c360u;
M32(ebp-0x14u,0)=0x395c438u;
M32(ebp-0x10u,0)=0x6bu;
SG(ebx);CP(0x1fe4684)g_esp=esp;eax=f_1fb8670(ecx,edx);esp+=8;edx=RG(edx);
esi=eax;
SG(ebx);CP(0x1fe468b)g_esp=esp;eax=f_1f344e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(eax,40);esp-=4;M32(esp,0)=t;}
eax=tls_get(M32(esp,0));esp+=4;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe46a4;}
L1fe4698:;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe46a2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1fe46e5;
L1fe46a4:;
eax=M32(ebx,0);
edx=M32(eax,40);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe46b2;}
L1fe46ad:;
eax=(esi+4);
goto L1fe46b4;
L1fe46b2:;
eax=0;
L1fe46b4:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe46c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(g_fs,44);
eax=M32(eax,0);
ecx=M32(eax,192);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe46da;}
L1fe46d5:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe46da)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe46da:;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
eax=wait_one(M32(esp,0),M32(esp,4));esp+=8;
L1fe46e5:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=0x39593ecu;
M32(ebp-0x24u,0)=0x39593f4u;
sync_free(M32(esp,0));eax=1;esp+=4;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x24u);
M32(ebp-0x24u,0)=0x394bf54u;
SG(ebx);CP(0x1fe4712)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x50u);
M32(ebp-0x50u,0)=0x394bf54u;
SG(ebx);CP(0x1fe4728)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x2u;
ecx=M32(edi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe473b;}
L1fe4736:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe473b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe473b:;
ecx=M32(ebp-0xcu,0);
M32(edi,0)=0x38fe1b4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1fe47c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1fe47c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,4);
{u32 a=esi,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe47e4;}
L1fe47ce:;
eax=M32(ebp,8);
ecx=M32(eax,0);
M32(eax,0)=0x0u;
M32(esi,0)=ecx;
{u32 t=(edx+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1fe47e4:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1fe47ed)g_esp=esp;eax=f_1fe7600(ecx,0);esp+=12;edx=RG(edx);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1fe4800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1fe4800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
eax=(esp);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1fe4815)g_esp=esp;eax=f_1fe7860(ecx,edx);esp+=12;edx=RG(edx);
eax=M32(eax,0);
eax=eax+0x14u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1fe4820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1fe4820:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x1fe482f)g_esp=esp;eax=f_1fe7aa0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esi,4)=esi;
M32(esi,0)=esi;
M32(esi,8)=esi;
M32(edi,4)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1fe4850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1fe4850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ae0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
ecx=M32(ecx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe487e;}
L1fe486e:;
eax=M32(ecx,24);
ecx=ecx+0x18u;
eax=M32(eax,4);
ecx=ecx+eax;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe487e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe487e:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1fe48a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1fe48a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e9a80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x18u,0)=esi;
ecx=(edx+52);
M32(ebp-0x10u,0)=ecx;
eax=M32(esi,4);
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe49f3;}
L1fe48db:;
esp-=4;M32(esp,0)=edi;
edi=(ecx+44);
esi=(edx+44);
L1fe48e2:;
eax=(esi-0x2cu);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe495d;}
L1fe48e9:;
eax=M32(esi-0x18u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1fe4929;}
L1fe48f1:;
ecx=M32(esi-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1fe490f;}
L1fe48fc:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1fe4a1b;}
L1fe490d:;
ecx=edx;
L1fe490f:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1fe491c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x10u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1fe4929:;
M32(esi-0x1cu,0)=0x0u;
M32(esi-0x18u,0)=0xfu;
M8(esi-0x2cu,0)=0x0u;
x0=MV(ecx,0);
MV(esi-0x2cu,0)=x0;
x0=v_q(M64(ecx,16));
M64(esi-0x1cu,0)=v_lo64(x0);
M32(edi-0x1cu,0)=0x0u;
M32(edi-0x18u,0)=0xfu;
M8(ecx,0)=0x0u;
L1fe495d:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe49d4;}
L1fe4961:;
eax=M32(esi,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1fe49a0;}
L1fe4968:;
ecx=M32(esi-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1fe4986;}
L1fe4973:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1fe4a1b;}
L1fe4984:;
ecx=edx;
L1fe4986:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe4993)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x10u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1fe49a0:;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0xfu;
M8(esi-0x14u,0)=0x0u;
x0=MV(edi-0x14u,0);
MV(esi-0x14u,0)=x0;
x0=v_q(M64(edi-0x4u,0));
M64(esi-0x4u,0)=v_lo64(x0);
M32(edi-0x4u,0)=0x0u;
M32(edi,0)=0xfu;
M8(edi-0x14u,0)=0x0u;
L1fe49d4:;
eax=M32(edi,4);
ecx=ecx+0x34u;
M32(esi,4)=eax;
edi=edi+0x34u;
esi=esi+0x34u;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe48e2;}
L1fe49ef:;
esi=M32(ebp-0x18u,0);
edi=M32(esp,0);esp+=4;
L1fe49f3:;
ecx=M32(esi,4);
ecx=ecx-0x34u;
SG(ebx);SG(edi);CP(0x1fe49fe)g_esp=esp;eax=f_a31240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
ecx=M32(ebp-0x1cu,0);
{u32 t=(esi+4),b=0xffffffccu;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1fe4a1b:;
SG(ebx);SG(edi);CP(0x1fe4a20)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1fe4a20);
}
u32 f_1fe4a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1fe4a30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe4ab8;}
L1fe4a53:;
ebx=M32(edi,4);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe4a74;}
L1fe4a5a:;

L1fe4a60:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe4a6d;}
L1fe4a66:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,4);CP(0x1fe4a6d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe4a6d:;
esi=esi+0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe4a60;}
L1fe4a74:;
eax=M32(edi,8);
ecx=M32(edi,0);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1fe4a94;}
L1fe4a85:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1fe4ac9;}
L1fe4a92:;
ecx=edx;
L1fe4a94:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe4aa1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=0x0u;
esp=esp+0x4u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L1fe4ab8:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1fe4ac9:;
SG(ebx);SG(edi);CP(0x1fe4ace)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1fe4ace);
}
u32 f_1fe4ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe4ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d90u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=M8(edi,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe4b45;}
L1fe4b01:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe4b45;}
L1fe4b07:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1fe4b10)g_esp=esp;eax=f_7180c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,8);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,0);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1fe4b31)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L1fe4b45:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1fe4b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1fe4b90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2815513u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=M32(edi,4);
{u32 a=ebx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe4c14;}
L1fe4bb6:;
esi=M32(ebp,8);
ecx=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=ebx;
CP(0x1fe4bc4)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+24);
M32(ebp-0x4u,0)=0x0u;
ecx=(ebx+24);
esp-=4;M32(esp,0)=eax;
CP(0x1fe4bd7)g_esp=esp;eax=f_70ef60(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(esi+36);
M8(ebp-0x4u,0)=0x1u;
ecx=(ebx+36);
esp-=4;M32(esp,0)=eax;
CP(0x1fe4be7)g_esp=esp;eax=f_1f96b20(ecx,0);esp+=8;edx=RG(edx);
eax=(esi+48);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=(ebx+48);
CP(0x1fe4bf7)g_esp=esp;eax=f_1f7f3a0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,60);
M32(ebx,60)=eax;
{u32 t=(edi+4),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1fe4c14:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1fe4c1d)g_esp=esp;eax=f_1fe7e90(ecx,0);esp+=12;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1fe4c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1fe4c40:;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe4c87;}
L1fe4c49:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1fe4c52)g_esp=esp;eax=f_1fe8420(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,8);
eax=0x4ec4ec4fu;
ecx=ecx-M32(edi,0);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1fe4c73)g_esp=esp;eax=f_968260(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L1fe4c87:;
edi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1fe4c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1fe4c90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe4d06;}
L1fe4c9e:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe4ce2;}
L1fe4ca4:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1fe4cad)g_esp=esp;eax=f_1fe8420(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,8);
eax=0x4ec4ec4fu;
ecx=ecx-M32(edi,0);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1fe4cce)g_esp=esp;eax=f_968260(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L1fe4ce2:;
eax=M32(ebx,0);
M32(edi,0)=eax;
eax=M32(ebx,4);
M32(edi,4)=eax;
eax=M32(ebx,8);
M32(edi,8)=eax;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
L1fe4d06:;
eax=edi;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1fe4d20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1fe4d20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28124ddu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ecx,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe4d74;}
L1fe4d46:;
eax=M32(ecx,0);
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x1fe4d4f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,32);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1fe4d64;}
L1fe4d57:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp+12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1fe4d64)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1fe4d64:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=40;SG(edx);return eax;
L1fe4d74:;
CP(0x1fe4d79)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1fe4d79);
}
u32 f_1fe4d90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1fe4d90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281552du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
ebx=M32(eax,0);
eax=M32(eax,4);
M32(ebp,8)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe4e26;}
L1fe4dd1:;
ecx=eax;
eax=0x88888889u;
ecx=ecx-ebx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x2222222u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1fe4e3b;}
L1fe4def:;
esi=eax;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi-eax;
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1fe4dff)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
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
CP(0x1fe4e23)g_esp=esp;eax=f_1fe8050(ecx,edx);esp+=16;edx=RG(edx);
M32(edi,4)=eax;
L1fe4e26:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1fe4e3b:;
CP(0x1fe4e40)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1fe4e40);
}
u32 f_1fe4e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1fe4e50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,12);
M32(ebp-0x8u,0)=esi;
M32(ebp-0xcu,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe4f16;}
L1fe4e6f:;
ebx=M32(esi,4);
edi=ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe4f02;}
L1fe4e7c:;
esi=(eax+104);

L1fe4e80:;
eax=M32(esi-0x68u,0);
ecx=M32(esi-0x64u,0);
M32(edi,0)=eax;
M32(edi,4)=ecx;
x0=v_q(M64(esi-0x60u,0));
M64(edi,8)=v_lo64(x0);
eax=M32(esi-0x58u,0);
M32(edi,16)=eax;
eax=M32(esi-0x54u,0);
ecx=M32(esi-0x50u,0);
M32(edi,20)=eax;
M32(edi,24)=ecx;
eax=M32(esi-0x4cu,0);
ecx=M32(esi-0x48u,0);
M32(edi,28)=eax;
M32(edi,32)=ecx;
x0=MV(esi-0x40u,0);
MV(edi,40)=x0;
eax=M32(esi-0x30u,0);
ecx=M32(esi-0x2cu,0);
M32(edi,56)=eax;
M32(edi,60)=ecx;
ecx=(edi+84);
x0=MV(esi-0x28u,0);
MV(edi,64)=x0;
eax=(eax&0xffffff00u)|(u8)(M8(esi-0x18u,0));
M8(edi,80)=(u8)eax;
eax=(esi-0x14u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe4ef2;}
L1fe4edf:;
{u32 a=M32(esi,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi-0x14u);
if((ca<cb)){goto L1fe4ee9;}
L1fe4ee7:;
eax=M32(eax,0);
L1fe4ee9:;
{u32 t=M32(esi-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1fe4ef2)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L1fe4ef2:;
esi=esi+0x70u;
edi=edi+0x70u;
eax=(esi-0x68u);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe4e80;}
L1fe4eff:;
esi=M32(ebp-0x8u,0);
L1fe4f02:;
edx=M32(esi,4);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x1fe4f0d)g_esp=esp;eax=f_1f37fe0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(esi,4)=edi;
L1fe4f16:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1fe4f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1fe4f80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x395d430u;
CP(0x1fe4fa6)g_esp=esp;eax=f_1fbe170(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1fe4fbc;}
L1fe4fac:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1fe4fb9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1fe4fbc:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe50a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1fe50a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe5103;}
L1fe50c2:;
edx=M32(edi,40);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1fe50cb)g_esp=esp;eax=f_7180c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,44);
eax=0x2aaaaaabu;
ecx=ecx-M32(edi,36);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,36);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1fe50ee)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
M32(edi,44)=0x0u;
L1fe5103:;
M32(ebp-0x4u,0)=0x0u;
ecx=edi;
M32(edi,0)=0x394bf54u;
SG(ebx);CP(0x1fe5117)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1fe5130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1fe5130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
CP(0x1fe5150)g_esp=esp;eax=f_1fe1c50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1fe5166;}
L1fe5156:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1fe5163)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1fe5166:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe5180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1fe5180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe51e3;}
L1fe51a2:;
edx=M32(edi,40);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1fe51ab)g_esp=esp;eax=f_b879b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,44);
eax=0x66666667u;
ecx=ecx-M32(edi,36);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,36);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1fe51ce)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,36)=0x0u;
M32(edi,40)=0x0u;
M32(edi,44)=0x0u;
L1fe51e3:;
M32(ebp-0x4u,0)=0x0u;
ecx=edi;
M32(edi,0)=0x394bf54u;
SG(ebx);CP(0x1fe51f7)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1fe52e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1fe52e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
CP(0x1fe5300)g_esp=esp;eax=f_1fe2fb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1fe5316;}
L1fe5306:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1fe5313)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1fe5316:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe5380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1fe5380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
CP(0x1fe53a0)g_esp=esp;eax=f_1fe4610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1fe53b6;}
L1fe53a6:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1fe53b3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1fe53b6:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe53d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1fe53d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x395d778u;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe5428;}
L1fe53f8:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1fe5401)g_esp=esp;eax=f_1e936a0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,4);
eax=M32(esi,12);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1fe5413)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
L1fe5428:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(esi,0)=0x38fe1b4u;
if(((i8)fr==0)){goto L1fe5444;}
L1fe5434:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1fe5441)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1fe5444:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe5470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1fe5470:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0xcu);
esp-=4;M32(esp,0)=ecx;
eax=M32(esi,32);
ecx=M32(esi,28);
{u32 t=eax;CP(0x1fe5485)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(esi+36);
CP(0x1fe548e)g_esp=esp;eax=f_8d69b0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe54c1;}
L1fe5495:;
edx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1fe549e)g_esp=esp;eax=f_7180c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
eax=0x2aaaaaabu;
esi=M32(ebp-0xcu,0);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1fe54c1)g_esp=esp;eax=f_718170(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1fe54c1:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe54d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1fe54d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0xcu);
esp-=4;M32(esp,0)=ecx;
eax=M32(esi,32);
ecx=M32(esi,28);
{u32 t=eax;CP(0x1fe54e5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=eax;
ecx=(esi+36);
CP(0x1fe54ee)g_esp=esp;eax=f_1fb3170(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe5523;}
L1fe54f5:;
edx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1fe54fe)g_esp=esp;eax=f_1f37fe0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
eax=0x92492493u;
esi=M32(ebp-0xcu,0);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1fe5523)g_esp=esp;eax=f_b16dd0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1fe5523:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe5530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1fe5530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2815550u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x80u;
eax=M32(ecx,32);
edx=(ebp-0x8cu);
esp-=4;M32(esp,0)=esi;
esi=(ecx+36);
ecx=M32(ecx,28);
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x1fe5561)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x4u,0)=0x0u;
CP(0x1fe5570)g_esp=esp;eax=f_1fea6c0(ecx,edx);esp+=8;edx=RG(edx);
ecx=(ebp-0x8cu);
SG(ebx);CP(0x1fe557b)g_esp=esp;eax=f_1f57980(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe5590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1fe5590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,32);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,40);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,28);
esp-=4;M32(esp,0)=ecx;
eax=M32(esi,0);
edx=esp;
M32(esi,0)=0x0u;
ecx=edi;
M32(edx,0)=eax;
{u32 t=ebx;CP(0x1fe55b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe55c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1fe55c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
eax=M32(ecx,32);
edx=(ebp-0x28u);
esp-=4;M32(esp,0)=esi;
esi=(ecx+36);
ecx=M32(ecx,28);
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x1fe55eb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(ebx);SG(edi);CP(0x1fe55f3)g_esp=esp;eax=f_6e6ba0(ecx,edx);esp+=8;edx=RG(edx);
{u8 a=M8(ebp-0x10u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
if((fa==fb)){goto L1fe560f;}
L1fe55fa:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1fe560f;}
L1fe5602:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1fe560f)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1fe560f:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe5630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1fe5630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,72);
edx=M32(esi,32);
ecx=M32(esi,28);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=(esp+12);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe5651)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=eax;
ecx=(esi+36);
CP(0x1fe565a)g_esp=esp;eax=f_1f73f90(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(esp,28);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1fe5672;}
L1fe5663:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(esp+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1fe5672)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1fe5672:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe5680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1fe5680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=M32(esi,28);
eax=M32(esi,32);
{u32 t=eax;CP(0x1fe5696)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=eax;
esi=esi+0x24u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe56ca;}
L1fe569f:;
ecx=esi;
CP(0x1fe56a6)g_esp=esp;eax=f_1f37f00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,0);
M32(esi,0)=ecx;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
M32(esi,8)=eax;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L1fe56ca:;
ecx=(ebp-0xcu);
CP(0x1fe56d2)g_esp=esp;eax=f_1f37f00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe56e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe56e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=M32(esi,28);
eax=M32(esi,32);
{u32 t=eax;CP(0x1fe56f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
edi=(esi+36);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe5769;}
L1fe5700:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe5745;}
L1fe5706:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1fe570f)g_esp=esp;eax=f_b879b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(edi,0);
eax=0x66666667u;
ecx=M32(edi,8);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1fe5731)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L1fe5745:;
eax=M32(ebx,0);
M32(edi,0)=eax;
eax=M32(ebx,4);
M32(edi,4)=eax;
eax=M32(ebx,8);
M32(edi,8)=eax;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
L1fe5769:;
ecx=M32(ebp-0xcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe579c;}
L1fe5770:;
edx=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1fe5779)g_esp=esp;eax=f_b879b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
eax=0x66666667u;
esi=M32(ebp-0xcu,0);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1fe579c)g_esp=esp;eax=f_7048f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1fe579c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe57b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1fe57b0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp=esp-0x10u;
edx=esp;
eax=M32(esi,40);
ecx=M32(esi,28);
x0=MV(eax,0);
eax=M32(esi,32);
MV(edx,0)=x0;
{u32 t=eax;CP(0x1fe57c9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe57d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1fe57d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0xcu);
esp-=4;M32(esp,0)=ecx;
eax=M32(esi,32);
ecx=M32(esi,28);
{u32 t=eax;CP(0x1fe57e5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp-=4;M32(esp,0)=eax;
ecx=(esi+36);
SG(ebx);CP(0x1fe57ee)g_esp=esp;eax=f_1fea900(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe5805;}
L1fe57f6:;
eax=M32(ebp-0x4u,0);
eax=eax-ecx;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1fe5805)g_esp=esp;eax=f_7f03d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1fe5805:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe5810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1fe5810:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe5832;}
L1fe581a:;
eax=(ecx+4);
edx=edx|0xffffffffu;
{u32 b=edx,a=AADD32((eax),b);u32 r=a+b;(void)r;edx=a;}
eax=(edx-0x1u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1fe5832;}
L1fe582b:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,8);CP(0x1fe5832)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe5832:;
M32(esi,8)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe5840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1fe5840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d90u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe58b4;}
L1fe5863:;
edi=M32(ebx,4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe5881;}
L1fe586a:;

L1fe5870:;
ecx=esi;
SG(ebx);CP(0x1fe5877)g_esp=esp;eax=f_1fd4610(ecx,edx);esp+=4;edx=RG(edx);
esi=esi+0x90u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe5870;}
L1fe5881:;
esi=M32(ebx,0);
eax=0x38e38e39u;
ecx=M32(ebx,8);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1fe58a0)g_esp=esp;eax=f_1686780(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
L1fe58b4:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1fe58d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1fe58d0:;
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
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe5933;}
L1fe58f3:;
ebx=M32(edi,4);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe590e;}
L1fe58fa:;

L1fe5900:;
ecx=esi;
SG(ebx);CP(0x1fe5907)g_esp=esp;eax=f_1fd4e70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x40u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe5900;}
L1fe590e:;
ecx=M32(edi,0);
eax=M32(edi,8);
eax=eax-ecx;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1fe591f)g_esp=esp;eax=f_7f03d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
L1fe5933:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1fe5950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe5950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d90u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe59c2;}
L1fe5973:;
edi=M32(ebx,4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe598f;}
L1fe597a:;

L1fe5980:;
ecx=(esi+20);
SG(ebx);CP(0x1fe5988)g_esp=esp;eax=f_2099ca0(ecx,edx);esp+=4;edx=RG(edx);
esi=esi+0x30u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe5980;}
L1fe598f:;
esi=M32(ebx,0);
eax=0x2aaaaaabu;
ecx=M32(ebx,8);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1fe59ae)g_esp=esp;eax=f_72c5e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
L1fe59c2:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1fe59e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1fe59e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d90u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe5a54;}
L1fe5a03:;
edi=M32(ebx,4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe5a21;}
L1fe5a0a:;

L1fe5a10:;
ecx=esi;
SG(ebx);CP(0x1fe5a17)g_esp=esp;eax=f_1fa5c10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x1b8u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe5a10;}
L1fe5a21:;
esi=M32(ebx,0);
eax=0x94f2095u;
ecx=M32(ebx,8);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1fe5a40)g_esp=esp;eax=f_1fe6030(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
L1fe5a54:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1fe5a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1fe5a70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d90u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe5ae3;}
L1fe5a93:;
edi=M32(ebx,4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe5aae;}
L1fe5a9a:;

L1fe5aa0:;
ecx=esi;
SG(ebx);CP(0x1fe5aa7)g_esp=esp;eax=f_209a410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x78u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe5aa0;}
L1fe5aae:;
esi=M32(ebx,0);
eax=0x88888889u;
ecx=M32(ebx,8);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1fe5acf)g_esp=esp;eax=f_1a6e0e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
L1fe5ae3:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1fe5b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1fe5b00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x395d850u;
CP(0x1fe5b26)g_esp=esp;eax=f_1fe4610(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1fe5b3c;}
L1fe5b2c:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1fe5b39)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1fe5b3c:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe5b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1fe5b60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x1fe5b80)g_esp=esp;eax=f_1fe50a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1fe5b96;}
L1fe5b86:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1fe5b93)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1fe5b96:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe5bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1fe5bb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+36);
SG(ebx);CP(0x1fe5bd3)g_esp=esp;eax=f_1f37de0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
M32(esi,0)=0x394bf54u;
SG(ebx);CP(0x1fe5be7)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L1fe5c04;}
L1fe5bf4:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe5c01)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1fe5c04:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe5c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1fe5c20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+36);
SG(ebx);CP(0x1fe5c43)g_esp=esp;eax=f_1f57980(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
M32(esi,0)=0x394bf54u;
SG(ebx);CP(0x1fe5c57)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L1fe5c74;}
L1fe5c64:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe5c71)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1fe5c74:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe5c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1fe5c90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x395d9e8u;
CP(0x1fe5cb6)g_esp=esp;eax=f_1fe2fb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1fe5ccc;}
L1fe5cbc:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1fe5cc9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1fe5ccc:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe5cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1fe5cf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2705e80u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u8 a=M8(esi,60),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe5d39;}
L1fe5d12:;
eax=M32(esi,56);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1fe5d27;}
L1fe5d1a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(esi+36);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,36);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1fe5d27)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1fe5d27:;
M32(esi,52)=0x0u;
M32(esi,56)=0xfu;
M8(esi,36)=0x0u;
L1fe5d39:;
M32(ebp-0x4u,0)=0x1u;
ecx=esi;
M32(esi,0)=0x394bf54u;
SG(ebx);CP(0x1fe5d4d)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L1fe5d6a;}
L1fe5d5a:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1fe5d67)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1fe5d6a:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe5d90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1fe5d90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+36);
CP(0x1fe5db3)g_esp=esp;eax=f_1f37f00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
M32(esi,0)=0x394bf54u;
SG(ebx);CP(0x1fe5dc7)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L1fe5de4;}
L1fe5dd4:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe5de1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1fe5de4:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe5e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1fe5e00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x1fe5e20)g_esp=esp;eax=f_1fe5180(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1fe5e36;}
L1fe5e26:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1fe5e33)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1fe5e36:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe5e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1fe5e50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x395d7b8u;
CP(0x1fe5e76)g_esp=esp;eax=f_1fe1c50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1fe5e8c;}
L1fe5e7c:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1fe5e89)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1fe5e8c:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe5eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1fe5eb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4e10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe5ef6;}
L1fe5ed2:;
eax=M32(esi,44);
eax=eax-ecx;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1fe5ee1)g_esp=esp;eax=f_7f03d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
L1fe5ef6:;
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
M32(esi,0)=0x394bf54u;
SG(ebx);CP(0x1fe5f0a)g_esp=esp;eax=f_1f346c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L1fe5f27;}
L1fe5f17:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe5f24)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1fe5f27:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fe5f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1fe5f40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe5f5e;}
L1fe5f4f:;

L1fe5f50:;
ecx=esi;
SG(ebx);CP(0x1fe5f57)g_esp=esp;eax=f_1fd4e70(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x40u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe5f50;}
L1fe5f5e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1fe5f70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1fe5f70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe5fa4;}
L1fe5f95:;
ecx=(esi+20);
SG(ebx);CP(0x1fe5f9d)g_esp=esp;eax=f_2099ca0(ecx,edx);esp+=4;edx=RG(edx);
esi=esi+0x30u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe5f95;}
L1fe5fa4:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1fe5fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1fe5fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
SG(ebx);CP(0x1fe5fcf)g_esp=esp;eax=f_1fe8420(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1fe5fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1fe5fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d80u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe6016;}
L1fe6005:;
ecx=esi;
SG(ebx);CP(0x1fe600c)g_esp=esp;eax=f_1fa5c10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x1b8u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe6005;}
L1fe6016:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1fe6030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1fe6030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,12)*0x1b8u;
ecx=M32(ebp,8);
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1fe6069;}
L1fe605a:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1fe6089;}
L1fe6067:;
ecx=edx;
L1fe6069:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1fe6076)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1fe6089:;
SG(ebx);SG(edi);CP(0x1fe608e)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1fe608e);
}
u32 f_1fe60a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1fe60a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe60be;}
L1fe60af:;

L1fe60b0:;
ecx=esi;
SG(ebx);CP(0x1fe60b7)g_esp=esp;eax=f_209a410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x78u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe60b0;}
L1fe60be:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1fe60d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1fe60d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,4);
ecx=M32(edx,4);
M32(ebp-0x4u,0)=eax;
eax=0x78787879u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(edx,0);
ecx=ecx-edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ebx;
eax=0x78787879u;
ecx=ecx-M32(ebp-0x4u,0);
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe611c;}
L1fe6113:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1fe611c:;
ecx=M32(ebp-0x4u,0);
edx=ebx;
M8(ebp-0x8u,0)=0x0u;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x1fe612e)g_esp=esp;eax=f_1fea970(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1fe6140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1fe6140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2815580u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
eax=M32(ebp,8);
esi=M32(ebp,12);
M32(edi,0)=eax;
M32(edi,4)=esi;
M32(edi,8)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe617a;}
L1fe6174:;
eax=M32(edx,0);
ecx=edx;
{u32 t=M32(eax,0);CP(0x1fe617a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe617a:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esi=(edi+12);
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
M32(ebp-0x14u,0)=esi;
CP(0x1fe6191)g_esp=esp;eax=f_1f421a0(ecx,edx);esp+=8;edx=RG(edx);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=(esi+252);
M8(ebp-0x4u,0)=0x1u;
CP(0x1fe61a3)g_esp=esp;eax=f_1fe4d90(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=(esi+264);
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1fe61b5)g_esp=esp;eax=f_1feaf60(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1fe61d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1fe61d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
edx=M32(ebp,20);
eax=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp=esp-0x8u;
M32(esp,16)=edx;
edx=esp;
M32(esp,12)=eax;
eax=(esp+12);
M32(esp,20)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(edx,4)=0x1feaaa0u;
M32(edx,0)=eax;
SG(ebx);CP(0x1fe6209)g_esp=esp;eax=f_1f36020(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_1fe6220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1fe6220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x50u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(esp,8)=0x395d960u;
eax=M32(eax,0);
ecx=(esp+8);
M32(esp,12)=eax;
eax=(esp+8);
M32(esp,44)=eax;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
M32(esp,88)=0x0u;
CP(0x1fe625c)g_esp=esp;eax=f_1feace0(ecx,0);esp+=8;
ecx=M32(esp,44);
edx=eax;
M32(esp,84)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe6286;}
L1fe626a:;
edx=M32(ecx,0);
eax=(esp+8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x1fe627c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esp,84);
ecx=0;
M32(esp,44)=ecx;
L1fe6286:;
edi=M32(esi,36);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe62d7;}
L1fe628d:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe62ca;}
L1fe6291:;
eax=M32(edi,0);
ecx=(esp+8);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,4);CP(0x1fe629d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(esi,36);
ecx=eax;
M32(esp,44)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe62c4;}
L1fe62aa:;
edx=M32(edi,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edi;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x1fe62ba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,44);
edx=M32(esp,84);
goto L1fe62d0;
L1fe62c4:;
edx=M32(esp,84);
goto L1fe62d7;
L1fe62ca:;
ecx=edi;
M32(esp,44)=ecx;
L1fe62d0:;
M32(esi,36)=0x0u;
L1fe62d7:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe6311;}
L1fe62db:;
eax=(esp+48);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe630e;}
L1fe62e3:;
eax=M32(edx,0);
ecx=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,4);CP(0x1fe62eb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,84);
M32(esi,36)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe6308;}
L1fe62f6:;
edx=M32(ecx,0);
eax=(esp+48);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x1fe6308)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1fe6308:;
ecx=M32(esp,44);
goto L1fe6311;
L1fe630e:;
M32(esi,36)=edx;
L1fe6311:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe6327;}
L1fe6315:;
edx=M32(ecx,0);
eax=(esp+8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x1fe6327)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1fe6327:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1fe6340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1fe6340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28155a5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x68u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x10u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe656b;}
L1fe6375:;
eax=M32(edi,0);
edx=(ebp-0x5cu);
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,100);
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1fe6383)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x2cu);
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,12);CP(0x1fe6397)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
if((ca<cb)){goto L1fe63a2;}
L1fe63a0:;
eax=M32(eax,0);
L1fe63a2:;
{u32 a=M32(ebx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebx,16);
if((ca<cb)){goto L1fe63ad;}
L1fe63ab:;
ebx=M32(ebx,0);
L1fe63ad:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x1fe63b6)g_esp=esp;eax=f_7189c0(ecx,edx);esp+=4;ecx=RG(ecx);
ecx=M32(ebp-0x18u,0);
esp=esp+0x8u;
ebx=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1fe63ef;}
L1fe63c3:;
edx=M32(ebp-0x2cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1fe63e2;}
L1fe63d1:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1fe6581;}
L1fe63e2:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe63ec)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1fe63ef:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x48u,0);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0xfu;
M8(ebp-0x2cu,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1fe6445;}
L1fe6410:;
ecx=M32(ebp-0x5cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1fe642e;}
L1fe641d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1fe6581;}
L1fe642e:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1fe643b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1fe6445:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe645a;}
L1fe6449:;
edi=edi+0x4u;
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe6375;}
L1fe6455:;
goto L1fe656b;
L1fe645a:;
eax=M32(ebp-0x10u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe656b;}
L1fe6465:;
esi=(edi+4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe656b;}
L1fe6470:;
eax=M32(esi,0);
edx=(ebp-0x74u);
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,100);
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1fe647e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ebx=eax;
M32(ebp-0x4u,0)=0x3u;
edx=(ebp-0x44u);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1fe6493)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
if((ca<cb)){goto L1fe649e;}
L1fe649c:;
eax=M32(eax,0);
L1fe649e:;
{u32 a=M32(ebx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebx,16);
if((ca<cb)){goto L1fe64a9;}
L1fe64a7:;
ebx=M32(ebx,0);
L1fe64a9:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x1fe64b2)g_esp=esp;eax=f_7189c0(ecx,edx);esp+=4;ecx=RG(ecx);
ecx=M32(ebp-0x30u,0);
esp=esp+0x8u;
ebx=eax;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1fe64eb;}
L1fe64bf:;
edx=M32(ebp-0x44u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=edx;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1fe64de;}
L1fe64cd:;
edx=M32(edx-0x4u,0);
eax=eax-edx;
eax=eax+0xfffffffcu;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1fe6581;}
L1fe64de:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x1fe64e8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1fe64eb:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x60u,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1fe653d;}
L1fe650c:;
ecx=M32(ebp-0x74u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1fe6526;}
L1fe6519:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1fe6581;}
L1fe6526:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x1fe6533)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
L1fe653d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe655f;}
L1fe6541:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe655c;}
L1fe6545:;
eax=M32(esi,0);
M32(esi,0)=0x0u;
ecx=M32(edi,0);
M32(edi,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe655c;}
L1fe6555:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,4);CP(0x1fe655c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe655c:;
edi=edi+0x4u;
L1fe655f:;
esi=esi+0x4u;
{u32 a=esi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe6470;}
L1fe656b:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0xcu,0);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1fe6581:;
SG(ebx);SG(edi);CP(0x1fe6586)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1fe6586);
}
u32 f_1fe6590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe6590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28155fbu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=ecx;
ecx=(ebp-0x38u);
M32(ebp-0x10u,0)=esi;
CP(0x1fe65bd)g_esp=esp;eax=f_704b60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
edi=M32(eax,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe65d3;}
L1fe65cd:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1fe65d3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe65d3:;
M32(esi,0)=0x395d560u;
M8(esi,4)=0x0u;
M32(esi,8)=edi;
eax=(ebp-0x38u);
ecx=(esi+16);
esp-=4;M32(esp,0)=eax;
CP(0x1fe65ec)g_esp=esp;eax=f_704b60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe6604;}
L1fe65f3:;
edx=M32(ecx,0);
eax=(ebp-0x38u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x1fe6604)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe6604:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(esi,0)=0x395d4f8u;
M32(esi,56)=0x0u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1fe6630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe6630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281562du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x64u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x70u);
esi=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1fe6659)g_esp=esp;eax=f_20a7190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=0x48u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1fe666a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe6763;}
L1fe6677:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
CP(0x1fe6682)g_esp=esp;eax=f_704b60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
M32(edi,0)=0x395d9d0u;
eax=M32(ecx,0);
M32(ecx,0)=0x0u;
M32(edi,4)=eax;
eax=M32(ecx,4);
M32(edi,8)=eax;
eax=M32(ecx,8);
M32(ecx,8)=0x0u;
M32(edi,12)=eax;
eax=M32(ecx,12);
M32(ecx,12)=0x0u;
ecx=(edi+24);
M32(edi,16)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
CP(0x1fe66c2)g_esp=esp;eax=f_704b60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(edi,64)=0x0u;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe66dd;}
L1fe66cd:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(ebp-0x48u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe66dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe66dd:;
M32(ebp-0x10u,0)=0x0u;
M32(ebp,8)=edi;
eax=(ebp+8);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+12);
CP(0x1fe66f7)g_esp=esp;eax=f_1fe9100(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe6704;}
L1fe66fe:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1fe6704)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe6704:;
ecx=(ebp-0x10u);
SG(ebx);CP(0x1fe670c)g_esp=esp;eax=f_1fe8d00(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe672b;}
L1fe671a:;
edx=M32(ecx,0);
eax=(ebp-0x70u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x1fe672b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe672b:;
{u32 a=M32(esi,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe6750;}
L1fe6731:;
edx=M32(esi,24);
ecx=edx;
eax=M32(esi,20);
edx=edx&0x3u;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&eax;
eax=M32(esi,16);
eax=M32(eax+ecx*4,0);
ecx=M32(eax+edx*4,0);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe6750)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe6750:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1fe6763:;
ecx=(ebp-0x20u);
CP(0x1fe676b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1fe6779)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1fe6779);
}
u32 f_1fe6780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe6780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281565du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x64u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x70u);
esi=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1fe67a9)g_esp=esp;eax=f_20a7190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=0x48u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1fe67ba)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe68b3;}
L1fe67c7:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
CP(0x1fe67d2)g_esp=esp;eax=f_704b60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
M32(edi,0)=0x395d994u;
eax=M32(ecx,0);
M32(ecx,0)=0x0u;
M32(edi,4)=eax;
eax=M32(ecx,4);
M32(edi,8)=eax;
eax=M32(ecx,8);
M32(ecx,8)=0x0u;
M32(edi,12)=eax;
eax=M32(ecx,12);
M32(ecx,12)=0x0u;
ecx=(edi+24);
M32(edi,16)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
CP(0x1fe6812)g_esp=esp;eax=f_704b60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(edi,64)=0x0u;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe682d;}
L1fe681d:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(ebp-0x48u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe682d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe682d:;
M32(ebp-0x10u,0)=0x0u;
M32(ebp,8)=edi;
eax=(ebp+8);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+12);
CP(0x1fe6847)g_esp=esp;eax=f_1fe9100(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe6854;}
L1fe684e:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1fe6854)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe6854:;
ecx=(ebp-0x10u);
SG(ebx);CP(0x1fe685c)g_esp=esp;eax=f_1fe89d0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe687b;}
L1fe686a:;
edx=M32(ecx,0);
eax=(ebp-0x70u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x1fe687b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe687b:;
{u32 a=M32(esi,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe68a0;}
L1fe6881:;
edx=M32(esi,24);
ecx=edx;
eax=M32(esi,20);
edx=edx&0x3u;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&eax;
eax=M32(esi,16);
eax=M32(eax+ecx*4,0);
ecx=M32(eax+edx*4,0);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe68a0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe68a0:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1fe68b3:;
ecx=(ebp-0x20u);
CP(0x1fe68bb)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1fe68c9)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1fe68c9);
}
u32 f_1fe68d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe68d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281568du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x64u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x70u);
esi=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1fe68f9)g_esp=esp;eax=f_20a7190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=0x48u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1fe690a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe6a03;}
L1fe6917:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
CP(0x1fe6922)g_esp=esp;eax=f_704b60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,8);
M32(edi,0)=0x395d8c4u;
eax=M32(ecx,0);
M32(ecx,0)=0x0u;
M32(edi,4)=eax;
eax=M32(ecx,4);
M32(edi,8)=eax;
eax=M32(ecx,8);
M32(ecx,8)=0x0u;
M32(edi,12)=eax;
eax=M32(ecx,12);
M32(ecx,12)=0x0u;
ecx=(edi+24);
M32(edi,16)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
CP(0x1fe6962)g_esp=esp;eax=f_704b60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(edi,64)=0x0u;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe697d;}
L1fe696d:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(ebp-0x48u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe697d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe697d:;
M32(ebp-0x10u,0)=0x0u;
M32(ebp,8)=edi;
eax=(ebp+8);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+12);
CP(0x1fe6997)g_esp=esp;eax=f_1fe9100(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe69a4;}
L1fe699e:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1fe69a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe69a4:;
ecx=(ebp-0x10u);
SG(ebx);CP(0x1fe69ac)g_esp=esp;eax=f_1fe8870(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe69cb;}
L1fe69ba:;
edx=M32(ecx,0);
eax=(ebp-0x70u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x1fe69cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe69cb:;
{u32 a=M32(esi,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe69f0;}
L1fe69d1:;
edx=M32(esi,24);
ecx=edx;
eax=M32(esi,20);
edx=edx&0x3u;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&eax;
eax=M32(esi,16);
eax=M32(eax+ecx*4,0);
ecx=M32(eax+edx*4,0);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe69f0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe69f0:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1fe6a03:;
ecx=(ebp-0x20u);
CP(0x1fe6a0b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1fe6a19)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1fe6a19);
}
u32 f_1fe6a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1fe6a20:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe6a35;}
L1fe6a28:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1fe6a32;}
L1fe6a2c:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe6a35;}
L1fe6a32:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;return eax;
L1fe6a35:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;return eax;
}
u32 f_1fe6a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1fe6a40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28156b8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edi;
eax=M32(ebp,44);
esi=M32(ebp,12);
ebx=M32(ebp,40);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,8);
M32(edi,0)=eax;
M32(edi,4)=esi;
M32(edi,8)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe6a84;}
L1fe6a7e:;
eax=M32(edx,0);
ecx=edx;
{u32 t=M32(eax,0);CP(0x1fe6a84)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1fe6a84:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,48));
esi=(edi+12);
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x0u;
ecx=(esi+28);
M8(esi,0)=(u8)eax;
eax=M32(ebp-0x10u,0);
M32(esi,8)=eax;
eax=M32(ebp,36);
M32(esi,4)=ebx;
M32(esi,12)=eax;
eax=M32(ebp,32);
M32(esi,16)=eax;
eax=M32(ebp,28);
M32(esi,20)=eax;
eax=M32(ebp,24);
M32(ebp-0x18u,0)=esi;
M32(esi,24)=eax;
CP(0x1fe6ac2)g_esp=esp;eax=f_1fe4d90(ecx,0);esp+=8;edx=RG(edx);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=(esi+40);
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe6ad1)g_esp=esp;eax=f_1feaf60(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1fe6af0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1fe6af0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
eax=M32(ebp,12);
esp=esp-0x8u;
edx=M32(ebp,16);
M32(esp,12)=eax;
eax=(esp+11);
M32(esp,20)=eax;
eax=esp;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(esp,20)=edx;
edx=(esp+16);
M32(eax,4)=0x1feaaa0u;
M32(eax,0)=edx;
SG(ebx);CP(0x1fe6b29)g_esp=esp;eax=f_1f36020(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(M8(esp,3));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_1fe6b40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1fe6b40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28156edu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x64u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x70u);
esi=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1fe6b69)g_esp=esp;eax=f_20a7190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x10u,0)=eax;
esp-=4;M32(esp,0)=0x70u;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1fe6b7a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe6c72;}
L1fe6b87:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
CP(0x1fe6b92)g_esp=esp;eax=f_704b60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
ecx=(edi+24);
M32(edi,0)=0x395d484u;
eax=M32(edx,0);
M32(edx,0)=0x0u;
M32(edi,8)=eax;
eax=M32(edx,4);
M32(edi,12)=eax;
eax=M32(edx,8);
M32(edx,8)=0x0u;
M32(edi,16)=eax;
eax=(edx+16);
esp-=4;M32(esp,0)=eax;
CP(0x1fe6bc5)g_esp=esp;eax=f_704b60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0x48u);
ecx=(edi+64);
esp-=4;M32(esp,0)=eax;
CP(0x1fe6bd1)g_esp=esp;eax=f_704b60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(edi,104)=0x0u;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe6bec;}
L1fe6bdc:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(ebp-0x48u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1fe6bec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe6bec:;
M32(ebp-0x10u,0)=0x0u;
M32(ebp,8)=edi;
eax=(ebp+8);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+12);
CP(0x1fe6c06)g_esp=esp;eax=f_1fe9100(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe6c13;}
L1fe6c0d:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1fe6c13)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe6c13:;
ecx=(ebp-0x10u);
SG(ebx);CP(0x1fe6c1b)g_esp=esp;eax=f_1fe85d0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe6c3a;}
L1fe6c29:;
edx=M32(ecx,0);
eax=(ebp-0x70u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x1fe6c3a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe6c3a:;
{u32 a=M32(esi,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe6c5f;}
L1fe6c40:;
edx=M32(esi,24);
ecx=edx;
eax=M32(esi,20);
edx=edx&0x3u;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&eax;
eax=M32(esi,16);
eax=M32(eax+ecx*4,0);
ecx=M32(eax+edx*4,0);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1fe6c5f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe6c5f:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1fe6c72:;
ecx=(ebp-0x20u);
CP(0x1fe6c7a)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1fe6c88)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1fe6c88);
}
u32 f_1fe6c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1fe6c90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281571eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
M32(ebp-0x10u,0)=0x0u;
edx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(ebp-0x4u,0)=0x0u;
esp=esp-0x8u;
ecx=M32(ebp,20);
eax=M32(ebp,16);
M32(ebp-0x1cu,0)=ecx;
ecx=esp;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x20u);
M32(ebp-0x18u,0)=esi;
M32(ecx,4)=0x1feab10u;
M32(ecx,0)=eax;
ecx=edx;
M32(ebp-0x10u,0)=0x1u;
SG(ebx);CP(0x1fe6d04)g_esp=esp;eax=f_1f36020(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_1fe6dd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1fe6dd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2815740u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
eax=M32(ebp,8);
esi=M32(ebp,12);
M32(edi,0)=eax;
M32(edi,4)=esi;
M32(edi,8)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe6e08;}
L1fe6e02:;
eax=M32(edx,0);
ecx=edx;
{u32 t=M32(eax,0);CP(0x1fe6e08)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe6e08:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=(edi+12);
M32(ebp-0x4u,0)=0x0u;
CP(0x1fe6e1a)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1fe6e30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1fe6e30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
eax=M32(ebp,16);
edx=ecx;
ecx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp=esp-0x8u;
M32(esp,16)=ecx;
ecx=esp;
M32(esp,12)=eax;
eax=(esp+12);
M32(esp,20)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0xffffffffu;
M32(esi,28)=0xffffffffu;
M32(ecx,4)=0x1feab80u;
M32(ecx,0)=eax;
ecx=edx;
SG(ebx);CP(0x1fe6e9d)g_esp=esp;eax=f_1f36020(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_1fe6eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1fe6eb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x281576du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x1cu,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ecx=M32(ebx,0);
M32(ebp-0x20u,0)=ebx;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x10u,0)=ecx;
eax=M32(ecx,4);
M32(ebp-0x18u,0)=eax;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe6f42;}
L1fe6ef1:;
esi=eax;
L1fe6ef3:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(esi+16);
M32(ebp-0x18u,0)=esi;
eax=edi;
if((ca<cb)){goto L1fe6f03;}
L1fe6f01:;
eax=M32(edi,0);
L1fe6f03:;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ecx,16);
if((ca<cb)){goto L1fe6f0e;}
L1fe6f0c:;
ecx=M32(ecx,0);
L1fe6f0e:;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1fe6f17)g_esp=esp;eax=f_7189c0(ecx,edx);esp+=4;ecx=RG(ecx);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1fe6f29;}
L1fe6f21:;
esi=M32(esi,8);
ecx=M32(ebp-0x10u,0);
goto L1fe6f30;
L1fe6f29:;
ecx=esi;
esi=M32(esi,0);
M32(ebp-0x10u,0)=ecx;
L1fe6f30:;
ebx=(u8)eax;
ebx=ebx^0x1u;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=ebx;
if((fa==fb)){goto L1fe6ef3;}
L1fe6f3f:;
ebx=M32(ebp-0x20u,0);
L1fe6f42:;
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe6f93;}
L1fe6f48:;
{u32 a=M32(ecx,36),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ecx+16);
edx=M32(eax,16);
if((ca<cb)){goto L1fe6f56;}
L1fe6f54:;
eax=M32(eax,0);
L1fe6f56:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
if((ca<cb)){goto L1fe6f60;}
L1fe6f5e:;
ecx=M32(edi,0);
L1fe6f60:;
esp-=4;M32(esp,0)=edx;
edx=M32(edi,16);
esp-=4;M32(esp,0)=eax;
CP(0x1fe6f6a)g_esp=esp;eax=f_7189c0(ecx,edx);esp+=4;ecx=RG(ecx);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1fe6f93;}
L1fe6f74:;
eax=M32(ebp,8);
ecx=M32(ebp-0x10u,0);
M32(eax,0)=ecx;
M8(eax,4)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1fe6f93:;
{u32 a=M32(ebx,4),b=0x5555555u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe7169;}
L1fe6fa0:;
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x10u,0)=0x0u;
SG(ebx);CP(0x1fe6fb8)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe7153;}
L1fe6fc5:;
M32(ebp-0x10u,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=(edi+16);
M32(ebp-0x4u,0)=0x1u;
ecx=esi;
M32(ebp-0x20u,0)=esi;
CP(0x1fe6fdf)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=esi+0x18u;
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=0x14u;
M32(ebp,12)=esi;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
SG(ebx);CP(0x1fe6ffd)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe716e;}
L1fe7008:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=eax;
M16(eax,12)=0x101u;
M32(esi,0)=eax;
eax=M32(ebp-0x24u,0);
M32(edi,0)=eax;
M32(edi,4)=eax;
M32(edi,8)=eax;
eax=M32(ebp-0x18u,0);
M16(edi,12)=0x0u;
ecx=M32(ebx,0);
{u32 t=(ebx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp,12)=ecx;
M32(edi,4)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe7063;}
L1fe703b:;
eax=M32(ebp,8);
M32(ecx,0)=edi;
M32(ecx,4)=edi;
M32(ecx,8)=edi;
M8(edi,12)=0x1u;
M32(eax,0)=edi;
M8(eax,4)=0x1u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1fe7063:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe7076;}
L1fe7069:;
M32(eax,8)=edi;
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe707e;}
L1fe7071:;
M32(ecx,8)=edi;
goto L1fe707e;
L1fe7076:;
M32(eax,0)=edi;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe707e;}
L1fe707c:;
M32(ecx,0)=edi;
L1fe707e:;
eax=M32(edi,4);
esi=edi;
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe7130;}
L1fe708d:;

L1fe7090:;
eax=M32(esi,4);
edx=M32(eax,4);
ecx=M32(edx,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe70d4;}
L1fe709c:;
ecx=M32(edx,8);
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe70da;}
L1fe70a5:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe70b4;}
L1fe70aa:;
esi=eax;
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x1fe70b4)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L1fe70b4:;
eax=M32(esi,4);
ecx=ebx;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x1fe70d2)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
goto L1fe7120;
L1fe70d4:;
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe70f4;}
L1fe70da:;
M8(eax,12)=0x1u;
M8(ecx,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
esi=M32(eax,4);
goto L1fe7120;
L1fe70f4:;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe7102;}
L1fe70f8:;
esi=eax;
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x1fe7102)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
L1fe7102:;
eax=M32(esi,4);
ecx=ebx;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x1fe7120)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L1fe7120:;
eax=M32(esi,4);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe7090;}
L1fe712d:;
ecx=M32(ebp,12);
L1fe7130:;
eax=M32(ecx,4);
ecx=M32(ebp-0xcu,0);
M8(eax,12)=0x1u;
eax=M32(ebp,8);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(eax,4)=0x1u;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1fe7153:;
ecx=(ebp-0x3cu);
CP(0x1fe715b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x3cu);
esp-=4;M32(esp,0)=eax;
CP(0x1fe7169)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1fe7169:;
CP(0x1fe716e)g_esp=esp;eax=f_70fa50(0,0);esp=RG(esp);
TRAP(0x1fe716e);
L1fe716e:;
ecx=(ebp-0x30u);
CP(0x1fe7176)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x1fe7184)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1fe7184);
}
u32 f_1fe7190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1fe7190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f0b35u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ecx=M32(ebx,0);
M32(ebp-0x1cu,0)=ebx;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x10u,0)=ecx;
eax=M32(ecx,4);
M32(ebp-0x14u,0)=eax;
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe7222;}
L1fe71d1:;
esi=eax;
L1fe71d3:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(esi+16);
M32(ebp-0x14u,0)=esi;
eax=edi;
if((ca<cb)){goto L1fe71e3;}
L1fe71e1:;
eax=M32(edi,0);
L1fe71e3:;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ecx,16);
if((ca<cb)){goto L1fe71ee;}
L1fe71ec:;
ecx=M32(ecx,0);
L1fe71ee:;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1fe71f7)g_esp=esp;eax=f_7189c0(ecx,edx);esp+=4;ecx=RG(ecx);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1fe7209;}
L1fe7201:;
esi=M32(esi,8);
ecx=M32(ebp-0x10u,0);
goto L1fe7210;
L1fe7209:;
ecx=esi;
esi=M32(esi,0);
M32(ebp-0x10u,0)=ecx;
L1fe7210:;
ebx=(u8)eax;
ebx=ebx^0x1u;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=ebx;
if((fa==fb)){goto L1fe71d3;}
L1fe721f:;
ebx=M32(ebp-0x1cu,0);
L1fe7222:;
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe7275;}
L1fe7228:;
edx=M32(ecx,32);
ecx=ecx+0x10u;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1fe7236;}
L1fe7234:;
ecx=M32(ecx,0);
L1fe7236:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
if((ca<cb)){goto L1fe7240;}
L1fe723e:;
eax=M32(edi,0);
L1fe7240:;
esp-=4;M32(esp,0)=edx;
edx=M32(edi,16);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x1fe724c)g_esp=esp;eax=f_7189c0(ecx,edx);esp+=4;ecx=RG(ecx);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1fe7275;}
L1fe7256:;
eax=M32(ebp,8);
ecx=M32(ebp-0x10u,0);
M32(eax,0)=ecx;
M8(eax,4)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1fe7275:;
{u32 a=M32(ebx,4),b=0x35e50d7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe746c;}
L1fe7282:;
M32(ebp-0x20u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x4cu;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0x1fe729a)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe7456;}
L1fe72a7:;
M32(ebp-0x1cu,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=(edi+16);
M32(ebp-0x4u,0)=0x1u;
CP(0x1fe72bc)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x24u,0);
M32(edi,44)=0x0u;
M32(edi,48)=0x0u;
M32(edi,52)=0x0u;
M32(edi,56)=0x0u;
M32(edi,60)=0x0u;
M32(edi,64)=0x0u;
M32(edi,68)=0x0u;
M32(edi,72)=0x0u;
M32(edi,40)=0x0u;
M32(edi,56)=0x0u;
M32(edi,60)=0xfu;
M32(edi,64)=0x0u;
M32(edi,68)=0x0u;
M32(edi,72)=0x0u;
M32(edi,0)=eax;
M32(edi,4)=eax;
M32(edi,8)=eax;
eax=M32(ebp-0x14u,0);
M16(edi,12)=0x0u;
ecx=M32(ebx,0);
{u32 t=(ebx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp,12)=ecx;
M32(edi,4)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe7369;}
L1fe7341:;
eax=M32(ebp,8);
M32(ecx,0)=edi;
M32(ecx,4)=edi;
M32(ecx,8)=edi;
M8(edi,12)=0x1u;
M32(eax,0)=edi;
M8(eax,4)=0x1u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1fe7369:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe737c;}
L1fe736f:;
M32(eax,8)=edi;
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe7384;}
L1fe7377:;
M32(ecx,8)=edi;
goto L1fe7384;
L1fe737c:;
M32(eax,0)=edi;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe7384;}
L1fe7382:;
M32(ecx,0)=edi;
L1fe7384:;
eax=M32(edi,4);
esi=edi;
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe7433;}
L1fe7393:;
eax=M32(esi,4);
edx=M32(eax,4);
ecx=M32(edx,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe73d7;}
L1fe739f:;
ecx=M32(edx,8);
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe73dd;}
L1fe73a8:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe73b7;}
L1fe73ad:;
esi=eax;
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x1fe73b7)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L1fe73b7:;
eax=M32(esi,4);
ecx=ebx;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x1fe73d5)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
goto L1fe7423;
L1fe73d7:;
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe73f7;}
L1fe73dd:;
M8(eax,12)=0x1u;
M8(ecx,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
esi=M32(eax,4);
goto L1fe7423;
L1fe73f7:;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe7405;}
L1fe73fb:;
esi=eax;
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x1fe7405)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
L1fe7405:;
eax=M32(esi,4);
ecx=ebx;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x1fe7423)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L1fe7423:;
eax=M32(esi,4);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe7393;}
L1fe7430:;
ecx=M32(ebp,12);
L1fe7433:;
eax=M32(ecx,4);
ecx=M32(ebp-0xcu,0);
M8(eax,12)=0x1u;
eax=M32(ebp,8);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(eax,4)=0x1u;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1fe7456:;
ecx=(ebp-0x30u);
CP(0x1fe745e)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x1fe746c)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1fe746c:;
CP(0x1fe7471)g_esp=esp;eax=f_70fa50(0,0);esp=RG(esp);
TRAP(0x1fe7471);
}
u32 f_1fe7480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1fe7480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2815780u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=M32(esi,0);
edi=edi-edx;
eax=M32(esi,4);
eax=eax-edx;
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe75e2;}
L1fe74bd:;
ecx=M32(esi,8);
ebx=(eax+1);
ecx=ecx-edx;
M32(ebp-0x14u,0)=ebx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=0x3fffffffu;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1fe75a7;}
L1fe74de:;
ecx=0x3fffffffu;
L1fe74e3:;
eax=(ecx*4);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=eax;
SG(ebx);CP(0x1fe74f3)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
ebx=eax;
eax=(ebx+edi*4);
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
edx=M32(ecx,0);
M32(ecx,0)=0x0u;
M32(eax,0)=edx;
edi=M32(esi,4);
eax=M32(ebp,8);
ecx=M32(esi,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe75be;}
L1fe751b:;
edx=ebx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe7536;}
L1fe7521:;
eax=M32(ecx,0);
edx=(edx+4);
M32(ecx,0)=0x0u;
ecx=ecx+0x4u;
M32(edx-0x4u,0)=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe7521;}
L1fe7536:;
edi=M32(ebp-0x10u,0);
L1fe7539:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe757f;}
L1fe7546:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1fe754f)g_esp=esp;eax=f_1f738f0(0,edx);esp+=12;edx=RG(edx);
eax=M32(esi,8);
ecx=M32(esi,0);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1fe756f;}
L1fe7560:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1fe75dd;}
L1fe756d:;
ecx=edx;
L1fe756f:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x1fe757c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1fe757f:;
eax=M32(ebp-0x14u,0);
M32(esi,0)=ebx;
ecx=(ebx+eax*4);
eax=edi;
M32(esi,4)=ecx;
ecx=M32(ebp-0x18u,0);
ecx=ecx+ebx;
M32(esi,8)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1fe75a7:;
eax=(edx+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1fe75e7;}
L1fe75b9:;
goto L1fe74e3;
L1fe75be:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1fe75c6)g_esp=esp;eax=f_1e9f5c0(0,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x10u,0);
eax=(edi+4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1fe75d8)g_esp=esp;eax=f_1e9f5c0(0,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
goto L1fe7539;
L1fe75dd:;
SG(ebx);SG(edi);CP(0x1fe75e2)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1fe75e2);
L1fe75e2:;
CP(0x1fe75e7)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1fe75e7);
L1fe75e7:;
CP(0x1fe75ec)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1fe75ec);
}
u32 f_1fe7600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1fe7600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,0);
ebx=ebx-edx;
eax=M32(esi,4);
eax=eax-edx;
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe76f2;}
L1fe7628:;
ecx=M32(esi,8);
edi=(eax+1);
ecx=ecx-edx;
M32(ebp-0x4u,0)=edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=0x3fffffffu;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1fe7688;}
L1fe7645:;
ecx=0x3fffffffu;
L1fe764a:;
eax=(ecx*4);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8u,0)=eax;
SG(ebx);CP(0x1fe765a)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
edi=eax;
eax=(edi+ebx*4);
esp=esp+0x4u;
ebx=M32(ebp,8);
M32(ebp,12)=eax;
edx=M32(ecx,0);
M32(ecx,0)=0x0u;
M32(eax,0)=edx;
ecx=M32(esi,4);
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe769c;}
L1fe767f:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1fe7686)g_esp=esp;eax=f_1fe90a0(0,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
goto L1fe76b3;
L1fe7688:;
eax=(edx+ecx);
ecx=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1fe76f7;}
L1fe769a:;
goto L1fe764a;
L1fe769c:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1fe76a3)g_esp=esp;eax=f_1e9f5c0(0,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,12);
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1fe76b3)g_esp=esp;eax=f_1e9f5c0(0,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
L1fe76b3:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe76d3;}
L1fe76b9:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1fe76c2)g_esp=esp;eax=f_1e936a0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,0);
eax=M32(esi,8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1fe76d3)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1fe76d3:;
eax=M32(ebp-0x4u,0);
M32(esi,0)=edi;
ecx=(edi+eax*4);
eax=M32(ebp,12);
M32(esi,4)=ecx;
ecx=M32(ebp-0x8u,0);
ecx=ecx+edi;
edi=M32(esp,0);esp+=4;
M32(esi,8)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1fe76f2:;
CP(0x1fe76f7)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1fe76f7);
L1fe76f7:;
CP(0x1fe76fc)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1fe76fc);
}
u32 f_1fe7700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1fe7700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2815790u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esp;
ecx=M32(esi,0);
ebx=ebx-ecx;
eax=M32(esi,4);
eax=eax-ecx;
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe7828;}
L1fe7740:;
edx=M32(esi,8);
edi=(eax+1);
edx=edx-ecx;
M32(ebp-0x20u,0)=edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=0x3fffffffu;
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1fe77b5;}
L1fe775d:;
ecx=0x3fffffffu;
M32(ebp-0x14u,0)=ecx;
L1fe7765:;
eax=(ecx*4);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x24u,0)=eax;
SG(ebx);CP(0x1fe7775)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
M32(ebp-0x4u,0)=0x0u;
eax=(edi+ebx*4);
M32(ebp-0x1cu,0)=edi;
ecx=(eax+4);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x18u,0)=ecx;
esp=esp+0x4u;
ecx=M32(ebp,12);
ecx=M32(ecx,0);
M32(eax,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe779f;}
L1fe779b:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1fe779f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1fe779f:;
ecx=M32(esi,4);
ebx=M32(ebp,8);
eax=M32(esi,0);
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe77cc;}
L1fe77ac:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1fe77b3)g_esp=esp;eax=f_1fe90a0(0,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
goto L1fe77df;
L1fe77b5:;
eax=(ecx+edx);
ecx=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1fe782d;}
L1fe77ca:;
goto L1fe7765;
L1fe77cc:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1fe77d3)g_esp=esp;eax=f_1e9f5c0(0,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1fe77df)g_esp=esp;eax=f_1e9f5c0(0,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
L1fe77df:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe77ff;}
L1fe77e5:;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1fe77ee)g_esp=esp;eax=f_1e936a0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,0);
eax=M32(esi,8);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1fe77ff)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1fe77ff:;
eax=M32(ebp-0x20u,0);
M32(esi,0)=edi;
ecx=(edi+eax*4);
eax=M32(ebp-0x28u,0);
M32(esi,4)=ecx;
ecx=M32(ebp-0x24u,0);
ecx=ecx+edi;
M32(esi,8)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1fe7828:;
CP(0x1fe782d)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1fe782d);
L1fe782d:;
CP(0x1fe7832)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1fe7832);
}
u32 f_1fe7832(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1fe7832:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
CP(0x1fe783c)g_esp=esp;eax=f_1e936a0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1fe7847)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x1fe7850)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1fe7850);
}
u32 f_1fe7860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1fe7860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28157b5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ebx;
eax=M32(ebx,0);
ecx=eax;
M32(ebp-0x1cu,0)=eax;
esi=M32(eax,4);
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe78c0;}
L1fe789a:;
edi=M32(ebp,12);
eax=esi;
edi=M32(edi,0);
L1fe78a1:;
esi=eax;
{u32 a=M32(eax,16),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1fe78ad;}
L1fe78a8:;
eax=M32(eax,8);
goto L1fe78b1;
L1fe78ad:;
ecx=eax;
eax=M32(eax,0);
L1fe78b1:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u8 a=M8(eax,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=ebx;
if((fa==fb)){goto L1fe78a1;}
L1fe78bd:;
ebx=M32(ebp-0x14u,0);
L1fe78c0:;
{u8 a=M8(ecx,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe78ec;}
L1fe78c6:;
eax=M32(ebp,12);
eax=M32(eax,0);
{u32 a=eax,b=M32(ecx,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1fe78ec;}
L1fe78d0:;
eax=M32(ebp,8);
M32(eax,0)=ecx;
M8(eax,4)=0x0u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1fe78ec:;
{u32 a=M32(ebx,4),b=0x35e50d7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe7a99;}
L1fe78f9:;
M32(ebp-0x18u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x4cu;
M32(ebp-0x14u,0)=0x0u;
SG(ebx);CP(0x1fe7911)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe7a83;}
L1fe791e:;
M32(ebp-0x14u,0)=edi;
eax=M32(ebp,12);
M32(ebp-0x4u,0)=0x1u;
ecx=M32(eax,0);
M32(edi,16)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe7938;}
L1fe7934:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1fe7938)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe7938:;
eax=M32(ebp-0x1cu,0);
M8(edi,44)=0x0u;
M8(edi,52)=0x0u;
M8(edi,68)=0x0u;
M16(edi,72)=0x0u;
M32(edi,0)=eax;
M32(edi,4)=eax;
M32(edi,8)=eax;
M16(edi,12)=0x0u;
eax=M32(ebx,0);
{u32 t=(ebx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp,12)=eax;
M32(edi,4)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe7992;}
L1fe796a:;
M32(eax,0)=edi;
M32(eax,4)=edi;
M32(eax,8)=edi;
eax=M32(ebp,8);
M8(edi,12)=0x1u;
M32(eax,0)=edi;
M8(eax,4)=0x1u;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1fe7992:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe79a5;}
L1fe7998:;
M32(esi,8)=edi;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe79ad;}
L1fe79a0:;
M32(eax,8)=edi;
goto L1fe79ad;
L1fe79a5:;
M32(esi,0)=edi;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe79ad;}
L1fe79ab:;
M32(eax,0)=edi;
L1fe79ad:;
eax=M32(edi,4);
esi=edi;
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe7a5d;}
L1fe79bc:;

L1fe79c0:;
eax=M32(esi,4);
edx=M32(eax,4);
ecx=M32(edx,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe7a04;}
L1fe79cc:;
ecx=M32(edx,8);
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe7a0a;}
L1fe79d5:;
{u32 a=esi,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe79e4;}
L1fe79da:;
esi=eax;
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x1fe79e4)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L1fe79e4:;
eax=M32(esi,4);
ecx=ebx;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x1fe7a02)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
goto L1fe7a50;
L1fe7a04:;
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe7a24;}
L1fe7a0a:;
M8(eax,12)=0x1u;
M8(ecx,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
esi=M32(eax,4);
goto L1fe7a50;
L1fe7a24:;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe7a32;}
L1fe7a28:;
esi=eax;
ecx=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x1fe7a32)g_esp=esp;eax=f_70f350(ecx,0);esp+=8;edx=RG(edx);
L1fe7a32:;
eax=M32(esi,4);
ecx=ebx;
M8(eax,12)=0x1u;
eax=M32(esi,4);
eax=M32(eax,4);
M8(eax,12)=0x0u;
eax=M32(esi,4);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
CP(0x1fe7a50)g_esp=esp;eax=f_70f3b0(ecx,0);esp+=8;edx=RG(edx);
L1fe7a50:;
eax=M32(esi,4);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe79c0;}
L1fe7a5d:;
eax=M32(ebp,12);
ecx=M32(ebp-0xcu,0);
eax=M32(eax,4);
M8(eax,12)=0x1u;
eax=M32(ebp,8);
M32(eax,0)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(eax,4)=0x1u;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1fe7a83:;
ecx=(ebp-0x28u);
CP(0x1fe7a8b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x1fe7a99)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1fe7a99:;
CP(0x1fe7a9e)g_esp=esp;eax=f_70fa50(0,0);esp=RG(esp);
TRAP(0x1fe7a9e);
}
u32 f_1fe7aa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1fe7aa0:;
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
if((fa!=fb)){goto L1fe7b07;}
L1fe7aca:;
ebx=M32(ebp,8);

L1fe7ad0:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
ecx=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1fe7adb)g_esp=esp;eax=f_1fe7aa0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=esi;
esi=M32(esi,0);
ecx=(edi+16);
SG(ebx);CP(0x1fe7ae7)g_esp=esp;eax=f_1fea790(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1fe7af4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(esi,13),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe7ad0;}
L1fe7b07:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1fe7b20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1fe7b20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2720c60u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=ebx;
edx=M32(edi,0);
esi=esi-edx;
eax=M32(edi,4);
eax=eax-edx;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe7c95;}
L1fe7b5f:;
ecx=M32(edi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx-edx;
M32(ebp,8)=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=0x3fffffffu;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1fe7bd7;}
L1fe7b7a:;
ecx=0x3fffffffu;
L1fe7b7f:;
eax=(ecx*4);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=eax;
SG(ebx);CP(0x1fe7b8f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
esi=(eax+esi*4);
edx=M32(ecx,0);
M32(ecx,0)=0x0u;
M32(esi,0)=edx;
ecx=M32(edi,0);
M32(ebp-0x10u,0)=esi;
esi=M32(edi,4);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe7bf0;}
L1fe7bb1:;
edx=eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe7c08;}
L1fe7bb7:;

L1fe7bc0:;
eax=M32(ecx,0);
edx=(edx+4);
M32(ecx,0)=0x0u;
ecx=ecx+0x4u;
M32(edx-0x4u,0)=eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe7bc0;}
L1fe7bd5:;
goto L1fe7c08;
L1fe7bd7:;
eax=(edx+ecx);
ecx=M32(ebp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1fe7c9a;}
L1fe7bee:;
goto L1fe7b7f;
L1fe7bf0:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
CP(0x1fe7bf8)g_esp=esp;eax=f_b6d460(0,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x10u,0);
eax=eax+0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1fe7c08)g_esp=esp;eax=f_b6d460(0,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
L1fe7c08:;
M32(ebp-0x4u,0)=0xffffffffu;
esi=M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe7c64;}
L1fe7c15:;
ebx=M32(edi,4);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe7c34;}
L1fe7c1c:;

L1fe7c20:;
ecx=M32(esi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe7c2d;}
L1fe7c26:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,4);CP(0x1fe7c2d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1fe7c2d:;
esi=esi+0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe7c20;}
L1fe7c34:;
eax=M32(edi,8);
ecx=M32(edi,0);
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1fe7c54;}
L1fe7c45:;
edx=M32(ecx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1fe7c90;}
L1fe7c52:;
ecx=edx;
L1fe7c54:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x1fe7c61)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1fe7c64:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp,8);
M32(edi,0)=eax;
ecx=(eax+ecx*4);
M32(edi,4)=ecx;
ecx=M32(ebp-0x18u,0);
ecx=ecx+eax;
eax=M32(ebp-0x10u,0);
M32(edi,8)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1fe7c90:;
SG(ebx);SG(edi);CP(0x1fe7c95)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1fe7c95);
L1fe7c95:;
CP(0x1fe7c9a)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1fe7c9a);
L1fe7c9a:;
CP(0x1fe7c9f)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1fe7c9f);
}
u32 f_1fe7cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1fe7cb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x270d960u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
eax=0x38e38e39u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=edi;
M32(ebp-0x10u,0)=ebx;
edx=edx-M32(ebx,0);
ecx=M32(ebx,4);
ecx=ecx-M32(ebx,0);
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x38e38e39u;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=0x1c71c71u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe7e74;}
L1fe7d0c:;
ecx=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx-M32(ebx,0);
M32(ebp-0x14u,0)=eax;
eax=0x38e38e39u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x1c71c71u;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1fe7d9a;}
L1fe7d35:;
ecx=0x1c71c71u;
L1fe7d3a:;
eax=(ecx+ecx*8);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=eax;
SG(ebx);CP(0x1fe7d49)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x4u;
eax=(esi+esi*8);
M32(ebp,8)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x1fe7d66)g_esp=esp;eax=f_1fd4d30(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,4);
esi=M32(ebx,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe7db3;}
L1fe7d6f:;
edi=M32(ebp,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe7e06;}
L1fe7d7a:;
ebx=eax;

L1fe7d80:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1fe7d88)g_esp=esp;eax=f_1fd4d30(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x90u;
edi=edi+0x90u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe7d80;}
L1fe7d98:;
goto L1fe7e03;
L1fe7d9a:;
eax=(edx+ecx);
ecx=M32(ebp-0x14u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x1c71c71u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1fe7e79;}
L1fe7db1:;
goto L1fe7d3a;
L1fe7db3:;
ebx=M32(ebp,8);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe7dd8;}
L1fe7dba:;

L1fe7dc0:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1fe7dc8)g_esp=esp;eax=f_1fd4d30(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=esi+0x90u;
ebx=ebx+0x90u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe7dc0;}
L1fe7dd8:;
ebx=M32(ebp-0x10u,0);
esi=M32(ebp-0x18u,0);
esi=esi+0x90u;
eax=M32(ebx,4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe7e06;}
L1fe7deb:;
esi=esi-edi;
ebx=eax;

L1fe7df0:;
esp-=4;M32(esp,0)=edi;
ecx=(esi+edi);
CP(0x1fe7df9)g_esp=esp;eax=f_1fd4d30(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=edi+0x90u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe7df0;}
L1fe7e03:;
ebx=M32(ebp-0x10u,0);
L1fe7e06:;
esi=M32(ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fe7e43;}
L1fe7e0c:;
edi=M32(ebx,4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe7e24;}
L1fe7e13:;
ecx=esi;
SG(ebx);CP(0x1fe7e1a)g_esp=esp;eax=f_1fd4610(ecx,edx);esp+=4;edx=RG(edx);
esi=esi+0x90u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe7e13;}
L1fe7e24:;
esi=M32(ebx,0);
eax=0x38e38e39u;
ecx=M32(ebx,8);
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1fe7e43)g_esp=esp;eax=f_1686780(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1fe7e43:;
ecx=M32(ebp-0x14u,0);
eax=M32(ebp,8);
M32(ebx,0)=eax;
edi=M32(esp,0);esp+=4;
ecx=(ecx+ecx*8);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
M32(ebx,4)=ecx;
ecx=M32(ebp-0x1cu,0);
ecx=ecx+eax;
eax=M32(ebp-0x18u,0);
M32(ebx,8)=ecx;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1fe7e74:;
CP(0x1fe7e79)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1fe7e79);
L1fe7e79:;
CP(0x1fe7e7e)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1fe7e7e);
}
u32 f_1fe7e90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1fe7e90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28157f3u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
edx=M32(ecx,0);
eax=M32(ecx,4);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=eax-edx;
esi=edi;
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi-edx;
M32(ebp-0x10u,0)=esp;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=0x3ffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe803a;}
L1fe7ed0:;
ecx=M32(ecx,8);
ebx=(eax+1);
ecx=ecx-edx;
M32(ebp-0x20u,0)=ebx;
{u32 n=6;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=0x3ffffffu;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1fe7fb9;}
L1fe7ef1:;
ecx=0x3ffffffu;
M32(ebp-0x1cu,0)=ecx;
L1fe7ef9:;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1fe7f02)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=esi&0xffffffc0u;
M32(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
M32(ebp,8)=eax;
ebx=(esi+eax);
esi=M32(ebp,12);
ecx=(ebx+64);
M32(ebp-0x24u,0)=ebx;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x28u,0)=ecx;
ecx=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x2cu,0)=ebx;
CP(0x1fe7f2f)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+24);
M8(ebp-0x4u,0)=0x1u;
ecx=(ebx+24);
esp-=4;M32(esp,0)=eax;
CP(0x1fe7f3f)g_esp=esp;eax=f_70ef60(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(esi+36);
M8(ebp-0x4u,0)=0x2u;
ecx=(ebx+36);
esp-=4;M32(esp,0)=eax;
CP(0x1fe7f4f)g_esp=esp;eax=f_1f96b20(ecx,0);esp+=8;edx=RG(edx);
eax=(esi+48);
M8(ebp-0x4u,0)=0x3u;
ecx=(ebx+48);
esp-=4;M32(esp,0)=eax;
CP(0x1fe7f5f)g_esp=esp;eax=f_1f7f3a0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(esi,60);
esi=M32(ebp-0x14u,0);
M32(ebx,60)=eax;
ebx=M32(esi,4);
esi=M32(esi,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe7fd3;}
L1fe7f71:;
edi=M32(ebp,8);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe7f90;}
L1fe7f78:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1fe7f80)g_esp=esp;eax=f_1feae90(ecx,0);esp+=8;edx=RG(edx);
esi=esi+0x40u;
edi=edi+0x40u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe7f78;}
L1fe7f8a:;

L1fe7f90:;
ebx=M32(ebp-0x14u,0);
L1fe7f93:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1fe7fa3)g_esp=esp;eax=f_1fe91b0(ecx,edx);esp+=16;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x24u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1fe7fb9:;
eax=(edx+ecx);
ecx=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=0x3ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1fe803f;}
L1fe7fce:;
goto L1fe7ef9;
L1fe7fd3:;
ebx=M32(ebp,8);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe7ff2;}
L1fe7fda:;

L1fe7fe0:;
esp-=4;M32(esp,0)=esi;
ecx=ebx;
CP(0x1fe7fe8)g_esp=esp;eax=f_1feae90(ecx,0);esp+=8;edx=RG(edx);
esi=esi+0x40u;
ebx=ebx+0x40u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe7fe0;}
L1fe7ff2:;
ebx=M32(ebp-0x14u,0);
esi=M32(ebx,4);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1fe7f93;}
L1fe7ffc:;
eax=M32(ebp-0x18u,0);
eax=eax-edi;
M32(ebp-0x18u,0)=eax;
L1fe8004:;
esp-=4;M32(esp,0)=edi;
ecx=(eax+edi);
CP(0x1fe800d)g_esp=esp;eax=f_1feae90(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebp-0x18u,0);
edi=edi+0x40u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1fe8004;}
L1fe8017:;
goto L1fe7f93;
L1fe803a:;
CP(0x1fe803f)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1fe803f);
L1fe803f:;
CP(0x1fe8044)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1fe8044);
}
