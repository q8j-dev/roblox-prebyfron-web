#include "web.h"
u32 f_1d8c800(u32,u32);
u32 f_1d8cb50(u32,u32);
u32 f_1d8d6f0(u32,u32);
u32 f_1d912c0(u32,u32);
u32 f_1d918a0(u32,u32);
u32 f_1d944d0(u32,u32);
u32 f_1d946d0(u32,u32);
u32 f_1d948a0(u32,u32);
u32 f_1d9abf0(u32,u32);
u32 f_1dabe40(u32,u32);
u32 f_1dafda0(u32,u32);
u32 f_1db42b0(u32,u32);
u32 f_1defc40(u32,u32);
u32 f_1df0270(u32,u32);
u32 f_1df0470(u32,u32);
u32 f_1df06a0(u32,u32);
u32 f_1df1020(u32,u32);
u32 f_1df11d0(u32,u32);
u32 f_1df1360(u32,u32);
u32 f_1df25f0(u32,u32);
u32 f_1df31a0(u32,u32);
u32 f_1df7fa0(u32,u32);
u32 f_1df8360(u32,u32);
u32 f_1df8530(u32,u32);
u32 f_1df85e0(u32,u32);
u32 f_1e01930(u32,u32);
u32 f_1e21040(u32,u32);
u32 f_1e21920(u32,u32);
u32 f_1e220e0(u32,u32);
u32 f_1e23b70(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269d960(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_1df0020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1df0020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L1df0086;}
L1df0031:;
esi=M32(ebx,0);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df0086;}
L1df0037:;
edi=M32(esi,20);
eax=ecx;
edi=edi-ecx;

L1df0040:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi+eax,0));
eax=(eax+1);
edx=(edx&0xffffff00u)|(u8)(M8(eax-0x1u,0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1df0051;}
L1df004d:;
{u8 a=(u8)ecx,b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df0040;}
L1df0051:;
eax=(u32)(i32)(i8)(u8)edx;
ecx=(u32)(i32)(i8)(u8)ecx;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df0063;}
L1df005b:;
eax=M32(ebp,8);
{u32 a=M32(esi,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df006e;}
L1df0063:;
esi=M32(esi,0);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df0086;}
L1df0069:;
ecx=M32(ebp,12);
goto L1df0037;
L1df006e:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1df007b)g_esp=esp;eax=f_1defc40(ecx,edx);esp+=12;edx=RG(edx);
edi=M32(esp,0);esp+=4;
M8(esi,37)=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
L1df0086:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1c0u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3934c28u;
esp-=4;M32(esp,0)=0x2cu;
CP(0x1df00a6)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df019c;}
L1df00b0:;
ecx=M32(ebp,12);
M32(esi,4)=esi;
M32(esi,0)=esi;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,28)=0x0u;
M32(esi,24)=0x0u;
M32(esi,32)=0x0u;
M16(esi,36)=0x1u;
M32(esi,40)=0x0u;
CP(0x1df00fb)g_esp=esp;eax=f_1dafda0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df017a;}
L1df0102:;
eax=M32(ebp,20);
ecx=eax;
edi=M32(ebp,24);
M32(ebp,12)=ecx;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df0126;}
L1df0112:;
{u32 a=edi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df0126;}
L1df0117:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df0121;}
L1df011c:;
{u32 a=edi,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df012c;}
L1df0121:;
ecx=(eax+2);
goto L1df0129;
L1df0126:;
ecx=(eax+1);
L1df0129:;
M32(ebp,12)=ecx;
L1df012c:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2fu;
esp-=4;M32(esp,0)=0x3934c28u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,324);
CP(0x1df0148)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df017a;}
L1df014f:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1df015b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
esp=esp+0xcu;
M32(esi,32)=eax;
eax=M32(ebp,8);
M32(esi,12)=eax;
M32(esi,16)=edi;
M16(esi,36)=0x1u;
M32(esi,40)=0x0u;
L1df017a:;
eax=M32(ebx,4);
M32(esi,4)=eax;
M32(esi,0)=ebx;
M32(ebx,4)=esi;
eax=M32(esi,4);
M32(eax,0)=esi;
eax=0;
{u8 a=M8(ebp,28),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df01a1;}
L1df0191:;
edi=M32(esp,0);esp+=4;
M8(esi,37)=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
L1df019c:;
eax=0x26u;
L1df01a1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
}
u32 f_1df01b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1df01b0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
CP(0x1df01b8)g_esp=esp;eax=f_1d912c0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,0)=0x3934cecu;
eax=esi;
M32(esi,412)=0x0u;
M32(esi,416)=0x0u;
M32(esi,420)=0x0u;
M32(esi,360)=0x0u;
M32(esi,436)=0x0u;
M32(esi,440)=0x7fffffffu;
M32(esi,444)=0x0u;
M32(esi,408)=0x0u;
M32(esi,412)=0x0u;
M32(esi,368)=0x0u;
M32(esi,372)=0x0u;
M32(esi,472)=0x0u;
M32(esi,476)=0x0u;
M32(esi,480)=0x0u;
M32(esi,484)=0x0u;
M32(esi,488)=0x0u;
M32(esi,492)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1df0270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1df0270:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(esi,204),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esi,184);
if((fa!=fb)){goto L1df0289;}
L1df0283:;
M32(esi,204)=esi;
L1df0289:;
ebx=M32(esi,128);
edx=M32(esi,424);
M32(esi,392)=0x0u;
M32(esi,404)=0x0u;
M32(esi,400)=0x0u;
M32(esi,396)=0xfffffffeu;
eax=M32(ebx+0x10f88u,0);
M32(esi,364)=eax;
x0=v_d(M32(ebx,1184));
x0=S_cvtdq2ps(x0,x0);
M32(esi,360)=x0[0];
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1df02f6;}
L1df02e0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df02ea;}
L1df02e4:;
edx=M32(ecx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1df02f0;}
L1df02ea:;
edx=M32(ebx,1192);
L1df02f0:;
M32(esi,424)=edx;
L1df02f6:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1df0303;}
L1df02fb:;
esi=M32(esp,0);esp+=4;
eax=0x1cu;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1df0303:;
M32(esi,428)=edx;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df0315;}
L1df030e:;
edi=M32(ecx,4);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1df031f;}
L1df0315:;
edi=M32(ebx,1188);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df0360;}
L1df031f:;
eax=M32(ecx,8);
M32(esi,468)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df0357;}
L1df032c:;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1df0357;}
L1df0331:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df036a;}
L1df0335:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1df0342;}
L1df033b:;
switch(eax){case 0:goto L1df0342;case 1:goto L1df0349;case 2:goto L1df0350;case 3:case 4:goto L1df0374;default:BADJMP(0x1df033b,eax);}
L1df0342:;
eax=0x1u;
goto L1df0379;
L1df0349:;
eax=0x2u;
goto L1df0379;
L1df0350:;
eax=0x3u;
goto L1df0379;
L1df0357:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x13u;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1df0360:;
M32(esi,468)=0x0u;
L1df036a:;
M32(esi,468)=0x5u;
L1df0374:;
eax=0x4u;
L1df0379:;
edx=edx+0x8u;
edx=edx*edi;
edx=edx*eax;
edx=edx+0xfu;
edx=edx&0xfffffff0u;
{u32 a=M32(esi,420),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,432)=edx;
if((fa!=fb)){goto L1df03e2;}
L1df0397:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df03e2;}
L1df039b:;
{u8 a=M8(ecx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df03e2;}
L1df03a1:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xabu;
ecx=M32(eax,324);
eax=(edx+16);
esp-=4;M32(esp,0)=0x3934c88u;
esp-=4;M32(esp,0)=eax;
CP(0x1df03c3)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,416)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1df03d6;}
L1df03cd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x26u;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1df03d6:;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
M32(esi,420)=eax;
L1df03e2:;
eax=0;
M32(esi,436)=0x0u;
M16(esi,80)=(u16)eax;
eax=(eax&0xffff0000u)|(u16)(M16(esi,424));
edi=M32(esp,0);esp+=4;
M16(esi,82)=(u16)eax;
eax=0;
M32(esi,440)=0x7fffffffu;
M32(esi,444)=0x0u;
M32(esi,368)=0x0u;
M32(esi,372)=0x0u;
M32(esi,408)=0x0u;
M32(esi,412)=0x0u;
M32(esi,456)=0x1u;
M32(esi,484)=0x0u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1df0470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1df0470:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x88u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=0;
M32(edi,132)=edi;
ebx=M32(edi,452);
edx=(edi+132);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df05f0;}
L1df049a:;
eax=M32(ebp,12);
x0=(V){0,0,0,0};
edx=M32(edi,456);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
ecx=M32(eax,0);
eax=M32(edi,128);
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x40u,0)=eax;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x30u,0)=eax;
eax=(edx+1);
esp-=4;M32(esp,0)=ecx;
M32(edi,456)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=ebx;
M32(ebp,12)=ecx;
ecx=ebx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x38u,0)=esi;
MV(ebp-0x20u,0)=x0;
M32(ebp-0x3cu,0)=0x10u;
M32(ebp-0x34u,0)=esi;
CP(0x1df04eb)g_esp=esp;eax=f_1d918a0(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);
edx=0;
M32(ebp-0x8u,0)=edx;
{u32 a=M32(ebp-0x38u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1df05da;}
L1df04f9:;
esi=M32(ebp,16);
ecx=esi;
CP(0x1df0503)g_esp=esp;eax=f_1d8c800(ecx,0);esp+=4;
ecx=eax;
M32(ebp-0xcu,0)=ecx;

L1df0510:;
eax=M32(ebp-0x2cu,0);
eax=M32(eax+edx*4,0);
ebx=M32(eax,88);

L1df0520:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x1df052c)g_esp=esp;eax=f_1d8d6f0(ecx,0);esp+=16;edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df054d;}
L1df0532:;
ecx=M32(edi,128);
CP(0x1df053d)g_esp=esp;eax=f_1d9abf0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1df062c;}
L1df0545:;
esi=M32(ebp,16);
ecx=M32(ebp-0xcu,0);
goto L1df0520;
L1df054d:;
ecx=M32(ebp-0x38u,0);
edx=M32(ebp-0x8u,0);
eax=(ecx-0x1u);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df05c7;}
L1df055a:;
eax=(ebx+208);
M32(ebp-0x10u,0)=eax;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df059e;}
L1df0569:;
edx=M32(eax,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df059e;}
L1df0570:;
eax=M32(ebx,216);
eax=eax*M32(ebp,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
M32(esp,0)=0x3f800000u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x5u;
{u32 t=M32(edi,468);esp-=4;M32(esp,0)=t;}
CP(0x1df0599)g_esp=esp;eax=f_1e01930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
goto L1df05b9;
L1df059e:;
eax=M32(ebx,216);
eax=eax*M32(ebp,12);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1df05b6)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1df05b9:;
ecx=M32(ebp-0x10u,0);
CP(0x1df05c1)g_esp=esp;eax=f_1d8cb50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x38u,0);
edx=M32(ebp-0x8u,0);
L1df05c7:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x8u,0)=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1df05da;}
L1df05cf:;
esi=M32(ebp,16);
ecx=M32(ebp-0xcu,0);
goto L1df0510;
L1df05da:;
ecx=(edi+208);
CP(0x1df05e5)g_esp=esp;eax=f_1d8cb50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1df05f0:;
ecx=M32(edi,448);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df062a;}
L1df05fa:;
eax=M32(ebp,16);
M32(ebp,16)=eax;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1df060f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df062a;}
L1df0616:;
{u8 a=M8(edi,472),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1df062a;}
L1df061f:;
eax=0;
{u32 a=M32(edi,392),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){esi=eax;}
L1df062a:;
eax=esi;
L1df062c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1df0640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};double da=0,db=0;
L1df0640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,44);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_cvtpd2ps(x1,x0);
x0=(V){0,0,0,0};
x1=S_mulss(x1,v_d(M32(0x398f768u,0)));
x1=S_mulss(x1,v_d(M32(ecx,492)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1df0685;}
L1df0677:;
M32(ebp-0x4u,0)=0x0u;
fp_push((double)MF(ebp-0x4u,0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
L1df0685:;
x0=v_d(M32(0x3990e14u,0));
x0=S_minss(x0,x1);
M32(ebp-0x4u,0)=x0[0];
fp_push((double)MF(ebp-0x4u,0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1df06a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 zf=0;u32 sf=0;u32 of=0;
L1df06a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,68)=0x0u;
eax=M16(edi,192);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1df06ca;}
L1df06c2:;
ebx=eax;
M32(esp,32)=eax;
goto L1df06d3;
L1df06ca:;
ebx=M32(ebp,12);
ebx=M32(ebx,0);
M32(esp,32)=ebx;
L1df06d3:;
eax=M32(edi,468);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1df06fb;}
L1df06df:;
switch(eax){case 0:goto L1df06fb;case 1:goto L1df06e6;case 2:goto L1df06ed;case 3:case 4:goto L1df06f4;case 5:goto L1df0911;case 6:goto L1df0971;case 7:goto L1df0931;case 8:goto L1df0951;default:BADJMP(0x1df06df,eax);}
L1df06e6:;
eax=0x2u;
goto L1df0700;
L1df06ed:;
eax=0x3u;
goto L1df0700;
L1df06f4:;
eax=0x4u;
goto L1df0700;
L1df06fb:;
eax=0x1u;
L1df0700:;
ecx=ebx;
ecx=ecx*eax;
eax=M32(edi,0);
eax=M32(eax,40);
M32(esp,52)=ecx;
ecx=edi;
{u32 t=eax;CP(0x1df0712)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x1=v_d(M32(edi,360));
MF(esp,44)=(float)ST(0);fp_pop();
x0=v_d(M32(esp,44));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1df074f;}
L1df072d:;
M32(esp,68)=0x1u;
M32(esp,36)=0x1u;
M32(esp,64)=0x0u;
M32(esp,20)=0x0u;
goto L1df07aa;
L1df074f:;
x0=S_divss(x0,x1);
x0=S_mulss(x0,v_d(M32(0x3990e40u,0)));
g_x0=x0;CP(0x1df0760)g_esp=esp;eax=f_269d960(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,64)=eax;
M32(esp,68)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1df079a;}
L1df076c:;
if(((i32)fr>0)){goto L1df0775;}
L1df076e:;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1df079a;}
L1df0775:;
x0=v_d(M32(edi,360));
x0=S_divss(x0,v_d(M32(esp,44)));
x0=S_mulss(x0,v_d(M32(0x3990e40u,0)));
g_x0=x0;CP(0x1df0790)g_esp=esp;eax=f_269d960(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,20)=eax;
M32(esp,36)=edx;
goto L1df07aa;
L1df079a:;
M32(esp,20)=0xffffffffu;
M32(esp,36)=0xffffffffu;
L1df07aa:;
eax=M32(ebp,16);
ecx=0;
M32(esp,28)=ecx;
esi=eax;
M32(esp,48)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1df0b30;}
L1df07c1:;
eax=M32(edi,412);
edx=M32(edi,444);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1df09ce;}
L1df07d5:;
{u32 a=M32(esp,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=esi;
M8(esp,19)=0x0u;
if(((i32)fa<(i32)fb)){goto L1df08bc;}
L1df07e7:;
if(((i32)fa>(i32)fb)){goto L1df07f7;}
L1df07e9:;
{u32 a=M32(esp,64),b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1df08bc;}
L1df07f7:;
eax=(edx-0x4u);
edx=M32(edi,440);
M32(esp,44)=eax;
eax=edx;
{u32 a=edx,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=M32(esp,44);}
edx=0;
{u32 b=M32(edi,408),a=edx;u32 r=a-b;edx=r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,24)=eax;
eax=M32(edi,412);
{u32 t=(esp+24),c=(ca<cb)?1:0;u32 b=eax,a=M32(t,0);u32 r=(u32)(a-b-c);M32(t,0)=r;zf=((i32)r==0);sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M32(esp,40)=edx;
edx=0x0u;
M32(esp,60)=eax;
if(sf){goto L1df08a7;}
L1df0834:;
if(!(zf||sf!=of)){goto L1df083c;}
L1df0836:;
{u32 a=M32(esp,40),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1df08a7;}
L1df083c:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
eax=M32(esp,28);
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1df0850)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(esp,24)=edx;
eax=0;
{u64 r=(u64)eax*M32(esp,20);eax=(u32)r;edx=(u32)(r>>32);}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
ecx=eax;
eax=M32(esp,48);
{u64 r=(u64)eax*M32(esp,28);eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx+edx;
{u32 b=ecx,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
ecx=M32(esp,44);
eax=ecx;
{u32 t=(esp+32),c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1df0885)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,28);
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=M32(esp,24);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 b=0xffffffffu,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
esi=M32(esp,48);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(esp,24)=eax;
eax=M32(esp,60);
edx=M32(esp,24);
L1df08a7:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1df08bc;}
L1df08ab:;
ebx=edx;
edx=M32(esp,44);
{u32 a=M32(edi,440),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,19)=(((i32)fa<=(i32)fb)?1:0);
L1df08bc:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1df09b1;}
L1df08c4:;
edx=M32(ebp,8);
eax=eax+0x8u;
M32(esp,76)=eax;
eax=M32(edi,408);
M32(esp,72)=eax;
eax=ecx;
ecx=M32(esp,32);
eax=eax*ecx;
{u32 a=M32(esp,64),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(edx+eax*4);
edx=M32(edi,468);
M32(esp,24)=eax;
if((fa!=fb)){goto L1df08fe;}
L1df08f5:;
{u32 a=M32(edi,408),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df0911;}
L1df08fe:;
eax=M32(edi,364);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1df0971;}
L1df090a:;
switch(eax){case 0:goto L1df0911;case 1:goto L1df0971;case 2:goto L1df0931;case 3:goto L1df0951;default:BADJMP(0x1df090a,eax);}
L1df0911:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,28);
eax=(esp+68);
esp-=4;M32(esp,0)=eax;
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,420);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
edx=ebx;
CP(0x1df092f)g_esp=esp;eax=f_1e21040(ecx,edx);esp+=4;edx=RG(edx);
goto L1df098f;
L1df0931:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,28);
eax=(esp+68);
esp-=4;M32(esp,0)=eax;
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,420);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
edx=ebx;
CP(0x1df094f)g_esp=esp;eax=f_1e220e0(ecx,edx);esp+=4;edx=RG(edx);
goto L1df098f;
L1df0951:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,28);
eax=(esp+68);
esp-=4;M32(esp,0)=eax;
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,420);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
edx=ebx;
CP(0x1df096f)g_esp=esp;eax=f_1e23b70(ecx,edx);esp+=4;edx=RG(edx);
goto L1df098f;
L1df0971:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,28);
eax=(esp+68);
esp-=4;M32(esp,0)=eax;
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,420);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
edx=ebx;
CP(0x1df098f)g_esp=esp;eax=f_1e21920(ecx,edx);esp+=4;edx=RG(edx);
L1df098f:;
eax=M32(esp,96);
esp=esp+0x14u;
ecx=M32(esp,28);
eax=eax+0xfffffff8u;
M32(edi,412)=eax;
ecx=ecx+ebx;
eax=M32(esp,72);
esi=esi-ebx;
M32(edi,408)=eax;
L1df09b1:;
{u8 a=M8(esp,19),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=esi;
if((fa!=fb)){goto L1df0ac8;}
L1df09be:;
M32(esp,28)=ecx;
M32(esp,48)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1df0b2c;}
L1df09ce:;
ebx=M32(esp,52);
ecx=M32(edi,444);
edx=(ebx*8);
M32(esp,60)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df0a2c;}
L1df09e7:;
eax=M32(edi,420);
ecx=ecx*ebx;
esp-=4;M32(esp,0)=edx;
ecx=ecx+eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1df09fa)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,444);
esp=esp+0xcu;
{u32 t=(edi+412),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(edi,440);
{u32 a=eax,b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df0a1e;}
L1df0a16:;
eax=eax-ecx;
M32(edi,440)=eax;
L1df0a1e:;
edx=M32(esp,60);
M32(edi,444)=0x0u;
L1df0a2c:;
eax=M32(edi,428);
ebx=0;
{u32 a=M32(edi,440),b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edi,420);
M32(esp,56)=eax;
if((fa!=fb)){goto L1df0a72;}
L1df0a4a:;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
eax=(esp+60);
esp-=4;M32(esp,0)=eax;
eax=(ecx+edx);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1df0a5e)g_esp=esp;eax=f_1df0470(ecx,0);esp+=16;edx=RG(edx);
ebx=eax;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df0a86;}
L1df0a65:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df0a86;}
L1df0a69:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1df0a72:;
eax=eax*M32(esp,52);
esp-=4;M32(esp,0)=eax;
eax=(ecx+edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1df0a83)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1df0a86:;
eax=M32(esp,56);
{u32 a=eax,b=M32(edi,428);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1df0b1e;}
L1df0a96:;
{u32 a=M32(edi,440),b=0x7fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,444)=eax;
if((fa!=fb)){goto L1df0ab0;}
L1df0aa8:;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df0ab9;}
L1df0aad:;

L1df0ab0:;
ecx=M32(esp,28);
goto L1df07c1;
L1df0ab9:;
ecx=M32(esp,28);
M32(edi,440)=eax;
goto L1df07c1;
L1df0ac8:;
ebx=M32(esp,32);
eax=M32(ebp,8);
esi=esi*ebx;
ecx=ecx*ebx;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
eax=(eax+ecx*4);
esp-=4;M32(esp,0)=eax;
CP(0x1df0ae4)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,0);
esp=esp+0xcu;
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,20);CP(0x1df0af4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(edi,444)=0x0u;
M32(edi,408)=0x0u;
M32(edi,412)=0x0u;
M32(edi,440)=0x0u;
goto L1df0b30;
L1df0b1e:;
eax=0x1cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1df0b2c:;
ebx=M32(esp,32);
L1df0b30:;
edx=M32(edi,476);
esi=M32(edi,480);
ecx=M32(edi,464);
M32(esp,56)=edx;
eax=(edx+esi);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1df0b57;}
L1df0b4d:;
esi=ecx;
esi=esi-edx;
M32(edi,480)=esi;
L1df0b57:;
{u32 a=M32(edi,376),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df0bf6;}
L1df0b64:;
eax=M32(edi,472);
{u32 b=0x2u,a=eax;u32 r=a&b;eax=r;fr=r;}
M32(esp,60)=eax;
if(((i32)fr==0)){goto L1df0b7c;}
L1df0b73:;
{u32 a=M32(edi,392),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df0b84;}
L1df0b7c:;
M32(esp,56)=0x0u;
L1df0b84:;
eax=M32(esp,68);
{u64 r=(u64)eax*M32(ebp,16);eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
eax=M32(esp,64);
{u64 r=(u64)eax*M32(ebp,16);eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx+edx;
{u32 t=(edi+368);u32 b=eax,a=M32(t,0);u32 r=a-b;M32(t,0)=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edi,372);
{u32 c=(ca<cb)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a-b-c);eax=r;}
M32(edi,372)=eax;
{u32 a=eax,b=M32(esp,56);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1df0c80;}
L1df0bb4:;
{u32 a=M32(esp,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df0bde;}
L1df0bbb:;
{u32 a=M32(edi,464),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df0bde;}
L1df0bc4:;
eax=M32(ebp,12);
M32(edi,372)=0x0u;
M32(eax,0)=ebx;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1df0bde:;
eax=eax+esi;
L1df0be0:;
M32(edi,372)=eax;
eax=M32(ebp,12);
M32(eax,0)=ebx;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1df0bf6:;
eax=(edx+esi);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1df0c07;}
L1df0bfd:;
esi=ecx;
esi=esi-edx;
M32(edi,480)=esi;
L1df0c07:;
eax=M32(edi,472);
{u32 b=0x2u,a=eax;u32 r=a&b;eax=r;fr=r;}
M32(esp,60)=eax;
if(((i32)fr==0)){goto L1df0c26;}
L1df0c16:;
{u32 a=M32(edi,392),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df0c26;}
L1df0c1f:;
eax=(edx-0x1u);
eax=eax+esi;
goto L1df0c29;
L1df0c26:;
eax=(ecx-0x1u);
L1df0c29:;
M32(esp,56)=eax;
eax=M32(esp,68);
{u64 r=(u64)eax*M32(ebp,16);eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
eax=M32(esp,64);
{u64 r=(u64)eax*M32(ebp,16);eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx+edx;
{u32 t=(edi+368);u32 b=eax,a=M32(t,0);u32 r=a+b;M32(t,0)=r;ca=a;cb=b;}
{u32 t=(edi+372),c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=M32(t,0);u32 r=(u32)(a+b+c);M32(t,0)=r;}
ecx=M32(edi,372);
{u32 a=ecx,b=M32(esp,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1df0c80;}
L1df0c57:;
if((fa>fb)){goto L1df0c62;}
L1df0c59:;
{u32 a=M32(edi,368),b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1df0c80;}
L1df0c62:;
{u32 a=M32(esp,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df0c78;}
L1df0c69:;
eax=M32(edi,464);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df0be0;}
L1df0c78:;
ecx=ecx-esi;
M32(edi,372)=ecx;
L1df0c80:;
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1df0cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};double da=0,db=0;
L1df0cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x0=v_d(M32(ebp,8));
x1=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
x2=x0;
if((!(da>db))){goto L1df0cda;}
L1df0cd3:;
x0=S_xorps(x0,MV(0x399a9d0u,0));
L1df0cda:;
eax=0;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
M32(ecx,376)=eax;
eax=0;
M32(ecx,492)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1df0d00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1df0d00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(ebp,12);
M32(ecx,368)=eax;
eax=0;
M32(ecx,436)=0x0u;
M32(ecx,440)=0x7fffffffu;
M32(ecx,408)=0x0u;
M32(ecx,412)=0x0u;
M32(ecx,444)=0x0u;
M32(ecx,372)=edx;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1df0d50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1df0d50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1df0d63;}
L1df0d5a:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1df0d63:;
eax=M32(ecx,372);
M32(edx,4)=eax;
eax=M32(ecx,408);
M32(edx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1df0d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1df0d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
if((fa!=fb)){goto L1df0d9d;}
L1df0d8c:;
M32(esi,484)=0xffffffffu;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1df0d9d:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
if((fa==fb)){goto L1df0de2;}
L1df0da4:;
edi=M32(esi,128);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df0dfc;}
L1df0dae:;
eax=M32(edi+0x10ed4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df0dbf;}
L1df0db8:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1df0dbf:;
M32(esi,484)=0x0u;
eax=M32(edi+0x10ed4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df0e21;}
L1df0dd3:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1df0de2:;
eax=M32(esi,484);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df0df1;}
L1df0dec:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df0e21;}
L1df0df1:;
eax=M32(esi,92);

{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1df0e0e;}
L1df0dfc:;
edi=M32(esp,0);esp+=4;
M32(esi,484)=0x0u;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1df0e0e:;
eax=M32(esi,128);
eax=M32(eax+0x11004u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,484)=eax;
L1df0e21:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1df0e30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1df0e30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,92);

{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1df0e42;}
L1df0e3e:;
eax=0;
goto L1df0e4e;
L1df0e42:;
eax=M32(ecx,128);
eax=M32(eax+0x11004u,0);
L1df0e4e:;
{u32 a=eax,b=M32(ecx,484);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1df0e6e;}
L1df0e56:;
eax=M32(ecx,92);

{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1df0e6e;}
L1df0e61:;
eax=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)(0x1u);
M8(eax,0)=(u8)ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
L1df0e6e:;
eax=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)(0);
M8(eax,0)=(u8)ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1df0e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1df0e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,0);
CP(0x1df0e8d)g_esp=esp;eax=f_1df0270(ecx,0);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1df0ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1df0ea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
eax=M32(esi,416);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df0ed2;}
L1df0eb3:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1df0ec8)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,416)=0x0u;
L1df0ed2:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1df0ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1df0ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,0);
if((fa!=fb)){goto L1df0ff0;}
L1df0ef4:;
{u8 a=M8(esi,49),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df0f1e;}
L1df0efa:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df0f1e;}
L1df0f00:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
M8(esi,49)=0x0u;
{u32 t=M32(eax,20);CP(0x1df0f11)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=0x9u;
edi=M32(esp,0);esp+=4;
eax=edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L1df0f1e:;
edx=0;
{u32 a=M32(ebp,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df1011;}
L1df0f29:;
edi=M32(ebp,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df1011;}
L1df0f34:;
{u32 a=M32(esi,448),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df0f68;}
L1df0f3c:;
eax=M32(edi,4);
ecx=M16(esi,192);
M32(eax,0)=ecx;
ecx=M16(esi,192);
CP(0x1df0f54)g_esp=esp;eax=f_1d8c800(ecx,0);esp+=4;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df1011;}
L1df0f5d:;
M32(edi,16)=eax;
eax=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L1df0f68:;
eax=M32(esi,452);
ecx=M32(eax,88);
edx=M16(ecx,274);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df0fe5;}
L1df0f7c:;
{u32 a=M32(ecx,200),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df0fe5;}
L1df0f85:;
{u16 a=(u16)edx,b=(u16)edx;u16 r=a&b;(void)r;fr=r;}
if(!((i16)fr==0)){goto L1df0fe5;}
L1df0f8a:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
M32(ecx,132)=ecx;
eax=M32(esi,452);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,88);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,200);
eax=eax+0x84u;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1df0fb3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
eax=M16(esi,192);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1df0fc5;}
L1df0fc1:;
ecx=eax;
goto L1df0fd1;
L1df0fc5:;
eax=M32(esi,128);
ecx=M32(eax,1188);
L1df0fd1:;
eax=M32(edi,4);
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df1011;}
L1df0fd8:;
edx=0x6u;
edi=M32(esp,0);esp+=4;
eax=edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L1df0fe5:;
edi=M32(esp,0);esp+=4;
eax=0x6u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L1df0ff0:;
ecx=M32(ebp,20);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
edx=M32(eax,0);
eax=M32(ecx,4);
ecx=esi;
eax=M32(eax,0);
M32(ebp,16)=eax;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(esi);CP(0x1df100f)g_esp=esp;eax=f_1df06a0(ecx,edx);esp+=16;edx=RG(edx);
edx=eax;
L1df1011:;
edi=M32(esp,0);esp+=4;
eax=edx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1df1020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1df1020:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
eax=M32(ebx,184);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df1089;}
L1df102e:;
{u32 a=M32(eax,0),b=0x56737450u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df1089;}
L1df1036:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
M32(ebx,348)=eax;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x8cu;
esp-=4;M32(esp,0)=0x3934d18u;
esp-=4;M32(esp,0)=0xcu;
ecx=M32(eax,324);
CP(0x1df105c)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df11bb;}
L1df1066:;
M32(edx,4)=edx;
M32(edx,0)=edx;
M32(edx,8)=ebx;
ecx=M32(ebx,128);
ecx=ecx+0x11c60u;
eax=M32(ecx,0);
M32(edx,0)=eax;
M32(edx,4)=ecx;
M32(eax,4)=edx;
eax=M32(edx,4);
M32(eax,0)=edx;
L1df1089:;
eax=M32(ebx,128);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x0u;
edi=M32(eax,1192);
esi=M32(eax,1184);
eax=M32(ebx,348);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,4);
{u32 t=eax;CP(0x1df10b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,348);
esp=esp+0x14u;
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,4);
{u32 t=eax;CP(0x1df10db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,348);
esp=esp+0x14u;
M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xbu;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,4);
{u32 t=eax;CP(0x1df10f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,348);
esp=esp+0x14u;
M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,4);
{u32 t=eax;CP(0x1df1116)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(0x3ef767cu,0);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1df11a9;}
L1df1127:;
esi=0x3f15c70u;

L1df1130:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xabu;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3934d18u;
esp-=4;M32(esp,0)=0x400u;
CP(0x1df1153)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df11bb;}
L1df1159:;
esi=esi+0x4u;
{u32 a=esi,b=0x3f15cf0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df1130;}
L1df1164:;
esi=0x3f15bf0u;

L1df1170:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xb4u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3934d18u;
esp-=4;M32(esp,0)=0x400u;
CP(0x1df1193)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df11bb;}
L1df1199:;
esi=esi+0x4u;
{u32 a=esi,b=0x3f15c70u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df1170;}
L1df11a4:;
eax=M32(0x3ef767cu,0);
L1df11a9:;
{u32 a=eax;u32 r=a+1;eax=r;}
M8(ebx,344)=0x0u;
esi=M32(esp,0);esp+=4;
M32(0x3ef767cu,0)=eax;
eax=0;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1df11bb:;
esi=M32(esp,0);esp+=4;
eax=0x26u;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1df11d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1df11d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,348);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,4);
{u32 t=eax;CP(0x1df11f0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x18u;
{u32 t=(0x3ef767cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df1350;}
L1df1200:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=0;

L1df1210:;
edi=M32(ebx+0x3f15c70u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df1315;}
L1df121e:;
eax=M32(0x3cf3208u,0);
M32(ebp-0x4u,0)=0x0u;
esi=M32(eax,324);
eax=M32(esi,456);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1df1254;}
L1df123a:;
esp-=4;M32(esp,0)=0x432b888u;
lock_init(M32(esp,0));esp+=4;
M32(esi,456)=0x432b888u;
eax=0x432b888u;
L1df1254:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
{u32 a=M32(esi,440),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df126c;}
L1df1264:;
ecx=M32(edi-0x4u,0);
eax=M32(edi-0x8u,0);
goto L1df1284;
L1df126c:;
{u8 a=M8(esi,408),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1df127c;}
L1df1275:;
eax=M32(edi,0);
ecx=M32(ebp-0x4u,0);
goto L1df1284;
L1df127c:;
eax=M32(edi-0x4u,0);
ecx=0;
eax=eax&0xfffffffcu;
L1df1284:;
{u32 t=(esi+424),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(esi,448);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df12a9;}
L1df1294:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
eax=M32(eax,24);
eax=eax&ecx;
esp-=4;M32(esp,0)=eax;
eax=(edi-0x8u);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1df12a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1df12dc;
L1df12a9:;
{u8 a=M8(esi,408),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1df12cf;}
L1df12b2:;
eax=M32(edi,0);
ecx=M32(esi,460);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1df12be);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x1df12cd)g_esp=esp;eax=f_1d944d0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1df12dc;
L1df12cf:;
ecx=M32(esi,452);
edx=edi;
CP(0x1df12dc)g_esp=esp;eax=f_1db42b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1df12dc:;
eax=M32(esi,456);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df12ed;}
L1df12e6:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1df12ed:;
{u8 a=M8(esi,408),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1df130b;}
L1df12f6:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=edi;
CP(0x1df130b)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1df130b:;
M32(ebx+0x3f15c70u,0)=0x0u;
L1df1315:;
eax=M32(ebx+0x3f15bf0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df133e;}
L1df131f:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1df1334)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebx+0x3f15bf0u,0)=0x0u;
L1df133e:;
ebx=ebx+0x4u;
{u32 a=ebx,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df1210;}
L1df134d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1df1350:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1df1360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1df1360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x114u;
{u32 a=M32(ebp,24),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=ecx;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=eax;
if((fa!=fb)){goto L1df13af;}
L1df137a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df138f;}
L1df137e:;
eax=M32(eax,348);
ecx=M32(ecx,4);
eax=M32(eax,28);
M32(ecx,0)=eax;
eax=M32(ebp-0x8u,0);
L1df138f:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df13a4;}
L1df1396:;
eax=M32(eax,348);
ecx=M32(ecx,4);
eax=M32(eax,32);
M32(ecx,0)=eax;
L1df13a4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1df13af:;
eax=M32(ecx,12);
edx=M32(ebp,16);
M8(ebp,27)=0x0u;
edi=M32(eax,0);
eax=M32(edx,12);
M32(ebp-0xcu,0)=edi;
esi=M32(eax,0);
eax=M32(ecx,4);
M32(ebp,16)=esi;
ebx=M32(eax,0);
eax=M32(edx,4);
M32(ebp-0x4u,0)=ebx;
ecx=M32(eax,0);
M32(ebp-0x10u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df13a4;}
L1df13da:;
edx=M32(ebp-0x8u,0);
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1df13ee;}
L1df13e2:;
eax=M32(edx,348);
{u32 a=M32(eax,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df13f3;}
L1df13ee:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1df13f9;}
L1df13f3:;
M8(ebp,27)=0x1u;
goto L1df1411;
L1df13f9:;
eax=M32(edx,348);
{u32 a=ebx,b=M32(eax,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df180e;}
L1df1408:;
{u32 a=ecx,b=M32(eax,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df180e;}
L1df1411:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1df1444;}
L1df1415:;
esi=ecx;
ebx=0;

L1df1420:;
esp-=4;M32(esp,0)=0x400u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx*4+0x3f15bf0u,0);esp-=4;M32(esp,0)=t;}
CP(0x1df1433)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=ebx;u32 r=a+1;ebx=r;}
esp=esp+0xcu;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df1420;}
L1df143b:;
esi=M32(ebp,16);
ebx=M32(ebp-0x4u,0);
ecx=M32(ebp-0x10u,0);
L1df1444:;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df13a4;}
L1df144f:;

L1df1450:;
{u32 a=edx,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=edx;
edx=0x100u;
if(((i32)fa>(i32)fb)){eax=edx;}
{u8 a=M8(ebp,27),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,12)=eax;
if((fa==fb)){goto L1df15bd;}
L1df146d:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df1504;}
L1df1476:;
edx=0;
M32(ebp-0x14u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1df1655;}
L1df1483:;
x1=v_d(ebx);
x1=S_cvtdq2ps(x1,x1);

L1df1490:;
ecx=0;
x0=(V){0,0,0,0};
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df14ce;}
L1df149a:;
edx=(ebx-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(edi+8);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);

L1df14b0:;
x0=S_addss(x0,v_d(M32(eax-0x8u,0)));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
x0=S_addss(x0,v_d(M32(eax,0)));
x0=S_addss(x0,v_d(M32(eax,4)));
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df14b0;}
L1df14cb:;
edx=M32(ebp-0x14u,0);
L1df14ce:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1df14dc;}
L1df14d2:;
x0=S_addss(x0,v_d(M32(edi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df14d2;}
L1df14dc:;
eax=M32(0x3f15c70u,0);
x0=S_divss(x0,x1);
M32(eax+edx*4,0)=x0[0];
eax=(ebx*4);
{u32 a=edx;u32 r=a+1;edx=r;}
edi=edi+eax;
M32(ebp-0x14u,0)=edx;
{u32 a=edx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df1490;}
L1df14fc:;
M32(ebp-0xcu,0)=edi;
goto L1df1655;
L1df1504:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df1655;}
L1df150d:;
esp-=4;M32(esp,0)=0x100u;
eax=(ebp-0x114u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1df1520)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
edx=(edx&0xffffff00u)|(u8)(0);
ecx=(ebp-0x114u);
M32(esp,0)=0x3f800000u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x2u;
CP(0x1df153a)g_esp=esp;eax=f_1dabe40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
edx=0;
esp=esp+0xcu;
{u32 a=M32(ebp,12),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1df1655;}
L1df1548:;
eax=(ebx*4);
ecx=edi;
eax=eax*M32(ebp,12);
esi=(ebx*4);
edi=edi+eax;
M32(ebp-0xcu,0)=edi;
edi=M32(ebp,12);
L1df1564:;
eax=0;
x2=(V){0,0,0,0};
x3=(V){0,0,0,0};
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1df1597;}
L1df1570:;
x1=v_d(M32(ecx+eax*4,0));
x0=x1;
x1=S_mulss(x1,v_d(M32(ebp+eax*4-0x94u,0)));
x0=S_mulss(x0,v_d(M32(ebp+eax*4-0x114u,0)));
{u32 a=eax;u32 r=a+1;eax=r;}
x3=S_addss(x3,x1);
x2=S_addss(x2,x0);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df1570;}
L1df1597:;
eax=M32(0x3f15c70u,0);
ecx=ecx+esi;
M32(eax+edx*4,0)=x2[0];
eax=M32(0x3f15c74u,0);
M32(eax+edx*4,0)=x3[0];
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df1564;}
L1df15b2:;
esi=M32(ebp,16);
edi=M32(ebp-0xcu,0);
goto L1df1655;
L1df15bd:;
ebx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1df1652;}
L1df15c7:;
esi=M32(ebp-0x4u,0);

L1df15d0:;
edx=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df1626;}
L1df15d7:;
eax=(esi-0x3u);
M32(ebp-0x14u,0)=eax;
esi=eax;

L1df15e0:;
ecx=M32(edx*4+0x3f15c70u,0);
eax=M32(edi,0);
M32(ecx+ebx*4,0)=eax;
ecx=M32(edx*4+0x3f15c74u,0);
eax=M32(edi,4);
M32(ecx+ebx*4,0)=eax;
ecx=M32(edx*4+0x3f15c78u,0);
eax=M32(edi,8);
M32(ecx+ebx*4,0)=eax;
ecx=M32(edx*4+0x3f15c7cu,0);
edx=edx+0x4u;
eax=M32(edi,12);
edi=edi+0x10u;
M32(ecx+ebx*4,0)=eax;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df15e0;}
L1df161d:;
esi=M32(ebp-0x4u,0);
eax=M32(ebp,12);
M32(ebp-0xcu,0)=edi;
L1df1626:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1df164a;}
L1df162a:;

L1df1630:;
ecx=M32(edx*4+0x3f15c70u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(edi,0);
edi=edi+0x4u;
M32(ecx+ebx*4,0)=eax;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df1630;}
L1df1644:;
eax=M32(ebp,12);
M32(ebp-0xcu,0)=edi;
L1df164a:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df15d0;}
L1df164f:;
esi=M32(ebp,16);
L1df1652:;
ebx=M32(ebp-0x4u,0);
L1df1655:;
eax=M32(ebp-0x8u,0);
eax=M32(eax,348);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df16c0;}
L1df1662:;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x47u;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,4);
{u32 t=eax;CP(0x1df1678)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x8u,0);
esp=esp+0x18u;
eax=M32(eax,348);
ecx=M32(eax,80);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df169e;}
L1df168b:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x3f15bf0u;
esp-=4;M32(esp,0)=0x3f15c70u;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1df169b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L1df169e:;
eax=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(eax,348);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x48u;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,4);
{u32 t=eax;CP(0x1df16bd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x18u;
L1df16c0:;
{u8 a=M8(ebp,27),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
if((fa==fb)){goto L1df1766;}
L1df16cd:;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1df17f2;}
L1df16d7:;
ebx=M32(ebp-0x10u,0);
edi=eax;

L1df16e0:;
eax=0;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df1739;}
L1df16e7:;
edx=(ebx-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(edx*4);
M32(ebp-0x14u,0)=eax;

L1df1700:;
eax=M32(0x3f15bf0u,0);
eax=M32(eax+ecx*4,0);
M32(esi,0)=eax;
eax=M32(0x3f15bf0u,0);
eax=M32(eax+ecx*4,0);
M32(esi,4)=eax;
eax=M32(0x3f15bf0u,0);
eax=M32(eax+ecx*4,0);
M32(esi,8)=eax;
eax=M32(0x3f15bf0u,0);
eax=M32(eax+ecx*4,0);
M32(esi,12)=eax;
esi=esi+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df1700;}
L1df1733:;
eax=M32(ebp-0x14u,0);
M32(ebp,16)=esi;
L1df1739:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1df1756;}
L1df173d:;
edx=ebx;
edx=edx-eax;
L1df1741:;
eax=M32(0x3f15bf0u,0);
eax=M32(eax+ecx*4,0);
M32(esi,0)=eax;
esi=esi+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df1741;}
L1df1753:;
M32(ebp,16)=esi;
L1df1756:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df16e0;}
L1df175b:;
edi=M32(ebp-0xcu,0);
eax=M32(ebp,12);
goto L1df17ef;
L1df1766:;
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1df17f2;}
L1df1770:;
ebx=M32(ebp-0x10u,0);
L1df1773:;
ecx=0;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df17c8;}
L1df177a:;
eax=(ebx-0x3u);
M32(ebp,16)=eax;
ebx=eax;
L1df1782:;
eax=M32(ecx*4+0x3f15bf0u,0);
eax=M32(eax+edx*4,0);
M32(esi,0)=eax;
eax=M32(ecx*4+0x3f15bf4u,0);
eax=M32(eax+edx*4,0);
M32(esi,4)=eax;
eax=M32(ecx*4+0x3f15bf8u,0);
eax=M32(eax+edx*4,0);
M32(esi,8)=eax;
eax=M32(ecx*4+0x3f15bfcu,0);
ecx=ecx+0x4u;
eax=M32(eax+edx*4,0);
M32(esi,12)=eax;
esi=esi+0x10u;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df1782;}
L1df17bf:;
ebx=M32(ebp-0x10u,0);
eax=M32(ebp,12);
M32(ebp,16)=esi;
L1df17c8:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1df17ea;}
L1df17cc:;

L1df17d0:;
eax=M32(ecx*4+0x3f15bf0u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(eax+edx*4,0);
M32(esi,0)=eax;
esi=esi+0x4u;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df17d0;}
L1df17e4:;
eax=M32(ebp,12);
M32(ebp,16)=esi;
L1df17ea:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df1773;}
L1df17ef:;
ebx=M32(ebp-0x4u,0);
L1df17f2:;
edx=M32(ebp,8);
ecx=M32(ebp-0x10u,0);
{u32 b=eax,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp,8)=edx;
if((fa!=fb)){goto L1df1450;}
L1df1803:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1df180e:;
ecx=ecx*M32(ebp,8);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1df181d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0x13u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1df1830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1df1830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,0);
CP(0x1df183d)g_esp=esp;eax=f_1df1020(ecx,edx);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1df1850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1df1850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,0);
CP(0x1df185d)g_esp=esp;eax=f_1df11d0(ecx,edx);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1df1870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1df1870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x0u;
esi=M32(eax,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(esi,348);
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,4);
{u32 t=eax;CP(0x1df1895)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,348);
esp=esp+0x14u;
M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,4);
{u32 t=eax;CP(0x1df18b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x18u;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1df18c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1df18c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1df18da)g_esp=esp;eax=f_1df1360(ecx,0);esp+=24;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1df18e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L1df18e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(0x28b6220u,0);
ebx=M32(eax,0);
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,128);
eax=M32(edi+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df1904;}
L1df1901:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1df1904:;
eax=M32(edi+0x10ed4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df1911;}
L1df190e:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1df1911:;
x0=v_d(M32(ebp,16));
eax=M32(ebx,348);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(eax,12);
{u32 t=eax;CP(0x1df192b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebx,128);
esp=esp+0xcu;
esi=M32(0x28b6214u,0);
eax=M32(edi+0x10ed4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df1947;}
L1df1944:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1df1947:;
eax=M32(edi+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df1954;}
L1df1951:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1df1954:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1df1960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1df1960:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=M32(eax,0);
ecx=M32(esi,348);
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,16);
M32(ebp,8)=eax;
{u32 t=M32(ebp,8);CP(0x1df197c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,16);
esp=esp+0x8u;
ecx=M32(ebp,20);
MF(eax,0)=(float)ST(0);fp_pop();
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df19aa;}
L1df198b:;
eax=M32(esi,348);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x7u;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,4);
{u32 t=eax;CP(0x1df19a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x18u;
L1df19aa:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1df19c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1df19c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
eax=M32(esi,184);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df1a3b;}
L1df19d3:;
M32(esi,344)=eax;
eax=M32(0x3ef779cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1df1a1a;}
L1df19e2:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x62u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3934d78u;
esp-=4;M32(esp,0)=0x200u;
CP(0x1df1a02)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(0x3ef77a4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1df1a15;}
L1df1a0b:;
eax=0x26u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1df1a15:;
eax=M32(0x3ef779cu,0);
L1df1a1a:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(0x3ef779cu,0)=eax;
eax=M32(esi,344);
esp-=4;M32(esp,0)=eax;
ecx=M32(eax,16);
{u32 t=ecx;CP(0x1df1a2c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0x35u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1df1a3b:;
eax=0x35u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1df1a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1df1a50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=(0x3ef779cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
if((fa!=fb)){goto L1df1a86;}
L1df1a62:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(0x3ef77a4u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1df1a7c)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(0x3ef77a4u,0)=0x0u;
L1df1a86:;
eax=M32(esi,344);
esp-=4;M32(esp,0)=eax;
eax=M32(eax,24);
{u32 t=eax;CP(0x1df1a92)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1df1aa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1df1aa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
edx=M32(ebp,20);
esp-=4;M32(esp,0)=ebx;
ebx=M32(eax,0);
M32(ebp-0xcu,0)=ebx;
if((fa!=fb)){goto L1df1aca;}
L1df1ab8:;
eax=M32(edx,4);
ebx=M32(esp,0);esp+=4;
M32(eax,0)=0x2u;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L1df1aca:;
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,12);
eax=M32(eax,0);
M32(ebp,20)=eax;
eax=M32(edx,12);
edi=M32(eax,0);
eax=M32(ecx,4);
ecx=M32(ebp,12);
M32(ebp,28)=edi;
eax=M32(eax,0);
M32(ebp,16)=eax;
eax=M32(edx,4);
esi=M32(eax,0);
eax=M32(ebx,128);
M32(ebp,8)=esi;
eax=M32(eax,1184);
M32(ebp-0x10u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1df1c58;}
L1df1b09:;
eax=0x100u;
x2=v_d(M32(0x3991170u,0));
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1df1b17);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x3=v_d(M32(0x398fe6cu,0));
x1=v_d(M32(0x3990da8u,0));
M32(ebp-0x14u,0)=eax;

L1df1b30:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=eax;
if(((i32)fa<=(i32)fb)){ebx=ecx;}
M32(ebp-0x8u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1df1bbb;}
L1df1b3e:;
eax=M32(ebp,16);
esi=ebx;
edx=M32(0x3ef77a4u,0);
ecx=M32(ebp,20);
x4=v_d(M32(0x3990f4cu,0));
edi=M32(ebp,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=eax;

L1df1b60:;
x0=v_d(M32(ecx,0));
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df1b6e;}
L1df1b69:;
x0=x2;
goto L1df1b7c;
L1df1b6e:;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1df1b78;}
L1df1b73:;
x0=x1;
goto L1df1b7c;
L1df1b78:;
x0=S_mulss(x0,x1);
L1df1b7c:;
eax=S_tt(v_f(x0));
M16(edx,0)=(u16)eax;
x0=v_d(M32(ecx,4));
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df1b92;}
L1df1b8d:;
x0=x2;
goto L1df1ba0;
L1df1b92:;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1df1b9c;}
L1df1b97:;
x0=x1;
goto L1df1ba0;
L1df1b9c:;
x0=S_mulss(x0,x1);
L1df1ba0:;
eax=S_tt(v_f(x0));
ecx=ecx+ebx;
M16(edx,2)=(u16)eax;
edx=(edx+edi*2);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df1b60;}
L1df1bb2:;
edi=M32(ebp,28);
ebx=M32(ebp-0x8u,0);
esi=M32(ebp,8);
L1df1bbb:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=ebx;
eax=M32(eax,344);
{u32 t=M32(0x3ef77a4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=M32(eax,20);
{u32 t=eax;CP(0x1df1bd7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x1=v_d(M32(0x3990da8u,0));
esp=esp+0x18u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1df1c26;}
L1df1be6:;
ecx=M32(0x3ef77a4u,0);
esi=esi+esi;
edx=ebx;
L1df1bf0:;
eax=(u32)(i32)(i16)M16(ecx,0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,x1);
M32(edi,0)=x0[0];
eax=(u32)(i32)(i16)M16(ecx,2);
ecx=ecx+esi;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,x1);
M32(edi,4)=x0[0];
edi=edi+0x8u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df1bf0;}
L1df1c20:;
esi=M32(ebp,8);
M32(ebp,28)=edi;
L1df1c26:;
ecx=M32(ebp,20);
eax=ebx;
eax=eax*M32(ebp,16);
x2=v_d(M32(0x3991170u,0));
x3=v_d(M32(0x398fe6cu,0));
ecx=(ecx+eax*4);
eax=M32(ebp-0x14u,0);
M32(ebp,20)=ecx;
ecx=M32(ebp,12);
ecx=ecx-ebx;
M32(ebp,12)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1df1b30;}
L1df1c58:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1df1c70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1df1c70:;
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
eax=M32(ebx,28);
edx=M32(ebx,32);
M8(ebp-0x1u,0)=0x1u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,16);
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df1cbf;}
L1df1c9d:;
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=edx;
edx=M32(ebx,12);
esp=esp-0x8u;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1df1cb0)g_esp=esp;eax=f_1df25f0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
esp=(ebp-0x28u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1df1cbf:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df1ce5;}
L1df1cc4:;
esp-=4;M32(esp,0)=edx;
edx=M32(ebx,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
ecx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
CP(0x1df1cd6)g_esp=esp;eax=f_1df31a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
esp=(ebp-0x28u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1df1ce5:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df1dc3;}
L1df1cee:;
eax=M32(ebx,20);
ecx=M32(ebx,12);
x2=v_d(M32(eax,396));
x0=v_d(M32(eax,264));
x1=v_d(M32(eax,132));
x3=v_d(M32(eax,0));
x4=v_d(M32(eax,528));
x1=S_unpcklps(x1,x2);
x2=v_d(M32(eax,924));
x3=S_unpcklps(x3,x0);
x0=v_d(M32(eax,792));
x3=S_unpcklps(x3,x1);
x1=v_d(M32(eax,660));
x4=S_unpcklps(x4,x0);
x1=S_unpcklps(x1,x2);
x4=S_unpcklps(x4,x1);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df2397;}
L1df1d4a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df1d8d;}
L1df1d4e:;
edx=M32(ebx,8);
eax=(ecx+16);
edi=edx;
edi=edi-ecx;

L1df1d60:;
x0=MV(edx,0);
eax=(eax+32);
x0=S_mulps(x0,x3);
edx=(edx+32);
MV(eax-0x30u,0)=x0;
x0=MV(eax+edi-0x20u,0);
x0=S_mulps(x0,x4);
MV(eax-0x20u,0)=x0;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df1d60;}
L1df1d81:;
esp=(ebp-0x28u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1df1d8d:;
eax=M32(ebx,8);
eax=eax-ecx;
L1df1d92:;
x1=MV(eax+ecx,0);
x2=MV(eax+ecx,16);
x1=S_mulps(x1,x3);
x2=S_mulps(x2,x4);
x1=S_addps(x1,MV(ecx,0));
x2=S_addps(x2,MV(ecx,16));
MV(ecx,0)=x1;
MV(ecx,16)=x2;
ecx=ecx+0x20u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df1d92;}
L1df1db7:;
esp=(ebp-0x28u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1df1dc3:;
eax=0x90u;
esp=(esp-eax)&0xfffffff0u;
ecx=M32(ebx,28);
eax=(esp+15);
x1=v_d(M32(0x398fe6cu,0));
eax=eax&0xfffffff0u;
edx=0;
M32(ebp-0xcu,0)=eax;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df1e8f;}
L1df1ded:;
edi=(eax+8);
eax=M32(ebx,20);
eax=eax+0x108u;
M32(ebp-0x18u,0)=eax;
eax=(ecx-0x4u);
esi=M32(ebp-0x18u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
edx=(eax*4);
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));


L1df1e20:;
x0=v_d(M32(esi-0x108u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(edi-0x8u,0)=x0[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1df1e38;}
L1df1e36:;
eax=(eax&0xffffff00u)|(u8)(0);
L1df1e38:;
x0=v_d(M32(esi-0x84u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(edi-0x4u,0)=x0[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1df1e50;}
L1df1e4e:;
eax=(eax&0xffffff00u)|(u8)(0);
L1df1e50:;
x0=v_d(M32(esi,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(edi,0)=x0[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1df1e63;}
L1df1e61:;
eax=(eax&0xffffff00u)|(u8)(0);
L1df1e63:;
x0=v_d(M32(esi,132));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(edi,4)=x0[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1df1e7b;}
L1df1e79:;
eax=(eax&0xffffff00u)|(u8)(0);
L1df1e7b:;
esi=esi+0x210u;
edi=edi+0x10u;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df1e20;}
L1df1e8a:;
esi=M32(ebx,16);
goto L1df1e92;
L1df1e8f:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
L1df1e92:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1df1ec4;}
L1df1e96:;
esi=M32(ebp-0xcu,0);
edi=edx*0x84u;
edi=edi+M32(ebx,20);
L1df1ea2:;
x0=v_d(M32(edi,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(esi+edx*4,0)=x0[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1df1eb6;}
L1df1eb4:;
eax=(eax&0xffffff00u)|(u8)(0);
L1df1eb6:;
{u32 a=edx;u32 r=a+1;edx=r;}
edi=edi+0x84u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df1ea2;}
L1df1ec1:;
esi=M32(ebx,16);
L1df1ec4:;
{u32 a=M32(ebx,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebx,12);
if((fa==fb)){goto L1df1f49;}
L1df1ecd:;
edx=esi;
edx=edx*ecx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=edx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1df1ef2;}
L1df1eda:;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x1df1ee3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp=(ebp-0x28u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1df1ef2:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1df1efa)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,28);
esp=esp+0xcu;
edx=ecx;
edx=edx&0x3u;
M32(ebp-0x10u,0)=edx;
L1df1f08:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df22a9;}
L1df1f10:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df2397;}
L1df1f18:;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebx,8);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x14u,0)=ecx;

L1df1f30:;
{u32 a=M32(ebp-0x18u,0),b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
edx=M32(ebp-0xcu,0);
if((fa>fb)){goto L1df222d;}
L1df1f3f:;
esi=M32(ebp-0x18u,0);
switch(esi){case 0:goto L1df2212;case 1:goto L1df21f7;case 2:goto L1df21dc;case 3:goto L1df21c1;case 4:goto L1df21a6;case 5:goto L1df218b;case 6:goto L1df2170;case 7:goto L1df2152;case 8:goto L1df2019;case 9:goto L1df2007;case 10:goto L1df1ff5;case 11:goto L1df1fe3;case 12:goto L1df1fd1;case 13:goto L1df1fbf;case 14:goto L1df1fad;case 15:goto L1df1f98;case 16:goto L1df212d;case 17:goto L1df211e;case 18:goto L1df210f;case 19:goto L1df2100;case 20:goto L1df20f1;case 21:goto L1df20e2;case 22:goto L1df20d3;case 23:goto L1df20c4;case 24:goto L1df2375;case 25:goto L1df2360;case 26:goto L1df234b;case 27:goto L1df2336;case 28:goto L1df2321;case 29:goto L1df230c;case 30:goto L1df22f7;case 31:goto L1df22df;default:BADJMP(0x1df1f42,esi);}
L1df1f49:;
edx=ecx;
edx=edx&0x3u;
M32(ebp-0x10u,0)=edx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1df1f08;}
L1df1f55:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df208e;}
L1df1f5d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df2397;}
L1df1f65:;
edx=M32(ebx,8);
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0xcu,0)=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=ecx;

L1df1f80:;
{u32 a=M32(ebp-0x14u,0),b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
ecx=edx;
if((fa>fb)){goto L1df202b;}
L1df1f8e:;
edx=M32(ebp-0x14u,0);
switch(edx){case 0:goto L1df2019;case 1:goto L1df2007;case 2:goto L1df1ff5;case 3:goto L1df1fe3;case 4:goto L1df1fd1;case 5:goto L1df1fbf;case 6:goto L1df1fad;case 7:goto L1df1f98;case 8:goto L1df212d;case 9:goto L1df211e;case 10:goto L1df210f;case 11:goto L1df2100;case 12:goto L1df20f1;case 13:goto L1df20e2;case 14:goto L1df20d3;case 15:goto L1df20c4;case 16:goto L1df2375;case 17:goto L1df2360;case 18:goto L1df234b;case 19:goto L1df2336;case 20:goto L1df2321;case 21:goto L1df230c;case 22:goto L1df22f7;case 23:goto L1df22df;default:BADJMP(0x1df1f91,edx);}
L1df1f98:;
edx=M32(ebp-0xcu,0);
eax=(edi+16);
x0=MV(edi,0);
x1=MV(edx,0);
ecx=(edx+16);
x1=S_addps(x1,x0);
MV(edi,0)=x1;
L1df1fad:;
x1=MV(ecx,0);
x0=MV(eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
eax=eax+0x10u;
ecx=ecx+0x10u;
L1df1fbf:;
x1=MV(ecx,0);
x0=MV(eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
eax=eax+0x10u;
ecx=ecx+0x10u;
L1df1fd1:;
x1=MV(ecx,0);
x0=MV(eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
eax=eax+0x10u;
ecx=ecx+0x10u;
L1df1fe3:;
x1=MV(ecx,0);
x0=MV(eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
eax=eax+0x10u;
ecx=ecx+0x10u;
L1df1ff5:;
x1=MV(ecx,0);
x0=MV(eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
eax=eax+0x10u;
ecx=ecx+0x10u;
L1df2007:;
x1=MV(ecx,0);
x0=MV(eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
eax=eax+0x10u;
ecx=ecx+0x10u;
L1df2019:;
x1=MV(ecx,0);
x0=MV(eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
eax=eax+0x10u;
ecx=ecx+0x10u;
L1df202b:;
edx=M32(ebp-0x10u,0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1df2061;}
L1df2033:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1df204f;}
L1df2038:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df206d;}
L1df203d:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df204f:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df2061:;
x0=v_d(M32(ecx,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
L1df206d:;
edx=M32(ebp-0xcu,0);
edx=edx+M32(ebp-0x18u,0);
edi=edi+M32(ebp-0x18u,0);
M32(ebp-0xcu,0)=edx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df1f80;}
L1df2082:;
esp=(ebp-0x28u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1df208e:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df2397;}
L1df2096:;
eax=ecx;
edx=edi;
edi=M32(ebx,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x14u,0)=eax;
M32(ebp-0x18u,0)=ecx;

L1df20b0:;
{u32 a=M32(ebp-0x14u,0),b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
ecx=edi;
if((fa>fb)){goto L1df2136;}
L1df20ba:;
esi=M32(ebp-0x14u,0);
switch(esi){case 0:goto L1df212d;case 1:goto L1df211e;case 2:goto L1df210f;case 3:goto L1df2100;case 4:goto L1df20f1;case 5:goto L1df20e2;case 6:goto L1df20d3;case 7:goto L1df20c4;case 8:goto L1df2375;case 9:goto L1df2360;case 10:goto L1df234b;case 11:goto L1df2336;case 12:goto L1df2321;case 13:goto L1df230c;case 14:goto L1df22f7;case 15:goto L1df22df;default:BADJMP(0x1df20bd,esi);}
L1df20c4:;
x1=MV(edi,0);
eax=(edx+16);
x1=S_addps(x1,MV(edx,0));
ecx=(edi+16);
MV(edx,0)=x1;
L1df20d3:;
x1=MV(ecx,0);
x1=S_addps(x1,MV(eax,0));
MV(eax,0)=x1;
eax=eax+0x10u;
ecx=ecx+0x10u;
L1df20e2:;
x1=MV(ecx,0);
x1=S_addps(x1,MV(eax,0));
MV(eax,0)=x1;
eax=eax+0x10u;
ecx=ecx+0x10u;
L1df20f1:;
x1=MV(ecx,0);
x1=S_addps(x1,MV(eax,0));
MV(eax,0)=x1;
eax=eax+0x10u;
ecx=ecx+0x10u;
L1df2100:;
x1=MV(ecx,0);
x1=S_addps(x1,MV(eax,0));
MV(eax,0)=x1;
eax=eax+0x10u;
ecx=ecx+0x10u;
L1df210f:;
x1=MV(ecx,0);
x1=S_addps(x1,MV(eax,0));
MV(eax,0)=x1;
eax=eax+0x10u;
ecx=ecx+0x10u;
L1df211e:;
x1=MV(ecx,0);
x1=S_addps(x1,MV(eax,0));
MV(eax,0)=x1;
eax=eax+0x10u;
ecx=ecx+0x10u;
L1df212d:;
x1=MV(ecx,0);
x1=S_addps(x1,MV(eax,0));
MV(eax,0)=x1;
L1df2136:;
edi=edi+M32(ebp-0x18u,0);
edx=edx+M32(ebp-0x18u,0);
{u32 t=(ebx+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df20b0;}
L1df2146:;
esp=(ebp-0x28u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1df2152:;
ecx=M32(ebp-0x14u,0);
eax=(edi+16);
x1=MV(edx,0);
x0=MV(ecx,0);
ecx=ecx+0x10u;
edx=edx+0x10u;
x1=S_mulps(x1,x0);
x0=MV(edi,0);
x1=S_addps(x1,x0);
MV(edi,0)=x1;
L1df2170:;
x0=MV(ecx,0);
ecx=ecx+0x10u;
x1=MV(edx,0);
x1=S_mulps(x1,x0);
x0=MV(eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
eax=eax+0x10u;
edx=edx+0x10u;
L1df218b:;
x0=MV(ecx,0);
ecx=ecx+0x10u;
x1=MV(edx,0);
x1=S_mulps(x1,x0);
x0=MV(eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
eax=eax+0x10u;
edx=edx+0x10u;
L1df21a6:;
x0=MV(ecx,0);
ecx=ecx+0x10u;
x1=MV(edx,0);
x1=S_mulps(x1,x0);
x0=MV(eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
eax=eax+0x10u;
edx=edx+0x10u;
L1df21c1:;
x0=MV(ecx,0);
ecx=ecx+0x10u;
x1=MV(edx,0);
x1=S_mulps(x1,x0);
x0=MV(eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
eax=eax+0x10u;
edx=edx+0x10u;
L1df21dc:;
x0=MV(ecx,0);
ecx=ecx+0x10u;
x1=MV(edx,0);
x1=S_mulps(x1,x0);
x0=MV(eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
eax=eax+0x10u;
edx=edx+0x10u;
L1df21f7:;
x0=MV(ecx,0);
ecx=ecx+0x10u;
x1=MV(edx,0);
x1=S_mulps(x1,x0);
x0=MV(eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
eax=eax+0x10u;
edx=edx+0x10u;
L1df2212:;
x0=MV(ecx,0);
ecx=ecx+0x10u;
x1=MV(edx,0);
x1=S_mulps(x1,x0);
x0=MV(eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
eax=eax+0x10u;
edx=edx+0x10u;
L1df222d:;
esi=M32(ebp-0x10u,0);
M32(ebp-0x8u,0)=esi;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa==fb)){goto L1df2277;}
L1df2239:;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa==fb)){goto L1df225e;}
L1df223f:;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df2287;}
L1df2245:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df225e:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df2277:;
x0=v_d(M32(edx,0));
x0=S_mulss(x0,v_d(M32(ecx,0)));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
L1df2287:;
ecx=M32(ebp-0x14u,0);
ecx=ecx+M32(ebp-0x1cu,0);
edi=edi+M32(ebp-0x1cu,0);
{u32 t=(ebx+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=ecx;
if((fa!=fb)){goto L1df1f30;}
L1df229d:;
esp=(ebp-0x28u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1df22a9:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df2397;}
L1df22b1:;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebx,8);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x14u,0)=ecx;
L1df22c6:;
{u32 a=M32(ebp-0x18u,0),b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
edx=M32(ebp-0xcu,0);
if((fa>fb)){goto L1df2381;}
L1df22d5:;
esi=M32(ebp-0x18u,0);
switch(esi){case 0:goto L1df2375;case 1:goto L1df2360;case 2:goto L1df234b;case 3:goto L1df2336;case 4:goto L1df2321;case 5:goto L1df230c;case 6:goto L1df22f7;case 7:goto L1df22df;default:BADJMP(0x1df22d8,esi);}
L1df22df:;
ecx=M32(ebp-0x14u,0);
eax=(edi+16);
x1=MV(ecx,0);
ecx=ecx+0x10u;
x1=S_mulps(x1,MV(edx,0));
edx=edx+0x10u;
x1=S_addps(x1,MV(edi,0));
MV(edi,0)=x1;
L1df22f7:;
x1=MV(edx,0);
x1=S_mulps(x1,MV(ecx,0));
ecx=ecx+0x10u;
x1=S_addps(x1,MV(eax,0));
MV(eax,0)=x1;
eax=eax+0x10u;
edx=edx+0x10u;
L1df230c:;
x1=MV(edx,0);
x1=S_mulps(x1,MV(ecx,0));
ecx=ecx+0x10u;
x1=S_addps(x1,MV(eax,0));
MV(eax,0)=x1;
eax=eax+0x10u;
edx=edx+0x10u;
L1df2321:;
x1=MV(edx,0);
x1=S_mulps(x1,MV(ecx,0));
ecx=ecx+0x10u;
x1=S_addps(x1,MV(eax,0));
MV(eax,0)=x1;
eax=eax+0x10u;
edx=edx+0x10u;
L1df2336:;
x1=MV(edx,0);
x1=S_mulps(x1,MV(ecx,0));
ecx=ecx+0x10u;
x1=S_addps(x1,MV(eax,0));
MV(eax,0)=x1;
eax=eax+0x10u;
edx=edx+0x10u;
L1df234b:;
x1=MV(edx,0);
x1=S_mulps(x1,MV(ecx,0));
ecx=ecx+0x10u;
x1=S_addps(x1,MV(eax,0));
MV(eax,0)=x1;
eax=eax+0x10u;
edx=edx+0x10u;
L1df2360:;
x1=MV(edx,0);
x1=S_mulps(x1,MV(ecx,0));
ecx=ecx+0x10u;
x1=S_addps(x1,MV(eax,0));
MV(eax,0)=x1;
eax=eax+0x10u;
edx=edx+0x10u;
L1df2375:;
x1=MV(edx,0);
x1=S_mulps(x1,MV(ecx,0));
x1=S_addps(x1,MV(eax,0));
MV(eax,0)=x1;
L1df2381:;
ecx=M32(ebp-0x14u,0);
ecx=ecx+M32(ebp-0x1cu,0);
edi=edi+M32(ebp-0x1cu,0);
{u32 t=(ebx+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=ecx;
if((fa!=fb)){goto L1df22c6;}
L1df2397:;
esp=(ebp-0x28u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1df2430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1df2430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,20);
edx=M32(ebp,16);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
x2=v_d(M32(eax,0));
esi=edx;
eax=M32(ebp,12);
x3=x2;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x3=S_shufps(x3,x3,0);
if((fa==fb)){goto L1df249b;}
L1df245a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df2474;}
L1df245e:;

L1df2460:;
x0=MV(ecx,0);
ecx=ecx+0x10u;
x0=S_mulps(x0,x3);
MV(eax,0)=x0;
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df2460;}
L1df2474:;
{u32 b=0x3u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1df24da;}
L1df2479:;
ecx=ecx-eax;

L1df2480:;
eax=(eax+4);
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx+eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df2480;}
L1df2496:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1df249b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df24b7;}
L1df249f:;

L1df24a0:;
x1=MV(ecx,0);
ecx=ecx+0x10u;
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(eax,0));
MV(eax,0)=x1;
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df24a0;}
L1df24b7:;
{u32 b=0x3u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1df24da;}
L1df24bc:;

L1df24c0:;
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df24c0;}
L1df24da:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1df24e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1df24e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,20);
edx=M32(ebp,16);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
x4=v_d(M32(eax,0));
esi=edx;
x5=v_d(M32(eax,128));
x3=x4;
eax=M32(ebp,12);
x0=x5;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x3=S_unpcklps(x3,x0);
x3=S_movlhps(x3,x3);
if((fa==fb)){goto L1df2579;}
L1df2517:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df2544;}
L1df251b:;

L1df2520:;
x1=MV(ecx,0);
ecx=ecx+0x10u;
x0=x1;
x0=S_unpcklps(x0,x1);
x1=S_unpckhps(x1,x1);
x0=S_mulps(x0,x3);
x1=S_mulps(x1,x3);
MV(eax,0)=x0;
MV(eax,16)=x1;
eax=eax+0x20u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df2520;}
L1df2544:;
{u32 b=0x3u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1df25dc;}
L1df254d:;

L1df2550:;
x1=v_d(M32(ecx,0));
ecx=(ecx+4);
eax=(eax+8);
x0=x1;
x0=S_mulss(x0,x4);
x1=S_mulss(x1,x5);
M32(eax-0x8u,0)=x0[0];
M32(eax-0x4u,0)=x1[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df2550;}
L1df2574:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1df2579:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df25ab;}
L1df257d:;

L1df2580:;
x2=MV(ecx,0);
ecx=ecx+0x10u;
x1=x2;
x1=S_unpckhps(x1,x2);
x2=S_unpcklps(x2,x2);
x2=S_mulps(x2,x3);
x1=S_mulps(x1,x3);
x2=S_addps(x2,MV(eax,0));
x1=S_addps(x1,MV(eax,16));
MV(eax,0)=x2;
MV(eax,16)=x1;
eax=eax+0x20u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df2580;}
L1df25ab:;
{u32 b=0x3u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1df25dc;}
L1df25b0:;
x1=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=x1;
x1=S_mulss(x1,x5);
x0=S_mulss(x0,x4);
x1=S_addss(x1,v_d(M32(eax,4)));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,4)=x1[0];
M32(eax,0)=x0[0];
eax=eax+0x8u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df25b0;}
L1df25dc:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1df25f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1df25f0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
x4=v_d(M32(eax,0));
edi=esi;
x5=v_d(M32(eax,132));
x3=x4;
x0=x5;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x3=S_unpcklps(x3,x0);
x3=S_movlhps(x3,x3);
if((fa==fb)){goto L1df268d;}
L1df2631:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df2654;}
L1df2635:;
x0=MV(ecx,0);
x0=S_mulps(x0,x3);
MV(edx,0)=x0;
x0=MV(ecx,16);
ecx=ecx+0x20u;
x0=S_mulps(x0,x3);
MV(edx,16)=x0;
edx=edx+0x20u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df2635;}
L1df2654:;
{u32 b=0x3u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr==0)){goto L1df26ec;}
L1df265d:;
ecx=ecx-edx;

L1df2660:;
edx=(edx+8);
x0=x4;
x0=S_mulss(x0,v_d(M32(ecx+edx-0x8u,0)));
M32(edx-0x8u,0)=x0[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(ecx+edx-0x4u,0)));
M32(edx-0x4u,0)=x0[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df2660;}
L1df2684:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1df268d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df26b7;}
L1df2691:;
x1=MV(ecx,0);
x2=MV(ecx,16);
ecx=ecx+0x20u;
x1=S_mulps(x1,x3);
x2=S_mulps(x2,x3);
x1=S_addps(x1,MV(edx,0));
x2=S_addps(x2,MV(edx,16));
MV(edx,0)=x1;
MV(edx,16)=x2;
edx=edx+0x20u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df2691;}
L1df26b7:;
{u32 b=0x3u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr==0)){goto L1df26ec;}
L1df26bc:;

L1df26c0:;
x0=x4;
x0=S_mulss(x0,v_d(M32(ecx,0)));
x0=S_addss(x0,v_d(M32(edx,0)));
M32(edx,0)=x0[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(ecx,4)));
ecx=ecx+0x8u;
x0=S_addss(x0,v_d(M32(edx,4)));
M32(edx,4)=x0[0];
edx=edx+0x8u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df26c0;}
L1df26ec:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1df2700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1df2700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x1cu;
eax=M32(ebp,20);
edx=M32(ebp,16);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
x5=v_d(M32(eax,0));
esi=edx;
x0=v_d(M32(eax,256));
x2=x5;
x3=v_d(M32(eax,128));
x7=v_d(M32(eax,384));
x1=x3;
x6=v_d(M32(eax,512));
x4=v_d(M32(eax,640));
x2=S_unpcklps(x2,x0);
MV(esp,16)=x2;
x2=x7;
x0=MV(esp,16);
x1=S_unpcklps(x1,x2);
x2=x3;
x0=S_unpcklps(x0,x1);
x1=x4;
MV(esp,16)=x0;
x0=x5;
x5=x6;
x1=S_unpcklps(x1,x2);
x5=S_unpcklps(x5,x0);
x2=x4;
x0=x6;
x5=S_unpcklps(x5,x1);
x6=v_d(M32(eax,256));
x1=x7;
eax=M32(ebp,12);
x6=S_unpcklps(x6,x0);
x1=S_unpcklps(x1,x2);
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x6=S_unpcklps(x6,x1);
if((fa==fb)){goto L1df2819;}
L1df279c:;
x3=MV(esp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df27e7;}
L1df27a5:;

L1df27b0:;
x1=v_d(M32(ecx,0));
x2=v_d(M32(ecx,4));
ecx=ecx+0x8u;
x1=S_shufps(x1,x1,0);
x2=S_shufps(x2,x2,0);
x0=x1;
x1=S_shufps(x1,x2,0);
x0=S_mulps(x0,x3);
x1=S_mulps(x1,x5);
x2=S_mulps(x2,x6);
MV(eax,0)=x0;
MV(eax,16)=x1;
MV(eax,32)=x2;
eax=eax+0x30u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df27b0;}
L1df27e7:;
{u32 b=0x1u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1df28a0;}
L1df27f0:;
x1=v_d(M32(ecx,0));
ecx=(ecx+4);
x1=S_shufps(x1,x1,0);
eax=(eax+24);
x0=x1;
x1=S_mulps(x1,x5);
x0=S_mulps(x0,x3);
MV(eax-0x18u,0)=x0;
M64(eax-0x8u,0)=v_lo64(x1);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df27f0;}
L1df2814:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1df2819:;
x4=MV(esp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df2864;}
L1df2822:;
x2=v_d(M32(ecx,0));
x3=v_d(M32(ecx,4));
ecx=ecx+0x8u;
x2=S_shufps(x2,x2,0);
x3=S_shufps(x3,x3,0);
x1=x2;
x1=S_shufps(x1,x3,0);
x2=S_mulps(x2,x4);
x1=S_mulps(x1,x5);
x3=S_mulps(x3,x6);
x2=S_addps(x2,MV(eax,0));
x1=S_addps(x1,MV(eax,16));
x3=S_addps(x3,MV(eax,32));
MV(eax,0)=x2;
MV(eax,16)=x1;
MV(eax,32)=x3;
eax=eax+0x30u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df2822;}
L1df2864:;
{u32 b=0x1u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1df28a0;}
L1df2869:;

L1df2870:;
x2=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=MV(eax,16);
x2=S_shufps(x2,x2,0);
x1=x2;
x2=S_mulps(x2,x4);
x1=S_mulps(x1,x5);
x1=S_addps(x1,x0);
x0=MV(eax,0);
x2=S_addps(x2,x0);
MV(eax,0)=x2;
M64(eax,16)=v_lo64(x1);
eax=eax+0x18u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df2870;}
L1df28a0:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1df28b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 zf=0;
L1df28b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x78u;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
x4=v_d(M32(esi,0));
x5=v_d(M32(esi,4));
x6=v_d(M32(esi,128));
x7=v_d(M32(esi,132));
x3=v_d(M32(esi,256));
M32(esp,12)=x4[0];
M32(esp,16)=x5[0];
M32(esp,24)=x6[0];
M32(esp,20)=x7[0];
M32(esp,28)=x3[0];
if((fa==fb)){goto L1df2939;}
L1df2906:;
eax=M32(ebp,16);
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1df2918)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=v_d(M32(esp,24));
esp=esp+0xcu;
x7=v_d(M32(esp,20));
x5=v_d(M32(esp,16));
x6=v_d(M32(esp,24));
x3=v_d(M32(esp,28));
L1df2939:;
x1=v_d(M32(0x399a940u,0));
x0=x5;
x2=v_d(M32(0x398f78cu,0));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df2ac2;}
L1df2958:;
x0=x6;
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df2ac2;}
L1df2967:;
x0=x3;
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df2ac2;}
L1df2976:;
x0=v_d(M32(esi,260));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df2ac2;}
L1df298a:;
x0=v_d(M32(esi,384));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df2ac2;}
L1df299e:;
x0=v_d(M32(esi,388));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df2ac2;}
L1df29b2:;
x0=v_d(M32(esi,512));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df2ac2;}
L1df29c6:;
x0=v_d(M32(esi,516));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df2ac2;}
L1df29da:;
x0=v_d(M32(esi,640));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df2ac2;}
L1df29ee:;
x0=v_d(M32(esi,644));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df2ac2;}
L1df2a02:;
ecx=M32(ebp,16);
x1=x7;
eax=M32(ebp,8);
x5=x4;
x2=(V){0,0,0,0};
x5=S_unpcklps(x5,x1);
x0=(V){0,0,0,0};
x6=(V){0,0,0,0};
edx=ecx;
x2=x7;
x0=x4;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
x6=S_unpcklps(x6,x0);
x1=(V){0,0,0,0};
x1=S_unpcklps(x1,x2);
x6=S_unpcklps(x6,x1);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df2a7d;}
L1df2a35:;
x3=MV(eax,0);
x4=MV(eax,16);
x2=x3;
x1=x4;
x3=S_mulps(x3,x5);
eax=eax+0x20u;
x2=S_mulps(x2,x6);
x1=S_mulps(x1,x5);
x3=S_addps(x3,MV(edi,0));
x2=S_addps(x2,MV(edi,16));
x4=S_mulps(x4,x6);
x1=S_addps(x1,MV(edi,48));
x4=S_addps(x4,MV(edi,64));
MV(edi,0)=x3;
MV(edi,16)=x2;
MV(edi,48)=x1;
MV(edi,64)=x4;
edi=edi+0x60u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df2a35;}
L1df2a77:;
x4=v_d(M32(esp,12));
L1df2a7d:;
{u32 b=0x3u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L1df2d38;}
L1df2a86:;

L1df2a90:;
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,0)));
x0=S_addss(x0,v_d(M32(edi,0)));
M32(edi,0)=x0[0];
x0=x7;
x0=S_mulss(x0,v_d(M32(eax,4)));
eax=eax+0x8u;
x0=S_addss(x0,v_d(M32(edi,4)));
M32(edi,4)=x0[0];
edi=edi+0x18u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df2a90;}
L1df2abc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1df2ac2:;
x0=x3;
eax=M32(ebp,16);
x2=x4;
ecx=M32(ebp,8);
x2=S_unpcklps(x2,x0);
x1=x6;
MV(esp,64)=x2;
edx=eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;zf=((i32)r==0);}
x2=v_d(M32(esi,384));
x0=MV(esp,64);
x1=S_unpcklps(x1,x2);
x2=x5;
x0=S_unpcklps(x0,x1);
x1=x7;
MV(esp,64)=x0;
x0=v_d(M32(esi,260));
x2=S_unpcklps(x2,x0);
MV(esp,80)=x2;
x2=v_d(M32(esi,388));
x0=MV(esp,80);
x1=S_unpcklps(x1,x2);
x2=v_d(M32(esi,512));
x0=S_unpcklps(x0,x1);
x1=v_d(M32(esi,640));
MV(esp,80)=x0;
x0=x4;
x2=S_unpcklps(x2,x0);
MV(esp,32)=x2;
x2=x6;
x0=MV(esp,32);
x1=S_unpcklps(x1,x2);
x2=v_d(M32(esi,516));
x0=S_unpcklps(x0,x1);
x1=v_d(M32(esi,644));
MV(esp,32)=x0;
x0=x5;
x2=S_unpcklps(x2,x0);
MV(esp,48)=x2;
x2=x7;
x0=MV(esp,48);
x1=S_unpcklps(x1,x2);
x2=v_d(M32(esi,640));
x0=S_unpcklps(x0,x1);
x1=v_d(M32(esi,384));
MV(esp,48)=x0;
x0=v_d(M32(esi,512));
x3=S_unpcklps(x3,x0);
x0=v_d(M32(esi,516));
x1=S_unpcklps(x1,x2);
x2=v_d(M32(esi,644));
x3=S_unpcklps(x3,x1);
x1=v_d(M32(esi,388));
MV(esp,96)=x3;
x3=v_d(M32(esi,260));
x3=S_unpcklps(x3,x0);
x1=S_unpcklps(x1,x2);
x3=S_unpcklps(x3,x1);
MV(esp,112)=x3;
if(zf){goto L1df2c53;}
L1df2bd5:;
x2=MV(ecx,0);
ecx=ecx+0x10u;
x5=x2;
x4=x2;
x5=S_shufps(x5,x2,0);
x3=x2;
x4=S_shufps(x4,x2,170);
x1=x5;
x5=S_mulps(x5,MV(esp,64));
x1=S_shufps(x1,x4,68);
x1=S_mulps(x1,MV(esp,32));
x4=S_mulps(x4,MV(esp,96));
x5=S_addps(x5,MV(edi,0));
x1=S_addps(x1,MV(edi,16));
x3=S_shufps(x3,x2,85);
x4=S_addps(x4,MV(edi,32));
x2=S_shufps(x2,x2,255);
x0=x3;
x3=S_mulps(x3,MV(esp,80));
x0=S_shufps(x0,x2,68);
x0=S_mulps(x0,MV(esp,48));
x2=S_mulps(x2,MV(esp,112));
x5=S_addps(x5,x3);
x1=S_addps(x1,x0);
x4=S_addps(x4,x2);
MV(edi,0)=x5;
MV(edi,16)=x1;
MV(edi,32)=x4;
edi=edi+0x30u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df2bd5;}
L1df2c47:;
x4=v_d(M32(esp,12));
x5=v_d(M32(esp,16));
L1df2c53:;
{u32 b=0x1u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1df2d38;}
L1df2c5c:;
edi=edi+0x8u;

L1df2c60:;
x3=v_d(M32(ecx,4));
x2=v_d(M32(ecx,0));
x1=x3;
x1=S_mulss(x1,x5);
x0=x2;
ecx=ecx+0x8u;
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x6);
x1=S_addss(x1,v_d(M32(edi-0x8u,0)));
M32(edi-0x8u,0)=x1[0];
x1=x3;
x1=S_mulss(x1,x7);
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,256)));
x1=S_addss(x1,v_d(M32(edi-0x4u,0)));
M32(edi-0x4u,0)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(esi,260)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,384)));
x1=S_addss(x1,v_d(M32(edi,0)));
M32(edi,0)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(esi,388)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,512)));
x2=S_mulss(x2,v_d(M32(esi,640)));
x1=S_addss(x1,v_d(M32(edi,4)));
M32(edi,4)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(esi,516)));
x3=S_mulss(x3,v_d(M32(esi,644)));
x1=S_addss(x1,x0);
x3=S_addss(x3,x2);
x1=S_addss(x1,v_d(M32(edi,8)));
x3=S_addss(x3,v_d(M32(edi,12)));
M32(edi,8)=x1[0];
M32(edi,12)=x3[0];
edi=edi+0x18u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df2c60;}
L1df2d38:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1df2d40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L1df2d40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x108u;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M32(esp,12)=eax;
x0=MV(esi,512);
x4=MV(esi,0);
x6=MV(esi,128);
x1=MV(esi,256);
x3=MV(esi,384);
MV(esp,112)=x0;
x0=MV(esi,640);
MV(esp,144)=x4;
MV(esp,160)=x6;
MV(esp,80)=x1;
MV(esp,96)=x3;
MV(esp,128)=x0;
if((fa==fb)){goto L1df2ddc;}
L1df2dae:;
eax=(edi+edi*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1df2dbf)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=MV(esp,156);
esp=esp+0xcu;
x6=MV(esp,160);
x1=MV(esp,80);
x3=MV(esp,96);
L1df2ddc:;
eax=edi;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
if(zf){goto L1df2fdc;}
L1df2de6:;
edx=M32(ebp,12);
ecx=M32(esp,12);
edx=edx+0x20u;
L1df2df0:;
x5=MV(ecx,0);
x0=MV(edx-0x10u,0);
x7=x5;
x2=MV(ecx,16);
x7=S_mulps(x7,x1);
x1=x5;
x1=S_mulps(x1,x3);
x3=x5;
x3=S_mulps(x3,MV(esp,112));
MV(esp,224)=x0;
x0=MV(edx,0);
MV(esp,256)=x0;
MV(esp,32)=x3;
x0=x5;
x0=S_mulps(x0,x4);
x3=x2;
x3=S_mulps(x3,x4);
x4=x2;
x4=S_mulps(x4,MV(esp,80));
MV(esp,16)=x0;
x0=x5;
x5=S_mulps(x5,MV(esp,128));
x0=S_mulps(x0,x6);
MV(esp,48)=x3;
x3=x2;
x3=S_mulps(x3,x6);
x6=x2;
x6=S_mulps(x6,MV(esp,112));
MV(esp,64)=x4;
x4=x2;
x2=S_mulps(x2,MV(esp,128));
x4=S_mulps(x4,MV(esp,96));
MV(esp,176)=x6;
MV(esp,192)=x2;
x2=MV(esp,16);
x6=x2;
x2=S_shufps(x2,x0,238);
x6=S_shufps(x6,x0,68);
x0=MV(esp,32);
MV(esp,16)=x2;
x2=x7;
x7=S_shufps(x7,x1,238);
x2=S_shufps(x2,x1,68);
x1=MV(esp,64);
MV(esp,208)=x7;
x7=x0;
x0=S_shufps(x0,x5,238);
MV(esp,32)=x0;
x0=MV(esp,48);
x7=S_shufps(x7,x5,68);
x5=x0;
x0=S_shufps(x0,x3,238);
MV(esp,48)=x0;
x0=x1;
x1=S_shufps(x1,x4,238);
MV(esp,64)=x1;
x1=x6;
x1=S_shufps(x1,x2,136);
x1=S_addps(x1,MV(edx-0x20u,0));
x0=S_shufps(x0,x4,68);
x4=MV(esp,176);
x6=S_shufps(x6,x2,221);
MV(esp,240)=x0;
x1=S_addps(x1,x6);
x5=S_shufps(x5,x3,68);
x6=MV(esp,16);
x3=x4;
x3=S_shufps(x3,MV(esp,192),68);
x0=x6;
x0=S_shufps(x0,MV(esp,208),136);
x6=S_shufps(x6,MV(esp,208),221);
x4=S_shufps(x4,MV(esp,192),238);
x1=S_addps(x1,x0);
x1=S_addps(x1,x6);
MV(edx-0x20u,0)=x1;
x1=x7;
x1=S_shufps(x1,x5,136);
x1=S_addps(x1,MV(esp,224));
x7=S_shufps(x7,x5,221);
x5=MV(esp,32);
x1=S_addps(x1,x7);
x2=MV(esp,64);
x0=x5;
x0=S_shufps(x0,MV(esp,48),136);
ecx=ecx+0x20u;
x5=S_shufps(x5,MV(esp,48),221);
x1=S_addps(x1,x0);
x0=MV(esp,240);
x6=MV(esp,160);
x1=S_addps(x1,x5);
MV(edx-0x10u,0)=x1;
x1=x0;
x1=S_shufps(x1,x3,136);
x1=S_addps(x1,MV(esp,256));
x0=S_shufps(x0,x3,221);
x3=MV(esp,96);
x1=S_addps(x1,x0);
x0=x2;
x0=S_shufps(x0,x4,136);
x2=S_shufps(x2,x4,221);
x4=MV(esp,144);
x1=S_addps(x1,x0);
x1=S_addps(x1,x2);
MV(edx,0)=x1;
edx=edx+0x30u;
x1=MV(esp,80);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df2df0;}
L1df2fdc:;
ecx=M32(ebp,12);
{u32 b=0x1u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr==0)){goto L1df3192;}
L1df2fe8:;
x6=v_d(M32(esi,4));
eax=(ecx+8);
ecx=M32(ebp,8);
x7=v_d(M32(esi,0));
ecx=ecx+0x8u;

L1df3000:;
x3=v_d(M32(ecx-0x4u,0));
x5=v_d(M32(ecx-0x8u,0));
x1=x3;
x2=v_d(M32(ecx,0));
x0=x5;
x0=S_mulss(x0,x7);
x1=S_mulss(x1,x6);
x4=v_d(M32(ecx,4));
ecx=ecx+0x10u;
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,8)));
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(esi,12)));
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(esi,132)));
x1=S_addss(x1,v_d(M32(eax-0x8u,0)));
M32(eax-0x8u,0)=x1[0];
x1=x5;
x1=S_mulss(x1,v_d(M32(esi,128)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,136)));
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(esi,140)));
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(esi,260)));
x1=S_addss(x1,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x1[0];
x1=x5;
x1=S_mulss(x1,v_d(M32(esi,256)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,264)));
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(esi,268)));
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(esi,388)));
x1=S_addss(x1,v_d(M32(eax,0)));
M32(eax,0)=x1[0];
x1=x5;
x1=S_mulss(x1,v_d(M32(esi,384)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,392)));
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(esi,396)));
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(esi,516)));
x3=S_mulss(x3,v_d(M32(esi,644)));
x1=S_addss(x1,v_d(M32(eax,4)));
M32(eax,4)=x1[0];
x1=x5;
x1=S_mulss(x1,v_d(M32(esi,512)));
x5=S_mulss(x5,v_d(M32(esi,640)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,520)));
x2=S_mulss(x2,v_d(M32(esi,648)));
x5=S_addss(x5,x3);
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(esi,524)));
x4=S_mulss(x4,v_d(M32(esi,652)));
x5=S_addss(x5,x2);
x1=S_addss(x1,x0);
x5=S_addss(x5,x4);
x1=S_addss(x1,v_d(M32(eax,8)));
x5=S_addss(x5,v_d(M32(eax,12)));
M32(eax,8)=x1[0];
M32(eax,12)=x5[0];
eax=eax+0x18u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df3000;}
L1df3192:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1df31a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1df31a0:;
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
esi=edx;
edi=ecx;
eax=0x90u;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x8u,0)=edi;
esp=(esp-eax)&0xfffffff0u;
edx=M32(ebx,20);
eax=(esp+15);
x1=v_d(M32(0x398fe6cu,0));
eax=eax&0xfffffff0u;
ecx=0;
M32(ebp-0xcu,0)=eax;
M8(ebp-0x1u,0)=0x1u;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df329a;}
L1df31f3:;
edx=M32(ebx,12);
ecx=(eax+8);
eax=M32(ebx,20);
edx=edx+0x108u;
eax=eax+0xfffffffcu;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=eax;
edi=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x14u,0)=eax;


L1df3220:;
x0=v_d(M32(edx-0x108u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ecx-0x8u,0)=x0[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1df323a;}
L1df3236:;
M8(ebp-0x1u,0)=0x0u;
L1df323a:;
x0=v_d(M32(edx-0x84u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ecx-0x4u,0)=x0[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1df3254;}
L1df3250:;
M8(ebp-0x1u,0)=0x0u;
L1df3254:;
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ecx,0)=x0[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1df3269;}
L1df3265:;
M8(ebp-0x1u,0)=0x0u;
L1df3269:;
x0=v_d(M32(edx,132));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ecx,4)=x0[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1df3283;}
L1df327f:;
M8(ebp-0x1u,0)=0x0u;
L1df3283:;
edx=edx+0x210u;
ecx=ecx+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df3220;}
L1df3291:;
edi=M32(ebp-0x8u,0);
ecx=M32(ebp-0x14u,0);
edx=M32(ebx,20);
L1df329a:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1df32da;}
L1df329e:;
edi=M32(ebp-0xcu,0);
esi=M32(ebx,20);
edx=ecx*0x84u;
edx=edx+M32(ebx,12);

L1df32b0:;
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(edi+ecx*4,0)=x0[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1df32c6;}
L1df32c2:;
M8(ebp-0x1u,0)=0x0u;
L1df32c6:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x84u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df32b0;}
L1df32d1:;
esi=M32(ebp-0x18u,0);
edi=M32(ebp-0x8u,0);
edx=M32(ebx,20);
L1df32da:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df32f5;}
L1df32e0:;
eax=M32(ebx,8);
eax=eax*edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1df32f2)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1df32f5:;
eax=M32(ebx,8);
ecx=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df33a1;}
L1df3307:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df3360;}
L1df330b:;

L1df3310:;
x1=MV(edi,0);
x1=S_addps(x1,MV(esi,0));
MV(esi,0)=x1;
x1=MV(edi,16);
x1=S_addps(x1,MV(esi,16));
MV(esi,16)=x1;
x1=MV(edi,32);
x1=S_addps(x1,MV(esi,32));
MV(esi,32)=x1;
x1=MV(edi,48);
x1=S_addps(x1,MV(esi,48));
MV(esi,48)=x1;
x1=MV(edi,64);
x1=S_addps(x1,MV(esi,64));
MV(esi,64)=x1;
x1=MV(edi,80);
edi=edi+0x60u;
x1=S_addps(x1,MV(esi,80));
MV(esi,80)=x1;
esi=esi+0x60u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df3310;}
L1df3360:;
{u32 b=0x3u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1df347c;}
L1df3369:;
edi=edi-esi;

L1df3370:;
x0=MV(esi,16);
x2=MV(edi+esi,16);
x1=MV(edi+esi,0);
x2=S_addps(x2,x0);
x0=MV(esi,0);
x1=S_addps(x1,x0);
MV(esi,0)=x1;
M64(esi,16)=v_lo64(x2);
esi=esi+0x18u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df3370;}
L1df3395:;
esp=(ebp-0x20u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1df33a1:;
edx=M32(ebp-0xcu,0);
x1=v_d(M32(edx,4));
x0=v_d(M32(edx,20));
x2=v_d(M32(edx,0));
x5=v_d(M32(edx,16));
x3=v_q(M64(edx,8));
x6=MV(edx,0);
x2=S_unpcklps(x2,x1);
x1=x0;
x5=S_unpcklps(x5,x0);
x5=S_movlhps(x5,x2);
x2=v_d(M32(edx,16));
x2=S_unpcklps(x2,x1);
x3=S_movlhps(x3,x2);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df3442;}
L1df33da:;

L1df33e0:;
x1=MV(edi,0);
x1=S_mulps(x1,x6);
x1=S_addps(x1,MV(esi,0));
MV(esi,0)=x1;
x1=MV(edi,16);
x1=S_mulps(x1,x5);
x1=S_addps(x1,MV(esi,16));
MV(esi,16)=x1;
x1=MV(edi,32);
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(esi,32));
MV(esi,32)=x1;
x1=MV(edi,48);
x1=S_mulps(x1,x6);
x1=S_addps(x1,MV(esi,48));
MV(esi,48)=x1;
x1=MV(edi,64);
x1=S_mulps(x1,x5);
x1=S_addps(x1,MV(esi,64));
MV(esi,64)=x1;
x1=MV(edi,80);
edi=edi+0x60u;
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(esi,80));
MV(esi,80)=x1;
esi=esi+0x60u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df33e0;}
L1df3442:;
{u32 b=0x3u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(((i32)fr==0)){goto L1df347c;}
L1df3447:;

L1df3450:;
x2=MV(edi,16);
x0=MV(esi,16);
x1=MV(edi,0);
edi=edi+0x18u;
x2=S_mulps(x2,x5);
x1=S_mulps(x1,x6);
x2=S_addps(x2,x0);
x0=MV(esi,0);
x1=S_addps(x1,x0);
MV(esi,0)=x1;
M64(esi,16)=v_lo64(x2);
esi=esi+0x18u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df3450;}
L1df347c:;
esp=(ebp-0x20u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1df3490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1df3490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,20);
edx=M32(ebp,16);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
x2=v_d(M32(eax,384));
esi=edx;
x0=v_d(M32(eax,256));
x1=v_d(M32(eax,128));
x5=v_d(M32(eax,0));
x6=v_d(M32(eax,512));
x1=S_unpcklps(x1,x2);
x2=v_d(M32(eax,896));
x5=S_unpcklps(x5,x0);
x0=v_d(M32(eax,768));
x5=S_unpcklps(x5,x1);
x1=v_d(M32(eax,640));
eax=M32(ebp,12);
x6=S_unpcklps(x6,x0);
x1=S_unpcklps(x1,x2);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x6=S_unpcklps(x6,x1);
if((fa==fb)){goto L1df35a9;}
L1df3501:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df356f;}
L1df3505:;
x4=MV(ecx,0);
ecx=ecx+0x10u;
x1=x4;
x2=x4;
x1=S_shufps(x1,x4,0);
x3=x4;
x0=x1;
x2=S_shufps(x2,x4,85);
x0=S_mulps(x0,x5);
x1=S_mulps(x1,x6);
x3=S_shufps(x3,x4,170);
MV(eax,0)=x0;
x0=x2;
x0=S_mulps(x0,x5);
MV(eax,16)=x1;
x2=S_mulps(x2,x6);
MV(eax,32)=x0;
x0=x3;
x0=S_mulps(x0,x5);
MV(eax,48)=x2;
x4=S_shufps(x4,x4,255);
x3=S_mulps(x3,x6);
MV(eax,64)=x0;
x0=x4;
x0=S_mulps(x0,x5);
x4=S_mulps(x4,x6);
MV(eax,80)=x3;
MV(eax,96)=x0;
MV(eax,112)=x4;
eax=eax-0xffffff80u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df3505;}
L1df356f:;
{u32 b=0x3u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1df366d;}
L1df3578:;

L1df3580:;
x1=v_d(M32(ecx,0));
ecx=(ecx+4);
x1=S_shufps(x1,x1,0);
eax=(eax+32);
x0=x1;
x1=S_mulps(x1,x6);
x0=S_mulps(x0,x5);
MV(eax-0x20u,0)=x0;
MV(eax-0x10u,0)=x1;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df3580;}
L1df35a4:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1df35a9:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df363e;}
L1df35b1:;
x3=MV(ecx,0);
ecx=ecx+0x10u;
x2=x3;
x2=S_shufps(x2,x3,0);
x1=x2;
x2=S_mulps(x2,x5);
x1=S_mulps(x1,x6);
x2=S_addps(x2,MV(eax,0));
x1=S_addps(x1,MV(eax,16));
MV(eax,0)=x2;
x2=x3;
x2=S_shufps(x2,x3,85);
MV(eax,16)=x1;
x1=x2;
x2=S_mulps(x2,x5);
x1=S_mulps(x1,x6);
x2=S_addps(x2,MV(eax,32));
x1=S_addps(x1,MV(eax,48));
MV(eax,32)=x2;
x2=x3;
x2=S_shufps(x2,x3,170);
MV(eax,48)=x1;
x1=x2;
x1=S_mulps(x1,x6);
x2=S_mulps(x2,x5);
x3=S_shufps(x3,x3,255);
x1=S_addps(x1,MV(eax,80));
x2=S_addps(x2,MV(eax,64));
MV(eax,64)=x2;
MV(eax,80)=x1;
x1=x3;
x3=S_mulps(x3,x5);
x1=S_mulps(x1,x6);
x3=S_addps(x3,MV(eax,96));
x1=S_addps(x1,MV(eax,112));
MV(eax,96)=x3;
MV(eax,112)=x1;
eax=eax-0xffffff80u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df35b1;}
L1df363e:;
{u32 b=0x3u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1df366d;}
L1df3643:;
x2=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x2=S_shufps(x2,x2,0);
x1=x2;
x2=S_mulps(x2,x5);
x1=S_mulps(x1,x6);
x2=S_addps(x2,MV(eax,0));
x1=S_addps(x1,MV(eax,16));
MV(eax,0)=x2;
MV(eax,16)=x1;
eax=eax+0x20u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df3643;}
L1df366d:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1df3680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1df3680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xa8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,32);
eax=esi;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,24);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
x0=v_d(eax);
eax=edi;
eax=eax&0x3u;
x7=S_pshufd(x7,x0,0);
MV(esp,128)=x7;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1df36dd;}
L1df36b8:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1df36d4;}
L1df36bd:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1df36cb;}
L1df36c2:;
eax=eax|0xffffffffu;
ecx=ecx|eax;
edx=edx|eax;
goto L1df36e3;
L1df36cb:;
ecx=ecx|0xffffffffu;
eax=0;
edx=edx|ecx;
goto L1df36e3;
L1df36d4:;
eax=0;
ecx=0;
edx=edx|0xffffffffu;
goto L1df36e3;
L1df36dd:;
eax=0;
ecx=0;
edx=0;
L1df36e3:;
M32(esp,8)=0xffffffffu;
x5=v_d(M32(esp,8));
x0=v_d(ecx);
ecx=M32(ebp,16);
x2=v_d(eax);
x1=v_d(edx);
x5=S_punpckldq(x5,x0);
x1=S_punpckldq(x1,x2);
x5=S_punpckldq(x5,x1);
MV(esp,160)=x5;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1df4798;}
L1df371c:;
edx=(edi*4);
eax=(edi-0x1u);
M32(esp,124)=edx;
edx=M32(ebp,20);
edi=M32(ebp,8);
M32(esp,12)=eax;
L1df3734:;
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1df477d;}
L1df373d:;
eax=M8(eax+0x1df47c0u,0);
switch(eax){case 0:goto L1df374b;case 1:goto L1df3829;case 2:goto L1df395d;case 3:goto L1df3ae5;case 4:goto L1df3cb5;case 5:goto L1df3ef1;case 6:goto L1df4170;case 7:goto L1df443d;default:BADJMP(0x1df3744,eax);}
L1df374b:;
x6=MV(edi,0);
edi=M32(ebp,28);
ecx=edx;
edx=M32(ebp,12);
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
x6=S_andps(x6,x5);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df37d5;}
L1df3762:;
x4=MV(ecx,256);
x5=MV(ecx,0);
x1=MV(ecx,384);
x0=MV(ecx,128);
ecx=ecx+0x200u;
x1=S_mulps(x1,x6);
x0=S_mulps(x0,x6);
x5=S_mulps(x5,x6);
x4=S_mulps(x4,x6);
x3=x5;
x5=S_shufps(x5,x0,238);
x3=S_shufps(x3,x0,68);
x2=x4;
x0=x3;
x2=S_shufps(x2,x1,68);
x4=S_shufps(x4,x1,238);
x1=MV(edx,0);
x0=S_shufps(x0,x2,136);
x1=S_andps(x1,x7);
x3=S_shufps(x3,x2,221);
x1=S_addps(x1,x0);
x0=x5;
x0=S_shufps(x0,x4,136);
x5=S_shufps(x5,x4,221);
x1=S_addps(x1,x3);
x1=S_addps(x1,x0);
x1=S_addps(x1,x5);
MV(edx,0)=x1;
edx=edx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df3762;}
L1df37d5:;
{u32 b=0x3u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr==0)){goto L1df4764;}
L1df37de:;

L1df37e0:;
x0=v_d(M32(edx,0));
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
M32(esp,8)=x0[0];
x0=MV(ecx,0);
eax=M32(esp,8);
x0=S_mulps(x0,x6);
M32(esp,8)=0x0u;
if(!((i32)fr==0)){eax=M32(esp,8);}
ecx=ecx-0xffffff80u;
M32(esp,8)=eax;
x0=S_haddps(x0,x0);
x0=S_haddps(x0,x0);
x0=S_addss(x0,v_d(M32(esp,8)));
M32(edx,0)=x0[0];
edx=edx+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df37e0;}
L1df3824:;
goto L1df4764;
L1df3829:;
x6=MV(edi,16);
ecx=edx;
edx=M32(ebp,12);
x7=MV(edi,0);
edi=M32(ebp,28);
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
x6=S_andps(x6,x5);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df38fd;}
L1df3848:;

L1df3850:;
x5=MV(ecx,16);
x0=MV(ecx,0);
x1=MV(ecx,144);
x4=MV(ecx,272);
x0=S_mulps(x0,x7);
x2=MV(ecx,400);
x5=S_mulps(x5,x6);
x1=S_mulps(x1,x6);
x4=S_mulps(x4,x6);
x5=S_addps(x5,x0);
x2=S_mulps(x2,x6);
x0=MV(ecx,128);
x0=S_mulps(x0,x7);
x3=x5;
x1=S_addps(x1,x0);
x0=MV(ecx,256);
x0=S_mulps(x0,x7);
x3=S_shufps(x3,x1,68);
x4=S_addps(x4,x0);
x5=S_shufps(x5,x1,238);
x0=MV(ecx,384);
ecx=ecx+0x200u;
x0=S_mulps(x0,x7);
x1=x4;
x2=S_addps(x2,x0);
x0=x3;
x1=S_shufps(x1,x2,68);
x4=S_shufps(x4,x2,238);
x2=MV(edx,0);
x0=S_shufps(x0,x1,136);
x2=S_andps(x2,MV(esp,128));
x2=S_addps(x2,x0);
x3=S_shufps(x3,x1,221);
x0=x5;
x5=S_shufps(x5,x4,221);
x0=S_shufps(x0,x4,136);
x2=S_addps(x2,x3);
x2=S_addps(x2,x0);
x2=S_addps(x2,x5);
MV(edx,0)=x2;
edx=edx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df3850;}
L1df38fd:;
{u32 b=0x3u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr==0)){goto L1df3950;}
L1df3902:;
x0=v_d(M32(edx,0));
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
x1=MV(ecx,16);
M32(esp,8)=x0[0];
x0=MV(ecx,0);
eax=M32(esp,8);
x1=S_mulps(x1,x6);
M32(esp,8)=0x0u;
if(!((i32)fr==0)){eax=M32(esp,8);}
ecx=ecx-0xffffff80u;
x0=S_mulps(x0,x7);
M32(esp,8)=eax;
x1=S_addps(x1,x0);
x1=S_haddps(x1,x1);
x1=S_haddps(x1,x1);
x1=S_addss(x1,v_d(M32(esp,8)));
M32(edx,0)=x1[0];
edx=edx+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df3902;}
L1df3950:;
x7=MV(esp,128);
goto L1df4764;
L1df395d:;
x3=MV(edi,16);
ecx=M32(ebp,12);
eax=edx;
x6=MV(edi,32);
x7=MV(edi,0);
edi=M32(ebp,28);
edx=edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
x6=S_andps(x6,x5);
MV(esp,64)=x3;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df3a6c;}
L1df3985:;
x5=MV(eax,16);
x0=MV(eax,0);
x0=S_mulps(x0,x7);
x1=MV(eax,144);
x5=S_mulps(x5,x3);
x4=MV(eax,272);
x1=S_mulps(x1,x3);
x5=S_addps(x5,x0);
x2=MV(eax,400);
x0=MV(eax,32);
x0=S_mulps(x0,x6);
x4=S_mulps(x4,x3);
x2=S_mulps(x2,x3);
x5=S_addps(x5,x0);
x0=MV(eax,128);
x0=S_mulps(x0,x7);
x3=x5;
x1=S_addps(x1,x0);
x0=MV(eax,160);
x0=S_mulps(x0,x6);
x1=S_addps(x1,x0);
x0=MV(eax,256);
x0=S_mulps(x0,x7);
x3=S_shufps(x3,x1,68);
x4=S_addps(x4,x0);
x5=S_shufps(x5,x1,238);
x0=MV(eax,288);
x0=S_mulps(x0,x6);
x4=S_addps(x4,x0);
x0=MV(eax,384);
x0=S_mulps(x0,x7);
x1=x4;
x2=S_addps(x2,x0);
x0=MV(eax,416);
x0=S_mulps(x0,x6);
eax=eax+0x200u;
x2=S_addps(x2,x0);
x0=x3;
x1=S_shufps(x1,x2,68);
x4=S_shufps(x4,x2,238);
x2=MV(ecx,0);
x0=S_shufps(x0,x1,136);
x2=S_andps(x2,MV(esp,128));
x2=S_addps(x2,x0);
x3=S_shufps(x3,x1,221);
x0=x5;
x5=S_shufps(x5,x4,221);
x0=S_shufps(x0,x4,136);
x2=S_addps(x2,x3);
x3=MV(esp,64);
x2=S_addps(x2,x0);
x2=S_addps(x2,x5);
MV(ecx,0)=x2;
ecx=ecx+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df3985;}
L1df3a67:;
x3=MV(esp,64);
L1df3a6c:;
{u32 b=0x3u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr==0)){goto L1df3950;}
L1df3a75:;
edx=(eax+32);

L1df3a80:;
x0=v_d(M32(ecx,0));
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
x1=MV(edx-0x10u,0);
M32(esp,8)=x0[0];
x0=MV(edx-0x20u,0);
x1=S_mulps(x1,x3);
eax=M32(esp,8);
x0=S_mulps(x0,x7);
M32(esp,8)=0x0u;
if(!((i32)fr==0)){eax=M32(esp,8);}
M32(esp,8)=eax;
x1=S_addps(x1,x0);
x0=MV(edx,0);
x0=S_mulps(x0,x6);
edx=edx-0xffffff80u;
x1=S_addps(x1,x0);
x1=S_haddps(x1,x1);
x1=S_haddps(x1,x1);
x1=S_addss(x1,v_d(M32(esp,8)));
M32(ecx,0)=x1[0];
ecx=ecx+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df3a80;}
L1df3ad8:;
x7=MV(esp,128);
goto L1df4764;
L1df3ae5:;
x3=MV(edi,16);
ecx=M32(ebp,12);
eax=edx;
x2=MV(edi,32);
x6=MV(edi,48);
x7=MV(edi,0);
edi=M32(ebp,28);
edx=edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
x6=S_andps(x6,x5);
MV(esp,64)=x3;
MV(esp,48)=x2;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df3c3a;}
L1df3b16:;
x5=MV(eax,16);
x0=MV(eax,0);
x0=S_mulps(x0,x7);
x1=MV(eax,144);
x5=S_mulps(x5,x3);
x4=MV(eax,272);
x1=S_mulps(x1,x3);
x5=S_addps(x5,x0);
x4=S_mulps(x4,x3);
x0=MV(eax,32);
x0=S_mulps(x0,x2);
x5=S_addps(x5,x0);
x0=MV(eax,48);
x0=S_mulps(x0,x6);
x5=S_addps(x5,x0);
x0=MV(eax,128);
x0=S_mulps(x0,x7);
x1=S_addps(x1,x0);
x0=MV(eax,160);
x0=S_mulps(x0,x2);
x1=S_addps(x1,x0);
x0=MV(eax,176);
x0=S_mulps(x0,x6);
x1=S_addps(x1,x0);
x0=MV(eax,256);
x0=S_mulps(x0,x7);
x4=S_addps(x4,x0);
x0=MV(eax,288);
x0=S_mulps(x0,x2);
x2=MV(eax,400);
x2=S_mulps(x2,x3);
x3=x5;
x4=S_addps(x4,x0);
x3=S_shufps(x3,x1,68);
x0=MV(eax,304);
x0=S_mulps(x0,x6);
x5=S_shufps(x5,x1,238);
x4=S_addps(x4,x0);
x0=MV(eax,384);
x0=S_mulps(x0,x7);
x1=x4;
x2=S_addps(x2,x0);
x0=MV(eax,416);
x0=S_mulps(x0,MV(esp,48));
x2=S_addps(x2,x0);
x0=MV(eax,432);
x0=S_mulps(x0,x6);
eax=eax+0x200u;
x2=S_addps(x2,x0);
x0=x3;
x1=S_shufps(x1,x2,68);
x4=S_shufps(x4,x2,238);
x2=MV(ecx,0);
x0=S_shufps(x0,x1,136);
x2=S_andps(x2,MV(esp,128));
x2=S_addps(x2,x0);
x3=S_shufps(x3,x1,221);
x0=x5;
x5=S_shufps(x5,x4,221);
x0=S_shufps(x0,x4,136);
x2=S_addps(x2,x3);
x3=MV(esp,64);
x2=S_addps(x2,x0);
x2=S_addps(x2,x5);
MV(ecx,0)=x2;
ecx=ecx+0x10u;
x2=MV(esp,48);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df3b16;}
L1df3c30:;
x3=MV(esp,64);
x2=MV(esp,48);
L1df3c3a:;
{u32 b=0x3u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr==0)){goto L1df3950;}
L1df3c43:;
edx=(eax+32);
L1df3c46:;
x0=v_d(M32(ecx,0));
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
x1=MV(edx-0x10u,0);
M32(esp,8)=x0[0];
x0=MV(edx-0x20u,0);
x1=S_mulps(x1,x3);
eax=M32(esp,8);
x0=S_mulps(x0,x7);
M32(esp,8)=0x0u;
if(!((i32)fr==0)){eax=M32(esp,8);}
M32(esp,8)=eax;
x1=S_addps(x1,x0);
x0=MV(edx,0);
x0=S_mulps(x0,x2);
x1=S_addps(x1,x0);
x0=MV(edx,16);
x0=S_mulps(x0,x6);
edx=edx-0xffffff80u;
x1=S_addps(x1,x0);
x1=S_haddps(x1,x1);
x1=S_haddps(x1,x1);
x1=S_addss(x1,v_d(M32(esp,8)));
M32(ecx,0)=x1[0];
ecx=ecx+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df3c46;}
L1df3ca8:;
x7=MV(esp,128);
goto L1df4764;
L1df3cb5:;
x3=MV(edi,0);
eax=edx;
edx=M32(ebp,12);
x2=MV(edi,16);
x4=MV(edi,32);
x1=MV(edi,48);
x6=MV(edi,64);
edi=M32(ebp,28);
ecx=edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
MV(esp,64)=x3;
x6=S_andps(x6,x5);
MV(esp,48)=x2;
MV(esp,32)=x4;
MV(esp,16)=x1;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df3e69;}
L1df3cf4:;
goto L1df3d05;
L1df3d00:;
x1=MV(esp,16);
L1df3d05:;
x5=MV(eax,16);
x0=MV(eax,0);
x0=S_mulps(x0,x3);
x5=S_mulps(x5,x2);
x5=S_addps(x5,x0);
x0=MV(eax,32);
x0=S_mulps(x0,x4);
x5=S_addps(x5,x0);
x0=MV(eax,48);
x0=S_mulps(x0,x1);
x1=MV(eax,144);
x1=S_mulps(x1,x2);
x5=S_addps(x5,x0);
x0=MV(eax,64);
x0=S_mulps(x0,x6);
x5=S_addps(x5,x0);
x0=MV(eax,128);
x0=S_mulps(x0,x3);
x1=S_addps(x1,x0);
x0=MV(eax,160);
x0=S_mulps(x0,x4);
x4=MV(eax,272);
x4=S_mulps(x4,x2);
x1=S_addps(x1,x0);
x2=MV(eax,400);
x0=MV(eax,176);
x0=S_mulps(x0,MV(esp,16));
x2=S_mulps(x2,MV(esp,48));
x1=S_addps(x1,x0);
x0=MV(eax,192);
x0=S_mulps(x0,x6);
x1=S_addps(x1,x0);
x0=MV(eax,256);
x0=S_mulps(x0,x3);
x4=S_addps(x4,x0);
x0=MV(eax,288);
x0=S_mulps(x0,MV(esp,32));
x4=S_addps(x4,x0);
x0=MV(eax,304);
x0=S_mulps(x0,MV(esp,16));
x4=S_addps(x4,x0);
x0=MV(eax,320);
x0=S_mulps(x0,x6);
x4=S_addps(x4,x0);
x0=MV(eax,384);
x0=S_mulps(x0,x3);
x3=x5;
x3=S_shufps(x3,x1,68);
x5=S_shufps(x5,x1,238);
x1=x4;
x2=S_addps(x2,x0);
x0=MV(eax,416);
x0=S_mulps(x0,MV(esp,32));
x2=S_addps(x2,x0);
x0=MV(eax,432);
x0=S_mulps(x0,MV(esp,16));
x2=S_addps(x2,x0);
x0=MV(eax,448);
x0=S_mulps(x0,x6);
eax=eax+0x200u;
x2=S_addps(x2,x0);
x0=x3;
x4=S_shufps(x4,x2,238);
x1=S_shufps(x1,x2,68);
x2=MV(edx,0);
x0=S_shufps(x0,x1,136);
x2=S_andps(x2,x7);
x3=S_shufps(x3,x1,221);
x2=S_addps(x2,x0);
x0=x5;
x0=S_shufps(x0,x4,136);
x5=S_shufps(x5,x4,221);
x4=MV(esp,32);
x2=S_addps(x2,x3);
x3=MV(esp,64);
x2=S_addps(x2,x0);
x2=S_addps(x2,x5);
MV(edx,0)=x2;
edx=edx+0x10u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
x2=MV(esp,48);
if((fa!=fb)){goto L1df3d00;}
L1df3e5a:;
x3=MV(esp,64);
x2=MV(esp,48);
x4=MV(esp,32);
L1df3e69:;
{u32 b=0x3u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr==0)){goto L1df4764;}
L1df3e72:;
x5=MV(esp,16);
ecx=(eax+32);

L1df3e80:;
x0=v_d(M32(edx,0));
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
x1=MV(ecx-0x10u,0);
M32(esp,8)=x0[0];
x0=MV(ecx-0x20u,0);
x1=S_mulps(x1,x2);
eax=M32(esp,8);
x0=S_mulps(x0,x3);
M32(esp,8)=0x0u;
if(!((i32)fr==0)){eax=M32(esp,8);}
M32(esp,8)=eax;
x1=S_addps(x1,x0);
x0=MV(ecx,0);
x0=S_mulps(x0,x4);
x1=S_addps(x1,x0);
x0=MV(ecx,16);
x0=S_mulps(x0,x5);
x1=S_addps(x1,x0);
x0=MV(ecx,32);
x0=S_mulps(x0,x6);
ecx=ecx-0xffffff80u;
x1=S_addps(x1,x0);
x1=S_haddps(x1,x1);
x1=S_haddps(x1,x1);
x1=S_addss(x1,v_d(M32(esp,8)));
M32(edx,0)=x1[0];
edx=edx+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df3e80;}
L1df3eec:;
goto L1df4764;
L1df3ef1:;
x3=MV(edi,0);
eax=edx;
edx=M32(ebp,12);
x2=MV(edi,16);
x4=MV(edi,32);
x1=MV(edi,48);
x0=MV(edi,64);
x6=MV(edi,80);
edi=M32(ebp,28);
ecx=edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
MV(esp,64)=x3;
x6=S_andps(x6,x5);
MV(esp,48)=x2;
MV(esp,32)=x4;
MV(esp,16)=x1;
MV(esp,80)=x0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df40e2;}
L1df3f39:;
goto L1df3f45;
L1df3f40:;
x1=MV(esp,16);
L1df3f45:;
x5=MV(eax,16);
x0=MV(eax,0);
x0=S_mulps(x0,x3);
x5=S_mulps(x5,x2);
x5=S_addps(x5,x0);
x0=MV(eax,32);
x0=S_mulps(x0,x4);
x5=S_addps(x5,x0);
x0=MV(eax,48);
x0=S_mulps(x0,x1);
x1=MV(eax,144);
x1=S_mulps(x1,x2);
x5=S_addps(x5,x0);
x0=MV(eax,64);
x0=S_mulps(x0,MV(esp,80));
x5=S_addps(x5,x0);
x0=MV(eax,80);
x0=S_mulps(x0,x6);
x5=S_addps(x5,x0);
x0=MV(eax,128);
x0=S_mulps(x0,x3);
x1=S_addps(x1,x0);
x0=MV(eax,160);
x0=S_mulps(x0,x4);
x4=MV(eax,272);
x4=S_mulps(x4,x2);
x1=S_addps(x1,x0);
x2=MV(eax,400);
x0=MV(eax,176);
x0=S_mulps(x0,MV(esp,16));
x2=S_mulps(x2,MV(esp,48));
x1=S_addps(x1,x0);
x0=MV(eax,192);
x0=S_mulps(x0,MV(esp,80));
x1=S_addps(x1,x0);
x0=MV(eax,208);
x0=S_mulps(x0,x6);
x1=S_addps(x1,x0);
x0=MV(eax,256);
x0=S_mulps(x0,x3);
x4=S_addps(x4,x0);
x0=MV(eax,288);
x0=S_mulps(x0,MV(esp,32));
x4=S_addps(x4,x0);
x0=MV(eax,304);
x0=S_mulps(x0,MV(esp,16));
x4=S_addps(x4,x0);
x0=MV(eax,320);
x0=S_mulps(x0,MV(esp,80));
x4=S_addps(x4,x0);
x0=MV(eax,336);
x0=S_mulps(x0,x6);
x4=S_addps(x4,x0);
x0=MV(eax,384);
x0=S_mulps(x0,x3);
x3=x5;
x3=S_shufps(x3,x1,68);
x5=S_shufps(x5,x1,238);
x1=x4;
x2=S_addps(x2,x0);
x0=MV(eax,416);
x0=S_mulps(x0,MV(esp,32));
x2=S_addps(x2,x0);
x0=MV(eax,432);
x0=S_mulps(x0,MV(esp,16));
x2=S_addps(x2,x0);
x0=MV(eax,448);
x0=S_mulps(x0,MV(esp,80));
x2=S_addps(x2,x0);
x0=MV(eax,464);
x0=S_mulps(x0,x6);
x2=S_addps(x2,x0);
x0=x3;
x1=S_shufps(x1,x2,68);
x4=S_shufps(x4,x2,238);
x2=MV(edx,0);
x0=S_shufps(x0,x1,136);
x2=S_andps(x2,x7);
x3=S_shufps(x3,x1,221);
x2=S_addps(x2,x0);
x2=S_addps(x2,x3);
x3=MV(esp,64);
x0=x5;
x0=S_shufps(x0,x4,136);
eax=eax+0x200u;
x2=S_addps(x2,x0);
x5=S_shufps(x5,x4,221);
x4=MV(esp,32);
x2=S_addps(x2,x5);
MV(edx,0)=x2;
edx=edx+0x10u;
x2=MV(esp,48);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df3f40;}
L1df40d3:;
x3=MV(esp,64);
x2=MV(esp,48);
x4=MV(esp,32);
L1df40e2:;
{u32 b=0x3u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr==0)){goto L1df4764;}
L1df40eb:;
x5=MV(esp,16);
ecx=(eax+32);
L1df40f3:;
x0=v_d(M32(edx,0));
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
x1=MV(ecx-0x10u,0);
M32(esp,8)=x0[0];
x0=MV(ecx-0x20u,0);
x0=S_mulps(x0,x3);
eax=M32(esp,8);
x1=S_mulps(x1,x2);
M32(esp,8)=0x0u;
if(!((i32)fr==0)){eax=M32(esp,8);}
M32(esp,8)=eax;
x1=S_addps(x1,x0);
x0=MV(ecx,0);
x0=S_mulps(x0,x4);
x1=S_addps(x1,x0);
x0=MV(ecx,16);
x0=S_mulps(x0,x5);
x1=S_addps(x1,x0);
x0=MV(ecx,32);
x0=S_mulps(x0,MV(esp,80));
x1=S_addps(x1,x0);
x0=MV(ecx,48);
x0=S_mulps(x0,x6);
ecx=ecx-0xffffff80u;
x1=S_addps(x1,x0);
x1=S_haddps(x1,x1);
x1=S_haddps(x1,x1);
x1=S_addss(x1,v_d(M32(esp,8)));
M32(edx,0)=x1[0];
edx=edx+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df40f3;}
L1df416b:;
goto L1df4764;
L1df4170:;
x0=MV(edi,64);
ecx=edx;
edx=M32(ebp,12);
x3=MV(edi,0);
x2=MV(edi,16);
x4=MV(edi,32);
x1=MV(edi,48);
x6=MV(edi,96);
MV(esp,16)=x0;
x0=MV(edi,80);
edi=M32(ebp,28);
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
x6=S_andps(x6,x5);
MV(esp,64)=x3;
MV(esp,48)=x2;
MV(esp,32)=x4;
MV(esp,80)=x1;
MV(esp,96)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df439f;}
L1df41c1:;
goto L1df41c8;
L1df41c3:;
x1=MV(esp,80);
L1df41c8:;
x5=MV(ecx,16);
x0=MV(ecx,0);
x0=S_mulps(x0,x3);
x5=S_mulps(x5,x2);
x5=S_addps(x5,x0);
x0=MV(ecx,32);
x0=S_mulps(x0,x4);
x5=S_addps(x5,x0);
x0=MV(ecx,48);
x0=S_mulps(x0,x1);
x1=MV(ecx,144);
x1=S_mulps(x1,x2);
x5=S_addps(x5,x0);
x0=MV(ecx,64);
x0=S_mulps(x0,MV(esp,16));
x5=S_addps(x5,x0);
x0=MV(ecx,80);
x0=S_mulps(x0,MV(esp,96));
x5=S_addps(x5,x0);
x0=MV(ecx,96);
x0=S_mulps(x0,x6);
x5=S_addps(x5,x0);
x0=MV(ecx,128);
x0=S_mulps(x0,x3);
x1=S_addps(x1,x0);
x0=MV(ecx,160);
x0=S_mulps(x0,x4);
x4=MV(ecx,272);
x4=S_mulps(x4,x2);
x1=S_addps(x1,x0);
x2=MV(ecx,400);
x0=MV(ecx,176);
x0=S_mulps(x0,MV(esp,80));
x2=S_mulps(x2,MV(esp,48));
x1=S_addps(x1,x0);
x0=MV(ecx,192);
x0=S_mulps(x0,MV(esp,16));
x1=S_addps(x1,x0);
x0=MV(ecx,208);
x0=S_mulps(x0,MV(esp,96));
x1=S_addps(x1,x0);
x0=MV(ecx,224);
x0=S_mulps(x0,x6);
x1=S_addps(x1,x0);
x0=MV(ecx,256);
x0=S_mulps(x0,x3);
x4=S_addps(x4,x0);
x0=MV(ecx,288);
x0=S_mulps(x0,MV(esp,32));
x4=S_addps(x4,x0);
x0=MV(ecx,304);
x0=S_mulps(x0,MV(esp,80));
x4=S_addps(x4,x0);
x0=MV(ecx,320);
x0=S_mulps(x0,MV(esp,16));
x4=S_addps(x4,x0);
x0=MV(ecx,336);
x0=S_mulps(x0,MV(esp,96));
x4=S_addps(x4,x0);
x0=MV(ecx,352);
x0=S_mulps(x0,x6);
x4=S_addps(x4,x0);
x0=MV(ecx,384);
x0=S_mulps(x0,x3);
x3=x5;
x2=S_addps(x2,x0);
x0=MV(ecx,416);
x0=S_mulps(x0,MV(esp,32));
x2=S_addps(x2,x0);
x0=MV(ecx,432);
x0=S_mulps(x0,MV(esp,80));
x2=S_addps(x2,x0);
x0=MV(ecx,448);
x0=S_mulps(x0,MV(esp,16));
x2=S_addps(x2,x0);
x0=MV(ecx,464);
x0=S_mulps(x0,MV(esp,96));
x2=S_addps(x2,x0);
x0=MV(ecx,480);
x0=S_mulps(x0,x6);
x2=S_addps(x2,x0);
x3=S_shufps(x3,x1,68);
ecx=ecx+0x200u;
x5=S_shufps(x5,x1,238);
x0=x3;
x1=x4;
x4=S_shufps(x4,x2,238);
x1=S_shufps(x1,x2,68);
x2=MV(edx,0);
x0=S_shufps(x0,x1,136);
x2=S_andps(x2,x7);
x3=S_shufps(x3,x1,221);
x2=S_addps(x2,x0);
x0=x5;
x0=S_shufps(x0,x4,136);
x5=S_shufps(x5,x4,221);
x4=MV(esp,32);
x2=S_addps(x2,x3);
x3=MV(esp,64);
x2=S_addps(x2,x0);
x2=S_addps(x2,x5);
MV(edx,0)=x2;
edx=edx+0x10u;
x2=MV(esp,48);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df41c3;}
L1df4390:;
x3=MV(esp,64);
x2=MV(esp,48);
x4=MV(esp,32);
L1df439f:;
{u32 b=0x3u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr==0)){goto L1df4764;}
L1df43a8:;
x5=MV(esp,80);
ecx=ecx+0x20u;
L1df43b0:;
x0=v_d(M32(edx,0));
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
x1=MV(ecx-0x10u,0);
M32(esp,8)=x0[0];
x0=MV(ecx-0x20u,0);
x0=S_mulps(x0,x3);
eax=M32(esp,8);
x1=S_mulps(x1,x2);
M32(esp,8)=0x0u;
if(!((i32)fr==0)){eax=M32(esp,8);}
M32(esp,8)=eax;
x1=S_addps(x1,x0);
x0=MV(ecx,0);
x0=S_mulps(x0,x4);
x1=S_addps(x1,x0);
x0=MV(ecx,16);
x0=S_mulps(x0,x5);
x1=S_addps(x1,x0);
x0=MV(ecx,32);
x0=S_mulps(x0,MV(esp,16));
x1=S_addps(x1,x0);
x0=MV(ecx,48);
x0=S_mulps(x0,MV(esp,96));
x1=S_addps(x1,x0);
x0=MV(ecx,64);
x0=S_mulps(x0,x6);
ecx=ecx-0xffffff80u;
x1=S_addps(x1,x0);
x1=S_haddps(x1,x1);
x1=S_haddps(x1,x1);
x1=S_addss(x1,v_d(M32(esp,8)));
M32(edx,0)=x1[0];
edx=edx+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df43b0;}
L1df4438:;
goto L1df4764;
L1df443d:;
x0=MV(edi,64);
ecx=edx;
edx=M32(ebp,12);
x3=MV(edi,0);
x2=MV(edi,16);
x4=MV(edi,32);
x1=MV(edi,48);
x6=MV(edi,112);
MV(esp,80)=x0;
x0=MV(edi,80);
MV(esp,144)=x3;
x6=S_andps(x6,x5);
MV(esp,16)=x0;
x0=MV(edi,96);
edi=M32(ebp,28);
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
MV(esp,64)=x2;
MV(esp,48)=x4;
MV(esp,96)=x1;
MV(esp,32)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df46bb;}
L1df449a:;
goto L1df44a5;
L1df44a0:;
x1=MV(esp,96);
L1df44a5:;
x5=MV(ecx,16);
x0=MV(ecx,0);
x0=S_mulps(x0,x3);
x5=S_mulps(x5,x2);
x5=S_addps(x5,x0);
x0=MV(ecx,32);
x0=S_mulps(x0,x4);
x5=S_addps(x5,x0);
x0=MV(ecx,48);
x0=S_mulps(x0,x1);
x1=MV(ecx,144);
x1=S_mulps(x1,x2);
x5=S_addps(x5,x0);
x0=MV(ecx,64);
x0=S_mulps(x0,MV(esp,80));
x5=S_addps(x5,x0);
x0=MV(ecx,80);
x0=S_mulps(x0,MV(esp,16));
x5=S_addps(x5,x0);
x0=MV(ecx,96);
x0=S_mulps(x0,MV(esp,32));
x5=S_addps(x5,x0);
x0=MV(ecx,112);
x0=S_mulps(x0,x6);
x5=S_addps(x5,x0);
x0=MV(ecx,128);
x0=S_mulps(x0,x3);
x1=S_addps(x1,x0);
x0=MV(ecx,160);
x0=S_mulps(x0,x4);
x4=MV(ecx,272);
x4=S_mulps(x4,x2);
x1=S_addps(x1,x0);
x2=MV(ecx,400);
x0=MV(ecx,176);
x0=S_mulps(x0,MV(esp,96));
x2=S_mulps(x2,MV(esp,64));
x1=S_addps(x1,x0);
x0=MV(ecx,192);
x0=S_mulps(x0,MV(esp,80));
x1=S_addps(x1,x0);
x0=MV(ecx,208);
x0=S_mulps(x0,MV(esp,16));
x1=S_addps(x1,x0);
x0=MV(ecx,224);
x0=S_mulps(x0,MV(esp,32));
x1=S_addps(x1,x0);
x0=MV(ecx,240);
x0=S_mulps(x0,x6);
x1=S_addps(x1,x0);
x0=MV(ecx,256);
x0=S_mulps(x0,x3);
x4=S_addps(x4,x0);
x0=MV(ecx,288);
x0=S_mulps(x0,MV(esp,48));
x4=S_addps(x4,x0);
x0=MV(ecx,304);
x0=S_mulps(x0,MV(esp,96));
x4=S_addps(x4,x0);
x0=MV(ecx,320);
x0=S_mulps(x0,MV(esp,80));
x4=S_addps(x4,x0);
x0=MV(ecx,336);
x0=S_mulps(x0,MV(esp,16));
x4=S_addps(x4,x0);
x0=MV(ecx,352);
x0=S_mulps(x0,MV(esp,32));
x4=S_addps(x4,x0);
x0=MV(ecx,368);
x0=S_mulps(x0,x6);
x4=S_addps(x4,x0);
x0=MV(ecx,384);
x0=S_mulps(x0,x3);
x2=S_addps(x2,x0);
x0=MV(ecx,416);
x0=S_mulps(x0,MV(esp,48));
x2=S_addps(x2,x0);
x0=MV(ecx,432);
x0=S_mulps(x0,MV(esp,96));
x2=S_addps(x2,x0);
x0=MV(ecx,448);
x0=S_mulps(x0,MV(esp,80));
x3=x5;
x3=S_shufps(x3,x1,68);
x5=S_shufps(x5,x1,238);
x1=x4;
x2=S_addps(x2,x0);
x0=MV(ecx,464);
x0=S_mulps(x0,MV(esp,16));
x2=S_addps(x2,x0);
x0=MV(ecx,480);
x0=S_mulps(x0,MV(esp,32));
x2=S_addps(x2,x0);
x0=MV(ecx,496);
x0=S_mulps(x0,x6);
ecx=ecx+0x200u;
x2=S_addps(x2,x0);
x0=x3;
x4=S_shufps(x4,x2,238);
x1=S_shufps(x1,x2,68);
x2=MV(edx,0);
x0=S_shufps(x0,x1,136);
x2=S_andps(x2,x7);
x3=S_shufps(x3,x1,221);
x2=S_addps(x2,x0);
x0=x5;
x0=S_shufps(x0,x4,136);
x5=S_shufps(x5,x4,221);
x4=MV(esp,48);
x2=S_addps(x2,x3);
x3=MV(esp,144);
x2=S_addps(x2,x0);
x2=S_addps(x2,x5);
MV(edx,0)=x2;
edx=edx+0x10u;
x2=MV(esp,64);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df44a0;}
L1df46a9:;
x3=MV(esp,144);
x2=MV(esp,64);
x4=MV(esp,48);
L1df46bb:;
{u32 b=0x3u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr==0)){goto L1df4764;}
L1df46c4:;
x5=MV(esp,96);
ecx=ecx+0x20u;

L1df46d0:;
x0=v_d(M32(edx,0));
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
x1=MV(ecx-0x10u,0);
M32(esp,8)=x0[0];
x0=MV(ecx-0x20u,0);
x0=S_mulps(x0,x3);
eax=M32(esp,8);
x1=S_mulps(x1,x2);
M32(esp,8)=0x0u;
if(!((i32)fr==0)){eax=M32(esp,8);}
M32(esp,8)=eax;
x1=S_addps(x1,x0);
x0=MV(ecx,0);
x0=S_mulps(x0,x4);
x1=S_addps(x1,x0);
x0=MV(ecx,16);
x0=S_mulps(x0,x5);
x1=S_addps(x1,x0);
x0=MV(ecx,32);
x0=S_mulps(x0,MV(esp,80));
x1=S_addps(x1,x0);
x0=MV(ecx,48);
x0=S_mulps(x0,MV(esp,16));
x1=S_addps(x1,x0);
x0=MV(ecx,64);
x0=S_mulps(x0,MV(esp,32));
x1=S_addps(x1,x0);
x0=MV(ecx,80);
x0=S_mulps(x0,x6);
ecx=ecx-0xffffff80u;
x1=S_addps(x1,x0);
x1=S_haddps(x1,x1);
x1=S_haddps(x1,x1);
x1=S_addss(x1,v_d(M32(esp,8)));
M32(edx,0)=x1[0];
edx=edx+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df46d0;}
L1df4764:;
ecx=M32(ebp,28);
eax=M32(ebp,12);
edi=M32(ebp,8);
edx=M32(ebp,20);
eax=(eax+ecx*4);
ecx=M32(ebp,16);
M32(ebp,12)=eax;
eax=M32(esp,12);
L1df477d:;
edi=edi+M32(esp,124);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
x5=MV(esp,160);
M32(ebp,8)=edi;
M32(ebp,16)=ecx;
if((fa!=fb)){goto L1df3734;}
L1df4798:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1df47e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1df47e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x1=v_d(M32(0x398fe6cu,0));
esp=esp-0x84u;
ecx=0;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,28);
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df4880;}
L1df4803:;
esi=(edi-0x3u);
edx=(ebx+264);

L1df4810:;
x0=v_d(M32(edx-0x108u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ebp+ecx*4-0x84u,0)=x0[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1df482c;}
L1df482a:;
eax=(eax&0xffffff00u)|(u8)(0);
L1df482c:;
x0=v_d(M32(edx-0x84u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ebp+ecx*4-0x80u,0)=x0[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1df4845;}
L1df4843:;
eax=(eax&0xffffff00u)|(u8)(0);
L1df4845:;
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ebp+ecx*4-0x7cu,0)=x0[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1df485a;}
L1df4858:;
eax=(eax&0xffffff00u)|(u8)(0);
L1df485a:;
x0=v_d(M32(edx,132));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ebp+ecx*4-0x78u,0)=x0[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1df4873;}
L1df4871:;
eax=(eax&0xffffff00u)|(u8)(0);
L1df4873:;
ecx=ecx+0x4u;
edx=edx+0x210u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df4810;}
L1df4880:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1df48b3;}
L1df4884:;
edx=ecx*0x84u;
edx=edx+ebx;

L1df4890:;
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ebp+ecx*4-0x84u,0)=x0[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1df48a8;}
L1df48a6:;
eax=(eax&0xffffff00u)|(u8)(0);
L1df48a8:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x84u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df4890;}
L1df48b3:;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ebp,16);
esi=M32(ebp,12);
M32(ebp,28)=ebx;
if((fa==fb)){goto L1df4922;}
L1df48c2:;
ecx=ebx;
ecx=ecx*edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1df48e2;}
L1df48cf:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x1df48d8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1df48e2:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1df48ea)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1df48ed:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df4ed2;}
L1df48f5:;
eax=(edi-0x1u);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(ebp-0x4u,0)=edi;
edi=M32(ebp,8);
M32(ebp,32)=eax;
L1df4904:;
{u32 a=M32(ebp,32),b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(ebp-0x84u);
eax=esi;
ecx=edi;
if((fa>fb)){goto L1df4ec2;}
L1df4918:;
ebx=M32(ebp,32);
switch(ebx){case 0:goto L1df4eb2;case 1:goto L1df4e99;case 2:goto L1df4e80;case 3:goto L1df4e67;case 4:goto L1df4e4e;case 5:goto L1df4e35;case 6:goto L1df4e1c;case 7:goto L1df4e03;case 8:goto L1df4dea;case 9:goto L1df4dd1;case 10:goto L1df4db8;case 11:goto L1df4d9f;case 12:goto L1df4d86;case 13:goto L1df4d6d;case 14:goto L1df4d54;case 15:goto L1df4d3b;case 16:goto L1df4d22;case 17:goto L1df4d09;case 18:goto L1df4cf0;case 19:goto L1df4cd7;case 20:goto L1df4cbe;case 21:goto L1df4ca5;case 22:goto L1df4c8c;case 23:goto L1df4c73;case 24:goto L1df4c5a;case 25:goto L1df4c41;case 26:goto L1df4c28;case 27:goto L1df4c0f;case 28:goto L1df4bf6;case 29:goto L1df4bdd;case 30:goto L1df4bc4;case 31:goto L1df4ba7;case 32:goto L1df4b88;case 33:goto L1df4b76;case 34:goto L1df4b64;case 35:goto L1df4b52;case 36:goto L1df4b40;case 37:goto L1df4b2e;case 38:goto L1df4b1c;case 39:goto L1df4b0a;case 40:goto L1df4af8;case 41:goto L1df4ae6;case 42:goto L1df4ad4;case 43:goto L1df4ac2;case 44:goto L1df4ab0;case 45:goto L1df4a9e;case 46:goto L1df4a8c;case 47:goto L1df4a7a;case 48:goto L1df4a68;case 49:goto L1df4a56;case 50:goto L1df4a44;case 51:goto L1df4a32;case 52:goto L1df4a20;case 53:goto L1df4a0e;case 54:goto L1df49fc;case 55:goto L1df49ea;case 56:goto L1df49d8;case 57:goto L1df49c6;case 58:goto L1df49b4;case 59:goto L1df49a2;case 60:goto L1df4990;case 61:goto L1df497e;case 62:goto L1df496c;case 63:goto L1df495a;default:BADJMP(0x1df491b,ebx);}
L1df4922:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1df48ed;}
L1df4926:;
esi=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df4ed2;}
L1df4930:;
edx=M32(ebp,12);
eax=(edi*4);
ebx=(edi-0x1u);
M32(ebp,28)=eax;
edi=M32(ebp,8);
edi=edi-edx;
L1df4945:;
ecx=(edi+edx);
eax=edx;
{u32 a=ebx,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1df4b94;}
L1df4953:;
switch(ebx){case 0:goto L1df4b88;case 1:goto L1df4b76;case 2:goto L1df4b64;case 3:goto L1df4b52;case 4:goto L1df4b40;case 5:goto L1df4b2e;case 6:goto L1df4b1c;case 7:goto L1df4b0a;case 8:goto L1df4af8;case 9:goto L1df4ae6;case 10:goto L1df4ad4;case 11:goto L1df4ac2;case 12:goto L1df4ab0;case 13:goto L1df4a9e;case 14:goto L1df4a8c;case 15:goto L1df4a7a;case 16:goto L1df4a68;case 17:goto L1df4a56;case 18:goto L1df4a44;case 19:goto L1df4a32;case 20:goto L1df4a20;case 21:goto L1df4a0e;case 22:goto L1df49fc;case 23:goto L1df49ea;case 24:goto L1df49d8;case 25:goto L1df49c6;case 26:goto L1df49b4;case 27:goto L1df49a2;case 28:goto L1df4990;case 29:goto L1df497e;case 30:goto L1df496c;case 31:goto L1df495a;default:BADJMP(0x1df4953,ebx);}
L1df495a:;
x0=v_d(M32(ecx,0));
eax=(edx+4);
x0=S_addss(x0,v_d(M32(edx,0)));
ecx=ecx+0x4u;
M32(edx,0)=x0[0];
L1df496c:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df497e:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4990:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df49a2:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df49b4:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df49c6:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df49d8:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df49ea:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df49fc:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4a0e:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4a20:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4a32:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4a44:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4a56:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4a68:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4a7a:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4a8c:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4a9e:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4ab0:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4ac2:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4ad4:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4ae6:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4af8:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4b0a:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4b1c:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4b2e:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4b40:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4b52:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4b64:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4b76:;
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4b88:;
x0=v_d(M32(ecx,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
L1df4b94:;
edx=edx+M32(ebp,28);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df4945;}
L1df4ba0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1df4ba7:;
x0=v_d(M32(ebp-0x84u,0));
edx=(ebp-0x80u);
x0=S_mulss(x0,v_d(M32(edi,0)));
ecx=(edi+4);
eax=(esi+4);
x0=S_addss(x0,v_d(M32(esi,0)));
M32(esi,0)=x0[0];
L1df4bc4:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4bdd:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4bf6:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4c0f:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4c28:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4c41:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4c5a:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4c73:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4c8c:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4ca5:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4cbe:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4cd7:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4cf0:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4d09:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4d22:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4d3b:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4d54:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4d6d:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4d86:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4d9f:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4db8:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4dd1:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4dea:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4e03:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4e1c:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4e35:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4e4e:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4e67:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4e80:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4e99:;
x0=v_d(M32(edx,0));
edx=edx+0x4u;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
L1df4eb2:;
x0=v_d(M32(edx,0));
x0=S_mulss(x0,v_d(M32(ecx,0)));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
L1df4ec2:;
edi=edi+M32(ebp-0x4u,0);
esi=esi+M32(ebp-0x4u,0);
{u32 t=(ebp+28);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df4904;}
L1df4ed2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1df4fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1df4fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
edx=M32(ebp,16);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
x2=v_d(M32(eax,0));
esi=edx;
x3=v_d(M32(eax,128));
x4=v_d(M32(eax,256));
x5=v_d(M32(eax,384));
x6=v_d(M32(eax,512));
x7=v_d(M32(eax,640));
eax=M32(ebp,12);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df51cb;}
L1df502b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df5168;}
L1df5033:;
x1=v_d(M32(ecx,0));
x0=x1;
x0=S_mulss(x0,x2);
M32(eax,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x3);
M32(eax,4)=x0[0];
x0=x1;
x0=S_mulss(x0,x4);
M32(eax,8)=x0[0];
x0=x1;
x0=S_mulss(x0,x5);
M32(eax,12)=x0[0];
x0=x1;
x0=S_mulss(x0,x6);
x1=S_mulss(x1,x7);
M32(eax,16)=x0[0];
M32(eax,20)=x1[0];
x1=v_d(M32(ecx,4));
x0=x1;
x0=S_mulss(x0,x2);
M32(eax,24)=x0[0];
x0=x1;
x0=S_mulss(x0,x3);
M32(eax,28)=x0[0];
x0=x1;
x0=S_mulss(x0,x4);
M32(eax,32)=x0[0];
x0=x1;
x0=S_mulss(x0,x5);
M32(eax,36)=x0[0];
x0=x1;
x0=S_mulss(x0,x6);
x1=S_mulss(x1,x7);
M32(eax,40)=x0[0];
M32(eax,44)=x1[0];
x1=v_d(M32(ecx,8));
x0=x1;
x0=S_mulss(x0,x2);
M32(eax,48)=x0[0];
x0=x1;
x0=S_mulss(x0,x3);
M32(eax,52)=x0[0];
x0=x1;
x0=S_mulss(x0,x4);
M32(eax,56)=x0[0];
x0=x1;
x0=S_mulss(x0,x5);
M32(eax,60)=x0[0];
x0=x1;
x0=S_mulss(x0,x6);
x1=S_mulss(x1,x7);
M32(eax,64)=x0[0];
M32(eax,68)=x1[0];
x1=v_d(M32(ecx,12));
ecx=ecx+0x10u;
x0=x1;
x0=S_mulss(x0,x2);
M32(eax,72)=x0[0];
x0=x1;
x0=S_mulss(x0,x3);
M32(eax,76)=x0[0];
x0=x1;
x0=S_mulss(x0,x4);
M32(eax,80)=x0[0];
x0=x1;
x0=S_mulss(x0,x5);
M32(eax,84)=x0[0];
x0=x1;
x0=S_mulss(x0,x6);
x1=S_mulss(x1,x7);
M32(eax,88)=x0[0];
M32(eax,92)=x1[0];
eax=eax+0x60u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df5033;}
L1df5168:;
{u32 b=0x3u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1df5400;}
L1df5171:;
eax=eax+0x8u;
L1df5174:;
x1=v_d(M32(ecx,0));
ecx=(ecx+4);
eax=(eax+24);
x0=x1;
x0=S_mulss(x0,x2);
M32(eax-0x20u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x3);
M32(eax-0x1cu,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x4);
M32(eax-0x18u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x5);
M32(eax-0x14u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x6);
x1=S_mulss(x1,x7);
M32(eax-0x10u,0)=x0[0];
M32(eax-0xcu,0)=x1[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df5174;}
L1df51c8:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1df51cb:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df537f;}
L1df51d3:;
x1=v_d(M32(ecx,0));
x0=x1;
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x3);
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=x1;
x0=S_mulss(x0,x4);
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
x0=x1;
x0=S_mulss(x0,x5);
x0=S_addss(x0,v_d(M32(eax,12)));
M32(eax,12)=x0[0];
x0=x1;
x0=S_mulss(x0,x6);
x1=S_mulss(x1,x7);
x0=S_addss(x0,v_d(M32(eax,16)));
x1=S_addss(x1,v_d(M32(eax,20)));
M32(eax,16)=x0[0];
M32(eax,20)=x1[0];
x1=v_d(M32(ecx,4));
x0=x1;
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(eax,24)));
M32(eax,24)=x0[0];
x0=x1;
x0=S_mulss(x0,x3);
x0=S_addss(x0,v_d(M32(eax,28)));
M32(eax,28)=x0[0];
x0=x1;
x0=S_mulss(x0,x4);
x0=S_addss(x0,v_d(M32(eax,32)));
M32(eax,32)=x0[0];
x0=x1;
x0=S_mulss(x0,x5);
x0=S_addss(x0,v_d(M32(eax,36)));
M32(eax,36)=x0[0];
x0=x1;
x0=S_mulss(x0,x6);
x1=S_mulss(x1,x7);
x0=S_addss(x0,v_d(M32(eax,40)));
x1=S_addss(x1,v_d(M32(eax,44)));
M32(eax,40)=x0[0];
M32(eax,44)=x1[0];
x1=v_d(M32(ecx,8));
x0=x1;
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(eax,48)));
M32(eax,48)=x0[0];
x0=x1;
x0=S_mulss(x0,x3);
x0=S_addss(x0,v_d(M32(eax,52)));
M32(eax,52)=x0[0];
x0=x1;
x0=S_mulss(x0,x4);
x0=S_addss(x0,v_d(M32(eax,56)));
M32(eax,56)=x0[0];
x0=x1;
x0=S_mulss(x0,x5);
x0=S_addss(x0,v_d(M32(eax,60)));
M32(eax,60)=x0[0];
x0=x1;
x0=S_mulss(x0,x6);
x1=S_mulss(x1,x7);
x0=S_addss(x0,v_d(M32(eax,64)));
x1=S_addss(x1,v_d(M32(eax,68)));
M32(eax,64)=x0[0];
M32(eax,68)=x1[0];
x1=v_d(M32(ecx,12));
x0=x1;
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(eax,72)));
M32(eax,72)=x0[0];
x0=x1;
x0=S_mulss(x0,x3);
x0=S_addss(x0,v_d(M32(eax,76)));
M32(eax,76)=x0[0];
x0=x1;
ecx=ecx+0x10u;
x0=S_mulss(x0,x4);
x0=S_addss(x0,v_d(M32(eax,80)));
M32(eax,80)=x0[0];
x0=x1;
x0=S_mulss(x0,x5);
x0=S_addss(x0,v_d(M32(eax,84)));
M32(eax,84)=x0[0];
x0=x1;
x0=S_mulss(x0,x6);
x1=S_mulss(x1,x7);
x0=S_addss(x0,v_d(M32(eax,88)));
x1=S_addss(x1,v_d(M32(eax,92)));
M32(eax,88)=x0[0];
M32(eax,92)=x1[0];
eax=eax+0x60u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df51d3;}
L1df537f:;
{u32 b=0x3u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1df5400;}
L1df5388:;
eax=eax+0x8u;

L1df5390:;
x1=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=x1;
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(eax-0x8u,0)));
M32(eax-0x8u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x3);
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x4);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x5);
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=x1;
x0=S_mulss(x0,x6);
x1=S_mulss(x1,x7);
x0=S_addss(x0,v_d(M32(eax,8)));
x1=S_addss(x1,v_d(M32(eax,12)));
M32(eax,8)=x0[0];
M32(eax,12)=x1[0];
eax=eax+0x18u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df5390;}
L1df5400:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1df5410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1df5410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,20);
x1=v_d(M32(0x399a940u,0));
x2=v_d(M32(0x398f78cu,0));
esp-=4;M32(esp,0)=esi;
x0=v_d(M32(eax,4));
x4=v_d(M32(eax,0));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
esp-=4;M32(esp,0)=edi;
x5=v_d(M32(eax,132));
x6=v_d(M32(eax,128));
x7=v_d(M32(eax,256));
M32(ebp,20)=x4[0];
M32(ebp-0x4u,0)=x5[0];
if((!(da>db))){goto L1df5622;}
L1df5460:;
x0=x6;
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df5622;}
L1df546f:;
x0=x7;
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df5622;}
L1df547e:;
x0=v_d(M32(eax,260));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df5622;}
L1df5492:;
x0=v_d(M32(eax,384));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df5622;}
L1df54a6:;
x0=v_d(M32(eax,388));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df5622;}
L1df54ba:;
x0=v_d(M32(eax,512));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df5622;}
L1df54ce:;
x0=v_d(M32(eax,516));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df5622;}
L1df54e2:;
x0=v_d(M32(eax,640));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df5622;}
L1df54f6:;
x0=v_d(M32(eax,644));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df5622;}
L1df550a:;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,16);
esi=M32(ebp,12);
if((fa==fb)){goto L1df5532;}
L1df5516:;
eax=(edi+edi*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1df5525)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=v_d(M32(ebp,20));
esp=esp+0xcu;
x5=v_d(M32(ebp-0x4u,0));
L1df5532:;
eax=M32(ebp,8);
ecx=edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df55de;}
L1df5542:;
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,0)));
x0=S_addss(x0,v_d(M32(esi,0)));
M32(esi,0)=x0[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,4)));
x0=S_addss(x0,v_d(M32(esi,4)));
M32(esi,4)=x0[0];
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,8)));
x0=S_addss(x0,v_d(M32(esi,24)));
M32(esi,24)=x0[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,12)));
x0=S_addss(x0,v_d(M32(esi,28)));
M32(esi,28)=x0[0];
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,16)));
x0=S_addss(x0,v_d(M32(esi,48)));
M32(esi,48)=x0[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,20)));
x0=S_addss(x0,v_d(M32(esi,52)));
M32(esi,52)=x0[0];
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,24)));
x0=S_addss(x0,v_d(M32(esi,72)));
M32(esi,72)=x0[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,28)));
eax=eax+0x20u;
x0=S_addss(x0,v_d(M32(esi,76)));
M32(esi,76)=x0[0];
esi=esi+0x60u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df5542;}
L1df55de:;
{u32 b=0x3u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr==0)){goto L1df5b05;}
L1df55e7:;

L1df55f0:;
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,0)));
x0=S_addss(x0,v_d(M32(esi,0)));
M32(esi,0)=x0[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,4)));
eax=eax+0x8u;
x0=S_addss(x0,v_d(M32(esi,4)));
M32(esi,4)=x0[0];
esi=esi+0x18u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df55f0;}
L1df561c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1df5622:;
esi=M32(ebp,16);
edi=esi;
ecx=M32(ebp,12);
edx=M32(ebp,8);
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df586e;}
L1df5639:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df57a4;}
L1df5641:;
x3=v_d(M32(edx,4));
x2=v_d(M32(edx,0));
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,4)));
x0=x2;
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x6);
M32(ecx,0)=x1[0];
x1=x3;
x1=S_mulss(x1,x5);
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x7);
M32(ecx,4)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,260)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,384)));
M32(ecx,8)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,388)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,512)));
x2=S_mulss(x2,v_d(M32(eax,640)));
M32(ecx,12)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,516)));
x3=S_mulss(x3,v_d(M32(eax,644)));
x1=S_addss(x1,x0);
x3=S_addss(x3,x2);
x2=v_d(M32(edx,8));
x0=x2;
x0=S_mulss(x0,x4);
M32(ecx,16)=x1[0];
M32(ecx,20)=x3[0];
x3=v_d(M32(edx,12));
edx=edx+0x10u;
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,4)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x6);
M32(ecx,24)=x1[0];
x1=x3;
x1=S_mulss(x1,x5);
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x7);
M32(ecx,28)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,260)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,384)));
M32(ecx,32)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,388)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,512)));
x2=S_mulss(x2,v_d(M32(eax,640)));
M32(ecx,36)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,516)));
x3=S_mulss(x3,v_d(M32(eax,644)));
x1=S_addss(x1,x0);
x3=S_addss(x3,x2);
M32(ecx,40)=x1[0];
M32(ecx,44)=x3[0];
ecx=ecx+0x30u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df5641;}
L1df57a4:;
{u32 b=0x1u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr==0)){goto L1df5b05;}
L1df57ad:;
ecx=ecx+0x8u;
L1df57b0:;
x3=v_d(M32(edx,4));
x2=v_d(M32(edx,0));
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,4)));
x0=x2;
edx=edx+0x8u;
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x6);
M32(ecx-0x8u,0)=x1[0];
x1=x3;
x1=S_mulss(x1,x5);
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x7);
M32(ecx-0x4u,0)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,260)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,384)));
M32(ecx,0)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,388)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,512)));
x2=S_mulss(x2,v_d(M32(eax,640)));
M32(ecx,4)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,516)));
x3=S_mulss(x3,v_d(M32(eax,644)));
x1=S_addss(x1,x0);
x3=S_addss(x3,x2);
M32(ecx,8)=x1[0];
M32(ecx,12)=x3[0];
ecx=ecx+0x18u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df57b0;}
L1df5868:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1df586e:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df5a1e;}
L1df5876:;

L1df5880:;
x3=v_d(M32(edx,4));
x2=v_d(M32(edx,0));
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,4)));
x0=x2;
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x6);
x1=S_addss(x1,v_d(M32(ecx,0)));
M32(ecx,0)=x1[0];
x1=x3;
x1=S_mulss(x1,x5);
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x7);
x1=S_addss(x1,v_d(M32(ecx,4)));
M32(ecx,4)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,260)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,384)));
x1=S_addss(x1,v_d(M32(ecx,8)));
M32(ecx,8)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,388)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,512)));
x2=S_mulss(x2,v_d(M32(eax,640)));
x1=S_addss(x1,v_d(M32(ecx,12)));
M32(ecx,12)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,516)));
x3=S_mulss(x3,v_d(M32(eax,644)));
x1=S_addss(x1,x0);
x3=S_addss(x3,x2);
x2=v_d(M32(edx,8));
x0=x2;
x0=S_mulss(x0,x4);
x1=S_addss(x1,v_d(M32(ecx,16)));
x3=S_addss(x3,v_d(M32(ecx,20)));
M32(ecx,16)=x1[0];
M32(ecx,20)=x3[0];
x3=v_d(M32(edx,12));
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,4)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x6);
x1=S_addss(x1,v_d(M32(ecx,24)));
M32(ecx,24)=x1[0];
x1=x3;
x1=S_mulss(x1,x5);
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x7);
x1=S_addss(x1,v_d(M32(ecx,28)));
M32(ecx,28)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,260)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,384)));
x1=S_addss(x1,v_d(M32(ecx,32)));
M32(ecx,32)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,388)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,512)));
x2=S_mulss(x2,v_d(M32(eax,640)));
x1=S_addss(x1,v_d(M32(ecx,36)));
M32(ecx,36)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,516)));
x3=S_mulss(x3,v_d(M32(eax,644)));
x1=S_addss(x1,x0);
x1=S_addss(x1,v_d(M32(ecx,40)));
M32(ecx,40)=x1[0];
x3=S_addss(x3,x2);
edx=edx+0x10u;
x3=S_addss(x3,v_d(M32(ecx,44)));
M32(ecx,44)=x3[0];
ecx=ecx+0x30u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df5880;}
L1df5a1e:;
{u32 b=0x1u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr==0)){goto L1df5b05;}
L1df5a27:;
ecx=ecx+0x8u;

L1df5a30:;
x3=v_d(M32(edx,4));
x2=v_d(M32(edx,0));
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,4)));
x0=x2;
edx=edx+0x8u;
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x6);
x1=S_addss(x1,v_d(M32(ecx-0x8u,0)));
M32(ecx-0x8u,0)=x1[0];
x1=x3;
x1=S_mulss(x1,x5);
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x7);
x1=S_addss(x1,v_d(M32(ecx-0x4u,0)));
M32(ecx-0x4u,0)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,260)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,384)));
x1=S_addss(x1,v_d(M32(ecx,0)));
M32(ecx,0)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,388)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,512)));
x2=S_mulss(x2,v_d(M32(eax,640)));
x1=S_addss(x1,v_d(M32(ecx,4)));
M32(ecx,4)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,516)));
x3=S_mulss(x3,v_d(M32(eax,644)));
x1=S_addss(x1,x0);
x3=S_addss(x3,x2);
x1=S_addss(x1,v_d(M32(ecx,8)));
x3=S_addss(x3,v_d(M32(ecx,12)));
M32(ecx,8)=x1[0];
M32(ecx,12)=x3[0];
ecx=ecx+0x18u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df5a30;}
L1df5b05:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1df5b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1df5b10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
if((fa==fb)){goto L1df5b33;}
L1df5b21:;
eax=(esi+esi*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1df5b30)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1df5b33:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1df5ce2;}
L1df5b3b:;
ecx=M32(ebp,20);
edx=(edi+8);
eax=M32(ebp,8);
eax=eax+0x8u;
x6=v_d(M32(ecx,4));
x7=v_d(M32(ecx,0));
L1df5b50:;
x3=v_d(M32(eax-0x4u,0));
x5=v_d(M32(eax-0x8u,0));
x0=x3;
x2=v_d(M32(eax,0));
x1=x5;
x0=S_mulss(x0,x6);
x1=S_mulss(x1,x7);
x4=v_d(M32(eax,4));
eax=eax+0x10u;
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx,8)));
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(ecx,12)));
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ecx,132)));
x1=S_addss(x1,v_d(M32(edx-0x8u,0)));
M32(edx-0x8u,0)=x1[0];
x1=x5;
x1=S_mulss(x1,v_d(M32(ecx,128)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx,136)));
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(ecx,140)));
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ecx,260)));
x1=S_addss(x1,v_d(M32(edx-0x4u,0)));
M32(edx-0x4u,0)=x1[0];
x1=x5;
x1=S_mulss(x1,v_d(M32(ecx,256)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx,264)));
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(ecx,268)));
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ecx,388)));
x1=S_addss(x1,v_d(M32(edx,0)));
M32(edx,0)=x1[0];
x1=x5;
x1=S_mulss(x1,v_d(M32(ecx,384)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx,392)));
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(ecx,396)));
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ecx,516)));
x3=S_mulss(x3,v_d(M32(ecx,644)));
x1=S_addss(x1,v_d(M32(edx,4)));
M32(edx,4)=x1[0];
x1=x5;
x1=S_mulss(x1,v_d(M32(ecx,512)));
x5=S_mulss(x5,v_d(M32(ecx,640)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx,520)));
x2=S_mulss(x2,v_d(M32(ecx,648)));
x5=S_addss(x5,x3);
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(ecx,524)));
x4=S_mulss(x4,v_d(M32(ecx,652)));
x5=S_addss(x5,x2);
x1=S_addss(x1,x0);
x5=S_addss(x5,x4);
x1=S_addss(x1,v_d(M32(edx,8)));
x5=S_addss(x5,v_d(M32(edx,12)));
M32(edx,8)=x1[0];
M32(edx,12)=x5[0];
edx=edx+0x18u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df5b50;}
L1df5ce2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1df5cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1df5cf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
x2=v_d(M32(eax,0));
x3=v_d(M32(eax,4));
x4=v_d(M32(eax,8));
x5=v_d(M32(eax,12));
x6=v_d(M32(eax,16));
x7=v_d(M32(eax,20));
edi=M32(ebp,16);
M32(ebp,20)=x2[0];
M32(ebp-0x4u,0)=x3[0];
M32(ebp-0x8u,0)=x4[0];
M32(ebp-0xcu,0)=x5[0];
M32(ebp-0x10u,0)=x6[0];
M32(ebp-0x14u,0)=x7[0];
if((fa==fb)){goto L1df5d72;}
L1df5d42:;
eax=(edi+edi*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1df5d51)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(ebp,20));
esp=esp+0xcu;
x3=v_d(M32(ebp-0x4u,0));
x4=v_d(M32(ebp-0x8u,0));
x5=v_d(M32(ebp-0xcu,0));
x6=v_d(M32(ebp-0x10u,0));
x7=v_d(M32(ebp-0x14u,0));
L1df5d72:;
eax=M32(ebp,8);
ecx=edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df5ec6;}
L1df5d82:;
x1=x3;
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,0)));
x1=S_mulss(x1,v_d(M32(eax,4)));
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,12)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(eax,20)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,24)));
x1=S_addss(x1,v_d(M32(esi,0)));
M32(esi,0)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,28)));
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,32)));
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,36)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(eax,40)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(eax,44)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,48)));
x1=S_addss(x1,v_d(M32(esi,24)));
M32(esi,24)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,52)));
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,56)));
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,60)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(eax,64)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(eax,68)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,72)));
x1=S_addss(x1,v_d(M32(esi,48)));
M32(esi,48)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,76)));
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,80)));
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,84)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(eax,88)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(eax,92)));
eax=eax+0x60u;
x1=S_addss(x1,x0);
x1=S_addss(x1,v_d(M32(esi,72)));
M32(esi,72)=x1[0];
esi=esi+0x60u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df5d82;}
L1df5ec6:;
{u32 b=0x3u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr==0)){goto L1df5f26;}
L1df5ecb:;
eax=eax+0x8u;

L1df5ed0:;
x0=x2;
x1=x3;
x0=S_mulss(x0,v_d(M32(eax-0x8u,0)));
x1=S_mulss(x1,v_d(M32(eax-0x4u,0)));
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,0)));
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,4)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(eax,12)));
eax=eax+0x18u;
x1=S_addss(x1,x0);
x1=S_addss(x1,v_d(M32(esi,0)));
M32(esi,0)=x1[0];
esi=esi+0x18u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df5ed0;}
L1df5f26:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1df5f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1df5f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
if((fa==fb)){goto L1df5f57;}
L1df5f45:;
eax=(ebx+ebx*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1df5f54)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1df5f57:;
eax=M32(ebp,8);
ecx=ebx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df6260;}
L1df5f67:;

L1df5f70:;
x3=v_d(M32(eax,4));
x7=v_d(M32(eax,0));
x0=x3;
x0=S_mulss(x0,v_d(M32(esi,4)));
x1=x7;
x1=S_mulss(x1,v_d(M32(esi,0)));
x7=S_mulss(x7,v_d(M32(esi,128)));
x2=v_d(M32(eax,8));
x1=S_addss(x1,x0);
x3=S_mulss(x3,v_d(M32(esi,132)));
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,8)));
x4=v_d(M32(eax,12));
x7=S_addss(x7,x3);
x2=S_mulss(x2,v_d(M32(esi,136)));
x5=v_d(M32(eax,16));
x1=S_addss(x1,x0);
x6=v_d(M32(eax,20));
x0=x4;
x0=S_mulss(x0,v_d(M32(esi,12)));
x7=S_addss(x7,x2);
x4=S_mulss(x4,v_d(M32(esi,140)));
x1=S_addss(x1,x0);
x3=v_d(M32(eax,28));
x0=x5;
x2=v_d(M32(eax,32));
x0=S_mulss(x0,v_d(M32(esi,16)));
x7=S_addss(x7,x4);
x5=S_mulss(x5,v_d(M32(esi,144)));
x1=S_addss(x1,x0);
x4=v_d(M32(eax,36));
x0=x6;
x6=S_mulss(x6,v_d(M32(esi,148)));
x0=S_mulss(x0,v_d(M32(esi,20)));
x7=S_addss(x7,x5);
x5=v_d(M32(eax,40));
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(esi,4)));
x7=S_addss(x7,x6);
x3=S_mulss(x3,v_d(M32(esi,132)));
x1=S_addss(x1,v_d(M32(edi,0)));
x7=S_addss(x7,v_d(M32(edi,4)));
x6=v_d(M32(eax,44));
M32(edi,0)=x1[0];
M32(edi,4)=x7[0];
x7=v_d(M32(eax,24));
x1=x7;
x7=S_mulss(x7,v_d(M32(esi,128)));
x1=S_mulss(x1,v_d(M32(esi,0)));
x7=S_addss(x7,x3);
x3=v_d(M32(eax,52));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,8)));
x2=S_mulss(x2,v_d(M32(esi,136)));
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(esi,12)));
x4=S_mulss(x4,v_d(M32(esi,140)));
x7=S_addss(x7,x2);
x1=S_addss(x1,x0);
x2=v_d(M32(eax,56));
x0=x5;
x5=S_mulss(x5,v_d(M32(esi,144)));
x0=S_mulss(x0,v_d(M32(esi,16)));
x7=S_addss(x7,x4);
x4=v_d(M32(eax,60));
x1=S_addss(x1,x0);
x0=x6;
x6=S_mulss(x6,v_d(M32(esi,148)));
x7=S_addss(x7,x5);
x0=S_mulss(x0,v_d(M32(esi,20)));
x5=v_d(M32(eax,64));
x7=S_addss(x7,x6);
x1=S_addss(x1,x0);
x7=S_addss(x7,v_d(M32(edi,28)));
x1=S_addss(x1,v_d(M32(edi,24)));
M32(edi,28)=x7[0];
x7=v_d(M32(eax,48));
M32(edi,24)=x1[0];
x1=x7;
x6=v_d(M32(eax,68));
x1=S_mulss(x1,v_d(M32(esi,0)));
x0=x3;
x0=S_mulss(x0,v_d(M32(esi,4)));
x7=S_mulss(x7,v_d(M32(esi,128)));
x3=S_mulss(x3,v_d(M32(esi,132)));
x1=S_addss(x1,x0);
x0=x2;
x2=S_mulss(x2,v_d(M32(esi,136)));
x0=S_mulss(x0,v_d(M32(esi,8)));
x7=S_addss(x7,x3);
x3=v_d(M32(eax,76));
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(esi,12)));
x7=S_addss(x7,x2);
x4=S_mulss(x4,v_d(M32(esi,140)));
x1=S_addss(x1,x0);
x2=v_d(M32(eax,80));
x0=x5;
x5=S_mulss(x5,v_d(M32(esi,144)));
x0=S_mulss(x0,v_d(M32(esi,16)));
x7=S_addss(x7,x4);
x4=v_d(M32(eax,84));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(esi,20)));
x7=S_addss(x7,x5);
x6=S_mulss(x6,v_d(M32(esi,148)));
x1=S_addss(x1,x0);
x5=v_d(M32(eax,88));
x0=x3;
x3=S_mulss(x3,v_d(M32(esi,132)));
x0=S_mulss(x0,v_d(M32(esi,4)));
x7=S_addss(x7,x6);
x1=S_addss(x1,v_d(M32(edi,48)));
x6=v_d(M32(eax,92));
x7=S_addss(x7,v_d(M32(edi,52)));
M32(edi,48)=x1[0];
M32(edi,52)=x7[0];
x7=v_d(M32(eax,72));
eax=eax+0x60u;
x1=x7;
x7=S_mulss(x7,v_d(M32(esi,128)));
x1=S_mulss(x1,v_d(M32(esi,0)));
x7=S_addss(x7,x3);
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,8)));
x2=S_mulss(x2,v_d(M32(esi,136)));
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(esi,12)));
x4=S_mulss(x4,v_d(M32(esi,140)));
x7=S_addss(x7,x2);
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(esi,16)));
x5=S_mulss(x5,v_d(M32(esi,144)));
x7=S_addss(x7,x4);
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(esi,20)));
x6=S_mulss(x6,v_d(M32(esi,148)));
x7=S_addss(x7,x5);
x1=S_addss(x1,x0);
x7=S_addss(x7,x6);
x1=S_addss(x1,v_d(M32(edi,72)));
x7=S_addss(x7,v_d(M32(edi,76)));
M32(edi,72)=x1[0];
M32(edi,76)=x7[0];
edi=edi+0x60u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df5f70;}
L1df6260:;
{u32 b=0x3u,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if(((i32)fr==0)){goto L1df6335;}
L1df6269:;
eax=eax+0x8u;

L1df6270:;
x3=v_d(M32(eax-0x4u,0));
x7=v_d(M32(eax-0x8u,0));
x0=x3;
x0=S_mulss(x0,v_d(M32(esi,4)));
x1=x7;
x1=S_mulss(x1,v_d(M32(esi,0)));
x2=v_d(M32(eax,0));
x7=S_mulss(x7,v_d(M32(esi,128)));
x3=S_mulss(x3,v_d(M32(esi,132)));
x1=S_addss(x1,x0);
x4=v_d(M32(eax,4));
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,8)));
x2=S_mulss(x2,v_d(M32(esi,136)));
x7=S_addss(x7,x3);
x5=v_d(M32(eax,8));
x1=S_addss(x1,x0);
x6=v_d(M32(eax,12));
x0=x4;
x0=S_mulss(x0,v_d(M32(esi,12)));
eax=eax+0x18u;
x4=S_mulss(x4,v_d(M32(esi,140)));
x7=S_addss(x7,x2);
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(esi,16)));
x5=S_mulss(x5,v_d(M32(esi,144)));
x7=S_addss(x7,x4);
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(esi,20)));
x6=S_mulss(x6,v_d(M32(esi,148)));
x7=S_addss(x7,x5);
x1=S_addss(x1,x0);
x7=S_addss(x7,x6);
x1=S_addss(x1,v_d(M32(edi,0)));
x7=S_addss(x7,v_d(M32(edi,4)));
M32(edi,0)=x1[0];
M32(edi,4)=x7[0];
edi=edi+0x18u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df6270;}
L1df6335:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1df6340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1df6340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
if((fa==fb)){goto L1df6363;}
L1df6351:;
eax=(esi+esi*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1df6360)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1df6363:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1df65fe;}
L1df636b:;
eax=M32(ebp,8);
edx=(edi+8);
ecx=M32(ebp,20);
edi=edi-eax;
esp-=4;M32(esp,0)=ebx;
ebx=(eax+8);

L1df6380:;
x4=v_d(M32(ebx-0x4u,0));
x2=v_d(M32(ebx-0x8u,0));
x1=v_d(M32(ecx,0));
x0=v_d(M32(ecx,4));
x0=S_mulss(x0,x4);
x3=v_d(M32(ebx,0));
x1=S_mulss(x1,x2);
x5=v_d(M32(ebx,4));
x6=v_d(M32(ebx,8));
x1=S_addss(x1,x0);
x7=v_d(M32(ebx,12));
x0=v_d(M32(ecx,8));
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,12));
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,16));
x0=S_mulss(x0,x6);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,20));
x0=S_mulss(x0,x7);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,132));
x0=S_mulss(x0,x4);
x1=S_addss(x1,v_d(M32(edi+ebx-0x8u,0)));
M32(edi+ebx-0x8u,0)=x1[0];
x1=v_d(M32(ecx,128));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,136));
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,140));
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,144));
x0=S_mulss(x0,x6);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,148));
x0=S_mulss(x0,x7);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,260));
x0=S_mulss(x0,x4);
x1=S_addss(x1,v_d(M32(edx-0x4u,0)));
M32(edx-0x4u,0)=x1[0];
x1=v_d(M32(ecx,256));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,264));
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,268));
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,272));
x0=S_mulss(x0,x6);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,276));
x0=S_mulss(x0,x7);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,388));
x0=S_mulss(x0,x4);
x1=S_addss(x1,v_d(M32(edx,0)));
M32(edx,0)=x1[0];
x1=v_d(M32(ecx,384));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,392));
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,396));
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,400));
x0=S_mulss(x0,x6);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,404));
x0=S_mulss(x0,x7);
x1=S_addss(x1,x0);
x1=S_addss(x1,v_d(M32(edx,4)));
x0=v_d(M32(ecx,516));
ebx=ebx+0x18u;
M32(edx,4)=x1[0];
x1=v_d(M32(ecx,512));
x0=S_mulss(x0,x4);
x1=S_mulss(x1,x2);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,520));
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,524));
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,528));
x0=S_mulss(x0,x6);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,532));
x0=S_mulss(x0,x7);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,644));
x0=S_mulss(x0,x4);
x1=S_addss(x1,v_d(M32(edx,8)));
M32(edx,8)=x1[0];
x1=v_d(M32(ecx,640));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,648));
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,652));
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,656));
x0=S_mulss(x0,x6);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,660));
x0=S_mulss(x0,x7);
x1=S_addss(x1,x0);
x1=S_addss(x1,v_d(M32(edx,12)));
M32(edx,12)=x1[0];
edx=edx+0x18u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df6380;}
L1df65fd:;
ebx=M32(esp,0);esp+=4;
L1df65fe:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1df6610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1df6610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
ecx=M32(ebp,12);
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
x2=v_d(M32(eax,0));
x3=v_d(M32(eax,128));
x4=v_d(M32(eax,256));
x5=v_d(M32(eax,384));
x6=v_d(M32(eax,512));
x7=v_d(M32(eax,640));
esp-=4;M32(esp,0)=edi;
edi=esi;
{u32 n=1;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df67c8;}
L1df665b:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df6744;}
L1df6663:;
x1=v_d(M32(edx,0));
x0=x1;
x0=S_mulss(x0,x2);
M32(ecx,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x3);
M32(ecx,4)=x0[0];
x0=x1;
x0=S_mulss(x0,x4);
M32(ecx,8)=x0[0];
x0=x1;
x0=S_mulss(x0,x5);
M32(ecx,12)=x0[0];
x0=x1;
x0=S_mulss(x0,x6);
M32(ecx,16)=x0[0];
x0=x1;
x0=S_mulss(x0,x7);
M32(ecx,20)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,768)));
x1=S_mulss(x1,v_d(M32(eax,896)));
M32(ecx,24)=x0[0];
M32(ecx,28)=x1[0];
x1=v_d(M32(edx,4));
edx=edx+0x8u;
x0=x1;
x0=S_mulss(x0,x2);
M32(ecx,32)=x0[0];
x0=x1;
x0=S_mulss(x0,x3);
M32(ecx,36)=x0[0];
x0=x1;
x0=S_mulss(x0,x4);
M32(ecx,40)=x0[0];
x0=x1;
x0=S_mulss(x0,x5);
M32(ecx,44)=x0[0];
x0=x1;
x0=S_mulss(x0,x6);
M32(ecx,48)=x0[0];
x0=x1;
x0=S_mulss(x0,x7);
M32(ecx,52)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,768)));
x1=S_mulss(x1,v_d(M32(eax,896)));
M32(ecx,56)=x0[0];
M32(ecx,60)=x1[0];
ecx=ecx+0x40u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df6663;}
L1df6744:;
{u32 b=0x1u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr==0)){goto L1df69ae;}
L1df674d:;
ecx=ecx+0x8u;
L1df6750:;
x1=v_d(M32(edx,0));
edx=(edx+4);
ecx=(ecx+32);
x0=x1;
x0=S_mulss(x0,x2);
M32(ecx-0x28u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x3);
M32(ecx-0x24u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x4);
M32(ecx-0x20u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x5);
M32(ecx-0x1cu,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x6);
M32(ecx-0x18u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x7);
M32(ecx-0x14u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,768)));
x1=S_mulss(x1,v_d(M32(eax,896)));
M32(ecx-0x10u,0)=x0[0];
M32(ecx-0xcu,0)=x1[0];
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df6750;}
L1df67c4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1df67c8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df6900;}
L1df67d0:;
x1=v_d(M32(edx,0));
x0=x1;
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(ecx,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x3);
x0=S_addss(x0,v_d(M32(ecx,4)));
M32(ecx,4)=x0[0];
x0=x1;
x0=S_mulss(x0,x4);
x0=S_addss(x0,v_d(M32(ecx,8)));
M32(ecx,8)=x0[0];
x0=x1;
x0=S_mulss(x0,x5);
x0=S_addss(x0,v_d(M32(ecx,12)));
M32(ecx,12)=x0[0];
x0=x1;
x0=S_mulss(x0,x6);
x0=S_addss(x0,v_d(M32(ecx,16)));
M32(ecx,16)=x0[0];
x0=x1;
x0=S_mulss(x0,x7);
x0=S_addss(x0,v_d(M32(ecx,20)));
M32(ecx,20)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,768)));
x1=S_mulss(x1,v_d(M32(eax,896)));
x0=S_addss(x0,v_d(M32(ecx,24)));
x1=S_addss(x1,v_d(M32(ecx,28)));
M32(ecx,24)=x0[0];
M32(ecx,28)=x1[0];
x1=v_d(M32(edx,4));
edx=edx+0x8u;
x0=x1;
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(ecx,32)));
M32(ecx,32)=x0[0];
x0=x1;
x0=S_mulss(x0,x3);
x0=S_addss(x0,v_d(M32(ecx,36)));
M32(ecx,36)=x0[0];
x0=x1;
x0=S_mulss(x0,x4);
x0=S_addss(x0,v_d(M32(ecx,40)));
M32(ecx,40)=x0[0];
x0=x1;
x0=S_mulss(x0,x5);
x0=S_addss(x0,v_d(M32(ecx,44)));
M32(ecx,44)=x0[0];
x0=x1;
x0=S_mulss(x0,x6);
x0=S_addss(x0,v_d(M32(ecx,48)));
M32(ecx,48)=x0[0];
x0=x1;
x0=S_mulss(x0,x7);
x0=S_addss(x0,v_d(M32(ecx,52)));
M32(ecx,52)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,768)));
x1=S_mulss(x1,v_d(M32(eax,896)));
x0=S_addss(x0,v_d(M32(ecx,56)));
x1=S_addss(x1,v_d(M32(ecx,60)));
M32(ecx,56)=x0[0];
M32(ecx,60)=x1[0];
ecx=ecx+0x40u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df67d0;}
L1df6900:;
{u32 b=0x1u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(((i32)fr==0)){goto L1df69ae;}
L1df6909:;
ecx=ecx+0x8u;

L1df6910:;
x1=v_d(M32(edx,0));
edx=edx+0x4u;
x0=x1;
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(ecx-0x8u,0)));
M32(ecx-0x8u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x3);
x0=S_addss(x0,v_d(M32(ecx-0x4u,0)));
M32(ecx-0x4u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x4);
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(ecx,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x5);
x0=S_addss(x0,v_d(M32(ecx,4)));
M32(ecx,4)=x0[0];
x0=x1;
x0=S_mulss(x0,x6);
x0=S_addss(x0,v_d(M32(ecx,8)));
M32(ecx,8)=x0[0];
x0=x1;
x0=S_mulss(x0,x7);
x0=S_addss(x0,v_d(M32(ecx,12)));
M32(ecx,12)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,768)));
x1=S_mulss(x1,v_d(M32(eax,896)));
x0=S_addss(x0,v_d(M32(ecx,16)));
x1=S_addss(x1,v_d(M32(ecx,20)));
M32(ecx,16)=x0[0];
M32(ecx,20)=x1[0];
ecx=ecx+0x20u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df6910;}
L1df69ae:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1df69c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 zf=0;
L1df69c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
x1=v_d(M32(0x399a940u,0));
x2=v_d(M32(0x398f78cu,0));
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
x0=v_d(M32(esi,4));
x4=v_d(M32(esi,0));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
x6=v_d(M32(esi,128));
x7=v_d(M32(esi,256));
x5=v_d(M32(esi,132));
M32(ebp,20)=x4[0];
M32(ebp-0x8u,0)=x6[0];
M32(ebp-0xcu,0)=x7[0];
M32(ebp-0x4u,0)=x5[0];
if((!(da>db))){goto L1df6c27;}
L1df6a1c:;
x0=x6;
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df6c27;}
L1df6a2b:;
x0=x7;
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df6c27;}
L1df6a3a:;
x0=v_d(M32(esi,260));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df6c27;}
L1df6a4e:;
x0=v_d(M32(esi,384));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df6c27;}
L1df6a62:;
x0=v_d(M32(esi,388));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df6c27;}
L1df6a76:;
x0=v_d(M32(esi,512));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df6c27;}
L1df6a8a:;
x0=v_d(M32(esi,516));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df6c27;}
L1df6a9e:;
x0=v_d(M32(esi,640));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df6c27;}
L1df6ab2:;
x0=v_d(M32(esi,644));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df6c27;}
L1df6ac6:;
x0=v_d(M32(esi,768));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df6c27;}
L1df6ada:;
x0=v_d(M32(esi,772));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df6c27;}
L1df6aee:;
x0=v_d(M32(esi,896));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df6c27;}
L1df6b02:;
x0=v_d(M32(esi,900));
x0=S_andps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1df6c27;}
L1df6b16:;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,16);
esi=M32(ebp,12);
if((fa==fb)){goto L1df6b3d;}
L1df6b22:;
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1df6b30)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=v_d(M32(ebp,20));
esp=esp+0xcu;
x5=v_d(M32(ebp-0x4u,0));
L1df6b3d:;
eax=M32(ebp,8);
ecx=edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df6bec;}
L1df6b4d:;

L1df6b50:;
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,0)));
x0=S_addss(x0,v_d(M32(esi,0)));
M32(esi,0)=x0[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,4)));
x0=S_addss(x0,v_d(M32(esi,4)));
M32(esi,4)=x0[0];
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,8)));
x0=S_addss(x0,v_d(M32(esi,32)));
M32(esi,32)=x0[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,12)));
x0=S_addss(x0,v_d(M32(esi,36)));
M32(esi,36)=x0[0];
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,16)));
x0=S_addss(x0,v_d(M32(esi,64)));
M32(esi,64)=x0[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,20)));
x0=S_addss(x0,v_d(M32(esi,68)));
M32(esi,68)=x0[0];
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,24)));
x0=S_addss(x0,v_d(M32(esi,96)));
M32(esi,96)=x0[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,28)));
eax=eax+0x20u;
x0=S_addss(x0,v_d(M32(esi,100)));
M32(esi,100)=x0[0];
esi=esi-0xffffff80u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df6b50;}
L1df6bec:;
{u32 b=0x3u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr==0)){goto L1df6fcd;}
L1df6bf5:;
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,0)));
x0=S_addss(x0,v_d(M32(esi,0)));
M32(esi,0)=x0[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,4)));
eax=eax+0x8u;
x0=S_addss(x0,v_d(M32(esi,4)));
M32(esi,4)=x0[0];
esi=esi+0x20u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df6bf5;}
L1df6c21:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1df6c27:;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,16);
edi=M32(ebp,12);
if((fa==fb)){goto L1df6c5b;}
L1df6c33:;
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1df6c41)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=v_d(M32(ebp,20));
esp=esp+0xcu;
x5=v_d(M32(ebp-0x4u,0));
x6=v_d(M32(ebp-0x8u,0));
x7=v_d(M32(ebp-0xcu,0));
edx=M32(ebp,16);
L1df6c5b:;
ecx=M32(ebp,8);
eax=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
if(zf){goto L1df6e9e;}
L1df6c68:;

L1df6c70:;
x2=v_d(M32(ecx,0));
x3=v_d(M32(ecx,4));
x0=x2;
x0=S_mulss(x0,x4);
x1=x3;
x1=S_mulss(x1,v_d(M32(esi,4)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x6);
x1=S_addss(x1,v_d(M32(edi,0)));
M32(edi,0)=x1[0];
x1=x3;
x1=S_mulss(x1,x5);
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x7);
x1=S_addss(x1,v_d(M32(edi,4)));
M32(edi,4)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(esi,260)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,384)));
x1=S_addss(x1,v_d(M32(edi,8)));
M32(edi,8)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(esi,388)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,512)));
x1=S_addss(x1,v_d(M32(edi,12)));
M32(edi,12)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(esi,516)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,640)));
x1=S_addss(x1,v_d(M32(edi,16)));
M32(edi,16)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(esi,644)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,768)));
x2=S_mulss(x2,v_d(M32(esi,896)));
x1=S_addss(x1,v_d(M32(edi,20)));
M32(edi,20)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(esi,772)));
x3=S_mulss(x3,v_d(M32(esi,900)));
x1=S_addss(x1,x0);
x3=S_addss(x3,x2);
x2=v_d(M32(ecx,8));
x0=x2;
x0=S_mulss(x0,x4);
x1=S_addss(x1,v_d(M32(edi,24)));
x3=S_addss(x3,v_d(M32(edi,28)));
M32(edi,24)=x1[0];
M32(edi,28)=x3[0];
x3=v_d(M32(ecx,12));
x1=x3;
x1=S_mulss(x1,v_d(M32(esi,4)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x6);
x1=S_addss(x1,v_d(M32(edi,32)));
M32(edi,32)=x1[0];
x1=x3;
x1=S_mulss(x1,x5);
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x7);
x1=S_addss(x1,v_d(M32(edi,36)));
M32(edi,36)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(esi,260)));
x1=S_addss(x1,x0);
x1=S_addss(x1,v_d(M32(edi,40)));
M32(edi,40)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(esi,388)));
x0=x2;
ecx=ecx+0x10u;
x0=S_mulss(x0,v_d(M32(esi,384)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,512)));
x1=S_addss(x1,v_d(M32(edi,44)));
M32(edi,44)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(esi,516)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,640)));
x1=S_addss(x1,v_d(M32(edi,48)));
M32(edi,48)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(esi,644)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,768)));
x2=S_mulss(x2,v_d(M32(esi,896)));
x1=S_addss(x1,v_d(M32(edi,52)));
M32(edi,52)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(esi,772)));
x3=S_mulss(x3,v_d(M32(esi,900)));
x1=S_addss(x1,x0);
x3=S_addss(x3,x2);
x1=S_addss(x1,v_d(M32(edi,56)));
x3=S_addss(x3,v_d(M32(edi,60)));
M32(edi,56)=x1[0];
M32(edi,60)=x3[0];
edi=edi+0x40u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df6c70;}
L1df6e9e:;
{u32 b=0x1u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1df6fcd;}
L1df6ea7:;
eax=(edi+8);

L1df6eb0:;
x2=v_d(M32(ecx,0));
x3=v_d(M32(ecx,4));
x0=x2;
x0=S_mulss(x0,x4);
x1=x3;
ecx=ecx+0x8u;
x1=S_mulss(x1,v_d(M32(esi,4)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x6);
x1=S_addss(x1,v_d(M32(eax-0x8u,0)));
M32(eax-0x8u,0)=x1[0];
x1=x3;
x1=S_mulss(x1,x5);
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x7);
x1=S_addss(x1,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(esi,260)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,384)));
x1=S_addss(x1,v_d(M32(eax,0)));
M32(eax,0)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(esi,388)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,512)));
x1=S_addss(x1,v_d(M32(eax,4)));
M32(eax,4)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(esi,516)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,640)));
x1=S_addss(x1,v_d(M32(eax,8)));
M32(eax,8)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(esi,644)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,768)));
x2=S_mulss(x2,v_d(M32(esi,896)));
x1=S_addss(x1,v_d(M32(eax,12)));
M32(eax,12)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(esi,772)));
x3=S_mulss(x3,v_d(M32(esi,900)));
x1=S_addss(x1,x0);
x3=S_addss(x3,x2);
x1=S_addss(x1,v_d(M32(eax,16)));
x3=S_addss(x3,v_d(M32(eax,20)));
M32(eax,16)=x1[0];
M32(eax,20)=x3[0];
eax=eax+0x20u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df6eb0;}
L1df6fcd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1df6fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1df6fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
if((fa==fb)){goto L1df7006;}
L1df6ff1:;
eax=esi;
eax=eax*M32(ebp,28);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x1df7003)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1df7006:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1df7479;}
L1df700e:;
eax=M32(ebp,20);
ecx=(edi+8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
x0=v_d(M32(eax,896));
M32(ebp,32)=x0[0];
x0=v_d(M32(eax,924));
edx=(ebx+8);
M32(ebp,16)=x0[0];
ebx=ebx-edi;

L1df7040:;
x1=v_d(M32(eax,0));
x1=S_mulss(x1,v_d(M32(ecx+ebx-0x8u,0)));
x2=v_d(M32(edx-0x4u,0));
x3=v_d(M32(edx,0));
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,4)));
x1=S_addss(x1,v_d(M32(ecx-0x8u,0)));
x4=v_d(M32(edx,4));
x5=v_d(M32(edx,8));
x6=v_d(M32(edx,12));
x7=v_d(M32(edx,16));
x1=S_addss(x1,x0);
x0=v_d(M32(eax,8));
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,12)));
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(eax,20)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(eax,24)));
x1=S_addss(x1,x0);
x0=v_d(M32(edx,20));
x0=S_mulss(x0,v_d(M32(eax,28)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,132)));
M32(ecx-0x8u,0)=x1[0];
x1=v_d(M32(eax,128));
x1=S_mulss(x1,v_d(M32(ecx+ebx-0x8u,0)));
x1=S_addss(x1,v_d(M32(ecx-0x4u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax,136));
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,140)));
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,144)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(eax,148)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(eax,152)));
x1=S_addss(x1,x0);
x0=v_d(M32(edx,20));
x0=S_mulss(x0,v_d(M32(eax,156)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,260)));
M32(ecx-0x4u,0)=x1[0];
x1=v_d(M32(ecx+ebx-0x8u,0));
x1=S_mulss(x1,v_d(M32(eax,256)));
x1=S_addss(x1,v_d(M32(ecx,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax,264));
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,268)));
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,272)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(eax,276)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(eax,280)));
x1=S_addss(x1,x0);
x0=v_d(M32(edx,20));
x0=S_mulss(x0,v_d(M32(eax,284)));
x1=S_addss(x1,x0);
M32(ecx,0)=x1[0];
x1=v_d(M32(ecx+ebx-0x8u,0));
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,388)));
x1=S_mulss(x1,v_d(M32(eax,384)));
x1=S_addss(x1,v_d(M32(ecx,4)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax,392));
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,396)));
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,400)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(eax,404)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax,408));
x0=S_mulss(x0,x7);
x1=S_addss(x1,x0);
x0=v_d(M32(eax,412));
x0=S_mulss(x0,v_d(M32(edx,20)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax,516));
x0=S_mulss(x0,x2);
M32(ecx,4)=x1[0];
x1=v_d(M32(ecx+ebx-0x8u,0));
x1=S_mulss(x1,v_d(M32(eax,512)));
x1=S_addss(x1,v_d(M32(ecx,8)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax,520));
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=v_d(M32(eax,524));
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
x0=v_d(M32(eax,528));
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x0=v_d(M32(eax,532));
x0=S_mulss(x0,x6);
x1=S_addss(x1,x0);
x0=v_d(M32(eax,536));
x0=S_mulss(x0,x7);
x1=S_addss(x1,x0);
x0=v_d(M32(eax,540));
x0=S_mulss(x0,v_d(M32(edx,20)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax,644));
x0=S_mulss(x0,x2);
M32(ecx,8)=x1[0];
x1=v_d(M32(ecx+ebx-0x8u,0));
x1=S_mulss(x1,v_d(M32(eax,640)));
x1=S_addss(x1,v_d(M32(ecx,12)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax,648));
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=v_d(M32(eax,652));
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
x0=v_d(M32(eax,656));
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x0=v_d(M32(eax,660));
x0=S_mulss(x0,x6);
x1=S_addss(x1,x0);
x0=v_d(M32(eax,664));
x0=S_mulss(x0,x7);
x1=S_addss(x1,x0);
x0=v_d(M32(eax,668));
x0=S_mulss(x0,v_d(M32(edx,20)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax,772));
x0=S_mulss(x0,x2);
M32(ecx,12)=x1[0];
x1=v_d(M32(ecx+ebx-0x8u,0));
x1=S_mulss(x1,v_d(M32(eax,768)));
x1=S_addss(x1,v_d(M32(ecx,16)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax,776));
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=v_d(M32(eax,780));
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
x0=v_d(M32(eax,784));
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x0=v_d(M32(eax,788));
x0=S_mulss(x0,x6);
x6=S_mulss(x6,v_d(M32(eax,916)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax,792));
x0=S_mulss(x0,x7);
x7=S_mulss(x7,v_d(M32(eax,920)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax,796));
x0=S_mulss(x0,v_d(M32(edx,20)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax,900));
x0=S_mulss(x0,x2);
M32(ecx,16)=x1[0];
x1=v_d(M32(ecx+ebx-0x8u,0));
x1=S_mulss(x1,v_d(M32(ebp,32)));
x1=S_addss(x1,v_d(M32(ecx,20)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax,904));
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=v_d(M32(eax,908));
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
x0=v_d(M32(eax,912));
x0=S_mulss(x0,x5);
x1=S_addss(x1,x0);
x0=v_d(M32(edx,20));
x0=S_mulss(x0,v_d(M32(ebp,16)));
edx=edx+0x20u;
x1=S_addss(x1,x6);
x1=S_addss(x1,x7);
x1=S_addss(x1,x0);
M32(ecx,20)=x1[0];
ecx=ecx+0x20u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df7040;}
L1df7478:;
ebx=M32(esp,0);esp+=4;
L1df7479:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1df7480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1df7480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
edx=M32(ebp,16);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
x2=v_d(M32(eax,0));
esi=edx;
x3=v_d(M32(eax,128));
eax=M32(ebp,12);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1df7557;}
L1df74ab:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df7521;}
L1df74af:;

L1df74b0:;
x1=v_d(M32(ecx,0));
x0=x1;
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x2);
M32(eax,0)=x0[0];
M32(eax,4)=x1[0];
x1=v_d(M32(ecx,4));
x0=x1;
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x2);
M32(eax,8)=x0[0];
M32(eax,12)=x1[0];
x1=v_d(M32(ecx,8));
x0=x1;
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x2);
M32(eax,16)=x0[0];
M32(eax,20)=x1[0];
x1=v_d(M32(ecx,12));
ecx=ecx+0x10u;
x0=x1;
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x2);
M32(eax,24)=x0[0];
M32(eax,28)=x1[0];
eax=eax+0x20u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df74b0;}
L1df7521:;
{u32 b=0x3u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1df762d;}
L1df752a:;

L1df7530:;
x1=v_d(M32(ecx,0));
ecx=(ecx+4);
eax=(eax+8);
x0=x1;
x0=S_mulss(x0,x2);
x1=S_mulss(x1,x3);
M32(eax-0x8u,0)=x0[0];
M32(eax-0x4u,0)=x1[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df7530;}
L1df7554:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1df7557:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df75fc;}
L1df755f:;

L1df7560:;
x1=v_d(M32(ecx,0));
x0=x1;
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x2);
x1=S_addss(x1,v_d(M32(eax,4)));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,4)=x1[0];
x1=v_d(M32(ecx,4));
M32(eax,0)=x0[0];
x0=x1;
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x2);
x1=S_addss(x1,v_d(M32(eax,12)));
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,12)=x1[0];
x1=v_d(M32(ecx,8));
M32(eax,8)=x0[0];
x0=x1;
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x2);
x1=S_addss(x1,v_d(M32(eax,20)));
x0=S_addss(x0,v_d(M32(eax,16)));
M32(eax,20)=x1[0];
x1=v_d(M32(ecx,12));
ecx=ecx+0x10u;
M32(eax,16)=x0[0];
x0=x1;
x0=S_mulss(x0,x2);
x1=S_mulss(x1,x3);
x0=S_addss(x0,v_d(M32(eax,24)));
x1=S_addss(x1,v_d(M32(eax,28)));
M32(eax,24)=x0[0];
M32(eax,28)=x1[0];
eax=eax+0x20u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df7560;}
L1df75fc:;
{u32 b=0x3u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1df762d;}
L1df7601:;
x1=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=x1;
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x2);
x1=S_addss(x1,v_d(M32(eax,4)));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,4)=x1[0];
M32(eax,0)=x0[0];
eax=eax+0x8u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df7601;}
L1df762d:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1df7630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1df7630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
x4=v_d(M32(eax,0));
x5=v_d(M32(eax,4));
x6=v_d(M32(eax,128));
x7=v_d(M32(eax,132));
edi=M32(ebp,16);
M32(ebp,20)=x4[0];
M32(ebp-0x4u,0)=x5[0];
M32(ebp-0x8u,0)=x6[0];
M32(ebp-0xcu,0)=x7[0];
if((fa==fb)){goto L1df769d;}
L1df7674:;
eax=edi;
eax=eax*M32(ebp,28);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1df7686)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=v_d(M32(ebp,20));
esp=esp+0xcu;
x5=v_d(M32(ebp-0x4u,0));
x6=v_d(M32(ebp-0x8u,0));
x7=v_d(M32(ebp-0xcu,0));
L1df769d:;
eax=M32(ebp,8);
ecx=edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df77ac;}
L1df76ad:;

L1df76b0:;
x3=v_d(M32(eax,4));
x2=v_d(M32(eax,0));
x0=x3;
x1=x2;
x3=S_mulss(x3,x7);
x2=S_mulss(x2,x6);
x1=S_mulss(x1,x4);
x2=S_addss(x2,x3);
x0=S_mulss(x0,x5);
x3=v_d(M32(eax,12));
x1=S_addss(x1,x0);
x0=x3;
x2=S_addss(x2,v_d(M32(esi,4)));
x3=S_mulss(x3,x7);
x0=S_mulss(x0,x5);
x1=S_addss(x1,v_d(M32(esi,0)));
M32(esi,4)=x2[0];
x2=v_d(M32(eax,8));
M32(esi,0)=x1[0];
x1=x2;
x2=S_mulss(x2,x6);
x1=S_mulss(x1,x4);
x2=S_addss(x2,x3);
x3=v_d(M32(eax,20));
x1=S_addss(x1,x0);
x0=x3;
x3=S_mulss(x3,x7);
x2=S_addss(x2,v_d(M32(esi,12)));
x0=S_mulss(x0,x5);
x1=S_addss(x1,v_d(M32(esi,8)));
M32(esi,12)=x2[0];
x2=v_d(M32(eax,16));
M32(esi,8)=x1[0];
x1=x2;
x2=S_mulss(x2,x6);
x1=S_mulss(x1,x4);
x2=S_addss(x2,x3);
x3=v_d(M32(eax,28));
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,x5);
x2=S_addss(x2,v_d(M32(esi,20)));
x3=S_mulss(x3,x7);
x1=S_addss(x1,v_d(M32(esi,16)));
M32(esi,20)=x2[0];
x2=v_d(M32(eax,24));
eax=eax+0x20u;
M32(esi,16)=x1[0];
x1=x2;
x1=S_mulss(x1,x4);
x2=S_mulss(x2,x6);
x1=S_addss(x1,x0);
x2=S_addss(x2,x3);
x1=S_addss(x1,v_d(M32(esi,24)));
x2=S_addss(x2,v_d(M32(esi,28)));
M32(esi,24)=x1[0];
M32(esi,28)=x2[0];
esi=esi+0x20u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df76b0;}
L1df77ac:;
{u32 b=0x3u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(((i32)fr==0)){goto L1df7803;}
L1df77b1:;
eax=eax-esi;


L1df77c0:;
x3=v_d(M32(eax+esi,4));
x2=v_d(M32(eax+esi,0));
x1=x3;
x0=x2;
x1=S_mulss(x1,x5);
x3=S_mulss(x3,x7);
x0=S_mulss(x0,x4);
x2=S_mulss(x2,x6);
x1=S_addss(x1,x0);
x3=S_addss(x3,x2);
x1=S_addss(x1,v_d(M32(esi,0)));
x3=S_addss(x3,v_d(M32(esi,4)));
M32(esi,0)=x1[0];
M32(esi,4)=x3[0];
esi=esi+0x8u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df77c0;}
L1df7803:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1df7810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1df7810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,20);
edx=M32(ebp,16);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
x3=v_d(M32(eax,0));
esi=edx;
eax=M32(ebp,12);
x2=x3;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=S_shufps(x2,x2,0);
if((fa==fb)){goto L1df7879;}
L1df7836:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df7854;}
L1df783a:;

L1df7840:;
x0=MV(ecx,0);
ecx=ecx+0x10u;
x0=S_mulps(x0,x2);
MV(eax,0)=x0;
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df7840;}
L1df7854:;
{u32 b=0x3u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1df78ba;}
L1df7859:;
ecx=ecx-eax;

L1df7860:;
eax=(eax+4);
x0=x3;
x0=S_mulss(x0,v_d(M32(ecx+eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df7860;}
L1df7876:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1df7879:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df789a;}
L1df787d:;

L1df7880:;
x1=MV(ecx,0);
ecx=ecx+0x10u;
x0=MV(eax,0);
x1=S_mulps(x1,x2);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df7880;}
L1df789a:;
{u32 b=0x3u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){goto L1df78ba;}
L1df789f:;

L1df78a0:;
x0=x3;
x0=S_mulss(x0,v_d(M32(ecx,0)));
ecx=ecx+0x4u;
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df78a0;}
L1df78ba:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1df78c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1df78c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,16);
esp=esp-0xcu;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,24);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1df7c1c;}
L1df78d5:;
{u32 a=M32(ebp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
if((fa==fb)){goto L1df7a7d;}
L1df78e4:;
eax=M32(ebp,12);
edx=(edi*4);
ecx=M32(ebp,28);
x3=(V){0,0,0,0};
esi=M32(ebp,16);
M32(ebp,32)=eax;

L1df7900:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1df7a68;}
L1df7908:;
edx=M32(ebp,20);
ecx=(edi-0x1u);
eax=M32(ebp,28);
esi=0;
edx=edx+0x18u;
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,32);
M32(ebp-0x8u,0)=esi;
M32(ebp-0x4u,0)=edx;
L1df7922:;
x2=x3;
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1df79a4;}
L1df792a:;
switch(ecx){case 0:goto L1df7992;case 1:goto L1df7984;case 2:goto L1df7976;case 3:goto L1df7968;case 4:goto L1df795a;case 5:goto L1df794c;case 6:goto L1df793f;case 7:goto L1df7931;case 8:goto L1df7b26;case 9:goto L1df7b18;case 10:goto L1df7b0a;case 11:goto L1df7afc;case 12:goto L1df7aee;case 13:goto L1df7ae0;case 14:goto L1df7ad3;case 15:goto L1df7ac5;default:BADJMP(0x1df792a,ecx);}
L1df7931:;
x2=v_d(M32(edx,4));
x2=S_mulss(x2,v_d(M32(ebx,28)));
x2=S_addss(x2,x3);
L1df793f:;
x0=v_d(M32(edx,0));
x0=S_mulss(x0,v_d(M32(ebx,24)));
x2=S_addss(x2,x0);
L1df794c:;
x0=v_d(M32(edx-0x4u,0));
x0=S_mulss(x0,v_d(M32(ebx,20)));
x2=S_addss(x2,x0);
L1df795a:;
x0=v_d(M32(edx-0x8u,0));
x0=S_mulss(x0,v_d(M32(ebx,16)));
x2=S_addss(x2,x0);
L1df7968:;
x0=v_d(M32(edx-0xcu,0));
x0=S_mulss(x0,v_d(M32(ebx,12)));
x2=S_addss(x2,x0);
L1df7976:;
x0=v_d(M32(edx-0x10u,0));
x0=S_mulss(x0,v_d(M32(ebx,8)));
x2=S_addss(x2,x0);
L1df7984:;
x0=v_d(M32(edx-0x14u,0));
x0=S_mulss(x0,v_d(M32(ebx,4)));
x2=S_addss(x2,x0);
L1df7992:;
x0=v_d(M32(edx-0x18u,0));
x0=S_mulss(x0,v_d(M32(ebx,0)));
x2=S_addss(x2,x0);
goto L1df7a3b;
L1df79a4:;
ecx=0;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df7a0a;}
L1df79ab:;
esi=(edi-0x4u);
edx=edx+0xfffffff0u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=(ebx+8);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(esi*4);

L1df79c0:;
x1=v_d(M32(edx-0x8u,0));
x1=S_mulss(x1,v_d(M32(eax-0x8u,0)));
x0=v_d(M32(edx-0x4u,0));
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
x0=v_d(M32(edx,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(edx,4));
x0=S_mulss(x0,v_d(M32(eax,4)));
edx=edx+0x10u;
eax=eax+0x10u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df79c0;}
L1df7a01:;
edx=M32(ebp-0x4u,0);
esi=M32(ebp-0x8u,0);
eax=M32(ebp,32);
L1df7a0a:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1df7a38;}
L1df7a0e:;
edx=M32(ebp,20);
eax=(esi+ecx);
eax=(edx+eax*4);
edx=M32(ebp-0x4u,0);

L1df7a20:;
x0=v_d(M32(ebx+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=eax+0x4u;
x2=S_addss(x2,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df7a20;}
L1df7a35:;
eax=M32(ebp,32);
L1df7a38:;
ecx=(edi-0x1u);
L1df7a3b:;
M32(eax,0)=x2[0];
edx=edx-0xffffff80u;
eax=eax+0x4u;
M32(ebp-0x4u,0)=edx;
esi=esi+0x20u;
M32(ebp,32)=eax;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=esi;
if((fa!=fb)){goto L1df7922;}
L1df7a5b:;
ecx=M32(ebp,28);
edx=(edi*4);
esi=M32(ebp,16);
L1df7a68:;
ebx=ebx+edx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp,16)=esi;
if((fa!=fb)){goto L1df7900;}
L1df7a76:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1df7a7d:;
esi=M32(ebp,12);
ecx=(edi*4);
eax=M32(ebp,28);
x4=(V){0,0,0,0};
M32(ebp-0xcu,0)=esi;
L1df7a90:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1df7c0c;}
L1df7a98:;
edx=M32(ebp,20);
ecx=(edi-0x1u);
edi=M32(ebp,28);
eax=0;
edx=edx+0x18u;
M32(ebp-0x8u,0)=edi;
edi=M32(ebp,24);
M32(ebp-0x4u,0)=eax;
M32(ebp,32)=edx;
L1df7ab2:;
x3=v_d(M32(esi,0));
x2=x4;
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1df7b38;}
L1df7abe:;
switch(ecx){case 0:goto L1df7b26;case 1:goto L1df7b18;case 2:goto L1df7b0a;case 3:goto L1df7afc;case 4:goto L1df7aee;case 5:goto L1df7ae0;case 6:goto L1df7ad3;case 7:goto L1df7ac5;default:BADJMP(0x1df7abe,ecx);}
L1df7ac5:;
x2=v_d(M32(edx,4));
x2=S_mulss(x2,v_d(M32(ebx,28)));
x2=S_addss(x2,x4);
L1df7ad3:;
x0=v_d(M32(edx,0));
x0=S_mulss(x0,v_d(M32(ebx,24)));
x2=S_addss(x2,x0);
L1df7ae0:;
x0=v_d(M32(edx-0x4u,0));
x0=S_mulss(x0,v_d(M32(ebx,20)));
x2=S_addss(x2,x0);
L1df7aee:;
x0=v_d(M32(edx-0x8u,0));
x0=S_mulss(x0,v_d(M32(ebx,16)));
x2=S_addss(x2,x0);
L1df7afc:;
x0=v_d(M32(edx-0xcu,0));
x0=S_mulss(x0,v_d(M32(ebx,12)));
x2=S_addss(x2,x0);
L1df7b0a:;
x0=v_d(M32(edx-0x10u,0));
x0=S_mulss(x0,v_d(M32(ebx,8)));
x2=S_addss(x2,x0);
L1df7b18:;
x0=v_d(M32(edx-0x14u,0));
x0=S_mulss(x0,v_d(M32(ebx,4)));
x2=S_addss(x2,x0);
L1df7b26:;
x0=v_d(M32(edx-0x18u,0));
x0=S_mulss(x0,v_d(M32(ebx,0)));
x2=S_addss(x2,x0);
goto L1df7bdb;
L1df7b38:;
ecx=0;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df7baa;}
L1df7b3f:;
esi=(edi-0x4u);
edx=edx+0xfffffff0u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=(ebx+8);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(esi*4);


L1df7b60:;
x1=v_d(M32(edx-0x8u,0));
x1=S_mulss(x1,v_d(M32(eax-0x8u,0)));
x0=v_d(M32(edx-0x4u,0));
x0=S_mulss(x0,v_d(M32(eax-0x4u,0)));
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
x0=v_d(M32(edx,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(edx,4));
x0=S_mulss(x0,v_d(M32(eax,4)));
edx=edx+0x10u;
eax=eax+0x10u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1df7b60;}
L1df7ba1:;
edx=M32(ebp,32);
esi=M32(ebp-0xcu,0);
eax=M32(ebp-0x4u,0);
L1df7baa:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1df7bd8;}
L1df7bae:;
edx=M32(ebp,20);
eax=eax+ecx;
eax=(edx+eax*4);
edx=M32(ebp,32);

L1df7bc0:;
x0=v_d(M32(ebx+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=eax+0x4u;
x2=S_addss(x2,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1df7bc0;}
L1df7bd5:;
eax=M32(ebp-0x4u,0);
L1df7bd8:;
ecx=(edi-0x1u);
L1df7bdb:;
x3=S_addss(x3,x2);
edx=edx-0xffffff80u;
eax=eax+0x20u;
M32(ebp,32)=edx;
M32(ebp-0x4u,0)=eax;
M32(esi,0)=x3[0];
esi=esi+0x4u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=esi;
if((fa!=fb)){goto L1df7ab2;}
L1df7bff:;
eax=M32(ebp,28);
ecx=(edi*4);
edx=M32(ebp,16);
L1df7c0c:;
ebx=ebx+ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp,16)=edx;
if((fa!=fb)){goto L1df7a90;}
L1df7c1a:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1df7c1c:;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1df7c70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fr=0;double da=0,db=0;
L1df7c70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(esi,24);
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1df7db7;}
L1df7c86:;
x1=v_d(M32(esi,4));
eax=eax|0x44u;
x0=v_d(M32(esi,12));
x1=S_subss(x1,v_d(M32(esi,0)));
x0=S_subss(x0,v_d(M32(esi,8)));
x2=v_d(M32(esi,20));
x2=S_subss(x2,v_d(M32(esi,16)));
M32(esi,24)=eax;
x1=S_maxss(x1,x0);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1df7cb5;}
L1df7cb2:;
x1=x2;
L1df7cb5:;
x0=v_d(M32(edi,16));
x2=v_d(M32(0x3990e34u,0));
x0=S_mulss(x0,x2);
x0=S_mulss(x0,x1);
M32(ebp,8)=x0[0];
fp_push((double)MF(ebp,8));
M32(ebp-0x4u,0)=(u32)fp_i32(fp_round(ST(0)));fp_pop();
ecx=M32(ebp-0x4u,0);
x0=v_d(M32(esi,4));
x0=S_addss(x0,v_d(M32(esi,0)));
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx;
x1=v_d(M32(0x398fc00u,0));
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
x0=S_mulss(x0,x1);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax&M32(ebp-0x4u,0);
M32(esi,28)=eax;
x0=S_subss(x0,v_d(M32(edi,4)));
x0=S_mulss(x0,v_d(M32(edi,16)));
x0=S_mulss(x0,x2);
x0=S_addss(x0,x2);
M32(ebp,8)=x0[0];
fp_push((double)MF(ebp,8));
M32(ebp-0x4u,0)=(u32)fp_i32(fp_round(ST(0)));fp_pop();
x0=v_d(M32(esi,8));
x0=S_addss(x0,v_d(M32(esi,12)));
eax=M32(ebp-0x4u,0);
M32(esi,32)=eax;
x0=S_mulss(x0,x1);
x0=S_subss(x0,v_d(M32(edi,8)));
x0=S_mulss(x0,v_d(M32(edi,16)));
x0=S_mulss(x0,x2);
x0=S_addss(x0,x2);
M32(ebp,8)=x0[0];
fp_push((double)MF(ebp,8));
M32(ebp-0x4u,0)=(u32)fp_i32(fp_round(ST(0)));fp_pop();
x0=v_d(M32(esi,20));
x0=S_addss(x0,v_d(M32(esi,16)));
eax=M32(ebp-0x4u,0);
M32(esi,36)=eax;
x0=S_mulss(x0,x1);
x0=S_subss(x0,v_d(M32(edi,12)));
x0=S_mulss(x0,v_d(M32(edi,16)));
x0=S_mulss(x0,x2);
x0=S_addss(x0,x2);
M32(ebp,8)=x0[0];
fp_push((double)MF(ebp,8));
M32(ebp-0x4u,0)=(u32)fp_i32(fp_round(ST(0)));fp_pop();
eax=M32(ebp-0x4u,0);
M32(esi,40)=eax;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1df7dae;}
L1df7da4:;
M32(edi,0)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1df7dae:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1df7db7)g_esp=esp;eax=f_1df7fa0(ecx,0);esp+=12;
L1df7db7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1df7dc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1df7dc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
M32(ebp-0x8u,0)=esi;
{u8 a=M8(edi,24),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1df7e36;}
L1df7dd6:;
edx=M32(edi,44);
eax=M32(edi,56);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1df7dfe;}
L1df7de0:;
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df7e2b;}
L1df7de6:;
M32(eax,44)=edx;
eax=M32(esi,0);
{u32 t=(eax+24),b=0xffffffefu;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 t=(edi+24),b=0xffffffa0u;M32(t,0)=(u32)(M32(t,0)&b);}
M32(edi,56)=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1df7dfe:;
esp-=4;M32(esp,0)=ebx;
{u32 a=M32(edx,56),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df7e3e;}
L1df7e04:;
M32(edx,56)=eax;
ecx=M32(edi,56);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df7e14;}
L1df7e0e:;
eax=M32(edi,44);
M32(ecx,44)=eax;
L1df7e14:;
ebx=M32(edi,44);
L1df7e17:;
{u8 a=M8(ebx,24),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1df7e23;}
L1df7e1d:;
esp-=4;M32(esp,0)=ebx;
CP(0x1df7e23)g_esp=esp;eax=f_1df8360(0,0);esp+=8;
L1df7e23:;
M32(edi,44)=0x0u;
ebx=M32(esp,0);esp+=4;
L1df7e2b:;
{u32 t=(edi+24),b=0xffffffa0u;M32(t,0)=(u32)(M32(t,0)&b);}
M32(edi,56)=0x0u;
L1df7e36:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1df7e3e:;
{u32 a=M32(edx,48),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df7e55;}
L1df7e43:;
M32(edx,48)=eax;
eax=M32(edi,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1df7e5f;}
L1df7e4d:;
eax=M32(edi,44);
edx=M32(eax,52);
goto L1df7e6e;
L1df7e55:;
M32(edx,52)=eax;
eax=M32(edi,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df7e68;}
L1df7e5f:;
{u32 t=(eax+24),b=0xffffffefu;M32(t,0)=(u32)(M32(t,0)&b);}
ecx=M32(edi,56);
goto L1df7e0e;
L1df7e68:;
eax=M32(edi,44);
edx=M32(eax,48);
L1df7e6e:;
ebx=M32(edi,44);
M32(ebp-0xcu,0)=ebx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df7e17;}
L1df7e78:;
eax=M32(ebx,44);
ecx=M32(ebx,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1df7e8b;}
L1df7e82:;
M32(esi,0)=edx;
M32(edx,44)=eax;
eax=M32(esi,0);
goto L1df7ea1;
L1df7e8b:;
{u32 a=M32(eax,48),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df7e95;}
L1df7e90:;
M32(eax,48)=edx;
goto L1df7e98;
L1df7e95:;
M32(eax,52)=edx;
L1df7e98:;
eax=M32(ebx,44);
M32(edx,44)=eax;
eax=M32(ebx,44);
L1df7ea1:;
M32(ebp-0x4u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df7edd;}
L1df7ea8:;
edi=esi;
ebx=eax;

L1df7eb0:;
esi=M32(ecx,56);
{u32 t=(ecx+24),b=0xffffffefu;M32(t,0)=(u32)(M32(t,0)&b);}
esp-=4;M32(esp,0)=ecx;
M32(ecx,56)=0x0u;
M32(ecx,44)=0x0u;
ecx=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1df7ece)g_esp=esp;eax=f_1df7fa0(ecx,0);esp+=12;
ecx=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1df7eb0;}
L1df7ed4:;
edi=M32(ebp,8);
ebx=M32(ebp-0xcu,0);
esi=M32(ebp-0x8u,0);
L1df7edd:;
eax=M32(ebx,44);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df7eea;}
L1df7ee4:;
esp-=4;M32(esp,0)=eax;
CP(0x1df7eea)g_esp=esp;eax=f_1df8360(0,0);esp+=8;
L1df7eea:;
{u32 t=(ebx+24),b=0xfffffff4u;M32(t,0)=(u32)(M32(t,0)&b);}
M32(ebx,56)=0x0u;
M32(ebx,44)=0x0u;
M32(ebx,48)=0x0u;
M32(ebx,52)=0x0u;
eax=M32(esi,20);
M32(ebx,56)=eax;
M32(esi,20)=ebx;
eax=M32(ebx,56);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df7f1d;}
L1df7f1a:;
M32(eax,44)=ebx;
L1df7f1d:;
{u32 t=(ebx+24),b=0x20u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(ebx,44)=0x0u;
goto L1df7e23;
}
u32 f_1df7f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1df7f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ecx,0);
esp=esp-0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df7f90;}
L1df7f3c:;
eax=M32(ebp,8);
esp=esp-0xcu;
M32(ebp-0xcu,0)=eax;
edx=esp;
eax=M32(ebp,12);
esp=esp-0xcu;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,20);
M8(ebp-0x4u,0)=0x0u;
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(edx,0)=v_lo64(x0);
M32(edx,8)=eax;
edx=esp;
eax=M32(ebp,16);
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(edx,0)=v_lo64(x0);
M32(edx,8)=eax;
edx=(ebp-0xcu);
CP(0x1df7f80)g_esp=esp;eax=f_1df85e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x18u;
{u8 a=M8(ebp-0x4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1df7f90:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1df7fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 zf=0;
L1df7fa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x4u,0)=ecx;
L1df7fb2:;
eax=M32(edi,24);
esi=0;
ebx=M32(edx,32);
M32(ebp,12)=eax;
{u32 b=0x4u,a=eax;u32 r=a&b;eax=r;fr=r;}
M32(ebp-0xcu,0)=eax;
if(((i32)fr==0)){goto L1df809d;}
L1df7fc9:;
ebx=ebx^M32(edi,32);
ecx=ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
{u32 a=eax;u32 r=~a;eax=r;}
{u32 b=eax,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if((0||((i32)fr==0))){goto L1df8003;}
L1df7ff8:;
{u32 a=ebx,b=M32(edx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1df8003;}
L1df7ffd:;
{u32 a=ebx,b=M32(edi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){esi=ebx;}
L1df8003:;
ebx=M32(edi,36);
ebx=ebx^M32(edx,36);
ecx=ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
{u32 a=eax;u32 r=~a;eax=r;}
ebx=ebx&eax;
M32(ebp,8)=ebx;
ebx=0;
eax=M32(ebp,8);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1df8050;}
L1df803f:;
{u32 a=eax,b=M32(edx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1df8050;}
L1df8044:;
{u32 a=eax,b=M32(edi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1df8050;}
L1df8049:;
esi=eax;
ebx=0x1u;
L1df8050:;
ecx=M32(edi,40);
ecx=ecx^M32(edx,40);
M32(ebp,8)=ecx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
ecx=M32(ebp,8);
{u32 a=eax;u32 r=~a;eax=r;}
ecx=ecx&eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1df81a8;}
L1df808c:;
{u32 a=ecx,b=M32(edx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1df81a8;}
L1df8095:;
{u32 a=ecx,b=M32(edi,28);u32 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);zf=(fa==fb);}}
goto L1df819f;
L1df809d:;
eax=M32(edi,28);
ebx=ebx^M32(edi,32);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax;u32 r=~a;eax=r;}
ebx=ebx&eax;
M32(ebp,8)=eax;
ecx=ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
{u32 a=eax;u32 r=~a;eax=r;}
{u32 b=eax,a=ebx;u32 r=a&b;ebx=r;fr=r;}
if((0||((i32)fr==0))){goto L1df80ee;}
L1df80d7:;
{u32 a=ebx,b=M32(edx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1df80ee;}
L1df80dc:;
{u32 a=ebx,b=M32(edi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1df80ec;}
L1df80e1:;
if((fa!=fb)){goto L1df80ee;}
L1df80e3:;
{u32 a=M32(ebp,12),b=0x3u;u32 r=a&b;(void)r;fr=r;}
if((0||((i32)fr==0))){goto L1df80ee;}
L1df80ec:;
esi=ebx;
L1df80ee:;
ebx=M32(edi,36);
ebx=ebx^M32(edx,36);
ebx=ebx&M32(ebp,8);
ecx=ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
{u32 a=eax;u32 r=~a;eax=r;}
ebx=ebx&eax;
M32(ebp-0x8u,0)=ebx;
ebx=0;
ecx=M32(ebp-0x8u,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1df814e;}
L1df812d:;
{u32 a=ecx,b=M32(edx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1df814e;}
L1df8132:;
eax=M32(edi,28);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1df8147;}
L1df8139:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df814e;}
L1df813d:;
eax=M32(ebp,12);
eax=eax&0x3u;
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1df814e;}
L1df8147:;
esi=ecx;
ebx=0x1u;
L1df814e:;
eax=M32(edi,40);
eax=eax^M32(edx,40);
eax=eax&M32(ebp,8);
ecx=eax;
M32(ebp,8)=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx|eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax|ecx;
ecx=M32(ebp,8);
{u32 a=eax;u32 r=~a;eax=r;}
ecx=ecx&eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1df81a8;}
L1df818b:;
{u32 a=ecx,b=M32(edx,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1df81a8;}
L1df8190:;
{u32 a=ecx,b=M32(edi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1df81a1;}
L1df8195:;
if((fa!=fb)){goto L1df81a8;}
L1df8197:;
eax=M32(ebp,12);
eax=eax&0x3u;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;cf=(ca<cb);zf=(fa==fb);}}
L1df819f:;
if((cf||zf)){goto L1df81a8;}
L1df81a1:;
ebx=0x2u;
esi=ecx;
L1df81a8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1df820e;}
L1df81ac:;
eax=M32(edx,28);
{u32 a=eax,b=M32(edi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1df81f5;}
L1df81b4:;
{u32 a=M32(ebp-0xcu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df81d9;}
L1df81b9:;
ecx=M32(ebp,12);
ecx=ecx&0x3u;
eax=M32(edx+ecx*4,32);
{u32 a=eax,b=M32(edi+ecx*4,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1df81d1;}
L1df81c9:;
edi=M32(edi,48);
goto L1df7fb2;
L1df81d1:;
edi=M32(edi,52);
goto L1df7fb2;
L1df81d9:;
ecx=M32(ebp-0x4u,0);
esi=M32(edi,44);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x1df81e6)g_esp=esp;eax=f_1df8530(ecx,0);esp+=12;
esp-=4;M32(esp,0)=esi;
CP(0x1df81ec)g_esp=esp;eax=f_1df8360(0,0);esp+=8;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1df81f5:;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x1df81ff)g_esp=esp;eax=f_1df8530(ecx,0);esp+=12;
esp-=4;M32(esp,0)=edi;
CP(0x1df8205)g_esp=esp;eax=f_1df8360(0,0);esp+=8;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1df820e:;
eax=M32(ebp-0x4u,0);
ecx=M32(eax,20);
M32(ebp,12)=ecx;
eax=M32(ecx,56);
ecx=M32(ebp-0x4u,0);
M32(ecx,20)=eax;
ecx=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df822e;}
L1df8227:;
M32(eax,44)=0x0u;
L1df822e:;
eax=M32(ecx,24);
eax=eax&0xffffffdfu;
M32(ecx,56)=0x0u;
eax=eax|ebx;
M32(ecx,28)=esi;
M32(ecx,24)=eax;
{u32 a=M32(edx+ebx*4,32),b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df824f;}
L1df8249:;
eax=edx;
esi=edi;
goto L1df8253;
L1df824f:;
eax=edi;
esi=edx;
L1df8253:;
M32(ecx,52)=esi;
M32(ecx,48)=eax;
eax=M32(edi,44);
M32(ecx,44)=eax;
eax=M32(ecx,48);
M32(eax,44)=ecx;
eax=M32(ecx,52);
M32(eax,44)=ecx;
eax=M32(ecx,44);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df8281;}
L1df8272:;
{u32 a=M32(eax,52),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df827c;}
L1df8277:;
M32(eax,52)=ecx;
goto L1df8286;
L1df827c:;
M32(eax,48)=ecx;
goto L1df8286;
L1df8281:;
eax=M32(ebp-0x4u,0);
M32(eax,0)=ecx;
L1df8286:;
esi=M32(ecx,28);
M32(ebp-0xcu,0)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1df82b1;}
L1df8290:;
ebx=M32(ecx,28);
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi;u32 r=~a;esi=r;}
eax=esi;
eax=eax&M32(edx,32);
eax=eax|ebx;
M32(ecx,32)=eax;
eax=M32(edx,36);
eax=eax&esi;
eax=eax|ebx;
M32(ecx,36)=eax;
esi=esi&M32(edx,40);
esi=esi|ebx;
goto L1df8304;
L1df82b1:;
eax=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp,8)=eax;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1df82de;}
L1df82bd:;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
eax=eax&M32(edx,32);
{u32 a=esi;u32 r=~a;esi=r;}
eax=eax|M32(ebp,8);
M32(ecx,32)=eax;
eax=M32(edx,36);
eax=eax&esi;
eax=eax|M32(ecx,28);
M32(ecx,36)=eax;
esi=esi&M32(edx,40);
esi=esi|M32(ecx,28);
goto L1df8304;
L1df82de:;
ebx=M32(ebp,12);
ecx=(eax-0x1u);
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 a=esi;u32 r=0-a;esi=r;}
eax=ecx;
eax=eax&M32(edx,32);
eax=eax|M32(ebp,8);
M32(ebx,32)=eax;
ecx=ecx&M32(edx,36);
ecx=ecx|M32(ebp,8);
M32(ebx,36)=ecx;
ecx=ebx;
esi=esi&M32(edx,40);
esi=esi|M32(ebp-0xcu,0);
L1df8304:;
M32(ecx,40)=esi;
esi=M32(edi,56);
esp-=4;M32(esp,0)=ecx;
M32(edi,56)=0x0u;
CP(0x1df8317)g_esp=esp;eax=f_1df8360(0,0);esp+=8;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1df8351;}
L1df831b:;
ebx=M32(ebp,12);

L1df8320:;
edi=M32(esi,56);
{u32 t=(esi+24),b=0xffffffefu;M32(t,0)=(u32)(M32(t,0)&b);}
M32(esi,44)=0x0u;
M32(esi,56)=0x0u;
eax=M32(ebx,44);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1df8341;}
L1df833c:;
eax=M32(ebp-0x4u,0);
eax=M32(eax,0);
L1df8341:;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1df834b)g_esp=esp;eax=f_1df7fa0(ecx,0);esp+=12;
esi=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1df8320;}
L1df8351:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
