#include "web.h"
u32 f_719470(u32,u32);
u32 f_719a00(u32,u32);
u32 f_71e230(u32,u32);
u32 f_acb120(u32,u32);
u32 f_acb410(u32,u32);
u32 f_acb8c0(u32,u32);
u32 f_acbb00(u32,u32);
u32 f_accca0(u32,u32);
u32 f_accd50(u32,u32);
u32 f_acce00(u32,u32);
u32 f_accf60(u32,u32);
u32 f_acde10(u32,u32);
u32 f_ace890(u32,u32);
u32 f_acf8f0(u32,u32);
u32 f_acfa00(u32,u32);
u32 f_ad10b0(u32,u32);
u32 f_ad15a0(u32,u32);
u32 f_b0dcb0(u32,u32);
u32 f_b0ee40(u32,u32);
u32 f_b0f520(u32,u32);
u32 f_17662c0(u32,u32);
u32 f_b0f520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb0f520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271b00du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
esi=M32(ecx,212);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb0f557;}
Lb0f54d:;
ecx=(esi+4);
CP(0xb0f555)g_esp=esp;eax=f_ad15a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
Lb0f557:;
eax=M32(ebp,16);
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb0f75a;}
Lb0f563:;
switch(eax){case 0:goto Lb0f5cc;case 1:goto Lb0f647;case 2:goto Lb0f684;case 3:goto Lb0f5ee;case 4:goto Lb0f56a;case 5:goto Lb0f579;case 6:goto Lb0f588;case 7:goto Lb0f59d;case 8:goto Lb0f6b3;case 9:goto Lb0f6ee;case 10:goto Lb0f709;case 11:goto Lb0f721;case 12:goto Lb0f744;default:BADJMP(0xb0f563,eax);}
Lb0f56a:;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
ecx=esi;
SG(ebx);SG(edi);CP(0xb0f574)g_esp=esp;eax=f_acbb00(ecx,edx);esp+=8;edx=RG(edx);
goto Lb0f75a;
Lb0f579:;
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
ecx=esi;
SG(ebx);CP(0xb0f583)g_esp=esp;eax=f_acb8c0(ecx,edx);esp+=8;edx=RG(edx);
goto Lb0f75a;
Lb0f588:;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
CP(0xb0f598)g_esp=esp;eax=f_acb120(ecx,edx);esp+=16;edx=RG(edx);
goto Lb0f75a;
Lb0f59d:;
x0=v_d(M32(ebp,92));
esp=esp-0x8u;
x3=v_d(M32(ebp,84));
ecx=esi;
M32(esp,4)=x0[0];
x0=v_d(M32(ebp,88));
M32(esp,0)=x0[0];
{u32 t=M32(ebp,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
g_x3=x3;CP(0xb0f5c7)g_esp=esp;eax=f_acb410(ecx,edx);esp+=20;edx=RG(edx);
goto Lb0f75a;
Lb0f5cc:;
x0=v_d(M32(ebp,88));
x3=v_d(M32(ebp,84));
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
ecx=esi;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
g_x3=x3;CP(0xb0f5e9)g_esp=esp;eax=f_ad10b0(ecx,0);esp+=16;edx=RG(edx);
goto Lb0f75a;
Lb0f5ee:;
ecx=(ebp-0x2cu);
CP(0xb0f5f6)g_esp=esp;eax=f_71e230(ecx,0);esp+=4;
{u32 a=M32(ebp,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(ebp,84));
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(ebp,88));
M32(ebp-0x28u,0)=x0[0];
M32(ebp-0x24u,0)=0x3f800000u;
if((fa!=fb)){goto Lb0f61e;}
Lb0f617:;
M32(ebp-0x24u,0)=0xbf800000u;
Lb0f61e:;
eax=(ebp-0x2cu);
M32(ebp-0x20u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp+20);
M32(ebp-0x1cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x18u,0)=0x0u;
CP(0xb0f642)g_esp=esp;eax=f_acde10(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto Lb0f75a;
Lb0f647:;
{u32 a=M32(ebp,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
x0=v_d(M32(ebp,100));
x3=v_d(M32(ebp,88));
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
x2=v_d(M32(ebp,84));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
eax=(ebp+20);
M32(esp,4)=x0[0];
x0=v_d(M32(ebp,96));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
g_x2=x2;g_x3=x3;CP(0xb0f67f)g_esp=esp;eax=f_ace890(ecx,edx);esp+=20;edx=RG(edx);
goto Lb0f75a;
Lb0f684:;
eax=(u32)(i32)(i16)M16(ebp,112);
ecx=esi;
{u32 a=M32(ebp,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=eax;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
eax=S_tt(MF(ebp,88));
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=S_tt(MF(ebp,84));
esp-=4;M32(esp,0)=eax;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
CP(0xb0f6ae)g_esp=esp;eax=f_accf60(ecx,0);esp+=28;edx=RG(edx);
goto Lb0f75a;
Lb0f6b3:;
ecx=M32(ebp,52);
{u32 a=ecx,b=0x143u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb0f6c2;}
Lb0f6be:;
edx=0;
goto Lb0f6c9;
Lb0f6c2:;
edx=M32(ecx*4+0x2965700u,0);
Lb0f6c9:;
{u32 a=M32(ebp,48),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=M32(ebp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
ecx=esi;
esp-=4;M32(esp,0)=edx;
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
CP(0xb0f6ec)g_esp=esp;eax=f_acf8f0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
goto Lb0f75a;
Lb0f6ee:;
esp=esp-0x18u;
eax=(ebp+60);
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0xb0f6fc)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp+20);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xb0f707)g_esp=esp;eax=f_acfa00(ecx,0);esp+=32;edx=RG(edx);
goto Lb0f75a;
Lb0f709:;
x3=v_d(M32(ebp,92));
ecx=esi;
x2=v_d(M32(ebp,88));
x1=v_d(M32(ebp,84));
SG(ebx);g_x1=x1;g_x2=x2;g_x3=x3;CP(0xb0f71f)g_esp=esp;eax=f_accca0(ecx,edx);esp+=4;edx=RG(edx);
goto Lb0f75a;
Lb0f721:;
x0=MV(ebp,96);
esp=esp-0x10u;
ecx=esi;
x3=v_d(M32(ebp,92));
x2=v_d(M32(ebp,88));
x1=v_d(M32(ebp,84));
MV(esp,0)=x0;
SG(ebx);g_x1=x1;g_x2=x2;g_x3=x3;CP(0xb0f742)g_esp=esp;eax=f_acce00(ecx,edx);esp+=20;edx=RG(edx);
goto Lb0f75a;
Lb0f744:;
x3=v_d(M32(ebp,92));
ecx=esi;
x2=v_d(M32(ebp,88));
x1=v_d(M32(ebp,84));
g_x1=x1;g_x2=x2;g_x3=x3;CP(0xb0f75a)g_esp=esp;eax=f_accd50(ecx,edx);esp+=4;edx=RG(edx);
Lb0f75a:;
ecx=(ebp+8);
SG(ebx);CP(0xb0f762)g_esp=esp;eax=f_b0ee40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=116;SG(edx);return eax;
}
u32 f_b0f7b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb0f7b0:;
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
esp-=4;M32(esp,0)=0x271b038u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=ecx;
x0=v_d(M32(ebx,8));
esp=esp-0x70u;
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x18u,0)=esp;
esp=esp-0x10u;
M32(ebp-0x24u,0)=0x0u;
eax=esp;
esp=esp-0x18u;
x1=(V){0,0,0,0};
M32(ebp-0x20u,0)=esp;
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(ebx,12));
x0=S_cvtdq2ps(x0,x0);
MV(eax,0)=x1;
eax=esp;
M32(ebp-0x28u,0)=x0[0];
M32(eax,0)=0x0u;
M32(eax,20)=0xfu;
M32(eax,16)=0x0u;
esp=esp-0x18u;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebx,24);
edi=esp;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb0f880;}
Lb0f84f:;
esi=M32(eax,12);
CP(0xb0f857)g_esp=esp;eax=f_17662c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esi=M16(esi,512);
edx=M16(eax,512);
eax=M16(eax,514);
esi=esi-edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb0f880;}
Lb0f872:;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 t=M32(eax,328);CP(0xb0f87e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Lb0f8a1;
Lb0f880:;
M32(edi,0)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
M32(edi,16)=0x0u;
M8(edi,0)=0x0u;
Lb0f8a1:;
{u32 t=M32(ebx,32);esp-=4;M32(esp,0)=t;}
x0=v_q(M64(ebp-0x2cu,0));
eax=M32(ebp-0x24u,0);
esp=esp-0xcu;
ecx=esp;
M8(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
eax=M8(ebx,20);
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
SG(edi);CP(0xb0f8d6)g_esp=esp;eax=f_b0dcb0(ecx,0);esp+=112;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
SG(ebx);SG(edi);CP(0xb0f8de)g_esp=esp;eax=f_b0f520(ecx,edx);esp+=116;edx=RG(edx);
esi=M32(ebx,28);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb0f906;}
Lb0f8e5:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lb0f906;}
Lb0f8f1:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xb0f8f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lb0f906;}
Lb0f8ff:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xb0f906)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb0f906:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=32;g_esp=esp;SG(edx);return eax;
}
u32 f_b0f920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb0f920:;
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
esp-=4;M32(esp,0)=0x271b068u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=ecx;
esp=esp-0x70u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x18u,0)=esp;
x1=(V){0,0,0,0};
esp=esp-0x10u;
M32(ebp-0x2cu,0)=0x0u;
eax=esp;
M32(ebp-0x28u,0)=0x0u;
esp=esp-0x18u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=esp;
MV(eax,0)=x1;
eax=esp;
M32(eax,0)=0x0u;
M32(eax,20)=0xfu;
M32(eax,16)=0x0u;
esp=esp-0x18u;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebx,20);
edi=esp;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb0f9e4;}
Lb0f9b3:;
esi=M32(eax,12);
CP(0xb0f9bb)g_esp=esp;eax=f_17662c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esi=M16(esi,512);
edx=M16(eax,512);
eax=M16(eax,514);
esi=esi-edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb0f9e4;}
Lb0f9d6:;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 t=M32(eax,328);CP(0xb0f9e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Lb0fa05;
Lb0f9e4:;
M32(edi,0)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
M32(edi,16)=0x0u;
M8(edi,0)=0x0u;
Lb0fa05:;
x0=v_q(M64(ebp-0x2cu,0));
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=0x0u;
esp=esp-0xcu;
M8(ebp-0x4u,0)=0x0u;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
eax=M8(ebx,16);
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
eax=M8(ebx,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
SG(edi);CP(0xb0fa3c)g_esp=esp;eax=f_b0dcb0(ecx,0);esp+=112;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
SG(ebx);SG(edi);CP(0xb0fa44)g_esp=esp;eax=f_b0f520(ecx,edx);esp+=116;edx=RG(edx);
esi=M32(ebx,24);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb0fa6c;}
Lb0fa4b:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lb0fa6c;}
Lb0fa57:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xb0fa5d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lb0fa6c;}
Lb0fa65:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xb0fa6c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb0fa6c:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_b0fa90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb0fa90:;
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
esp-=4;M32(esp,0)=0x271b098u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=ecx;
x0=v_d(M32(ebx,8));
esp=esp-0x70u;
M32(ebp-0x18u,0)=esp;
x1=(V){0,0,0,0};
M32(ebp-0x4u,0)=0x0u;
esp=esp-0x10u;
eax=esp;
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(ebx,12));
esp=esp-0x18u;
M32(ebp-0x28u,0)=x0[0];
M32(ebp-0x24u,0)=0x0u;
MV(eax,0)=x1;
eax=esp;
M32(ebp-0x20u,0)=esp;
M32(eax,0)=0x0u;
M32(eax,20)=0xfu;
M32(eax,16)=0x0u;
esp=esp-0x18u;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebx,16);
edi=esp;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb0fb5a;}
Lb0fb29:;
esi=M32(eax,12);
CP(0xb0fb31)g_esp=esp;eax=f_17662c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esi=M16(esi,512);
edx=M16(eax,512);
eax=M16(eax,514);
esi=esi-edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb0fb5a;}
Lb0fb4c:;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 t=M32(eax,328);CP(0xb0fb58)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Lb0fb7b;
Lb0fb5a:;
M32(edi,0)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
M32(edi,16)=0x0u;
M8(edi,0)=0x0u;
Lb0fb7b:;
x0=v_q(M64(ebp-0x2cu,0));
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=0x0u;
esp=esp-0xcu;
M8(ebp-0x4u,0)=0x0u;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x1u;
M64(ecx,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x0u;
M32(ecx,8)=eax;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
SG(edi);CP(0xb0fbab)g_esp=esp;eax=f_b0dcb0(ecx,0);esp+=112;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
SG(ebx);SG(edi);CP(0xb0fbb3)g_esp=esp;eax=f_b0f520(ecx,edx);esp+=116;edx=RG(edx);
esi=M32(ebx,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb0fbdb;}
Lb0fbba:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lb0fbdb;}
Lb0fbc6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xb0fbcc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lb0fbdb;}
Lb0fbd4:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xb0fbdb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb0fbdb:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_b0fbf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb0fbf0:;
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
esp-=4;M32(esp,0)=0x271b0d3u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=ecx;
esp=esp-0x70u;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x18u,0)=esp;
x1=(V){0,0,0,0};
esp=esp-0x10u;
M32(ebp-0x2cu,0)=0x0u;
eax=esp;
M32(ebp-0x28u,0)=0x0u;
esp=esp-0x18u;
M32(ebp-0x24u,0)=0x0u;
ecx=esp;
M32(ebp-0x20u,0)=esp;
MV(eax,0)=x1;
eax=(ebx+8);
esp-=4;M32(esp,0)=eax;
CP(0xb0fc62)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp-0x18u;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebx,32);
edi=esp;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb0fca9;}
Lb0fc78:;
esi=M32(eax,12);
CP(0xb0fc80)g_esp=esp;eax=f_17662c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esi=M16(esi,512);
edx=M16(eax,512);
eax=M16(eax,514);
esi=esi-edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb0fca9;}
Lb0fc9b:;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 t=M32(eax,328);CP(0xb0fca7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Lb0fcca;
Lb0fca9:;
M32(edi,0)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
M32(edi,16)=0x0u;
M8(edi,0)=0x0u;
Lb0fcca:;
x0=v_q(M64(ebp-0x2cu,0));
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=0x0u;
esp=esp-0xcu;
M8(ebp-0x4u,0)=0x1u;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x9u;
M64(ecx,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x0u;
M32(ecx,8)=eax;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
SG(edi);CP(0xb0fcfa)g_esp=esp;eax=f_b0dcb0(ecx,0);esp+=112;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
SG(ebx);SG(edi);CP(0xb0fd02)g_esp=esp;eax=f_b0f520(ecx,edx);esp+=116;edx=RG(edx);
eax=M32(ebx,28);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb0fd17;}
Lb0fd0a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebx+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xb0fd17)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lb0fd17:;
esi=M32(ebx,36);
M32(ebx,24)=0x0u;
M32(ebx,28)=0xfu;
M8(ebx,8)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb0fd51;}
Lb0fd30:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lb0fd51;}
Lb0fd3c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xb0fd42)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lb0fd51;}
Lb0fd4a:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xb0fd51)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb0fd51:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_b0fd70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};
Lb0fd70:;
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
esp-=4;M32(esp,0)=0x271b0edu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x14u;
x2=v_d(M32(ebx,20));
x0=(V){0,0,0,0};
x1=v_d(M32(ebx,24));
esp-=4;M32(esp,0)=esi;
esp=esp-0x70u;
M32(ebp-0x18u,0)=0x0u;
edx=esp;
esi=ecx;
esp=esp-0x10u;
eax=esp;
esp=esp-0x18u;
M32(ebp-0x14u,0)=esp;
MV(eax,0)=x0;
eax=esp;
M32(eax,0)=0x0u;
M32(eax,20)=0xfu;
M32(eax,16)=0x0u;
esp=esp-0x18u;
M32(ebp-0x4u,0)=0x1u;
eax=esp;
x2=S_unpcklps(x2,x1);
esp-=4;M32(esp,0)=0x0u;
esp=esp-0xcu;
M32(eax,0)=0x0u;
ecx=esp;
M32(eax,20)=0xfu;
M32(eax,16)=0x0u;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
M64(ecx,0)=v_lo64(x2);
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
M32(ecx,8)=eax;
ecx=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
SG(edi);CP(0xb0fe31)g_esp=esp;eax=f_b0dcb0(ecx,0);esp+=112;edx=RG(edx);
ecx=esi;
SG(ebx);SG(edi);CP(0xb0fe38)g_esp=esp;eax=f_b0f520(ecx,edx);esp+=116;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_b0fe50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb0fe50:;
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
esp-=4;M32(esp,0)=0x271b068u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=ecx;
x0=v_d(M32(ebx,8));
esp=esp-0x70u;
M32(ebp-0x18u,0)=esp;
x1=(V){0,0,0,0};
M32(ebp-0x4u,0)=0x0u;
esp=esp-0x10u;
eax=esp;
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(ebx,12));
esp=esp-0x18u;
M32(ebp-0x28u,0)=x0[0];
M32(ebp-0x24u,0)=0x0u;
MV(eax,0)=x1;
eax=esp;
M32(ebp-0x20u,0)=esp;
M32(eax,0)=0x0u;
M32(eax,20)=0xfu;
M32(eax,16)=0x0u;
esp=esp-0x18u;
M8(ebp-0x4u,0)=0x2u;
eax=M32(ebx,20);
edi=esp;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb0ff1a;}
Lb0fee9:;
esi=M32(eax,12);
CP(0xb0fef1)g_esp=esp;eax=f_17662c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esi=M16(esi,512);
edx=M16(eax,512);
eax=M16(eax,514);
esi=esi-edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb0ff1a;}
Lb0ff0c:;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 t=M32(eax,328);CP(0xb0ff18)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto Lb0ff3b;
Lb0ff1a:;
M32(edi,0)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
M32(edi,16)=0x0u;
M8(edi,0)=0x0u;
Lb0ff3b:;
x0=v_q(M64(ebp-0x2cu,0));
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=0x0u;
esp=esp-0xcu;
M8(ebp-0x4u,0)=0x0u;
ecx=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
eax=M8(ebx,16);
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
SG(edi);CP(0xb0ff6e)g_esp=esp;eax=f_b0dcb0(ecx,0);esp+=112;edx=RG(edx);
ecx=M32(ebp-0x1cu,0);
SG(ebx);SG(edi);CP(0xb0ff76)g_esp=esp;eax=f_b0f520(ecx,edx);esp+=116;edx=RG(edx);
esi=M32(ebx,24);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb0ff9e;}
Lb0ff7d:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lb0ff9e;}
Lb0ff89:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xb0ff8f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lb0ff9e;}
Lb0ff97:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xb0ff9e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lb0ff9e:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_b0ffc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Lb0ffc0:;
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
esp-=4;M32(esp,0)=0x27169cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0x70u;
M32(ebp-0x1cu,0)=0x0u;
esi=esp;
x0=(V){0,0,0,0};
esp=esp-0x10u;
x1=(V){0,0,0,0};
eax=esp;
MV(ebp-0x40u,0)=x1;
esp=esp-0x18u;
edi=ecx;
M32(ebp-0x14u,0)=esp;
MV(eax,0)=x0;
eax=esp;
M32(eax,0)=0x0u;
M32(eax,20)=0xfu;
M32(eax,16)=0x0u;
esp=esp-0x18u;
M32(ebp-0x4u,0)=0x1u;
ecx=esp;
esp-=4;M32(esp,0)=0x3d0ad7cu;
CP(0xb10043)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(ebp-0x40u,0);
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=0x0u;
esp=esp-0xcu;
x0=S_unpcklps(x0,x0);
ecx=esp;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
M64(ecx,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x0u;
M32(ecx,8)=eax;
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
SG(edi);CP(0xb10078)g_esp=esp;eax=f_b0dcb0(ecx,0);esp+=112;edx=RG(edx);
ecx=edi;
SG(ebx);SG(edi);CP(0xb1007f)g_esp=esp;eax=f_b0f520(ecx,edx);esp+=116;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
