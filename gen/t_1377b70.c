#include "web.h"
u32 f_6f5260(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_7eb0b0(u32,u32);
u32 f_9a8210(u32,u32);
u32 f_9e49a0(u32,u32);
u32 f_1374050(u32,u32);
u32 f_1375ff0(u32,u32);
u32 f_1377320(u32,u32);
u32 f_13776f0(u32,u32);
u32 f_26885d0(u32,u32);
u32 f_1377b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1377b70:;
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
esp-=4;M32(esp,0)=0x278c556u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x30u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
{u8 a=M8(0x3cf9084u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1377c58;}
L1377bb8:;
M32(ebp-0x40u,0)=0x0u;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x2cu,0)=0xfu;
M8(ebp-0x40u,0)=0x0u;
SG(ebx);CP(0x1377bd8)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x385d014u,0);
edx=eax;
M32(ebp-0x30u,0)=0x27u;
M32(ebp-0x2cu,0)=0x2fu;
esp=esp+0x4u;
MV(edx,0)=x0;
x0=MV(0x385d024u,0);
MV(edx,16)=x0;
ecx=M32(0x385d034u,0);
M32(edx,32)=ecx;
eax=(eax&0xffff0000u)|(u16)(M16(0x385d038u,0));
M16(edx,36)=(u16)eax;
eax=(eax&0xffffff00u)|(u8)(M8(0x385d03au,0));
M8(edx,38)=(u8)eax;
M8(edx,39)=0x0u;
M32(ebp-0x40u,0)=edx;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebx,96);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1377e8b;}
L1377c31:;
eax=M32(ecx,0);
edx=(ebp-0x40u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x1377c3a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1377e17;}
L1377c46:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1377c53)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L1377e17;
L1377c58:;
edi=M32(ebx,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1377dac;}
L1377c63:;
esi=M32(edi,12);
CP(0x1377c6b)g_esp=esp;eax=f_9e49a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1377dac;}
L1377c8a:;
esi=M32(ebx,16);
ecx=(ebp-0x24u);
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,220);CP(0x1377c9c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x6u;
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1377d24;}
L1377ca7:;
esp=esp-0x18u;
esi=esp;
esp-=4;M32(esp,0)=0x40u;
M32(esi,0)=eax;
M32(esi,16)=eax;
M32(esi,20)=0xfu;
SG(ebx);CP(0x1377cbf)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=0x3au;
ecx=eax;
M32(esi,20)=0x3fu;
esp=esp+0x4u;
x0=MV(0x385cfb8u,0);
MV(ecx,0)=x0;
x0=MV(0x385cfc8u,0);
MV(ecx,16)=x0;
x0=MV(0x385cfd8u,0);
MV(ecx,32)=x0;
x0=v_q(M64(0x385cfe8u,0));
M64(ecx,48)=v_lo64(x0);
eax=(eax&0xffff0000u)|(u16)(M16(0x385cff0u,0));
M16(ecx,56)=(u16)eax;
M8(ecx,58)=0x0u;
M32(esi,0)=ecx;
ecx=(ebx+60);
SG(ebx);SG(edi);CP(0x1377d17)g_esp=esp;eax=f_7eb0b0(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x24u);
CP(0x1377d1f)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L1377e17;
L1377d24:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1377d2c)g_esp=esp;eax=f_1377320(0,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x14u,0);
ecx=edi;
SG(ebx);CP(0x1377d37)g_esp=esp;eax=f_13776f0(ecx,edx);esp+=8;edx=RG(edx);
esp=esp-0x28u;
esi=esp;
M32(ebp-0x14u,0)=esp;
M32(ebp-0x18u,0)=esi;
M32(esi,36)=0x0u;
M8(ebp-0x4u,0)=0x8u;
ecx=M32(ebx,96);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1377d5e;}
L1377d54:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
{u32 t=eax;CP(0x1377d5b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,36)=eax;
L1377d5e:;
esp=esp-0x28u;
esi=esp;
M32(ebp-0x18u,0)=esp;
M32(ebp-0x1cu,0)=esi;
M32(esi,36)=0x0u;
M8(ebp-0x4u,0)=0xau;
ecx=M32(ebx,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1377d85;}
L1377d7b:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
{u32 t=eax;CP(0x1377d82)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,36)=eax;
L1377d85:;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0xbu;
eax=esp;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1377d97)g_esp=esp;eax=f_1374050(0,edx);esp+=12;edx=RG(edx);
ecx=edi;
M8(ebp-0x4u,0)=0x6u;
SG(edi);CP(0x1377da2)g_esp=esp;eax=f_1375ff0(ecx,edx);esp+=92;edx=RG(edx);
ecx=(ebp-0x24u);
CP(0x1377daa)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L1377e17;
L1377dac:;
esp=esp-0x18u;
esi=esp;
esp-=4;M32(esp,0)=0x20u;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
SG(ebx);CP(0x1377dcc)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=0x1eu;
edx=eax;
M32(esi,20)=0x1fu;
esp=esp+0x4u;
x0=MV(0x385cff4u,0);
MV(edx,0)=x0;
x0=v_q(M64(0x385d004u,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x385d00cu,0);
M32(edx,24)=ecx;
ecx=(ebx+60);
eax=(eax&0xffff0000u)|(u16)(M16(0x385d010u,0));
M16(edx,28)=(u16)eax;
M8(edx,30)=0x0u;
M32(esi,0)=edx;
SG(ebx);SG(edi);CP(0x1377e17)g_esp=esp;eax=f_7eb0b0(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
L1377e17:;
esi=M32(ebx,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1377e3f;}
L1377e1e:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1377e3f;}
L1377e2a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1377e30)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1377e3f;}
L1377e38:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1377e3f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1377e3f:;
ecx=M32(ebx,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1377e5e;}
L1377e46:;
edx=M32(ecx,0);
eax=(ebx+20);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x1377e57)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebx,56)=0x0u;
L1377e5e:;
ecx=M32(ebx,96);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1377e76;}
L1377e65:;
edx=M32(ecx,0);
eax=(ebx+60);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x1377e76)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1377e76:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=96;g_esp=esp;SG(edx);return eax;
L1377e8b:;
CP(0x1377e90)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1377e90);
}
u32 f_1377ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1377ea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x278c585u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x4u,0)=0x0u;
edi=M32(ebp,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1378014;}
L1377ed2:;
esi=M32(edi,12);
CP(0x1377eda)g_esp=esp;eax=f_9e49a0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1378014;}
L1377ef9:;
esi=M32(ebp,20);
ecx=(ebp-0x14u);
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,220);CP(0x1377f0b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1377f7b;}
L1377f16:;
edi=M32(ebp,8);
esi=esi|0xffffffffu;
ebx=M32(ebp-0x10u,0);
M8(edi,8)=(u8)eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1377f45;}
L1377f26:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1377f45;}
L1377f2f:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x1377f35)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1377f45;}
L1377f3e:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x1377f45)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1377f45:;
ebx=M32(ebp,16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1378043;}
L1377f50:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1378043;}
L1377f5d:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x1377f63)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1378043;}
L1377f6f:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x1377f76)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1378043;
L1377f7b:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1377f83)g_esp=esp;eax=f_1377320(0,0);esp+=16;edx=RG(edx);
esp-=4;M32(esp,0)=edi;
ecx=ebx;
SG(ebx);CP(0x1377f8b)g_esp=esp;eax=f_13776f0(ecx,edx);esp+=8;edx=RG(edx);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1377f97)g_esp=esp;eax=f_1374050(0,edx);esp+=12;edx=RG(edx);
edi=M32(ebp,8);
M32(edi,0)=0x0u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1377fb4;}
L1377fa4:;
ecx=M32(eax,0);
M32(edi,0)=ecx;
M32(eax,0)=0x0u;
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edi,4)=(u8)eax;
L1377fb4:;
M8(edi,4)=0x0u;
ecx=(ebp-0x1cu);
M8(edi,8)=0x1u;
CP(0x1377fc4)g_esp=esp;eax=f_9a8210(ecx,0);esp+=4;edx=RG(edx);
ebx=M32(ebp-0x10u,0);
esi=esi|0xffffffffu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1377fed;}
L1377fce:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1377fed;}
L1377fd7:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x1377fdd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1377fed;}
L1377fe6:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x1377fed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1377fed:;
ebx=M32(ebp,16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1378043;}
L1377ff4:;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1378043;}
L1377ffd:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x1378003)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1378043;}
L137800b:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0x1378012)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1378043;
L1378014:;
edi=M32(ebp,8);
ebx=M32(ebp,16);
M8(edi,8)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1378043;}
L1378022:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1378043;}
L137802e:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0x1378034)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto L1378043;}
L137803c:;
edx=M32(ebx,0);
ecx=ebx;
{u32 t=M32(edx,4);CP(0x1378043)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1378043:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
