#include "web.h"
u32 f_707ce0(u32,u32);
u32 f_718840(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_7fa300(u32,u32);
u32 f_7fad30(u32,u32);
u32 f_d6f890(u32,u32);
u32 f_1a48280(u32,u32);
u32 f_1a4c1b0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1f367a0(u32,u32);
u32 f_1f9abd0(u32,u32);
u32 f_20537d0(u32,u32);
u32 f_20bc970(u32,u32);
u32 f_20ef7a0(u32,u32);
u32 f_20efca0(u32,u32);
u32 f_20efd60(u32,u32);
u32 f_20eff80(u32,u32);
u32 f_218b530(u32,u32);
u32 f_218bc90(u32,u32);
u32 f_268860d(u32,u32);
u32 f_269d730(u32,u32);
u32 f_269d890(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_20ef360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20ef360:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e86e0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
edx=M32(ecx,4);
esp-=4;M32(esp,0)=ebx;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L20ef3bb;}
L20ef398:;
esp-=4;M32(esp,0)=0x3973240u;
esp-=4;M32(esp,0)=0x3f3u;
esp-=4;M32(esp,0)=0x3973278u;
esp-=4;M32(esp,0)=0x38fd6a8u;
CP(0x20ef3b1)g_esp=esp;eax=f_1a48280(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
L20ef3b4:;
eax=(eax&0xffffff00u)|(u8)(0);
goto L20ef43b;
L20ef3bb:;
ecx=(ebp-0x14u);
CP(0x20ef3c3)g_esp=esp;eax=f_20537d0(ecx,edx);esp+=4;edx=RG(edx);
edi=M32(ebx,8);
edi=edi+0x44u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20ef3dd;}
L20ef3cd:;
ecx=M32(eax,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
M32(eax,0)=0x0u;
SG(ebx);SG(edi);CP(0x20ef3dd)g_esp=esp;eax=f_1f9abd0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L20ef3dd:;
esi=M32(ebp-0x14u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20ef42b;}
L20ef3e4:;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(esi,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20ef3f7;}
L20ef3f2:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x20ef3f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L20ef3f7:;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20ef40a;}
L20ef3ff:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x20ef40a)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L20ef40a:;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x20ef428)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20ef42b:;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20ef3b4;}
L20ef430:;
ecx=M32(ebx,8);
eax=M32(ebx,12);
M32(ecx,64)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L20ef43b:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_20ef460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L20ef460:;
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
esp-=4;M32(esp,0)=0x2756bb0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 a=edx;u32 r=a-1;edx=r;}
esi=ecx;
M32(ebp-0x14u,0)=esi;
{u32 a=edx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20ef62c;}
L20ef49d:;
switch(edx){case 0:goto L20ef515;case 1:goto L20ef4a4;case 2:case 3:case 4:case 5:goto L20ef62c;case 6:goto L20ef586;case 7:goto L20ef5d9;default:BADJMP(0x20ef49d,edx);}
L20ef4a4:;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
esp-=4;M32(esp,0)=0x20u;
M8(esi,0)=0x0u;
SG(ebx);CP(0x20ef4c2)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=0x17u;
edx=eax;
M32(esi,20)=0x1fu;
esp=esp+0x4u;
x0=MV(0x31adbdcu,0);
MV(edx,0)=x0;
ecx=M32(0x31adbecu,0);
M32(edx,16)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x31adbf0u,0));
M16(edx,20)=(u16)ecx;
eax=(eax&0xffffff00u)|(u8)(M8(0x31adbf2u,0));
M8(edx,22)=(u8)eax;
eax=esi;
M8(edx,23)=0x0u;
M32(esi,0)=edx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L20ef515:;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
esp-=4;M32(esp,0)=0x20u;
M8(esi,0)=0x0u;
SG(ebx);CP(0x20ef533)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=0x17u;
edx=eax;
M32(esi,20)=0x1fu;
esp=esp+0x4u;
x0=MV(0x31adbc4u,0);
MV(edx,0)=x0;
ecx=M32(0x31adbd4u,0);
M32(edx,16)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x31adbd8u,0));
M16(edx,20)=(u16)ecx;
eax=(eax&0xffffff00u)|(u8)(M8(0x31adbdau,0));
M8(edx,22)=(u8)eax;
eax=esi;
M8(edx,23)=0x0u;
M32(esi,0)=edx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L20ef586:;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
esp-=4;M32(esp,0)=0x20u;
M8(esi,0)=0x0u;
SG(ebx);CP(0x20ef5a4)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=0x10u;
esp=esp+0x4u;
M32(esi,20)=0x1fu;
x0=MV(0x31adbb0u,0);
MV(eax,0)=x0;
M8(eax,16)=0x0u;
M32(esi,0)=eax;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L20ef5d9:;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
esp-=4;M32(esp,0)=0x20u;
M8(esi,0)=0x0u;
SG(ebx);CP(0x20ef5f7)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,16)=0x10u;
esp=esp+0x4u;
M32(esi,20)=0x1fu;
x0=MV(0x31adb9cu,0);
MV(eax,0)=x0;
M8(eax,16)=0x0u;
M32(esi,0)=eax;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L20ef62c:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_20ef680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20ef680:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,20);
ebx=M32(esi,16);
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20ef692;}
L20ef690:;
ecx=M32(esi,0);
L20ef692:;
esp-=4;M32(esp,0)=0x17u;
esp-=4;M32(esp,0)=0x31adbdcu;
edx=ebx;
CP(0x20ef6a0)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20ef6b0;}
L20ef6a7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2u;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L20ef6b0:;
ecx=esi;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20ef6b9;}
L20ef6b7:;
ecx=M32(esi,0);
L20ef6b9:;
esp-=4;M32(esp,0)=0x17u;
esp-=4;M32(esp,0)=0x31adbc4u;
edx=ebx;
CP(0x20ef6c7)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20ef6d7;}
L20ef6ce:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L20ef6d7:;
ecx=esi;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20ef6e0;}
L20ef6de:;
ecx=M32(esi,0);
L20ef6e0:;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x31adbb0u;
edx=ebx;
CP(0x20ef6ee)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20ef6fe;}
L20ef6f5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x7u;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L20ef6fe:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20ef705;}
L20ef703:;
esi=M32(esi,0);
L20ef705:;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x31adb9cu;
edx=ebx;
ecx=esi;
CP(0x20ef715)g_esp=esp;eax=f_707ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=(u8)eax;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax&0x8u;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_20ef730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L20ef730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=0x7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L20ef779;}
L20ef739:;
switch(ecx){case 0:case 1:goto L20ef740;case 2:case 3:case 4:case 5:goto L20ef779;case 6:goto L20ef753;case 7:goto L20ef766;default:BADJMP(0x20ef739,ecx);}
L20ef740:;
eax=M32(ebp,8);
M32(edx,0)=0x10u;
M32(eax,0)=0xeu;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L20ef753:;
eax=M32(ebp,8);
M32(edx,0)=0x10u;
M32(eax,0)=0xcu;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L20ef766:;
eax=M32(ebp,8);
M32(edx,0)=0x20u;
M32(eax,0)=0xcu;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L20ef779:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_20ef7a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L20ef7a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+60);
M32(esi,0)=0x39732e8u;
M32(esi,28)=0x397334cu;
SG(ebx);CP(0x20ef7d0)g_esp=esp;eax=f_1f367a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
CP(0x20ef7d7)g_esp=esp;eax=f_218bc90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20ef7ed;}
L20ef7dd:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x20ef7ea)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20ef7ed:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_20ef830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L20ef830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
{u32 a=M32(0x31b1cb4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x31b1cb0u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=esi;
if((fa==fb)){goto L20ef85d;}
L20ef84b:;

L20ef850:;
{u32 a=edx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20ef87c;}
L20ef854:;
eax=eax+0x8u;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20ef850;}
L20ef85d:;
M32(esi,0)=0x0u;
eax=esi;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L20ef87c:;
edx=M32(eax,4);
ecx=edx;
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;
edi=(ecx+1);

L20ef8a0:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L20ef8a0;}
L20ef8a7:;
ecx=ecx-edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=esi;
CP(0x20ef8b2)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_20ef8c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20ef8c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2705cc0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20ef9c3;}
L20ef8e5:;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(esi,0)=0x397ed58u;
M32(esi,28)=0x397edc8u;
SG(edi);CP(0x20ef901)g_esp=esp;eax=f_218b530(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,180);
edi=(esi+160);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20ef91d;}
L20ef912:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x20ef91d)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L20ef91d:;
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
edi=(esi+136);
eax=M32(edi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20ef947;}
L20ef93c:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x20ef947)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L20ef947:;
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
eax=M32(esi,132);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20ef96f;}
L20ef962:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x20ef96c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20ef96f:;
edi=M32(esi,116);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20ef98a;}
L20ef976:;
ecx=edi;
CP(0x20ef97d)g_esp=esp;eax=f_d6f890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x20ef987)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20ef98a:;
eax=M32(esi,112);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20ef997;}
L20ef991:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x20ef997)g_esp=esp;eax=f_20bc970(ecx,edx);esp+=8;edx=RG(edx);
L20ef997:;
ecx=(esi+60);
M32(esi,0)=0x39732e8u;
M32(esi,28)=0x397334cu;
SG(ebx);CP(0x20ef9ac)g_esp=esp;eax=f_1f367a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
CP(0x20ef9b3)g_esp=esp;eax=f_218bc90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x20ef9c0)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20ef9c3:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_20ef9e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L20ef9e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2705cc0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
M32(esi,0)=0x397ed58u;
M32(esi,28)=0x397edc8u;
SG(edi);CP(0x20efa16)g_esp=esp;eax=f_218b530(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,180);
edi=(esi+160);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20efa32;}
L20efa27:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x20efa32)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L20efa32:;
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
edi=(esi+136);
eax=M32(edi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L20efa5c;}
L20efa51:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x20efa5c)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L20efa5c:;
M32(edi,16)=0x0u;
M32(edi,20)=0xfu;
M8(edi,0)=0x0u;
eax=M32(esi,132);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20efa84;}
L20efa77:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x20efa81)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20efa84:;
edi=M32(esi,116);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20efa9f;}
L20efa8b:;
ecx=edi;
CP(0x20efa92)g_esp=esp;eax=f_d6f890(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edi;
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x20efa9c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20efa9f:;
eax=M32(esi,112);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20efaac;}
L20efaa6:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x20efaac)g_esp=esp;eax=f_20bc970(ecx,edx);esp+=8;edx=RG(edx);
L20efaac:;
ecx=(esi+60);
M32(esi,0)=0x39732e8u;
M32(esi,28)=0x397334cu;
SG(ebx);CP(0x20efac1)g_esp=esp;eax=f_1f367a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
CP(0x20efac8)g_esp=esp;eax=f_218bc90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i8)fr==0)){goto L20efae5;}
L20efad5:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x20efae2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20efae5:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_20efafe(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L20efafe:;
ecx=ecx-0x1cu;
SG(ebx);g_esp=esp;eax=f_20ef7a0(ecx,edx);esp+=8;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_20efb10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L20efb10:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x282631cu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20efbc5;}
L20efb48:;
eax=M32(ebx,16);
ecx=(edi+4);
x0=MV(eax,0);
esi=M32(eax,24);
MV(ebp-0x38u,0)=x0;
x0=v_q(M64(eax,16));
eax=(ebx+12);
esp-=4;M32(esp,0)=eax;
M64(ebp-0x18u,0)=v_lo64(x0);
CP(0x20efb6b)g_esp=esp;eax=f_20efca0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x38u,0);
esp-=4;M32(esp,0)=0x38u;
MV(eax,0)=x0;
x0=v_q(M64(ebp-0x18u,0));
M64(eax,16)=v_lo64(x0);
M32(eax,24)=esi;
esi=M32(edi,0);
eax=M32(esi,0);
edi=M32(eax,16);
SG(ebx);CP(0x20efb8d)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20efbda;}
L20efb94:;
M32(ebp-0x14u,0)=eax;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x0u;
ecx=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x20efbae)g_esp=esp;eax=f_20eff80(ecx,edx);esp+=16;ecx=RG(ecx);
esp-=4;M32(esp,0)=ecx;
edx=esp;
M32(ebp-0x4u,0)=0x1u;
ecx=esi;
M32(ebp-0x14u,0)=0x0u;
M32(edx,0)=eax;
{u32 t=edi;CP(0x20efbc5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L20efbc5:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L20efbda:;
ecx=(ebp-0x24u);
CP(0x20efbe2)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0x20efbf0)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x20efbf0);
}
u32 f_20efca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L20efca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8u;
eax=(esp);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x20efcb5)g_esp=esp;eax=f_20efd60(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(eax,0);
eax=eax+0xcu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_20efcc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L20efcc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x397ee9cu;
if(((i8)fr==0)){goto L20efcf8;}
L20efce8:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x20efcf5)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20efcf8:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_20efd10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L20efd10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esi,0)=0x3973354u;
if(((i8)fr==0)){goto L20efd48;}
L20efd38:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x20efd45)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L20efd48:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_20efd60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L20efd60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f3a45u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M8(ebx,0);
eax=eax^0x811c9dc5u;
edx=eax*0x1000193u;
eax=M8(ebx,1);
edx=edx^eax;
eax=M8(ebx,2);
edx=edx*0x1000193u;
edx=edx^eax;
eax=M8(ebx,3);
ecx=edx*0x1000193u;
ecx=ecx^eax;
eax=ecx*0x1000193u;
ecx=edi;
esp-=4;M32(esp,0)=eax;
M32(ebp,12)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x20efdc5)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20efde8;}
L20efdcc:;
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
esp+=12;SG(ecx);SG(edx);return eax;
L20efde8:;
{u32 a=M32(edi,8),b=0x6666666u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L20eff59;}
L20efdf5:;
eax=(edi+4);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x28u;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0x20efe10)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20eff63;}
L20efe20:;
eax=M32(ebx,0);
M32(ebp-0x1cu,0)=esi;
M32(esi,8)=eax;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(edi,8);
ebx=M32(edi,28);
{u32 a=eax;u32 r=a+1;eax=r;}
x3=v_d(M32(edi,0));
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=ebx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x2=S_cvtpd2ps(x2,x0);
x0=v_d(ebx);
x0=S_cvtdq2pd(x0,x0);
x1=x2;
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L20efefc;}
L20efeae:;
x2=S_divss(x2,x3);
x0=x2;
g_x0=x0;CP(0x20efeba)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0x20efebf)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20efede;}
L20efecd:;
{u32 a=ebx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20efedc;}
L20efed5:;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L20efede;}
L20efedc:;
ebx=ecx;
L20efede:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x20efee6)g_esp=esp;eax=f_7fa300(ecx,0);esp+=8;edx=RG(edx);x5=g_x5;x7=g_x7;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esi+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0x20efef8)g_esp=esp;eax=f_7fad30(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,0);
goto L20efeff;
L20efefc:;
edx=M32(ebp-0x18u,0);
L20efeff:;
ebx=M32(edx,4);
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esi,0)=edx;
M32(esi,4)=ebx;
M32(ebx,0)=esi;
M32(edx,4)=esi;
eax=M32(edi,24);
eax=eax&M32(ebp,12);
ecx=M32(edi,12);
esi=M32(ebp-0x20u,0);
edi=M32(ecx+eax*8,0);
{u32 a=edi,b=M32(esi,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x10u,0);
if((fa!=fb)){goto L20eff2a;}
L20eff25:;
M32(ecx+eax*8,0)=esi;
goto L20eff39;
L20eff2a:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20eff33;}
L20eff2e:;
M32(ecx+eax*8,0)=esi;
goto L20eff3d;
L20eff33:;
{u32 a=M32(ecx+eax*8,4),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L20eff3d;}
L20eff39:;
M32(ecx+eax*8,4)=esi;
L20eff3d:;
eax=M32(ebp,8);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
M8(eax,4)=0x1u;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L20eff59:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0x20eff63)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x20eff63);
L20eff63:;
ecx=(ebp-0x2cu);
CP(0x20eff6b)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x20eff79)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x20eff79);
}
u32 f_20eff80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L20eff80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(0x3ef6d98u,0);
M32(esi,0)=0x396f6f8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L20eff9f;}
L20eff96:;
eax=M32(ecx,0);
eax=M32(eax,4);
{u32 t=eax;CP(0x20eff9d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L20effa4;
L20eff9f:;
CP(0x20effa4)g_esp=esp;eax=f_1a4c1b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L20effa4:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3e8u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x20effb2)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,16);
M32(esi,8)=eax;
eax=M32(ebp,8);
M32(esi,16)=eax;
eax=M32(ebp,12);
M32(esi,20)=eax;
M32(esi,12)=edx;
M32(esi,0)=0x3973354u;
eax=M32(ecx,0);
M32(esi,24)=eax;
eax=M32(ecx,4);
M32(esi,28)=eax;
eax=M32(ecx,8);
M32(esi,32)=eax;
eax=M32(ecx,12);
M32(esi,36)=eax;
eax=M32(ecx,16);
M32(esi,40)=eax;
eax=M32(ecx,20);
M32(esi,44)=eax;
eax=M32(ecx,24);
M32(esi,48)=eax;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);return eax;
}
