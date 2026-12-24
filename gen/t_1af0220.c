#include "web.h"
u32 f_1ac8f10(u32,u32);
u32 f_1ad59b0(u32,u32);
u32 f_1ae5b40(u32,u32);
u32 f_1ae9e40(u32,u32);
u32 f_1aefbe0(u32,u32);
u32 f_1aefe50(u32,u32);
u32 f_1af0350(u32,u32);
u32 f_1af0570(u32,u32);
u32 f_1af15a0(u32,u32);
u32 f_1af2560(u32,u32);
u32 f_1af2900(u32,u32);
u32 f_1af2ab0(u32,u32);
u32 f_1af3070(u32,u32);
u32 f_1af30d0(u32,u32);
u32 f_1af35a0(u32,u32);
u32 f_1af4120(u32,u32);
u32 f_1af4220(u32,u32);
u32 f_1af4280(u32,u32);
u32 f_1af44b0(u32,u32);
u32 f_1af4c60(u32,u32);
u32 f_1af4cae(u32,u32);
u32 f_1af4ce0(u32,u32);
u32 f_1af4e90(u32,u32);
u32 f_1af4f90(u32,u32);
u32 f_1af5200(u32,u32);
u32 f_1af52a0(u32,u32);
u32 f_1af5780(u32,u32);
u32 f_1af5910(u32,u32);
u32 f_1af68d0(u32,u32);
u32 f_1af6960(u32,u32);
u32 f_1af7560(u32,u32);
u32 f_1afa270(u32,u32);
u32 f_1b00a60(u32,u32);
u32 f_269e2e0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26af6c9(u32,u32);
u32 f_26b1701(u32,u32);
u32 f_26b76fd(u32,u32);
u32 f_26b9ed1(u32,u32);
u32 f_26bdc30(u32,u32);
u32 f_26bf230(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_1af0220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1af0220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x6cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
ebx=ecx;
ecx=0;
eax=0;
M32(ebp-0x4u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af02c7;}
L1af023c:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1af02c7;}
L1af0245:;
edx=0xcu;
ecx=edi;
ecx=ecx&0xfffffff8u;
x3=(V){0,0,0,0};
x2=(V){0,0,0,0};
x4=v_d(edx);

L1af0260:;
x1=v_q(M64(ebx+eax*2,0));
x1=S_punpcklwd(x1,x1);
x1=S_psrad(x1,0x10ull);
x0=x1;
x1=S_pslld(x1,v_lo64(x4));
x3=S_paddd(x3,x0);
MV(ebp+eax*4-0x68u,0)=x1;
x1=v_q(M64(ebx+eax*2,8));
x1=S_punpcklwd(x1,x1);
x1=S_psrad(x1,0x10ull);
x0=x1;
x1=S_pslld(x1,v_lo64(x4));
x2=S_paddd(x2,x0);
MV(ebp+eax*4-0x58u,0)=x1;
eax=eax+0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af0260;}
L1af02a4:;
x2=S_paddd(x2,x3);
x0=x2;
x0=S_psrldq(x0,8);
x2=S_paddd(x2,x0);
x0=x2;
x0=S_psrldq(x0,4);
x2=S_paddd(x2,x0);
ecx=x2[0];
M32(ebp-0x4u,0)=ecx;
L1af02c7:;
edx=0;
esi=0;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af031f;}
L1af02cf:;
ecx=edi;
ecx=ecx-eax;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af0309;}
L1af02d8:;
ecx=(edi-0x1u);
M32(ebp-0x8u,0)=ecx;

L1af02e0:;
ecx=(u32)(i32)(i16)M16(ebx+eax*2,0);
edx=edx+ecx;
{u32 n=12;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp+eax*4-0x68u,0)=ecx;
ecx=(u32)(i32)(i16)M16(ebx+eax*2,2);
esi=esi+ecx;
{u32 n=12;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp+eax*4-0x64u,0)=ecx;
eax=eax+0x2u;
ecx=eax;
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af02e0;}
L1af0305:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af0317;}
L1af0309:;
ecx=(u32)(i32)(i16)M16(ebx+eax*2,0);
{u32 t=(ebp-0x4u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 n=12;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp+eax*4-0x68u,0)=ecx;
L1af0317:;
ecx=M32(ebp-0x4u,0);
eax=(esi+edx);
ecx=ecx+eax;
L1af031f:;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af0330;}
L1af0327:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1af0330:;
edx=edi;
ecx=(ebp-0x68u);
CP(0x1af033a)g_esp=esp;eax=f_1aefe50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1af0350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1af0350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=ecx;
edx=(ebp-0x1cu);
ecx=(ebp-0x3cu);
eax=(u32)(i32)(i8)M8(edi,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x8u,0)=eax;
CP(0x1af0374)g_esp=esp;eax=f_1ae5b40(ecx,edx);esp+=4;
ecx=M16(ebx,2);
esp=esp+0x8u;
edx=M16(ebx,4);
eax=0;
esi=(u32)(i32)(i16)(u16)ecx;
M32(ebp-0xcu,0)=esi;
{u32 b=0xffffffffu,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1af044a;}
L1af0390:;
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=(u32)(i32)(i16)(u16)edx;
edi=edi+esi;
L1af0396:;
edx=M8(ebp+esi-0x1cu,0);
eax=(u32)(i32)(i16)eax;
edx=edx*eax;
eax=(u32)(i32)(i8)M8(edi,0);
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=8;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af03b1;}
L1af03ac:;
eax=eax-0x66u;
goto L1af03b6;
L1af03b1:;
if(!((i32)fr<0)){goto L1af03b6;}
L1af03b3:;
eax=eax+0x66u;
L1af03b6:;
ecx=(u16)eax;
{u32 a=edi;u32 r=a-1;edi=r;}
ecx=ecx*ebx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ebx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+edx;
eax=eax+ecx;
M16(ebp+esi*2-0x3cu,0)=(u16)eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1af0396;}
L1af03d4:;
edx=M32(ebp-0x8u,0);
edi=0;
edx=edx*M32(ebp-0xcu,0);
ecx=M32(ebp,8);
ebx=M32(ebp-0x4u,0);
eax=M32(ecx,12);
ecx=M32(ecx,8);
esi=(eax+edx*2);
eax=(ebp-0x3cu);
ebx=ebx-esi;
eax=eax-esi;
ecx=ecx+edx;
M32(ebp-0x8u,0)=eax;
M32(ebp-0xcu,0)=ecx;

L1af0400:;
eax=(u32)(i32)(i16)M16(eax+esi,0);
ecx=(u32)(i32)(i16)M16(esi,0);
{u32 n=14;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1af040b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp-0xcu,0);
ecx=M8(edi+ecx,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+ecx;
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af0427;}
L1af0420:;
eax=0x7fffu;
goto L1af042e;
L1af0427:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
L1af042e:;
M16(ebx+esi,0)=(u16)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp,8);
esi=esi+0x2u;
ecx=M16(eax,2);
eax=(u32)(i32)(i16)(u16)ecx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x8u,0);
if(((i32)fa<(i32)fb)){goto L1af0400;}
L1af0447:;
ebx=M32(ebp,8);
L1af044a:;
edx=M32(ebx,36);
eax=ecx;
ecx=M32(ebp-0x4u,0);
eax=(u32)(i32)(i16)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1af0459)g_esp=esp;eax=f_1af2560(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1af0470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1af0470:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebp,12);
M8(ebp-0x1u,0)=(u8)edx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(edi&0xffff0000u)|(u16)((u16)ecx);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af04c9;}
L1af048a:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af049d;}
L1af048f:;
esi=0x29d2280u;
M32(ebp,12)=0xbu;
goto L1af04b2;
L1af049d:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af0543;}
L1af04a6:;
esi=0x29d2260u;
M32(ebp,12)=0x3u;
L1af04b2:;
eax=(u32)(i32)(i16)eax;
ecx=(eax+eax*8);
edx=(eax+eax);
ecx=ecx+ecx;
eax=(u32)(i32)(i16)(u16)edi;
eax=eax+edx;
M32(ebp-0x8u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af053c;}
L1af04c7:;
goto L1af04ff;
L1af04c9:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af04dc;}
L1af04ce:;
esi=0x29d21b8u;
M32(ebp,12)=0x22u;
goto L1af04ed;
L1af04dc:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af0554;}
L1af04e1:;
esi=0x29d2268u;
M32(ebp,12)=0xcu;
L1af04ed:;
eax=(u32)(i32)(i16)eax;
ecx=(eax+eax*8);
edx=(eax+eax);
ecx=ecx+ecx;
eax=(u16)edi;
eax=(u32)(i32)(i16)eax;
eax=eax+edx;
M32(ebp-0x8u,0)=eax;
L1af04ff:;
edi=(u32)(i32)(i8)M8(ebp-0x1u,0);
edi=edi+esi;
esi=0;
L1af0507:;
eax=(u32)(i32)(i8)M8(edi,0);
eax=eax+M32(ebp-0x8u,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af0520;}
L1af0511:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af0519;}
L1af0515:;
eax=edx;
goto L1af052d;
L1af0519:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
goto L1af052d;
L1af0520:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af0528;}
L1af0524:;
eax=ecx;
goto L1af052d;
L1af0528:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edx;}
L1af052d:;
ebx=M32(ebp,8);
edi=edi+M32(ebp,12);
M32(ebx+esi*4,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af0507;}
L1af053c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1af0543:;
esp-=4;M32(esp,0)=0x36u;
edx=0x3907748u;
ecx=0x390705cu;
SG(ebx);SG(esi);SG(edi);CP(0x1af0554)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1af0554);
L1af0554:;
esp-=4;M32(esp,0)=0x3fu;
edx=0x3907748u;
ecx=0x390705cu;
SG(ebx);SG(esi);SG(edi);CP(0x1af0565)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1af0565);
}
u32 f_1af0570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1af0570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
x3=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x8u,0)=edx;
eax=(esi-0x3u);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af061f;}
L1af0592:;
eax=(edx+4);
edi=ecx;
edi=edi-edx;
ebx=(ecx+12);
edx=M32(ebp-0x4u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp-0xcu,0)=edi;
esi=edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
edi=(edx*4);
L1af05b0:;
x2=v_d(M32(eax-0x4u,0));
x0=v_d(M32(ebx-0xcu,0));
x1=v_d(M32(esi+eax,0));
x0=S_cvtps2pd(x0,x0);
x2=S_cvtps2pd(x2,x2);
x1=S_cvtps2pd(x1,x1);
x2=S_mulsd(x2,x0);
x0=v_d(M32(eax,0));
x0=S_cvtps2pd(x0,x0);
x1=S_mulsd(x1,x0);
x0=v_d(M32(ebx-0x4u,0));
x0=S_cvtps2pd(x0,x0);
x2=S_addsd(x2,x1);
x1=v_d(M32(eax,4));
x1=S_cvtps2pd(x1,x1);
x1=S_mulsd(x1,x0);
x0=v_d(M32(ebx,0));
ebx=ebx+0x10u;
x0=S_cvtps2pd(x0,x0);
x2=S_addsd(x2,x1);
x1=v_d(M32(eax,8));
x1=S_cvtps2pd(x1,x1);
eax=eax+0x10u;
x1=S_mulsd(x1,x0);
x2=S_addsd(x2,x1);
x3=S_addsd(x3,x2);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af05b0;}
L1af0619:;
esi=M32(ebp,8);
edx=M32(ebp-0x8u,0);
L1af061f:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af06ef;}
L1af0627:;
eax=esi;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af06c6;}
L1af0634:;
esi=ecx;
eax=(edi+1);
esi=esi-edx;
ebx=(ecx+12);
M32(ebp-0xcu,0)=esi;
eax=(edx+eax*4);
esi=M32(ebp,8);
ebx=(ebx+edi*4);
edx=M32(ebp-0xcu,0);

L1af0650:;
x2=v_d(M32(eax-0x4u,0));
edi=edi+0x4u;
x0=v_d(M32(ebx-0xcu,0));
x1=v_d(M32(eax+edx,0));
x0=S_cvtps2pd(x0,x0);
x2=S_cvtps2pd(x2,x2);
x1=S_cvtps2pd(x1,x1);
x2=S_mulsd(x2,x0);
x0=v_d(M32(eax,0));
x0=S_cvtps2pd(x0,x0);
x3=S_addsd(x3,x2);
x1=S_mulsd(x1,x0);
x0=v_d(M32(ebx-0x4u,0));
x0=S_cvtps2pd(x0,x0);
x3=S_addsd(x3,x1);
x1=v_d(M32(eax,4));
x1=S_cvtps2pd(x1,x1);
x1=S_mulsd(x1,x0);
x0=v_d(M32(ebx,0));
ebx=ebx+0x10u;
x0=S_cvtps2pd(x0,x0);
x3=S_addsd(x3,x1);
x1=v_d(M32(eax,8));
x1=S_cvtps2pd(x1,x1);
eax=eax+0x10u;
x1=S_mulsd(x1,x0);
x3=S_addsd(x3,x1);
{u32 a=edi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af0650;}
L1af06bc:;
edx=M32(ebp-0x8u,0);
M32(ebp,8)=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af06ef;}
L1af06c6:;
ecx=ecx-edx;
eax=(edx+edi*4);
esi=esi-edi;

L1af06d0:;
x1=v_d(M32(ecx+eax,0));
x0=v_d(M32(eax,0));
eax=eax+0x4u;
x1=S_cvtps2pd(x1,x1);
x0=S_cvtps2pd(x0,x0);
x1=S_mulsd(x1,x0);
x3=S_addsd(x3,x1);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af06d0;}
L1af06ef:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=x3;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
}
u32 f_1af0700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1af0700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=edx;
M32(ebp-0x4u,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af0879;}
L1af071b:;
{u32 a=eax,b=0x41u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1af088a;}
L1af0724:;
ecx=0;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1af07a0;}
L1af072b:;
x1=MV(0x3994d50u,0);
edx=(ebx+32);
edi=eax;
edi=edi&0xfffffff0u;

L1af0740:;
x0=v_d(ecx);
eax=(ecx+4);
x0=S_pshufd(x0,x0,0);
edx=(edx+64);
x0=S_paddd(x0,x1);
MV(edx-0x60u,0)=x0;
x0=v_d(eax);
eax=(ecx+8);
x0=S_pshufd(x0,x0,0);
x0=S_paddd(x0,x1);
MV(edx-0x50u,0)=x0;
x0=v_d(eax);
eax=(ecx+12);
x0=S_pshufd(x0,x0,0);
ecx=ecx+0x10u;
x0=S_paddd(x0,x1);
MV(edx-0x40u,0)=x0;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
x0=S_paddd(x0,x1);
MV(edx-0x30u,0)=x0;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af0740;}
L1af0797:;
eax=M32(ebp,12);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af07a8;}
L1af079e:;

L1af07a0:;
M32(ebx+ecx*4,0)=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af07a0;}
L1af07a8:;
edx=0x1u;
M32(ebp-0x8u,0)=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af0812;}
L1af07b4:;
ecx=ebx;
edi=(esi+4);
ecx=ecx-esi;
M32(ebp-0xcu,0)=edi;
M32(ebp-0x10u,0)=ecx;
L1af07c1:;
x1=v_d(M32(edi,0));
ecx=(edx-0x1u);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1af07fa;}
L1af07cc:;
edx=M32(ebp-0x10u,0);
edx=edx+edi;
edi=esi;
edi=edi-ebx;
L1af07d5:;
x0=v_d(M32(esi+ecx*4,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1af07f1;}
L1af07df:;
eax=M32(edx-0x4u,0);
M32(edi+edx,0)=x0[0];
M32(edx,0)=eax;
edx=edx-0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1af07d5;}
L1af07f1:;
eax=M32(ebp,12);
edx=M32(ebp-0x8u,0);
edi=M32(ebp-0xcu,0);
L1af07fa:;
M32(ebx+ecx*4,4)=edx;
edi=edi+0x4u;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esi+ecx*4,4)=x1[0];
M32(ebp-0x8u,0)=edx;
M32(ebp-0xcu,0)=edi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af07c1;}
L1af0812:;
ebx=eax;
{u32 a=eax,b=0x41u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af0872;}
L1af0819:;
edx=M32(ebp-0x4u,0);

L1af0820:;
x1=v_d(M32(esi+ebx*4,0));
{double a=v_f(x1),b=MF(esi+eax*4-0x4u,0);da=a;db=b;}
if((!(da>db))){goto L1af086c;}
L1af082c:;
ecx=(eax-0x2u);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1af0862;}
L1af0833:;
eax=M32(ebp-0x4u,0);
edi=esi;
edi=edi-eax;
edx=(eax+4);
edx=(edx+ecx*4);
L1af0840:;
x0=v_d(M32(esi+ecx*4,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1af085c;}
L1af084a:;
eax=M32(edx-0x4u,0);
M32(edx+edi,0)=x0[0];
M32(edx,0)=eax;
edx=edx-0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1af0840;}
L1af085c:;
eax=M32(ebp,12);
edx=M32(ebp-0x4u,0);
L1af0862:;
M32(esi+ecx*4,4)=x1[0];
M32(edx+ecx*4,4)=ebx;
L1af086c:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=0x41u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af0820;}
L1af0872:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1af0879:;
esp-=4;M32(esp,0)=0x32u;
edx=0x39077e8u;
ecx=0x39077b4u;
SG(ebx);SG(esi);SG(edi);CP(0x1af088a)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1af088a);
L1af088a:;
esp-=4;M32(esp,0)=0x34u;
edx=0x39077e8u;
ecx=0x3907798u;
SG(ebx);SG(esi);SG(edi);CP(0x1af089b)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1af089b);
}
u32 f_1af08a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1af08a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0xcu,0)=edx;
edx=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=0;
M32(ebp-0x8u,0)=edx;
M32(ebp,12)=eax;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af0971;}
L1af08c6:;
eax=M32(ebp,8);
esi=M32(edx,0);
edi=(u32)(i32)(i16)M16(eax+ecx*4,0);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=edi;
ecx=ecx-esi;
eax=(u16)ecx;
edx=eax*0xffff9b81u;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*0x647fu;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx-eax;
edx=edx+ecx;
ecx=M32(ebp-0x8u,0);
eax=(edx+edi);
M32(ecx,0)=eax;
ebx=(esi+edx);
eax=M32(ebp-0x4u,0);
edx=M32(ebp,8);
esi=M32(ecx,4);
edi=(u32)(i32)(i16)M16(edx+eax*4,2);
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=edi;
ecx=ecx-esi;
eax=(u16)ecx;
edx=eax*0x2690u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx*0x2690u;
ecx=M32(ebp-0x8u,0);
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+eax;
eax=(edx+edi);
M32(ecx,4)=eax;
eax=(esi+ebx);
eax=eax+edx;
{u32 n=10;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af094a;}
L1af0943:;
eax=0x7fffu;
goto L1af0957;
L1af094a:;
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffff8000u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L1af0957:;
ecx=M32(ebp-0x4u,0);
edx=M32(ebp-0xcu,0);
M16(edx+ecx*2,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af08c6;}
L1af0971:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1af0980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1af0980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=edi;
eax=0x790u;
M32(ebp-0x1cu,0)=esi;
esp=(esp-eax)&0xfffffff0u;
x0=MV(esi,0);
eax=M32(ebp,12);
edi=(esi+16);
ebx=esp;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x14u,0)=ebx;
L1af09ac:;
esi=0x1e0u;
ecx=(ebx+16);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=ecx;
ecx=edi;
if(((i32)fa<(i32)fb)){esi=eax;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x29d20d4u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
MV(ebx,0)=x0;
M32(ebp-0x10u,0)=esi;
CP(0x1af09d1)g_esp=esp;eax=f_1aefbe0(ecx,edx);esp+=4;
esp=esp+0xcu;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af0b4a;}
L1af09dd:;
ecx=(esi-0x3u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ebx=ebx+0xcu;
eax=edx;
M32(ebp-0x8u,0)=ebx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=eax;
L1af09f5:;
ecx=M32(ebx-0x8u,0);
edx=M32(ebx-0x4u,0);
edi=M32(ebx,0);
esi=M32(ebx-0xcu,0);
eax=(u16)ecx;
ebx=eax*0x29f3u;
eax=(u16)edx;
eax=eax*0x2054u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx+eax;
eax=(u16)esi;
eax=eax*0x1259u;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx+eax;
eax=(u16)edi;
eax=eax*0x61fu;
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ebx=ebx+eax;
eax=ecx*0x29f3u;
ebx=ebx+eax;
eax=edx*0x2054u;
ebx=ebx+eax;
eax=esi*0x1259u;
ebx=ebx+eax;
eax=edi*0x61fu;
ebx=ebx+eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=ebx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af0a77;}
L1af0a70:;
ebx=0x7fffu;
goto L1af0a85;
L1af0a77:;
{u32 a=ebx,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0xffff8000u;
if(((i32)fa<(i32)fb)){ebx=eax;}
L1af0a85:;
eax=M32(ebp-0x4u,0);
M16(eax,0)=(u16)ebx;
eax=eax+0x2u;
ebx=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=eax;
edx=M32(ebx,0);
esi=M32(ebx-0x4u,0);
edi=M32(ebx,4);
ebx=M32(ebx-0x8u,0);
eax=(u16)edx;
eax=eax*0x29f3u;
ecx=(u16)esi;
ecx=ecx*0x2054u;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=(u16)edi;
ecx=ecx*0x1259u;
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=(u16)ebx;
ecx=ecx*0x61fu;
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=edx*0x29f3u;
eax=eax+ecx;
ecx=esi*0x2054u;
eax=eax+ecx;
ecx=edi*0x1259u;
eax=eax+ecx;
ecx=ebx*0x61fu;
eax=eax+ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af0b15;}
L1af0b0e:;
eax=0x7fffu;
goto L1af0b22;
L1af0b15:;
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffff8000u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L1af0b22:;
esi=M32(ebp-0x4u,0);
ebx=M32(ebp-0x8u,0);
ebx=ebx+0xcu;
M32(ebp-0x8u,0)=ebx;
M16(esi,0)=(u16)eax;
esi=esi+0x2u;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x4u,0)=esi;
if((fa!=fb)){goto L1af09f5;}
L1af0b41:;
esi=M32(ebp-0x10u,0);
ebx=M32(ebp-0x14u,0);
edi=M32(ebp-0x18u,0);
L1af0b4a:;
eax=M32(ebp,8);
x0=MV(ebx+esi*4,0);
eax=(eax+esi*2);
M32(ebp,8)=eax;
eax=M32(ebp,12);
eax=eax-esi;
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1af09ac;}
L1af0b67:;
eax=M32(ebp-0x1cu,0);
MV(eax,0)=x0;
esp=(ebp-0x28u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1af0b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1af0b80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xc8u;
{u32 a=M32(ebp,24),b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
M32(ebp-0x54u,0)=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x24u,0)=ebx;
if((fa>fb)){goto L1af1021;}
L1af0b9e:;
edi=M32(ebp,8);
ecx=ebx;
eax=(u32)(i32)(i16)M16(edi,2);
edx=M32(edi,36);
esp-=4;M32(esp,0)=eax;
CP(0x1af0bb0)g_esp=esp;eax=f_1af2560(ecx,edx);esp+=4;ecx=RG(ecx);
esi=(u32)(i32)(i16)M16(edi,0);
esp=esp+0x4u;
M32(ebp-0x34u,0)=esi;
eax=(esi*4);
esp=(esp-eax)&0xfffffff0u;
ebx=(u32)(i32)(i16)M16(edi,2);
ecx=M32(edi,12);
eax=M32(edi,8);
M32(ebp-0x20u,0)=esp;
M32(ebp-0x28u,0)=ebx;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x8u,0)=eax;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1af1032;}
L1af0be4:;
edx=0;
M32(ebp-0x1cu,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af0cca;}
L1af0bf1:;
esi=(ebx+ebx);
edi=(ebx-0x2u);
M32(ebp-0x2cu,0)=esi;
esi=M32(ebp-0x24u,0);
{u32 a=ebx;u32 r=0-a;ebx=r;}
ebx=ebx+ebx;
M32(ebp-0x38u,0)=edi;
esi=esi-ecx;
M32(ebp-0x30u,0)=ebx;
M32(ebp-0x14u,0)=esi;

L1af0c10:;
ecx=0;
ebx=0;
M32(ebp-0xcu,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1af0ca3;}
L1af0c1f:;
edx=M32(ebp-0x10u,0);
edx=edx+0x2u;
edx=(edx+edi*2);
M32(ebp-0x18u,0)=edx;

L1af0c30:;
ecx=M8(edi+eax,1);
eax=M16(esi+edx,0);
{u32 n=7;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax-(u16)ecx);
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
esi=(u32)(i32)(i16)(u16)eax;
eax=(u32)(i32)(i16)M16(edx,0);
esi=esi*eax;
eax=esi;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax-ebx;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x8u,0);
ecx=M8(edi+eax,0);
eax=M32(ebp-0x24u,0);
{u32 n=7;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=M16(eax+edi*2,0);
eax=(eax&0xffff0000u)|(u16)((u16)eax-(u16)ecx);
ecx=M32(ebp-0xcu,0);
ebx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x18u,0);
eax=(u32)(i32)(i16)M16(eax-0x2u,0);
ebx=ebx*eax;
eax=ebx;
eax=eax-esi;
esi=M32(ebp-0x14u,0);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=M32(ebp-0x18u,0);
ecx=ecx+eax;
edx=edx-0x4u;
{u32 b=0x2u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
eax=M32(ebp-0x8u,0);
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x18u,0)=edx;
if(!((i32)(fa-fb)<0)){goto L1af0c30;}
L1af0ca0:;
edx=M32(ebp-0x1cu,0);
L1af0ca3:;
eax=eax+M32(ebp-0x28u,0);
ebx=esp;
esi=esi+M32(ebp-0x30u,0);
edi=M32(ebp-0x38u,0);
M32(ebp-0x8u,0)=eax;
M32(ebx+edx*4,0)=ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M32(ebp-0x2cu,0);
{u32 t=(ebp-0x10u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x14u,0)=esi;
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af0c10;}
L1af0cca:;
edi=M32(ebp,20);
esi=(edi*4);
eax=esi;
esp=(esp-eax)&0xfffffff0u;
ebx=M32(ebp,8);
eax=esp;
esp-=4;M32(esp,0)=edi;
edx=eax;
M32(ebp-0xcu,0)=eax;
ecx=(u32)(i32)(i16)M16(ebx,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x20u,0);
SG(edi);CP(0x1af0cf2)g_esp=esp;eax=f_1af2900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=esi;
esp=(esp-eax)&0xfffffff0u;
esi=esp;
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x50u,0)=esi;
esp=(esp-eax)&0xfffffff0u;
edx=esp;
M32(ebp-0x58u,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af0fd1;}
L1af0d18:;
eax=M32(ebp,16);
ecx=esi;
{u32 t=(ebp+24);u32 n=1;u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(u32)(i32)(i16)eax;
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0xcu,0);
eax=eax-esi;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x18u,0)=edi;

L1af0d40:;
eax=M32(eax+ecx,0);
ecx=M16(ebx,2);
edi=M32(ebx,8);
esi=(u32)(i32)(i16)(u16)ecx;
M32(ebp-0x28u,0)=ecx;
ecx=esi;
ecx=ecx*eax;
M32(ebp-0x44u,0)=eax;
eax=M32(ebx,12);
edi=edi+ecx;
M32(ebp-0x3cu,0)=edi;
edx=(eax+ecx*2);
eax=0;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x20u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af0edb;}
L1af0d73:;
ebx=M32(ebp-0x24u,0);
ecx=(ebp-0xc8u);
ecx=ecx-edx;
ebx=ebx-edx;
M32(ebp-0x38u,0)=ecx;
ecx=M32(ebp,12);
ecx=ecx-edx;
M32(ebp-0x40u,0)=ebx;
M32(ebp-0x34u,0)=ecx;
ecx=(ebp-0xa8u);
ecx=ecx-edx;
M32(ebp-0x2cu,0)=ecx;

L1af0da0:;
ecx=M8(eax+edi,0);
eax=(eax&0xffff0000u)|(u16)(M16(ebx+edx,0));
esi=(u32)(i32)(i16)M16(edx,0);
{u32 n=7;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=(eax&0xffff0000u)|(u16)((u16)eax-(u16)ecx);
ecx=M32(ebp-0x38u,0);
eax=(u32)(i32)(i16)eax;
eax=eax*esi;
esi=esi*esi;
{u32 n=14;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx+edx,0)=(u16)eax;
eax=M32(ebp-0x34u,0);
ebx=(u32)(i32)(i16)M16(eax+edx,0);
eax=ebx;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1af0ddf;}
L1af0dd3:;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
edi=0x1eu;
edi=edi-eax;
goto L1af0de4;
L1af0ddf:;
edi=0x1fu;
L1af0de4:;
eax=esi;
ecx=edi;
edx=(u32)((i32)eax>>31);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax^edx;
M32(ebp-0x8u,0)=ebx;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1af0e00;}
L1af0df4:;
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
ebx=0x1eu;
ebx=ebx-eax;
goto L1af0e05;
L1af0e00:;
ebx=0x1fu;
L1af0e05:;
ecx=ebx;
eax=0x1fffffffu;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi-ebx;
edx=(u32)((i32)eax>>31);
ecx=esi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1af0e16);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(ebp-0x30u,0)=esi;
ecx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp-0x8u,0);
esi=(u16)eax;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*ecx;
esi=esi*ecx;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+eax;
eax=esi;
{i64 r=(i64)(i32)eax*(i32)M32(ebp-0x30u,0);eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 t=(ebp-0x8u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(ebp-0x8u,0);
eax=(u16)edx;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*ecx;
eax=eax*ecx;
edx=edx+esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+eax;
{u32 b=0x8u,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(!((i32)fr<0)){goto L1af0e9e;}
L1af0e58:;
ecx=edi;
eax=0x80000000u;
{u32 a=ecx;u32 r=0-a;ecx=r;}
esi=0x7fffffffu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af0e81;}
L1af0e6e:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1af0e96;}
L1af0e72:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=edx;
if(((i32)fa<(i32)fb)){eax=esi;}
{u32 a=edi;u32 r=0-a;edi=r;}
ecx=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L1af0ead;
L1af0e81:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af0e8f;}
L1af0e85:;
{u32 a=edi;u32 r=0-a;edi=r;}
eax=esi;
ecx=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L1af0ead;
L1af0e8f:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
eax=edx;
L1af0e96:;
{u32 a=edi;u32 r=0-a;edi=r;}
ecx=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
goto L1af0ead;
L1af0e9e:;
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af0eab;}
L1af0ea3:;
eax=edx;
ecx=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
goto L1af0ead;
L1af0eab:;
eax=0;
L1af0ead:;
edx=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x2cu,0);
ebx=M32(ebp-0x28u,0);
edi=M32(ebp-0x3cu,0);
M16(ecx+edx,0)=(u16)eax;
edx=edx+0x2u;
eax=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(u32)(i32)(i16)(u16)ebx;
ebx=M32(ebp-0x40u,0);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af0da0;}
L1af0ed8:;
ebx=M32(ebp,8);
L1af0edb:;
esi=M32(ebp-0x44u,0);
edx=(ebp-0x68u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x88u);
CP(0x1af0eee)g_esp=esp;eax=f_1ae5b40(ecx,edx);esp+=4;
eax=M16(ebx,2);
edx=(ebp-0xc8u);
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M16(ebx,6);
esp-=4;M32(esp,0)=eax;
eax=(u32)(i32)(i16)M16(ebx,4);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,32);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x88u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xa8u);
esp-=4;M32(esp,0)=eax;
CP(0x1af0f23)g_esp=esp;eax=f_1af2ab0(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
esp=esp+0x28u;
eax=M32(ebp-0x10u,0);
edx=0x100u;
M32(eax,0)=edi;
ecx=(u32)(i32)(i16)M16(ebx,0);
ecx=ecx*M32(ebp,24);
ecx=ecx+M32(ebx,16);
eax=M8(ecx+esi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af0f49;}
L1af0f44:;
edx=M8(ecx+esi-0x1u,0);
L1af0f49:;
edx=edx-eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af0f6a;}
L1af0f4f:;
{u32 a=edx;if(a){eax=31-__builtin_clz(a);}}
esi=0x1fu;
ecx=0x18u;
esi=esi-eax;
{u32 b=esi,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1af0f78;}
L1af0f62:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1af0f74;}
L1af0f66:;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));edx=r;}
goto L1af0f78;
L1af0f6a:;
esi=0x20u;
ecx=0xfffffff8u;
L1af0f74:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));edx=r;}
L1af0f78:;
edx=edx&0x7fu;
{u32 t=(ebp-0x14u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=0x80u;
ecx=ecx-edx;
ecx=ecx*edx;
eax=(u16)ecx;
eax=eax*0xb3u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*0xffffff4du;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-eax;
eax=(esi-0x17u);
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
ecx=ecx-edx;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*M32(ebp-0x48u,0);
ecx=M32(ebp-0x10u,0);
eax=eax+edi;
M32(ecx,0)=eax;
ecx=ecx+0x4u;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(ebp-0x4cu,0);
M32(ebp-0x10u,0)=ecx;
if((fa!=fb)){goto L1af0d40;}
L1af0fcb:;
edi=M32(ebp,20);
esi=M32(ebp-0x50u,0);
L1af0fd1:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
edx=(ebp+24);
ecx=esi;
SG(edi);CP(0x1af0fde)g_esp=esp;eax=f_1af2900(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,24);
eax=M32(ebp-0xcu,0);
edi=M32(ebp-0x54u,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax+ecx*4,0));
M8(edi,0)=(u8)eax;
eax=(u32)(i32)(i16)M16(ebx,2);
esp-=4;M32(esp,0)=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(edi+1);
ecx=ecx+M32(ebp-0x58u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1af1001)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x24u,0);
esp=esp+0x14u;
edx=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1af100f)g_esp=esp;eax=f_1af0350(ecx,edx);esp+=4;
eax=M32(esi,0);
esp=esp+0x4u;
esp=(ebp-0xd4u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1af1021:;
esp-=4;M32(esp,0)=0x3fu;
edx=0x3907840u;
ecx=0x3907890u;
SG(ebx);SG(esi);SG(edi);CP(0x1af1032)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1af1032);
L1af1032:;
esp-=4;M32(esp,0)=0x31u;
edx=0x3907ac0u;
ecx=0x3907a94u;
SG(ebx);SG(esi);SG(edi);CP(0x1af1043)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1af1043);
}
u32 f_1af1050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1af1050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
eax=M32(ebp,8);
M32(ebp-0x14u,0)=edx;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af11a7;}
L1af106a:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1af11b8;}
L1af1072:;
esi=(u32)(i32)(i16)M16(edx,0);
ebx=0x1u;
eax=(u32)(i32)(i16)M16(edx,2);
ecx=ebx;
eax=eax-esi;
M32(ebp-0x8u,0)=ebx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=eax;}
eax=0x20000u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1af1090);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=ebx;
edi=eax;
eax=0x20000u;
if(((i32)fa>(i32)fb)){ecx=esi;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1af10a1);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=M32(ebp,8);
M32(ebp-0x10u,0)=edi;
edx=(edi+eax);
edi=0x7fffu;
ecx=edi;
eax=(u16)edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=M32(ebp-0x4u,0);
M16(eax,0)=(u16)ecx;
eax=(esi-0x1u);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af116d;}
L1af10cf:;
eax=M32(ebp-0x14u,0);
eax=eax+0x6u;
M32(ebp-0xcu,0)=eax;

L1af10e0:;
edi=(u32)(i32)(i16)M16(eax-0x2u,0);
esi=ebx;
eax=(u32)(i32)(i16)M16(eax-0x4u,0);
ecx=edi;
ecx=ecx-eax;
eax=0x20000u;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(u32)((i32)eax>>31);
if(((i32)fa>(i32)fb)){esi=ecx;}
ecx=0x7fffu;
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1af10ff);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=M32(ebp-0x10u,0);
esi=eax;
edx=edx+esi;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u16)edx;
edx=M32(ebp-0x8u,0);
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=M32(ebp-0x4u,0);
M16(eax+edx*2,0)=(u16)ecx;
ecx=ebx;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i16)M16(eax,0);
eax=eax-edi;
edi=0x7fffu;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=eax;}
eax=0x20000u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1af1135);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=edi;
M32(ebp-0x10u,0)=eax;
ecx=(eax+esi);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u16)ecx;
ecx=M32(ebp-0x8u,0);
if(((i32)fa<(i32)fb)){edx=eax;}
eax=M32(ebp-0x4u,0);
M16(eax+ecx*2,2)=(u16)edx;
ecx=ecx+0x2u;
eax=M32(ebp-0xcu,0);
eax=eax+0x4u;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0xcu,0)=eax;
{u32 a=ecx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af10e0;}
L1af116a:;
esi=M32(ebp,8);
L1af116d:;
eax=M32(ebp-0x14u,0);
edx=0x8000u;
ecx=(u32)(i32)(i16)M16(eax+esi*2-0x2u,0);
eax=0x20000u;
edx=edx-ecx;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebx=edx;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1af1188);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=eax+M32(ebp-0x10u,0);
ecx=(u16)eax;
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x4u,0);
if(((i32)fa<(i32)fb)){edi=ecx;}
M16(eax+esi*2-0x2u,0)=(u16)edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1af11a7:;
esp-=4;M32(esp,0)=0x33u;
edx=0x39078f0u;
ecx=0x390794cu;
SG(ebx);SG(esi);SG(edi);CP(0x1af11b8)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1af11b8);
L1af11b8:;
esp-=4;M32(esp,0)=0x34u;
edx=0x39078f0u;
ecx=0x39078c8u;
SG(ebx);SG(esi);SG(edi);CP(0x1af11c9)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1af11c9);
}
u32 f_1af11d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1af11d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
edx=M32(ebp,12);
M32(ebp-0x14u,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1af132b;}
L1af11ee:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1af133c;}
L1af11f7:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af1324;}
L1af1201:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1af12ec;}
L1af120a:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af12ec;}
L1af1217:;
eax=esi;
eax=eax&0xfffffff8u;
M32(ebp-0x10u,0)=eax;
eax=(u32)(i32)(i16)(u16)edx;
edx=M32(ebp,8);
edx=edx-edi;
M32(ebp-0x4u,0)=edx;
edx=ebx;
esi=M32(ebp-0x4u,0);
edx=edx-edi;
x0=v_d(eax);
eax=0x2u;
M32(ebp-0xcu,0)=edx;
edx=M32(ebp,8);
x0=S_punpcklwd(x0,x0);
edx=edx-ebx;
x0=S_pshufd(x0,x0,0);
x3=v_d(eax);
eax=(edi+8);
M32(ebp-0x8u,0)=edx;
edx=ebx;
x2=S_pmovsxwd(x2,x0);

L1af1260:;
edi=M32(ebp-0x8u,0);
edx=(edx+16);
x1=v_q(M64(eax-0x8u,0));
eax=(eax+16);
ecx=ecx+0x8u;
x0=v_q(M64(edi+edx-0x10u,0));
x0=S_psubw(x0,x1);
edi=M32(ebp-0xcu,0);
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x2);
x0=S_psrad(x0,v_lo64(x3));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_paddw(x0,x1);
x1=v_q(M64(eax-0x10u,0));
M64(edx-0x10u,0)=v_lo64(x0);
x0=v_q(M64(esi+eax-0x10u,0));
x0=S_psubw(x0,x1);
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x2);
x0=S_psrad(x0,v_lo64(x3));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
x0=S_paddw(x0,x1);
M64(edi+eax-0x10u,0)=v_lo64(x0);
{u32 a=ecx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af1260;}
L1af12df:;
esi=M32(ebp,16);
edi=M32(ebp-0x14u,0);
edx=M32(ebp,12);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af1324;}
L1af12ec:;
eax=(u32)(i32)(i16)(u16)edx;
edx=M32(ebp,8);
edi=edi-edx;
M32(ebp,12)=eax;
ebx=ebx-edx;
esi=esi-ecx;
eax=(edx+ecx*2);

L1af1300:;
edx=M16(edi+eax,0);
eax=(eax+2);
ecx=(ecx&0xffff0000u)|(u16)(M16(eax-0x2u,0));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-(u16)edx);
ecx=(u32)(i32)(i16)(u16)ecx;
ecx=ecx*M32(ebp,12);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+edx;
M16(ebx+eax-0x2u,0)=(u16)ecx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af1300;}
L1af1324:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1af132b:;
esp-=4;M32(esp,0)=0x2du;
edx=0x39079a8u;
ecx=0x3907964u;
SG(ebx);SG(esi);SG(edi);CP(0x1af133c)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1af133c);
L1af133c:;
esp-=4;M32(esp,0)=0x2eu;
edx=0x39079a8u;
ecx=0x3907984u;
SG(ebx);SG(esi);SG(edi);CP(0x1af134d)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1af134d);
}
u32 f_1af1350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1af1350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x4cu;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x44u,0)=edx;
ebx=M32(eax,0);
{u32 n=7;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0x14u,0)=ebx;
ebx=M32(eax,4);
{u32 n=7;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0x18u,0)=ebx;
ebx=M32(eax,8);
{u32 n=7;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0x1cu,0)=ebx;
ebx=M32(eax,12);
{u32 n=7;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0x20u,0)=ebx;
ebx=M32(eax,16);
eax=M32(ebp,8);
M8(ecx,0)=0x0u;
ecx=0;
M32(edx,0)=0x7fffffffu;
M32(ebp-0x4u,0)=ecx;
M32(eax,0)=0x7fffffffu;
{u32 a=M32(ebp,44),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af1595;}
L1af13a6:;
edx=M32(ebp,24);
{u32 a=ebx;u32 r=0-a;ebx=r;}
eax=M32(ebp,32);
edx=edx+0x3u;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp-0x24u,0)=ebx;
ebx=M32(ebp,28);
ebx=ebx-eax;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=esi;
M32(ebp,28)=ebx;
esp-=4;M32(esp,0)=edi;
L1af13c4:;
esi=(u32)(i32)(i8)M8(edx-0x1u,0);
eax=eax+ecx;
ecx=(u32)(i32)(i8)M8(edx,0);
edi=(u32)(i32)(i8)M8(edx,1);
M32(ebp,20)=ecx;
ecx=(u32)(i32)(i8)M8(edx-0x3u,0);
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp,16);
M32(ebp-0x40u,0)=eax;
eax=M8(eax+ebx,0);
ebx=(u32)(i32)(i8)M8(edx-0x2u,0);
edx=M32(ecx,8);
ecx=M32(ecx,16);
ecx=ecx*edi;
edx=edx*esi;
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x28u,0)=esi;
M32(ebp-0x4cu,0)=eax;
eax=eax-M32(ebp,40);
edx=edx+ecx;
M32(ebp,24)=edi;
ecx=M32(ebp,16);
ecx=M32(ecx,12);
ecx=ecx*M32(ebp,20);
edx=edx+ecx;
ecx=M32(ebp,16);
ecx=M32(ecx,4);
ecx=ecx*ebx;
edx=edx+ecx;
ecx=M32(ebp,16);
edx=edx-M32(ebp-0x14u,0);
ecx=M32(ecx,0);
ecx=ecx*M32(ebp-0x8u,0);
edx=(ecx+edx*2);
ecx=(u16)edx;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp,16);
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x3cu,0)=edx;
edx=M32(ecx,32);
ecx=M32(ecx,36);
edx=edx*M32(ebp,20);
ecx=ecx*edi;
edx=edx+ecx;
ecx=M32(ebp,16);
ecx=M32(ecx,28);
ecx=ecx*esi;
edx=edx+ecx;
ecx=M32(ebp,16);
edx=edx-M32(ebp-0x18u,0);
ecx=M32(ecx,24);
ecx=ecx*ebx;
ecx=(ecx+edx*2);
ebx=(u16)ecx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x30u,0)=ecx;
ecx=M32(ebp,16);
edx=M32(ecx,56);
ecx=M32(ecx,52);
ecx=ecx*M32(ebp,20);
edx=edx*edi;
edx=edx+ecx;
ecx=M32(ebp,16);
edx=edx-M32(ebp-0x1cu,0);
ecx=M32(ecx,48);
ecx=ecx*esi;
ecx=(ecx+edx*2);
esi=(u16)ecx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x34u,0)=ecx;
ecx=M32(ebp,16);
edx=M32(ecx,76);
ecx=M32(ecx,72);
ecx=ecx*M32(ebp,20);
edx=edx*edi;
edx=edx-M32(ebp-0x20u,0);
edx=(ecx+edx*2);
ecx=(u16)edx;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x38u,0)=edx;
edx=M32(ebp,16);
edx=M32(edx,96);
ecx=ecx*M32(ebp,20);
ebx=ebx*M32(ebp-0xcu,0);
esi=esi*M32(ebp-0x28u,0);
edx=edx*edi;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=16;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edx=edx+M32(ebp-0x24u,0);
edi=(u16)edx;
edi=edi*M32(ebp,24);
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx*M32(ebp,24);
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edi=edi+ebx;
edi=edi+esi;
edi=edi+ecx;
ecx=M32(ebp-0x2cu,0);
ecx=ecx*M32(ebp-0x8u,0);
edi=edi+edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=edi+ecx;
ecx=M32(ebp-0x30u,0);
ecx=ecx*M32(ebp-0xcu,0);
edi=edi+ecx;
ecx=M32(ebp-0x34u,0);
ecx=ecx*M32(ebp-0x28u,0);
edi=edi+ecx;
ecx=M32(ebp-0x38u,0);
ecx=ecx*M32(ebp,20);
edi=edi+ecx;
ecx=M32(ebp-0x3cu,0);
ecx=ecx*M32(ebp-0x8u,0);
ecx=ecx+0x8021u;
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){goto L1af1574;}
L1af1528:;
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){eax=edx;}
{u32 n=11;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=(eax+ecx);
ecx=esi;
SG(eax);CP(0x1af153c)g_esp=esp;eax=f_1ad59b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax-0x780u;
ecx=(u32)(i32)(i16)(u16)eax;
eax=M32(ebp,36);
eax=(u32)(i32)(i16)eax;
ecx=ecx*eax;
eax=M32(ebp-0x40u,0);
eax=M8(eax,0);
eax=(ecx+eax*4);
ecx=M32(ebp,8);
{u32 a=eax,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1af1574;}
L1af155b:;
edx=M32(ebp,12);
M32(ecx,0)=eax;
eax=M32(ebp-0x44u,0);
ecx=M32(ebp-0x4u,0);
M32(eax,0)=esi;
eax=M32(ebp-0x48u,0);
M8(eax,0)=(u8)ecx;
eax=M32(ebp-0x4cu,0);
M32(edx,0)=eax;
goto L1af1577;
L1af1574:;
ecx=M32(ebp-0x4u,0);
L1af1577:;
edx=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ebx=M32(ebp,28);
edx=edx+0x5u;
eax=M32(ebp,32);
M32(ebp-0x10u,0)=edx;
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=M32(ebp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af13c4;}
L1af1593:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L1af1595:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1af15a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1af15a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
ebx=ecx;
ecx=(eax-0x10000u);
M32(ebp-0x4u,0)=esi;
M32(ebp,8)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=(esi-0x1u);
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af1604;}
L1af15c3:;
esi=M32(ebx+edi*4,0);
edx=(u32)(i32)(i16)M16(ebx+edi*4,0);
{u32 n=15;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(u16)eax;
ecx=ecx*edx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi*eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=esi+ecx;
ecx=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*edx;
esi=esi+ecx;
ecx=M32(ebp,8);
ecx=ecx*eax;
M32(ebx+edi*4,0)=esi;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=M32(ebp-0x4u,0);
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax+ecx;
ecx=(esi-0x1u);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af15c3;}
L1af1604:;
edx=(u32)(i32)(i16)M16(ebx+esi*4-0x4u,0);
esi=M32(ebx+esi*4-0x4u,0);
{u32 n=15;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(u16)eax;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi*eax;
ecx=ecx*edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*edx;
edi=M32(esp,0);esp+=4;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esi=esi+ecx;
esi=esi+eax;
eax=M32(ebp-0x4u,0);
M32(ebx+eax*4-0x4u,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1af1640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1af1640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
eax=edx;
M32(ebp-0x10u,0)=ecx;
ecx=0;
M32(ebp-0x8u,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=0;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M32(ebp-0xcu,0)=edx;
goto L1af1662;
L1af1660:;
eax=esi;
L1af1662:;
esi=0;
ebx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af1698;}
L1af166a:;

L1af1670:;
eax=M32(eax+ebx*4,0);
ecx=ebx;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
eax=M32(ebp-0x8u,0);
if(((i32)fa<=(i32)fb)){ecx=M32(ebp-0x4u,0);}
if(((i32)fa<=(i32)fb)){edx=esi;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x4u,0)=ecx;
esi=edx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af1670;}
L1af1692:;
edx=M32(ebp-0xcu,0);
M32(ebp-0x4u,0)=ecx;
L1af1698:;
{u32 n=4;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af16ee;}
L1af16a6:;
edx=0x27ffeu;
eax=0x7fffu;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=esi;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx*edx;
eax=eax-edx;
{u32 n=14;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u32)((i32)eax>>31);
esi=M32(ebp-0x8u,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1af16c5);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=edi;
ecx=esi;
eax=eax+0xffbeu;
esp-=4;M32(esp,0)=eax;
CP(0x1af16d6)g_esp=esp;eax=f_1af15a0(ecx,edx);esp+=4;
edx=M32(ebp-0xcu,0);
esp=esp+0x4u;
ecx=M32(ebp-0x4u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af1660;}
L1af16ec:;
goto L1af16f1;
L1af16ee:;
esi=M32(ebp-0x8u,0);
L1af16f1:;
ecx=0;
{u32 a=edx,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af1741;}
L1af16f8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af17f2;}
L1af1700:;
edx=M32(ebp-0x10u,0);
ebx=0xffff8000u;
L1af1708:;
eax=M32(esi+ecx*4,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af171f;}
L1af1718:;
eax=0x7fffu;
goto L1af1727;
L1af171f:;
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ebx;}
L1af1727:;
eax=(u16)eax;
M16(edx+ecx*2,0)=(u16)eax;
eax=(u32)(i32)(i16)eax;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esi+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af1708;}
L1af173a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1af1741:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af17f2;}
L1af1749:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1af17d7;}
L1af1752:;
x2=MV(0x3994ac0u,0);
eax=0x4u;
edx=0x1u;
ecx=0;
x1=v_d(eax);
eax=edi;
x3=v_d(edx);
eax=eax&0xfffffff8u;
edx=M32(ebp-0x10u,0);

L1af1780:;
x0=MV(esi+ecx*4,0);
x0=S_psrad(x0,v_lo64(x1));
x0=S_paddd(x0,x2);
x0=S_psrad(x0,v_lo64(x3));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(edx+ecx*2,0)=v_lo64(x0);
x0=MV(esi+ecx*4,16);
x0=S_psrad(x0,v_lo64(x1));
x0=S_paddd(x0,x2);
x0=S_psrad(x0,v_lo64(x3));
x0=S_pshuflw(x0,x0,216);
x0=S_pshufhw(x0,x0,216);
x0=S_pshufd(x0,x0,216);
M64(edx+ecx*2,8)=v_lo64(x0);
ecx=ecx+0x8u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af1780;}
L1af17d1:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af17f2;}
L1af17d5:;
goto L1af17e0;
L1af17d7:;
edx=M32(ebp-0x10u,0);

L1af17e0:;
eax=M32(esi+ecx*4,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx+ecx*2,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af17e0;}
L1af17f2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1af1800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L1af1800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x428u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(esp,60)=x2[0];
edx=esi;
M32(esp,16)=edi;
edx=edx*M32(ebp,12);
M32(esp,28)=ecx;
{u32 a=edx,b=0x180u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1af20b2;}
L1af1833:;
ecx=edi;
CP(0x1af183a)g_esp=esp;eax=f_1ae9e40(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
esp-=4;M32(esp,0)=0xc0u;
eax=(esp+692);
M64(esp,68)=v_lo64(x0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1af1854)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af18f0;}
L1af1861:;
edx=M32(ebp,16);
eax=(esi*4);
ecx=edi;
M32(esp,32)=eax;
eax=M32(ebp,12);
edi=(esi*4);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,12)=ecx;
M32(esp,36)=edx;
M32(esp,8)=eax;
L1af1888:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af18e1;}
L1af188d:;
edx=M32(ebp,16);
eax=(esi-0x1u);
edi=(ecx+4);
M32(esp,24)=eax;
esi=(esp+688);
M32(esp,20)=edx;
L1af18a5:;
esp-=4;M32(esp,0)=eax;
edx=edi;
CP(0x1af18ad)g_esp=esp;eax=f_1af0570(ecx,edx);esp+=4;x0=g_x0;
x0=S_addsd(x0,v_q(M64(esi,0)));
eax=M32(esp,28);
esp=esp+0x4u;
ecx=M32(esp,12);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi+0x4u;
M32(esp,24)=eax;
M64(esi,0)=v_lo64(x0);
esi=esi+0x8u;
{u32 t=(esp+20);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af18a5;}
L1af18d2:;
eax=M32(esp,8);
esi=M32(ebp,8);
edx=M32(esp,36);
edi=M32(esp,32);
L1af18e1:;
ecx=ecx+edi;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,12)=ecx;
M32(esp,8)=eax;
if((fa!=fb)){goto L1af1888;}
L1af18f0:;
x1=v_q(M64(esp,64));
esi=(esp+688);
x1=S_mulsd(x1,v_q(M64(0x398fba8u,0)));
edi=(esp+880);
ecx=0x30u;
M32(esp,32)=0x0u;
x6=v_q(M64(0x3990480u,0));
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=0;
x7=x6;
x2=x1;
M64(esp,88)=v_lo64(x1);
x2=S_addsd(x2,v_q(M64(esp,64)));
M64(esp,40)=v_lo64(x7);
x2=S_addsd(x2,v_q(M64(0x398fa48u,0)));
M64(esp,288)=v_lo64(x2);
M64(esp,488)=v_lo64(x2);
{u32 a=M32(ebp,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af1e30;}
L1af1960:;
eax=M32(ebp,8);
edi=0;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=0xfffffffcu;
edx=eax;
M32(esp,36)=eax;
eax=M32(esp,16);
ecx=ecx-eax;
M32(esp,20)=edi;
M32(esp,12)=0xfffffff8u;
M32(esp,8)=0x4u;
M32(esp,24)=edx;
M32(esp,76)=ecx;
L1af1995:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af1b1c;}
L1af199f:;
ecx=(edx+eax);
eax=eax+0xfffffffcu;
edi=edi+eax;
M32(esp,52)=ecx;
eax=edx;
eax=eax-M32(esp,20);
M32(esp,80)=eax;
eax=M32(esp,76);
eax=eax-edx;
edx=M32(ebp,12);
eax=eax+ecx;
M32(esp,56)=edx;
M32(esp,84)=eax;

L1af19d0:;
eax=M32(esp,80);
x6=v_d(M32(edi,4));
x4=S_cvtps2pd(x4,x6);
x5=v_d(M32(edi+eax,0));
eax=0;
{u32 a=M32(esp,8),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
x5=S_cvtps2pd(x5,x5);
if(((i32)fa>=(i32)fb)){goto L1af1a76;}
L1af19f1:;
edx=M32(esp,84);
x7=v_d(M32(ecx+edx,0));
edx=edi;

L1af1a00:;
x3=v_d(M32(edx,0));
x0=x6;
x1=v_q(M64(esp+eax*8,688));
edx=edx-0x4u;
x2=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_mulss(x0,x3);
x0=S_cvtss2sd(x0,x0);
x1=S_subsd(x1,x0);
x0=x2;
x0=S_mulss(x0,x7);
x0=S_cvtps2pd(x0,x0);
M64(esp+eax*8,688)=v_lo64(x1);
x1=v_q(M64(esp+eax*8,880));
x1=S_subsd(x1,x0);
x0=S_cvtps2pd(x0,x3);
M64(esp+eax*8,880)=v_lo64(x1);
x1=v_q(M64(esp+eax*8,96));
{u32 a=eax;u32 r=a+1;eax=r;}
x0=S_mulsd(x0,x1);
x4=S_addsd(x4,x0);
x0=S_cvtps2pd(x0,x2);
x0=S_mulsd(x0,x1);
x5=S_addsd(x5,x0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af1a00;}
L1af1a70:;
eax=M32(esp,8);
goto L1af1a7f;
L1af1a76:;
eax=M32(esp,8);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1af1af5;}
L1af1a7f:;
edx=M32(esp,24);
eax=eax+edi;
ecx=M32(esp,20);
edx=edx+0xfffffffcu;
ecx=ecx+eax;
edx=edx+eax;
eax=0;


L1af1aa0:;
x1=v_d(M32(ecx,0));
ecx=ecx-0x4u;
x0=v_q(M64(esp+eax*8,288));
x1=S_cvtps2pd(x1,x1);
x1=S_mulsd(x1,x4);
x0=S_subsd(x0,x1);
x1=v_d(M32(edx,0));
x1=S_cvtps2pd(x1,x1);
edx=edx+0x4u;
M64(esp+eax*8,288)=v_lo64(x0);
x0=v_q(M64(esp+eax*8,488));
x1=S_mulsd(x1,x5);
x0=S_subsd(x0,x1);
M64(esp+eax*8,488)=v_lo64(x0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af1aa0;}
L1af1aed:;
ecx=M32(esp,52);
edx=M32(esp,56);
L1af1af5:;
ecx=ecx+M32(esp,36);
edi=edi+M32(esp,36);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(esp,52)=ecx;
M32(esp,56)=edx;
if((fa!=fb)){goto L1af19d0;}
L1af1b0e:;
x6=v_q(M64(0x3990480u,0));
x7=v_q(M64(esp,40));
L1af1b1c:;
x3=v_q(M64(esp+esi*8,688));
ecx=0;
x2=v_q(M64(esp+esi*8,880));
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af1bd8;}
L1af1b38:;
eax=M32(esp,12);

L1af1b40:;
x1=v_q(M64(esp+ecx*8,96));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=x1;
x1=S_mulsd(x1,v_q(M64(esp+eax,688)));
x0=S_mulsd(x0,v_q(M64(esp+eax,880)));
eax=eax-0x8u;
x2=S_addsd(x2,x1);
x3=S_addsd(x3,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af1b40;}
L1af1b6b:;
ecx=(esp+488);
M64(esp+esi*8,296)=v_lo64(x3);
x4=v_q(M64(esp,288));
ecx=(ecx+esi*8);
M64(esp+esi*8,496)=v_lo64(x2);
eax=0;
x5=v_q(M64(esp,488));

L1af1ba0:;
x1=v_q(M64(esp+eax*8,96));
x0=x1;
x0=S_mulsd(x0,v_q(M64(ecx,0)));
ecx=ecx-0x8u;
x2=S_addsd(x2,x0);
x0=x1;
x0=S_mulsd(x0,v_q(M64(esp+eax*8,496)));
x1=S_mulsd(x1,v_q(M64(esp+eax*8,296)));
{u32 a=eax;u32 r=a+1;eax=r;}
x5=S_addsd(x5,x0);
x4=S_addsd(x4,x1);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af1ba0;}
L1af1bd6:;
goto L1af1bfc;
L1af1bd8:;
M64(esp+esi*8,296)=v_lo64(x3);
x4=v_q(M64(esp,288));
M64(esp+esi*8,496)=v_lo64(x2);
x5=v_q(M64(esp,488));
L1af1bfc:;
x3=x2;
M64(esp,40)=v_lo64(x2);
x3=S_mulsd(x3,v_q(M64(0x3991020u,0)));
x4=S_addsd(x4,x5);
x5=v_d(M32(esp,60));
x1=x6;
x5=S_cvtps2pd(x5,x5);
x3=S_divsd(x3,x4);
x0=x3;
x0=S_mulsd(x0,x3);
x1=S_subsd(x1,x0);
x1=S_mulsd(x1,x7);
{double a=v_g(x5),b=v_g(x1);da=a;db=b;}
if((!(da>=db))){goto L1af1c92;}
L1af1c36:;
x1=x5;
x0=x6;
x1=S_divsd(x1,x7);
x0=S_subsd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1af1c53;}
L1af1c4d:;
x0=S_sqrtsd(x0,x0);
goto L1af1c58;
L1af1c53:;
g_x0=x0;CP(0x1af1c58)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1af1c58:;
x3=x0;
x5=(V){0,0,0,0};
x0=v_q(M64(esp,40));
{double a=v_g(x0),b=v_g(x5);da=a;db=b;}
if((!(da>db))){goto L1af1c71;}
L1af1c6a:;
x3=S_xorps(x3,MV(0x399a990u,0));
L1af1c71:;
x0=v_d(M32(esp,60));
x6=v_q(M64(0x3990480u,0));
x7=S_cvtps2pd(x7,x0);
M32(esp,32)=0x1u;
M64(esp,40)=v_lo64(x7);
goto L1af1c9b;
L1af1c92:;
x7=x1;
M64(esp,40)=v_lo64(x1);
L1af1c9b:;
edx=(esi+1);
x4=x3;
edi=edx;
x4=S_unpcklpd(x4,x4);
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af1cf2;}
L1af1caf:;
ecx=M32(esp,12);
ecx=(esp+ecx+96);

L1af1cc0:;
x1=v_q(M64(ecx,0));
x0=x3;
x2=v_q(M64(esp+eax*8,96));
x0=S_mulsd(x0,x1);
x0=S_addsd(x0,x2);
M64(esp+eax*8,96)=v_lo64(x0);
x0=x3;
x0=S_mulsd(x0,x2);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=S_addsd(x0,x1);
M64(ecx,0)=v_lo64(x0);
ecx=ecx-0x8u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af1cc0;}
L1af1cf2:;
{u32 a=M32(esp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M64(esp+esi*8,96)=v_lo64(x3);
if((fa!=fb)){goto L1af1e48;}
L1af1d03:;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1af1db2;}
L1af1d0d:;
eax=(edx+1);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1af1d73;}
L1af1d15:;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1af1d21;}
L1af1d1c:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L1af1d21:;
edi=edx;
edi=edi-eax;
eax=(esp+488);
eax=(eax+esi*8);

L1af1d30:;
x1=v_q(M64(eax,8));
x1=v_sethi(x1,M64(eax,0));
x2=MV(esp+ecx*8,288);
x0=x1;
x0=S_mulpd(x0,x4);
x0=S_addpd(x0,x2);
x2=S_mulpd(x2,x4);
MV(esp+ecx*8,288)=x0;
ecx=ecx+0x2u;
x2=S_addpd(x2,x1);
M64(eax,8)=v_lo64(x2);
M64(eax,0)=v_hi64(x2);
eax=eax-0x10u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af1d30;}
L1af1d6f:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1af1db2;}
L1af1d73:;
eax=esi;
eax=eax-ecx;
eax=(esp+eax*8+496);

L1af1d80:;
x0=v_q(M64(eax,0));
x2=v_q(M64(esp+ecx*8,288));
x0=S_mulsd(x0,x3);
x0=S_addsd(x0,x2);
x2=S_mulsd(x2,x3);
x2=S_addsd(x2,v_q(M64(eax,0)));
M64(esp+ecx*8,288)=v_lo64(x0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M64(eax,0)=v_lo64(x2);
eax=eax-0x8u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af1d80;}
L1af1db2:;
edi=M32(esp,20);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=M32(esp,24);
edi=edi+0x4u;
{u32 t=(esp+8),b=0x4u;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx-0x4u;
{u32 t=(esp+12),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp,16);
eax=M32(esp,16);
M32(esp,20)=edi;
M32(esp,24)=edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af1995;}
L1af1de2:;
x2=v_q(M64(esp,288));
eax=0;
esi=M32(esp,28);
L1af1df1:;
x1=v_q(M64(esp+eax*8,96));
x0=x1;
x0=S_mulsd(x0,v_q(M64(esp+eax*8,296)));
x2=S_addsd(x2,x0);
x0=x1;
x0=S_mulsd(x0,x1);
x1=S_xorps(x1,MV(0x399a990u,0));
x6=S_addsd(x6,x0);
x0=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x1);
M32(esi+eax*4,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af1df1;}
L1af1e2a:;
x1=v_q(M64(esp,88));
L1af1e30:;
x1=S_mulsd(x1,x6);
x7=x2;
x0=(V){0,0,0,0};
x7=S_subsd(x7,x1);
x0=S_cvtsd2ss(x0,x7);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L1af1e48:;
edi=M32(ebp,16);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af1e67;}
L1af1e4f:;
ecx=edi;
edi=(esp+96);
ecx=ecx-edx;
edi=(edi+edx*8);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp,16);
L1af1e67:;
x1=MV(0x399a990u,0);
ecx=0;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1af1edd;}
L1af1e75:;
eax=M32(esp,28);
edx=edi;
edx=edx&0xfffffff8u;
eax=eax+0x10u;
L1af1e81:;
x0=MV(esp+ecx*8,96);
eax=(eax+32);
x0=S_xorps(x0,x1);
x0=S_cvtpd2ps(x0,x0);
M64(eax-0x30u,0)=v_lo64(x0);
x0=MV(esp+ecx*8,112);
x0=S_xorps(x0,x1);
x0=S_cvtpd2ps(x0,x0);
M64(eax-0x28u,0)=v_lo64(x0);
x0=MV(esp+ecx*8,128);
x0=S_xorps(x0,x1);
x0=S_cvtpd2ps(x0,x0);
M64(eax-0x20u,0)=v_lo64(x0);
x0=MV(esp+ecx*8,144);
ecx=ecx+0x8u;
x0=S_xorps(x0,x1);
x0=S_cvtpd2ps(x0,x0);
M64(eax-0x18u,0)=v_lo64(x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af1e81;}
L1af1ed5:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af1f67;}
L1af1edd:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af1f4b;}
L1af1ee6:;
eax=M32(esp,28);
esi=(edi-0x3u);
eax=(eax+ecx*4);
eax=eax+0x8u;
L1af1ef3:;
x0=v_q(M64(esp+ecx*8,96));
eax=(eax+16);
x0=S_xorps(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(eax-0x18u,0)=x0[0];
x0=v_q(M64(esp+ecx*8,104));
x0=S_xorps(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(eax-0x14u,0)=x0[0];
x0=v_q(M64(esp+ecx*8,112));
x0=S_xorps(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(eax-0x10u,0)=x0[0];
x0=v_q(M64(esp+ecx*8,120));
ecx=ecx+0x4u;
x0=S_xorps(x0,x1);
edx=ecx;
x0=S_cvtsd2ss(x0,x0);
M32(eax-0xcu,0)=x0[0];
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af1ef3;}
L1af1f47:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af1f67;}
L1af1f4b:;
eax=M32(esp,28);

L1af1f50:;
x0=v_q(M64(esp+ecx*8,96));
x0=S_xorps(x0,x1);
x0=S_cvtsd2ss(x0,x0);
M32(eax+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af1f50;}
L1af1f67:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af209b;}
L1af1f71:;
esi=(edi-0x3u);
x5=(V){0,0,0,0};
L1af1f77:;
ecx=0;
x4=x5;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af1feb;}
L1af1f80:;
eax=M32(esp,16);
edx=(esi-0x1u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+0x8u;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);

L1af1fa0:;
x2=v_d(M32(eax-0x4u,0));
x3=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
eax=eax+0x10u;
x3=S_cvtps2pd(x3,x3);
x2=S_cvtps2pd(x2,x2);
x3=S_mulsd(x3,x3);
x2=S_mulsd(x2,x2);
x0=S_cvtps2pd(x0,x0);
x3=S_addsd(x3,x2);
x0=S_mulsd(x0,x0);
x1=S_cvtps2pd(x1,x1);
x3=S_addsd(x3,x0);
x1=S_mulsd(x1,x1);
x3=S_addsd(x3,x1);
x4=S_addsd(x4,x3);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af1fa0;}
L1af1fe7:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af2068;}
L1af1feb:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af204f;}
L1af1ff4:;
eax=M32(esp,16);
eax=(eax+ecx*4);
eax=eax+0x8u;

L1af2000:;
x3=v_d(M32(eax-0x8u,0));
ecx=ecx+0x4u;
x0=v_d(M32(eax-0x4u,0));
edx=ecx;
x1=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
eax=eax+0x10u;
x3=S_cvtps2pd(x3,x3);
x0=S_cvtps2pd(x0,x0);
x3=S_mulsd(x3,x3);
x0=S_mulsd(x0,x0);
x1=S_cvtps2pd(x1,x1);
x4=S_addsd(x4,x3);
x1=S_mulsd(x1,x1);
x2=S_cvtps2pd(x2,x2);
x4=S_addsd(x4,x0);
x2=S_mulsd(x2,x2);
x4=S_addsd(x4,x1);
x4=S_addsd(x4,x2);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af2000;}
L1af204b:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af2068;}
L1af204f:;
eax=M32(esp,16);
L1af2053:;
x0=v_d(M32(eax+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_cvtps2pd(x0,x0);
x0=S_mulsd(x0,x0);
x4=S_addsd(x4,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af2053;}
L1af2068:;
x0=v_q(M64(esp,64));
eax=M32(esp,36);
x0=S_subsd(x0,x4);
{u32 t=(esp+16),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp+12);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M64(esp,64)=v_lo64(x0);
if((fa!=fb)){goto L1af1f77;}
L1af208a:;
x7=S_mulsd(x7,x0);
x0=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x7);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L1af209b:;
x0=v_q(M64(esp,64));
x7=S_mulsd(x7,x0);
x0=(V){0,0,0,0};
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
x0=S_cvtsd2ss(x0,x7);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L1af20b2:;
esp-=4;M32(esp,0)=0x37u;
edx=0x3907a38u;
ecx=0x39079f8u;
SG(ebx);SG(esi);SG(edi);CP(0x1af20c3)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1af20c3);
}
u32 f_1af20d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1af20d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
ecx=ecx+0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=0;
M32(ebp-0xcu,0)=edx;
edi=(ebx-0x3u);
M32(ebp-0x8u,0)=ecx;
esi=ecx;
M32(ebp-0x4u,0)=eax;
M32(ebp-0x10u,0)=edi;
esi=esi-edx;
L1af20f4:;
ecx=0;
x3=(V){0,0,0,0};
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af218c;}
L1af2101:;
edi=(esi+12);
edi=edi+edx;
eax=(edx+4);
edx=(ebx-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);

L1af2120:;
x2=v_d(M32(eax-0x4u,0));
x0=v_d(M32(edi-0xcu,0));
x1=v_d(M32(eax+esi,0));
x0=S_cvtps2pd(x0,x0);
x2=S_cvtps2pd(x2,x2);
x1=S_cvtps2pd(x1,x1);
x2=S_mulsd(x2,x0);
x0=v_d(M32(eax,0));
x0=S_cvtps2pd(x0,x0);
x1=S_mulsd(x1,x0);
x0=v_d(M32(edi-0x4u,0));
x0=S_cvtps2pd(x0,x0);
x2=S_addsd(x2,x1);
x1=v_d(M32(eax,4));
x1=S_cvtps2pd(x1,x1);
x1=S_mulsd(x1,x0);
x0=v_d(M32(edi,0));
edi=edi+0x10u;
x0=S_cvtps2pd(x0,x0);
x2=S_addsd(x2,x1);
x1=v_d(M32(eax,8));
x1=S_cvtps2pd(x1,x1);
eax=eax+0x10u;
x1=S_mulsd(x1,x0);
x2=S_addsd(x2,x1);
x3=S_addsd(x3,x2);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af2120;}
L1af2189:;
eax=M32(ebp-0x4u,0);
L1af218c:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af2252;}
L1af2194:;
eax=ebx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af2225;}
L1af21a1:;
edx=M32(ebp-0x8u,0);
eax=M32(ebp-0xcu,0);
edx=edx+0xcu;
eax=(eax+ecx*4);
edx=(edx+ecx*4);
eax=eax+0x4u;
L1af21b3:;
x2=v_d(M32(eax-0x4u,0));
ecx=ecx+0x4u;
x0=v_d(M32(edx-0xcu,0));
edi=ecx;
x1=v_d(M32(esi+eax,0));
x0=S_cvtps2pd(x0,x0);
x2=S_cvtps2pd(x2,x2);
x1=S_cvtps2pd(x1,x1);
x2=S_mulsd(x2,x0);
x0=v_d(M32(eax,0));
x0=S_cvtps2pd(x0,x0);
x3=S_addsd(x3,x2);
x1=S_mulsd(x1,x0);
x0=v_d(M32(edx-0x4u,0));
x0=S_cvtps2pd(x0,x0);
x3=S_addsd(x3,x1);
x1=v_d(M32(eax,4));
x1=S_cvtps2pd(x1,x1);
x1=S_mulsd(x1,x0);
x0=v_d(M32(edx,0));
edx=edx+0x10u;
x0=S_cvtps2pd(x0,x0);
x3=S_addsd(x3,x1);
x1=v_d(M32(eax,8));
x1=S_cvtps2pd(x1,x1);
eax=eax+0x10u;
x1=S_mulsd(x1,x0);
x3=S_addsd(x3,x1);
{u32 a=ecx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af21b3;}
L1af2221:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af224f;}
L1af2225:;
eax=M32(ebp-0xcu,0);
edx=ebx;
edx=edx-ecx;
eax=(eax+ecx*4);

L1af2230:;
x1=v_d(M32(esi+eax,0));
x0=v_d(M32(eax,0));
eax=eax+0x4u;
x1=S_cvtps2pd(x1,x1);
x0=S_cvtps2pd(x0,x0);
x1=S_mulsd(x1,x0);
x3=S_addsd(x3,x1);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af2230;}
L1af224f:;
eax=M32(ebp-0x4u,0);
L1af2252:;
ecx=M32(ebp,16);
edi=(ebx-0x3u);
{u32 t=(ebp-0x8u),b=0x4u;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi-0x4u;
edx=M32(ebp-0xcu,0);
x0=S_cvtpd2ps(x0,x3);
M32(ecx+eax*4,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af20f4;}
L1af2278:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1af2280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1af2280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x24u,0)=edx;
esp-=4;M32(esp,0)=edi;
ebx=(esi+16);
ecx=ebx;
M32(ebp-0x18u,0)=ebx;
CP(0x1af229b)g_esp=esp;eax=f_1ae9e40(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
eax=M32(ebp,12);
ecx=(ebx-0x4u);
x3=x0;
M32(ebp-0x28u,0)=ecx;
x1=(V){0,0,0,0};
M32(ebp-0x14u,0)=0xau;
x1=S_cvtsd2ss(x1,x3);
edi=0xfffffffcu;
M32(ebp-0x4u,0)=edi;
M32(eax,0)=x1[0];
x1=v_d(M32(ecx,0));
ecx=(esi+12);
x0=v_d(M32(ebx+edx*4-0x4u,0));
esi=(eax+4);
x0=S_mulss(x0,x0);
M32(ebp-0x20u,0)=ecx;
x1=S_mulss(x1,x1);
M32(ebp-0xcu,0)=esi;
x1=S_subss(x1,x0);
x2=S_cvtps2pd(x2,x1);
x2=S_addsd(x2,x3);
x0=S_cvtpd2ps(x0,x2);
M32(eax,24)=x0[0];
x1=v_d(M32(ebx-0x8u,0));
x0=v_d(M32(ebx+edx*4-0x8u,0));
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x1=S_subss(x1,x0);
x3=S_cvtps2pd(x3,x1);
x3=S_addsd(x3,x2);
x0=S_cvtpd2ps(x0,x3);
M32(eax,48)=x0[0];
x1=v_d(M32(ebx-0xcu,0));
x0=v_d(M32(ebx+edx*4-0xcu,0));
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x1=S_subss(x1,x0);
x2=S_cvtps2pd(x2,x1);
x2=S_addsd(x2,x3);
x0=S_cvtpd2ps(x0,x2);
M32(eax,72)=x0[0];
x0=v_d(M32(ebx+edx*4-0x10u,0));
x1=v_d(M32(ebx-0x10u,0));
ebx=0x4u;
x0=S_mulss(x0,x0);
M32(ebp-0x10u,0)=ebx;
x1=S_mulss(x1,x1);
x1=S_subss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x0=S_addsd(x0,x2);
x0=S_cvtpd2ps(x0,x0);
M32(eax,96)=x0[0];
eax=eax+0x14u;
M32(ebp-0x8u,0)=eax;
L1af2376:;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(ebp-0x18u,0);
CP(0x1af2381)g_esp=esp;eax=f_1af0570(ecx,edx);esp+=4;x0=g_x0;
eax=M32(ebp-0x8u,0);
x2=x0;
x1=(V){0,0,0,0};
esp=esp+0x4u;
x1=S_cvtsd2ss(x1,x2);
M32(eax,0)=x1[0];
M32(esi,0)=x1[0];
esi=0x1u;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1af2414;}
L1af23a2:;
ebx=M32(ebp-0xcu,0);
edx=M32(ebp-0x24u,0);
ebx=ebx+0x18u;
eax=M32(ebp-0x18u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
edi=M32(ebp-0x14u,0);
ecx=M32(ebp-0x28u,0);
M32(ebp-0x1cu,0)=ebx;
edx=(eax+edx*4);

L1af23c0:;
eax=M32(ebp-0x4u,0);
ebx=M32(ebp,12);
x0=v_d(M32(eax+edx,0));
x1=v_d(M32(eax+ecx,0));
eax=(edi+esi);
x0=S_mulss(x0,v_d(M32(edx,0)));
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x5u;
edx=edx-0x4u;
x1=S_mulss(x1,v_d(M32(ecx,0)));
ecx=ecx-0x4u;
x1=S_subss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x2=S_addsd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
M32(ebx+eax*4,0)=x0[0];
ebx=M32(ebp-0x1cu,0);
M32(ebx,0)=x0[0];
ebx=ebx+0x18u;
M32(ebp-0x1cu,0)=ebx;
{u32 a=esi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af23c0;}
L1af240b:;
edi=M32(ebp-0x4u,0);
ebx=M32(ebp-0x10u,0);
eax=M32(ebp-0x8u,0);
L1af2414:;
ecx=M32(ebp-0x20u,0);
{u32 a=ebx;u32 r=a-1;ebx=r;}
esi=M32(ebp-0xcu,0);
ecx=ecx-0x4u;
{u32 t=(ebp-0x14u),b=0x5u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi-0x4u;
edx=M32(ebp-0x24u,0);
eax=eax+0x14u;
esi=esi+0x4u;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x4u,0)=edi;
M32(ebp-0x8u,0)=eax;
M32(ebp-0xcu,0)=esi;
M32(ebp-0x10u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1af2376;}
L1af2445:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1af2450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1af2450:;
esp-=4;M32(esp,0)=esi;
esi=edx;
x2=x1;
esp-=4;M32(esp,0)=edi;
edi=ecx;
x2=S_shufps(x2,x2,0);
ecx=esi;
x3=x2;
x3=S_shufps(x3,x3,0);
edx=0x0u;
{u32 b=0xfffcu,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if((0||((i32)fr==0))){goto L1af2495;}
L1af2473:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=(edi+8);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=(ecx*4);
L1af2482:;
eax=(eax+16);
x0=MV(eax-0x18u,0);
x0=S_mulps(x0,x2);
MV(eax-0x18u,0)=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af2482;}
L1af2495:;
eax=esi;
eax=eax-edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af2552;}
L1af24a1:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1af2500;}
L1af24a6:;
esp-=4;M32(esp,0)=ebx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1af24b3;}
L1af24ae:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1af24b3:;
ebx=esi;
ebx=ebx-eax;
eax=(edi+32);
eax=(eax+edx*4);

L1af24c0:;
x0=MV(eax-0x20u,0);
eax=(eax+64);
edx=edx+0x10u;
x1=x3;
ecx=edx;
x0=S_mulps(x0,x3);
MV(eax-0x60u,0)=x0;
x0=MV(eax-0x50u,0);
x0=S_mulps(x0,x3);
MV(eax-0x50u,0)=x0;
x0=MV(eax-0x40u,0);
x0=S_mulps(x0,x3);
MV(eax-0x40u,0)=x0;
x0=MV(eax-0x30u,0);
x1=S_mulps(x1,x0);
MV(eax-0x30u,0)=x1;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af24c0;}
L1af24fb:;
ebx=M32(esp,0);esp+=4;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af2552;}
L1af2500:;
eax=esi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af2540;}
L1af2509:;
ecx=esi;
eax=(edi+8);
ecx=ecx-edx;
eax=(eax+edx*4);
ecx=ecx-0x4u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=(edx+ecx*4);

L1af2520:;
eax=(eax+16);
x0=MV(eax-0x18u,0);
x0=S_mulps(x0,x2);
MV(eax-0x18u,0)=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af2520;}
L1af2533:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af2552;}
L1af2537:;

L1af2540:;
x0=x2;
x0=S_mulss(x0,v_d(M32(edi+edx*4,0)));
M32(edi+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af2540;}
L1af2552:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1af2560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1af2560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=edx;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=esi;
edx=(eax-0x1u);
M32(ebp-0x18u,0)=ebx;
M32(ebp-0x10u,0)=edx;
edx=(ebx+eax*2);
M32(ebp-0x14u,0)=0x0u;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x1cu,0)=edx;
esp-=4;M32(esp,0)=edi;
eax=(ecx+eax*2);
M32(ebp-0xcu,0)=eax;

L1af2590:;
eax=M16(ebx,0);
edx=0x1u;
edi=(u32)(i32)(i16)M16(ecx,0);
esi=0;
M32(ebp-0x20u,0)=eax;
eax=(u32)(i32)(i16)eax;
edi=edi-eax;
{u32 a=M32(ebp-0x10u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af25e3;}
L1af25a8:;
goto L1af25b3;
L1af25b0:;
ecx=M32(ebp-0x4u,0);
L1af25b3:;
eax=(u32)(i32)(i16)M16(ebx+edx*2,0);
ecx=(u32)(i32)(i16)M16(ecx+edx*2,0);
ecx=ecx-eax;
eax=M32(ebp-0x4u,0);
eax=(u32)(i32)(i16)M16(eax+edx*2-0x2u,0);
ecx=ecx-eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=ecx;
if(((i32)fa>=(i32)fb)){eax=edi;}
M32(ebp-0x8u,0)=eax;
eax=edx;
if(((i32)fa>=(i32)fb)){eax=esi;}
{u32 a=edx;u32 r=a+1;edx=r;}
esi=eax;
eax=M32(ebp-0x8u,0);
edi=eax;
{u32 a=edx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af25b0;}
L1af25e3:;
eax=M32(ebp-0x1cu,0);
edx=0x8000u;
ecx=M16(eax,0);
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i16)M16(eax,0);
edx=edx-eax;
eax=(u32)(i32)(i16)(u16)ecx;
edx=edx-eax;
eax=M32(ebp,8);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){edx=edi;}
if(((i32)fa<(i32)fb)){esi=eax;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1af28e0;}
L1af260e:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1af2620;}
L1af2612:;
ecx=M32(ebp-0x4u,0);
eax=M32(ebp-0x20u,0);
M16(ecx,0)=(u16)eax;
goto L1af2776;
L1af2620:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af2636;}
L1af2624:;
eax=0xffff8000u;
eax=eax-ecx;
ecx=M32(ebp-0xcu,0);
M16(ecx,0)=(u16)eax;
goto L1af2773;
L1af2636:;
edx=0;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af26bb;}
L1af263e:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1af26b0;}
L1af2643:;
ecx=esi;
{u32 b=0x80000007u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L1af2652;}
L1af264d:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffff8u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1af2652:;
edx=esi;
x2=(V){0,0,0,0};
edx=edx-ecx;
x1=(V){0,0,0,0};

L1af2660:;
x0=v_q(M64(ebx+eax*2,0));
x0=S_punpcklwd(x0,x0);
x0=S_psrad(x0,0x10ull);
x2=S_paddd(x2,x0);
x0=v_q(M64(ebx+eax*2,8));
x0=S_punpcklwd(x0,x0);
eax=eax+0x8u;
x0=S_psrad(x0,0x10ull);
x1=S_paddd(x1,x0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af2660;}
L1af268c:;
x1=S_paddd(x1,x2);
x0=x1;
x0=S_psrldq(x0,8);
x1=S_paddd(x1,x0);
x0=x1;
x0=S_psrldq(x0,4);
x1=S_paddd(x1,x0);
edx=x1[0];
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af26bb;}
L1af26b0:;
ecx=(u32)(i32)(i16)M16(ebx+eax*2,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af26b0;}
L1af26bb:;
ecx=M32(ebp,8);
eax=(esi+esi);
M32(ebp-0x8u,0)=eax;
edi=0x8000u;
eax=eax+ebx;
M32(ebp-0x28u,0)=eax;
eax=M16(eax,0);
M32(ebp-0x24u,0)=eax;
eax=(u32)(i32)(i16)eax;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+eax;
M32(ebp-0x20u,0)=eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af26ee;}
L1af26e0:;
eax=(u32)(i32)(i16)M16(ebx+ecx*2,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1af26e0;}
L1af26eb:;
eax=M32(ebp-0x20u,0);
L1af26ee:;
ecx=M32(ebp-0x8u,0);
edi=edi-eax;
ecx=ecx+M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=ecx;
eax=M16(ecx-0x2u,0);
esi=M16(ecx,0);
ecx=(u32)(i32)(i16)(u16)eax;
eax=(u32)(i32)(i16)(u16)esi;
ecx=ecx+eax;
esi=ecx;
ecx=ecx&0x1u;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(ecx+esi);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af272e;}
L1af2716:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af2722;}
L1af271a:;
ecx=(u16)edx;
edx=M32(ebp-0x8u,0);
goto L1af275a;
L1af2722:;
edx=M32(ebp-0x8u,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af2749;}
L1af2729:;
ecx=(u16)edi;
goto L1af275a;
L1af272e:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af273a;}
L1af2732:;
edx=M32(ebp-0x8u,0);
ecx=(u16)edi;
goto L1af275a;
L1af273a:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af2746;}
L1af273e:;
ecx=(u16)edx;
edx=M32(ebp-0x8u,0);
goto L1af275a;
L1af2746:;
edx=M32(ebp-0x8u,0);
L1af2749:;
ecx=M16(edx,0);
eax=M16(edx-0x2u,0);
eax=eax+ecx;
eax=eax&0x1u;
eax=eax+esi;
ecx=(u16)eax;
L1af275a:;
eax=M32(ebp-0x24u,0);
{u32 n=1;u16 a=(u16)eax;u16 r=(u16)((i32)(i16)a>>n);eax=(eax&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx-(u16)eax);
eax=M32(ebp-0x28u,0);
M16(edx-0x2u,0)=(u16)ecx;
eax=(eax&0xffff0000u)|(u16)(M16(eax,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)ecx);
M16(edx,0)=(u16)eax;
L1af2773:;
ecx=M32(ebp-0x4u,0);
L1af2776:;
eax=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af2590;}
L1af2786:;
if((fa!=fb)){goto L1af28e0;}
L1af278c:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af28e7;}
L1af2797:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af2856;}
L1af27a0:;
edi=0;
esi=(ecx+2);
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=esi;
M32(ebp-0x14u,0)=eax;

L1af27b0:;
eax=M16(ebx,0);
M32(ebp-0x28u,0)=eax;
edx=eax;
eax=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1af27d8;}
L1af27be:;

L1af27c0:;
ecx=M16(ecx+eax*2,0);
{u16 a=(u16)edx,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>=(i16)fb)){goto L1af27d5;}
L1af27c9:;
M16(esi+eax*2,0)=(u16)ecx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
ecx=M32(ebp-0x4u,0);
if(!((i32)(fa-fb)<0)){goto L1af27c0;}
L1af27d5:;
ecx=M32(ebp-0x4u,0);
L1af27d8:;
edx=M32(ebp-0x28u,0);
ebx=ebx+0x2u;
{u32 a=edi;u32 r=a+1;edi=r;}
M16(ecx+eax*2,2)=(u16)edx;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af27b0;}
L1af27ea:;
ebx=M32(ebp-0x18u,0);
ecx=M16(ecx,0);
eax=ecx;
edx=M16(ebx,0);
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
esi=edx;
if(((i16)fa>(i16)fb)){esi=eax;}
eax=M32(ebp-0x4u,0);
ebx=ebx-eax;
M16(eax,0)=(u16)esi;
edi=(eax+2);
eax=M32(ebp,8);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x14u,0)=eax;

L1af2810:;
ecx=(u32)(i32)(i16)M16(edi+ebx,0);
eax=(u32)(i32)(i16)M16(edi-0x2u,0);
eax=eax+ecx;
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af2828;}
L1af2821:;
eax=0x7fffu;
goto L1af2835;
L1af2828:;
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffff8000u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L1af2835:;
ecx=M16(edi,0);
edx=(u16)eax;
eax=ecx;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
esi=edx;
if(((i16)fa>(i16)fb)){esi=eax;}
M16(edi,0)=(u16)esi;
edi=edi+0x2u;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af2810;}
L1af2851:;
ebx=M32(ebp-0x18u,0);
goto L1af286c;
L1af2856:;
edx=M16(ebx,0);
ecx=M16(ecx,0);
esi=edx;
eax=ecx;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if(((i16)fa>(i16)fb)){esi=eax;}
eax=M32(ebp-0x4u,0);
M16(eax,0)=(u16)esi;
L1af286c:;
eax=M32(ebp-0x1cu,0);
edi=0x8000u;
esi=M32(ebp-0xcu,0);
eax=(u32)(i32)(i16)M16(eax,0);
edi=edi-eax;
eax=M16(esi,0);
ecx=(u32)(i32)(i16)(u16)eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(u16)edi;
edi=M32(ebp,8);
if(((i32)fa<(i32)fb)){edx=eax;}
{u32 b=0xfffffffeu,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
M16(esi,0)=(u16)edx;
if(((i32)fr<0)){goto L1af28e0;}
L1af2895:;
ecx=M32(ebp-0x4u,0);
eax=(edi+1);
edx=ecx;
eax=(ebx+eax*2);
edx=edx-ebx;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x28u,0)=edx;

L1af28b0:;
esi=(u32)(i32)(i16)M16(edx+eax,0);
eax=(u32)(i32)(i16)M16(eax,0);
esi=esi-eax;
eax=M16(ecx+edi*2,0);
ecx=(u32)(i32)(i16)(u16)eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(u16)esi;
ecx=M32(ebp-0x4u,0);
if(((i32)fa<(i32)fb)){edx=eax;}
eax=M32(ebp-0x1cu,0);
eax=eax-0x2u;
M32(ebp-0x1cu,0)=eax;
M16(ecx+edi*2,0)=(u16)edx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
edx=M32(ebp-0x28u,0);
if(!((i32)(fa-fb)<0)){goto L1af28b0;}
L1af28e0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1af28e7:;
esp-=4;M32(esp,0)=0x90u;
edx=0x3907b10u;
ecx=0x39077ccu;
SG(ebx);SG(esi);SG(edi);CP(0x1af28fb)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1af28fb);
}
u32 f_1af2900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1af2900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
eax=edx;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af2a7a;}
L1af291b:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af2a8b;}
L1af2926:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af2a9c;}
L1af292e:;
ecx=0;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1af29a2;}
L1af2935:;
x1=MV(0x3994d50u,0);
edx=(eax+32);
edi=ebx;
edi=edi&0xfffffff0u;
L1af2944:;
x0=v_d(ecx);
eax=(ecx+4);
x0=S_pshufd(x0,x0,0);
edx=(edx+64);
x0=S_paddd(x0,x1);
MV(edx-0x60u,0)=x0;
x0=v_d(eax);
eax=(ecx+8);
x0=S_pshufd(x0,x0,0);
x0=S_paddd(x0,x1);
MV(edx-0x50u,0)=x0;
x0=v_d(eax);
eax=(ecx+12);
x0=S_pshufd(x0,x0,0);
ecx=ecx+0x10u;
x0=S_paddd(x0,x1);
MV(edx-0x40u,0)=x0;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
x0=S_paddd(x0,x1);
MV(edx-0x30u,0)=x0;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af2944;}
L1af299b:;
eax=M32(ebp-0x4u,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af29aa;}
L1af29a2:;
M32(eax+ecx*4,0)=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af29a2;}
L1af29aa:;
ecx=0x1u;
M32(ebp-0x8u,0)=ecx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af2a0e;}
L1af29b6:;
edx=eax;
edi=(esi+4);
edx=edx-esi;
M32(ebp-0xcu,0)=edi;
M32(ebp-0x10u,0)=edx;
L1af29c3:;
ebx=M32(edi,0);
edx=(ecx-0x1u);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1af29f5;}
L1af29cc:;
ecx=M32(ebp-0x10u,0);
ecx=ecx+edi;
edi=esi;
edi=edi-eax;
L1af29d5:;
eax=M32(esi+edx*4,0);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af29ec;}
L1af29dc:;
M32(edi+ecx,0)=eax;
eax=M32(ecx-0x4u,0);
M32(ecx,0)=eax;
ecx=ecx-0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1af29d5;}
L1af29ec:;
eax=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
edi=M32(ebp-0xcu,0);
L1af29f5:;
M32(esi+edx*4,4)=ebx;
edi=edi+0x4u;
ebx=M32(ebp,12);
M32(eax+edx*4,4)=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x8u,0)=ecx;
M32(ebp-0xcu,0)=edi;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af29c3;}
L1af2a0e:;
eax=M32(ebp,8);
ecx=ebx;
M32(ebp-0xcu,0)=ecx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af2a73;}
L1af2a1a:;
edx=M32(ebp-0x4u,0);

L1af2a20:;
edi=M32(esi+ecx*4,0);
{u32 a=edi,b=M32(esi+ebx*4-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af2a6b;}
L1af2a29:;
eax=(ebx-0x2u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1af2a60;}
L1af2a30:;
ecx=M32(ebp-0x4u,0);
ebx=esi;
ebx=ebx-ecx;
edx=(ecx+4);
edx=(edx+eax*4);

L1af2a40:;
ecx=M32(esi+eax*4,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af2a57;}
L1af2a47:;
M32(edx+ebx,0)=ecx;
ecx=M32(edx-0x4u,0);
M32(edx,0)=ecx;
edx=edx-0x4u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1af2a40;}
L1af2a57:;
ecx=M32(ebp-0xcu,0);
edx=M32(ebp-0x4u,0);
ebx=M32(ebp,12);
L1af2a60:;
M32(esi+eax*4,4)=edi;
M32(edx+eax*4,4)=ecx;
eax=M32(ebp,8);
L1af2a6b:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af2a20;}
L1af2a73:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1af2a7a:;
esp-=4;M32(esp,0)=0x33u;
edx=0x3907b10u;
ecx=0x39077b4u;
SG(ebx);SG(esi);SG(edi);CP(0x1af2a8b)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1af2a8b);
L1af2a8b:;
esp-=4;M32(esp,0)=0x34u;
edx=0x3907b10u;
ecx=0x39077ccu;
SG(ebx);SG(esi);SG(edi);CP(0x1af2a9c)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1af2a9c);
L1af2a9c:;
esp-=4;M32(esp,0)=0x35u;
edx=0x3907b10u;
ecx=0x3907798u;
SG(ebx);SG(esi);SG(edi);CP(0x1af2aad)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1af2aad);
}
u32 f_1af2ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1af2ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(u32)(i32)(i16)M16(ebp,24);
ebx=edx;
M32(ebp-0x28u,0)=ecx;
esi=0xfffffff6u;

L1af2ad0:;
eax=esi;
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u16)eax;
eax=(edx+1024);
ecx=(u16)eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af2aed;}
L1af2ae5:;
edx=edx-0x66u;
ecx=ecx-0x66u;
goto L1af2b02;
L1af2aed:;
if(!((i32)fr==0)){goto L1af2af4;}
L1af2aef:;
ecx=ecx-0x66u;
goto L1af2b02;
L1af2af4:;
edx=edx+0x66u;
edx=(u16)edx;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af2b02;}
L1af2aff:;
ecx=ecx+0x66u;
L1af2b02:;
eax=(u32)(i32)(i16)(u16)edx;
eax=eax*edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp+esi*4-0x114u,0)=eax;
eax=(u32)(i32)(i16)(u16)ecx;
eax=eax*edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp+esi*4-0x164u,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af2ad0;}
L1af2b28:;
edi=(u32)(i32)(i16)M16(ebp,36);
eax=0;
ecx=0;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x58u,0)=eax;
M16(ebp-0x38u,0)=(u16)ecx;
edx=(edi-0x1u);
M32(ebp-0x7cu,0)=edi;
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1af2dad;}
L1af2b4f:;
esi=M32(ebp,8);
eax=(ebx+edx*2);
edi=M32(ebp,16);
ecx=(ebp-0xecu);
esi=esi-ebx;
M32(ebp,36)=eax;
edi=edi-ebx;
M32(ebp-0x68u,0)=esi;
ebx=M32(ebp,12);
esi=(ebp-0xecu);
ecx=ecx+edx;
M32(ebp-0x78u,0)=edi;
ebx=ebx-esi;
M32(ebp-0x8u,0)=ecx;
esi=M32(ebp-0x4u,0);
M32(ebp-0x5cu,0)=ebx;
ebx=M32(ebp,32);
M32(ebp-0x14u,0)=ebx;
ebx=M32(ebp,20);

L1af2b90:;
edi=(u32)(i32)(i16)M16(edi+eax,0);
edi=edi+ebx;
ebx=0;
M32(ebp-0x24u,0)=edi;
M32(ebp-0x18u,0)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af2d1a;}
L1af2ba6:;
eax=M32(ebp-0x5cu,0);
M32(ebp-0x1cu,0)=ecx;
edx=M8(eax+ecx,0);
eax=(eax&0xffff0000u)|(u16)(M16(ebp,28));
eax=(u32)(i32)(i16)eax;
M32(ebp-0x60u,0)=eax;
eax=(ebp-0x58u);
eax=(eax+esi*4);
M32(ebp-0x74u,0)=edx;
M32(ebp-0x20u,0)=eax;
eax=(ebp-0x38u);
eax=(eax+esi*2);
M32(ebp-0x10u,0)=eax;

L1af2bd0:;
eax=(u32)(i32)(i16)M16(ebp+ebx*2-0x38u,0);
edi=M32(ebp,36);
eax=eax*edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(u16)eax;
eax=M16(edi,0);
esi=edx;
eax=eax-esi;
eax=(u32)(i32)(i16)eax;
eax=eax*M32(ebp-0x60u,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af2bfc;}
L1af2bf5:;
eax=0x9u;
goto L1af2c07;
L1af2bfc:;
{u32 a=eax,b=0xfffffff6u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=0xfffffff6u;
if(((i32)fa<(i32)fb)){eax=edi;}
L1af2c07:;
edi=M32(ebp-0x24u,0);
M8(ecx,0)=(u8)eax;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebp+eax*4-0x114u,0));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)edx);
edx=(u16)ecx;
M32(ebp-0x64u,0)=edx;
edx=(u16)ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebp+eax*4-0x164u,0));
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)esi);
M16(ebp+ebx*2-0x38u,0)=(u16)edx;
edx=M32(ebp-0x10u,0);
esi=(u16)ecx;
ecx=(u16)ecx;
M32(ebp-0x70u,0)=esi;
M16(edx,0)=(u16)ecx;
ecx=(eax+1);
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af2c61;}
L1af2c47:;
if((fa!=fb)){goto L1af2c55;}
L1af2c49:;
esi=M8(eax+edi,4);
edi=0x118u;
goto L1af2c8d;
L1af2c55:;
eax=(u32)(i32)(i16)eax;
esi=eax*0x2bu;
esi=esi+0x6cu;
edi=(esi+43);
goto L1af2c8d;
L1af2c61:;
{u32 a=eax,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1af2c83;}
L1af2c66:;
if((fa!=fb)){goto L1af2c73;}
L1af2c68:;
edi=M8(edi,1);
esi=0x118u;
goto L1af2c8d;
L1af2c73:;
eax=(u32)(i32)(i16)eax;
esi=0x6cu;
eax=eax*0x2bu;
esi=esi-eax;
edi=(esi-0x2bu);
goto L1af2c8d;
L1af2c83:;
esi=M8(eax+edi,4);
edi=M8(eax+edi,5);
L1af2c8d:;
ecx=M32(ebp,36);
edx=M32(ebp+ebx*4-0x58u,0);
ebx=M32(ebp-0x68u,0);
M32(ebp-0x6cu,0)=edx;
eax=M16(ecx,0);
eax=eax-M32(ebp-0x64u,0);
edx=M32(ebp-0x14u,0);
ecx=(u32)(i32)(i16)(u16)eax;
ecx=ecx*ecx;
eax=(u32)(i32)(i16)(u16)esi;
esi=(u32)(i32)(i16)(u16)edx;
edx=M32(ebp,36);
eax=eax*esi;
{u32 t=(ebp-0x10u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=(u32)(i32)(i16)M16(ebx+edx,0);
ebx=M32(ebp-0x18u,0);
eax=eax+M32(ebp-0x6cu,0);
ecx=ecx*esi;
ecx=ecx+eax;
M32(ebp+ebx*4-0x58u,0)=ecx;
ecx=edx;
edx=M32(ebp-0x20u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x18u,0)=ebx;
eax=M16(ecx,0);
eax=eax-M32(ebp-0x70u,0);
ecx=(u32)(i32)(i16)(u16)eax;
ecx=ecx*ecx;
eax=(u32)(i32)(i16)(u16)edi;
edi=M32(ebp-0x14u,0);
ecx=ecx*esi;
esi=(u32)(i32)(i16)(u16)edi;
eax=eax*esi;
esi=M32(ebp-0x4u,0);
ecx=ecx+M32(ebp-0x6cu,0);
eax=eax+ecx;
ecx=M32(ebp-0x1cu,0);
M32(edx,0)=eax;
ecx=ecx+0x10u;
edx=edx+0x4u;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x20u,0)=edx;
edx=M32(ebp-0x74u,0);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af2bd0;}
L1af2d14:;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0xcu,0);
L1af2d1a:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1af2e5a;}
L1af2d23:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af2d4b;}
L1af2d27:;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=(ebp-0xecu);
edx=edx+eax;
L1af2d36:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
ecx=(ecx+16);
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
edx=(edx+16);
M8(edx-0x10u,0)=(u8)eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af2d36;}
L1af2d48:;
esi=M32(ebp-0x4u,0);
L1af2d4b:;
esi=esi+esi;
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af2d82;}
L1af2d55:;
edx=M32(ebp-0x8u,0);
ecx=(ebp-0xecu);
eax=esi;
esi=0x4u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0xcu,0);
ecx=ecx+eax;
esi=esi-M32(ebp-0x4u,0);
L1af2d70:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
edx=(edx+16);
M8(ecx,0)=(u8)eax;
ecx=(ecx+16);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af2d70;}
L1af2d7f:;
esi=M32(ebp-0x4u,0);
L1af2d82:;
ecx=M32(ebp-0x8u,0);
L1af2d85:;
edx=M32(ebp-0xcu,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=M32(ebp,36);
{u32 a=edx;u32 r=a-1;edx=r;}
edi=M32(ebp-0x78u,0);
eax=eax-0x2u;
ebx=M32(ebp,20);
M32(ebp-0xcu,0)=edx;
M32(ebp,36)=eax;
M32(ebp-0x8u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1af2b90;}
L1af2da7:;
eax=M32(ebp-0x58u,0);
edi=M32(ebp-0x7cu,0);
L1af2dad:;
esi=M32(ebp-0x50u,0);
ecx=0x7fffffffu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=M32(ebp-0x54u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
if(((i32)fa<=(i32)fb)){edx=ecx;}
ebx=0;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x2u;
ecx=0x3u;
ebx=(ebx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebx=eax;}
if(((i32)fa<=(i32)fb)){esi=edx;}
eax=M32(ebp-0x4cu,0);
edx=0x4u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebx=ecx;}
if(((i32)fa<=(i32)fb)){eax=esi;}
ecx=M32(ebp-0x48u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x3cu,0);
if(((i32)fa<=(i32)fb)){ecx=eax;}
if(((i32)fa>(i32)fb)){ebx=edx;}
eax=M32(ebp-0x44u,0);
edx=0x5u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ecx;}
if(((i32)fa>(i32)fb)){ebx=edx;}
ecx=M32(ebp-0x40u,0);
edx=0x6u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
if(((i32)fa>(i32)fb)){ebx=edx;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x7u;
if(((i32)fa>(i32)fb)){ebx=eax;}
if(((i32)fa<=(i32)fb)){esi=ecx;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af2e49;}
L1af2e2c:;
eax=ebx;
ecx=(ebp-0xecu);
eax=eax&0x3u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x1af2e46)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1af2e49:;
eax=M32(ebp-0x28u,0);
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
edi=M32(esp,0);esp+=4;
{u32 t=(eax),b=(u8)ebx;M8(t,0)=(u8)(M8(t,0)+b);}
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1af2e5a:;
edx=0;

L1af2e60:;
edi=M32(ebp+edx*4-0x48u,0);
esi=M32(ebp+edx*4-0x58u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af2e8f;}
L1af2e6c:;
ecx=M16(ebp+edx*2-0x38u,0);
eax=(eax&0xffff0000u)|(u16)(M16(ebp+edx*2-0x30u,0));
M16(ebp+edx*2-0x38u,0)=(u16)eax;
eax=(edx+4);
M16(ebp+edx*2-0x30u,0)=(u16)ecx;
ecx=edi;
M32(ebp+edx*4-0x58u,0)=edi;
M32(ebp+edx*4-0x48u,0)=esi;
goto L1af2e95;
L1af2e8f:;
ecx=esi;
eax=edx;
esi=edi;
L1af2e95:;
M32(ebp+edx*4-0xacu,0)=esi;
M32(ebp+edx*4-0x9cu,0)=ecx;
M32(ebp+edx*4-0x8cu,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af2e60;}
L1af2eb0:;
edx=M32(ebp-0x9cu,0);
ecx=0x7fffffffu;
{u32 a=M32(ebp-0xacu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0xa8u,0);
if(((i32)fa<(i32)fb)){ecx=M32(ebp-0xacu,0);}
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){edx=eax;}
eax=M32(ebp-0x98u,0);
ebx=0;
edi=edx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=ecx;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0xa4u,0);
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af2f04;}
L1af2efd:;
esi=eax;
ebx=0x2u;
L1af2f04:;
eax=M32(ebp-0x94u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af2f15;}
L1af2f0e:;
edi=eax;
ecx=0x2u;
L1af2f15:;
eax=M32(ebp-0xa0u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af2f26;}
L1af2f1f:;
esi=eax;
ebx=0x3u;
L1af2f26:;
eax=M32(ebp-0x90u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af2f37;}
L1af2f30:;
edi=eax;
ecx=0x3u;
L1af2f37:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af2f8d;}
L1af2f3b:;
eax=M32(ebp+ebx*4-0x8cu,0);
eax=eax^0x4u;
M32(ebp+ebx*4-0xacu,0)=0x7fffffffu;
M32(ebp+ecx*4-0x8cu,0)=eax;
eax=M32(ebp+ebx*4-0x48u,0);
M32(ebp+ecx*4-0x58u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp+ebx*2-0x30u,0));
ebx=ebx+ebx;
M16(ebp+ecx*2-0x38u,0)=(u16)eax;
M32(ebp+ecx*4-0x9cu,0)=0x0u;
ecx=ecx+ecx;
x0=MV(ebp+ebx*8-0xecu,0);
MV(ebp+ecx*8-0xecu,0)=x0;
goto L1af2eb0;
L1af2f8d:;
ecx=M32(ebp-0x8u,0);
eax=M32(ebp-0x8cu,0);
esi=M32(ebp-0x4u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ecx),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)+b);}
eax=M32(ebp-0x88u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ecx+16),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)+b);}
eax=M32(ebp-0x84u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ecx+32),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)+b);}
eax=M32(ebp-0x80u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ecx+48),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)+b);}
goto L1af2d85;
}
u32 f_1af2fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1af2fd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x70u;
ebx=edx;
esi=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x1af2fe4)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(ebx,64)=esi;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af3063;}
L1af2fef:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x48u;
esp-=4;M32(esp,0)=0x1u;
CP(0x1af2ff9)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(ebx,104)=eax;
M32(ebp-0x4u,0)=eax;
edi=0;
M32(eax,4)=0xc61c3c00u;

L1af3010:;
{u32 a=edi,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af301a;}
L1af3015:;
esi=(ebx+4);
goto L1af302b;
L1af301a:;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x1u;
CP(0x1af3023)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
esp=esp+0x8u;
eax=M32(ebp-0x4u,0);
L1af302b:;
M32(eax+edi*4,12)=esi;
x0=(V){0,0,0,0};
MV(esi,0)=x0;
esp-=4;M32(esp,0)=0x100u;
M32(esi,16)=0x0u;
CP(0x1af3046)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,8)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esi,12)=eax;
esp=esp+0x4u;
M8(eax,0)=0x0u;
eax=M32(ebp-0x4u,0);
M32(esi,16)=0x100u;
{u32 a=edi,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af3010;}
L1af3062:;
edi=M32(esp,0);esp+=4;
L1af3063:;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1af3070(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1af3070:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=(edx+7);
edi=edi&0xfffffff8u;
ecx=M32(esi,72);
eax=(ecx+edi);
{u32 a=eax,b=M32(esi,76);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af30ba;}
L1af3085:;
{u32 a=M32(esi,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af30a9;}
L1af308b:;
esp-=4;M32(esp,0)=0x8u;
CP(0x1af3092)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,72);
esp=esp+0x4u;
{u32 t=(esi+80),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esi,84);
M32(eax,4)=ecx;
ecx=M32(esi,68);
M32(eax,0)=ecx;
M32(esi,84)=eax;
L1af30a9:;
esp-=4;M32(esp,0)=edi;
M32(esi,76)=edi;
CP(0x1af30b2)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,68)=eax;
ecx=0;
L1af30ba:;
eax=(ecx+edi);
M32(esi,72)=eax;
eax=M32(esi,68);
edi=M32(esp,0);esp+=4;
eax=eax+ecx;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1af30d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1af30d0:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,84);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af3101;}
L1af30db:;
esp-=4;M32(esp,0)=edi;

L1af30e0:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
edi=M32(esi,4);
CP(0x1af30ea)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
M64(esi,0)=v_lo64(x0);
CP(0x1af30f7)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
esi=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1af30e0;}
L1af3100:;
edi=M32(esp,0);esp+=4;
L1af3101:;
ecx=M32(ebx,80);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af3129;}
L1af3108:;
eax=M32(ebx,76);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,68);esp-=4;M32(esp,0)=t;}
CP(0x1af3116)g_esp=esp;eax=f_26b9ed1(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebx,68)=eax;
esp=esp+0x8u;
eax=M32(ebx,80);
{u32 t=(ebx+76),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebx,80)=0x0u;
L1af3129:;
esi=M32(esp,0);esp+=4;
M32(ebx,84)=0x0u;
M32(ebx,72)=0x0u;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1af3140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1af3140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x8u,0)=ebx;
esi=M32(ebx,104);
M32(ebp-0x4u,0)=esi;
CP(0x1af3158)g_esp=esp;eax=f_1af30d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af3168;}
L1af315f:;
esp-=4;M32(esp,0)=eax;
CP(0x1af3165)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af3168:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af31b8;}
L1af316c:;
esp-=4;M32(esp,0)=edi;
edi=0;
esi=esi+0xcu;
L1af3172:;
ebx=M32(esi,0);
eax=M32(ebx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af3184;}
L1af317b:;
esp-=4;M32(esp,0)=eax;
CP(0x1af3181)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af3184:;
x0=(V){0,0,0,0};
MV(ebx,0)=x0;
M32(ebx,16)=0x0u;
{u32 a=edi,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af31a0;}
L1af3196:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x1af319d)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af31a0:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x4u;
{u32 a=edi,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af3172;}
L1af31a9:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0x1af31b1)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebp-0x8u,0);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
L1af31b8:;
esp-=4;M32(esp,0)=0x70u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x1af31c2)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1af31d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1af31d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
eax=edx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,12)=eax;
edi=M32(eax,28);
M32(esp,32)=ebx;
M32(esp,36)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af3591;}
L1af31f7:;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af3591;}
L1af3201:;
eax=M32(edi,0);
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af3591;}
L1af320c:;
{u32 a=M32(edi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af3591;}
L1af3215:;
eax=M32(edi,3656);
esp-=4;M32(esp,0)=0x70u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
M32(esp,28)=eax;
CP(0x1af3229)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=0x88u;
esp-=4;M32(esp,0)=0x1u;
CP(0x1af3238)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
esp=esp+0x8u;
eax=M32(esp,12);
edx=0x0u;
M32(ebx,104)=esi;
M32(ebx,4)=eax;
ecx=M32(edi,8);
M32(esp,20)=esi;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1af325d;}
L1af3258:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;zf=((i32)r==0);}
if(!zf){goto L1af3258;}
L1af325d:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x1u;
M32(esi,44)=edx;
CP(0x1af3269)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x1u;
M32(esi,12)=eax;
CP(0x1af3275)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x1u;
M32(esi,16)=eax;
CP(0x1af3281)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esi,12);
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x1u;
M32(ecx,0)=eax;
CP(0x1af328f)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(esi,16);
esp=esp+0x20u;
ecx=M32(esp,16);
M32(edx,0)=eax;
edx=M32(edi,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=M32(esi,12);
ecx=M32(ecx,0);
CP(0x1af32a9)g_esp=esp;eax=f_1af7560(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(edi,4);
ecx=M32(esp,16);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=M32(esi,16);
ecx=M32(ecx,0);
CP(0x1af32bc)g_esp=esp;eax=f_1af7560(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(edi,0);
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af32c9;}
L1af32c4:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
if(!zf){goto L1af32c4;}
L1af32c9:;
eax=(ecx-0x7u);
ecx=0;
M32(esi,4)=eax;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af32dd;}
L1af32d8:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
if(!zf){goto L1af32d8;}
L1af32dd:;
eax=(ecx-0x7u);
M32(esi,8)=eax;
{u32 a=M32(edi,2848),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af33be;}
L1af32f0:;
esp-=4;M32(esp,0)=0x38u;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
CP(0x1af32fa)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(edi,2848)=eax;
{u32 a=M32(edi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,24)=0x0u;
if(((i32)fa<=(i32)fb)){goto L1af33be;}
L1af3315:;
ebx=(edi+1824);
eax=0;
M32(esp,16)=eax;
esi=ebx;
M32(esp,28)=ebx;

L1af3330:;
edx=M32(esi,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af3518;}
L1af333a:;
ecx=M32(edi,2848);
ecx=ecx+eax;
CP(0x1af3347)g_esp=esp;eax=f_1af52a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1af3518;}
L1af334f:;
esi=M32(esi,0);
{u32 a=M32(esi,36),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af338e;}
L1af3356:;
eax=M32(esi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af3366;}
L1af335d:;
esp-=4;M32(esp,0)=eax;
CP(0x1af3363)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af3366:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af3376;}
L1af336d:;
esp-=4;M32(esp,0)=eax;
CP(0x1af3373)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af3376:;
x0=(V){0,0,0,0};
MV(esi,0)=x0;
esp-=4;M32(esp,0)=esi;
MV(esi,16)=x0;
M64(esi,32)=v_lo64(x0);
CP(0x1af338b)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af338e:;
esi=M32(esp,28);
eax=M32(esp,24);
{u32 t=(esp+16),b=0x38u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,24)=eax;
M32(esi,0)=0x0u;
esi=esi+0x4u;
{u32 a=eax,b=M32(edi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,16);
M32(esp,28)=esi;
if(((i32)fa<(i32)fb)){goto L1af3330;}
L1af33ba:;
ebx=M32(esp,32);
L1af33be:;
esi=M32(esp,12);
eax=M32(edi,4);
M32(ebx,16)=eax;
eax=M32(esi,4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1af33d4)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebx,8)=eax;
esp=esp+0x4u;
eax=M32(esi,4);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1af33e6)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebx,12)=eax;
esi=0;
eax=M32(esp,16);
esp=esp+0x4u;
{u32 a=M32(eax,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af341d;}
L1af33f7:;
edi=eax;

L1af3400:;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
CP(0x1af340a)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebx,8);
esp=esp+0x8u;
M32(ecx+esi*4,0)=eax;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af3400;}
L1af3419:;
edi=M32(esp,36);
L1af341d:;
M32(ebx,36)=0x0u;
M32(ebx,40)=0x0u;
eax=M32(edi,4);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebx,48)=eax;
M32(ebx,20)=eax;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
CP(0x1af3443)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(esp,28);
esp-=4;M32(esp,0)=0x4u;
M32(esi,48)=eax;
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
CP(0x1af3454)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
M32(esi,52)=eax;
{u32 a=M32(edi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=0x0u;
if(((i32)fa<=(i32)fb)){goto L1af34b8;}
L1af3468:;
eax=0xfffffce0u;
esi=(edi+800);
eax=eax-edi;
M32(esp,36)=eax;

L1af3480:;
eax=M32(esi,0);
{u32 t=M32(esi,256);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
eax=M32(eax*4+0x29d23c8u,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x1af3495)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,28);
esi=(esi+4);
esp=esp+0x8u;
ecx=M32(ecx,48);
ecx=ecx+M32(esp,36);
M32(ecx+esi-0x4u,0)=eax;
eax=M32(esp,32);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,32)=eax;
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af3480;}
L1af34b8:;
{u32 a=M32(edi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=0x0u;
if(((i32)fa<=(i32)fb)){goto L1af350f;}
L1af34c6:;
eax=0xfffffae0u;
esi=(edi+1312);
eax=eax-edi;
M32(esp,36)=eax;
L1af34d7:;
eax=M32(esi,0);
{u32 t=M32(esi,256);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
eax=M32(eax*4+0x29d23bcu,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x1af34ec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,28);
esi=(esi+4);
esp=esp+0x8u;
ecx=M32(ecx,52);
ecx=ecx+M32(esp,36);
M32(ecx+esi-0x4u,0)=eax;
eax=M32(esp,32);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,32)=eax;
{u32 a=eax,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af34d7;}
L1af350f:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1af3518:;
eax=0;
M32(esp,28)=eax;
{u32 a=M32(edi,24),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af357e;}
L1af3523:;
esi=M32(ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af3571;}
L1af3529:;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af356b;}
L1af352f:;
eax=M32(esi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af353f;}
L1af3536:;
esp-=4;M32(esp,0)=eax;
CP(0x1af353c)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af353f:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af354f;}
L1af3546:;
esp-=4;M32(esp,0)=eax;
CP(0x1af354c)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af354f:;
x0=(V){0,0,0,0};
MV(esi,0)=x0;
esp-=4;M32(esp,0)=esi;
MV(esi,16)=x0;
M64(esi,32)=v_lo64(x0);
CP(0x1af3564)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,32);
esp=esp+0x4u;
L1af356b:;
M32(ebx,0)=0x0u;
L1af3571:;
{u32 a=eax;u32 r=a+1;eax=r;}
ebx=ebx+0x4u;
M32(esp,28)=eax;
{u32 a=eax,b=M32(edi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af3523;}
L1af357e:;
ecx=M32(esp,32);
CP(0x1af3587)g_esp=esp;eax=f_1af35a0(ecx,edx);esp+=4;edx=RG(edx);
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1af3591:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1af35a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1af35a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x18u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af39e3;}
L1af35b4:;
ecx=M32(edi,4);
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af35c6;}
L1af35be:;
eax=M32(ecx,28);
M32(ebp-0x4u,0)=eax;
goto L1af35cd;
L1af35c6:;
M32(ebp-0x4u,0)=0x0u;
L1af35cd:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(edi,104);
M32(ebp-0x8u,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af394b;}
L1af35dd:;
ebx=M32(ebx,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af366e;}
L1af35e7:;
esi=(ebx+16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af361b;}
L1af35ee:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af35fe;}
L1af35f5:;
esp-=4;M32(esp,0)=eax;
CP(0x1af35fb)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af35fe:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af360e;}
L1af3605:;
esp-=4;M32(esp,0)=eax;
CP(0x1af360b)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af360e:;
x0=(V){0,0,0,0};
MV(esi,0)=x0;
M32(esi,16)=0x0u;
L1af361b:;
esi=(ebx+48);
edi=0x7u;
L1af3623:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x1af362a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
esi=(esi+16);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af3623;}
L1af3635:;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
CP(0x1af363d)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebx,152);esp-=4;M32(esp,0)=t;}
CP(0x1af3648)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebx,160);esp-=4;M32(esp,0)=t;}
CP(0x1af3653)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0xb4u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1af365f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebp-0x8u,0);
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
CP(0x1af3669)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x1cu;
goto L1af3671;
L1af366e:;
ebx=M32(ebp-0x8u,0);
L1af3671:;
esi=M32(ebx,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af36c0;}
L1af3678:;
esi=M32(esi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af36ab;}
L1af367e:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af368e;}
L1af3685:;
esp-=4;M32(esp,0)=eax;
CP(0x1af368b)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af368e:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af369e;}
L1af3695:;
esp-=4;M32(esp,0)=eax;
CP(0x1af369b)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af369e:;
x0=(V){0,0,0,0};
MV(esi,0)=x0;
M32(esi,16)=0x0u;
L1af36ab:;
eax=M32(ebx,12);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1af36b5)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
CP(0x1af36bd)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L1af36c0:;
esi=M32(ebx,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af370f;}
L1af36c7:;
esi=M32(esi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af36fa;}
L1af36cd:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af36dd;}
L1af36d4:;
esp-=4;M32(esp,0)=eax;
CP(0x1af36da)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af36dd:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af36ed;}
L1af36e4:;
esp-=4;M32(esp,0)=eax;
CP(0x1af36ea)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af36ed:;
x0=(V){0,0,0,0};
MV(esi,0)=x0;
M32(esi,16)=0x0u;
L1af36fa:;
eax=M32(ebx,16);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1af3704)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
CP(0x1af370c)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L1af370f:;
{u32 a=M32(ebx,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x4u,0);
if((fa==fb)){goto L1af375d;}
L1af3718:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af3752;}
L1af371c:;
esi=0;
{u32 a=M32(edi,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af3752;}
L1af3723:;


L1af3730:;
eax=M32(edi+esi*4,800);
ecx=M32(eax*4+0x29d23c8u,0);
eax=M32(ebx,48);
{u32 t=M32(eax+esi*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,16);
{u32 t=eax;CP(0x1af3749)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi;u32 r=a+1;esi=r;}
esp=esp+0x4u;
{u32 a=esi,b=M32(edi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af3730;}
L1af3752:;
{u32 t=M32(ebx,48);esp-=4;M32(esp,0)=t;}
CP(0x1af375a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af375d:;
{u32 a=M32(ebx,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af379d;}
L1af3763:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af3792;}
L1af3767:;
esi=0;
{u32 a=M32(edi,20),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af3792;}
L1af376e:;

L1af3770:;
eax=M32(edi+esi*4,1312);
ecx=M32(eax*4+0x29d23bcu,0);
eax=M32(ebx,52);
{u32 t=M32(eax+esi*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,16);
{u32 t=eax;CP(0x1af3789)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi;u32 r=a+1;esi=r;}
esp=esp+0x4u;
{u32 a=esi,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af3770;}
L1af3792:;
{u32 t=M32(ebx,52);esp-=4;M32(esp,0)=t;}
CP(0x1af379a)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af379d:;
{u32 a=M32(ebx,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af38aa;}
L1af37a7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af389f;}
L1af37af:;
ecx=0;
M32(ebp-0x10u,0)=ecx;
{u32 a=M32(edi,28),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af389f;}
L1af37bd:;
eax=M32(ebp-0x4u,0);
edx=0;
M32(ebp-0x14u,0)=edx;
L1af37c5:;
edi=M32(ebx,56);
{u32 b=edx,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1af388c;}
L1af37d0:;
eax=M32(edi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af37e0;}
L1af37d7:;
esp-=4;M32(esp,0)=eax;
CP(0x1af37dd)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af37e0:;
eax=M32(edi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af37f0;}
L1af37e7:;
esp-=4;M32(esp,0)=eax;
CP(0x1af37ed)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af37f0:;
eax=M32(edi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af3800;}
L1af37f7:;
esp-=4;M32(esp,0)=eax;
CP(0x1af37fd)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af3800:;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af384d;}
L1af3806:;
ebx=0;
L1af3808:;
esi=0;

L1af3810:;
eax=M32(edi,8);
eax=M32(eax+ebx,0);
{u32 t=M32(eax+esi,0);esp-=4;M32(esp,0)=t;}
CP(0x1af381e)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=esi+0x4u;
esp=esp+0x4u;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af3810;}
L1af3829:;
eax=M32(edi,8);
{u32 t=M32(eax+ebx,0);esp-=4;M32(esp,0)=t;}
CP(0x1af3834)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=ebx+0x4u;
esp=esp+0x4u;
{u32 a=ebx,b=0x44u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af3808;}
L1af383f:;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x1af3847)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=M32(ebp-0x8u,0);
esp=esp+0x4u;
L1af384d:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af3876;}
L1af3853:;
esi=0;
L1af3855:;
eax=M32(edi,12);
{u32 t=M32(esi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1af3860)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=esi+0x4u;
esp=esp+0x4u;
{u32 a=esi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af3855;}
L1af386b:;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
CP(0x1af3873)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af3876:;
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1af3880)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
L1af388c:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x34u;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x14u,0)=edx;
{u32 a=ecx,b=M32(eax,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af37c5;}
L1af389f:;
{u32 t=M32(ebx,56);esp-=4;M32(esp,0)=t;}
CP(0x1af38a7)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af38aa:;
eax=M32(ebx,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af38cb;}
L1af38b1:;
x0=(V){0,0,0,0};
MV(eax,0)=x0;
esp-=4;M32(esp,0)=eax;
MV(eax,16)=x0;
M32(eax,32)=0x0u;
CP(0x1af38c8)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af38cb:;
esp-=4;M32(esp,0)=0x30u;
eax=(ebx+80);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1af38d8)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=(ebx+20);
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af3910;}
L1af38e2:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af38f2;}
L1af38e9:;
esp-=4;M32(esp,0)=eax;
CP(0x1af38ef)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af38f2:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af3902;}
L1af38f9:;
esp-=4;M32(esp,0)=eax;
CP(0x1af38ff)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af3902:;
x0=(V){0,0,0,0};
M64(esi,0)=v_lo64(x0);
M32(esi,8)=0x0u;
L1af3910:;
esi=(ebx+32);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af3945;}
L1af3917:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af3927;}
L1af391e:;
esp-=4;M32(esp,0)=eax;
CP(0x1af3924)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af3927:;
eax=M32(esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af3937;}
L1af392e:;
esp-=4;M32(esp,0)=eax;
CP(0x1af3934)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af3937:;
x0=(V){0,0,0,0};
M64(esi,0)=v_lo64(x0);
M32(esi,8)=0x0u;
L1af3945:;
ecx=M32(ebp-0xcu,0);
edi=M32(ebp-0x18u,0);
L1af394b:;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af3997;}
L1af3951:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af397c;}
L1af3955:;
esi=0;
{u32 a=M32(ecx,4),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af397c;}
L1af395c:;

L1af3960:;
eax=M32(edi,8);
eax=M32(eax+esi*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af3976;}
L1af396a:;
esp-=4;M32(esp,0)=eax;
CP(0x1af3970)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
L1af3976:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af3960;}
L1af397c:;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x1af3984)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,12);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af3997;}
L1af398e:;
esp-=4;M32(esp,0)=eax;
CP(0x1af3994)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af3997:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af39d4;}
L1af399b:;
eax=M32(ebx,64);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af39ab;}
L1af39a2:;
esp-=4;M32(esp,0)=eax;
CP(0x1af39a8)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af39ab:;
eax=M32(ebx,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af39bb;}
L1af39b2:;
esp-=4;M32(esp,0)=eax;
CP(0x1af39b8)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af39bb:;
eax=M32(ebx,72);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af39cb;}
L1af39c2:;
esp-=4;M32(esp,0)=eax;
CP(0x1af39c8)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af39cb:;
esp-=4;M32(esp,0)=ebx;
CP(0x1af39d1)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af39d4:;
esp-=4;M32(esp,0)=0x70u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1af39de)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1af39e3:;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1af39f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1af39f0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,104);
eax=M32(esi,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af3a64;}
L1af39fe:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af3a64;}
L1af3a02:;
edx=M32(eax,28);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af3a64;}
L1af3a09:;
eax=M32(edx,3656);
edx=M32(edx,4);
M32(esi,24)=0xffffffffu;
M32(esi,56)=0xffffffffu;
ecx=(eax+1);
M32(esi,60)=0xffffffffu;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=eax;
M32(esi,48)=edx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=0;
M32(esi,20)=edx;
M32(esi,64)=0xffffffffu;
M32(esi,68)=0xffffffffu;
M32(esi,32)=0x0u;
M32(edi,128)=0xffffffffu;
M32(edi,132)=0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1af3a64:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1af3a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1af3a70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x50u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x4u,0)=esi;
eax=M32(ebx,4);
M32(ebp-0x38u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,104);
eax=M32(eax,28);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x2cu,0)=edi;
eax=M32(eax,3656);
M32(ebp-0xcu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af4108;}
L1af3aa6:;
eax=M32(ebx,24);
{u32 a=M32(ebx,20),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af3ab7;}
L1af3aae:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af4108;}
L1af3ab7:;
eax=M32(ebx,40);
edx=M32(ebx,64);
ecx=M32(ebx,68);
M32(ebx,36)=eax;
eax=M32(esi,28);
M32(ebx,40)=eax;
eax=edx;
eax=eax&ecx;
M32(ebx,44)=0xffffffffu;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af3ae9;}
L1af3ad9:;
{u32 b=0x1u,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 a=edx,b=M32(esi,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af3ae9;}
L1af3ae4:;
{u32 a=ecx,b=M32(esi,60);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af3b0b;}
L1af3ae9:;
M32(ebx,56)=0xffffffffu;
M32(ebx,60)=0xffffffffu;
M32(edi,128)=0xffffffffu;
M32(edi,132)=0xffffffffu;
L1af3b0b:;
eax=M32(esi,56);
ecx=M32(esi,60);
M32(ebx,64)=eax;
M32(ebx,68)=ecx;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af3f68;}
L1af3b20:;
eax=M32(ebx,40);
edx=M32(ebp-0x24u,0);
ecx=M32(ebp-0xcu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x3cu,0)=0x0u;
eax=M32(edx+eax*4,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=M32(edx,4);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=M32(esi,88);
edx=(u32)((i32)eax>>31);
{u32 t=(ebx+72);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ebx+76),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(esi,92);
edx=(u32)((i32)eax>>31);
{u32 t=(ebx+80);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ebx+84),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(esi,96);
edx=(u32)((i32)eax>>31);
{u32 t=(ebx+88);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ebx+92),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
eax=M32(esi,100);
edx=(u32)((i32)eax>>31);
{u32 t=(ebx+96);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(ebx+100),c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=0;
eax=M32(ebx,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=M32(ebp-0x1cu,0);
edi=edx;
if(((i32)fr==0)){edi=M32(ebp-0x3cu,0);}
if(((i32)fr==0)){ecx=edx;}
M32(ebp-0x3cu,0)=edi;
eax=0;
edi=M32(ebp-0x38u,0);
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x14u,0)=eax;
{u32 a=M32(edi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x2cu,0);
if(((i32)fa<=(i32)fb)){goto L1af3f1a;}
L1af3b9d:;
ecx=M32(ebp-0x28u,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x4cu,0)=ecx;
goto L1af3bb3;
L1af3bb0:;
esi=M32(ebp-0x4u,0);
L1af3bb3:;
{u32 a=M32(ebx,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebx,40);
if((fa==fb)){goto L1af3ccc;}
L1af3bc0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af3c3c;}
L1af3bc4:;
eax=M32(edi,8);
eax=eax-M32(ebp-0xcu,0);
ecx=M32(ebp-0x14u,0);
edi=M32(eax*4+0x29e02c8u,0);
eax=M32(ebx,8);
edx=(ecx*4);
ecx=M32(ebp-0x20u,0);
eax=M32(edx+eax,0);
ecx=(eax+ecx*4);
eax=M32(esi,0);
esi=M32(ebp-0x1cu,0);
eax=M32(edx+eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af3e5a;}
L1af3bf7:;
eax=eax-edi;
edx=(esi-0x1u);
edx=(edi+edx*4);
M32(ebp-0x34u,0)=eax;
edi=edi-ecx;
ebx=eax;

L1af3c10:;
x0=v_d(M32(edx,0));
eax=(edi+ecx);
x1=v_d(M32(eax+ebx,0));
edx=edx-0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
x1=S_mulss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,x0);
M32(ecx,0)=x1[0];
ecx=ecx+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af3c10;}
L1af3c37:;
goto L1af3e57;
L1af3c3c:;
eax=M32(edi,4);
eax=eax-M32(ebp-0xcu,0);
esi=M32(ebp-0x14u,0);
edi=M32(eax*4+0x29e02c8u,0);
eax=edx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
ecx=eax;
eax=M32(ebp-0x8u,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(esi*4);
esi=M32(ebp-0x4u,0);
ecx=ecx-eax;
eax=M32(ebx,8);
ecx=ecx+M32(ebp-0x20u,0);
eax=M32(edx+eax,0);
ecx=(eax+ecx*4);
eax=M32(esi,0);
eax=M32(edx+eax,0);
edx=M32(ebp-0x8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af3e5a;}
L1af3c85:;
esi=M32(ebp-0x8u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
eax=eax-edi;
M32(ebp-0x34u,0)=eax;
ebx=eax;
edx=(edi+edx*4);
edi=edi-ecx;

L1af3ca0:;
x0=v_d(M32(edx,0));
eax=(edi+ecx);
x1=v_d(M32(eax+ebx,0));
edx=edx-0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
x1=S_mulss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,x0);
M32(ecx,0)=x1[0];
ecx=ecx+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af3ca0;}
L1af3cc7:;
goto L1af3e57;
L1af3ccc:;
eax=M32(edi,4);
eax=eax-M32(ebp-0xcu,0);
esi=M32(ebp-0x14u,0);
edi=M32(eax*4+0x29e02c8u,0);
eax=M32(ebx,8);
edx=(esi*4);
esi=M32(ebp-0x20u,0);
eax=M32(edx+eax,0);
esi=(eax+esi*4);
eax=M32(ebp-0x4u,0);
M32(ebp-0x30u,0)=esi;
eax=M32(eax,0);
eax=eax+edx;
M32(ebp-0x34u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af3e10;}
L1af3d04:;
eax=M32(ebp-0x1cu,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
ecx=eax;
eax=M32(ebp-0x8u,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=0;
M32(ebp-0x48u,0)=eax;
M32(ebp-0x44u,0)=ecx;
ecx=ecx-eax;
eax=M32(ebp-0x34u,0);
M32(ebp-0x18u,0)=edx;
eax=M32(eax,0);
eax=(eax+ecx*4);
M32(ebp-0x34u,0)=eax;
{u32 a=M32(ebp-0x8u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af3d80;}
L1af3d33:;
edx=M32(ebp-0x8u,0);
eax=eax-edi;
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp-0x40u,0)=eax;
eax=M32(ebp-0x8u,0);
ecx=esi;
ebx=eax;
M32(ebp-0x18u,0)=eax;
edx=(edi+edx*4);
edi=edi-esi;
esi=M32(ebp-0x40u,0);

L1af3d50:;
x0=v_d(M32(edx,0));
eax=(edi+ecx);
x1=v_d(M32(eax+esi,0));
edx=edx-0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
x1=S_mulss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,x0);
M32(ecx,0)=x1[0];
ecx=ecx+0x4u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af3d50;}
L1af3d77:;
esi=M32(ebp-0x30u,0);
ebx=M32(ebp-0x10u,0);
edx=M32(ebp-0x18u,0);
L1af3d80:;
edi=M32(ebp-0x48u,0);
edi=edi+M32(ebp-0x44u,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af3e5a;}
L1af3d8e:;
eax=edi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af3df0;}
L1af3d97:;
eax=M32(ebp-0x18u,0);
ebx=M32(ebp-0x34u,0);
edx=(eax+3);
edx=(ebx+edx*4);
ebx=ebx-esi;
M32(ebp-0x48u,0)=ebx;
ecx=(eax+1);
ebx=edi;
ecx=(esi+ecx*4);
esi=M32(ebp-0x48u,0);
ebx=ebx-eax;
ebx=ebx-0x4u;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=(eax+ebx*4);
M32(ebp-0x18u,0)=eax;
L1af3dc2:;
eax=M32(edx-0xcu,0);
ecx=(ecx+16);
M32(ecx-0x14u,0)=eax;
edx=(edx+16);
eax=M32(esi+ecx-0x10u,0);
M32(ecx-0x10u,0)=eax;
eax=M32(edx-0x14u,0);
M32(ecx-0xcu,0)=eax;
eax=M32(edx-0x10u,0);
M32(ecx-0x8u,0)=eax;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af3dc2;}
L1af3de6:;
edx=M32(ebp-0x18u,0);
esi=M32(ebp-0x30u,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af3e57;}
L1af3df0:;
ebx=M32(ebp-0x34u,0);
ecx=(esi+edx*4);
ebx=ebx-esi;
edi=edi-edx;

L1af3e00:;
eax=M32(ecx+ebx,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af3e00;}
L1af3e0e:;
goto L1af3e57;
L1af3e10:;
edx=M32(ebp-0x8u,0);
eax=M32(eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af3e5a;}
L1af3e19:;
eax=eax-edi;
ecx=(edx-0x1u);
ecx=(edi+ecx*4);
M32(ebp-0x48u,0)=eax;
edi=edi-esi;
ebx=eax;

L1af3e30:;
x0=v_d(M32(esi,0));
eax=(edi+esi);
x1=v_d(M32(eax+ebx,0));
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx-0x4u;
x1=S_mulss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,x0);
M32(esi,0)=x1[0];
esi=esi+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af3e30;}
L1af3e57:;
ebx=M32(ebp-0x10u,0);
L1af3e5a:;
edx=M32(ebp-0x14u,0);
eax=M32(ebx,8);
ecx=(edx*4);
edx=M32(ebp-0x3cu,0);
esi=M32(ecx+eax,0);
eax=(edx*4);
edx=M32(ebp-0x28u,0);
esi=esi+eax;
eax=M32(ebp-0x4u,0);
M32(ebp-0x44u,0)=esi;
eax=M32(eax,0);
edi=M32(ecx+eax,0);
eax=0;
edi=edi+M32(ebp-0x4cu,0);
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af3ee1;}
L1af3e8e:;
ecx=(esi+4);
eax=edi;
eax=eax-esi;
edx=(edi+12);
esi=M32(ebp-0x28u,0);
M32(ebp-0x48u,0)=eax;
ebx=eax;
esi=(esi-0x4u);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(esi*4);
M32(ebp-0x40u,0)=eax;
L1af3eb1:;
eax=M32(edx-0xcu,0);
ecx=(ecx+16);
M32(ecx-0x14u,0)=eax;
edx=(edx+16);
eax=M32(ebx+ecx-0x10u,0);
M32(ecx-0x10u,0)=eax;
eax=M32(edx-0x14u,0);
M32(ecx-0xcu,0)=eax;
eax=M32(edx-0x10u,0);
M32(ecx-0x8u,0)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af3eb1;}
L1af3ed5:;
ebx=M32(ebp-0x10u,0);
esi=M32(ebp-0x44u,0);
eax=M32(ebp-0x40u,0);
edx=M32(ebp-0x28u,0);
L1af3ee1:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af3efe;}
L1af3ee5:;
edi=edi-esi;
ecx=(esi+eax*4);
edx=edx-eax;

L1af3ef0:;
eax=M32(ecx+edi,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af3ef0;}
L1af3efe:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x38u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af3bb0;}
L1af3f17:;
ecx=M32(ebp-0x20u,0);
L1af3f1a:;
eax=0;
{u32 a=M32(ebx,48),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
{u32 a=M32(ebx,24),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebx,48)=eax;
if((fa!=fb)){goto L1af3f36;}
L1af3f2b:;
eax=M32(ebp-0x3cu,0);
M32(ebx,24)=eax;
M32(ebx,20)=eax;
goto L1af3f68;
L1af3f36:;
eax=M32(ebx,40);
M32(ebx,24)=ecx;
ecx=M32(ebp-0x24u,0);
eax=M32(ecx+eax*4,0);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
esi=(edx+eax);
eax=M32(ebx,36);
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=M32(ecx+eax*4,0);
ecx=M32(ebp-0xcu,0);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi+eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+M32(ebp-0x20u,0);
M32(ebx,20)=esi;
L1af3f68:;
esi=M32(edi,128);
eax=esi;
edi=M32(edi,132);
eax=eax&edi;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af3f8d;}
L1af3f7d:;
x0=(V){0,0,0,0};
M64(ebp-0x50u,0)=v_lo64(x0);
edx=M32(ebp-0x4cu,0);
eax=M32(ebp-0x50u,0);
goto L1af3fb9;
L1af3f8d:;
ecx=M32(ebp-0x24u,0);
eax=M32(ebx,40);
eax=M32(ecx+eax*4,0);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
ecx=(edx+eax);
edx=M32(ebp-0x24u,0);
eax=M32(ebx,36);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=M32(edx+eax*4,0);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
edx=(u32)((i32)eax>>31);
{u32 b=esi,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=edx;u32 r=(u32)(a+b+c);edx=r;}
L1af3fb9:;
edi=M32(ebp-0x2cu,0);
M32(edi,128)=eax;
M32(edi,132)=edx;
esi=M32(ebx,56);
eax=esi;
eax=eax&M32(ebx,60);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af405d;}
L1af3fd9:;
eax=M32(ebp-0x4u,0);
ecx=M32(eax,48);
edx=M32(eax,52);
eax=ecx;
eax=eax&edx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af40ef;}
L1af3fef:;
M32(ebx,56)=ecx;
M32(ebx,60)=edx;
eax=M32(edi,128);
{u32 a=M32(edi,132),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af40ef;}
L1af4007:;
if(((i32)fa>(i32)fb)){goto L1af4011;}
L1af4009:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1af40ef;}
L1af4011:;
ecx=M32(ebp-0x4u,0);
edx=0x0u;
edi=M32(ebx,24);
esi=M32(ebx,20);
{u32 b=M32(ecx,48),a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){edx=eax;}
{u32 a=M32(ecx,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0xcu,0);
if((fa==fb)){goto L1af4045;}
L1af402e:;
eax=esi;
eax=eax-edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=edx;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi-eax;
M32(ebx,20)=esi;
goto L1af40ef;
L1af4045:;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(edx+edi);
M32(ebx,24)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af40ef;}
L1af4055:;
M32(ebx,24)=esi;
goto L1af40ef;
L1af405d:;
edi=M32(ebp-0x24u,0);
eax=M32(ebx,40);
eax=M32(edi+eax*4,0);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
ecx=(edx+eax);
eax=M32(ebx,36);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=M32(edi+eax*4,0);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
edx=(u32)((i32)eax>>31);
edi=eax;
eax=M32(ebp-0x4u,0);
{u32 b=esi,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
M32(ebx,56)=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(ebx,60),a=edx;u32 r=(u32)(a+b+c);edx=r;}
M32(ebx,60)=edx;
ecx=M32(eax,48);
esi=M32(eax,52);
eax=ecx;
eax=eax&esi;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af40ef;}
L1af40a1:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af40a9;}
L1af40a5:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af40ef;}
L1af40a9:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af40e0;}
L1af40ad:;
if(((i32)fa>(i32)fb)){goto L1af40b3;}
L1af40af:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1af40e0;}
L1af40b3:;
{u32 b=ecx,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto L1af40e0;}
L1af40b7:;
eax=M32(ebp-0x4u,0);
{u32 a=M32(eax,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af40e0;}
L1af40c0:;
esi=M32(ebx,20);
edx=esi;
edx=edx-M32(ebx,24);
ecx=M32(ebp-0xcu,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=edi;}
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){eax=edx;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi-eax;
M32(ebx,20)=esi;
L1af40e0:;
edi=M32(ebp-0x4u,0);
eax=M32(edi,48);
ecx=M32(edi,52);
M32(ebx,56)=eax;
M32(ebx,60)=ecx;
L1af40ef:;
eax=M32(ebp-0x4u,0);
{u32 a=M32(eax,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af40ff;}
L1af40f8:;
M32(ebx,32)=0x1u;
L1af40ff:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1af4108:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffff7du;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1af4120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1af4120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af420e;}
L1af4135:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
L1af4137:;
edx=M32(esi,16);
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=M32(esi,4);
ecx=ebx;
M32(ebp,8)=eax;
eax=(edx-0x4u);
edi=(ebx+8);
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af417d;}
L1af414d:;
ecx=(edi+7);
eax=edx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax-ecx;
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1af4168;}
L1af415b:;
ecx=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1af417d;}
L1af4161:;
eax=0;
goto L1af41f8;
L1af4168:;
M32(esi,12)=0x0u;
eax=eax|0xffffffffu;
M32(esi,0)=edx;
M32(esi,4)=0x1u;
goto L1af41f8;
L1af417d:;
edx=M32(esi,12);
eax=M8(edx,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af41de;}
L1af418a:;
edx=M8(edx,1);
ecx=0x8u;
ecx=ecx-ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax|edx;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af41de;}
L1af419e:;
ecx=M32(esi,12);
edx=M8(ecx,2);
ecx=0x10u;
ecx=ecx-ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax|edx;
{u32 a=edi,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af41de;}
L1af41b5:;
ecx=M32(esi,12);
edx=M8(ecx,3);
ecx=0x18u;
ecx=ecx-ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax|edx;
{u32 a=edi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af41de;}
L1af41cc:;
ecx=M32(esi,12);
edx=M8(ecx,4);
ecx=0x20u;
ecx=ecx-ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax|edx;
L1af41de:;
edx=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1af41e7;}
L1af41e4:;
edx=edx+0x7u;
L1af41e7:;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 t=(esi+12),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esi),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi&0x7u;
M32(esi,4)=edi;
eax=(u8)eax;
L1af41f8:;
ecx=M32(ebp-0x4u,0);
M8(ecx,0)=(u8)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebp,8);
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1af4137;}
L1af420c:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1af420e:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1af4220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1af4220:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af427d;}
L1af4227:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af4257;}
L1af422c:;
esp-=4;M32(esp,0)=edi;
edi=0;
{u32 a=M32(esi,8),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af424c;}
L1af4234:;
eax=M32(esi,0);
eax=M32(eax+edi*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af4246;}
L1af423d:;
esp-=4;M32(esp,0)=eax;
CP(0x1af4243)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af4246:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af4234;}
L1af424c:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x1af4253)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
L1af4257:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af4267;}
L1af425e:;
esp-=4;M32(esp,0)=eax;
CP(0x1af4264)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af4267:;
eax=M32(esi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af4277;}
L1af426e:;
esp-=4;M32(esp,0)=eax;
CP(0x1af4274)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af4277:;
x0=(V){0,0,0,0};
MV(esi,0)=x0;
L1af427d:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1af4280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1af4280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=ecx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0xcu,0)=eax;
esi=M32(eax,28);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af449b;}
L1af4297:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=0;
{u32 a=M32(esi,8),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af42bb;}
L1af42a0:;
ebx=(esi+32);
L1af42a3:;
eax=M32(ebx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af42b2;}
L1af42a9:;
esp-=4;M32(esp,0)=eax;
CP(0x1af42af)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af42b2:;
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=ebx+0x4u;
{u32 a=edi,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af42a3;}
L1af42bb:;
ebx=0;
{u32 a=M32(esi,12),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af42f5;}
L1af42c2:;
edi=(esi+288);

L1af42d0:;
ecx=M32(edi,256);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af42ec;}
L1af42da:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
eax=M32(eax*4+0x29d22b4u,0);
eax=M32(eax,8);
{u32 t=eax;CP(0x1af42e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1af42ec:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=edi+0x4u;
{u32 a=ebx,b=M32(esi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af42d0;}
L1af42f5:;
ebx=0;
{u32 a=M32(esi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af4327;}
L1af42fc:;
edi=(esi+800);
L1af4302:;
ecx=M32(edi,256);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af431e;}
L1af430c:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
eax=M32(eax*4+0x29d23c8u,0);
eax=M32(eax,12);
{u32 t=eax;CP(0x1af431b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1af431e:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=edi+0x4u;
{u32 a=ebx,b=M32(esi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af4302;}
L1af4327:;
ebx=0;
{u32 a=M32(esi,20),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af4359;}
L1af432e:;
edi=(esi+1312);
L1af4334:;
ecx=M32(edi,256);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af4350;}
L1af433e:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
eax=M32(eax*4+0x29d23bcu,0);
eax=M32(eax,12);
{u32 t=eax;CP(0x1af434d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
L1af4350:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=edi+0x4u;
{u32 a=ebx,b=M32(esi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af4334;}
L1af4359:;
ebx=0;
{u32 a=M32(esi,24),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af443f;}
L1af4364:;
ecx=0;
eax=(esi+1824);
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x8u,0)=eax;
L1af4372:;
edi=M32(eax,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af43b9;}
L1af4378:;
{u32 a=M32(edi,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af43b9;}
L1af437e:;
eax=M32(edi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af438e;}
L1af4385:;
esp-=4;M32(esp,0)=eax;
CP(0x1af438b)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af438e:;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af439e;}
L1af4395:;
esp-=4;M32(esp,0)=eax;
CP(0x1af439b)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af439e:;
x0=(V){0,0,0,0};
MV(edi,0)=x0;
esp-=4;M32(esp,0)=edi;
MV(edi,16)=x0;
M64(edi,32)=v_lo64(x0);
CP(0x1af43b3)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x4u,0);
esp=esp+0x4u;
L1af43b9:;
eax=M32(esi,2848);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af4426;}
L1af43c3:;
edi=(ecx+eax);
eax=M32(edi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af43d6;}
L1af43cd:;
esp-=4;M32(esp,0)=eax;
CP(0x1af43d3)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af43d6:;
eax=M32(edi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af43e6;}
L1af43dd:;
esp-=4;M32(esp,0)=eax;
CP(0x1af43e3)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af43e6:;
eax=M32(edi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af43f6;}
L1af43ed:;
esp-=4;M32(esp,0)=eax;
CP(0x1af43f3)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af43f6:;
eax=M32(edi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af4406;}
L1af43fd:;
esp-=4;M32(esp,0)=eax;
CP(0x1af4403)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af4406:;
eax=M32(edi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af4416;}
L1af440d:;
esp-=4;M32(esp,0)=eax;
CP(0x1af4413)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af4416:;
esp-=4;M32(esp,0)=0x38u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1af4420)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x4u,0);
esp=esp+0xcu;
L1af4426:;
eax=M32(ebp-0x8u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax+0x4u;
ecx=ecx+0x38u;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x4u,0)=ecx;
{u32 a=ebx,b=M32(esi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af4372;}
L1af443f:;
eax=M32(esi,2848);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af4452;}
L1af4449:;
esp-=4;M32(esp,0)=eax;
CP(0x1af444f)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af4452:;
ebx=0;
{u32 a=M32(esi,28),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af448d;}
L1af4459:;
eax=(esi+2852);
M32(ebp-0x8u,0)=eax;
L1af4462:;
edi=M32(eax,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af4481;}
L1af4468:;
esp-=4;M32(esp,0)=0x208u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1af4475)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=edi;
CP(0x1af447b)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x8u,0);
esp=esp+0x10u;
L1af4481:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax+0x4u;
M32(ebp-0x8u,0)=eax;
{u32 a=ebx,b=M32(esi,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af4462;}
L1af448d:;
esp-=4;M32(esp,0)=esi;
CP(0x1af4493)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1af449b:;
x0=(V){0,0,0,0};
MV(eax,0)=x0;
esi=M32(esp,0);esp+=4;
MV(eax,16)=x0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1af44aa(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 df=0;
L1af44aa:;
{u8 a,b;a=(u8)eax;b=M8(edi,0);edi+=(df?-1:1);u8 r=a-b;(void)r;}
esp=0x4a4ee302u;
g_esp=esp;eax=f_1af44b0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_1af44b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1af44b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,28);
edx=0x8u;
ecx=esi;
CP(0x1af44cf)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af4755;}
L1af44db:;
eax=(edi+1824);
ebx=0;
M32(ebp-0x8u,0)=eax;
L1af44e6:;
ecx=esi;
CP(0x1af44ed)g_esp=esp;eax=f_1afa270(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x8u,0);
M32(ecx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af4755;}
L1af44fa:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=ecx+0x4u;
M32(ebp-0x8u,0)=ecx;
{u32 a=ebx,b=M32(edi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af44e6;}
L1af4506:;
edx=0x6u;
ecx=esi;
CP(0x1af4512)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af4755;}
L1af451e:;
ebx=0;
L1af4520:;
edx=0x10u;
ecx=esi;
CP(0x1af452c)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1af4755;}
L1af4534:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af4520;}
L1af453a:;
edx=(eax+6);
ecx=esi;
CP(0x1af4544)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af4755;}
L1af4550:;
M32(ebp-0x8u,0)=0x0u;
ebx=(edi+1056);

L1af4560:;
edx=0x10u;
ecx=esi;
CP(0x1af456c)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebx-0x100u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1af4755;}
L1af457a:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af4755;}
L1af4583:;
eax=M32(eax*4+0x29d23c8u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,4);
{u32 t=eax;CP(0x1af4593)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(ebx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af4755;}
L1af45a0:;
eax=M32(ebp-0x8u,0);
ebx=ebx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af4560;}
L1af45af:;
edx=0x6u;
ecx=esi;
CP(0x1af45bb)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af4755;}
L1af45c7:;
M32(ebp-0x8u,0)=0x0u;
ebx=(edi+1568);
L1af45d4:;
edx=0x10u;
ecx=esi;
CP(0x1af45e0)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebx-0x100u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1af4755;}
L1af45ee:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af4755;}
L1af45f7:;
eax=M32(eax*4+0x29d23bcu,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,4);
{u32 t=eax;CP(0x1af4607)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(ebx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af4755;}
L1af4614:;
eax=M32(ebp-0x8u,0);
ebx=ebx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=M32(edi,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af45d4;}
L1af4623:;
edx=0x6u;
ecx=esi;
CP(0x1af462f)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af4755;}
L1af463b:;
M32(ebp-0x8u,0)=0x0u;
ebx=(edi+544);

L1af4650:;
edx=0x10u;
ecx=esi;
CP(0x1af465c)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebx-0x100u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1af4755;}
L1af466a:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af4755;}
L1af4673:;
eax=M32(eax*4+0x29d22b4u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,4);
{u32 t=eax;CP(0x1af4683)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
M32(ebx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af4755;}
L1af4690:;
eax=M32(ebp-0x8u,0);
ebx=ebx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af4650;}
L1af469f:;
edx=0x6u;
ecx=esi;
CP(0x1af46ab)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af4755;}
L1af46b7:;
M32(ebp-0x8u,0)=0x0u;
ebx=(edi+32);
L1af46c1:;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x1u;
CP(0x1af46ca)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(ebx,0)=eax;
edx=0x1u;
ecx=esi;
CP(0x1af46db)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,0);
edx=0x10u;
M32(ecx,0)=eax;
ecx=esi;
CP(0x1af46eb)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,0);
edx=0x10u;
M32(ecx,4)=eax;
ecx=esi;
CP(0x1af46fc)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,0);
edx=0x8u;
M32(ecx,8)=eax;
ecx=esi;
CP(0x1af470d)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebx,0);
M32(ecx,12)=eax;
eax=M32(ebx,0);
{u32 a=M32(eax,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af4755;}
L1af471a:;
{u32 a=M32(eax,8),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af4755;}
L1af4720:;
eax=M32(eax,12);
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af4755;}
L1af4728:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1af4755;}
L1af472c:;
eax=M32(ebp-0x8u,0);
ebx=ebx+0x4u;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af46c1;}
L1af473b:;
edx=0x1u;
ecx=esi;
CP(0x1af4747)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af4755;}
L1af474c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1af4755:;
ecx=M32(ebp-0x4u,0);
CP(0x1af475d)g_esp=esp;eax=f_1af4280(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffff7bu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1af4770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1af4770:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=edx;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af496d;}
L1af4788:;
eax=M32(ecx,0);
x0=(V){0,0,0,0};
M32(ebp-0x10u,0)=eax;
edx=0x8u;
M32(ebp-0x14u,0)=eax;
eax=M32(ecx,4);
ecx=(ebp-0x1cu);
M64(ebp-0x1cu,0)=v_lo64(x0);
M32(ebp-0xcu,0)=eax;
CP(0x1af47ab)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
edx=(ebp-0x8u);
eax=0;
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=0x6u;
M32(ebp-0x8u,0)=eax;
M16(ebp-0x4u,0)=(u16)eax;
CP(0x1af47c3)g_esp=esp;eax=f_1af4120(ecx,edx);esp+=4;edx=RG(edx);
eax=(ebp-0x8u);
esp=esp+0x4u;
{u32 a=M32(eax,0),b=0x62726f76u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af4a83;}
L1af47d5:;
{u16 a=M16(eax,4),b=0x7369u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af4a83;}
L1af47e1:;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa==fb)){goto L1af4979;}
L1af47ea:;
{u32 b=0x2u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa==fb)){goto L1af4838;}
L1af47ef:;
{u32 b=0x2u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af496d;}
L1af47f8:;
{u32 a=M32(edi,8),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af496d;}
L1af4801:;
{u32 a=M32(esi,12),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af496d;}
L1af480a:;
eax=M32(edi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1af481d;}
L1af4811:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffff7fu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1af481d:;
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1af496d;}
L1af4827:;
edx=(ebp-0x1cu);
ecx=edi;
CP(0x1af4831)g_esp=esp;eax=f_1af44b0(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1af4838:;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af496d;}
L1af4842:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af496d;}
L1af484c:;
edx=0x20u;
ecx=(ebp-0x1cu);
CP(0x1af4859)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1af4966;}
L1af4863:;
ecx=M32(ebp-0xcu,0);
ecx=ecx+0xfffffff8u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1af4966;}
L1af4871:;
eax=(edi+1);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x1af487c)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=edi;
edx=eax;
M32(esi,12)=eax;
ecx=(ebp-0x1cu);
CP(0x1af488a)g_esp=esp;eax=f_1af4120(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
ecx=(ebp-0x1cu);
edx=0x20u;
CP(0x1af489a)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1af4966;}
L1af48a4:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0xcu,0);
eax=(eax+7);
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-eax;
ecx=ecx-M32(ebp-0x1cu,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1af4966;}
L1af48c6:;
eax=(edi+1);
M32(esi,8)=edi;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x1af48d4)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,0)=eax;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x1af48e2)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=0;
M32(esi,4)=eax;
esp=esp+0x10u;
{u32 a=M32(esi,8),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af494b;}
L1af48ef:;

L1af48f0:;
edx=0x20u;
ecx=(ebp-0x1cu);
CP(0x1af48fd)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1af4966;}
L1af4903:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0xcu,0);
eax=(eax+7);
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-eax;
ecx=ecx-M32(ebp-0x1cu,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1af4966;}
L1af491e:;
eax=M32(esi,4);
esp-=4;M32(esp,0)=0x1u;
M32(eax+ebx*4,0)=edi;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
CP(0x1af492f)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esi,0);
esp-=4;M32(esp,0)=edi;
M32(ecx+ebx*4,0)=eax;
ecx=(ebp-0x1cu);
edx=M32(esi,0);
edx=M32(edx+ebx*4,0);
CP(0x1af4942)g_esp=esp;eax=f_1af4120(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esp=esp+0xcu;
{u32 a=ebx,b=M32(esi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af48f0;}
L1af494b:;
edx=0x1u;
ecx=(ebp-0x1cu);
CP(0x1af4958)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af4966;}
L1af495d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1af4966:;
ecx=esi;
CP(0x1af496d)g_esp=esp;eax=f_1af4220(ecx,edx);esp+=4;edx=RG(edx);
L1af496d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffff7bu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1af4979:;
eax=M32(ebp,8);
{u32 a=M32(eax,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af496d;}
L1af4982:;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af496d;}
L1af4988:;
ebx=M32(edi,28);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af4811;}
L1af4993:;
edx=0x20u;
ecx=(ebp-0x1cu);
CP(0x1af49a0)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af49b2;}
L1af49a6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffff7au;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1af49b2:;
edx=0x8u;
ecx=(ebp-0x1cu);
CP(0x1af49bf)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x20u;
M32(edi,4)=eax;
ecx=(ebp-0x1cu);
CP(0x1af49cf)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x20u;
M32(edi,8)=eax;
ecx=(ebp-0x1cu);
CP(0x1af49df)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x20u;
M32(edi,12)=eax;
ecx=(ebp-0x1cu);
CP(0x1af49ef)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x20u;
M32(edi,16)=eax;
ecx=(ebp-0x1cu);
CP(0x1af49ff)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x4u;
M32(edi,20)=eax;
ecx=(ebp-0x1cu);
CP(0x1af4a0f)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1af4a70;}
L1af4a13:;
ecx=eax;
esi=0x1u;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=0x4u;
ecx=(ebp-0x1cu);
M32(ebx,0)=esi;
CP(0x1af4a2b)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1af4a70;}
L1af4a2f:;
esi=0x1u;
ecx=eax;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebx,4)=esi;
{u32 a=M32(edi,8),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af4a70;}
L1af4a41:;
{u32 a=M32(edi,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af4a70;}
L1af4a47:;
eax=M32(ebx,0);
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af4a70;}
L1af4a4e:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af4a70;}
L1af4a52:;
{u32 a=esi,b=0x2000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1af4a70;}
L1af4a5a:;
edx=0x1u;
ecx=(ebp-0x1cu);
CP(0x1af4a67)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af495d;}
L1af4a70:;
ecx=edi;
CP(0x1af4a77)g_esp=esp;eax=f_1af4280(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffff7bu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1af4a83:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffff7cu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1af4a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1af4a90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0xcu,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af4ac1;}
L1af4aa2:;
ecx=M32(esi,64);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af4ac3;}
L1af4aa9:;
ebx=M32(ecx,4);
edx=M32(ecx,104);
M32(ebp-0x8u,0)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af4aca;}
L1af4ab6:;
eax=M32(ebx,28);
edi=(esi+4);
M32(ebp-0x4u,0)=eax;
goto L1af4ae2;
L1af4ac1:;
ecx=0;
L1af4ac3:;
edx=0;
ebx=0;
M32(ebp-0x8u,0)=edx;
L1af4aca:;
edi=esi;
eax=(esi+4);
{u32 a=edi;u32 r=0-a;edi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
edi=edi&eax;
eax=0;
M32(ebp-0x4u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af4b98;}
L1af4ae2:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af4b98;}
L1af4aea:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af4b98;}
L1af4af2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af4b98;}
L1af4afa:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af4b98;}
L1af4b02:;
ecx=esi;
CP(0x1af4b09)g_esp=esp;eax=f_1af30d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xcu,0);
x0=(V){0,0,0,0};
edx=0x1u;
ecx=M32(eax,4);
eax=M32(eax,0);
MV(edi,0)=x0;
M32(edi,16)=0x0u;
M32(edi,16)=ecx;
ecx=edi;
M32(edi,12)=eax;
M32(edi,8)=eax;
CP(0x1af4b33)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af4b43;}
L1af4b37:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffff79u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1af4b43:;
edx=M32(ebp-0x8u,0);
ecx=edi;
edx=M32(edx,44);
CP(0x1af4b50)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af4b98;}
L1af4b57:;
eax=M32(ebp-0x4u,0);
M32(esi,40)=ecx;
eax=(eax+ecx*4);
eax=eax+0x20u;
M32(ebp-0x8u,0)=eax;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af4b98;}
L1af4b6c:;
eax=M32(eax,0);
M32(esi,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af4ba4;}
L1af4b75:;
edx=0x1u;
ecx=edi;
CP(0x1af4b81)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=0x1u;
M32(esi,24)=eax;
ecx=edi;
CP(0x1af4b90)g_esp=esp;eax=f_1b00a60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,32)=eax;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af4bb2;}
L1af4b98:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xffffff78u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1af4ba4:;
M32(esi,24)=0x0u;
M32(esi,32)=0x0u;
L1af4bb2:;
edx=M32(ebp-0xcu,0);
eax=M32(edx,16);
ecx=M32(edx,20);
M32(esi,52)=ecx;
M32(esi,48)=eax;
eax=M32(edx,24);
ecx=M32(edx,28);
M32(esi,60)=ecx;
ecx=M32(ebp-0x4u,0);
M32(esi,56)=eax;
eax=M32(edx,12);
M32(esi,44)=eax;
eax=M32(esi,28);
eax=M32(ecx+eax*4,0);
ecx=esi;
M32(esi,36)=eax;
edx=M32(ebx,4);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
CP(0x1af4bec)g_esp=esp;eax=f_1af3070(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=0;
M32(esi,0)=eax;
{u32 a=M32(ebx,4),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af4c0d;}
L1af4bf5:;
edx=M32(esi,36);
ecx=esi;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
CP(0x1af4c02)g_esp=esp;eax=f_1af3070(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,0);
M32(ecx+edi*4,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af4bf5;}
L1af4c0d:;
eax=M32(ebp-0x8u,0);
edx=M32(ebp-0x4u,0);
eax=M32(eax,0);
ecx=M32(eax,12);
eax=M32(edx+ecx*4,288);
{u32 t=M32(edx+ecx*4,544);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
eax=M32(eax*4+0x29d22b4u,0);
eax=M32(eax,16);
{u32 t=eax;CP(0x1af4c33)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1af4c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1af4c40:;
eax=M32(ecx,64);
eax=M32(eax,104);
{u32 b=0x50u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1af4c56;}
L1af4c4b:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af4c56;}
L1af4c50:;
eax=0x1u;
esp+=4;return eax;
L1af4c56:;
eax=0;
esp+=4;return eax;
}
u32 f_1af4c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1af4c60:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=ecx;
esp=esp-0x8u;
eax=eax&0x1fffffu;
x0=v_d(eax);
eax=ecx;
{u32 n=21;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0x3ffu;
x0=S_cvtdq2pd(x0,x0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1af4c9d;}
L1af4c96:;
x0=S_xorps(x0,MV(0x399a990u,0));
L1af4c9d:;
eax=eax-0x314u;
{u32 a=eax,b=0x3fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){SG(eax);SG(ebx);SG(ebp);g_x0=x0;g_esp=esp;eax=f_1af4cae(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;SG(ecx);SG(edx);g_x0=x0;return eax;}
L1af4ca7:;
eax=0x3fu;
goto L1af4cb8;
L1af4cb8:;
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
CP(0x1af4cc6)g_esp=esp;eax=f_26b76fd(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp-0x4u,0));
esp=esp+0xcu;
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x4u,0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;return eax;
}
u32 f_1af4cae(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1af4cae:;
ecx=0xffffffc1u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
CP(0x1af4cc6)g_esp=esp;eax=f_26b76fd(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp-0x4u,0));
esp=esp+0xcu;
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x4u,0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);g_x0=x0;return eax;
}
u32 f_1af4ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1af4ce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x94u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=edx;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0xcu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x8u,0)=ecx;
if(!((i32)fr==0)){eax=esi;}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1af4d07)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x84u;
M32(ebp-0x10u,0)=eax;
eax=(ebp-0x94u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1af4d1c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ebx=0;
esp=esp+0x10u;
{u32 a=M32(ebp-0xcu,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af4de7;}
L1af4d2a:;
eax=M32(ebp-0x8u,0);

L1af4d30:;
edx=(u32)(i32)(i8)M8(ebx+eax,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af4e62;}
L1af4d3c:;
esi=M32(ebp+edx*4-0x94u,0);
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af4d56;}
L1af4d48:;
eax=esi;
ecx=edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1af4e70;}
L1af4d56:;
eax=M32(ebp-0x10u,0);
M32(eax+edi*4,0)=esi;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=edx;

L1af4d60:;
ecx=M32(ebp+eax*4-0x94u,0);
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1af4d7b;}
L1af4d6c:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp+eax*4-0x94u,0)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1af4d60;}
L1af4d79:;
goto L1af4d98;
L1af4d7b:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af4d88;}
L1af4d80:;
{u32 t=(ebp-0x90u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L1af4d98;
L1af4d88:;
ecx=(ebp-0x94u);
ecx=(ecx+eax*4);
eax=M32(ecx-0x4u,0);
eax=eax+eax;
M32(ecx,0)=eax;
L1af4d98:;
ecx=(edx+1);
{u32 a=ecx,b=0x21u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af4dc7;}
L1af4da0:;
edx=M32(ebp+ecx*4-0x94u,0);
eax=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af4dc7;}
L1af4daf:;
eax=M32(ebp+ecx*4-0x98u,0);
esi=edx;
eax=eax+eax;
M32(ebp+ecx*4-0x94u,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x21u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af4da0;}
L1af4dc7:;
esi=M32(ebp,8);
eax=M32(ebp-0x8u,0);
L1af4dcd:;
edx=M32(ebp-0xcu,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af4d30;}
L1af4dd9:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af4de7;}
L1af4dde:;
{u32 a=M32(ebp-0x8cu,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af4e0e;}
L1af4de7:;
edx=0x1u;

L1af4df0:;
ecx=0x20u;
eax=eax|0xffffffffu;
ecx=ecx-edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(ebp+edx*4-0x94u,0),b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1af4e70;}
L1af4e05:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=0x21u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af4df0;}
L1af4e0b:;
edx=M32(ebp-0xcu,0);
L1af4e0e:;
edi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af4e58;}
L1af4e14:;
esi=M32(ebp-0x10u,0);
L1af4e17:;
ecx=M32(ebp-0x8u,0);
eax=0;
edx=(edx&0xffffff00u)|(u8)(M8(edi+ecx,0));
ecx=0;
M8(ebp-0x1u,0)=(u8)edx;
ebx=(u32)(i32)(i8)(u8)edx;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr<=0)){goto L1af4e43;}
L1af4e2b:;

L1af4e30:;
edx=M32(esi,0);
eax=eax+eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx&0x1u;
eax=eax|edx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af4e30;}
L1af4e40:;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
L1af4e43:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af4e4d;}
L1af4e49:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1af4e52;}
L1af4e4d:;
M32(esi,0)=eax;
esi=esi+0x4u;
L1af4e52:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af4e17;}
L1af4e58:;
eax=M32(ebp-0x10u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1af4e62:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1af4dcd;}
L1af4e6a:;
{u32 a=edi;u32 r=a+1;edi=r;}
goto L1af4dcd;
L1af4e70:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x1af4e78)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1af4e90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;
L1af4e90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x34u;
edx=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(edx,4);
M32(esp,48)=edx;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af4eb3;}
L1af4eaa:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1af4eb3:;
x1=v_d(M32(edx,0));
x2=v_d(M32(0x398fe6cu,0));
x1=S_cvtdq2ps(x1,x1);
eax=M32(edx,0);
M32(esp,44)=eax;
x0=v_d(ecx);
x2=S_divss(x2,x1);
x0=S_cvtdq2ps(x0,x0);
x1=S_cvtps2pd(x1,x2);
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1af4ede)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp-0x8u;
M64(esp,64)=v_lo64(x0);
fp_push(MD(esp,64));
MD(esp,0)=ST(0);fp_pop();
CP(0x1af4ef3)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MD(esp,64)=ST(0);fp_pop();
esi=S_tt(MD(esp,64));
eax=0x1u;
esp=esp+0x8u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
eax=M32(esp,44);
L1af4f0e:;
ecx=0x1u;
M32(esp,52)=esi;
ebx=0;
edi=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af4f62;}
L1af4f1f:;
eax=M32(esp,48);
eax=M32(eax,4);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1af4f27);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=eax;
eax=M32(esp,44);
M32(esp,56)=edx;
L1af4f33:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af4f62;}
L1af4f37:;
ecx=ecx*esi;
eax=0x7fffffffu;
{u32 a=esi;u32 r=a+1;esi=r;}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1af4f41);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af4f4e;}
L1af4f47:;
edi=0x7fffffffu;
goto L1af4f51;
L1af4f4e:;
edi=edi*esi;
L1af4f51:;
eax=M32(esp,44);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=M32(esp,52);
edx=M32(esp,56);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af4f33;}
L1af4f62:;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af4f7e;}
L1af4f66:;
ebx=M32(esp,48);
edx=M32(ebx,4);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1af4f7e;}
L1af4f71:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1af4f85;}
L1af4f75:;
ecx=0x1u;
esi=esi+ecx;
goto L1af4f0e;
L1af4f7e:;
ecx=ecx|0xffffffffu;
esi=esi+ecx;
goto L1af4f0e;
L1af4f85:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1af4f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1af4f90:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
esi=edx;
eax=M32(edi,12);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af4fce;}
L1af4fbe:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af4fce;}
L1af4fc3:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1af4fce:;
ecx=M32(edi,16);
CP(0x1af4fd6)g_esp=esp;eax=f_1af4c60(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
ecx=M32(edi,20);
M32(ebp-0x10u,0)=x0[0];
CP(0x1af4fe3)g_esp=esp;eax=f_1af4c60(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
eax=M32(edi,0);
eax=eax*esi;
esp-=4;M32(esp,0)=0x4u;
M32(ebp-0x14u,0)=x0[0];
esp-=4;M32(esp,0)=eax;
CP(0x1af4ff5)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
esp=esp+0x8u;
eax=M32(edi,12);
M32(ebp-0x8u,0)=esi;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1af50f2;}
L1af5009:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af51ef;}
L1af5012:;
M32(ebp-0xcu,0)=eax;
{u32 a=M32(edi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af51ef;}
L1af501e:;
x3=v_q(M64(0x399a950u,0));
x4=v_d(M32(ebp-0x10u,0));
x5=v_d(M32(ebp-0x14u,0));
ecx=M32(ebx,8);
L1af5033:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af5049;}
L1af5037:;
eax=M32(edi,8);
edx=M32(ebp-0xcu,0);
{u8 a=M8(edx+eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af50d4;}
L1af5047:;
eax=edx;
L1af5049:;
edx=M32(edi,0);
esi=0;
x2=(V){0,0,0,0};
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af50d1;}
L1af5054:;
ecx=edx;
x0=(V){0,0,0,0};
ecx=ecx*eax;
eax=M32(edi,32);
ecx=ecx+esi;
{u32 a=M32(edi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=S_cvtsi2ss(x0,(i32)M32(eax+ecx*4,0));
x1=S_cvtps2pd(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x5);
x1=S_andps(x1,x3);
x1=S_mulsd(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x4);
x1=S_addsd(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x2);
x1=S_addsd(x1,x0);
x0=S_cvtpd2ps(x0,x1);
if((fa==fb)){goto L1af509a;}
L1af5097:;
x2=x0;
L1af509a:;
ecx=M32(ebx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af50b9;}
L1af50a1:;
eax=M32(ebp-0x4u,0);
eax=M32(ecx+eax*4,0);
ecx=M32(ebp-0x8u,0);
eax=eax*edx;
eax=eax+esi;
M32(ecx+eax*4,0)=x0[0];
ecx=M32(ebx,8);
goto L1af50c7;
L1af50b9:;
edx=edx*M32(ebp-0x4u,0);
eax=M32(ebp-0x8u,0);
edx=edx+esi;
M32(eax+edx*4,0)=x0[0];
L1af50c7:;
edx=M32(edi,0);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp-0xcu,0);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af5054;}
L1af50d1:;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1af50d4:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af5033;}
L1af50e4:;
esi=M32(ebp-0x8u,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1af50f2:;
ecx=edi;
g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1af50f9)g_esp=esp;eax=f_1af4e90(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x18u,0)=eax;
eax=0;
M32(ebp-0xcu,0)=eax;
{u32 a=M32(edi,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af51ef;}
L1af510a:;
x3=v_q(M64(0x399a950u,0));
x4=v_d(M32(ebp-0x10u,0));
x5=v_d(M32(ebp-0x14u,0));
edx=M32(ebx,8);

L1af5120:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af5136;}
L1af5124:;
eax=M32(edi,8);
ecx=M32(ebp-0xcu,0);
{u8 a=M8(ecx+eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af51dc;}
L1af5134:;
eax=ecx;
L1af5136:;
ecx=M32(edi,0);
esi=0;
M32(ebp-0x10u,0)=0x1u;
x2=(V){0,0,0,0};
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af51d9;}
L1af514c:;

L1af5150:;
edx=(u32)((i32)eax>>31);
x0=(V){0,0,0,0};
{i32 d=(i32)M32(ebp-0x10u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1af5154);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp-0x18u,0);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1af5158);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=M32(edi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,32);
x0=S_cvtsi2ss(x0,(i32)M32(eax+edx*4,0));
x1=S_cvtps2pd(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x5);
x1=S_andps(x1,x3);
x1=S_mulsd(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x4);
x1=S_addsd(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x2);
x1=S_addsd(x1,x0);
x0=S_cvtpd2ps(x0,x1);
if((fa==fb)){goto L1af5197;}
L1af5194:;
x2=x0;
L1af5197:;
edx=M32(ebx,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af51b3;}
L1af519e:;
eax=M32(ebp-0x4u,0);
eax=M32(edx+eax*4,0);
eax=eax*ecx;
ecx=M32(ebp-0x8u,0);
eax=eax+esi;
M32(ecx+eax*4,0)=x0[0];
goto L1af51c1;
L1af51b3:;
ecx=ecx*M32(ebp-0x4u,0);
eax=M32(ebp-0x8u,0);
ecx=ecx+esi;
M32(eax+ecx*4,0)=x0[0];
L1af51c1:;
eax=M32(ebp-0x10u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax*M32(ebp-0x18u,0);
ecx=M32(edi,0);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0xcu,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af5150;}
L1af51d9:;
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1af51dc:;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af5120;}
L1af51ec:;
esi=M32(ebp-0x8u,0);
L1af51ef:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1af5200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1af5200:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af5213;}
L1af520a:;
esp-=4;M32(esp,0)=eax;
CP(0x1af5210)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af5213:;
eax=M32(esi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af5223;}
L1af521a:;
esp-=4;M32(esp,0)=eax;
CP(0x1af5220)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af5223:;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af5233;}
L1af522a:;
esp-=4;M32(esp,0)=eax;
CP(0x1af5230)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af5233:;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af5243;}
L1af523a:;
esp-=4;M32(esp,0)=eax;
CP(0x1af5240)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af5243:;
eax=M32(esi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af5253;}
L1af524a:;
esp-=4;M32(esp,0)=eax;
CP(0x1af5250)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1af5253:;
esp-=4;M32(esp,0)=0x38u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1af525d)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1af5270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1af5270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,0);
edx=M32(eax,0);
eax=M32(ebp,12);
eax=M32(eax,0);
ecx=M32(eax,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=eax-ecx;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1af52a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1af52a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
esi=ecx;
esp-=4;M32(esp,0)=0x38u;
ebx=edx;
M32(ebp-0x10u,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x18u,0)=ebx;
M32(ebp-0x14u,0)=edi;
CP(0x1af52c1)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,4);
esp=esp+0xcu;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af52e7;}
L1af52cd:;
esi=M32(ebx,8);
L1af52d0:;
{u8 a=M8(esi+ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(edi+1);
if(((i8)fa<=(i8)fb)){eax=edi;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
edi=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af52d0;}
L1af52e1:;
esi=M32(ebp-0x10u,0);
M32(ebp-0x14u,0)=edi;
L1af52e7:;
M32(esi,4)=edx;
M32(esi,8)=edi;
eax=M32(ebx,0);
M32(esi,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af5768;}
L1af52f9:;
edx=M32(ebx,4);
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
CP(0x1af5305)g_esp=esp;eax=f_1af4ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x8u,0)=eax;
eax=(edi*4);
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebp-0x8u,0);
ecx=esp;
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1af5337;}
L1af5323:;
ecx=esi;
CP(0x1af532a)g_esp=esp;eax=f_1af5200(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=eax|0xffffffffu;
esp=(ebp-0x30u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1af5337:;
ecx=ecx-eax;
M32(ebp-0x20u,0)=edi;
ebx=eax;
M32(ebp-0xcu,0)=ecx;
esi=ecx;
L1af5343:;
ecx=M32(ebx,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=ecx;
eax=ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx^eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx&0xff00ffu;
edx=edx^ecx;
ecx=edx;
eax=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx&0xf0f0f0fu;
ecx=ecx^edx;
edx=ecx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(ecx*4);
edx=edx^eax;
eax=(ecx*4);
edx=edx&0x33333333u;
edx=edx^eax;
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(edx+edx);
ecx=ecx^eax;
eax=(edx+edx);
ecx=ecx&0x55555555u;
ecx=ecx^eax;
M32(ebx,0)=ecx;
M32(esi+ebx,0)=ebx;
ebx=ebx+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af5343;}
L1af53b4:;
edi=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x1af5270u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x1af53c7)g_esp=esp;eax=f_26bdc30(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
ebx=(edi*4);
eax=ebx;
esp=(esp-eax)&0xfffffff0u;
M32(ebp-0xcu,0)=esp;
esp-=4;M32(esp,0)=ebx;
CP(0x1af53e1)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x10u,0);
esp=esp+0x4u;
edx=M32(ebp-0xcu,0);
ecx=0;
M32(esi,20)=eax;
esi=M32(ebp-0x1cu,0);
L1af53f2:;
eax=M32(esi+ecx*4,0);
eax=eax-M32(ebp-0x8u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx+eax*4,0)=ecx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af53f2;}
L1af5403:;
eax=M32(ebp-0x8u,0);
ebx=edx;
esi=M32(ebp-0x10u,0);
eax=eax-edx;
edi=M32(ebp-0x14u,0);
M32(ebp-0x1cu,0)=eax;
L1af5413:;
edx=M32(ebx,0);
ebx=(ebx+4);
ecx=M32(esi,20);
eax=M32(eax+ebx-0x4u,0);
M32(ecx+edx*4,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af5413;}
L1af542a:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
CP(0x1af5432)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x14u,0);
esp=esp+0x4u;
ebx=M32(ebp-0x18u,0);
edx=edi;
ecx=ebx;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x1af5447)g_esp=esp;eax=f_1af4f90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esi,16)=eax;
eax=(edi*4);
esp-=4;M32(esp,0)=eax;
CP(0x1af545a)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=0;
M32(esi,24)=eax;
esp=esp+0x4u;
edi=0;
{u32 a=M32(ebx,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af548c;}
L1af5469:;

L1af5470:;
eax=M32(ebx,8);
{u8 a=M8(edx+eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if(((i8)fa<=(i8)fb)){goto L1af5486;}
L1af5479:;
eax=M32(ebp-0xcu,0);
ecx=M32(eax+edi*4,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(esi,24);
M32(eax+ecx*4,0)=edx;
L1af5486:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af5470;}
L1af548c:;
esp-=4;M32(esp,0)=edi;
CP(0x1af5492)g_esp=esp;eax=f_26af6c9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=0;
M32(esi,28)=eax;
edx=0;
M32(esi,40)=0x0u;
esp=esp+0x4u;
M32(ebp-0x14u,0)=edi;
{u32 a=M32(ebx,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af5518;}
L1af54ab:;

L1af54b0:;
eax=M32(ebx,8);
eax=(eax&0xffffff00u)|(u8)(M8(edx+eax,0));
M8(ebp-0x1u,0)=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr<=0)){goto L1af54df;}
L1af54bd:;
eax=M32(ebp-0xcu,0);
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
ecx=M32(eax+edi*4,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(esi,28);
M8(ecx+eax,0)=(u8)ebx;
ebx=M32(ebp-0x18u,0);
eax=M32(ebx,8);
eax=(u32)(i32)(i8)M8(edx+eax,0);
{u32 a=eax,b=M32(esi,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af54df;}
L1af54dc:;
M32(esi,40)=eax;
L1af54df:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af54b0;}
L1af54e5:;
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af5518;}
L1af54ed:;
{u32 a=M32(esi,40),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af5518;}
L1af54f2:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x2u;
M32(esi,36)=edi;
CP(0x1af54fe)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,32)=eax;
esp=esp+0x8u;
M32(eax,4)=edi;
eax=M32(esi,32);
M32(eax,0)=edi;
eax=0;
esp=(ebp-0x30u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1af5518:;
eax=M32(esi,8);
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af5526;}
L1af5521:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
if(!zf){goto L1af5521;}
L1af5526:;
ecx=ecx+0xfffffffcu;
M32(esi,36)=ecx;
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af553f;}
L1af5531:;
M32(esi,36)=0x5u;
ecx=0x5u;
goto L1af5550;
L1af553f:;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af5550;}
L1af5544:;
M32(esi,36)=0x8u;
ecx=0x8u;
L1af5550:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
CP(0x1af5562)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
M32(esi,32)=eax;
ebx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af5644;}
L1af5572:;
eax=M32(esi,28);
ecx=(u32)(i32)(i8)M8(eax+ebx,0);
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=M32(esi,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1af563b;}
L1af5585:;
eax=M32(esi,20);
ecx=M32(eax+ebx*4,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=ecx;
eax=ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx^eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx&0xff00ffu;
edx=edx^ecx;
ecx=edx;
eax=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx&0xf0f0f0fu;
ecx=ecx^edx;
edx=ecx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(ecx*4);
edx=edx^eax;
eax=(ecx*4);
edx=edx&0x33333333u;
edx=edx^eax;
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(edx+edx);
ecx=ecx^eax;
eax=(edx+edx);
ecx=ecx&0x55555555u;
edx=0;
ecx=ecx^eax;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x8u,0)=ecx;
eax=0x1u;
ecx=M32(esi,36);
ecx=ecx-M32(ebp-0x18u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af563b;}
L1af5606:;
eax=M32(esi,28);
edi=(ebx+1);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx+eax,0));
eax=M32(esi,32);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|M32(ebp-0x8u,0);
M32(eax+edx*4,0)=edi;
eax=M32(esi,28);
ecx=M32(esi,36);
edx=M32(ebp-0x1cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(u32)(i32)(i8)M8(eax+ebx,0);
ecx=ecx-eax;
M32(ebp-0x1cu,0)=edx;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af5606;}
L1af5638:;
edi=M32(ebp-0x14u,0);
L1af563b:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af5572;}
L1af5644:;
ecx=0x1fu;
eax=0xfffffffeu;
ecx=ecx-M32(esi,36);
ebx=0;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=0;
M32(ebp-0x20u,0)=eax;
eax=0;
M32(ebp-0x18u,0)=eax;
{u32 a=M32(ebp-0xcu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af5768;}
L1af5668:;

L1af5670:;
ecx=0x20u;
ecx=ecx-M32(esi,36);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(ebp-0x1cu,0)=eax;
{u32 n=16;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
edx=ecx;
eax=ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx^eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx&0xff00ffu;
edx=edx^ecx;
ecx=edx;
eax=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx^eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx&0xf0f0f0fu;
ecx=ecx^edx;
edx=ecx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(ecx*4);
edx=edx^eax;
eax=(ecx*4);
edx=edx&0x33333333u;
edx=edx^eax;
ecx=edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(edx+edx);
ecx=ecx^eax;
eax=(edx+edx);
ecx=ecx&0x55555555u;
ecx=ecx^eax;
eax=M32(esi,32);
{u32 a=M32(eax+ecx*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax+ecx*4);
M32(ebp-0x8u,0)=eax;
if((fa!=fb)){goto L1af5758;}
L1af56f0:;
ecx=M32(ebp-0x14u,0);
edx=(ebx+1);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af5716;}
L1af56fa:;
eax=M32(esi,20);
esi=M32(ebp-0x1cu,0);
eax=(eax+ebx*4);
eax=eax+0x4u;
L1af5706:;
{u32 a=M32(eax,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1af5713;}
L1af570a:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=eax+0x4u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af5706;}
L1af5713:;
esi=M32(ebp-0x10u,0);
L1af5716:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af5732;}
L1af571a:;
eax=M32(esi,20);
edx=(eax+edi*4);
L1af5720:;
eax=M32(edx,0);
eax=eax&M32(ebp-0x20u,0);
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1af5732;}
L1af572a:;
{u32 a=edi;u32 r=a+1;edi=r;}
edx=edx+0x4u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af5720;}
L1af5732:;
ecx=ecx-edi;
edx=0x7fffu;
{u32 a=ebx,b=0x7fffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=ebx;
if((fa>fb)){eax=edx;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=edx;}
eax=eax|0xffff0000u;
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ecx;
ecx=M32(ebp-0x8u,0);
M32(ecx,0)=eax;
L1af5758:;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af5670;}
L1af5768:;
eax=0;
esp=(ebp-0x30u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1af5780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1af5780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=(eax*4);
M32(ebp-0xcu,0)=edx;
eax=esi;
M32(ebp-0x10u,0)=ecx;
esp=(esp-eax)&0xfffffff0u;
ebx=esp;
eax=esi;
M32(ebp-0x4u,0)=ebx;
esp=(esp-eax)&0xfffffff0u;
ecx=0;
edi=0;
esi=0;
M32(ebp-0x14u,0)=ecx;
edx=esp;
{u32 a=M32(ebp,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af583a;}
L1af57bc:;
edi=M32(ebp-0x10u,0);

L1af57c0:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af5825;}
L1af57c5:;
x1=v_d(M32(edi+esi*4,0));
x0=v_d(M32(edx+ecx*4-0x4u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1af5825;}
L1af57d5:;
eax=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=edx;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=(eax-0x8u);
ebx=(ebx+ecx*4);
L1af57e4:;
eax=M32(eax+ecx*4-0x4u,0);
eax=eax+M32(ebp-0xcu,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af5822;}
L1af57ef:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af5822;}
L1af57f4:;
eax=M32(ebp-0x8u,0);
x0=v_d(M32(eax+ebx,0));
{double a=v_f(x0),b=MF(edx+ecx*4-0x4u,0);da=a;db=b;}
if((!(da>=db))){goto L1af5822;}
L1af5803:;
eax=M32(ebx,0);
eax=eax+M32(ebp-0xcu,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af5822;}
L1af580c:;
x0=v_d(M32(edx+ecx*4-0x8u,0));
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=M32(ebp-0x4u,0);
ebx=ebx-0x4u;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1af57e4;}
L1af581e:;
ebx=eax;
goto L1af5825;
L1af5822:;
ebx=M32(ebp-0x4u,0);
L1af5825:;
M32(ebx+ecx*4,0)=esi;
eax=M32(edi+esi*4,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(edx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=esi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af57c0;}
L1af5835:;
M32(ebp-0x14u,0)=ecx;
edi=0;
L1af583a:;
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af5900;}
L1af5844:;
eax=(ebx+4);
M32(ebp-0x8u,0)=edx;
{u32 t=(ebp-0x8u),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x4u,0)=eax;
L1af5850:;
ebx=(ecx-0x1u);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af5869;}
L1af5857:;
ebx=M32(ebp-0x8u,0);
x0=v_d(M32(eax+ebx,0));
{double a=v_f(x0),b=MF(edx+esi*4,0);da=a;db=b;}
if((!(da>db))){goto L1af5869;}
L1af5865:;
ebx=M32(eax,0);
goto L1af5875;
L1af5869:;
ebx=M32(ebp-0xcu,0);
eax=M32(eax-0x4u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ebx=ebx+eax;
eax=M32(ebp-0x4u,0);
L1af5875:;
{u32 a=ebx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebx=M32(ebp,8);}
M32(ebp-0x18u,0)=ebx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af58f1;}
L1af5883:;
eax=ebx;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af58da;}
L1af588c:;
eax=M32(ebp-0x18u,0);
ebx=M32(ebp-0x10u,0);
eax=eax-edi;
eax=eax-0x4u;
ebx=ebx+0x8u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
ecx=eax;
ebx=(ebx+edi*4);
edi=(edi+eax*4);

L1af58b0:;
eax=M32(edx+esi*4,0);
ebx=(ebx+16);
M32(ebx-0x18u,0)=eax;
eax=M32(edx+esi*4,0);
M32(ebx-0x14u,0)=eax;
eax=M32(edx+esi*4,0);
M32(ebx-0x10u,0)=eax;
eax=M32(edx+esi*4,0);
M32(ebx-0xcu,0)=eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af58b0;}
L1af58d0:;
ebx=M32(ebp-0x18u,0);
ecx=M32(ebp-0x14u,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af58ee;}
L1af58da:;
ecx=M32(ebp-0x10u,0);

L1af58e0:;
eax=M32(edx+esi*4,0);
M32(ecx+edi*4,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af58e0;}
L1af58eb:;
ecx=M32(ebp-0x14u,0);
L1af58ee:;
eax=M32(ebp-0x4u,0);
L1af58f1:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+0x4u;
M32(ebp-0x4u,0)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af5850;}
L1af5900:;
esp=(ebp-0x28u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1af5910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1af5910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=edx;
M32(ebp-0x18u,0)=edi;
esi=(edi*4);
eax=esi;
esp=(esp-eax)&0xfffffff0u;
ebx=esp;
eax=esi;
M32(ebp-0x1cu,0)=ebx;
esp=(esp-eax)&0xfffffff0u;
eax=esi;
M32(ebp-0x8u,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=esi;
M32(ebp-0xcu,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=esi;
M32(ebp-0x10u,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebp,8);
x7=(V){0,0,0,0};
x2=v_d(M32(ebp,16));
x4=(V){0,0,0,0};
x3=v_d(M32(0x398fe6cu,0));
x0=x2;
ecx=M32(ebp-0xcu,0);
x1=x3;
edx=M32(ebp-0x10u,0);
esi=esp;
M32(ebp-0x30u,0)=x7[0];
x5=(V){0,0,0,0};
M32(ebp-0x4cu,0)=x5[0];
x6=x3;
M32(ebp-0x28u,0)=x4[0];
M32(ebp-0x20u,0)=x4[0];
x0=S_addss(x0,v_d(M32(eax,0)));
eax=M32(ebp-0x8u,0);
x1=S_maxss(x1,x0);
x0=x1;
x0=S_mulss(x0,x1);
x0=S_cvtps2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(0x39902e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x7=x0;
x0=S_mulss(x0,x1);
x7=S_addss(x7,x4);
x0=S_addss(x0,x4);
x1=x7;
M32(ebx,0)=x1[0];
M32(eax,0)=x7[0];
x7=v_d(M32(ebp-0x30u,0));
M32(ecx,0)=0x0u;
M32(edx,0)=x0[0];
M32(esi,0)=0x0u;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af5ad0;}
L1af59f0:;
{u32 t=(ebp+8),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-ebx;
ecx=ecx-ebx;
M32(ebp-0x3cu,0)=eax;
edx=edx-ebx;
M32(ebp-0x40u,0)=ecx;
ecx=M32(ebp-0x3cu,0);
eax=(edi-0x1u);
esi=esi-ebx;
M32(ebp-0x44u,0)=edx;
edx=M32(ebp-0x40u,0);
x7=x3;
M32(ebp-0x48u,0)=esi;
x5=x0;
esi=M32(ebp-0x44u,0);
x6=x1;
edi=M32(ebp-0x48u,0);
x4=x1;
M32(ebp-0x2cu,0)=eax;
eax=(ebx+4);

L1af5a30:;
ebx=M32(ebp,8);
x1=x7;
x2=S_addss(x2,v_d(M32(eax+ebx,0)));
ebx=M32(ebp-0x1cu,0);
x3=S_maxss(x3,x2);
x2=x3;
x2=S_mulss(x2,x3);
x1=S_mulss(x1,x2);
x0=x2;
x6=S_addss(x6,x0);
x2=S_mulss(x2,x3);
x0=x1;
x1=S_mulss(x1,x3);
x3=v_d(M32(0x398fe6cu,0));
x4=S_addss(x4,x0);
x0=S_mulss(x0,x7);
x5=S_addss(x5,x2);
x1=S_addss(x1,v_d(M32(ebp-0x28u,0)));
x2=v_d(M32(ebp,16));
x7=S_addss(x7,x3);
x0=S_addss(x0,v_d(M32(ebp-0x20u,0)));
M32(eax,0)=x6[0];
M32(eax+ecx,0)=x4[0];
M32(ebp-0x20u,0)=x0[0];
x0=x1;
x1=v_d(M32(ebp-0x20u,0));
M32(eax+edx,0)=x1[0];
M32(eax+esi,0)=x5[0];
M32(eax+edi,0)=x0[0];
eax=eax+0x4u;
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=x0[0];
if((fa!=fb)){goto L1af5a30;}
L1af5abd:;
x5=v_d(M32(ebp-0x4cu,0));
x4=(V){0,0,0,0};
x7=v_d(M32(ebp-0x30u,0));
x6=x3;
edi=M32(ebp-0x18u,0);
L1af5ad0:;
eax=M32(ebp-0x4u,0);
ecx=0;
edx=M32(ebp,12);
x2=(V){0,0,0,0};
M32(ebp,8)=x2[0];
eax=M32(eax,0);
esi=eax;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(u16)eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1af5bcf;}
L1af5af2:;
ebx=M32(ebp-0x4u,0);
M32(ebp-0x20u,0)=edx;
edx=ebx;
{u32 t=(ebp-0x20u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(ebp-0x8u,0);
M32(ebp-0x30u,0)=ebx;
ebx=M32(ebp-0x1cu,0);
L1af5b06:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af5bcc;}
L1af5b0e:;
edi=M32(ebp-0xcu,0);
{u32 a=esi;u32 r=0-a;esi=r;}
x2=v_d(M32(ebx+eax*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x3=v_d(M32(edx+eax*4,0));
x6=v_d(M32(edi+eax*4,0));
x6=S_addss(x6,v_d(M32(edi+esi*4,0)));
edi=M32(ebp-0x10u,0);
x2=S_addss(x2,v_d(M32(ebx+esi*4,0)));
x3=S_subss(x3,v_d(M32(edx+esi*4,0)));
x1=v_d(M32(edi+eax*4,0));
x1=S_addss(x1,v_d(M32(edi+esi*4,0)));
edi=esp;
x5=v_d(M32(edi+eax*4,0));
x7=x1;
x5=S_subss(x5,v_d(M32(edi+esi*4,0)));
x1=S_mulss(x1,x3);
eax=M32(ebp-0x30u,0);
x7=S_mulss(x7,x6);
esi=M32(ebp-0x20u,0);
x0=x5;
x6=S_mulss(x6,x2);
edi=M32(ebp-0x18u,0);
x5=S_mulss(x5,x2);
x2=v_d(M32(ebp,8));
x0=S_mulss(x0,x3);
x5=S_subss(x5,x1);
x3=S_mulss(x3,x3);
x7=S_subss(x7,x0);
x1=x2;
x0=x4;
x6=S_subss(x6,x3);
x3=v_d(M32(0x398fe6cu,0));
x1=S_mulss(x1,x5);
x2=S_addss(x2,x3);
x1=S_addss(x1,x7);
M32(ebp,8)=x2[0];
x1=S_divss(x1,x6);
x0=S_maxss(x0,x1);
x0=S_subss(x0,v_d(M32(ebp,16)));
M32(esi+eax,0)=x0[0];
eax=eax+0x4u;
M32(ebp-0x30u,0)=eax;
eax=M32(eax,0);
esi=eax;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=(u16)eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1af5b06;}
L1af5bcc:;
edx=M32(ebp,12);
L1af5bcf:;
eax=M32(ebp-0x4u,0);
eax=M32(eax+ecx*4,0);
esi=eax;
eax=(u16)eax;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af5cad;}
L1af5be8:;

L1af5bf0:;
x2=v_d(M32(ebx+eax*4,0));
edi=M32(ebp-0x30u,0);
eax=M32(ebp-0x8u,0);
x2=S_subss(x2,v_d(M32(ebx+esi*4,0)));
x3=v_d(M32(eax+edi*4,0));
x3=S_subss(x3,v_d(M32(eax+esi*4,0)));
eax=M32(ebp-0xcu,0);
x6=v_d(M32(eax+edi*4,0));
x6=S_subss(x6,v_d(M32(eax+esi*4,0)));
eax=M32(ebp-0x10u,0);
x1=v_d(M32(eax+edi*4,0));
x1=S_subss(x1,v_d(M32(eax+esi*4,0)));
eax=esp;
x5=v_d(M32(eax+edi*4,0));
x7=x1;
x5=S_subss(x5,v_d(M32(eax+esi*4,0)));
x1=S_mulss(x1,x3);
eax=M32(ebp-0x4u,0);
x7=S_mulss(x7,x6);
edi=M32(ebp-0x18u,0);
x0=x5;
x6=S_mulss(x6,x2);
x5=S_mulss(x5,x2);
x2=v_d(M32(ebp,8));
x0=S_mulss(x0,x3);
x5=S_subss(x5,x1);
x3=S_mulss(x3,x3);
x7=S_subss(x7,x0);
x1=x2;
x0=x4;
x6=S_subss(x6,x3);
x3=v_d(M32(0x398fe6cu,0));
x1=S_mulss(x1,x5);
x2=S_addss(x2,x3);
x1=S_addss(x1,x7);
M32(ebp,8)=x2[0];
x1=S_divss(x1,x6);
x0=S_maxss(x0,x1);
x0=S_subss(x0,v_d(M32(ebp,16)));
M32(edx+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(eax+ecx*4,0);
esi=eax;
eax=(u16)eax;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af5bf0;}
L1af5cad:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af5cda;}
L1af5cb1:;
x1=x2;
x0=x4;
x1=S_mulss(x1,x5);
x2=S_addss(x2,x3);
x1=S_addss(x1,x7);
x1=S_divss(x1,x6);
x0=S_maxss(x0,x1);
x0=S_subss(x0,v_d(M32(ebp,16)));
M32(edx+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af5cb1;}
L1af5cda:;
esi=M32(ebp,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af5edb;}
L1af5ce5:;
ebx=esi;
ecx=0;
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=ebx;
M32(ebp-0x2cu,0)=ebx;
{u32 b=esi,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x30u,0)=eax;
if(!((i32)(fa-fb)<0)){goto L1af5de0;}
L1af5cfb:;
edi=M32(ebp-0x1cu,0);
esi=(ebx*4);
ebx=M32(ebp,20);
{u32 a=eax;u32 r=0-a;eax=r;}
ebx=ebx-M32(ebp-0x2cu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp,8)=esi;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}

L1af5d20:;
edx=M32(ebp-0x8u,0);
x2=v_d(M32(eax+edi,0));
x2=S_addss(x2,v_d(M32(esi+edi,0)));
x3=v_d(M32(esi+edx,0));
x3=S_subss(x3,v_d(M32(eax+edx,0)));
edx=M32(ebp-0xcu,0);
x6=v_d(M32(eax+edx,0));
x6=S_addss(x6,v_d(M32(esi+edx,0)));
edx=M32(ebp-0x10u,0);
x1=v_d(M32(eax+edx,0));
x1=S_addss(x1,v_d(M32(esi+edx,0)));
edx=esp;
x5=v_d(M32(esi+edx,0));
x7=x1;
x5=S_subss(x5,v_d(M32(eax+edx,0)));
x1=S_mulss(x1,x3);
edx=M32(ebp,12);
x7=S_mulss(x7,x6);
x0=x5;
x6=S_mulss(x6,x2);
x5=S_mulss(x5,x2);
x0=S_mulss(x0,x3);
x5=S_subss(x5,x1);
x3=S_mulss(x3,x3);
x1=x4;
x2=v_d(M32(ebp,16));
x7=S_subss(x7,x0);
x0=v_d(M32(edx+ecx*4,0));
x6=S_subss(x6,x3);
x1=S_mulss(x1,x5);
x1=S_addss(x1,x7);
x1=S_divss(x1,x6);
x1=S_subss(x1,x2);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1af5db1;}
L1af5dac:;
M32(edx+ecx*4,0)=x1[0];
L1af5db1:;
eax=M32(ebp,8);
ebx=ebx-0x4u;
x3=v_d(M32(0x398fe6cu,0));
eax=eax+0x4u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,8)=eax;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
x4=S_addss(x4,x3);
esi=eax;
eax=ebx;
if(((i32)fr<0)){goto L1af5d20;}
L1af5dd8:;
edi=M32(ebp-0x18u,0);
ebx=M32(ebp-0x2cu,0);
goto L1af5de5;
L1af5de0:;
x2=v_d(M32(ebp,16));
L1af5de5:;
esi=(ebx+ecx);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af5ea3;}
L1af5df0:;
ebx=esi;
L1af5df2:;
edi=M32(ebp-0x1cu,0);
eax=esi;
eax=eax-M32(ebp,20);
x2=v_d(M32(edi+esi*4,0));
x2=S_subss(x2,v_d(M32(edi+eax*4,0)));
edi=M32(ebp-0x8u,0);
x3=v_d(M32(edi+esi*4,0));
x3=S_subss(x3,v_d(M32(edi+eax*4,0)));
edi=M32(ebp-0xcu,0);
x6=v_d(M32(edi+esi*4,0));
x6=S_subss(x6,v_d(M32(edi+eax*4,0)));
edi=M32(ebp-0x10u,0);
x1=v_d(M32(edi+esi*4,0));
x1=S_subss(x1,v_d(M32(edi+eax*4,0)));
edi=esp;
x5=v_d(M32(edi+esi*4,0));
x7=x1;
x5=S_subss(x5,v_d(M32(edi+eax*4,0)));
x1=S_mulss(x1,x3);
edi=M32(ebp-0x18u,0);
x7=S_mulss(x7,x6);
x0=x5;
x6=S_mulss(x6,x2);
x5=S_mulss(x5,x2);
x0=S_mulss(x0,x3);
x5=S_subss(x5,x1);
x3=S_mulss(x3,x3);
x1=x4;
x2=v_d(M32(ebp,16));
x7=S_subss(x7,x0);
x0=v_d(M32(edx+ecx*4,0));
x6=S_subss(x6,x3);
x1=S_mulss(x1,x5);
x1=S_addss(x1,x7);
x1=S_divss(x1,x6);
x1=S_subss(x1,x2);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1af5e8b;}
L1af5e86:;
M32(edx+ecx*4,0)=x1[0];
L1af5e8b:;
x3=v_d(M32(0x398fe6cu,0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
x4=S_addss(x4,x3);
esi=ebx;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af5df2;}
L1af5ea3:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af5edb;}
L1af5ea7:;

L1af5eb0:;
x1=x4;
x0=v_d(M32(edx+ecx*4,0));
x1=S_mulss(x1,x5);
x1=S_addss(x1,x7);
x1=S_divss(x1,x6);
x1=S_subss(x1,x2);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1af5ed2;}
L1af5ecd:;
M32(edx+ecx*4,0)=x1[0];
L1af5ed2:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
x4=S_addss(x4,x3);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af5eb0;}
L1af5edb:;
esp=(ebp-0x58u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1af5ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1af5ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=eax;
esi=M32(eax,0);
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0xcu,0)=esi;
eax=(esi*4);
esp=(esp-eax)&0xfffffff0u;
edx=M32(ebp-0x10u,0);
ebx=M32(ebp,8);
M32(ebp-0x4u,0)=esp;
esp-=4;M32(esp,0)=0xffffffffu;
edx=M32(edx,24);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x430c0000u;
ecx=esi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x1af5f30)g_esp=esp;eax=f_1af5910(ecx,edx);esp+=4;
esp=esp+0x10u;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af60f9;}
L1af5f3d:;
edx=M32(ebp-0x4u,0);
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1af6013;}
L1af5f49:;
eax=(ebx-0x4u);
eax=(eax+esi*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1af5f61;}
L1af5f53:;
eax=(edx-0x4u);
eax=(eax+esi*4);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1af6013;}
L1af5f61:;
eax=(edi-0x4u);
eax=(eax+esi*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1af5f79;}
L1af5f6b:;
eax=(edx-0x4u);
eax=(eax+esi*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1af6013;}
L1af5f79:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1af5f87;}
L1af5f82:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1af5f87:;
M32(ebp-0x8u,0)=esi;
esi=edi;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
esi=esi-ebx;
M32(ebp-0x14u,0)=esi;
eax=(ebx+16);
esi=edx;
esi=esi-ebx;
ebx=edi;
ebx=ebx-edx;
M32(ebp-0x18u,0)=esi;
esi=M32(ebp-0xcu,0);
M32(ebp-0x1cu,0)=ebx;
ebx=(edx+32);

L1af5fb0:;
x0=MV(eax-0x10u,0);
edx=M32(ebp-0x14u,0);
x1=MV(edi+ecx*4,0);
x1=S_subps(x1,x0);
x0=MV(eax,0);
MV(ebx-0x20u,0)=x1;
x1=MV(edx+eax,0);
edx=M32(ebp-0x18u,0);
x1=S_subps(x1,x0);
x0=MV(eax,16);
MV(edx+eax,0)=x1;
edx=M32(ebp-0x1cu,0);
x1=MV(edx+ebx,0);
edx=M32(ebp-0x4u,0);
x1=S_subps(x1,x0);
x0=MV(eax,32);
eax=eax+0x40u;
MV(ebx,0)=x1;
x1=MV(edi+ecx*4,48);
ecx=ecx+0x10u;
x1=S_subps(x1,x0);
MV(ebx,16)=x1;
ebx=ebx+0x40u;
{u32 a=ecx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af5fb0;}
L1af6005:;
ebx=M32(ebp,8);
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af60fc;}
L1af6013:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af60b1;}
L1af6020:;
eax=(esi-0x3u);
esi=M32(ebp-0x4u,0);
M32(ebp-0x20u,0)=eax;
esi=esi-ebx;
eax=(edx+8);
M32(ebp-0x14u,0)=esi;
eax=(eax+ecx*4);
edx=edi;
M32(ebp-0x1cu,0)=eax;
edx=edx-ebx;
eax=(ecx+1);
M32(ebp-0x18u,0)=edx;
edx=M32(ebp-0x1cu,0);
eax=(ebx+eax*4);
ebx=edi;
ebx=ebx-M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=ebx;
ebx=M32(ebp-0x18u,0);
L1af6052:;
x0=v_d(M32(edi+ecx*4,0));
x0=S_subss(x0,v_d(M32(eax-0x4u,0)));
esi=M32(ebp-0x14u,0);
M32(edx-0x8u,0)=x0[0];
x0=v_d(M32(eax+ebx,0));
x0=S_subss(x0,v_d(M32(eax,0)));
M32(eax+esi,0)=x0[0];
esi=M32(ebp-0x8u,0);
x0=v_d(M32(edx+esi,0));
x0=S_subss(x0,v_d(M32(eax,4)));
esi=M32(ebp-0xcu,0);
M32(edx,0)=x0[0];
x0=v_d(M32(edi+ecx*4,12));
ecx=ecx+0x4u;
x0=S_subss(x0,v_d(M32(eax,8)));
eax=eax+0x10u;
M32(edx,4)=x0[0];
edx=edx+0x10u;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af6052;}
L1af60a4:;
ebx=M32(ebp,8);
edx=M32(ebp-0x4u,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af60fc;}
L1af60b1:;
edx=edi;
M32(ebp-0x8u,0)=esi;
edx=edx-ebx;
eax=(ebx+ecx*4);
ebx=M32(ebp,8);
M32(ebp-0x20u,0)=edx;
edx=M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=edx;
{u32 t=(ebp-0xcu),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x8u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0x20u,0);
ebx=M32(ebp-0xcu,0);

L1af60e0:;
x0=v_d(M32(eax+edx,0));
x0=S_subss(x0,v_d(M32(eax,0)));
M32(eax+ebx,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af60e0;}
L1af60f6:;
ebx=M32(ebp,8);
L1af60f9:;
edx=M32(ebp-0x4u,0);
L1af60fc:;
ecx=M32(ebp-0x10u,0);
eax=M32(ecx,4);
{u32 t=M32(eax,128);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
edx=M32(ecx,24);
ecx=esi;
CP(0x1af611c)g_esp=esp;eax=f_1af5910(ecx,edx);esp+=4;
esp=esp+0x10u;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af62d0;}
L1af6129:;
edx=M32(ebp-0x4u,0);
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1af61ca;}
L1af6135:;
eax=(edi-0x4u);
eax=(eax+esi*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1af614d;}
L1af613f:;
eax=(edx-0x4u);
eax=(eax+esi*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1af61ca;}
L1af614d:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1af615b;}
L1af6156:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1af615b:;
ebx=esi;
ebx=ebx-eax;
eax=(edx+16);
M32(ebp-0x1cu,0)=ebx;
ebx=edi;
ebx=ebx-edx;
M32(ebp-0x20u,0)=ebx;
ebx=(edi+48);
edx=M32(ebp-0x20u,0);
L1af6172:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
x1=MV(ebx-0x30u,0);
x1=S_subps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=MV(eax+edx,0);
x1=S_subps(x1,x0);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=MV(ebx-0x10u,0);
x1=S_subps(x1,x0);
MV(eax,16)=x1;
x0=MV(eax,32);
x1=MV(ebx,0);
ebx=ebx+0x40u;
x1=S_subps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af6172;}
L1af61b9:;
ebx=M32(ebp,8);
edx=M32(ebp-0x4u,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af6285;}
L1af61ca:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af625f;}
L1af61d7:;
ebx=edi;
eax=(edi+12);
ebx=ebx-edx;
eax=(eax+ecx*4);
M32(ebp-0x1cu,0)=ebx;
ebx=esi;
ebx=ebx-ecx;
M32(ebp-0x20u,0)=eax;
ebx=ebx-0x4u;
eax=(ecx+1);
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
eax=(edx+eax*4);
edx=M32(ebp-0x1cu,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0xcu,0)=ebx;
ecx=(ecx+ebx*4);
ebx=M32(ebp-0x20u,0);


L1af6210:;
x0=v_d(M32(ebx-0xcu,0));
x0=S_subss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+edx,0));
x0=S_subss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(ebx-0x4u,0));
x0=S_subss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(ebx,0));
ebx=ebx+0x10u;
x0=S_subss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af6210;}
L1af6255:;
ebx=M32(ebp,8);
edx=M32(ebp-0x4u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af6285;}
L1af625f:;
M32(ebp-0xcu,0)=esi;
eax=(edx+ecx*4);
edi=edi-edx;
{u32 t=(ebp-0xcu),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0xcu,0);

L1af6270:;
x0=v_d(M32(eax+edi,0));
x0=S_subss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af6270;}
L1af6285:;
x1=v_q(M64(0x39902e0u,0));
edx=edx-ebx;
edi=0x27u;
L1af6294:;
x0=v_d(M32(ebx,0));
x0=S_cvtps2pd(x0,x0);
x0=S_addsd(x0,x1);
eax=S_tt(v_g(x0));
{u32 a=eax,b=0x28u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=edi;}
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){ecx=eax;}
eax=M32(ebp-0x10u,0);
eax=M32(eax,4);
x0=v_d(M32(eax+ecx*4,336));
x0=S_addss(x0,v_d(M32(edx+ebx,0)));
M32(ebx,0)=x0[0];
ebx=ebx+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af6294;}
L1af62d0:;
esp=(ebp-0x2cu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1af62e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1af62e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x24u,0)=x3[0];
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=edx;
esi=M32(ebx,40);
ecx=M32(ebx,0);
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x8u,0)=ecx;
eax=(esi*4);
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebx,4);
edi=esp;
x2=v_d(M32(ebp,12));
M32(ebp-0x4u,0)=edi;
x2=S_addss(x2,v_d(M32(eax,4)));
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af632f;}
L1af6322:;
M32(edi+eax*4,0)=0xc61c3c00u;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(ebx,40);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af6322;}
L1af632f:;
eax=M32(ebx,4);
esi=0;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp,8);
x1=v_d(M32(eax,8));
x1=S_maxss(x1,x2);
x2=x1;
x2=S_shufps(x2,x2,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af64f9;}
L1af6352:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1af6434;}
L1af635b:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebx,16);
M32(ebp-0x14u,0)=ecx;
edi=(eax-0x1u);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=(edx+edi*4);
M32(ebp,12)=edi;
edi=esp;
eax=(ecx+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1af6380;}
L1af6377:;
{u32 a=M32(ebp,12),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1af6431;}
L1af6380:;
eax=(ebx+16);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1af6390;}
L1af6387:;
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1af6431;}
L1af6390:;
ecx=M32(ebp-0x8u,0);
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1af63a1;}
L1af639c:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1af63a1:;
ebx=M32(ebp-0x14u,0);
ecx=ecx-eax;
eax=0xfffffff0u;
M32(ebp,12)=ecx;
eax=eax-edx;
ecx=(edx+32);
M32(ebp-0x18u,0)=eax;
edi=0x20u;
eax=0x10u;
eax=eax-edx;
M32(ebp-0x1cu,0)=eax;
eax=0xffffffe0u;
eax=eax-edx;
edx=M32(ebp,12);
M32(ebp-0x20u,0)=eax;
L1af63d2:;
eax=eax+ecx;
esi=esi+0x10u;
x0=MV(eax+ebx,0);
eax=M32(ebp-0x18u,0);
eax=eax+ecx;
x0=S_addps(x0,x2);
MV(ecx-0x20u,0)=x0;
x0=MV(eax+ebx,0);
eax=M32(ebp-0x1cu,0);
eax=eax+ecx;
x0=S_addps(x0,x2);
MV(ecx-0x10u,0)=x0;
x0=MV(ebx+edi,0);
edi=edi+0x40u;
x0=S_addps(x0,x2);
MV(ecx,0)=x0;
x0=MV(eax+ebx,0);
eax=M32(ebp-0x20u,0);
x0=S_addps(x0,x2);
MV(ecx,16)=x0;
ecx=ecx+0x40u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af63d2;}
L1af6419:;
ecx=M32(ebp-0x8u,0);
edi=esp;
ebx=M32(ebp-0xcu,0);
edx=M32(ebp,8);
M32(ebp,12)=esi;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af64f9;}
L1af642f:;
goto L1af6434;
L1af6431:;
ecx=M32(ebp-0x8u,0);
L1af6434:;
eax=ecx;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af64e4;}
L1af6441:;
eax=(esi*4+8);
M32(ebp-0x20u,0)=eax;
edi=(eax+edx);
eax=0x4u;
eax=eax-edx;
M32(ebp-0x18u,0)=eax;
eax=0xfffffff8u;
eax=eax-edx;
M32(ebp-0x1cu,0)=eax;
eax=ecx;
eax=eax-esi;
eax=eax-0x4u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,12)=eax;
edx=eax;
esi=(esi+eax*4);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x20u,0);

L1af6480:;
eax=M32(ebx,16);
x0=x1;
ecx=M32(ebp-0x1cu,0);
ecx=ecx+edi;
x0=S_addss(x0,v_d(M32(ecx+eax,0)));
M32(edi-0x8u,0)=x0[0];
x0=x1;
eax=M32(ebx,16);
x0=S_addss(x0,v_d(M32(ecx+eax,4)));
ecx=M32(ebp-0x18u,0);
ecx=ecx+edi;
M32(edi-0x4u,0)=x0[0];
x0=x1;
eax=M32(ebx,16);
x0=S_addss(x0,v_d(M32(eax+esi,0)));
esi=esi+0x10u;
M32(edi,0)=x0[0];
x0=x1;
eax=M32(ebx,16);
x0=S_addss(x0,v_d(M32(ecx+eax,0)));
M32(edi,4)=x0[0];
edi=edi+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af6480;}
L1af64d5:;
esi=M32(ebp-0x14u,0);
edi=esp;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp,8);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af64f9;}
L1af64e4:;
eax=M32(ebx,16);
x0=x1;
x0=S_addss(x0,v_d(M32(eax+esi*4,0)));
M32(edx+esi*4,0)=x0[0];
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af64e4;}
L1af64f9:;
eax=M32(ebx,8);
esi=0;
ecx=M32(ebx,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebx,4);
M32(ebp-0x8u,0)=ecx;
x6=v_d(M32(eax,496));
x6=S_subss(x6,v_d(M32(ebp-0x24u,0)));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af6675;}
L1af651e:;
x5=v_d(M32(0x3990974u,0));
x7=v_q(M64(0x39907a0u,0));

L1af6530:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebx,20);
x4=v_d(M32(eax+esi*4,0));
eax=M32(ecx+esi*4,0);
M32(ebp,12)=eax;
eax=(esi+1);
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af6571;}
L1af6549:;
edi=M32(ebp,12);
edx=M32(ebp-0x10u,0);

L1af6550:;
{u32 a=M32(ecx+esi*4,4),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af656c;}
L1af6556:;
esi=eax;
x0=v_d(M32(edx+esi*4,0));
eax=(esi+1);
x0=S_maxss(x0,x4);
x4=x0;
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af6550;}
L1af656c:;
edx=M32(ebp,8);
edi=esp;
L1af6571:;
x0=x4;
x0=S_addss(x0,x5);
{double a=v_f(x0),b=MF(edx+esi*4,0);da=a;db=b;}
if((!(da>db))){goto L1af666b;}
L1af6582:;
eax=M32(ebp,12);
x0=x4;
ecx=M32(ebx,32);
x0=S_addss(x0,x6);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=0x10u;
{u32 a=eax,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=ecx;}
edx=0;
x0=S_cvtps2pd(x0,x0);
M32(ebp,12)=eax;
eax=M32(ebx,40);
ecx=M32(ebp,12);
M32(ebp-0x18u,0)=eax;
eax=M32(ebx,36);
M32(ebp-0x24u,0)=eax;
x0=S_subsd(x0,x7);
x0=S_mulsd(x0,v_q(M64(0x39900c0u,0)));
eax=S_tt(v_g(x0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){edx=eax;}
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){eax=ecx;}
ecx=0x7u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edx;}
edx=M32(ebp-0x20u,0);
eax=M32(edx+eax*4,0);
edx=M32(ebp-0x24u,0);
ecx=M32(eax+ecx*4,0);
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x1cu,0)=ecx;
eax=S_tt(MF(ecx,4));
x1=v_d(M32(ecx,0));
x1=S_subss(x1,v_d(M32(0x3990aa0u,0)));
ecx=S_tt(MF(ecx,0));
M32(ebp,12)=eax;
eax=M32(ebx,20);
eax=M32(eax+esi*4,0);
eax=eax-M32(ebx,28);
x1=S_mulss(x1,x0);
x2=v_d(eax);
eax=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
x2=S_cvtdq2ps(x2,x2);
x0=v_d(eax);
x2=S_addss(x2,x1);
x0=S_cvtdq2ps(x0,x0);
x2=S_subss(x2,x0);
eax=S_tt(v_f(x2));
{u32 a=ecx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af6668;}
L1af6637:;
ebx=M32(ebp-0x1cu,0);

L1af6640:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af6658;}
L1af6644:;
x0=x4;
x0=S_addss(x0,v_d(M32(ebx+ecx*4,8)));
{double a=v_f(x0),b=MF(edi+eax*4,0);da=a;db=b;}
if((!(da>db))){goto L1af6658;}
L1af6653:;
M32(edi+eax*4,0)=x0[0];
L1af6658:;
eax=eax+edx;
{u32 a=eax,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af6665;}
L1af665f:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af6640;}
L1af6665:;
ebx=M32(ebp-0xcu,0);
L1af6668:;
edx=M32(ebp,8);
L1af666b:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af6530;}
L1af6675:;
esi=M32(ebx,36);
edi=0;
{u32 t=M32(ebx,40);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x4u,0);
edx=esi;
CP(0x1af6687)g_esp=esp;eax=f_1af5780(ecx,edx);esp+=4;
eax=M32(ebx,20);
esp=esp+0x4u;
ecx=M32(ebx,0);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edx=M32(eax,0);
edx=edx-esi;
edx=edx-M32(ebx,28);
M32(ebp,12)=edx;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af6749;}
L1af66a4:;
eax=M32(ebx,20);
esi=M32(eax+edi*4,4);
esi=esi+M32(eax+edi*4,0);
eax=M32(ebx,4);
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi-M32(ebx,28);
M32(ebp-0x24u,0)=esi;
x0=v_d(M32(eax,32));
eax=M32(ebp-0x4u,0);
x0=S_minss(x0,v_d(M32(eax+edx*4,0)));
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af6700;}
L1af66ca:;
x2=v_d(M32(0x399115cu,0));
esi=(edx+1);
ebx=eax;
L1af66d7:;
x1=v_d(M32(ebx+edx*4,4));
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1af66e9;}
L1af66e4:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1af66f2;}
L1af66e9:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1af66f5;}
L1af66f2:;
x0=x1;
L1af66f5:;
{u32 a=esi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af66d7;}
L1af66fa:;
ebx=M32(ebp-0xcu,0);
M32(ebp,12)=edx;
L1af6700:;
eax=M32(ebx,28);
esi=ecx;
eax=eax+edx;
M32(ebp-0x24u,0)=eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af673c;}
L1af670e:;
edx=M32(ebp,8);
eax=ecx;
L1af6713:;
esi=eax;
eax=M32(ebx,20);
ebx=M32(ebp-0x24u,0);
{u32 a=M32(eax+edi*4,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp-0xcu,0);
if(((i32)fa>(i32)fb)){goto L1af6739;}
L1af6723:;
{double a=v_f(x0),b=MF(edx+edi*4,0);da=a;db=b;}
if((!(da>db))){goto L1af672e;}
L1af6729:;
M32(edx+edi*4,0)=x0[0];
L1af672e:;
ecx=M32(ebx,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=ecx;
esi=ecx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af6713;}
L1af6739:;
edx=M32(ebp,12);
L1af673c:;
eax=(edi+1);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af66a4;}
L1af6747:;
ecx=esi;
L1af6749:;
eax=M32(ebx,40);
edx=M32(ebp-0x4u,0);
x0=v_d(M32(edx+eax*4-0x4u,0));
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af6770;}
L1af6759:;
eax=M32(ebp,8);

L1af6760:;
{double a=v_f(x0),b=MF(eax+edi*4,0);da=a;db=b;}
if((!(da>db))){goto L1af676b;}
L1af6766:;
M32(eax+edi*4,0)=x0[0];
L1af676b:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af6760;}
L1af6770:;
esp=(ebp-0x30u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1af6780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1af6780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
edx=M32(ebp,12);
esi=0;
eax=M32(edi,4);
ecx=M32(edi,0);
x3=v_d(M32(edi,48));
M32(ebp-0xcu,0)=ecx;
x7=v_d(M32(eax+edx*4,12));
M32(ebp-0x8u,0)=x3[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af688d;}
L1af67b2:;
edx=M32(ebp,8);
ebx=ebx-edx;
{u32 t=(ebp+16),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp+24),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
x6=v_d(M32(0x39910d8u,0));
x4=v_q(M64(0x3990480u,0));
x5=v_d(M32(0x398f7b0u,0));
M32(ebp-0x4u,0)=ebx;
ebx=M32(ebp,20);
ebx=ebx-edx;

L1af67e0:;
{u32 a=M32(ebp,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=x7;
eax=M32(edi,12);
ecx=M32(ebp,12);
x1=S_addss(x1,v_d(M32(edx,0)));
eax=M32(eax+ecx*4,0);
ecx=M32(edi,4);
x0=v_d(M32(eax+esi*4,0));
eax=M32(ebp-0x4u,0);
x2=v_d(M32(ecx,108));
x0=S_addss(x0,v_d(M32(eax+edx,0)));
eax=M32(ebp,16);
x2=S_minss(x2,x0);
x0=x2;
x0=S_maxss(x0,x1);
M32(eax+edx,0)=x0[0];
if((fa!=fb)){goto L1af6880;}
L1af681e:;
eax=M32(ebp,24);
x3=S_cvtss2sd(x3,x3);
x2=S_subss(x2,v_d(M32(eax+edx,0)));
{double a=v_f(x2),b=v_f(x6);da=a;db=b;}
x0=x2;
x0=S_subss(x0,x6);
x1=S_cvtps2pd(x1,x0);
x0=x4;
if((!(da>db))){goto L1af685d;}
L1af683c:;
x1=S_mulsd(x1,v_q(M64(0x398fdf8u,0)));
x1=S_mulsd(x1,x3);
x0=S_subsd(x0,x1);
x1=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x0);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1af6871;}
L1af6858:;
x0=x5;
goto L1af6871;
L1af685d:;
x1=S_mulsd(x1,v_q(M64(0x398fca0u,0)));
x1=S_mulsd(x1,x3);
x0=S_subsd(x0,x1);
x0=S_cvtsd2ss(x0,x0);
L1af6871:;
x0=S_mulss(x0,v_d(M32(ebx+edx,0)));
x3=v_d(M32(ebp-0x8u,0));
M32(ebx+edx,0)=x0[0];
L1af6880:;
{u32 a=esi;u32 r=a+1;esi=r;}
edx=edx+0x4u;
{u32 a=esi,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af67e0;}
L1af688d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1af68a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};double da=0,db=0;
L1af68a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,0);
x1=v_d(M32(eax,0));
eax=M32(ebp,12);
eax=M32(eax,0);
x0=v_d(M32(eax,0));
eax=0;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
ecx=0;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
ecx=(ecx&0xffffff00u)|(u8)(((da>db)?1:0));
eax=eax-ecx;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1af68d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1af68d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,20);
esp=esp-0x8u;
x3=x2;
x4=x1;
esp-=4;M32(esp,0)=esi;
esi=0;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af6952;}
L1af68ec:;
edx=M32(ebp,8);
edi=edi-edx;
ecx=ecx-M32(ebp,16);
eax=M32(ebp,12);
x5=v_q(M64(0x399a950u,0));
eax=eax-edx;
M32(esp,12)=ecx;
M32(esp,8)=eax;

L1af6910:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af6919;}
L1af6914:;
x2=x3;
goto L1af691c;
L1af6919:;
x2=x4;
L1af691c:;
x1=v_d(M32(edi+edx,0));
eax=0;
x0=v_d(M32(edx,0));
x1=S_cvtps2pd(x1,x1);
ecx=M32(esp,8);
x0=S_cvtps2pd(x0,x0);
x1=S_andps(x1,x5);
x1=S_divsd(x1,x0);
x0=S_cvtpd2ps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((!(da>db))?1:0));
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ecx+edx,0)=eax;
edx=edx+0x4u;
ecx=M32(esp,12);
{u32 a=esi,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af6910;}
L1af6952:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1af6960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1af6960:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,32);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,4);
M32(ebp-0x24u,0)=edx;
eax=(esi*4);
M32(ebp-0x28u,0)=edi;
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebx,28);
edx=0;
M32(ebp-0x10u,0)=esp;
M32(ebp-0x4u,0)=edx;
{u32 a=M32(edi,500),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af69b2;}
L1af69a6:;
edi=M32(edi,504);
edi=edi-eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af69b4;}
L1af69b2:;
edi=esi;
L1af69b4:;
x1=v_q(M64(0x399a990u,0));
eax=0;
ecx=M32(ebx,8);
x0=(V){0,0,0,0};
M64(ebp-0x40u,0)=v_lo64(x1);
x1=v_q(M64(0x39902e0u,0));
M32(ebp-0x1cu,0)=eax;
eax=M32(ebx,20);
M32(ebp-0x8u,0)=x0[0];
M64(ebp-0x30u,0)=v_lo64(x1);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af6ab7;}
L1af69e9:;
edx=M32(ebx,12);
esi=ecx;
ecx=eax;
M32(ebp-0x1cu,0)=edi;
eax=M32(ebx,16);
ecx=ecx-esi;
eax=eax-esi;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x20u,0)=eax;
edx=edx-esi;
eax=M32(ebx,36);
eax=eax-esi;
M32(ebp-0x18u,0)=edx;
M32(ebp-0xcu,0)=eax;
eax=M32(ebx,20);
L1af6a10:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af6a1e;}
L1af6a14:;
{u32 a=M32(ecx+esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af6a9e;}
L1af6a1e:;
eax=M32(ebp-0x20u,0);
x1=(V){0,0,0,0};
x0=v_d(M32(edx+esi,0));
x0=S_divss(x0,v_d(M32(eax+esi,0)));
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1af6a3d;}
L1af6a37:;
x0=S_sqrtsd(x0,x0);
goto L1af6a42;
L1af6a3d:;
g_x0=x0;CP(0x1af6a42)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1af6a42:;
x0=S_addsd(x0,v_q(M64(ebp-0x30u,0)));
x1=(V){0,0,0,0};
esp=esp-0x8u;
{double a=v_f(x1),b=MF(esi,0);da=a;db=b;}
if((!(da>db))){goto L1af6a77;}
L1af6a52:;
M64(ebp-0x48u,0)=v_lo64(x0);
fp_push(MD(ebp-0x48u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x1af6a62)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MD(ebp-0x48u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x48u,0));
esp=esp+0x8u;
x0=S_xorps(x0,MV(ebp-0x40u,0));
eax=S_tt(v_g(x0));
goto L1af6a8f;
L1af6a77:;
M64(ebp-0x48u,0)=v_lo64(x0);
fp_push(MD(ebp-0x48u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x1af6a87)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
CP(0x1af6a8f)g_esp=esp;eax=f_269e2e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1af6a8f:;
ecx=M32(ebp-0xcu,0);
edx=M32(ebp-0x18u,0);
M32(ecx+esi,0)=eax;
eax=M32(ebx,20);
ecx=M32(ebp-0x14u,0);
L1af6a9e:;
esi=esi+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af6a10;}
L1af6aaa:;
x0=v_d(M32(ebp-0x8u,0));
edx=0;
esi=M32(ebx,32);
ecx=M32(ebx,8);
L1af6ab7:;
edi=M32(ebp-0x1cu,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af6ca3;}
L1af6ac2:;
x2=v_d(M32(0x398fae0u,0));
esi=(ecx+edi*4);
ecx=eax;
ecx=ecx-M32(ebx,8);
M32(ebp-0x20u,0)=ecx;
ecx=M32(ebx,36);
ecx=ecx-M32(ebx,8);
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebx,16);
ecx=ecx-M32(ebx,8);
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebx,12);
ecx=ecx-M32(ebx,8);
M32(ebp-0xcu,0)=ecx;
L1af6af0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af6b04;}
L1af6af4:;
ecx=M32(ebp-0x20u,0);
{u32 a=M32(esi+ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0xcu,0);
if((fa!=fb)){goto L1af6bd4;}
L1af6b04:;
edx=M32(ebp-0x1cu,0);
ecx=ecx+esi;
x1=v_d(M32(ecx,0));
x1=S_divss(x1,v_d(M32(esi+edx,0)));
edx=M32(ebp-0x4u,0);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1af6b43;}
L1af6b1a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af6b28;}
L1af6b1e:;
eax=M32(ebp-0x24u,0);
eax=eax-M32(ebx,28);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af6b43;}
L1af6b28:;
eax=M32(ebp-0x10u,0);
x0=S_addss(x0,x1);
M32(eax+edx*4,0)=ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M32(ebp-0xcu,0);
M32(ebp-0x8u,0)=x0[0];
M32(ebp-0x4u,0)=edx;
goto L1af6bd4;
L1af6b43:;
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1af6b55;}
L1af6b4f:;
x0=S_sqrtsd(x0,x0);
goto L1af6b5a;
L1af6b55:;
g_x0=x0;CP(0x1af6b5a)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1af6b5a:;
x0=S_addsd(x0,v_q(M64(ebp-0x30u,0)));
x1=(V){0,0,0,0};
esp=esp-0x8u;
{double a=v_f(x1),b=MF(esi,0);da=a;db=b;}
if((!(da>db))){goto L1af6b88;}
L1af6b6a:;
M64(ebp-0x48u,0)=v_lo64(x0);
fp_push(MD(ebp-0x48u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x1af6b7a)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MD(ebp-0x48u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x48u,0));
x0=S_xorps(x0,MV(ebp-0x40u,0));
goto L1af6ba0;
L1af6b88:;
M64(ebp-0x48u,0)=v_lo64(x0);
fp_push(MD(ebp-0x48u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x1af6b98)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
MD(ebp-0x48u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x48u,0));
L1af6ba0:;
ecx=M32(ebp-0x18u,0);
esp=esp+0x8u;
eax=S_tt(v_g(x0));
M32(esi+ecx,0)=eax;
ecx=M32(ebp-0xcu,0);
x2=v_d(M32(0x398fae0u,0));
eax=eax*eax;
x0=v_d(eax);
eax=M32(ebp-0x1cu,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(esi+eax,0)));
M32(esi+ecx,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
L1af6bd4:;
eax=M32(ebx,20);
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x4u;
{u32 a=edi,b=M32(ebx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af6af0;}
L1af6be4:;
esi=M32(ebp-0x4u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1af6ca3;}
L1af6bef:;
esp-=4;M32(esp,0)=0x1af68a0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x1af6bff)g_esp=esp;eax=f_26bdc30(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af6c9e;}
L1af6c0c:;
x2=v_d(M32(0x398fe6cu,0));
x1=v_d(M32(ebp-0x8u,0));
edi=M32(ebx,12);

L1af6c20:;
eax=M32(ebp-0x10u,0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
ecx=M32(eax+edx*4,0);
eax=M32(ebp-0x28u,0);
ecx=ecx-edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{double a=v_g(x0),b=MD(eax,512);da=a;db=b;}
if((!(da>=db))){goto L1af6c78;}
L1af6c3f:;
eax=M32(ebx,8);
x1=S_subss(x1,x2);
esi=M32(ebx,36);
x0=v_d(M32(eax+ecx*4,0));
M32(ebp-0xcu,0)=x0[0];
eax=M32(ebp-0xcu,0);
eax=eax&0xbf800000u;
eax=eax|0x3f800000u;
M32(ebp-0xcu,0)=eax;
eax=S_tt(MF(ebp-0xcu,0));
M32(esi+ecx*4,0)=eax;
eax=M32(ebx,16);
esi=M32(ebp-0x4u,0);
x0=v_d(M32(eax+ecx*4,0));
goto L1af6c85;
L1af6c78:;
eax=M32(ebx,36);
x0=(V){0,0,0,0};
M32(eax+ecx*4,0)=0x0u;
L1af6c85:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(edi+ecx*4,0)=x0[0];
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af6c20;}
L1af6c8f:;
x0=x1;
esp=(ebp-0x50u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L1af6c9e:;
x0=v_d(M32(ebp-0x8u,0));
L1af6ca3:;
esp=(ebp-0x50u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
}
u32 f_1af6cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1af6cb0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xa8u;
eax=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,0);
eax=M32(eax,4);
M32(ebp-0x5cu,0)=ecx;
{u32 a=M32(eax,500),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af6cef;}
L1af6ce4:;
ecx=M32(eax,508);
M32(ebp-0x44u,0)=ecx;
goto L1af6cf6;
L1af6cef:;
M32(ebp-0x44u,0)=0x10u;
L1af6cf6:;
eax=M32(eax,0);
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
ecx=ecx+esi;
eax=M32(edx+ecx*4,132);
M32(ebp-0x60u,0)=eax;
eax=M32(edx+esi*4,252);
esi=M32(edx+esi*4,312);
x0=v_q(M64(eax*8+0x29d23d0u,0));
eax=M32(ebx,32);
x0=S_cvtpd2ps(x0,x0);
edi=(eax*4);
eax=edi;
M32(ebp-0x68u,0)=edi;
M32(ebp-0x80u,0)=x0[0];
x0=v_q(M64(esi*8+0x29d23d0u,0));
x0=S_cvtpd2ps(x0,x0);
M32(ebp-0x78u,0)=x0[0];
esp=(esp-eax)&0xfffffff0u;
eax=edi;
M32(ebp-0x40u,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=edi;
M32(ebp-0x18u,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebp-0x68u,0);
edi=esp;
M32(ebp-0x34u,0)=edi;
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebp-0x68u,0);
M32(ebp-0x3cu,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebx,12);
M32(ebp-0x58u,0)=esp;
eax=M32(eax,1156);
eax=eax+M32(ebx,32);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp=(esp-eax)&0xfffffff0u;
{u32 a=M32(ebp-0x5cu,0),b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x6cu,0)=esp;
if(((i32)fa<=(i32)fb)){goto L1af6db2;}
L1af6da0:;
x0=v_q(M64(esi*8+0x29d2418u,0));
x0=S_cvtpd2ps(x0,x0);
M32(ebp-0x78u,0)=x0[0];
L1af6db2:;
esi=M32(ebp-0x44u,0);
esi=esi*M32(ebx,32);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=esi;
M32(ebp-0x7cu,0)=esi;
esp=(esp-eax)&0xfffffff0u;
ecx=M32(ebp-0x40u,0);
eax=esp;
M32(ecx,0)=eax;
eax=esi;
esp=(esp-eax)&0xfffffff0u;
ecx=M32(ebp-0x18u,0);
eax=esp;
M32(ecx,0)=eax;
eax=esi;
esp=(esp-eax)&0xfffffff0u;
eax=esp;
M32(edi,0)=eax;
eax=esi;
esp=(esp-eax)&0xfffffff0u;
esi=M32(ebp-0x3cu,0);
eax=esp;
edi=M32(ebx,32);
M32(esi,0)=eax;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af6e6f;}
L1af6dfc:;
esi=esi-M32(ebp-0x18u,0);
edi=M32(ebp-0x40u,0);
eax=M32(ebp-0x34u,0);
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x44u,0);
ecx=ecx+0x4u;
edi=edi-M32(ebp-0x18u,0);
eax=eax-M32(ebp-0x18u,0);
M32(ebp-0x54u,0)=esi;
esi=M32(ebx,32);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
M32(ebp-0x50u,0)=edi;
M32(ebp-0x30u,0)=eax;
L1af6e24:;
eax=M32(ebp-0x40u,0);
ecx=(ecx+4);
eax=M32(eax,0);
eax=eax+edx;
M32(edi+ecx-0x4u,0)=eax;
eax=M32(ebp-0x18u,0);
edi=M32(ebp-0x30u,0);
eax=M32(eax,0);
eax=eax+edx;
M32(ecx-0x4u,0)=eax;
eax=M32(ebp-0x34u,0);
eax=M32(eax,0);
eax=eax+edx;
M32(edi+ecx-0x4u,0)=eax;
eax=M32(ebp-0x3cu,0);
edi=M32(ebp-0x54u,0);
eax=M32(eax,0);
eax=eax+edx;
M32(ecx+edi-0x4u,0)=eax;
edi=M32(ebp-0x44u,0);
eax=(edi*4);
edi=M32(ebp-0x50u,0);
edx=edx+eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af6e24;}
L1af6e6c:;
edi=M32(ebx,32);
L1af6e6f:;
esi=M32(ebx,12);
edx=0;
ecx=M32(esi,1156);
eax=(ecx+edi);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af6e99;}
L1af6e81:;
eax=M32(ebp-0x6cu,0);
M32(eax+edx*4,0)=0x0u;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M32(esi,1156);
eax=(ecx+edi);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af6e81;}
L1af6e99:;
eax=M32(ebx,24);
edi=0;
M32(ebp-0x38u,0)=edi;
{u32 a=M32(ebp-0x5cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af74f8;}
L1af6eaa:;
ecx=M32(ebp-0x5cu,0);
edx=ecx;
eax=M32(ebx,28);
x0=v_q(M64(0x399a950u,0));
eax=eax-ecx;
M32(ebp-0x84u,0)=eax;
eax=M32(ebp-0x60u,0);
eax=eax-ecx;
M32(ebp-0x64u,0)=edx;
M32(ebp-0x8cu,0)=eax;
M64(ebp-0xa0u,0)=v_lo64(x0);
L1af6ed8:;
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
{u32 a=M32(ebp-0x44u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=edx;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
if(((i32)fa<=(i32)fb)){eax=M32(ebp-0x44u,0);}
esi=0;
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x8u,0)=eax;
CP(0x1af6ef4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x3cu,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1af6f02)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x18u;
{u32 a=M32(ebx,32),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af7196;}
L1af6f0e:;
ecx=M32(ebx,20);
edx=M32(ebp-0x58u,0);
ecx=ecx-edx;
esi=M32(ebp-0x34u,0);
eax=M32(ebp-0x40u,0);
edi=M32(ebx,16);
edx=edx-M32(ebx,16);
edi=edi-esi;
M32(ebp-0x4u,0)=ecx;
ecx=esi;
eax=eax-ecx;
M32(ebp-0x20u,0)=esi;
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x18u,0);
eax=eax-ecx;
M32(ebp-0x54u,0)=edx;
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x3cu,0);
eax=eax-ecx;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x6cu,0);
eax=eax-ecx;
ecx=M32(ebp-0x4u,0);
M32(ebp-0x10u,0)=eax;
eax=M32(ebx,32);
M32(ebp-0xcu,0)=eax;
M32(ebp-0x50u,0)=eax;

L1af6f60:;
eax=(edi+esi);
eax=eax+edx;
edx=M32(ebp-0x38u,0);
edi=(edx*4);
edx=M32(eax+ecx,0);
edx=edx+edi;
M32(ebp-0x4cu,0)=edi;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=edx;
if((fa==fb)){goto L1af711d;}
L1af6f83:;
eax=M32(ebp-0x8u,0);
M32(ebp-0x14u,0)=0x0u;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af710d;}
L1af6f96:;
edi=M32(esi,0);
edx=edx+0xcu;
eax=M32(ebp-0x2cu,0);
eax=eax-edi;
M32(ebp-0x30u,0)=eax;
esi=eax;
ecx=(edi+4);
edi=M32(ebp-0x8u,0);
edi=(edi-0x4u);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
eax=(edi*4);
M32(ebp-0x14u,0)=eax;

L1af6fc0:;
eax=M32(edx-0xcu,0);
ecx=(ecx+16);
edx=(edx+16);
eax=M32(eax*4+0x29d7f00u,0);
M32(ecx-0x14u,0)=eax;
eax=M32(esi+ecx-0x10u,0);
eax=M32(eax*4+0x29d7f00u,0);
M32(ecx-0x10u,0)=eax;
eax=M32(edx-0x14u,0);
eax=M32(eax*4+0x29d7f00u,0);
M32(ecx-0xcu,0)=eax;
eax=M32(edx-0x10u,0);
eax=M32(eax*4+0x29d7f00u,0);
M32(ecx-0x8u,0)=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af6fc0;}
L1af7000:;
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x8u,0);
esi=M32(ebp-0x20u,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af7038;}
L1af700d:;
edx=M32(ebp-0x2cu,0);
L1af7010:;
eax=M32(esi,0);
edi=edx;
edx=M32(ebp-0x8u,0);
edi=edi-eax;
edx=edx-M32(ebp-0x14u,0);
ecx=(eax+ecx*4);

L1af7020:;
eax=M32(edi+ecx,0);
ecx=(ecx+4);
eax=M32(eax*4+0x29d7f00u,0);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af7020;}
L1af7035:;
eax=M32(ebp-0x8u,0);
L1af7038:;
edi=M32(ebp-0x4cu,0);
L1af703b:;
edx=M32(ebp-0x1cu,0);
x2=v_d(M32(ebp-0x78u,0));
x1=v_d(M32(ebp-0x80u,0));
ecx=M32(ebp-0x60u,0);
edx=M32(edx+esi,0);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x48u,0);
edx=edx+edi;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
g_x1=x1;g_x2=x2;CP(0x1af7061)g_esp=esp;eax=f_1af68d0(ecx,edx);esp+=4;ecx=RG(ecx);
eax=M32(ebp-0x8u,0);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af70d8;}
L1af706b:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x28u,0);
edx=M32(esi,0);
eax=M32(eax+esi,0);
ecx=M32(ecx+esi,0);
eax=eax+edi;
edi=M32(ebp-0x24u,0);
edi=M32(edi+esi,0);
edi=edi-ecx;
edx=edx-ecx;
M32(ebp-0x30u,0)=edi;
edi=M32(ebp-0x8u,0);
esi=M32(ebp-0x30u,0);

L1af7090:;
x0=v_d(M32(eax,0));
x0=S_mulss(x0,x0);
M32(ecx,0)=x0[0];
M32(esi+ecx,0)=x0[0];
x0=(V){0,0,0,0};
{double a=v_f(x0),b=MF(eax,0);da=a;db=b;}
if((!(da>db))){goto L1af70b9;}
L1af70a9:;
x0=v_d(M32(ecx,0));
x0=S_mulss(x0,v_d(M32(0x3990f4cu,0)));
M32(ecx,0)=x0[0];
L1af70b9:;
x0=v_d(M32(edx+ecx,0));
eax=eax+0x4u;
x0=S_mulss(x0,x0);
M32(edx+ecx,0)=x0[0];
ecx=ecx+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1af7090;}
L1af70d2:;
esi=M32(ebp-0x20u,0);
eax=M32(ebp-0x8u,0);
L1af70d8:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x60u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,8);
x0=v_d(M32(eax+esi,0));
eax=M32(ebp-0x24u,0);
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax+esi,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x28u,0);
{u32 t=M32(eax+esi,0);esp-=4;M32(esp,0)=t;}
CP(0x1af7108)g_esp=esp;eax=f_1af6960(ecx,edx);esp+=4;x0=g_x0;
esp=esp+0x20u;
goto L1af716f;
L1af710d:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af703b;}
L1af7115:;
ecx=M32(ebp-0x14u,0);
goto L1af7010;
L1af711d:;
edi=M32(ebp-0x8u,0);
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af716c;}
L1af7126:;

L1af7130:;
eax=M32(esi,0);
M32(eax+ecx*4,0)=0x2edbe6ffu;
eax=M32(ebp-0x28u,0);
eax=M32(eax+esi,0);
M32(eax+ecx*4,0)=0x0u;
eax=M32(ebp-0x24u,0);
eax=M32(eax+esi,0);
M32(eax+ecx*4,0)=0x0u;
eax=M32(ebp-0x48u,0);
eax=M32(eax+esi,0);
M32(eax+ecx*4,0)=0x0u;
M32(edx+ecx*4,0)=0x0u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af7130;}
L1af716c:;
x0=(V){0,0,0,0};
L1af716f:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp-0x4u,0);
edx=M32(ebp-0x54u,0);
edi=M32(ebp-0x1cu,0);
M32(eax+esi,0)=x0[0];
esi=esi+0x4u;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=esi;
if((fa!=fb)){goto L1af6f60;}
L1af7190:;
esi=M32(ebp-0x50u,0);
edi=M32(ebp-0x38u,0);
L1af7196:;
edx=M32(ebx,12);
M32(ebp-0x54u,0)=0x0u;
ecx=M32(edx,1156);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af74db;}
L1af71ae:;
eax=M32(ebp-0x6cu,0);
eax=(eax+esi*4);
M32(ebp-0x50u,0)=eax;
eax=(edx+2184);
M32(ebp-0x30u,0)=eax;
L1af71c0:;
edx=M32(eax-0x400u,0);
ecx=M32(eax,0);
eax=(edi*4);
edi=M32(ebx,20);
M32(ebp-0x2cu,0)=edx;
esi=M32(edi+edx*4,0);
edi=M32(edi+ecx*4,0);
esi=esi+eax;
edi=edi+eax;
M32(ebp-0x74u,0)=esi;
eax=M32(ebp-0x40u,0);
M32(ebp-0x4u,0)=edi;
edi=M32(ebp-0x18u,0);
esi=M32(eax+edx*4,0);
eax=M32(eax+ecx*4,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(edi+edx*4,0);
edi=M32(edi+ecx*4,0);
M32(ebp-0x20u,0)=edi;
edi=M32(ebp-0x34u,0);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x3cu,0);
edi=M32(edi+edx*4,0);
edx=M32(ebp-0x34u,0);
M32(ebp-0x4cu,0)=edi;
edi=M32(edx+ecx*4,0);
edx=M32(ebp-0x2cu,0);
M32(ebp-0x28u,0)=edi;
edi=M32(ebp-0x2cu,0);
edx=M32(eax+edx*4,0);
M32(ebp-0x24u,0)=edx;
edx=M32(eax+ecx*4,0);
eax=M32(ebp-0x58u,0);
{u32 a=M32(eax+edi*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af7239;}
L1af722d:;
edi=eax;
{u32 a=M32(edi+ecx*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1af74b5;}
L1af7239:;
edi=eax;
M32(edi+ecx*4,0)=0x1u;
ecx=M32(ebp-0x2cu,0);
M32(edi+ecx*4,0)=0x1u;
ecx=0;
M32(ebp-0x14u,0)=ecx;
{u32 a=M32(ebp-0x8u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af7469;}
L1af725a:;
ecx=M32(ebp-0x64u,0);
edx=edx-esi;
ecx=ecx+M32(ebp-0x84u,0);
eax=M32(ebp-0xcu,0);
{u32 t=(ebp-0x4u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-esi;
{u32 t=(ebp-0x1cu),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x20u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x24u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x28u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
edi=M32(ebp-0x4u,0);
M32(ebp-0x48u,0)=edx;
edx=M32(ebp-0x74u,0);
edx=edx-esi;
M32(ebp-0x88u,0)=ecx;
{u32 t=(ebp-0x4cu),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x14u,0);
M32(ebp-0xcu,0)=eax;
M32(ebp-0x10u,0)=edx;

L1af72a0:;
{u32 a=ecx,b=M32(ebp-0x88u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1af7436;}
L1af72ac:;
ecx=M32(ebp-0x24u,0);
{u32 a=M32(esi+ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x14u,0);
if((fa!=fb)){goto L1af735f;}
L1af72bc:;
edx=M32(ebp-0x48u,0);
{u32 a=M32(esi+edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x10u,0);
if((fa!=fb)){goto L1af735f;}
L1af72cc:;
edx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x64u,0);
x3=v_d(M32(esi,0));
eax=eax+M32(ebp-0x8cu,0);
x1=x3;
x0=v_d(M32(esi+edx,0));
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0xcu,0);
x1=S_addss(x1,x0);
if(((i32)fa>=(i32)fb)){goto L1af7301;}
L1af72ef:;
M32(esi,0)=x1[0];
x1=S_andps(x1,MV(0x399a940u,0));
M32(eax+esi,0)=x1[0];
goto L1af7335;
L1af7301:;
x2=S_cvtps2pd(x2,x0);
x0=S_cvtps2pd(x0,x3);
x2=S_andps(x2,MV(ebp-0xa0u,0));
x3=(V){0,0,0,0};
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
x0=S_andps(x0,MV(ebp-0xa0u,0));
x0=S_addsd(x0,x2);
x0=S_cvtpd2ps(x0,x0);
M32(eax+esi,0)=x0[0];
if((!(da>db))){goto L1af7331;}
L1af732a:;
x0=S_xorps(x0,MV(0x399a9d0u,0));
L1af7331:;
M32(esi,0)=x0[0];
L1af7335:;
edi=M32(ebp-0x20u,0);
M32(esi+edi,0)=0x0u;
edi=M32(ebp-0x4u,0);
M32(esi+edx,0)=0x0u;
edx=M32(ebp-0x48u,0);
M32(esi+edx,0)=0x1u;
M32(esi+edi,0)=0x0u;
goto L1af7436;
L1af735f:;
ecx=M32(ebp-0x1cu,0);
x0=v_d(M32(esi,0));
x0=S_cvtps2pd(x0,x0);
x1=v_d(M32(esi+ecx,0));
x0=S_andps(x0,MV(ebp-0xa0u,0));
ecx=M32(ebp-0x20u,0);
x1=S_cvtps2pd(x1,x1);
x1=S_andps(x1,MV(ebp-0xa0u,0));
x1=S_addsd(x1,x0);
x0=S_cvtpd2ps(x0,x1);
M32(esi,0)=x0[0];
x0=v_d(M32(esi+ecx,0));
x0=S_addss(x0,v_d(M32(esi+eax,0)));
M32(esi+eax,0)=x0[0];
eax=M32(ebp-0x48u,0);
M32(esi+eax,0)=0x1u;
eax=M32(ebp-0x24u,0);
M32(esi+eax,0)=0x1u;
edx=M32(esi+edx,0);
eax=M32(esi+edi,0);
ecx=eax;
ecx=ecx-edx;
M32(ebp-0x90u,0)=eax;
edi=edx;
M32(ebp-0x70u,0)=ecx;
edi=edi-eax;
edx=(u32)((i32)eax>>31);
ecx=eax;
eax=M32(ebp-0x10u,0);
ecx=ecx^edx;
ecx=ecx-edx;
eax=M32(esi+eax,0);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1af73f4;}
L1af73de:;
eax=M32(ebp-0x10u,0);
{u32 a=M32(esi+eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x4u,0);
if(((i32)fa<=(i32)fb)){edi=M32(ebp-0x70u,0);}
M32(esi+eax,0)=edi;
eax=M32(ebp-0x10u,0);
goto L1af740c;
L1af73f4:;
ecx=M32(ebp-0x90u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x4u,0);
if(((i32)fr<=0)){edi=M32(ebp-0x70u,0);}
M32(esi+eax,0)=edi;
eax=M32(ebp-0x10u,0);
M32(esi+eax,0)=ecx;
L1af740c:;
eax=M32(esi+eax,0);
edi=M32(ebp-0x4u,0);
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
ecx=M32(esi+edi,0);
eax=eax+eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af7430;}
L1af7420:;
edx=M32(ebp-0x10u,0);
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(esi+edi,0)=ecx;
eax=M32(esi+edx,0);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(esi+edx,0)=eax;
L1af7430:;
eax=M32(ebp-0xcu,0);
ecx=M32(ebp-0x14u,0);
L1af7436:;
edi=M32(ebp-0x28u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=ecx;
x0=v_d(M32(esi+edi,0));
edi=M32(ebp-0x4cu,0);
x0=S_addss(x0,v_d(M32(esi+edi,0)));
M32(esi+edx,0)=x0[0];
edx=M32(ebp-0x10u,0);
M32(esi+edi,0)=x0[0];
esi=esi+0x4u;
edi=M32(ebp-0x4u,0);
{u32 a=ecx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af72a0;}
L1af7469:;
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
edi=M32(ebp-0x38u,0);
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x2cu,0);
esi=M32(ebp-0x50u,0);
edx=M32(ebp-0x60u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x3cu,0);
x0=v_d(M32(esi,0));
M32(esp,0)=x0[0];
{u32 t=M32(ecx+eax*4,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x34u,0);
{u32 t=M32(ecx+eax*4,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x18u,0);
{u32 t=M32(ecx+eax*4,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x40u,0);
{u32 t=M32(ecx+eax*4,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,8);
CP(0x1af74a6)g_esp=esp;eax=f_1af6960(ecx,edx);esp+=4;x0=g_x0;
esp=esp+0x20u;
M32(esi,0)=x0[0];
esi=esi+0x4u;
M32(ebp-0x50u,0)=esi;
goto L1af74b8;
L1af74b5:;
edi=M32(ebp-0x38u,0);
L1af74b8:;
esi=M32(ebx,12);
edx=M32(ebp-0x54u,0);
eax=M32(ebp-0x30u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x4u;
M32(ebp-0x54u,0)=edx;
ecx=M32(esi,1156);
M32(ebp-0x30u,0)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af71c0;}
L1af74d9:;
goto L1af74dd;
L1af74db:;
esi=edx;
L1af74dd:;
edx=M32(ebp-0x64u,0);
edi=edi+M32(ebp-0x44u,0);
edx=edx-M32(ebp-0x44u,0);
M32(ebp-0x38u,0)=edi;
M32(ebp-0x64u,0)=edx;
{u32 a=edi,b=M32(ebp-0x5cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af6ed8;}
L1af74f5:;
eax=M32(ebx,24);
L1af74f8:;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af754f;}
L1af74fe:;
edi=M32(ebx,12);
ecx=(esi+2184);

L1af7510:;
esi=M32(ecx-0x400u,0);
{u32 a=M32(eax+esi*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af752d;}
L1af751c:;
edi=M32(ebx,24);
eax=M32(ecx,0);
{u32 a=M32(edi+eax*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebx,12);
if((fa==fb)){goto L1af7540;}
L1af752a:;
eax=M32(ebx,24);
L1af752d:;
M32(eax+esi*4,0)=0x1u;
eax=M32(ecx,0);
esi=M32(ebx,24);
M32(esi+eax*4,0)=0x1u;
L1af7540:;
eax=M32(ebx,24);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0x4u;
{u32 a=edx,b=M32(edi,1156);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af7510;}
L1af754f:;
esp=(ebp-0xb0u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
