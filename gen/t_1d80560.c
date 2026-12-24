#include "web.h"
u32 f_704710(u32,u32);
u32 f_704b60(u32,u32);
u32 f_7053e0(u32,u32);
u32 f_718580(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719470(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_7359e0(u32,u32);
u32 f_760dc0(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_7eb0b0(u32,u32);
u32 f_7ec960(u32,u32);
u32 f_84b720(u32,u32);
u32 f_852300(u32,u32);
u32 f_8d7170(u32,u32);
u32 f_9f7b40(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_bb2190(u32,u32);
u32 f_bb5440(u32,u32);
u32 f_bbaee0(u32,u32);
u32 f_1108670(u32,u32);
u32 f_11f5190(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc2c80(u32,u32);
u32 f_1d7d8b0(u32,u32);
u32 f_1d7f3e0(u32,u32);
u32 f_1d7fff0(u32,u32);
u32 f_1d809f0(u32,u32);
u32 f_1d80e40(u32,u32);
u32 f_1d81040(u32,u32);
u32 f_1d81060(u32,u32);
u32 f_1d81390(u32,u32);
u32 f_1d83130(u32,u32);
u32 f_1d83230(u32,u32);
u32 f_1d83290(u32,u32);
u32 f_1d83460(u32,u32);
u32 f_1d83510(u32,u32);
u32 f_1d836b0(u32,u32);
u32 f_1d83850(u32,u32);
u32 f_1d83a50(u32,u32);
u32 f_1d86f60(u32,u32);
u32 f_1d873e0(u32,u32);
u32 f_1d876c0(u32,u32);
u32 f_1d87a10(u32,u32);
u32 f_1d87bd0(u32,u32);
u32 f_1d87d70(u32,u32);
u32 f_1d88190(u32,u32);
u32 f_1d8c140(u32,u32);
u32 f_1d8c870(u32,u32);
u32 f_1d8cfa0(u32,u32);
u32 f_1d91d60(u32,u32);
u32 f_1d92700(u32,u32);
u32 f_1d92860(u32,u32);
u32 f_1d92dd0(u32,u32);
u32 f_1d92e70(u32,u32);
u32 f_1d92f50(u32,u32);
u32 f_1d933f0(u32,u32);
u32 f_1d93d40(u32,u32);
u32 f_1d94080(u32,u32);
u32 f_1d940d0(u32,u32);
u32 f_1d94140(u32,u32);
u32 f_1d946d0(u32,u32);
u32 f_1d948a0(u32,u32);
u32 f_1d969e0(u32,u32);
u32 f_1d97e00(u32,u32);
u32 f_1d97fa0(u32,u32);
u32 f_1d98180(u32,u32);
u32 f_1d98f00(u32,u32);
u32 f_1d993f0(u32,u32);
u32 f_1d998f0(u32,u32);
u32 f_1d99b40(u32,u32);
u32 f_1d99d80(u32,u32);
u32 f_1d9a110(u32,u32);
u32 f_1d9a5c0(u32,u32);
u32 f_1d9ad40(u32,u32);
u32 f_1d9b960(u32,u32);
u32 f_1daac90(u32,u32);
u32 f_1dab740(u32,u32);
u32 f_1dade50(u32,u32);
u32 f_1dafc60(u32,u32);
u32 f_1dafe00(u32,u32);
u32 f_1db5590(u32,u32);
u32 f_1dba390(u32,u32);
u32 f_1dba610(u32,u32);
u32 f_1ddb030(u32,u32);
u32 f_1ddb390(u32,u32);
u32 f_1ddbb20(u32,u32);
u32 f_1ddee00(u32,u32);
u32 f_26885d0(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_1d80560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d80560:;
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
esp-=4;M32(esp,0)=0x27fa712u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xb0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
edi=ecx;
M32(ebp-0x4u,0)=0x3u;
{u8 a=M8(0x3d18b4cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d80651;}
L1d805ac:;
M32(ebp-0x38u,0)=0x0u;
esp-=4;M32(esp,0)=0x50u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0xfu;
M8(ebp-0x38u,0)=0x0u;
SG(ebx);CP(0x1d805cc)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x388af80u,0);
ecx=eax;
M32(ebp-0x28u,0)=0x42u;
M32(ebp-0x24u,0)=0x4fu;
esp=esp+0x4u;
MV(ecx,0)=x0;
x0=MV(0x388af90u,0);
MV(ecx,16)=x0;
x0=MV(0x388afa0u,0);
MV(ecx,32)=x0;
x0=MV(0x388afb0u,0);
MV(ecx,48)=x0;
eax=(eax&0xffff0000u)|(u16)(M16(0x388afc0u,0));
M16(ecx,64)=(u16)eax;
M8(ecx,66)=0x0u;
M32(ebp-0x38u,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
ecx=M32(ebx,104);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d809c3;}
L1d8062a:;
eax=M32(ecx,0);
edx=(ebp-0x38u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,8);CP(0x1d80633)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp-0x24u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1d8090f;}
L1d8063f:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1d8064c)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L1d8090f;
L1d80651:;
{u32 a=M32(ebx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d80759;}
L1d8065b:;
eax=(ebx+20);
esp-=4;M32(esp,0)=eax;
edx=(ebx+12);
ecx=(ebp-0x38u);
CP(0x1d8066a)g_esp=esp;eax=f_bbaee0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x6u;
eax=M32(ebp-0x38u,0);
M32(ebx,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d80722;}
L1d8067f:;
{u8 a=M8(0x3d14b0cu,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d806a7;}
L1d80687:;
M32(ebp-0x18u,0)=0x4567c54u;
eax=M32(ebp-0x18u,0);
eax=eax-0xc37f54u;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14b0cu,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1d806a4)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L1d806a7:;
esp=esp-0x18u;
esi=esp;
esp-=4;M32(esp,0)=0x30u;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
SG(ebx);CP(0x1d806c7)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=0x21u;
esp=esp+0x4u;
M32(esi,20)=0x2fu;
x0=MV(0x392fd30u,0);
MV(eax,0)=x0;
x0=MV(0x392fd40u,0);
MV(eax,16)=x0;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x392fd50u,0));
M8(eax,32)=(u8)ecx;
ecx=(ebx+68);
M8(eax,33)=0x0u;
M32(esi,0)=eax;
SG(ebx);SG(edi);CP(0x1d80704)g_esp=esp;eax=f_7eb0b0(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1d8090f;}
L1d80710:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1d8071d)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L1d8090f;
L1d80722:;
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1d80759;}
L1d8072e:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1d8074c;}
L1d8073b:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d809c8;}
L1d8074c:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x1d80756)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1d80759:;
eax=(edi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d80784;}
L1d80761:;
switch(eax){case 0:goto L1d80768;case 1:goto L1d80776;case 2:goto L1d8076f;case 3:goto L1d80784;case 4:goto L1d8077d;default:BADJMP(0x1d80761,eax);}
L1d80768:;
ecx=0x1u;
goto L1d80787;
L1d8076f:;
ecx=0x2u;
goto L1d80787;
L1d80776:;
ecx=0x3u;
goto L1d80787;
L1d8077d:;
ecx=0x4u;
goto L1d80787;
L1d80784:;
ecx=ecx|0xffffffffu;
L1d80787:;
eax=M32(esi,8);
x0=v_q(M64(esi,0));
M32(ebp-0x28u,0)=eax;
eax=(ebp-0x88u);
M64(ebp-0x30u,0)=v_lo64(x0);
M32(ebp-0x24u,0)=ecx;
M8(ebp-0x20u,0)=0x0u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x64u,0)=0x0u;
M8(ebp-0x4u,0)=0x9u;
ecx=M32(ebx,64);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d807cb;}
L1d807bb:;
eax=M32(ecx,0);
edx=(ebp-0x88u);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,0);
{u32 t=eax;CP(0x1d807c8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x64u,0)=eax;
L1d807cb:;
eax=(ebp-0x60u);
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x14u,0)=eax;
M8(ebp-0x4u,0)=0xbu;
ecx=M32(ebx,104);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d807f0;}
L1d807e3:;
eax=M32(ecx,0);
edx=(ebp-0x60u);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,0);
{u32 t=eax;CP(0x1d807ed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x3cu,0)=eax;
L1d807f0:;
M32(ebp-0x9cu,0)=0x0u;
esp-=4;M32(esp,0)=0x58u;
M8(ebp-0x4u,0)=0xdu;
SG(ebx);CP(0x1d80805)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d809a7;}
L1d80812:;
eax=(ebp-0x88u);
M32(edi,0)=0x392fc94u;
esp-=4;M32(esp,0)=eax;
ecx=(edi+8);
CP(0x1d80827)g_esp=esp;eax=f_704b60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(ebp-0x60u);
ecx=(edi+48);
esp-=4;M32(esp,0)=eax;
CP(0x1d80833)g_esp=esp;eax=f_704b60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x9cu,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d80857;}
L1d80840:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(ebp-0x60u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1d80850)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x3cu,0)=0x0u;
L1d80857:;
ecx=M32(ebp-0x64u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d80878;}
L1d8085e:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(ebp-0x88u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1d80871)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x64u,0)=0x0u;
L1d80878:;
esp=esp-0x28u;
esi=esp;
M32(ebp-0x14u,0)=esi;
M32(esi,36)=0x0u;
M8(ebp-0x4u,0)=0x10u;
ecx=edi;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
{u32 t=eax;CP(0x1d80894)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp-0x8u;
M32(esi,36)=eax;
ecx=esp;
M8(ebp-0x4u,0)=0xfu;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(ebx,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d808b8;}
L1d808b4:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1d808b8:;
eax=M32(ebx,20);
esp=esp-0x8u;
M32(ecx,0)=eax;
eax=M32(ebx,24);
M32(ecx,4)=eax;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(ebx,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d808e0;}
L1d808dc:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1d808e0:;
eax=M32(ebx,12);
edx=M32(ebx,8);
M32(ecx,0)=eax;
eax=M32(ebx,16);
M32(ecx,4)=eax;
ecx=(ebp-0x30u);
SG(esi);CP(0x1d808f6)g_esp=esp;eax=f_1d7f3e0(ecx,edx);esp+=4;
edx=M32(edi,0);
eax=(ebp-0xc0u);
esp=esp+0x38u;
ecx=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x1d8090f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d8090f:;
esi=M32(ebx,16);
edi=edi|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d80938;}
L1d80919:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d80938;}
L1d80922:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d80928)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d80938;}
L1d80931:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d80938)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d80938:;
esi=M32(ebx,24);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8095d;}
L1d8093f:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d8095d;}
L1d80948:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d8094e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1d8095d;}
L1d80956:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d8095d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d8095d:;
ecx=M32(ebx,64);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8097c;}
L1d80964:;
edx=M32(ecx,0);
eax=(ebx+28);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x1d80975)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebx,64)=0x0u;
L1d8097c:;
ecx=M32(ebx,104);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d80994;}
L1d80983:;
edx=M32(ecx,0);
eax=(ebx+68);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x1d80994)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d80994:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1d809a7:;
ecx=(ebp-0x94u);
CP(0x1d809b2)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x94u);
esp-=4;M32(esp,0)=eax;
CP(0x1d809c3)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1d809c3:;
CP(0x1d809c8)g_esp=esp;eax=f_26885d0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1d809c8);
L1d809c8:;
SG(ebx);SG(edi);CP(0x1d809cd)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1d809cd);
}
u32 f_1d809f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d809f0:;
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
esp-=4;M32(esp,0)=0x27fa751u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x50u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x14u,0)=0x0u;
edx=M32(ebx,8);
M32(ebp-0x4u,0)=0x0u;
{u32 a=edx,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d80a79;}
L1d80a39:;
{u8 a=M8(0x3d14b0cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d80a62;}
L1d80a42:;
M32(ebp-0x14u,0)=0x44ad54cu;
eax=M32(ebp-0x14u,0);
eax=eax-0xc68f5cu;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14b0cu,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1d80a5f)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L1d80a62:;
esp=esp-0x8u;
eax=esp;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
goto L1d80c4e;
L1d80a79:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d80bfd;}
L1d80a81:;
M8(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x1bu);
if(!((i32)fr<0)){goto L1d80a9a;}
L1d80a8a:;
{u32 a=edx;u32 r=0-a;edx=r;}
CP(0x1d80a91)g_esp=esp;eax=f_718580(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(eax-0x1u,0)=0x2du;
ecx=(eax-0x1u);
goto L1d80aa1;
L1d80a9a:;
CP(0x1d80a9f)g_esp=esp;eax=f_718580(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L1d80aa1:;
eax=(ebp-0x1bu);
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d80acd;}
L1d80ac1:;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x48u);
CP(0x1d80acd)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L1d80acd:;
M32(ebp-0x14u,0)=0x6u;
esp-=4;M32(esp,0)=0x16u;
esp-=4;M32(esp,0)=0x37b99d4u;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x48u);
M8(ebp-0x4u,0)=0x2u;
CP(0x1d80ae9)g_esp=esp;eax=f_7053e0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
x0=MV(eax,0);
M32(ebp-0x14u,0)=0xfu;
MV(ebp-0x60u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x50u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1d80b62;}
L1d80b33:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1d80b51;}
L1d80b40:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d80c92;}
L1d80b51:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x1d80b5b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x1u;
L1d80b62:;
{u8 a=M8(0x3d14b0cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
if((fa==fb)){goto L1d80baa;}
L1d80b7d:;
M32(ebp-0x18u,0)=0x44c5d7cu;
eax=(ebp-0x60u);
ecx=M32(ebp-0x18u,0);
ecx=ecx-0xc81760u;
{u32 a=M32(ebp-0x4cu,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=M32(ebp-0x60u,0);}
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14b0cu,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1d80ba7)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d80baa:;
esp=esp-0x18u;
eax=(ebp-0x60u);
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0x1d80bb8)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=(esi+40);
SG(ebx);SG(edi);CP(0x1d80bc0)g_esp=esp;eax=f_7eb0b0(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1d80c55;}
L1d80bd0:;
ecx=M32(ebp-0x60u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1d80bee;}
L1d80bdd:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d80c97;}
L1d80bee:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0x1d80bf8)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L1d80c55;
L1d80bfd:;
{u8 a=M8(0x3d14b0cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d80c26;}
L1d80c06:;
M32(ebp-0x18u,0)=0x44da452u;
eax=M32(ebp-0x18u,0);
eax=eax-0xc95e0eu;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3d14b0cu,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1d80c23)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L1d80c26:;
esp=esp-0x8u;
ecx=esp;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(ebx,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d80c43;}
L1d80c3f:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1d80c43:;
eax=M32(ebx,12);
M32(ecx,0)=eax;
eax=M32(ebx,16);
M32(ecx,4)=eax;
L1d80c4e:;
ecx=esi;
CP(0x1d80c55)g_esp=esp;eax=f_7ec960(ecx,edx);esp+=12;edx=RG(edx);
L1d80c55:;
esi=M32(ebx,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d80c7d;}
L1d80c5c:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d80c7d;}
L1d80c68:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d80c6e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1d80c7d;}
L1d80c76:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d80c7d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d80c7d:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1d80c92:;
SG(ebx);SG(edi);CP(0x1d80c97)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1d80c97);
L1d80c97:;
SG(ebx);SG(edi);CP(0x1d80c9c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x1d80c9c);
}
u32 f_1d80ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d80ca0:;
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
esp-=4;M32(esp,0)=0x27fa79eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x20u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
M32(esi,36)=0x0u;
esp-=4;M32(esp,0)=0x60u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1d80cef)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d80e1e;}
L1d80cfd:;
M32(ebp-0x1cu,0)=eax;
M32(eax,0)=0x392fcc4u;
edi=(eax+8);
x0=MV(ebx,8);
M32(ebp-0x20u,0)=edi;
MV(edi,0)=x0;
eax=M32(ebx,24);
M32(edi,16)=eax;
M32(edi,20)=0x0u;
M32(edi,24)=0x0u;
eax=M32(ebx,28);
M32(edi,20)=eax;
eax=M32(ebx,32);
M32(edi,24)=eax;
M32(ebx,28)=0x0u;
M32(ebx,32)=0x0u;
M32(edi,28)=0x0u;
M32(edi,32)=0x0u;
eax=M32(ebx,36);
M32(edi,28)=eax;
eax=M32(ebx,40);
M32(edi,32)=eax;
M32(ebx,36)=0x0u;
M32(ebx,40)=0x0u;
ecx=(edi+40);
M32(ecx,36)=0x0u;
M32(ebp-0x24u,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
edx=M32(ebx,84);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d80d8d;}
L1d80d81:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
eax=M32(eax,0);
{u32 t=eax;CP(0x1d80d8a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,76)=eax;
L1d80d8d:;
eax=M32(ebx,88);
M32(edi,80)=eax;
ecx=M32(ebx,84);
eax=M32(ebp-0x14u,0);
M32(esi,36)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d80db8;}
L1d80da0:;
edx=M32(ecx,0);
eax=(ebx+48);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x1d80db1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebx,84)=0x0u;
L1d80db8:;
esi=M32(ebx,40);
edi=edi|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d80de1;}
L1d80dc2:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d80de1;}
L1d80dcb:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d80dd1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d80de1;}
L1d80dda:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d80de1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d80de1:;
esi=M32(ebx,32);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d80e06;}
L1d80de8:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d80e06;}
L1d80df1:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d80df7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1d80e06;}
L1d80dff:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d80e06)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d80e06:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=92;SG(ecx);SG(edx);return eax;
L1d80e1e:;
ecx=(ebp-0x30u);
CP(0x1d80e26)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x30u);
esp-=4;M32(esp,0)=eax;
CP(0x1d80e34)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1d80e34);
}
u32 f_1d80e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d80e40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa7ebu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
M32(esi,36)=0x0u;
esp-=4;M32(esp,0)=0x58u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1d80e7b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d80f9e;}
L1d80e88:;
M32(ebp-0x18u,0)=edi;
M32(edi,0)=0x392fce0u;
ecx=(edi+8);
x0=MV(ebp,8);
M32(ebp-0x1cu,0)=ecx;
MV(ecx,0)=x0;
eax=M32(ebp,24);
M32(ecx,16)=eax;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x0u;
eax=M32(ebp,28);
M32(ecx,20)=eax;
eax=M32(ebp,32);
M32(ecx,24)=eax;
M32(ebp,28)=0x0u;
M32(ebp,32)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
eax=M32(ebp,36);
M32(ecx,28)=eax;
eax=M32(ebp,40);
M32(ecx,32)=eax;
M32(ebp,36)=0x0u;
M32(ebp,40)=0x0u;
edx=(ecx+40);
M32(edx,36)=0x0u;
M32(ebp-0x10u,0)=edx;
M8(ebp-0x4u,0)=0x5u;
ecx=M32(ebp,84);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d80f1c;}
L1d80f0c:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,0);
{u32 t=eax;CP(0x1d80f13)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x10u,0);
M32(ecx,36)=eax;
ecx=M32(ebp,84);
L1d80f1c:;
M32(esi,36)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d80f3b;}
L1d80f23:;
edx=M32(ecx,0);
eax=(ebp+48);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x1d80f34)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp,84)=0x0u;
L1d80f3b:;
esi=M32(ebp,40);
edi=edi|0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d80f64;}
L1d80f45:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d80f64;}
L1d80f4e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d80f54)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d80f64;}
L1d80f5d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d80f64)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d80f64:;
esi=M32(ebp,32);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d80f89;}
L1d80f6b:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d80f89;}
L1d80f74:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d80f7a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1d80f89;}
L1d80f82:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d80f89)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d80f89:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=84;SG(edx);return eax;
L1d80f9e:;
ecx=(ebp-0x28u);
CP(0x1d80fa6)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x1d80fb4)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1d80fb4);
}
u32 f_1d80fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1d80fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d90u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(edi,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81023;}
L1d80fe2:;
edx=M32(edi,16);
esp-=4;M32(esp,0)=ecx;
SG(edi);CP(0x1d80feb)g_esp=esp;eax=f_1d81390(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,20);
eax=0x66666667u;
ecx=ecx-M32(edi,12);
esp=esp+0x4u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1d8100e)g_esp=esp;eax=f_9f7b40(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(edi,12)=0x0u;
M32(edi,16)=0x0u;
M32(edi,20)=0x0u;
L1d81023:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1d81040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1d81040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
SG(edi);CP(0x1d8104f)g_esp=esp;eax=f_1d81390(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1d81060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d81060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa820u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
M32(ebp-0x18u,0)=esi;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d810f3;}
L1d81097:;
esp-=4;M32(esp,0)=0x50u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp,12)=esi;
CP(0x1d810a4)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
M32(esi,8)=0x0u;
ecx=(esi+12);
M8(ebp-0x4u,0)=0x2u;
SG(ebx);SG(edi);CP(0x1d810c7)g_esp=esp;eax=f_1108670(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(esi+20);
CP(0x1d810cf)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
M32(esi,68)=0x0u;
M32(esi,72)=0x0u;
M32(esi,76)=0x0u;
esi=esi+0x50u;
M8(ebp-0x4u,0)=0x0u;
M32(ebp-0x14u,0)=esi;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1d81097;}
L1d810f3:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=esi;
SG(edi);CP(0x1d810fd)g_esp=esp;eax=f_1d81390(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
eax=esi;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_1d81120(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1d81120:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x392fcb0u;
if(((i8)fr==0)){goto L1d81157;}
L1d81147:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1d81154)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1d81157:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d81170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d81170:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa830u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
{u32 a=M32(ebp,8),b=0x3333333u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=esp;
M32(ebp-0x20u,0)=edi;
if((fa>fb)){goto L1d81380;}
L1d811a3:;
ecx=M32(edi,4);
eax=0x66666667u;
ecx=ecx-M32(edi,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(edi,8);
ecx=ecx-M32(edi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x1cu,0)=eax;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x3333333u;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d81342;}
L1d811e5:;
eax=0x3333333u;
L1d811ea:;
M32(ebp-0x14u,0)=eax;
L1d811ed:;
eax=(eax+eax*4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
M32(ebp-0x24u,0)=eax;
SG(ebx);CP(0x1d811fc)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x1cu,0);
esi=eax;
eax=M32(ebp,12);
esp=esp+0x4u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x18u,0)=esi;
ecx=(edx+edx*4);
eax=M8(eax,0);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax-edx;
ecx=ecx+esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x1cu,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);CP(0x1d8122e)g_esp=esp;eax=f_1d81060(ecx,edx);esp+=16;
edx=M32(edi,4);
eax=esi;
ecx=M32(edi,0);
M32(ebp-0x1cu,0)=edx;
M32(ebp,12)=eax;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d812d6;}
L1d81243:;
edx=(ecx+8);
esi=esi+0x8u;

L1d81250:;
eax=M32(ecx,0);
edi=M32(ebp,12);
M32(ecx,0)=0x0u;
M32(edi,0)=eax;
M32(esi-0x4u,0)=0x0u;
M32(esi,0)=0x0u;
eax=M32(edx-0x4u,0);
M32(esi-0x4u,0)=eax;
eax=M32(edx,0);
M32(esi,0)=eax;
M32(edx-0x4u,0)=0x0u;
M32(edx,0)=0x0u;
eax=M32(edx,4);
M32(esi,4)=eax;
{u32 a=AADD32((eax+40),1);u32 r=a+1;(void)r;}
eax=M32(edx,8);
esi=(esi+80);
M32(esi-0x48u,0)=eax;
edx=(edx+80);
x0=MV(edx-0x44u,0);
ecx=ecx+0x50u;
MV(esi-0x44u,0)=x0;
x0=MV(edx-0x34u,0);
MV(esi-0x34u,0)=x0;
x0=MV(edx-0x24u,0);
MV(esi-0x24u,0)=x0;
x0=v_q(M64(edx-0x14u,0));
M64(esi-0x14u,0)=v_lo64(x0);
eax=M32(edx-0xcu,0);
M32(esi-0xcu,0)=eax;
eax=edi;
edi=M32(ebp-0x20u,0);
eax=eax+0x50u;
M32(ebp,12)=eax;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d81250;}
L1d812d6:;
esp-=4;M32(esp,0)=ecx;
edx=eax;
ecx=eax;
SG(edi);CP(0x1d812e0)g_esp=esp;eax=f_1d81390(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(edi,0);
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81314;}
L1d812e9:;
edx=M32(edi,4);
esp-=4;M32(esp,0)=ecx;
SG(edi);CP(0x1d812f2)g_esp=esp;eax=f_1d81390(ecx,edx);esp+=4;edx=RG(edx);
esi=M32(edi,0);
eax=0x66666667u;
ecx=M32(edi,8);
esp=esp+0x4u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x1d81314)g_esp=esp;eax=f_9f7b40(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1d81314:;
eax=M32(ebp,8);
ecx=M32(ebp-0x18u,0);
M32(edi,0)=ecx;
eax=(eax+eax*4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
M32(edi,4)=eax;
eax=M32(ebp-0x24u,0);
eax=eax+ecx;
ecx=M32(ebp-0xcu,0);
M32(edi,8)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1d81342:;
eax=(edx+ecx);
ecx=M32(ebp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1d81353;}
L1d8134c:;
eax=ecx;
goto L1d811ea;
L1d81353:;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0x3333333u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d81385;}
L1d8135d:;
goto L1d811ed;
L1d81380:;
CP(0x1d81385)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1d81385);
L1d81385:;
CP(0x1d8138a)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x1d8138a);
}
u32 f_1d81362(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};
L1d81362:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1d8136c)g_esp=esp;eax=f_1d81040(ecx,0);esp+=12;edx=RG(edx);
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1d81377)g_esp=esp;eax=f_9f7b40(0,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x1d81380)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
CP(0x1d81385)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1d81385);
}
u32 f_1d81390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d81390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e75a0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d81425;}
L1d813b0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=(ecx+12);

L1d813c0:;
M32(ebp-0x4u,0)=0x0u;
eax=eax|0xffffffffu;
ecx=M32(esi,0);
ecx=ecx+0x28u;
{u32 b=eax,a=AADD32((ecx),b);u32 r=a+b;(void)r;eax=a;}
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1d813dd;}
L1d813d6:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1d813dd)g_esp=esp;eax=f_760dc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
L1d813dd:;
M32(ebp-0x4u,0)=0xffffffffu;
edi=M32(esi-0x4u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8140c;}
L1d813eb:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d8140c;}
L1d813f5:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d813fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d8140c;}
L1d81405:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1d8140c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d8140c:;
ecx=M32(esi-0xcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81419;}
L1d81413:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0x1d81419)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d81419:;
esi=esi+0x50u;
eax=(esi-0xcu);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d813c0;}
L1d81423:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L1d81425:;
ecx=M32(ebp-0xcu,0);
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d81450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1d81450:;
eax=0x3d57590u;
esp+=4;g_esp=esp;return eax;
}
u32 f_1d81460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1d81460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,12);
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
esp-=4;M32(esp,0)=edi;
esp=esp-0x8u;
edi=ecx;
ecx=M32(ebp,8);
edx=esp;
esp-=4;M32(esp,0)=esi;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ecx,4);
M32(edx,4)=eax;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
ecx=(edi+8);
SG(edi);CP(0x1d814a7)g_esp=esp;eax=f_1d809f0(ecx,0);esp+=16;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1d814b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1d814b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2704c55u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x58u;
ebx=ecx;
SG(ebx);CP(0x1d814d7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81548;}
L1d814e0:;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
edi=(esi+8);
M32(esi,0)=0x392fc94u;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x18u,0)=edi;
M32(edi,36)=0x0u;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(ebx,44);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81513;}
L1d8150b:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,0);CP(0x1d81510)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,36)=eax;
L1d81513:;
edi=edi+0x28u;
M32(ebp-0x18u,0)=edi;
M32(edi,36)=0x0u;
M8(ebp-0x4u,0)=0x3u;
ecx=M32(ebx,84);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81533;}
L1d8152b:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,0);CP(0x1d81530)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,36)=eax;
L1d81533:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1d81548:;
ecx=(ebp-0x24u);
CP(0x1d81550)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x1d8155e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1d8155e);
}
u32 f_1d81560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1d81560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+8);
CP(0x1d81583)g_esp=esp;eax=f_1d7fff0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d81599;}
L1d81589:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1d81596)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1d81599:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1d815b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1d815b0:;
eax=0x3d57554u;
esp+=4;g_esp=esp;return eax;
}
u32 f_1d815c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto L1d815c0;
L1d802e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa681u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(eax,0);
edi=ecx;
eax=M32(0x432b818u,0);
M32(ebp-0x18u,0)=edi;
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1d80509;}
L1d8031c:;
{u32 t=M32(0x432b85cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x44u);
{u32 t=M32(0x432b858u,0);esp-=4;M32(esp,0)=t;}
CP(0x1d80330)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x2cu);
ebx=M32(edi,20);
M32(ebp-0x1cu,0)=ebx;
SG(ebx);CP(0x1d80345)g_esp=esp;eax=f_84b720(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0;
M8(ebp-0x4u,0)=0x2u;
esi=M32(ebx,0);
eax=0x66666667u;
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebx,4);
ebx=0xffffffffu;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1d80452;}
L1d80371:;
edi=0;
M32(ebp-0x10u,0)=edi;
L1d80376:;
eax=M32(edi+esi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d80382;}
L1d8037e:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1d80382:;
ecx=M32(edi+esi,4);
esi=M32(edi+esi,8);
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x30u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d80398;}
L1d80394:;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
L1d80398:;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x20u,0)=esi;
M8(ebp-0x4u,0)=0x4u;
edx=M32(ebp-0x2cu,0);
eax=M32(edx,4);
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d803c6;}
L1d803ad:;
M32(eax,0)=ecx;
M32(eax,4)=esi;
{u32 t=(edx+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
goto L1d803fb;
L1d803c6:;
ecx=(ebp-0x24u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edx;
CP(0x1d803d2)g_esp=esp;eax=f_7359e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
edi=M32(ebp-0x20u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d803f8;}
L1d803d9:;
eax=ebx;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d803f8;}
L1d803e2:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d803e8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d803f8;}
L1d803f1:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1d803f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d803f8:;
edi=M32(ebp-0x10u,0);
L1d803fb:;
M8(ebp-0x4u,0)=0x2u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d80422;}
L1d80403:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d80422;}
L1d8040c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d80412)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=ebx;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d80422;}
L1d8041b:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d80422)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1d80422:;
eax=M32(ebp-0x1cu,0);
edi=edi+0x50u;
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x10u,0)=edi;
ecx=M32(eax,4);
esi=M32(eax,0);
ecx=ecx-esi;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1d80376;}
L1d8044f:;
edi=M32(ebp-0x18u,0);
L1d80452:;
esi=M32(ebp-0x28u,0);
ecx=(edi+40);
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x8u;
edx=esp;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d80474;}
L1d80470:;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
L1d80474:;
eax=M32(ebp-0x2cu,0);
M32(edx,0)=eax;
M32(edx,4)=esi;
CP(0x1d80481)g_esp=esp;eax=f_bb2190(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,28);
ecx=M32(ebp-0x18u,0);
eax=M32(edx,0);
ecx=M32(ecx,12);
edi=M32(eax,0);
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d80498;}
L1d80493:;
eax=(ecx+3);
goto L1d804b2;
L1d80498:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d804a2;}
L1d8049d:;
eax=(ecx+3);
goto L1d804b2;
L1d804a2:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=0x8u;
eax=ebx;
if((fa==fb)){eax=M32(ebp-0x1cu,0);}
L1d804b2:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=edx;
{u32 t=edi;CP(0x1d804b9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d804db;}
L1d804bd:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d804db;}
L1d804c6:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d804cc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L1d804db;}
L1d804d4:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d804db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d804db:;
M32(ebp-0x4u,0)=0x5u;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1d804f3)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1d80509:;
esp-=4;M32(esp,0)=0x432b818u;
CP(0x1d80513)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x432b818u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8031c;}
L1d80523:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37b8a84u;
esp-=4;M32(esp,0)=0x37b8a8cu;
M32(ebp-0x4u,0)=0x0u;
CP(0x1d8053b)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x432b818u;
M32(0x432b858u,0)=eax;
M32(0x432b85cu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0x1d80557)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto L1d8031c;
L1d815c0:;
ecx=ecx+0x8u;
goto L1d802e0;
}
u32 f_1d815d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1d815d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa86bu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x58u;
esi=ecx;
SG(ebx);CP(0x1d815f6)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d816ab;}
L1d81603:;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
ecx=(edi+8);
M32(edi,0)=0x392fce0u;
x0=MV(esi,8);
M32(ebp-0x18u,0)=ecx;
MV(ecx,0)=x0;
eax=M32(esi,24);
M32(ecx,16)=eax;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x0u;
eax=M32(esi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8163f;}
L1d8163b:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1d8163f:;
eax=M32(esi,28);
M32(ecx,20)=eax;
eax=M32(esi,32);
M32(ecx,24)=eax;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
eax=M32(esi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81664;}
L1d81660:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1d81664:;
eax=M32(esi,36);
M32(ecx,28)=eax;
eax=M32(esi,40);
M32(ecx,32)=eax;
ecx=ecx+0x28u;
M32(ebp-0x10u,0)=ecx;
M32(ecx,36)=0x0u;
M8(ebp-0x4u,0)=0x3u;
edx=M32(esi,84);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81697;}
L1d81688:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
eax=M32(eax,0);
{u32 t=eax;CP(0x1d81691)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x10u,0);
M32(ecx,36)=eax;
L1d81697:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1d816ab:;
ecx=(ebp-0x24u);
CP(0x1d816b3)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x1d816c1)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1d816c1);
}
u32 f_1d816d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1d816d0:;
eax=0x3d57520u;
esp+=4;g_esp=esp;return eax;
}
u32 f_1d816e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
goto L1d816e0;
L1d80070:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa636u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x24u);
esi=ecx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x14u,0)=esi;
SG(ebx);CP(0x1d8009b)g_esp=esp;eax=f_1d7d8b0(ecx,edx);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
edi=edi|0xffffffffu;
eax=M32(esi,12);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d800b6;}
L1d800ad:;
M32(ebp-0x10u,0)=0x5u;
goto L1d800d4;
L1d800b6:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d800c4;}
L1d800bb:;
M32(ebp-0x10u,0)=0x4u;
goto L1d800d4;
L1d800c4:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edi;
edx=0x8u;
if((fa==fb)){ecx=edx;}
M32(ebp-0x10u,0)=ecx;
L1d800d4:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d802ab;}
L1d800de:;
esp=esp-0x50u;
M32(ebp-0x38u,0)=0x0u;
ecx=esp;
eax=(ebp-0x5cu);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x1cu,0)=eax;
M8(ebp-0x4u,0)=0x1u;
edx=M32(esi,76);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d80110;}
L1d800fe:;
eax=M32(edx,0);
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
eax=M32(eax,0);
{u32 t=eax;CP(0x1d8010a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x18u,0);
M32(ebp-0x38u,0)=eax;
L1d80110:;
eax=M32(esi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8011b;}
L1d80117:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1d8011b:;
edx=M32(esi,28);
edi=M32(esi,32);
esi=M32(ebp-0x20u,0);
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x28u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d80135;}
L1d8012e:;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
esi=M32(ebp-0x20u,0);
L1d80135:;
eax=M32(ebp-0x24u,0);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x34u,0)=eax;
M32(ebp-0x30u,0)=esi;
eax=M32(ebp-0x14u,0);
x0=MV(eax,0);
MV(ecx,0)=x0;
eax=M32(eax,16);
M32(ecx,16)=eax;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d80166;}
L1d80162:;
{u32 a=AADD32((esi+4),1);u32 r=a+1;(void)r;}
L1d80166:;
eax=M32(ebp-0x1cu,0);
M32(ecx,20)=eax;
M32(ecx,24)=esi;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d80185;}
L1d80181:;
{u32 a=AADD32((edi+4),1);u32 r=a+1;(void)r;}
L1d80185:;
M32(ecx,28)=edx;
M32(ecx,32)=edi;
edx=(ecx+40);
M32(edx,36)=0x0u;
M32(ebp-0x1cu,0)=edx;
M8(ebp-0x4u,0)=0x7u;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d801b3;}
L1d801a3:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,0);
{u32 t=eax;CP(0x1d801aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x1cu,0);
M32(ecx,36)=eax;
ecx=M32(ebp-0x38u,0);
L1d801b3:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d801db;}
L1d801b7:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d801d8;}
L1d801c1:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d801c7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d801d8;}
L1d801d1:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d801d8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d801d8:;
ecx=M32(ebp-0x38u,0);
L1d801db:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d80204;}
L1d801df:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d80201;}
L1d801eb:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d801f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d80201;}
L1d801fa:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0x1d80201)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d80201:;
ecx=M32(ebp-0x38u,0);
L1d80204:;
M8(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d80223;}
L1d8020c:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(ebp-0x5cu);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1d8021c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x38u,0)=0x0u;
L1d80223:;
ecx=(ebp-0x84u);
SG(ebx);CP(0x1d8022e)g_esp=esp;eax=f_1d80e40(ecx,edx);esp+=84;edx=RG(edx);
esi=M32(ebp-0x14u,0);
M8(ebp-0x4u,0)=0x8u;
eax=M32(esi,80);
{u8 a=M8(eax,475),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d80269;}
L1d80241:;
esp-=4;M32(esp,0)=0xffffffe7u;
esp=esp-0x8u;
ecx=(esi+40);
eax=esp;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
CP(0x1d8025d)g_esp=esp;eax=f_bb2190(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,28);
esp-=4;M32(esp,0)=0xffffffe7u;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1d80269)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d80269:;
esi=M32(esi,80);
eax=(ebp-0x84u);
esp=esp-0x28u;
ecx=esp;
esp-=4;M32(esp,0)=eax;
CP(0x1d8027d)g_esp=esp;eax=f_704b60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
SG(ebx);CP(0x1d80286)g_esp=esp;eax=f_11f5190(ecx,edx);esp+=48;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x60u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d802a8;}
L1d8028d:;
edx=M32(ecx,0);
eax=(ebp-0x84u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edx,16);CP(0x1d802a1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x60u,0)=0x0u;
L1d802a8:;
edi=edi|0xffffffffu;
L1d802ab:;
esi=M32(ebp-0x20u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d802d0;}
L1d802b2:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1d802d0;}
L1d802bb:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1d802c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L1d802d0;}
L1d802c9:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1d802d0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1d802d0:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1d816e0:;
ecx=ecx+0x8u;
goto L1d80070;
}
u32 f_1d816f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1d816f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa8abu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x60u;
edi=ecx;
SG(ebx);CP(0x1d81716)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d817d0;}
L1d81724:;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esi=(eax+8);
M32(eax,0)=0x392fcc4u;
x0=MV(edi,8);
M32(ebp-0x18u,0)=esi;
MV(esi,0)=x0;
eax=M32(edi,24);
M32(esi,16)=eax;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
eax=M32(edi,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81760;}
L1d8175c:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1d81760:;
eax=M32(edi,28);
M32(esi,20)=eax;
eax=M32(edi,32);
M32(esi,24)=eax;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
eax=M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81785;}
L1d81781:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
L1d81785:;
eax=M32(edi,36);
M32(esi,28)=eax;
eax=M32(edi,40);
M32(esi,32)=eax;
ecx=(esi+40);
M32(ecx,36)=0x0u;
M32(ebp-0x1cu,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
edx=M32(edi,84);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d817b5;}
L1d817a9:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
eax=M32(eax,0);
{u32 t=eax;CP(0x1d817b2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,76)=eax;
L1d817b5:;
eax=M32(edi,88);
ecx=M32(ebp-0xcu,0);
M32(esi,80)=eax;
eax=M32(ebp-0x10u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1d817d0:;
ecx=(ebp-0x28u);
CP(0x1d817d8)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
CP(0x1d817e6)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1d817e6);
}
u32 f_1d817f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d817f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa936u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x64u;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(eax,0);
esi=ecx;
eax=M32(ebp,20);
ecx=(ebp-0x1cu);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=edx;
M32(ebp-0x14u,0)=esi;
eax=M32(eax,0);
M32(ebp,20)=eax;
eax=M32(ebp,16);
eax=M32(eax,0);
M32(ebp,24)=eax;
SG(ebx);CP(0x1d81835)g_esp=esp;eax=f_bb5440(ecx,edx);esp+=8;edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x44u);
ecx=0;
M32(ebp,16)=eax;
M32(ebp-0x20u,0)=ecx;
eax=M32(ebp,8);
M8(ebp-0x4u,0)=0x1u;
edx=M32(eax,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81864;}
L1d81855:;
eax=M32(edx,0);
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
{u32 t=M32(eax,0);CP(0x1d8185f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
M32(ebp-0x20u,0)=ecx;
L1d81864:;
eax=(ebp-0x6cu);
edx=0;
M32(ebp,16)=eax;
M32(ebp-0x48u,0)=edx;
M8(ebp-0x4u,0)=0x3u;
edi=M32(edi,36);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8188c;}
L1d8187a:;
eax=M32(edi,0);
ecx=(ebp-0x6cu);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,0);CP(0x1d81884)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x20u,0);
edx=eax;
M32(ebp-0x48u,0)=edx;
L1d8188c:;
M32(ebp-0x4u,0)=0x4u;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
edi=(esi+16);
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(ebp,16)=edi;
M32(edi,36)=0x0u;
M8(ebp-0x4u,0)=0x8u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d818d0;}
L1d818c3:;
eax=M32(edx,0);
ecx=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,0);CP(0x1d818ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
M32(edi,36)=eax;
L1d818d0:;
M32(esi,92)=0x0u;
edi=(esi+96);
M32(edi,36)=0x0u;
M32(ebp,16)=edi;
M8(ebp-0x4u,0)=0xbu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d818f4;}
L1d818ec:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,0);CP(0x1d818f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,36)=eax;
L1d818f4:;
eax=(ebp-0x1cu);
M8(ebp-0x4u,0)=0xcu;
ecx=(esi+136);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d81907)g_esp=esp;eax=f_bb5440(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(ebp,24);
ecx=M32(ebp-0x48u,0);
M32(esi,144)=eax;
eax=M32(ebp,20);
M32(esi,148)=eax;
M32(esi,152)=ebx;
M8(esi,156)=0x1u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81944;}
L1d8192d:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(ebp-0x6cu);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1d8193d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x48u,0)=0x0u;
L1d81944:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81962;}
L1d8194b:;
eax=M32(ecx,0);
edx=M32(eax,16);
eax=(ebp-0x44u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1d8195b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x20u,0)=0x0u;
L1d81962:;
eax=M32(ebp-0x1cu,0);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
ecx=eax;
CP(0x1d81973)g_esp=esp;eax=f_8d7170(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xdu;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1d81982)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d819d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d819d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa95du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x104u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81a4e;}
L1d819ff:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d81a4e;}
L1d81a04:;
eax=M32(ebx,92);

{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d81a4b;}
L1d81a0f:;
{u32 a=M32(ebx,84),b=0xacce55edu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d81a4b;}
L1d81a18:;
esi=M32(ebx,128);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81a41;}
L1d81a22:;
ecx=esi;
CP(0x1d81a29)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d81a46;}
L1d81a2f:;
eax=M32(ebx,0);
ecx=ebx;
M32(ebp-0x10u,0)=esi;
{u32 t=M32(eax,8);CP(0x1d81a39)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81a81;}
L1d81a3f:;
goto L1d81a53;
L1d81a41:;
edi=0x1cu;
L1d81a46:;
esi=M32(ebp-0x10u,0);
goto L1d81a53;
L1d81a4b:;
esi=M32(ebp-0x10u,0);
L1d81a4e:;
edi=0x1eu;
L1d81a53:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d81a81;}
L1d81a5e:;
eax=(ebp-0x110u);
M8(ebp-0x110u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x392ff84u;
esp-=4;M32(esp,0)=ebx;
edx=0x7u;
ecx=edi;
CP(0x1d81a7e)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d81a81:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81a96;}
L1d81a85:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81a96;}
L1d81a8f:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d81a96:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d81ab0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d81ab0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0d8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x110u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x18u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81b3f;}
L1d81ae2:;
{u8 a=(u8)ecx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d81b3f;}
L1d81ae7:;
eax=M32(ecx,92);

{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d81b3c;}
L1d81af2:;
{u32 a=M32(ecx,84),b=0xacce55edu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d81b3c;}
L1d81afb:;
esi=M32(ecx,128);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81b32;}
L1d81b05:;
ecx=esi;
CP(0x1d81b0c)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d81b37;}
L1d81b12:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1d81b26)g_esp=esp;eax=f_1d91d60(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81c88;}
L1d81b30:;
goto L1d81b44;
L1d81b32:;
ebx=0x1cu;
L1d81b37:;
esi=M32(ebp-0x14u,0);
goto L1d81b44;
L1d81b3c:;
esi=M32(ebp-0x14u,0);
L1d81b3f:;
ebx=0x1eu;
L1d81b44:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d81c88;}
L1d81b53:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x295efe8u;
eax=(ebp-0x118u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d81b6a)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x100u;
M32(ebp-0x10u,0)=eax;
edx=(ebp-0x118u);
esp=esp+0x10u;
ecx=ecx-eax;
edi=0x376b0a4u;
edx=edx+eax;
L1d81b84:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d81b84;}
L1d81b8a:;
edi=edi-0x376b0a4u;
eax=(edi+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d81ba8;}
L1d81b97:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d81ba3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d81bbe;
L1d81ba8:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d81bb9)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d81bbe:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=(ebp-0x10u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x100u;
edi=M32(ebp-0x10u,0);
eax=eax-edi;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x118u);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d81be2)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=edi+eax;
edx=(ebp-0x118u);
ecx=0x100u;
M32(ebp-0x10u,0)=edi;
ecx=ecx-edi;
esp=esp+0x10u;
edx=edx+edi;
edi=0x376b0a4u;

L1d81c00:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d81c00;}
L1d81c06:;
edi=edi-0x376b0a4u;
eax=(edi+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d81c24;}
L1d81c13:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d81c1f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d81c3a;
L1d81c24:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d81c35)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d81c3a:;
eax=M32(ebp-0x10u,0);
ecx=0x100u;
eax=eax+edi;
ecx=ecx-eax;
eax=(ebp+eax-0x118u);
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d81c59;}
L1d81c52:;
M16(eax,0)=0x31u;
goto L1d81c6a;
L1d81c59:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x376daf8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d81c67)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d81c6a:;
eax=(ebp-0x118u);
edx=0x7u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x392ff34u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x1d81c85)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d81c88:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81c9d;}
L1d81c8c:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81c9d;}
L1d81c96:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d81c9d:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1d81cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d81cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0d8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x114u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x18u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81d4c;}
L1d81cf2:;
{u8 a=(u8)ecx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d81d4c;}
L1d81cf7:;
eax=M32(ecx,92);

{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d81d49;}
L1d81d02:;
{u32 a=M32(ecx,84),b=0xacce55edu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d81d49;}
L1d81d0b:;
esi=M32(ecx,128);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81d3f;}
L1d81d15:;
ecx=esi;
CP(0x1d81d1c)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d81d44;}
L1d81d22:;
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1d81d33)g_esp=esp;eax=f_1d92700(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81e0c;}
L1d81d3d:;
goto L1d81d51;
L1d81d3f:;
ebx=0x1cu;
L1d81d44:;
esi=M32(ebp-0x14u,0);
goto L1d81d51;
L1d81d49:;
esi=M32(ebp-0x14u,0);
L1d81d4c:;
ebx=0x1eu;
L1d81d51:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d81e0c;}
L1d81d60:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x295efe8u;
eax=(ebp-0x11cu);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d81d77)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x100u;
M32(ebp-0x1cu,0)=eax;
edx=(ebp-0x11cu);
esp=esp+0x10u;
ecx=ecx-eax;
edi=0x376b0a4u;
edx=edx+eax;
L1d81d91:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d81d91;}
L1d81d97:;
edi=edi-0x376b0a4u;
eax=(edi+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d81db5;}
L1d81da4:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d81db0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d81dcb;
L1d81db5:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d81dc6)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d81dcb:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x1cu,0);
ecx=0x100u;
eax=eax+edi;
ecx=ecx-eax;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x11cu);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d81dee)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x11cu);
edx=0x7u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x392ff70u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x1d81e09)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
L1d81e0c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81e21;}
L1d81e10:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81e21;}
L1d81e1a:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d81e21:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1d81e40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d81e40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0d8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81ec1;}
L1d81e6f:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d81ec1;}
L1d81e74:;
eax=M32(ebx,92);

{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d81ebe;}
L1d81e7f:;
{u32 a=M32(ebx,84),b=0xacce55edu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d81ebe;}
L1d81e88:;
esi=M32(ebx,128);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81eb4;}
L1d81e92:;
ecx=esi;
CP(0x1d81e99)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d81eb9;}
L1d81e9f:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
ecx=ebx;
M32(ebp-0x14u,0)=esi;
CP(0x1d81eac)g_esp=esp;eax=f_1d92860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81efb;}
L1d81eb2:;
goto L1d81ec6;
L1d81eb4:;
edi=0x1cu;
L1d81eb9:;
esi=M32(ebp-0x14u,0);
goto L1d81ec6;
L1d81ebe:;
esi=M32(ebp-0x14u,0);
L1d81ec1:;
edi=0x1eu;
L1d81ec6:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d81efb;}
L1d81ed1:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x114u);
CP(0x1d81edf)g_esp=esp;eax=f_1d83130(ecx,edx);esp+=4;
eax=(ebp-0x114u);
edx=0x7u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x392ff5cu;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d81ef8)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
L1d81efb:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81f10;}
L1d81eff:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81f10;}
L1d81f09:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d81f10:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1d81f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d81f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa95du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x110u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x14u,0)=edx;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81fb6;}
L1d81f62:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d81fb6;}
L1d81f67:;
eax=M32(ebx,92);

{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d81fb3;}
L1d81f72:;
{u32 a=M32(ebx,84),b=0xacce55edu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d81fb3;}
L1d81f7b:;
esi=M32(ebx,128);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81fa9;}
L1d81f85:;
ecx=esi;
CP(0x1d81f8c)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d81fae;}
L1d81f92:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
M32(ebp-0x10u,0)=esi;
CP(0x1d81fa1)g_esp=esp;eax=f_1d8cfa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d81ff3;}
L1d81fa7:;
goto L1d81fbb;
L1d81fa9:;
edi=0x1cu;
L1d81fae:;
esi=M32(ebp-0x10u,0);
goto L1d81fbb;
L1d81fb3:;
esi=M32(ebp-0x10u,0);
L1d81fb6:;
edi=0x1eu;
L1d81fbb:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d81ff3;}
L1d81fc6:;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x118u);
SG(ebx);CP(0x1d81fd4)g_esp=esp;eax=f_1d83230(ecx,0);esp+=4;
esp=esp+0x4u;
eax=(ebp-0x118u);
edx=0x7u;
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x392fe80u;
esp-=4;M32(esp,0)=ebx;
CP(0x1d81ff0)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d81ff3:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82008;}
L1d81ff7:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82008;}
L1d82001:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d82008:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1d82020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d82020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa97du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=edx;
ebx=ecx;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82106;}
L1d8205c:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d82106;}
L1d82065:;
eax=M32(ebx,92);
edi=(ebx+92);

{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d82106;}
L1d82077:;
{u32 a=M32(ebx,84),b=0xacce55edu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d82106;}
L1d82084:;
eax=M32(ebx,128);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d820ff;}
L1d82091:;
ecx=eax;
CP(0x1d82098)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d820a3;}
L1d8209e:;
edx=M32(ebp-0x10u,0);
goto L1d8210b;
L1d820a3:;
eax=M32(edi,0);

ecx=M32(ebp-0x10u,0);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
{u8 a=(u8)ecx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d820c2;}
L1d820af:;
eax=M32(ebx,128);
eax=M32(eax+0x10548u,0);
M32(eax,32)=0x1u;
L1d820c2:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d820d0;}
L1d820c6:;
eax=0x1u;
{u32 b=eax;u32 a=AOR32((edi),b);u32 r=a|b;(void)r;}
goto L1d820d8;
L1d820d0:;
eax=0xfffffffeu;
{u32 b=eax;u32 a=AAND32((edi),b);u32 r=a&b;(void)r;}
L1d820d8:;
ecx=M32(ebp-0x14u,0);
ecx=M32(ecx+0x10efcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d820ec;}
L1d820e5:;
esp-=4;M32(esp,0)=ecx;
lock_leave(M32(esp,0));esp+=4;
L1d820ec:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1d820ff:;
esi=0x1cu;
goto L1d8210b;
L1d82106:;
esi=0x1eu;
L1d8210b:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8213e;}
L1d82116:;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x118u);
SG(ebx);CP(0x1d82122)g_esp=esp;eax=f_1d83230(ecx,0);esp+=4;
eax=(ebp-0x118u);
edx=0x7u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x392fe90u;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1d8213b)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L1d8213e:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d82160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d82160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa99du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x118u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x14u,0)=x3[0];
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=x2[0];
ebx=ecx;
M32(ebp-0x10u,0)=x1[0];
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x4u,0)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d822b7;}
L1d821a2:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d822b7;}
L1d821ab:;
eax=M32(ebx,92);

{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d822b4;}
L1d821ba:;
{u32 a=M32(ebx,84),b=0xacce55edu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d822b4;}
L1d821c7:;
esi=M32(ebx,128);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d822aa;}
L1d821d5:;
ecx=esi;
CP(0x1d821dc)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_d(M32(ebp-0x10u,0));
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d822af;}
L1d821eb:;
x2=v_d(M32(ebp-0x18u,0));
M32(ebp-0x10u,0)=x1[0];
eax=M32(ebp-0x10u,0);
eax=eax&0x7f800000u;
M32(ebp-0x1cu,0)=esi;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d82211;}
L1d82207:;
edi=0x1du;
goto L1d822c1;
L1d82211:;
x3=v_d(M32(ebp-0x14u,0));
M32(ebp-0x10u,0)=x2[0];
eax=M32(ebp-0x10u,0);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d82234;}
L1d8222a:;
edi=0x1du;
goto L1d822c6;
L1d82234:;
M32(ebp-0x10u,0)=x3[0];
eax=M32(ebp-0x10u,0);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8224f;}
L1d82248:;
edi=0x1du;
goto L1d822c6;
L1d8224f:;
x5=v_d(M32(0x398fe60u,0));
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
x0=v_d(M32(0x398fe6cu,0));
x4=v_d(M32(0x398fe70u,0));
if((!(da>db))){goto L1d82274;}
L1d8226c:;
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1d82274;}
L1d82271:;
x1=x0;
L1d82274:;
{double a=v_f(x2),b=v_f(x5);da=a;db=b;}
M32(ebx,300)=x1[0];
if((!(da>db))){goto L1d82289;}
L1d82281:;
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1d82289;}
L1d82286:;
x2=x0;
L1d82289:;
{double a=v_f(x3),b=v_f(x5);da=a;db=b;}
M32(ebx,304)=x2[0];
if((!(da>db))){goto L1d8229b;}
L1d82296:;
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
if((da>db)){goto L1d8229e;}
L1d8229b:;
x0=x3;
L1d8229e:;
M32(ebx,308)=x0[0];
edi=0;
goto L1d82304;
L1d822aa:;
edi=0x1cu;
L1d822af:;
esi=M32(ebp-0x1cu,0);
goto L1d822bc;
L1d822b4:;
esi=M32(ebp-0x1cu,0);
L1d822b7:;
edi=0x1eu;
L1d822bc:;
x2=v_d(M32(ebp-0x18u,0));
L1d822c1:;
x3=v_d(M32(ebp-0x14u,0));
L1d822c6:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d82304;}
L1d822d1:;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x3[0];
ecx=(ebp-0x120u);
x3=x2;
x2=x1;
g_x2=x2;g_x3=x3;CP(0x1d822e8)g_esp=esp;eax=f_1d83290(ecx,0);esp+=4;
eax=(ebp-0x120u);
edx=0x7u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x392fe54u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d82301)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L1d82304:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82319;}
L1d82308:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82319;}
L1d82312:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d82319:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d82330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d82330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa95du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x108u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
edx=ecx;
esi=0;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x10u,0)=esi;
ecx=M32(ebp,8);
M32(ebp-0x4u,0)=esi;
M32(ebp,8)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82408;}
L1d8236b:;
{u8 a=(u8)edx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d82408;}
L1d82374:;
eax=M32(edx,92);

{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d82405;}
L1d82383:;
{u32 a=M32(edx,84),b=0xacce55edu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d82405;}
L1d8238c:;
esi=M32(edx,128);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d823fb;}
L1d82396:;
ecx=esi;
CP(0x1d8239d)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d82400;}
L1d823a3:;
ecx=M32(ebp,8);
M32(ebp-0x10u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1d823f4;}
L1d823ad:;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1d823f4;}
L1d823b2:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d823cc;}
L1d823b9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d823cc;}
L1d823bd:;
edx=M32(ebp-0x14u,0);
M16(edx,192)=(u16)ecx;
goto L1d82567;
L1d823cc:;
edx=M32(ebp-0x14u,0);
M32(edx,144)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d823e6;}
L1d823d9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d823e6;}
L1d823dd:;
ecx=eax;
CP(0x1d823e4)g_esp=esp;eax=f_1d8c870(ecx,0);esp+=4;ecx=RG(ecx);
ecx=eax;
L1d823e6:;
M16(edx,192)=(u16)ecx;
ebx=0;
goto L1d82567;
L1d823f4:;
ebx=0x1fu;
goto L1d8240d;
L1d823fb:;
ebx=0x1cu;
L1d82400:;
esi=M32(ebp-0x10u,0);
goto L1d8240d;
L1d82405:;
esi=M32(ebp-0x10u,0);
L1d82408:;
ebx=0x1eu;
L1d8240d:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d82567;}
L1d8241c:;
esp-=4;M32(esp,0)=edi;
M16(ebp-0x114u,0)=0x30u;
edi=0x376b0a4u;

L1d82430:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d82430;}
L1d82436:;
edi=edi-0x376b0a4u;
eax=(edi+1);
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1d8245d;}
L1d82446:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x113u);
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=eax;
CP(0x1d82458)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8247d;
L1d8245d:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
eax=(ebp-0x113u);
esp-=4;M32(esp,0)=0xffu;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d82478)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d8247d:;
eax=M32(ebp,8);
edx=(ebp-0x114u);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=0x100u;
ecx=ecx-edi;
edx=edx+edi;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d824a9;}
L1d82495:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d824a9;}
L1d8249a:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
M8(edx,1)=0x0u;
M8(edx,0)=(u8)eax;
eax=0x1u;
goto L1d824b9;
L1d824a9:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376daf8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d824b6)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d824b9:;
edi=edi+eax;
edx=(ebp-0x114u);
eax=0x100u;
M32(ebp,8)=edi;
eax=eax-edi;
edx=edx+edi;
edi=0x376b0a4u;
L1d824d2:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d824d2;}
L1d824d8:;
edi=edi-0x376b0a4u;
ecx=(edi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d824f6;}
L1d824e5:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d824f1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8250c;
L1d824f6:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d82507)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d8250c:;
eax=M32(ebp,8);
ecx=(ebp-0x114u);
eax=eax+edi;
edx=0x100u;
edx=edx-eax;
ecx=ecx+eax;
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d82538;}
L1d82529:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d82538;}
L1d8252e:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
M8(ecx,1)=0x0u;
M8(ecx,0)=(u8)eax;
goto L1d82548;
L1d82538:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376daf8u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1d82545)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d82548:;
edx=M32(ebp-0x14u,0);
eax=(ebp-0x114u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x392fe68u;
esp-=4;M32(esp,0)=edx;
edx=0x7u;
ecx=ebx;
CP(0x1d82564)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d82567:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8257c;}
L1d8256b:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8257c;}
L1d82575:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d8257c:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1d82590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d82590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
x0=x2;
M32(ebp-0x4u,0)=x0[0];
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d825d8;}
L1d825ac:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d825d8;}
L1d825b1:;
eax=M32(ebx,92);

{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d825d8;}
L1d825bc:;
{u32 a=M32(ebx,84),b=0xacce55edu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d825d8;}
L1d825c5:;
esp-=4;M32(esp,0)=edi;
g_x2=x2;CP(0x1d825cb)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d825df;}
L1d825d1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1d825d8:;
esi=0x1eu;
goto L1d825e4;
L1d825df:;
x0=v_d(M32(ebp-0x4u,0));
L1d825e4:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8261d;}
L1d825ef:;
esp-=4;M32(esp,0)=edi;
x3=x0;
ecx=(ebp-0x108u);
SG(ebx);g_x3=x3;CP(0x1d825fe)g_esp=esp;eax=f_1d83460(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=(ebp-0x108u);
edx=0x7u;
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x392fe3cu;
esp-=4;M32(esp,0)=ebx;
CP(0x1d8261a)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d8261d:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d82630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d82630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x100u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82672;}
L1d82641:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d82672;}
L1d82646:;
eax=M32(ebx,92);

{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d82672;}
L1d82651:;
{u32 a=M32(ebx,84),b=0xacce55edu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d82672;}
L1d8265a:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
CP(0x1d82664)g_esp=esp;eax=f_1d92e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d82677;}
L1d8266a:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1d82672:;
edi=0x1eu;
L1d82677:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d82735;}
L1d82686:;
esp-=4;M32(esp,0)=esi;
M16(ebp-0x100u,0)=0x30u;
esi=0x376b0a4u;
L1d82695:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d82695;}
L1d8269b:;
esi=esi-0x376b0a4u;
eax=(esi+1);
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1d826c2;}
L1d826ab:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xffu);
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=eax;
CP(0x1d826bd)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d826e2;
L1d826c2:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
eax=(ebp-0xffu);
esp-=4;M32(esp,0)=0xffu;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d826dd)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d826e2:;
eax=M32(ebp,8);
edx=(ebp-0xffu);
ecx=0xffu;
edx=edx+esi;
ecx=ecx-esi;
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d82709;}
L1d826fa:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d82709;}
L1d826ff:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
M8(edx,1)=0x0u;
M8(edx,0)=(u8)eax;
goto L1d82719;
L1d82709:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376daf8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d82716)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d82719:;
eax=(ebp-0x100u);
edx=0x7u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x392fe24u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d82732)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d82735:;
eax=edi;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1d82740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d82740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x104u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82784;}
L1d82752:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d82784;}
L1d82757:;
eax=M32(ebx,92);

{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d82784;}
L1d82762:;
{u32 a=M32(ebx,84),b=0xacce55edu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d82784;}
L1d8276b:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x1d82775)g_esp=esp;eax=f_1d92f50(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d82789;}
L1d8277b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
L1d82784:;
edi=0x1eu;
L1d82789:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d828b6;}
L1d82798:;
M16(ebp-0x100u,0)=0x35u;
esi=0x376b0a4u;
L1d827a6:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d827a6;}
L1d827ac:;
esi=esi-0x376b0a4u;
eax=(esi+1);
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1d827d3;}
L1d827bc:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xffu);
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=eax;
CP(0x1d827ce)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d827f3;
L1d827d3:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
eax=(ebp-0xffu);
esp-=4;M32(esp,0)=0xffu;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d827ee)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d827f3:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=0x100u;
eax=eax-esi;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x100u);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d82812)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+eax;
edx=(ebp-0x100u);
ecx=0x100u;
M32(ebp,8)=esi;
ecx=ecx-esi;
esp=esp+0x10u;
edx=edx+esi;
esi=0x376b0a4u;

L1d82830:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d82830;}
L1d82836:;
esi=esi-0x376b0a4u;
eax=(esi+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d82854;}
L1d82843:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8284f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8286a;
L1d82854:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d82865)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d8286a:;
eax=M32(ebp,8);
ecx=0x100u;
eax=eax+esi;
ecx=ecx-eax;
eax=(ebp+eax-0x100u);
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d82889;}
L1d82882:;
M16(eax,0)=0x34u;
goto L1d8289a;
L1d82889:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x37b08b4u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d82897)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d8289a:;
eax=(ebp-0x100u);
edx=0x7u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x392feecu;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d828b3)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d828b6:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
}
u32 f_1d828d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d828d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x130u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82991;}
L1d828e8:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d82991;}
L1d828f1:;
eax=M32(ebx,92);

{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d82991;}
L1d82900:;
{u32 a=M32(ebx,84),b=0xacce55edu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d82991;}
L1d8290d:;
M32(ebp-0x8u,0)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1d8293f;}
L1d82918:;
ecx=M32(ebx,164);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8293f;}
L1d82922:;
{u32 a=edi,b=M32(ecx,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d8293f;}
L1d82927:;
{u32 a=M32(ecx,96),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d82934;}
L1d8292d:;
esi=0x44u;
goto L1d82996;
L1d82934:;
eax=M32(ecx,76);
eax=M32(eax+edi*4,0);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d82946;}
L1d8293f:;
esi=0x1fu;
goto L1d82996;
L1d82946:;
esi=0;
M32(ebx,132)=ebx;
{u32 a=M32(ebx,180),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x28u);
edx=(ebx+132);
M8(ebp-0x28u,0)=0x0u;
ecx=M32(ecx,96);
if((fa!=fb)){eax=esi;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1d82970)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d82996;}
L1d82976:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82986;}
L1d8297d:;
x0=v_d(M32(ebp-0x8u,0));
M32(eax,0)=x0[0];
L1d82986:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1d82991:;
esi=0x1eu;
L1d82996:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d829cf;}
L1d829a1:;
esp=esp-0x8u;
ecx=(ebp-0x12cu);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x1d829b3)g_esp=esp;eax=f_1d83510(ecx,0);esp+=4;
eax=(ebp-0x12cu);
edx=0x7u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x392ff1cu;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1d829cc)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
L1d829cf:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1d829e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d829e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x124u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82a91;}
L1d829f5:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d82a91;}
L1d829fe:;
eax=M32(ebx,92);

{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d82a91;}
L1d82a0d:;
{u32 a=M32(ebx,84),b=0xacce55edu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d82a91;}
L1d82a16:;
ecx=M32(ebx,164);
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82a44;}
L1d82a27:;
{u32 a=M32(ecx,72),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1d82a44;}
L1d82a2d:;
{u32 a=M32(ecx,100),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d82a3a;}
L1d82a33:;
esi=0x44u;
goto L1d82a96;
L1d82a3a:;
eax=M32(ecx,76);
eax=M32(eax,0);
{u32 a=M32(eax,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d82a4b;}
L1d82a44:;
esi=0x1fu;
goto L1d82a96;
L1d82a4b:;
esi=0;
M32(ebx,132)=ebx;
{u32 a=M32(ebx,180),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x24u);
edx=(ebx+132);
M8(ebp-0x24u,0)=0x0u;
ecx=M32(ecx,100);
if((fa!=fb)){eax=esi;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
{u32 t=ecx;CP(0x1d82a75)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d82a96;}
L1d82a7b:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82a87;}
L1d82a82:;
eax=M32(ebp-0x4u,0);
M32(ecx,0)=eax;
L1d82a87:;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L1d82a91:;
esi=0x1eu;
L1d82a96:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d82acf;}
L1d82aa1:;
esp=esp-0x8u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x124u);
SG(ebx);CP(0x1d82ab3)g_esp=esp;eax=f_1d836b0(ecx,edx);esp+=4;
eax=(ebp-0x124u);
edx=0x7u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x392ff04u;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1d82acc)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
L1d82acf:;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1d82ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d82ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x100u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82b6e;}
L1d82af4:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d82b6e;}
L1d82af9:;
eax=M32(ebx,92);

{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d82b6e;}
L1d82b04:;
{u32 a=M32(ebx,84),b=0xacce55edu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d82b6e;}
L1d82b0d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82b3b;}
L1d82b11:;
edx=M32(ebx,168);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d82b2f;}
L1d82b1b:;
edx=M32(ebx,164);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82b2a;}
L1d82b25:;
edx=edx+0x4u;
goto L1d82b2f;
L1d82b2a:;
edx=0x3766da3u;
L1d82b2f:;
esp-=4;M32(esp,0)=0x20u;
ecx=edi;
CP(0x1d82b38)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1d82b3b:;
ecx=M32(ebx,196);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82b63;}
L1d82b45:;
{u8 a=M8(ebx,194),b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d82b63;}
L1d82b4e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
eax=(ebx+132);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1d82b5d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d82b73;}
L1d82b63:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1d82b6e:;
esi=0x1eu;
L1d82b73:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d82ba9;}
L1d82b7e:;
esp=esp-0x10u;
ecx=(ebp-0x100u);
esp-=4;M32(esp,0)=edi;
CP(0x1d82b8d)g_esp=esp;eax=f_1d83850(ecx,edx);esp+=4;
eax=(ebp-0x100u);
edx=0x7u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x392fedcu;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1d82ba6)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x20u;
L1d82ba9:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_1d82bc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d82bc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa95du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x104u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82c41;}
L1d82bef:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d82c41;}
L1d82bf4:;
eax=M32(ebx,92);

{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d82c3e;}
L1d82bff:;
{u32 a=M32(ebx,84),b=0xacce55edu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d82c3e;}
L1d82c08:;
esi=M32(ebx,128);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82c34;}
L1d82c12:;
ecx=esi;
CP(0x1d82c19)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d82c39;}
L1d82c1f:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
ecx=ebx;
M32(ebp-0x10u,0)=esi;
CP(0x1d82c2c)g_esp=esp;eax=f_1d933f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82c7b;}
L1d82c32:;
goto L1d82c46;
L1d82c34:;
edi=0x1cu;
L1d82c39:;
esi=M32(ebp-0x10u,0);
goto L1d82c46;
L1d82c3e:;
esi=M32(ebp-0x10u,0);
L1d82c41:;
edi=0x1eu;
L1d82c46:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d82c7b;}
L1d82c51:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x110u);
CP(0x1d82c5f)g_esp=esp;eax=f_1d83130(ecx,edx);esp+=4;
eax=(ebp-0x110u);
edx=0x7u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x392feb0u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d82c78)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
L1d82c7b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82c90;}
L1d82c7f:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82c90;}
L1d82c89:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d82c90:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);return eax;
}
u32 f_1d82cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d82cb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0d8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x18u,0)=ecx;
esi=0;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82dc8;}
L1d82ce9:;
{u8 a=(u8)ecx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d82dc8;}
L1d82cf2:;
eax=M32(ecx,92);

{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d82dc5;}
L1d82d01:;
{u32 a=M32(ecx,84),b=0xacce55edu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d82dc5;}
L1d82d0e:;
esi=M32(ecx,128);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82dbb;}
L1d82d1c:;
ecx=esi;
CP(0x1d82d23)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d82dc0;}
L1d82d2d:;
eax=M32(ebp-0x18u,0);
edx=(edx&0xffffff00u)|(u8)(0);
M32(ebp-0x14u,0)=esi;
edi=M32(eax,128);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82d55;}
L1d82d3f:;
ecx=M32(edi+0x10ee4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82d53;}
L1d82d49:;
esp-=4;M32(esp,0)=ecx;
lock_enter(M32(esp,0));esp+=4;
eax=M32(ebp-0x18u,0);
L1d82d53:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
L1d82d55:;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d82d7f;}
L1d82d5c:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d82d75;}
L1d82d60:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82d75;}
L1d82d64:;
eax=M32(edi+0x10ee4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82d75;}
L1d82d6e:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d82d75:;
edi=M32(ebp-0x10u,0);
ebx=0x1fu;
goto L1d82dcd;
L1d82d7f:;
eax=M32(eax,340);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82d92;}
L1d82d89:;
{u8 a=M8(eax,530),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d82d94;}
L1d82d92:;
eax=0;
L1d82d94:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
M8(ecx,0)=(u8)eax;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d82db4;}
L1d82d9f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82db4;}
L1d82da3:;
eax=M32(edi+0x10ee4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82db4;}
L1d82dad:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d82db4:;
ebx=0;
goto L1d82ec0;
L1d82dbb:;
ebx=0x1cu;
L1d82dc0:;
esi=M32(ebp-0x14u,0);
goto L1d82dcd;
L1d82dc5:;
esi=M32(ebp-0x14u,0);
L1d82dc8:;
ebx=0x1eu;
L1d82dcd:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d82ec0;}
L1d82ddc:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82e12;}
L1d82de0:;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x29607bcu;
eax=0x29607c4u;
if((fa==fb)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x39309d0u;
eax=(ebp-0x118u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d82e08)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x14u;
M32(ebp-0x10u,0)=ecx;
goto L1d82e32;
L1d82e12:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
eax=(ebp-0x118u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d82e2a)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
ecx=eax;
L1d82e32:;
eax=0x100u;
edx=(ebp-0x118u);
eax=eax-ecx;
edi=0x376b0a4u;
edx=edx+ecx;
L1d82e46:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d82e46;}
L1d82e4c:;
edi=edi-0x376b0a4u;
ecx=(edi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d82e6a;}
L1d82e59:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d82e65)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d82e80;
L1d82e6a:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d82e7b)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d82e80:;
eax=M32(ebp-0x10u,0);
edx=(ebp-0x118u);
eax=eax+edi;
ecx=0x100u;
esp-=4;M32(esp,0)=0x0u;
ecx=ecx-eax;
eax=eax+edx;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d82ea2)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x118u);
edx=0x7u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x392ffacu;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x1d82ebd)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
L1d82ec0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82ed5;}
L1d82ec4:;
ecx=M32(esi+0x10efcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82ed5;}
L1d82ece:;
esp-=4;M32(esp,0)=ecx;
lock_leave(M32(esp,0));esp+=4;
L1d82ed5:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1d82ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1d82ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0d8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x18u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d83037;}
L1d82f26:;
{u8 a=(u8)ecx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d83037;}
L1d82f2f:;
eax=M32(ecx,92);

{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d83032;}
L1d82f3e:;
{u32 a=M32(ecx,84),b=0xacce55edu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d83032;}
L1d82f4b:;
esi=M32(ecx,128);
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d83028;}
L1d82f5c:;
ecx=esi;
CP(0x1d82f63)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8302d;}
L1d82f6d:;
eax=M32(ebp-0x18u,0);
edx=(edx&0xffffff00u)|(u8)(0);
M32(ebp-0x14u,0)=esi;
ebx=M32(eax,128);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82f95;}
L1d82f7f:;
ecx=M32(ebx+0x10ee4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82f93;}
L1d82f89:;
esp-=4;M32(esp,0)=ecx;
lock_enter(M32(esp,0));esp+=4;
eax=M32(ebp-0x18u,0);
L1d82f93:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
L1d82f95:;
esi=M32(eax,340);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82fa8;}
L1d82f9f:;
{u8 a=M8(esi,530),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d82faa;}
L1d82fa8:;
esi=0;
L1d82faa:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d82fd1;}
L1d82fae:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d82fc7;}
L1d82fb2:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82fc7;}
L1d82fb6:;
eax=M32(ebx+0x10ee4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82fc7;}
L1d82fc0:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d82fc7:;
esi=M32(ebp-0x10u,0);
ebx=0x1fu;
goto L1d8303e;
L1d82fd1:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d82ff8;}
L1d82fd5:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d82fee;}
L1d82fd9:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82fee;}
L1d82fdd:;
eax=M32(ebx+0x10ee4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d82fee;}
L1d82fe7:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d82fee:;
esi=M32(ebp-0x10u,0);
ebx=0x1u;
goto L1d8303e;
L1d82ff8:;
esi=esi+0x100u;
ecx=0x42u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8301e;}
L1d83009:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8301e;}
L1d8300d:;
eax=M32(ebx+0x10ee4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8301e;}
L1d83017:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d8301e:;
esi=M32(ebp-0x10u,0);
ebx=0;
goto L1d830fa;
L1d83028:;
ebx=0x1cu;
L1d8302d:;
esi=M32(ebp-0x14u,0);
goto L1d8303e;
L1d83032:;
esi=M32(ebp-0x14u,0);
goto L1d83039;
L1d83037:;
esi=0;
L1d83039:;
ebx=0x1eu;
L1d8303e:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d830fa;}
L1d8304d:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x295efe8u;
eax=(ebp-0x118u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d83064)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x100u;
M32(ebp-0x10u,0)=eax;
edx=(ebp-0x118u);
esp=esp+0x10u;
ecx=ecx-eax;
edi=0x376b0a4u;
edx=edx+eax;

L1d83080:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d83080;}
L1d83086:;
edi=edi-0x376b0a4u;
eax=(edi+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d830a4;}
L1d83093:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8309f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d830ba;
L1d830a4:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d830b5)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d830ba:;
eax=M32(ebp-0x10u,0);
ecx=0x100u;
eax=eax+edi;
esp-=4;M32(esp,0)=0x0u;
ecx=ecx-eax;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x118u);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d830dc)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x118u);
edx=0x7u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x392ff94u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x1d830f7)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
L1d830fa:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8310f;}
L1d830fe:;
ecx=M32(esi+0x10efcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8310f;}
L1d83108:;
esp-=4;M32(esp,0)=ecx;
lock_leave(M32(esp,0));esp+=4;
L1d8310f:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1d83130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1d83130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
esi=0x29607c4u;

L1d83140:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d83140;}
L1d83146:;
esi=esi-0x29607c4u;
eax=(esi+1);
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1d83167;}
L1d83156:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x29607c4u;
esp-=4;M32(esp,0)=ebx;
CP(0x1d83162)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d83181;
L1d83167:;
esp-=4;M32(esp,0)=0x29607c4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1d8317c)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d83181:;
eax=0x100u;
edx=(esi+ebx);
eax=eax-esi;
edi=0x376b0a4u;
L1d83190:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d83190;}
L1d83196:;
edi=edi-0x376b0a4u;
ecx=(edi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d831b4;}
L1d831a3:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d831af)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d831ca;
L1d831b4:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d831c5)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d831ca:;
edi=edi+esi;
ecx=0x100u;
ecx=ecx-edi;
ebx=ebx+edi;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0x29607c4u;
edx=0x29607bcu;
if((fa==fb)){eax=edx;}
esi=eax;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d831f6;}
L1d831ed:;

L1d831f0:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d831f0;}
L1d831f6:;
esi=esi-eax;
edx=(esi+1);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d83212;}
L1d831ff:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1d83207)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=(esi+edi);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1d83212:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1d8321f)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1d83230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1d83230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=ecx;
eax=0x29607c4u;
ecx=0x29607bcu;
if((fa==fb)){eax=ecx;}
esp-=4;M32(esp,0)=esi;
esi=eax;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d83256;}
L1d8324e:;

L1d83250:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d83250;}
L1d83256:;
esi=esi-eax;
ecx=(esi+1);
{u32 a=ecx,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1d83273;}
L1d83263:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x1d8326b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1d83273:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d83284)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1d83290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d83290:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
M32(esp,48)=x2[0];
ebx=ecx;
eax=M32(esp,48);
M32(esp,52)=x3[0];
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d832bc;}
L1d832b2:;
M16(ebx,0)=0x30u;
edi=(eax+1);
goto L1d832f3;
L1d832bc:;
{u32 a=eax,b=0x3f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d832cf;}
L1d832c3:;
M16(ebx,0)=0x31u;
edi=0x1u;
goto L1d832f3;
L1d832cf:;
x0=(V){0,0,0,0};
esp=esp-0x8u;
x0=S_cvtss2sd(x0,x2);
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x379754cu;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1d832ee)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
edi=eax;
L1d832f3:;
eax=0x100u;
edx=(edi+ebx);
eax=eax-edi;
esi=0x376b0a4u;
L1d83302:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d83302;}
L1d83308:;
esi=esi-0x376b0a4u;
ecx=(esi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d83326;}
L1d83315:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d83321)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8333c;
L1d83326:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d83337)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d8333c:;
x0=v_d(M32(esp,60));
edi=edi+esi;
esi=0x100u;
M32(esp,60)=x0[0];
edx=esi;
edx=edx-edi;
ecx=(edi+ebx);
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d83382;}
L1d8335b:;
eax=M32(esp,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8336f;}
L1d83363:;
M16(ecx,0)=0x30u;
eax=0x1u;
goto L1d8339c;
L1d8336f:;
{u32 a=eax,b=0x3f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d83382;}
L1d83376:;
M16(ecx,0)=0x31u;
eax=0x1u;
goto L1d8339c;
L1d83382:;
x0=S_cvtps2pd(x0,x0);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x379754cu;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1d83399)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L1d8339c:;
edi=edi+eax;
eax=esi;
eax=eax-edi;
esi=0x376b0a4u;
edx=(edi+ebx);

L1d833b0:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d833b0;}
L1d833b6:;
esi=esi-0x376b0a4u;
ecx=(esi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d833d4;}
L1d833c3:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d833cf)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d833ea;
L1d833d4:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d833e5)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d833ea:;
x0=v_d(M32(ebp,8));
edi=edi+esi;
edx=0x100u;
M32(esp,60)=x0[0];
edx=edx-edi;
ecx=(edi+ebx);
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8343b;}
L1d83406:;
eax=M32(esp,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d83421;}
L1d8340e:;
eax=0x1u;
M16(ecx,0)=0x30u;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1d83421:;
{u32 a=eax,b=0x3f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8343b;}
L1d83428:;
eax=0x1u;
M16(ecx,0)=0x31u;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1d8343b:;
x0=S_cvtps2pd(x0,x0);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x379754cu;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1d83452)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1d83460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1d83460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebp,8);
M32(ebp-0x4u,0)=x3[0];
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d83487;}
L1d83478:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
M8(edi,1)=0x0u;
M8(edi,0)=(u8)eax;
ebx=0x1u;
goto L1d8349d;
L1d83487:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376daf8u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1d83498)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
ebx=eax;
L1d8349d:;
ecx=0x100u;
edx=(ebx+edi);
ecx=ecx-ebx;
esi=0x376b0a4u;

L1d834b0:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d834b0;}
L1d834b6:;
esi=esi-0x376b0a4u;
eax=(esi+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d834d4;}
L1d834c3:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d834cf)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d834ea;
L1d834d4:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d834e5)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d834ea:;
x2=v_d(M32(ebp-0x4u,0));
esi=esi+ebx;
edx=0x100u;
edx=edx-esi;
ecx=(esi+edi);
SG(ebx);g_x2=x2;CP(0x1d83500)g_esp=esp;eax=f_1d940d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
eax=eax+esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1d83510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1d83510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d83530;}
L1d83521:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
M8(ebx,1)=0x0u;
M8(ebx,0)=(u8)eax;
edi=0x1u;
goto L1d83546;
L1d83530:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376daf8u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1d83541)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d83546:;
ecx=0x100u;
edx=(edi+ebx);
ecx=ecx-edi;
esi=0x376b0a4u;
L1d83555:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d83555;}
L1d8355b:;
esi=esi-0x376b0a4u;
eax=(esi+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d83579;}
L1d83568:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d83574)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8358f;
L1d83579:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8358a)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d8358f:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=edi+esi;
esi=0x100u;
edx=esi;
edx=edx-edi;
ecx=(edi+ebx);
SG(ebx);CP(0x1d835a5)g_esp=esp;eax=f_1d94140(ecx,edx);esp+=4;
edi=edi+eax;
ecx=esi;
esp=esp+0x4u;
esi=0x376b0a4u;
ecx=ecx-edi;
edx=(edi+ebx);
L1d835b6:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d835b6;}
L1d835bc:;
esi=esi-0x376b0a4u;
eax=(esi+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d835da;}
L1d835c9:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d835d5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d835f0;
L1d835da:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d835eb)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d835f0:;
edi=edi+esi;
esi=0x100u;
eax=esi;
eax=eax-edi;
ecx=(edi+ebx);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8360f;}
L1d83603:;
M16(ecx,0)=0x30u;
eax=0x1u;
goto L1d83620;
L1d8360f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x376daf8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1d8361d)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d83620:;
edi=edi+eax;
eax=esi;
eax=eax-edi;
esi=0x376b0a4u;
edx=(edi+ebx);

L1d83630:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d83630;}
L1d83636:;
esi=esi-0x376b0a4u;
ecx=(esi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d83654;}
L1d83643:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8364f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8366a;
L1d83654:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d83665)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d8366a:;
edi=edi+esi;
eax=0x100u;
eax=eax-edi;
ecx=(edi+ebx);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8368d;}
L1d8367b:;
eax=0x1u;
M16(ecx,0)=0x30u;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1d8368d:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x376daf8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1d8369b)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1d836b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d836b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=ecx;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M8(eax,0)=0x30u;
esi=0x376b0a4u;
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=edi;
M8(eax,0)=0x0u;
L1d836c8:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d836c8;}
L1d836ce:;
esi=esi-0x376b0a4u;
ecx=(esi+1);
{u32 a=ecx,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1d836f0;}
L1d836df:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=eax;
CP(0x1d836eb)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8370a;
L1d836f0:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=0xffu;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d83705)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d8370a:;
ecx=M32(ebp,12);
edi=(esi+1);
esi=M32(ebp-0x4u,0);
ebx=0x100u;
eax=ebx;
eax=eax-edi;
edx=(edi+esi);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d83737;}
L1d83723:;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3930968u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d83732)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
goto L1d83748;
L1d83737:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d83745)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d83748:;
edi=edi+eax;
eax=ebx;
eax=eax-edi;
edx=(edi+esi);
esi=0x376b0a4u;
L1d83756:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d83756;}
L1d8375c:;
esi=esi-0x376b0a4u;
ecx=(esi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8377a;}
L1d83769:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d83775)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d83790;
L1d8377a:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8378b)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d83790:;
edi=edi+esi;
eax=ebx;
esi=M32(ebp-0x4u,0);
eax=eax-edi;
ecx=(edi+esi);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d837ad;}
L1d837a1:;
M16(ecx,0)=0x30u;
eax=0x1u;
goto L1d837be;
L1d837ad:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x376daf8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1d837bb)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d837be:;
edi=edi+eax;
eax=ebx;
eax=eax-edi;
edx=(edi+esi);
esi=0x376b0a4u;

L1d837d0:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d837d0;}
L1d837d6:;
esi=esi-0x376b0a4u;
ecx=(esi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d837f4;}
L1d837e3:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d837ef)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8380a;
L1d837f4:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d83805)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d8380a:;
eax=M32(ebp-0x4u,0);
edi=edi+esi;
ebx=ebx-edi;
eax=eax+edi;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8382b;}
L1d83818:;
M16(eax,0)=0x30u;
eax=0x1u;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1d8382b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x376daf8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d83839)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1d83850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d83850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8389e;}
L1d8385f:;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
if((fa==fb)){goto L1d8386c;}
L1d83866:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d83866;}
L1d8386c:;
esi=esi-eax;
ecx=(esi+1);
{u32 a=ecx,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1d83886;}
L1d83879:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1d83881)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d838a8;
L1d83886:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1d83897)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
goto L1d838a8;
L1d8389e:;
M16(ebx,0)=0x30u;
esi=0x1u;
L1d838a8:;
eax=0x100u;
edx=(esi+ebx);
eax=eax-esi;
edi=0x376b0a4u;
L1d838b7:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d838b7;}
L1d838bd:;
edi=edi-0x376b0a4u;
ecx=(edi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d838db;}
L1d838ca:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d838d6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d838f1;
L1d838db:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d838ec)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d838f1:;
edi=edi+esi;
esi=0x100u;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
ecx=ecx-edi;
esp-=4;M32(esp,0)=0x295efe8u;
eax=(edi+ebx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d8390d)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=edi+eax;
ecx=esi;
esp=esp+0x10u;
esi=0x376b0a4u;
ecx=ecx-edi;
edx=(edi+ebx);

L1d83920:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d83920;}
L1d83926:;
esi=esi-0x376b0a4u;
eax=(esi+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d83944;}
L1d83933:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8393f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8395a;
L1d83944:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d83955)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d8395a:;
edi=edi+esi;
esi=0x100u;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
ecx=ecx-edi;
esp-=4;M32(esp,0)=0x295efe8u;
eax=(edi+ebx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d83976)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=edi+eax;
esp=esp+0x10u;
eax=esi;
esi=0x376b0a4u;
eax=eax-edi;
edx=(edi+ebx);
L1d83987:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d83987;}
L1d8398d:;
esi=esi-0x376b0a4u;
ecx=(esi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d839ab;}
L1d8399a:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d839a6)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d839c1;
L1d839ab:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d839bc)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d839c1:;
edi=edi+esi;
esi=0x100u;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
ecx=ecx-edi;
esp-=4;M32(esp,0)=0x295efe8u;
eax=(edi+ebx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d839dd)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=edi+eax;
esp=esp+0x10u;
eax=esi;
esi=0x376b0a4u;
eax=eax-edi;
edx=(edi+ebx);

L1d839f0:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d839f0;}
L1d839f6:;
esi=esi-0x376b0a4u;
ecx=(esi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d83a14;}
L1d83a03:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d83a0f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d83a2a;
L1d83a14:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d83a25)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d83a2a:;
edi=edi+esi;
ecx=0x100u;
esp-=4;M32(esp,0)=0x0u;
ecx=ecx-edi;
esp-=4;M32(esp,0)=0x295efe8u;
eax=(edi+ebx);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d83a44)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1d83a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d83a50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d83a77;}
L1d83a5f:;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930970u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1d83a72)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
goto L1d83a8c;
L1d83a77:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1d83a89)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d83a8c:;
ebx=eax;
esi=0x376b0a4u;
eax=0x100u;
eax=eax-ebx;
edx=(ebx+edi);

L1d83aa0:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d83aa0;}
L1d83aa6:;
esi=esi-0x376b0a4u;
ecx=(esi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d83ac4;}
L1d83ab3:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d83abf)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d83ada;
L1d83ac4:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d83ad5)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d83ada:;
ecx=M32(ebp,12);
esi=esi+ebx;
eax=0x100u;
eax=eax-esi;
edx=(esi+edi);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d83b06;}
L1d83aed:;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3930970u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d83afc)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
eax=eax+esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1d83b06:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d83b14)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
eax=eax+esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1d83b20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d83b20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,16)=edx;
M32(esp,20)=ecx;
if((fa==fb)){goto L1d83ba9;}
L1d83b3a:;
ebx=0x124u;

L1d83b40:;
eax=M32(0x3cf3208u,0);
edi=M32(ebx+eax,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d83b96;}
L1d83b4c:;
{u8 a=M8(edi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d83b96;}
L1d83b52:;
ecx=edi;
esi=0;
CP(0x1d83b5b)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d83be2;}
L1d83b63:;
esp-=4;M32(esp,0)=0x1u;
ecx=edi;
esi=edi;
CP(0x1d83b6e)g_esp=esp;eax=f_1d9ad40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d83be2;}
L1d83b76:;
ecx=edi;
CP(0x1d83b7d)g_esp=esp;eax=f_1d9b960(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
M32(esp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d83be6;}
L1d83b85:;
eax=M32(edi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d83b96;}
L1d83b8f:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d83b96:;
ebx=ebx+0x4u;
{u32 a=ebx,b=0x144u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d83b40;}
L1d83ba1:;
edx=M32(esp,16);
ecx=M32(esp,20);
L1d83ba9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d83bc0;}
L1d83bad:;
eax=M32(0x3cf3208u,0);
eax=M32(eax,324);
eax=M32(eax,424);
M32(ecx,0)=eax;
L1d83bc0:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d83bd7;}
L1d83bc4:;
eax=M32(0x3cf3208u,0);
eax=M32(eax,324);
eax=M32(eax,428);
M32(edx,0)=eax;
L1d83bd7:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1d83be2:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d83bf7;}
L1d83be6:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d83bf7;}
L1d83bf0:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d83bf7:;
eax=M32(esp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1d83c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d83c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa95du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x104u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
ecx=0;
eax=M32(0x3cf3208u,0);
eax=eax+0x124u;

L1d83c50:;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d83c67;}
L1d83c54:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x4u;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d83c50;}
L1d83c5d:;
edi=0x1eu;
goto L1d83ced;
L1d83c67:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d83c70;}
L1d83c6b:;
edi=(esi+30);
goto L1d83ced;
L1d83c70:;
ecx=esi;
CP(0x1d83c77)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d83ced;}
L1d83c7d:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d83c8e;}
L1d83c87:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d83c8e:;
{u8 a=M8(esi,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=0x0u;
if((fa==fb)){goto L1d83caa;}
L1d83c9b:;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
CP(0x1d83ca4)g_esp=esp;eax=f_1d969e0(ecx,edx);esp+=8;edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d83ced;}
L1d83caa:;
ecx=M32(esi,1112);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d83cc2;}
L1d83cb4:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0x1d83cb8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,1112)=0x0u;
L1d83cc2:;
ecx=M32(esi+0x10db8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d83ce2;}
L1d83ccc:;
esp-=4;M32(esp,0)=0x1u;
CP(0x1d83cd3)g_esp=esp;eax=f_1daac90(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d83ced;}
L1d83cd9:;
M32(esi+0x10db8u,0)=eax;
M8(esi,9)=(u8)eax;
L1d83ce2:;
CP(0x1d83ce7)g_esp=esp;eax=f_1d93d40(0,edx);esp+=4;edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d83d2d;}
L1d83ced:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d83d1b;}
L1d83cf8:;
eax=(ebp-0x110u);
M8(ebp-0x110u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930184u;
esp-=4;M32(esp,0)=esi;
edx=0x1u;
ecx=edi;
CP(0x1d83d18)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d83d1b:;
eax=edi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1d83d2d:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
eax=M32(esi+0x10fdcu,0);
esp-=4;M32(esp,0)=esi;
M32(ecx+eax*4,292)=0x0u;
ecx=M32(ecx,324);
CP(0x1d83d53)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1d83d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d83d70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0d8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x108u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=esi;
edi=0;
eax=M32(0x3cf3208u,0);
eax=eax+0x124u;

L1d83db0:;
{u32 a=ebx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d83dc4;}
L1d83db4:;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x4u;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d83db0;}
L1d83dbd:;
edi=0x1eu;
goto L1d83df3;
L1d83dc4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d83dcd;}
L1d83dc8:;
edi=(ebx+30);
goto L1d83df3;
L1d83dcd:;
ecx=ebx;
CP(0x1d83dd4)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d83df0;}
L1d83dda:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esi=ebx;
ecx=ebx;
M32(ebp-0x14u,0)=esi;
CP(0x1d83dea)g_esp=esp;eax=f_1ddbb20(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d83e4d;}
L1d83df0:;
edx=M32(ebp-0x10u,0);
L1d83df3:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d83e62;}
L1d83dfe:;
{u32 a=edx,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d83e15;}
L1d83e03:;
edx=(edx&0xffffff00u)|(u8)((u8)edx+0x30u);
M8(ebp-0x113u,0)=0x0u;
M8(ebp-0x114u,0)=(u8)edx;
goto L1d83e2f;
L1d83e15:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x376daf8u;
eax=(ebp-0x114u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d83e2c)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d83e2f:;
eax=(ebp-0x114u);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39301a8u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d83e48)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L1d83e62;
L1d83e4d:;
eax=M32(ebp-0x10u,0);
edi=0;
M32(ebx+0x10fe8u,0)=eax;
M32(ebx+0x10fecu,0)=0x0u;
L1d83e62:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d83e77;}
L1d83e66:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d83e77;}
L1d83e70:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d83e77:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1d83e90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d83e90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0d8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x108u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=esi;
edi=0;
eax=M32(0x3cf3208u,0);
eax=eax+0x124u;

L1d83ed0:;
{u32 a=ebx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d83ee4;}
L1d83ed4:;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x4u;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d83ed0;}
L1d83edd:;
edi=0x1eu;
goto L1d83f09;
L1d83ee4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d83eed;}
L1d83ee8:;
edi=(ebx+30);
goto L1d83f09;
L1d83eed:;
ecx=ebx;
CP(0x1d83ef4)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x10u,0);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d83f09;}
L1d83efd:;
esi=ebx;
M32(ebp-0x14u,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d83f49;}
L1d83f06:;
edi=(eax+31);
L1d83f09:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d83f60;}
L1d83f14:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x295efe8u;
eax=(ebp-0x114u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d83f2b)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x114u);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930194u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d83f44)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
goto L1d83f60;
L1d83f49:;
eax=M32(ebx,1116);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d83f5c;}
L1d83f53:;
ecx=edx;
CP(0x1d83f5a)g_esp=esp;eax=f_1db5590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
goto L1d83f5e;
L1d83f5c:;
M32(edx,0)=eax;
L1d83f5e:;
edi=0;
L1d83f60:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d83f75;}
L1d83f64:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d83f75;}
L1d83f6e:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d83f75:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d83f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d83f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0d8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x108u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=esi;
ecx=0;
eax=M32(0x3cf3208u,0);
eax=eax+0x124u;

L1d83fd0:;
{u32 a=ebx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d83fe7;}
L1d83fd4:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x4u;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d83fd0;}
L1d83fdd:;
edi=0x1eu;
goto L1d84073;
L1d83fe7:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d83ff3;}
L1d83feb:;
edi=(ebx+30);
goto L1d84073;
L1d83ff3:;
ecx=ebx;
CP(0x1d83ffa)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x10u,0);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d84073;}
L1d84003:;
esi=ebx;
M32(ebp-0x14u,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d84011;}
L1d8400c:;
edi=(eax+31);
goto L1d84073;
L1d84011:;
{u8 a=M8(ebx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8403b;}
L1d84017:;
{u32 t=M32(ebx,1120);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(ebx,1116);esp-=4;M32(esp,0)=t;}
CP(0x1d8402a)g_esp=esp;eax=f_1ddbb20(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8403b;}
L1d84030:;
edx=M32(ebp-0x10u,0);
M32(edx,0)=0x0u;
goto L1d84073;
L1d8403b:;
esp-=4;M32(esp,0)=0x0u;
ecx=ebx;
CP(0x1d84044)g_esp=esp;eax=f_1ddb030(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d84070;}
L1d8404a:;
ecx=M32(ebx,1112);
eax=M32(ebp-0x10u,0);
edx=M32(ecx,708);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d840d3;}
L1d8405d:;
esp-=4;M32(esp,0)=eax;
eax=(ecx+4);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=edx;CP(0x1d8406a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d840db;}
L1d84070:;
edx=M32(ebp-0x10u,0);
L1d84073:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d840db;}
L1d8407e:;
eax=(ebp-0x114u);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d840a0;}
L1d84088:;
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3930968u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d8409b)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
goto L1d840b5;
L1d840a0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d840b2)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d840b5:;
eax=(ebp-0x114u);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930144u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d840ce)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L1d840db;
L1d840d3:;
M32(eax,0)=0x0u;
edi=0;
L1d840db:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d840f0;}
L1d840df:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d840f0;}
L1d840e9:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d840f0:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d84110(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d84110:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0d8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x110u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=esi;
edi=0;
eax=M32(0x3cf3208u,0);
eax=eax+0x124u;

L1d84150:;
{u32 a=ebx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d84164;}
L1d84154:;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x4u;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d84150;}
L1d8415d:;
edi=0x1eu;
goto L1d841a4;
L1d84164:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8416d;}
L1d84168:;
edi=(ebx+30);
goto L1d841a4;
L1d8416d:;
ecx=ebx;
CP(0x1d84174)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d841a1;}
L1d8417a:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
esi=ebx;
ecx=ebx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=esi;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0x1d8419b)g_esp=esp;eax=f_1d97e00(ecx,edx);esp+=32;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d841ec;}
L1d841a1:;
edx=M32(ebp-0x10u,0);
L1d841a4:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d841ec;}
L1d841af:;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x118u);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x1d841cd)g_esp=esp;eax=f_1d86f60(ecx,0);esp+=4;
esp=esp+0x1cu;
eax=(ebp-0x118u);
edx=0x1u;
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x393012cu;
esp-=4;M32(esp,0)=ebx;
CP(0x1d841e9)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d841ec:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d84201;}
L1d841f0:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d84201;}
L1d841fa:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d84201:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(edx);return eax;
}
u32 f_1d84220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d84220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0d8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x110u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=esi;
edi=0;
eax=M32(0x3cf3208u,0);
eax=eax+0x124u;

L1d84260:;
{u32 a=ebx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d84274;}
L1d84264:;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x4u;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d84260;}
L1d8426d:;
edi=0x1eu;
goto L1d842c1;
L1d84274:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8427d;}
L1d84278:;
edi=(ebx+30);
goto L1d842c1;
L1d8427d:;
ecx=ebx;
CP(0x1d84284)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d842be;}
L1d8428a:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esi=ebx;
ecx=ebx;
M32(ebp-0x14u,0)=esi;
CP(0x1d84299)g_esp=esp;eax=f_1ddb390(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d842be;}
L1d8429f:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
eax=(ebx+0x10ff0u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,1124);esp-=4;M32(esp,0)=t;}
CP(0x1d842b8)g_esp=esp;eax=f_1d97e00(ecx,edx);esp+=32;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8431b;}
L1d842be:;
edx=M32(ebp-0x10u,0);
L1d842c1:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8431d;}
L1d842cc:;
{u32 a=edx,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d842e3;}
L1d842d1:;
edx=(edx&0xffffff00u)|(u8)((u8)edx+0x30u);
M8(ebp-0x117u,0)=0x0u;
M8(ebp-0x118u,0)=(u8)edx;
goto L1d842fd;
L1d842e3:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x376daf8u;
eax=(ebp-0x118u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d842fa)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d842fd:;
eax=(ebp-0x118u);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930170u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d84316)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L1d8431d;
L1d8431b:;
edi=0;
L1d8431d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d84332;}
L1d84321:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d84332;}
L1d8432b:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d84332:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d84350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d84350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0d8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x108u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=esi;
edi=0;
eax=M32(0x3cf3208u,0);
eax=eax+0x124u;

L1d84390:;
{u32 a=ebx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d843a4;}
L1d84394:;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x4u;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d84390;}
L1d8439d:;
edi=0x1eu;
goto L1d843c9;
L1d843a4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d843ad;}
L1d843a8:;
edi=(ebx+30);
goto L1d843c9;
L1d843ad:;
ecx=ebx;
CP(0x1d843b4)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x10u,0);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d843c9;}
L1d843bd:;
esi=ebx;
M32(ebp-0x14u,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d84429;}
L1d843c6:;
edi=(eax+31);
L1d843c9:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d84433;}
L1d843d4:;
eax=(ebp-0x114u);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d843f6;}
L1d843de:;
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3930968u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d843f1)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
goto L1d8440b;
L1d843f6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d84408)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d8440b:;
eax=(ebp-0x114u);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x393015cu;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d84424)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L1d84433;
L1d84429:;
eax=M32(ebx,1124);
edi=0;
M32(edx,0)=eax;
L1d84433:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d84448;}
L1d84437:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d84448;}
L1d84441:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d84448:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d84460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d84460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0d8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x108u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=esi;
edi=0;
eax=M32(0x3cf3208u,0);
eax=eax+0x124u;

L1d844a0:;
{u32 a=ebx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d844b4;}
L1d844a4:;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x4u;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d844a0;}
L1d844ad:;
edi=0x1eu;
goto L1d844e6;
L1d844b4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d844bd;}
L1d844b8:;
edi=(ebx+30);
goto L1d844e6;
L1d844bd:;
ecx=ebx;
CP(0x1d844c4)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x10u,0);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d844e6;}
L1d844cd:;
esi=ebx;
M32(ebp-0x14u,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1d844db;}
L1d844d6:;
edi=(eax+31);
goto L1d844e6;
L1d844db:;
{u8 a=M8(ebx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d84540;}
L1d844e1:;
edi=0x1bu;
L1d844e6:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d84548;}
L1d844f1:;
{u32 a=edx,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d84508;}
L1d844f6:;
edx=(edx&0xffffff00u)|(u8)((u8)edx+0x30u);
M8(ebp-0x113u,0)=0x0u;
M8(ebp-0x114u,0)=(u8)edx;
goto L1d84522;
L1d84508:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x376daf8u;
eax=(ebp-0x114u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d8451f)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d84522:;
eax=(ebp-0x114u);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39300d8u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d8453b)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L1d84548;
L1d84540:;
M32(ebx+0x10fe0u,0)=edx;
edi=0;
L1d84548:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8455d;}
L1d8454c:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8455d;}
L1d84556:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d8455d:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1d84570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d84570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa97du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
ebx=ecx;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=esi;
edx=0;
eax=M32(0x3cf3208u,0);
eax=eax+0x124u;
L1d845a6:;
{u32 a=ebx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d845bc;}
L1d845aa:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x4u;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d845a6;}
L1d845b3:;
M32(ebp-0x10u,0)=0x1eu;
goto L1d845ee;
L1d845bc:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d845c9;}
L1d845c0:;
M32(ebp-0x10u,0)=0x1eu;
goto L1d845ee;
L1d845c9:;
ecx=ebx;
CP(0x1d845d0)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d845ee;}
L1d845d9:;
esi=ebx;
M32(ebp-0x18u,0)=esi;
{u8 a=M8(ebx,8),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8474d;}
L1d845e7:;
M32(ebp-0x10u,0)=0x1bu;
L1d845ee:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d84772;}
L1d845fd:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0xbb80u;
esp-=4;M32(esp,0)=0x376daf8u;
eax=(ebp-0x118u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d84619)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
edx=(ebp-0x118u);
eax=0x100u;
M32(ebp-0x14u,0)=ecx;
esp=esp+0x10u;
eax=eax-ecx;
edx=edx+ecx;
edi=0x376b0a4u;
L1d84635:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d84635;}
L1d8463b:;
edi=edi-0x376b0a4u;
ecx=(edi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d84659;}
L1d84648:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d84654)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8466f;
L1d84659:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d8466a)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d8466f:;
edi=edi+M32(ebp-0x14u,0);
eax=(ebp-0x118u);
ecx=0x100u;
eax=eax+edi;
ecx=ecx-edi;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d84692;}
L1d84686:;
M16(eax,0)=0x30u;
eax=0x1u;
goto L1d846a3;
L1d84692:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x376daf8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d846a0)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d846a3:;
edi=edi+eax;
edx=(ebp-0x118u);
eax=0x100u;
M32(ebp-0x14u,0)=edi;
eax=eax-edi;
edx=edx+edi;
edi=0x376b0a4u;

L1d846c0:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d846c0;}
L1d846c6:;
edi=edi-0x376b0a4u;
ecx=(edi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d846e4;}
L1d846d3:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d846df)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d846fa;
L1d846e4:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d846f5)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d846fa:;
eax=M32(ebp-0x14u,0);
ecx=0x100u;
eax=eax+edi;
edi=(ebp-0x118u);
ecx=ecx-eax;
eax=eax+edi;
edi=M32(esp,0);esp+=4;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d8471b;}
L1d84714:;
M16(eax,0)=0x30u;
goto L1d8472c;
L1d8471b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x376daf8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d84729)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d8472c:;
eax=(ebp-0x118u);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930110u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x10u,0);
ecx=ebx;
CP(0x1d84748)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L1d84775;
L1d8474d:;
ecx=0;
M32(ebx,1184)=0xbb80u;
M32(ebx+0x11120u,0)=0x0u;
CP(0x1d84768)g_esp=esp;eax=f_1d8c870(ecx,0);esp+=4;ecx=RG(ecx);
M32(ebx,1188)=eax;
ebx=0;
goto L1d84775;
L1d84772:;
ebx=M32(ebp-0x10u,0);
L1d84775:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8478a;}
L1d84779:;
ecx=M32(esi+0x10efcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8478a;}
L1d84783:;
esp-=4;M32(esp,0)=ecx;
lock_leave(M32(esp,0));esp+=4;
L1d8478a:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1d847a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d847a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa97du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
M32(ebp-0x18u,0)=0x0u;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
esi=0;
ecx=M32(0x3cf3208u,0);
eax=(ecx+292);
L1d847e1:;
{u32 a=edi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d847f8;}
L1d847e5:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+0x4u;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d847e1;}
L1d847ee:;
eax=0x1eu;
M32(ebp-0x14u,0)=eax;
goto L1d8481e;
L1d847f8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d84806;}
L1d847fc:;
eax=0x1eu;
M32(ebp-0x14u,0)=eax;
goto L1d8481e;
L1d84806:;
ecx=edi;
CP(0x1d8480d)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d84999;}
L1d84818:;
ecx=M32(0x3cf3208u,0);
L1d8481e:;
{u8 a=M8(ecx,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d849d6;}
L1d84828:;
eax=(ebp-0x118u);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8484f;}
L1d84832:;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3930968u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d84845)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x14u;
M32(ebp-0x10u,0)=ecx;
goto L1d84869;
L1d8484f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d84861)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
ecx=eax;
L1d84869:;
ebx=0x100u;
edx=(ebp-0x118u);
eax=ebx;
esi=0x376b0a4u;
eax=eax-ecx;
edx=edx+ecx;

L1d84880:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d84880;}
L1d84886:;
esi=esi-0x376b0a4u;
ecx=(esi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d848a4;}
L1d84893:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8489f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d848ba;
L1d848a4:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d848b5)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d848ba:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=esi+M32(ebp-0x10u,0);
eax=ebx;
eax=eax-esi;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x118u);
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d848d8)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=esi+eax;
edx=(ebp-0x118u);
ecx=ebx;
M32(ebp,8)=esi;
ecx=ecx-esi;
esp=esp+0x10u;
edx=edx+esi;
esi=0x376b0a4u;
L1d848f1:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d848f1;}
L1d848f7:;
esi=esi-0x376b0a4u;
eax=(esi+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d84915;}
L1d84904:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d84910)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8492b;
L1d84915:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d84926)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d8492b:;
eax=M32(ebp,8);
ecx=(ebp-0x118u);
eax=eax+esi;
ebx=ebx-eax;
ecx=ecx+eax;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d84955;}
L1d84941:;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930968u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1d84950)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
goto L1d84966;
L1d84955:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1d84963)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d84966:;
ecx=M32(ebp-0x14u,0);
eax=(ebp-0x118u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39300f4u;
esp-=4;M32(esp,0)=edi;
edx=0x1u;
CP(0x1d84980)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1d84999:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d849a5;}
L1d8499d:;
eax=M32(edi,1184);
M32(ebx,0)=eax;
L1d849a5:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d849b4;}
L1d849ac:;
eax=M32(edi+0x11120u,0);
M32(ecx,0)=eax;
L1d849b4:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d849c3;}
L1d849bb:;
eax=M32(edi,1188);
M32(ecx,0)=eax;
L1d849c3:;
ecx=M32(edi+0x10efcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d849d4;}
L1d849cd:;
esp-=4;M32(esp,0)=ecx;
lock_leave(M32(esp,0));esp+=4;
L1d849d4:;
eax=0;
L1d849d6:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1d849f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d849f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa97du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
M32(ebp-0x18u,0)=0x0u;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
esi=0;
ecx=M32(0x3cf3208u,0);
eax=(ecx+292);
L1d84a31:;
{u32 a=edi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d84a48;}
L1d84a35:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+0x4u;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d84a31;}
L1d84a3e:;
eax=0x1eu;
M32(ebp-0x14u,0)=eax;
goto L1d84a6e;
L1d84a48:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d84a56;}
L1d84a4c:;
eax=0x1eu;
M32(ebp-0x14u,0)=eax;
goto L1d84a6e;
L1d84a56:;
ecx=edi;
CP(0x1d84a5d)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d84b78;}
L1d84a68:;
ecx=M32(0x3cf3208u,0);
L1d84a6e:;
{u8 a=M8(ecx,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d84bae;}
L1d84a78:;
eax=(ebp-0x118u);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d84a9f;}
L1d84a82:;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x3930970u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d84a95)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x14u;
M32(ebp-0x10u,0)=ecx;
goto L1d84ab9;
L1d84a9f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d84ab1)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(ebp-0x10u,0)=eax;
ecx=eax;
L1d84ab9:;
ebx=0x100u;
edx=(ebp-0x118u);
eax=ebx;
esi=0x376b0a4u;
eax=eax-ecx;
edx=edx+ecx;

L1d84ad0:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d84ad0;}
L1d84ad6:;
esi=esi-0x376b0a4u;
ecx=(esi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d84af4;}
L1d84ae3:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d84aef)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d84b0a;
L1d84af4:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d84b05)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d84b0a:;
eax=M32(ebp-0x10u,0);
ecx=(ebp-0x118u);
eax=eax+esi;
ebx=ebx-eax;
ecx=ecx+eax;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d84b34;}
L1d84b20:;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930968u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1d84b2f)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
goto L1d84b45;
L1d84b34:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1d84b42)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d84b45:;
ecx=M32(ebp-0x14u,0);
eax=(ebp-0x118u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930068u;
esp-=4;M32(esp,0)=edi;
edx=0x1u;
CP(0x1d84b5f)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1d84b78:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d84b84;}
L1d84b7c:;
eax=M32(edi,1192);
M32(ebx,0)=eax;
L1d84b84:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d84b9b;}
L1d84b8b:;
eax=M32(edi,1196);
edx=0;
{u32 d=M32(edi,1192);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1d84b93);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ecx,0)=eax;
L1d84b9b:;
ecx=M32(edi+0x10efcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d84bac;}
L1d84ba5:;
esp-=4;M32(esp,0)=ecx;
lock_leave(M32(esp,0));esp+=4;
L1d84bac:;
eax=0;
L1d84bae:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1d84bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d84bd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0d8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x108u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=esi;
edi=0;
eax=M32(0x3cf3208u,0);
eax=eax+0x124u;

L1d84c10:;
{u32 a=ebx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d84c24;}
L1d84c14:;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x4u;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d84c10;}
L1d84c1d:;
edi=0x1eu;
goto L1d84c52;
L1d84c24:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d84c2d;}
L1d84c28:;
edi=(ebx+30);
goto L1d84c52;
L1d84c2d:;
ecx=ebx;
CP(0x1d84c34)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d84c4f;}
L1d84c3a:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esi=ebx;
ecx=ebx;
M32(ebp-0x14u,0)=esi;
CP(0x1d84c49)g_esp=esp;eax=f_1d97fa0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d84c90;}
L1d84c4f:;
edx=M32(ebp-0x10u,0);
L1d84c52:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d84c90;}
L1d84c5d:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x295efe8u;
eax=(ebp-0x114u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d84c74)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x114u);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930038u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d84c8d)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
L1d84c90:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d84ca5;}
L1d84c94:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d84ca5;}
L1d84c9e:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d84ca5:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1d84cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d84cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0d8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x110u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=esi;
edi=0;
eax=M32(0x3cf3208u,0);
eax=eax+0x124u;

L1d84d00:;
{u32 a=ebx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d84d17;}
L1d84d04:;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x4u;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d84d00;}
L1d84d0d:;
edi=0x1eu;
goto L1d84dae;
L1d84d17:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d84d23;}
L1d84d1b:;
edi=(ebx+30);
goto L1d84dae;
L1d84d23:;
ecx=ebx;
CP(0x1d84d2a)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x10u,0);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d84dae;}
L1d84d33:;
esi=ebx;
M32(ebp-0x14u,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d84da9;}
L1d84d3c:;
ecx=M32(edx,0);
M32(ebp-0x18u,0)=ecx;
eax=(ecx-0x29u);
{u32 a=eax,b=0x2fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d84da9;}
L1d84d49:;
{u8 a=(u8)ecx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d84da9;}
L1d84d4e:;
eax=M32(edx,32);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d84da9;}
L1d84d59:;
edi=M32(edx,40);
eax=(ebx+0x10f40u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x1d84d6a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0xcu;
ecx=M32(ebp-0x18u,0);
M32(eax,0)=ecx;
M32(eax,40)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d84da5;}
L1d84d7c:;
edi=M32(ebp-0x1cu,0);
edx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1d84da5;}
L1d84d85:;
esi=eax;

L1d84d90:;
ecx=M32(esi,40);
eax=M32(ebx+edx*4+0x11940u,0);
M32(ecx+edx*4,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d84d90;}
L1d84da2:;
esi=M32(ebp-0x14u,0);
L1d84da5:;
edi=0;
goto L1d84dec;
L1d84da9:;
edi=0x1fu;
L1d84dae:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d84dec;}
L1d84db9:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x295efe8u;
eax=(ebp-0x11cu);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d84dd0)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x11cu);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x393001cu;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d84de9)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
L1d84dec:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d84e01;}
L1d84df0:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d84e01;}
L1d84dfa:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d84e01:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1d84e20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d84e20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0d8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x108u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
edx=0;
ecx=M32(0x3cf3208u,0);
eax=(ecx+292);

L1d84e60:;
{u32 a=edi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d84e74;}
L1d84e64:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x4u;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d84e60;}
L1d84e6d:;
ebx=0x1eu;
goto L1d84e94;
L1d84e74:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d84e7d;}
L1d84e78:;
ebx=(edi+30);
goto L1d84e94;
L1d84e7d:;
ecx=edi;
CP(0x1d84e84)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d84f7a;}
L1d84e8e:;
ecx=M32(0x3cf3208u,0);
L1d84e94:;
{u8 a=M8(ecx,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d84f66;}
L1d84e9e:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x1638360u;
esp-=4;M32(esp,0)=0x295efe8u;
eax=(ebp-0x114u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d84eba)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x100u;
M32(ebp-0x10u,0)=eax;
edx=(ebp-0x114u);
esp=esp+0x10u;
ecx=ecx-eax;
esi=0x376b0a4u;
edx=edx+eax;
L1d84ed4:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d84ed4;}
L1d84eda:;
esi=esi-0x376b0a4u;
eax=(esi+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d84ef8;}
L1d84ee7:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d84ef3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d84f0e;
L1d84ef8:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d84f09)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d84f0e:;
eax=M32(ebp-0x10u,0);
ecx=(ebp-0x114u);
eax=eax+esi;
edx=0x100u;
edx=edx-eax;
ecx=ecx+eax;
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d84f3a;}
L1d84f2b:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d84f3a;}
L1d84f30:;
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x30u);
M8(ecx,1)=0x0u;
M8(ecx,0)=(u8)eax;
goto L1d84f4a;
L1d84f3a:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37b08b4u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1d84f47)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d84f4a:;
eax=(ebp-0x114u);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930054u;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x1d84f63)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d84f66:;
edi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1d84f7a:;
eax=M32(0x3cf3208u,0);
ecx=M32(ebp,8);
M32(eax,8)=0x1638360u;
M32(eax,12)=ecx;
M32(edi+0x110b8u,0)=0x1638360u;
M32(edi+0x110bcu,0)=ecx;
ecx=M32(edi+0x10efcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d84fad;}
L1d84fa6:;
esp-=4;M32(esp,0)=ecx;
lock_leave(M32(esp,0));esp+=4;
L1d84fad:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1d84fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d84fd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x108u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(0x3cf3208u,0);
esi=0;
M32(ebp-0x4u,0)=edx;
M32(ebp-0x8u,0)=ecx;
eax=(edi+292);
L1d84ff0:;
ebx=M32(ebp,8);
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8500a;}
L1d84ff7:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+0x4u;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d84ff0;}
L1d85000:;
esi=0x1eu;
M32(ebp,8)=esi;
goto L1d85037;
L1d8500a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d85018;}
L1d8500e:;
esi=0x1eu;
M32(ebp,8)=esi;
goto L1d85037;
L1d85018:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d85021)g_esp=esp;eax=f_1d98180(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(ebp,8)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d851a0;}
L1d8502e:;
edi=M32(0x3cf3208u,0);
edx=M32(ebp-0x4u,0);
L1d85037:;
{u8 a=M8(edi,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d85195;}
L1d85041:;
{u32 a=edx,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d8505d;}
L1d85046:;
edx=(edx&0xffffff00u)|(u8)((u8)edx+0x30u);
M8(ebp-0x107u,0)=0x0u;
M8(ebp-0x108u,0)=(u8)edx;
edi=0x1u;
goto L1d85079;
L1d8505d:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x376daf8u;
eax=(ebp-0x108u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d85074)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d85079:;
eax=0x100u;
edx=(ebp-0x108u);
eax=eax-edi;
esi=0x376b0a4u;
edx=edx+edi;

L1d85090:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d85090;}
L1d85096:;
esi=esi-0x376b0a4u;
ecx=(esi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d850b4;}
L1d850a3:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d850af)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d850ca;
L1d850b4:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d850c5)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d850ca:;
edi=edi+esi;
ecx=(ebp-0x108u);
eax=0x100u;
ecx=ecx+edi;
eax=eax-edi;
{u32 a=ebx,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d850f5;}
L1d850e0:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d850f5;}
L1d850e5:;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+0x30u);
M8(ecx,1)=0x0u;
M8(ecx,0)=(u8)ebx;
eax=0x1u;
goto L1d85105;
L1d850f5:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x37b08b4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x1d85102)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d85105:;
edi=edi+eax;
edx=(ebp-0x108u);
ebx=0x100u;
esi=0x376b0a4u;
eax=ebx;
eax=eax-edi;
edx=edx+edi;

L1d85120:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d85120;}
L1d85126:;
esi=esi-0x376b0a4u;
ecx=(esi+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d85144;}
L1d85133:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d8513f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d8515a;
L1d85144:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d85155)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
esi=eax;
L1d8515a:;
esp-=4;M32(esp,0)=0x0u;
edi=edi+esi;
eax=(ebp-0x108u);
esp-=4;M32(esp,0)=0x295efe8u;
ebx=ebx-edi;
eax=eax+edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d85174)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,8);
eax=(ebp-0x108u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39300c8u;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
edx=0x1u;
ecx=esi;
CP(0x1d85192)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
L1d85195:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1d851a0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1d851b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d851b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa95du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x104u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=esi;
edx=0;
eax=M32(0x3cf3208u,0);
eax=eax+0x124u;
L1d851e7:;
{u32 a=ebx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d851fb;}
L1d851eb:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x4u;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d851e7;}
L1d851f4:;
edi=0x1eu;
goto L1d85225;
L1d851fb:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d85204;}
L1d851ff:;
edi=(ebx+30);
goto L1d85225;
L1d85204:;
ecx=ebx;
CP(0x1d8520b)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d85225;}
L1d85211:;
esi=ebx;
ecx=ebx;
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0x10u,0)=esi;
CP(0x1d8521f)g_esp=esp;eax=f_1dade50(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d85253;}
L1d85225:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d85253;}
L1d85230:;
eax=(ebp-0x110u);
M8(ebp-0x110u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39300b8u;
esp-=4;M32(esp,0)=ebx;
edx=0x1u;
ecx=edi;
CP(0x1d85250)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d85253:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d85268;}
L1d85257:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d85268;}
L1d85261:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d85268:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1d85280(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d85280:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa95du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x104u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
M32(ebp-0x10u,0)=0x0u;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
esi=0;
ecx=M32(0x3cf3208u,0);
eax=(ecx+292);
L1d852c1:;
{u32 a=edi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d852d5;}
L1d852c5:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+0x4u;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d852c1;}
L1d852ce:;
esi=0x1eu;
goto L1d852f1;
L1d852d5:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d852de;}
L1d852d9:;
esi=(edi+30);
goto L1d852f1;
L1d852de:;
ecx=edi;
CP(0x1d852e5)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d85337;}
L1d852eb:;
ecx=M32(0x3cf3208u,0);
L1d852f1:;
{u8 a=M8(ecx,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d85322;}
L1d852f7:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x110u);
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x1d85306)g_esp=esp;eax=f_1d83a50(ecx,0);esp+=4;
eax=(ebp-0x110u);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x393009cu;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1d8531f)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
L1d85322:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1d85337:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d85343;}
L1d8533b:;
eax=M32(edi+0x11118u,0);
M32(ebx,0)=eax;
L1d85343:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d85352;}
L1d8534a:;
eax=M32(edi+0x1111cu,0);
M32(ecx,0)=eax;
L1d85352:;
ecx=M32(edi+0x10efcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d85363;}
L1d8535c:;
esp-=4;M32(esp,0)=ecx;
lock_leave(M32(esp,0));esp+=4;
L1d85363:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1d85380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1d85380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa99du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x118u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x14u,0)=x3[0];
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=x2[0];
ebx=ecx;
M32(ebp-0x10u,0)=x1[0];
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x4u,0)=esi;
edx=0;
eax=M32(0x3cf3208u,0);
eax=eax+0x124u;
L1d853c6:;
{u32 a=ebx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d853dd;}
L1d853ca:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x4u;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d853c6;}
L1d853d3:;
edi=0x1eu;
goto L1d85472;
L1d853dd:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d853e9;}
L1d853e1:;
edi=(ebx+30);
goto L1d85472;
L1d853e9:;
ecx=ebx;
CP(0x1d853f0)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x1=v_d(M32(ebp-0x10u,0));
edi=eax;
x2=v_d(M32(ebp-0x18u,0));
x3=v_d(M32(ebp-0x14u,0));
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d85472;}
L1d85405:;
M32(ebp-0x10u,0)=x1[0];
esi=ebx;
eax=M32(ebp-0x10u,0);
eax=eax&0x7f800000u;
M32(ebp-0x1cu,0)=esi;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d85425;}
L1d8541e:;
edi=0x1du;
goto L1d85472;
L1d85425:;
M32(ebp-0x10u,0)=x2[0];
eax=M32(ebp-0x10u,0);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d85440;}
L1d85439:;
edi=0x1du;
goto L1d85472;
L1d85440:;
M32(ebp-0x10u,0)=x3[0];
eax=M32(ebp-0x10u,0);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d8545b;}
L1d85454:;
edi=0x1du;
goto L1d85472;
L1d8545b:;
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1d8546d;}
L1d85463:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>=db)){goto L1d8546d;}
L1d85468:;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1d854b2;}
L1d8546d:;
edi=0x1fu;
L1d85472:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d854cc;}
L1d8547d:;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x3[0];
ecx=(ebp-0x120u);
x3=x2;
x2=x1;
g_x2=x2;g_x3=x3;CP(0x1d85494)g_esp=esp;eax=f_1d83290(ecx,0);esp+=4;
eax=(ebp-0x120u);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930084u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d854ad)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
goto L1d854cc;
L1d854b2:;
M32(ebx+0x10db0u,0)=x1[0];
edi=0;
M32(ebx+0x10da8u,0)=x2[0];
M32(ebx+0x10dacu,0)=x3[0];
L1d854cc:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d854e1;}
L1d854d0:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d854e1;}
L1d854da:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d854e1:;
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
u32 f_1d85500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d85500:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa95du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x104u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=esi;
edx=0;
eax=M32(0x3cf3208u,0);
eax=eax+0x124u;
L1d85537:;
{u32 a=ebx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8554b;}
L1d8553b:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x4u;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d85537;}
L1d85544:;
edi=0x1eu;
goto L1d85580;
L1d8554b:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d85554;}
L1d8554f:;
edi=(ebx+30);
goto L1d85580;
L1d85554:;
ecx=ebx;
CP(0x1d8555b)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d85580;}
L1d85561:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esi=ebx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x10u,0)=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=ebx;
CP(0x1d8557a)g_esp=esp;eax=f_1d98f00(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d855bf;}
L1d85580:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d855bf;}
L1d8558b:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x110u);
CP(0x1d855a3)g_esp=esp;eax=f_1d873e0(ecx,edx);esp+=4;
eax=(ebp-0x110u);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930318u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d855bc)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x20u;
L1d855bf:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d855d4;}
L1d855c3:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d855d4;}
L1d855cd:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d855d4:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
}
u32 f_1d855f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d855f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa95du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x104u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=esi;
ecx=0;
eax=M32(0x3cf3208u,0);
eax=eax+0x124u;
L1d85627:;
{u32 a=edi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8563b;}
L1d8562b:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x4u;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d85627;}
L1d85634:;
ebx=0x1eu;
goto L1d85687;
L1d8563b:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d85644;}
L1d8563f:;
ebx=(edi+30);
goto L1d85687;
L1d85644:;
ecx=edi;
CP(0x1d8564b)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d85687;}
L1d85651:;
esi=edi;
M32(ebp-0x10u,0)=esi;
{u8 a=M8(edi,8),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d856be;}
L1d8565b:;
{u8 a=M8(edi+0x11044u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d856be;}
L1d85663:;
ecx=M32(edi,1112);
edx=M32(ecx,800);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d856b7;}
L1d85673:;
eax=(ecx+4);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
esp-=4;M32(esp,0)=0x1u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=edx;CP(0x1d85681)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d856b7;}
L1d85687:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d856c0;}
L1d85692:;
eax=(ebp-0x110u);
M8(ebp-0x110u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39302ecu;
esp-=4;M32(esp,0)=edi;
edx=0x1u;
ecx=ebx;
CP(0x1d856b2)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L1d856c0;
L1d856b7:;
M8(edi+0x11044u,0)=0x1u;
L1d856be:;
ebx=0;
L1d856c0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d856d5;}
L1d856c4:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d856d5;}
L1d856ce:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d856d5:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d856f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d856f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa95du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x104u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=esi;
ecx=0;
eax=M32(0x3cf3208u,0);
eax=eax+0x124u;
L1d85727:;
{u32 a=edi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8573b;}
L1d8572b:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x4u;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d85727;}
L1d85734:;
ebx=0x1eu;
goto L1d85786;
L1d8573b:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d85744;}
L1d8573f:;
ebx=(edi+30);
goto L1d85786;
L1d85744:;
ecx=edi;
CP(0x1d8574b)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d85786;}
L1d85751:;
esi=edi;
M32(ebp-0x10u,0)=esi;
{u8 a=M8(edi,8),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d857bd;}
L1d8575b:;
{u8 a=M8(edi+0x11044u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d857bd;}
L1d85763:;
ecx=M32(edi,1112);
edx=M32(ecx,800);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d857b6;}
L1d85773:;
esp-=4;M32(esp,0)=eax;
eax=(ecx+4);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=edx;CP(0x1d85780)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d857b6;}
L1d85786:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d857bf;}
L1d85791:;
eax=(ebp-0x110u);
M8(ebp-0x110u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39302ecu;
esp-=4;M32(esp,0)=edi;
edx=0x1u;
ecx=ebx;
CP(0x1d857b1)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L1d857bf;
L1d857b6:;
M8(edi+0x11044u,0)=0x0u;
L1d857bd:;
ebx=0;
L1d857bf:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d857d4;}
L1d857c3:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d857d4;}
L1d857cd:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d857d4:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d857f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d857f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0d8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x108u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=esi;
edi=0;
eax=M32(0x3cf3208u,0);
eax=eax+0x124u;

L1d85830:;
{u32 a=ebx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d85844;}
L1d85834:;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x4u;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d85830;}
L1d8583d:;
edi=0x1eu;
goto L1d85869;
L1d85844:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8584d;}
L1d85848:;
edi=(ebx+30);
goto L1d85869;
L1d8584d:;
ecx=ebx;
CP(0x1d85854)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x10u,0);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d85869;}
L1d8585d:;
esi=ebx;
M32(ebp-0x14u,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d858c9;}
L1d85866:;
edi=(eax+31);
L1d85869:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d858d1;}
L1d85874:;
eax=(ebp-0x114u);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d85896;}
L1d8587e:;
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3930970u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d85891)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
goto L1d858ab;
L1d85896:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d858a8)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d858ab:;
eax=(ebp-0x114u);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930304u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d858c4)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L1d858d1;
L1d858c9:;
M32(edx,0)=0x20115u;
edi=0;
L1d858d1:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d858e6;}
L1d858d5:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d858e6;}
L1d858df:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d858e6:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1d85900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d85900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x108u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
ecx=M32(0x3cf3208u,0);
esi=0;
eax=(ecx+292);

L1d85920:;
{u32 a=edi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d85934;}
L1d85924:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+0x4u;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d85920;}
L1d8592d:;
esi=0x1eu;
goto L1d8595a;
L1d85934:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8593d;}
L1d85938:;
esi=(edi+30);
goto L1d8595a;
L1d8593d:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1d8594e)g_esp=esp;eax=f_1d993f0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8599c;}
L1d85954:;
ecx=M32(0x3cf3208u,0);
L1d8595a:;
{u8 a=M8(ecx,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d85991;}
L1d85960:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x104u);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1d85975)g_esp=esp;eax=f_1d87a10(ecx,edx);esp+=4;
eax=(ebp-0x104u);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x393028cu;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1d8598e)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
L1d85991:;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1d8599c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_1d859b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d859b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x104u;
edx=0;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=edi;
eax=(ecx+292);

L1d859d0:;
{u32 a=esi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d859e4;}
L1d859d4:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x4u;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d859d0;}
L1d859dd:;
edi=0x1eu;
goto L1d85a11;
L1d859e4:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d859ed;}
L1d859e8:;
edi=(esi+30);
goto L1d85a11;
L1d859ed:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
ecx=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=eax|0x80u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x1d85a05)g_esp=esp;eax=f_1d993f0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d85a53;}
L1d85a0b:;
ecx=M32(0x3cf3208u,0);
L1d85a11:;
{u8 a=M8(ecx,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d85a49;}
L1d85a17:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x104u);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
CP(0x1d85a2d)g_esp=esp;eax=f_1d87a10(ecx,edx);esp+=4;
eax=(ebp-0x104u);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930274u;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1d85a46)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
L1d85a49:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);return eax;
L1d85a53:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);return eax;
}
u32 f_1d85a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d85a60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0d8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
M32(ebp-0x10u,0)=edx;
esi=0;
M32(ebp-0x18u,0)=ebx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=esi;
edi=0;
eax=M32(0x3cf3208u,0);
eax=eax+0x124u;

L1d85aa0:;
{u32 a=ebx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d85ab4;}
L1d85aa4:;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x4u;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d85aa0;}
L1d85aad:;
edi=0x1eu;
goto L1d85b12;
L1d85ab4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d85abd;}
L1d85ab8:;
edi=(ebx+30);
goto L1d85b12;
L1d85abd:;
ecx=ebx;
CP(0x1d85ac4)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d85b0f;}
L1d85aca:;
eax=M32(ebp,8);
esi=ebx;
edx=M32(ebp-0x10u,0);
M32(ebp-0x14u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d85ade;}
L1d85ad9:;
edi=(eax+31);
goto L1d85b12;
L1d85ade:;
M32(eax,0)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d85aed;}
L1d85ae8:;
edi=(edx+31);
goto L1d85b12;
L1d85aed:;
ecx=M32(ebx+0x10db8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d85afc;}
L1d85af7:;
edi=(ecx+67);
goto L1d85b12;
L1d85afc:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
CP(0x1d85b05)g_esp=esp;eax=f_1dab740(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d85bd0;}
L1d85b0f:;
edx=M32(ebp-0x10u,0);
L1d85b12:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d85bdd;}
L1d85b21:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x295efe8u;
eax=(ebp-0x118u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d85b38)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0x100u;
M32(ebp-0x10u,0)=eax;
edx=(ebp-0x118u);
esp=esp+0x10u;
ecx=ecx-eax;
ebx=0x376b0a4u;
edx=edx+eax;
L1d85b52:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u8 a=M8(ebx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d85b52;}
L1d85b58:;
ebx=ebx-0x376b0a4u;
eax=(ebx+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d85b76;}
L1d85b65:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d85b71)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d85b8c;
L1d85b76:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d85b87)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
ebx=eax;
L1d85b8c:;
eax=M32(ebp,8);
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
ecx=ecx+ebx;
eax=0x100u;
eax=eax-ecx;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x118u);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d85bb0)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x118u);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39303ccu;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x1d85bcb)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
goto L1d85bdd;
L1d85bd0:;
eax=M32(ebp,8);
edi=0;
eax=M32(eax,0);
M32(eax,128)=ebx;
L1d85bdd:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d85bf2;}
L1d85be1:;
ecx=M32(esi+0x10efcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d85bf2;}
L1d85beb:;
esp-=4;M32(esp,0)=ecx;
lock_leave(M32(esp,0));esp+=4;
L1d85bf2:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1d85c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d85c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa97du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=esi;
edi=0;
eax=M32(0x3cf3208u,0);
eax=eax+0x124u;

L1d85c50:;
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d85c64;}
L1d85c54:;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x4u;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d85c50;}
L1d85c5d:;
ebx=0x1eu;
goto L1d85c98;
L1d85c64:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d85c6d;}
L1d85c68:;
ebx=(ecx+30);
goto L1d85c98;
L1d85c6d:;
CP(0x1d85c72)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d85c95;}
L1d85c78:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0x14u,0);
ecx=esi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18u,0)=esi;
CP(0x1d85c8b)g_esp=esp;eax=f_1d998f0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d85d6f;}
L1d85c95:;
edx=M32(ebp-0x10u,0);
L1d85c98:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d85d6f;}
L1d85ca7:;
{u32 a=edx,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d85cc3;}
L1d85cac:;
edx=(edx&0xffffff00u)|(u8)((u8)edx+0x30u);
M8(ebp-0x117u,0)=0x0u;
M8(ebp-0x118u,0)=(u8)edx;
eax=0x1u;
goto L1d85cdd;
L1d85cc3:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x376daf8u;
eax=(ebp-0x118u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d85cda)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d85cdd:;
ecx=0x100u;
M32(ebp-0x10u,0)=eax;
edx=(ebp-0x118u);
ecx=ecx-eax;
edx=edx+eax;
edi=0x376b0a4u;
L1d85cf4:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d85cf4;}
L1d85cfa:;
edi=edi-0x376b0a4u;
eax=(edi+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d85d18;}
L1d85d07:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d85d13)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d85d2e;
L1d85d18:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d85d29)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d85d2e:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x10u,0);
ecx=0x100u;
eax=eax+edi;
ecx=ecx-eax;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x118u);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d85d51)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x118u);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39303b4u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x1d85d6c)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
L1d85d6f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d85d84;}
L1d85d73:;
ecx=M32(esi+0x10efcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d85d84;}
L1d85d7d:;
esp-=4;M32(esp,0)=ecx;
lock_leave(M32(esp,0));esp+=4;
L1d85d84:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1d85da0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d85da0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa9bdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x11cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x14u,0)=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x20u,0)=esi;
M32(ebp-0x4u,0)=esi;
edi=0;
eax=M32(0x3cf3208u,0);
eax=eax+0x124u;

L1d85de0:;
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d85df7;}
L1d85de4:;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x4u;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d85de0;}
L1d85ded:;
ebx=0x1eu;
M32(ebp-0x18u,0)=ebx;
goto L1d85e46;
L1d85df7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d85e05;}
L1d85dfb:;
ebx=0x1eu;
M32(ebp-0x18u,0)=ebx;
goto L1d85e46;
L1d85e05:;
CP(0x1d85e0a)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
M32(ebp-0x18u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d85e43;}
L1d85e13:;
ecx=M32(ebp-0x1cu,0);
esi=ecx;
M32(ebp-0x20u,0)=esi;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d85e2a;}
L1d85e20:;
ebx=0x1fu;
M32(ebp-0x18u,0)=ebx;
goto L1d85e43;
L1d85e2a:;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0x1d85e36)g_esp=esp;eax=f_1ddee00(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
M32(ebp-0x18u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d85f41;}
L1d85e43:;
edx=M32(ebp-0x14u,0);
L1d85e46:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d85f41;}
L1d85e55:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d85ea3;}
L1d85e59:;
{u8 a=M8(edx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=edx;
if((fa==fb)){goto L1d85e66;}
L1d85e60:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d85e60;}
L1d85e66:;
edi=edi-edx;
eax=(edi+1);
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1d85e85;}
L1d85e72:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
eax=(ebp-0x124u);
esp-=4;M32(esp,0)=eax;
CP(0x1d85e80)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d85eb1;
L1d85e85:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3768984u;
eax=(ebp-0x124u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d85e9c)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
goto L1d85eb1;
L1d85ea3:;
M16(ebp-0x124u,0)=0x30u;
edi=0x1u;
L1d85eb1:;
eax=0x100u;
edx=(ebp-0x124u);
eax=eax-edi;
ebx=0x376b0a4u;
edx=edx+edi;
L1d85ec5:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u8 a=M8(ebx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d85ec5;}
L1d85ecb:;
ebx=ebx-0x376b0a4u;
ecx=(ebx+1);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d85ee9;}
L1d85ed8:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d85ee4)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d85eff;
L1d85ee9:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d85efa)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
ebx=eax;
L1d85eff:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(ebx+edi);
ecx=0x100u;
ecx=ecx-eax;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x124u);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d85f20)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x18u,0);
eax=(ebp-0x124u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39303e0u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
edx=0x1u;
ecx=ebx;
CP(0x1d85f3e)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
L1d85f41:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d85f56;}
L1d85f45:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d85f56;}
L1d85f4f:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d85f56:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1d85f70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d85f70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa97du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x114u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x14u,0)=edx;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x4u,0)=esi;
edi=0;
eax=M32(0x3cf3208u,0);
eax=eax+0x124u;

L1d85fb0:;
{u32 a=ebx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d85fc4;}
L1d85fb4:;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x4u;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d85fb0;}
L1d85fbd:;
edi=0x1eu;
goto L1d85ff9;
L1d85fc4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d85fcd;}
L1d85fc8:;
edi=(ebx+30);
goto L1d85ff9;
L1d85fcd:;
ecx=ebx;
CP(0x1d85fd4)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d85ff6;}
L1d85fda:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esi=ebx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
M32(ebp-0x18u,0)=esi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0x1d85ff0)g_esp=esp;eax=f_1d99b40(ecx,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d86033;}
L1d85ff6:;
edx=M32(ebp-0x14u,0);
L1d85ff9:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d86033;}
L1d86004:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x11cu);
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d86017)g_esp=esp;eax=f_1d87bd0(ecx,0);esp+=4;
eax=(ebp-0x11cu);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39303a0u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d86030)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
L1d86033:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d86048;}
L1d86037:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d86048;}
L1d86041:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d86048:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_1d86060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d86060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x100u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=0;
ecx=M32(0x3cf3208u,0);
eax=(ecx+292);

L1d86080:;
{u32 a=edi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d86094;}
L1d86084:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+0x4u;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d86080;}
L1d8608d:;
esi=0x1eu;
goto L1d860b5;
L1d86094:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8609d;}
L1d86098:;
esi=(edi+30);
goto L1d860b5;
L1d8609d:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d860a6;}
L1d860a1:;
esi=(edx+31);
goto L1d860b5;
L1d860a6:;
eax=M32(edi+0x11000u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d860f6;}
L1d860b0:;
M32(edx,0)=eax;
esi=(eax+67);
L1d860b5:;
{u8 a=M8(ecx,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d860ee;}
L1d860bb:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x295efe8u;
eax=(ebp-0x100u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d860d2)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x100u);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930364u;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1d860eb)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
L1d860ee:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d860f6:;
edi=M32(esp,0);esp+=4;
M32(edx,0)=eax;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1d86100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d86100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0d8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x108u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=esi;
edi=0;
eax=M32(0x3cf3208u,0);
eax=eax+0x124u;

L1d86140:;
{u32 a=ebx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d86154;}
L1d86144:;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x4u;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d86140;}
L1d8614d:;
edi=0x1eu;
goto L1d8618a;
L1d86154:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8615d;}
L1d86158:;
edi=(ebx+30);
goto L1d8618a;
L1d8615d:;
ecx=ebx;
CP(0x1d86164)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x10u,0);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8618a;}
L1d8616d:;
esi=ebx;
M32(ebp-0x14u,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8617b;}
L1d86176:;
edi=(eax+31);
goto L1d8618a;
L1d8617b:;
eax=M32(ebx+0x11020u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d861ca;}
L1d86185:;
M32(edx,0)=eax;
edi=(eax+67);
L1d8618a:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d861ce;}
L1d86195:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x295efe8u;
eax=(ebp-0x114u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d861ac)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x114u);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930384u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d861c5)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
goto L1d861ce;
L1d861ca:;
M32(edx,0)=eax;
edi=0;
L1d861ce:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d861e3;}
L1d861d2:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d861e3;}
L1d861dc:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d861e3:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1d86200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d86200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0d8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x114u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=0;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=esi;
edx=0;
eax=M32(0x3cf3208u,0);
eax=eax+0x124u;

L1d86240:;
{u32 a=edi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d86254;}
L1d86244:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x4u;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d86240;}
L1d8624d:;
ebx=0x1eu;
goto L1d86284;
L1d86254:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8625d;}
L1d86258:;
ebx=(edi+30);
goto L1d86284;
L1d8625d:;
ecx=edi;
CP(0x1d86264)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d86284;}
L1d8626a:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=edi;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
M32(ebp-0x14u,0)=esi;
CP(0x1d8627a)g_esp=esp;eax=f_1d99d80(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8632a;}
L1d86284:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d8632a;}
L1d86293:;
M16(ebp-0x11cu,0)=0x30u;
edi=0x376b0a4u;
L1d862a1:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d862a1;}
L1d862a7:;
edi=edi-0x376b0a4u;
eax=(edi+1);
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1d862ce;}
L1d862b7:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x11bu);
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=eax;
CP(0x1d862c9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d862ee;
L1d862ce:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
eax=(ebp-0x11bu);
esp-=4;M32(esp,0)=0xffu;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d862e9)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d862ee:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=0xffu;
eax=eax-edi;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x11bu);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d8630c)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x11cu);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930338u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x1d86327)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
L1d8632a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8633f;}
L1d8632e:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8633f;}
L1d86338:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d8633f:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1d86360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d86360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x100u;
edx=0;
esp-=4;M32(esp,0)=esi;
esi=M32(0x3cf3208u,0);
eax=(esi+292);
L1d86378:;
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d86387;}
L1d8637c:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x4u;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d86378;}
L1d86385:;
goto L1d8638b;
L1d86387:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d863bf;}
L1d8638b:;
{u8 a=M8(esi,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d863b5;}
L1d86391:;
edx=(ebp-0x100u);
M8(ebp-0x100u,0)=0x0u;
esp-=4;M32(esp,0)=edx;
edx=0x1u;
esp-=4;M32(esp,0)=0x3930354u;
esp-=4;M32(esp,0)=ecx;
ecx=(edx+29);
CP(0x1d863b2)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d863b5:;
eax=0x1eu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1d863bf:;
eax=M32(ecx+0x10ec8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d863d0;}
L1d863c9:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1d863d0:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1d863e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d863e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x100u;
edx=0;
esp-=4;M32(esp,0)=esi;
esi=M32(0x3cf3208u,0);
eax=(esi+292);
L1d863f8:;
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d86407;}
L1d863fc:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x4u;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d863f8;}
L1d86405:;
goto L1d8640b;
L1d86407:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8643f;}
L1d8640b:;
{u8 a=M8(esi,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d86435;}
L1d86411:;
edx=(ebp-0x100u);
M8(ebp-0x100u,0)=0x0u;
esp-=4;M32(esp,0)=edx;
edx=0x1u;
esp-=4;M32(esp,0)=0x3930214u;
esp-=4;M32(esp,0)=ecx;
ecx=(edx+29);
CP(0x1d86432)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d86435:;
eax=0x1eu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1d8643f:;
eax=M32(ecx+0x10ec8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d86450;}
L1d86449:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d86450:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d86460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d86460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0d8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x108u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=esi;
edi=0;
eax=M32(0x3cf3208u,0);
eax=eax+0x124u;

L1d864a0:;
{u32 a=ebx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d864b4;}
L1d864a4:;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x4u;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d864a0;}
L1d864ad:;
edi=0x1eu;
goto L1d864df;
L1d864b4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d864bd;}
L1d864b8:;
edi=(ebx+30);
goto L1d864df;
L1d864bd:;
ecx=ebx;
CP(0x1d864c4)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d864dc;}
L1d864ca:;
esi=ebx;
ecx=ebx;
M32(ebp-0x14u,0)=esi;
CP(0x1d864d6)g_esp=esp;eax=f_1d9a110(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d86515;}
L1d864dc:;
edx=M32(ebp-0x10u,0);
L1d864df:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d86526;}
L1d864ea:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(ebp-0x114u);
SG(ebx);CP(0x1d864f7)g_esp=esp;eax=f_1d876c0(ecx,0);esp+=4;
eax=(ebp-0x114u);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39301f8u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d86510)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
goto L1d86526;
L1d86515:;
ecx=M32(ebp-0x10u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d86524;}
L1d8651c:;
eax=M32(ebx,1144);
M32(ecx,0)=eax;
L1d86524:;
edi=0;
L1d86526:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8653b;}
L1d8652a:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8653b;}
L1d86534:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d8653b:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1d86550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d86550:;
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
esp-=4;M32(esp,0)=0x27fa99du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x110u;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x18u,0)=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x4u,0)=esi;
ecx=0;
eax=M32(0x3cf3208u,0);
eax=eax+0x124u;

L1d865a0:;
{u32 a=edi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d865b9;}
L1d865a4:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x4u;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d865a0;}
L1d865ad:;
M32(ebp-0x14u,0)=0x1eu;
goto L1d866b9;
L1d865b9:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d865c9;}
L1d865bd:;
M32(ebp-0x14u,0)=0x1eu;
goto L1d866b9;
L1d865c9:;
ecx=edi;
CP(0x1d865d0)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d865e1;}
L1d865d9:;
edx=M32(ebp-0x18u,0);
goto L1d866b9;
L1d865e1:;
esi=edi;
ecx=edi;
M32(ebp-0x1cu,0)=esi;
CP(0x1d865ed)g_esp=esp;eax=f_1d9a110(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edx=M32(ebp-0x18u,0);
ecx=eax;
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d866b9;}
L1d865fd:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1d866b2;}
L1d86605:;
{u32 a=edx,b=M32(edi,1144);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d866b2;}
L1d86611:;
ecx=M32(ebx,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d86634;}
L1d86618:;
eax=edx*0x2cu;
edx=M32(edi,1156);
esp-=4;M32(esp,0)=0x100u;
edx=M32(edx+eax,0);
CP(0x1d8662e)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x18u,0);
esp=esp+0x4u;
L1d86634:;
{u32 a=M32(ebx,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8664e;}
L1d8663a:;
eax=M32(edi,1156);
ecx=edx*0x2cu;
x0=MV(eax+ecx,24);
eax=M32(ebx,16);
MV(eax,0)=x0;
L1d8664e:;
{u32 a=M32(ebx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d86666;}
L1d86654:;
eax=M32(edi,1156);
ecx=edx*0x2cu;
eax=M32(eax+ecx,8);
ecx=M32(ebx,20);
M32(ecx,0)=eax;
L1d86666:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8667e;}
L1d8666c:;
eax=M32(edi,1156);
ecx=edx*0x2cu;
eax=M32(eax+ecx,16);
ecx=M32(ebx,24);
M32(ecx,0)=eax;
L1d8667e:;
{u32 a=M32(ebx,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d86696;}
L1d86684:;
eax=M32(edi,1156);
ecx=edx*0x2cu;
eax=M32(eax+ecx,12);
ecx=M32(ebx,28);
M32(ecx,0)=eax;
L1d86696:;
{u32 a=M32(ebx,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d866ae;}
L1d8669c:;
eax=M32(edi,1156);
ecx=edx*0x2cu;
eax=M32(eax+ecx,20);
ecx=M32(ebx,32);
M32(ecx,0)=eax;
L1d866ae:;
edi=0;
goto L1d86707;
L1d866b2:;
M32(ebp-0x14u,0)=0x1fu;
L1d866b9:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d86704;}
L1d866c4:;
{u32 t=M32(ebx,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x120u);
esp-=4;M32(esp,0)=edx;
CP(0x1d866e3)g_esp=esp;eax=f_1d87d70(ecx,0);esp+=4;
eax=(ebp-0x120u);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930244u;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x14u,0);
ecx=edi;
CP(0x1d866ff)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x2cu;
goto L1d86707;
L1d86704:;
edi=M32(ebp-0x14u,0);
L1d86707:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8671c;}
L1d8670b:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8671c;}
L1d86715:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d8671c:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=32;SG(edx);return eax;
}
u32 f_1d86740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d86740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa99du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x114u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=edx;
esi=0;
edx=ecx;
M32(ebp-0x1cu,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x4u,0)=esi;
edi=0;
eax=M32(0x3cf3208u,0);
eax=eax+0x124u;

L1d86780:;
{u32 a=edx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d8679a;}
L1d86784:;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x4u;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d86780;}
L1d8678d:;
ecx=M32(ebp-0x14u,0);
ebx=0x1eu;
goto L1d8682d;
L1d8679a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d867a9;}
L1d8679e:;
ecx=M32(ebp-0x14u,0);
ebx=(edx+30);
goto L1d8682d;
L1d867a9:;
ecx=edx;
CP(0x1d867b0)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d867bb;}
L1d867b6:;
ecx=M32(ebp-0x14u,0);
goto L1d8682d;
L1d867bb:;
esi=M32(ebp-0x18u,0);
ecx=esi;
M32(ebp-0x1cu,0)=esi;
CP(0x1d867c8)g_esp=esp;eax=f_1d9a110(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebp-0x14u,0);
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d8682d;}
L1d867d1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1d86828;}
L1d867d5:;
edx=esi;
{u32 a=ecx,b=M32(edx,1144);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d86828;}
L1d867df:;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d86807;}
L1d867e6:;
eax=M32(edx,1156);
ecx=ecx*0x2cu;
eax=M32(eax+ecx,40);
ecx=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d86801;}
L1d867fa:;
eax=M32(eax,48);
M32(edi,0)=eax;
goto L1d86807;
L1d86801:;
M32(edi,0)=0x0u;
L1d86807:;
eax=M32(edx,1156);
ecx=ecx*0x2cu;
{u8 a=M8(eax+ecx,20),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d86821;}
L1d86817:;
ecx=M32(ebp-0x14u,0);
ebx=0x50u;
goto L1d8682d;
L1d86821:;
ebx=0;
goto L1d86928;
L1d86828:;
ebx=0x1fu;
L1d8682d:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d86928;}
L1d8683c:;
{u32 a=ecx,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d86858;}
L1d86841:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x30u);
M8(ebp-0x11bu,0)=0x0u;
M8(ebp-0x11cu,0)=(u8)ecx;
eax=0x1u;
goto L1d86872;
L1d86858:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376daf8u;
eax=(ebp-0x11cu);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d8686f)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d86872:;
ecx=0x100u;
M32(ebp-0x14u,0)=eax;
edx=(ebp-0x11cu);
ecx=ecx-eax;
edx=edx+eax;
edi=0x376b0a4u;

L1d86890:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d86890;}
L1d86896:;
edi=edi-0x376b0a4u;
eax=(edi+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d868b4;}
L1d868a3:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d868af)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d868ca;
L1d868b4:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d868c5)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d868ca:;
eax=M32(ebp-0x14u,0);
edx=(ebp-0x11cu);
eax=eax+edi;
ecx=0x100u;
ecx=ecx-eax;
edx=edx+eax;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d868f9;}
L1d868e5:;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930970u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d868f4)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
goto L1d8690a;
L1d868f9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d86907)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d8690a:;
eax=(ebp-0x11cu);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3930228u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x1d86925)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d86928:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8693d;}
L1d8692c:;
ecx=M32(esi+0x10efcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d8693d;}
L1d86936:;
esp-=4;M32(esp,0)=ecx;
lock_leave(M32(esp,0));esp+=4;
L1d8693d:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1d86960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d86960:;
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
esp-=4;M32(esp,0)=0x27fa9ddu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x118u;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x20u,0)=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x24u,0)=esi;
M32(ebp-0x4u,0)=esi;
edi=0;
eax=M32(0x3cf3208u,0);
eax=eax+0x124u;

L1d869b0:;
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d869c7;}
L1d869b4:;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x4u;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d869b0;}
L1d869bd:;
edi=0x1eu;
goto L1d86b35;
L1d869c7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d869d3;}
L1d869cb:;
edi=(ecx+30);
goto L1d86b35;
L1d869d3:;
CP(0x1d869d8)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d86b35;}
L1d869e2:;
esi=M32(ebp-0x14u,0);
ecx=esi;
M32(ebp-0x24u,0)=esi;
CP(0x1d869ef)g_esp=esp;eax=f_1d9a110(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d86b35;}
L1d869f9:;
edi=M32(ebp-0x20u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1d86b30;}
L1d86a04:;
ecx=esi;
{u32 a=edi,b=M32(ecx,1144);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d86b30;}
L1d86a12:;
edx=M32(ebx,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d86b29;}
L1d86a1d:;
{u8 a=M8(edx,28),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d86b29;}
L1d86a27:;
{u32 a=M32(edx,44),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1d86b29;}
L1d86a30:;
eax=edi*0x2cu;
M32(ebp-0x18u,0)=eax;
edx=eax;
eax=M32(ecx,1156);
{u8 a=M8(edx+eax,20),b=0x1u;u8 r=a&b;(void)r;fr=r;}
edx=M32(ebx,8);
if(!((i8)fr==0)){goto L1d86a52;}
L1d86a48:;
edi=0x50u;
goto L1d86b38;
L1d86a52:;
esp-=4;M32(esp,0)=edi;
CP(0x1d86a58)g_esp=esp;eax=f_1d9a5c0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d86b35;}
L1d86a62:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1499u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3930a48u;
esp-=4;M32(esp,0)=0x48u;
CP(0x1d86a81)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(ebp-0x1cu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d86b22;}
L1d86a8e:;
edx=M32(ebp-0x18u,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,1156);
eax=M32(edx+eax,4);
edx=M32(ebx,8);
M32(edi,56)=edx;
M32(edi,0)=eax;
M8(edi,44)=0x1u;
eax=S_tt(MF(edx,80));
M32(edi,28)=eax;
eax=M32(edx,76);
M32(edi,32)=eax;
eax=M32(edx,24);
M32(edi,24)=eax;
eax=M32(edx,44);
edx=M32(ebp-0x18u,0);
M32(edi,36)=eax;
eax=M32(ecx,1156);
x0=MV(edx+eax,24);
MV(edi,4)=x0;
ecx=M32(ecx,1112);
CP(0x1d86ae1)g_esp=esp;eax=f_1dba390(ecx,edx);esp+=8;
ecx=M32(ebp-0x1cu,0);
edi=eax;
eax=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d86b11;}
L1d86aec:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,1112);
CP(0x1d86af8)g_esp=esp;eax=f_1dba610(ecx,0);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1d86b0f)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1d86b35;
L1d86b11:;
eax=M32(eax,1156);
edi=0;
edx=M32(ebp-0x18u,0);
M32(edx+eax,40)=ecx;
goto L1d86b74;
L1d86b22:;
edi=0x26u;
goto L1d86b35;
L1d86b29:;
edi=0x1fu;
goto L1d86b38;
L1d86b30:;
edi=0x1fu;
L1d86b35:;
edx=M32(ebx,8);
L1d86b38:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d86b74;}
L1d86b43:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x128u);
CP(0x1d86b53)g_esp=esp;eax=f_1d88190(ecx,0);esp+=4;
esp=esp+0xcu;
eax=(ebp-0x128u);
edx=0x1u;
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39301d0u;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
CP(0x1d86b71)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d86b74:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d86b89;}
L1d86b78:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d86b89;}
L1d86b82:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d86b89:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1d86ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d86ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0d8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x110u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=esi;
edi=0;
eax=M32(0x3cf3208u,0);
eax=eax+0x124u;

L1d86be0:;
{u32 a=ebx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d86bf4;}
L1d86be4:;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x4u;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d86be0;}
L1d86bed:;
edi=0x1eu;
goto L1d86c22;
L1d86bf4:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d86bfd;}
L1d86bf8:;
edi=(ebx+30);
goto L1d86c22;
L1d86bfd:;
ecx=ebx;
CP(0x1d86c04)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d86c1f;}
L1d86c0a:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esi=ebx;
ecx=ebx;
M32(ebp-0x14u,0)=esi;
CP(0x1d86c19)g_esp=esp;eax=f_1d9a5c0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d86c7a;}
L1d86c1f:;
edx=M32(ebp-0x10u,0);
L1d86c22:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d86c7a;}
L1d86c2d:;
{u32 a=edx,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d86c44;}
L1d86c32:;
edx=(edx&0xffffff00u)|(u8)((u8)edx+0x30u);
M8(ebp-0x117u,0)=0x0u;
M8(ebp-0x118u,0)=(u8)edx;
goto L1d86c5e;
L1d86c44:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x376daf8u;
eax=(ebp-0x118u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d86c5b)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d86c5e:;
eax=(ebp-0x118u);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39301bcu;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1d86c77)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d86c7a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d86c8f;}
L1d86c7e:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d86c8f;}
L1d86c88:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1d86c8f:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1d86cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1d86cb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fa99du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x114u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x14u,0)=edx;
esi=0;
edx=ecx;
M32(ebp-0x1cu,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x4u,0)=esi;
edi=0;
eax=M32(0x3cf3208u,0);
eax=eax+0x124u;

L1d86cf0:;
{u32 a=edx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d86d0a;}
L1d86cf4:;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+0x4u;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d86cf0;}
L1d86cfd:;
ecx=M32(ebp-0x14u,0);
ebx=0x1eu;
goto L1d86d8e;
L1d86d0a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d86d16;}
L1d86d0e:;
ecx=M32(ebp-0x14u,0);
ebx=(edx+30);
goto L1d86d8e;
L1d86d16:;
ecx=edx;
CP(0x1d86d1d)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d86d28;}
L1d86d23:;
ecx=M32(ebp-0x14u,0);
goto L1d86d8e;
L1d86d28:;
esi=M32(ebp-0x18u,0);
ecx=esi;
M32(ebp-0x1cu,0)=esi;
CP(0x1d86d35)g_esp=esp;eax=f_1d9a110(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebp-0x14u,0);
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d86d8e;}
L1d86d3e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1d86d89;}
L1d86d42:;
edx=esi;
{u32 a=ecx,b=M32(edx,1144);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1d86d89;}
L1d86d4c:;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d86d68;}
L1d86d53:;
eax=M32(edx,1156);
ecx=ecx*0x2cu;
{u32 a=M32(eax+ecx,40),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x14u,0);
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M8(edi,0)=(u8)eax;
L1d86d68:;
eax=M32(edx,1156);
ecx=ecx*0x2cu;
{u8 a=M8(eax+ecx,20),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1d86d82;}
L1d86d78:;
ecx=M32(ebp-0x14u,0);
ebx=0x50u;
goto L1d86d8e;
L1d86d82:;
ebx=0;
goto L1d86e9a;
L1d86d89:;
ebx=0x1fu;
L1d86d8e:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d86e9a;}
L1d86d9d:;
{u32 a=ecx,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1d86db9;}
L1d86da2:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx+0x30u);
M8(ebp-0x11bu,0)=0x0u;
M8(ebp-0x11cu,0)=(u8)ecx;
eax=0x1u;
goto L1d86dd3;
L1d86db9:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376daf8u;
eax=(ebp-0x11cu);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d86dd0)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d86dd3:;
ecx=0x100u;
M32(ebp-0x14u,0)=eax;
edx=(ebp-0x11cu);
ecx=ecx-eax;
edx=edx+eax;
edi=0x376b0a4u;

L1d86df0:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1d86df0;}
L1d86df6:;
edi=edi-0x376b0a4u;
eax=(edi+1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d86e14;}
L1d86e03:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=edx;
CP(0x1d86e0f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1d86e2a;
L1d86e14:;
esp-=4;M32(esp,0)=0x376b0a4u;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x1d86e25)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
edi=eax;
L1d86e2a:;
eax=M32(ebp-0x14u,0);
edx=0x100u;
ecx=M32(ebp,8);
eax=eax+edi;
edi=(ebp-0x11cu);
edx=edx-eax;
edi=edi+eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d86e6b;}
L1d86e45:;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=0x29607c4u;
M32(ebp,8)=0x29607bcu;
if((fa==fb)){eax=M32(ebp,8);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x39309d0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1d86e66)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
goto L1d86e7c;
L1d86e6b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x295efe8u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x1d86e79)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1d86e7c:;
eax=(ebp-0x11cu);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39301e4u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x1d86e97)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L1d86e9a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d86eaf;}
L1d86e9e:;
ecx=M32(esi+0x10efcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1d86eaf;}
L1d86ea8:;
esp-=4;M32(esp,0)=ecx;
lock_leave(M32(esp,0));esp+=4;
L1d86eaf:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1d86ed0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1d86ed0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x100u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=0;
ecx=M32(0x3cf3208u,0);
eax=(ecx+292);

L1d86ef0:;
{u32 a=edi,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1d86eff;}
L1d86ef4:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+0x4u;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1d86ef0;}
L1d86efd:;
goto L1d86f03;
L1d86eff:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1d86f48;}
L1d86f03:;
{u8 a=M8(ecx,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1d86f3d;}
L1d86f09:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x295efe8u;
eax=(ebp-0x100u);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1d86f20)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x100u);
edx=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3930260u;
esp-=4;M32(esp,0)=edi;
ecx=(edx+29);
CP(0x1d86f3a)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
L1d86f3d:;
edi=M32(esp,0);esp+=4;
eax=0x1eu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1d86f48:;
M32(edi+0x10f98u,0)=edx;
eax=0;
edi=M32(esp,0);esp+=4;
M32(ecx,16)=edx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
