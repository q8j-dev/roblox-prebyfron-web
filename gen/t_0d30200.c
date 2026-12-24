#include "web.h"
u32 f_6df0f0(u32,u32);
u32 f_704710(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_79f380(u32,u32);
u32 f_7efcb0(u32,u32);
u32 f_828460(u32,u32);
u32 f_8823b0(u32,u32);
u32 f_907870(u32,u32);
u32 f_9b5510(u32,u32);
u32 f_bb2250(u32,u32);
u32 f_bb9500(u32,u32);
u32 f_c15f60(u32,u32);
u32 f_c37b10(u32,u32);
u32 f_c47610(u32,u32);
u32 f_cab0c0(u32,u32);
u32 f_d23e20(u32,u32);
u32 f_d25d70(u32,u32);
u32 f_d2e460(u32,u32);
u32 f_d37980(u32,u32);
u32 f_d38a70(u32,u32);
u32 f_d394e0(u32,u32);
u32 f_d39fc0(u32,u32);
u32 f_d3b0c0(u32,u32);
u32 f_d3bb50(u32,u32);
u32 f_d3c640(u32,u32);
u32 f_d3d710(u32,u32);
u32 f_d3e190(u32,u32);
u32 f_d3f050(u32,u32);
u32 f_d3f3f0(u32,u32);
u32 f_d3f6c0(u32,u32);
u32 f_de3e50(u32,u32);
u32 f_dec230(u32,u32);
u32 f_129d4a0(u32,u32);
u32 f_129d600(u32,u32);
u32 f_1364bb0(u32,u32);
u32 f_1443080(u32,u32);
u32 f_1443900(u32,u32);
u32 f_1458130(u32,u32);
u32 f_1458c30(u32,u32);
u32 f_1cc39f0(u32,u32);
u32 f_1cc4520(u32,u32);
u32 f_1cc4640(u32,u32);
u32 f_1cc4730(u32,u32);
u32 f_1cef570(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_269d019(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_d30200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld30200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xe8u;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
eax=M32(eax,28);
eax=M32(eax,8);
eax=M32(eax,1888);
M32(esp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld30236;}
Ld30227:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,1332));
M8(esp,15)=(u8)ecx;
ecx=M32(ebp,8);
goto Ld3023b;
Ld30236:;
M8(esp,15)=0x0u;
Ld3023b:;
eax=0;
M32(esp,52)=eax;
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld309e4;}
Ld3024a:;

Ld30250:;
edi=M32(ecx+eax*4,0);
M32(esp,48)=edi;
M32(esp,124)=edi;
edx=M32(edi,36);
ecx=M32(edi,32);
esi=M32(edi,40);
eax=edx*0x70u;
M32(esp,32)=ecx;
M32(esp,116)=esi;
M32(esp,112)=edx;
eax=eax+M32(ecx,212);
ecx=(edx+edx*2);
M32(esp,44)=eax;
M32(esp,104)=eax;
eax=M32(esp,32);
eax=M32(eax,224);
eax=(eax+ecx*8);
ecx=M32(edi,76);
M32(esp,108)=eax;
eax=M32(esp,32);
M32(esp,120)=eax;
eax=M32(edi,84);
x0=v_q(M64(ecx,176));
M32(esp,36)=ecx;
ecx=M32(ecx,184);
eax=M32(eax,4);
M32(esp,20)=eax;
M32(esp,40)=ecx;
M64(esp,128)=v_lo64(x0);
esi=M32(eax,196);
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
CP(0xd302df)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(esi+168);
edx=M32(esp,20);
M32(esp,8)=eax;
ecx=M32(edx,196);
x0=v_q(M64(ecx,488));
eax=M16(ecx,536);
M64(esp,92)=v_lo64(x0);
edi=eax;
x0=v_q(v_lo64(x0));
esi=eax;
eax=M32(ecx,496);
M64(esp,56)=v_lo64(x0);
x0=v_q(M64(edx,320));
x2=v_d(M32(esp,56));
x1=v_d(M32(esp,60));
M64(esp,68)=v_lo64(x0);
x2=S_divss(x2,v_d(M32(esp,68)));
M32(esp,64)=eax;
M32(esp,100)=eax;
eax=M32(edx,328);
M32(esp,76)=eax;
x0=v_d(M32(esp,64));
x1=S_divss(x1,v_d(M32(esp,72)));
x0=S_divss(x0,v_d(M32(esp,76)));
M32(esp,80)=x2[0];
M32(esp,84)=x1[0];
M32(esp,88)=x0[0];
if((fa==fb)){goto Ld30409;}
Ld3037d:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42cd8a0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld309ec;}
Ld30396:;
goto Ld3039c;
Ld30398:;
edx=M32(esp,20);
Ld3039c:;
eax=M32(edx,76);
ecx=(eax+152);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld303ae;}
Ld303a9:;
ecx=0x3d1e240u;
Ld303ae:;
eax=M32(edx,196);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,20);
eax=M16(eax,536);
esp-=4;M32(esp,0)=eax;
M32(esp,36)=eax;
CP(0xd303ca)g_esp=esp;eax=f_1443900(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld3040f;}
Ld303d2:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
SG(eax);SG(ebx);CP(0xd303df)g_esp=esp;eax=f_1443080(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3040f;}
Ld303e7:;
ecx=M32(esp,28);
{u32 a=M32(eax,108),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld30409;}
Ld303f0:;
ecx=M32(eax,56);
eax=M32(esp,16);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3040f;}
Ld303fb:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld30409;}
Ld303ff:;
esp-=4;M32(esp,0)=eax;
CP(0xd30405)g_esp=esp;eax=f_828460(ecx,0);esp+=8;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld3040f;}
Ld30409:;
eax=0;
M32(esp,24)=eax;
Ld3040f:;
SG(ebx);SG(edi);CP(0xd30414)g_esp=esp;eax=f_c15f60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,88);
x2=v_q(M64(esp,80));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld3042e;}
Ld30422:;
eax=M32(esp,48);
M64(eax,64)=v_lo64(x2);
M32(eax,72)=ecx;
Ld3042e:;
edx=M32(esp,44);
eax=M32(esp,20);
x3=v_d(M32(0x398fe6cu,0));
x1=x3;
x0=v_d(M32(eax,232));
eax=M32(esp,36);
M32(esp,28)=x0[0];
x0=x3;
x0=S_subss(x0,v_d(M32(eax,168)));
x1=S_subss(x1,v_d(M32(eax,172)));
eax=M32(esp,8);
eax=M32(eax,0);
M32(edx,0)=eax;
eax=M32(esp,8);
x1=S_mulss(x1,x0);
x0=x3;
eax=M32(eax,4);
M32(edx,4)=eax;
x0=S_subss(x0,x1);
eax=M32(esp,8);
x1=x3;
eax=M32(eax,8);
x1=S_subss(x1,x0);
M32(edx,8)=eax;
eax=M32(esp,8);
x0=v_q(M64(esp,128));
eax=M32(eax,36);
M32(edx,12)=eax;
eax=M32(esp,8);
eax=M32(eax,12);
M32(edx,16)=eax;
eax=M32(esp,8);
eax=M32(eax,16);
M32(edx,20)=eax;
eax=M32(esp,8);
eax=M32(eax,20);
M32(edx,24)=eax;
eax=M32(esp,8);
eax=M32(eax,40);
M32(edx,28)=eax;
eax=M32(esp,8);
eax=M32(eax,24);
M32(edx,32)=eax;
eax=M32(esp,8);
eax=M32(eax,28);
M32(edx,36)=eax;
eax=M32(esp,8);
eax=M32(eax,32);
M32(edx,40)=eax;
eax=M32(esp,8);
eax=M32(eax,44);
M32(edx,44)=eax;
eax=M32(esp,40);
M64(edx,64)=v_lo64(x0);
x0=(V){0,0,0,0};
M64(edx,48)=v_lo64(x2);
M32(edx,72)=eax;
M32(edx,56)=ecx;
M64(edx,96)=v_lo64(x0);
x0=v_q(M64(0x29a4384u,0));
M64(edx,80)=v_lo64(x0);
eax=M32(0x29a438cu,0);
M32(edx,88)=eax;
eax=M32(esp,24);
M32(edx,76)=x1[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld30548;}
Ld30535:;
edx=M16(eax,288);
ecx=M16(eax,284);
goto Ld307d9;
Ld30548:;
{u32 a=M32(0x3cffd1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld30588;}
Ld30551:;
ecx=esi;
CP(0xd30558)g_esp=esp;eax=f_d23e20(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
SG(ebx);CP(0xd3055f)g_esp=esp;eax=f_d25d70(ecx,edx);esp+=4;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
if((fa==fb)){goto Ld3056e;}
Ld30568:;
esi=esi+0xd2u;
Ld3056e:;
x3=v_d(M32(0x398fe6cu,0));
ecx=(edi+edi*2);
edx=M8(esi+ecx*2,5);
ecx=M8(esi+ecx*2,4);
goto Ld307d9;
Ld30588:;
{u32 a=esi,b=0x410u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld306b1;}
Ld30594:;
eax=0x410u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld306a4;}
Ld305a2:;
eax=0x310u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld30614;}
Ld305ac:;
if((fa==fb)){goto Ld3060a;}
Ld305ae:;
eax=0x120u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld305e7;}
Ld305b8:;
if((fa==fb)){goto Ld305dd;}
Ld305ba:;
{u32 b=0x100u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld305d3;}
Ld305c2:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld307bd;}
Ld305cb:;
edx=(esi+60);
goto Ld307d7;
Ld305d3:;
edx=0x99u;
goto Ld307d7;
Ld305dd:;
edx=0x92u;
goto Ld307d7;
Ld305e7:;
{u32 b=0x200u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld30600;}
Ld305ef:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld307bd;}
Ld305f8:;
edx=(esi+90);
goto Ld307d7;
Ld30600:;
edx=0x64u;
goto Ld307d7;
Ld3060a:;
edx=0x32u;
goto Ld307d7;
Ld30614:;
esi=esi+0xfffffcecu;
{u32 a=esi,b=0x7cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld307bd;}
Ld30623:;
eax=M8(esi+0xd30a78u,0);
switch(eax){case 0:goto Ld3066d;case 1:goto Ld30631;case 2:goto Ld30690;case 3:goto Ld3063b;case 4:goto Ld30663;case 5:goto Ld30600;case 6:goto Ld30686;case 7:goto Ld30645;case 8:goto Ld3064f;case 9:goto Ld30659;case 10:goto Ld30677;case 11:goto Ld3069a;case 12:goto Ld307bd;default:BADJMP(0xd3062a,eax);}
Ld30631:;
edx=0xaau;
goto Ld307d7;
Ld3063b:;
edx=0x8cu;
goto Ld307d7;
Ld30645:;
edx=0xc4u;
goto Ld307d7;
Ld3064f:;
edx=0xb4u;
goto Ld307d7;
Ld30659:;
edx=0x78u;
goto Ld307d7;
Ld30663:;
edx=0xb6u;
goto Ld307d7;
Ld3066d:;
edx=0x95u;
goto Ld307d7;
Ld30677:;
edx=0xbdu;
ecx=0x32u;
goto Ld307d9;
Ld30686:;
edx=0xbeu;
goto Ld307d7;
Ld30690:;
edx=0xbfu;
goto Ld307d7;
Ld3069a:;
edx=0xa6u;
goto Ld307d7;
Ld306a4:;
edx=0x64u;
ecx=(edx-0x14u);
goto Ld307d9;
Ld306b1:;
eax=0x540u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld30764;}
Ld306bf:;
if((fa==fb)){goto Ld3075d;}
Ld306c5:;
eax=0x504u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld30732;}
Ld306cf:;
if((fa==fb)){goto Ld30728;}
Ld306d1:;
esi=esi+0xfffffbe0u;
{u32 a=esi,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld307bd;}
Ld306e3:;
eax=M8(esi+0xd30b0cu,0);
switch(eax){case 0:goto Ld306f1;case 1:goto Ld30700;case 2:goto Ld3070f;case 3:goto Ld3071e;case 4:goto Ld307bd;default:BADJMP(0xd306ea,eax);}
Ld306f1:;
edx=0x50u;
ecx=0xffu;
goto Ld307d9;
Ld30700:;
edx=0x4eu;
ecx=0xffu;
goto Ld307d9;
Ld3070f:;
edx=0x44u;
ecx=0xffu;
goto Ld307d9;
Ld3071e:;
edx=0x6eu;
goto Ld307d7;
Ld30728:;
edx=0xc1u;
goto Ld307d7;
Ld30732:;
{u32 b=0x510u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld30756;}
Ld3073a:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3074c;}
Ld3073f:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld307bd;}
Ld30744:;
edx=(esi+119);
goto Ld307d7;
Ld3074c:;
edx=0xebu;
goto Ld307d7;
Ld30756:;
edx=0xbcu;
goto Ld307d7;
Ld3075d:;
edx=0x8fu;
goto Ld307d7;
Ld30764:;
eax=0x610u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld307a8;}
Ld3076e:;
if((fa==fb)){goto Ld307a1;}
Ld30770:;
esi=esi+0xfffffab0u;
{u32 a=esi,b=0xb0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld307bd;}
Ld3077e:;
eax=M8(esi+0xd30c04u,0);
switch(eax){case 0:goto Ld3078c;case 1:goto Ld3079a;case 2:goto Ld30793;case 3:goto Ld307d2;case 4:goto Ld307bd;default:BADJMP(0xd30785,eax);}
Ld3078c:;
edx=0xdeu;
goto Ld307d7;
Ld30793:;
edx=0xb7u;
goto Ld307d7;
Ld3079a:;
edx=0xdfu;
goto Ld307d7;
Ld307a1:;
edx=0x56u;
goto Ld307d7;
Ld307a8:;
{u32 b=0x620u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld307d2;}
Ld307b0:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld307cb;}
Ld307b5:;
{u32 b=0xd0u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld307c4;}
Ld307bd:;
edx=0x80u;
goto Ld307d7;
Ld307c4:;
edx=0x1u;
goto Ld307d7;
Ld307cb:;
edx=0x55u;
goto Ld307d7;
Ld307d2:;
edx=0x28u;
Ld307d7:;
ecx=0;
Ld307d9:;
eax=(u32)(i32)(i16)(u16)edx;
x7=(V){0,0,0,0};
edi=M32(esp,44);
x5=v_d(M32(esp,100));
x6=v_d(M32(esp,96));
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
M32(edi,60)=0x3f800000u;
eax=(u32)(i32)(i16)(u16)ecx;
ecx=(esp+148);
x2=v_d(M32(0x3cec83cu,0));
x1=S_addss(x1,x3);
x2=S_cvtdq2ps(x2,x2);
x1=S_mulss(x1,v_d(M32(0x398f848u,0)));
x2=S_mulss(x2,v_d(M32(0x398f8a4u,0)));
x0=x1;
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
{u32 t=M32(esp,8);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,x1);
x1=v_d(M32(0x3990aacu,0));
x1=S_divss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,x1);
x1=v_d(M32(esp,96));
x2=S_minss(x2,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edi,104)=x2[0];
x2=(V){0,0,0,0};
x0=S_divss(x0,v_d(M32(0x3990c84u,0)));
M32(edi,108)=x0[0];
x0=v_d(M32(esp,32));
M32(edi,92)=x0[0];
x0=v_d(M32(0x398fc00u,0));
x1=S_mulss(x1,x0);
x5=S_mulss(x5,x0);
x6=S_mulss(x6,x0);
x2=S_subss(x2,x1);
x0=x5;
M32(esp,44)=x5[0];
x0=S_addss(x0,x7);
x4=x1;
MV(esp,132)=x1;
x3=x6;
M32(esp,40)=x6[0];
x1=(V){0,0,0,0};
x4=S_addss(x4,x7);
M32(esp,196)=x0[0];
x3=S_addss(x3,x7);
x0=(V){0,0,0,0};
x1=S_subss(x1,x6);
x0=S_subss(x0,x5);
x4=S_unpcklps(x4,x3);
x2=S_unpcklps(x2,x1);
M32(esp,184)=x0[0];
eax=M32(esp,184);
M32(esp,160)=eax;
eax=M32(esp,196);
M32(esp,172)=eax;
eax=(esp+212);
esp-=4;M32(esp,0)=eax;
M64(esp,156)=v_lo64(x2);
M64(esp,168)=v_lo64(x4);
CP(0xd3091f)g_esp=esp;eax=f_dec230(ecx,0);esp+=12;ecx=RG(ecx);
eax=M32(esp,108);
x0=MV(esp,208);
esi=M32(esp,48);
x1=MV(esp,128);
MV(eax,0)=x0;
x0=v_q(M64(esp,224));
M64(eax,16)=v_lo64(x0);
x0=v_d(M32(esp,40));
M32(esp,204)=x0[0];
x0=v_d(M32(esp,36));
eax=M32(esp,204);
x1=S_unpcklps(x1,x0);
M64(esi,52)=v_lo64(x1);
M32(esi,60)=eax;
eax=M32(esi,28);
x0=v_d(M32(esi,52));
eax=M32(eax,152);
{double a=v_f(x0),b=MF(eax,36);da=a;db=b;}
if((da>=db)){goto Ld3099d;}
Ld30983:;
x0=v_d(M32(esi,56));
{double a=v_f(x0),b=MF(eax,40);da=a;db=b;}
if((da>=db)){goto Ld3099d;}
Ld3098e:;
x0=v_d(M32(esi,60));
{double a=v_f(x0),b=MF(eax,44);da=a;db=b;}
if((da>=db)){goto Ld3099d;}
Ld30999:;
edx=(edx&0xffffff00u)|(u8)(0);
goto Ld3099f;
Ld3099d:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
Ld3099f:;
ecx=M32(esi,44);
eax=ecx;
eax=eax&0xfffffdffu;
ecx=ecx|0x200u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){ecx=eax;}
eax=M32(esp,32);
M32(esi,44)=ecx;
ecx=(esp+104);
{u32 t=(eax+92),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(edi,60)=0x37d1b717u;
CP(0xd309cf)g_esp=esp;eax=f_d2e460(ecx,0);esp+=4;edx=RG(edx);
eax=M32(esp,52);
ecx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,52)=eax;
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld30250;}
Ld309e4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
Ld309ec:;
esp-=4;M32(esp,0)=0x42cd8a0u;
CP(0xd309f6)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42cd8a0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld30398;}
Ld30a06:;
esp-=4;M32(esp,0)=0x2871080u;
M32(0x3d1e240u,0)=0x0u;
M32(0x3d1e250u,0)=0x0u;
M32(0x3d1e254u,0)=0xfu;
CP(0xd30a2e)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x42cd8a0u;
CP(0xd30a3b)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld30398;
}
u32 f_d30cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld30cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xf8u;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(edx,0);
eax=M32(eax,28);
eax=M32(eax,8);
ecx=M32(eax,1888);
M32(esp,16)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld30cf3;}
Ld30ce7:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,1332));
M8(esp,14)=(u8)ecx;
goto Ld30cf8;
Ld30cf3:;
M8(esp,14)=0x0u;
Ld30cf8:;
eax=0;
M32(esp,56)=eax;
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld315ac;}
Ld30d07:;

Ld30d10:;
eax=M32(edx+eax*4,0);
M32(esp,40)=eax;
ecx=M32(eax,32);
edx=M32(eax,36);
esi=M32(eax,40);
M32(esp,44)=ecx;
eax=M32(esp,44);
edi=edx*0x70u;
M32(esp,132)=esi;
M32(esp,128)=edx;
eax=M32(eax,224);
edi=edi+M32(ecx,212);
ecx=(edx+edx*2);
M32(esp,120)=edi;
eax=(eax+ecx*8);
ecx=M32(esp,40);
M32(esp,124)=eax;
eax=M32(esp,44);
M32(esp,136)=eax;
eax=M32(ecx,84);
M32(esp,140)=ecx;
ecx=M32(ecx,76);
M32(esp,36)=ecx;
eax=M32(eax,4);
M32(esp,24)=eax;
x0=v_q(M64(ecx,176));
ecx=M32(ecx,184);
esi=M32(eax,196);
M32(esp,20)=ecx;
M64(esp,144)=v_lo64(x0);
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
CP(0xd30dab)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,24);
esi=esi+0xa8u;
M32(esp,52)=esi;
ecx=M32(eax,196);
eax=M16(ecx,536);
x0=v_q(M64(ecx,488));
edx=eax;
esi=eax;
M64(esp,108)=v_lo64(x0);
eax=M32(ecx,496);
x0=v_q(v_lo64(x0));
M32(esp,68)=eax;
M32(esp,116)=eax;
eax=M32(esp,24);
M64(esp,60)=v_lo64(x0);
x2=v_d(M32(esp,60));
x1=v_d(M32(esp,64));
x0=v_q(M64(eax,320));
eax=M32(eax,328);
M64(esp,72)=v_lo64(x0);
x0=v_d(M32(esp,68));
x2=S_divss(x2,v_d(M32(esp,72)));
M32(esp,80)=eax;
eax=M32(ecx,496);
M32(esp,48)=edx;
edx=M32(esp,16);
M32(esp,104)=eax;
x0=S_divss(x0,v_d(M32(esp,80)));
M32(esp,84)=x2[0];
M32(esp,92)=x0[0];
x0=v_q(M64(ecx,488));
M64(esp,96)=v_lo64(x0);
x1=S_divss(x1,v_d(M32(esp,76)));
M32(esp,88)=x1[0];
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld30efa;}
Ld30e6a:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42cd8a0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld315b4;}
Ld30e83:;
goto Ld30e89;
Ld30e85:;
edx=M32(esp,16);
Ld30e89:;
eax=M32(esp,24);
ecx=M32(eax,76);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld30e9c;}
Ld30e94:;
ecx=ecx+0x98u;
goto Ld30ea1;
Ld30e9c:;
ecx=0x3d1e240u;
Ld30ea1:;
eax=M32(eax,196);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
eax=M16(eax,536);
esp-=4;M32(esp,0)=eax;
M32(esp,40)=eax;
CP(0xd30ebb)g_esp=esp;eax=f_1443900(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld30f00;}
Ld30ec3:;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
SG(eax);SG(ebx);CP(0xd30ed0)g_esp=esp;eax=f_1443080(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld30f00;}
Ld30ed8:;
ecx=M32(esp,32);
{u32 a=M32(eax,108),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld30efa;}
Ld30ee1:;
ecx=M32(eax,56);
eax=M32(esp,16);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld30f00;}
Ld30eec:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld30efa;}
Ld30ef0:;
esp-=4;M32(esp,0)=eax;
CP(0xd30ef6)g_esp=esp;eax=f_828460(ecx,0);esp+=8;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld30f00;}
Ld30efa:;
eax=0;
M32(esp,28)=eax;
Ld30f00:;
SG(ebx);SG(edi);CP(0xd30f05)g_esp=esp;eax=f_c15f60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,92);
x2=v_q(M64(esp,84));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld30f1f;}
Ld30f13:;
eax=M32(esp,40);
M64(eax,64)=v_lo64(x2);
M32(eax,72)=edx;
Ld30f1f:;
ecx=M32(esp,52);
eax=M32(esp,24);
x4=v_d(M32(0x398fe6cu,0));
x1=x4;
x0=v_d(M32(eax,232));
eax=M32(esp,36);
M32(esp,32)=x0[0];
x0=x4;
x0=S_subss(x0,v_d(M32(eax,168)));
x1=S_subss(x1,v_d(M32(eax,172)));
eax=M32(ecx,0);
M32(edi,0)=eax;
eax=M32(ecx,4);
M32(edi,4)=eax;
eax=M32(ecx,8);
M32(edi,8)=eax;
eax=M32(ecx,36);
M32(edi,12)=eax;
eax=M32(ecx,12);
M32(edi,16)=eax;
eax=M32(ecx,16);
M32(edi,20)=eax;
eax=M32(ecx,20);
M32(edi,24)=eax;
eax=M32(ecx,40);
M32(edi,28)=eax;
eax=M32(ecx,24);
M32(edi,32)=eax;
eax=M32(ecx,28);
x1=S_mulss(x1,x0);
x0=x4;
M32(edi,36)=eax;
eax=M32(ecx,32);
M32(edi,40)=eax;
eax=M32(ecx,44);
x0=S_subss(x0,x1);
M32(edi,44)=eax;
x1=x4;
eax=M32(esp,20);
M64(edi,48)=v_lo64(x2);
M32(edi,56)=edx;
x1=S_subss(x1,x0);
x0=v_q(M64(esp,144));
M64(edi,64)=v_lo64(x0);
x0=(V){0,0,0,0};
M32(edi,72)=eax;
M64(edi,96)=v_lo64(x0);
x0=v_q(M64(0x29a4384u,0));
M64(edi,80)=v_lo64(x0);
eax=M32(0x29a438cu,0);
M32(edi,88)=eax;
eax=M32(esp,28);
M32(edi,76)=x1[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld31009;}
Ld30ff6:;
edx=M16(eax,288);
ecx=M16(eax,284);
goto Ld312a4;
Ld31009:;
{u32 a=M32(0x3cffd1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3104f;}
Ld31012:;
ecx=esi;
CP(0xd31019)g_esp=esp;eax=f_d23e20(ecx,0);esp+=4;ecx=RG(ecx);
M32(esp,20)=eax;
SG(ebx);CP(0xd31022)g_esp=esp;eax=f_d25d70(ecx,edx);esp+=4;
{u8 a=M8(esp,14),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
if((fa==fb)){goto Ld31031;}
Ld3102b:;
esi=esi+0xd2u;
Ld31031:;
eax=M32(esp,20);
x4=v_d(M32(0x398fe6cu,0));
ecx=(eax+eax*2);
edx=M8(esi+ecx*2,5);
ecx=M8(esi+ecx*2,4);
goto Ld312a4;
Ld3104f:;
eax=M32(esp,48);
{u32 a=esi,b=0x410u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3117c;}
Ld3105f:;
ecx=0x410u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3116f;}
Ld3106d:;
ecx=0x310u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld310df;}
Ld31077:;
if((fa==fb)){goto Ld310d5;}
Ld31079:;
ecx=0x120u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld310b2;}
Ld31083:;
if((fa==fb)){goto Ld310a8;}
Ld31085:;
{u32 b=0x100u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3109e;}
Ld3108d:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld31288;}
Ld31096:;
edx=(esi+60);
goto Ld312a2;
Ld3109e:;
edx=0x99u;
goto Ld312a2;
Ld310a8:;
edx=0x92u;
goto Ld312a2;
Ld310b2:;
{u32 b=0x200u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld310cb;}
Ld310ba:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld31288;}
Ld310c3:;
edx=(esi+90);
goto Ld312a2;
Ld310cb:;
edx=0x64u;
goto Ld312a2;
Ld310d5:;
edx=0x32u;
goto Ld312a2;
Ld310df:;
esi=esi+0xfffffcecu;
{u32 a=esi,b=0x7cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld31288;}
Ld310ee:;
eax=M8(esi+0xd31640u,0);
switch(eax){case 0:goto Ld31138;case 1:goto Ld310fc;case 2:goto Ld3115b;case 3:goto Ld31106;case 4:goto Ld3112e;case 5:goto Ld310cb;case 6:goto Ld31151;case 7:goto Ld31110;case 8:goto Ld3111a;case 9:goto Ld31124;case 10:goto Ld31142;case 11:goto Ld31165;case 12:goto Ld31288;default:BADJMP(0xd310f5,eax);}
Ld310fc:;
edx=0xaau;
goto Ld312a2;
Ld31106:;
edx=0x8cu;
goto Ld312a2;
Ld31110:;
edx=0xc4u;
goto Ld312a2;
Ld3111a:;
edx=0xb4u;
goto Ld312a2;
Ld31124:;
edx=0x78u;
goto Ld312a2;
Ld3112e:;
edx=0xb6u;
goto Ld312a2;
Ld31138:;
edx=0x95u;
goto Ld312a2;
Ld31142:;
edx=0xbdu;
ecx=0x32u;
goto Ld312a4;
Ld31151:;
edx=0xbeu;
goto Ld312a2;
Ld3115b:;
edx=0xbfu;
goto Ld312a2;
Ld31165:;
edx=0xa6u;
goto Ld312a2;
Ld3116f:;
edx=0x64u;
ecx=(edx-0x14u);
goto Ld312a4;
Ld3117c:;
ecx=0x540u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3122f;}
Ld3118a:;
if((fa==fb)){goto Ld31228;}
Ld31190:;
ecx=0x504u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld311fd;}
Ld3119a:;
if((fa==fb)){goto Ld311f3;}
Ld3119c:;
esi=esi+0xfffffbe0u;
{u32 a=esi,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld31288;}
Ld311ae:;
eax=M8(esi+0xd316d4u,0);
switch(eax){case 0:goto Ld311bc;case 1:goto Ld311cb;case 2:goto Ld311da;case 3:goto Ld311e9;case 4:goto Ld31288;default:BADJMP(0xd311b5,eax);}
Ld311bc:;
edx=0x50u;
ecx=0xffu;
goto Ld312a4;
Ld311cb:;
edx=0x4eu;
ecx=0xffu;
goto Ld312a4;
Ld311da:;
edx=0x44u;
ecx=0xffu;
goto Ld312a4;
Ld311e9:;
edx=0x6eu;
goto Ld312a2;
Ld311f3:;
edx=0xc1u;
goto Ld312a2;
Ld311fd:;
{u32 b=0x510u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld31221;}
Ld31205:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld31217;}
Ld3120a:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld31288;}
Ld3120f:;
edx=(esi+119);
goto Ld312a2;
Ld31217:;
edx=0xebu;
goto Ld312a2;
Ld31221:;
edx=0xbcu;
goto Ld312a2;
Ld31228:;
edx=0x8fu;
goto Ld312a2;
Ld3122f:;
ecx=0x610u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld31273;}
Ld31239:;
if((fa==fb)){goto Ld3126c;}
Ld3123b:;
esi=esi+0xfffffab0u;
{u32 a=esi,b=0xb0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld31288;}
Ld31249:;
eax=M8(esi+0xd317ccu,0);
switch(eax){case 0:goto Ld31257;case 1:goto Ld31265;case 2:goto Ld3125e;case 3:goto Ld3129d;case 4:goto Ld31288;default:BADJMP(0xd31250,eax);}
Ld31257:;
edx=0xdeu;
goto Ld312a2;
Ld3125e:;
edx=0xb7u;
goto Ld312a2;
Ld31265:;
edx=0xdfu;
goto Ld312a2;
Ld3126c:;
edx=0x56u;
goto Ld312a2;
Ld31273:;
{u32 b=0x620u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3129d;}
Ld3127b:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld31296;}
Ld31280:;
{u32 b=0xd0u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3128f;}
Ld31288:;
edx=0x80u;
goto Ld312a2;
Ld3128f:;
edx=0x1u;
goto Ld312a2;
Ld31296:;
edx=0x55u;
goto Ld312a2;
Ld3129d:;
edx=0x28u;
Ld312a2:;
ecx=0;
Ld312a4:;
eax=(u32)(i32)(i16)(u16)edx;
x3=x4;
M32(edi,60)=0x3f800000u;
x2=v_d(M32(0x3cec83cu,0));
x2=S_cvtdq2ps(x2,x2);
edx=M32(esp,36);
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
eax=(u32)(i32)(i16)(u16)ecx;
x2=S_mulss(x2,v_d(M32(0x398f8a4u,0)));
x1=S_addss(x1,x4);
x7=v_d(M32(esp,108));
x6=v_d(M32(esp,112));
x5=v_d(M32(esp,116));
x1=S_mulss(x1,v_d(M32(0x398f848u,0)));
x0=x1;
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_mulss(x0,x1);
x1=v_d(M32(0x3990aacu,0));
x1=S_divss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,x1);
x1=x6;
x2=S_minss(x2,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edi,104)=x2[0];
x0=S_divss(x0,v_d(M32(0x3990c84u,0)));
M32(edi,108)=x0[0];
x0=v_d(M32(esp,32));
M32(edi,92)=x0[0];
x3=S_divss(x3,v_d(M32(edx,192)));
ecx=M32(edx,128);
eax=M32(ecx*8+0x37d3860u,0);
x4=S_divss(x4,v_d(M32(edx,196)));
x0=v_d(M32(esp,96));
M32(edi+eax*4,80)=x3[0];
eax=M32(ecx*8+0x37d3864u,0);
M32(edi+eax*4,80)=x4[0];
eax=(ecx+ecx*2);
x0=S_mulss(x0,v_d(M32(edi,80)));
x1=S_mulss(x1,v_d(M32(eax*4+0x37d38dcu,0)));
M32(edi,80)=x0[0];
x0=v_d(M32(esp,100));
x0=S_mulss(x0,v_d(M32(edi,84)));
M32(edi,84)=x0[0];
x0=v_d(M32(esp,104));
x0=S_mulss(x0,v_d(M32(edi,88)));
M32(edi,88)=x0[0];
x0=x7;
x0=S_mulss(x0,v_d(M32(eax*4+0x37d38d8u,0)));
x2=v_d(M32(edx,204));
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax*4+0x37d38e0u,0)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(eax*4+0x37d3890u,0)));
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x2=S_subss(x2,x1);
x1=x6;
x1=S_mulss(x1,v_d(M32(eax*4+0x37d3894u,0)));
x1=S_addss(x1,x0);
x2=S_mulss(x2,x4);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax*4+0x37d3898u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(edx,200));
M32(edi,100)=x2[0];
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x0=S_subss(x0,x1);
x0=S_mulss(x0,x3);
M32(edi,96)=x0[0];
x0=v_d(M32(0x398fc00u,0));
x7=S_mulss(x7,x0);
x6=S_mulss(x6,x0);
x5=S_mulss(x5,x0);
x4=x7;
MV(esp,144)=x7;
M32(esp,36)=x6[0];
M32(esp,20)=x5[0];
esi=M32(esp,52);
ecx=(esp+164);
x1=(V){0,0,0,0};
x0=x5;
x0=S_addss(x0,x1);
x3=x6;
x2=(V){0,0,0,0};
x4=S_addss(x4,x1);
x3=S_addss(x3,x1);
x2=S_subss(x2,x7);
x1=S_subss(x1,x6);
M32(esp,208)=x0[0];
x0=(V){0,0,0,0};
x0=S_subss(x0,x5);
esp-=4;M32(esp,0)=esi;
x4=S_unpcklps(x4,x3);
x2=S_unpcklps(x2,x1);
M64(esp,168)=v_lo64(x2);
M32(esp,200)=x0[0];
eax=M32(esp,200);
M32(esp,176)=eax;
eax=M32(esp,212);
M32(esp,188)=eax;
eax=(esp+228);
esp-=4;M32(esp,0)=eax;
M64(esp,184)=v_lo64(x4);
CP(0xd314e0)g_esp=esp;eax=f_dec230(ecx,0);esp+=12;ecx=RG(ecx);
eax=M32(esp,124);
x0=MV(esp,224);
edx=M32(esp,40);
x1=MV(esp,144);
MV(eax,0)=x0;
x0=v_q(M64(esp,240));
M64(eax,16)=v_lo64(x0);
x0=v_d(M32(esp,20));
M32(esp,220)=x0[0];
x0=v_d(M32(esp,36));
eax=M32(esp,220);
x1=S_unpcklps(x1,x0);
M64(edx,52)=v_lo64(x1);
M32(edx,60)=eax;
eax=M32(edx,28);
x0=v_d(M32(edx,52));
eax=M32(eax,152);
{double a=v_f(x0),b=MF(eax,36);da=a;db=b;}
if((da>=db)){goto Ld3155f;}
Ld31544:;
x0=v_d(M32(edx,56));
{double a=v_f(x0),b=MF(eax,40);da=a;db=b;}
if((da>=db)){goto Ld3155f;}
Ld3154f:;
x0=v_d(M32(edx,60));
{double a=v_f(x0),b=MF(eax,44);da=a;db=b;}
M8(esp,15)=0x0u;
if((!(da>=db))){goto Ld31564;}
Ld3155f:;
M8(esp,15)=0x1u;
Ld31564:;
ecx=M32(edx,44);
eax=ecx;
eax=eax&0xfffffdffu;
ecx=ecx|0x200u;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(esp,44);
M32(edx,44)=ecx;
ecx=(esp+120);
{u32 t=(eax+92),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(edi,60)=0x37d1b717u;
CP(0xd31597)g_esp=esp;eax=f_d2e460(ecx,0);esp+=4;edx=RG(edx);
eax=M32(esp,56);
edx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,56)=eax;
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld30d10;}
Ld315ac:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
Ld315b4:;
esp-=4;M32(esp,0)=0x42cd8a0u;
CP(0xd315be)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42cd8a0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld30e85;}
Ld315ce:;
esp-=4;M32(esp,0)=0x2871080u;
M32(0x3d1e240u,0)=0x0u;
M32(0x3d1e250u,0)=0x0u;
M32(0x3d1e254u,0)=0xfu;
CP(0xd315f6)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x42cd8a0u;
CP(0xd31603)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld30e85;
}
u32 f_d31880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld31880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x118u;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
eax=M32(eax,28);
eax=M32(eax,8);
eax=M32(eax,1888);
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld318b6;}
Ld318a7:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,1332));
M8(esp,11)=(u8)ecx;
ecx=M32(ebp,8);
goto Ld318bb;
Ld318b6:;
M8(esp,11)=0x0u;
Ld318bb:;
eax=0;
M32(esp,68)=eax;
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld3260f;}
Ld318ca:;
M32(esp,128)=0x3f169697u;
M32(esp,132)=0x3f169697u;
Ld318e0:;
edi=M32(ecx+eax*4,0);
M32(esp,40)=edi;
M32(esp,156)=edi;
edx=M32(edi,36);
ecx=M32(edi,32);
esi=M32(edi,40);
eax=edx*0x70u;
M32(esp,52)=ecx;
M32(esp,148)=esi;
M32(esp,144)=edx;
eax=eax+M32(ecx,212);
ecx=(edx+edx*2);
M32(esp,28)=eax;
M32(esp,136)=eax;
eax=M32(esp,52);
eax=M32(eax,224);
eax=(eax+ecx*8);
M32(esp,140)=eax;
eax=M32(esp,52);
M32(esp,152)=eax;
eax=M32(edi,4);
M32(esp,24)=eax;
esi=M32(eax,196);
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
CP(0xd3195c)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,24);
eax=(esi+168);
x1=v_d(M32(0x398f76cu,0));
x4=v_d(M32(0x3990e64u,0));
x3=x4;
M32(esp,12)=eax;
ecx=M32(edx,196);
x2=x4;
x0=v_q(M64(ecx,488));
M64(esp,108)=v_lo64(x0);
x0=v_q(v_lo64(x0));
M64(esp,84)=v_lo64(x0);
x0=x1;
x0=S_maxss(x0,v_d(M32(edx,328)));
eax=M32(ecx,496);
M32(esp,92)=eax;
M32(esp,116)=eax;
eax=M32(0x3cffd78u,0);
x3=S_minss(x3,x0);
M32(esp,168)=eax;
x0=x1;
eax=M8(edx,224);
x0=S_maxss(x0,v_d(M32(edx,324)));
x2=S_minss(x2,x0);
x0=x1;
x0=S_maxss(x0,v_d(M32(edx,320)));
x1=x4;
x1=S_minss(x1,x0);
x0=v_d(M32(esp,84));
x0=S_divss(x0,x1);
x1=v_d(M32(esp,88));
x1=S_divss(x1,x2);
M32(esp,72)=x0[0];
M32(esp,96)=x0[0];
x0=v_q(M64(0x3cffd70u,0));
M64(esp,160)=v_lo64(x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M8(edx,225);
M32(esp,76)=x1[0];
M32(esp,100)=x1[0];
x1=v_d(M32(0x3990c84u,0));
x0=S_divss(x0,x1);
x2=v_d(M32(esp,92));
M32(esp,172)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x2=S_divss(x2,x3);
x0=S_divss(x0,x1);
M32(esp,80)=x2[0];
M32(esp,104)=x2[0];
M32(esp,176)=x0[0];
{u32 a=M32(edx,248),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M8(edx,226);
x3=v_d(M32(0x398fe6cu,0));
x2=x3;
x2=S_subss(x2,v_d(M32(edx,236)));
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M32(0x37647ecu,0);
M32(esp,192)=eax;
M32(esp,204)=eax;
x0=S_divss(x0,x1);
x1=x3;
M32(esp,180)=x0[0];
x0=v_q(M64(0x37647e4u,0));
M64(esp,184)=v_lo64(x0);
M64(esp,196)=v_lo64(x0);
x0=x3;
x0=S_subss(x0,v_d(M32(edx,228)));
x2=S_mulss(x2,x0);
if(((i32)fa<=(i32)fb)){goto Ld31b15;}
Ld31aef:;
x0=x2;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x1=S_subss(x1,x0);
x0=x3;
x0=S_subss(x0,x1);
M32(esp,120)=x0[0];
x0=v_d(M32(0x398fc00u,0));
goto Ld31b29;
Ld31b15:;
x1=S_subss(x1,x2);
x0=x3;
x0=S_subss(x0,x1);
M32(esp,120)=x0[0];
x0=x3;
Ld31b29:;
eax=M16(ecx,536);
x1=x3;
esi=M32(edx,12);
ecx=eax;
x2=S_mulss(x2,x0);
edi=eax;
M32(esp,36)=ecx;
x0=x3;
x1=S_subss(x1,x2);
x0=S_subss(x0,x1);
M32(esp,124)=x0[0];
CP(0xd31b58)g_esp=esp;eax=f_bb2250(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
edx=edx-ecx;
ecx=M16(eax,514);
eax=M32(esp,24);
{u8 a=M8(eax,440),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld31b94;}
Ld31b7c:;
eax=M32(eax,196);
esi=0x630u;
{u16 a=M16(eax,536),b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld31b94;}
Ld31b90:;
esi=0;
goto Ld31b99;
Ld31b94:;
esi=0x1u;
Ld31b99:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,56)=esi;
ecx=M32(esp,24);
edx=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax&0xfffffffeu;
eax=eax+0x2u;
eax=eax+esi;
M32(esp,60)=eax;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,16)=eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=M8(0x3cf925cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,20)=eax;
if((fa==fb)){goto Ld31bd5;}
Ld31bd1:;
esi=0;
goto Ld31c09;
Ld31bd5:;
eax=(u8)ecx;
eax=eax^0x811c9dc5u;
ecx=eax*0x1000193u;
eax=M32(esp,20);
eax=(u8)eax;
ecx=ecx^eax;
eax=M32(esp,16);
ecx=ecx*0x1000193u;
eax=(u8)eax;
ecx=ecx^eax;
eax=ecx*0x1000193u;
eax=eax^edx;
esi=eax*0x1000193u;
Ld31c09:;
{u32 a=M32(esp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld31c9e;}
Ld31c14:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42cd8a0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld32617;}
Ld31c2d:;
edx=M32(esp,24);
eax=M32(edx,76);
ecx=(eax+152);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld31c43;}
Ld31c3e:;
ecx=0x3d1e240u;
Ld31c43:;
eax=M32(edx,196);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,36);
eax=M16(eax,536);
esp-=4;M32(esp,0)=eax;
M32(esp,28)=eax;
CP(0xd31c5f)g_esp=esp;eax=f_1443900(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld31ca4;}
Ld31c67:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,36);
SG(eax);SG(ebx);CP(0xd31c74)g_esp=esp;eax=f_1443080(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld31ca4;}
Ld31c7c:;
ecx=M32(esp,20);
{u32 a=M32(eax,108),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld31c9e;}
Ld31c85:;
ecx=M32(eax,56);
eax=M32(esp,32);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld31ca4;}
Ld31c90:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld31c9e;}
Ld31c94:;
esp-=4;M32(esp,0)=eax;
CP(0xd31c9a)g_esp=esp;eax=f_828460(ecx,0);esp+=8;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld31ca4;}
Ld31c9e:;
ecx=0;
M32(esp,16)=ecx;
Ld31ca4:;
SG(ebx);SG(edi);CP(0xd31ca9)g_esp=esp;eax=f_c15f60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,104);
x0=v_q(M64(esp,96));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld31cc3;}
Ld31cb7:;
eax=M32(esp,40);
M64(eax,64)=v_lo64(x0);
M32(eax,72)=ecx;
Ld31cc3:;
edx=M32(esp,28);
eax=M32(esp,24);
x1=v_d(M32(eax,232));
eax=M32(esp,12);
M32(esp,64)=x1[0];
eax=M32(eax,0);
M32(edx,0)=eax;
eax=M32(esp,12);
eax=M32(eax,4);
M32(edx,4)=eax;
eax=M32(esp,12);
eax=M32(eax,8);
M32(edx,8)=eax;
eax=M32(esp,12);
eax=M32(eax,36);
M32(edx,12)=eax;
eax=M32(esp,12);
eax=M32(eax,12);
M32(edx,16)=eax;
eax=M32(esp,12);
eax=M32(eax,16);
M32(edx,20)=eax;
eax=M32(esp,12);
eax=M32(eax,20);
M32(edx,24)=eax;
eax=M32(esp,12);
eax=M32(eax,40);
M32(edx,28)=eax;
eax=M32(esp,12);
eax=M32(eax,24);
M32(edx,32)=eax;
eax=M32(esp,12);
eax=M32(eax,28);
M32(edx,36)=eax;
eax=M32(esp,12);
eax=M32(eax,32);
M32(edx,40)=eax;
eax=M32(esp,12);
eax=M32(eax,44);
M32(edx,44)=eax;
M64(edx,48)=v_lo64(x0);
M32(edx,56)=ecx;
ecx=M32(esp,60);
eax=(ecx+ecx*2);
x0=v_q(M64(esp+eax*4,160));
eax=M32(esp+eax*4,168);
M64(edx,64)=v_lo64(x0);
x0=(V){0,0,0,0};
M32(edx,72)=eax;
M64(edx,96)=v_lo64(x0);
x0=v_q(M64(0x29a4384u,0));
M64(edx,80)=v_lo64(x0);
eax=M32(0x29a438cu,0);
M32(edx,88)=eax;
eax=M32(esp+ecx*4,120);
M32(edx,76)=eax;
eax=M32(esp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld31db5;}
Ld31da2:;
edx=M16(eax,288);
ecx=M16(eax,284);
goto Ld32052;
Ld31db5:;
{u32 a=M32(0x3cffd1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld31dfc;}
Ld31dbe:;
ecx=edi;
CP(0xd31dc5)g_esp=esp;eax=f_d23e20(ecx,0);esp+=4;ecx=RG(ecx);
M32(esp,60)=eax;
SG(ebx);CP(0xd31dce)g_esp=esp;eax=f_d25d70(ecx,edx);esp+=4;
{u8 a=M8(esp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,20)=eax;
if((fa==fb)){goto Ld31de2;}
Ld31dd9:;
eax=eax+0xd2u;
M32(esp,20)=eax;
Ld31de2:;
ecx=M32(esp,60);
ecx=(ecx+ecx*2);
edx=M8(eax+ecx*2,5);
eax=M32(esp,20);
ecx=M8(eax+ecx*2,4);
goto Ld32052;
Ld31dfc:;
eax=M32(esp,36);
{u32 a=edi,b=0x410u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld31f2b;}
Ld31e0c:;
ecx=0x410u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld31f1e;}
Ld31e1a:;
ecx=0x310u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld31e8e;}
Ld31e24:;
if((fa==fb)){goto Ld31e84;}
Ld31e26:;
ecx=0x120u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld31e60;}
Ld31e30:;
if((fa==fb)){goto Ld31e56;}
Ld31e32:;
eax=edi;
{u32 b=0x100u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld31e4c;}
Ld31e3b:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld32036;}
Ld31e44:;
edx=(eax+60);
goto Ld32050;
Ld31e4c:;
edx=0x99u;
goto Ld32050;
Ld31e56:;
edx=0x92u;
goto Ld32050;
Ld31e60:;
eax=edi;
{u32 b=0x200u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld31e7a;}
Ld31e69:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld32036;}
Ld31e72:;
edx=(eax+90);
goto Ld32050;
Ld31e7a:;
edx=0x64u;
goto Ld32050;
Ld31e84:;
edx=0x32u;
goto Ld32050;
Ld31e8e:;
eax=(edi-0x314u);
{u32 a=eax,b=0x7cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld32036;}
Ld31e9d:;
eax=M8(eax+0xd326a4u,0);
switch(eax){case 0:goto Ld31ee7;case 1:goto Ld31eab;case 2:goto Ld31f0a;case 3:goto Ld31eb5;case 4:goto Ld31edd;case 5:goto Ld31e7a;case 6:goto Ld31f00;case 7:goto Ld31ebf;case 8:goto Ld31ec9;case 9:goto Ld31ed3;case 10:goto Ld31ef1;case 11:goto Ld31f14;case 12:goto Ld32036;default:BADJMP(0xd31ea4,eax);}
Ld31eab:;
edx=0xaau;
goto Ld32050;
Ld31eb5:;
edx=0x8cu;
goto Ld32050;
Ld31ebf:;
edx=0xc4u;
goto Ld32050;
Ld31ec9:;
edx=0xb4u;
goto Ld32050;
Ld31ed3:;
edx=0x78u;
goto Ld32050;
Ld31edd:;
edx=0xb6u;
goto Ld32050;
Ld31ee7:;
edx=0x95u;
goto Ld32050;
Ld31ef1:;
edx=0xbdu;
ecx=0x32u;
goto Ld32052;
Ld31f00:;
edx=0xbeu;
goto Ld32050;
Ld31f0a:;
edx=0xbfu;
goto Ld32050;
Ld31f14:;
edx=0xa6u;
goto Ld32050;
Ld31f1e:;
edx=0x64u;
ecx=(edx-0x14u);
goto Ld32052;
Ld31f2b:;
ecx=0x540u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld31fde;}
Ld31f39:;
if((fa==fb)){goto Ld31fd7;}
Ld31f3f:;
ecx=0x504u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld31fab;}
Ld31f49:;
if((fa==fb)){goto Ld31fa1;}
Ld31f4b:;
eax=(edi-0x420u);
{u32 a=eax,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld32036;}
Ld31f5c:;
eax=M8(eax+0xd32738u,0);
switch(eax){case 0:goto Ld31f6a;case 1:goto Ld31f79;case 2:goto Ld31f88;case 3:goto Ld31f97;case 4:goto Ld32036;default:BADJMP(0xd31f63,eax);}
Ld31f6a:;
edx=0x50u;
ecx=0xffu;
goto Ld32052;
Ld31f79:;
edx=0x4eu;
ecx=0xffu;
goto Ld32052;
Ld31f88:;
edx=0x44u;
ecx=0xffu;
goto Ld32052;
Ld31f97:;
edx=0x6eu;
goto Ld32050;
Ld31fa1:;
edx=0xc1u;
goto Ld32050;
Ld31fab:;
eax=edi;
{u32 b=0x510u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld31fd0;}
Ld31fb4:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld31fc6;}
Ld31fb9:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld32036;}
Ld31fbe:;
edx=(eax+119);
goto Ld32050;
Ld31fc6:;
edx=0xebu;
goto Ld32050;
Ld31fd0:;
edx=0xbcu;
goto Ld32050;
Ld31fd7:;
edx=0x8fu;
goto Ld32050;
Ld31fde:;
ecx=0x610u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld32021;}
Ld31fe8:;
if((fa==fb)){goto Ld3201a;}
Ld31fea:;
eax=(edi-0x550u);
{u32 a=eax,b=0xb0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld32036;}
Ld31ff7:;
eax=M8(eax+0xd32830u,0);
switch(eax){case 0:goto Ld32005;case 1:goto Ld32013;case 2:goto Ld3200c;case 3:goto Ld3204b;case 4:goto Ld32036;default:BADJMP(0xd31ffe,eax);}
Ld32005:;
edx=0xdeu;
goto Ld32050;
Ld3200c:;
edx=0xb7u;
goto Ld32050;
Ld32013:;
edx=0xdfu;
goto Ld32050;
Ld3201a:;
edx=0x56u;
goto Ld32050;
Ld32021:;
eax=edi;
{u32 b=0x620u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3204b;}
Ld3202a:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld32044;}
Ld3202f:;
{u32 b=0xd0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3203d;}
Ld32036:;
edx=0x80u;
goto Ld32050;
Ld3203d:;
edx=0x1u;
goto Ld32050;
Ld32044:;
edx=0x55u;
goto Ld32050;
Ld3204b:;
edx=0x28u;
Ld32050:;
ecx=0;
Ld32052:;
eax=M32(esp,56);
x4=v_d(M32(0x398fe6cu,0));
x6=v_d(M32(esp,116));
x7=v_d(M32(esp,112));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x5=v_d(M32(esp,108));
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(esp,28);
M32(esp,20)=x7[0];
MV(esp,208)=x5;
x0=S_cvtpd2ps(x0,x0);
M32(eax,60)=x0[0];
eax=(u32)(i32)(i16)(u16)edx;
x2=v_d(M32(0x3cec83cu,0));
x2=S_cvtdq2ps(x2,x2);
edx=M32(esp,28);
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
eax=(u32)(i32)(i16)(u16)ecx;
ecx=M32(esp,16);
x2=S_mulss(x2,v_d(M32(0x398f8a4u,0)));
M32(esp,16)=x6[0];
x1=S_addss(x1,x4);
x1=S_mulss(x1,v_d(M32(0x398f848u,0)));
x0=x1;
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_mulss(x0,x1);
x1=v_d(M32(0x3990aacu,0));
x1=S_divss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,x1);
x2=S_minss(x2,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edx,104)=x2[0];
x0=S_divss(x0,v_d(M32(0x3990c84u,0)));
M32(edx,108)=x0[0];
x0=v_d(M32(esp,64));
M32(edx,92)=x0[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3216d;}
Ld32127:;
eax=M32(ecx,100);
ecx=ecx+0x64u;
eax=M32(eax,12);
{u32 t=eax;CP(0xd32132)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
fp_push(1.0);
ST(1)=ST(0)/ST(1);fp_pop();
edx=M32(esp,28);
M32(esp,44)=0x0u;
M32(esp,48)=0x0u;
x5=MV(esp,208);
x6=v_d(M32(esp,16));
x7=v_d(M32(esp,20));
MF(esp,64)=(float)ST(0);fp_pop();
x3=v_d(M32(esp,64));
goto Ld323e8;
Ld3216d:;
{u8 a=M8(esp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,36);
if((fa==fb)){goto Ld32185;}
Ld32178:;
x3=v_d(M32(0x398fa30u,0));
goto Ld3232f;
Ld32185:;
eax=0x410u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld32286;}
Ld32193:;
if((fa==fb)){goto Ld3225f;}
Ld32199:;
eax=0x310u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld32242;}
Ld321a7:;
if((fa==fb)){goto Ld3225f;}
Ld321ad:;
eax=0x120u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld32212;}
Ld321b7:;
if((fa==fb)){goto Ld3220a;}
Ld321b9:;
{u32 b=0x100u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld32200;}
Ld321c1:;
{u32 b=0x10u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3232c;}
Ld321ca:;
x3=x4;
Ld321cd:;
eax=esi;
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fu;
esi=esi&0x3fu;
Ld321db:;
eax=eax&0xfffffffeu;
esi=esi&0xfffffffeu;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(esp,44)=x0[0];
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
M32(esp,48)=x0[0];
goto Ld323e8;
Ld32200:;
x3=v_d(M32(0x398fa30u,0));
goto Ld321cd;
Ld3220a:;
x3=x4;
goto Ld32391;
Ld32212:;
{u32 b=0x200u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld322c2;}
Ld3221e:;
{u32 b=0x10u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3232c;}
Ld32227:;
x3=v_d(M32(0x398fa30u,0));
eax=esi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax&0x3fu;
esi=esi&0x3fu;
goto Ld3236d;
Ld32242:;
edi=edi+0xfffffcecu;
{u32 a=edi,b=0x7cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3232c;}
Ld32251:;
eax=M8(edi+0xd328fcu,0);
switch(eax){case 0:goto Ld32178;case 1:goto Ld3225f;case 2:goto Ld3226c;case 3:goto Ld32227;case 4:goto Ld32279;case 5:goto Ld3232c;default:BADJMP(0xd32258,eax);}
Ld3225f:;
x3=v_d(M32(0x398f9f4u,0));
goto Ld32391;
Ld3226c:;
x3=v_d(M32(0x398fa60u,0));
goto Ld32391;
Ld32279:;
x3=v_d(M32(0x398f9c0u,0));
goto Ld32391;
Ld32286:;
eax=0x540u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld322e7;}
Ld32290:;
if((fa==fb)){goto Ld32178;}
Ld32296:;
eax=0x504u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld322cf;}
Ld322a0:;
if((fa==fb)){goto Ld32178;}
Ld322a6:;
edi=edi+0xfffffbe0u;
{u32 a=edi,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3232c;}
Ld322b4:;
eax=M8(edi+0xd3298cu,0);
switch(eax){case 0:goto Ld322c2;case 1:goto Ld3225f;case 2:goto Ld3226c;case 3:goto Ld3232c;default:BADJMP(0xd322bb,eax);}
Ld322c2:;
x3=v_d(M32(0x398fab0u,0));
goto Ld32391;
Ld322cf:;
{u32 b=0x510u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3225f;}
Ld322d7:;
{u32 b=0x10u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3226c;}
Ld322dc:;
{u32 b=0x10u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld32178;}
Ld322e5:;
goto Ld3232c;
Ld322e7:;
eax=0x610u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld32313;}
Ld322f1:;
if((fa==fb)){goto Ld32178;}
Ld322f7:;
edi=edi+0xfffffab0u;
{u32 a=edi,b=0xb0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3232c;}
Ld32305:;
eax=M8(edi+0xd32a7cu,0);
switch(eax){case 0:goto Ld32178;case 1:goto Ld3225f;case 2:goto Ld3232c;default:BADJMP(0xd3230c,eax);}
Ld32313:;
{u32 b=0x620u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld32389;}
Ld3231b:;
{u32 b=0x10u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld32389;}
Ld32320:;
{u32 b=0xd0u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3220a;}
Ld3232c:;
x3=x4;
Ld3232f:;
eax=esi;
edi=0x100u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax&0x3fu;
esi=esi&0x3fu;
{u16 a=(u16)ecx,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld321db;}
Ld3234b:;
edi=0x110u;
{u16 a=(u16)ecx,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld321db;}
Ld32359:;
edi=0x350u;
{u16 a=(u16)ecx,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3236d;}
Ld32363:;
edi=0x210u;
{u16 a=(u16)ecx,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3239f;}
Ld3236d:;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(esp,44)=x0[0];
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
M32(esp,48)=x0[0];
goto Ld323e8;
Ld32389:;
x3=v_d(M32(0x398fae0u,0));
Ld32391:;
eax=esi;
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fu;
esi=esi&0x3fu;
Ld3239f:;
x0=v_d(M32(eax*4+0x29a47a0u,0));
x2=x7;
x1=v_d(M32(esi*4+0x29a47a0u,0));
x2=S_addss(x2,x5);
x0=S_addss(x0,x0);
x1=S_addss(x1,x1);
x2=S_addss(x2,x6);
x0=S_subss(x0,x4);
x1=S_subss(x1,x4);
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,x2);
x1=S_mulss(x1,x2);
M32(esp,44)=x0[0];
M32(esp,48)=x1[0];
Ld323e8:;
x0=v_d(M32(esp,72));
x1=(V){0,0,0,0};
x0=S_mulss(x0,x3);
x2=(V){0,0,0,0};
eax=M32(esp,44);
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,52);
M32(edx,80)=x0[0];
x0=v_d(M32(esp,80));
x0=S_mulss(x0,x3);
M32(edx,96)=eax;
M32(edx,100)=ecx;
ecx=(esp+232);
M32(edx,84)=x0[0];
x0=v_d(M32(esp,84));
x0=S_mulss(x0,x3);
M32(edx,88)=x0[0];
x0=v_d(M32(0x398fc00u,0));
x6=S_mulss(x6,x0);
x5=S_mulss(x5,x0);
x7=S_mulss(x7,x0);
x0=x6;
x0=S_addss(x0,x1);
M32(esp,20)=x6[0];
x4=x5;
x2=S_subss(x2,x5);
x3=x7;
M32(esp,24)=x7[0];
x4=S_addss(x4,x1);
x3=S_addss(x3,x1);
M32(esp,276)=x0[0];
x1=S_subss(x1,x7);
x0=(V){0,0,0,0};
x0=S_subss(x0,x6);
MV(esp,212)=x5;
x2=S_unpcklps(x2,x1);
x4=S_unpcklps(x4,x3);
M32(esp,264)=x0[0];
eax=M32(esp,264);
M32(esp,240)=eax;
eax=M32(esp,276);
M32(esp,252)=eax;
eax=(esp+164);
esp-=4;M32(esp,0)=eax;
M64(esp,236)=v_lo64(x2);
M64(esp,248)=v_lo64(x4);
CP(0xd324d3)g_esp=esp;eax=f_dec230(ecx,0);esp+=12;ecx=RG(ecx);
eax=M32(esp,140);
x0=MV(esp,160);
edi=M32(esp,40);
x1=v_d(M32(esp,20));
MV(eax,0)=x0;
x0=v_q(M64(esp,176));
M64(eax,16)=v_lo64(x0);
x0=v_d(M32(esp,16));
M32(esp,284)=x0[0];
x0=MV(esp,208);
eax=M32(esp,284);
x0=S_unpcklps(x0,x1);
M64(edi,52)=v_lo64(x0);
M32(edi,60)=eax;
eax=M32(edi,28);
x0=v_d(M32(edi,52));
eax=M32(eax,152);
{double a=v_f(x0),b=MF(eax,36);da=a;db=b;}
if((da>=db)){goto Ld32554;}
Ld3253a:;
x0=v_d(M32(edi,56));
{double a=v_f(x0),b=MF(eax,40);da=a;db=b;}
if((da>=db)){goto Ld32554;}
Ld32545:;
x0=v_d(M32(edi,60));
{double a=v_f(x0),b=MF(eax,44);da=a;db=b;}
if((da>=db)){goto Ld32554;}
Ld32550:;
edx=(edx&0xffffff00u)|(u8)(0);
goto Ld32556;
Ld32554:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
Ld32556:;
x0=v_d(M32(esp,56));
ecx=M32(edi,44);
eax=ecx;
x0=S_cvtdq2ps(x0,x0);
eax=eax&0xfffffdffu;
ecx=ecx|0x200u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){ecx=eax;}
eax=M32(esp,52);
M32(edi,44)=ecx;
x0=S_addss(x0,x0);
{u32 t=(eax+92),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(esp,28);
x0=S_subss(x0,v_d(M32(0x398fe6cu,0)));
x0=S_mulss(x0,v_d(M32(0x398f790u,0)));
M32(eax,60)=x0[0];
{u8 a=M8(0x3cffd7cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(edi,28);
edi=M32(edi,48);
if((fa==fb)){goto Ld325d4;}
Ld325ab:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ld325ee;}
Ld325af:;
ecx=M32(esi,236);
eax=0x88888889u;
ecx=ecx-M32(esi,232);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld325ee;}
Ld325d2:;
goto Ld325d8;
Ld325d4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ld325ee;}
Ld325d8:;
eax=M32(esp,40);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
ecx=(esi+232);
esp-=4;M32(esp,0)=edi;
CP(0xd325ee)g_esp=esp;eax=f_1cef570(ecx,0);esp+=20;
Ld325ee:;
ecx=(esp+136);
CP(0xd325fa)g_esp=esp;eax=f_d2e460(ecx,0);esp+=4;edx=RG(edx);
eax=M32(esp,68);
ecx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,68)=eax;
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld318e0;}
Ld3260f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
Ld32617:;
esp-=4;M32(esp,0)=0x42cd8a0u;
CP(0xd32621)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42cd8a0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld31c2d;}
Ld32631:;
esp-=4;M32(esp,0)=0x2871080u;
M32(0x3d1e240u,0)=0x0u;
M32(0x3d1e250u,0)=0x0u;
M32(0x3d1e254u,0)=0xfu;
CP(0xd32659)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x42cd8a0u;
CP(0xd32666)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld31c2d;
}
u32 f_d32800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld32800:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x4u);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x4u);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x4u);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x4u);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x4u);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x4u);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x4u);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x4u);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x4u);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x4u);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x4u);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x4u);
ecx=ecx+M32(edi,0);
esp+=4;
{u32 t=(0x1300d320u),b=(u8)eax;M8(t,0)=(u8)(M8(t,0)+b);}
TRAP(0xd32821);
}
u32 f_d32b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld32b30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xe8u;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
eax=M32(eax,28);
eax=M32(eax,8);
eax=M32(eax,1888);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld32b66;}
Ld32b57:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,1332));
M8(esp,27)=(u8)ecx;
ecx=M32(ebp,8);
goto Ld32b6b;
Ld32b66:;
M8(esp,27)=0x0u;
Ld32b6b:;
eax=0;
M32(esp,64)=eax;
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld33340;}
Ld32b7a:;

Ld32b80:;
eax=M32(ecx+eax*4,0);
M32(esp,40)=eax;
edx=M32(eax,36);
ecx=M32(eax,32);
esi=M32(eax,40);
edi=edx*0x70u;
M32(esp,60)=ecx;
M32(esp,116)=esi;
M32(esp,112)=edx;
edi=edi+M32(ecx,212);
ecx=(edx+edx*2);
M32(esp,56)=edi;
M32(esp,104)=edi;
edi=M32(esp,60);
M32(esp,120)=edi;
eax=M32(edi,224);
eax=(eax+ecx*8);
M32(esp,108)=eax;
eax=M32(esp,40);
M32(esp,124)=eax;
eax=M32(eax,84);
eax=M32(eax,4);
M32(esp,32)=eax;
esi=M32(eax,196);
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
CP(0xd32bed)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(esi+168);
edx=M32(esp,32);
x1=v_d(M32(0x398f76cu,0));
x2=v_d(M32(0x3990e64u,0));
x4=x2;
M32(esp,20)=eax;
ecx=M32(edx,196);
x3=x2;
x0=v_q(M64(ecx,488));
M64(esp,92)=v_lo64(x0);
x0=v_q(v_lo64(x0));
M64(esp,68)=v_lo64(x0);
x0=x1;
x0=S_maxss(x0,v_d(M32(edx,328)));
eax=M16(ecx,536);
edi=eax;
esi=eax;
eax=M32(ecx,496);
M32(esp,76)=eax;
x4=S_minss(x4,x0);
M32(esp,100)=eax;
x0=x1;
eax=M32(esp,40);
x0=S_maxss(x0,v_d(M32(edx,324)));
eax=M32(eax,76);
M32(esp,48)=eax;
x3=S_minss(x3,x0);
x0=x1;
x0=S_maxss(x0,v_d(M32(edx,320)));
x1=x2;
x2=v_d(M32(esp,68));
x1=S_minss(x1,x0);
x0=v_d(M32(esp,76));
x0=S_divss(x0,x4);
x2=S_divss(x2,x1);
x1=v_d(M32(esp,72));
x1=S_divss(x1,x3);
M32(esp,88)=x0[0];
x0=v_q(M64(eax,176));
eax=M32(eax,184);
M32(esp,80)=x2[0];
M32(esp,84)=x1[0];
M64(esp,128)=v_lo64(x0);
M32(esp,52)=eax;
if((fa==fb)){goto Ld32d65;}
Ld32cd9:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42cd8a0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld33348;}
Ld32cf2:;
goto Ld32cf8;
Ld32cf4:;
edx=M32(esp,32);
Ld32cf8:;
eax=M32(edx,76);
ecx=(eax+152);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld32d0a;}
Ld32d05:;
ecx=0x3d1e240u;
Ld32d0a:;
eax=M32(edx,196);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,32);
eax=M16(eax,536);
esp-=4;M32(esp,0)=eax;
M32(esp,52)=eax;
CP(0xd32d26)g_esp=esp;eax=f_1443900(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esp,36)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld32d6b;}
Ld32d2e:;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,32);
SG(eax);SG(ebx);CP(0xd32d3b)g_esp=esp;eax=f_1443080(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esp,36)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld32d6b;}
Ld32d43:;
ecx=M32(esp,44);
{u32 a=M32(eax,108),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld32d65;}
Ld32d4c:;
ecx=M32(eax,56);
eax=M32(esp,28);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld32d6b;}
Ld32d57:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld32d65;}
Ld32d5b:;
esp-=4;M32(esp,0)=eax;
CP(0xd32d61)g_esp=esp;eax=f_828460(ecx,0);esp+=8;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld32d6b;}
Ld32d65:;
eax=0;
M32(esp,36)=eax;
Ld32d6b:;
SG(ebx);SG(edi);CP(0xd32d70)g_esp=esp;eax=f_c15f60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,88);
x2=v_q(M64(esp,80));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld32d8a;}
Ld32d7e:;
eax=M32(esp,40);
M64(eax,64)=v_lo64(x2);
M32(eax,72)=edx;
Ld32d8a:;
ecx=M32(esp,56);
eax=M32(esp,32);
x3=v_d(M32(0x398fe6cu,0));
x1=x3;
x0=v_d(M32(eax,232));
eax=M32(esp,48);
M32(esp,44)=x0[0];
x0=x3;
x0=S_subss(x0,v_d(M32(eax,168)));
x1=S_subss(x1,v_d(M32(eax,172)));
eax=M32(esp,20);
eax=M32(eax,0);
M32(ecx,0)=eax;
eax=M32(esp,20);
x1=S_mulss(x1,x0);
x0=x3;
eax=M32(eax,4);
M32(ecx,4)=eax;
x0=S_subss(x0,x1);
eax=M32(esp,20);
x1=x3;
eax=M32(eax,8);
x1=S_subss(x1,x0);
M32(ecx,8)=eax;
eax=M32(esp,20);
x0=v_q(M64(esp,128));
eax=M32(eax,36);
M32(ecx,12)=eax;
eax=M32(esp,20);
eax=M32(eax,12);
M32(ecx,16)=eax;
eax=M32(esp,20);
eax=M32(eax,16);
M32(ecx,20)=eax;
eax=M32(esp,20);
eax=M32(eax,20);
M32(ecx,24)=eax;
eax=M32(esp,20);
eax=M32(eax,40);
M32(ecx,28)=eax;
eax=M32(esp,20);
eax=M32(eax,24);
M32(ecx,32)=eax;
eax=M32(esp,20);
eax=M32(eax,28);
M32(ecx,36)=eax;
eax=M32(esp,20);
eax=M32(eax,32);
M32(ecx,40)=eax;
eax=M32(esp,20);
eax=M32(eax,44);
M32(ecx,44)=eax;
eax=M32(esp,52);
M64(ecx,64)=v_lo64(x0);
x0=(V){0,0,0,0};
M64(ecx,48)=v_lo64(x2);
M32(ecx,72)=eax;
M32(ecx,56)=edx;
M64(ecx,96)=v_lo64(x0);
x0=v_q(M64(0x29a4384u,0));
M64(ecx,80)=v_lo64(x0);
eax=M32(0x29a438cu,0);
M32(ecx,88)=eax;
eax=M32(esp,36);
M32(ecx,76)=x1[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld32ea4;}
Ld32e91:;
edx=M16(eax,288);
ecx=M16(eax,284);
goto Ld33135;
Ld32ea4:;
{u32 a=M32(0x3cffd1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld32ee4;}
Ld32ead:;
ecx=esi;
CP(0xd32eb4)g_esp=esp;eax=f_d23e20(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
SG(ebx);CP(0xd32ebb)g_esp=esp;eax=f_d25d70(ecx,edx);esp+=4;
{u8 a=M8(esp,27),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
if((fa==fb)){goto Ld32eca;}
Ld32ec4:;
esi=esi+0xd2u;
Ld32eca:;
x3=v_d(M32(0x398fe6cu,0));
ecx=(edi+edi*2);
edx=M8(esi+ecx*2,5);
ecx=M8(esi+ecx*2,4);
goto Ld33135;
Ld32ee4:;
{u32 a=esi,b=0x410u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3300d;}
Ld32ef0:;
eax=0x410u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld33000;}
Ld32efe:;
eax=0x310u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld32f70;}
Ld32f08:;
if((fa==fb)){goto Ld32f66;}
Ld32f0a:;
eax=0x120u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld32f43;}
Ld32f14:;
if((fa==fb)){goto Ld32f39;}
Ld32f16:;
{u32 b=0x100u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld32f2f;}
Ld32f1e:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld33119;}
Ld32f27:;
edx=(esi+60);
goto Ld33133;
Ld32f2f:;
edx=0x99u;
goto Ld33133;
Ld32f39:;
edx=0x92u;
goto Ld33133;
Ld32f43:;
{u32 b=0x200u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld32f5c;}
Ld32f4b:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld33119;}
Ld32f54:;
edx=(esi+90);
goto Ld33133;
Ld32f5c:;
edx=0x64u;
goto Ld33133;
Ld32f66:;
edx=0x32u;
goto Ld33133;
Ld32f70:;
esi=esi+0xfffffcecu;
{u32 a=esi,b=0x7cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld33119;}
Ld32f7f:;
eax=M8(esi+0xd333d4u,0);
switch(eax){case 0:goto Ld32fc9;case 1:goto Ld32f8d;case 2:goto Ld32fec;case 3:goto Ld32f97;case 4:goto Ld32fbf;case 5:goto Ld32f5c;case 6:goto Ld32fe2;case 7:goto Ld32fa1;case 8:goto Ld32fab;case 9:goto Ld32fb5;case 10:goto Ld32fd3;case 11:goto Ld32ff6;case 12:goto Ld33119;default:BADJMP(0xd32f86,eax);}
Ld32f8d:;
edx=0xaau;
goto Ld33133;
Ld32f97:;
edx=0x8cu;
goto Ld33133;
Ld32fa1:;
edx=0xc4u;
goto Ld33133;
Ld32fab:;
edx=0xb4u;
goto Ld33133;
Ld32fb5:;
edx=0x78u;
goto Ld33133;
Ld32fbf:;
edx=0xb6u;
goto Ld33133;
Ld32fc9:;
edx=0x95u;
goto Ld33133;
Ld32fd3:;
edx=0xbdu;
ecx=0x32u;
goto Ld33135;
Ld32fe2:;
edx=0xbeu;
goto Ld33133;
Ld32fec:;
edx=0xbfu;
goto Ld33133;
Ld32ff6:;
edx=0xa6u;
goto Ld33133;
Ld33000:;
edx=0x64u;
ecx=(edx-0x14u);
goto Ld33135;
Ld3300d:;
eax=0x540u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld330c0;}
Ld3301b:;
if((fa==fb)){goto Ld330b9;}
Ld33021:;
eax=0x504u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3308e;}
Ld3302b:;
if((fa==fb)){goto Ld33084;}
Ld3302d:;
esi=esi+0xfffffbe0u;
{u32 a=esi,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld33119;}
Ld3303f:;
eax=M8(esi+0xd33468u,0);
switch(eax){case 0:goto Ld3304d;case 1:goto Ld3305c;case 2:goto Ld3306b;case 3:goto Ld3307a;case 4:goto Ld33119;default:BADJMP(0xd33046,eax);}
Ld3304d:;
edx=0x50u;
ecx=0xffu;
goto Ld33135;
Ld3305c:;
edx=0x4eu;
ecx=0xffu;
goto Ld33135;
Ld3306b:;
edx=0x44u;
ecx=0xffu;
goto Ld33135;
Ld3307a:;
edx=0x6eu;
goto Ld33133;
Ld33084:;
edx=0xc1u;
goto Ld33133;
Ld3308e:;
{u32 b=0x510u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld330b2;}
Ld33096:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld330a8;}
Ld3309b:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld33119;}
Ld330a0:;
edx=(esi+119);
goto Ld33133;
Ld330a8:;
edx=0xebu;
goto Ld33133;
Ld330b2:;
edx=0xbcu;
goto Ld33133;
Ld330b9:;
edx=0x8fu;
goto Ld33133;
Ld330c0:;
eax=0x610u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld33104;}
Ld330ca:;
if((fa==fb)){goto Ld330fd;}
Ld330cc:;
esi=esi+0xfffffab0u;
{u32 a=esi,b=0xb0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld33119;}
Ld330da:;
eax=M8(esi+0xd33560u,0);
switch(eax){case 0:goto Ld330e8;case 1:goto Ld330f6;case 2:goto Ld330ef;case 3:goto Ld3312e;case 4:goto Ld33119;default:BADJMP(0xd330e1,eax);}
Ld330e8:;
edx=0xdeu;
goto Ld33133;
Ld330ef:;
edx=0xb7u;
goto Ld33133;
Ld330f6:;
edx=0xdfu;
goto Ld33133;
Ld330fd:;
edx=0x56u;
goto Ld33133;
Ld33104:;
{u32 b=0x620u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3312e;}
Ld3310c:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld33127;}
Ld33111:;
{u32 b=0xd0u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld33120;}
Ld33119:;
edx=0x80u;
goto Ld33133;
Ld33120:;
edx=0x1u;
goto Ld33133;
Ld33127:;
edx=0x55u;
goto Ld33133;
Ld3312e:;
edx=0x28u;
Ld33133:;
ecx=0;
Ld33135:;
eax=(u32)(i32)(i16)(u16)edx;
x7=(V){0,0,0,0};
edi=M32(esp,56);
x5=v_d(M32(esp,100));
x6=v_d(M32(esp,96));
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
M32(edi,60)=0x3f800000u;
eax=(u32)(i32)(i16)(u16)ecx;
ecx=(esp+148);
x2=v_d(M32(0x3cec83cu,0));
x1=S_addss(x1,x3);
x2=S_cvtdq2ps(x2,x2);
x1=S_mulss(x1,v_d(M32(0x398f848u,0)));
x2=S_mulss(x2,v_d(M32(0x398f8a4u,0)));
x0=x1;
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
x0=S_mulss(x0,x1);
x1=v_d(M32(0x3990aacu,0));
x1=S_divss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,x1);
x1=v_d(M32(esp,96));
x2=S_minss(x2,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edi,104)=x2[0];
x2=(V){0,0,0,0};
x0=S_divss(x0,v_d(M32(0x3990c84u,0)));
M32(edi,108)=x0[0];
x0=v_d(M32(esp,48));
M32(edi,92)=x0[0];
x0=v_d(M32(0x398fc00u,0));
x1=S_mulss(x1,x0);
x5=S_mulss(x5,x0);
x6=S_mulss(x6,x0);
x2=S_subss(x2,x1);
x0=x5;
M32(esp,56)=x5[0];
x0=S_addss(x0,x7);
x4=x1;
MV(esp,132)=x1;
x3=x6;
M32(esp,52)=x6[0];
x1=(V){0,0,0,0};
x4=S_addss(x4,x7);
M32(esp,196)=x0[0];
x3=S_addss(x3,x7);
x0=(V){0,0,0,0};
x1=S_subss(x1,x6);
x0=S_subss(x0,x5);
x4=S_unpcklps(x4,x3);
x2=S_unpcklps(x2,x1);
M32(esp,184)=x0[0];
eax=M32(esp,184);
M32(esp,160)=eax;
eax=M32(esp,196);
M32(esp,172)=eax;
eax=(esp+212);
esp-=4;M32(esp,0)=eax;
M64(esp,156)=v_lo64(x2);
M64(esp,168)=v_lo64(x4);
CP(0xd3327b)g_esp=esp;eax=f_dec230(ecx,0);esp+=12;ecx=RG(ecx);
eax=M32(esp,108);
x0=MV(esp,208);
esi=M32(esp,40);
x1=MV(esp,128);
MV(eax,0)=x0;
x0=v_q(M64(esp,224));
M64(eax,16)=v_lo64(x0);
x0=v_d(M32(esp,52));
M32(esp,204)=x0[0];
x0=v_d(M32(esp,48));
eax=M32(esp,204);
x1=S_unpcklps(x1,x0);
M64(esi,52)=v_lo64(x1);
M32(esi,60)=eax;
eax=M32(esi,28);
x0=v_d(M32(esi,52));
eax=M32(eax,152);
{double a=v_f(x0),b=MF(eax,36);da=a;db=b;}
if((da>=db)){goto Ld332f9;}
Ld332df:;
x0=v_d(M32(esi,56));
{double a=v_f(x0),b=MF(eax,40);da=a;db=b;}
if((da>=db)){goto Ld332f9;}
Ld332ea:;
x0=v_d(M32(esi,60));
{double a=v_f(x0),b=MF(eax,44);da=a;db=b;}
if((da>=db)){goto Ld332f9;}
Ld332f5:;
edx=(edx&0xffffff00u)|(u8)(0);
goto Ld332fb;
Ld332f9:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
Ld332fb:;
ecx=M32(esi,44);
eax=ecx;
eax=eax&0xfffffdffu;
ecx=ecx|0x200u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){ecx=eax;}
eax=M32(esp,60);
M32(esi,44)=ecx;
ecx=(esp+104);
{u32 t=(eax+92),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(edi,60)=0x37d1b717u;
CP(0xd3332b)g_esp=esp;eax=f_d2e460(ecx,0);esp+=4;edx=RG(edx);
eax=M32(esp,64);
ecx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,64)=eax;
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld32b80;}
Ld33340:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
Ld33348:;
esp-=4;M32(esp,0)=0x42cd8a0u;
CP(0xd33352)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42cd8a0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld32cf4;}
Ld33362:;
esp-=4;M32(esp,0)=0x2871080u;
M32(0x3d1e240u,0)=0x0u;
M32(0x3d1e250u,0)=0x0u;
M32(0x3d1e254u,0)=0xfu;
CP(0xd3338a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x42cd8a0u;
CP(0xd33397)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld32cf4;
}
u32 f_d33620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld33620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xf8u;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
eax=M32(eax,28);
eax=M32(eax,8);
eax=M32(eax,1888);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld33656;}
Ld33647:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,1332));
M8(esp,26)=(u8)ecx;
ecx=M32(ebp,8);
goto Ld3365b;
Ld33656:;
M8(esp,26)=0x0u;
Ld3365b:;
eax=0;
M32(esp,68)=eax;
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld33f74;}
Ld3366a:;

Ld33670:;
eax=M32(ecx+eax*4,0);
M32(esp,40)=eax;
edx=M32(eax,36);
ecx=M32(eax,32);
esi=M32(eax,40);
edi=edx*0x70u;
M32(esp,64)=ecx;
M32(esp,136)=esi;
M32(esp,132)=edx;
edi=edi+M32(ecx,212);
ecx=(edx+edx*2);
M32(esp,56)=edi;
M32(esp,124)=edi;
edi=M32(esp,64);
M32(esp,140)=edi;
eax=M32(edi,224);
eax=(eax+ecx*8);
M32(esp,128)=eax;
eax=M32(esp,40);
M32(esp,144)=eax;
eax=M32(eax,84);
eax=M32(eax,4);
M32(esp,32)=eax;
esi=M32(eax,196);
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
CP(0xd336ec)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,32);
eax=(esi+168);
x1=v_d(M32(0x398f76cu,0));
x3=v_d(M32(0x3990e64u,0));
x4=x3;
M32(esp,20)=eax;
ecx=M32(edx,196);
x2=x3;
x0=v_q(M64(ecx,488));
M64(esp,112)=v_lo64(x0);
x0=v_q(v_lo64(x0));
M64(esp,88)=v_lo64(x0);
x0=x1;
x0=S_maxss(x0,v_d(M32(edx,328)));
eax=M16(ecx,536);
edi=eax;
esi=eax;
eax=M32(ecx,496);
M32(esp,96)=eax;
x4=S_minss(x4,x0);
M32(esp,120)=eax;
x0=x1;
eax=M32(edx,328);
x0=S_maxss(x0,v_d(M32(edx,324)));
M32(esp,108)=eax;
eax=M32(esp,40);
x2=S_minss(x2,x0);
x0=x1;
x0=S_maxss(x0,v_d(M32(edx,320)));
x1=x3;
x3=v_d(M32(esp,88));
x1=S_minss(x1,x0);
x0=v_q(M64(edx,320));
M64(esp,100)=v_lo64(x0);
x0=v_d(M32(esp,100));
x3=S_divss(x3,x1);
x1=v_d(M32(esp,92));
x1=S_divss(x1,x2);
x2=v_d(M32(esp,96));
x2=S_divss(x2,x4);
x0=S_mulss(x0,x3);
M32(esp,76)=x3[0];
M32(esp,80)=x1[0];
M32(esp,72)=x0[0];
x0=v_d(M32(esp,104));
x0=S_mulss(x0,x1);
M32(esp,84)=x2[0];
M32(esp,48)=x0[0];
x0=v_d(M32(esp,108));
x0=S_mulss(x0,x2);
M32(esp,52)=x0[0];
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax,76);
M32(esp,60)=eax;
if((fa==fb)){goto Ld33891;}
Ld33805:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42cd8a0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld33f7c;}
Ld3381e:;
goto Ld33824;
Ld33820:;
edx=M32(esp,32);
Ld33824:;
eax=M32(edx,76);
ecx=(eax+152);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld33836;}
Ld33831:;
ecx=0x3d1e240u;
Ld33836:;
eax=M32(edx,196);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,32);
eax=M16(eax,536);
esp-=4;M32(esp,0)=eax;
M32(esp,52)=eax;
CP(0xd33852)g_esp=esp;eax=f_1443900(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esp,36)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld33897;}
Ld3385a:;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,32);
SG(eax);SG(ebx);CP(0xd33867)g_esp=esp;eax=f_1443080(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esp,36)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld33897;}
Ld3386f:;
ecx=M32(esp,44);
{u32 a=M32(eax,108),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld33891;}
Ld33878:;
ecx=M32(eax,56);
eax=M32(esp,28);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld33897;}
Ld33883:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld33891;}
Ld33887:;
esp-=4;M32(esp,0)=eax;
CP(0xd3388d)g_esp=esp;eax=f_828460(ecx,0);esp+=8;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld33897;}
Ld33891:;
eax=0;
M32(esp,36)=eax;
Ld33897:;
SG(ebx);SG(edi);CP(0xd3389c)g_esp=esp;eax=f_c15f60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x2=v_q(M64(esp,76));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld338b6;}
Ld338a6:;
eax=M32(esp,40);
ecx=M32(esp,84);
M64(eax,64)=v_lo64(x2);
M32(eax,72)=ecx;
Ld338b6:;
eax=M32(esp,32);
x4=v_d(M32(0x398fe6cu,0));
edx=M32(esp,56);
x1=x4;
x0=v_d(M32(eax,232));
eax=M32(esp,60);
M32(esp,44)=x0[0];
x0=x4;
x0=S_subss(x0,v_d(M32(eax,168)));
x1=S_subss(x1,v_d(M32(eax,172)));
ecx=M32(eax,184);
x1=S_mulss(x1,x0);
x0=x4;
x0=S_subss(x0,x1);
x1=x4;
x1=S_subss(x1,x0);
x0=v_q(M64(eax,176));
eax=M32(esp,20);
eax=M32(eax,0);
M32(edx,0)=eax;
eax=M32(esp,20);
eax=M32(eax,4);
M32(edx,4)=eax;
eax=M32(esp,20);
eax=M32(eax,8);
M32(edx,8)=eax;
eax=M32(esp,20);
eax=M32(eax,36);
M32(edx,12)=eax;
eax=M32(esp,20);
eax=M32(eax,12);
M32(edx,16)=eax;
eax=M32(esp,20);
eax=M32(eax,16);
M32(edx,20)=eax;
eax=M32(esp,20);
eax=M32(eax,20);
M32(edx,24)=eax;
eax=M32(esp,20);
eax=M32(eax,40);
M32(edx,28)=eax;
eax=M32(esp,20);
eax=M32(eax,24);
M32(edx,32)=eax;
eax=M32(esp,20);
eax=M32(eax,28);
M32(edx,36)=eax;
eax=M32(esp,20);
eax=M32(eax,32);
M32(edx,40)=eax;
eax=M32(esp,20);
eax=M32(eax,44);
M32(edx,44)=eax;
eax=M32(esp,84);
M64(edx,64)=v_lo64(x0);
x0=(V){0,0,0,0};
M64(edx,48)=v_lo64(x2);
M32(edx,56)=eax;
M32(edx,72)=ecx;
M64(edx,96)=v_lo64(x0);
x0=v_q(M64(0x29a4384u,0));
M64(edx,80)=v_lo64(x0);
eax=M32(0x29a438cu,0);
M32(edx,88)=eax;
eax=M32(esp,36);
M32(edx,76)=x1[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld339d5;}
Ld339c2:;
edx=M16(eax,288);
ecx=M16(eax,284);
goto Ld33c66;
Ld339d5:;
{u32 a=M32(0x3cffd1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld33a15;}
Ld339de:;
ecx=esi;
CP(0xd339e5)g_esp=esp;eax=f_d23e20(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
SG(ebx);CP(0xd339ec)g_esp=esp;eax=f_d25d70(ecx,edx);esp+=4;
{u8 a=M8(esp,26),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
if((fa==fb)){goto Ld339fb;}
Ld339f5:;
esi=esi+0xd2u;
Ld339fb:;
x4=v_d(M32(0x398fe6cu,0));
ecx=(edi+edi*2);
edx=M8(esi+ecx*2,5);
ecx=M8(esi+ecx*2,4);
goto Ld33c66;
Ld33a15:;
{u32 a=esi,b=0x410u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld33b3e;}
Ld33a21:;
eax=0x410u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld33b31;}
Ld33a2f:;
eax=0x310u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld33aa1;}
Ld33a39:;
if((fa==fb)){goto Ld33a97;}
Ld33a3b:;
eax=0x120u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld33a74;}
Ld33a45:;
if((fa==fb)){goto Ld33a6a;}
Ld33a47:;
{u32 b=0x100u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld33a60;}
Ld33a4f:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld33c4a;}
Ld33a58:;
edx=(esi+60);
goto Ld33c64;
Ld33a60:;
edx=0x99u;
goto Ld33c64;
Ld33a6a:;
edx=0x92u;
goto Ld33c64;
Ld33a74:;
{u32 b=0x200u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld33a8d;}
Ld33a7c:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld33c4a;}
Ld33a85:;
edx=(esi+90);
goto Ld33c64;
Ld33a8d:;
edx=0x64u;
goto Ld33c64;
Ld33a97:;
edx=0x32u;
goto Ld33c64;
Ld33aa1:;
esi=esi+0xfffffcecu;
{u32 a=esi,b=0x7cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld33c4a;}
Ld33ab0:;
eax=M8(esi+0xd34008u,0);
switch(eax){case 0:goto Ld33afa;case 1:goto Ld33abe;case 2:goto Ld33b1d;case 3:goto Ld33ac8;case 4:goto Ld33af0;case 5:goto Ld33a8d;case 6:goto Ld33b13;case 7:goto Ld33ad2;case 8:goto Ld33adc;case 9:goto Ld33ae6;case 10:goto Ld33b04;case 11:goto Ld33b27;case 12:goto Ld33c4a;default:BADJMP(0xd33ab7,eax);}
Ld33abe:;
edx=0xaau;
goto Ld33c64;
Ld33ac8:;
edx=0x8cu;
goto Ld33c64;
Ld33ad2:;
edx=0xc4u;
goto Ld33c64;
Ld33adc:;
edx=0xb4u;
goto Ld33c64;
Ld33ae6:;
edx=0x78u;
goto Ld33c64;
Ld33af0:;
edx=0xb6u;
goto Ld33c64;
Ld33afa:;
edx=0x95u;
goto Ld33c64;
Ld33b04:;
edx=0xbdu;
ecx=0x32u;
goto Ld33c66;
Ld33b13:;
edx=0xbeu;
goto Ld33c64;
Ld33b1d:;
edx=0xbfu;
goto Ld33c64;
Ld33b27:;
edx=0xa6u;
goto Ld33c64;
Ld33b31:;
edx=0x64u;
ecx=(edx-0x14u);
goto Ld33c66;
Ld33b3e:;
eax=0x540u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld33bf1;}
Ld33b4c:;
if((fa==fb)){goto Ld33bea;}
Ld33b52:;
eax=0x504u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld33bbf;}
Ld33b5c:;
if((fa==fb)){goto Ld33bb5;}
Ld33b5e:;
esi=esi+0xfffffbe0u;
{u32 a=esi,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld33c4a;}
Ld33b70:;
eax=M8(esi+0xd3409cu,0);
switch(eax){case 0:goto Ld33b7e;case 1:goto Ld33b8d;case 2:goto Ld33b9c;case 3:goto Ld33bab;case 4:goto Ld33c4a;default:BADJMP(0xd33b77,eax);}
Ld33b7e:;
edx=0x50u;
ecx=0xffu;
goto Ld33c66;
Ld33b8d:;
edx=0x4eu;
ecx=0xffu;
goto Ld33c66;
Ld33b9c:;
edx=0x44u;
ecx=0xffu;
goto Ld33c66;
Ld33bab:;
edx=0x6eu;
goto Ld33c64;
Ld33bb5:;
edx=0xc1u;
goto Ld33c64;
Ld33bbf:;
{u32 b=0x510u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld33be3;}
Ld33bc7:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld33bd9;}
Ld33bcc:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld33c4a;}
Ld33bd1:;
edx=(esi+119);
goto Ld33c64;
Ld33bd9:;
edx=0xebu;
goto Ld33c64;
Ld33be3:;
edx=0xbcu;
goto Ld33c64;
Ld33bea:;
edx=0x8fu;
goto Ld33c64;
Ld33bf1:;
eax=0x610u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld33c35;}
Ld33bfb:;
if((fa==fb)){goto Ld33c2e;}
Ld33bfd:;
esi=esi+0xfffffab0u;
{u32 a=esi,b=0xb0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld33c4a;}
Ld33c0b:;
eax=M8(esi+0xd34194u,0);
switch(eax){case 0:goto Ld33c19;case 1:goto Ld33c27;case 2:goto Ld33c20;case 3:goto Ld33c5f;case 4:goto Ld33c4a;default:BADJMP(0xd33c12,eax);}
Ld33c19:;
edx=0xdeu;
goto Ld33c64;
Ld33c20:;
edx=0xb7u;
goto Ld33c64;
Ld33c27:;
edx=0xdfu;
goto Ld33c64;
Ld33c2e:;
edx=0x56u;
goto Ld33c64;
Ld33c35:;
{u32 b=0x620u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld33c5f;}
Ld33c3d:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld33c58;}
Ld33c42:;
{u32 b=0xd0u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld33c51;}
Ld33c4a:;
edx=0x80u;
goto Ld33c64;
Ld33c51:;
edx=0x1u;
goto Ld33c64;
Ld33c58:;
edx=0x55u;
goto Ld33c64;
Ld33c5f:;
edx=0x28u;
Ld33c64:;
ecx=0;
Ld33c66:;
eax=(u32)(i32)(i16)(u16)edx;
x3=x4;
edi=M32(esp,56);
edx=M32(esp,60);
x7=v_d(M32(esp,112));
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
M32(edi,60)=0x3f800000u;
eax=(u32)(i32)(i16)(u16)ecx;
x2=v_d(M32(0x3cec83cu,0));
x1=S_addss(x1,x4);
x6=v_d(M32(esp,116));
x2=S_cvtdq2ps(x2,x2);
x1=S_mulss(x1,v_d(M32(0x398f848u,0)));
x2=S_mulss(x2,v_d(M32(0x398f8a4u,0)));
x0=x1;
x5=v_d(M32(esp,120));
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_mulss(x0,x1);
x1=v_d(M32(0x3990aacu,0));
x1=S_divss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,x1);
x1=x6;
x2=S_minss(x2,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edi,104)=x2[0];
x0=S_divss(x0,v_d(M32(0x3990c84u,0)));
M32(edi,108)=x0[0];
x0=v_d(M32(esp,44));
M32(edi,92)=x0[0];
x3=S_divss(x3,v_d(M32(edx,192)));
ecx=M32(edx,128);
eax=M32(ecx*8+0x37d3860u,0);
x4=S_divss(x4,v_d(M32(edx,196)));
x0=v_d(M32(esp,72));
M32(edi+eax*4,80)=x3[0];
eax=M32(ecx*8+0x37d3864u,0);
M32(edi+eax*4,80)=x4[0];
eax=(ecx+ecx*2);
x0=S_mulss(x0,v_d(M32(edi,80)));
x1=S_mulss(x1,v_d(M32(eax*4+0x37d38dcu,0)));
M32(edi,80)=x0[0];
x0=v_d(M32(esp,48));
x0=S_mulss(x0,v_d(M32(edi,84)));
M32(edi,84)=x0[0];
x0=v_d(M32(esp,52));
x0=S_mulss(x0,v_d(M32(edi,88)));
M32(edi,88)=x0[0];
x0=x7;
x0=S_mulss(x0,v_d(M32(eax*4+0x37d38d8u,0)));
x2=v_d(M32(edx,204));
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax*4+0x37d38e0u,0)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(eax*4+0x37d3890u,0)));
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x2=S_subss(x2,x1);
x1=x6;
x1=S_mulss(x1,v_d(M32(eax*4+0x37d3894u,0)));
x1=S_addss(x1,x0);
x2=S_mulss(x2,x4);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax*4+0x37d3898u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(edx,200));
M32(edi,100)=x2[0];
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x0=S_subss(x0,x1);
x0=S_mulss(x0,x3);
M32(edi,96)=x0[0];
x0=v_d(M32(0x398fc00u,0));
x7=S_mulss(x7,x0);
x6=S_mulss(x6,x0);
x5=S_mulss(x5,x0);
MV(esp,208)=x7;
M32(esp,48)=x6[0];
M32(esp,52)=x5[0];
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
x1=(V){0,0,0,0};
ecx=(esp+152);
x0=x5;
x4=x7;
x0=S_addss(x0,x1);
x3=x6;
x2=(V){0,0,0,0};
x4=S_addss(x4,x1);
x3=S_addss(x3,x1);
x2=S_subss(x2,x7);
x1=S_subss(x1,x6);
M32(esp,196)=x0[0];
x0=(V){0,0,0,0};
x0=S_subss(x0,x5);
x4=S_unpcklps(x4,x3);
M64(esp,164)=v_lo64(x4);
x2=S_unpcklps(x2,x1);
M64(esp,152)=v_lo64(x2);
M32(esp,184)=x0[0];
eax=M32(esp,184);
M32(esp,160)=eax;
eax=M32(esp,196);
M32(esp,172)=eax;
eax=(esp+228);
esp-=4;M32(esp,0)=eax;
CP(0xd33ea5)g_esp=esp;eax=f_dec230(ecx,0);esp+=12;ecx=RG(ecx);
eax=M32(esp,128);
x0=MV(esp,224);
edx=M32(esp,40);
x1=MV(esp,208);
MV(eax,0)=x0;
x0=v_q(M64(esp,240));
M64(eax,16)=v_lo64(x0);
x0=v_d(M32(esp,52));
M32(esp,204)=x0[0];
x0=v_d(M32(esp,48));
eax=M32(esp,204);
x1=S_unpcklps(x1,x0);
M64(edx,52)=v_lo64(x1);
M32(edx,60)=eax;
eax=M32(edx,28);
x0=v_d(M32(edx,52));
eax=M32(eax,152);
{double a=v_f(x0),b=MF(eax,36);da=a;db=b;}
if((da>=db)){goto Ld33f27;}
Ld33f0c:;
x0=v_d(M32(edx,56));
{double a=v_f(x0),b=MF(eax,40);da=a;db=b;}
if((da>=db)){goto Ld33f27;}
Ld33f17:;
x0=v_d(M32(edx,60));
{double a=v_f(x0),b=MF(eax,44);da=a;db=b;}
M8(esp,27)=0x0u;
if((!(da>=db))){goto Ld33f2c;}
Ld33f27:;
M8(esp,27)=0x1u;
Ld33f2c:;
ecx=M32(edx,44);
eax=ecx;
eax=eax&0xfffffdffu;
ecx=ecx|0x200u;
{u8 a=M8(esp,27),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(esp,64);
M32(edx,44)=ecx;
ecx=(esp+124);
{u32 t=(eax+92),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(edi,60)=0x37d1b717u;
CP(0xd33f5f)g_esp=esp;eax=f_d2e460(ecx,0);esp+=4;edx=RG(edx);
eax=M32(esp,68);
ecx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,68)=eax;
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld33670;}
Ld33f74:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
Ld33f7c:;
esp-=4;M32(esp,0)=0x42cd8a0u;
CP(0xd33f86)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42cd8a0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld33820;}
Ld33f96:;
esp-=4;M32(esp,0)=0x2871080u;
M32(0x3d1e240u,0)=0x0u;
M32(0x3d1e250u,0)=0x0u;
M32(0x3d1e254u,0)=0xfu;
CP(0xd33fbe)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x42cd8a0u;
CP(0xd33fcb)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld33820;
}
u32 f_d34250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld34250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
ecx=M32(ebp,8);
SG(ebx);CP(0xd3425e)g_esp=esp;eax=f_d37980(ecx,edx);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_d34270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld34270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
ecx=M32(ebp,8);
SG(ebx);CP(0xd3427e)g_esp=esp;eax=f_d38a70(ecx,edx);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_d34290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld34290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
ecx=M32(ebp,8);
SG(ebx);CP(0xd3429e)g_esp=esp;eax=f_d394e0(ecx,edx);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_d342b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld342b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
ecx=M32(ebp,8);
SG(ebx);CP(0xd342be)g_esp=esp;eax=f_d39fc0(ecx,edx);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_d342d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld342d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
ecx=M32(ebp,8);
SG(ebx);CP(0xd342de)g_esp=esp;eax=f_d3b0c0(ecx,edx);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_d342f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld342f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
ecx=M32(ebp,8);
SG(ebx);CP(0xd342fe)g_esp=esp;eax=f_d3bb50(ecx,edx);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_d34310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld34310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
ecx=M32(ebp,8);
SG(ebx);CP(0xd3431e)g_esp=esp;eax=f_d3c640(ecx,edx);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_d34330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld34330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
ecx=M32(ebp,8);
SG(ebx);CP(0xd3433e)g_esp=esp;eax=f_d3d710(ecx,edx);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_d34350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld34350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
ecx=M32(ebp,8);
SG(ebx);CP(0xd3435e)g_esp=esp;eax=f_d3e190(ecx,edx);esp+=4;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_d34370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld34370:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xf8u;
eax=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,24)=eax;
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld3472c;}
Ld3438d:;

Ld34390:;
ecx=M32(ebp,8);
edi=M32(ecx+eax*4,0);
M32(esp,188)=edi;
esi=M32(edi,32);
edx=M32(edi,36);
ecx=edx*0x70u;
M32(esp,28)=esi;
eax=M32(esi,212);
M32(esp,184)=esi;
M32(esp,176)=edx;
eax=eax+ecx;
ecx=(edx+edx*2);
M32(esp,168)=eax;
eax=M32(esi,224);
eax=(eax+ecx*8);
M32(esp,172)=eax;
eax=M32(edi,40);
M32(esp,180)=eax;
eax=M32(edi,4);
esi=M32(eax,196);
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
CP(0xd343fd)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(esi,184);
esi=esi+0xa8u;
x4=v_d(M32(edi,52));
x7=v_d(M32(0x399a940u,0));
x3=x4;
x5=v_d(M32(edi,56));
x3=S_andps(x3,x7);
x2=MV(esi,0);
x6=v_d(M32(edi,60));
x1=x5;
MV(esp,144)=x0;
x1=S_andps(x1,x7);
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
MV(esp,48)=x0;
x0=MV(esi,32);
MV(esp,128)=x2;
MV(esp,64)=x0;
x0=(V){0,0,0,0};
MV(esp,32)=x2;
MV(esp,192)=x0;
M32(esp,20)=x0[0];
x0=x6;
x0=S_andps(x0,x7);
if((!(da>db))){goto Ld3474a;}
Ld34473:;
ecx=0;
eax=0x2u;
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((da>db)){eax=ecx;}
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld34734;}
Ld34488:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld34753;}
Ld34491:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld344e9;}
Ld34496:;
x0=x6;
edx=0x40c2f98u;
Ld3449e:;
eax=(esp+80);
MV(esp,192)=x0;
esp-=4;M32(esp,0)=eax;
ecx=(esp+36);
M32(esp,24)=x0[0];
CP(0xd344ba)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
x0=MV(esp,100);
esp=esp+0x4u;
x2=MV(esp,80);
eax=M32(esp,112);
M32(esp,64)=eax;
MV(esp,48)=x0;
MV(esp,144)=x0;
MV(esp,32)=x2;
MV(esp,128)=x2;
Ld344e9:;
x1=MV(esp,44);
esp=esp-0x8u;
fp_push((double)MF(esp,28));
x2=S_unpcklps(x2,x1);
MV(esp,88)=x2;
MD(esp,0)=ST(0);fp_pop();
CP(0xd34505)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=MV(esp,200);
x2=(V){0,0,0,0};
x7=MV(esp,52);
esp=esp+0x8u;
eax=M32(esp,168);
x1=MV(esp,80);
x6=MV(esp,144);
x0=x1;
x6=S_shufps(x6,MV(esp,144),255);
x5=v_d(M32(esp,64));
x0=S_shufps(x0,x7,244);
MF(esp,20)=(float)ST(0);fp_pop();
fp_push((double)MF(esp,20));
MF(esp,20)=(float)ST(0);fp_pop();
x3=S_subss(x3,v_d(M32(esp,20)));
x4=v_d(M32(esp,76));
M32(eax,16)=x7[0];
M32(eax,36)=x6[0];
M32(eax,40)=x5[0];
x3=S_shufps(x3,x3,0);
x3=S_mulps(x3,x0);
x0=(V){0,0,0,0};
x0=v_ss(x0,x6);
x1=S_shufps(x1,x0,78);
x0=x5;
x1=S_mulps(x1,x2);
x3=S_addps(x3,x1);
x1=MV(esp,128);
x1=S_unpckhps(x1,x7);
x7=(V){0,0,0,0};
x1=S_shufps(x1,x0,68);
x1=S_mulps(x1,x2);
x2=v_d(M32(esp,68));
x3=S_addps(x3,x1);
x1=x3;
x2=S_subss(x2,x3);
x1=S_shufps(x1,x3,170);
x0=x3;
x0=S_shufps(x0,x3,85);
x4=S_subss(x4,x1);
x1=MV(esp,128);
x3=v_d(M32(esp,72));
x3=S_subss(x3,x0);
M32(eax,0)=x1[0];
x0=x1;
M32(eax,12)=x2[0];
x0=S_shufps(x0,x1,85);
M32(eax,4)=x0[0];
x0=x1;
x0=S_shufps(x0,x1,170);
x1=MV(esp,144);
M32(eax,8)=x0[0];
x0=x1;
x0=S_shufps(x0,x1,85);
M32(eax,24)=x0[0];
x0=x1;
x0=S_shufps(x0,x1,170);
M32(eax,20)=x1[0];
x1=(V){0,0,0,0};
M32(eax,28)=x3[0];
M32(eax,32)=x0[0];
M32(eax,44)=x4[0];
x0=v_d(M32(edi,60));
x6=v_d(M32(edi,52));
x0=S_addss(x0,x7);
x5=v_d(M32(edi,56));
x6=S_addss(x6,x7);
M32(esp,72)=x3[0];
x5=S_addss(x5,x7);
x3=(V){0,0,0,0};
M32(esp,68)=x2[0];
x3=S_subss(x3,v_d(M32(edi,52)));
M32(esp,76)=x4[0];
M32(esp,252)=x0[0];
x1=S_subss(x1,v_d(M32(edi,56)));
x0=(V){0,0,0,0};
x6=S_unpcklps(x6,x5);
x0=S_subss(x0,v_d(M32(edi,60)));
esp-=4;M32(esp,0)=esi;
ecx=(esp+84);
M64(esp,96)=v_lo64(x6);
x3=S_unpcklps(x3,x1);
M64(esp,84)=v_lo64(x3);
M32(esp,244)=x0[0];
eax=M32(esp,244);
M32(esp,92)=eax;
eax=M32(esp,256);
M32(esp,104)=eax;
eax=(esp+196);
esp-=4;M32(esp,0)=eax;
CP(0xd346ab)g_esp=esp;eax=f_dec230(ecx,0);esp+=12;ecx=RG(ecx);
eax=M32(esp,172);
x0=MV(esp,192);
MV(eax,0)=x0;
x0=v_q(M64(esp,208));
M64(eax,16)=v_lo64(x0);
eax=M32(esp,28);
{u32 t=(eax+92),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
edx=M32(edi,48);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ld3470e;}
Ld346da:;
eax=M32(edi,28);
ecx=edx;
x0=MV(esp,128);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-edx;
eax=M32(eax,232);
MV(eax+ecx*4,12)=x0;
x0=MV(esp,144);
MV(eax+ecx*4,28)=x0;
x0=MV(esp,64);
MV(eax+ecx*4,44)=x0;
Ld3470e:;
ecx=(esp+168);
CP(0xd3471a)g_esp=esp;eax=f_d2e460(ecx,0);esp+=4;edx=RG(edx);
eax=M32(esp,24);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,24)=eax;
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld34390;}
Ld3472c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
Ld34734:;
x0=x4;
MV(esp,192)=x0;
M32(esp,20)=x0[0];
goto Ld344e9;
Ld3474a:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto Ld34496;}
Ld34753:;
x0=x5;
edx=0x40c2f74u;
goto Ld3449e;
}
u32 f_d34760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld34760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x148u;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
eax=M32(eax,28);
eax=M32(eax,8);
eax=M32(eax,1888);
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld34796;}
Ld34787:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,1332));
M8(esp,15)=(u8)ecx;
ecx=M32(ebp,8);
goto Ld3479b;
Ld34796:;
M8(esp,15)=0x0u;
Ld3479b:;
eax=0;
M32(esp,76)=eax;
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld35525;}
Ld347aa:;
x1=v_d(M32(0x3990c84u,0));
x3=v_d(M32(0x398fc00u,0));

Ld347c0:;
edi=M32(ecx+eax*4,0);
M32(esp,40)=edi;
M32(esp,308)=edi;
edx=M32(edi,36);
ecx=M32(edi,32);
eax=edx*0x70u;
M32(esp,56)=ecx;
esi=M32(edi,40);
M32(esp,300)=esi;
M32(esp,296)=edx;
eax=eax+M32(ecx,212);
ecx=(edx+edx*2);
M32(esp,28)=eax;
M32(esp,288)=eax;
eax=M32(esp,56);
eax=M32(eax,224);
eax=(eax+ecx*8);
ecx=M32(edi,4);
M32(esp,292)=eax;
eax=M32(esp,56);
M32(esp,304)=eax;
eax=M8(ecx,224);
esi=M32(ecx,196);
M32(esp,24)=ecx;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M8(ecx,225);
x0=S_divss(x0,x1);
M32(esp,232)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M8(ecx,226);
x0=S_divss(x0,x1);
M32(esp,236)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M32(esi,496);
M32(esp,228)=eax;
eax=(esi+48);
x2=v_d(M32(esp,228));
x0=S_divss(x0,x1);
x2=S_mulss(x2,x3);
M32(esp,240)=x0[0];
x0=v_q(M64(esi,488));
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
M64(esp,220)=v_lo64(x0);
x0=v_d(M32(esp,220));
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
x1=v_d(M32(esp,224));
esi=esi&eax;
x0=S_mulss(x0,x3);
ecx=esi;
x1=S_mulss(x1,x3);
M32(esp,68)=x0[0];
M32(esp,52)=x2[0];
M32(esp,72)=x1[0];
M32(esp,244)=x0[0];
M32(esp,248)=x1[0];
M32(esp,252)=x2[0];
CP(0xd348ff)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(esi,168);
eax=(esi+168);
x3=v_d(M32(esp,68));
x4=v_d(M32(0x399a940u,0));
x2=x3;
x7=v_d(M32(esp,72));
x2=S_andps(x2,x4);
MV(esp,256)=x0;
x1=x7;
MV(esp,80)=x0;
x1=S_andps(x1,x4);
x0=MV(eax,16);
M32(esp,156)=eax;
MV(esp,96)=x0;
x0=MV(eax,32);
MV(esp,112)=x0;
x0=(V){0,0,0,0};
MV(esp,160)=x0;
M32(esp,16)=x0[0];
x0=v_d(M32(esp,52));
x0=S_andps(x0,x4);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto Ld34aec;}
Ld34975:;
ecx=0;
eax=0x2u;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){eax=ecx;}
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld34ae4;}
Ld3498a:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld34af5;}
Ld34993:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld349f2;}
Ld34998:;
eax=(esp+160);
edx=0x40c2f98u;
esp-=4;M32(esp,0)=eax;
ecx=(esp+84);
CP(0xd349ae)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
x0=MV(esp,164);
MV(esp,260)=x0;
MV(esp,84)=x0;
x0=MV(esp,180);
MV(esp,100)=x0;
x0=v_d(M32(esp,56));
Ld349d6:;
eax=M32(esp,196);
esp=esp+0x4u;
M32(esp,112)=eax;
Ld349e4:;
MV(esp,160)=x0;
M32(esp,16)=x0[0];
Ld349f2:;
fp_push((double)MF(esp,16));
esp=esp-0x8u;
MD(esp,0)=ST(0);fp_pop();
CP(0xd34a01)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=MV(esp,100);
esp=esp+0x8u;
edx=M32(esp,24);
x5=MV(esp,256);
x1=v_d(M32(esp,112));
x4=x5;
x2=v_d(M32(esp,108));
eax=M32(edx,196);
x5=S_unpckhps(x5,x3);
x5=S_shufps(x5,x1,68);
x1=MV(esp,160);
eax=M16(eax,536);
MF(esp,20)=(float)ST(0);fp_pop();
x1=S_subss(x1,v_d(M32(esp,20)));
x4=S_unpcklps(x4,x3);
ecx=eax;
x0=x4;
M32(esp,36)=ecx;
x0=S_shufps(x0,x3,244);
edi=eax;
x3=v_d(M32(esp,116));
ecx=edx;
x4=S_shufps(x4,x2,78);
eax=ecx;
x2=(V){0,0,0,0};
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
x0=(V){0,0,0,0};
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x2=S_mulps(x2,x4);
M32(esp,16)=eax;
eax=ecx;
x0=S_mulps(x0,x5);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u8 a=M8(0x3cf925cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x2=S_addps(x2,x1);
M32(esp,20)=eax;
x2=S_addps(x2,x0);
x1=x2;
x3=S_subss(x3,x2);
x0=x2;
x1=S_shufps(x1,x2,170);
x0=S_shufps(x0,x2,85);
x2=v_d(M32(esp,120));
x2=S_subss(x2,x0);
x0=v_d(M32(esp,124));
x0=S_subss(x0,x1);
M32(esp,140)=x3[0];
M32(esp,144)=x2[0];
M32(esp,60)=x0[0];
if((fa==fb)){goto Ld34b35;}
Ld34add:;
esi=0;
goto Ld34b69;
Ld34ae4:;
x0=x3;
goto Ld349e4;
Ld34aec:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto Ld34998;}
Ld34af5:;
eax=(esp+160);
edx=0x40c2f74u;
esp-=4;M32(esp,0)=eax;
ecx=(esp+84);
CP(0xd34b0b)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
x0=MV(esp,164);
MV(esp,260)=x0;
MV(esp,84)=x0;
x0=MV(esp,180);
MV(esp,100)=x0;
x0=x7;
goto Ld349d6;
Ld34b35:;
eax=(u8)ecx;
eax=eax^0x811c9dc5u;
ecx=eax*0x1000193u;
eax=M32(esp,20);
eax=(u8)eax;
ecx=ecx^eax;
eax=M32(esp,16);
ecx=ecx*0x1000193u;
eax=(u8)eax;
ecx=ecx^eax;
eax=ecx*0x1000193u;
eax=eax^edx;
esi=eax*0x1000193u;
Ld34b69:;
{u32 a=M32(esp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld34bfe;}
Ld34b74:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42cd8a0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld3552d;}
Ld34b8d:;
edx=M32(esp,24);
eax=M32(edx,76);
ecx=(eax+152);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld34ba3;}
Ld34b9e:;
ecx=0x3d1e240u;
Ld34ba3:;
eax=M32(edx,196);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,36);
eax=M16(eax,536);
esp-=4;M32(esp,0)=eax;
M32(esp,28)=eax;
CP(0xd34bbf)g_esp=esp;eax=f_1443900(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld34c04;}
Ld34bc7:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,36);
SG(eax);SG(ebx);CP(0xd34bd4)g_esp=esp;eax=f_1443080(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld34c04;}
Ld34bdc:;
ecx=M32(esp,20);
{u32 a=M32(eax,108),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld34bfe;}
Ld34be5:;
ecx=M32(eax,56);
eax=M32(esp,32);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld34c04;}
Ld34bf0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld34bfe;}
Ld34bf4:;
esp-=4;M32(esp,0)=eax;
CP(0xd34bfa)g_esp=esp;eax=f_828460(ecx,0);esp+=8;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld34c04;}
Ld34bfe:;
ecx=0;
M32(esp,16)=ecx;
Ld34c04:;
SG(ebx);SG(edi);CP(0xd34c09)g_esp=esp;eax=f_c15f60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld34c26;}
Ld34c0d:;
ecx=M32(esp,40);
x0=v_q(M64(0x29a4378u,0));
M64(ecx,64)=v_lo64(x0);
eax=M32(0x29a4380u,0);
M32(ecx,72)=eax;
Ld34c26:;
eax=M32(esp,24);
x4=v_d(M32(0x398fe6cu,0));
x2=x4;
x1=x4;
{u32 a=M32(eax,248),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(eax,232));
x2=S_subss(x2,v_d(M32(eax,236)));
x1=S_subss(x1,v_d(M32(eax,228)));
M32(esp,64)=x0[0];
if(((i32)fa<=(i32)fb)){goto Ld34c69;}
Ld34c5f:;
x3=v_d(M32(0x398fc00u,0));
goto Ld34c6c;
Ld34c69:;
x3=x4;
Ld34c6c:;
ecx=M32(esp,28);
x0=v_d(M32(esp,80));
x2=S_mulss(x2,x1);
x1=x4;
M32(ecx,0)=x0[0];
x0=v_d(M32(esp,84));
M32(ecx,4)=x0[0];
x0=v_d(M32(esp,88));
M32(ecx,8)=x0[0];
x0=v_d(M32(esp,140));
M32(ecx,12)=x0[0];
x0=v_d(M32(esp,92));
M32(ecx,16)=x0[0];
x0=v_d(M32(esp,96));
M32(ecx,20)=x0[0];
x0=v_d(M32(esp,100));
M32(ecx,24)=x0[0];
x0=v_d(M32(esp,144));
M32(ecx,28)=x0[0];
x0=v_d(M32(esp,104));
M32(ecx,32)=x0[0];
x0=v_d(M32(esp,108));
M32(ecx,36)=x0[0];
x0=v_d(M32(esp,112));
M32(ecx,40)=x0[0];
x0=v_d(M32(esp,60));
M32(ecx,44)=x0[0];
x0=v_q(M64(0x29a4378u,0));
M64(ecx,48)=v_lo64(x0);
eax=M32(0x29a4380u,0);
x0=v_q(M64(esp,232));
M64(ecx,64)=v_lo64(x0);
x0=(V){0,0,0,0};
M32(ecx,56)=eax;
eax=M32(esp,240);
M32(ecx,72)=eax;
M64(ecx,96)=v_lo64(x0);
x0=v_q(M64(0x29a4384u,0));
x2=S_mulss(x2,x3);
M64(ecx,80)=v_lo64(x0);
x0=x4;
eax=M32(0x29a438cu,0);
x1=S_subss(x1,x2);
M32(ecx,88)=eax;
eax=M32(esp,16);
x0=S_subss(x0,x1);
M32(ecx,76)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld34d79;}
Ld34d66:;
edx=M16(eax,288);
ecx=M16(eax,284);
goto Ld3501e;
Ld34d79:;
{u32 a=M32(0x3cffd1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld34dc8;}
Ld34d82:;
ecx=edi;
CP(0xd34d89)g_esp=esp;eax=f_d23e20(ecx,0);esp+=4;ecx=RG(ecx);
M32(esp,60)=eax;
SG(ebx);CP(0xd34d92)g_esp=esp;eax=f_d25d70(ecx,edx);esp+=4;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,20)=eax;
if((fa==fb)){goto Ld34da6;}
Ld34d9d:;
eax=eax+0xd2u;
M32(esp,20)=eax;
Ld34da6:;
ecx=M32(esp,60);
x4=v_d(M32(0x398fe6cu,0));
ecx=(ecx+ecx*2);
edx=M8(eax+ecx*2,5);
eax=M32(esp,20);
ecx=M8(eax+ecx*2,4);
goto Ld3501e;
Ld34dc8:;
eax=M32(esp,36);
{u32 a=edi,b=0x410u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld34ef7;}
Ld34dd8:;
ecx=0x410u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld34eea;}
Ld34de6:;
ecx=0x310u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld34e5a;}
Ld34df0:;
if((fa==fb)){goto Ld34e50;}
Ld34df2:;
ecx=0x120u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld34e2c;}
Ld34dfc:;
if((fa==fb)){goto Ld34e22;}
Ld34dfe:;
eax=edi;
{u32 b=0x100u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld34e18;}
Ld34e07:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld35002;}
Ld34e10:;
edx=(eax+60);
goto Ld3501c;
Ld34e18:;
edx=0x99u;
goto Ld3501c;
Ld34e22:;
edx=0x92u;
goto Ld3501c;
Ld34e2c:;
eax=edi;
{u32 b=0x200u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld34e46;}
Ld34e35:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld35002;}
Ld34e3e:;
edx=(eax+90);
goto Ld3501c;
Ld34e46:;
edx=0x64u;
goto Ld3501c;
Ld34e50:;
edx=0x32u;
goto Ld3501c;
Ld34e5a:;
eax=(edi-0x314u);
{u32 a=eax,b=0x7cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld35002;}
Ld34e69:;
eax=M8(eax+0xd355b8u,0);
switch(eax){case 0:goto Ld34eb3;case 1:goto Ld34e77;case 2:goto Ld34ed6;case 3:goto Ld34e81;case 4:goto Ld34ea9;case 5:goto Ld34e46;case 6:goto Ld34ecc;case 7:goto Ld34e8b;case 8:goto Ld34e95;case 9:goto Ld34e9f;case 10:goto Ld34ebd;case 11:goto Ld34ee0;case 12:goto Ld35002;default:BADJMP(0xd34e70,eax);}
Ld34e77:;
edx=0xaau;
goto Ld3501c;
Ld34e81:;
edx=0x8cu;
goto Ld3501c;
Ld34e8b:;
edx=0xc4u;
goto Ld3501c;
Ld34e95:;
edx=0xb4u;
goto Ld3501c;
Ld34e9f:;
edx=0x78u;
goto Ld3501c;
Ld34ea9:;
edx=0xb6u;
goto Ld3501c;
Ld34eb3:;
edx=0x95u;
goto Ld3501c;
Ld34ebd:;
edx=0xbdu;
ecx=0x32u;
goto Ld3501e;
Ld34ecc:;
edx=0xbeu;
goto Ld3501c;
Ld34ed6:;
edx=0xbfu;
goto Ld3501c;
Ld34ee0:;
edx=0xa6u;
goto Ld3501c;
Ld34eea:;
edx=0x64u;
ecx=(edx-0x14u);
goto Ld3501e;
Ld34ef7:;
ecx=0x540u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld34faa;}
Ld34f05:;
if((fa==fb)){goto Ld34fa3;}
Ld34f0b:;
ecx=0x504u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld34f77;}
Ld34f15:;
if((fa==fb)){goto Ld34f6d;}
Ld34f17:;
eax=(edi-0x420u);
{u32 a=eax,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld35002;}
Ld34f28:;
eax=M8(eax+0xd3564cu,0);
switch(eax){case 0:goto Ld34f36;case 1:goto Ld34f45;case 2:goto Ld34f54;case 3:goto Ld34f63;case 4:goto Ld35002;default:BADJMP(0xd34f2f,eax);}
Ld34f36:;
edx=0x50u;
ecx=0xffu;
goto Ld3501e;
Ld34f45:;
edx=0x4eu;
ecx=0xffu;
goto Ld3501e;
Ld34f54:;
edx=0x44u;
ecx=0xffu;
goto Ld3501e;
Ld34f63:;
edx=0x6eu;
goto Ld3501c;
Ld34f6d:;
edx=0xc1u;
goto Ld3501c;
Ld34f77:;
eax=edi;
{u32 b=0x510u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld34f9c;}
Ld34f80:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld34f92;}
Ld34f85:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld35002;}
Ld34f8a:;
edx=(eax+119);
goto Ld3501c;
Ld34f92:;
edx=0xebu;
goto Ld3501c;
Ld34f9c:;
edx=0xbcu;
goto Ld3501c;
Ld34fa3:;
edx=0x8fu;
goto Ld3501c;
Ld34faa:;
ecx=0x610u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld34fed;}
Ld34fb4:;
if((fa==fb)){goto Ld34fe6;}
Ld34fb6:;
eax=(edi-0x550u);
{u32 a=eax,b=0xb0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld35002;}
Ld34fc3:;
eax=M8(eax+0xd35744u,0);
switch(eax){case 0:goto Ld34fd1;case 1:goto Ld34fdf;case 2:goto Ld34fd8;case 3:goto Ld35017;case 4:goto Ld35002;default:BADJMP(0xd34fca,eax);}
Ld34fd1:;
edx=0xdeu;
goto Ld3501c;
Ld34fd8:;
edx=0xb7u;
goto Ld3501c;
Ld34fdf:;
edx=0xdfu;
goto Ld3501c;
Ld34fe6:;
edx=0x56u;
goto Ld3501c;
Ld34fed:;
eax=edi;
{u32 b=0x620u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld35017;}
Ld34ff6:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld35010;}
Ld34ffb:;
{u32 b=0xd0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld35009;}
Ld35002:;
edx=0x80u;
goto Ld3501c;
Ld35009:;
edx=0x1u;
goto Ld3501c;
Ld35010:;
edx=0x55u;
goto Ld3501c;
Ld35017:;
edx=0x28u;
Ld3501c:;
ecx=0;
Ld3501e:;
eax=M32(esp,28);
x7=(V){0,0,0,0};
M32(eax,60)=0x3f800000u;
eax=(u32)(i32)(i16)(u16)edx;
x2=v_d(M32(0x3cec83cu,0));
x2=S_cvtdq2ps(x2,x2);
edx=M32(esp,28);
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
eax=(u32)(i32)(i16)(u16)ecx;
ecx=M32(esp,16);
x2=S_mulss(x2,v_d(M32(0x398f8a4u,0)));
x1=S_addss(x1,x4);
x1=S_mulss(x1,v_d(M32(0x398f848u,0)));
x0=x1;
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_mulss(x0,x1);
x1=v_d(M32(0x3990aacu,0));
x1=S_divss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,x1);
x2=S_minss(x2,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edx,104)=x2[0];
x0=S_divss(x0,v_d(M32(0x3990c84u,0)));
M32(edx,108)=x0[0];
x0=v_d(M32(esp,64));
M32(edx,92)=x0[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld350e3;}
Ld350ae:;
eax=M32(ecx,100);
ecx=ecx+0x64u;
eax=M32(eax,12);
{u32 t=eax;CP(0xd350b9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
fp_push(1.0);
x7=(V){0,0,0,0};
ST(1)=ST(0)/ST(1);fp_pop();
edx=M32(esp,28);
M32(esp,44)=0x0u;
M32(esp,48)=0x0u;
MF(esp,64)=(float)ST(0);fp_pop();
x2=v_d(M32(esp,64));
goto Ld35353;
Ld350e3:;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,36);
if((fa==fb)){goto Ld350fb;}
Ld350ee:;
x2=v_d(M32(0x398fa30u,0));
goto Ld352a5;
Ld350fb:;
eax=0x410u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld351fc;}
Ld35109:;
if((fa==fb)){goto Ld351d5;}
Ld3510f:;
eax=0x310u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld351b8;}
Ld3511d:;
if((fa==fb)){goto Ld351d5;}
Ld35123:;
eax=0x120u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld35188;}
Ld3512d:;
if((fa==fb)){goto Ld35180;}
Ld3512f:;
{u32 b=0x100u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld35176;}
Ld35137:;
{u32 b=0x10u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld352a2;}
Ld35140:;
x2=x4;
Ld35143:;
eax=esi;
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fu;
esi=esi&0x3fu;
Ld35151:;
eax=eax&0xfffffffeu;
esi=esi&0xfffffffeu;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(esp,44)=x0[0];
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
M32(esp,48)=x0[0];
goto Ld35353;
Ld35176:;
x2=v_d(M32(0x398fa30u,0));
goto Ld35143;
Ld35180:;
x2=x4;
goto Ld35307;
Ld35188:;
{u32 b=0x200u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld35238;}
Ld35194:;
{u32 b=0x10u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld352a2;}
Ld3519d:;
x2=v_d(M32(0x398fa30u,0));
eax=esi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax&0x3fu;
esi=esi&0x3fu;
goto Ld352e3;
Ld351b8:;
edi=edi+0xfffffcecu;
{u32 a=edi,b=0x7cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld352a2;}
Ld351c7:;
eax=M8(edi+0xd35810u,0);
switch(eax){case 0:goto Ld350ee;case 1:goto Ld351d5;case 2:goto Ld351e2;case 3:goto Ld3519d;case 4:goto Ld351ef;case 5:goto Ld352a2;default:BADJMP(0xd351ce,eax);}
Ld351d5:;
x2=v_d(M32(0x398f9f4u,0));
goto Ld35307;
Ld351e2:;
x2=v_d(M32(0x398fa60u,0));
goto Ld35307;
Ld351ef:;
x2=v_d(M32(0x398f9c0u,0));
goto Ld35307;
Ld351fc:;
eax=0x540u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3525d;}
Ld35206:;
if((fa==fb)){goto Ld350ee;}
Ld3520c:;
eax=0x504u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld35245;}
Ld35216:;
if((fa==fb)){goto Ld350ee;}
Ld3521c:;
edi=edi+0xfffffbe0u;
{u32 a=edi,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld352a2;}
Ld3522a:;
eax=M8(edi+0xd358a0u,0);
switch(eax){case 0:goto Ld35238;case 1:goto Ld351d5;case 2:goto Ld351e2;case 3:goto Ld352a2;default:BADJMP(0xd35231,eax);}
Ld35238:;
x2=v_d(M32(0x398fab0u,0));
goto Ld35307;
Ld35245:;
{u32 b=0x510u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld351d5;}
Ld3524d:;
{u32 b=0x10u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld351e2;}
Ld35252:;
{u32 b=0x10u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld350ee;}
Ld3525b:;
goto Ld352a2;
Ld3525d:;
eax=0x610u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld35289;}
Ld35267:;
if((fa==fb)){goto Ld350ee;}
Ld3526d:;
edi=edi+0xfffffab0u;
{u32 a=edi,b=0xb0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld352a2;}
Ld3527b:;
eax=M8(edi+0xd35990u,0);
switch(eax){case 0:goto Ld350ee;case 1:goto Ld351d5;case 2:goto Ld352a2;default:BADJMP(0xd35282,eax);}
Ld35289:;
{u32 b=0x620u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld352ff;}
Ld35291:;
{u32 b=0x10u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld352ff;}
Ld35296:;
{u32 b=0xd0u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld35180;}
Ld352a2:;
x2=x4;
Ld352a5:;
eax=esi;
edi=0x100u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax&0x3fu;
esi=esi&0x3fu;
{u16 a=(u16)ecx,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld35151;}
Ld352c1:;
edi=0x110u;
{u16 a=(u16)ecx,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld35151;}
Ld352cf:;
edi=0x350u;
{u16 a=(u16)ecx,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld352e3;}
Ld352d9:;
edi=0x210u;
{u16 a=(u16)ecx,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld35315;}
Ld352e3:;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(esp,44)=x0[0];
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
M32(esp,48)=x0[0];
goto Ld35353;
Ld352ff:;
x2=v_d(M32(0x398fae0u,0));
Ld35307:;
eax=esi;
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fu;
esi=esi&0x3fu;
Ld35315:;
x0=v_d(M32(eax*4+0x29a47a0u,0));
x1=v_d(M32(esi*4+0x29a47a0u,0));
x0=S_addss(x0,x0);
x1=S_addss(x1,x1);
x0=S_subss(x0,x4);
x1=S_subss(x1,x4);
x0=S_mulss(x0,v_d(M32(0x3990108u,0)));
x1=S_mulss(x1,v_d(M32(0x3990108u,0)));
M32(esp,44)=x0[0];
M32(esp,48)=x1[0];
Ld35353:;
x0=v_d(M32(esp,52));
x1=(V){0,0,0,0};
x4=v_d(M32(esp,68));
x0=S_addss(x0,x7);
x3=v_d(M32(esp,72));
x4=S_addss(x4,x7);
eax=M32(esp,44);
x3=S_addss(x3,x7);
x1=S_subss(x1,v_d(M32(esp,72)));
{u32 t=M32(esp,156);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,52);
M32(esp,336)=x0[0];
x0=(V){0,0,0,0};
x0=S_subss(x0,v_d(M32(esp,56)));
M32(edx,80)=x2[0];
M32(edx,84)=x2[0];
M32(edx,88)=x2[0];
x2=(V){0,0,0,0};
x2=S_subss(x2,v_d(M32(esp,72)));
M32(edx,96)=eax;
M32(esp,324)=x0[0];
eax=M32(esp,324);
M32(esp,268)=eax;
eax=M32(esp,336);
M32(esp,280)=eax;
eax=(esp+164);
M32(edx,100)=ecx;
ecx=(esp+260);
x2=S_unpcklps(x2,x1);
x4=S_unpcklps(x4,x3);
esp-=4;M32(esp,0)=eax;
M64(esp,264)=v_lo64(x2);
M64(esp,276)=v_lo64(x4);
CP(0xd3540a)g_esp=esp;eax=f_dec230(ecx,0);esp+=12;ecx=RG(ecx);
eax=M32(esp,292);
x0=MV(esp,160);
edi=M32(esp,40);
MV(eax,0)=x0;
x0=v_q(M64(esp,176));
M64(eax,16)=v_lo64(x0);
x0=v_q(M64(esp,244));
eax=M32(esp,252);
M64(edi,52)=v_lo64(x0);
M32(edi,60)=eax;
eax=M32(edi,28);
x0=v_d(M32(edi,52));
eax=M32(eax,152);
{double a=v_f(x0),b=MF(eax,36);da=a;db=b;}
if((da>=db)){goto Ld35474;}
Ld3545a:;
x0=v_d(M32(edi,56));
{double a=v_f(x0),b=MF(eax,40);da=a;db=b;}
if((da>=db)){goto Ld35474;}
Ld35465:;
x0=v_d(M32(edi,60));
{double a=v_f(x0),b=MF(eax,44);da=a;db=b;}
if((da>=db)){goto Ld35474;}
Ld35470:;
edx=(edx&0xffffff00u)|(u8)(0);
goto Ld35476;
Ld35474:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
Ld35476:;
ecx=M32(edi,44);
eax=ecx;
eax=eax&0xfffffdffu;
ecx=ecx|0x200u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){ecx=eax;}
eax=M32(esp,56);
M32(edi,44)=ecx;
{u32 t=(eax+92),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(esp,28);
M32(eax,60)=0x37d1b717u;
{u8 a=M8(0x3cffd7cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(edi,28);
edi=M32(edi,48);
if((fa==fb)){goto Ld354d9;}
Ld354b0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ld354f4;}
Ld354b4:;
ecx=M32(esi,236);
eax=0x88888889u;
ecx=ecx-M32(esi,232);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld354f4;}
Ld354d7:;
goto Ld354dd;
Ld354d9:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ld354f4;}
Ld354dd:;
ecx=M32(esp,40);
edx=M32(esp,24);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
ecx=(esi+232);
CP(0xd354f4)g_esp=esp;eax=f_1cef570(ecx,0);esp+=20;
Ld354f4:;
ecx=(esp+288);
CP(0xd35500)g_esp=esp;eax=f_d2e460(ecx,0);esp+=4;edx=RG(edx);
eax=M32(esp,76);
x3=v_d(M32(0x398fc00u,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(M32(0x3990c84u,0));
ecx=M32(ebp,8);
M32(esp,76)=eax;
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld347c0;}
Ld35525:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
Ld3552d:;
esp-=4;M32(esp,0)=0x42cd8a0u;
CP(0xd35537)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42cd8a0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld34b8d;}
Ld35547:;
esp-=4;M32(esp,0)=0x2871080u;
M32(0x3d1e240u,0)=0x0u;
M32(0x3d1e250u,0)=0x0u;
M32(0x3d1e254u,0)=0xfu;
CP(0xd3556f)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x42cd8a0u;
CP(0xd3557c)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld34b8d;
}
u32 f_d35a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld35a50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x188u;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(edx,0);
eax=M32(eax,28);
eax=M32(eax,8);
eax=M32(eax,1888);
M32(esp,84)=eax;
eax=0;
M32(esp,156)=eax;
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld36ffb;}
Ld35a85:;
fp_push(1.0);
x0=(V){0,0,0,0};
MF(esp,216)=(float)ST(0);fp_pop();
M32(esp,120)=x0[0];

Ld35aa0:;
esi=M32(edx+eax*4,0);
M32(esp,108)=esi;
M32(esp,284)=esi;
eax=M32(esi,32);
edx=M32(esi,36);
ecx=edx*0x70u;
M32(esp,92)=eax;
edi=M32(eax,212);
eax=M32(eax,224);
M32(esp,272)=edx;
edi=edi+ecx;
ecx=(edx+edx*2);
M32(esp,56)=edi;
eax=(eax+ecx*8);
M32(esp,264)=edi;
M32(esp,220)=eax;
M32(esp,268)=eax;
eax=M32(esi,40);
M32(esp,276)=eax;
eax=M32(esp,92);
M32(esp,280)=eax;
eax=M32(esi,76);
M32(esp,52)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld35b17;}
Ld35b0f:;
eax=M32(esi,84);
eax=M32(eax,4);
goto Ld35b1a;
Ld35b17:;
eax=M32(esi,4);
Ld35b1a:;
ecx=eax;
M32(esp,72)=eax;
CP(0xd35b25)g_esp=esp;eax=f_1364bb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,72);
esi=eax;
M32(esp,24)=esi;
CP(0xd35b34)g_esp=esp;eax=f_129d600(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esp,96)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld35b4d;}
Ld35b3c:;
esp-=4;M32(esp,0)=0x70u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0xd35b45)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto Ld36fd4;
Ld35b4d:;
edi=M32(esp,72);
x1=v_d(M32(0x3990c84u,0));
eax=M8(edi,224);
esi=M32(edi,196);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M8(edi,225);
x0=S_divss(x0,x1);
M32(esp,124)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M8(edi,226);
x0=S_divss(x0,x1);
M32(esp,128)=x0[0];
x0=v_d(eax);
eax=(esi+48);
x0=S_cvtdq2ps(x0,x0);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
x0=S_divss(x0,x1);
M32(esp,132)=x0[0];
CP(0xd35bbd)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(esi,184);
ecx=M32(edi,196);
x4=v_d(M32(0x398fe6cu,0));
x3=MV(esi,168);
eax=M16(ecx,536);
x1=x4;
MV(esp,176)=x0;
edx=eax;
M32(esp,16)=eax;
x0=MV(esi,200);
eax=M32(ecx,496);
M32(esp,36)=eax;
eax=M32(esp,52);
M32(esp,100)=edx;
edx=edi;
MV(esp,160)=x3;
M32(esp,60)=x4[0];
M32(esp,64)=x4[0];
M32(esp,68)=x4[0];
MV(esp,192)=x0;
x0=v_q(M64(ecx,488));
M64(esp,28)=v_lo64(x0);
x0=v_d(M32(esp,120));
M32(esp,288)=x0[0];
M32(esp,104)=x0[0];
M32(esp,136)=x0[0];
x0=x4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld35c77;}
Ld35c61:;
x1=S_subss(x1,v_d(M32(eax,172)));
x0=S_subss(x0,v_d(M32(eax,168)));
x1=S_mulss(x1,x0);
goto Ld35ca5;
Ld35c77:;
{u32 a=M32(edx,248),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=S_subss(x1,v_d(M32(edx,236)));
x0=S_subss(x0,v_d(M32(edx,228)));
if(((i32)fa<=(i32)fb)){goto Ld35c9a;}
Ld35c90:;
x2=v_d(M32(0x398fc00u,0));
goto Ld35c9d;
Ld35c9a:;
x2=x4;
Ld35c9d:;
x1=S_mulss(x1,x0);
x1=S_mulss(x1,x2);
Ld35ca5:;
{u8 a=M8(0x3cf925cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=x4;
x0=S_subss(x0,x1);
M8(esp,23)=0x1u;
x1=x4;
x1=S_subss(x1,x0);
M32(esp,80)=x1[0];
if((fa==fb)){goto Ld35ccb;}
Ld35cc7:;
edi=0;
goto Ld35d06;
Ld35ccb:;
eax=(u8)edx;
eax=eax^0x811c9dc5u;
ecx=eax*0x1000193u;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^eax;
eax=edx;
ecx=ecx*0x1000193u;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=ecx^eax;
eax=edx;
ecx=ecx*0x1000193u;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx^eax;
edi=ecx*0x1000193u;
Ld35d06:;
x2=MV(esp,172);
eax=M32(esp,24);
x0=v_d(M32(esp,188));
x1=x3;
x1=S_unpcklps(x1,x2);
x4=x1;
x3=S_unpckhps(x3,x2);
x4=S_shufps(x4,x0,78);
x0=v_d(M32(eax,128));
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
esi=M32(eax,12);
x0=v_d(M32(eax,124));
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x2,244);
x1=S_mulps(x1,x0);
x0=v_d(M32(esp,192));
x3=S_shufps(x3,x0,68);
x0=v_d(M32(eax,132));
x0=S_shufps(x0,x0,0);
x4=S_addps(x4,x1);
x3=S_mulps(x3,x0);
x4=S_addps(x4,x3);
x0=x4;
x1=x4;
x0=S_shufps(x0,x4,170);
x0=S_addss(x0,v_d(M32(esp,204)));
x1=S_shufps(x1,x4,85);
x4=S_addss(x4,v_d(M32(esp,196)));
x1=S_addss(x1,v_d(M32(esp,200)));
MV(esp,224)=x0;
MV(esp,336)=x4;
M32(esp,196)=x4[0];
MV(esp,304)=x1;
M32(esp,200)=x1[0];
M32(esp,204)=x0[0];
CP(0xd35dd0)g_esp=esp;eax=f_907870(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,24);
if((fa<=fb)){ecx=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld360a0;}
Ld35dfa:;
eax=M32(ecx,108);
x0=v_q(M64(ecx,100));
M32(esp,152)=eax;
eax=M32(ecx,184);
M64(esp,144)=v_lo64(x0);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld35f5c;}
Ld35e21:;
{u32 b=0x4u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld35ec9;}
Ld35e2a:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld360d2;}
Ld35e33:;
x1=v_d(M32(esp,144));
x1=S_mulss(x1,v_d(M32(esp,28)));
x7=v_d(M32(0x399a940u,0));
x2=v_d(M32(esp,148));
x2=S_mulss(x2,v_d(M32(esp,32)));
x1=S_andps(x1,x7);
x4=v_d(M32(esp,152));
x6=x1;
x4=S_mulss(x4,v_d(M32(esp,36)));
x2=S_andps(x2,x7);
M32(esp,44)=x6[0];
M32(esp,28)=x6[0];
x5=x2;
x6=v_d(M32(0x398fc00u,0));
x4=S_andps(x4,x7);
x3=x4;
x1=S_mulss(x1,x6);
x2=S_mulss(x2,x6);
x4=S_mulss(x4,x6);
M32(esp,48)=x5[0];
M32(esp,32)=x5[0];
M32(esp,24)=x3[0];
M32(esp,36)=x3[0];
M32(esp,60)=x1[0];
M32(esp,64)=x2[0];
M32(esp,68)=x4[0];
goto Ld363d4;
Ld35ec9:;
x4=v_d(M32(esp,152));
x4=S_mulss(x4,v_d(M32(esp,36)));
x0=v_d(M32(esp,148));
x0=S_mulss(x0,v_d(M32(esp,32)));
x7=v_d(M32(0x399a940u,0));
x1=v_d(M32(esp,144));
x4=S_andps(x4,x7);
x1=S_mulss(x1,v_d(M32(esp,28)));
x0=S_andps(x0,x7);
x4=S_minss(x4,x0);
x1=S_andps(x1,x7);
x6=x1;
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x5=x4;
M32(esp,44)=x6[0];
x4=S_mulss(x4,v_d(M32(0x398fc00u,0)));
M32(esp,28)=x6[0];
M32(esp,24)=x5[0];
M32(esp,36)=x5[0];
M32(esp,48)=x5[0];
M32(esp,32)=x5[0];
M32(esp,64)=x4[0];
M32(esp,60)=x1[0];
M32(esp,68)=x4[0];
goto Ld363d4;
Ld35f5c:;
x0=v_d(M32(esp,148));
x0=S_mulss(x0,v_d(M32(esp,32)));
x2=v_d(M32(esp,144));
x2=S_mulss(x2,v_d(M32(esp,28)));
x3=v_d(M32(esp,152));
x3=S_mulss(x3,v_d(M32(esp,36)));
x4=v_d(M32(0x399a940u,0));
M32(esp,76)=x0[0];
x0=S_andps(x0,x4);
M32(esp,48)=x0[0];
x1=x3;
M32(esp,32)=x0[0];
x3=S_andps(x3,x4);
x0=x2;
x1=S_mulss(x1,x1);
x0=S_andps(x0,x4);
x2=S_mulss(x2,x2);
x3=S_minss(x3,x0);
x2=S_addss(x2,x1);
x0=x3;
M32(esp,24)=x3[0];
M32(esp,44)=x0[0];
M32(esp,28)=x0[0];
x0=x2;
M32(esp,36)=x3[0];
g_x0=x0;CP(0xd35fe5)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,76));
x1=S_divss(x1,x0);
eax=M32(esp,52);
x0=v_d(M32(0x39905bcu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x0=v_d(M32(esp,24));
if((!(da>db))){goto Ld36073;}
Ld36006:;
x6=v_d(M32(esp,48));
x7=v_d(M32(esp,24));
x1=x6;
x7=S_mulss(x7,v_d(M32(0x398fd1cu,0)));
x0=S_mulss(x0,v_d(M32(0x398fbe8u,0)));
x6=S_mulss(x6,v_d(M32(0x398fd1cu,0)));
x2=x7;
x1=S_mulss(x1,v_d(M32(0x398fbe8u,0)));
M32(esp,60)=x0[0];
M32(esp,68)=x0[0];
M32(esp,64)=x1[0];
M32(esp,44)=x7[0];
M32(esp,28)=x7[0];
M32(esp,48)=x6[0];
M32(esp,32)=x6[0];
M32(esp,24)=x2[0];
M32(esp,36)=x2[0];
goto Ld363d8;
Ld36073:;
x1=v_d(M32(esp,48));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
M32(esp,60)=x0[0];
M32(esp,68)=x0[0];
M32(esp,64)=x1[0];
goto Ld363d8;
Ld360a0:;
esi=M32(eax,12);
CP(0xd360a8)g_esp=esp;eax=f_c37b10(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,24);
if((fa<=fb)){ecx=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld36225;}
Ld360d2:;
{u32 a=M32(esp,96),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld36109;}
Ld360d9:;
{u32 a=M32(ecx,152),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld36109;}
Ld360e2:;
x0=v_d(M32(ecx,112));
x1=v_d(M32(ecx,116));
x2=v_d(M32(ecx,120));
M32(esp,124)=x0[0];
M32(esp,128)=x1[0];
M32(esp,132)=x2[0];
Ld36109:;
eax=M32(ecx,108);
x0=v_q(M64(ecx,100));
M32(esp,36)=eax;
eax=M32(esp,92);
M64(esp,28)=v_lo64(x0);
x5=v_d(M32(esp,28));
M32(esp,44)=x5[0];
eax=M32(eax,108);
M8(esp,23)=0x0u;
x3=v_d(M32(eax,448));
x4=v_d(M32(eax,452));
x6=x3;
x6=S_addss(x6,v_d(M32(eax,436)));
x1=v_d(M32(eax,440));
x0=x4;
x7=v_d(M32(eax,456));
x0=S_addss(x0,x1);
x2=v_d(M32(eax,444));
x4=S_subss(x4,x1);
x3=S_subss(x3,v_d(M32(eax,436)));
x6=S_mulss(x6,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x3=S_mulss(x3,v_d(M32(esp,44)));
x6=S_mulss(x6,x5);
x5=v_d(M32(esp,36));
M32(esp,24)=x5[0];
MV(esp,288)=x6;
x6=v_d(M32(esp,32));
x0=S_mulss(x0,x6);
x4=S_mulss(x4,x6);
M32(esp,104)=x0[0];
x0=x7;
x0=S_addss(x0,x2);
M32(esp,48)=x6[0];
x7=S_subss(x7,x2);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x7=S_mulss(x7,x5);
x0=S_mulss(x0,x5);
M32(esp,136)=x0[0];
x0=v_d(M32(0x398fc00u,0));
x3=S_mulss(x3,x0);
x4=S_mulss(x4,x0);
x3=S_andps(x3,MV(0x399a940u,0));
x7=S_mulss(x7,x0);
x4=S_andps(x4,MV(0x399a940u,0));
M32(esp,60)=x3[0];
x7=S_andps(x7,MV(0x399a940u,0));
M32(esp,64)=x4[0];
M32(esp,68)=x7[0];
goto Ld363d4;
Ld36225:;
esi=M32(eax,12);
CP(0xd3622d)g_esp=esp;eax=f_bb9500(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,24);
if((fa<=fb)){ecx=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld362ec;}
Ld36257:;
x3=v_d(M32(esp,36));
x3=S_mulss(x3,v_d(M32(ecx,108)));
eax=M32(esp,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
x0=v_d(M32(esp,28));
x0=S_mulss(x0,v_d(M32(ecx,100)));
M8(esp,23)=(((i32)fr==0)?1:0);
x6=v_d(M32(0x399a940u,0));
x1=v_d(M32(esp,32));
x3=S_andps(x3,x6);
x1=S_mulss(x1,v_d(M32(ecx,104)));
x0=S_andps(x0,x6);
x3=S_minss(x3,x0);
x1=S_andps(x1,x6);
x5=x1;
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x4=x3;
M32(esp,48)=x5[0];
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
M32(esp,32)=x5[0];
x5=x4;
M32(esp,24)=x4[0];
M32(esp,36)=x4[0];
M32(esp,44)=x5[0];
M32(esp,28)=x5[0];
M32(esp,60)=x3[0];
M32(esp,64)=x1[0];
M32(esp,68)=x3[0];
goto Ld363d8;
Ld362ec:;
esi=M32(eax,12);
CP(0xd362f4)g_esp=esp;eax=f_1458c30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
ecx=0;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){ecx=M32(esp,24);}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld363b0;}
Ld3631c:;
x0=v_d(M32(esp,28));
x1=v_d(M32(esp,32));
x4=v_d(M32(esp,36));
x0=S_mulss(x0,v_d(M32(ecx,100)));
eax=M32(esp,52);
x1=S_mulss(x1,v_d(M32(ecx,104)));
x4=S_mulss(x4,v_d(M32(ecx,108)));
x2=v_d(M32(0x399a940u,0));
x6=v_d(M32(0x398fc00u,0));
x0=S_andps(x0,x2);
x1=S_andps(x1,x2);
x4=S_andps(x4,x2);
x5=x0;
x3=x1;
x0=S_mulss(x0,x6);
x2=x4;
x1=S_mulss(x1,x6);
x4=S_mulss(x4,x6);
M32(esp,44)=x5[0];
M32(esp,28)=x5[0];
M32(esp,48)=x3[0];
M32(esp,32)=x3[0];
M32(esp,24)=x2[0];
M32(esp,36)=x2[0];
M32(esp,60)=x0[0];
M32(esp,64)=x1[0];
M32(esp,68)=x4[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld363f2;}
Ld363a9:;
M8(esp,23)=0x0u;
goto Ld363dc;
Ld363b0:;
x0=v_d(M32(esp,36));
M32(esp,24)=x0[0];
x0=v_d(M32(esp,32));
M32(esp,48)=x0[0];
x0=v_d(M32(esp,28));
M32(esp,44)=x0[0];
Ld363d4:;
eax=M32(esp,52);
Ld363d8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld363f2;}
Ld363dc:;
x0=v_q(M64(eax,176));
eax=M32(eax,184);
M64(esp,124)=v_lo64(x0);
goto Ld363ff;
Ld363f2:;
x0=v_q(M64(esp,124));
eax=M32(esp,132);
Ld363ff:;
{u32 a=M32(esp,84),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,76)=eax;
M64(esp,208)=v_lo64(x0);
if((fa!=fb)){goto Ld36420;}
Ld36413:;
esi=0;
M8(esp,43)=0x0u;
M32(esp,88)=esi;
goto Ld36493;
Ld36420:;
esi=M32(esp,72);
ecx=esi;
CP(0xd3642b)g_esp=esp;eax=f_129d4a0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esi,196);
esp-=4;M32(esp,0)=eax;
esi=M16(ecx,536);
ecx=M32(esp,88);
esp-=4;M32(esp,0)=esi;
CP(0xd36443)g_esp=esp;eax=f_1443900(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esp,88)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld36481;}
Ld3644b:;
ecx=M32(esp,84);
esp-=4;M32(esp,0)=esi;
SG(eax);SG(ebx);CP(0xd36455)g_esp=esp;eax=f_1443080(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esp,88)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld36481;}
Ld3645d:;
{u32 a=M32(eax,108),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3647b;}
Ld36462:;
ecx=M32(eax,56);
eax=M32(esp,84);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld36481;}
Ld3646d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3647b;}
Ld36471:;
esp-=4;M32(esp,0)=eax;
CP(0xd36477)g_esp=esp;eax=f_828460(ecx,0);esp+=8;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld36481;}
Ld3647b:;
ecx=0;
M32(esp,88)=ecx;
Ld36481:;
eax=M32(esp,84);
esi=M32(esp,88);
eax=(eax&0xffffff00u)|(u8)(M8(eax,1332));
M8(esp,43)=(u8)eax;
Ld36493:;
SG(ebx);SG(edi);CP(0xd36498)g_esp=esp;eax=f_c15f60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld364b2;}
Ld3649c:;
ecx=M32(esp,108);
x0=v_q(M64(esp,28));
eax=M32(esp,36);
M64(ecx,64)=v_lo64(x0);
M32(ecx,72)=eax;
Ld364b2:;
{u32 a=M32(esp,96),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(esp,160));
if((fa==fb)){goto Ld365f0;}
Ld364c6:;
edx=M32(esp,56);
eax=M32(esp,36);
x4=v_d(M32(esp,120));
x5=v_d(M32(0x398fe6cu,0));
x3=x4;
M32(edx,0)=x0[0];
x0=v_d(M32(esp,164));
M32(edx,4)=x0[0];
x0=v_d(M32(esp,168));
M32(edx,8)=x0[0];
x0=MV(esp,336);
M32(edx,12)=x0[0];
x0=v_d(M32(esp,172));
M32(edx,16)=x0[0];
x0=v_d(M32(esp,176));
M32(edx,20)=x0[0];
x0=v_d(M32(esp,180));
M32(edx,24)=x0[0];
x0=MV(esp,304);
esi=M32(esp,16);
M32(edx,28)=x0[0];
x0=v_d(M32(esp,184));
M32(edx,32)=x0[0];
x0=v_d(M32(esp,188));
M32(edx,36)=x0[0];
x0=v_d(M32(esp,192));
M32(edx,40)=x0[0];
x0=MV(esp,224);
M32(edx,44)=x0[0];
x0=v_q(M64(esp,28));
M64(edx,48)=v_lo64(x0);
x0=v_q(M64(esp,208));
M64(edx,64)=v_lo64(x0);
x0=(V){0,0,0,0};
M32(edx,56)=eax;
eax=M32(esp,76);
M32(edx,72)=eax;
M64(edx,96)=v_lo64(x0);
x0=v_q(M64(0x29a4384u,0));
M64(edx,80)=v_lo64(x0);
eax=M32(0x29a438cu,0);
x0=v_d(M32(esp,80));
M32(edx,88)=eax;
M32(edx,76)=x0[0];
M32(edx,60)=0x3f800000u;
x2=v_d(M32(0x3cec83cu,0));
x2=S_cvtdq2ps(x2,x2);
x2=S_mulss(x2,v_d(M32(0x398f8a4u,0)));
x2=S_minss(x2,v_d(M32(0x3990ac4u,0)));
goto Ld36a48;
Ld365f0:;
ecx=M32(esp,56);
eax=M32(esp,72);
x4=v_d(M32(eax,232));
M32(ecx,0)=x0[0];
x0=v_d(M32(esp,164));
M32(ecx,4)=x0[0];
x0=v_d(M32(esp,168));
M32(ecx,8)=x0[0];
x0=MV(esp,336);
M32(ecx,12)=x0[0];
x0=v_d(M32(esp,172));
M32(ecx,16)=x0[0];
x0=v_d(M32(esp,176));
M32(ecx,20)=x0[0];
x0=v_d(M32(esp,180));
M32(ecx,24)=x0[0];
eax=M32(esp,36);
M32(esp,140)=x4[0];
x0=MV(esp,304);
M32(ecx,28)=x0[0];
x0=v_d(M32(esp,184));
M32(ecx,32)=x0[0];
x0=v_d(M32(esp,188));
M32(ecx,36)=x0[0];
x0=v_d(M32(esp,192));
M32(ecx,40)=x0[0];
x0=MV(esp,224);
M32(ecx,44)=x0[0];
x0=v_q(M64(esp,28));
M64(ecx,48)=v_lo64(x0);
x0=v_q(M64(esp,208));
M64(ecx,64)=v_lo64(x0);
x0=(V){0,0,0,0};
M32(ecx,56)=eax;
eax=M32(esp,76);
M32(ecx,72)=eax;
M64(ecx,96)=v_lo64(x0);
x0=v_q(M64(0x29a4384u,0));
M64(ecx,80)=v_lo64(x0);
eax=M32(0x29a438cu,0);
x0=v_d(M32(esp,80));
M32(ecx,88)=eax;
M32(ecx,76)=x0[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3670a;}
Ld366f7:;
edx=M16(esi,288);
ecx=M16(esi,284);
goto Ld369c9;
Ld3670a:;
{u32 a=M32(0x3cffd1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3675e;}
Ld36713:;
esi=M32(esp,16);
ecx=esi;
CP(0xd3671e)g_esp=esp;eax=f_d23e20(ecx,0);esp+=4;ecx=RG(ecx);
M32(esp,96)=eax;
SG(ebx);CP(0xd36727)g_esp=esp;eax=f_d25d70(ecx,edx);esp+=4;
{u8 a=M8(esp,43),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,80)=eax;
if((fa==fb)){goto Ld3673b;}
Ld36732:;
eax=eax+0xd2u;
M32(esp,80)=eax;
Ld3673b:;
ecx=M32(esp,96);
x4=v_d(M32(esp,140));
ecx=(ecx+ecx*2);
edx=M8(eax+ecx*2,5);
eax=M32(esp,80);
ecx=M8(eax+ecx*2,4);
goto Ld369cd;
Ld3675e:;
eax=M32(esp,16);
ecx=M32(esp,100);
{u32 a=eax,b=0x410u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld36895;}
Ld36771:;
edx=0x410u;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld36886;}
Ld3677f:;
edx=0x310u;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld367f7;}
Ld36789:;
if((fa==fb)){goto Ld367e9;}
Ld3678b:;
edx=0x120u;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld367c7;}
Ld36795:;
if((fa==fb)){goto Ld367b9;}
Ld36797:;
{u32 b=0x100u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld367af;}
Ld3679e:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld369ad;}
Ld367a7:;
edx=(eax+60);
goto Ld369c7;
Ld367af:;
edx=0x99u;
goto Ld369c7;
Ld367b9:;
edx=0x92u;
ecx=0;
esi=eax;
goto Ld369cd;
Ld367c7:;
{u32 b=0x200u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld367df;}
Ld367ce:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld369ad;}
Ld367d7:;
edx=(eax+90);
goto Ld369c7;
Ld367df:;
edx=0x64u;
goto Ld369c7;
Ld367e9:;
edx=0x32u;
ecx=0;
esi=eax;
goto Ld369cd;
Ld367f7:;
eax=eax+0xfffffcecu;
{u32 a=eax,b=0x7cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld369ad;}
Ld36805:;
eax=M8(eax+0xd37038u,0);
switch(eax){case 0:goto Ld3684f;case 1:goto Ld36813;case 2:goto Ld36872;case 3:goto Ld3681d;case 4:goto Ld36845;case 5:goto Ld367df;case 6:goto Ld36868;case 7:goto Ld36827;case 8:goto Ld36831;case 9:goto Ld3683b;case 10:goto Ld36859;case 11:goto Ld3687c;case 12:goto Ld369ad;default:BADJMP(0xd3680c,eax);}
Ld36813:;
edx=0xaau;
goto Ld369c7;
Ld3681d:;
edx=0x8cu;
goto Ld369c7;
Ld36827:;
edx=0xc4u;
goto Ld369c7;
Ld36831:;
edx=0xb4u;
goto Ld369c7;
Ld3683b:;
edx=0x78u;
goto Ld369c7;
Ld36845:;
edx=0xb6u;
goto Ld369c7;
Ld3684f:;
edx=0x95u;
goto Ld369c7;
Ld36859:;
edx=0xbdu;
ecx=0x32u;
goto Ld369c9;
Ld36868:;
edx=0xbeu;
goto Ld369c7;
Ld36872:;
edx=0xbfu;
goto Ld369c7;
Ld3687c:;
edx=0xa6u;
goto Ld369c7;
Ld36886:;
edx=0x64u;
esi=eax;
ecx=(edx-0x14u);
goto Ld369cd;
Ld36895:;
edx=0x540u;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld36954;}
Ld368a3:;
if((fa==fb)){goto Ld36949;}
Ld368a9:;
edx=0x504u;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld36918;}
Ld368b3:;
if((fa==fb)){goto Ld3690a;}
Ld368b5:;
eax=eax+0xfffffbe0u;
{u32 a=eax,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld369ad;}
Ld368c5:;
eax=M8(eax+0xd370ccu,0);
switch(eax){case 0:goto Ld368d3;case 1:goto Ld368e2;case 2:goto Ld368f1;case 3:goto Ld36900;case 4:goto Ld369ad;default:BADJMP(0xd368cc,eax);}
Ld368d3:;
edx=0x50u;
ecx=0xffu;
goto Ld369c9;
Ld368e2:;
edx=0x4eu;
ecx=0xffu;
goto Ld369c9;
Ld368f1:;
edx=0x44u;
ecx=0xffu;
goto Ld369c9;
Ld36900:;
edx=0x6eu;
goto Ld369c7;
Ld3690a:;
edx=0xc1u;
ecx=0;
esi=eax;
goto Ld369cd;
Ld36918:;
{u32 b=0x510u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3693f;}
Ld3691f:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld36935;}
Ld36924:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld369ad;}
Ld3692d:;
edx=(eax+119);
goto Ld369c7;
Ld36935:;
edx=0xebu;
goto Ld369c7;
Ld3693f:;
edx=0xbcu;
goto Ld369c7;
Ld36949:;
edx=0x8fu;
ecx=0;
esi=eax;
goto Ld369cd;
Ld36954:;
edx=0x610u;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3699a;}
Ld3695e:;
if((fa==fb)){goto Ld3698f;}
Ld36960:;
eax=eax+0xfffffab0u;
{u32 a=eax,b=0xb0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld369ad;}
Ld3696c:;
eax=M8(eax+0xd371c4u,0);
switch(eax){case 0:goto Ld3697a;case 1:goto Ld36988;case 2:goto Ld36981;case 3:goto Ld369c2;case 4:goto Ld369ad;default:BADJMP(0xd36973,eax);}
Ld3697a:;
edx=0xdeu;
goto Ld369c7;
Ld36981:;
edx=0xb7u;
goto Ld369c7;
Ld36988:;
edx=0xdfu;
goto Ld369c7;
Ld3698f:;
edx=0x56u;
ecx=0;
esi=eax;
goto Ld369cd;
Ld3699a:;
{u32 b=0x620u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld369c2;}
Ld369a1:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld369bb;}
Ld369a6:;
{u32 b=0xd0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld369b4;}
Ld369ad:;
edx=0x80u;
goto Ld369c7;
Ld369b4:;
edx=0x1u;
goto Ld369c7;
Ld369bb:;
edx=0x55u;
goto Ld369c7;
Ld369c2:;
edx=0x28u;
Ld369c7:;
ecx=0;
Ld369c9:;
esi=M32(esp,16);
Ld369cd:;
eax=M32(esp,56);
x1=(V){0,0,0,0};
x5=v_d(M32(0x398fe6cu,0));
x2=(V){0,0,0,0};
x3=(V){0,0,0,0};
M32(eax,60)=0x3f800000u;
eax=(u32)(i32)(i16)(u16)edx;
x2=S_cvtsi2ss(x2,(i32)M32(0x3cec83cu,0));
edx=M32(esp,56);
x1=S_cvtsi2ss(x1,(i32)eax);
eax=(u32)(i32)(i16)(u16)ecx;
x2=S_mulss(x2,v_d(M32(0x398f8a4u,0)));
x1=S_addss(x1,x5);
x3=S_cvtsi2ss(x3,(i32)eax);
x1=S_mulss(x1,v_d(M32(0x398f848u,0)));
x3=S_divss(x3,v_d(M32(0x3990c84u,0)));
x0=x1;
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_mulss(x0,x1);
x1=v_d(M32(0x3990aacu,0));
x1=S_divss(x1,x0);
x0=v_d(M32(esp,120));
x0=S_maxss(x0,x1);
x2=S_minss(x2,x0);
Ld36a48:;
{u8 a=M8(esp,23),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edx,104)=x2[0];
M32(edx,108)=x3[0];
M32(edx,92)=x4[0];
if((fa==fb)){goto Ld36e28;}
Ld36a62:;
eax=M32(esp,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld36b30;}
Ld36a6e:;
esi=M32(eax,12);
CP(0xd36a76)g_esp=esp;eax=f_cab0c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
esi=0;
edi=M32(esp,56);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){esi=M32(esp,52);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld36e2c;}
Ld36aa2:;
x1=v_d(M32(0x398fe6cu,0));
ecx=M32(esi,128);
x2=x1;
x2=S_divss(x2,v_d(M32(esi,192)));
eax=M32(ecx*8+0x37d3860u,0);
x1=S_divss(x1,v_d(M32(esi,196)));
x0=v_d(M32(esp,44));
M32(edi+eax*4,80)=x2[0];
eax=M32(ecx*8+0x37d3864u,0);
M32(edi+eax*4,80)=x1[0];
x0=S_mulss(x0,v_d(M32(edi,80)));
M32(edi,80)=x0[0];
x0=v_d(M32(esp,48));
x0=S_mulss(x0,v_d(M32(edi,84)));
M32(edi,84)=x0[0];
x0=v_d(M32(esp,24));
x0=S_mulss(x0,v_d(M32(edi,88)));
M32(edi,88)=x0[0];
x0=v_d(M32(esi,204));
x2=S_mulss(x2,v_d(M32(esi,200)));
x0=S_mulss(x0,x1);
M32(edi,96)=x2[0];
M32(edi,100)=x0[0];
goto Ld36e2c;
Ld36b30:;
ecx=M32(esp,88);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld36b79;}
Ld36b38:;
eax=M32(ecx,100);
ecx=ecx+0x64u;
eax=M32(eax,12);
{u32 t=eax;CP(0xd36b43)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ST(0)=(double)MF(esp,216)/ST(0);
edx=M32(esp,56);
M32(esp,112)=0x0u;
M32(esp,116)=0x0u;
x4=v_d(M32(esp,44));
MF(esp,140)=(float)ST(0);fp_pop();
x3=v_d(M32(esp,140));
goto Ld36df5;
Ld36b79:;
{u8 a=M8(esp,43),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,100);
if((fa==fb)){goto Ld36b91;}
Ld36b84:;
x3=v_d(M32(0x398fa30u,0));
goto Ld36d2c;
Ld36b91:;
eax=0x410u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld36c7e;}
Ld36b9f:;
if((fa==fb)){goto Ld36c57;}
Ld36ba5:;
eax=0x310u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld36c3a;}
Ld36bb3:;
if((fa==fb)){goto Ld36c57;}
Ld36bb9:;
eax=0x120u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld36c07;}
Ld36bc3:;
if((fa==fb)){goto Ld36bff;}
Ld36bc5:;
eax=M32(esp,16);
{u32 b=0x100u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld36bf5;}
Ld36bd0:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld36d29;}
Ld36bd9:;
x3=x5;
Ld36bdc:;
eax=edi;
{u32 n=9;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fu;
edi=edi&0x3fu;
Ld36bea:;
eax=eax&0xfffffffeu;
edi=edi&0xfffffffeu;
goto Ld36d6a;
Ld36bf5:;
x3=v_d(M32(0x398fa30u,0));
goto Ld36bdc;
Ld36bff:;
x3=x5;
goto Ld36d94;
Ld36c07:;
eax=M32(esp,16);
{u32 b=0x200u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld36cba;}
Ld36c16:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld36d29;}
Ld36c1f:;
x3=v_d(M32(0x398fa30u,0));
eax=edi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=9;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=eax&0x3fu;
edi=edi&0x3fu;
goto Ld36d6a;
Ld36c3a:;
esi=esi+0xfffffcecu;
{u32 a=esi,b=0x7cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld36d29;}
Ld36c49:;
eax=M8(esi+0xd37290u,0);
switch(eax){case 0:goto Ld36b84;case 1:goto Ld36c57;case 2:goto Ld36c64;case 3:goto Ld36c1f;case 4:goto Ld36c71;case 5:goto Ld36d29;default:BADJMP(0xd36c50,eax);}
Ld36c57:;
x3=v_d(M32(0x398f9f4u,0));
goto Ld36d94;
Ld36c64:;
x3=v_d(M32(0x398fa60u,0));
goto Ld36d94;
Ld36c71:;
x3=v_d(M32(0x398f9c0u,0));
goto Ld36d94;
Ld36c7e:;
eax=0x540u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld36ce2;}
Ld36c88:;
if((fa==fb)){goto Ld36b84;}
Ld36c8e:;
eax=0x504u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld36cc7;}
Ld36c98:;
if((fa==fb)){goto Ld36b84;}
Ld36c9e:;
esi=esi+0xfffffbe0u;
{u32 a=esi,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld36d29;}
Ld36cac:;
eax=M8(esi+0xd37320u,0);
switch(eax){case 0:goto Ld36cba;case 1:goto Ld36c57;case 2:goto Ld36c64;case 3:goto Ld36d29;default:BADJMP(0xd36cb3,eax);}
Ld36cba:;
x3=v_d(M32(0x398fab0u,0));
goto Ld36d94;
Ld36cc7:;
eax=M32(esp,16);
{u32 b=0x510u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld36c57;}
Ld36cd2:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld36c64;}
Ld36cd7:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld36b84;}
Ld36ce0:;
goto Ld36d29;
Ld36ce2:;
eax=0x610u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld36d0e;}
Ld36cec:;
if((fa==fb)){goto Ld36b84;}
Ld36cf2:;
esi=esi+0xfffffab0u;
{u32 a=esi,b=0xb0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld36d29;}
Ld36d00:;
eax=M8(esi+0xd37410u,0);
switch(eax){case 0:goto Ld36b84;case 1:goto Ld36c57;case 2:goto Ld36d29;default:BADJMP(0xd36d07,eax);}
Ld36d0e:;
eax=M32(esp,16);
{u32 b=0x620u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld36d8c;}
Ld36d19:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld36d8c;}
Ld36d1e:;
{u32 b=0xd0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld36bff;}
Ld36d29:;
x3=x5;
Ld36d2c:;
eax=edi;
esi=0x100u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=9;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=eax&0x3fu;
edi=edi&0x3fu;
{u16 a=(u16)ecx,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld36bea;}
Ld36d48:;
esi=0x110u;
{u16 a=(u16)ecx,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld36bea;}
Ld36d56:;
esi=0x350u;
{u16 a=(u16)ecx,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld36d6a;}
Ld36d60:;
esi=0x210u;
{u16 a=(u16)ecx,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld36da2;}
Ld36d6a:;
x4=v_d(M32(esp,44));
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(esp,112)=x0[0];
x0=v_d(edi);
x0=S_cvtdq2ps(x0,x0);
M32(esp,116)=x0[0];
goto Ld36df5;
Ld36d8c:;
x3=v_d(M32(0x398fae0u,0));
Ld36d94:;
eax=edi;
{u32 n=9;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fu;
edi=edi&0x3fu;
Ld36da2:;
x4=v_d(M32(esp,44));
x0=v_d(M32(eax*4+0x29a47a0u,0));
x2=x4;
x2=S_addss(x2,v_d(M32(esp,48)));
x1=v_d(M32(edi*4+0x29a47a0u,0));
x0=S_addss(x0,x0);
x1=S_addss(x1,x1);
x2=S_addss(x2,v_d(M32(esp,24)));
x0=S_subss(x0,x5);
x1=S_subss(x1,x5);
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,x2);
x1=S_mulss(x1,x2);
M32(esp,112)=x0[0];
M32(esp,116)=x1[0];
Ld36df5:;
eax=M32(esp,112);
x0=x3;
ecx=M32(esp,116);
x0=S_mulss(x0,x4);
M32(edx,96)=eax;
M32(edx,100)=ecx;
M32(edx,80)=x0[0];
x0=x3;
x0=S_mulss(x0,v_d(M32(esp,48)));
x3=S_mulss(x3,v_d(M32(esp,24)));
M32(edx,84)=x0[0];
M32(edx,88)=x3[0];
Ld36e28:;
edi=M32(esp,56);
Ld36e2c:;
x7=v_d(M32(esp,136));
ecx=(esp+224);
x6=MV(esp,288);
x1=v_d(M32(esp,104));
x0=x7;
x0=S_addss(x0,v_d(M32(esp,68)));
x7=S_subss(x7,v_d(M32(esp,68)));
x1=S_addss(x1,v_d(M32(esp,64)));
x2=x6;
x2=S_addss(x2,v_d(M32(esp,60)));
x6=S_subss(x6,v_d(M32(esp,60)));
M32(esp,384)=x0[0];
x0=v_d(M32(esp,104));
x0=S_subss(x0,v_d(M32(esp,64)));
M32(esp,372)=x7[0];
eax=M32(esp,372);
M32(esp,232)=eax;
eax=M32(esp,384);
M32(esp,244)=eax;
eax=(esp+160);
esp-=4;M32(esp,0)=eax;
eax=(esp+308);
x6=S_unpcklps(x6,x0);
x2=S_unpcklps(x2,x1);
esp-=4;M32(esp,0)=eax;
M64(esp,232)=v_lo64(x6);
M64(esp,244)=v_lo64(x2);
CP(0xd36ed5)g_esp=esp;eax=f_dec230(ecx,0);esp+=12;ecx=RG(ecx);
eax=M32(esp,220);
x0=MV(esp,304);
esi=M32(esp,108);
x1=v_d(M32(esp,120));
MV(eax,0)=x0;
M32(esp,396)=0x0u;
x0=v_q(M64(esp,320));
M64(eax,16)=v_lo64(x0);
x0=x1;
eax=M32(esp,396);
x0=S_unpcklps(x0,x1);
M64(esi,52)=v_lo64(x0);
M32(esi,60)=eax;
eax=M32(esi,28);
x0=v_d(M32(esi,52));
eax=M32(eax,152);
{double a=v_f(x0),b=MF(eax,36);da=a;db=b;}
if((da>=db)){goto Ld36f4d;}
Ld36f33:;
x0=v_d(M32(esi,56));
{double a=v_f(x0),b=MF(eax,40);da=a;db=b;}
if((da>=db)){goto Ld36f4d;}
Ld36f3e:;
x0=v_d(M32(esi,60));
{double a=v_f(x0),b=MF(eax,44);da=a;db=b;}
if((da>=db)){goto Ld36f4d;}
Ld36f49:;
edx=(edx&0xffffff00u)|(u8)(0);
goto Ld36f4f;
Ld36f4d:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
Ld36f4f:;
ecx=M32(esi,44);
eax=ecx;
eax=eax&0xfffffdffu;
ecx=ecx|0x200u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){ecx=eax;}
eax=M32(esp,92);
M32(esi,44)=ecx;
{u32 t=(eax+92),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 a=M32(esp,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,60)=0x37d1b717u;
if((fa!=fb)){goto Ld36fd4;}
Ld36f7d:;
{u8 a=M8(0x3cffd7cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,108);
esi=M32(esi,28);
edi=M32(eax,48);
if((fa==fb)){goto Ld36fbe;}
Ld36f90:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ld36fd4;}
Ld36f94:;
ecx=M32(esi,236);
eax=0x88888889u;
ecx=ecx-M32(esi,232);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld36fd4;}
Ld36fb7:;
ecx=M32(esp,108);
esp-=4;M32(esp,0)=ecx;
goto Ld36fc3;
Ld36fbe:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ld36fd4;}
Ld36fc2:;
esp-=4;M32(esp,0)=eax;
Ld36fc3:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,80);esp-=4;M32(esp,0)=t;}
ecx=(esi+232);
esp-=4;M32(esp,0)=edi;
CP(0xd36fd4)g_esp=esp;eax=f_1cef570(ecx,0);esp+=20;
Ld36fd4:;
ecx=(esp+264);
CP(0xd36fe0)g_esp=esp;eax=f_d2e460(ecx,0);esp+=4;edx=RG(edx);
eax=M32(esp,156);
edx=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,156)=eax;
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld35aa0;}
Ld36ffb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_d374d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Ld374d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x44u;
esp-=4;M32(esp,0)=esi;
esi=edx;
edx=(ecx+64);
ecx=(esp+8);
CP(0xd374e8)g_esp=esp;eax=f_9b5510(ecx,edx);esp+=4;
x0=MV(eax,0);
MV(esi,0)=x0;
x0=MV(eax,16);
MV(esi,16)=x0;
x0=MV(eax,32);
MV(esi,32)=x0;
x0=MV(eax,48);
MV(esi,48)=x0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_d37560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Ld37560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=M32(edi,4);
ecx=ebx;
edx=M32(edi,0);
ecx=ecx-edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld37599;}
Ld3757c:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+edx;
edx=ebx;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0xd3758b)g_esp=esp;eax=f_c47610(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
M32(edi,4)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Ld37599:;
if((fa<=fb)){goto Ld375c6;}
Ld3759b:;
eax=M32(edi,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=eax-edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld375ba;}
Ld375aa:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0xd375b2)g_esp=esp;eax=f_d3f6c0(ecx,0);esp+=12;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Ld375ba:;
esi=esi-ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0xd375c3)g_esp=esp;eax=f_d3f3f0(ecx,0);esp+=16;edx=RG(edx);
M32(edi,4)=eax;
Ld375c6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_d37610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld37610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
eax=(esp);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0xd37625)g_esp=esp;eax=f_d3f050(ecx,0);esp+=12;
eax=M32(eax,0);
eax=eax+0x28u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_d37680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld37680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
CP(0xd3768b)g_esp=esp;eax=f_1458130(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_d37690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Ld37690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e72cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(eax,0);
eax=M32(0x40f7e54u,0);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=ecx;
edx=M32(ecx,180);
M32(ebp-0x14u,0)=edx;
M32(ecx,180)=eax;
M32(ebp-0x18u,0)=edx;
ecx=esi;
M32(ebp-0x4u,0)=0x0u;
CP(0xd376e0)g_esp=esp;eax=f_1cc4730(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x1cu;
CP(0xd376ea)g_esp=esp;eax=f_1cc4520(ecx,edx);esp+=4;edx=RG(edx);
ebx=eax;
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3772c;}
Ld376f3:;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x1u;
M32(ebx,8)=0xd3f9a0u;
M32(ebx,12)=0x6e2e70u;
M32(ebx,16)=0x0u;
eax=M32(esi,0);
M32(ebx,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld37722;}
Ld3771e:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Ld37722:;
eax=M32(ebp,12);
eax=M32(eax,0);
M32(ebx,24)=eax;
goto Ld3772e;
Ld3772c:;
ebx=0;
Ld3772e:;
eax=M32(esi,0);
M32(ebp,12)=eax;
SG(ebx);SG(edi);CP(0xd37738)g_esp=esp;eax=f_1cc39f0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp-=4;M32(esp,0)=edi;
CP(0xd37740)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld3780b;}
Ld3774b:;
ecx=M32(ebp,12);
eax=M32(ecx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld3776d;}
Ld37755:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3775c;}
Ld37759:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
Ld3775c:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld377d6;}
Ld37766:;
ecx=ecx|0xffffffffu;
eax=ecx;
goto Ld377b6;
Ld3776d:;
{u32 a=AADD32((eax),1);u32 r=a+1;(void)r;}
esi=M32(ebx,16);
M32(ebx,16)=eax;
eax=eax|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld377a5;}
Ld3777d:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Ld377a2;}
Ld37784:;
ecx=esi;
SG(ebx);CP(0xd3778b)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=ecx|0xffffffffu;
eax=ecx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Ld3779f;}
Ld37798:;
ecx=esi;
SG(ebx);CP(0xd3779f)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld3779f:;
ecx=M32(ebp,12);
Ld377a2:;
eax=eax|0xffffffffu;
Ld377a5:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld377ac;}
Ld377a9:;
{u32 a=AADD32((ebx),1);u32 r=a+1;(void)r;}
Ld377ac:;
esi=M32(ecx,8);
M32(ecx,8)=ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld377d6;}
Ld377b6:;
{u32 b=eax,a=AADD32((esi),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Ld377d6;}
Ld377bd:;
ecx=esi;
SG(ebx);CP(0xd377c4)g_esp=esp;eax=f_6df0f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto Ld377d6;}
Ld377cf:;
ecx=esi;
SG(ebx);CP(0xd377d6)g_esp=esp;eax=f_1cc4640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld377d6:;
esp-=4;M32(esp,0)=edi;
CP(0xd377dc)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,8);
esp=esp+0x4u;
M32(eax,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld377ec;}
Ld377e8:;
{u32 a=AADD32((ebx+4),1);u32 r=a+1;(void)r;}
Ld377ec:;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ecx,180)=edx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Ld3780b:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xd37811)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xd37811);
}
u32 f_d37820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld37820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(0x40c2f68u,0);
esp=esp-0x8u;
eax=M32(0x40c2f6cu,0);
eax=eax-edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esi=esi-edx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3792f;}
Ld37849:;
ecx=M32(0x40c2f70u,0);
edi=(eax+1);
ecx=ecx-edx;
eax=0xfffffffu;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld378ac;}
Ld37866:;
ebx=0xfffffffu;
Ld3786b:;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0xd37874)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=esi&0xfffffff0u;
edx=eax;
eax=(esi+edx);
M32(ebp-0x8u,0)=edx;
esi=M32(ebp,8);
x0=(V){0,0,0,0};
MV(eax,0)=x0;
ecx=M32(0x40c2f6cu,0);
esp=esp+0x4u;
M32(ebp-0x4u,0)=eax;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld378c0;}
Ld37898:;
eax=M32(0x40c2f68u,0);
ecx=ecx-eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0xd378a7)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x4u,0);
goto Ld378ea;
Ld378ac:;
eax=(edx+ecx);
ebx=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ebx=eax;}
{u32 a=ebx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld37934;}
Ld378be:;
goto Ld3786b;
Ld378c0:;
ecx=M32(0x40c2f68u,0);
eax=esi;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0xd378d2)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(0x40c2f6cu,0);
esp=esp+0xcu;
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x4u,0);
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
CP(0xd378ea)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld378ea:;
ecx=M32(0x40c2f68u,0);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld37908;}
Ld378f7:;
eax=M32(0x40c2f70u,0);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xd37908)g_esp=esp;eax=f_7efcb0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Ld37908:;
eax=M32(ebp-0x8u,0);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
M32(0x40c2f68u,0)=eax;
M32(0x40c2f6cu,0)=edi;
ecx=(ebx+eax);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(0x40c2f70u,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Ld3792f:;
CP(0xd37934)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xd37934);
Ld37934:;
CP(0xd37939)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xd37939);
}
u32 f_d37940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Ld37940:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,12);
CP(0xd3794c)g_esp=esp;eax=f_cab0c0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M16(esi,512);
edx=M16(eax,512);
esi=esi-edx;
edx=M16(eax,514);
eax=0;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){eax=edi;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_d37980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld37980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xe8u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,76)=edx;
eax=M32(eax,28);
M32(esp,72)=ecx;
eax=M32(eax,8);
eax=M32(eax,1888);
M32(esp,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld379bc;}
Ld379ac:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,1332));
M8(esp,15)=(u8)ecx;
ecx=M32(esp,72);
goto Ld379c1;
Ld379bc:;
M8(esp,15)=0x0u;
Ld379c1:;
eax=0;
M32(esp,68)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld38549;}
Ld379cf:;
x1=v_d(M32(0x3990c84u,0));
x3=v_d(M32(0x398fe6cu,0));

Ld379e0:;
edi=M32(ecx+eax*4,0);
x2=x3;
M32(esp,52)=edi;
M32(esp,144)=edi;
edx=M32(edi,36);
ecx=M32(edi,32);
eax=edx*0x70u;
M32(esp,64)=ecx;
esi=M32(edi,40);
M32(esp,132)=edx;
M32(esp,136)=esi;
eax=eax+M32(ecx,212);
ecx=(edx+edx*2);
M32(esp,32)=eax;
M32(esp,124)=eax;
eax=M32(esp,64);
eax=M32(eax,224);
eax=(eax+ecx*8);
ecx=M32(edi,4);
M32(esp,128)=eax;
eax=M32(esp,64);
M32(esp,140)=eax;
{u32 a=M32(ecx,248),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M8(ecx,224);
x2=S_subss(x2,v_d(M32(ecx,236)));
M32(esp,28)=ecx;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M8(ecx,225);
x0=S_divss(x0,x1);
M32(esp,100)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M8(ecx,226);
x0=S_divss(x0,x1);
M32(esp,104)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,x1);
x1=x3;
x1=S_subss(x1,v_d(M32(ecx,228)));
M32(esp,108)=x0[0];
if(((i32)fa<=(i32)fb)){goto Ld37ab4;}
Ld37aaa:;
x0=v_d(M32(0x398fc00u,0));
goto Ld37ab7;
Ld37ab4:;
x0=x3;
Ld37ab7:;
esi=M32(ecx,196);
x1=S_mulss(x1,x2);
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
x1=S_mulss(x1,x0);
x0=x3;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
ecx=esi;
x0=S_subss(x0,x1);
x1=x3;
x1=S_subss(x1,x0);
M32(esp,40)=x1[0];
CP(0xd37ae9)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+168);
M32(esp,16)=eax;
eax=M32(esp,28);
eax=M32(eax,196);
ecx=M32(eax,496);
x0=v_q(M64(eax,488));
eax=M16(eax,536);
M32(esp,36)=ecx;
edi=eax;
M32(esp,120)=ecx;
ecx=eax;
M32(esp,48)=ecx;
ecx=M32(esp,28);
edx=ecx;
eax=ecx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(esp,20)=eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=M8(0x3cf925cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M64(esp,80)=v_lo64(x0);
M64(esp,112)=v_lo64(x0);
M32(esp,24)=eax;
if((fa==fb)){goto Ld37b56;}
Ld37b52:;
esi=0;
goto Ld37b8a;
Ld37b56:;
eax=(u8)ecx;
eax=eax^0x811c9dc5u;
ecx=eax*0x1000193u;
eax=M32(esp,24);
eax=(u8)eax;
ecx=ecx^eax;
eax=M32(esp,20);
ecx=ecx*0x1000193u;
eax=(u8)eax;
ecx=ecx^eax;
eax=ecx*0x1000193u;
eax=eax^edx;
esi=eax*0x1000193u;
Ld37b8a:;
{u32 a=M32(esp,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld37c1f;}
Ld37b95:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42cd8a0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld3854f;}
Ld37bae:;
edx=M32(esp,28);
eax=M32(edx,76);
ecx=(eax+152);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld37bc4;}
Ld37bbf:;
ecx=0x3d1e240u;
Ld37bc4:;
eax=M32(edx,196);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,48);
eax=M16(eax,536);
esp-=4;M32(esp,0)=eax;
M32(esp,32)=eax;
CP(0xd37be0)g_esp=esp;eax=f_1443900(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld37c25;}
Ld37be8:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,48);
SG(eax);SG(ebx);CP(0xd37bf5)g_esp=esp;eax=f_1443080(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld37c25;}
Ld37bfd:;
ecx=M32(esp,24);
{u32 a=M32(eax,108),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld37c1f;}
Ld37c06:;
ecx=M32(eax,56);
eax=M32(esp,44);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld37c25;}
Ld37c11:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld37c1f;}
Ld37c15:;
esp-=4;M32(esp,0)=eax;
CP(0xd37c1b)g_esp=esp;eax=f_828460(ecx,0);esp+=8;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld37c25;}
Ld37c1f:;
ecx=0;
M32(esp,20)=ecx;
Ld37c25:;
SG(ebx);SG(edi);CP(0xd37c2a)g_esp=esp;eax=f_c15f60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(esp,80));
ecx=M32(esp,36);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld37c44;}
Ld37c38:;
eax=M32(esp,52);
M64(eax,64)=v_lo64(x0);
M32(eax,72)=ecx;
Ld37c44:;
edx=M32(esp,32);
eax=M32(esp,28);
x1=v_d(M32(eax,232));
eax=M32(esp,16);
M32(esp,24)=x1[0];
eax=M32(eax,0);
M32(edx,0)=eax;
eax=M32(esp,16);
eax=M32(eax,4);
M32(edx,4)=eax;
eax=M32(esp,16);
eax=M32(eax,8);
M32(edx,8)=eax;
eax=M32(esp,16);
eax=M32(eax,36);
M32(edx,12)=eax;
eax=M32(esp,16);
eax=M32(eax,12);
M32(edx,16)=eax;
eax=M32(esp,16);
eax=M32(eax,16);
M32(edx,20)=eax;
eax=M32(esp,16);
eax=M32(eax,20);
M32(edx,24)=eax;
eax=M32(esp,16);
eax=M32(eax,40);
M32(edx,28)=eax;
eax=M32(esp,16);
eax=M32(eax,24);
M32(edx,32)=eax;
eax=M32(esp,16);
eax=M32(eax,28);
M32(edx,36)=eax;
eax=M32(esp,16);
eax=M32(eax,32);
M32(edx,40)=eax;
eax=M32(esp,16);
eax=M32(eax,44);
M32(edx,44)=eax;
eax=M32(esp,108);
M64(edx,48)=v_lo64(x0);
x0=v_q(M64(esp,100));
M64(edx,64)=v_lo64(x0);
x0=(V){0,0,0,0};
M32(edx,72)=eax;
M32(edx,56)=ecx;
M64(edx,96)=v_lo64(x0);
x0=v_q(M64(0x29a4384u,0));
M64(edx,80)=v_lo64(x0);
eax=M32(0x29a438cu,0);
x0=v_d(M32(esp,40));
M32(edx,88)=eax;
eax=M32(esp,20);
M32(edx,76)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld37d2d;}
Ld37d1a:;
edx=M16(eax,288);
ecx=M16(eax,284);
goto Ld37fca;
Ld37d2d:;
{u32 a=M32(0x3cffd1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld37d74;}
Ld37d36:;
ecx=edi;
CP(0xd37d3d)g_esp=esp;eax=f_d23e20(ecx,0);esp+=4;ecx=RG(ecx);
M32(esp,40)=eax;
SG(ebx);CP(0xd37d46)g_esp=esp;eax=f_d25d70(ecx,edx);esp+=4;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,36)=eax;
if((fa==fb)){goto Ld37d5a;}
Ld37d51:;
eax=eax+0xd2u;
M32(esp,36)=eax;
Ld37d5a:;
ecx=M32(esp,40);
ecx=(ecx+ecx*2);
edx=M8(eax+ecx*2,5);
eax=M32(esp,36);
ecx=M8(eax+ecx*2,4);
goto Ld37fca;
Ld37d74:;
eax=M32(esp,48);
{u32 a=edi,b=0x410u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld37ea3;}
Ld37d84:;
ecx=0x410u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld37e96;}
Ld37d92:;
ecx=0x310u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld37e06;}
Ld37d9c:;
if((fa==fb)){goto Ld37dfc;}
Ld37d9e:;
ecx=0x120u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld37dd8;}
Ld37da8:;
if((fa==fb)){goto Ld37dce;}
Ld37daa:;
eax=edi;
{u32 b=0x100u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld37dc4;}
Ld37db3:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld37fae;}
Ld37dbc:;
edx=(eax+60);
goto Ld37fc8;
Ld37dc4:;
edx=0x99u;
goto Ld37fc8;
Ld37dce:;
edx=0x92u;
goto Ld37fc8;
Ld37dd8:;
eax=edi;
{u32 b=0x200u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld37df2;}
Ld37de1:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld37fae;}
Ld37dea:;
edx=(eax+90);
goto Ld37fc8;
Ld37df2:;
edx=0x64u;
goto Ld37fc8;
Ld37dfc:;
edx=0x32u;
goto Ld37fc8;
Ld37e06:;
eax=(edi-0x314u);
{u32 a=eax,b=0x7cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld37fae;}
Ld37e15:;
eax=M8(eax+0xd385dcu,0);
switch(eax){case 0:goto Ld37e5f;case 1:goto Ld37e23;case 2:goto Ld37e82;case 3:goto Ld37e2d;case 4:goto Ld37e55;case 5:goto Ld37df2;case 6:goto Ld37e78;case 7:goto Ld37e37;case 8:goto Ld37e41;case 9:goto Ld37e4b;case 10:goto Ld37e69;case 11:goto Ld37e8c;case 12:goto Ld37fae;default:BADJMP(0xd37e1c,eax);}
Ld37e23:;
edx=0xaau;
goto Ld37fc8;
Ld37e2d:;
edx=0x8cu;
goto Ld37fc8;
Ld37e37:;
edx=0xc4u;
goto Ld37fc8;
Ld37e41:;
edx=0xb4u;
goto Ld37fc8;
Ld37e4b:;
edx=0x78u;
goto Ld37fc8;
Ld37e55:;
edx=0xb6u;
goto Ld37fc8;
Ld37e5f:;
edx=0x95u;
goto Ld37fc8;
Ld37e69:;
edx=0xbdu;
ecx=0x32u;
goto Ld37fca;
Ld37e78:;
edx=0xbeu;
goto Ld37fc8;
Ld37e82:;
edx=0xbfu;
goto Ld37fc8;
Ld37e8c:;
edx=0xa6u;
goto Ld37fc8;
Ld37e96:;
edx=0x64u;
ecx=(edx-0x14u);
goto Ld37fca;
Ld37ea3:;
ecx=0x540u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld37f56;}
Ld37eb1:;
if((fa==fb)){goto Ld37f4f;}
Ld37eb7:;
ecx=0x504u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld37f23;}
Ld37ec1:;
if((fa==fb)){goto Ld37f19;}
Ld37ec3:;
eax=(edi-0x420u);
{u32 a=eax,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld37fae;}
Ld37ed4:;
eax=M8(eax+0xd38670u,0);
switch(eax){case 0:goto Ld37ee2;case 1:goto Ld37ef1;case 2:goto Ld37f00;case 3:goto Ld37f0f;case 4:goto Ld37fae;default:BADJMP(0xd37edb,eax);}
Ld37ee2:;
edx=0x50u;
ecx=0xffu;
goto Ld37fca;
Ld37ef1:;
edx=0x4eu;
ecx=0xffu;
goto Ld37fca;
Ld37f00:;
edx=0x44u;
ecx=0xffu;
goto Ld37fca;
Ld37f0f:;
edx=0x6eu;
goto Ld37fc8;
Ld37f19:;
edx=0xc1u;
goto Ld37fc8;
Ld37f23:;
eax=edi;
{u32 b=0x510u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld37f48;}
Ld37f2c:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld37f3e;}
Ld37f31:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld37fae;}
Ld37f36:;
edx=(eax+119);
goto Ld37fc8;
Ld37f3e:;
edx=0xebu;
goto Ld37fc8;
Ld37f48:;
edx=0xbcu;
goto Ld37fc8;
Ld37f4f:;
edx=0x8fu;
goto Ld37fc8;
Ld37f56:;
ecx=0x610u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld37f99;}
Ld37f60:;
if((fa==fb)){goto Ld37f92;}
Ld37f62:;
eax=(edi-0x550u);
{u32 a=eax,b=0xb0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld37fae;}
Ld37f6f:;
eax=M8(eax+0xd38768u,0);
switch(eax){case 0:goto Ld37f7d;case 1:goto Ld37f8b;case 2:goto Ld37f84;case 3:goto Ld37fc3;case 4:goto Ld37fae;default:BADJMP(0xd37f76,eax);}
Ld37f7d:;
edx=0xdeu;
goto Ld37fc8;
Ld37f84:;
edx=0xb7u;
goto Ld37fc8;
Ld37f8b:;
edx=0xdfu;
goto Ld37fc8;
Ld37f92:;
edx=0x56u;
goto Ld37fc8;
Ld37f99:;
eax=edi;
{u32 b=0x620u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld37fc3;}
Ld37fa2:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld37fbc;}
Ld37fa7:;
{u32 b=0xd0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld37fb5;}
Ld37fae:;
edx=0x80u;
goto Ld37fc8;
Ld37fb5:;
edx=0x1u;
goto Ld37fc8;
Ld37fbc:;
edx=0x55u;
goto Ld37fc8;
Ld37fc3:;
edx=0x28u;
Ld37fc8:;
ecx=0;
Ld37fca:;
eax=M32(esp,32);
x4=v_d(M32(0x398fe6cu,0));
x6=v_d(M32(esp,120));
x7=v_d(M32(esp,116));
M32(eax,60)=0x3f800000u;
eax=(u32)(i32)(i16)(u16)edx;
x2=v_d(M32(0x3cec83cu,0));
x2=S_cvtdq2ps(x2,x2);
edx=M32(esp,32);
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
eax=(u32)(i32)(i16)(u16)ecx;
ecx=M32(esp,20);
x2=S_mulss(x2,v_d(M32(0x398f8a4u,0)));
x5=v_d(M32(esp,112));
x1=S_addss(x1,x4);
M32(esp,20)=x6[0];
MV(esp,80)=x5;
x1=S_mulss(x1,v_d(M32(0x398f848u,0)));
x0=x1;
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_mulss(x0,x1);
x1=v_d(M32(0x3990aacu,0));
x1=S_divss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,x1);
x2=S_minss(x2,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edx,104)=x2[0];
x0=S_divss(x0,v_d(M32(0x3990c84u,0)));
M32(edx,108)=x0[0];
x0=v_d(M32(esp,24));
M32(edx,92)=x0[0];
M32(esp,24)=x7[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld380c5;}
Ld38082:;
eax=M32(ecx,100);
ecx=ecx+0x64u;
eax=M32(eax,12);
{u32 t=eax;CP(0xd3808d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
fp_push(1.0);
ST(1)=ST(0)/ST(1);fp_pop();
edx=M32(esp,32);
M32(esp,56)=0x0u;
M32(esp,60)=0x0u;
x5=MV(esp,80);
x6=v_d(M32(esp,20));
x7=v_d(M32(esp,24));
MF(esp,40)=(float)ST(0);fp_pop();
x3=v_d(M32(esp,40));
goto Ld38340;
Ld380c5:;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,48);
if((fa==fb)){goto Ld380dd;}
Ld380d0:;
x3=v_d(M32(0x398fa30u,0));
goto Ld38287;
Ld380dd:;
eax=0x410u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld381de;}
Ld380eb:;
if((fa==fb)){goto Ld381b7;}
Ld380f1:;
eax=0x310u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3819a;}
Ld380ff:;
if((fa==fb)){goto Ld381b7;}
Ld38105:;
eax=0x120u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3816a;}
Ld3810f:;
if((fa==fb)){goto Ld38162;}
Ld38111:;
{u32 b=0x100u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld38158;}
Ld38119:;
{u32 b=0x10u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld38284;}
Ld38122:;
x3=x4;
Ld38125:;
eax=esi;
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fu;
esi=esi&0x3fu;
Ld38133:;
eax=eax&0xfffffffeu;
esi=esi&0xfffffffeu;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(esp,56)=x0[0];
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
M32(esp,60)=x0[0];
goto Ld38340;
Ld38158:;
x3=v_d(M32(0x398fa30u,0));
goto Ld38125;
Ld38162:;
x3=x4;
goto Ld382e9;
Ld3816a:;
{u32 b=0x200u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3821a;}
Ld38176:;
{u32 b=0x10u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld38284;}
Ld3817f:;
x3=v_d(M32(0x398fa30u,0));
eax=esi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax&0x3fu;
esi=esi&0x3fu;
goto Ld382c5;
Ld3819a:;
edi=edi+0xfffffcecu;
{u32 a=edi,b=0x7cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld38284;}
Ld381a9:;
eax=M8(edi+0xd38834u,0);
switch(eax){case 0:goto Ld380d0;case 1:goto Ld381b7;case 2:goto Ld381c4;case 3:goto Ld3817f;case 4:goto Ld381d1;case 5:goto Ld38284;default:BADJMP(0xd381b0,eax);}
Ld381b7:;
x3=v_d(M32(0x398f9f4u,0));
goto Ld382e9;
Ld381c4:;
x3=v_d(M32(0x398fa60u,0));
goto Ld382e9;
Ld381d1:;
x3=v_d(M32(0x398f9c0u,0));
goto Ld382e9;
Ld381de:;
eax=0x540u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3823f;}
Ld381e8:;
if((fa==fb)){goto Ld380d0;}
Ld381ee:;
eax=0x504u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld38227;}
Ld381f8:;
if((fa==fb)){goto Ld380d0;}
Ld381fe:;
edi=edi+0xfffffbe0u;
{u32 a=edi,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld38284;}
Ld3820c:;
eax=M8(edi+0xd388c4u,0);
switch(eax){case 0:goto Ld3821a;case 1:goto Ld381b7;case 2:goto Ld381c4;case 3:goto Ld38284;default:BADJMP(0xd38213,eax);}
Ld3821a:;
x3=v_d(M32(0x398fab0u,0));
goto Ld382e9;
Ld38227:;
{u32 b=0x510u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld381b7;}
Ld3822f:;
{u32 b=0x10u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld381c4;}
Ld38234:;
{u32 b=0x10u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld380d0;}
Ld3823d:;
goto Ld38284;
Ld3823f:;
eax=0x610u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3826b;}
Ld38249:;
if((fa==fb)){goto Ld380d0;}
Ld3824f:;
edi=edi+0xfffffab0u;
{u32 a=edi,b=0xb0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld38284;}
Ld3825d:;
eax=M8(edi+0xd389b4u,0);
switch(eax){case 0:goto Ld380d0;case 1:goto Ld381b7;case 2:goto Ld38284;default:BADJMP(0xd38264,eax);}
Ld3826b:;
{u32 b=0x620u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld382e1;}
Ld38273:;
{u32 b=0x10u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld382e1;}
Ld38278:;
{u32 b=0xd0u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld38162;}
Ld38284:;
x3=x4;
Ld38287:;
eax=esi;
edi=0x100u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax&0x3fu;
esi=esi&0x3fu;
{u16 a=(u16)ecx,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld38133;}
Ld382a3:;
edi=0x110u;
{u16 a=(u16)ecx,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld38133;}
Ld382b1:;
edi=0x350u;
{u16 a=(u16)ecx,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld382c5;}
Ld382bb:;
edi=0x210u;
{u16 a=(u16)ecx,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld382f7;}
Ld382c5:;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(esp,56)=x0[0];
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
M32(esp,60)=x0[0];
goto Ld38340;
Ld382e1:;
x3=v_d(M32(0x398fae0u,0));
Ld382e9:;
eax=esi;
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fu;
esi=esi&0x3fu;
Ld382f7:;
x0=v_d(M32(eax*4+0x29a47a0u,0));
x2=x5;
x1=v_d(M32(esi*4+0x29a47a0u,0));
x2=S_addss(x2,x7);
x0=S_addss(x0,x0);
x1=S_addss(x1,x1);
x2=S_addss(x2,x6);
x0=S_subss(x0,x4);
x1=S_subss(x1,x4);
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,x2);
x1=S_mulss(x1,x2);
M32(esp,56)=x0[0];
M32(esp,60)=x1[0];
Ld38340:;
x0=x3;
eax=M32(esp,56);
x0=S_mulss(x0,x5);
x1=(V){0,0,0,0};
ecx=M32(esp,60);
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
x2=(V){0,0,0,0};
M32(edx,96)=eax;
M32(edx,80)=x0[0];
x0=x3;
x0=S_mulss(x0,x7);
M32(edx,100)=ecx;
ecx=(esp+152);
x3=S_mulss(x3,x6);
M32(edx,84)=x0[0];
x0=v_d(M32(0x398fc00u,0));
x6=S_mulss(x6,x0);
x5=S_mulss(x5,x0);
x7=S_mulss(x7,x0);
x0=x6;
x0=S_addss(x0,x1);
M32(edx,88)=x3[0];
x4=x5;
M32(esp,24)=x6[0];
x3=x7;
M32(esp,28)=x7[0];
x4=S_addss(x4,x1);
x3=S_addss(x3,x1);
M32(esp,196)=x0[0];
x2=S_subss(x2,x5);
x0=(V){0,0,0,0};
x1=S_subss(x1,x7);
x0=S_subss(x0,x6);
MV(esp,84)=x5;
x4=S_unpcklps(x4,x3);
x2=S_unpcklps(x2,x1);
M32(esp,184)=x0[0];
eax=M32(esp,184);
M32(esp,160)=eax;
eax=M32(esp,196);
M32(esp,172)=eax;
eax=(esp+212);
esp-=4;M32(esp,0)=eax;
M64(esp,156)=v_lo64(x2);
M64(esp,168)=v_lo64(x4);
CP(0xd3841c)g_esp=esp;eax=f_dec230(ecx,0);esp+=12;ecx=RG(ecx);
eax=M32(esp,128);
x0=MV(esp,208);
edi=M32(esp,52);
x1=v_d(M32(esp,24));
MV(eax,0)=x0;
x0=v_q(M64(esp,224));
M64(eax,16)=v_lo64(x0);
x0=v_d(M32(esp,20));
M32(esp,204)=x0[0];
x0=MV(esp,80);
eax=M32(esp,204);
x0=S_unpcklps(x0,x1);
M64(edi,52)=v_lo64(x0);
M32(edi,60)=eax;
eax=M32(edi,28);
x0=v_d(M32(edi,52));
eax=M32(eax,152);
{double a=v_f(x0),b=MF(eax,36);da=a;db=b;}
if((da>=db)){goto Ld3849a;}
Ld38480:;
x0=v_d(M32(edi,56));
{double a=v_f(x0),b=MF(eax,40);da=a;db=b;}
if((da>=db)){goto Ld3849a;}
Ld3848b:;
x0=v_d(M32(edi,60));
{double a=v_f(x0),b=MF(eax,44);da=a;db=b;}
if((da>=db)){goto Ld3849a;}
Ld38496:;
edx=(edx&0xffffff00u)|(u8)(0);
goto Ld3849c;
Ld3849a:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
Ld3849c:;
ecx=M32(edi,44);
eax=ecx;
eax=eax&0xfffffdffu;
ecx=ecx|0x200u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){ecx=eax;}
eax=M32(esp,64);
M32(edi,44)=ecx;
{u32 t=(eax+92),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(esp,32);
M32(eax,60)=0x37d1b717u;
{u8 a=M8(0x3cffd7cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(edi,28);
edi=M32(edi,48);
if((fa==fb)){goto Ld384ff;}
Ld384d6:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ld38519;}
Ld384da:;
ecx=M32(esi,236);
eax=0x88888889u;
ecx=ecx-M32(esi,232);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld38519;}
Ld384fd:;
goto Ld38503;
Ld384ff:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ld38519;}
Ld38503:;
eax=M32(esp,52);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
ecx=(esi+232);
esp-=4;M32(esp,0)=edi;
CP(0xd38519)g_esp=esp;eax=f_1cef570(ecx,0);esp+=20;
Ld38519:;
ecx=(esp+124);
CP(0xd38522)g_esp=esp;eax=f_d2e460(ecx,0);esp+=4;edx=RG(edx);
eax=M32(esp,68);
x3=v_d(M32(0x398fe6cu,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(M32(0x3990c84u,0));
ecx=M32(esp,72);
M32(esp,68)=eax;
{u32 a=eax,b=M32(esp,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld379e0;}
Ld38549:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ld3854f:;
esp-=4;M32(esp,0)=0x42cd8a0u;
CP(0xd38559)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42cd8a0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld37bae;}
Ld38569:;
esp-=4;M32(esp,0)=0x2871080u;
M32(0x3d1e240u,0)=0x0u;
M32(0x3d1e250u,0)=0x0u;
M32(0x3d1e254u,0)=0xfu;
CP(0xd38591)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x42cd8a0u;
CP(0xd3859e)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld37bae;
}
