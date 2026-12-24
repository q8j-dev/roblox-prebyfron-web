#include "web.h"
u32 f_6e2e70(u32,u32);
u32 f_1b80640(u32,u32);
u32 f_1b80870(u32,u32);
u32 f_1b89c80(u32,u32);
u32 f_1b8a930(u32,u32);
u32 f_1b8d810(u32,u32);
u32 f_1b8d860(u32,u32);
u32 f_1bb09d0(u32,u32);
u32 f_1bb21b0(u32,u32);
u32 f_1bb2260(u32,u32);
u32 f_1bb22a0(u32,u32);
u32 f_1bb22e0(u32,u32);
u32 f_1bb2320(u32,u32);
u32 f_1bc3620(u32,u32);
u32 f_1bc3750(u32,u32);
u32 f_1bc39f0(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_1baf290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1baf290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=0x0u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
ecx=M32(ebx,4);
{u32 b=0x1u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){edi=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1baf32d;}
L1baf2b0:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1baf2f6;}
L1baf2b4:;
esi=ecx;
L1baf2b6:;
eax=esi;
esi=esi+0x8u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi+eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1baf2b6;}
L1baf2c3:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1baf326;}
L1baf2c7:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1baf326;}
L1baf2cb:;
{u32 a=esi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1baf326;}
L1baf2d3:;
eax=esi;
M8(0x41de670u,0)=0x1u;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3d179c8u,0);CP(0x1baf2e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1baf326;}
L1baf2f0:;
M32(ebx,12)=eax;
M32(ebx,4)=esi;
L1baf2f6:;
ecx=M32(ebx,8);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1baf316;}
L1baf2fd:;
eax=edi;
eax=eax-ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebx,12);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0x1baf313)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1baf316:;
edx=M32(ebx,12);
M32(ebx,8)=edi;
edx=edx+0xffffffe0u;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx+edi;
goto L1baf34e;
L1baf326:;
M32(ebx,4)=0xffffffffu;
L1baf32d:;
x0=MV(0x2a103f8u,0);
edx=0x3ef6f08u;
MV(0x3ef6f08u,0)=x0;
x0=MV(0x2a10408u,0);
MV(0x3ef6f18u,0)=x0;
L1baf34e:;
eax=M32(ebp,16);
edi=M32(ebp,12);
x0=MV(eax,0);
MV(edx,0)=x0;
x0=MV(eax,16);
eax=M32(ebp,8);
MV(edx,16)=x0;
M32(edx,0)=eax;
esi=M32(ebx,0);
eax=M32(edi,16);
ecx=M32(edi,8);
eax=eax-esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1baf379;}
L1baf375:;
ecx=0;
goto L1baf381;
L1baf379:;
ecx=ecx-esi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1baf381;}
L1baf37f:;
ecx=eax;
L1baf381:;
eax=M32(edi,4);
eax=eax+esi;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
x0=MV(ebp-0x10u,0);
MV(edx,4)=x0;
eax=M32(edi,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,0)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1baf3b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1baf3b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=0x0u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
ecx=M32(ebx,4);
{u32 b=0x1u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){edi=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1baf45f;}
L1baf3d4:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1baf421;}
L1baf3d8:;
esi=ecx;

L1baf3e0:;
eax=esi;
esi=esi+0x8u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi+eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1baf3e0;}
L1baf3ed:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1baf458;}
L1baf3f1:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1baf458;}
L1baf3f5:;
{u32 a=esi,b=0xcccccccu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1baf458;}
L1baf3fd:;
eax=(esi+esi*4);
M8(0x41de670u,0)=0x1u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3d179c8u,0);CP(0x1baf414)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1baf458;}
L1baf41b:;
M32(ebx,12)=eax;
M32(ebx,4)=esi;
L1baf421:;
ecx=M32(ebx,8);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1baf447;}
L1baf428:;
eax=edi;
eax=eax-ecx;
ecx=(ecx+ecx*4);
eax=(eax+eax*4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=0x0u;
eax=(eax+ecx*4);
esp-=4;M32(esp,0)=eax;
CP(0x1baf444)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1baf447:;
eax=M32(ebx,12);
esi=(edi-0x1u);
esi=(esi+esi*4);
M32(ebx,8)=edi;
esi=(eax+esi*4);
goto L1baf47c;
L1baf458:;
M32(ebx,4)=0xffffffffu;
L1baf45f:;
x0=MV(0x2a103f8u,0);
eax=M32(0x2a10408u,0);
esi=0x3ef6f08u;
M32(0x3ef6f18u,0)=eax;
MV(0x3ef6f08u,0)=x0;
L1baf47c:;
edi=M32(ebp,12);
eax=M32(ebp,8);
M32(esi,0)=eax;
edx=M32(ebx,0);
eax=M32(edi,16);
ecx=M32(edi,8);
eax=eax-edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1baf496;}
L1baf492:;
ecx=0;
goto L1baf49e;
L1baf496:;
ecx=ecx-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1baf49e;}
L1baf49c:;
ecx=eax;
L1baf49e:;
eax=M32(edi,4);
eax=eax+edx;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x4u,0)=0x0u;
x0=MV(ebp-0x10u,0);
MV(esi,4)=x0;
eax=M32(edi,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,0)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1baf4d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1baf4d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=M8(edi,0);
eax=M8(edi,1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp-0x4u,0)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1baf503;}
L1baf4ee:;
eax=M32(ebp,8);
x0=MV(0x2a103f8u,0);
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
MV(eax,0)=x0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1baf503:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x1baf50a)g_esp=esp;eax=f_1bb21b0(ecx,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
ecx=edi;
esi=eax;
CP(0x1baf514)g_esp=esp;eax=f_1bb2260(ecx,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0x4u,0);
edx=M8(edi,2);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx*ecx;
ecx=(edi+eax);
eax=M32(ebp,8);
M32(eax,8)=esi;
edx=edx+0x2u;
esi=M32(esp,0);esp+=4;
ecx=ecx+edx;
M32(eax,12)=0x0u;
edi=M32(esp,0);esp+=4;
M32(eax,4)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1baf540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1baf540:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x8u,0)=eax;
ebx=M16(eax,0);
esi=(esi&0xffff0000u)|(u16)((u16)ebx);
ecx=(u8)ebx;
{u32 n=8;u16 a=(u16)esi;u16 r=(u16)((u32)a>>n);esi=(esi&0xffff0000u)|(u16)(r);}
eax=(u16)esi;
M32(ebp-0x4u,0)=eax;
eax=0x100u;
ecx=ecx*eax;
esp-=4;M32(esp,0)=edi;
edi=0x1u;
eax=edi;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)esi);
esi=(u16)ecx;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1baf5b2;}
L1baf57b:;
edx=M32(ebp-0x8u,0);
edx=edx+0x5u;
L1baf581:;
eax=M32(ebp-0x4u,0);
eax=(u16)eax;
ecx=(u8)ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=0x2a103f8u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=edx;}
ecx=M8(eax,0);
eax=M8(eax,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=M32(ebp,8),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1baf5b2;}
L1baf5aa:;
{u32 a=edi;u32 r=a+1;edi=r;}
edx=edx+0x3u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1baf581;}
L1baf5b2:;
eax=M32(ebp-0x4u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
ecx=(u8)ebx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(u16)eax;
ecx=ecx+eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1baf5d6;}
L1baf5c5:;
eax=0x2a103fau;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=M8(eax,0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1baf5d6:;
eax=M32(ebp-0x8u,0);
eax=(eax+edi*2);
eax=M8(edi+eax,4);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1baf5f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1baf5f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=ecx;
edx=M32(edi,4);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1baf624;}
L1baf605:;
eax=M32(edi,8);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1baf624;}
L1baf60c:;
eax=eax-ebx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1baf624;}
L1baf613:;
ecx=M32(edi,12);
eax=(ecx-0x1u);
M32(edi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1baf624;}
L1baf620:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1baf626;
L1baf624:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1baf626:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0xcu,0)=0x3910ef0u;
eax=0x37da5a8u;
esi=(ebx+2);
if(((i8)fr==0)){eax=M32(ebp-0xcu,0);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=M32(edi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1baf661)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1baf805;}
L1baf66c:;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x1baf674)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1baf805;}
L1baf67c:;
ecx=M8(ebx,0);
eax=M8(ebx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=(ecx+ecx*2);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1baf694)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1baf805;}
L1baf69c:;
ecx=M8(ebx,0);
esi=0x0u;
eax=M8(ebx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
M32(ebp-0xcu,0)=ecx;
if(((i32)fr==0)){goto L1baf6e0;}
L1baf6b2:;
eax=(ebx+4);
L1baf6b5:;
edx=M8(eax-0x2u,0);
ecx=M8(eax-0x1u,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
{u32 a=edx,b=M32(edi,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1baf805;}
L1baf6cb:;
ecx=M8(eax,0);
{u32 a=ecx,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1baf805;}
L1baf6d7:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+0x3u;
{u32 a=esi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1baf6b5;}
L1baf6e0:;
eax=M16(ebx,0);
edx=(edx&0xffff0000u)|(u16)((u16)eax);
ecx=(u8)eax;
eax=0x100u;
{u32 n=8;u16 a=(u16)edx;u16 r=(u16)((u32)a>>n);edx=(edx&0xffff0000u)|(u16)(r);}
ecx=ecx*eax;
M32(ebp-0x10u,0)=edx;
{u16 b=(u16)edx,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
M32(ebp,12)=ecx;
eax=(u16)ecx;
if(((i16)fr==0)){goto L1baf805;}
L1baf707:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0xcu,0)=eax;
edx=0x2a103f8u;
esi=(ebx+2);
if(!((i32)fr==0)){edx=esi;}
eax=0x100u;
ecx=M8(edx,0);
ecx=ecx*eax;
eax=M8(edx,1);
{u16 b=(u16)eax,a=(u16)ecx;u16 r=a+b;ecx=(ecx&0xffff0000u)|(u16)(r);fa=a;fb=b;fr=r;}
if(!((i16)fr==0)){goto L1baf805;}
L1baf72f:;
edx=0x1u;
eax=edx;
M32(ebp-0x4u,0)=edx;
{u16 a=(u16)eax,b=M16(ebp,12);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1baf7bf;}
L1baf743:;
ecx=M16(ebx,0);
eax=(ebx+5);
M32(ebp-0x14u,0)=ecx;
M32(ebp,12)=eax;

L1baf750:;
eax=ecx;
edi=0x2a103f8u;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x10u,0);
ecx=(u16)eax;
eax=(edx-0x1u);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=0x2a103f8u;
if((ca<cb)){edi=M32(ebp,12);}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x100u;
if((ca<cb)){edx=esi;}
ecx=M8(edi,0);
esi=M8(edx,0);
esi=esi*eax;
eax=M8(edx,1);
edx=M8(edi,1);
esi=(esi&0xffff0000u)|(u16)((u16)esi+(u16)eax);
eax=0x100u;
ecx=ecx*eax;
edx=(edx&0xffff0000u)|(u16)((u16)edx+(u16)ecx);
{u16 a=(u16)esi,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1baf805;}
L1baf79c:;
edx=M32(ebp-0x4u,0);
esi=M32(ebp-0x8u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebp+12),b=0x3u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0x3u;
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x4u,0)=edx;
M32(ebp-0x8u,0)=esi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1baf750;}
L1baf7ba:;
edi=M32(ebp,8);
goto L1baf7c2;
L1baf7bf:;
eax=M32(ebp-0xcu,0);
L1baf7c2:;
ecx=(eax-0x1u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1baf7d0;}
L1baf7c9:;
ecx=0x2a103fbu;
goto L1baf7d8;
L1baf7d0:;
eax=(ebx+ecx*2);
ecx=ecx+0x5u;
ecx=ecx+eax;
L1baf7d8:;
esp-=4;M32(esp,0)=edi;
CP(0x1baf7de)g_esp=esp;eax=f_1bb09d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1baf805;}
L1baf7e2:;
ecx=ebx;
CP(0x1baf7e9)g_esp=esp;eax=f_1bb22a0(ecx,0);esp+=4;edx=RG(edx);
ecx=M8(eax,0);
eax=M8(eax,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=ecx,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1baf805;}
L1baf7fa:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1baf805:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1baf810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1baf810:;
edx=ecx;
ecx=M32(edx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1baf82a;}
L1baf819:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(edx,4)=ecx;
{u32 a=ecx,b=M32(edx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1baf82d;}
L1baf822:;
eax=M32(edx,16);
eax=(eax+ecx*8);
goto L1baf848;
L1baf82a:;
M8(edx,0)=0x1u;
L1baf82d:;
eax=M32(0x2a103f8u,0);
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
L1baf848:;
eax=S_tt(MD(eax,0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1baf855;}
L1baf850:;
M8(edx,0)=0x1u;
eax=0;
L1baf855:;
esp+=4;SG(edx);return eax;
}
u32 f_1baf860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1baf860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=0;
ebx=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){edi=eax;}
ecx=M32(ebx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1baf8f3;}
L1baf878:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1baf8c1;}
L1baf87c:;
esi=ecx;

L1baf880:;
eax=esi;
esi=esi+0x8u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi+eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1baf880;}
L1baf88d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1baf8ed;}
L1baf891:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1baf8ed;}
L1baf895:;
{u32 a=esi,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1baf8ed;}
L1baf89d:;
eax=(esi*8);
M8(0x41de670u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3d179c8u,0);CP(0x1baf8b5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1baf8ed;}
L1baf8bc:;
M32(ebx,8)=eax;
M32(ebx,0)=esi;
L1baf8c1:;
ecx=M32(ebx,4);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1baf8e1;}
L1baf8c8:;
eax=edi;
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=0x0u;
eax=(eax+ecx*8);
esp-=4;M32(esp,0)=eax;
CP(0x1baf8de)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1baf8e1:;
M32(ebx,4)=edi;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1baf8ed:;
M32(ebx,0)=0xffffffffu;
L1baf8f3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1baf900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1baf900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=M32(ecx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1baf90e;}
L1baf90b:;
M8(ecx,0)=0x1u;
L1baf90e:;
{u32 a=edx,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1baf932;}
L1baf913:;
eax=M32(0x2a103f8u,0);
ecx=M32(0x2a103fcu,0);
M32(0x3ef6f08u,0)=eax;
eax=0x3ef6f08u;
M32(0x3ef6f0cu,0)=ecx;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1baf932:;
eax=M32(ecx,16);
eax=(eax+edx*8);
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1baf940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1baf940:;
edx=M32(ecx,28);
eax=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1baf94f;}
L1baf949:;
eax=eax-edx;
M32(ecx,28)=eax;
esp+=4;SG(edx);return eax;
L1baf94f:;
M8(ecx,24)=0x1u;
esp+=4;SG(edx);return eax;
}
u32 f_1baf960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1baf960:;
{u8 a=M8(ecx,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1baf97b;}
L1baf966:;
{u8 a=M8(ecx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1baf97b;}
L1baf96c:;
{u8 a=M8(ecx,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1baf97b;}
L1baf972:;
{u32 a=M32(ecx,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1baf97b;}
L1baf978:;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;return eax;
L1baf97b:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;return eax;
}
u32 f_1baf980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1baf980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=MV(eax,0);
ecx=(esi+24);
M32(esi,16)=0x0u;
MV(esi,0)=x0;
M8(esi,20)=0x0u;
CP(0x1baf9a2)g_esp=esp;eax=f_1bb2320(ecx,edx);esp+=4;edx=RG(edx);
M8(esi,44)=0x0u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1baf9b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1baf9b0:;
eax=(ecx-0x1cu);
esp-=4;M32(esp,0)=esi;
esi=edx;
{u32 a=eax,b=0xe2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bafad5;}
L1baf9c1:;
eax=M8(eax+0x1bafb44u,0);
switch(eax){case 0:goto L1baf9cf;case 1:goto L1bafa06;case 2:goto L1bafa7e;case 3:goto L1bafad5;default:BADJMP(0x1baf9c8,eax);}
L1baf9cf:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
CP(0x1baf9d9)g_esp=esp;eax=f_1b8d810(ecx,0);esp+=8;
esp-=4;M32(esp,0)=0x1u;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
CP(0x1baf9e2)g_esp=esp;eax=f_1b8d810(ecx,0);esp+=8;
edx=(u8)ebx;
ecx=(esi+24);
{u32 n=8;u16 a=(u16)edx;u16 r=(u16)((u32)a<<n);edx=(edx&0xffff0000u)|(u16)(r);}
edx=(u32)(i32)(i16)(u16)edx;
eax=M8(eax,0);
edx=edx|eax;
esp-=4;M32(esp,0)=edx;
CP(0x1baf9fa)g_esp=esp;eax=f_1bb22e0(ecx,0);esp+=8;
esp-=4;M32(esp,0)=0x2u;
ecx=esi;
CP(0x1bafa03)g_esp=esp;eax=f_1b8d860(ecx,0);esp+=8;edx=RG(edx);
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1bafa06:;
edx=M32(esi,16);
{u32 a=edx,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bafa19;}
L1bafa0e:;
M8(esi,20)=0x1u;
eax=0x2a103f8u;
goto L1bafa1e;
L1bafa19:;
eax=M32(esi,4);
eax=eax+edx;
L1bafa1e:;
eax=M8(eax,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=0x96cu;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
edx=(u32)(i32)(i16)(u16)ecx;
ecx=M32(esi,28);
{u32 a=ecx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bafa48;}
L1bafa3a:;
eax=(ecx+1);
M32(esi,28)=eax;
eax=M32(esi,40);
eax=(eax+ecx*8);
goto L1bafa51;
L1bafa48:;
M8(esi,24)=0x1u;
eax=0x3ef6f08u;
L1bafa51:;
x0=v_d(edx);
L1bafa55:;
x0=S_cvtdq2pd(x0,x0);
M64(eax,0)=v_lo64(x0);
{u8 a=M8(esi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bafa72;}
L1bafa63:;
eax=M32(esi,16);
ecx=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bafa72;}
L1bafa6d:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bafa79;}
L1bafa72:;
M8(esi,20)=0x1u;
eax=M32(esi,8);
L1bafa79:;
M32(esi,16)=eax;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1bafa7e:;
eax=M32(esi,16);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bafa91;}
L1bafa86:;
M8(esi,20)=0x1u;
edx=0x2a103f8u;
goto L1bafa96;
L1bafa91:;
edx=M32(esi,4);
edx=edx+eax;
L1bafa96:;
eax=(ecx-0xfbu);
ecx=0xffffff94u;
eax=(u32)(i32)(i16)eax;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
eax=M8(edx,0);
edx=M32(esi,28);
ecx=ecx-eax;
{u32 a=edx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bafac6;}
L1bafab4:;
eax=(edx+1);
x0=v_d(ecx);
M32(esi,28)=eax;
eax=M32(esi,40);
eax=(eax+edx*8);
goto L1bafa55;
L1bafac6:;
M8(esi,24)=0x1u;
eax=0x3ef6f08u;
x0=v_d(ecx);
goto L1bafa55;
L1bafad5:;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bafb15;}
L1bafada:;
{u32 a=ecx,b=0xf6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bafb15;}
L1bafae2:;
edx=M32(esi,28);
{u32 a=edx,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bafaf8;}
L1bafaea:;
eax=(edx+1);
M32(esi,28)=eax;
eax=M32(esi,40);
edx=(eax+edx*8);
goto L1bafb01;
L1bafaf8:;
M8(esi,24)=0x1u;
edx=0x3ef6f08u;
L1bafb01:;
eax=(ecx-0x8bu);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
esi=M32(esp,0);esp+=4;
M64(edx,0)=v_lo64(x0);
esp+=4;SG(ecx);SG(edx);return eax;
L1bafb15:;
ecx=M32(esi,28);
eax=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bafb29;}
L1bafb1e:;
eax=eax-ecx;
M32(esi,28)=eax;
M8(esi,44)=0x1u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1bafb29:;
M8(esi,24)=0x1u;
M8(esi,44)=0x1u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1bafc30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1bafc30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=(ebp+8);
esp-=4;M32(esp,0)=0x2a0b61cu;
esp-=4;M32(esp,0)=eax;
ecx=ecx+0xcu;
CP(0x1bafc48)g_esp=esp;eax=f_1bc3620(ecx,0);esp+=12;
edx=esi;
ecx=eax;
CP(0x1bafc51)g_esp=esp;eax=f_1b8a930(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
esi=M32(esp,0);esp+=4;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bafc5e;}
L1bafc58:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1bafc5e:;
eax=M32(ebp,12);
M32(eax,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1bafc70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bafc70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27f1b7du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=(ebx&0xffffff00u)|(u8)(0);
esp-=4;M32(esp,0)=edi;
edi=(ecx+8);
M8(ebp-0xdu,0)=(u8)ebx;
M8(ebp-0xeu,0)=(u8)ebx;
M32(esi,64)=0x0u;
edx=M8(ecx,4);
eax=M8(ecx,5);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
M32(ebp-0x1cu,0)=edi;
eax=M8(ecx,6);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
M32(ebp-0x20u,0)=0x0u;
eax=M8(ecx,7);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 b=eax,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
M32(ebp-0x28u,0)=edx;
if(((i32)fr==0)){goto L1baff1a;}
L1bafcd5:;
M32(ebp-0x18u,0)=0x0u;

L1bafce0:;
ebx=M8(edi,4);
ecx=0;
eax=M8(edi,5);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
eax=M8(edi,6);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
eax=M8(edi,7);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+eax;
eax=M32(esi,16);
edx=ebx;
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u8 a=(u8)edx;u8 r=~a;edx=(edx&0xffffff00u)|(u8)(r);}
eax=M32(eax,48);
edx=edx&0x1u;
M32(ebp-0x24u,0)=eax;
eax=eax&0xfffffffeu;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bafec8;}
L1bafd25:;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x24u,0);
ecx=0;
{u32 n=28;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=eax&0xfffffffdu;
esp-=4;M32(esp,0)=0x39116d8u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
ebx=ebx&0x1u;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(ebp-0x24u,0)=ecx;
SG(ebx);SG(edi);CP(0x1bafd4f)g_esp=esp;eax=f_1b80640(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bafec8;}
L1bafd5a:;
{u8 a=M8(ebp-0xeu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bafdcc;}
L1bafd60:;
ecx=M8(edi,4);
eax=M8(edi,5);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edi,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(edi,7);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
{u32 a=ecx,b=0x40000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bafdcc;}
L1bafd87:;
eax=M32(esi,16);
M8(ebp-0xeu,0)=0x1u;
ecx=M32(eax,96);
eax=M32(eax,76);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bafdcc;}
L1bafd9b:;
edi=M32(ebp-0x18u,0);
eax=(ecx+16);
L1bafda1:;
M8(eax,2)=0x2u;
eax=(eax+20);
ecx=M32(esi,16);
edx=0;
ecx=M32(ecx,48);
ecx=ecx&0xfffffffdu;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
edx=(edx*2-0x1u);
M16(eax-0x14u,0)=(u16)edx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bafda1;}
L1bafdc9:;
edi=M32(ebp-0x1cu,0);
L1bafdcc:;
{u32 a=ebx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bafde3;}
L1bafdd1:;
ecx=M32(esi,16);
eax=M32(ecx,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bafde3;}
L1bafddb:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x1bafde3)g_esp=esp;eax=f_1b89c80(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1bafde3:;
eax=M32(ebp-0x28u,0);
edx=(esi+20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x30u,0)=edx;
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edx,28);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&edi;
M32(ebp-0x14u,0)=ecx;
esi=M32(eax,12);
M32(edx,4)=esi;
eax=M32(eax,16);
eax=eax+esi;
M32(ebp-0x2cu,0)=esi;
esi=M32(ebp,8);
M32(ebp-0x18u,0)=eax;
M32(edx,8)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bafe71;}
L1bafe15:;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bafe63;}
L1bafe1a:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bafe63;}
L1bafe1e:;
eax=M32(ebp-0x14u,0);
edi=M32(ebp-0x18u,0);
edi=edi-M32(ebp-0x14u,0);
M32(edx,4)=ecx;
eax=M8(eax,1);
ecx=M8(ecx,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(ebp-0x14u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax,2);
ecx=ecx+eax;
eax=M32(ebp-0x14u,0);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M8(eax,3);
eax=eax+ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edi=eax;}
eax=edi;
M32(ebp-0x18u,0)=edi;
eax=eax+M32(ebp-0x14u,0);
edi=M32(ebp-0x1cu,0);
M32(edx,8)=eax;
goto L1bafe71;
L1bafe63:;
M32(edx,8)=0x0u;
M32(edx,4)=0x0u;
L1bafe71:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
M32(ebp-0x4u,0)=0x0u;
CP(0x1bafe80)g_esp=esp;eax=f_1bc3750(ecx,0);esp+=8;
{u32 t=(ebp-0xdu),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)|b);}
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(esi,48);
ecx=M32(eax,12);
M32(esi,24)=ecx;
eax=M32(eax,16);
eax=eax+ecx;
M32(esi,28)=eax;
{u32 a=ebx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bafeb2;}
L1bafea0:;
ecx=M32(esi,16);
eax=M32(ecx,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bafeb2;}
L1bafeaa:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x1bafeb2)g_esp=esp;eax=f_1b89c80(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1bafeb2:;
{u32 t=M32(esi,64);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3911500u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1bafec5)g_esp=esp;eax=f_1b80640(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1bafec8:;
edx=M8(edi,0);
eax=M8(edi,1);
ecx=M8(edi,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M8(edi,2);
{u32 t=(esi+64);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edi=edi+ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M32(esi,64);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi+edx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x1cu,0)=edi;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bafce0;}
L1baff04:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1baff1a:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1baff30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1baff30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(ebx,4);
M32(ebp-0x30u,0)=esi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1baff67;}
L1baff48:;
eax=M32(ebx,8);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1baff67;}
L1baff4f:;
eax=eax-esi;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1baff67;}
L1baff56:;
ecx=M32(ebx,12);
eax=(ecx-0x1u);
M32(ebx,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1baff67;}
L1baff63:;
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
goto L1baff69;
L1baff67:;
ecx=(ecx&0xffffff00u)|(u8)(0);
L1baff69:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
eax=0x37da5a8u;
edi=0x3910ef0u;
if(((i8)fr==0)){eax=edi;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
eax=(esi+8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f90u;
esp-=4;M32(esp,0)=0x0u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3910f3cu;
CP(0x1baff9e)g_esp=esp;f_6e2e70(0,0);esp+=4;
esp=esp+0x34u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bb0238;}
L1baffa9:;
ecx=M8(esi,0);
eax=0x100u;
ecx=ecx*eax;
eax=M8(esi,1);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
{u16 a=(u16)ecx,b=0x4u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb0238;}
L1baffc5:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
ecx=(esi+2);
CP(0x1baffcf)g_esp=esp;eax=f_1bc39f0(ecx,0);esp+=12;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bb0238;}
L1baffd7:;
eax=M8(esi,4);
edx=0;
ecx=M8(esi,5);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
M32(ebp-0x10u,0)=edx;
ecx=ecx+eax;
eax=M8(esi,7);
M32(ebp-0x8u,0)=ecx;
eax=eax+esi;
ecx=M8(esi,6);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M8(esi,1);
M32(ebp-0x20u,0)=ecx;
ecx=M8(esi,0);
esi=0;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
M32(ebp-0x1cu,0)=esi;
eax=0;
M32(ebp-0xcu,0)=ecx;
edi=0;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x28u,0)=eax;
L1bb0024:;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bb003c;}
L1bb0029:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bb00e0;}
L1bb0031:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1bb003c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0053;}
L1bb0040:;
eax=eax|0xffffffffu;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1bb0045);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=M32(ebp-0x4u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb0238;}
L1bb0050:;
eax=M32(ebp-0x4u,0);
L1bb0053:;
ebx=M32(ebp,8);
edx=eax;
eax=eax*ecx;
{u32 a=edx;u32 r=0-a;edx=r;}
M32(ebp-0x2cu,0)=edx;
eax=eax+M32(ebp-0x8u,0);
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb007f;}
L1bb006a:;
edx=0;
eax=eax|0xffffffffu;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1bb006f);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp-0x2cu,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb0238;}
L1bb007c:;
eax=M32(ebp-0x14u,0);
L1bb007f:;
edx=edx*ecx;
ecx=ebx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1bb008b)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bb0238;}
L1bb0093:;
eax=M32(ebp-0x4u,0);
eax=eax-M32(ebp-0x18u,0);
{u32 t=(ebx+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bb0238;}
L1bb00a6:;
edx=M32(ebp-0x14u,0);
eax=M32(ebp-0x8u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb0238;}
L1bb00b4:;
ecx=eax;
if((ca>=cb)){goto L1bb00cc;}
L1bb00b8:;
eax=M8(ecx-0x1u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=esi;}
esi=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bb00b8;}
L1bb00c9:;
M32(ebp-0x1cu,0)=esi;
L1bb00cc:;
edx=M32(ebp-0x10u,0);
eax=M32(ebp-0x4u,0);
M32(ebp-0x18u,0)=eax;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1bb017b;}
L1bb00dd:;
ecx=M32(ebp-0xcu,0);
L1bb00e0:;
eax=(edx+1);
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb00fd;}
L1bb00ea:;
eax=eax|0xffffffffu;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1bb00ef);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb0238;}
L1bb00fa:;
eax=M32(ebp-0x14u,0);
L1bb00fd:;
eax=eax*ecx;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x1bb010b)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bb0238;}
L1bb0113:;
eax=edi;
eax=eax-M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 t=(ebx+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bb0238;}
L1bb0126:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bb0145;}
L1bb012d:;
edx=0;
eax=eax|0xffffffffu;
{u32 d=M32(ebp-0xcu,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1bb0132);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp-0x14u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb0238;}
L1bb0140:;
eax=M32(ebp-0xcu,0);
goto L1bb0148;
L1bb0145:;
edx=M32(ebp-0x14u,0);
L1bb0148:;
ecx=edx;
ecx=ecx*eax;
ecx=ecx+M32(ebp-0x8u,0);
{u32 a=ecx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb0238;}
L1bb0159:;
edi=edi*eax;
edi=edi+M32(ebp-0x8u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb0176;}
L1bb0163:;
eax=M8(edi,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=esi;}
{u32 a=edi;u32 r=a+1;edi=r;}
esi=eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb0163;}
L1bb0173:;
M32(ebp-0x1cu,0)=esi;
L1bb0176:;
edi=edx;
M32(ebp-0x24u,0)=edi;
L1bb017b:;
{u32 a=esi,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb0238;}
L1bb0187:;
eax=(esi*4);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
CP(0x1bb0199)g_esp=esp;eax=f_1b80870(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bb0238;}
L1bb01a1:;
edx=M32(ebp-0x28u,0);
eax=edx;
eax=eax-esi;
{u32 t=(ebx+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=M32(ebx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bb0238;}
L1bb01b5:;
eax=M32(ebp-0x20u,0);
ecx=(eax+esi*4);
eax=(eax+edx*4);
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bb0227;}
L1bb01c8:;
edx=M32(ebp-0x30u,0);
ebx=M32(ebp-0x4u,0);
edi=M32(ebp-0x2cu,0);
esi=M32(ebp-0x10u,0);
eax=M8(edx,4);
ecx=M8(edx,5);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
ecx=M8(edx,0);
M32(ebp-0x28u,0)=eax;
eax=M8(edx,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
M32(ebp-0x14u,0)=eax;
L1bb01f3:;
eax=M8(edi,0);
ecx=M8(edi,1);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
eax=eax-M32(ebp-0x28u,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x14u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1bb0203);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebx=eax;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
edi=edi+0x4u;
{u32 a=edi,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bb01f3;}
L1bb0218:;
edi=M32(ebp-0x24u,0);
M32(ebp-0x10u,0)=esi;
esi=M32(ebp-0x1cu,0);
M32(ebp-0x4u,0)=ebx;
ebx=M32(ebp,8);
L1bb0227:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x4u,0);
edx=M32(ebp-0x10u,0);
M32(ebp-0x28u,0)=esi;
goto L1bb0024;
L1bb0238:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
