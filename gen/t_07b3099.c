#include "web.h"
u32 f_6dec60(u32,u32);
u32 f_6df180(u32,u32);
u32 f_6df2d0(u32,u32);
u32 f_6df310(u32,u32);
u32 f_6df700(u32,u32);
u32 f_6f5260(u32,u32);
u32 f_6f5290(u32,u32);
u32 f_6f8770(u32,u32);
u32 f_7083b0(u32,u32);
u32 f_7197c0(u32,u32);
u32 f_722270(u32,u32);
u32 f_745c70(u32,u32);
u32 f_7a00d0(u32,u32);
u32 f_7bd3a0(u32,u32);
u32 f_7eac10(u32,u32);
u32 f_7ec160(u32,u32);
u32 f_7ec860(u32,u32);
u32 f_7ed410(u32,u32);
u32 f_7f0770(u32,u32);
u32 f_7f0800(u32,u32);
u32 f_7f0910(u32,u32);
u32 f_7f0a20(u32,u32);
u32 f_7f0b30(u32,u32);
u32 f_7f0c60(u32,u32);
u32 f_802520(u32,u32);
u32 f_854440(u32,u32);
u32 f_86b860(u32,u32);
u32 f_870c40(u32,u32);
u32 f_88ce30(u32,u32);
u32 f_b39850(u32,u32);
u32 f_d79090(u32,u32);
u32 f_11f1b10(u32,u32);
u32 f_1200850(u32,u32);
u32 f_1205750(u32,u32);
u32 f_1967ca0(u32,u32);
u32 f_1967cc0(u32,u32);
u32 f_1968d10(u32,u32);
u32 f_1969560(u32,u32);
u32 f_1969570(u32,u32);
u32 f_1969580(u32,u32);
u32 f_1969590(u32,u32);
u32 f_19778c0(u32,u32);
u32 f_1977970(u32,u32);
u32 f_1977e10(u32,u32);
u32 f_197e3e0(u32,u32);
u32 f_19aebd0(u32,u32);
u32 f_19b3220(u32,u32);
u32 f_19b35d0(u32,u32);
u32 f_19b3600(u32,u32);
u32 f_19b3f30(u32,u32);
u32 f_19e2330(u32,u32);
u32 f_19e2360(u32,u32);
u32 f_19e23d0(u32,u32);
u32 f_19e2420(u32,u32);
u32 f_19e24e0(u32,u32);
u32 f_19e25c0(u32,u32);
u32 f_19e4170(u32,u32);
u32 f_19e42e0(u32,u32);
u32 f_19e4320(u32,u32);
u32 f_19e7980(u32,u32);
u32 f_19e8590(u32,u32);
u32 f_19ea2c0(u32,u32);
u32 f_19ea2f0(u32,u32);
u32 f_19ea400(u32,u32);
u32 f_19ea500(u32,u32);
u32 f_19ea5b0(u32,u32);
u32 f_19ea640(u32,u32);
u32 f_19ea840(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_7b3099(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 zf=0;u32 df=0;
goto L7b3099;
L7a6a20:;
M32(ebp-0x18u,0)=0x3f0297eu;
eax=M32(ebp-0x18u,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7a7530:;
M32(ebp-0x18u,0)=0x3bbd82cu;
eax=M32(ebp-0x18u,0);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b2ce8:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b2d08;}
L7b2cf3:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7b2d05)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L7b2d08:;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xa28u);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x7b2d19)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7b37ce;
L7b3099:;
edx=M32(ebp-0x48u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b30a4)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b30b6;}
L7b30ae:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b30b6:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b30df;}
L7b30bd:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b30df;}
L7b30c1:;
eax=M32(ebp-0x20u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x7b30d9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L7b30df:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b30f8;}
L7b30e6:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
edx=eax;
CP(0x7b30f3)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7b310c;
L7b30f8:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b3109)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7b310c:;
ecx=M32(ebp-0x28u,0);
esi=M32(ebp-0x50u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
edx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x288u,0)=eax;
eax=(ebp-0x288u);
esp-=4;M32(esp,0)=eax;
CP(0x7b3142)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x40u,0);
CP(0x7b314a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x38u,0);
edx=eax;
eax=M32(ebp-0x20u,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b317e;}
L7b3159:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);

L7b3170:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b3170;}
L7b317e:;
M32(esi,8)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b31a5;}
L7b3185:;
eax=(ebp-0x28cu);
M32(ebp-0x28cu,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7b319e)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7b32a9;
L7b31a5:;
ecx=(edi-0x1u);
CP(0x7b31ad)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b31ce;}
L7b31b6:;
M32(ebp-0x18u,0)=0x3e73abcu;
eax=M32(ebp-0x18u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b31ce:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b31eb:;
ecx=M32(ebp-0x34u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
CP(0x7b31fb)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b3223;}
L7b320c:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b3223;}
L7b3217:;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7b3221)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7b3236;
L7b3223:;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b3233)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7b3236:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b3248;}
L7b3240:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b3248:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x44u,0);
M32(ebp-0x290u,0)=eax;
eax=(ebp-0x290u);
esp-=4;M32(esp,0)=eax;
CP(0x7b3271)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7b32a6;}
L7b3275:;
esi=M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=edi;
edi=0;

L7b3280:;
ecx=esi;
CP(0x7b3287)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+32);
M32(eax+edi-0x4u,0)=0x0u;
M32(eax+edi-0x14u,0)=0x0u;
if((fa!=fb)){goto L7b3280;}
L7b32a0:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x1cu,0);
L7b32a6:;
ecx=M32(ebp-0x28u,0);
L7b32a9:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=edi;
CP(0x7b32c0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b34b1;}
L7b32cc:;
M32(esi,8)=eax;
ecx=(esi+20);
edi=eax;
M32(ebp-0x18u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L7b32e7;
L7b32e4:;
ecx=M32(ebp-0x18u,0);
L7b32e7:;
CP(0x7b32ec)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b333b;}
L7b32f3:;
ecx=M32(ebp-0x18u,0);
eax=(edi+1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0xa5cu,0)=0x3u;
M64(ebp-0xa68u,0)=v_lo64(x0);
CP(0x7b3318)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x38u,0);
esi=eax;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xa68u);
esi=esi+M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b332f)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b333b:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x10u;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b32e4;}
L7b3347:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x20u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b335e:;
ecx=(esi+20);
CP(0x7b3366)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=eax;
CP(0x7b337a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b3397;}
L7b338b:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x38u,0)=eax;
goto L7b339e;
L7b3397:;
M32(ebp-0x38u,0)=0xffffffffu;
L7b339e:;
ecx=M32(ebp-0x20u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b33b4;}
L7b33ab:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b33b7;
L7b33b4:;
eax=eax|0xffffffffu;
L7b33b7:;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b340b;}
L7b33c0:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b33f2;}
L7b33c5:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x7b33d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b3483;}
L7b33e5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b3483;}
L7b33ed:;
goto L7bcb68;
L7b33f2:;
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b3401)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x38u,0)=edx;
goto L7b341b;
L7b340b:;
edx=M32(ebp-0x38u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b3416)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x38u,0)=eax;
L7b341b:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b342a;}
L7b3422:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b342a:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b3451;}
L7b3431:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b3451;}
L7b3435:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x2cu,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x7b3449)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x20u,0);
esp=esp+0xcu;
goto L7b3454;
L7b3451:;
edi=M32(ebp-0x18u,0);
L7b3454:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b346c;}
L7b345b:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
CP(0x7b3464)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x34u,0);
esp=esp+0x4u;
goto L7b3480;
L7b346c:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b347d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7b3480:;
ecx=M32(ebp-0x28u,0);
L7b3483:;
eax=ecx;
ecx=ecx-M32(ebp-0x20u,0);
eax=eax-M32(ebp-0x20u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x38u,0);
M32(ebp-0x294u,0)=eax;
eax=(ebp-0x294u);
esp-=4;M32(esp,0)=eax;
CP(0x7b34b1)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7b34b1:;
ecx=(esi+20);
CP(0x7b34b9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b2ce8;}
L7b34d4:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L7b34e1:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b352b;}
L7b34e7:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0xa78u,0)=eax;
M32(ebp-0xa74u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0xa70u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0xa6cu,0)=eax;
eax=(ebp-0xa78u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b351e)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x34u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b352b:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b34e1;}
L7b3536:;
edx=M32(ebp-0x18u,0);
goto L7b2ce8;
L7b37ce:;
esp=esp+0x4u;
ecx=(esi+24);
CP(0x7b37d9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=edi;
ecx=ecx-eax;
eax=M32(ebp-0x54u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x3cu,0);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b382d;}
L7b37f5:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b382d;}
L7b37fb:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b382d;}
L7b3803:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b380e)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L7b382d;
L7b382d:;
ecx=M32(ebp-0x54u,0);
{u32 t=(ecx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=0x3cf6d98u;
CP(0x7b383e)g_esp=esp;eax=f_6dec60(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b5463;}
L7b3846:;
edi=M32(ebp-0x3b0u,0);
M32(ebp-0x298u,0)=0x0u;
M32(ebp-0x29cu,0)=0x37726ccu;
M32(ebp-0x2a0u,0)=0x7a1140u;
ecx=(edi+20);
CP(0x7b3872)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+20);
esi=M32(eax,40);
CP(0x7b387d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=esi,b=M32(eax,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7b388b;}
L7b3882:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x7b388b)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7b388b:;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b38a1;}
L7b3891:;
eax=(edi+56);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x7b389e)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7b38a1:;
ecx=edi;
CP(0x7b38a8)g_esp=esp;eax=f_1967ca0(ecx,0);esp+=4;
M32(ebp-0x18u,0)=eax;
ecx=(edi+20);
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(ebp-0x11u,0)=(u8)eax;
CP(0x7b38b9)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
ecx=edi;
M32(ebp-0x34u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b38d2;}
L7b38c9:;
CP(0x7b38ce)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L7b38f2;
L7b38d2:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x7b38e3)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
edx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7b38f2:;
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bcb54;}
L7b38fd:;
ecx=M32(ebp-0x34u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
CP(0x7b3918)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ebp-0x2a4u);
esp-=4;M32(esp,0)=ecx;
ecx=(esi+16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x7u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(esi,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
M8(esi,3)=0x1u;
M32(esi,12)=eax;
M8(esi,4)=0x0u;
M8(esi,5)=0x14u;
M8(esi,6)=0x0u;
M32(ebp-0x2a4u,0)=0x0u;
CP(0x7b3958)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=(ebp-0x2a8u);
M32(ebp-0x2a8u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+20);
CP(0x7b3971)g_esp=esp;eax=f_1969580(ecx,0);esp+=8;
eax=(ebp-0x2acu);
M32(ebp-0x2acu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7b398a)g_esp=esp;eax=f_1969570(ecx,0);esp+=8;
ecx=esi;
eax=(ebp-0x2a0u);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+16);
CP(0x7b399b)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=(ebp-0x298u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+20);
CP(0x7b39aa)g_esp=esp;eax=f_1969580(ecx,0);esp+=8;
eax=(ebp-0x29cu);
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7b39b9)g_esp=esp;eax=f_1969570(ecx,0);esp+=8;
ecx=edi;
edx=esi;
eax=M32(ecx,12);
M32(eax,0)=edx;
edx=0xffffd8eeu;
M32(eax,12)=0x7u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp-0x3b0u,0);
ecx=esi;
M32(ebp-0x54u,0)=esi;
CP(0x7b39e2)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=0x7u;
M32(ebp-0x18u,0)=eax;
edx=edi;

L7b39f0:;
ecx=M8(edx+0x37726cbu,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b39f0;}
L7b3a0c:;
eax=(esi+20);
ecx=eax;
M32(ebp-0x34u,0)=eax;
CP(0x7b3a19)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
esi=M32(eax,8);
CP(0x7b3a24)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
esi=M32(esi+eax*4,0);
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b3a69;}
L7b3a33:;
ecx=(esi+16);
CP(0x7b3a3b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b3a5f;}
L7b3a40:;
eax=0x73617263u;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b3a5f;}
L7b3a4a:;
eax=0x5f68u;
{u16 a=(u16)eax,b=M16(esi,24);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b3a5f;}
L7b3a55:;
eax=0x5fu;
{u8 a=(u8)eax,b=M8(esi,26);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b3aa2;}
L7b3a5f:;
esi=M32(esi,8);
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b3a33;}
L7b3a69:;
M32(ebp-0x2b0u,0)=edi;
edi=M32(ebp-0x54u,0);
M32(ebp-0x2b4u,0)=0x7u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=(edi+20);
M8(ebp-0x11u,0)=(u8)eax;
CP(0x7b3a8a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f4cu,0);
esi=eax;
ecx=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b3acf;}
L7b3a99:;
CP(0x7b3a9e)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7b3aef;
L7b3aa2:;
ecx=M32(ebp-0x34u,0);
CP(0x7b3aaa)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
eax=eax&0xbu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b3cb9;}
L7b3ac4:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L7b3cb9;
L7b3acf:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1cu;
esp-=4;M32(esp,0)=0x44u;
edx=(esi+312);
CP(0x7b3ae0)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7b3aef:;
M32(ebp-0x20u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bcb68;}
L7b3afa:;
eax=M8(ebp-0x11u,0);
{u32 t=(esi+40),b=0x1cu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x34u,0);
{u32 t=(esi+eax*4+320),b=0x1cu;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7b3b12)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+12);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,1)=(u8)eax;
eax=M32(ebp-0x54u,0);
M8(edi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edi,0)=(u8)eax;
eax=0xffff8000u;
M16(edi,4)=(u16)eax;
eax=(ebp-0x2b0u);
esp-=4;M32(esp,0)=eax;
CP(0x7b3b3e)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
eax=(ebp-0x2b4u);
esp-=4;M32(esp,0)=eax;
ecx=(edi+16);
CP(0x7b3b4d)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 t=M32(ebp-0x2b4u,0);esp-=4;M32(esp,0)=t;}
eax=(edi+20);
esp-=4;M32(esp,0)=0x37726ccu;
esp-=4;M32(esp,0)=eax;
CP(0x7b3b61)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2b4u,0);
esp=esp+0xcu;
ecx=M32(ebp-0x34u,0);
M8(edi+eax,20)=0x0u;
CP(0x7b3b77)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x2b0u,0);
esi=eax;
ecx=M32(esi,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx&ecx;
M32(ebp-0x2b0u,0)=edx;
ecx=M32(esi,8);
ecx=M32(ecx+edx*4,0);
M32(edi,8)=ecx;
eax=M32(ebp-0x2b0u,0);
ecx=M32(esi,8);
M32(ecx+eax*4,0)=edi;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,0);
{u32 a=M32(esi,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7b3cb6;}
L7b3bad:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7b3cb6;}
L7b3bb8:;
eax=eax+eax;
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b3bc8:;
ecx=M32(ebp-0x34u,0);
edi=(eax*4);
CP(0x7b3bd7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi-0x1u);
esi=eax;
M32(ebp-0x2cu,0)=esi;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b3c01;}
L7b3be7:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b3c01;}
L7b3bf2:;
ecx=M32(ebp-0x54u,0);
CP(0x7b3bfa)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(ebp-0x38u,0)=esi;
goto L7b3c16;
L7b3c01:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b3c0e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
esi=eax;
L7b3c16:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b3c22;}
L7b3c1a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b3c22:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x34u,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7b3c36)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
M32(ebp-0x2cu,0)=edx;
if(((i32)fa<=(i32)fb)){goto L7b3c4c;}
L7b3c41:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L7b3c4c:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7b3c97;}
L7b3c57:;
eax=M32(edx,8);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b3c8a;}
L7b3c61:;
esi=M32(edi,8);
ecx=(edi+12);
CP(0x7b3c6c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp-0x38u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax&ecx;
ecx=M32(edx+eax*4,0);
M32(edi,8)=ecx;
M32(edx+eax*4,0)=edi;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b3c61;}
L7b3c84:;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x2cu,0);
L7b3c8a:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b3c57;}
L7b3c94:;
esi=M32(ebp-0x38u,0);
L7b3c97:;
edx=M32(edx,8);
ecx=M32(ebp-0x54u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x7b3ca8)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0x8u;
ecx=M32(ebp-0x3cu,0);
M32(eax,0)=ecx;
M32(eax,8)=esi;
L7b3cb6:;
esi=M32(ebp-0x20u,0);
L7b3cb9:;
eax=M32(ebp-0x54u,0);
edx=0x5u;
edi=M32(ebp-0x18u,0);
M32(ebp-0xa98u,0)=esi;
M32(ebp-0xa8cu,0)=edx;
eax=M32(eax,12);
eax=eax-0x10u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x3cu,0)=eax;
L7b3ce0:;
eax=M32(edi,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b40e2;}
L7b3cec:;
edi=M32(edi,0);
eax=edx;
M32(ebp-0x38u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b4013;}
L7b3cfc:;
x1=v_q(M64(ebp-0xa98u,0));
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b3d70;}
L7b3d09:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b3e6a;}
L7b3d12:;
ecx=(edi+24);
CP(0x7b3d1a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b3d27)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L7b3d3b:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b3d52;}
L7b3d4a:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b3d68;}
L7b3d52:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b3d60;}
L7b3d59:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7b3d3b;
L7b3d60:;
ecx=0x29b20e0u;
M32(ebp-0x24u,0)=ecx;
L7b3d68:;
edi=M32(ebp-0x24u,0);
goto L7b4018;
L7b3d70:;
ecx=S_tt(v_g(x1));
M32(ebp-0x20u,0)=ecx;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
M64(ebp-0x60u,0)=v_lo64(x0);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7b3e6a;}
L7b3d92:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b3db7;}
L7b3d9a:;
ecx=(edi+20);
CP(0x7b3da2)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xfffffff0u;
ecx=ecx+eax;
M32(ebp-0x24u,0)=ecx;
edi=ecx;
goto L7b4018;
L7b3db7:;
ecx=(edi+24);
CP(0x7b3dbf)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b3d60;}
L7b3dc6:;
x0=v_q(M64(ebp-0x60u,0));
M64(ebp-0x54cu,0)=v_lo64(x0);
ecx=M32(ebp-0x548u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x54cu,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(edi+24);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
CP(0x7b3e1d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
x1=v_q(M64(ebp-0x60u,0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
L7b3e36:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b3e58;}
L7b3e45:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b3d68;}
L7b3e58:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b3d60;}
L7b3e63:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7b3e36;
L7b3e6a:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b3f6e;}
L7b3e74:;
switch(edx){case 0:goto L7b3f51;case 1:goto L7b3eca;case 2:goto L7b3e7b;case 3:goto L7b3f6e;case 4:goto L7b3f23;case 5:goto L7b4018;case 6:goto L7b3ff2;case 7:goto L7b3fdf;case 8:goto L7b3fca;case 9:goto L7b3ff2;case 10:goto L7b4a40;case 11:goto L7b49b0;case 12:goto L7b4961;case 13:goto L7b4a63;case 14:goto L7b4a0e;case 15:goto L7b5291;case 16:goto L7b5200;case 17:goto L7b51a9;case 18:goto L7b52ae;case 19:goto L7b5265;case 20:goto L7b5b81;case 21:goto L7b5afa;case 22:goto L7b5aab;case 23:goto L7b5b9e;case 24:goto L7b5b53;case 25:goto L7b5c48;case 26:goto L7b5c22;case 27:goto L7b5c0f;case 28:goto L7b5bfa;case 29:goto L7b5c22;case 30:goto L7b666d;case 31:goto L7b65e0;case 32:goto L7b6591;case 33:goto L7b6690;case 34:goto L7b663b;case 35:goto L7b6eb1;case 36:goto L7b6e20;case 37:goto L7b6dc9;case 38:goto L7b6ece;case 39:goto L7b6e85;case 40:goto L7b76ec;case 41:goto L7b7669;case 42:goto L7b7602;case 43:goto L7b770a;case 44:goto L7b76bf;case 45:goto L7b7434;case 46:goto L7b778e;case 47:goto L7b777b;case 48:goto L7b7762;case 49:goto L7b778e;case 50:goto L7b7e81;case 51:goto L7b7dfa;case 52:goto L7b7dab;case 53:goto L7b7e9e;case 54:goto L7b7e53;case 55:goto L7b7f48;case 56:goto L7b7f22;case 57:goto L7b7f0f;case 58:goto L7b7efa;case 59:goto L7b7f22;case 60:goto L7b8970;case 61:goto L7b88e0;case 62:goto L7b8891;case 63:goto L7b8993;case 64:goto L7b893e;case 65:goto L7b91c1;case 66:goto L7b9130;case 67:goto L7b90d9;case 68:goto L7b91de;case 69:goto L7b9195;case 70:goto L7b9abc;case 71:goto L7b9a3a;case 72:goto L7b99eb;case 73:goto L7b9ad9;case 74:goto L7b9a8e;case 75:goto L7b9b88;case 76:goto L7b9b62;case 77:goto L7b9b4f;case 78:goto L7b9b3a;case 79:goto L7b9b62;case 80:goto L7ba5b0;case 81:goto L7ba520;case 82:goto L7ba4d1;case 83:goto L7ba5d3;case 84:goto L7ba57e;case 85:goto L7bae01;case 86:goto L7bad70;case 87:goto L7bad19;case 88:goto L7bae1e;case 89:goto L7badd5;case 90:goto L7bb287;case 91:goto L7bb1fe;case 92:goto L7bb1b4;case 93:goto L7bb2a8;case 94:goto L7bb25a;case 95:goto L7bb34e;case 96:goto L7bb32a;case 97:goto L7bb318;case 98:goto L7bb307;case 99:goto L7bb32a;case 100:goto L7bbbc7;case 101:goto L7bbb3a;case 102:goto L7bbaf0;case 103:goto L7bbbe9;case 104:goto L7bbb96;case 105:goto L7bc412;case 106:goto L7bc381;case 107:goto L7bc333;case 108:goto L7bc42f;case 109:goto L7bc3e6;default:BADJMP(0x7b3e74,edx);}
L7b3e7b:;
M64(ebp-0x554u,0)=v_lo64(x1);
edx=M32(ebp-0x550u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x554u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7b3f8f;
L7b3eca:;
edx=M32(ebp-0xa94u,0);
eax=0;
ecx=M32(ebp-0xa90u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=esi;
if((fa==fb)){edx=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x4f9ffb7u;
eax=M32(ebp-0x20u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x20u,0);
eax=eax*0x466f45du;
esi=esi^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
goto L7b3f8d;
L7b3f23:;
ecx=(edi+24);
CP(0x7b3f2b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0xa98u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b3f3b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
goto L7b3fb0;
L7b3f51:;
ecx=(edi+24);
CP(0x7b3f59)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&M32(ebp-0xa98u,0);
goto L7b3fa6;
L7b3f6e:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7b3f8d:;
esi=esi^eax;
L7b3f8f:;
ecx=(edi+24);
CP(0x7b3f97)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
L7b3fa6:;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7b3fa9:;
edi=edi+eax;

L7b3fb0:;
eax=M32(edi,28);
eax=eax&0xfu;
{u32 a=eax,b=M32(ebp-0xa8cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b4004;}
L7b3fbe:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b3ff2;}
L7b3fc3:;
switch(eax){case 0:goto L7b4018;case 1:goto L7b3ff2;case 2:goto L7b3fdf;case 3:goto L7b3fca;case 4:goto L7b3ff2;case 5:goto L7b4a40;case 6:goto L7b49b0;case 7:goto L7b4961;case 8:goto L7b4a63;case 9:goto L7b4a0e;case 10:goto L7b5291;case 11:goto L7b5200;case 12:goto L7b51a9;case 13:goto L7b52ae;case 14:goto L7b5265;case 15:goto L7b5b81;case 16:goto L7b5afa;case 17:goto L7b5aab;case 18:goto L7b5b9e;case 19:goto L7b5b53;case 20:goto L7b5c48;case 21:goto L7b5c22;case 22:goto L7b5c0f;case 23:goto L7b5bfa;case 24:goto L7b5c22;case 25:goto L7b666d;case 26:goto L7b65e0;case 27:goto L7b6591;case 28:goto L7b6690;case 29:goto L7b663b;case 30:goto L7b6eb1;case 31:goto L7b6e20;case 32:goto L7b6dc9;case 33:goto L7b6ece;case 34:goto L7b6e85;case 35:goto L7b76ec;case 36:goto L7b7669;case 37:goto L7b7602;case 38:goto L7b770a;case 39:goto L7b76bf;case 40:goto L7b7434;case 41:goto L7b778e;case 42:goto L7b777b;case 43:goto L7b7762;case 44:goto L7b778e;case 45:goto L7b7e81;case 46:goto L7b7dfa;case 47:goto L7b7dab;case 48:goto L7b7e9e;case 49:goto L7b7e53;case 50:goto L7b7f48;case 51:goto L7b7f22;case 52:goto L7b7f0f;case 53:goto L7b7efa;case 54:goto L7b7f22;case 55:goto L7b8970;case 56:goto L7b88e0;case 57:goto L7b8891;case 58:goto L7b8993;case 59:goto L7b893e;case 60:goto L7b91c1;case 61:goto L7b9130;case 62:goto L7b90d9;case 63:goto L7b91de;case 64:goto L7b9195;case 65:goto L7b9abc;case 66:goto L7b9a3a;case 67:goto L7b99eb;case 68:goto L7b9ad9;case 69:goto L7b9a8e;case 70:goto L7b9b88;case 71:goto L7b9b62;case 72:goto L7b9b4f;case 73:goto L7b9b3a;case 74:goto L7b9b62;case 75:goto L7ba5b0;case 76:goto L7ba520;case 77:goto L7ba4d1;case 78:goto L7ba5d3;case 79:goto L7ba57e;case 80:goto L7bae01;case 81:goto L7bad70;case 82:goto L7bad19;case 83:goto L7bae1e;case 84:goto L7badd5;case 85:goto L7bb287;case 86:goto L7bb1fe;case 87:goto L7bb1b4;case 88:goto L7bb2a8;case 89:goto L7bb25a;case 90:goto L7bb34e;case 91:goto L7bb32a;case 92:goto L7bb318;case 93:goto L7bb307;case 94:goto L7bb32a;case 95:goto L7bbbc7;case 96:goto L7bbb3a;case 97:goto L7bbaf0;case 98:goto L7bbbe9;case 99:goto L7bbb96;case 100:goto L7bc412;case 101:goto L7bc381;case 102:goto L7bc333;case 103:goto L7bc42f;case 104:goto L7bc3e6;default:BADJMP(0x7b3fc3,eax);}
L7b3fca:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebp-0xa98u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b4018;}
L7b3fdd:;
goto L7b4004;
L7b3fdf:;
edx=(ebp-0xa98u);
ecx=(edi+16);
CP(0x7b3fed)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L7b4000;
L7b3ff2:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(ebp-0xa98u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L7b4000:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b4018;}
L7b4004:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b4013;}
L7b400e:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7b3fa9;
L7b4013:;
edi=0x29b20e0u;
L7b4018:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b40d0;}
L7b4022:;
esi=M32(ebp-0x38u,0);
esi=esi+0x10u;
ecx=esi;
CP(0x7b402f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b40d0;}
L7b4037:;
ecx=esi;
CP(0x7b403e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7b40c6;}
L7b4048:;
ecx=M32(ebp-0x34u,0);
CP(0x7b4050)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x7b405b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=esi;
M32(ebp-0x20u,0)=eax;
CP(0x7b4065)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x24u,0)=eax;
ecx=(eax+24);
CP(0x7b4070)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b407d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
L7b4092:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b40a6;}
L7b409e:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b40b9;}
L7b40a6:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b40b4;}
L7b40ad:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7b4092;
L7b40b4:;
edx=0x29b20e0u;
L7b40b9:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b40c8;}
L7b40bf:;
eax=M32(ebp-0x24u,0);
{u32 t=(eax+3),b=0x8u;M8(t,0)=(u8)(M8(t,0)|b);}
L7b40c6:;
edx=0;
L7b40c8:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b4189;}
L7b40d0:;
esi=M32(ebp-0x38u,0);
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bcb60;}
L7b40dd:;
goto L7b41ca;
L7b40e2:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b4109;}
L7b40e7:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b4102;}
L7b40ec:;
esi=M32(ebp-0x34u,0);
ecx=esi;
CP(0x7b40f6)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(edi,12);
edi=M32(eax+ecx*4,1496);
goto L7b4118;
L7b4102:;
ecx=M32(edi,0);
ecx=ecx+0x8u;
goto L7b410e;
L7b4109:;
ecx=M32(edi,0);
ecx=ecx+0x10u;
L7b410e:;
CP(0x7b4113)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x34u,0);
edi=eax;
L7b4118:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b417a;}
L7b411c:;
ecx=esi;
CP(0x7b4123)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x7b412e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+24);
M32(ebp-0x20u,0)=eax;
CP(0x7b4139)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b4146)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
L7b4158:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b416c;}
L7b4164:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b417f;}
L7b416c:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b417a;}
L7b4173:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7b4158;
L7b417a:;
edx=0x29b20e0u;
L7b417f:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bcb75;}
L7b4189:;
{u32 a=M32(edx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b5442;}
L7b4193:;
ecx=M32(ebp-0x2cu,0);
edi=(ebp-0xaa8u);
x0=MV(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=edi;
M32(ebp-0x2cu,0)=ecx;
MV(ebp-0xaa8u,0)=x0;
{u32 a=ecx,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7a7530;}
L7b41b6:;
esi=M32(ebp-0xa98u,0);
edx=M32(ebp-0xa8cu,0);
M32(ebp-0x20u,0)=esi;
goto L7b3ce0;
L7b41ca:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5400;}
L7b41da:;
ecx=M32(ebp-0xa8cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b41fc;}
L7b41e4:;
M32(ebp-0x18u,0)=0x4404d0au;
eax=M32(ebp-0x18u,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b41fc:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b422b;}
L7b4201:;
x1=v_q(M64(ebp-0xa98u,0));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b426e;}
L7b4213:;
M32(ebp-0x18u,0)=0x440cf76u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b422b:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b425d;}
L7b4230:;
ecx=(ebp-0xa98u);
CP(0x7b423b)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b4257;}
L7b423f:;
M32(ebp-0x18u,0)=0x4415236u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b4257:;
ecx=M32(ebp-0xa8cu,0);
L7b425d:;
x1=v_q(M64(ebp-0xa98u,0));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b4950;}
L7b426e:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7b4950;}
L7b4288:;
x0=(V){0,0,0,0};
M32(ebp-0x1570u,0)=0x0u;
edx=(ebp-0x15d8u);
M64(ebp-0x1578u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x15d8u,0)=x0;
MV(ebp-0x15c8u,0)=x0;
MV(ebp-0x15b8u,0)=x0;
MV(ebp-0x15a8u,0)=x0;
MV(ebp-0x1598u,0)=x0;
MV(ebp-0x1588u,0)=x0;
CP(0x7b42d4)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x15d8u);
eax=(ebp-0x2b8u);
M32(ebp-0x2b8u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b42f0)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0xa8cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b4317;}
L7b42fe:;
x1=v_q(M64(ebp-0xa98u,0));
ecx=(ebp-0x15d8u);
g_x1=x1;CP(0x7b4311)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x2b8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7b4317:;
edx=(ebp-0x2b8u);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x15d8u);
CP(0x7b4329)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x2b8u,0);
edi=edi-eax;
eax=(ebp-0xa98u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b433f)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x2b8u,0);
ecx=edx;
M32(ebp-0x18u,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7b4377;}
L7b4353:;
edx=edx+ecx;
eax=(ebp-0xa98u);
edi=edi-ecx;
M32(ebp-0x2b8u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b436b)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x2b8u,0)=eax;
L7b4377:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b4382:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b438e:;
eax=M32(esi,8);
M32(ebp-0x20u,0)=eax;
eax=M8(esi,6);
M32(ebp-0x2cu,0)=eax;
eax=(esi+24);
ecx=eax;
M32(ebp-0x24u,0)=eax;
CP(0x7b43a8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b4561;}
L7b43b7:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b43c7:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x40u,0)=eax;
CP(0x7b43e6)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x44u,0)=eax;
CP(0x7b43f1)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b440e;}
L7b4402:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x48u,0)=eax;
goto L7b4415;
L7b440e:;
M32(ebp-0x48u,0)=0xffffffffu;
L7b4415:;
ecx=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b442b;}
L7b4422:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b442e;
L7b442b:;
eax=eax|0xffffffffu;
L7b442e:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b4480;}
L7b4437:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b446c;}
L7b443c:;
eax=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b444e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b44f6;}
L7b445f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b44f6;}
L7b4467:;
goto L7bcb68;
L7b446c:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b447b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L7b448b;
L7b4480:;
edx=M32(ebp-0x48u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b448b)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7b448b:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b449d;}
L7b4495:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b449d:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b44c6;}
L7b44a4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b44c6;}
L7b44a8:;
eax=M32(ebp-0x18u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x7b44c0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L7b44c6:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b44df;}
L7b44cd:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
edx=eax;
CP(0x7b44da)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7b44f3;
L7b44df:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b44f0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7b44f3:;
ecx=M32(ebp-0x28u,0);
L7b44f6:;
esi=M32(ebp-0x50u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
edx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x2bcu,0)=eax;
eax=(ebp-0x2bcu);
esp-=4;M32(esp,0)=eax;
CP(0x7b4529)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x40u,0);
CP(0x7b4531)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x38u,0);
edx=eax;
eax=M32(ebp-0x18u,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b455e;}
L7b4540:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);

L7b4550:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b4550;}
L7b455e:;
M32(esi,8)=eax;
L7b4561:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b4585;}
L7b4565:;
eax=(ebp-0x2c0u);
M32(ebp-0x2c0u,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7b457e)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7b4689;
L7b4585:;
ecx=(edi-0x1u);
CP(0x7b458d)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b45ae;}
L7b4596:;
M32(ebp-0x18u,0)=0x3e73abcu;
eax=M32(ebp-0x18u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b45ae:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b45cb:;
ecx=M32(ebp-0x34u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
CP(0x7b45db)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b4603;}
L7b45ec:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b4603;}
L7b45f7:;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7b4601)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7b4616;
L7b4603:;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b4613)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7b4616:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b4628;}
L7b4620:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b4628:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x44u,0);
M32(ebp-0x2c4u,0)=eax;
eax=(ebp-0x2c4u);
esp-=4;M32(esp,0)=eax;
CP(0x7b4651)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7b4686;}
L7b4655:;
esi=0;
M32(ebp-0x30u,0)=edi;

L7b4660:;
ecx=M32(ebp-0x24u,0);
CP(0x7b4668)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=(esi+32);
M32(eax+esi-0x4u,0)=0x0u;
M32(eax+esi-0x14u,0)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b4660;}
L7b4680:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x1cu,0);
L7b4686:;
ecx=M32(ebp-0x28u,0);
L7b4689:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=edi;
CP(0x7b46a0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b4891;}
L7b46ac:;
M32(esi,8)=eax;
ecx=(esi+20);
edi=eax;
M32(ebp-0x24u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L7b46c7;
L7b46c4:;
ecx=M32(ebp-0x24u,0);
L7b46c7:;
CP(0x7b46cc)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b471b;}
L7b46d3:;
ecx=M32(ebp-0x24u,0);
eax=(edi+1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0xaacu,0)=0x3u;
M64(ebp-0xab8u,0)=v_lo64(x0);
CP(0x7b46f8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x38u,0);
esi=eax;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xab8u);
esi=esi+M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b470f)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b471b:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x10u;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b46c4;}
L7b4727:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x18u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b473e:;
ecx=(esi+20);
CP(0x7b4746)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x38u,0)=eax;
CP(0x7b475a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b4777;}
L7b476b:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x24u,0)=eax;
goto L7b477e;
L7b4777:;
M32(ebp-0x24u,0)=0xffffffffu;
L7b477e:;
ecx=M32(ebp-0x38u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b4794;}
L7b478b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b4797;
L7b4794:;
eax=eax|0xffffffffu;
L7b4797:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b47eb;}
L7b47a0:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b47d2;}
L7b47a5:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x7b47b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b4863;}
L7b47c5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b4863;}
L7b47cd:;
goto L7bcb68;
L7b47d2:;
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b47e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x24u,0)=edx;
goto L7b47fb;
L7b47eb:;
edx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b47f6)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x24u,0)=eax;
L7b47fb:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b480a;}
L7b4802:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b480a:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b4831;}
L7b4811:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b4831;}
L7b4815:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x7b4829)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x38u,0);
esp=esp+0xcu;
goto L7b4834;
L7b4831:;
edi=M32(ebp-0x18u,0);
L7b4834:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b484c;}
L7b483b:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
CP(0x7b4844)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x34u,0);
esp=esp+0x4u;
goto L7b4860;
L7b484c:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b485d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7b4860:;
ecx=M32(ebp-0x28u,0);
L7b4863:;
eax=ecx;
ecx=ecx-M32(ebp-0x38u,0);
eax=eax-M32(ebp-0x38u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x24u,0);
M32(ebp-0x2c8u,0)=eax;
eax=(ebp-0x2c8u);
esp-=4;M32(esp,0)=eax;
CP(0x7b4891)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7b4891:;
ecx=(esi+20);
CP(0x7b4899)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x2cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b4918;}
L7b48b0:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L7b48c0:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b490a;}
L7b48c6:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0xac8u,0)=eax;
M32(ebp-0xac4u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0xac0u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0xabcu,0)=eax;
eax=(ebp-0xac8u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b48fd)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x34u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b490a:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b48c0;}
L7b4915:;
edx=M32(ebp-0x18u,0);
L7b4918:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b4938;}
L7b4923:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7b4935)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L7b4938:;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xa98u);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x7b4949)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7b53fd;
L7b4950:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b4a63;}
L7b495a:;
switch(ecx){case 0:goto L7b4a40;case 1:goto L7b49b0;case 2:goto L7b4961;case 3:goto L7b4a63;case 4:goto L7b4a0e;case 5:goto L7b5291;case 6:goto L7b5200;case 7:goto L7b51a9;case 8:goto L7b52ae;case 9:goto L7b5265;case 10:goto L7b5b81;case 11:goto L7b5afa;case 12:goto L7b5aab;case 13:goto L7b5b9e;case 14:goto L7b5b53;case 15:goto L7b5c48;case 16:goto L7b5c22;case 17:goto L7b5c0f;case 18:goto L7b5bfa;case 19:goto L7b5c22;case 20:goto L7b666d;case 21:goto L7b65e0;case 22:goto L7b6591;case 23:goto L7b6690;case 24:goto L7b663b;case 25:goto L7b6eb1;case 26:goto L7b6e20;case 27:goto L7b6dc9;case 28:goto L7b6ece;case 29:goto L7b6e85;case 30:goto L7b76ec;case 31:goto L7b7669;case 32:goto L7b7602;case 33:goto L7b770a;case 34:goto L7b76bf;case 35:goto L7b7434;case 36:goto L7b778e;case 37:goto L7b777b;case 38:goto L7b7762;case 39:goto L7b778e;case 40:goto L7b7e81;case 41:goto L7b7dfa;case 42:goto L7b7dab;case 43:goto L7b7e9e;case 44:goto L7b7e53;case 45:goto L7b7f48;case 46:goto L7b7f22;case 47:goto L7b7f0f;case 48:goto L7b7efa;case 49:goto L7b7f22;case 50:goto L7b8970;case 51:goto L7b88e0;case 52:goto L7b8891;case 53:goto L7b8993;case 54:goto L7b893e;case 55:goto L7b91c1;case 56:goto L7b9130;case 57:goto L7b90d9;case 58:goto L7b91de;case 59:goto L7b9195;case 60:goto L7b9abc;case 61:goto L7b9a3a;case 62:goto L7b99eb;case 63:goto L7b9ad9;case 64:goto L7b9a8e;case 65:goto L7b9b88;case 66:goto L7b9b62;case 67:goto L7b9b4f;case 68:goto L7b9b3a;case 69:goto L7b9b62;case 70:goto L7ba5b0;case 71:goto L7ba520;case 72:goto L7ba4d1;case 73:goto L7ba5d3;case 74:goto L7ba57e;case 75:goto L7bae01;case 76:goto L7bad70;case 77:goto L7bad19;case 78:goto L7bae1e;case 79:goto L7badd5;case 80:goto L7bb287;case 81:goto L7bb1fe;case 82:goto L7bb1b4;case 83:goto L7bb2a8;case 84:goto L7bb25a;case 85:goto L7bb34e;case 86:goto L7bb32a;case 87:goto L7bb318;case 88:goto L7bb307;case 89:goto L7bb32a;case 90:goto L7bbbc7;case 91:goto L7bbb3a;case 92:goto L7bbaf0;case 93:goto L7bbbe9;case 94:goto L7bbb96;case 95:goto L7bc412;case 96:goto L7bc381;case 97:goto L7bc333;case 98:goto L7bc42f;case 99:goto L7bc3e6;default:BADJMP(0x7b495a,ecx);}
L7b4961:;
M64(ebp-0x55cu,0)=v_lo64(x1);
edx=M32(ebp-0x558u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x55cu,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7b4a8c;
L7b49b0:;
esi=M32(ebp-0xa98u,0);
eax=0;
edx=M32(ebp-0xa94u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
eax=M32(ebp-0xa90u,0);
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
goto L7b4a8a;
L7b4a0e:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7b4a1b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0xa98u,0);
edi=eax;
ecx=ecx+0xcu;
CP(0x7b4a2b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax&edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7b4aae;
L7b4a40:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7b4a4d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebp-0xa98u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
goto L7b4ab1;
L7b4a63:;
ecx=M32(ebp-0xa98u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(ebp-0xa98u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7b4a8a:;
esi=esi^eax;
L7b4a8c:;
edi=M32(ebp-0x38u,0);
eax=(edi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7b4a9c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7b4aae:;
esi=M32(ebp-0x38u,0);
L7b4ab1:;
edi=edi+eax;
M32(ebp-0x24u,0)=edi;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b4ac8;}
L7b4abc:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b53ad;}
L7b4ac8:;
ecx=esi;
CP(0x7b4acf)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b516e;}
L7b4ada:;
x0=(V){0,0,0,0};
M32(ebp-0x15e0u,0)=eax;
edx=(ebp-0x1648u);
M64(ebp-0x15e8u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x1648u,0)=x0;
MV(ebp-0x1638u,0)=x0;
MV(ebp-0x1628u,0)=x0;
MV(ebp-0x1618u,0)=x0;
MV(ebp-0x1608u,0)=x0;
MV(ebp-0x15f8u,0)=x0;
CP(0x7b4b22)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x1648u);
eax=(ebp-0x2ccu);
M32(ebp-0x2ccu,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b4b3e)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0xa8cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b4b65;}
L7b4b4c:;
x1=v_q(M64(ebp-0xa98u,0));
ecx=(ebp-0x1648u);
g_x1=x1;CP(0x7b4b5f)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x2ccu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7b4b65:;
edx=(ebp-0x2ccu);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x1648u);
CP(0x7b4b77)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x2ccu,0);
edi=edi-eax;
eax=(ebp-0xa98u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b4b8d)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x2ccu,0);
ecx=edx;
M32(ebp-0x20u,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7b4bc5;}
L7b4ba1:;
edx=edx+ecx;
eax=(ebp-0xa98u);
edi=edi-ecx;
M32(ebp-0x2ccu,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b4bb9)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x2ccu,0)=eax;
L7b4bc5:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b4bd0:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b4bdc:;
eax=M32(esi,8);
ecx=(esi+24);
M32(ebp-0x2cu,0)=eax;
eax=M8(esi,6);
M32(ebp-0x24u,0)=eax;
CP(0x7b4bf1)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b4db1;}
L7b4c00:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b4c10:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x40u,0)=eax;
CP(0x7b4c2f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x44u,0)=eax;
CP(0x7b4c3a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b4c57;}
L7b4c4b:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x48u,0)=eax;
goto L7b4c5e;
L7b4c57:;
M32(ebp-0x48u,0)=0xffffffffu;
L7b4c5e:;
ecx=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b4c74;}
L7b4c6b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b4c77;
L7b4c74:;
eax=eax|0xffffffffu;
L7b4c77:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b4cc9;}
L7b4c80:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b4cb5;}
L7b4c85:;
eax=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b4c97)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b4d3f;}
L7b4ca8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b4d3f;}
L7b4cb0:;
goto L7bcb68;
L7b4cb5:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b4cc4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L7b4cd4;
L7b4cc9:;
edx=M32(ebp-0x48u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b4cd4)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7b4cd4:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b4ce6;}
L7b4cde:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b4ce6:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b4d0f;}
L7b4ced:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b4d0f;}
L7b4cf1:;
eax=M32(ebp-0x20u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x7b4d09)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L7b4d0f:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b4d28;}
L7b4d16:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
edx=eax;
CP(0x7b4d23)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7b4d3c;
L7b4d28:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b4d39)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7b4d3c:;
ecx=M32(ebp-0x28u,0);
L7b4d3f:;
esi=M32(ebp-0x50u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
edx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x2d0u,0)=eax;
eax=(ebp-0x2d0u);
esp-=4;M32(esp,0)=eax;
CP(0x7b4d72)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x40u,0);
CP(0x7b4d7a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x38u,0);
edx=eax;
eax=M32(ebp-0x20u,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b4dae;}
L7b4d89:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);

L7b4da0:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b4da0;}
L7b4dae:;
M32(esi,8)=eax;
L7b4db1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b4dd5;}
L7b4db5:;
eax=(ebp-0x2d4u);
M32(ebp-0x2d4u,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7b4dce)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7b4ed9;
L7b4dd5:;
ecx=(edi-0x1u);
CP(0x7b4ddd)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b4dfe;}
L7b4de6:;
M32(ebp-0x18u,0)=0x3e73abcu;
eax=M32(ebp-0x18u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b4dfe:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b4e1b:;
ecx=M32(ebp-0x34u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
CP(0x7b4e2b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b4e53;}
L7b4e3c:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b4e53;}
L7b4e47:;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7b4e51)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7b4e66;
L7b4e53:;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b4e63)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7b4e66:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b4e78;}
L7b4e70:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b4e78:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x44u,0);
M32(ebp-0x2d8u,0)=eax;
eax=(ebp-0x2d8u);
esp-=4;M32(esp,0)=eax;
CP(0x7b4ea1)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7b4ed6;}
L7b4ea5:;
esi=M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=edi;
edi=0;

L7b4eb0:;
ecx=esi;
CP(0x7b4eb7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+32);
M32(eax+edi-0x4u,0)=0x0u;
M32(eax+edi-0x14u,0)=0x0u;
if((fa!=fb)){goto L7b4eb0;}
L7b4ed0:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x1cu,0);
L7b4ed6:;
ecx=M32(ebp-0x28u,0);
L7b4ed9:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=edi;
CP(0x7b4ef0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b50e1;}
L7b4efc:;
M32(esi,8)=eax;
ecx=(esi+20);
edi=eax;
M32(ebp-0x18u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L7b4f17;
L7b4f14:;
ecx=M32(ebp-0x18u,0);
L7b4f17:;
CP(0x7b4f1c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b4f6b;}
L7b4f23:;
ecx=M32(ebp-0x18u,0);
eax=(edi+1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0xaccu,0)=0x3u;
M64(ebp-0xad8u,0)=v_lo64(x0);
CP(0x7b4f48)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x38u,0);
esi=eax;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xad8u);
esi=esi+M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b4f5f)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b4f6b:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x10u;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b4f14;}
L7b4f77:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x20u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b4f8e:;
ecx=(esi+20);
CP(0x7b4f96)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=eax;
CP(0x7b4faa)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b4fc7;}
L7b4fbb:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x38u,0)=eax;
goto L7b4fce;
L7b4fc7:;
M32(ebp-0x38u,0)=0xffffffffu;
L7b4fce:;
ecx=M32(ebp-0x20u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b4fe4;}
L7b4fdb:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b4fe7;
L7b4fe4:;
eax=eax|0xffffffffu;
L7b4fe7:;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b503b;}
L7b4ff0:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b5022;}
L7b4ff5:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x7b5004)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b50b3;}
L7b5015:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b50b3;}
L7b501d:;
goto L7bcb68;
L7b5022:;
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b5031)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x38u,0)=edx;
goto L7b504b;
L7b503b:;
edx=M32(ebp-0x38u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b5046)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x38u,0)=eax;
L7b504b:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b505a;}
L7b5052:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b505a:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b5081;}
L7b5061:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b5081;}
L7b5065:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x2cu,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x7b5079)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x20u,0);
esp=esp+0xcu;
goto L7b5084;
L7b5081:;
edi=M32(ebp-0x18u,0);
L7b5084:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b509c;}
L7b508b:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
CP(0x7b5094)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x34u,0);
esp=esp+0x4u;
goto L7b50b0;
L7b509c:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b50ad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7b50b0:;
ecx=M32(ebp-0x28u,0);
L7b50b3:;
eax=ecx;
ecx=ecx-M32(ebp-0x20u,0);
eax=eax-M32(ebp-0x20u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x38u,0);
M32(ebp-0x2dcu,0)=eax;
eax=(ebp-0x2dcu);
esp-=4;M32(esp,0)=eax;
CP(0x7b50e1)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7b50e1:;
ecx=(esi+20);
CP(0x7b50e9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b4918;}
L7b5104:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L7b5111:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b515b;}
L7b5117:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0xae8u,0)=eax;
M32(ebp-0xae4u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0xae0u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0xadcu,0)=eax;
eax=(ebp-0xae8u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b514e)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x34u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b515b:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b5111;}
L7b5166:;
edx=M32(ebp-0x18u,0);
goto L7b4918;
L7b516e:;
eax=M32(edi,20);
ecx=M32(edi,16);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0xaf4u,0)=eax;
eax=M32(edi,24);
M32(ebp-0x4cu,0)=eax;
M32(ebp-0xaf0u,0)=eax;
eax=M32(edi,28);
eax=eax&0xfu;
M32(ebp-0x34u,0)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0xaf8u,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b52ae;}
L7b51a2:;
switch(eax){case 0:goto L7b5291;case 1:goto L7b5200;case 2:goto L7b51a9;case 3:goto L7b52ae;case 4:goto L7b5265;case 5:goto L7b5b81;case 6:goto L7b5afa;case 7:goto L7b5aab;case 8:goto L7b5b9e;case 9:goto L7b5b53;case 10:goto L7b5c48;case 11:goto L7b5c22;case 12:goto L7b5c0f;case 13:goto L7b5bfa;case 14:goto L7b5c22;case 15:goto L7b666d;case 16:goto L7b65e0;case 17:goto L7b6591;case 18:goto L7b6690;case 19:goto L7b663b;case 20:goto L7b6eb1;case 21:goto L7b6e20;case 22:goto L7b6dc9;case 23:goto L7b6ece;case 24:goto L7b6e85;case 25:goto L7b76ec;case 26:goto L7b7669;case 27:goto L7b7602;case 28:goto L7b770a;case 29:goto L7b76bf;case 30:goto L7b7434;case 31:goto L7b778e;case 32:goto L7b777b;case 33:goto L7b7762;case 34:goto L7b778e;case 35:goto L7b7e81;case 36:goto L7b7dfa;case 37:goto L7b7dab;case 38:goto L7b7e9e;case 39:goto L7b7e53;case 40:goto L7b7f48;case 41:goto L7b7f22;case 42:goto L7b7f0f;case 43:goto L7b7efa;case 44:goto L7b7f22;case 45:goto L7b8970;case 46:goto L7b88e0;case 47:goto L7b8891;case 48:goto L7b8993;case 49:goto L7b893e;case 50:goto L7b91c1;case 51:goto L7b9130;case 52:goto L7b90d9;case 53:goto L7b91de;case 54:goto L7b9195;case 55:goto L7b9abc;case 56:goto L7b9a3a;case 57:goto L7b99eb;case 58:goto L7b9ad9;case 59:goto L7b9a8e;case 60:goto L7b9b88;case 61:goto L7b9b62;case 62:goto L7b9b4f;case 63:goto L7b9b3a;case 64:goto L7b9b62;case 65:goto L7ba5b0;case 66:goto L7ba520;case 67:goto L7ba4d1;case 68:goto L7ba5d3;case 69:goto L7ba57e;case 70:goto L7bae01;case 71:goto L7bad70;case 72:goto L7bad19;case 73:goto L7bae1e;case 74:goto L7badd5;case 75:goto L7bb287;case 76:goto L7bb1fe;case 77:goto L7bb1b4;case 78:goto L7bb2a8;case 79:goto L7bb25a;case 80:goto L7bb34e;case 81:goto L7bb32a;case 82:goto L7bb318;case 83:goto L7bb307;case 84:goto L7bb32a;case 85:goto L7bbbc7;case 86:goto L7bbb3a;case 87:goto L7bbaf0;case 88:goto L7bbbe9;case 89:goto L7bbb96;case 90:goto L7bc412;case 91:goto L7bc381;case 92:goto L7bc333;case 93:goto L7bc42f;case 94:goto L7bc3e6;default:BADJMP(0x7b51a2,eax);}
L7b51a9:;
x0=v_q(M64(ebp-0xaf8u,0));
M64(ebp-0x564u,0)=v_lo64(x0);
ecx=M32(ebp-0x560u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x564u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
goto L7b52cf;
L7b5200:;
eax=M32(ebp-0x2cu,0);
edi=0;
edx=eax;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=eax;}
if((fa!=fb)){edi=ecx;}
if((fa!=fb)){eax=eax;}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
eax=0;
{u32 a=M32(ebp-0x4cu,0),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=M32(ebp-0x4cu,0);}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x127409fu;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x466f45du;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(ebp-0x18u,0);
esi=esi^eax;
CP(0x7b5260)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(ebp-0x24u,0);
goto L7b52d7;
L7b5265:;
ecx=M32(ebp-0x18u,0);
CP(0x7b526d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b527a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
goto L7b52ec;
L7b5291:;
ecx=(esi+24);
CP(0x7b5299)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(ebp-0x34u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
goto L7b52ef;
L7b52ae:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^eax;
L7b52cf:;
ecx=M32(ebp-0x18u,0);
CP(0x7b52d7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
L7b52d7:;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
L7b52ec:;
esi=M32(ebp-0x38u,0);
L7b52ef:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b5368;}
L7b52f3:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b5313;}
L7b5302:;
edx=eax;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5302;}
L7b5313:;
eax=M32(ebp-0x20u,0);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(edi,0);
edx=M32(ebp-0x20u,0);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b535f;}
L7b5345:;
eax=edi;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(edi+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L7b535f:;
M32(edi,12)=0x0u;
goto L7b53ad;
L7b5368:;
ecx=M32(edi,28);
edx=M32(ebp-0x20u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b5394;}
L7b5375:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+edi;
eax=eax+edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L7b5394:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
edi=edx;
L7b53ad:;
eax=M32(ebp-0xa98u,0);
ecx=M32(ebp-0xa94u,0);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(ebp-0xa90u,0);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(ebp-0xa8cu,0);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(ebp-0xa8cu,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b5400;}
L7b53e0:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b5400;}
L7b53e6:;
eax=M32(ebp-0xa98u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b5400;}
L7b53f2:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b53fd)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7b53fd:;
esp=esp+0x4u;
L7b5400:;
ecx=(esi+24);
CP(0x7b5408)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=edi;
ecx=ecx-eax;
eax=M32(ebp-0x54u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x3cu,0);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b545c;}
L7b5424:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b545c;}
L7b542a:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b545c;}
L7b5432:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b543d)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L7b545c;
L7b5442:;
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa98u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7b5459)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L7b545c:;
ecx=M32(ebp-0x54u,0);
{u32 t=(ecx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
L7b5463:;
ecx=0x3cf6da8u;
CP(0x7b546d)g_esp=esp;eax=f_6dec60(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b7083;}
L7b5475:;
edi=M32(ebp-0x3b0u,0);
M32(ebp-0x2e0u,0)=0x0u;
M32(ebp-0x2e4u,0)=0x377271cu;
M32(ebp-0x2e8u,0)=0x7a11f0u;
ecx=(edi+20);
CP(0x7b54a1)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+20);
esi=M32(eax,40);
CP(0x7b54ac)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=esi,b=M32(eax,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7b54ba;}
L7b54b1:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x7b54ba)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7b54ba:;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b54d0;}
L7b54c0:;
eax=(edi+56);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x7b54cd)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7b54d0:;
ecx=edi;
CP(0x7b54d7)g_esp=esp;eax=f_1967ca0(ecx,0);esp+=4;
M32(ebp-0x18u,0)=eax;
ecx=(edi+20);
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(ebp-0x11u,0)=(u8)eax;
CP(0x7b54e8)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
ecx=edi;
M32(ebp-0x34u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b5501;}
L7b54f8:;
CP(0x7b54fd)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L7b5521;
L7b5501:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x7b5512)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
edx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7b5521:;
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bcb87;}
L7b552c:;
ecx=M32(ebp-0x34u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
CP(0x7b5547)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ebp-0x2ecu);
esp-=4;M32(esp,0)=ecx;
ecx=(esi+16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x7u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(esi,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
M8(esi,3)=0x1u;
M32(esi,12)=eax;
M8(esi,4)=0x0u;
M8(esi,5)=0x14u;
M8(esi,6)=0x0u;
M32(ebp-0x2ecu,0)=0x0u;
CP(0x7b5587)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=(ebp-0x2f0u);
M32(ebp-0x2f0u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+20);
CP(0x7b55a0)g_esp=esp;eax=f_1969580(ecx,0);esp+=8;
eax=(ebp-0x2f4u);
M32(ebp-0x2f4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7b55b9)g_esp=esp;eax=f_1969570(ecx,0);esp+=8;
ecx=esi;
eax=(ebp-0x2e8u);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+16);
CP(0x7b55ca)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=(ebp-0x2e0u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+20);
CP(0x7b55d9)g_esp=esp;eax=f_1969580(ecx,0);esp+=8;
eax=(ebp-0x2e4u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7b55e8)g_esp=esp;eax=f_1969570(ecx,0);esp+=8;
ecx=edi;
edx=esi;
eax=M32(ecx,12);
M32(eax,0)=edx;
edx=0xffffd8eeu;
M32(eax,12)=0x7u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp-0x3b0u,0);
ecx=esi;
M32(ebp-0x54u,0)=esi;
CP(0x7b5611)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=0x6u;
M32(ebp-0x18u,0)=eax;
edx=edi;

L7b5620:;
ecx=M8(edx+0x377271bu,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5620;}
L7b563c:;
eax=(esi+20);
ecx=eax;
M32(ebp-0x34u,0)=eax;
CP(0x7b5649)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
esi=M32(eax,8);
CP(0x7b5654)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
esi=M32(esi+eax*4,0);
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b568f;}
L7b5663:;
ecx=(esi+16);
CP(0x7b566b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5685;}
L7b5670:;
eax=0x676e6168u;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5685;}
L7b567a:;
eax=0x5f5fu;
{u16 a=(u16)eax,b=M16(esi,24);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b56c8;}
L7b5685:;
esi=M32(esi,8);
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b5663;}
L7b568f:;
M32(ebp-0x2f8u,0)=edi;
edi=M32(ebp-0x54u,0);
M32(ebp-0x2fcu,0)=0x6u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=(edi+20);
M8(ebp-0x11u,0)=(u8)eax;
CP(0x7b56b0)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f4bu,0);
esi=eax;
ecx=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b56f5;}
L7b56bf:;
CP(0x7b56c4)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7b5715;
L7b56c8:;
ecx=M32(ebp-0x34u,0);
CP(0x7b56d0)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
eax=eax&0xbu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b58e8;}
L7b56ea:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L7b58e8;
L7b56f5:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1bu;
esp-=4;M32(esp,0)=0x43u;
edx=(esi+312);
CP(0x7b5706)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7b5715:;
M32(ebp-0x20u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bcb68;}
L7b5720:;
eax=M8(ebp-0x11u,0);
{u32 t=(esi+40),b=0x1bu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x34u,0);
{u32 t=(esi+eax*4+320),b=0x1bu;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7b5738)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+12);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,1)=(u8)eax;
eax=M32(ebp-0x54u,0);
M8(edi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edi,0)=(u8)eax;
eax=0xffff8000u;
M16(edi,4)=(u16)eax;
eax=(ebp-0x2f8u);
esp-=4;M32(esp,0)=eax;
CP(0x7b5764)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
eax=(ebp-0x2fcu);
esp-=4;M32(esp,0)=eax;
ecx=(edi+16);
CP(0x7b5773)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 t=M32(ebp-0x2fcu,0);esp-=4;M32(esp,0)=t;}
eax=(edi+20);
esp-=4;M32(esp,0)=0x377271cu;
esp-=4;M32(esp,0)=eax;
CP(0x7b5787)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2fcu,0);
esp=esp+0xcu;
ecx=M32(ebp-0x34u,0);
M8(edi+eax,20)=0x0u;
CP(0x7b579d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x2f8u,0);
esi=eax;
ecx=M32(esi,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx&ecx;
M32(ebp-0x2f8u,0)=edx;
ecx=M32(esi,8);
ecx=M32(ecx+edx*4,0);
M32(edi,8)=ecx;
eax=M32(ebp-0x2f8u,0);
ecx=M32(esi,8);
M32(ecx+eax*4,0)=edi;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,0);
{u32 a=M32(esi,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7b58e5;}
L7b57d3:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7b58e5;}
L7b57de:;
eax=eax+eax;
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b57ee:;
ecx=M32(ebp-0x34u,0);
edi=(eax*4);
CP(0x7b57fd)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi-0x1u);
esi=eax;
M32(ebp-0x2cu,0)=esi;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b5827;}
L7b580d:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b5827;}
L7b5818:;
ecx=M32(ebp-0x54u,0);
CP(0x7b5820)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(ebp-0x38u,0)=esi;
goto L7b583c;
L7b5827:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b5834)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
esi=eax;
L7b583c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b5848;}
L7b5840:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b5848:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x34u,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7b585c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
M32(ebp-0x2cu,0)=edx;
if(((i32)fa<=(i32)fb)){goto L7b5872;}
L7b5867:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L7b5872:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7b58c6;}
L7b587d:;

L7b5880:;
eax=M32(edx,8);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b58b9;}
L7b588a:;

L7b5890:;
esi=M32(edi,8);
ecx=(edi+12);
CP(0x7b589b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp-0x38u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax&ecx;
ecx=M32(edx+eax*4,0);
M32(edi,8)=ecx;
M32(edx+eax*4,0)=edi;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b5890;}
L7b58b3:;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x2cu,0);
L7b58b9:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b5880;}
L7b58c3:;
esi=M32(ebp-0x38u,0);
L7b58c6:;
edx=M32(edx,8);
ecx=M32(ebp-0x54u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x7b58d7)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0x8u;
ecx=M32(ebp-0x3cu,0);
M32(eax,0)=ecx;
M32(eax,8)=esi;
L7b58e5:;
esi=M32(ebp-0x20u,0);
L7b58e8:;
eax=M32(ebp-0x54u,0);
edx=0x5u;
edi=M32(ebp-0x18u,0);
M32(ebp-0xb08u,0)=esi;
M32(ebp-0xafcu,0)=edx;
eax=M32(eax,12);
eax=eax-0x10u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x3cu,0)=eax;

L7b5910:;
eax=M32(edi,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5d12;}
L7b591c:;
edi=M32(edi,0);
eax=edx;
M32(ebp-0x38u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b5c43;}
L7b592c:;
x1=v_q(M64(ebp-0xb08u,0));
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b59a0;}
L7b5939:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5a9a;}
L7b5942:;
ecx=(edi+24);
CP(0x7b594a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b5957)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L7b596b:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5982;}
L7b597a:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b5998;}
L7b5982:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b5990;}
L7b5989:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7b596b;
L7b5990:;
ecx=0x29b20e0u;
M32(ebp-0x24u,0)=ecx;
L7b5998:;
edi=M32(ebp-0x24u,0);
goto L7b5c48;
L7b59a0:;
ecx=S_tt(v_g(x1));
M32(ebp-0x20u,0)=ecx;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
M64(ebp-0x60u,0)=v_lo64(x0);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7b5a9a;}
L7b59c2:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b59e7;}
L7b59ca:;
ecx=(edi+20);
CP(0x7b59d2)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xfffffff0u;
ecx=ecx+eax;
M32(ebp-0x24u,0)=ecx;
edi=ecx;
goto L7b5c48;
L7b59e7:;
ecx=(edi+24);
CP(0x7b59ef)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b5990;}
L7b59f6:;
x0=v_q(M64(ebp-0x60u,0));
M64(ebp-0x56cu,0)=v_lo64(x0);
ecx=M32(ebp-0x568u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x56cu,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(edi+24);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
CP(0x7b5a4d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
x1=v_q(M64(ebp-0x60u,0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
L7b5a66:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5a88;}
L7b5a75:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b5998;}
L7b5a88:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b5990;}
L7b5a93:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7b5a66;
L7b5a9a:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b5b9e;}
L7b5aa4:;
switch(edx){case 0:goto L7b5b81;case 1:goto L7b5afa;case 2:goto L7b5aab;case 3:goto L7b5b9e;case 4:goto L7b5b53;case 5:goto L7b5c48;case 6:goto L7b5c22;case 7:goto L7b5c0f;case 8:goto L7b5bfa;case 9:goto L7b5c22;case 10:goto L7b666d;case 11:goto L7b65e0;case 12:goto L7b6591;case 13:goto L7b6690;case 14:goto L7b663b;case 15:goto L7b6eb1;case 16:goto L7b6e20;case 17:goto L7b6dc9;case 18:goto L7b6ece;case 19:goto L7b6e85;case 20:goto L7b76ec;case 21:goto L7b7669;case 22:goto L7b7602;case 23:goto L7b770a;case 24:goto L7b76bf;case 25:goto L7b7434;case 26:goto L7b778e;case 27:goto L7b777b;case 28:goto L7b7762;case 29:goto L7b778e;case 30:goto L7b7e81;case 31:goto L7b7dfa;case 32:goto L7b7dab;case 33:goto L7b7e9e;case 34:goto L7b7e53;case 35:goto L7b7f48;case 36:goto L7b7f22;case 37:goto L7b7f0f;case 38:goto L7b7efa;case 39:goto L7b7f22;case 40:goto L7b8970;case 41:goto L7b88e0;case 42:goto L7b8891;case 43:goto L7b8993;case 44:goto L7b893e;case 45:goto L7b91c1;case 46:goto L7b9130;case 47:goto L7b90d9;case 48:goto L7b91de;case 49:goto L7b9195;case 50:goto L7b9abc;case 51:goto L7b9a3a;case 52:goto L7b99eb;case 53:goto L7b9ad9;case 54:goto L7b9a8e;case 55:goto L7b9b88;case 56:goto L7b9b62;case 57:goto L7b9b4f;case 58:goto L7b9b3a;case 59:goto L7b9b62;case 60:goto L7ba5b0;case 61:goto L7ba520;case 62:goto L7ba4d1;case 63:goto L7ba5d3;case 64:goto L7ba57e;case 65:goto L7bae01;case 66:goto L7bad70;case 67:goto L7bad19;case 68:goto L7bae1e;case 69:goto L7badd5;case 70:goto L7bb287;case 71:goto L7bb1fe;case 72:goto L7bb1b4;case 73:goto L7bb2a8;case 74:goto L7bb25a;case 75:goto L7bb34e;case 76:goto L7bb32a;case 77:goto L7bb318;case 78:goto L7bb307;case 79:goto L7bb32a;case 80:goto L7bbbc7;case 81:goto L7bbb3a;case 82:goto L7bbaf0;case 83:goto L7bbbe9;case 84:goto L7bbb96;case 85:goto L7bc412;case 86:goto L7bc381;case 87:goto L7bc333;case 88:goto L7bc42f;case 89:goto L7bc3e6;default:BADJMP(0x7b5aa4,edx);}
L7b5aab:;
M64(ebp-0x574u,0)=v_lo64(x1);
edx=M32(ebp-0x570u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x574u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7b5bbf;
L7b5afa:;
edx=M32(ebp-0xb04u,0);
eax=0;
ecx=M32(ebp-0xb00u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=esi;
if((fa==fb)){edx=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x127409fu;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x4f9ffb7u;
esi=esi^eax;
eax=M32(ebp-0x20u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x20u,0);
eax=eax*0x466f45du;
goto L7b5bbd;
L7b5b53:;
ecx=(edi+24);
CP(0x7b5b5b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0xb08u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b5b6b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
goto L7b5be0;
L7b5b81:;
ecx=(edi+24);
CP(0x7b5b89)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&M32(ebp-0xb08u,0);
goto L7b5bd6;
L7b5b9e:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7b5bbd:;
esi=esi^eax;
L7b5bbf:;
ecx=(edi+24);
CP(0x7b5bc7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
L7b5bd6:;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7b5bd9:;
edi=edi+eax;

L7b5be0:;
eax=M32(edi,28);
eax=eax&0xfu;
{u32 a=eax,b=M32(ebp-0xafcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5c34;}
L7b5bee:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b5c22;}
L7b5bf3:;
switch(eax){case 0:goto L7b5c48;case 1:goto L7b5c22;case 2:goto L7b5c0f;case 3:goto L7b5bfa;case 4:goto L7b5c22;case 5:goto L7b666d;case 6:goto L7b65e0;case 7:goto L7b6591;case 8:goto L7b6690;case 9:goto L7b663b;case 10:goto L7b6eb1;case 11:goto L7b6e20;case 12:goto L7b6dc9;case 13:goto L7b6ece;case 14:goto L7b6e85;case 15:goto L7b76ec;case 16:goto L7b7669;case 17:goto L7b7602;case 18:goto L7b770a;case 19:goto L7b76bf;case 20:goto L7b7434;case 21:goto L7b778e;case 22:goto L7b777b;case 23:goto L7b7762;case 24:goto L7b778e;case 25:goto L7b7e81;case 26:goto L7b7dfa;case 27:goto L7b7dab;case 28:goto L7b7e9e;case 29:goto L7b7e53;case 30:goto L7b7f48;case 31:goto L7b7f22;case 32:goto L7b7f0f;case 33:goto L7b7efa;case 34:goto L7b7f22;case 35:goto L7b8970;case 36:goto L7b88e0;case 37:goto L7b8891;case 38:goto L7b8993;case 39:goto L7b893e;case 40:goto L7b91c1;case 41:goto L7b9130;case 42:goto L7b90d9;case 43:goto L7b91de;case 44:goto L7b9195;case 45:goto L7b9abc;case 46:goto L7b9a3a;case 47:goto L7b99eb;case 48:goto L7b9ad9;case 49:goto L7b9a8e;case 50:goto L7b9b88;case 51:goto L7b9b62;case 52:goto L7b9b4f;case 53:goto L7b9b3a;case 54:goto L7b9b62;case 55:goto L7ba5b0;case 56:goto L7ba520;case 57:goto L7ba4d1;case 58:goto L7ba5d3;case 59:goto L7ba57e;case 60:goto L7bae01;case 61:goto L7bad70;case 62:goto L7bad19;case 63:goto L7bae1e;case 64:goto L7badd5;case 65:goto L7bb287;case 66:goto L7bb1fe;case 67:goto L7bb1b4;case 68:goto L7bb2a8;case 69:goto L7bb25a;case 70:goto L7bb34e;case 71:goto L7bb32a;case 72:goto L7bb318;case 73:goto L7bb307;case 74:goto L7bb32a;case 75:goto L7bbbc7;case 76:goto L7bbb3a;case 77:goto L7bbaf0;case 78:goto L7bbbe9;case 79:goto L7bbb96;case 80:goto L7bc412;case 81:goto L7bc381;case 82:goto L7bc333;case 83:goto L7bc42f;case 84:goto L7bc3e6;default:BADJMP(0x7b5bf3,eax);}
L7b5bfa:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebp-0xb08u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b5c48;}
L7b5c0d:;
goto L7b5c34;
L7b5c0f:;
edx=(ebp-0xb08u);
ecx=(edi+16);
CP(0x7b5c1d)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L7b5c30;
L7b5c22:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(ebp-0xb08u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L7b5c30:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b5c48;}
L7b5c34:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b5c43;}
L7b5c3e:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7b5bd9;
L7b5c43:;
edi=0x29b20e0u;
L7b5c48:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5d00;}
L7b5c52:;
esi=M32(ebp-0x38u,0);
esi=esi+0x10u;
ecx=esi;
CP(0x7b5c5f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b5d00;}
L7b5c67:;
ecx=esi;
CP(0x7b5c6e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7b5cf6;}
L7b5c78:;
ecx=M32(ebp-0x34u,0);
CP(0x7b5c80)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x7b5c8b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=esi;
M32(ebp-0x20u,0)=eax;
CP(0x7b5c95)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x24u,0)=eax;
ecx=(eax+24);
CP(0x7b5ca0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b5cad)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
L7b5cc2:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5cd6;}
L7b5cce:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b5ce9;}
L7b5cd6:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b5ce4;}
L7b5cdd:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7b5cc2;
L7b5ce4:;
edx=0x29b20e0u;
L7b5ce9:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5cf8;}
L7b5cef:;
eax=M32(ebp-0x24u,0);
{u32 t=(eax+3),b=0x8u;M8(t,0)=(u8)(M8(t,0)|b);}
L7b5cf6:;
edx=0;
L7b5cf8:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b5db9;}
L7b5d00:;
esi=M32(ebp-0x38u,0);
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bcb93;}
L7b5d0d:;
goto L7b5dfa;
L7b5d12:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b5d39;}
L7b5d17:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b5d32;}
L7b5d1c:;
esi=M32(ebp-0x34u,0);
ecx=esi;
CP(0x7b5d26)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(edi,12);
edi=M32(eax+ecx*4,1496);
goto L7b5d48;
L7b5d32:;
ecx=M32(edi,0);
ecx=ecx+0x8u;
goto L7b5d3e;
L7b5d39:;
ecx=M32(edi,0);
ecx=ecx+0x10u;
L7b5d3e:;
CP(0x7b5d43)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x34u,0);
edi=eax;
L7b5d48:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b5daa;}
L7b5d4c:;
ecx=esi;
CP(0x7b5d53)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x7b5d5e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+24);
M32(ebp-0x20u,0)=eax;
CP(0x7b5d69)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b5d76)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
L7b5d88:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5d9c;}
L7b5d94:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b5daf;}
L7b5d9c:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b5daa;}
L7b5da3:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7b5d88;
L7b5daa:;
edx=0x29b20e0u;
L7b5daf:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bcb9b;}
L7b5db9:;
{u32 a=M32(edx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b7062;}
L7b5dc3:;
ecx=M32(ebp-0x2cu,0);
edi=(ebp-0xb18u);
x0=MV(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=edi;
M32(ebp-0x2cu,0)=ecx;
MV(ebp-0xb18u,0)=x0;
{u32 a=ecx,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7a7530;}
L7b5de6:;
esi=M32(ebp-0xb08u,0);
edx=M32(ebp-0xafcu,0);
M32(ebp-0x20u,0)=esi;
goto L7b5910;
L7b5dfa:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b7020;}
L7b5e0a:;
ecx=M32(ebp-0xafcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b5e2c;}
L7b5e14:;
M32(ebp-0x18u,0)=0x4404d0au;
eax=M32(ebp-0x18u,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b5e2c:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5e5b;}
L7b5e31:;
x1=v_q(M64(ebp-0xb08u,0));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b5e9e;}
L7b5e43:;
M32(ebp-0x18u,0)=0x440cf76u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b5e5b:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5e8d;}
L7b5e60:;
ecx=(ebp-0xb08u);
CP(0x7b5e6b)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b5e87;}
L7b5e6f:;
M32(ebp-0x18u,0)=0x4415236u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b5e87:;
ecx=M32(ebp-0xafcu,0);
L7b5e8d:;
x1=v_q(M64(ebp-0xb08u,0));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b6580;}
L7b5e9e:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7b6580;}
L7b5eb8:;
x0=(V){0,0,0,0};
M32(ebp-0x1650u,0)=0x0u;
edx=(ebp-0x16b8u);
M64(ebp-0x1658u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x16b8u,0)=x0;
MV(ebp-0x16a8u,0)=x0;
MV(ebp-0x1698u,0)=x0;
MV(ebp-0x1688u,0)=x0;
MV(ebp-0x1678u,0)=x0;
MV(ebp-0x1668u,0)=x0;
CP(0x7b5f04)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x16b8u);
eax=(ebp-0x300u);
M32(ebp-0x300u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b5f20)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0xafcu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b5f47;}
L7b5f2e:;
x1=v_q(M64(ebp-0xb08u,0));
ecx=(ebp-0x16b8u);
g_x1=x1;CP(0x7b5f41)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x300u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7b5f47:;
edx=(ebp-0x300u);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x16b8u);
CP(0x7b5f59)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x300u,0);
edi=edi-eax;
eax=(ebp-0xb08u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b5f6f)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x300u,0);
ecx=edx;
M32(ebp-0x18u,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7b5fa7;}
L7b5f83:;
edx=edx+ecx;
eax=(ebp-0xb08u);
edi=edi-ecx;
M32(ebp-0x300u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b5f9b)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x300u,0)=eax;
L7b5fa7:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b5fb2:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b5fbe:;
eax=M32(esi,8);
M32(ebp-0x20u,0)=eax;
eax=M8(esi,6);
M32(ebp-0x2cu,0)=eax;
eax=(esi+24);
ecx=eax;
M32(ebp-0x24u,0)=eax;
CP(0x7b5fd8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b6191;}
L7b5fe7:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b5ff7:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x40u,0)=eax;
CP(0x7b6016)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x44u,0)=eax;
CP(0x7b6021)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b603e;}
L7b6032:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x48u,0)=eax;
goto L7b6045;
L7b603e:;
M32(ebp-0x48u,0)=0xffffffffu;
L7b6045:;
ecx=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b605b;}
L7b6052:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b605e;
L7b605b:;
eax=eax|0xffffffffu;
L7b605e:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b60b0;}
L7b6067:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b609c;}
L7b606c:;
eax=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b607e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b6126;}
L7b608f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b6126;}
L7b6097:;
goto L7bcb68;
L7b609c:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b60ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L7b60bb;
L7b60b0:;
edx=M32(ebp-0x48u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b60bb)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7b60bb:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b60cd;}
L7b60c5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b60cd:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b60f6;}
L7b60d4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b60f6;}
L7b60d8:;
eax=M32(ebp-0x18u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x7b60f0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L7b60f6:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b610f;}
L7b60fd:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
edx=eax;
CP(0x7b610a)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7b6123;
L7b610f:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b6120)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7b6123:;
ecx=M32(ebp-0x28u,0);
L7b6126:;
esi=M32(ebp-0x50u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
edx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x304u,0)=eax;
eax=(ebp-0x304u);
esp-=4;M32(esp,0)=eax;
CP(0x7b6159)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x40u,0);
CP(0x7b6161)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x38u,0);
edx=eax;
eax=M32(ebp-0x18u,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b618e;}
L7b6170:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);

L7b6180:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b6180;}
L7b618e:;
M32(esi,8)=eax;
L7b6191:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b61b5;}
L7b6195:;
eax=(ebp-0x308u);
M32(ebp-0x308u,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7b61ae)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7b62b9;
L7b61b5:;
ecx=(edi-0x1u);
CP(0x7b61bd)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b61de;}
L7b61c6:;
M32(ebp-0x18u,0)=0x3e73abcu;
eax=M32(ebp-0x18u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b61de:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b61fb:;
ecx=M32(ebp-0x34u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
CP(0x7b620b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b6233;}
L7b621c:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b6233;}
L7b6227:;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7b6231)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7b6246;
L7b6233:;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b6243)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7b6246:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b6258;}
L7b6250:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b6258:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x44u,0);
M32(ebp-0x30cu,0)=eax;
eax=(ebp-0x30cu);
esp-=4;M32(esp,0)=eax;
CP(0x7b6281)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7b62b6;}
L7b6285:;
esi=0;
M32(ebp-0x30u,0)=edi;

L7b6290:;
ecx=M32(ebp-0x24u,0);
CP(0x7b6298)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=(esi+32);
M32(eax+esi-0x4u,0)=0x0u;
M32(eax+esi-0x14u,0)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b6290;}
L7b62b0:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x1cu,0);
L7b62b6:;
ecx=M32(ebp-0x28u,0);
L7b62b9:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=edi;
CP(0x7b62d0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b64c1;}
L7b62dc:;
M32(esi,8)=eax;
ecx=(esi+20);
edi=eax;
M32(ebp-0x24u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L7b62f7;
L7b62f4:;
ecx=M32(ebp-0x24u,0);
L7b62f7:;
CP(0x7b62fc)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b634b;}
L7b6303:;
ecx=M32(ebp-0x24u,0);
eax=(edi+1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0xb1cu,0)=0x3u;
M64(ebp-0xb28u,0)=v_lo64(x0);
CP(0x7b6328)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x38u,0);
esi=eax;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xb28u);
esi=esi+M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b633f)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b634b:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x10u;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b62f4;}
L7b6357:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x18u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b636e:;
ecx=(esi+20);
CP(0x7b6376)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x38u,0)=eax;
CP(0x7b638a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b63a7;}
L7b639b:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x24u,0)=eax;
goto L7b63ae;
L7b63a7:;
M32(ebp-0x24u,0)=0xffffffffu;
L7b63ae:;
ecx=M32(ebp-0x38u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b63c4;}
L7b63bb:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b63c7;
L7b63c4:;
eax=eax|0xffffffffu;
L7b63c7:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b641b;}
L7b63d0:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b6402;}
L7b63d5:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x7b63e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b6493;}
L7b63f5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b6493;}
L7b63fd:;
goto L7bcb68;
L7b6402:;
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b6411)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x24u,0)=edx;
goto L7b642b;
L7b641b:;
edx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b6426)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x24u,0)=eax;
L7b642b:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b643a;}
L7b6432:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b643a:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b6461;}
L7b6441:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b6461;}
L7b6445:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x7b6459)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x38u,0);
esp=esp+0xcu;
goto L7b6464;
L7b6461:;
edi=M32(ebp-0x18u,0);
L7b6464:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b647c;}
L7b646b:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
CP(0x7b6474)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x34u,0);
esp=esp+0x4u;
goto L7b6490;
L7b647c:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b648d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7b6490:;
ecx=M32(ebp-0x28u,0);
L7b6493:;
eax=ecx;
ecx=ecx-M32(ebp-0x38u,0);
eax=eax-M32(ebp-0x38u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x24u,0);
M32(ebp-0x310u,0)=eax;
eax=(ebp-0x310u);
esp-=4;M32(esp,0)=eax;
CP(0x7b64c1)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7b64c1:;
ecx=(esi+20);
CP(0x7b64c9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x2cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b6548;}
L7b64e0:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L7b64f0:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b653a;}
L7b64f6:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0xb38u,0)=eax;
M32(ebp-0xb34u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0xb30u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0xb2cu,0)=eax;
eax=(ebp-0xb38u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b652d)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x34u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b653a:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b64f0;}
L7b6545:;
edx=M32(ebp-0x18u,0);
L7b6548:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b6568;}
L7b6553:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7b6565)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L7b6568:;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xb08u);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x7b6579)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7b701d;
L7b6580:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b6690;}
L7b658a:;
switch(ecx){case 0:goto L7b666d;case 1:goto L7b65e0;case 2:goto L7b6591;case 3:goto L7b6690;case 4:goto L7b663b;case 5:goto L7b6eb1;case 6:goto L7b6e20;case 7:goto L7b6dc9;case 8:goto L7b6ece;case 9:goto L7b6e85;case 10:goto L7b76ec;case 11:goto L7b7669;case 12:goto L7b7602;case 13:goto L7b770a;case 14:goto L7b76bf;case 15:goto L7b7434;case 16:goto L7b778e;case 17:goto L7b777b;case 18:goto L7b7762;case 19:goto L7b778e;case 20:goto L7b7e81;case 21:goto L7b7dfa;case 22:goto L7b7dab;case 23:goto L7b7e9e;case 24:goto L7b7e53;case 25:goto L7b7f48;case 26:goto L7b7f22;case 27:goto L7b7f0f;case 28:goto L7b7efa;case 29:goto L7b7f22;case 30:goto L7b8970;case 31:goto L7b88e0;case 32:goto L7b8891;case 33:goto L7b8993;case 34:goto L7b893e;case 35:goto L7b91c1;case 36:goto L7b9130;case 37:goto L7b90d9;case 38:goto L7b91de;case 39:goto L7b9195;case 40:goto L7b9abc;case 41:goto L7b9a3a;case 42:goto L7b99eb;case 43:goto L7b9ad9;case 44:goto L7b9a8e;case 45:goto L7b9b88;case 46:goto L7b9b62;case 47:goto L7b9b4f;case 48:goto L7b9b3a;case 49:goto L7b9b62;case 50:goto L7ba5b0;case 51:goto L7ba520;case 52:goto L7ba4d1;case 53:goto L7ba5d3;case 54:goto L7ba57e;case 55:goto L7bae01;case 56:goto L7bad70;case 57:goto L7bad19;case 58:goto L7bae1e;case 59:goto L7badd5;case 60:goto L7bb287;case 61:goto L7bb1fe;case 62:goto L7bb1b4;case 63:goto L7bb2a8;case 64:goto L7bb25a;case 65:goto L7bb34e;case 66:goto L7bb32a;case 67:goto L7bb318;case 68:goto L7bb307;case 69:goto L7bb32a;case 70:goto L7bbbc7;case 71:goto L7bbb3a;case 72:goto L7bbaf0;case 73:goto L7bbbe9;case 74:goto L7bbb96;case 75:goto L7bc412;case 76:goto L7bc381;case 77:goto L7bc333;case 78:goto L7bc42f;case 79:goto L7bc3e6;default:BADJMP(0x7b658a,ecx);}
L7b6591:;
M64(ebp-0x57cu,0)=v_lo64(x1);
edx=M32(ebp-0x578u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x57cu,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7b66b9;
L7b65e0:;
edi=M32(ebp-0xb08u,0);
eax=0;
edx=M32(ebp-0xb04u,0);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
eax=M32(ebp-0xb00u,0);
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x127409fu;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x466f45du;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
goto L7b66b7;
L7b663b:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7b6648)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0xb08u,0);
edi=eax;
ecx=ecx+0xcu;
CP(0x7b6658)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax&edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7b66db;
L7b666d:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7b667a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebp-0xb08u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
goto L7b66de;
L7b6690:;
ecx=M32(ebp-0xb08u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(ebp-0xb08u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7b66b7:;
esi=esi^eax;
L7b66b9:;
edi=M32(ebp-0x38u,0);
eax=(edi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7b66c9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7b66db:;
esi=M32(ebp-0x38u,0);
L7b66de:;
edi=edi+eax;
M32(ebp-0x24u,0)=edi;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b66f5;}
L7b66e9:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b6fcd;}
L7b66f5:;
ecx=esi;
CP(0x7b66fc)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b6d8e;}
L7b6707:;
x0=(V){0,0,0,0};
M32(ebp-0x16c0u,0)=eax;
edx=(ebp-0x1728u);
M64(ebp-0x16c8u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x1728u,0)=x0;
MV(ebp-0x1718u,0)=x0;
MV(ebp-0x1708u,0)=x0;
MV(ebp-0x16f8u,0)=x0;
MV(ebp-0x16e8u,0)=x0;
MV(ebp-0x16d8u,0)=x0;
CP(0x7b674f)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x1728u);
eax=(ebp-0x314u);
M32(ebp-0x314u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b676b)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0xafcu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b6792;}
L7b6779:;
x1=v_q(M64(ebp-0xb08u,0));
ecx=(ebp-0x1728u);
g_x1=x1;CP(0x7b678c)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x314u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7b6792:;
edx=(ebp-0x314u);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x1728u);
CP(0x7b67a4)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x314u,0);
edi=edi-eax;
eax=(ebp-0xb08u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b67ba)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x314u,0);
ecx=edx;
M32(ebp-0x20u,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7b67f2;}
L7b67ce:;
edx=edx+ecx;
eax=(ebp-0xb08u);
edi=edi-ecx;
M32(ebp-0x314u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b67e6)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x314u,0)=eax;
L7b67f2:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b67fd:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b6809:;
eax=M32(esi,8);
ecx=(esi+24);
M32(ebp-0x2cu,0)=eax;
eax=M8(esi,6);
M32(ebp-0x24u,0)=eax;
CP(0x7b681e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b69d4;}
L7b682d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b683d:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x40u,0)=eax;
CP(0x7b685c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x44u,0)=eax;
CP(0x7b6867)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b6884;}
L7b6878:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x48u,0)=eax;
goto L7b688b;
L7b6884:;
M32(ebp-0x48u,0)=0xffffffffu;
L7b688b:;
ecx=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b68a1;}
L7b6898:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b68a4;
L7b68a1:;
eax=eax|0xffffffffu;
L7b68a4:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b68f6;}
L7b68ad:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b68e2;}
L7b68b2:;
eax=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b68c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b696c;}
L7b68d5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b696c;}
L7b68dd:;
goto L7bcb68;
L7b68e2:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b68f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L7b6901;
L7b68f6:;
edx=M32(ebp-0x48u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b6901)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7b6901:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b6913;}
L7b690b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b6913:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b693c;}
L7b691a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b693c;}
L7b691e:;
eax=M32(ebp-0x20u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x7b6936)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L7b693c:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b6955;}
L7b6943:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
edx=eax;
CP(0x7b6950)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7b6969;
L7b6955:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b6966)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7b6969:;
ecx=M32(ebp-0x28u,0);
L7b696c:;
esi=M32(ebp-0x50u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
edx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x318u,0)=eax;
eax=(ebp-0x318u);
esp-=4;M32(esp,0)=eax;
CP(0x7b699f)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x40u,0);
CP(0x7b69a7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x38u,0);
edx=eax;
eax=M32(ebp-0x20u,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b69d1;}
L7b69b6:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);
L7b69c3:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b69c3;}
L7b69d1:;
M32(esi,8)=eax;
L7b69d4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b69f8;}
L7b69d8:;
eax=(ebp-0x31cu);
M32(ebp-0x31cu,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7b69f1)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7b6af9;
L7b69f8:;
ecx=(edi-0x1u);
CP(0x7b6a00)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b6a21;}
L7b6a09:;
M32(ebp-0x18u,0)=0x3e73abcu;
eax=M32(ebp-0x18u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b6a21:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b6a3e:;
ecx=M32(ebp-0x34u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
CP(0x7b6a4e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b6a76;}
L7b6a5f:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b6a76;}
L7b6a6a:;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7b6a74)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7b6a89;
L7b6a76:;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b6a86)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7b6a89:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b6a9b;}
L7b6a93:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b6a9b:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x44u,0);
M32(ebp-0x320u,0)=eax;
eax=(ebp-0x320u);
esp-=4;M32(esp,0)=eax;
CP(0x7b6ac4)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7b6af6;}
L7b6ac8:;
esi=M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=edi;
edi=0;
L7b6ad0:;
ecx=esi;
CP(0x7b6ad7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+32);
M32(eax+edi-0x4u,0)=0x0u;
M32(eax+edi-0x14u,0)=0x0u;
if((fa!=fb)){goto L7b6ad0;}
L7b6af0:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x1cu,0);
L7b6af6:;
ecx=M32(ebp-0x28u,0);
L7b6af9:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=edi;
CP(0x7b6b10)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b6d01;}
L7b6b1c:;
M32(esi,8)=eax;
ecx=(esi+20);
edi=eax;
M32(ebp-0x18u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L7b6b37;
L7b6b34:;
ecx=M32(ebp-0x18u,0);
L7b6b37:;
CP(0x7b6b3c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b6b8b;}
L7b6b43:;
ecx=M32(ebp-0x18u,0);
eax=(edi+1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0xb3cu,0)=0x3u;
M64(ebp-0xb48u,0)=v_lo64(x0);
CP(0x7b6b68)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x38u,0);
esi=eax;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xb48u);
esi=esi+M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b6b7f)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b6b8b:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x10u;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b6b34;}
L7b6b97:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x20u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b6bae:;
ecx=(esi+20);
CP(0x7b6bb6)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=eax;
CP(0x7b6bca)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b6be7;}
L7b6bdb:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x38u,0)=eax;
goto L7b6bee;
L7b6be7:;
M32(ebp-0x38u,0)=0xffffffffu;
L7b6bee:;
ecx=M32(ebp-0x20u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b6c04;}
L7b6bfb:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b6c07;
L7b6c04:;
eax=eax|0xffffffffu;
L7b6c07:;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b6c5b;}
L7b6c10:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b6c42;}
L7b6c15:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x7b6c24)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b6cd3;}
L7b6c35:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b6cd3;}
L7b6c3d:;
goto L7bcb68;
L7b6c42:;
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b6c51)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x38u,0)=edx;
goto L7b6c6b;
L7b6c5b:;
edx=M32(ebp-0x38u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b6c66)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x38u,0)=eax;
L7b6c6b:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b6c7a;}
L7b6c72:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b6c7a:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b6ca1;}
L7b6c81:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b6ca1;}
L7b6c85:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x2cu,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x7b6c99)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x20u,0);
esp=esp+0xcu;
goto L7b6ca4;
L7b6ca1:;
edi=M32(ebp-0x18u,0);
L7b6ca4:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b6cbc;}
L7b6cab:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
CP(0x7b6cb4)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x34u,0);
esp=esp+0x4u;
goto L7b6cd0;
L7b6cbc:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b6ccd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7b6cd0:;
ecx=M32(ebp-0x28u,0);
L7b6cd3:;
eax=ecx;
ecx=ecx-M32(ebp-0x20u,0);
eax=eax-M32(ebp-0x20u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x38u,0);
M32(ebp-0x324u,0)=eax;
eax=(ebp-0x324u);
esp-=4;M32(esp,0)=eax;
CP(0x7b6d01)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7b6d01:;
ecx=(esi+20);
CP(0x7b6d09)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b6548;}
L7b6d24:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L7b6d31:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b6d7b;}
L7b6d37:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0xb58u,0)=eax;
M32(ebp-0xb54u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0xb50u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0xb4cu,0)=eax;
eax=(ebp-0xb58u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b6d6e)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x34u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b6d7b:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b6d31;}
L7b6d86:;
edx=M32(ebp-0x18u,0);
goto L7b6548;
L7b6d8e:;
eax=M32(edi,20);
ecx=M32(edi,16);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0xb64u,0)=eax;
eax=M32(edi,24);
M32(ebp-0x4cu,0)=eax;
M32(ebp-0xb60u,0)=eax;
eax=M32(edi,28);
eax=eax&0xfu;
M32(ebp-0x34u,0)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0xb68u,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b6ece;}
L7b6dc2:;
switch(eax){case 0:goto L7b6eb1;case 1:goto L7b6e20;case 2:goto L7b6dc9;case 3:goto L7b6ece;case 4:goto L7b6e85;case 5:goto L7b76ec;case 6:goto L7b7669;case 7:goto L7b7602;case 8:goto L7b770a;case 9:goto L7b76bf;case 10:goto L7b7434;case 11:goto L7b778e;case 12:goto L7b777b;case 13:goto L7b7762;case 14:goto L7b778e;case 15:goto L7b7e81;case 16:goto L7b7dfa;case 17:goto L7b7dab;case 18:goto L7b7e9e;case 19:goto L7b7e53;case 20:goto L7b7f48;case 21:goto L7b7f22;case 22:goto L7b7f0f;case 23:goto L7b7efa;case 24:goto L7b7f22;case 25:goto L7b8970;case 26:goto L7b88e0;case 27:goto L7b8891;case 28:goto L7b8993;case 29:goto L7b893e;case 30:goto L7b91c1;case 31:goto L7b9130;case 32:goto L7b90d9;case 33:goto L7b91de;case 34:goto L7b9195;case 35:goto L7b9abc;case 36:goto L7b9a3a;case 37:goto L7b99eb;case 38:goto L7b9ad9;case 39:goto L7b9a8e;case 40:goto L7b9b88;case 41:goto L7b9b62;case 42:goto L7b9b4f;case 43:goto L7b9b3a;case 44:goto L7b9b62;case 45:goto L7ba5b0;case 46:goto L7ba520;case 47:goto L7ba4d1;case 48:goto L7ba5d3;case 49:goto L7ba57e;case 50:goto L7bae01;case 51:goto L7bad70;case 52:goto L7bad19;case 53:goto L7bae1e;case 54:goto L7badd5;case 55:goto L7bb287;case 56:goto L7bb1fe;case 57:goto L7bb1b4;case 58:goto L7bb2a8;case 59:goto L7bb25a;case 60:goto L7bb34e;case 61:goto L7bb32a;case 62:goto L7bb318;case 63:goto L7bb307;case 64:goto L7bb32a;case 65:goto L7bbbc7;case 66:goto L7bbb3a;case 67:goto L7bbaf0;case 68:goto L7bbbe9;case 69:goto L7bbb96;case 70:goto L7bc412;case 71:goto L7bc381;case 72:goto L7bc333;case 73:goto L7bc42f;case 74:goto L7bc3e6;default:BADJMP(0x7b6dc2,eax);}
L7b6dc9:;
x0=v_q(M64(ebp-0xb68u,0));
M64(ebp-0x584u,0)=v_lo64(x0);
ecx=M32(ebp-0x580u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x584u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
goto L7b6eef;
L7b6e20:;
eax=M32(ebp-0x2cu,0);
edi=0;
edx=eax;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=eax;}
if((fa!=fb)){edi=ecx;}
if((fa!=fb)){eax=eax;}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
eax=0;
{u32 a=M32(ebp-0x4cu,0),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=M32(ebp-0x4cu,0);}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x127409fu;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x466f45du;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(ebp-0x18u,0);
esi=esi^eax;
CP(0x7b6e80)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(ebp-0x24u,0);
goto L7b6ef7;
L7b6e85:;
ecx=M32(ebp-0x18u,0);
CP(0x7b6e8d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b6e9a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
goto L7b6f0c;
L7b6eb1:;
ecx=(esi+24);
CP(0x7b6eb9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(ebp-0x34u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
goto L7b6f0f;
L7b6ece:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^eax;
L7b6eef:;
ecx=M32(ebp-0x18u,0);
CP(0x7b6ef7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
L7b6ef7:;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
L7b6f0c:;
esi=M32(ebp-0x38u,0);
L7b6f0f:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b6f88;}
L7b6f13:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b6f33;}
L7b6f22:;
edx=eax;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b6f22;}
L7b6f33:;
eax=M32(ebp-0x20u,0);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(edi,0);
edx=M32(ebp-0x20u,0);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b6f7f;}
L7b6f65:;
eax=edi;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(edi+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L7b6f7f:;
M32(edi,12)=0x0u;
goto L7b6fcd;
L7b6f88:;
ecx=M32(edi,28);
edx=M32(ebp-0x20u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b6fb4;}
L7b6f95:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+edi;
eax=eax+edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L7b6fb4:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
edi=edx;
L7b6fcd:;
eax=M32(ebp-0xb08u,0);
ecx=M32(ebp-0xb04u,0);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(ebp-0xb00u,0);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(ebp-0xafcu,0);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(ebp-0xafcu,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b7020;}
L7b7000:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b7020;}
L7b7006:;
eax=M32(ebp-0xb08u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b7020;}
L7b7012:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b701d)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7b701d:;
esp=esp+0x4u;
L7b7020:;
ecx=(esi+24);
CP(0x7b7028)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=edi;
ecx=ecx-eax;
eax=M32(ebp-0x54u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x3cu,0);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b707c;}
L7b7044:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b707c;}
L7b704a:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b707c;}
L7b7052:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b705d)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L7b707c;
L7b7062:;
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xb08u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7b7079)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L7b707c:;
ecx=M32(ebp-0x54u,0);
{u32 t=(ecx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
L7b7083:;
esi=M32(ebp-0x3b0u,0);
M32(ebp-0x54u,0)=esi;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b70a2;}
L7b7092:;
eax=(esi+56);
edx=esi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b709f)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7b70a2:;
edx=0xffffd8eeu;
ecx=esi;
CP(0x7b70ae)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=0x5u;
M32(ebp-0x18u,0)=eax;
edx=edi;

L7b70c0:;
ecx=M8(edx+0x3772723u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b70c0;}
L7b70dc:;
eax=(esi+20);
M32(ebp-0x34u,0)=edi;
ecx=eax;
M32(ebp-0x20u,0)=eax;
CP(0x7b70ec)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=M32(eax,8);
CP(0x7b70f7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
edi=M32(esi+eax*4,0);
M32(ebp-0x3cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b7136;}
L7b7106:;
esi=0x6c616370u;

L7b7110:;
ecx=(edi+16);
CP(0x7b7118)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b712c;}
L7b711d:;
{u32 a=esi,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b712c;}
L7b7122:;
eax=0x6cu;
{u8 a=(u8)eax,b=M8(edi,24);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b7172;}
L7b712c:;
edi=M32(edi,8);
M32(ebp-0x3cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b7110;}
L7b7136:;
edi=M32(ebp-0x54u,0);
eax=M32(ebp-0x34u,0);
M32(ebp-0x328u,0)=eax;
M32(ebp-0x32cu,0)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=(edi+20);
M8(ebp-0x11u,0)=(u8)eax;
CP(0x7b715a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f4au,0);
esi=eax;
ecx=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b719f;}
L7b7169:;
CP(0x7b716e)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7b71bf;
L7b7172:;
ecx=M32(ebp-0x20u,0);
CP(0x7b717a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
eax=eax&0xbu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b7389;}
L7b7194:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(edi,1)=(u8)edx;
goto L7b7389;
L7b719f:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1au;
esp-=4;M32(esp,0)=0x42u;
edx=(esi+312);
CP(0x7b71b0)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7b71bf:;
M32(ebp-0x3cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bcb68;}
L7b71ca:;
eax=M8(ebp-0x11u,0);
{u32 t=(esi+40),b=0x1au;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x20u,0);
{u32 t=(esi+eax*4+320),b=0x1au;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7b71e2)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+12);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,1)=(u8)eax;
eax=M32(ebp-0x54u,0);
M8(edi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edi,0)=(u8)eax;
eax=0xffff8000u;
M16(edi,4)=(u16)eax;
eax=(ebp-0x328u);
esp-=4;M32(esp,0)=eax;
CP(0x7b720e)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
eax=(ebp-0x32cu);
esp-=4;M32(esp,0)=eax;
ecx=(edi+16);
CP(0x7b721d)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 t=M32(ebp-0x32cu,0);esp-=4;M32(esp,0)=t;}
eax=(edi+20);
esp-=4;M32(esp,0)=0x3772724u;
esp-=4;M32(esp,0)=eax;
CP(0x7b7231)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x32cu,0);
esp=esp+0xcu;
ecx=M32(ebp-0x20u,0);
M8(edi+eax,20)=0x0u;
CP(0x7b7247)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x328u,0);
esi=eax;
ecx=M32(esi,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx&ecx;
M32(ebp-0x328u,0)=edx;
ecx=M32(esi,8);
ecx=M32(ecx+edx*4,0);
M32(edi,8)=ecx;
eax=M32(ebp-0x328u,0);
ecx=M32(esi,8);
M32(ecx+eax*4,0)=edi;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,0);
{u32 a=M32(esi,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7b7389;}
L7b727d:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7b7389;}
L7b7288:;
eax=eax+eax;
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b7298:;
ecx=M32(ebp-0x20u,0);
edi=(eax*4);
CP(0x7b72a7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi-0x1u);
esi=eax;
M32(ebp-0x2cu,0)=esi;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b72d1;}
L7b72b7:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b72d1;}
L7b72c2:;
ecx=M32(ebp-0x54u,0);
CP(0x7b72ca)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(ebp-0x38u,0)=esi;
goto L7b72e6;
L7b72d1:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b72de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
esi=eax;
L7b72e6:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b72f2;}
L7b72ea:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b72f2:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x20u,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7b7306)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
M32(ebp-0x2cu,0)=edx;
if(((i32)fa<=(i32)fb)){goto L7b731c;}
L7b7311:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L7b731c:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7b7367;}
L7b7327:;
eax=M32(edx,8);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b735a;}
L7b7331:;
esi=M32(edi,8);
ecx=(edi+12);
CP(0x7b733c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax&ecx;
ecx=M32(edx+eax*4,0);
M32(edi,8)=ecx;
M32(edx+eax*4,0)=edi;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b7331;}
L7b7354:;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x2cu,0);
L7b735a:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b7327;}
L7b7364:;
esi=M32(ebp-0x38u,0);
L7b7367:;
edx=M32(edx,8);
ecx=M32(ebp-0x54u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x7b7378)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0x8u;
ecx=M32(ebp-0x34u,0);
edi=M32(ebp-0x3cu,0);
M32(eax,0)=ecx;
M32(eax,8)=esi;
L7b7389:;
eax=M32(ebp-0x54u,0);
ecx=0x5u;
esi=M32(ebp-0x18u,0);
M32(ebp-0xb78u,0)=edi;
M32(ebp-0xb6cu,0)=ecx;
eax=M32(eax,12);
M32(ebp-0x34u,0)=eax;
M32(ebp-0x2cu,0)=0x0u;

L7b73b0:;
eax=M32(esi,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b77f1;}
L7b73bc:;
edx=M32(esi,0);
eax=ecx;
M32(ebp-0x38u,0)=edx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b77bd;}
L7b73cc:;
x1=v_q(M64(ebp-0xb78u,0));
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b74fa;}
L7b73dd:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b75f1;}
L7b73e6:;
ecx=(edx+24);
CP(0x7b73ee)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(edi+12);
esi=eax;
CP(0x7b73f8)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edi=0x1u;
edx=M32(ebp-0x3cu,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
L7b7410:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b7421;}
L7b741c:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b7434;}
L7b7421:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b742f;}
L7b7428:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L7b7410;
L7b742f:;
edi=0x29b20e0u;
L7b7434:;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b7454;}
L7b743c:;
ecx=M32(ebp-0x38u,0);
ecx=(ecx+24);
CP(0x7b7447)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=edi;
ecx=ecx-eax;
eax=M32(ebp-0x54u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
L7b7454:;
edx=M32(ebp-0x38u,0);
L7b7457:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b77e3;}
L7b7461:;
esi=(edx+16);
ecx=esi;
CP(0x7b746b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b77e3;}
L7b7473:;
ecx=esi;
CP(0x7b747a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7b77d9;}
L7b7484:;
ecx=M32(ebp-0x20u,0);
CP(0x7b748c)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1400);
CP(0x7b7497)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=esi;
M32(ebp-0x3cu,0)=eax;
CP(0x7b74a1)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x38u,0)=eax;
ecx=(eax+24);
CP(0x7b74ac)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b74b9)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L7b74d0:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b74e8;}
L7b74dc:;
eax=M32(ebp-0x3cu,0);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b77cc;}
L7b74e8:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b77c7;}
L7b74f3:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7b74d0;
L7b74fa:;
esi=S_tt(v_g(x1));
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
M64(ebp-0x60u,0)=v_lo64(x0);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7b75f1;}
L7b7519:;
eax=(esi-0x1u);
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b7536;}
L7b7521:;
ecx=(edx+20);
CP(0x7b7529)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=(esi-0x10u);
edi=edi+eax;
goto L7b7434;
L7b7536:;
edi=(edx+24);
ecx=edi;
CP(0x7b7540)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b742f;}
L7b754b:;
x0=v_q(M64(ebp-0x60u,0));
M64(ebp-0x58cu,0)=v_lo64(x0);
ecx=M32(ebp-0x588u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x58cu,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=edi;
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
CP(0x7b75a1)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edi=0x1u;
x1=v_q(M64(ebp-0x60u,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;

L7b75c0:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b75df;}
L7b75cc:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b7434;}
L7b75df:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b742f;}
L7b75ea:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L7b75c0;
L7b75f1:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b770a;}
L7b75fb:;
switch(ecx){case 0:goto L7b76ec;case 1:goto L7b7669;case 2:goto L7b7602;case 3:goto L7b770a;case 4:goto L7b76bf;case 5:goto L7b7434;case 6:goto L7b778e;case 7:goto L7b777b;case 8:goto L7b7762;case 9:goto L7b778e;case 10:goto L7b7e81;case 11:goto L7b7dfa;case 12:goto L7b7dab;case 13:goto L7b7e9e;case 14:goto L7b7e53;case 15:goto L7b7f48;case 16:goto L7b7f22;case 17:goto L7b7f0f;case 18:goto L7b7efa;case 19:goto L7b7f22;case 20:goto L7b8970;case 21:goto L7b88e0;case 22:goto L7b8891;case 23:goto L7b8993;case 24:goto L7b893e;case 25:goto L7b91c1;case 26:goto L7b9130;case 27:goto L7b90d9;case 28:goto L7b91de;case 29:goto L7b9195;case 30:goto L7b9abc;case 31:goto L7b9a3a;case 32:goto L7b99eb;case 33:goto L7b9ad9;case 34:goto L7b9a8e;case 35:goto L7b9b88;case 36:goto L7b9b62;case 37:goto L7b9b4f;case 38:goto L7b9b3a;case 39:goto L7b9b62;case 40:goto L7ba5b0;case 41:goto L7ba520;case 42:goto L7ba4d1;case 43:goto L7ba5d3;case 44:goto L7ba57e;case 45:goto L7bae01;case 46:goto L7bad70;case 47:goto L7bad19;case 48:goto L7bae1e;case 49:goto L7badd5;case 50:goto L7bb287;case 51:goto L7bb1fe;case 52:goto L7bb1b4;case 53:goto L7bb2a8;case 54:goto L7bb25a;case 55:goto L7bb34e;case 56:goto L7bb32a;case 57:goto L7bb318;case 58:goto L7bb307;case 59:goto L7bb32a;case 60:goto L7bbbc7;case 61:goto L7bbb3a;case 62:goto L7bbaf0;case 63:goto L7bbbe9;case 64:goto L7bbb96;case 65:goto L7bc412;case 66:goto L7bc381;case 67:goto L7bc333;case 68:goto L7bc42f;case 69:goto L7bc3e6;default:BADJMP(0x7b75fb,ecx);}
L7b7602:;
M64(ebp-0x594u,0)=v_lo64(x1);
edx=M32(ebp-0x590u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x594u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
L7b764c:;
edi=M32(ebp-0x38u,0);
ecx=(edi+24);
CP(0x7b7657)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
goto L7b7741;
L7b7669:;
edx=M32(ebp-0xb74u,0);
eax=0;
ecx=M32(ebp-0xb70u,0);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x4f9ffb7u;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x466f45du;
esi=esi^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
esi=esi^eax;
goto L7b764c;
L7b76bf:;
ecx=(edx+24);
CP(0x7b76c7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0xb78u,0);
edi=eax;
ecx=ecx+0xcu;
CP(0x7b76d7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax&edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7b7746;
L7b76ec:;
ecx=(edx+24);
CP(0x7b76f4)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebp-0xb78u,0);
goto L7b7743;
L7b770a:;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(edx+24);
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^eax;
CP(0x7b7733)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
L7b7741:;
edi=edi&esi;
L7b7743:;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7b7746:;
edi=edi+eax;
eax=M32(edi,28);
eax=eax&0xfu;
{u32 a=eax,b=M32(ebp-0xb6cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b77a4;}
L7b7756:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b778e;}
L7b775b:;
switch(eax){case 0:goto L7b7434;case 1:goto L7b778e;case 2:goto L7b777b;case 3:goto L7b7762;case 4:goto L7b778e;case 5:goto L7b7e81;case 6:goto L7b7dfa;case 7:goto L7b7dab;case 8:goto L7b7e9e;case 9:goto L7b7e53;case 10:goto L7b7f48;case 11:goto L7b7f22;case 12:goto L7b7f0f;case 13:goto L7b7efa;case 14:goto L7b7f22;case 15:goto L7b8970;case 16:goto L7b88e0;case 17:goto L7b8891;case 18:goto L7b8993;case 19:goto L7b893e;case 20:goto L7b91c1;case 21:goto L7b9130;case 22:goto L7b90d9;case 23:goto L7b91de;case 24:goto L7b9195;case 25:goto L7b9abc;case 26:goto L7b9a3a;case 27:goto L7b99eb;case 28:goto L7b9ad9;case 29:goto L7b9a8e;case 30:goto L7b9b88;case 31:goto L7b9b62;case 32:goto L7b9b4f;case 33:goto L7b9b3a;case 34:goto L7b9b62;case 35:goto L7ba5b0;case 36:goto L7ba520;case 37:goto L7ba4d1;case 38:goto L7ba5d3;case 39:goto L7ba57e;case 40:goto L7bae01;case 41:goto L7bad70;case 42:goto L7bad19;case 43:goto L7bae1e;case 44:goto L7badd5;case 45:goto L7bb287;case 46:goto L7bb1fe;case 47:goto L7bb1b4;case 48:goto L7bb2a8;case 49:goto L7bb25a;case 50:goto L7bb34e;case 51:goto L7bb32a;case 52:goto L7bb318;case 53:goto L7bb307;case 54:goto L7bb32a;case 55:goto L7bbbc7;case 56:goto L7bbb3a;case 57:goto L7bbaf0;case 58:goto L7bbbe9;case 59:goto L7bbb96;case 60:goto L7bc412;case 61:goto L7bc381;case 62:goto L7bc333;case 63:goto L7bc42f;case 64:goto L7bc3e6;default:BADJMP(0x7b775b,eax);}
L7b7762:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebp-0xb78u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b7434;}
L7b7779:;
goto L7b77a4;
L7b777b:;
edx=(ebp-0xb78u);
ecx=(edi+16);
CP(0x7b7789)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L7b779c;
L7b778e:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(ebp-0xb78u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L7b779c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b7434;}
L7b77a4:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b77b3;}
L7b77ae:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7b7746;
L7b77b3:;
edi=0x29b20e0u;
goto L7b7454;
L7b77bd:;
edi=0x29b20e0u;
goto L7b7457;
L7b77c7:;
ecx=0x29b20e0u;
L7b77cc:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b77db;}
L7b77d2:;
eax=M32(ebp-0x38u,0);
{u32 t=(eax+3),b=0x40u;M8(t,0)=(u8)(M8(t,0)|b);}
L7b77d9:;
ecx=0;
L7b77db:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b789e;}
L7b77e3:;
edx=M32(ebp-0x34u,0);
x0=MV(edi,0);
MV(edx,0)=x0;
goto L7b78fb;
L7b77f1:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b7816;}
L7b77f6:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b780f;}
L7b77fb:;
ecx=M32(ebp-0x20u,0);
CP(0x7b7803)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(esi,12);
edi=M32(eax+ecx*4,1496);
goto L7b7822;
L7b780f:;
ecx=M32(esi,0);
ecx=ecx+0x8u;
goto L7b781b;
L7b7816:;
ecx=M32(esi,0);
ecx=ecx+0x10u;
L7b781b:;
CP(0x7b7820)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=eax;
L7b7822:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b788f;}
L7b7826:;
ecx=M32(ebp-0x20u,0);
CP(0x7b782e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1400);
CP(0x7b7839)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+24);
M32(ebp-0x3cu,0)=eax;
CP(0x7b7844)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b7851)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L7b7865:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b7879;}
L7b7871:;
eax=M32(ebp-0x3cu,0);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b7887;}
L7b7879:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b788c;}
L7b7880:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7b7865;
L7b7887:;
esi=M32(ebp-0x18u,0);
goto L7b7894;
L7b788c:;
esi=M32(ebp-0x18u,0);
L7b788f:;
ecx=0x29b20e0u;
L7b7894:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bcc00;}
L7b789e:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b78e1;}
L7b78a4:;
edx=M32(ebp-0x2cu,0);
esi=ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x18u,0)=esi;
M32(ebp-0x2cu,0)=edx;
{u32 a=edx,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b78c9;}
L7b78b5:;
edi=M32(ebp-0xb78u,0);
ecx=M32(ebp-0xb6cu,0);
M32(ebp-0x3cu,0)=edi;
goto L7b73b0;
L7b78c9:;
M32(ebp-0x18u,0)=0x3b01a90u;
eax=M32(ebp-0x18u,0);
eax=eax-0x20ab00u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b78e1:;
edx=M32(ebp-0x34u,0);
eax=(ebp-0xb78u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x54u,0);
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7b78f8)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L7b78fb:;
eax=M32(ebp-0x54u,0);
edx=0xffffd8eeu;
{u32 t=(eax+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp-0x3b0u,0);
ecx=esi;
M32(ebp-0x54u,0)=esi;
CP(0x7b7917)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=0x6u;
M32(ebp-0x18u,0)=eax;
edx=edi;
L7b7921:;
ecx=M8(edx+0x3772703u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b7921;}
L7b793d:;
eax=(esi+20);
ecx=eax;
M32(ebp-0x34u,0)=eax;
CP(0x7b794a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
esi=M32(eax,8);
CP(0x7b7955)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
esi=M32(esi+eax*4,0);
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b7990;}
L7b7964:;
ecx=(esi+16);
CP(0x7b796c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b7986;}
L7b7971:;
eax=0x61637079u;
{u32 a=eax,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b7986;}
L7b797b:;
eax=0x6c6cu;
{u16 a=(u16)eax,b=M16(esi,24);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b79c9;}
L7b7986:;
esi=M32(esi,8);
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b7964;}
L7b7990:;
M32(ebp-0x330u,0)=edi;
edi=M32(ebp-0x54u,0);
M32(ebp-0x334u,0)=0x6u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=(edi+20);
M8(ebp-0x11u,0)=(u8)eax;
CP(0x7b79b1)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f4bu,0);
esi=eax;
ecx=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b79f6;}
L7b79c0:;
CP(0x7b79c5)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7b7a16;
L7b79c9:;
ecx=M32(ebp-0x34u,0);
CP(0x7b79d1)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
eax=eax&0xbu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b7be8;}
L7b79eb:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L7b7be8;
L7b79f6:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1bu;
esp-=4;M32(esp,0)=0x43u;
edx=(esi+312);
CP(0x7b7a07)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7b7a16:;
M32(ebp-0x20u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bcb68;}
L7b7a21:;
eax=M8(ebp-0x11u,0);
{u32 t=(esi+40),b=0x1bu;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x34u,0);
{u32 t=(esi+eax*4+320),b=0x1bu;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7b7a39)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+12);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,1)=(u8)eax;
eax=M32(ebp-0x54u,0);
M8(edi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edi,0)=(u8)eax;
eax=0xffff8000u;
M16(edi,4)=(u16)eax;
eax=(ebp-0x330u);
esp-=4;M32(esp,0)=eax;
CP(0x7b7a65)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
eax=(ebp-0x334u);
esp-=4;M32(esp,0)=eax;
ecx=(edi+16);
CP(0x7b7a74)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 t=M32(ebp-0x334u,0);esp-=4;M32(esp,0)=t;}
eax=(edi+20);
esp-=4;M32(esp,0)=0x3772704u;
esp-=4;M32(esp,0)=eax;
CP(0x7b7a88)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x334u,0);
esp=esp+0xcu;
ecx=M32(ebp-0x34u,0);
M8(edi+eax,20)=0x0u;
CP(0x7b7a9e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x330u,0);
esi=eax;
ecx=M32(esi,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx&ecx;
M32(ebp-0x330u,0)=edx;
ecx=M32(esi,8);
ecx=M32(ecx+edx*4,0);
M32(edi,8)=ecx;
eax=M32(ebp-0x330u,0);
ecx=M32(esi,8);
M32(ecx+eax*4,0)=edi;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,0);
{u32 a=M32(esi,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7b7be5;}
L7b7ad4:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7b7be5;}
L7b7adf:;
eax=eax+eax;
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b7aef:;
ecx=M32(ebp-0x34u,0);
edi=(eax*4);
CP(0x7b7afe)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi-0x1u);
esi=eax;
M32(ebp-0x2cu,0)=esi;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b7b28;}
L7b7b0e:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b7b28;}
L7b7b19:;
ecx=M32(ebp-0x54u,0);
CP(0x7b7b21)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(ebp-0x38u,0)=esi;
goto L7b7b3d;
L7b7b28:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b7b35)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
esi=eax;
L7b7b3d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b7b49;}
L7b7b41:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b7b49:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x34u,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7b7b5d)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
M32(ebp-0x2cu,0)=edx;
if(((i32)fa<=(i32)fb)){goto L7b7b73;}
L7b7b68:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L7b7b73:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7b7bc6;}
L7b7b7e:;

L7b7b80:;
eax=M32(edx,8);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b7bb9;}
L7b7b8a:;

L7b7b90:;
esi=M32(edi,8);
ecx=(edi+12);
CP(0x7b7b9b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp-0x38u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&eax;
eax=M32(edx+ecx*4,0);
M32(edi,8)=eax;
M32(edx+ecx*4,0)=edi;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b7b90;}
L7b7bb3:;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x2cu,0);
L7b7bb9:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b7b80;}
L7b7bc3:;
esi=M32(ebp-0x38u,0);
L7b7bc6:;
edx=M32(edx,8);
ecx=M32(ebp-0x54u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x7b7bd7)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0x8u;
ecx=M32(ebp-0x3cu,0);
M32(eax,0)=ecx;
M32(eax,8)=esi;
L7b7be5:;
esi=M32(ebp-0x20u,0);
L7b7be8:;
eax=M32(ebp-0x54u,0);
edx=0x5u;
edi=M32(ebp-0x18u,0);
M32(ebp-0xb88u,0)=esi;
M32(ebp-0xb7cu,0)=edx;
eax=M32(eax,12);
eax=eax-0x10u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x3cu,0)=eax;

L7b7c10:;
eax=M32(edi,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b8012;}
L7b7c1c:;
edi=M32(edi,0);
eax=edx;
M32(ebp-0x38u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b7f43;}
L7b7c2c:;
x1=v_q(M64(ebp-0xb88u,0));
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b7ca0;}
L7b7c39:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b7d9a;}
L7b7c42:;
ecx=(edi+24);
CP(0x7b7c4a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b7c57)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L7b7c6b:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b7c82;}
L7b7c7a:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b7c98;}
L7b7c82:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b7c90;}
L7b7c89:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7b7c6b;
L7b7c90:;
ecx=0x29b20e0u;
M32(ebp-0x24u,0)=ecx;
L7b7c98:;
edi=M32(ebp-0x24u,0);
goto L7b7f48;
L7b7ca0:;
ecx=S_tt(v_g(x1));
M32(ebp-0x20u,0)=ecx;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
M64(ebp-0x60u,0)=v_lo64(x0);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7b7d9a;}
L7b7cc2:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b7ce7;}
L7b7cca:;
ecx=(edi+20);
CP(0x7b7cd2)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xfffffff0u;
ecx=ecx+eax;
M32(ebp-0x24u,0)=ecx;
edi=ecx;
goto L7b7f48;
L7b7ce7:;
ecx=(edi+24);
CP(0x7b7cef)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b7c90;}
L7b7cf6:;
x0=v_q(M64(ebp-0x60u,0));
M64(ebp-0x59cu,0)=v_lo64(x0);
ecx=M32(ebp-0x598u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x59cu,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(edi+24);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
CP(0x7b7d4d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
x1=v_q(M64(ebp-0x60u,0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
L7b7d66:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b7d88;}
L7b7d75:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b7c98;}
L7b7d88:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b7c90;}
L7b7d93:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7b7d66;
L7b7d9a:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b7e9e;}
L7b7da4:;
switch(edx){case 0:goto L7b7e81;case 1:goto L7b7dfa;case 2:goto L7b7dab;case 3:goto L7b7e9e;case 4:goto L7b7e53;case 5:goto L7b7f48;case 6:goto L7b7f22;case 7:goto L7b7f0f;case 8:goto L7b7efa;case 9:goto L7b7f22;case 10:goto L7b8970;case 11:goto L7b88e0;case 12:goto L7b8891;case 13:goto L7b8993;case 14:goto L7b893e;case 15:goto L7b91c1;case 16:goto L7b9130;case 17:goto L7b90d9;case 18:goto L7b91de;case 19:goto L7b9195;case 20:goto L7b9abc;case 21:goto L7b9a3a;case 22:goto L7b99eb;case 23:goto L7b9ad9;case 24:goto L7b9a8e;case 25:goto L7b9b88;case 26:goto L7b9b62;case 27:goto L7b9b4f;case 28:goto L7b9b3a;case 29:goto L7b9b62;case 30:goto L7ba5b0;case 31:goto L7ba520;case 32:goto L7ba4d1;case 33:goto L7ba5d3;case 34:goto L7ba57e;case 35:goto L7bae01;case 36:goto L7bad70;case 37:goto L7bad19;case 38:goto L7bae1e;case 39:goto L7badd5;case 40:goto L7bb287;case 41:goto L7bb1fe;case 42:goto L7bb1b4;case 43:goto L7bb2a8;case 44:goto L7bb25a;case 45:goto L7bb34e;case 46:goto L7bb32a;case 47:goto L7bb318;case 48:goto L7bb307;case 49:goto L7bb32a;case 50:goto L7bbbc7;case 51:goto L7bbb3a;case 52:goto L7bbaf0;case 53:goto L7bbbe9;case 54:goto L7bbb96;case 55:goto L7bc412;case 56:goto L7bc381;case 57:goto L7bc333;case 58:goto L7bc42f;case 59:goto L7bc3e6;default:BADJMP(0x7b7da4,edx);}
L7b7dab:;
M64(ebp-0x5a4u,0)=v_lo64(x1);
edx=M32(ebp-0x5a0u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x5a4u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7b7ebf;
L7b7dfa:;
edx=M32(ebp-0xb84u,0);
eax=0;
ecx=M32(ebp-0xb80u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=esi;
if((fa==fb)){edx=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x4f9ffb7u;
eax=M32(ebp-0x20u,0);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x20u,0);
eax=eax*0x466f45du;
esi=esi^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
goto L7b7ebd;
L7b7e53:;
ecx=(edi+24);
CP(0x7b7e5b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0xb88u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b7e6b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
goto L7b7ee0;
L7b7e81:;
ecx=(edi+24);
CP(0x7b7e89)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&M32(ebp-0xb88u,0);
goto L7b7ed6;
L7b7e9e:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7b7ebd:;
esi=esi^eax;
L7b7ebf:;
ecx=(edi+24);
CP(0x7b7ec7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
L7b7ed6:;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7b7ed9:;
edi=edi+eax;

L7b7ee0:;
eax=M32(edi,28);
eax=eax&0xfu;
{u32 a=eax,b=M32(ebp-0xb7cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b7f34;}
L7b7eee:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b7f22;}
L7b7ef3:;
switch(eax){case 0:goto L7b7f48;case 1:goto L7b7f22;case 2:goto L7b7f0f;case 3:goto L7b7efa;case 4:goto L7b7f22;case 5:goto L7b8970;case 6:goto L7b88e0;case 7:goto L7b8891;case 8:goto L7b8993;case 9:goto L7b893e;case 10:goto L7b91c1;case 11:goto L7b9130;case 12:goto L7b90d9;case 13:goto L7b91de;case 14:goto L7b9195;case 15:goto L7b9abc;case 16:goto L7b9a3a;case 17:goto L7b99eb;case 18:goto L7b9ad9;case 19:goto L7b9a8e;case 20:goto L7b9b88;case 21:goto L7b9b62;case 22:goto L7b9b4f;case 23:goto L7b9b3a;case 24:goto L7b9b62;case 25:goto L7ba5b0;case 26:goto L7ba520;case 27:goto L7ba4d1;case 28:goto L7ba5d3;case 29:goto L7ba57e;case 30:goto L7bae01;case 31:goto L7bad70;case 32:goto L7bad19;case 33:goto L7bae1e;case 34:goto L7badd5;case 35:goto L7bb287;case 36:goto L7bb1fe;case 37:goto L7bb1b4;case 38:goto L7bb2a8;case 39:goto L7bb25a;case 40:goto L7bb34e;case 41:goto L7bb32a;case 42:goto L7bb318;case 43:goto L7bb307;case 44:goto L7bb32a;case 45:goto L7bbbc7;case 46:goto L7bbb3a;case 47:goto L7bbaf0;case 48:goto L7bbbe9;case 49:goto L7bbb96;case 50:goto L7bc412;case 51:goto L7bc381;case 52:goto L7bc333;case 53:goto L7bc42f;case 54:goto L7bc3e6;default:BADJMP(0x7b7ef3,eax);}
L7b7efa:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebp-0xb88u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b7f48;}
L7b7f0d:;
goto L7b7f34;
L7b7f0f:;
edx=(ebp-0xb88u);
ecx=(edi+16);
CP(0x7b7f1d)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L7b7f30;
L7b7f22:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(ebp-0xb88u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L7b7f30:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b7f48;}
L7b7f34:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b7f43;}
L7b7f3e:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7b7ed9;
L7b7f43:;
edi=0x29b20e0u;
L7b7f48:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b8000;}
L7b7f52:;
esi=M32(ebp-0x38u,0);
esi=esi+0x10u;
ecx=esi;
CP(0x7b7f5f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b8000;}
L7b7f67:;
ecx=esi;
CP(0x7b7f6e)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7b7ff6;}
L7b7f78:;
ecx=M32(ebp-0x34u,0);
CP(0x7b7f80)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x7b7f8b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=esi;
M32(ebp-0x20u,0)=eax;
CP(0x7b7f95)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x24u,0)=eax;
ecx=(eax+24);
CP(0x7b7fa0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b7fad)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
L7b7fc2:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b7fd6;}
L7b7fce:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b7fe9;}
L7b7fd6:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b7fe4;}
L7b7fdd:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7b7fc2;
L7b7fe4:;
edx=0x29b20e0u;
L7b7fe9:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b7ff8;}
L7b7fef:;
eax=M32(ebp-0x24u,0);
{u32 t=(eax+3),b=0x8u;M8(t,0)=(u8)(M8(t,0)|b);}
L7b7ff6:;
edx=0;
L7b7ff8:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b80b9;}
L7b8000:;
esi=M32(ebp-0x38u,0);
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bcbad;}
L7b800d:;
goto L7b80fa;
L7b8012:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b8039;}
L7b8017:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b8032;}
L7b801c:;
esi=M32(ebp-0x34u,0);
ecx=esi;
CP(0x7b8026)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(edi,12);
edi=M32(eax+ecx*4,1496);
goto L7b8048;
L7b8032:;
ecx=M32(edi,0);
ecx=ecx+0x8u;
goto L7b803e;
L7b8039:;
ecx=M32(edi,0);
ecx=ecx+0x10u;
L7b803e:;
CP(0x7b8043)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x34u,0);
edi=eax;
L7b8048:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b80aa;}
L7b804c:;
ecx=esi;
CP(0x7b8053)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x7b805e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+24);
M32(ebp-0x20u,0)=eax;
CP(0x7b8069)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b8076)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
L7b8088:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b809c;}
L7b8094:;
eax=M32(ebp-0x20u,0);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b80af;}
L7b809c:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b80aa;}
L7b80a3:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7b8088;
L7b80aa:;
edx=0x29b20e0u;
L7b80af:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bcbee;}
L7b80b9:;
{u32 a=M32(edx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b9372;}
L7b80c3:;
ecx=M32(ebp-0x2cu,0);
edi=(ebp-0xb98u);
x0=MV(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=edi;
M32(ebp-0x2cu,0)=ecx;
MV(ebp-0xb98u,0)=x0;
{u32 a=ecx,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7a7530;}
L7b80e6:;
esi=M32(ebp-0xb88u,0);
edx=M32(ebp-0xb7cu,0);
M32(ebp-0x20u,0)=esi;
goto L7b7c10;
L7b80fa:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b9330;}
L7b810a:;
ecx=M32(ebp-0xb7cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b812c;}
L7b8114:;
M32(ebp-0x18u,0)=0x4404d0au;
eax=M32(ebp-0x18u,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b812c:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b815b;}
L7b8131:;
x1=v_q(M64(ebp-0xb88u,0));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b819e;}
L7b8143:;
M32(ebp-0x18u,0)=0x440cf76u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b815b:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b818d;}
L7b8160:;
ecx=(ebp-0xb88u);
CP(0x7b816b)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b8187;}
L7b816f:;
M32(ebp-0x18u,0)=0x4415236u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b8187:;
ecx=M32(ebp-0xb7cu,0);
L7b818d:;
x1=v_q(M64(ebp-0xb88u,0));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b8880;}
L7b819e:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7b8880;}
L7b81b8:;
x0=(V){0,0,0,0};
M32(ebp-0x1730u,0)=0x0u;
edx=(ebp-0x1798u);
M64(ebp-0x1738u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x1798u,0)=x0;
MV(ebp-0x1788u,0)=x0;
MV(ebp-0x1778u,0)=x0;
MV(ebp-0x1768u,0)=x0;
MV(ebp-0x1758u,0)=x0;
MV(ebp-0x1748u,0)=x0;
CP(0x7b8204)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x1798u);
eax=(ebp-0x338u);
M32(ebp-0x338u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b8220)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0xb7cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b8247;}
L7b822e:;
x1=v_q(M64(ebp-0xb88u,0));
ecx=(ebp-0x1798u);
g_x1=x1;CP(0x7b8241)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x338u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7b8247:;
edx=(ebp-0x338u);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x1798u);
CP(0x7b8259)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x338u,0);
edi=edi-eax;
eax=(ebp-0xb88u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b826f)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x338u,0);
ecx=edx;
M32(ebp-0x18u,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7b82a7;}
L7b8283:;
edx=edx+ecx;
eax=(ebp-0xb88u);
edi=edi-ecx;
M32(ebp-0x338u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b829b)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x338u,0)=eax;
L7b82a7:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b82b2:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b82be:;
eax=M32(esi,8);
M32(ebp-0x20u,0)=eax;
eax=M8(esi,6);
M32(ebp-0x2cu,0)=eax;
eax=(esi+24);
ecx=eax;
M32(ebp-0x24u,0)=eax;
CP(0x7b82d8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b8491;}
L7b82e7:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b82f7:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x40u,0)=eax;
CP(0x7b8316)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x44u,0)=eax;
CP(0x7b8321)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b833e;}
L7b8332:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x48u,0)=eax;
goto L7b8345;
L7b833e:;
M32(ebp-0x48u,0)=0xffffffffu;
L7b8345:;
ecx=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b835b;}
L7b8352:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b835e;
L7b835b:;
eax=eax|0xffffffffu;
L7b835e:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b83b0;}
L7b8367:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b839c;}
L7b836c:;
eax=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b837e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b8426;}
L7b838f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b8426;}
L7b8397:;
goto L7bcb68;
L7b839c:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b83ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L7b83bb;
L7b83b0:;
edx=M32(ebp-0x48u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b83bb)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7b83bb:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b83cd;}
L7b83c5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b83cd:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b83f6;}
L7b83d4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b83f6;}
L7b83d8:;
eax=M32(ebp-0x18u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x7b83f0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L7b83f6:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b840f;}
L7b83fd:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
edx=eax;
CP(0x7b840a)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7b8423;
L7b840f:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b8420)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7b8423:;
ecx=M32(ebp-0x28u,0);
L7b8426:;
esi=M32(ebp-0x50u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
edx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x33cu,0)=eax;
eax=(ebp-0x33cu);
esp-=4;M32(esp,0)=eax;
CP(0x7b8459)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x40u,0);
CP(0x7b8461)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x38u,0);
edx=eax;
eax=M32(ebp-0x18u,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b848e;}
L7b8470:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);

L7b8480:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b8480;}
L7b848e:;
M32(esi,8)=eax;
L7b8491:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b84b5;}
L7b8495:;
eax=(ebp-0x340u);
M32(ebp-0x340u,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7b84ae)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7b85b9;
L7b84b5:;
ecx=(edi-0x1u);
CP(0x7b84bd)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b84de;}
L7b84c6:;
M32(ebp-0x18u,0)=0x3e73abcu;
eax=M32(ebp-0x18u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b84de:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b84fb:;
ecx=M32(ebp-0x34u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
CP(0x7b850b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b8533;}
L7b851c:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b8533;}
L7b8527:;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7b8531)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7b8546;
L7b8533:;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b8543)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7b8546:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b8558;}
L7b8550:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b8558:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x44u,0);
M32(ebp-0x344u,0)=eax;
eax=(ebp-0x344u);
esp-=4;M32(esp,0)=eax;
CP(0x7b8581)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7b85b6;}
L7b8585:;
esi=0;
M32(ebp-0x30u,0)=edi;

L7b8590:;
ecx=M32(ebp-0x24u,0);
CP(0x7b8598)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=(esi+32);
M32(eax+esi-0x4u,0)=0x0u;
M32(eax+esi-0x14u,0)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b8590;}
L7b85b0:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x1cu,0);
L7b85b6:;
ecx=M32(ebp-0x28u,0);
L7b85b9:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=edi;
CP(0x7b85d0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b87c1;}
L7b85dc:;
M32(esi,8)=eax;
ecx=(esi+20);
edi=eax;
M32(ebp-0x24u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L7b85f7;
L7b85f4:;
ecx=M32(ebp-0x24u,0);
L7b85f7:;
CP(0x7b85fc)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b864b;}
L7b8603:;
ecx=M32(ebp-0x24u,0);
eax=(edi+1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0xb9cu,0)=0x3u;
M64(ebp-0xba8u,0)=v_lo64(x0);
CP(0x7b8628)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x38u,0);
esi=eax;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xba8u);
esi=esi+M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b863f)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b864b:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x10u;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b85f4;}
L7b8657:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x18u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b866e:;
ecx=(esi+20);
CP(0x7b8676)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x38u,0)=eax;
CP(0x7b868a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b86a7;}
L7b869b:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x24u,0)=eax;
goto L7b86ae;
L7b86a7:;
M32(ebp-0x24u,0)=0xffffffffu;
L7b86ae:;
ecx=M32(ebp-0x38u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b86c4;}
L7b86bb:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b86c7;
L7b86c4:;
eax=eax|0xffffffffu;
L7b86c7:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b871b;}
L7b86d0:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b8702;}
L7b86d5:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x7b86e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b8793;}
L7b86f5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b8793;}
L7b86fd:;
goto L7bcb68;
L7b8702:;
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b8711)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x24u,0)=edx;
goto L7b872b;
L7b871b:;
edx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b8726)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x24u,0)=eax;
L7b872b:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b873a;}
L7b8732:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b873a:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b8761;}
L7b8741:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b8761;}
L7b8745:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x20u,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x7b8759)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x38u,0);
esp=esp+0xcu;
goto L7b8764;
L7b8761:;
edi=M32(ebp-0x18u,0);
L7b8764:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b877c;}
L7b876b:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
CP(0x7b8774)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x34u,0);
esp=esp+0x4u;
goto L7b8790;
L7b877c:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b878d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7b8790:;
ecx=M32(ebp-0x28u,0);
L7b8793:;
eax=ecx;
ecx=ecx-M32(ebp-0x38u,0);
eax=eax-M32(ebp-0x38u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x24u,0);
M32(ebp-0x348u,0)=eax;
eax=(ebp-0x348u);
esp-=4;M32(esp,0)=eax;
CP(0x7b87c1)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7b87c1:;
ecx=(esi+20);
CP(0x7b87c9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x2cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b8848;}
L7b87e0:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L7b87f0:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b883a;}
L7b87f6:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0xbb8u,0)=eax;
M32(ebp-0xbb4u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0xbb0u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0xbacu,0)=eax;
eax=(ebp-0xbb8u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b882d)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x34u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b883a:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b87f0;}
L7b8845:;
edx=M32(ebp-0x18u,0);
L7b8848:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b8868;}
L7b8853:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7b8865)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L7b8868:;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xb88u);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x7b8879)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7b932d;
L7b8880:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b8993;}
L7b888a:;
switch(ecx){case 0:goto L7b8970;case 1:goto L7b88e0;case 2:goto L7b8891;case 3:goto L7b8993;case 4:goto L7b893e;case 5:goto L7b91c1;case 6:goto L7b9130;case 7:goto L7b90d9;case 8:goto L7b91de;case 9:goto L7b9195;case 10:goto L7b9abc;case 11:goto L7b9a3a;case 12:goto L7b99eb;case 13:goto L7b9ad9;case 14:goto L7b9a8e;case 15:goto L7b9b88;case 16:goto L7b9b62;case 17:goto L7b9b4f;case 18:goto L7b9b3a;case 19:goto L7b9b62;case 20:goto L7ba5b0;case 21:goto L7ba520;case 22:goto L7ba4d1;case 23:goto L7ba5d3;case 24:goto L7ba57e;case 25:goto L7bae01;case 26:goto L7bad70;case 27:goto L7bad19;case 28:goto L7bae1e;case 29:goto L7badd5;case 30:goto L7bb287;case 31:goto L7bb1fe;case 32:goto L7bb1b4;case 33:goto L7bb2a8;case 34:goto L7bb25a;case 35:goto L7bb34e;case 36:goto L7bb32a;case 37:goto L7bb318;case 38:goto L7bb307;case 39:goto L7bb32a;case 40:goto L7bbbc7;case 41:goto L7bbb3a;case 42:goto L7bbaf0;case 43:goto L7bbbe9;case 44:goto L7bbb96;case 45:goto L7bc412;case 46:goto L7bc381;case 47:goto L7bc333;case 48:goto L7bc42f;case 49:goto L7bc3e6;default:BADJMP(0x7b888a,ecx);}
L7b8891:;
M64(ebp-0x5acu,0)=v_lo64(x1);
edx=M32(ebp-0x5a8u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x5acu,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7b89bc;
L7b88e0:;
esi=M32(ebp-0xb88u,0);
eax=0;
edx=M32(ebp-0xb84u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
eax=M32(ebp-0xb80u,0);
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
goto L7b89ba;
L7b893e:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7b894b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0xb88u,0);
edi=eax;
ecx=ecx+0xcu;
CP(0x7b895b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax&edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7b89de;
L7b8970:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7b897d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebp-0xb88u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
goto L7b89e1;
L7b8993:;
ecx=M32(ebp-0xb88u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(ebp-0xb88u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7b89ba:;
esi=esi^eax;
L7b89bc:;
edi=M32(ebp-0x38u,0);
eax=(edi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7b89cc)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7b89de:;
esi=M32(ebp-0x38u,0);
L7b89e1:;
edi=edi+eax;
M32(ebp-0x24u,0)=edi;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b89f8;}
L7b89ec:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b92dd;}
L7b89f8:;
ecx=esi;
CP(0x7b89ff)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b909e;}
L7b8a0a:;
x0=(V){0,0,0,0};
M32(ebp-0x17a0u,0)=eax;
edx=(ebp-0x1808u);
M64(ebp-0x17a8u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x1808u,0)=x0;
MV(ebp-0x17f8u,0)=x0;
MV(ebp-0x17e8u,0)=x0;
MV(ebp-0x17d8u,0)=x0;
MV(ebp-0x17c8u,0)=x0;
MV(ebp-0x17b8u,0)=x0;
CP(0x7b8a52)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x1808u);
eax=(ebp-0x34cu);
M32(ebp-0x34cu,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b8a6e)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0xb7cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b8a95;}
L7b8a7c:;
x1=v_q(M64(ebp-0xb88u,0));
ecx=(ebp-0x1808u);
g_x1=x1;CP(0x7b8a8f)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x34cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7b8a95:;
edx=(ebp-0x34cu);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x1808u);
CP(0x7b8aa7)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x34cu,0);
edi=edi-eax;
eax=(ebp-0xb88u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b8abd)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x34cu,0);
ecx=edx;
M32(ebp-0x20u,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7b8af5;}
L7b8ad1:;
edx=edx+ecx;
eax=(ebp-0xb88u);
edi=edi-ecx;
M32(ebp-0x34cu,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b8ae9)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x34cu,0)=eax;
L7b8af5:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b8b00:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b8b0c:;
eax=M32(esi,8);
ecx=(esi+24);
M32(ebp-0x2cu,0)=eax;
eax=M8(esi,6);
M32(ebp-0x24u,0)=eax;
CP(0x7b8b21)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b8ce1;}
L7b8b30:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b8b40:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x40u,0)=eax;
CP(0x7b8b5f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x44u,0)=eax;
CP(0x7b8b6a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b8b87;}
L7b8b7b:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x48u,0)=eax;
goto L7b8b8e;
L7b8b87:;
M32(ebp-0x48u,0)=0xffffffffu;
L7b8b8e:;
ecx=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b8ba4;}
L7b8b9b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b8ba7;
L7b8ba4:;
eax=eax|0xffffffffu;
L7b8ba7:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b8bf9;}
L7b8bb0:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b8be5;}
L7b8bb5:;
eax=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b8bc7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b8c6f;}
L7b8bd8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b8c6f;}
L7b8be0:;
goto L7bcb68;
L7b8be5:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b8bf4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L7b8c04;
L7b8bf9:;
edx=M32(ebp-0x48u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b8c04)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7b8c04:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b8c16;}
L7b8c0e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b8c16:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b8c3f;}
L7b8c1d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b8c3f;}
L7b8c21:;
eax=M32(ebp-0x20u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x7b8c39)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L7b8c3f:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b8c58;}
L7b8c46:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
edx=eax;
CP(0x7b8c53)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7b8c6c;
L7b8c58:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b8c69)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7b8c6c:;
ecx=M32(ebp-0x28u,0);
L7b8c6f:;
esi=M32(ebp-0x50u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
edx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x350u,0)=eax;
eax=(ebp-0x350u);
esp-=4;M32(esp,0)=eax;
CP(0x7b8ca2)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x40u,0);
CP(0x7b8caa)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x38u,0);
edx=eax;
eax=M32(ebp-0x20u,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b8cde;}
L7b8cb9:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);

L7b8cd0:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b8cd0;}
L7b8cde:;
M32(esi,8)=eax;
L7b8ce1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b8d05;}
L7b8ce5:;
eax=(ebp-0x354u);
M32(ebp-0x354u,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7b8cfe)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7b8e09;
L7b8d05:;
ecx=(edi-0x1u);
CP(0x7b8d0d)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7b8d2e;}
L7b8d16:;
M32(ebp-0x18u,0)=0x3e73abcu;
eax=M32(ebp-0x18u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b8d2e:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b8d4b:;
ecx=M32(ebp-0x34u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
CP(0x7b8d5b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b8d83;}
L7b8d6c:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b8d83;}
L7b8d77:;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7b8d81)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7b8d96;
L7b8d83:;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b8d93)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7b8d96:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b8da8;}
L7b8da0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b8da8:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x44u,0);
M32(ebp-0x358u,0)=eax;
eax=(ebp-0x358u);
esp-=4;M32(esp,0)=eax;
CP(0x7b8dd1)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7b8e06;}
L7b8dd5:;
esi=M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=edi;
edi=0;

L7b8de0:;
ecx=esi;
CP(0x7b8de7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+32);
M32(eax+edi-0x4u,0)=0x0u;
M32(eax+edi-0x14u,0)=0x0u;
if((fa!=fb)){goto L7b8de0;}
L7b8e00:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x1cu,0);
L7b8e06:;
ecx=M32(ebp-0x28u,0);
L7b8e09:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=edi;
CP(0x7b8e20)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7b9011;}
L7b8e2c:;
M32(esi,8)=eax;
ecx=(esi+20);
edi=eax;
M32(ebp-0x18u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L7b8e47;
L7b8e44:;
ecx=M32(ebp-0x18u,0);
L7b8e47:;
CP(0x7b8e4c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b8e9b;}
L7b8e53:;
ecx=M32(ebp-0x18u,0);
eax=(edi+1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0xbbcu,0)=0x3u;
M64(ebp-0xbc8u,0)=v_lo64(x0);
CP(0x7b8e78)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x38u,0);
esi=eax;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xbc8u);
esi=esi+M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b8e8f)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b8e9b:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x10u;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b8e44;}
L7b8ea7:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x20u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b8ebe:;
ecx=(esi+20);
CP(0x7b8ec6)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=eax;
CP(0x7b8eda)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x34u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b8ef7;}
L7b8eeb:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x38u,0)=eax;
goto L7b8efe;
L7b8ef7:;
M32(ebp-0x38u,0)=0xffffffffu;
L7b8efe:;
ecx=M32(ebp-0x20u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b8f14;}
L7b8f0b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b8f17;
L7b8f14:;
eax=eax|0xffffffffu;
L7b8f17:;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b8f6b;}
L7b8f20:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b8f52;}
L7b8f25:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x7b8f34)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b8fe3;}
L7b8f45:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b8fe3;}
L7b8f4d:;
goto L7bcb68;
L7b8f52:;
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b8f61)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x38u,0)=edx;
goto L7b8f7b;
L7b8f6b:;
edx=M32(ebp-0x38u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b8f76)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x38u,0)=eax;
L7b8f7b:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b8f8a;}
L7b8f82:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b8f8a:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b8fb1;}
L7b8f91:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b8fb1;}
L7b8f95:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x2cu,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x7b8fa9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x20u,0);
esp=esp+0xcu;
goto L7b8fb4;
L7b8fb1:;
edi=M32(ebp-0x18u,0);
L7b8fb4:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b8fcc;}
L7b8fbb:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
CP(0x7b8fc4)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x34u,0);
esp=esp+0x4u;
goto L7b8fe0;
L7b8fcc:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b8fdd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7b8fe0:;
ecx=M32(ebp-0x28u,0);
L7b8fe3:;
eax=ecx;
ecx=ecx-M32(ebp-0x20u,0);
eax=eax-M32(ebp-0x20u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x38u,0);
M32(ebp-0x35cu,0)=eax;
eax=(ebp-0x35cu);
esp-=4;M32(esp,0)=eax;
CP(0x7b9011)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7b9011:;
ecx=(esi+20);
CP(0x7b9019)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b8848;}
L7b9034:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L7b9041:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b908b;}
L7b9047:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0xbd8u,0)=eax;
M32(ebp-0xbd4u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0xbd0u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0xbccu,0)=eax;
eax=(ebp-0xbd8u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7b907e)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x34u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7b908b:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x34u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b9041;}
L7b9096:;
edx=M32(ebp-0x18u,0);
goto L7b8848;
L7b909e:;
eax=M32(edi,20);
ecx=M32(edi,16);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0xbe4u,0)=eax;
eax=M32(edi,24);
M32(ebp-0x4cu,0)=eax;
M32(ebp-0xbe0u,0)=eax;
eax=M32(edi,28);
eax=eax&0xfu;
M32(ebp-0x34u,0)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0xbe8u,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b91de;}
L7b90d2:;
switch(eax){case 0:goto L7b91c1;case 1:goto L7b9130;case 2:goto L7b90d9;case 3:goto L7b91de;case 4:goto L7b9195;case 5:goto L7b9abc;case 6:goto L7b9a3a;case 7:goto L7b99eb;case 8:goto L7b9ad9;case 9:goto L7b9a8e;case 10:goto L7b9b88;case 11:goto L7b9b62;case 12:goto L7b9b4f;case 13:goto L7b9b3a;case 14:goto L7b9b62;case 15:goto L7ba5b0;case 16:goto L7ba520;case 17:goto L7ba4d1;case 18:goto L7ba5d3;case 19:goto L7ba57e;case 20:goto L7bae01;case 21:goto L7bad70;case 22:goto L7bad19;case 23:goto L7bae1e;case 24:goto L7badd5;case 25:goto L7bb287;case 26:goto L7bb1fe;case 27:goto L7bb1b4;case 28:goto L7bb2a8;case 29:goto L7bb25a;case 30:goto L7bb34e;case 31:goto L7bb32a;case 32:goto L7bb318;case 33:goto L7bb307;case 34:goto L7bb32a;case 35:goto L7bbbc7;case 36:goto L7bbb3a;case 37:goto L7bbaf0;case 38:goto L7bbbe9;case 39:goto L7bbb96;case 40:goto L7bc412;case 41:goto L7bc381;case 42:goto L7bc333;case 43:goto L7bc42f;case 44:goto L7bc3e6;default:BADJMP(0x7b90d2,eax);}
L7b90d9:;
x0=v_q(M64(ebp-0xbe8u,0));
M64(ebp-0x5b4u,0)=v_lo64(x0);
ecx=M32(ebp-0x5b0u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x5b4u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
goto L7b91ff;
L7b9130:;
eax=M32(ebp-0x2cu,0);
edi=0;
edx=eax;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=eax;}
if((fa!=fb)){edi=ecx;}
if((fa!=fb)){eax=eax;}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
eax=0;
{u32 a=M32(ebp-0x4cu,0),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=M32(ebp-0x4cu,0);}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x127409fu;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x466f45du;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(ebp-0x18u,0);
esi=esi^eax;
CP(0x7b9190)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(ebp-0x24u,0);
goto L7b9207;
L7b9195:;
ecx=M32(ebp-0x18u,0);
CP(0x7b919d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b91aa)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
goto L7b921c;
L7b91c1:;
ecx=(esi+24);
CP(0x7b91c9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(ebp-0x34u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
goto L7b921f;
L7b91de:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^eax;
L7b91ff:;
ecx=M32(ebp-0x18u,0);
CP(0x7b9207)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
L7b9207:;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
L7b921c:;
esi=M32(ebp-0x38u,0);
L7b921f:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b9298;}
L7b9223:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b9243;}
L7b9232:;
edx=eax;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b9232;}
L7b9243:;
eax=M32(ebp-0x20u,0);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(edi,0);
edx=M32(ebp-0x20u,0);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b928f;}
L7b9275:;
eax=edi;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(edi+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L7b928f:;
M32(edi,12)=0x0u;
goto L7b92dd;
L7b9298:;
ecx=M32(edi,28);
edx=M32(ebp-0x20u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b92c4;}
L7b92a5:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+edi;
eax=eax+edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L7b92c4:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
edi=edx;
L7b92dd:;
eax=M32(ebp-0xb88u,0);
ecx=M32(ebp-0xb84u,0);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(ebp-0xb80u,0);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(ebp-0xb7cu,0);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(ebp-0xb7cu,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b9330;}
L7b9310:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b9330;}
L7b9316:;
eax=M32(ebp-0xb88u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b9330;}
L7b9322:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b932d)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7b932d:;
esp=esp+0x4u;
L7b9330:;
ecx=(esi+24);
CP(0x7b9338)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=edi;
ecx=ecx-eax;
eax=M32(ebp-0x54u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x3cu,0);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b938c;}
L7b9354:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b938c;}
L7b935a:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b938c;}
L7b9362:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b936d)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L7b938c;
L7b9372:;
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xb88u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7b9389)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L7b938c:;
ecx=M32(ebp-0x54u,0);
{u32 t=(ecx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7b9398)g_esp=esp;eax=f_88ce30(0,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7bafd3;}
L7b93a0:;
edi=M32(ebp-0x3b0u,0);
M32(ebp-0x360u,0)=0x0u;
M32(ebp-0x364u,0)=0x377270cu;
M32(ebp-0x368u,0)=0x7c7750u;
ecx=(edi+20);
CP(0x7b93cc)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+20);
esi=M32(eax,40);
CP(0x7b93d7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=esi,b=M32(eax,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7b93e5;}
L7b93dc:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x7b93e5)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7b93e5:;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b93fb;}
L7b93eb:;
eax=(edi+56);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x7b93f8)g_esp=esp;eax=f_19b3600(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
L7b93fb:;
ecx=edi;
CP(0x7b9402)g_esp=esp;eax=f_1967ca0(ecx,0);esp+=4;
M32(ebp-0x18u,0)=eax;
ecx=(edi+20);
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(ebp-0x11u,0)=(u8)eax;
CP(0x7b9413)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
ecx=edi;
M32(ebp-0x34u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b942c;}
L7b9423:;
CP(0x7b9428)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L7b944c;
L7b942c:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(eax+312);
CP(0x7b943d)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
edx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7b944c:;
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bcbb5;}
L7b9457:;
ecx=M32(ebp-0x34u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
CP(0x7b9472)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ebp-0x36cu);
esp-=4;M32(esp,0)=ecx;
ecx=(esi+16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,1)=(u8)eax;
M8(esi,2)=0x7u;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(esi,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
M8(esi,3)=0x1u;
M32(esi,12)=eax;
M8(esi,4)=0x0u;
M8(esi,5)=0x14u;
M8(esi,6)=0x0u;
M32(ebp-0x36cu,0)=0x0u;
CP(0x7b94b2)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=(ebp-0x370u);
M32(ebp-0x370u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+20);
CP(0x7b94cb)g_esp=esp;eax=f_1969580(ecx,0);esp+=8;
eax=(ebp-0x374u);
M32(ebp-0x374u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7b94e4)g_esp=esp;eax=f_1969570(ecx,0);esp+=8;
ecx=esi;
eax=(ebp-0x368u);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+16);
CP(0x7b94f5)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=(ebp-0x360u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+20);
CP(0x7b9504)g_esp=esp;eax=f_1969580(ecx,0);esp+=8;
eax=(ebp-0x364u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7b9513)g_esp=esp;eax=f_1969570(ecx,0);esp+=8;
ecx=edi;
edx=0xffffd8eeu;
eax=M32(ecx,12);
M32(eax,0)=esi;
M32(eax,12)=0x7u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp-0x3b0u,0);
ecx=esi;
M32(ebp-0x54u,0)=esi;
CP(0x7b953a)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=0xfu;
M32(ebp-0x18u,0)=eax;
edx=edi;
L7b9544:;
ecx=M8(edx+0x377270bu,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b9544;}
L7b9560:;
eax=(esi+20);
M32(ebp-0x34u,0)=edi;
ecx=eax;
M32(ebp-0x20u,0)=eax;
CP(0x7b9570)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=M32(eax,8);
CP(0x7b957b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
eax=M32(eax,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
esi=M32(esi+eax*4,0);
M32(ebp-0x3cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b95d6;}
L7b958a:;

L7b9590:;
ecx=(esi+16);
CP(0x7b9598)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b95c9;}
L7b959d:;
edx=(esi+20);
ecx=0x377270cu;
edi=(eax-0x4u);
L7b95a8:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b95c9;}
L7b95ae:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=edi;u32 r=a-b;edi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b95a8;}
L7b95b9:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
{u16 a=(u16)eax,b=M16(edx,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b95c9;}
L7b95c1:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b960f;}
L7b95c9:;
esi=M32(esi,8);
M32(ebp-0x3cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b9590;}
L7b95d3:;
edi=M32(ebp-0x34u,0);
L7b95d6:;
M32(ebp-0x378u,0)=edi;
edi=M32(ebp-0x54u,0);
M32(ebp-0x37cu,0)=0xfu;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=(edi+20);
M8(ebp-0x11u,0)=(u8)eax;
CP(0x7b95f7)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(u32)(i32)(i8)M8(0x3d14f54u,0);
esi=eax;
ecx=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b963c;}
L7b9606:;
CP(0x7b960b)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7b965c;
L7b960f:;
ecx=M32(ebp-0x20u,0);
CP(0x7b9617)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
eax=eax&0xbu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b9828;}
L7b9631:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L7b9828;
L7b963c:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x24u;
esp-=4;M32(esp,0)=0x4cu;
edx=(esi+312);
CP(0x7b964d)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L7b965c:;
M32(ebp-0x3cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bcb68;}
L7b9667:;
eax=M8(ebp-0x11u,0);
{u32 t=(esi+40),b=0x24u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x20u,0);
{u32 t=(esi+eax*4+320),b=0x24u;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7b967f)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+12);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,1)=(u8)eax;
eax=M32(ebp-0x54u,0);
M8(edi,2)=0x5u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edi,0)=(u8)eax;
eax=0xffff8000u;
M16(edi,4)=(u16)eax;
eax=(ebp-0x378u);
esp-=4;M32(esp,0)=eax;
CP(0x7b96ab)g_esp=esp;eax=f_197e3e0(ecx,0);esp+=8;
eax=(ebp-0x37cu);
esp-=4;M32(esp,0)=eax;
ecx=(edi+16);
CP(0x7b96ba)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 t=M32(ebp-0x37cu,0);esp-=4;M32(esp,0)=t;}
eax=(edi+20);
esp-=4;M32(esp,0)=0x377270cu;
esp-=4;M32(esp,0)=eax;
CP(0x7b96ce)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x37cu,0);
esp=esp+0xcu;
ecx=M32(ebp-0x20u,0);
M8(edi+eax,20)=0x0u;
CP(0x7b96e4)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x378u,0);
esi=eax;
ecx=M32(esi,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=edx&ecx;
M32(ebp-0x378u,0)=edx;
ecx=M32(esi,8);
ecx=M32(ecx+edx*4,0);
M32(edi,8)=ecx;
eax=M32(ebp-0x378u,0);
ecx=M32(esi,8);
M32(ecx+eax*4,0)=edi;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi,0);
{u32 a=M32(esi,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L7b9825;}
L7b971a:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7b9825;}
L7b9725:;
eax=eax+eax;
M32(ebp-0x34u,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b9735:;
ecx=M32(ebp-0x20u,0);
edi=(eax*4);
CP(0x7b9744)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi-0x1u);
esi=eax;
M32(ebp-0x2cu,0)=esi;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b976e;}
L7b9754:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7b976e;}
L7b975f:;
ecx=M32(ebp-0x54u,0);
CP(0x7b9767)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(ebp-0x38u,0)=esi;
goto L7b9783;
L7b976e:;
eax=M32(esi,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b977b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
esi=eax;
L7b9783:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b978f;}
L7b9787:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7b978f:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x20u,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x7b97a3)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
M32(ebp-0x2cu,0)=edx;
if(((i32)fa<=(i32)fb)){goto L7b97b9;}
L7b97ae:;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=0;
ecx=edi;
edi=esi;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L7b97b9:;
eax=M32(edx,0);
ecx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7b9806;}
L7b97c4:;
eax=M32(edx,8);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b97f9;}
L7b97ce:;

L7b97d0:;
esi=M32(edi,8);
ecx=(edi+12);
CP(0x7b97db)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&eax;
eax=M32(edx+ecx*4,0);
M32(edi,8)=eax;
M32(edx+ecx*4,0)=edi;
edi=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b97d0;}
L7b97f3:;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x2cu,0);
L7b97f9:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7b97c4;}
L7b9803:;
esi=M32(ebp-0x38u,0);
L7b9806:;
edx=M32(edx,8);
ecx=M32(ebp-0x54u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x7b9817)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x2cu,0);
esp=esp+0x8u;
ecx=M32(ebp-0x34u,0);
M32(eax,0)=ecx;
M32(eax,8)=esi;
L7b9825:;
esi=M32(ebp-0x3cu,0);
L7b9828:;
eax=M32(ebp-0x54u,0);
edx=0x5u;
edi=M32(ebp-0x18u,0);
M32(ebp-0xbf8u,0)=esi;
M32(ebp-0xbecu,0)=edx;
eax=M32(eax,12);
eax=eax-0x10u;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x34u,0)=eax;

L7b9850:;
eax=M32(edi,12);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b9c52;}
L7b985c:;
edi=M32(edi,0);
eax=edx;
M32(ebp-0x38u,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b9b83;}
L7b986c:;
x1=v_q(M64(ebp-0xbf8u,0));
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b98e0;}
L7b9879:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7b99da;}
L7b9882:;
ecx=(edi+24);
CP(0x7b988a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b9897)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L7b98ab:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b98c2;}
L7b98ba:;
eax=M32(ebp-0x3cu,0);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b98d8;}
L7b98c2:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b98d0;}
L7b98c9:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7b98ab;
L7b98d0:;
ecx=0x29b20e0u;
M32(ebp-0x24u,0)=ecx;
L7b98d8:;
edi=M32(ebp-0x24u,0);
goto L7b9b88;
L7b98e0:;
ecx=S_tt(v_g(x1));
M32(ebp-0x3cu,0)=ecx;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
M64(ebp-0x60u,0)=v_lo64(x0);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7b99da;}
L7b9902:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b9927;}
L7b990a:;
ecx=(edi+20);
CP(0x7b9912)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xfffffff0u;
ecx=ecx+eax;
M32(ebp-0x24u,0)=ecx;
edi=ecx;
goto L7b9b88;
L7b9927:;
ecx=(edi+24);
CP(0x7b992f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b98d0;}
L7b9936:;
x0=v_q(M64(ebp-0x60u,0));
M64(ebp-0x5bcu,0)=v_lo64(x0);
ecx=M32(ebp-0x5b8u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x5bcu,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(edi+24);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
CP(0x7b998d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
x1=v_q(M64(ebp-0x60u,0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
L7b99a6:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x24u,0)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b99c8;}
L7b99b5:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b98d8;}
L7b99c8:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b98d0;}
L7b99d3:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7b99a6;
L7b99da:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b9ad9;}
L7b99e4:;
switch(edx){case 0:goto L7b9abc;case 1:goto L7b9a3a;case 2:goto L7b99eb;case 3:goto L7b9ad9;case 4:goto L7b9a8e;case 5:goto L7b9b88;case 6:goto L7b9b62;case 7:goto L7b9b4f;case 8:goto L7b9b3a;case 9:goto L7b9b62;case 10:goto L7ba5b0;case 11:goto L7ba520;case 12:goto L7ba4d1;case 13:goto L7ba5d3;case 14:goto L7ba57e;case 15:goto L7bae01;case 16:goto L7bad70;case 17:goto L7bad19;case 18:goto L7bae1e;case 19:goto L7badd5;case 20:goto L7bb287;case 21:goto L7bb1fe;case 22:goto L7bb1b4;case 23:goto L7bb2a8;case 24:goto L7bb25a;case 25:goto L7bb34e;case 26:goto L7bb32a;case 27:goto L7bb318;case 28:goto L7bb307;case 29:goto L7bb32a;case 30:goto L7bbbc7;case 31:goto L7bbb3a;case 32:goto L7bbaf0;case 33:goto L7bbbe9;case 34:goto L7bbb96;case 35:goto L7bc412;case 36:goto L7bc381;case 37:goto L7bc333;case 38:goto L7bc42f;case 39:goto L7bc3e6;default:BADJMP(0x7b99e4,edx);}
L7b99eb:;
M64(ebp-0x5c4u,0)=v_lo64(x1);
edx=M32(ebp-0x5c0u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x5c4u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7b9afa;
L7b9a3a:;
edx=M32(ebp-0xbf4u,0);
eax=0;
ecx=M32(ebp-0xbf0u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
esi=esi^eax;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x4f9ffb7u;
goto L7b9af8;
L7b9a8e:;
ecx=(edi+24);
CP(0x7b9a96)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0xbf8u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b9aa6)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
goto L7b9b20;
L7b9abc:;
ecx=(edi+24);
CP(0x7b9ac4)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&M32(ebp-0xbf8u,0);
goto L7b9b11;
L7b9ad9:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7b9af8:;
esi=esi^eax;
L7b9afa:;
ecx=(edi+24);
CP(0x7b9b02)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
L7b9b11:;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7b9b14:;
edi=edi+eax;

L7b9b20:;
eax=M32(edi,28);
eax=eax&0xfu;
{u32 a=eax,b=M32(ebp-0xbecu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b9b74;}
L7b9b2e:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7b9b62;}
L7b9b33:;
switch(eax){case 0:goto L7b9b88;case 1:goto L7b9b62;case 2:goto L7b9b4f;case 3:goto L7b9b3a;case 4:goto L7b9b62;case 5:goto L7ba5b0;case 6:goto L7ba520;case 7:goto L7ba4d1;case 8:goto L7ba5d3;case 9:goto L7ba57e;case 10:goto L7bae01;case 11:goto L7bad70;case 12:goto L7bad19;case 13:goto L7bae1e;case 14:goto L7badd5;case 15:goto L7bb287;case 16:goto L7bb1fe;case 17:goto L7bb1b4;case 18:goto L7bb2a8;case 19:goto L7bb25a;case 20:goto L7bb34e;case 21:goto L7bb32a;case 22:goto L7bb318;case 23:goto L7bb307;case 24:goto L7bb32a;case 25:goto L7bbbc7;case 26:goto L7bbb3a;case 27:goto L7bbaf0;case 28:goto L7bbbe9;case 29:goto L7bbb96;case 30:goto L7bc412;case 31:goto L7bc381;case 32:goto L7bc333;case 33:goto L7bc42f;case 34:goto L7bc3e6;default:BADJMP(0x7b9b33,eax);}
L7b9b3a:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ebp-0xbf8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b9b88;}
L7b9b4d:;
goto L7b9b74;
L7b9b4f:;
edx=(ebp-0xbf8u);
ecx=(edi+16);
CP(0x7b9b5d)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=(u8)eax;
goto L7b9b70;
L7b9b62:;
eax=M32(edi,16);
ecx=0;
{u32 a=eax,b=M32(ebp-0xbf8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L7b9b70:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b9b88;}
L7b9b74:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b9b83;}
L7b9b7e:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7b9b14;
L7b9b83:;
edi=0x29b20e0u;
L7b9b88:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b9c40;}
L7b9b92:;
esi=M32(ebp-0x38u,0);
esi=esi+0x10u;
ecx=esi;
CP(0x7b9b9f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b9c40;}
L7b9ba7:;
ecx=esi;
CP(0x7b9bae)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u8 a=M8(eax,3),b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7b9c36;}
L7b9bb8:;
ecx=M32(ebp-0x20u,0);
CP(0x7b9bc0)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x7b9bcb)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=esi;
M32(ebp-0x3cu,0)=eax;
CP(0x7b9bd5)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x24u,0)=eax;
ecx=(eax+24);
CP(0x7b9be0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b9bed)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
L7b9c02:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b9c16;}
L7b9c0e:;
eax=M32(ebp-0x3cu,0);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b9c29;}
L7b9c16:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b9c24;}
L7b9c1d:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7b9c02;
L7b9c24:;
edx=0x29b20e0u;
L7b9c29:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b9c38;}
L7b9c2f:;
eax=M32(ebp-0x24u,0);
{u32 t=(eax+3),b=0x8u;M8(t,0)=(u8)(M8(t,0)|b);}
L7b9c36:;
edx=0;
L7b9c38:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b9cf9;}
L7b9c40:;
esi=M32(ebp-0x38u,0);
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bcbc1;}
L7b9c4d:;
goto L7b9d3a;
L7b9c52:;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b9c79;}
L7b9c57:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7b9c72;}
L7b9c5c:;
esi=M32(ebp-0x20u,0);
ecx=esi;
CP(0x7b9c66)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(edi,12);
edi=M32(eax+ecx*4,1496);
goto L7b9c88;
L7b9c72:;
ecx=M32(edi,0);
ecx=ecx+0x8u;
goto L7b9c7e;
L7b9c79:;
ecx=M32(edi,0);
ecx=ecx+0x10u;
L7b9c7e:;
CP(0x7b9c83)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x20u,0);
edi=eax;
L7b9c88:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b9cea;}
L7b9c8c:;
ecx=esi;
CP(0x7b9c93)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(eax+1388);
CP(0x7b9c9e)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(edi+24);
M32(ebp-0x3cu,0)=eax;
CP(0x7b9ca9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7b9cb6)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
L7b9cc8:;
ecx=M32(edx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b9cdc;}
L7b9cd4:;
eax=M32(ebp-0x3cu,0);
{u32 a=M32(edx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7b9cef;}
L7b9cdc:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7b9cea;}
L7b9ce3:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
goto L7b9cc8;
L7b9cea:;
edx=0x29b20e0u;
L7b9cef:;
{u32 a=M32(edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bcbd0;}
L7b9cf9:;
{u32 a=M32(edx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bafb2;}
L7b9d03:;
ecx=M32(ebp-0x2cu,0);
edi=(ebp-0xc08u);
x0=MV(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=edi;
M32(ebp-0x2cu,0)=ecx;
MV(ebp-0xc08u,0)=x0;
{u32 a=ecx,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7a7530;}
L7b9d26:;
esi=M32(ebp-0xbf8u,0);
edx=M32(ebp-0xbecu,0);
M32(ebp-0x3cu,0)=esi;
goto L7b9850;
L7b9d3a:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7baf70;}
L7b9d4a:;
ecx=M32(ebp-0xbecu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7b9d6c;}
L7b9d54:;
M32(ebp-0x18u,0)=0x4404d0au;
eax=M32(ebp-0x18u,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b9d6c:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b9d9b;}
L7b9d71:;
x1=v_q(M64(ebp-0xbf8u,0));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7b9dde;}
L7b9d83:;
M32(ebp-0x18u,0)=0x440cf76u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b9d9b:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b9dcd;}
L7b9da0:;
ecx=(ebp-0xbf8u);
CP(0x7b9dab)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7b9dc7;}
L7b9daf:;
M32(ebp-0x18u,0)=0x4415236u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7b9dc7:;
ecx=M32(ebp-0xbecu,0);
L7b9dcd:;
x1=v_q(M64(ebp-0xbf8u,0));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ba4c0;}
L7b9dde:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7ba4c0;}
L7b9df8:;
x0=(V){0,0,0,0};
M32(ebp-0x1810u,0)=0x0u;
edx=(ebp-0x1878u);
M64(ebp-0x1818u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x1878u,0)=x0;
MV(ebp-0x1868u,0)=x0;
MV(ebp-0x1858u,0)=x0;
MV(ebp-0x1848u,0)=x0;
MV(ebp-0x1838u,0)=x0;
MV(ebp-0x1828u,0)=x0;
CP(0x7b9e44)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x1878u);
eax=(ebp-0x380u);
M32(ebp-0x380u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b9e60)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0xbecu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7b9e87;}
L7b9e6e:;
x1=v_q(M64(ebp-0xbf8u,0));
ecx=(ebp-0x1878u);
g_x1=x1;CP(0x7b9e81)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x380u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7b9e87:;
edx=(ebp-0x380u);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x1878u);
CP(0x7b9e99)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x380u,0);
edi=edi-eax;
eax=(ebp-0xbf8u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7b9eaf)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x380u,0);
ecx=edx;
M32(ebp-0x18u,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7b9ee7;}
L7b9ec3:;
edx=edx+ecx;
eax=(ebp-0xbf8u);
edi=edi-ecx;
M32(ebp-0x380u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7b9edb)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x380u,0)=eax;
L7b9ee7:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b9ef2:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7b9efe:;
eax=M32(esi,8);
M32(ebp-0x3cu,0)=eax;
eax=M8(esi,6);
M32(ebp-0x2cu,0)=eax;
eax=(esi+24);
ecx=eax;
M32(ebp-0x24u,0)=eax;
CP(0x7b9f18)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7ba0d1;}
L7b9f27:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7b9f37:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x40u,0)=eax;
CP(0x7b9f56)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x44u,0)=eax;
CP(0x7b9f61)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b9f7e;}
L7b9f72:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x48u,0)=eax;
goto L7b9f85;
L7b9f7e:;
M32(ebp-0x48u,0)=0xffffffffu;
L7b9f85:;
ecx=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7b9f9b;}
L7b9f92:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7b9f9e;
L7b9f9b:;
eax=eax|0xffffffffu;
L7b9f9e:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7b9ff0;}
L7b9fa7:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7b9fdc;}
L7b9fac:;
eax=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7b9fbe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ba066;}
L7b9fcf:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ba066;}
L7b9fd7:;
goto L7bcb68;
L7b9fdc:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7b9feb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L7b9ffb;
L7b9ff0:;
edx=M32(ebp-0x48u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7b9ffb)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7b9ffb:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ba00d;}
L7ba005:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7ba00d:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ba036;}
L7ba014:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ba036;}
L7ba018:;
eax=M32(ebp-0x18u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x7ba030)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L7ba036:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ba04f;}
L7ba03d:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
edx=eax;
CP(0x7ba04a)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7ba063;
L7ba04f:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ba060)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7ba063:;
ecx=M32(ebp-0x28u,0);
L7ba066:;
esi=M32(ebp-0x50u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
edx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x384u,0)=eax;
eax=(ebp-0x384u);
esp-=4;M32(esp,0)=eax;
CP(0x7ba099)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x40u,0);
CP(0x7ba0a1)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x38u,0);
edx=eax;
eax=M32(ebp-0x18u,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7ba0ce;}
L7ba0b0:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);

L7ba0c0:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7ba0c0;}
L7ba0ce:;
M32(esi,8)=eax;
L7ba0d1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ba0f5;}
L7ba0d5:;
eax=(ebp-0x388u);
M32(ebp-0x388u,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7ba0ee)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7ba1f9;
L7ba0f5:;
ecx=(edi-0x1u);
CP(0x7ba0fd)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7ba11e;}
L7ba106:;
M32(ebp-0x18u,0)=0x3e73abcu;
eax=M32(ebp-0x18u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7ba11e:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7ba13b:;
ecx=M32(ebp-0x20u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
CP(0x7ba14b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ba173;}
L7ba15c:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ba173;}
L7ba167:;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7ba171)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7ba186;
L7ba173:;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ba183)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7ba186:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ba198;}
L7ba190:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7ba198:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x44u,0);
M32(ebp-0x38cu,0)=eax;
eax=(ebp-0x38cu);
esp-=4;M32(esp,0)=eax;
CP(0x7ba1c1)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7ba1f6;}
L7ba1c5:;
esi=0;
M32(ebp-0x30u,0)=edi;

L7ba1d0:;
ecx=M32(ebp-0x24u,0);
CP(0x7ba1d8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=(esi+32);
M32(eax+esi-0x4u,0)=0x0u;
M32(eax+esi-0x14u,0)=0x0u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L7ba1d0;}
L7ba1f0:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x1cu,0);
L7ba1f6:;
ecx=M32(ebp-0x28u,0);
L7ba1f9:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=edi;
CP(0x7ba210)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7ba401;}
L7ba21c:;
M32(esi,8)=eax;
ecx=(esi+20);
edi=eax;
M32(ebp-0x24u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L7ba237;
L7ba234:;
ecx=M32(ebp-0x24u,0);
L7ba237:;
CP(0x7ba23c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ba28b;}
L7ba243:;
ecx=M32(ebp-0x24u,0);
eax=(edi+1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0xc0cu,0)=0x3u;
M64(ebp-0xc18u,0)=v_lo64(x0);
CP(0x7ba268)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x38u,0);
esi=eax;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xc18u);
esi=esi+M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7ba27f)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7ba28b:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x10u;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7ba234;}
L7ba297:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x18u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7ba2ae:;
ecx=(esi+20);
CP(0x7ba2b6)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x3cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x38u,0)=eax;
CP(0x7ba2ca)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x20u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ba2e7;}
L7ba2db:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x24u,0)=eax;
goto L7ba2ee;
L7ba2e7:;
M32(ebp-0x24u,0)=0xffffffffu;
L7ba2ee:;
ecx=M32(ebp-0x38u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ba304;}
L7ba2fb:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7ba307;
L7ba304:;
eax=eax|0xffffffffu;
L7ba307:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7ba35b;}
L7ba310:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7ba342;}
L7ba315:;
edi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x7ba324)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ba3d3;}
L7ba335:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ba3d3;}
L7ba33d:;
goto L7bcb68;
L7ba342:;
ecx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7ba351)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x24u,0)=edx;
goto L7ba36b;
L7ba35b:;
edx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7ba366)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x24u,0)=eax;
L7ba36b:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ba37a;}
L7ba372:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7ba37a:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ba3a1;}
L7ba381:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ba3a1;}
L7ba385:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x3cu,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x7ba399)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x38u,0);
esp=esp+0xcu;
goto L7ba3a4;
L7ba3a1:;
edi=M32(ebp-0x18u,0);
L7ba3a4:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ba3bc;}
L7ba3ab:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
CP(0x7ba3b4)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x20u,0);
esp=esp+0x4u;
goto L7ba3d0;
L7ba3bc:;
edi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ba3cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7ba3d0:;
ecx=M32(ebp-0x28u,0);
L7ba3d3:;
eax=ecx;
ecx=ecx-M32(ebp-0x38u,0);
eax=eax-M32(ebp-0x38u,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x24u,0);
M32(ebp-0x390u,0)=eax;
eax=(ebp-0x390u);
esp-=4;M32(esp,0)=eax;
CP(0x7ba401)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7ba401:;
ecx=(esi+20);
CP(0x7ba409)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x2cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ba488;}
L7ba420:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L7ba430:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ba47a;}
L7ba436:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0xc28u,0)=eax;
M32(ebp-0xc24u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0xc20u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0xc1cu,0)=eax;
eax=(ebp-0xc28u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7ba46d)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x20u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7ba47a:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7ba430;}
L7ba485:;
edx=M32(ebp-0x18u,0);
L7ba488:;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7ba4a8;}
L7ba493:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7ba4a5)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L7ba4a8:;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xbf8u);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x7ba4b9)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7baf6d;
L7ba4c0:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7ba5d3;}
L7ba4ca:;
switch(ecx){case 0:goto L7ba5b0;case 1:goto L7ba520;case 2:goto L7ba4d1;case 3:goto L7ba5d3;case 4:goto L7ba57e;case 5:goto L7bae01;case 6:goto L7bad70;case 7:goto L7bad19;case 8:goto L7bae1e;case 9:goto L7badd5;case 10:goto L7bb287;case 11:goto L7bb1fe;case 12:goto L7bb1b4;case 13:goto L7bb2a8;case 14:goto L7bb25a;case 15:goto L7bb34e;case 16:goto L7bb32a;case 17:goto L7bb318;case 18:goto L7bb307;case 19:goto L7bb32a;case 20:goto L7bbbc7;case 21:goto L7bbb3a;case 22:goto L7bbaf0;case 23:goto L7bbbe9;case 24:goto L7bbb96;case 25:goto L7bc412;case 26:goto L7bc381;case 27:goto L7bc333;case 28:goto L7bc42f;case 29:goto L7bc3e6;default:BADJMP(0x7ba4ca,ecx);}
L7ba4d1:;
M64(ebp-0x5ccu,0)=v_lo64(x1);
edx=M32(ebp-0x5c8u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x5ccu,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7ba5fc;
L7ba520:;
esi=M32(ebp-0xbf8u,0);
eax=0;
edx=M32(ebp-0xbf4u,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
eax=M32(ebp-0xbf0u,0);
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
goto L7ba5fa;
L7ba57e:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7ba58b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0xbf8u,0);
edi=eax;
ecx=ecx+0xcu;
CP(0x7ba59b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax&edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7ba61e;
L7ba5b0:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7ba5bd)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ebp-0xbf8u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
goto L7ba621;
L7ba5d3:;
ecx=M32(ebp-0xbf8u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(ebp-0xbf8u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7ba5fa:;
esi=esi^eax;
L7ba5fc:;
edi=M32(ebp-0x38u,0);
eax=(edi+24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
CP(0x7ba60c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7ba61e:;
esi=M32(ebp-0x38u,0);
L7ba621:;
edi=edi+eax;
M32(ebp-0x24u,0)=edi;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ba638;}
L7ba62c:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7baf1d;}
L7ba638:;
ecx=esi;
CP(0x7ba63f)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bacde;}
L7ba64a:;
x0=(V){0,0,0,0};
M32(ebp-0x1880u,0)=eax;
edx=(ebp-0x18e8u);
M64(ebp-0x1888u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x18e8u,0)=x0;
MV(ebp-0x18d8u,0)=x0;
MV(ebp-0x18c8u,0)=x0;
MV(ebp-0x18b8u,0)=x0;
MV(ebp-0x18a8u,0)=x0;
MV(ebp-0x1898u,0)=x0;
CP(0x7ba692)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x18e8u);
eax=(ebp-0x394u);
M32(ebp-0x394u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7ba6ae)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(ebp-0xbecu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7ba6d5;}
L7ba6bc:;
x1=v_q(M64(ebp-0xbf8u,0));
ecx=(ebp-0x18e8u);
g_x1=x1;CP(0x7ba6cf)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x394u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7ba6d5:;
edx=(ebp-0x394u);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ebp-0x18e8u);
CP(0x7ba6e7)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x394u,0);
edi=edi-eax;
eax=(ebp-0xbf8u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7ba6fd)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x394u,0);
ecx=edx;
M32(ebp-0x3cu,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7ba735;}
L7ba711:;
edx=edx+ecx;
eax=(ebp-0xbf8u);
edi=edi-ecx;
M32(ebp-0x394u,0)=edx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7ba729)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
esp=esp+0x4u;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x394u,0)=eax;
L7ba735:;
{u32 a=eax,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7ba740:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7a6a20;}
L7ba74c:;
eax=M32(esi,8);
ecx=(esi+24);
M32(ebp-0x2cu,0)=eax;
eax=M8(esi,6);
M32(ebp-0x24u,0)=eax;
CP(0x7ba761)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7ba921;}
L7ba770:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7ba780:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x1cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x40u,0)=eax;
CP(0x7ba79f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x44u,0)=eax;
CP(0x7ba7aa)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ba7c7;}
L7ba7bb:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x48u,0)=eax;
goto L7ba7ce;
L7ba7c7:;
M32(ebp-0x48u,0)=0xffffffffu;
L7ba7ce:;
ecx=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ba7e4;}
L7ba7db:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7ba7e7;
L7ba7e4:;
eax=eax|0xffffffffu;
L7ba7e7:;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x64u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7ba839;}
L7ba7f0:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7ba825;}
L7ba7f5:;
eax=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x50u,0);
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ba807)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ba8af;}
L7ba818:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ba8af;}
L7ba820:;
goto L7bcb68;
L7ba825:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7ba834)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L7ba844;
L7ba839:;
edx=M32(ebp-0x48u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7ba844)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7ba844:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ba856;}
L7ba84e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7ba856:;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ba87f;}
L7ba85d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7ba87f;}
L7ba861:;
eax=M32(ebp-0x3cu,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x1cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
CP(0x7ba879)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x30u,0);
esp=esp+0xcu;
L7ba87f:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ba898;}
L7ba886:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x54u,0);
edx=eax;
CP(0x7ba893)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7ba8ac;
L7ba898:;
ecx=M32(ebp-0x50u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ba8a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7ba8ac:;
ecx=M32(ebp-0x28u,0);
L7ba8af:;
esi=M32(ebp-0x50u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
edx=esi;
ecx=ecx-M32(ebp-0x30u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x40u,0);
M32(ebp-0x398u,0)=eax;
eax=(ebp-0x398u);
esp-=4;M32(esp,0)=eax;
CP(0x7ba8e2)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x40u,0);
CP(0x7ba8ea)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x38u,0);
edx=eax;
eax=M32(ebp-0x3cu,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7ba91e;}
L7ba8f9:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);

L7ba910:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7ba910;}
L7ba91e:;
M32(esi,8)=eax;
L7ba921:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ba945;}
L7ba925:;
eax=(ebp-0x39cu);
M32(ebp-0x39cu,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7ba93e)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7baa49;
L7ba945:;
ecx=(edi-0x1u);
CP(0x7ba94d)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7ba96e;}
L7ba956:;
M32(ebp-0x18u,0)=0x3e73abcu;
eax=M32(ebp-0x18u,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7ba96e:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x1cu,0)=edi;
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7ba98b:;
ecx=M32(ebp-0x20u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
CP(0x7ba99b)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7ba9c3;}
L7ba9ac:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ba9c3;}
L7ba9b7:;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7ba9c1)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7ba9d6;
L7ba9c3:;
ecx=M32(ebp-0x40u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7ba9d3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7ba9d6:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x44u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7ba9e8;}
L7ba9e0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7ba9e8:;
edx=M32(ebp-0x40u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x44u,0);
M32(ebp-0x3a0u,0)=eax;
eax=(ebp-0x3a0u);
esp-=4;M32(esp,0)=eax;
CP(0x7baa11)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7baa46;}
L7baa15:;
esi=M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=edi;
edi=0;

L7baa20:;
ecx=esi;
CP(0x7baa27)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=(edi+32);
M32(eax+edi-0x4u,0)=0x0u;
M32(eax+edi-0x14u,0)=0x0u;
if((fa!=fb)){goto L7baa20;}
L7baa40:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x1cu,0);
L7baa46:;
ecx=M32(ebp-0x28u,0);
L7baa49:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
M32(esi,12)=edi;
CP(0x7baa60)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x3cu,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7bac51;}
L7baa6c:;
M32(esi,8)=eax;
ecx=(esi+20);
edi=eax;
M32(ebp-0x18u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L7baa87;
L7baa84:;
ecx=M32(ebp-0x18u,0);
L7baa87:;
CP(0x7baa8c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7baadb;}
L7baa93:;
ecx=M32(ebp-0x18u,0);
eax=(edi+1);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M32(ebp-0xc2cu,0)=0x3u;
M64(ebp-0xc38u,0)=v_lo64(x0);
CP(0x7baab8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x38u,0);
esi=eax;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xc38u);
esi=esi+M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7baacf)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7baadb:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x10u;
M32(ebp-0x1cu,0)=esi;
{u32 a=edi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7baa84;}
L7baae7:;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x3cu,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7baafe:;
ecx=(esi+20);
CP(0x7bab06)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x3cu,0)=eax;
CP(0x7bab1a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x20u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7bab37;}
L7bab2b:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x38u,0)=eax;
goto L7bab3e;
L7bab37:;
M32(ebp-0x38u,0)=0xffffffffu;
L7bab3e:;
ecx=M32(ebp-0x3cu,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7bab54;}
L7bab4b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7bab57;
L7bab54:;
eax=eax|0xffffffffu;
L7bab57:;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7babab;}
L7bab60:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7bab92;}
L7bab65:;
edi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x7bab74)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x28u,0);
esp=esp+0x10u;
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bac23;}
L7bab85:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bac23;}
L7bab8d:;
goto L7bcb68;
L7bab92:;
ecx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7baba1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x38u,0)=edx;
goto L7babbb;
L7babab:;
edx=M32(ebp-0x38u,0);
ecx=M32(ebp-0x54u,0);
CP(0x7babb6)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x38u,0)=eax;
L7babbb:;
eax=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7babca;}
L7babc2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcb68;}
L7babca:;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7babf1;}
L7babd1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7babf1;}
L7babd5:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(ebp-0x2cu,0);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x7babe9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x3cu,0);
esp=esp+0xcu;
goto L7babf4;
L7babf1:;
edi=M32(ebp-0x18u,0);
L7babf4:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7bac0c;}
L7babfb:;
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=edi;
CP(0x7bac04)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=M32(ebp-0x20u,0);
esp=esp+0x4u;
goto L7bac20;
L7bac0c:;
edi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7bac1d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7bac20:;
ecx=M32(ebp-0x28u,0);
L7bac23:;
eax=ecx;
ecx=ecx-M32(ebp-0x3cu,0);
eax=eax-M32(ebp-0x3cu,0);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x38u,0);
M32(ebp-0x3a4u,0)=eax;
eax=(ebp-0x3a4u);
esp-=4;M32(esp,0)=eax;
CP(0x7bac51)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7bac51:;
ecx=(esi+20);
CP(0x7bac59)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x24u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x18u,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7ba488;}
L7bac74:;
edi=M32(ebp-0x4cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L7bac81:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7baccb;}
L7bac87:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0xc48u,0)=eax;
M32(ebp-0xc44u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0xc40u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0xc3cu,0)=eax;
eax=(ebp-0xc48u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7bacbe)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x20u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7baccb:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7bac81;}
L7bacd6:;
edx=M32(ebp-0x18u,0);
goto L7ba488;
L7bacde:;
eax=M32(edi,20);
ecx=M32(edi,16);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0xc54u,0)=eax;
eax=M32(edi,24);
M32(ebp-0x4cu,0)=eax;
M32(ebp-0xc50u,0)=eax;
eax=M32(edi,28);
eax=eax&0xfu;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0xc58u,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bae1e;}
L7bad12:;
switch(eax){case 0:goto L7bae01;case 1:goto L7bad70;case 2:goto L7bad19;case 3:goto L7bae1e;case 4:goto L7badd5;case 5:goto L7bb287;case 6:goto L7bb1fe;case 7:goto L7bb1b4;case 8:goto L7bb2a8;case 9:goto L7bb25a;case 10:goto L7bb34e;case 11:goto L7bb32a;case 12:goto L7bb318;case 13:goto L7bb307;case 14:goto L7bb32a;case 15:goto L7bbbc7;case 16:goto L7bbb3a;case 17:goto L7bbaf0;case 18:goto L7bbbe9;case 19:goto L7bbb96;case 20:goto L7bc412;case 21:goto L7bc381;case 22:goto L7bc333;case 23:goto L7bc42f;case 24:goto L7bc3e6;default:BADJMP(0x7bad12,eax);}
L7bad19:;
x0=v_q(M64(ebp-0xc58u,0));
M64(ebp-0x5d4u,0)=v_lo64(x0);
ecx=M32(ebp-0x5d0u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x5d4u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
goto L7bae3f;
L7bad70:;
eax=M32(ebp-0x2cu,0);
edi=0;
edx=eax;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=eax;}
if((fa!=fb)){edi=ecx;}
if((fa!=fb)){eax=eax;}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
eax=0;
{u32 a=M32(ebp-0x4cu,0),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=M32(ebp-0x4cu,0);}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x127409fu;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x466f45du;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(ebp-0x18u,0);
esi=esi^eax;
CP(0x7badd0)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(ebp-0x24u,0);
goto L7bae47;
L7badd5:;
ecx=M32(ebp-0x18u,0);
CP(0x7baddd)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x20u,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7badea)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
goto L7bae5c;
L7bae01:;
ecx=(esi+24);
CP(0x7bae09)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(ebp-0x20u,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
goto L7bae5f;
L7bae1e:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^eax;
L7bae3f:;
ecx=M32(ebp-0x18u,0);
CP(0x7bae47)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
L7bae47:;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
L7bae5c:;
esi=M32(ebp-0x38u,0);
L7bae5f:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7baed8;}
L7bae63:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bae83;}
L7bae72:;
edx=eax;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bae72;}
L7bae83:;
eax=M32(ebp-0x3cu,0);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(edi,0);
edx=M32(ebp-0x3cu,0);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7baecf;}
L7baeb5:;
eax=edi;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(edi+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L7baecf:;
M32(edi,12)=0x0u;
goto L7baf1d;
L7baed8:;
ecx=M32(edi,28);
edx=M32(ebp-0x3cu,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7baf04;}
L7baee5:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+edi;
eax=eax+edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L7baf04:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
edi=edx;
L7baf1d:;
eax=M32(ebp-0xbf8u,0);
ecx=M32(ebp-0xbf4u,0);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(ebp-0xbf0u,0);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(ebp-0xbecu,0);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(ebp-0xbecu,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7baf70;}
L7baf50:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7baf70;}
L7baf56:;
eax=M32(ebp-0xbf8u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7baf70;}
L7baf62:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7baf6d)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7baf6d:;
esp=esp+0x4u;
L7baf70:;
ecx=(esi+24);
CP(0x7baf78)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=edi;
ecx=ecx-eax;
eax=M32(ebp-0x54u,0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(ebp-0x34u,0);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7bafcc;}
L7baf94:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7bafcc;}
L7baf9a:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7bafcc;}
L7bafa2:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7bafad)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L7bafcc;
L7bafb2:;
eax=M32(ebp-0x34u,0);
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xbf8u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x7bafc9)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L7bafcc:;
ecx=M32(ebp-0x54u,0);
{u32 t=(ecx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
L7bafd3:;
ecx=M32(ebp-0x3b0u,0);
CP(0x7bafde)g_esp=esp;eax=f_870c40(ecx,0);esp+=4;
ecx=M32(ebp-0x3b0u,0);
edx=0x2963210u;
CP(0x7bafee)g_esp=esp;eax=f_1968d10(ecx,edx);esp+=4;
ecx=M32(ebp-0x3b0u,0);
edx=0x37727acu;
CP(0x7baffe)g_esp=esp;eax=f_854440(ecx,0);esp+=4;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x3b0u,0);
edx=0xffffd8f0u;
ecx=esi;
M32(ebp-0x54u,0)=esi;
CP(0x7bb013)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x18u,0)=eax;
edi=M32(eax,0);
M32(ebp-0x34u,0)=edi;
{u8 a=M8(edi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bcbc9;}
L7bb025:;
eax=M32(esi,12);
edx=M32(eax-0x14u,0);
ecx=(eax-0x20u);
M32(ebp-0x20u,0)=eax;
eax=edx;
M32(ebp-0x3cu,0)=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7bb349;}
L7bb03f:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L7bb0b3;}
L7bb044:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L7bb1a1;}
L7bb04d:;
eax=M32(ecx,0);
ecx=(edi+24);
M32(ebp-0x2cu,0)=eax;
CP(0x7bb05a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x2cu,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7bb067)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
L7bb07b:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x38u,0)=ecx;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bb092;}
L7bb08a:;
eax=M32(ebp-0x2cu,0);
{u32 a=M32(ecx,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bb0a8;}
L7bb092:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bb0a0;}
L7bb099:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7bb07b;
L7bb0a0:;
ecx=0x29b20e0u;
M32(ebp-0x38u,0)=ecx;
L7bb0a8:;
edi=M32(ebp-0x38u,0);
ecx=M32(ebp-0x3cu,0);
goto L7bb34e;
L7bb0b3:;
esi=S_tt(MD(ecx,0));
x1=v_d(esi);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(ecx,0);da=a;db=b;}
M64(ebp-0x60u,0)=v_lo64(x1);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7bb1a1;}
L7bb0d2:;
eax=(esi-0x1u);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7bb0f7;}
L7bb0da:;
ecx=(edi+20);
CP(0x7bb0e2)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=(esi-0x10u);
ecx=ecx+eax;
M32(ebp-0x38u,0)=ecx;
edi=ecx;
ecx=M32(ebp-0x3cu,0);
goto L7bb34e;
L7bb0f7:;
ecx=(edi+24);
CP(0x7bb0ff)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bb0a0;}
L7bb106:;
x0=v_q(M64(ebp-0x60u,0));
M64(ebp-0x78u,0)=v_lo64(x0);
ecx=M32(ebp-0x74u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x78u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(edi+24);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
CP(0x7bb154)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
x1=v_q(M64(ebp-0x60u,0));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(edx-0x1u);
ecx=ecx&esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
L7bb16d:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(ebp-0x38u,0)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bb18f;}
L7bb17c:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7bb0a8;}
L7bb18f:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bb0a0;}
L7bb19a:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L7bb16d;
L7bb1a1:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bb2a8;}
L7bb1ad:;
switch(eax){case 0:goto L7bb287;case 1:goto L7bb1fe;case 2:goto L7bb1b4;case 3:goto L7bb2a8;case 4:goto L7bb25a;case 5:goto L7bb34e;case 6:goto L7bb32a;case 7:goto L7bb318;case 8:goto L7bb307;case 9:goto L7bb32a;case 10:goto L7bbbc7;case 11:goto L7bbb3a;case 12:goto L7bbaf0;case 13:goto L7bbbe9;case 14:goto L7bbb96;case 15:goto L7bc412;case 16:goto L7bc381;case 17:goto L7bc333;case 18:goto L7bc42f;case 19:goto L7bc3e6;default:BADJMP(0x7bb1ad,eax);}
L7bb1b4:;
x0=v_q(M64(ecx,0));
M64(ebp-0x78u,0)=v_lo64(x0);
edx=M32(ebp-0x74u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x78u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7bb2cb;
L7bb1fe:;
x0=v_q(M64(ecx,0));
eax=M32(ecx,8);
ecx=0;
M64(ebp-0x7cu,0)=v_lo64(x0);
esi=M32(ebp-0x7cu,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x78u,0);
if((fa==fb)){esi=ecx;}
M32(ebp-0x74u,0)=eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
goto L7bb2c9;
L7bb25a:;
ecx=(edi+24);
CP(0x7bb262)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
esi=eax;
ecx=M32(ecx,0);
ecx=ecx+0xcu;
CP(0x7bb271)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
goto L7bb2e7;
L7bb287:;
ecx=(edi+24);
CP(0x7bb28f)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ebp-0x3cu,0);
edi=(edx-0x1u);
edi=edi&M32(ecx,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
goto L7bb2f0;
L7bb2a8:;
eax=M32(ecx,0);
ecx=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7bb2c9:;
esi=esi^eax;
L7bb2cb:;
ecx=(edi+24);
CP(0x7bb2d3)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
L7bb2e7:;
ecx=M32(ebp-0x3cu,0);

L7bb2f0:;
eax=M32(edi,28);
eax=eax&0xfu;
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bb338;}
L7bb2fb:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bb32a;}
L7bb300:;
switch(eax){case 0:goto L7bb34e;case 1:goto L7bb32a;case 2:goto L7bb318;case 3:goto L7bb307;case 4:goto L7bb32a;case 5:goto L7bbbc7;case 6:goto L7bbb3a;case 7:goto L7bbaf0;case 8:goto L7bbbe9;case 9:goto L7bbb96;case 10:goto L7bc412;case 11:goto L7bc381;case 12:goto L7bc333;case 13:goto L7bc42f;case 14:goto L7bc3e6;default:BADJMP(0x7bb300,eax);}
L7bb307:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=MD(ecx,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7bb34e;}
L7bb316:;
goto L7bb338;
L7bb318:;
edx=ecx;
ecx=(edi+16);
CP(0x7bb322)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
ecx=M32(ebp-0x3cu,0);
edx=(u8)eax;
goto L7bb334;
L7bb32a:;
eax=M32(edi,16);
edx=0;
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L7bb334:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bb34e;}
L7bb338:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bb349;}
L7bb342:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L7bb2f0;
L7bb349:;
edi=0x29b20e0u;
L7bb34e:;
esi=M32(ebp-0x34u,0);
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bc570;}
L7bb361:;
eax=M32(ecx,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bb380;}
L7bb368:;
M32(ebp-0x18u,0)=0x4404d0au;
eax=M32(ebp-0x18u,0);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7bb380:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bb3ab;}
L7bb385:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L7bb3d4;}
L7bb393:;
M32(ebp-0x18u,0)=0x440cf76u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7bb3ab:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bb3d4;}
L7bb3b0:;
CP(0x7bb3b5)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7bb3d1;}
L7bb3b9:;
M32(ebp-0x18u,0)=0x4415236u;
eax=M32(ebp-0x18u,0);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7bb3d1:;
ecx=M32(ebp-0x3cu,0);
L7bb3d4:;
edx=M32(ecx,12);
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bbadd;}
L7bb3e0:;
eax=M32(esi,8);
x0=v_q(M64(ecx,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L7bbadd;}
L7bb3fe:;
x0=(V){0,0,0,0};
M32(ebp-0x18f0u,0)=0x0u;
edx=(ebp-0x1958u);
M64(ebp-0x18f8u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x1958u,0)=x0;
MV(ebp-0x1948u,0)=x0;
MV(ebp-0x1938u,0)=x0;
MV(ebp-0x1928u,0)=x0;
MV(ebp-0x1918u,0)=x0;
MV(ebp-0x1908u,0)=x0;
CP(0x7bb44a)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x1958u);
eax=(ebp-0x3a8u);
M32(ebp-0x3a8u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7bb466)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
edi=edi+eax;
esp=esp+0x4u;
M32(ebp-0x2cu,0)=edi;
edi=M32(ebp-0x3cu,0);
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bb48c;}
L7bb477:;
x1=v_q(M64(edi,0));
ecx=(ebp-0x1958u);
g_x1=x1;CP(0x7bb486)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x3a8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7bb48c:;
{u32 t=(ebp-0x2cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=(ebp-0x3a8u);
ecx=(ebp-0x1958u);
CP(0x7bb4a0)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x3a8u,0);
ecx=esi;
{u32 t=(ebp-0x2cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
esp-=4;M32(esp,0)=edi;
CP(0x7bb4b1)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x3a8u,0);
ecx=edx;
M32(ebp-0x38u,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7bb4e8;}
L7bb4c5:;
{u32 t=(ebp-0x2cu),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx+ecx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp-0x3a8u,0)=edx;
CP(0x7bb4d8)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edi=eax;
esp=esp+0x4u;
M32(ebp-0x38u,0)=edi;
M32(ebp-0x3a8u,0)=edi;
goto L7bb4ea;
L7bb4e8:;
edi=eax;
L7bb4ea:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7bbac5;}
L7bb4f6:;
{u32 a=M32(ebp-0x2cu,0),b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7bbac5;}
L7bb503:;
eax=M32(esi,8);
M32(ebp-0x24u,0)=eax;
eax=M8(esi,6);
M32(ebp-0x4cu,0)=eax;
eax=(esi+24);
ecx=eax;
M32(ebp-0x28u,0)=eax;
CP(0x7bb51d)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x1cu,0)=eax;
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7bb6d6;}
L7bb529:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7bb53a:;
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=M32(esi,8);
M32(ebp-0x40u,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x44u,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x50u,0)=eax;
CP(0x7bb55b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(ebp-0x54u,0);
M32(ebp-0x48u,0)=eax;
ecx=(edi+20);
CP(0x7bb569)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x30u,0);
M32(ebp-0x64u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7bb586;}
L7bb57a:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x70u,0)=eax;
goto L7bb58d;
L7bb586:;
M32(ebp-0x70u,0)=0xffffffffu;
L7bb58d:;
ecx=M32(ebp-0x44u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7bb5a3;}
L7bb59a:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7bb5a6;
L7bb5a3:;
eax=eax|0xffffffffu;
L7bb5a6:;
{u32 a=M32(ebp-0x70u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x5cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7bb5f8;}
L7bb5af:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7bb5e4;}
L7bb5b4:;
eax=M32(ebp-0x64u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x64u,0);
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7bb5c6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x30u,0);
esp=esp+0x10u;
M32(ebp-0x70u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bb66c;}
L7bb5d7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bb66c;}
L7bb5df:;
goto L7bcbe2;
L7bb5e4:;
ecx=M32(ebp-0x64u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7bb5f3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L7bb602;
L7bb5f8:;
edx=M32(ebp-0x70u,0);
ecx=edi;
CP(0x7bb602)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7bb602:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x70u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bb614;}
L7bb60c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcbe2;}
L7bb614:;
edx=M32(ebp-0x44u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bb63d;}
L7bb61b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bb63d;}
L7bb61f:;
eax=M32(ebp-0x38u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x40u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x70u,0);esp-=4;M32(esp,0)=t;}
CP(0x7bb637)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x44u,0);
esp=esp+0xcu;
L7bb63d:;
eax=M32(ebp-0x5cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7bb655;}
L7bb644:;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=edi;
CP(0x7bb650)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7bb669;
L7bb655:;
ecx=M32(ebp-0x64u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7bb666)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7bb669:;
ecx=M32(ebp-0x30u,0);
L7bb66c:;
esi=M32(ebp-0x64u,0);
eax=ecx;
eax=eax-M32(ebp-0x44u,0);
edx=esi;
ecx=ecx-M32(ebp-0x44u,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x70u,0);
ecx=M32(ebp-0x50u,0);
M32(ebp-0x3b4u,0)=eax;
eax=(ebp-0x3b4u);
esp-=4;M32(esp,0)=eax;
CP(0x7bb69f)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x50u,0);
CP(0x7bb6a7)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x34u,0);
edx=eax;
eax=M32(ebp-0x38u,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7bb6d1;}
L7bb6b6:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);
L7bb6c3:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7bb6c3;}
L7bb6d1:;
M32(esi,8)=eax;
goto L7bb6d9;
L7bb6d6:;
edi=M32(ebp-0x54u,0);
L7bb6d9:;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bb700;}
L7bb6e0:;
eax=(ebp-0x3b8u);
M32(ebp-0x3b8u,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7bb6f9)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7bb7fa;
L7bb700:;
ecx=(eax-0x1u);
CP(0x7bb708)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
ecx=(eax+1);
M32(ebp-0x5cu,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7bb729;}
L7bb713:;
M32(ebp-0x5cu,0)=0x3e73abcu;
eax=M32(ebp-0x5cu,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
goto L7bca75;
L7bb729:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7bb743:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(edi+20);
M32(ebp-0x70u,0)=eax;
CP(0x7bb751)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x70u,0);
M32(ebp-0x30u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7bb778;}
L7bb762:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7bb778;}
L7bb76d:;
edx=ecx;
ecx=edi;
CP(0x7bb776)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7bb78b;
L7bb778:;
ecx=M32(ebp-0x30u,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7bb788)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7bb78b:;
ecx=M32(ebp-0x70u,0);
M32(ebp-0x40u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bb79d;}
L7bb795:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcbe2;}
L7bb79d:;
edx=M32(ebp-0x30u,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x40u,0);
M32(ebp-0x3bcu,0)=eax;
eax=(ebp-0x3bcu);
esp-=4;M32(esp,0)=eax;
CP(0x7bb7c6)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7bb7f7;}
L7bb7cd:;
edi=0;
esi=eax;
L7bb7d1:;
ecx=M32(ebp-0x28u,0);
CP(0x7bb7d9)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=(edi+32);
M32(eax+edi-0x4u,0)=0x0u;
M32(eax+edi-0x14u,0)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L7bb7d1;}
L7bb7f1:;
esi=M32(ebp-0x34u,0);
edi=M32(ebp-0x54u,0);
L7bb7f7:;
ecx=M32(ebp-0x5cu,0);
L7bb7fa:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x2cu,0);
M32(esi,12)=eax;
CP(0x7bb814)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7bba0c;}
L7bb820:;
M32(esi,8)=eax;
ecx=(esi+20);
M32(ebp-0x5cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x70u,0)=ecx;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x28u,0)=esi;
goto L7bb843;
L7bb840:;
ecx=M32(ebp-0x70u,0);
L7bb843:;
CP(0x7bb848)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bb897;}
L7bb84f:;
eax=M32(ebp-0x5cu,0);
ecx=M32(ebp-0x70u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xc5cu,0)=0x3u;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M64(ebp-0xc68u,0)=v_lo64(x0);
CP(0x7bb875)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x34u,0);
esi=eax;
esi=esi+M32(ebp-0x28u,0);
eax=(ebp-0xc68u);
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(edi);CP(0x7bb88b)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x28u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7bb897:;
eax=M32(ebp-0x5cu,0);
esi=esi+0x10u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=esi;
M32(ebp-0x5cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7bb840;}
L7bb8a9:;
{u32 a=M32(ebp-0x38u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x34u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
if((fa>fb)){goto L7bcaa2;}
L7bb8be:;
ecx=(esi+20);
CP(0x7bb8c6)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x5cu,0)=eax;
ecx=(edi+20);
eax=M32(ebp-0x24u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x70u,0)=eax;
CP(0x7bb8da)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x2cu,0);
M32(ebp-0x34u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7bb8f7;}
L7bb8eb:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x28u,0)=eax;
goto L7bb8fe;
L7bb8f7:;
M32(ebp-0x28u,0)=0xffffffffu;
L7bb8fe:;
ecx=M32(ebp-0x70u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7bb914;}
L7bb90b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7bb917;
L7bb914:;
eax=eax|0xffffffffu;
L7bb917:;
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x30u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7bb967;}
L7bb920:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7bb953;}
L7bb925:;
eax=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x34u,0);
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7bb937)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bb9d8;}
L7bb945:;
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bb9d8;}
L7bb94e:;
goto L7bcbe2;
L7bb953:;
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7bb962)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L7bb971;
L7bb967:;
edx=M32(ebp-0x28u,0);
ecx=edi;
CP(0x7bb971)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7bb971:;
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bb983;}
L7bb97b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcbe2;}
L7bb983:;
edx=M32(ebp-0x70u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bb9ac;}
L7bb98a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bb9ac;}
L7bb98e:;
eax=M32(ebp-0x38u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x24u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x7bb9a6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x70u,0);
esp=esp+0xcu;
L7bb9ac:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7bb9c4;}
L7bb9b3:;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=edi;
CP(0x7bb9bf)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7bb9d8;
L7bb9c4:;
ecx=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7bb9d5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7bb9d8:;
ecx=M32(ebp-0x34u,0);
edi=M32(ebp-0x2cu,0);
eax=edi;
eax=eax-M32(ebp-0x70u,0);
edi=edi-M32(ebp-0x70u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x28u,0);
M32(ebp-0x3c0u,0)=eax;
eax=(ebp-0x3c0u);
esp-=4;M32(esp,0)=eax;
CP(0x7bba0c)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7bba0c:;
ecx=(esi+20);
CP(0x7bba14)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x4cu,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x5cu,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x70u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7bba90;}
L7bba2b:;
edi=M32(ebp-0x1cu,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L7bba38:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bba82;}
L7bba3e:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0xc78u,0)=eax;
M32(ebp-0xc74u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0xc70u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0xc6cu,0)=eax;
eax=(ebp-0xc78u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7bba75)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x70u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7bba82:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x70u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7bba38;}
L7bba8d:;
edx=M32(ebp-0x5cu,0);
L7bba90:;
ecx=M32(ebp-0x1cu,0);
L7bba93:;
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bbab0;}
L7bba9b:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0x54u,0);
CP(0x7bbaad)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L7bbab0:;
ecx=M32(ebp-0x3cu,0);
edx=esi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x54u,0);
SG(edi);CP(0x7bbabe)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L7bc56d;
L7bbac5:;
M32(ebp-0x5cu,0)=0x3f0297eu;
eax=M32(ebp-0x5cu,0);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
goto L7bca75;
L7bbadd:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bbbe9;}
L7bbae9:;
switch(eax){case 0:goto L7bbbc7;case 1:goto L7bbb3a;case 2:goto L7bbaf0;case 3:goto L7bbbe9;case 4:goto L7bbb96;case 5:goto L7bc412;case 6:goto L7bc381;case 7:goto L7bc333;case 8:goto L7bc42f;case 9:goto L7bc3e6;default:BADJMP(0x7bbae9,eax);}
L7bbaf0:;
x0=v_q(M64(ecx,0));
M64(ebp-0x68u,0)=v_lo64(x0);
edx=M32(ebp-0x64u,0);
edx=edx&0x7fffffffu;
eax=edx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x68u,0);
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x5bd1e995u;
goto L7bbc0c;
L7bbb3a:;
x0=v_q(M64(ecx,0));
eax=M32(ecx,8);
ecx=0;
M64(ebp-0x6cu,0)=v_lo64(x0);
esi=M32(ebp-0x6cu,0);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x68u,0);
if((fa==fb)){esi=ecx;}
M32(ebp-0x64u,0)=eax;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
goto L7bbc0a;
L7bbb96:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x5cu,0)=eax;
CP(0x7bbba3)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x3cu,0);
edi=eax;
ecx=M32(ecx,0);
ecx=ecx+0xcu;
CP(0x7bbbb2)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax&edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L7bbc2e;
L7bbbc7:;
eax=(esi+24);
ecx=eax;
M32(ebp-0x5cu,0)=eax;
CP(0x7bbbd4)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(ebp-0x3cu,0);
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&M32(ecx,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
goto L7bbc31;
L7bbbe9:;
eax=M32(ecx,0);
ecx=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L7bbc0a:;
esi=esi^eax;
L7bbc0c:;
edi=M32(ebp-0x34u,0);
eax=(edi+24);
ecx=eax;
M32(ebp-0x5cu,0)=eax;
CP(0x7bbc1c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=(edx-0x1u);
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
L7bbc2e:;
esi=M32(ebp-0x34u,0);
L7bbc31:;
edi=edi+eax;
M32(ebp-0x38u,0)=edi;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bbc48;}
L7bbc3c:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bc52e;}
L7bbc48:;
ecx=esi;
CP(0x7bbc4f)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(ebp-0x70u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bc2f8;}
L7bbc5a:;
x0=(V){0,0,0,0};
M32(ebp-0x1960u,0)=eax;
edx=(ebp-0x19c8u);
M64(ebp-0x1968u,0)=v_lo64(x0);
ecx=esi;
MV(ebp-0x19c8u,0)=x0;
MV(ebp-0x19b8u,0)=x0;
MV(ebp-0x19a8u,0)=x0;
MV(ebp-0x1998u,0)=x0;
MV(ebp-0x1988u,0)=x0;
MV(ebp-0x1978u,0)=x0;
CP(0x7bbca2)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(ebp-0x19c8u);
eax=(ebp-0x3c4u);
M32(ebp-0x3c4u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7bbcbe)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
edi=edi+eax;
esp=esp+0x4u;
M32(ebp-0x5cu,0)=edi;
edi=M32(ebp-0x3cu,0);
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bbce4;}
L7bbccf:;
x1=v_q(M64(edi,0));
ecx=(ebp-0x19c8u);
g_x1=x1;CP(0x7bbcde)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(ebp-0x3c4u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L7bbce4:;
{u32 t=(ebp-0x5cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=(ebp-0x3c4u);
ecx=(ebp-0x19c8u);
CP(0x7bbcf8)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(ebp-0x3c4u,0);
ecx=esi;
{u32 t=(ebp-0x5cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
esp-=4;M32(esp,0)=edi;
CP(0x7bbd09)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edx=eax;
esp=esp+0x4u;
eax=M32(ebp-0x3c4u,0);
ecx=edx;
M32(ebp-0x70u,0)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L7bbd40;}
L7bbd1d:;
{u32 t=(ebp-0x5cu),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx+ecx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp-0x3c4u,0)=edx;
CP(0x7bbd30)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
edi=eax;
esp=esp+0x4u;
M32(ebp-0x70u,0)=edi;
M32(ebp-0x3c4u,0)=edi;
goto L7bbd42;
L7bbd40:;
edi=eax;
L7bbd42:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7bbac5;}
L7bbd4e:;
{u32 a=M32(ebp-0x5cu,0),b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L7bbac5;}
L7bbd5b:;
eax=M32(esi,8);
ecx=(esi+24);
M32(ebp-0x2cu,0)=eax;
eax=M8(esi,6);
M32(ebp-0x38u,0)=eax;
CP(0x7bbd70)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x24u,0)=eax;
{u32 a=edi,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7bbf33;}
L7bbd7c:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7bbd8d:;
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x4cu,0)=eax;
eax=M32(esi,8);
M32(ebp-0x28u,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=(esi+20);
ecx=eax;
M32(ebp-0x30u,0)=eax;
CP(0x7bbdae)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(ebp-0x54u,0);
M32(ebp-0x40u,0)=eax;
ecx=(edi+20);
CP(0x7bbdbc)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x4cu,0);
M32(ebp-0x44u,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7bbdd9;}
L7bbdcd:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x50u,0)=eax;
goto L7bbde0;
L7bbdd9:;
M32(ebp-0x50u,0)=0xffffffffu;
L7bbde0:;
ecx=M32(ebp-0x1cu,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7bbdf6;}
L7bbded:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7bbdf9;
L7bbdf6:;
eax=eax|0xffffffffu;
L7bbdf9:;
{u32 a=M32(ebp-0x50u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7bbe4b;}
L7bbe02:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7bbe37;}
L7bbe07:;
eax=M32(ebp-0x44u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x44u,0);
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7bbe19)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x4cu,0);
esp=esp+0x10u;
M32(ebp-0x50u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bbebf;}
L7bbe2a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bbebf;}
L7bbe32:;
goto L7bcbe2;
L7bbe37:;
ecx=M32(ebp-0x44u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7bbe46)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L7bbe55;
L7bbe4b:;
edx=M32(ebp-0x50u,0);
ecx=edi;
CP(0x7bbe55)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7bbe55:;
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x50u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bbe67;}
L7bbe5f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcbe2;}
L7bbe67:;
edx=M32(ebp-0x1cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bbe90;}
L7bbe6e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bbe90;}
L7bbe72:;
eax=M32(ebp-0x70u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x28u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
CP(0x7bbe8a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L7bbe90:;
eax=M32(ebp-0x48u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7bbea8;}
L7bbe97:;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=edi;
CP(0x7bbea3)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7bbebc;
L7bbea8:;
ecx=M32(ebp-0x44u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7bbeb9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7bbebc:;
ecx=M32(ebp-0x4cu,0);
L7bbebf:;
esi=M32(ebp-0x44u,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
edx=esi;
ecx=ecx-M32(ebp-0x1cu,0);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x50u,0);
ecx=M32(ebp-0x30u,0);
M32(ebp-0x3c8u,0)=eax;
eax=(ebp-0x3c8u);
esp-=4;M32(esp,0)=eax;
CP(0x7bbef2)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=M32(ebp-0x30u,0);
CP(0x7bbefa)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
esi=M32(ebp-0x34u,0);
edx=eax;
eax=M32(ebp-0x70u,0);
ecx=M32(esi,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7bbf2e;}
L7bbf09:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+0xcu;
ecx=ecx+edx;
edx=eax;
edx=edx-M32(esi,8);

L7bbf20:;
M32(ecx,0)=0x0u;
ecx=(ecx+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L7bbf20;}
L7bbf2e:;
M32(esi,8)=eax;
goto L7bbf36;
L7bbf33:;
edi=M32(ebp-0x54u,0);
L7bbf36:;
eax=M32(ebp-0x5cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bbf5d;}
L7bbf3d:;
eax=(ebp-0x3ccu);
M32(ebp-0x3ccu,0)=0x29b20c0u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+24);
CP(0x7bbf56)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
ecx=0;
goto L7bc061;
L7bbf5d:;
ecx=(eax-0x1u);
CP(0x7bbf65)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
ecx=(eax+1);
M32(ebp-0x4cu,0)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L7bbf86;}
L7bbf70:;
M32(ebp-0x5cu,0)=0x3e73abcu;
eax=M32(ebp-0x5cu,0);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
goto L7bca75;
L7bbf86:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0x5cu,0)=eax;
M8(ebp-0x11u,0)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bcaa2;}
L7bbfa0:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(edi+20);
M32(ebp-0x28u,0)=eax;
CP(0x7bbfae)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x1cu,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7bbfd5;}
L7bbfbf:;
ecx=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7bbfd5;}
L7bbfca:;
edx=ecx;
ecx=edi;
CP(0x7bbfd3)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L7bbfe8;
L7bbfd5:;
ecx=M32(ebp-0x1cu,0);
eax=M32(eax,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7bbfe5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7bbfe8:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bbffa;}
L7bbff2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcbe2;}
L7bbffa:;
edx=M32(ebp-0x1cu,0);
eax=M8(ebp-0x11u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(ebp-0x30u,0);
M32(ebp-0x3d0u,0)=eax;
eax=(ebp-0x3d0u);
esp-=4;M32(esp,0)=eax;
CP(0x7bc023)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
eax=M32(ebp-0x5cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L7bc05e;}
L7bc02a:;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x1cu,0)=eax;
L7bc034:;
ecx=(esi+24);
CP(0x7bc03c)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x28u,0);
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
ecx=ecx+0x20u;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=ecx;
if((fa!=fb)){goto L7bc034;}
L7bc05b:;
edi=M32(ebp-0x54u,0);
L7bc05e:;
ecx=M32(ebp-0x4cu,0);
L7bc061:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(esi+24);
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esi,5)=(u8)eax;
eax=M32(ebp-0x5cu,0);
M32(esi,12)=eax;
CP(0x7bc07b)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
eax=M32(ebp-0x70u,0);
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L7bc26c;}
L7bc087:;
M32(esi,8)=eax;
ecx=(esi+20);
M32(ebp-0x5cu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=eax;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=esi;
goto L7bc0a3;
L7bc0a0:;
ecx=M32(ebp-0x4cu,0);
L7bc0a3:;
CP(0x7bc0a8)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
{u32 a=M32(eax+esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bc0f7;}
L7bc0af:;
eax=M32(ebp-0x5cu,0);
ecx=M32(ebp-0x4cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xc7cu,0)=0x3u;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
M64(ebp-0xc88u,0)=v_lo64(x0);
CP(0x7bc0d5)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edx=M32(ebp-0x34u,0);
esi=eax;
esi=esi+M32(ebp-0x1cu,0);
eax=(ebp-0xc88u);
esp-=4;M32(esp,0)=eax;
ecx=edi;
SG(edi);CP(0x7bc0eb)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
x0=MV(esi,0);
esi=M32(ebp-0x1cu,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7bc0f7:;
eax=M32(ebp-0x5cu,0);
esi=esi+0x10u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x5cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7bc0a0;}
L7bc109:;
{u32 a=M32(ebp-0x70u,0),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x34u,0);
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x11u,0)=(u8)eax;
if((fa>fb)){goto L7bcaa2;}
L7bc11e:;
ecx=(esi+20);
CP(0x7bc126)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
M32(ebp-0x5cu,0)=eax;
ecx=(edi+20);
eax=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x34u,0)=eax;
CP(0x7bc13a)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
edx=M32(ebp-0x28u,0);
M32(ebp-0x4cu,0)=eax;
ecx=(edx-0x1u);
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7bc157;}
L7bc14b:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
M32(ebp-0x1cu,0)=eax;
goto L7bc15e;
L7bc157:;
M32(ebp-0x1cu,0)=0xffffffffu;
L7bc15e:;
ecx=M32(ebp-0x34u,0);
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L7bc174;}
L7bc16b:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L7bc177;
L7bc174:;
eax=eax|0xffffffffu;
L7bc177:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x30u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L7bc1c7;}
L7bc180:;
esp-=4;M32(esp,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7bc1b3;}
L7bc185:;
eax=M32(ebp-0x4cu,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x4cu,0);
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7bc197)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bc238;}
L7bc1a5:;
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bc238;}
L7bc1ae:;
goto L7bcbe2;
L7bc1b3:;
ecx=M32(ebp-0x4cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=eax;CP(0x7bc1c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
goto L7bc1d1;
L7bc1c7:;
edx=M32(ebp-0x1cu,0);
ecx=edi;
CP(0x7bc1d1)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L7bc1d1:;
ecx=M32(ebp-0x28u,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bc1e3;}
L7bc1db:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L7bcbe2;}
L7bc1e3:;
edx=M32(ebp-0x34u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bc20c;}
L7bc1ea:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bc20c;}
L7bc1ee:;
eax=M32(ebp-0x70u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x2cu,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x7bc206)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x34u,0);
esp=esp+0xcu;
L7bc20c:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7bc224;}
L7bc213:;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
edx=eax;
ecx=edi;
CP(0x7bc21f)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L7bc238;
L7bc224:;
ecx=M32(ebp-0x4cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x7bc235)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L7bc238:;
ecx=M32(ebp-0x4cu,0);
edi=M32(ebp-0x28u,0);
eax=edi;
eax=eax-M32(ebp-0x34u,0);
edi=edi-M32(ebp-0x34u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x11u,0);
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ebp-0x1cu,0);
M32(ebp-0x3d4u,0)=eax;
eax=(ebp-0x3d4u);
esp-=4;M32(esp,0)=eax;
CP(0x7bc26c)g_esp=esp;eax=f_1969590(ecx,0);esp+=8;
L7bc26c:;
ecx=(esi+20);
CP(0x7bc274)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x38u,0);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x5cu,0)=edx;
ecx=(edx-0x1u);
M32(ebp-0x70u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L7bc2f0;}
L7bc28b:;
edi=M32(ebp-0x24u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L7bc298:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bc2e2;}
L7bc29e:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(ebp-0xc98u,0)=eax;
M32(ebp-0xc94u,0)=ecx;
eax=M32(edi,8);
ecx=M32(ebp-0x54u,0);
M32(ebp-0xc90u,0)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(ebp-0xc8cu,0)=eax;
eax=(ebp-0xc98u);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x7bc2d5)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(ebp-0x70u,0);
esp=esp+0x4u;
MV(eax,0)=x0;
L7bc2e2:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(ebp-0x70u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L7bc298;}
L7bc2ed:;
edx=M32(ebp-0x5cu,0);
L7bc2f0:;
ecx=M32(ebp-0x24u,0);
goto L7bba93;
L7bc2f8:;
eax=M32(edi,20);
ecx=M32(edi,16);
M32(ebp-0x24u,0)=eax;
M32(ebp-0xca4u,0)=eax;
eax=M32(edi,24);
M32(ebp-0x4cu,0)=eax;
M32(ebp-0xca0u,0)=eax;
eax=M32(edi,28);
eax=eax&0xfu;
M32(ebp-0x2cu,0)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0xca8u,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L7bc42f;}
L7bc32c:;
switch(eax){case 0:goto L7bc412;case 1:goto L7bc381;case 2:goto L7bc333;case 3:goto L7bc42f;case 4:goto L7bc3e6;default:BADJMP(0x7bc32c,eax);}
L7bc333:;
x0=v_q(M64(ebp-0xca8u,0));
M64(ebp-0x78u,0)=v_lo64(x0);
ecx=M32(ebp-0x74u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x78u,0);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=eax*0x5bd1e995u;
goto L7bc450;
L7bc381:;
eax=M32(ebp-0x24u,0);
edi=0;
edx=eax;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=eax;}
if((fa!=fb)){edi=ecx;}
if((fa!=fb)){eax=eax;}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
eax=0;
{u32 a=M32(ebp-0x4cu,0),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=M32(ebp-0x4cu,0);}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
esi=eax*0x127409fu;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
eax=eax*0x466f45du;
esi=esi^eax;
eax=ecx*0x4f9ffb7u;
ecx=M32(ebp-0x5cu,0);
esi=esi^eax;
CP(0x7bc3e1)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
edi=M32(ebp-0x38u,0);
goto L7bc458;
L7bc3e6:;
ecx=M32(ebp-0x5cu,0);
CP(0x7bc3ee)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=M32(ebp-0x2cu,0);
esi=eax;
ecx=ecx+0xcu;
CP(0x7bc3fb)g_esp=esp;eax=f_7eac10(ecx,0);esp+=4;
ecx=M32(ebp-0x34u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+esi;
goto L7bc46d;
L7bc412:;
ecx=(esi+24);
CP(0x7bc41a)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(ebp-0x2cu,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
goto L7bc470;
L7bc42f:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
esi=eax*0xc2b2ae35u;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi^eax;
L7bc450:;
ecx=M32(ebp-0x5cu,0);
CP(0x7bc458)g_esp=esp;eax=f_1969560(ecx,0);esp+=4;
L7bc458:;
ecx=M32(ebp-0x34u,0);
edx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&esi;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
L7bc46d:;
esi=M32(ebp-0x34u,0);
L7bc470:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bc4e9;}
L7bc474:;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bc494;}
L7bc483:;
edx=eax;
eax=M32(edx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bc483;}
L7bc494:;
eax=M32(ebp-0x70u,0);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(edi,0);
edx=M32(ebp-0x70u,0);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bc4e0;}
L7bc4c6:;
eax=edi;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(edi+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L7bc4e0:;
M32(edi,12)=0x0u;
goto L7bc52e;
L7bc4e9:;
ecx=M32(edi,28);
edx=M32(ebp-0x70u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bc515;}
L7bc4f6:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+edi;
eax=eax+edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L7bc515:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
edi=edx;
L7bc52e:;
edx=M32(ebp-0x3cu,0);
eax=M32(edx,0);
ecx=M32(edx,4);
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(edx,8);
M32(edi,24)=eax;
eax=M32(edx,12);
eax=eax^M32(edi,28);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7bc570;}
L7bc554:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7bc570;}
L7bc55a:;
eax=M32(edx,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7bc570;}
L7bc562:;
ecx=M32(ebp-0x54u,0);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x7bc56d)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L7bc56d:;
esp=esp+0x4u;
L7bc570:;
eax=M32(ebp-0x20u,0);
esi=M32(ebp-0x54u,0);
x0=MV(eax-0x10u,0);
MV(edi,0)=x0;
eax=M32(esi,12);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L7bc5a5;}
L7bc586:;
edx=M32(ebp-0x18u,0);
edx=M32(edx,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7bc5a5;}
L7bc591:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7bc5a5;}
L7bc59a:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7bc5a2)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L7bc5a5:;
{u32 t=(esi+12),b=0xffffffe0u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=0x3f2d364u;
CP(0x7bc5b3)g_esp=esp;eax=f_7ed410(ecx,0);esp+=4;
edi=M32(ebp-0x3acu,0);
ecx=(edi+1040);
CP(0x7bc5c4)g_esp=esp;eax=f_6f8770(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7bc5ff;}
L7bc5c8:;
esp-=4;M32(esp,0)=0x14u;
SG(ebx);CP(0x7bc5cf)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x5cu,0)=eax;
M32(ebp-0x4u,0)=0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bc5ea;}
L7bc5e0:;
esp-=4;M32(esp,0)=edi;
ecx=eax;
CP(0x7bc5e8)g_esp=esp;eax=f_86b860(ecx,0);esp+=8;
goto L7bc5ec;
L7bc5ea:;
eax=0;
L7bc5ec:;
esp-=4;M32(esp,0)=eax;
ecx=(edi+1040);
M32(ebp-0x4u,0)=0xffffffffu;
SG(ebx);CP(0x7bc5ff)g_esp=esp;eax=f_7ec160(ecx,edx);esp+=8;edx=RG(edx);
L7bc5ff:;
esi=M32(ebp-0x3acu,0);
edi=(esi+1640);
M8(esi,1093)=0x0u;
ecx=edi;
CP(0x7bc619)g_esp=esp;eax=f_6f8770(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7bc676;}
L7bc61d:;
edx=esi;
ecx=(ebp-0x5e4u);
CP(0x7bc62a)g_esp=esp;eax=f_7f0770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
M32(ebp-0x4u,0)=0x9u;
ecx=(ebp-0x5ecu);
CP(0x7bc63e)g_esp=esp;eax=f_7f0800(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x7bc646)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x5ecu);
CP(0x7bc651)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x5e4u);
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x7bc663)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp-0x8u;
ecx=esp;
esp-=4;M32(esp,0)=edi;
CP(0x7bc66e)g_esp=esp;eax=f_6f5290(ecx,0);esp+=8;edx=RG(edx);
SG(ebx);SG(edi);CP(0x7bc673)g_esp=esp;eax=f_b39850(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L7bc676:;
esi=esi+0x670u;
ecx=esi;
CP(0x7bc683)g_esp=esp;eax=f_6f8770(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7bc6e4;}
L7bc687:;
edx=M32(ebp-0x3acu,0);
ecx=(ebp-0x5f4u);
CP(0x7bc698)g_esp=esp;eax=f_7f0770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
M32(ebp-0x4u,0)=0xau;
ecx=(ebp-0x5fcu);
CP(0x7bc6ac)g_esp=esp;eax=f_7f0910(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7bc6b4)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x5fcu);
CP(0x7bc6bf)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x5f4u);
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x7bc6d1)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp-0x8u;
ecx=esp;
esp-=4;M32(esp,0)=esi;
CP(0x7bc6dc)g_esp=esp;eax=f_6f5290(ecx,0);esp+=8;edx=RG(edx);
SG(ebx);SG(edi);CP(0x7bc6e1)g_esp=esp;eax=f_b39850(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L7bc6e4:;
esi=M32(ebp-0x3acu,0);
esi=esi+0x678u;
ecx=esi;
CP(0x7bc6f7)g_esp=esp;eax=f_6f8770(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7bc758;}
L7bc6fb:;
edx=M32(ebp-0x3acu,0);
ecx=(ebp-0x604u);
CP(0x7bc70c)g_esp=esp;eax=f_7f0770(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
M32(ebp-0x4u,0)=0xbu;
ecx=(ebp-0x60cu);
CP(0x7bc720)g_esp=esp;eax=f_7f0a20(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x7bc728)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x60cu);
CP(0x7bc733)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(ebp-0x604u);
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x7bc745)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp-0x8u;
ecx=esp;
esp-=4;M32(esp,0)=esi;
CP(0x7bc750)g_esp=esp;eax=f_6f5290(ecx,0);esp+=8;edx=RG(edx);
SG(ebx);SG(edi);CP(0x7bc755)g_esp=esp;eax=f_b39850(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L7bc758:;
ecx=M32(ebp-0x3acu,0);
CP(0x7bc763)g_esp=esp;eax=f_1200850(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bc83c;}
L7bc76d:;
ecx=esi;
CP(0x7bc774)g_esp=esp;eax=f_1205750(ecx,0);esp+=4;
ecx=esi;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7bc784;}
L7bc77a:;
CP(0x7bc77f)g_esp=esp;eax=f_d79090(ecx,0);esp+=4;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
goto L7bc78b;
L7bc784:;
CP(0x7bc789)g_esp=esp;eax=f_11f1b10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=((i8)fr==0);}}
L7bc78b:;
esi=M32(ebp-0x3acu,0);
eax=(eax&0xffffff00u)|(u8)((zf?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L7bc842;}
L7bc79c:;
ecx=(esi+1856);
SG(ebx);SG(edi);CP(0x7bc7a7)g_esp=esp;eax=f_802520(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L7bc842;}
L7bc7af:;
edx=esi;
ecx=(ebp-0x614u);
CP(0x7bc7bc)g_esp=esp;eax=f_7f0b30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+1860);
M32(ebp-0x4u,0)=0xcu;
CP(0x7bc7ce)g_esp=esp;eax=f_722270(ecx,0);esp+=4;
ecx=eax;
CP(0x7bc7d5)g_esp=esp;eax=f_6df700(ecx,0);esp+=4;
esi=eax;
ecx=(ebp-0x61cu);
eax=(ebp-0x614u);
esp-=4;M32(esp,0)=eax;
CP(0x7bc7e9)g_esp=esp;eax=f_7bd3a0(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x3d8u);
M8(ebp-0x4u,0)=0xdu;
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(edi);CP(0x7bc7fc)g_esp=esp;eax=f_7f0c60(ecx,0);esp+=12;
esi=M32(ebp-0x3acu,0);
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0xeu;
ecx=(esi+1856);
SG(ebx);CP(0x7bc812)g_esp=esp;eax=f_6df180(ecx,0);esp+=8;edx=RG(edx);
ecx=(ebp-0x3d8u);
SG(ebx);CP(0x7bc81d)g_esp=esp;eax=f_6df2d0(ecx,edx);esp+=4;edx=RG(edx);
ecx=(ebp-0x61cu);
CP(0x7bc828)g_esp=esp;eax=f_7083b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
ecx=(ebp-0x614u);
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x7bc83a)g_esp=esp;eax=f_7083b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
goto L7bc842;
L7bc83c:;
esi=M32(ebp-0x3acu,0);
L7bc842:;
ecx=esi;
CP(0x7bc849)g_esp=esp;eax=f_1200850(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bc8c5;}
L7bc84d:;
ecx=eax;
CP(0x7bc854)g_esp=esp;eax=f_7a00d0(ecx,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L7bc8c5;}
L7bc858:;
ecx=0;

L7bc860:;
{u32 a=M32(eax+ecx*8,0),b=0xc77b7feau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bc8c5;}
L7bc869:;
{u32 a=M32(eax+ecx*8,4),b=0x1829u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L7bc8c5;}
L7bc873:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L7bc860;}
L7bc879:;
eax=M32(ebx,8);
{u8 a=M8(eax,136),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L7bc8c5;}
L7bc885:;
{u32 t=(ebp-0x3b0u),b=0x4cu;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp-0x8u;
ecx=esp;
esp-=4;M32(esp,0)=edi;
CP(0x7bc897)g_esp=esp;eax=f_6f5290(ecx,0);esp+=8;edx=RG(edx);
SG(ebx);CP(0x7bc89c)g_esp=esp;eax=f_6df310(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(esi+1648);
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0x7bc8aa)g_esp=esp;eax=f_6f5290(ecx,0);esp+=8;edx=RG(edx);
SG(ebx);CP(0x7bc8af)g_esp=esp;eax=f_6df310(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(esi+1656);
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0x7bc8bd)g_esp=esp;eax=f_6f5290(ecx,0);esp+=8;edx=RG(edx);
SG(ebx);CP(0x7bc8c2)g_esp=esp;eax=f_6df310(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
L7bc8c5:;
ecx=M32(ebx,8);
eax=(ebp-0x3b0u);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+108);
CP(0x7bc8d7)g_esp=esp;eax=f_7ec860(ecx,0);esp+=8;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L7bca75:;
SG(ebx);SG(edi);CP(0x7bca7a)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x7bca7a);
L7bcaa2:;
ecx=M32(ebp-0x54u,0);
SG(ebx);SG(edi);CP(0x7bcaaa)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x7bcaaa);
L7bcb54:;
edx=0x4u;
ecx=edi;
CP(0x7bcb60)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x7bcb60);
L7bcb60:;
ecx=M32(ebp-0x54u,0);
SG(ebx);SG(edi);CP(0x7bcb68)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7bcb68);
L7bcb68:;
ecx=M32(ebp-0x54u,0);
edx=0x4u;
CP(0x7bcb75)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x7bcb75);
L7bcb75:;
edx=M32(ebp-0x18u,0);
eax=(ebp-0xa98u);
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
CP(0x7bcb87)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x7bcb87);
L7bcb87:;
edx=0x4u;
ecx=edi;
CP(0x7bcb93)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x7bcb93);
L7bcb93:;
ecx=M32(ebp-0x54u,0);
SG(ebx);SG(edi);CP(0x7bcb9b)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7bcb9b);
L7bcb9b:;
edx=M32(ebp-0x18u,0);
eax=(ebp-0xb08u);
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
CP(0x7bcbad)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x7bcbad);
L7bcbad:;
ecx=M32(ebp-0x54u,0);
SG(ebx);SG(edi);CP(0x7bcbb5)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7bcbb5);
L7bcbb5:;
edx=0x4u;
ecx=edi;
CP(0x7bcbc1)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x7bcbc1);
L7bcbc1:;
ecx=M32(ebp-0x54u,0);
SG(ebx);SG(edi);CP(0x7bcbc9)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7bcbc9);
L7bcbc9:;
ecx=esi;
SG(ebx);SG(edi);CP(0x7bcbd0)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x7bcbd0);
L7bcbd0:;
edx=M32(ebp-0x18u,0);
eax=(ebp-0xbf8u);
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
CP(0x7bcbe2)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x7bcbe2);
L7bcbe2:;
edx=0x4u;
ecx=edi;
CP(0x7bcbee)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x7bcbee);
L7bcbee:;
edx=M32(ebp-0x18u,0);
eax=(ebp-0xb88u);
ecx=M32(ebp-0x54u,0);
esp-=4;M32(esp,0)=eax;
CP(0x7bcc00)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x7bcc00);
L7bcc00:;
ecx=M32(ebp-0x54u,0);
eax=(ebp-0xb78u);
esp-=4;M32(esp,0)=eax;
edx=esi;
CP(0x7bcc11)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x7bcc11);
}
