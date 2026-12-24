#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_7fdab0(u32,u32);
u32 f_800630(u32,u32);
u32 f_8022d0(u32,u32);
u32 f_81bd60(u32,u32);
u32 f_b57a00(u32,u32);
u32 f_b57a30(u32,u32);
u32 f_1263630(u32,u32);
u32 f_1537340(u32,u32);
u32 f_1537df0(u32,u32);
u32 f_1538c80(u32,u32);
u32 f_1570500(u32,u32);
u32 f_15710b0(u32,u32);
u32 f_18973e0(u32,u32);
u32 f_189c570(u32,u32);
u32 f_189c6b0(u32,u32);
u32 f_189c9d0(u32,u32);
u32 f_1a5f2e0(u32,u32);
u32 f_1a5f750(u32,u32);
u32 f_1a5f7d0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26bf230(u32,u32);
u32 f_1537a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1537a40:;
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
esp-=4;M32(esp,0)=0x27046c7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x128u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=0x0u;
CP(0x1537a80)g_esp=esp;eax=f_1537df0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
SG(ebx);CP(0x1537a87)g_esp=esp;eax=f_189c570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=0x40e40d8u;
CP(0x1537a93)g_esp=esp;eax=f_1a5f7d0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
CP(0x1537a98)g_esp=esp;eax=f_18973e0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x40e4100u,0);
M32(ebp-0x18u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1537af1;}
L1537aa5:;
SG(ebx);CP(0x1537aaa)g_esp=esp;eax=f_189c570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x60u,0)=eax;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1537acd;}
L1537ac9:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1537acd:;
eax=M32(esi,0);
M32(ebp-0x58u,0)=eax;
eax=M32(esi,4);
M32(ebp-0x54u,0)=eax;
CP(0x1537add)g_esp=esp;eax=f_7fdab0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
M32(ebp-0x5cu,0)=eax;
esi=(ebp-0x60u);
M32(ebp-0x4u,0)=0x0u;
eax=0x1u;
goto L1537b18;
L1537af1:;
SG(ebx);CP(0x1537af6)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xf0u,0)=eax;
M32(ebp-0xecu,0)=0x0u;
esi=(ebp-0xf0u);
M32(ebp-0x4u,0)=0x1u;
eax=0x2u;
L1537b18:;
M32(ebp-0x14u,0)=eax;
SG(ebx);CP(0x1537b20)g_esp=esp;eax=f_189c570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1537b30;}
L1537b2b:;
SG(ebx);CP(0x1537b30)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1537b30:;
esp-=4;M32(esp,0)=0x377f2d8u;
ecx=eax;
SG(ebx);CP(0x1537b3c)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=0x40e40d8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1537b4c)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1537b7c;}
L1537b53:;
eax=eax&0xfffffffdu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x2u;
ecx=M32(ebp-0xecu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1537b7c;}
L1537b6a:;
eax=M32(ecx,8);
ecx=(ebp-0xe8u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1537b76)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
L1537b7c:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1537bae;}
L1537b87:;
eax=eax&0xfffffffeu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x5cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1537ba7;}
L1537b9b:;
eax=M32(eax,8);
ecx=(ebp-0x58u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1537ba4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1537ba7:;
M32(ebp-0x4u,0)=0xffffffffu;
L1537bae:;
esi=M32(0x40e4104u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1537bf6;}
L1537bb8:;
SG(ebx);CP(0x1537bbd)g_esp=esp;eax=f_1263630(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x60u,0)=eax;
M32(ebp-0x5cu,0)=0x0u;
x0=MV(esi,0);
MV(ebp-0x58u,0)=x0;
x0=v_q(M64(esi,16));
M64(ebp-0x48u,0)=v_lo64(x0);
eax=M32(esi,24);
M32(ebp-0x40u,0)=eax;
CP(0x1537be3)g_esp=esp;eax=f_81bd60(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
M32(ebp-0x5cu,0)=eax;
M32(ebp-0x4u,0)=0x4u;
esi=(ebp-0x60u);
{u32 t=(ebp-0x14u),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L1537c1c;
L1537bf6:;
SG(ebx);CP(0x1537bfb)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0xf0u,0)=eax;
M32(ebp-0xecu,0)=0x0u;
M32(ebp-0x4u,0)=0x5u;
esi=(ebp-0xf0u);
{u32 t=(ebp-0x14u),b=0x8u;M32(t,0)=(u32)(M32(t,0)|b);}
L1537c1c:;
SG(ebx);CP(0x1537c21)g_esp=esp;eax=f_1263630(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1537c31;}
L1537c2c:;
SG(ebx);CP(0x1537c31)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1537c31:;
esp-=4;M32(esp,0)=0x388ac0cu;
ecx=eax;
SG(ebx);CP(0x1537c3d)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x40e40d8u;
CP(0x1537c4c)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1537c7c;}
L1537c53:;
eax=eax&0xfffffff7u;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x6u;
ecx=M32(ebp-0xecu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1537c7c;}
L1537c6a:;
eax=M32(ecx,8);
ecx=(ebp-0xe8u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1537c76)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
L1537c7c:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1537cae;}
L1537c87:;
eax=eax&0xfffffffbu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x7u;
eax=M32(ebp-0x5cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1537ca7;}
L1537c9b:;
eax=M32(eax,8);
ecx=(ebp-0x58u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1537ca4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1537ca7:;
M32(ebp-0x4u,0)=0xffffffffu;
L1537cae:;
esi=M32(0x40e4108u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1537d1b;}
L1537cb8:;
SG(ebx);CP(0x1537cbd)g_esp=esp;eax=f_1a5f2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0xa8u,0)=eax;
M32(ebp-0xa4u,0)=0x0u;
M32(ebp-0xa0u,0)=0x0u;
M32(ebp-0x9cu,0)=0x0u;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1537cec;}
L1537ce8:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1537cec:;
eax=M32(esi,0);
M32(ebp-0xa0u,0)=eax;
eax=M32(esi,4);
M32(ebp-0x9cu,0)=eax;
CP(0x1537d02)g_esp=esp;eax=f_800630(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
M32(ebp-0xa4u,0)=eax;
M32(ebp-0x4u,0)=0x8u;
esi=(ebp-0xa8u);
{u32 t=(ebp-0x14u),b=0x10u;M32(t,0)=(u32)(M32(t,0)|b);}
goto L1537d41;
L1537d1b:;
SG(ebx);CP(0x1537d20)g_esp=esp;eax=f_8022d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x7=g_x7;
M32(ebp-0x138u,0)=eax;
M32(ebp-0x134u,0)=0x0u;
M32(ebp-0x4u,0)=0x9u;
esi=(ebp-0x138u);
{u32 t=(ebp-0x14u),b=0x20u;M32(t,0)=(u32)(M32(t,0)|b);}
L1537d41:;
SG(ebx);CP(0x1537d46)g_esp=esp;eax=f_1a5f2e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
eax=M32(0x41b51d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1537d56;}
L1537d51:;
SG(ebx);CP(0x1537d56)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1537d56:;
esp-=4;M32(esp,0)=0x388abfcu;
ecx=eax;
SG(ebx);CP(0x1537d62)g_esp=esp;eax=f_b57a30(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=0x40e40d8u;
CP(0x1537d71)g_esp=esp;eax=f_1a5f750(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u8 a=(u8)eax,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1537da1;}
L1537d78:;
eax=eax&0xffffffdfu;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0xau;
ecx=M32(ebp-0x134u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1537da1;}
L1537d8f:;
eax=M32(ecx,8);
ecx=(ebp-0x130u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1537d9b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x14u,0);
esp=esp+0x4u;
L1537da1:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=(u8)eax,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1537dcc;}
L1537dac:;
M32(ebp-0x4u,0)=0xbu;
eax=M32(ebp-0xa4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1537dcc;}
L1537dbd:;
eax=M32(eax,8);
ecx=(ebp-0xa0u);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1537dc9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1537dcc:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1537df0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1537df0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0x1537dfb)g_esp=esp;eax=f_15710b0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_1537e00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1537e00:;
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
esp-=4;M32(esp,0)=0x27ac4dbu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=0x0u;
CP(0x1537e44)g_esp=esp;eax=f_1537df0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,516);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1537e52;}
L1537e4e:;
ecx=M32(eax,0);
goto L1537e58;
L1537e52:;
ecx=M32(0x40f64bcu,0);
L1537e58:;
eax=M32(g_fs,44);
edi=M32(eax,0);
eax=M32(edi,180);
M32(ebp-0x18u,0)=eax;
M32(edi,180)=ecx;
M32(ebp-0x20u,0)=eax;
esp-=4;M32(esp,0)=0xd0u;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1537e83)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1537f6f;}
L1537e91:;
M32(ebp-0x24u,0)=eax;
ecx=M32(ebx,24);
M8(ebp-0x4u,0)=0x2u;
edx=M32(ecx,0);
ecx=M32(ebx,16);
esp-=4;M32(esp,0)=edx;
esp=esp-0x20u;
x0=MV(ecx,0);
esi=M32(ecx,24);
MV(ebp-0x48u,0)=x0;
x0=v_q(M64(ecx,16));
ecx=esp;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
M64(ebp-0x38u,0)=v_lo64(x0);
SG(ebx);CP(0x1537ec2)g_esp=esp;eax=f_1537340(ecx,edx);esp+=8;edx=RG(edx);
x0=MV(ebp-0x48u,0);
edx=M32(ebx,12);
esp=esp-0x1cu;
eax=esp;
esp=esp-0x8u;
ecx=esp;
MV(eax,0)=x0;
M32(ecx,0)=0x0u;
x0=v_q(M64(ebp-0x38u,0));
M64(eax,16)=v_lo64(x0);
M32(eax,24)=esi;
M32(ecx,4)=0x0u;
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1537efb;}
L1537ef7:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1537efb:;
eax=M32(edx,0);
M32(ecx,0)=eax;
eax=M32(edx,4);
M32(ecx,4)=eax;
ecx=M32(ebp-0x14u,0);
SG(ebx);CP(0x1537f0d)g_esp=esp;eax=f_1570500(ecx,edx);esp+=76;edx=RG(edx);
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=0x1u;
esi=M32(ebx,8);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1537f1f)g_esp=esp;eax=f_1538c80(ecx,edx);esp+=12;
ecx=M32(ebx,4);
eax=M32(0x433d004u,0);
ecx=ecx-eax;
{u32 a=ecx,b=M32(0x433d000u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1537f51;}
L1537f31:;
{u32 t=(0x40f7b98u),b=0x8000000u;M32(t,0)=(u32)(M32(t,0)|b);}
ecx=M32(0x40f7b9cu,0);
{u32 t=(0x3ef6dacu),b=0x8000000u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(0x40f7b9cu,0)=ecx;
L1537f51:;
ecx=M32(ebp-0x18u,0);
eax=esi;
M32(edi,180)=ecx;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1537f6f:;
ecx=(ebp-0x38u);
CP(0x1537f77)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x1537f85)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1537f85);
}
u32 f_1537f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1537f90:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
SG(ebx);CP(0x1537f9c)g_esp=esp;eax=f_189c6b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1537fa6;}
L1537fa0:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1537fa6:;
ecx=0;
eax=(edi+8);
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
if((fa==fb)){eax=ecx;}
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1537fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1537fc0:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,0);
SG(ebx);CP(0x1537fcc)g_esp=esp;eax=f_189c9d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1537fd6;}
L1537fd0:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1537fd6:;
ecx=0;
eax=(edi+8);
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
if((fa==fb)){eax=ecx;}
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1537ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;
L1537ff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x0=x1;
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1538006)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
