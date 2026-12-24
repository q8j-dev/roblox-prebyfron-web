#include "web.h"
u32 f_880bd0(u32,u32);
u32 f_bed890(u32,u32);
u32 f_1d8c870(u32,u32);
u32 f_1d92dd0(u32,u32);
u32 f_1d92e70(u32,u32);
u32 f_1d92ef0(u32,u32);
u32 f_1d946d0(u32,u32);
u32 f_1d948a0(u32,u32);
u32 f_1d9a7a0(u32,u32);
u32 f_1dab9d0(u32,u32);
u32 f_1dabde0(u32,u32);
u32 f_1dacc90(u32,u32);
u32 f_1dafc60(u32,u32);
u32 f_1dafe00(u32,u32);
u32 f_1dbfa20(u32,u32);
u32 f_1dbfb50(u32,u32);
u32 f_1dbfbe0(u32,u32);
u32 f_1dc0790(u32,u32);
u32 f_1dc13a0(u32,u32);
u32 f_1dc14d0(u32,u32);
u32 f_1dc1860(u32,u32);
u32 f_1dc2720(u32,u32);
u32 f_1dc2eb0(u32,u32);
u32 f_1dc2ef0(u32,u32);
u32 f_1dc3000(u32,u32);
u32 f_1dc46b0(u32,u32);
u32 f_1dc5c80(u32,u32);
u32 f_1dc5e50(u32,u32);
u32 f_1dc6710(u32,u32);
u32 f_1dc6980(u32,u32);
u32 f_1dc6db0(u32,u32);
u32 f_1dc7350(u32,u32);
u32 f_1dc7a10(u32,u32);
u32 f_1dc7c00(u32,u32);
u32 f_1dd6a30(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26af451(u32,u32);
u32 f_26b192b(u32,u32);
u32 f_26b2d50(u32,u32);
u32 f_26bad7d(u32,u32);
u32 f_26bf230(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26bfe80(u32,u32);
u32 f_26dff90(u32,u32);
u32 f_26e26c0(u32,u32);
u32 f_26e29b0(u32,u32);
u32 f_26e2b70(u32,u32);
u32 f_26e2d40(u32,u32);
u32 f_1dc0790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1dc0790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc07a2;}
L1dc0799:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1dc07a2:;
eax=M32(ebp,12);
{u32 a=eax,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc07dc;}
L1dc07aa:;
{u32 a=eax,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc07cf;}
L1dc07af:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc07c0;}
L1dc07b4:;
M32(ecx,3476)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1dc07c0:;
M16(ecx,3345)=0x101u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1dc07cf:;
M8(ecx,3346)=0x1u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1dc07dc:;
M8(ecx,3345)=0x1u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1dc07f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1dc07f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,0);
esp-=4;M32(esp,0)=0x108u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x41e4c74u;
CP(0x1dc080c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x399d970u,0);
esp-=4;M32(esp,0)=0x108u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x41e4c74u;
MV(0x41e4c60u,0)=x0;
M32(0x41e4c70u,0)=0xc2a00000u;
CP(0x1dc0835)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(0x41e4d7cu,0)=0xc2a00000u;
edi=(esi+640);
M32(0x41e4d80u,0)=0xc2a00000u;
ebx=(esi+688);
esp=esp+0x18u;
M32(esi,656)=0x3fc47ef9u;
M32(esi,660)=0xc02c44c0u;
ecx=(esi+760);
M32(esi,664)=0x3f9964f0u;
eax=(esi+1796);
M32(esi,668)=0xbfd86786u;
edx=0x20u;
M32(esi,672)=0x3f3b83dcu;
M32(esi,704)=0x3f800000u;
M32(esi,708)=0xc0000000u;
M32(esi,712)=0x3f800000u;
M32(esi,716)=0xbffeb9e0u;
M32(esi,720)=0x3f7d7560u;

L1dc08d0:;
M32(ecx-0x10u,0)=edi;
eax=(eax+44);
M32(ecx,0)=ebx;
ecx=(ecx+32);
M32(eax-0x28u,0)=0x0u;
M32(eax-0x2cu,0)=0x0u;
M32(eax-0x30u,0)=0x0u;
M32(eax-0x34u,0)=0x0u;
M32(eax-0x38u,0)=0x0u;
M32(eax-0x3cu,0)=0x0u;
M32(eax-0x40u,0)=0x0u;
M32(eax-0x44u,0)=0x0u;
M32(eax-0x48u,0)=0x0u;
M32(eax-0x4cu,0)=0x0u;
M32(eax-0x50u,0)=0x0u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc08d0;}
L1dc092d:;
esp-=4;M32(esp,0)=0x60u;
esp-=4;M32(esp,0)=edx;
eax=(esi+3380);
esp-=4;M32(esp,0)=eax;
CP(0x1dc093c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,3348)=0x3f800000u;
esp=esp+0xcu;
M32(esi,3352)=0x3f800000u;
ecx=esi;
M32(esi,3356)=0x3f800000u;
M32(esi,3360)=0x0u;
M32(esi,3364)=0x3fb47ae1u;
M32(esi,3368)=0x3fb47ae1u;
M32(esi,3372)=0x3fb47ae1u;
M32(esi,3376)=0x3fb47ae1u;
M32(esi,3312)=0x0u;
M32(esi,3316)=0x0u;
M32(esi,3288)=0x12c0u;
CP(0x1dc09b4)g_esp=esp;eax=f_1dbfa20(ecx,edx);esp+=4;edx=RG(edx);
ecx=esi;
CP(0x1dc09bb)g_esp=esp;eax=f_1dbfb50(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
M32(esi,3300)=0x0u;
eax=0;
M32(esi,628)=0xc2a00000u;
M16(esi,3344)=0x101u;
M8(esi,3346)=0x1u;
M32(esi,3476)=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc0a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dc0a00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
ecx=(esi+3320);
CP(0x1dc0a14)g_esp=esp;eax=f_1d9a7a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+3332);
CP(0x1dc0a1f)g_esp=esp;eax=f_1d9a7a0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc0a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dc0a30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,0);
M16(eax,3344)=0x101u;
M8(eax,3346)=0x1u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1dc0a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dc0a50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1dc0a6c)g_esp=esp;eax=f_1dbfbe0(ecx,edx);esp+=24;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc0a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dc0a70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
CP(0x1dc0a83)g_esp=esp;eax=f_1dc0790(ecx,0);esp+=12;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1dc0a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1dc0a90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dc0aa3;}
L1dc0a9a:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dc0aa3:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc0a9a;}
L1dc0aa9:;
eax=M32(ebp,8);
edx=M32(eax,0);
eax=M32(edx,3476);
M32(ecx,0)=eax;
ecx=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc0ae2;}
L1dc0abd:;
{u32 a=M32(edx,3476),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x384c36cu;
esp-=4;M32(esp,0)=esi;
esi=0x3931da4u;
if((fa!=fb)){eax=esi;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x1dc0ade)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
esi=M32(esp,0);esp+=4;
L1dc0ae2:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc0af0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1dc0af0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dc0b12;}
L1dc0aff:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc0b1f;}
L1dc0b04:;
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&0x1fu;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;return eax;
L1dc0b12:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc0b4d;}
L1dc0b16:;
{u32 a=M32(ebp,20),b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc0b29;}
L1dc0b1f:;
eax=0x1fu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;return eax;
L1dc0b29:;
eax=M32(ebp,8);
ecx=0x20u;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,0);
edi=(eax+3348);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
M16(eax,3344)=0x101u;
M8(eax,3346)=0x1u;
edi=M32(esp,0);esp+=4;
L1dc0b4d:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;return eax;
}
u32 f_1dc0b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1dc0b60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=M32(ebp,20);
ecx=M32(eax,0);
eax=M32(ebp,12);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dc0bad;}
L1dc0b73:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dc0b81;}
L1dc0b78:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L1dc0b81:;
{u8 a=M8(ecx,3345),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc0b9b;}
L1dc0b8a:;
eax=M32(ebp,16);
ecx=0x41e4c60u;
M32(eax,0)=ecx;
eax=0x124u;
goto L1dc0bbd;
L1dc0b9b:;
eax=M32(ebp,16);
ecx=ecx+0x158u;
M32(eax,0)=ecx;
eax=0x124u;
goto L1dc0bbd;
L1dc0bad:;
eax=M32(ebp,16);
ecx=ecx+0xd14u;
M32(eax,0)=ecx;
eax=0x80u;
L1dc0bbd:;
M32(edx,0)=eax;
eax=M32(ebp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc0bc9;}
L1dc0bc6:;
M8(eax,0)=0x0u;
L1dc0bc9:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc0bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dc0bd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
M32(eax,0)=0x5u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_1dc0bf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dc0bf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc0c71;}
L1dc0bfa:;
eax=M32(ebp,12);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dc0c71;}
L1dc0c02:;
switch(eax){case 0:goto L1dc0c09;case 1:goto L1dc0c1f;case 2:goto L1dc0c35;case 3:goto L1dc0c4b;case 4:goto L1dc0c61;default:BADJMP(0x1dc0c02,eax);}
L1dc0c09:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=0x3931ee8u;
CP(0x1dc0c16)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
L1dc0c1f:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=0x3931ea0u;
CP(0x1dc0c2c)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
L1dc0c35:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=0x3931f78u;
CP(0x1dc0c42)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
L1dc0c4b:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=0x3931f30u;
CP(0x1dc0c58)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
L1dc0c61:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
edx=0x3931e48u;
CP(0x1dc0c6e)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1dc0c71:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc0c90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dc0c90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=0x34u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+48);
if(((i32)fr==0)){eax=ecx;}
ecx=M32(ebp,32);
M32(eax,0)=0x1u;
eax=M32(ebp,12);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dc0ce2;}
L1dc0cb5:;
switch(eax){case 0:goto L1dc0cbc;case 1:goto L1dc0cc4;case 2:goto L1dc0ccc;case 3:goto L1dc0cd4;case 4:goto L1dc0cdc;case 5:goto L1dc0d20;case 6:goto L1dc0d28;case 7:goto L1dc0d30;case 8:case 9:goto L1dc0d38;case 10:goto L1dc0d65;case 11:goto L1dc0d6c;case 12:goto L1dc0d73;case 13:case 14:goto L1dc0d7a;default:BADJMP(0x1dc0cb5,eax);}
L1dc0cbc:;
M32(ecx,0)=0x2u;
goto L1dc0ce2;
L1dc0cc4:;
M32(ecx,0)=0x1u;
goto L1dc0ce2;
L1dc0ccc:;
M32(ecx,0)=0x3u;
goto L1dc0ce2;
L1dc0cd4:;
M32(ecx,0)=0x4u;
goto L1dc0ce2;
L1dc0cdc:;
M32(ecx,0)=0x5u;
L1dc0ce2:;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,28);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc0cfb;}
L1dc0cef:;
M32(eax,0)=0x3u;
M32(esi,0)=0x2u;
L1dc0cfb:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
edx=(edi+1092);
eax=0x448u;
if(((i32)fr==0)){edx=eax;}
eax=M32(ecx,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(edx,0)=0x0u;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dc0d3e;}
L1dc0d19:;
switch(eax){case 0:goto L1dc0d20;case 1:goto L1dc0d28;case 2:goto L1dc0d30;case 3:case 4:goto L1dc0d38;case 5:goto L1dc0d65;case 6:goto L1dc0d6c;case 7:goto L1dc0d73;case 8:case 9:goto L1dc0d7a;default:BADJMP(0x1dc0d19,eax);}
L1dc0d20:;
M32(edx,0)=0x8u;
goto L1dc0d3e;
L1dc0d28:;
M32(edx,0)=0x10u;
goto L1dc0d3e;
L1dc0d30:;
M32(edx,0)=0x18u;
goto L1dc0d3e;
L1dc0d38:;
M32(edx,0)=0x20u;
L1dc0d3e:;
eax=M32(esi,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
M32(ebp,8)=eax;
edx=0x444u;
eax=(edi+1088);
if(((i32)fr==0)){eax=edx;}
M32(ebp,12)=eax;
eax=M32(ecx,0);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1dc0d95;}
L1dc0d5e:;
switch(eax){case 0:goto L1dc0d65;case 1:goto L1dc0d6c;case 2:goto L1dc0d73;case 3:case 4:goto L1dc0d7a;default:BADJMP(0x1dc0d5e,eax);}
L1dc0d65:;
ebx=0x8u;
goto L1dc0d7f;
L1dc0d6c:;
ebx=0x10u;
goto L1dc0d7f;
L1dc0d73:;
ebx=0x18u;
goto L1dc0d7f;
L1dc0d7a:;
ebx=0x20u;
L1dc0d7f:;
eax=0;
{u64 r=(u64)eax*M32(ebp,36);eax=(u32)r;edx=(u32)(r>>32);}
esi=eax;
eax=ebx;
{u64 r=(u64)eax*M32(ebp,36);eax=(u32)r;edx=(u32)(r>>32);}
esi=esi+edx;
ecx=eax;
{u32 n=3,b=esi,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
goto L1dc0d98;
L1dc0d95:;
ecx=M32(ebp,36);
L1dc0d98:;
ecx=ecx*M32(ebp,8);
eax=M32(ebp,12);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x8fu;
M32(eax,0)=ecx;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x3931de0u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,324);
CP(0x1dc0dc0)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
ecx=(edi+1084);
edx=0x440u;
if(((i32)fr==0)){ecx=edx;}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dc0de2;}
L1dc0dd8:;
eax=0x26u;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=44;g_esp=esp;SG(edx);return eax;
L1dc0de2:;
eax=M32(ebp,44);
ecx=(edi+828);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=0x3931e8cu;
esp-=4;M32(esp,0)=0x100u;
if(!((i32)fr==0)){edx=eax;}
eax=0x340u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=eax;}
CP(0x1dc0e09)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=0;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=44;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc0e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1dc0e50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=0x440u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=esi;
esi=(eax+1084);
if(((i32)fr==0)){esi=ecx;}
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc0e88;}
L1dc0e6d:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dc0e82)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,0)=0x0u;
L1dc0e88:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc0e90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1dc0e90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=0x340u;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=0x37ac494u;
eax=(esi+828);
if(((i32)fr==0)){eax=ecx;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1dc0eb3)g_esp=esp;eax=f_26bad7d(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
ecx=(esi+1100);
edi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=0x450u;
if(((i32)fr==0)){ecx=eax;}
M32(ecx,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dc0ed7;}
L1dc0ece:;
eax=(edi+18);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1dc0ed7:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(esi+1096);
ecx=0x44cu;
edx=(esi+36);
if(((i32)fr==0)){eax=ecx;}
ecx=0x24u;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=(esi+32);
if(((i32)fr==0)){eax=ecx;}
ecx=0x30u;
eax=M32(eax,0);
{u32 t=M32(eax,1184);esp-=4;M32(esp,0)=t;}
eax=(esi+44);
if(((i32)fr==0)){eax=ecx;}
ecx=edi;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=0x28u;
if(((i32)fr==0)){edx=eax;}
edx=M32(edx,0);
CP(0x1dc0f1d)g_esp=esp;eax=f_1dd6a30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc0f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1dc0f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=0x450u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
edx=0x44cu;
esp-=4;M32(esp,0)=esi;
esi=(ecx+1100);
if(((i32)fr==0)){esi=eax;}
eax=(ecx+1096);
if(((i32)fr==0)){eax=edx;}
edx=0x24u;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=(ecx+32);
if(((i32)fr==0)){eax=edx;}
edx=0x30u;
eax=M32(eax,0);
{u32 t=M32(eax,1184);esp-=4;M32(esp,0)=t;}
eax=(ecx+44);
if(((i32)fr==0)){eax=edx;}
edx=(ecx+36);
ecx=M32(esi,0);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=0x28u;
if(((i32)fr==0)){edx=eax;}
edx=M32(edx,0);
CP(0x1dc0f8b)g_esp=esp;eax=f_1dd6a30(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(esi,0);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc0fa3;}
L1dc0f94:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1dc0f9a)g_esp=esp;eax=f_26b192b(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esi,0)=0x0u;
L1dc0fa3:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc0fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dc0fb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=(esi-0x4u);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
edx=0;
esi=esi&eax;
eax=M32(esi,1092);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 d=M32(esi,1096);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dc0fcc);eax=(u32)(n/d);edx=(u32)(n%d);}
edi=M32(esi,8);
edx=0;
{u32 d=M32(esi,48);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1dc0fd7);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc0fe3;}
L1dc0fde:;
ecx=(esi+4);
goto L1dc0fe5;
L1dc0fe3:;
ecx=0;
L1dc0fe5:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,1088);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=edi;CP(0x1dc0fef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dc1041;}
L1dc0ff3:;
{u32 a=M32(esi,40),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc101d;}
L1dc0ff9:;
ecx=M32(esi,1088);
{u32 a=M32(esi,1092),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dc101d;}
L1dc1007:;

L1dc1010:;
{u32 t=(eax+ecx),b=0x80u;M8(t,0)=(u8)(M8(t,0)^b);}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,1092);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc1010;}
L1dc101d:;
{u32 t=M32(esi,1104);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,1092);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esi,1088);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1dc1036)g_esp=esp;eax=f_26af451(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(esi+1100),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x10u;
eax=0;
L1dc1041:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc1050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1dc1050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=0x450u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(eax+1100);
eax=M32(ebp,12);
if(((i32)fr==0)){ecx=edx;}
ecx=M32(ecx,0);
M32(eax,0)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc1080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1dc1080:;
x0=(V){0,0,0,0};
M32(0x3ef8758u,0)=0x2u;
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=0x39320e4u;
esp-=4;M32(esp,0)=0x3ef875cu;
M64(0x3ef875cu,0)=v_lo64(x0);
M64(0x3ef8764u,0)=v_lo64(x0);
M64(0x3ef876cu,0)=v_lo64(x0);
M64(0x3ef8774u,0)=v_lo64(x0);
M64(0x3ef877cu,0)=v_lo64(x0);
M64(0x3ef8784u,0)=v_lo64(x0);
M64(0x3ef878cu,0)=v_lo64(x0);
M64(0x3ef8794u,0)=v_lo64(x0);
CP(0x1dc10de)g_esp=esp;eax=f_26b2d50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=0x3766da3u;
esp-=4;M32(esp,0)=0x3ef876cu;
CP(0x1dc10ef)g_esp=esp;eax=f_26b2d50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=(V){0,0,0,0};
M32(0x3ef877cu,0)=0x39320ccu;
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=0x3834030u;
esp-=4;M32(esp,0)=0x3ef880cu;
M32(0x3ef8780u,0)=0x0u;
M32(0x3ef8784u,0)=0x3d190a4u;
M64(0x3ef880cu,0)=v_lo64(x0);
M64(0x3ef8814u,0)=v_lo64(x0);
M64(0x3ef881cu,0)=v_lo64(x0);
M64(0x3ef8824u,0)=v_lo64(x0);
M64(0x3ef882cu,0)=v_lo64(x0);
M64(0x3ef8834u,0)=v_lo64(x0);
M64(0x3ef883cu,0)=v_lo64(x0);
M64(0x3ef8844u,0)=v_lo64(x0);
M32(0x3ef8808u,0)=0x0u;
CP(0x1dc116b)g_esp=esp;eax=f_26b2d50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=0x39315c0u;
esp-=4;M32(esp,0)=0x3ef881cu;
CP(0x1dc117c)g_esp=esp;eax=f_26b2d50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=(V){0,0,0,0};
M32(0x3ef882cu,0)=0x3932078u;
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=0x389b8acu;
esp-=4;M32(esp,0)=0x3ef8874u;
M32(0x3ef8830u,0)=0xc2a00000u;
M32(0x3ef8834u,0)=0x41200000u;
M32(0x3ef8838u,0)=0x0u;
M32(0x3ef883cu,0)=0x1u;
M64(0x3ef8874u,0)=v_lo64(x0);
M64(0x3ef887cu,0)=v_lo64(x0);
M64(0x3ef8884u,0)=v_lo64(x0);
M64(0x3ef888cu,0)=v_lo64(x0);
M64(0x3ef8894u,0)=v_lo64(x0);
M64(0x3ef889cu,0)=v_lo64(x0);
M64(0x3ef88a4u,0)=v_lo64(x0);
M64(0x3ef88acu,0)=v_lo64(x0);
M32(0x3ef8870u,0)=0x1u;
CP(0x1dc120c)g_esp=esp;eax=f_26b2d50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=0x3766da3u;
esp-=4;M32(esp,0)=0x3ef8884u;
CP(0x1dc121d)g_esp=esp;eax=f_26b2d50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(0x3993b00u,0);
esp=esp+0x48u;
MV(0x3ef8898u,0)=x0;
M32(0x3ef8894u,0)=0x3932064u;
x0=(V){0,0,0,0};
M32(0x3ef88a8u,0)=0x0u;
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=0x39320a8u;
esp-=4;M32(esp,0)=0x3ef8714u;
M64(0x3ef8714u,0)=v_lo64(x0);
M64(0x3ef871cu,0)=v_lo64(x0);
M64(0x3ef8724u,0)=v_lo64(x0);
M64(0x3ef872cu,0)=v_lo64(x0);
M64(0x3ef8734u,0)=v_lo64(x0);
M64(0x3ef873cu,0)=v_lo64(x0);
M64(0x3ef8744u,0)=v_lo64(x0);
M64(0x3ef874cu,0)=v_lo64(x0);
M32(0x3ef8710u,0)=0x1u;
CP(0x1dc12a0)g_esp=esp;eax=f_26b2d50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=0x3766da3u;
esp-=4;M32(esp,0)=0x3ef8724u;
CP(0x1dc12b1)g_esp=esp;eax=f_26b2d50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=MV(0x3994a00u,0);
esp-=4;M32(esp,0)=0xfu;
MV(0x3ef8738u,0)=x0;
M32(0x3ef8734u,0)=0x3932098u;
x0=(V){0,0,0,0};
M32(0x3ef8748u,0)=0x3d19144u;
esp-=4;M32(esp,0)=0x393204cu;
esp-=4;M32(esp,0)=0x3ef87c4u;
M64(0x3ef87c4u,0)=v_lo64(x0);
M64(0x3ef87ccu,0)=v_lo64(x0);
M64(0x3ef87d4u,0)=v_lo64(x0);
M64(0x3ef87dcu,0)=v_lo64(x0);
M64(0x3ef87e4u,0)=v_lo64(x0);
M64(0x3ef87ecu,0)=v_lo64(x0);
M64(0x3ef87f4u,0)=v_lo64(x0);
M64(0x3ef87fcu,0)=v_lo64(x0);
M32(0x3ef87c0u,0)=0x3u;
CP(0x1dc1331)g_esp=esp;eax=f_26b2d50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=0x3766da3u;
esp-=4;M32(esp,0)=0x3ef87d4u;
CP(0x1dc1342)g_esp=esp;eax=f_26b2d50(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=0x1u;
M32(0x3ef87e4u,0)=0x393204cu;
M16(0x41e4dc6u,0)=(u16)eax;
esp=esp+0x30u;
M32(0x3ef87e8u,0)=0xffffffffu;
eax=0x41e4da8u;
M32(0x41e4da8u,0)=0x3d190c0u;
M32(0x41e4db8u,0)=0x22u;
M32(0x41e4db0u,0)=0x1f8u;
M32(0x41e4dc8u,0)=0x1dc1af0u;
esp+=4;SG(edx);return eax;
}
u32 f_1dc13a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dc13a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
ecx=M32(edi,0);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc14be;}
L1dc13b5:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc13e0;}
L1dc13ba:;
eax=M32(esi,56);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc13ce;}
L1dc13c1:;
M32(edi,0)=0x1u;
ecx=0x1u;
goto L1dc13e0;
L1dc13ce:;
ecx=0x2u;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc13e0;}
L1dc13d8:;
M32(edi,0)=0x0u;
ecx=0;
L1dc13e0:;
eax=M32(ebp,12);
{u32 t=(esi+ecx*4+36),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,0);
{u32 a=M32(esi+eax*4,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dc13f8;}
L1dc13f0:;
M32(esi+eax*4,36)=0x0u;
L1dc13f8:;
eax=M32(edi,0);
{u32 a=M32(esi+eax*4,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc1448;}
L1dc1401:;
eax=M32(esi+eax*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc1448;}
L1dc1408:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dc141d)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(edi,0);
M32(esi+eax*4,0)=0x0u;
eax=M32(edi,0);
M32(esi+eax*8,12)=0x0u;
eax=M32(edi,0);
M32(esi+eax*8,16)=0x0u;
eax=M32(edi,0);
M8(esi+eax*2,65)=0x0u;
eax=M32(edi,0);
M8(esi+eax*2,64)=0x0u;
L1dc1448:;
edx=M32(edi,0);
{u32 a=M32(esi+edx*4,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc14be;}
L1dc1451:;
{u32 a=M32(esi+edx*4,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc14be;}
L1dc1457:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xc1u;
ecx=M32(eax,324);
eax=M32(esi+edx*4,48);
eax=eax*M32(esi,60);
esp-=4;M32(esp,0)=0x3931fe8u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x1dc1481)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(edi,0);
M32(esi+ecx*4,0)=eax;
eax=M32(edi,0);
ecx=M32(esi+eax*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dc1498;}
L1dc148f:;
edi=M32(esp,0);esp+=4;
eax=(ecx+38);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1dc1498:;
M32(esi+eax*8,12)=ecx;
edx=M32(edi,0);
ecx=M32(esi+edx*4,48);
ecx=ecx*M32(esi,60);
eax=M32(esi+edx*4,0);
eax=(eax+ecx*4);
M32(esi+edx*8,16)=eax;
eax=M32(edi,0);
M8(esi+eax*2,65)=0x0u;
eax=M32(edi,0);
M8(esi+eax*2,64)=0x0u;
L1dc14be:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1dc14d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dc14d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27faeedu;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
{u32 a=M32(ebp,8),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
edi=ecx;
if((fa!=fb)){goto L1dc183e;}
L1dc14f8:;
{u32 a=M32(edi,352),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
if((fa!=fb)){goto L1dc157b;}
L1dc1503:;
eax=M32(edi,128);
edx=(ebp-0x14u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
ecx=M32(eax+0x11000u,0);
eax=M32(ecx,0);
{u32 t=M32(eax,108);CP(0x1dc151a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,156);
esi=M32(ebp-0x14u,0);
ebx=M32(ebp-0x10u,0);
{u32 n=20,b=ebx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
ecx=M32(eax,16);
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=(edi+132);
{u32 n=20;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1dc153d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=ebx,b=M32(0x42644dcu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dc1568;}
L1dc1545:;
edx=M32(0x42644d8u,0);
if((fa>fb)){goto L1dc1551;}
L1dc154d:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dc1568;}
L1dc1551:;
ecx=M32(ebp,8);
eax=0;
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(0x42644dcu,0),a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1dc156f;}
L1dc1562:;
if((fa>fb)){goto L1dc1568;}
L1dc1564:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1dc156f;}
L1dc1568:;
M8(edi,476)=0x1u;
L1dc156f:;
M32(0x42644d8u,0)=esi;
M32(0x42644dcu,0)=ebx;
L1dc157b:;
x1=v_d(M32(edi,488));
{double a=v_f(x1),b=MF(edi,356);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dc163a;}
L1dc1594:;
x0=v_d(M32(0x399110cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(edi,356)=x1[0];
if((!(da>=db))){goto L1dc15ae;}
L1dc15a9:;
x1=(V){0,0,0,0};
goto L1dc15d6;
L1dc15ae:;
x1=S_divss(x1,v_d(M32(0x3990ab8u,0)));
esp=esp-0x8u;
M32(esp,4)=x1[0];
M32(esp,0)=0x41200000u;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dc15cb)g_esp=esp;eax=f_880bd0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
MF(ebp,8)=(float)ST(0);fp_pop();
x1=v_d(M32(ebp,8));
esp=esp+0x8u;
L1dc15d6:;
x0=v_d(M32(edi,460));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dc15f0;}
L1dc15e7:;
{u32 a=M32(edi,464),b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc163a;}
L1dc15f0:;
{double a=v_f(x1),b=MF(edi,424);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dc1628;}
L1dc15fd:;
M32(edi,424)=x1[0];
{double a=v_f(x1),b=MF(edi,448);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dc161e;}
L1dc1612:;
M32(edi,452)=0x0u;
goto L1dc1628;
L1dc161e:;
M32(edi,452)=0x40u;
L1dc1628:;
M32(edi,460)=x1[0];
M32(edi,464)=0x40u;
L1dc163a:;
eax=M32(edi,484);
ebx=M32(0x28b6214u,0);
ecx=M32(0x28b6220u,0);
{u32 a=eax,b=M32(edi,352);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc16c3;}
L1dc1654:;
esi=M32(0x3ef746cu,0);
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc1664;}
L1dc1661:;
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
L1dc1664:;
M8(ebp-0x10u,0)=0x1u;
eax=0;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(edi,484),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ecx=M32(edi,348)*0x4cu;
eax=(eax*2-0x1u);
esp-=4;M32(esp,0)=eax;
eax=(edi+368);
esp-=4;M32(esp,0)=eax;
eax=M32(edi,160);
ecx=ecx+M32(eax*4+0x3ef879cu,0);
CP(0x1dc16a3)g_esp=esp;eax=f_1dc13a0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,484);
M32(edi,352)=eax;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc16bd;}
L1dc16ba:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
L1dc16bd:;
ecx=M32(0x28b6220u,0);
L1dc16c3:;
eax=M32(edi,480);
{u32 a=eax,b=M32(edi,348);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc175f;}
L1dc16d5:;
{u32 a=M32(edi,352),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc1753;}
L1dc16de:;
ebx=M32(0x3ef746cu,0);
M32(ebp-0x14u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc16ee;}
L1dc16eb:;
esp-=4;M32(esp,0)=ebx;
lock_enter(M32(esp,0));esp+=4;
L1dc16ee:;
M8(ebp-0x10u,0)=0x1u;
M32(ebp-0x4u,0)=0x1u;
esi=(edi+368);
ecx=M32(edi,348)*0x4cu;
eax=M32(edi,160);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=esi;
ecx=ecx+M32(eax*4+0x3ef879cu,0);
CP(0x1dc171b)g_esp=esp;eax=f_1dc13a0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,480)*0x4cu;
eax=M32(edi,160);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
ecx=ecx+M32(eax*4+0x3ef879cu,0);
CP(0x1dc1737)g_esp=esp;eax=f_1dc13a0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc174d;}
L1dc1742:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(0x28b6214u,0);
lock_leave(M32(esp,0));esp+=4;
goto L1dc1753;
L1dc174d:;
ebx=M32(0x28b6214u,0);
L1dc1753:;
eax=M32(edi,480);
M32(edi,348)=eax;
L1dc175f:;
eax=M32(edi,492);
ecx=M32(edi,360);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc178f;}
L1dc176f:;
edx=M32(edi,368);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc178f;}
L1dc177a:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc1829;}
L1dc1783:;
{u32 a=M32(edi,364),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc1829;}
L1dc178f:;
edx=M32(edi,368);
M32(ebp,8)=edx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc17a3;}
L1dc179d:;
eax=M32(edi,364);
L1dc17a3:;
{u32 a=M32(edi,352),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,368)=eax;
if((fa!=fb)){goto L1dc181d;}
L1dc17b2:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc181d;}
L1dc17b6:;
esi=M32(0x3ef746cu,0);
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc17ca;}
L1dc17c3:;
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
L1dc17ca:;
M8(ebp-0x10u,0)=0x1u;
M32(ebp-0x4u,0)=0x2u;
eax=(ebp+8);
ecx=M32(edi,348)*0x4cu;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,160);
ecx=ecx+M32(eax*4+0x3ef879cu,0);
CP(0x1dc17f4)g_esp=esp;eax=f_1dc13a0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,348)*0x4cu;
eax=(edi+368);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,160);
ecx=ecx+M32(eax*4+0x3ef879cu,0);
CP(0x1dc1816)g_esp=esp;eax=f_1dc13a0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc181d;}
L1dc181a:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
L1dc181d:;
eax=M32(edi,492);
M32(edi,360)=eax;
L1dc1829:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=0;
edi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1dc183e:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1dc1860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dc1860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x7cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,160);
edx=M32(edi,348)*0x4cu;
ebx=M32(eax*4+0x3ef879cu,0);
ebx=ebx+edx;
{u32 a=M32(edi,352),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc1932;}
L1dc1891:;
ecx=M32(edi,368);
edx=M32(ebp,12);
M32(esp,16)=ecx;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc18b5;}
L1dc18a3:;
ecx=0;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc18b1;}
L1dc18aa:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
L1dc18b1:;
M32(esp,16)=ecx;
L1dc18b5:;
eax=M32(ebx,72);
eax=(eax+ecx*2);
esi=M32(ebx+eax*4,12);
eax=edx;
eax=eax*M32(ebp,24);
M32(esp,20)=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1dc18d8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc1ad8;}
L1dc18e3:;
esi=M32(esp,16);
ecx=(edi+372);
eax=M32(ebx,72);
edx=0;
esi=(esi*2+64);
eax=eax+esi;
{u8 a=M8(eax+ebx,0),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,16);
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx+eax*4,48);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
CP(0x1dc191e)g_esp=esp;eax=f_1dacc90(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebx,72);
eax=eax+esi;
M8(eax+ebx,0)=0x1u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
L1dc1932:;
{u32 t=M32(edi,128);esp-=4;M32(esp,0)=t;}
x2=v_d(M32(0x398fe6cu,0));
eax=(esp+40);
M32(esp,44)=eax;
ecx=(esp+36);
M32(esp,40)=eax;
eax=(esp+52);
M32(esp,56)=eax;
M32(esp,52)=eax;
eax=0;
M32(esp,48)=0x0u;
M32(esp,60)=0x0u;
M32(esp,68)=0x0u;
M32(esp,64)=eax;
M32(esp,76)=eax;
M32(esp,72)=eax;
M32(esp,136)=eax;
M32(esp,132)=eax;
M32(esp,36)=eax;
M32(esp,80)=eax;
M32(esp,84)=eax;
g_x2=x2;CP(0x1dc19a1)g_esp=esp;eax=f_1dab9d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,24);
ecx=(esp+32);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,20);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1dc19c0)g_esp=esp;eax=f_1dacc90(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
x2=v_q(M64(0x3990710u,0));
edx=(ebx+48);
x0=v_d(M32(0x399110cu,0));
esi=0;
x3=v_d(M32(0x3990ab8u,0));
M32(esp,16)=edx;
M64(esp,24)=v_lo64(x2);

L1dc19f0:;
ecx=0x1u;
ecx=ecx-M32(ebx,72);
eax=(esi+ecx);
{u8 a=M8(eax+ebx,64),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc1abe;}
L1dc1a06:;
eax=(esi+ecx);
eax=M32(ebx+eax*4,12);
M32(esp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc1abe;}
L1dc1a19:;
{u8 a=M8(edi,476),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc1a89;}
L1dc1a22:;
x1=v_d(M32(edi,356));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1dc1a89;}
L1dc1a2f:;
x1=S_divss(x1,x3);
x0=x2;
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dc1a3e)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(edi,448)=0x0u;
ecx=0x40u;
M32(edi,424)=x0[0];
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
edx=0;
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
eax=M32(esp,20);
if(!parity((u8)fr)){ecx=edx;}
edx=M32(esp,16);
M32(edi,452)=ecx;
M32(edi,460)=x0[0];
M32(edi,464)=0x40u;
L1dc1a89:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=(edi+372);
{u32 t=M32(edx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x1dc1aa4)g_esp=esp;eax=f_1dacc90(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(0x399110cu,0));
x2=v_q(M64(esp,24));
x3=v_d(M32(0x3990ab8u,0));
edx=M32(esp,16);
L1dc1abe:;
edx=edx+0x4u;
esi=esi+0x2u;
M32(esp,16)=edx;
{u32 a=esi,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc19f0;}
L1dc1ad1:;
M8(edi,476)=0x0u;
L1dc1ad8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
}
u32 f_1dc1af0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x7=g_x7;
L1dc1af0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dc1b00)g_esp=esp;eax=f_1dc14d0(ecx,edx);esp+=8;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc1b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dc1b10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=0;
edi=M32(eax,0);
eax=M32(edi,164);
{u32 a=M32(eax,72),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dc1b66;}
L1dc1b27:;
eax=M32(eax,76);
eax=M32(eax+esi*4,0);
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dc1b42;}
L1dc1b33:;
x2=v_d(M32(eax,48));
ecx=edi;
esp-=4;M32(esp,0)=esi;
g_x2=x2;CP(0x1dc1b40)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1dc1b52;
L1dc1b42:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc1b5a;}
L1dc1b47:;
{u32 t=M32(eax,48);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1dc1b52)g_esp=esp;eax=f_1d92e70(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x5=g_x5;x7=g_x7;
L1dc1b52:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dc1bf6;}
L1dc1b5a:;
eax=M32(edi,164);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(eax,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc1b27;}
L1dc1b66:;
{u32 t=M32(edi,128);esp-=4;M32(esp,0)=t;}
x2=v_d(M32(0x398fe6cu,0));
ecx=(edi+372);
M32(edi,352)=0x0u;
M32(edi,484)=0x0u;
M32(edi,348)=0x0u;
M32(edi,480)=0x0u;
M32(edi,368)=0xffffffffu;
M32(edi,364)=0xffffffffu;
M32(edi,360)=0xffffffffu;
M32(edi,492)=0xffffffffu;
M32(edi,356)=0x0u;
M32(edi,488)=0x0u;
M32(edi,496)=0x3f800000u;
M8(edi,476)=0x1u;
g_x2=x2;CP(0x1dc1bf4)g_esp=esp;eax=f_1dab9d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=0;
L1dc1bf6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc1c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1dc1c00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27faf0du;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
{u32 a=M32(edi,352),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc1c9c;}
L1dc1c2b:;
esi=M32(0x3ef746cu,0);
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc1c3f;}
L1dc1c38:;
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
L1dc1c3f:;
M8(ebp-0x10u,0)=0x1u;
M32(ebp-0x4u,0)=0x0u;
eax=M32(edi,160);
ecx=M32(edi,480)*0x4cu;
esp-=4;M32(esp,0)=0xffffffffu;
ecx=ecx+M32(eax*4+0x3ef879cu,0);
eax=(edi+368);
esp-=4;M32(esp,0)=eax;
CP(0x1dc1c6c)g_esp=esp;eax=f_1dc13a0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc1c91;}
L1dc1c72:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc1c7d;}
L1dc1c76:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
L1dc1c7d:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1dc1c91:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc1c9c;}
L1dc1c95:;
esp-=4;M32(esp,0)=esi;
lock_leave(M32(esp,0));esp+=4;
L1dc1c9c:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc1cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dc1cb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
eax=M32(ebp,8);
x0=v_d(M32(0x399110cu,0));
esp-=4;M32(esp,0)=esi;
eax=M32(eax,0);
x1=v_d(M32(eax,488));
esi=(eax+372);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(eax,356)=x1[0];
if((!(da>=db))){goto L1dc1ce5;}
L1dc1ce0:;
x1=(V){0,0,0,0};
goto L1dc1d04;
L1dc1ce5:;
x1=S_divss(x1,v_d(M32(0x3990ab8u,0)));
x0=v_q(M64(0x3990710u,0));
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dc1cfd)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
L1dc1d04:;
x0=v_d(M32(esi,88));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dc1d18;}
L1dc1d12:;
{u32 a=M32(esi,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc1d4b;}
L1dc1d18:;
{double a=v_f(x1),b=MF(esi,52);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dc1d3f;}
L1dc1d22:;
M32(esi,52)=x1[0];
M32(esi,80)=0x0u;
{double a=v_f(x1),b=MF(esi,76);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dc1d3f;}
L1dc1d38:;
ecx=esi;
CP(0x1dc1d3f)g_esp=esp;eax=f_1dabde0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1dc1d3f:;
M32(esi,88)=x1[0];
M32(esi,92)=0x0u;
L1dc1d4b:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc1d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1dc1d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27faf0du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(0x3ef746cu,0);
esi=M32(eax,0);
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc1d96;}
L1dc1d8f:;
esp-=4;M32(esp,0)=edi;
lock_enter(M32(esp,0));esp+=4;
L1dc1d96:;
M8(ebp-0x10u,0)=0x1u;
{u32 a=M32(ebp,28),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=0x0u;
if((fa!=fb)){goto L1dc1e2f;}
L1dc1dab:;
edx=M32(ebp,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc1e5a;}
L1dc1db6:;
ecx=M32(ebp,16);
eax=M32(ecx,16);
M32(edx,16)=eax;
eax=M32(ecx,4);
ecx=M32(edx,4);
eax=M32(eax,0);
M32(ecx,0)=eax;
eax=M32(edx,4);
ecx=M32(eax,0);
eax=0;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc1ddc;}
L1dc1dd5:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
{u32 a=eax;u32 r=a+1;eax=r;}
L1dc1ddc:;
ecx=M32(esi,348)*0x4cu;
M32(esi,364)=eax;
eax=M32(esi,160);
ecx=ecx+M32(eax*4+0x3ef879cu,0);
eax=0x1u;
eax=eax-M32(ecx,72);
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc1e5a;}
L1dc1e04:;
edx=M32(esi,352);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dc1e25;}
L1dc1e0e:;
{u8 a=M8(eax+ecx,64),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc1e5a;}
L1dc1e14:;
{u8 a=M8(eax+ecx,66),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc1e5a;}
L1dc1e1a:;
{u8 a=M8(eax+ecx,68),b=(u8)edx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc1e5a;}
L1dc1e20:;
esi=(edx+11);
goto L1dc1e5c;
L1dc1e25:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc1e5a;}
L1dc1e2a:;
esi=(edx+10);
goto L1dc1e5c;
L1dc1e2f:;
edx=M32(ebp,16);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,20);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,4);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
ecx=esi;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(edx,4);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(edx,12);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1dc1e54)g_esp=esp;eax=f_1dc1860(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dc1e5c;}
L1dc1e5a:;
esi=0;
L1dc1e5c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc1e67;}
L1dc1e60:;
esp-=4;M32(esp,0)=edi;
lock_leave(M32(esp,0));esp+=4;
L1dc1e67:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc1e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1dc1e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=(ebp+12);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa==fb)){goto L1dc1e92;}
L1dc1e89:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1dc1e92:;
eax=M32(ebp,8);
x0=v_d(M32(ebp,16));
eax=M32(eax,0);
M32(eax,488)=x0[0];
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1dc1eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dc1eb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=(ebp+12);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa==fb)){goto L1dc1ec2;}
L1dc1eb9:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dc1ec2:;
eax=M32(ebp,8);
eax=M32(eax,0);
x0=v_d(M32(eax,488));
eax=M32(ebp,16);
M32(eax,0)=x0[0];
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc1ef8;}
L1dc1edd:;
x0=S_cvtps2pd(x0,x0);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x393205cu;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1dc1ef5)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L1dc1ef8:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc1f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1dc1f00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,0);
eax=M32(ebp,12);
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dc1f2d;}
L1dc1f10:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dc1f1e;}
L1dc1f15:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1dc1f1e:;
eax=M32(ebp,16);
M32(ecx,492)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1dc1f2d:;
eax=M32(ebp,16);
M32(ecx,480)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1dc1f40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1dc1f40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,0);
eax=M32(ebp,12);
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dc1f87;}
L1dc1f50:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dc1f5e;}
L1dc1f55:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dc1f5e:;
eax=M32(ebp,16);
edx=M32(ecx,492);
ecx=M32(ebp,20);
M32(eax,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc1faa;}
L1dc1f70:;
edx=M32(edx*4+0x3d19148u,0);
esp-=4;M32(esp,0)=0x20u;
CP(0x1dc1f7e)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dc1f87:;
eax=M32(ebp,16);
ecx=M32(ecx,480);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc1faa;}
L1dc1f99:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x376daf8u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1dc1fa7)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L1dc1faa:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc1fb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1dc1fb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc1fc2;}
L1dc1fb9:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1dc1fc2:;
eax=M32(ebp,8);
ecx=M32(eax,0);
eax=M32(ebp,16);
M32(ecx,484)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1dc1fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1dc1fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc1ff2;}
L1dc1fe9:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1dc1ff2:;
eax=M32(ebp,8);
ecx=M32(ebp,20);
eax=M32(eax,0);
edx=M32(eax,484);
eax=M32(ebp,16);
M32(eax,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc201a;}
L1dc2009:;
edx=M32(edx*4+0x3d190a4u,0);
esp-=4;M32(esp,0)=0x20u;
CP(0x1dc2017)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1dc201a:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc2020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1dc2020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0;
ecx=0x1fu;
{u32 a=M32(ebp,12),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){eax=ecx;}
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;return eax;
}
u32 f_1dc2040(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dc2040:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
{u32 a=M32(ebp,12),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
if((fa==fb)){goto L1dc205f;}
L1dc2053:;
eax=0x1fu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L1dc205f:;
x1=v_d(M32(esi,488));
x0=v_d(M32(0x399110cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1dc2079;}
L1dc2074:;
x0=(V){0,0,0,0};
goto L1dc2095;
L1dc2079:;
x1=S_divss(x1,v_d(M32(0x3990ab8u,0)));
x0=v_q(M64(0x3990710u,0));
x1=S_cvtps2pd(x1,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dc2091)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
L1dc2095:;
eax=M32(ebp,16);
ecx=(esi+496);
M32(esi,500)=x0[0];
M32(eax,0)=ecx;
eax=M32(ebp,20);
M32(eax,0)=0x8u;
eax=M32(ebp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc20bb;}
L1dc20b8:;
M8(eax,0)=0x0u;
L1dc20bb:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc20d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dc20d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
eax=M32(ebx,28);
{u32 a=M32(eax*4+0x3ef884cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc223d;}
L1dc20ec:;
eax=M32(ebx,24);
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
eax=M32(eax,16);
{u32 t=eax;CP(0x1dc20f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dc2249;}
L1dc2101:;
eax=M32(ebx,24);
ecx=(ebp+8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
eax=M32(eax,28);
{u32 t=eax;CP(0x1dc2110)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dc2249;}
L1dc2118:;
ecx=M32(ebp,8);
CP(0x1dc2120)g_esp=esp;eax=f_1d8c870(ecx,0);esp+=4;ecx=RG(ecx);
ecx=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x38au;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=0x3931fe8u;
esp-=4;M32(esp,0)=0x980u;
M32(ebp-0x8u,0)=eax;
CP(0x1dc2147)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebx,28);
M32(ecx*4+0x3ef879cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc2251;}
L1dc2159:;
esp-=4;M32(esp,0)=edi;
edi=0;

L1dc2160:;
eax=M32(ebx,28);
ecx=M32(ebp-0x4u,0);
eax=M32(eax*4+0x3ef879cu,0);
eax=eax+edi;
M32(eax,60)=ecx;
edx=(eax+64);
ecx=0;
esi=(eax+12);

L1dc2180:;
M32(eax+ecx*4,0)=0x0u;
esi=(esi+8);
M32(esi-0x4u,0)=0x0u;
edx=(edx+2);
M32(esi-0x8u,0)=0x0u;
M32(eax+ecx*4,36)=0x0u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M16(edx-0x2u,0)=0x0u;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc2180;}
L1dc21af:;
ecx=M32(ebp-0x8u,0);
edi=edi+0x4cu;
M32(eax,72)=0x1u;
M32(eax,48)=0x1u;
M32(eax,52)=0x2u;
M32(eax,56)=ecx;
{u32 a=edi,b=0x980u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc2160;}
L1dc21d5:;
eax=M32(0x3ef8868u,0);
eax=eax+M32(0x3ef8864u,0);
eax=eax+M32(0x3ef8860u,0);
eax=eax+M32(0x3ef885cu,0);
eax=eax+M32(0x3ef8858u,0);
eax=eax+M32(0x3ef8854u,0);
eax=eax+M32(0x3ef8850u,0);
edi=M32(esp,0);esp+=4;
{u32 b=M32(0x3ef884cu,0),a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1dc223d;}
L1dc2207:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x200000u;
esp-=4;M32(esp,0)=0x2d9u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x39310a8u;
esp-=4;M32(esp,0)=0x18u;
CP(0x1dc222a)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc2251;}
L1dc2230:;
esp-=4;M32(esp,0)=esi;
lock_init(M32(esp,0));esp+=4;
M32(0x3ef746cu,0)=esi;
L1dc223d:;
eax=M32(ebx,28);
{u32 t=(eax*4+0x3ef884cu);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0;
L1dc2249:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1dc2251:;
esi=M32(esp,0);esp+=4;
eax=0x26u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc2260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dc2260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0;
ecx=M32(esi,28);
eax=M32(ecx*4+0x3ef884cu,0);
{u32 b=0xffffffffu,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){eax=edx;}
M32(ecx*4+0x3ef884cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dc2327;}
L1dc2288:;
eax=M32(ecx*4+0x3ef879cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc2327;}
L1dc2297:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1dc22ac)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,28);
M32(eax*4+0x3ef879cu,0)=0x0u;
eax=M32(0x3ef8868u,0);
eax=eax+M32(0x3ef8864u,0);
eax=eax+M32(0x3ef8860u,0);
eax=eax+M32(0x3ef885cu,0);
eax=eax+M32(0x3ef8858u,0);
eax=eax+M32(0x3ef8854u,0);
eax=eax+M32(0x3ef8850u,0);
{u32 b=M32(0x3ef884cu,0),a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1dc2327;}
L1dc22eb:;
esi=M32(0x3ef746cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc232e;}
L1dc22f5:;
{u32 a=M32(esi,4),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc2301;}
L1dc22fb:;
eax=thread_id();
L1dc2301:;
esp-=4;M32(esp,0)=esi;
lock_free(M32(esp,0));esp+=4;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=esi;
CP(0x1dc231d)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(0x3ef746cu,0)=0x0u;
L1dc2327:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1dc232e:;
eax=0x1cu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc2340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1dc2340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27faf0du;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,12);
M32(g_fs,0)=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dc240b;}
L1dc2369:;
ebx=M32(0x3ef746cu,0);
M32(ebp-0x14u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc237d;}
L1dc2376:;
esp-=4;M32(esp,0)=ebx;
lock_enter(M32(esp,0));esp+=4;
L1dc237d:;
M8(ebp-0x10u,0)=0x1u;
M32(ebp-0x4u,0)=0x0u;
esi=0;
edi=M32(ebp,8);

L1dc2390:;
eax=M32(edi,28);
eax=M32(eax*4+0x3ef879cu,0);
{u32 a=M32(eax+esi,56),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc23cd;}
L1dc23a1:;
eax=M32(edi,24);
ecx=(ebp+8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(eax,28);
{u32 t=eax;CP(0x1dc23b0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dc23e6;}
L1dc23b7:;
ecx=M32(ebp,8);
CP(0x1dc23bf)g_esp=esp;eax=f_1d8c870(ecx,0);esp+=4;ecx=RG(ecx);
ecx=M32(edi,28);
ecx=M32(ecx*4+0x3ef879cu,0);
M32(ecx+esi,56)=eax;
L1dc23cd:;
esi=esi+0x4cu;
{u32 a=esi,b=0x980u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc2390;}
L1dc23d8:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc2473;}
L1dc23e0:;
esp-=4;M32(esp,0)=ebx;
goto L1dc246d;
L1dc23e6:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc2475;}
L1dc23ee:;
esp-=4;M32(esp,0)=ebx;
lock_leave(M32(esp,0));esp+=4;
eax=M32(ebp,12);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1dc240b:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc2473;}
L1dc2410:;
esi=M32(0x3ef746cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc2421;}
L1dc241a:;
esp-=4;M32(esp,0)=esi;
lock_enter(M32(esp,0));esp+=4;
L1dc2421:;
edi=M32(ebp,8);
edx=0;

L1dc2430:;
eax=M32(edi,28);
ecx=M32(eax*4+0x3ef879cu,0);
eax=0x1u;
eax=eax-M32(ecx+edx,72);
ecx=ecx+edx;
edx=edx+0x4cu;
M32(ecx,72)=eax;
M8(ecx+eax,64)=0x0u;
eax=M32(ecx,72);
M8(eax+ecx,66)=0x0u;
eax=M32(ecx,72);
M8(eax+ecx,68)=0x0u;
{u32 a=edx,b=0x980u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc2430;}
L1dc2468:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc2473;}
L1dc246c:;
esp-=4;M32(esp,0)=esi;
L1dc246d:;
lock_leave(M32(esp,0));esp+=4;
L1dc2473:;
eax=0;
L1dc2475:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc2490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1dc2490:;
x0=(V){0,0,0,0};
M32(0x3ef88b8u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
edx=0x3834000u;
M64(0x3ef88bcu,0)=v_lo64(x0);
ecx=0x3ef88bcu;
M64(0x3ef88c4u,0)=v_lo64(x0);
M64(0x3ef88ccu,0)=v_lo64(x0);
M64(0x3ef88d4u,0)=v_lo64(x0);
M64(0x3ef88dcu,0)=v_lo64(x0);
M64(0x3ef88e4u,0)=v_lo64(x0);
M64(0x3ef88ecu,0)=v_lo64(x0);
M64(0x3ef88f4u,0)=v_lo64(x0);
CP(0x1dc24ee)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x37b03bcu;
ecx=0x3ef88ccu;
CP(0x1dc24ff)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3833f14u;
M32(0x3ef88dcu,0)=0x3932110u;
ecx=0x3ef894cu;
M32(0x3ef88e0u,0)=0x3dcccccdu;
M32(0x3ef88e4u,0)=0x43fa0000u;
M32(0x3ef88e8u,0)=0x41a00000u;
M32(0x3ef88ecu,0)=0x1u;
M64(0x3ef894cu,0)=v_lo64(x0);
M64(0x3ef8954u,0)=v_lo64(x0);
M64(0x3ef895cu,0)=v_lo64(x0);
M64(0x3ef8964u,0)=v_lo64(x0);
M64(0x3ef896cu,0)=v_lo64(x0);
M64(0x3ef8974u,0)=v_lo64(x0);
M64(0x3ef897cu,0)=v_lo64(x0);
M64(0x3ef8984u,0)=v_lo64(x0);
M32(0x3ef8948u,0)=0x0u;
CP(0x1dc258c)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x37b03bcu;
ecx=0x3ef895cu;
CP(0x1dc259d)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x37760ccu;
M32(0x3ef896cu,0)=0x393216cu;
ecx=0x3ef8994u;
M32(0x3ef8970u,0)=0x41200000u;
M32(0x3ef8974u,0)=0x459c4000u;
M32(0x3ef8978u,0)=0x43480000u;
M32(0x3ef897cu,0)=0x1u;
M64(0x3ef8994u,0)=v_lo64(x0);
M64(0x3ef899cu,0)=v_lo64(x0);
M64(0x3ef89a4u,0)=v_lo64(x0);
M64(0x3ef89acu,0)=v_lo64(x0);
M64(0x3ef89b4u,0)=v_lo64(x0);
M64(0x3ef89bcu,0)=v_lo64(x0);
M64(0x3ef89c4u,0)=v_lo64(x0);
M64(0x3ef89ccu,0)=v_lo64(x0);
M32(0x3ef8990u,0)=0x0u;
CP(0x1dc262a)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3ef89a4u;
CP(0x1dc263b)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3931544u;
M32(0x3ef89b4u,0)=0x3932150u;
ecx=0x3ef8904u;
M32(0x3ef89b8u,0)=0x0u;
M32(0x3ef89bcu,0)=0x3f800000u;
M32(0x3ef89c0u,0)=0x0u;
M32(0x3ef89c4u,0)=0x1u;
M64(0x3ef8904u,0)=v_lo64(x0);
M64(0x3ef890cu,0)=v_lo64(x0);
M64(0x3ef8914u,0)=v_lo64(x0);
M64(0x3ef891cu,0)=v_lo64(x0);
M64(0x3ef8924u,0)=v_lo64(x0);
M64(0x3ef892cu,0)=v_lo64(x0);
M64(0x3ef8934u,0)=v_lo64(x0);
M64(0x3ef893cu,0)=v_lo64(x0);
M32(0x3ef8900u,0)=0x3u;
CP(0x1dc26c8)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3ef8914u;
CP(0x1dc26d9)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x20u;
M32(0x3ef8924u,0)=0x3931454u;
M32(0x3ef8928u,0)=0xfffffffdu;
eax=0x41e4dccu;
M32(0x41e4dccu,0)=0x3d19158u;
M32(0x41e4ddcu,0)=0x1fu;
M32(0x41e4dd4u,0)=0x180u;
esp+=4;SG(edx);return eax;
}
u32 f_1dc2720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dc2720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,20)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc29de;}
L1dc2740:;
{u32 a=M32(esi,376),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,16)=ebx;
if((fa==fb)){goto L1dc2757;}
L1dc274d:;
eax=M32(esi,148);
M32(esp,16)=eax;
L1dc2757:;
x1=v_d(M32(esi,368));
x0=v_d(M32(esi,344));
x3=v_d(M32(0x3990cf4u,0));
x2=v_d(M32(0x3991048u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dc2789;}
L1dc2780:;
{u8 a=M8(esi,364),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc27e1;}
L1dc2789:;
eax=M32(esi,128);
M32(esi,344)=x1[0];
x1=S_divss(x1,x3);
x0=v_d(M32(eax,1184));
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x0);
x0=x2;
x0=S_divss(x0,x1);
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x1dc27b9)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x2=v_d(M32(0x3991048u,0));
x3=v_d(M32(0x3990cf4u,0));
x0=S_cvtsd2ss(x0,x0);
x1=S_subss(x1,x0);
M32(esi,348)=x1[0];
L1dc27e1:;
x1=v_d(M32(esi,372));
x0=v_d(M32(esi,352));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dc2803;}
L1dc27fa:;
{u8 a=M8(esi,364),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc2848;}
L1dc2803:;
eax=M32(esi,128);
M32(esi,352)=x1[0];
x1=S_divss(x1,x3);
x0=v_d(M32(eax,1184));
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x0);
x2=S_divss(x2,x1);
x0=S_cvtps2pd(x0,x2);
g_x0=x0;CP(0x1dc2830)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x0=S_cvtsd2ss(x0,x0);
x1=S_subss(x1,x0);
M32(esi,356)=x1[0];
L1dc2848:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M8(esi,364)=0x0u;
if((fa<=fb)){goto L1dc29de;}
L1dc2859:;
eax=M32(esp,16);
eax=eax-ebx;
{u32 t=(ebp+12),b=ebx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(esp,16)=eax;
L1dc2866:;
ecx=0;
x1=(V){0,0,0,0};
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc28db;}
L1dc2870:;
edx=(eax+8);
x2=v_d(edi);
eax=(edi-0x4u);
edx=edx+ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
x2=S_cvtdq2ps(x2,x2);
ecx=(eax*4);

L1dc2890:;
x0=v_d(M32(edx-0x8u,0));
x0=S_divss(x0,x2);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(edx-0x4u,0));
x1=S_divss(x1,x2);
x1=S_mulss(x1,x1);
x1=S_addss(x1,x0);
x0=v_d(M32(edx,0));
x0=S_divss(x0,x2);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(edx,4));
x1=S_divss(x1,x2);
edx=edx+0x10u;
x1=S_mulss(x1,x1);
x1=S_addss(x1,x0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc2890;}
L1dc28db:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dc290d;}
L1dc28df:;
esi=M32(esp,16);
x2=v_d(edi);
x2=S_cvtdq2ps(x2,x2);

L1dc28f0:;
eax=(esi+ecx*4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=v_d(M32(eax+ebx,0));
x0=S_divss(x0,x2);
x0=S_mulss(x0,x0);
x1=S_addss(x1,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc28f0;}
L1dc2909:;
esi=M32(esp,24);
L1dc290d:;
x0=v_d(M32(esi,360));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1dc2924;}
L1dc291a:;
x2=v_d(M32(esi,348));
goto L1dc292c;
L1dc2924:;
x2=v_d(M32(esi,356));
L1dc292c:;
x1=S_subss(x1,x0);
ecx=0;
M32(esp,20)=ecx;
x1=S_mulss(x1,x2);
x1=S_addss(x1,x0);
M32(esi,360)=x1[0];
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc299f;}
L1dc294b:;
eax=M32(ebp,12);
edx=(ebx+12);
eax=eax+ebx;
esi=ebx;
esi=esi-eax;
M32(esp,28)=esi;
esi=(edi-0x4u);
edi=M32(esp,28);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=(eax+4);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(esi*4);
M32(esp,20)=eax;
L1dc2974:;
eax=M32(edx-0xcu,0);
ecx=(ecx+16);
M32(ecx-0x14u,0)=eax;
edx=(edx+16);
eax=M32(ecx+edi-0x10u,0);
M32(ecx-0x10u,0)=eax;
eax=M32(edx-0x14u,0);
M32(ecx-0xcu,0)=eax;
eax=M32(edx-0x10u,0);
M32(ecx-0x8u,0)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc2974;}
L1dc2998:;
edi=M32(ebp,20);
ecx=M32(esp,20);
L1dc299f:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dc29c3;}
L1dc29a3:;
eax=M32(ebp,12);
esi=ebx;
eax=eax+ebx;
edx=edi;
esi=esi-eax;
edx=edx-M32(esp,20);
ecx=(eax+ecx*4);
L1dc29b5:;
eax=M32(esi+ecx,0);
ecx=(ecx+4);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc29b5;}
L1dc29c3:;
esi=M32(esp,24);
eax=(edi*4);
ebx=ebx+eax;
{u32 t=(ebp+16);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=M32(esp,16);
if((fa!=fb)){goto L1dc2866;}
L1dc29de:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1dc29f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dc29f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=0;
edi=M32(eax,0);
eax=M32(edi,164);
M32(edi,376)=0x0u;
{u32 a=M32(eax,72),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dc2a50;}
L1dc2a11:;
eax=M32(eax,76);
eax=M32(eax+esi*4,0);
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dc2a2c;}
L1dc2a1d:;
x2=v_d(M32(eax,48));
ecx=edi;
esp-=4;M32(esp,0)=esi;
g_x2=x2;CP(0x1dc2a2a)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1dc2a44;
L1dc2a2c:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc2a44;}
L1dc2a31:;
{u32 a=M32(eax,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edi;
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1dc2a44)g_esp=esp;eax=f_1d92ef0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1dc2a44:;
eax=M32(edi,164);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(eax,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc2a11;}
L1dc2a50:;
M32(edi,360)=0x0u;
eax=0;
M8(edi,364)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc2a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dc2a70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,0);
M32(eax,360)=0x0u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1dc2a90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L1dc2a90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
eax=M32(eax,0);
if((fa==fb)){goto L1dc2ad4;}
L1dc2a9e:;
{u32 a=M32(eax,376),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc2ad4;}
L1dc2aa7:;
x1=v_d(M32(eax,360));
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1dc2abe;}
L1dc2ab7:;
x1=S_xorps(x1,MV(0x399a9d0u,0));
L1dc2abe:;
x0=v_d(M32(0x398f7b0u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1dc2ad4;}
L1dc2acb:;
eax=0x6u;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;return eax;
L1dc2ad4:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;return eax;
}
u32 f_1dc2ae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dc2ae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1dc2afa)g_esp=esp;eax=f_1dc2720(ecx,0);esp+=24;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc2b00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1dc2b00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,0);
eax=M32(ebp,12);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dc2b3f;}
L1dc2b10:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dc2b2c;}
L1dc2b15:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dc2b23;}
L1dc2b1a:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1dc2b23:;
eax=0x44u;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1dc2b2c:;
x0=v_d(M32(ebp,16));
eax=0;
M32(ecx,372)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1dc2b3f:;
x0=v_d(M32(ebp,16));
eax=0;
M32(ecx,368)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1dc2b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dc2b60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
eax=M32(ebp,8);
esp=esp-0x3cu;
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
eax=M32(ebp,12);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dc2bdc;}
L1dc2b77:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dc2bc0;}
L1dc2b7c:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc2c0f;}
L1dc2b85:;
x0=v_d(M32(esi,360));
x1=(V){0,0,0,0};
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1dc2b9f;}
L1dc2b99:;
x0=S_sqrtsd(x0,x0);
goto L1dc2ba4;
L1dc2b9f:;
g_x0=x0;CP(0x1dc2ba4)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1dc2ba4:;
eax=M32(ebp,16);
x0=S_cvtsd2ss(x0,x0);
M32(eax,0)=x0[0];
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc2c0f;}
L1dc2bb6:;
x0=v_d(M32(esi,360));
goto L1dc2bf6;
L1dc2bc0:;
eax=M32(ebp,16);
ecx=M32(esi,372);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc2c0f;}
L1dc2bd2:;
x0=v_d(M32(esi,372));
goto L1dc2bf6;
L1dc2bdc:;
eax=M32(ebp,16);
ecx=M32(esi,368);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc2c0f;}
L1dc2bee:;
x0=v_d(M32(esi,368));
L1dc2bf6:;
x0=S_cvtps2pd(x0,x0);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x393137cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1dc2c0c)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1dc2c0f:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc2c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1dc2c20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc2c32;}
L1dc2c29:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;return eax;
L1dc2c32:;
eax=M32(ebp,16);
ecx=0;
{u32 a=M32(eax,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=M32(eax,0);
M32(eax,376)=ecx;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;return eax;
}
u32 f_1dc2c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1dc2c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc2c9a;}
L1dc2c59:;
eax=M32(ebp,8);
edx=M32(ebp,24);
ecx=M32(eax,0);
eax=M32(ebp,16);
ecx=ecx+0x178u;
M32(eax,0)=ecx;
eax=M32(ebp,20);
M32(eax,0)=0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc2c9a;}
L1dc2c79:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x29607c4u;
esp-=4;M32(esp,0)=esi;
esi=0x29607bcu;
if((fa==fb)){eax=esi;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3768984u;
esp-=4;M32(esp,0)=edx;
SG(ebx);SG(edi);CP(0x1dc2c96)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
esi=M32(esp,0);esp+=4;
L1dc2c9a:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc2ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1dc2ca0:;
x0=(V){0,0,0,0};
M32(0x3ef8a68u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
edx=0x39321acu;
M64(0x3ef8a6cu,0)=v_lo64(x0);
ecx=0x3ef8a6cu;
M64(0x3ef8a74u,0)=v_lo64(x0);
M64(0x3ef8a7cu,0)=v_lo64(x0);
M64(0x3ef8a84u,0)=v_lo64(x0);
M64(0x3ef8a8cu,0)=v_lo64(x0);
M64(0x3ef8a94u,0)=v_lo64(x0);
M64(0x3ef8a9cu,0)=v_lo64(x0);
M64(0x3ef8aa4u,0)=v_lo64(x0);
CP(0x1dc2cfe)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x39321f0u;
ecx=0x3ef8a7cu;
CP(0x1dc2d0f)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x393222cu;
M32(0x3ef8a8cu,0)=0x39321b8u;
ecx=0x3ef8a24u;
M32(0x3ef8a90u,0)=0x41a00000u;
M32(0x3ef8a94u,0)=0x46abe000u;
M32(0x3ef8a98u,0)=0x45fa0000u;
M32(0x3ef8a9cu,0)=0x1u;
M64(0x3ef8a24u,0)=v_lo64(x0);
M64(0x3ef8a2cu,0)=v_lo64(x0);
M64(0x3ef8a34u,0)=v_lo64(x0);
M64(0x3ef8a3cu,0)=v_lo64(x0);
M64(0x3ef8a44u,0)=v_lo64(x0);
M64(0x3ef8a4cu,0)=v_lo64(x0);
M64(0x3ef8a54u,0)=v_lo64(x0);
M64(0x3ef8a5cu,0)=v_lo64(x0);
M32(0x3ef8a20u,0)=0x0u;
CP(0x1dc2d9c)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3932224u;
ecx=0x3ef8a34u;
CP(0x1dc2dad)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x393223cu;
M32(0x3ef8a44u,0)=0x3932250u;
ecx=0x3ef89dcu;
M32(0x3ef8a48u,0)=0x3e4ccccdu;
M32(0x3ef8a4cu,0)=0x40a00000u;
M32(0x3ef8a50u,0)=0x3f800000u;
M32(0x3ef8a54u,0)=0x1u;
M64(0x3ef89dcu,0)=v_lo64(x0);
M64(0x3ef89e4u,0)=v_lo64(x0);
M64(0x3ef89ecu,0)=v_lo64(x0);
M64(0x3ef89f4u,0)=v_lo64(x0);
M64(0x3ef89fcu,0)=v_lo64(x0);
M64(0x3ef8a04u,0)=v_lo64(x0);
M64(0x3ef8a0cu,0)=v_lo64(x0);
M64(0x3ef8a14u,0)=v_lo64(x0);
M32(0x3ef89d8u,0)=0x0u;
CP(0x1dc2e3a)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x39315c0u;
ecx=0x3ef89ecu;
CP(0x1dc2e4b)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
M32(0x3ef89fcu,0)=0x39321f4u;
M32(0x3ef8a00u,0)=0xc1f00000u;
eax=0x41e4df0u;
M32(0x3ef8a04u,0)=0x41f00000u;
M32(0x3ef8a08u,0)=0x0u;
M32(0x3ef8a0cu,0)=0x1u;
M32(0x41e4df0u,0)=0x3d191e0u;
M32(0x41e4e00u,0)=0xcu;
M32(0x41e4df8u,0)=0x390u;
esp+=4;SG(edx);return eax;
}
u32 f_1dc2eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1dc2eb0:;
ecx=ecx+0x168u;
eax=0x20u;

L1dc2ec0:;
M32(ecx,4)=0x0u;
ecx=(ecx+8);
M32(ecx-0x8u,0)=0x0u;
M32(ecx,252)=0x0u;
M32(ecx,248)=0x0u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc2ec0;}
L1dc2eea:;
esp+=4;return eax;
}
u32 f_1dc2ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;
L1dc2ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
x1=S_mulss(x1,v_d(M32(0x3990980u,0)));
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=x3[0];
eax=M32(esi,128);
x0=v_d(M32(eax,1184));
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x2);
x1=S_cvtss2sd(x1,x1);
M32(esp,8)=x0[0];
x0=x1;
M64(esp,16)=v_lo64(x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dc2f43)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x0=v_d(M32(esp,8));
x0=S_addss(x0,x0);
x1=S_divss(x1,x0);
x0=x1;
M32(esp,12)=x1[0];
x0=S_mulss(x0,v_d(M32(esp,4)));
x1=x0;
M32(esp,8)=x0[0];
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
x0=v_q(M64(esp,16));
M32(esi,884)=x1[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dc2f8b)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(esp,12));
x1=(V){0,0,0,0};
x2=S_divss(x2,v_d(M32(esp,4)));
eax=0;
x3=v_d(M32(0x398fe6cu,0));
x1=S_cvtsd2ss(x1,x0);
x0=x3;
x0=S_subss(x0,v_d(M32(esp,8)));
x1=S_mulss(x1,v_d(M32(0x3991018u,0)));
M32(esi,892)=x0[0];
x0=x2;
x0=S_addss(x0,x3);
M32(esi,888)=x1[0];
x3=S_subss(x3,x2);
M32(esi,876)=x1[0];
M32(esi,872)=x0[0];
M32(esi,880)=x3[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1dc3000(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dc3000:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xa4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc437c;}
L1dc301c:;
x1=v_d(M32(esi,896));
x0=v_d(M32(esi,344));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dc305f;}
L1dc3035:;
x0=v_d(M32(esi,348));
{double a=v_f(x0),b=MF(esi,900);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dc305f;}
L1dc304a:;
x0=v_d(M32(esi,352));
{double a=v_f(x0),b=MF(esi,904);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dc30c5;}
L1dc305f:;
M32(esi,344)=x1[0];
x1=v_d(M32(esi,904));
M32(esi,352)=x1[0];
x1=S_divss(x1,v_d(M32(0x3990ab8u,0)));
x0=v_d(M32(esi,900));
x1=S_cvtps2pd(x1,x1);
M32(esi,348)=x0[0];
x0=v_q(M64(0x3990710u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dc309f)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(esi,900));
x3=(V){0,0,0,0};
x1=v_d(M32(esi,896));
ecx=esi;
x3=S_cvtsd2ss(x3,x0);
M32(esi,356)=x3[0];
g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dc30c5)g_esp=esp;eax=f_1dc2ef0(ecx,0);esp+=4;
L1dc30c5:;
x2=v_d(M32(0x398fe6cu,0));
x2=S_divss(x2,v_d(M32(esi,872)));
edx=M32(ebp,20);
x3=v_d(M32(esi,876));
x7=v_d(M32(esi,880));
x0=v_d(M32(esi,884));
x4=v_d(M32(esi,888));
x1=v_d(M32(esi,892));
M32(esp,56)=x2[0];
M32(esp,60)=x3[0];
M32(esp,12)=x7[0];
M32(esp,36)=x0[0];
M32(esp,20)=x4[0];
M32(esp,24)=x1[0];
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc3251;}
L1dc312d:;
x1=v_d(M32(esi,360));
x2=v_d(M32(esi,616));
ecx=M32(ebp,16);
M32(esp,12)=x1[0];
x1=v_d(M32(esi,364));
M32(esp,16)=x2[0];
x2=v_d(M32(esi,620));
M32(esp,32)=x1[0];
M32(esp,28)=x2[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc321a;}
L1dc3170:;
eax=M32(ebp,12);
edi=edi-eax;
x3=v_d(M32(esp,56));
x4=v_d(M32(esp,60));
x5=v_d(M32(esp,20));
x6=v_d(M32(esp,24));

L1dc3190:;
x1=v_d(M32(edi+eax,0));
x2=x1;
x2=S_mulss(x2,x0);
x0=v_d(M32(esp,12));
x0=S_mulss(x0,x5);
x2=S_addss(x2,x0);
x0=v_d(M32(esp,32));
x0=S_mulss(x0,x6);
x2=S_addss(x2,x0);
x0=v_d(M32(esp,16));
x0=S_mulss(x0,x4);
x2=S_subss(x2,x0);
x0=v_d(M32(esp,28));
x0=S_mulss(x0,x7);
x2=S_subss(x2,x0);
x0=v_d(M32(esp,12));
M32(esp,32)=x0[0];
x0=v_d(M32(esp,16));
M32(esp,28)=x0[0];
x0=v_d(M32(esp,36));
x2=S_mulss(x2,x3);
M32(esp,12)=x1[0];
M32(eax,0)=x2[0];
eax=eax+0x4u;
M32(esp,16)=x2[0];
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc3190;}
L1dc320e:;
x1=v_d(M32(esp,32));
x2=v_d(M32(esp,28));
L1dc321a:;
x0=v_d(M32(esp,12));
eax=0;
M32(esi,360)=x0[0];
x0=v_d(M32(esp,16));
M32(esi,364)=x1[0];
M32(esi,616)=x0[0];
M32(esi,620)=x2[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dc3251:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc3462;}
L1dc325a:;
x2=v_d(M32(esi,360));
x4=v_d(M32(esi,616));
x3=v_d(M32(esi,372));
x5=v_d(M32(esi,628));
ecx=M32(ebp,16);
M32(esp,16)=x2[0];
x2=v_d(M32(esi,368));
M32(esp,40)=x4[0];
x4=v_d(M32(esi,624));
M32(esp,12)=x2[0];
x2=v_d(M32(esi,364));
M32(esp,44)=x4[0];
x4=v_d(M32(esi,620));
M32(esp,32)=x2[0];
M32(esp,28)=x3[0];
M32(esp,52)=x4[0];
M32(esp,48)=x5[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc33ff;}
L1dc32d5:;
eax=M32(ebp,12);
x5=v_d(M32(esp,56));
x6=v_d(M32(esp,60));
L1dc32e4:;
x2=v_d(M32(edi,0));
x3=v_d(M32(edi,4));
x4=x2;
x4=S_mulss(x4,x0);
edi=edi+0x8u;
x0=v_d(M32(esp,16));
x0=S_mulss(x0,v_d(M32(esp,20)));
x4=S_addss(x4,x0);
x0=v_d(M32(esp,32));
x0=S_mulss(x0,x1);
x1=x3;
x1=S_mulss(x1,v_d(M32(esp,36)));
x4=S_addss(x4,x0);
x0=v_d(M32(esp,40));
x0=S_mulss(x0,x6);
x4=S_subss(x4,x0);
x0=v_d(M32(esp,52));
x0=S_mulss(x0,x7);
x4=S_subss(x4,x0);
x0=v_d(M32(esp,12));
x0=S_mulss(x0,v_d(M32(esp,20)));
x1=S_addss(x1,x0);
x4=S_mulss(x4,x5);
x0=v_d(M32(esp,28));
x0=S_mulss(x0,v_d(M32(esp,24)));
M32(eax,0)=x4[0];
x1=S_addss(x1,x0);
x0=v_d(M32(esp,44));
x0=S_mulss(x0,x6);
x1=S_subss(x1,x0);
x0=v_d(M32(esp,48));
x0=S_mulss(x0,x7);
x1=S_subss(x1,x0);
x0=v_d(M32(esp,16));
M32(esp,32)=x0[0];
x0=v_d(M32(esp,12));
M32(esp,28)=x0[0];
x0=v_d(M32(esp,40));
x1=S_mulss(x1,x5);
M32(esp,52)=x0[0];
x0=v_d(M32(esp,44));
M32(eax,4)=x1[0];
eax=eax+0x8u;
M32(esp,48)=x0[0];
x0=v_d(M32(esp,36));
M32(esp,44)=x1[0];
x1=v_d(M32(esp,24));
M32(esp,16)=x2[0];
M32(esp,12)=x3[0];
M32(esp,40)=x4[0];
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc32e4;}
L1dc33e7:;
x2=v_d(M32(esp,32));
x3=v_d(M32(esp,28));
x4=v_d(M32(esp,52));
x5=v_d(M32(esp,48));
L1dc33ff:;
x0=v_d(M32(esp,16));
eax=0;
M32(esi,360)=x0[0];
x0=v_d(M32(esp,12));
M32(esi,368)=x0[0];
x0=v_d(M32(esp,40));
M32(esi,616)=x0[0];
x0=v_d(M32(esp,44));
M32(esi,364)=x2[0];
M32(esi,372)=x3[0];
M32(esi,624)=x0[0];
M32(esi,620)=x4[0];
M32(esi,628)=x5[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dc3462:;
{u32 a=edx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc3a70;}
L1dc346b:;
x2=v_d(M32(esi,396));
x1=v_d(M32(esi,360));
M32(esp,100)=x2[0];
x2=v_d(M32(esi,404));
M32(esp,104)=x2[0];
x2=v_d(M32(esi,616));
M32(esp,76)=x2[0];
x2=v_d(M32(esi,624));
M32(esp,80)=x2[0];
x2=v_d(M32(esi,632));
M32(esp,84)=x2[0];
x2=v_d(M32(esi,640));
x5=v_d(M32(esi,372));
x6=v_d(M32(esi,380));
x7=v_d(M32(esi,388));
ebx=M32(ebp,16);
M32(esp,88)=x2[0];
x2=v_d(M32(esi,648));
M32(esp,92)=x2[0];
x2=v_d(M32(esi,656));
M32(esp,96)=x2[0];
x2=v_d(M32(esi,620));
M32(esp,44)=x1[0];
x1=v_d(M32(esi,368));
M32(esp,108)=x2[0];
x2=v_d(M32(esi,628));
M32(esp,40)=x1[0];
x1=v_d(M32(esi,376));
M32(esp,112)=x2[0];
x2=v_d(M32(esi,636));
M32(esp,16)=x1[0];
x1=v_d(M32(esi,384));
M32(esp,116)=x2[0];
x2=v_d(M32(esi,644));
M32(esp,64)=x1[0];
x1=v_d(M32(esi,392));
M32(esp,120)=x2[0];
x2=v_d(M32(esi,652));
M32(esp,68)=x1[0];
x1=v_d(M32(esi,400));
M32(esp,124)=x2[0];
x2=v_d(M32(esi,660));
M32(esp,72)=x1[0];
x1=v_d(M32(esi,364));
M32(esp,128)=x2[0];
x2=v_d(M32(esp,56));
M32(esp,32)=x1[0];
M32(esp,28)=x5[0];
M32(esp,52)=x6[0];
M32(esp,48)=x7[0];
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc392a;}
L1dc35cf:;
edx=M32(ebp,12);
eax=(edi+8);
ecx=(edx+8);
edx=edx-edi;

L1dc35e0:;
x5=v_d(M32(eax-0x8u,0));
x1=x5;
x6=v_d(M32(eax-0x4u,0));
x1=S_mulss(x1,x0);
x0=v_d(M32(esp,44));
x0=S_mulss(x0,x4);
x7=v_d(M32(eax,0));
x4=x7;
x1=S_addss(x1,x0);
x4=S_mulss(x4,v_d(M32(esp,36)));
x0=v_d(M32(esp,32));
x0=S_mulss(x0,v_d(M32(esp,24)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,76));
x0=S_mulss(x0,x3);
x1=S_subss(x1,x0);
x0=v_d(M32(esp,108));
x0=S_mulss(x0,v_d(M32(esp,12)));
x1=S_subss(x1,x0);
x0=v_d(M32(esp,40));
x0=S_mulss(x0,v_d(M32(esp,20)));
x1=S_mulss(x1,x2);
M32(esp,132)=x1[0];
x1=x6;
x1=S_mulss(x1,v_d(M32(esp,36)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,28));
x0=S_mulss(x0,v_d(M32(esp,24)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,80));
x0=S_mulss(x0,x3);
x1=S_subss(x1,x0);
x0=v_d(M32(esp,112));
x0=S_mulss(x0,v_d(M32(esp,12)));
x1=S_subss(x1,x0);
x0=v_d(M32(esp,16));
x0=S_mulss(x0,v_d(M32(esp,20)));
x4=S_addss(x4,x0);
x1=S_mulss(x1,x2);
x0=v_d(M32(esp,52));
x0=S_mulss(x0,v_d(M32(esp,24)));
M32(esp,136)=x1[0];
x1=v_d(M32(eax,12));
x4=S_addss(x4,x0);
x0=v_d(M32(esp,84));
x0=S_mulss(x0,x3);
x3=v_d(M32(eax,4));
x3=S_mulss(x3,v_d(M32(esp,36)));
x4=S_subss(x4,x0);
x0=v_d(M32(esp,116));
x0=S_mulss(x0,v_d(M32(esp,12)));
x4=S_subss(x4,x0);
x0=v_d(M32(esp,64));
x0=S_mulss(x0,v_d(M32(esp,20)));
x3=S_addss(x3,x0);
x4=S_mulss(x4,x2);
x0=v_d(M32(esp,48));
x0=S_mulss(x0,v_d(M32(esp,24)));
x3=S_addss(x3,x0);
x0=v_d(M32(esp,88));
x0=S_mulss(x0,v_d(M32(esp,60)));
x3=S_subss(x3,x0);
x0=v_d(M32(esp,120));
x0=S_mulss(x0,v_d(M32(esp,12)));
x3=S_subss(x3,x0);
x0=v_d(M32(esp,68));
x0=S_mulss(x0,v_d(M32(esp,20)));
x3=S_mulss(x3,x2);
x2=v_d(M32(eax,8));
x2=S_mulss(x2,v_d(M32(esp,36)));
x2=S_addss(x2,x0);
x0=v_d(M32(esp,100));
x0=S_mulss(x0,v_d(M32(esp,24)));
x2=S_addss(x2,x0);
x0=v_d(M32(esp,92));
x0=S_mulss(x0,v_d(M32(esp,60)));
x2=S_subss(x2,x0);
x0=v_d(M32(esp,124));
x0=S_mulss(x0,v_d(M32(esp,12)));
x2=S_subss(x2,x0);
x2=S_mulss(x2,v_d(M32(esp,56)));
x1=S_mulss(x1,v_d(M32(esp,36)));
x0=v_d(M32(esp,72));
x0=S_mulss(x0,v_d(M32(esp,20)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,104));
x0=S_mulss(x0,v_d(M32(esp,24)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,96));
x0=S_mulss(x0,v_d(M32(esp,60)));
x1=S_subss(x1,x0);
x0=v_d(M32(esp,128));
x0=S_mulss(x0,v_d(M32(esp,12)));
x1=S_subss(x1,x0);
x0=v_d(M32(esp,44));
M32(esp,32)=x0[0];
x0=v_d(M32(esp,40));
M32(esp,28)=x0[0];
x0=v_d(M32(esp,16));
M32(esp,52)=x0[0];
x0=v_d(M32(esp,64));
M32(esp,48)=x0[0];
x0=v_d(M32(esp,68));
M32(esp,100)=x0[0];
x0=v_d(M32(esp,72));
M32(esp,104)=x0[0];
x0=v_d(M32(eax,4));
x1=S_mulss(x1,v_d(M32(esp,56)));
M32(esp,64)=x0[0];
x0=v_d(M32(eax,8));
M32(esp,68)=x0[0];
x0=v_d(M32(eax,12));
M32(esp,72)=x0[0];
x0=v_d(M32(esp,76));
M32(esp,108)=x0[0];
x0=v_d(M32(esp,80));
M32(esp,112)=x0[0];
x0=v_d(M32(esp,84));
M32(esp,116)=x0[0];
x0=v_d(M32(esp,88));
M32(esp,120)=x0[0];
x0=v_d(M32(esp,92));
M32(esp,124)=x0[0];
x0=v_d(M32(esp,96));
M32(esp,128)=x0[0];
x0=v_d(M32(esp,136));
M32(esp,44)=x5[0];
x5=v_d(M32(esp,132));
M32(ecx-0x4u,0)=x0[0];
M32(ecx,0)=x4[0];
M32(ecx,4)=x3[0];
M32(ecx,8)=x2[0];
M32(edx+eax-0x8u,0)=x5[0];
eax=eax+0x18u;
M32(ecx,12)=x1[0];
ecx=ecx+0x18u;
M32(esp,80)=x0[0];
x0=v_d(M32(esp,36));
M32(esp,84)=x4[0];
x4=v_d(M32(esp,20));
M32(esp,88)=x3[0];
x3=v_d(M32(esp,60));
M32(esp,92)=x2[0];
x2=v_d(M32(esp,56));
M32(esp,40)=x6[0];
M32(esp,16)=x7[0];
M32(esp,76)=x5[0];
M32(esp,96)=x1[0];
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc35e0;}
L1dc3912:;
x1=v_d(M32(esp,32));
x5=v_d(M32(esp,28));
x6=v_d(M32(esp,52));
x7=v_d(M32(esp,48));
L1dc392a:;
x0=v_d(M32(esp,44));
eax=0;
M32(esi,360)=x0[0];
x0=v_d(M32(esp,40));
M32(esi,368)=x0[0];
x0=v_d(M32(esp,16));
M32(esi,376)=x0[0];
x0=v_d(M32(esp,64));
M32(esi,384)=x0[0];
x0=v_d(M32(esp,68));
M32(esi,392)=x0[0];
x0=v_d(M32(esp,72));
M32(esi,400)=x0[0];
x0=v_d(M32(esp,100));
M32(esi,396)=x0[0];
x0=v_d(M32(esp,104));
M32(esi,404)=x0[0];
x0=v_d(M32(esp,76));
M32(esi,616)=x0[0];
x0=v_d(M32(esp,80));
M32(esi,624)=x0[0];
x0=v_d(M32(esp,84));
M32(esi,632)=x0[0];
x0=v_d(M32(esp,88));
M32(esi,640)=x0[0];
x0=v_d(M32(esp,92));
M32(esi,648)=x0[0];
x0=v_d(M32(esp,96));
M32(esi,656)=x0[0];
x0=v_d(M32(esp,108));
M32(esi,620)=x0[0];
x0=v_d(M32(esp,112));
M32(esi,628)=x0[0];
x0=v_d(M32(esp,116));
M32(esi,636)=x0[0];
x0=v_d(M32(esp,120));
M32(esi,644)=x0[0];
x0=v_d(M32(esp,124));
M32(esi,652)=x0[0];
x0=v_d(M32(esp,128));
M32(esi,364)=x1[0];
M32(esi,372)=x5[0];
M32(esi,380)=x6[0];
M32(esi,388)=x7[0];
M32(esi,660)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dc3a70:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc42b4;}
L1dc3a79:;
x2=v_d(M32(esi,396));
M32(esp,116)=x2[0];
x2=v_d(M32(esi,404));
M32(esp,112)=x2[0];
x2=v_d(M32(esi,412));
M32(esp,108)=x2[0];
x2=v_d(M32(esi,420));
M32(esp,104)=x2[0];
x2=v_d(M32(esi,616));
M32(esp,64)=x2[0];
x2=v_d(M32(esi,624));
x1=v_d(M32(esi,360));
M32(esp,44)=x2[0];
x2=v_d(M32(esi,632));
M32(esp,40)=x2[0];
x2=v_d(M32(esi,640));
M32(esp,16)=x2[0];
x2=v_d(M32(esi,648));
M32(esp,48)=x2[0];
x2=v_d(M32(esi,656));
M32(esp,52)=x2[0];
x2=v_d(M32(esi,664));
M32(esp,28)=x2[0];
x2=v_d(M32(esi,672));
x6=v_d(M32(esi,380));
x7=v_d(M32(esi,388));
ebx=M32(ebp,16);
M32(esp,32)=x2[0];
x2=v_d(M32(esi,620));
x5=v_d(M32(esi,364));
M32(esp,96)=x1[0];
x1=v_d(M32(esi,368));
M32(esp,100)=x2[0];
x2=v_d(M32(esi,628));
M32(esp,92)=x1[0];
x1=v_d(M32(esi,376));
M32(esp,160)=x2[0];
x2=v_d(M32(esi,636));
M32(esp,88)=x1[0];
x1=v_d(M32(esi,384));
M32(esp,140)=x2[0];
x2=v_d(M32(esi,644));
M32(esp,84)=x1[0];
x1=v_d(M32(esi,392));
M32(esp,144)=x2[0];
x2=v_d(M32(esi,652));
M32(esp,80)=x1[0];
x1=v_d(M32(esi,400));
M32(esp,148)=x2[0];
x2=v_d(M32(esi,660));
M32(esp,76)=x1[0];
x1=v_d(M32(esi,408));
M32(esp,152)=x2[0];
x2=v_d(M32(esi,668));
M32(esp,72)=x1[0];
x1=v_d(M32(esi,416));
M32(esp,156)=x2[0];
x2=v_d(M32(esi,676));
M32(esp,68)=x1[0];
x1=v_d(M32(esi,372));
M32(esp,136)=x2[0];
x2=v_d(M32(esp,56));
M32(esp,128)=x1[0];
M32(esp,124)=x6[0];
M32(esp,120)=x7[0];
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc40ec;}
L1dc3c5c:;
eax=M32(ebp,12);
ecx=(edi+8);
edx=(eax+8);
eax=eax-edi;

L1dc3c70:;
x6=v_d(M32(ecx-0x8u,0));
x5=S_mulss(x5,v_d(M32(esp,24)));
x1=x6;
x1=S_mulss(x1,x0);
x0=v_d(M32(esp,96));
x0=S_mulss(x0,x4);
x4=v_d(M32(esp,12));
x7=v_d(M32(ecx-0x4u,0));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,64));
x0=S_mulss(x0,x3);
x1=S_addss(x1,x5);
x5=v_d(M32(ecx,4));
x1=S_subss(x1,x0);
x0=v_d(M32(esp,100));
x0=S_mulss(x0,x4);
x1=S_subss(x1,x0);
x0=v_d(M32(esp,92));
x0=S_mulss(x0,v_d(M32(esp,20)));
x1=S_mulss(x1,x2);
M32(esp,164)=x1[0];
x1=x7;
x1=S_mulss(x1,v_d(M32(esp,36)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,128));
x0=S_mulss(x0,v_d(M32(esp,24)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,44));
x0=S_mulss(x0,x3);
x1=S_subss(x1,x0);
x0=v_d(M32(esp,160));
x0=S_mulss(x0,x4);
x1=S_subss(x1,x0);
x0=v_d(M32(esp,88));
x0=S_mulss(x0,v_d(M32(esp,20)));
x1=S_mulss(x1,x2);
M32(esp,168)=x1[0];
x1=v_d(M32(ecx,0));
x1=S_mulss(x1,v_d(M32(esp,36)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,124));
x0=S_mulss(x0,v_d(M32(esp,24)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,40));
x0=S_mulss(x0,x3);
x1=S_subss(x1,x0);
x0=v_d(M32(esp,140));
x0=S_mulss(x0,x4);
x1=S_subss(x1,x0);
x0=v_d(M32(esp,84));
x0=S_mulss(x0,v_d(M32(esp,20)));
x1=S_mulss(x1,x2);
M32(esp,172)=x1[0];
x1=v_d(M32(esp,36));
x5=S_mulss(x5,x1);
x5=S_addss(x5,x0);
x0=v_d(M32(esp,120));
x0=S_mulss(x0,v_d(M32(esp,24)));
x5=S_addss(x5,x0);
x0=v_d(M32(esp,16));
x0=S_mulss(x0,x3);
x5=S_subss(x5,x0);
x0=v_d(M32(esp,144));
x0=S_mulss(x0,x4);
x4=v_d(M32(ecx,8));
x4=S_mulss(x4,x1);
x5=S_subss(x5,x0);
x0=v_d(M32(esp,80));
x0=S_mulss(x0,v_d(M32(esp,20)));
x4=S_addss(x4,x0);
x5=S_mulss(x5,x2);
x0=v_d(M32(esp,116));
x0=S_mulss(x0,v_d(M32(esp,24)));
x4=S_addss(x4,x0);
x0=v_d(M32(esp,48));
x0=S_mulss(x0,x3);
x4=S_subss(x4,x0);
x0=v_d(M32(esp,148));
x0=S_mulss(x0,v_d(M32(esp,12)));
x4=S_subss(x4,x0);
x4=S_mulss(x4,x2);
x0=v_d(M32(esp,76));
x0=S_mulss(x0,v_d(M32(esp,20)));
x3=v_d(M32(ecx,12));
x3=S_mulss(x3,x1);
x3=S_addss(x3,x0);
x0=v_d(M32(esp,112));
x0=S_mulss(x0,v_d(M32(esp,24)));
x3=S_addss(x3,x0);
x0=v_d(M32(esp,52));
x0=S_mulss(x0,v_d(M32(esp,60)));
x3=S_subss(x3,x0);
x0=v_d(M32(esp,152));
x0=S_mulss(x0,v_d(M32(esp,12)));
x3=S_subss(x3,x0);
x0=v_d(M32(esp,72));
x0=S_mulss(x0,v_d(M32(esp,20)));
x3=S_mulss(x3,x2);
x2=v_d(M32(ecx,16));
x2=S_mulss(x2,x1);
x1=v_d(M32(ecx,20));
x1=S_mulss(x1,v_d(M32(esp,36)));
x2=S_addss(x2,x0);
x0=v_d(M32(esp,108));
x0=S_mulss(x0,v_d(M32(esp,24)));
x2=S_addss(x2,x0);
x0=v_d(M32(esp,28));
x0=S_mulss(x0,v_d(M32(esp,60)));
x2=S_subss(x2,x0);
x0=v_d(M32(esp,156));
x0=S_mulss(x0,v_d(M32(esp,12)));
x2=S_subss(x2,x0);
x0=v_d(M32(esp,68));
x0=S_mulss(x0,v_d(M32(esp,20)));
x1=S_addss(x1,x0);
x2=S_mulss(x2,v_d(M32(esp,56)));
x0=v_d(M32(esp,104));
x0=S_mulss(x0,v_d(M32(esp,24)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,32));
x0=S_mulss(x0,v_d(M32(esp,60)));
x1=S_subss(x1,x0);
x0=v_d(M32(esp,136));
x0=S_mulss(x0,v_d(M32(esp,12)));
x1=S_subss(x1,x0);
x0=v_d(M32(esp,96));
M32(esp,132)=x0[0];
x0=v_d(M32(esp,92));
M32(esp,128)=x0[0];
x0=v_d(M32(esp,88));
M32(esp,124)=x0[0];
x0=v_d(M32(esp,84));
M32(esp,120)=x0[0];
x0=v_d(M32(esp,80));
M32(esp,116)=x0[0];
x0=v_d(M32(esp,76));
M32(esp,112)=x0[0];
x0=v_d(M32(esp,72));
M32(esp,108)=x0[0];
x0=v_d(M32(esp,68));
M32(esp,104)=x0[0];
x0=v_d(M32(ecx,0));
x1=S_mulss(x1,v_d(M32(esp,56)));
M32(esp,88)=x0[0];
x0=v_d(M32(ecx,4));
M32(esp,84)=x0[0];
x0=v_d(M32(ecx,8));
M32(esp,80)=x0[0];
x0=v_d(M32(ecx,12));
M32(esp,76)=x0[0];
x0=v_d(M32(ecx,16));
M32(esp,72)=x0[0];
x0=v_d(M32(ecx,20));
M32(esp,68)=x0[0];
x0=v_d(M32(esp,64));
M32(esp,100)=x0[0];
x0=v_d(M32(esp,44));
M32(esp,160)=x0[0];
x0=v_d(M32(esp,40));
M32(esp,96)=x6[0];
M32(esp,92)=x7[0];
M32(esp,140)=x0[0];
x0=v_d(M32(esp,16));
x7=v_d(M32(esp,164));
x6=v_d(M32(esp,168));
M32(esp,144)=x0[0];
x0=v_d(M32(esp,48));
M32(esp,148)=x0[0];
x0=v_d(M32(esp,52));
M32(esp,152)=x0[0];
x0=v_d(M32(esp,28));
M32(esp,156)=x0[0];
x0=v_d(M32(esp,32));
M32(esp,136)=x0[0];
x0=v_d(M32(esp,172));
M32(edx,0)=x0[0];
M32(edx,4)=x5[0];
M32(edx,8)=x4[0];
M32(edx,12)=x3[0];
M32(edx,16)=x2[0];
M32(ecx+eax-0x8u,0)=x7[0];
ecx=ecx+0x20u;
M32(edx-0x4u,0)=x6[0];
M32(edx,20)=x1[0];
edx=edx+0x20u;
M32(esp,40)=x0[0];
x0=v_d(M32(esp,36));
M32(esp,16)=x5[0];
x5=v_d(M32(esp,132));
M32(esp,48)=x4[0];
x4=v_d(M32(esp,20));
M32(esp,52)=x3[0];
x3=v_d(M32(esp,60));
M32(esp,28)=x2[0];
x2=v_d(M32(esp,56));
M32(esp,64)=x7[0];
M32(esp,44)=x6[0];
M32(esp,32)=x1[0];
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc3c70;}
L1dc40d7:;
x1=v_d(M32(esp,128));
x6=v_d(M32(esp,124));
x7=v_d(M32(esp,120));
L1dc40ec:;
x0=v_d(M32(esp,96));
eax=0;
M32(esi,360)=x0[0];
x0=v_d(M32(esp,92));
M32(esi,368)=x0[0];
x0=v_d(M32(esp,88));
M32(esi,376)=x0[0];
x0=v_d(M32(esp,84));
M32(esi,384)=x0[0];
x0=v_d(M32(esp,80));
M32(esi,392)=x0[0];
x0=v_d(M32(esp,76));
M32(esi,400)=x0[0];
x0=v_d(M32(esp,72));
M32(esi,408)=x0[0];
x0=v_d(M32(esp,68));
M32(esi,416)=x0[0];
x0=v_d(M32(esp,116));
M32(esi,396)=x0[0];
x0=v_d(M32(esp,112));
M32(esi,404)=x0[0];
x0=v_d(M32(esp,108));
M32(esi,412)=x0[0];
x0=v_d(M32(esp,104));
M32(esi,420)=x0[0];
x0=v_d(M32(esp,64));
M32(esi,616)=x0[0];
x0=v_d(M32(esp,44));
M32(esi,624)=x0[0];
x0=v_d(M32(esp,40));
M32(esi,632)=x0[0];
x0=v_d(M32(esp,16));
M32(esi,640)=x0[0];
x0=v_d(M32(esp,48));
M32(esi,648)=x0[0];
x0=v_d(M32(esp,52));
M32(esi,656)=x0[0];
x0=v_d(M32(esp,28));
M32(esi,664)=x0[0];
x0=v_d(M32(esp,32));
M32(esi,672)=x0[0];
x0=v_d(M32(esp,100));
M32(esi,620)=x0[0];
x0=v_d(M32(esp,160));
M32(esi,628)=x0[0];
x0=v_d(M32(esp,140));
M32(esi,636)=x0[0];
x0=v_d(M32(esp,144));
M32(esi,644)=x0[0];
x0=v_d(M32(esp,148));
M32(esi,652)=x0[0];
x0=v_d(M32(esp,152));
M32(esi,660)=x0[0];
x0=v_d(M32(esp,156));
M32(esi,668)=x0[0];
x0=v_d(M32(esp,136));
M32(esi,364)=x5[0];
M32(esi,372)=x1[0];
M32(esi,380)=x6[0];
M32(esi,388)=x7[0];
M32(esi,676)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dc42b4:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dc437c;}
L1dc42bc:;
ebx=M32(ebp,12);
esi=esi+0x16cu;
ebx=ebx-edi;
M32(esp,132)=edx;

L1dc42d0:;
ecx=M32(ebp,16);
eax=edi;
x5=v_d(M32(esi-0x4u,0));
x3=v_d(M32(esi,0));
x6=v_d(M32(esi,252));
x4=v_d(M32(esi,256));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc434f;}
L1dc42f2:;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
L1dc42f5:;
x2=v_d(M32(eax,0));
x2=S_mulss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(esp,20)));
x3=S_mulss(x3,x1);
x2=S_addss(x2,x0);
x4=S_mulss(x4,x7);
x0=x6;
x0=S_mulss(x0,v_d(M32(esp,60)));
x2=S_addss(x2,x3);
x3=x5;
x5=v_d(M32(eax,0));
x2=S_subss(x2,x0);
x0=v_d(M32(esp,36));
x2=S_subss(x2,x4);
x4=x6;
x2=S_mulss(x2,v_d(M32(esp,56)));
M32(ebx+eax,0)=x2[0];
x6=x2;
eax=eax+edx;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc42f5;}
L1dc434c:;
edx=M32(ebp,20);
L1dc434f:;
M32(esi-0x4u,0)=x5[0];
edi=edi+0x4u;
M32(esi,0)=x3[0];
M32(esi,252)=x6[0];
M32(esi,256)=x4[0];
esi=esi+0x8u;
{u32 t=(esp+132);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc42d0;}
L1dc437c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1dc4390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;
L1dc4390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,8);
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
esi=0;
eax=M32(edi,164);
M32(edi,348)=0x3e4ccccdu;
M32(edi,352)=0x0u;
M32(edi,356)=0x3f800000u;
{u32 a=M32(eax,72),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dc43f7;}
L1dc43cb:;

L1dc43d0:;
eax=M32(eax,76);
ecx=edi;
esp-=4;M32(esp,0)=esi;
eax=M32(eax+esi*4,0);
x2=v_d(M32(eax,48));
g_x2=x2;CP(0x1dc43e3)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dc4550;}
L1dc43eb:;
eax=M32(edi,164);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(eax,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc43d0;}
L1dc43f7:;
ecx=edi;
CP(0x1dc43fe)g_esp=esp;eax=f_1dc2eb0(ecx,0);esp+=4;
x1=v_d(M32(edi,896));
M32(edi,344)=x1[0];
x1=v_d(M32(edi,904));
M32(edi,352)=x1[0];
x1=S_divss(x1,v_d(M32(0x3990ab8u,0)));
x0=v_d(M32(edi,900));
x1=S_cvtps2pd(x1,x1);
M32(edi,348)=x0[0];
x0=v_q(M64(0x3990710u,0));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dc4446)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,128);
x1=v_d(M32(edi,896));
x1=S_mulss(x1,v_d(M32(0x3990980u,0)));
x0=S_cvtsd2ss(x0,x0);
M32(esp,8)=x0[0];
M32(edi,356)=x0[0];
x0=v_d(M32(eax,1184));
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,v_d(M32(edi,900)));
M32(esp,16)=x1[0];
x1=S_cvtps2pd(x1,x1);
M32(esp,12)=x0[0];
x0=x1;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dc44a4)g_esp=esp;eax=f_26e2b70(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x0=v_d(M32(esp,12));
x0=S_addss(x0,x0);
x1=S_divss(x1,x0);
x0=x1;
M32(esp,20)=x1[0];
x0=S_mulss(x0,v_d(M32(esp,8)));
x1=x0;
M32(esp,12)=x0[0];
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
M32(edi,884)=x1[0];
x1=v_d(M32(esp,16));
x0=S_cvtps2pd(x0,x1);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1dc44ef)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(esp,20));
x1=(V){0,0,0,0};
x2=S_divss(x2,v_d(M32(esp,8)));
eax=0;
x3=v_d(M32(0x398fe6cu,0));
x1=S_cvtsd2ss(x1,x0);
x0=x3;
x0=S_subss(x0,v_d(M32(esp,12)));
x1=S_mulss(x1,v_d(M32(0x3991018u,0)));
M32(edi,892)=x0[0];
x0=x2;
x0=S_addss(x0,x3);
M32(edi,888)=x1[0];
x3=S_subss(x3,x2);
M32(edi,876)=x1[0];
M32(edi,872)=x0[0];
M32(edi,880)=x3[0];
L1dc4550:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc4560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dc4560:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,0);
CP(0x1dc456d)g_esp=esp;eax=f_1dc2eb0(ecx,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1dc4580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5=g_x5;V x7=g_x7;
L1dc4580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1dc459c)g_esp=esp;eax=f_1dc3000(ecx,0);esp+=24;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc45a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L1dc45a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(eax,0);
eax=M32(ecx,128);
edx=M32(eax,1184);
eax=M32(ebp,12);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dc45ea;}
L1dc45bc:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dc45d7;}
L1dc45c1:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc460e;}
L1dc45c6:;
x0=v_d(M32(ebp,16));
M32(ecx,904)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1dc45d7:;
x0=v_d(M32(ebp,16));
eax=0;
M32(ecx,900)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1dc45ea:;
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_subss(x0,v_d(M32(0x3990bd0u,0)));
x0=S_minss(x0,v_d(M32(ebp,16)));
M32(ecx,896)=x0[0];
L1dc460e:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc4620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dc4620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
eax=M32(ebp,8);
edx=M32(eax,0);
eax=M32(ebp,12);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dc4675;}
L1dc4633:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dc4659;}
L1dc4638:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc46a8;}
L1dc463d:;
eax=M32(ebp,16);
ecx=M32(edx,904);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc46a8;}
L1dc464f:;
x0=v_d(M32(edx,904));
goto L1dc468f;
L1dc4659:;
eax=M32(ebp,16);
ecx=M32(edx,900);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc46a8;}
L1dc466b:;
x0=v_d(M32(edx,900));
goto L1dc468f;
L1dc4675:;
eax=M32(ebp,16);
ecx=M32(edx,896);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc46a8;}
L1dc4687:;
x0=v_d(M32(edx,896));
L1dc468f:;
x0=S_cvtps2pd(x0,x0);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x393137cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1dc46a5)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1dc46a8:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc46b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dc46b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x9cu;
eax=M32(ebp,20);
edx=ecx;
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc47d8;}
L1dc46cb:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc5c68;}
L1dc46d6:;
eax=M32(ebp,12);
esi=M32(ebp,8);
eax=eax+0xfffffffcu;
x7=v_d(M32(0x399a9d0u,0));
x6=v_d(M32(0x3d1c74cu,0));

L1dc46f0:;
x2=v_d(M32(edx,364));
x4=x6;
x4=S_addss(x4,v_d(M32(esi,0)));
x5=v_d(M32(edx,368));
x0=x2;
x0=S_mulss(x0,v_d(M32(edx,880)));
eax=eax+0x4u;
esi=esi+0x4u;
x1=v_d(M32(edx,372));
x6=S_xorps(x6,x7);
x4=S_mulss(x4,v_d(M32(edx,876)));
x3=v_d(M32(edx,376));
x4=S_subss(x4,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(edx,884)));
x5=S_mulss(x5,v_d(M32(edx,892)));
x4=S_subss(x4,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(edx,888)));
x5=S_addss(x5,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(edx,896)));
x5=S_subss(x5,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(edx,900)));
x3=S_mulss(x3,v_d(M32(edx,908)));
x5=S_subss(x5,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(edx,904)));
M32(edx,368)=x2[0];
M32(edx,376)=x1[0];
M32(edx,364)=x4[0];
x5=S_addss(x5,x4);
x3=S_addss(x3,x0);
M32(edx,372)=x5[0];
x5=S_addss(x5,x3);
M32(eax,0)=x5[0];
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc46f0;}
L1dc47c7:;
M32(0x3d1c74cu,0)=x6[0];
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1dc47d8:;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc4a45;}
L1dc47e2:;
edi=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc5c67;}
L1dc47ed:;
ecx=M32(ebp,12);
x5=v_d(M32(0x3d1c74cu,0));
ecx=ecx+0xfffffffcu;
esi=M32(ebp,8);
M32(ebp,16)=x5[0];


L1dc4810:;
x2=v_d(M32(edx,876));
x4=x5;
x4=S_addss(x4,v_d(M32(esi,0)));
x3=v_d(M32(edx,880));
x0=v_d(M32(edx,364));
x1=v_d(M32(edx,884));
x6=v_d(M32(edx,368));
x5=S_addss(x5,v_d(M32(esi,4)));
M32(ebp,12)=x0[0];
esi=esi+0x8u;
x0=S_mulss(x0,x3);
ecx=ecx+0x8u;
x4=S_mulss(x4,x2);
x7=v_d(M32(edx,908));
x5=S_mulss(x5,x2);
x4=S_subss(x4,x0);
x2=v_d(M32(edx,896));
x0=x6;
x0=S_mulss(x0,x1);
x4=S_subss(x4,x0);
x0=v_d(M32(edx,380));
M32(ebp-0x2cu,0)=x0[0];
x0=S_mulss(x0,x3);
x3=v_d(M32(edx,888));
M32(ebp,8)=x4[0];
x4=v_d(M32(edx,384));
x5=S_subss(x5,x0);
x0=x4;
M32(ebp-0x1cu,0)=x4[0];
x0=S_mulss(x0,x1);
x4=v_d(M32(edx,900));
x1=v_d(M32(edx,372));
x5=S_subss(x5,x0);
M32(ebp-0x8u,0)=x1[0];
x0=v_d(M32(edx,892));
M32(ebp,20)=x0[0];
x0=v_d(M32(edx,376));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(edx,388));
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(edx,392));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(ebp,16));
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ebp,16)=x0[0];
M32(0x3d1c74cu,0)=x0[0];
x0=v_d(M32(ebp,12));
M32(ebp-0x4u,0)=x5[0];
x5=v_d(M32(edx,904));
M32(edx,368)=x0[0];
x0=v_d(M32(ebp,8));
M32(edx,364)=x0[0];
x0=x3;
x0=S_mulss(x0,v_d(M32(ebp,12)));
M32(edx,376)=x1[0];
x1=v_d(M32(ebp,20));
x1=S_mulss(x1,x6);
x6=v_d(M32(ebp-0x20u,0));
x3=S_mulss(x3,v_d(M32(ebp-0x2cu,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,x2);
x1=S_subss(x1,x0);
x0=x4;
x0=S_mulss(x0,x6);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x4u,0));
x1=S_addss(x1,v_d(M32(ebp,8)));
M32(edx,372)=x1[0];
eax=M32(edx,380);
M32(edx,380)=x0[0];
x0=v_d(M32(ebp,20));
x0=S_mulss(x0,v_d(M32(ebp-0x1cu,0)));
M32(edx,384)=eax;
eax=M32(edx,388);
M32(edx,392)=eax;
x0=S_addss(x0,x3);
x3=v_d(M32(ebp-0x28u,0));
M32(ebp,20)=x0[0];
x0=x3;
x0=S_mulss(x0,x2);
x2=v_d(M32(ebp,20));
x3=S_mulss(x3,x5);
x2=S_subss(x2,x0);
x6=S_mulss(x6,x7);
M32(ebp,20)=x2[0];
x2=v_d(M32(ebp-0x24u,0));
x0=v_d(M32(ebp,20));
x4=S_mulss(x4,x2);
x2=S_mulss(x2,x7);
x0=S_subss(x0,x4);
x3=S_addss(x3,x2);
x0=S_addss(x0,v_d(M32(ebp-0x4u,0)));
M32(edx,388)=x0[0];
M32(ebp,20)=x0[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x5=v_d(M32(ebp,16));
x3=S_addss(x3,v_d(M32(ebp,20)));
x0=S_addss(x0,x6);
M32(ecx,0)=x3[0];
x0=S_addss(x0,x1);
M32(ecx-0x4u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc4810;}
L1dc4a3b:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1dc4a45:;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc5065;}
L1dc4a4e:;
edi=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc5c67;}
L1dc4a59:;
ecx=M32(ebp,12);
esi=M32(ebp,8);
ecx=ecx+0xffffffecu;
x7=v_d(M32(0x3d1c74cu,0));
esi=esi+0x8u;
M32(ebp,16)=x7[0];


L1dc4a80:;
x2=v_d(M32(edx,876));
x5=x7;
x5=S_addss(x5,v_d(M32(esi-0x8u,0)));
x3=v_d(M32(edx,880));
x7=S_addss(x7,v_d(M32(esi-0x4u,0)));
x4=v_d(M32(edx,364));
x1=v_d(M32(edx,884));
x0=x4;
x6=v_d(M32(edx,368));
x0=S_mulss(x0,x3);
x5=S_mulss(x5,x2);
x7=S_mulss(x7,x2);
x5=S_subss(x5,x0);
M32(ebp,8)=x6[0];
x0=x6;
x6=v_d(M32(edx,380));
x0=S_mulss(x0,x1);
x5=S_subss(x5,x0);
x0=v_d(M32(edx,384));
M32(ebp-0x18u,0)=x0[0];
x0=x6;
x0=S_mulss(x0,x3);
x7=S_subss(x7,x0);
x0=v_d(M32(ebp-0x18u,0));
x0=S_mulss(x0,x1);
x7=S_subss(x7,x0);
x0=v_d(M32(edx,396));
M32(ebp-0x58u,0)=x0[0];
x0=v_d(M32(edx,400));
M32(ebp-0x5cu,0)=x0[0];
x0=v_d(M32(ebp,16));
x0=S_addss(x0,v_d(M32(esi,0)));
M32(ebp-0x20u,0)=x7[0];
x0=S_mulss(x0,x2);
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(ebp-0x58u,0));
x7=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,x3);
x7=S_subss(x7,x0);
x0=v_d(M32(ebp-0x5cu,0));
x0=S_mulss(x0,x1);
x7=S_subss(x7,x0);
x0=v_d(M32(edx,416));
M32(ebp-0x60u,0)=x0[0];
x0=v_d(M32(ebp,16));
x0=S_addss(x0,v_d(M32(esi,4)));
M32(ebp-0x8u,0)=x7[0];
x7=v_d(M32(edx,412));
M32(ebp-0x2cu,0)=x7[0];
x0=S_mulss(x0,x2);
M32(ebp-0xcu,0)=x0[0];
x0=x7;
x7=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,x3);
x7=S_subss(x7,x0);
x0=v_d(M32(ebp-0x60u,0));
x0=S_mulss(x0,x1);
x7=S_subss(x7,x0);
x0=v_d(M32(edx,428));
M32(ebp-0x28u,0)=x0[0];
x0=S_mulss(x0,x3);
M32(ebp-0xcu,0)=x7[0];
x7=v_d(M32(edx,432));
M32(ebp-0x64u,0)=x7[0];
x7=v_d(M32(ebp,16));
x7=S_addss(x7,v_d(M32(esi,8)));
x7=S_mulss(x7,x2);
x7=S_subss(x7,x0);
x0=v_d(M32(ebp-0x64u,0));
x0=S_mulss(x0,x1);
M32(ebp-0x10u,0)=x7[0];
x7=S_subss(x7,x0);
x0=v_d(M32(edx,444));
M32(ebp-0x24u,0)=x0[0];
M32(ebp-0x10u,0)=x7[0];
x7=v_d(M32(edx,448));
M32(ebp-0x30u,0)=x7[0];
x7=v_d(M32(ebp,16));
x7=S_addss(x7,v_d(M32(esi,12)));
x7=S_mulss(x7,x2);
M32(ebp-0x14u,0)=x7[0];
x0=S_mulss(x0,x3);
x2=x7;
esi=esi+0x18u;
ecx=ecx+0x18u;
x7=v_d(M32(ebp-0x30u,0));
x3=v_d(M32(edx,376));
x2=S_subss(x2,x0);
x7=S_mulss(x7,x1);
x0=v_d(M32(edx,892));
M32(ebp,20)=x0[0];
x0=v_d(M32(edx,888));
M32(ebp,12)=x0[0];
x2=S_subss(x2,x7);
x0=v_d(M32(edx,896));
M32(ebp-0x54u,0)=x0[0];
x0=v_d(M32(edx,388));
M32(ebp-0x34u,0)=x0[0];
x0=v_d(M32(edx,404));
M32(ebp-0x38u,0)=x0[0];
x0=v_d(M32(edx,408));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(edx,420));
M32(ebp-0x40u,0)=x0[0];
x0=v_d(M32(edx,424));
M32(ebp-0x3cu,0)=x0[0];
x0=v_d(M32(edx,436));
x1=v_d(M32(edx,900));
M32(ebp-0x44u,0)=x0[0];
x0=v_d(M32(edx,440));
M32(ebp-0x48u,0)=x0[0];
x0=v_d(M32(edx,452));
M32(ebp-0x4cu,0)=x0[0];
x0=v_d(M32(edx,456));
x7=v_d(M32(edx,372));
M32(ebp-0x50u,0)=x0[0];
x0=v_d(M32(edx,908));
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(edx,904));
M32(ebp-0x68u,0)=x0[0];
x0=v_d(M32(ebp,16));
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ebp,16)=x0[0];
M32(0x3d1c74cu,0)=x0[0];
x0=v_d(M32(ebp,8));
x0=S_mulss(x0,v_d(M32(ebp,20)));
M32(ebp-0x14u,0)=x2[0];
x2=v_d(M32(edx,392));
M32(edx,368)=x4[0];
x4=S_mulss(x4,v_d(M32(ebp,12)));
x6=S_mulss(x6,v_d(M32(ebp,12)));
x0=S_addss(x0,x4);
M32(ebp-0x70u,0)=x3[0];
M32(edx,364)=x5[0];
M32(edx,376)=x7[0];
M32(ebp-0x6cu,0)=x7[0];
M32(ebp-0x74u,0)=x2[0];
M32(ebp,8)=x0[0];
x0=x7;
x0=S_mulss(x0,v_d(M32(ebp-0x54u,0)));
x4=v_d(M32(ebp,8));
x7=v_d(M32(ebp-0x20u,0));
x4=S_subss(x4,x0);
x0=x3;
x3=v_d(M32(ebp-0x18u,0));
x3=S_mulss(x3,v_d(M32(ebp,20)));
x0=S_mulss(x0,x1);
x3=S_addss(x3,x6);
x4=S_subss(x4,x0);
x4=S_addss(x4,x5);
x5=v_d(M32(ebp-0x54u,0));
x0=x5;
x0=S_mulss(x0,v_d(M32(ebp-0x34u,0)));
M32(edx,372)=x4[0];
eax=M32(edx,380);
x3=S_subss(x3,x0);
M32(edx,384)=eax;
x0=x1;
eax=M32(edx,388);
M32(ebp,8)=x4[0];
M32(edx,392)=eax;
M32(edx,380)=x7[0];
x0=S_mulss(x0,x2);
x4=v_d(M32(ebp,12));
x4=S_mulss(x4,v_d(M32(ebp-0x58u,0)));
x3=S_subss(x3,x0);
x2=v_d(M32(ebp,20));
x0=v_d(M32(ebp,20));
x0=S_mulss(x0,v_d(M32(ebp-0x5cu,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x64u,0)));
x4=S_addss(x4,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(ebp-0x38u,0)));
x3=S_addss(x3,x7);
x4=S_subss(x4,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x1cu,0)));
M32(edx,388)=x3[0];
eax=M32(edx,396);
x4=S_subss(x4,x0);
M32(edx,400)=eax;
eax=M32(edx,404);
x0=v_d(M32(ebp-0xcu,0));
M32(edx,408)=eax;
M32(ebp-0x18u,0)=x3[0];
x3=v_d(M32(ebp-0x8u,0));
M32(edx,396)=x3[0];
x4=S_addss(x4,x3);
x3=v_d(M32(ebp,20));
x3=S_mulss(x3,v_d(M32(ebp-0x60u,0)));
M32(edx,404)=x4[0];
eax=M32(edx,412);
M32(edx,412)=x0[0];
x0=v_d(M32(ebp,12));
x0=S_mulss(x0,v_d(M32(ebp-0x2cu,0)));
M32(edx,416)=eax;
eax=M32(edx,420);
M32(edx,424)=eax;
x3=S_addss(x3,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(ebp-0x40u,0)));
x3=S_subss(x3,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x3cu,0)));
x3=S_subss(x3,x0);
x0=v_d(M32(ebp-0x10u,0));
x3=S_addss(x3,v_d(M32(ebp-0xcu,0)));
M32(edx,420)=x3[0];
eax=M32(edx,428);
M32(edx,428)=x0[0];
x0=v_d(M32(ebp,12));
x0=S_mulss(x0,v_d(M32(ebp-0x28u,0)));
M32(edx,432)=eax;
eax=M32(edx,436);
M32(edx,440)=eax;
x2=S_addss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(ebp-0x44u,0)));
x5=S_mulss(x5,v_d(M32(ebp-0x4cu,0)));
x2=S_subss(x2,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x48u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x50u,0)));
x2=S_subss(x2,x0);
x0=v_d(M32(ebp-0x14u,0));
x2=S_addss(x2,v_d(M32(ebp-0x10u,0)));
M32(edx,436)=x2[0];
eax=M32(edx,444);
M32(edx,444)=x0[0];
x0=v_d(M32(ebp,20));
x0=S_mulss(x0,v_d(M32(ebp-0x30u,0)));
M32(edx,448)=eax;
eax=M32(edx,452);
M32(edx,456)=eax;
M32(ebp,20)=x0[0];
x0=v_d(M32(ebp,12));
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
x6=v_d(M32(ebp,20));
x6=S_addss(x6,x0);
x0=x6;
x0=S_subss(x0,x5);
x0=S_subss(x0,x1);
x0=S_addss(x0,v_d(M32(ebp-0x14u,0)));
x5=v_d(M32(ebp-0x68u,0));
x1=v_d(M32(ebp-0x6cu,0));
M32(edx,452)=x0[0];
x1=S_mulss(x1,x5);
M32(ebp,20)=x0[0];
x0=v_d(M32(ebp-0x70u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x6=v_d(M32(ebp-0x4u,0));
x7=v_d(M32(ebp,16));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x74u,0)));
x1=S_addss(x1,v_d(M32(ebp,8)));
M32(ecx-0x4u,0)=x1[0];
x1=v_d(M32(ebp-0x34u,0));
x1=S_mulss(x1,x5);
x0=S_addss(x0,x1);
x1=x5;
x1=S_mulss(x1,v_d(M32(ebp-0x38u,0)));
x0=S_addss(x0,v_d(M32(ebp-0x18u,0)));
M32(ecx,0)=x0[0];
x0=x6;
x0=S_mulss(x0,v_d(M32(ebp-0x1cu,0)));
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(ebp-0x40u,0)));
x1=S_addss(x1,x4);
M32(ecx,4)=x1[0];
x1=x6;
x1=S_mulss(x1,v_d(M32(ebp-0x3cu,0)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(ebp-0x48u,0)));
x6=S_mulss(x6,v_d(M32(ebp-0x50u,0)));
x1=S_addss(x1,x3);
M32(ecx,8)=x1[0];
x1=x5;
x1=S_mulss(x1,v_d(M32(ebp-0x44u,0)));
x5=S_mulss(x5,v_d(M32(ebp-0x4cu,0)));
x1=S_addss(x1,x0);
x5=S_addss(x5,x6);
x1=S_addss(x1,x2);
x5=S_addss(x5,v_d(M32(ebp,20)));
M32(ecx,12)=x1[0];
M32(ecx,16)=x5[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc4a80;}
L1dc505b:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1dc5065:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc5874;}
L1dc506e:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc5c67;}
L1dc5079:;
esi=M32(ebp,12);
edi=M32(ebp,8);
esi=esi+0xffffffe4u;
x7=v_d(M32(0x3d1c74cu,0));
edi=edi+eax;

L1dc5090:;
x2=v_d(M32(edx,876));
x5=x7;
x5=S_addss(x5,v_d(M32(edi-0x8u,0)));
x3=v_d(M32(edx,880));
x4=v_d(M32(edx,364));
x1=v_d(M32(edx,884));
x0=x4;
x6=v_d(M32(edx,368));
x0=S_mulss(x0,x3);
x7=S_addss(x7,v_d(M32(edi-0x4u,0)));
x5=S_mulss(x5,x2);
M32(ebp,12)=x6[0];
x5=S_subss(x5,x0);
x7=S_mulss(x7,x2);
x0=x1;
x0=S_mulss(x0,x6);
x6=v_d(M32(edx,380));
x5=S_subss(x5,x0);
x0=x6;
x0=S_mulss(x0,x3);
M32(ebp-0x74u,0)=x5[0];
x7=S_subss(x7,x0);
x5=v_d(M32(edx,384));
x0=x5;
M32(ebp,8)=x5[0];
x5=v_d(M32(0x3d1c74cu,0));
x5=S_addss(x5,v_d(M32(edi,0)));
x0=S_mulss(x0,x1);
x7=S_subss(x7,x0);
x5=S_mulss(x5,x2);
x0=v_d(M32(edx,396));
M32(ebp-0x8cu,0)=x0[0];
x0=S_mulss(x0,x3);
M32(ebp-0x70u,0)=x7[0];
x7=v_d(M32(edx,400));
x5=S_subss(x5,x0);
x0=x7;
x0=S_mulss(x0,x1);
x5=S_subss(x5,x0);
x0=v_d(M32(edx,416));
M32(ebp-0x50u,0)=x0[0];
x0=v_d(M32(0x3d1c74cu,0));
x0=S_addss(x0,v_d(M32(edi,4)));
M32(ebp-0x6cu,0)=x5[0];
x5=v_d(M32(edx,412));
M32(ebp-0x90u,0)=x5[0];
x0=S_mulss(x0,x2);
M32(ebp-0x4u,0)=x0[0];
x0=x5;
x5=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x3);
x5=S_subss(x5,x0);
x0=v_d(M32(ebp-0x50u,0));
x0=S_mulss(x0,x1);
x5=S_subss(x5,x0);
x0=v_d(M32(edx,428));
M32(ebp-0x94u,0)=x0[0];
x0=S_mulss(x0,x3);
M32(ebp-0x4u,0)=x5[0];
x5=v_d(M32(edx,432));
M32(ebp-0x4cu,0)=x5[0];
x5=v_d(M32(0x3d1c74cu,0));
x5=S_addss(x5,v_d(M32(edi,8)));
x5=S_mulss(x5,x2);
x5=S_subss(x5,x0);
x0=v_d(M32(ebp-0x4cu,0));
x0=S_mulss(x0,x1);
M32(ebp-0x8u,0)=x5[0];
x5=S_subss(x5,x0);
x0=v_d(M32(edx,444));
M32(ebp-0x98u,0)=x0[0];
x0=S_mulss(x0,x3);
M32(ebp-0x8u,0)=x5[0];
x5=v_d(M32(edx,448));
M32(ebp-0x48u,0)=x5[0];
x5=v_d(M32(0x3d1c74cu,0));
x5=S_addss(x5,v_d(M32(edi,12)));
x5=S_mulss(x5,x2);
x5=S_subss(x5,x0);
x0=v_d(M32(ebp-0x48u,0));
M32(ebp-0x18u,0)=x5[0];
x0=S_mulss(x0,x1);
x5=S_subss(x5,x0);
x0=v_d(M32(edx,460));
M32(ebp-0x9cu,0)=x0[0];
x0=S_mulss(x0,x3);
M32(ebp-0x18u,0)=x5[0];
x5=v_d(M32(edx,464));
M32(ebp-0x44u,0)=x5[0];
x5=v_d(M32(0x3d1c74cu,0));
x5=S_addss(x5,v_d(M32(edi,16)));
x5=S_mulss(x5,x2);
x5=S_subss(x5,x0);
x0=v_d(M32(ebp-0x44u,0));
x0=S_mulss(x0,x1);
M32(ebp-0x14u,0)=x5[0];
x5=S_subss(x5,x0);
x0=v_d(M32(edx,476));
M32(ebp-0x80u,0)=x0[0];
x0=S_mulss(x0,x3);
M32(ebp-0x14u,0)=x5[0];
x5=v_d(M32(edx,480));
M32(ebp,20)=x5[0];
x5=v_d(M32(0x3d1c74cu,0));
x5=S_addss(x5,v_d(M32(edi,20)));
x3=v_d(M32(edx,896));
edi=edi+0x20u;
M32(ebp-0x78u,0)=x3[0];
esi=esi+0x20u;
x5=S_mulss(x5,x2);
x2=v_d(M32(edx,900));
M32(ebp-0x7cu,0)=x2[0];
x5=S_subss(x5,x0);
x0=v_d(M32(ebp,20));
x0=S_mulss(x0,x1);
x1=v_d(M32(edx,376));
M32(ebp-0x84u,0)=x1[0];
x5=S_subss(x5,x0);
x0=v_d(M32(edx,892));
M32(ebp,16)=x0[0];
x0=v_d(M32(edx,888));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(edx,388));
M32(ebp-0x38u,0)=x0[0];
x0=v_d(M32(edx,392));
M32(ebp-0x34u,0)=x0[0];
x0=v_d(M32(edx,404));
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(edx,408));
M32(ebp-0x64u,0)=x0[0];
x0=v_d(M32(edx,420));
M32(ebp-0x5cu,0)=x0[0];
x0=v_d(M32(edx,424));
M32(ebp-0x60u,0)=x0[0];
x0=v_d(M32(edx,436));
M32(ebp-0x54u,0)=x0[0];
x0=v_d(M32(edx,440));
M32(ebp-0x58u,0)=x0[0];
x0=v_d(M32(edx,452));
M32(ebp-0x68u,0)=x0[0];
x0=v_d(M32(edx,456));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(edx,468));
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(edx,472));
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(edx,484));
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(edx,488));
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(edx,908));
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(edx,904));
M32(ebp-0x88u,0)=x0[0];
x0=v_d(M32(0x3d1c74cu,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(ebp-0x40u,0)=x5[0];
x5=v_d(M32(edx,372));
M32(ebp-0x3cu,0)=x5[0];
M32(0x3d1c74cu,0)=x0[0];
M32(edx,368)=x4[0];
M32(edx,376)=x5[0];
x0=v_d(M32(ebp,12));
x0=S_mulss(x0,v_d(M32(ebp,16)));
x4=S_mulss(x4,v_d(M32(ebp-0x10u,0)));
x5=v_d(M32(ebp-0x74u,0));
M32(edx,364)=x5[0];
x0=S_addss(x0,x4);
M32(ebp,12)=x0[0];
x0=v_d(M32(ebp-0x3cu,0));
x4=v_d(M32(ebp,12));
x0=S_mulss(x0,x3);
x4=S_subss(x4,x0);
x0=x1;
x0=S_mulss(x0,x2);
x1=v_d(M32(ebp-0x70u,0));
x4=S_subss(x4,x0);
x0=v_d(M32(ebp,8));
x4=S_addss(x4,x5);
x5=v_d(M32(ebp,16));
x0=S_mulss(x0,x5);
M32(edx,372)=x4[0];
M32(ebp,12)=x4[0];
x4=v_d(M32(ebp-0x10u,0));
x6=S_mulss(x6,x4);
eax=M32(edx,380);
M32(edx,380)=x1[0];
M32(edx,384)=eax;
x0=S_addss(x0,x6);
eax=M32(edx,388);
x6=x5;
M32(edx,392)=eax;
x5=S_mulss(x5,v_d(M32(ebp-0x50u,0)));
x6=S_mulss(x6,x7);
M32(ebp,8)=x0[0];
x0=x3;
x0=S_mulss(x0,v_d(M32(ebp-0x38u,0)));
x3=v_d(M32(ebp,8));
x7=v_d(M32(ebp-0x78u,0));
x3=S_subss(x3,x0);
x0=v_d(M32(ebp-0x34u,0));
x0=S_mulss(x0,x2);
x3=S_subss(x3,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(ebp-0x8cu,0)));
x6=S_addss(x6,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(ebp-0x30u,0)));
x3=S_addss(x3,x1);
x1=v_d(M32(ebp-0x6cu,0));
x6=S_subss(x6,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x64u,0)));
M32(edx,388)=x3[0];
eax=M32(edx,396);
x6=S_subss(x6,x0);
M32(edx,396)=x1[0];
x0=x4;
M32(edx,400)=eax;
x0=S_mulss(x0,v_d(M32(ebp-0x90u,0)));
eax=M32(edx,404);
M32(edx,408)=eax;
x6=S_addss(x6,x1);
M32(ebp,8)=x3[0];
x1=v_d(M32(ebp-0x4u,0));
x5=S_addss(x5,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(ebp-0x5cu,0)));
M32(edx,404)=x6[0];
eax=M32(edx,412);
x5=S_subss(x5,x0);
M32(edx,416)=eax;
eax=M32(edx,420);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x60u,0)));
M32(edx,424)=eax;
M32(edx,412)=x1[0];
M32(ebp-0x78u,0)=x6[0];
x5=S_subss(x5,x0);
x5=S_addss(x5,x1);
M32(edx,420)=x5[0];
eax=M32(edx,428);
M32(edx,432)=eax;
x1=v_d(M32(ebp-0x10u,0));
x4=v_d(M32(ebp,16));
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x94u,0)));
eax=M32(edx,436);
x4=S_mulss(x4,v_d(M32(ebp-0x4cu,0)));
M32(edx,440)=eax;
x3=v_d(M32(ebp-0x8u,0));
M32(edx,428)=x3[0];
x4=S_addss(x4,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(ebp-0x54u,0)));
x4=S_subss(x4,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x58u,0)));
x4=S_subss(x4,x0);
x0=v_d(M32(ebp-0x18u,0));
x4=S_addss(x4,x3);
x3=v_d(M32(ebp,16));
x3=S_mulss(x3,v_d(M32(ebp-0x48u,0)));
M32(edx,436)=x4[0];
eax=M32(edx,444);
M32(edx,444)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x98u,0)));
M32(edx,448)=eax;
eax=M32(edx,452);
M32(edx,456)=eax;
x3=S_addss(x3,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(ebp-0x68u,0)));
x3=S_subss(x3,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
x2=v_d(M32(ebp,16));
x2=S_mulss(x2,v_d(M32(ebp-0x44u,0)));
x3=S_subss(x3,x0);
x0=v_d(M32(ebp-0x14u,0));
x3=S_addss(x3,v_d(M32(ebp-0x18u,0)));
M32(edx,452)=x3[0];
eax=M32(edx,460);
M32(edx,460)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x9cu,0)));
M32(edx,464)=eax;
x1=v_d(M32(ebp-0x7cu,0));
eax=M32(edx,468);
x2=S_addss(x2,x0);
M32(edx,472)=eax;
x0=x7;
x7=S_mulss(x7,v_d(M32(ebp-0x1cu,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x28u,0)));
x2=S_subss(x2,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x2cu,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x20u,0)));
x2=S_subss(x2,x0);
x0=v_d(M32(ebp-0x40u,0));
x2=S_addss(x2,v_d(M32(ebp-0x14u,0)));
M32(edx,468)=x2[0];
eax=M32(edx,476);
M32(edx,476)=x0[0];
x0=v_d(M32(ebp,20));
x0=S_mulss(x0,v_d(M32(ebp,16)));
M32(edx,480)=eax;
eax=M32(edx,484);
M32(edx,488)=eax;
M32(ebp,20)=x0[0];
x0=v_d(M32(ebp-0x80u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x10u,0)));
x6=v_d(M32(ebp,20));
x6=S_addss(x6,x0);
x0=x6;
x0=S_subss(x0,x7);
x0=S_subss(x0,x1);
x1=v_d(M32(ebp-0x3cu,0));
x0=S_addss(x0,v_d(M32(ebp-0x40u,0)));
M32(ebp,20)=x0[0];
M32(edx,484)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,v_d(M32(ebp-0x84u,0)));
x7=v_d(M32(ebp-0x88u,0));
x1=S_mulss(x1,x7);
x6=v_d(M32(ebp-0xcu,0));
x0=S_addss(x0,x1);
x1=v_d(M32(ebp-0x38u,0));
x1=S_mulss(x1,x7);
x0=S_addss(x0,v_d(M32(ebp,12)));
M32(esi-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0x34u,0));
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,v_d(M32(ebp-0x64u,0)));
x1=S_addss(x1,v_d(M32(ebp,8)));
M32(esi,0)=x1[0];
x1=x7;
x1=S_mulss(x1,v_d(M32(ebp-0x30u,0)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(ebp-0x5cu,0)));
x1=S_addss(x1,v_d(M32(ebp-0x78u,0)));
M32(esi,4)=x1[0];
x1=x6;
x1=S_mulss(x1,v_d(M32(ebp-0x60u,0)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(ebp-0x54u,0)));
x1=S_addss(x1,x5);
M32(esi,8)=x1[0];
x1=x6;
x1=S_mulss(x1,v_d(M32(ebp-0x58u,0)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(ebp-0x24u,0)));
x1=S_addss(x1,x4);
M32(esi,12)=x1[0];
x1=x7;
x1=S_mulss(x1,v_d(M32(ebp-0x68u,0)));
x1=S_addss(x1,x0);
x0=x6;
x6=S_mulss(x6,v_d(M32(ebp-0x20u,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x2cu,0)));
x1=S_addss(x1,x3);
M32(esi,16)=x1[0];
x1=x7;
x7=S_mulss(x7,v_d(M32(ebp-0x1cu,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x28u,0)));
x7=S_addss(x7,x6);
x1=S_addss(x1,x0);
x7=S_addss(x7,v_d(M32(ebp,20)));
x1=S_addss(x1,x2);
M32(esi,24)=x7[0];
x7=v_d(M32(0x3d1c74cu,0));
M32(esi,20)=x1[0];
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc5090;}
L1dc586a:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L1dc5874:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc5c67;}
L1dc587c:;
ecx=M32(ebp,16);
esi=ecx;
edi=M32(ebp,12);
ecx=ecx&0x3u;
x7=v_d(M32(0x399a9d0u,0));
x6=v_d(M32(0x3d1c750u,0));
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(ebp-0x88u,0)=esi;
esi=M32(ebp,8);
esi=esi-edi;
M32(ebp-0x80u,0)=ecx;
M32(ebp-0x20u,0)=edi;
ecx=(edx+364);
M32(ebp-0x7cu,0)=esi;
M32(ebp-0x1cu,0)=eax;

L1dc58c0:;
edx=M32(ebp-0x88u,0);
esi=esi+edi;
M32(ebp,12)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
edx=M32(ebp-0x4u,0);
if(((i32)fr==0)){goto L1dc5b7b;}
L1dc58d6:;
eax=(edx+876);
M32(ebp,16)=eax;
eax=M32(ebp,20);
edx=(eax+eax*2);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp,8)=edx;
edx=M32(ebp,20);
M32(ebp-0x84u,0)=eax;

L1dc5900:;
eax=M32(ebp,16);
x5=x6;
x3=v_d(M32(esi,0));
x5=S_xorps(x5,x7);
x2=v_d(M32(ecx,0));
x3=S_addss(x3,x6);
x1=v_d(M32(ecx,4));
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,4)));
x4=x2;
x4=S_mulss(x4,v_d(M32(eax,12)));
x3=S_mulss(x3,v_d(M32(eax,0)));
x3=S_subss(x3,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=S_mulss(x1,v_d(M32(eax,16)));
x3=S_subss(x3,x0);
M32(ecx,4)=x2[0];
x2=v_d(M32(ecx,8));
x0=x2;
M32(ecx,0)=x3[0];
x4=S_addss(x4,x3);
x0=S_mulss(x0,v_d(M32(eax,20)));
x4=S_addss(x4,x1);
x1=v_d(M32(ecx,12));
x4=S_subss(x4,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,24)));
x1=S_mulss(x1,v_d(M32(eax,32)));
x4=S_subss(x4,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,28)));
M32(ecx,12)=x2[0];
x0=S_addss(x0,x4);
M32(ecx,8)=x4[0];
x4=x5;
x4=S_xorps(x4,x7);
x0=S_addss(x0,x1);
M32(edi,0)=x0[0];
x5=S_addss(x5,v_d(M32(esi+edx*4,0)));
x2=v_d(M32(ecx,0));
x1=v_d(M32(ecx,4));
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,4)));
x3=x2;
x5=S_mulss(x5,v_d(M32(eax,0)));
x3=S_mulss(x3,v_d(M32(eax,12)));
x5=S_subss(x5,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=S_mulss(x1,v_d(M32(eax,16)));
x5=S_subss(x5,x0);
M32(ecx,4)=x2[0];
x2=v_d(M32(ecx,8));
x0=x2;
M32(ecx,0)=x5[0];
x3=S_addss(x3,x5);
x0=S_mulss(x0,v_d(M32(eax,20)));
x5=x4;
x5=S_xorps(x5,x7);
x3=S_addss(x3,x1);
x1=v_d(M32(ecx,12));
x3=S_subss(x3,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,24)));
x1=S_mulss(x1,v_d(M32(eax,32)));
x3=S_subss(x3,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,28)));
M32(ecx,12)=x2[0];
x0=S_addss(x0,x3);
M32(ecx,8)=x3[0];
x0=S_addss(x0,x1);
M32(edi+edx*4,0)=x0[0];
x4=S_addss(x4,v_d(M32(esi+edx*8,0)));
x2=v_d(M32(ecx,0));
x1=v_d(M32(ecx,4));
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,4)));
x4=S_mulss(x4,v_d(M32(eax,0)));
x4=S_subss(x4,x0);
x0=x1;
x3=x2;
x0=S_mulss(x0,v_d(M32(eax,8)));
x6=x5;
x3=S_mulss(x3,v_d(M32(eax,12)));
x6=S_xorps(x6,x7);
x1=S_mulss(x1,v_d(M32(eax,16)));
x4=S_subss(x4,x0);
M32(ecx,4)=x2[0];
x2=v_d(M32(ecx,8));
x0=x2;
M32(ecx,0)=x4[0];
x3=S_addss(x3,x4);
x0=S_mulss(x0,v_d(M32(eax,20)));
x3=S_addss(x3,x1);
x1=v_d(M32(ecx,12));
x3=S_subss(x3,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,24)));
x1=S_mulss(x1,v_d(M32(eax,32)));
x3=S_subss(x3,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,28)));
M32(ecx,12)=x2[0];
x0=S_addss(x0,x3);
M32(ecx,8)=x3[0];
x0=S_addss(x0,x1);
M32(edi+edx*8,0)=x0[0];
edx=M32(ebp,8);
x2=v_d(M32(ecx,0));
x1=v_d(M32(ecx,4));
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,4)));
x3=x2;
x5=S_addss(x5,v_d(M32(esi+edx,0)));
x3=S_mulss(x3,v_d(M32(eax,12)));
esi=esi+M32(ebp-0x84u,0);
x5=S_mulss(x5,v_d(M32(eax,0)));
x5=S_subss(x5,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=S_mulss(x1,v_d(M32(eax,16)));
x5=S_subss(x5,x0);
M32(ecx,4)=x2[0];
x2=v_d(M32(ecx,8));
x0=x2;
x3=S_addss(x3,x5);
M32(ecx,0)=x5[0];
x0=S_mulss(x0,v_d(M32(eax,20)));
x3=S_addss(x3,x1);
x1=v_d(M32(ecx,12));
x3=S_subss(x3,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,24)));
x1=S_mulss(x1,v_d(M32(eax,32)));
x3=S_subss(x3,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,28)));
eax=edx;
edx=M32(ebp,20);
M32(ecx,12)=x2[0];
x0=S_addss(x0,x3);
M32(ecx,8)=x3[0];
x0=S_addss(x0,x1);
M32(edi+eax,0)=x0[0];
edi=edi+M32(ebp-0x84u,0);
{u32 t=(ebp+12);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc5900;}
L1dc5b73:;
M32(0x3d1c750u,0)=x6[0];
L1dc5b7b:;
edx=M32(ebp-0x80u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M32(ebp,16)=edx;
edx=M32(ebp-0x4u,0);
if(((i32)fr==0)){goto L1dc5c4e;}
L1dc5b8c:;
eax=(edx+876);
edx=M32(ebp,16);
M32(ebp,12)=eax;
eax=M32(ebp,20);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi-esi;
M32(ebp,8)=eax;
L1dc5ba3:;
x3=v_d(M32(esi,0));
eax=M32(ebp,12);
x3=S_addss(x3,x6);
x2=v_d(M32(ecx,0));
x6=S_xorps(x6,x7);
x1=v_d(M32(ecx,4));
x0=x2;
x4=x2;
x0=S_mulss(x0,v_d(M32(eax,4)));
x3=S_mulss(x3,v_d(M32(eax,0)));
x4=S_mulss(x4,v_d(M32(eax,12)));
x3=S_subss(x3,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=S_mulss(x1,v_d(M32(eax,16)));
x3=S_subss(x3,x0);
M32(ecx,4)=x2[0];
x2=v_d(M32(ecx,8));
x0=x2;
x4=S_addss(x4,x3);
M32(ecx,0)=x3[0];
x0=S_mulss(x0,v_d(M32(eax,20)));
x4=S_addss(x4,x1);
x1=v_d(M32(ecx,12));
x4=S_subss(x4,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(eax,24)));
x1=S_mulss(x1,v_d(M32(eax,32)));
x4=S_subss(x4,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,28)));
M32(ecx,12)=x2[0];
x0=S_addss(x0,x4);
M32(ecx,8)=x4[0];
x0=S_addss(x0,x1);
M32(esi+edi,0)=x0[0];
esi=esi+M32(ebp,8);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc5ba3;}
L1dc5c46:;
M32(0x3d1c750u,0)=x6[0];
L1dc5c4e:;
edi=M32(ebp-0x20u,0);
ecx=ecx+0x10u;
esi=M32(ebp-0x7cu,0);
edi=edi+0x4u;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=edi;
if((fa!=fb)){goto L1dc58c0;}
L1dc5c67:;
edi=M32(esp,0);esp+=4;
L1dc5c68:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_1dc5c80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dc5c80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc5db2;}
L1dc5c93:;
ebx=M32(ebp,20);
x0=v_d(M32(0x398fe6cu,0));
edi=M32(ebp,16);
edx=M32(ebp,12);


L1dc5cb0:;
x1=v_d(M32(esi,344));
x3=v_d(M32(esi,964));
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dc5cea;}
L1dc5cc9:;
x0=v_d(M32(esi,348));
{double a=v_f(x0),b=MF(esi,968);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dc5dbb;}
L1dc5ce2:;
x0=v_d(M32(0x398fe6cu,0));
L1dc5cea:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc5dbb;}
L1dc5cf2:;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
x2=v_d(M32(esi,348));
x4=x2;
x4=S_divss(x4,v_d(M32(0x3990bd0u,0)));
x4=S_addss(x4,v_d(M32(0x3990a34u,0)));
if((!(da>db))){goto L1dc5d1b;}
L1dc5d12:;
x1=S_addss(x1,x0);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
goto L1dc5d27;
L1dc5d1b:;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1dc5d3c;}
L1dc5d20:;
x1=S_subss(x1,x0);
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
L1dc5d27:;
M32(esi,344)=x1[0];
if((!(da>=db))){goto L1dc5d3c;}
L1dc5d31:;
x1=x3;
M32(esi,344)=x3[0];
L1dc5d3c:;
x0=v_d(M32(esi,968));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1dc5d52;}
L1dc5d49:;
x2=S_addss(x2,x4);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
goto L1dc5d5e;
L1dc5d52:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1dc5d73;}
L1dc5d57:;
x2=S_subss(x2,x4);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
L1dc5d5e:;
M32(esi,348)=x2[0];
if((!(da>=db))){goto L1dc5d73;}
L1dc5d68:;
x2=x0;
M32(esi,348)=x0[0];
L1dc5d73:;
ecx=esi;
g_x1=x1;g_x2=x2;CP(0x1dc5d7a)g_esp=esp;eax=f_1dc5e50(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1dc5d8a)g_esp=esp;eax=f_1dc46b0(ecx,0);esp+=20;edx=RG(edx);
ecx=M32(ebp,8);
eax=(ebx*4);
edx=M32(ebp,12);
ecx=ecx+eax;
x0=v_d(M32(0x398fe6cu,0));
edx=edx+eax;
M32(ebp,8)=ecx;
M32(ebp,12)=edx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc5cb0;}
L1dc5db2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dc5dbb:;
x0=v_d(M32(esi,348));
{double a=v_f(x0),b=MF(esi,352);da=a;db=b;}
if((!(da>=db))){goto L1dc5de6;}
L1dc5dcc:;
edi=edi*ebx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x1dc5dda)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dc5de6:;
x1=v_d(M32(0x3990a34u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1dc5e3d;}
L1dc5df3:;
edi=edi*ebx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
CP(0x1dc5e02)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dc5db2;}
L1dc5e09:;
esi=esi+0x170u;

L1dc5e10:;
M32(esi-0x4u,0)=0x0u;
esi=(esi+16);
M32(esi-0x10u,0)=0x0u;
M32(esi-0xcu,0)=0x0u;
M32(esi-0x8u,0)=0x0u;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc5e10;}
L1dc5e34:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1dc5e3d:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1dc5e48)g_esp=esp;eax=f_1dc46b0(ecx,0);esp+=20;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1dc5e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dc5e50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x34u;
x0=v_d(M32(0x398fe6cu,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,52)=edi;
M32(esp,16)=x2[0];
eax=M32(edi,128);
M32(esp,28)=x1[0];
M32(esp,20)=x0[0];
if((!(da>=db))){goto L1dc617d;}
L1dc5e8b:;
x0=v_d(M32(eax,1184));
ebx=(edi+880);
x0=S_cvtdq2ps(x0,x0);
M32(esp,56)=0x3f800000u;
M32(esp,60)=0x3f800000u;
M32(esp,12)=x0[0];
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1dc5ecd;}
L1dc5ebf:;
x0=S_subss(x0,v_d(M32(0x3990a34u,0)));
M32(esp,16)=x0[0];
L1dc5ecd:;
x0=v_q(M64(0x3990480u,0));
esi=0;
g_x0=x0;CP(0x1dc5edc)g_esp=esp;eax=f_26e26c0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(0x39908ecu,0)));
x0=S_mulss(x0,v_d(M32(esp,16)));
x0=S_divss(x0,v_d(M32(esp,12)));
x0=S_cvtss2sd(x0,x0);
g_x0=x0;g_x3=x3;g_x5=x5;g_x6=x6;CP(0x1dc5efd)g_esp=esp;eax=f_26e2d40(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(esp,12));
eax=(ebx+8);
x3=(V){0,0,0,0};
M32(esp,24)=eax;
x3=S_cvtsd2ss(x3,x0);
ecx=(edi+356);
edi=edi+0x394u;
x0=x2;
x0=S_addss(x0,x2);
x3=S_mulss(x3,x0);
x4=x3;
M32(esp,44)=x3[0];
x4=S_mulss(x4,x3);
M32(esp,48)=x4[0];

L1dc5f40:;
x5=v_d(M32(edi,12));
x5=S_divss(x5,v_d(M32(esp,28)));
x7=v_d(M32(edi,4));
x0=v_d(M32(edi,0));
x0=S_divss(x0,x3);
x7=S_divss(x7,x4);
x5=S_divss(x5,x3);
x3=v_d(M32(edi,16));
x0=S_addss(x0,x0);
x3=S_divss(x3,x4);
x1=v_d(M32(edi-0x4u,0));
x5=S_addss(x5,x5);
x0=S_mulss(x0,x2);
M32(esp,36)=x7[0];
x7=S_mulss(x7,v_d(M32(0x39908ecu,0)));
x6=v_d(M32(edi,8));
x4=x0;
M32(esp,40)=x0[0];
x0=v_d(M32(esp,12));
x7=S_mulss(x7,x2);
x5=S_mulss(x5,x0);
x7=S_mulss(x7,x2);
x2=x3;
x2=S_mulss(x2,v_d(M32(0x39908ecu,0)));
x4=S_addss(x4,x7);
M32(esp,32)=x1[0];
x3=S_mulss(x3,v_d(M32(0x3990a00u,0)));
x2=S_mulss(x2,x0);
x4=S_addss(x4,x1);
x3=S_mulss(x3,v_d(M32(esp,12)));
x2=S_mulss(x2,x0);
x1=x5;
x3=S_mulss(x3,v_d(M32(esp,12)));
x1=S_addss(x1,x2);
x0=x4;
x2=S_subss(x2,x5);
x7=S_subss(x7,v_d(M32(esp,40)));
x1=S_addss(x1,x6);
x2=S_addss(x2,x6);
x0=S_divss(x0,x1);
x2=S_divss(x2,x1);
x0=S_mulss(x0,v_d(M32(esp+esi*4,56)));
M32(eax-0x4u,0)=x2[0];
x2=v_d(M32(esp,32));
M32(esp,16)=x0[0];
x7=S_addss(x7,x2);
M32(esp+esi*4,56)=x0[0];
x0=x6;
x0=S_addss(x0,x6);
x7=S_divss(x7,x4);
x0=S_subss(x0,x3);
M32(eax,4)=x7[0];
x0=S_divss(x0,x1);
x1=v_d(M32(esp,36));
x1=S_mulss(x1,v_d(M32(0x3990a00u,0)));
M32(ebx,0)=x0[0];
x0=x2;
x0=S_addss(x0,x2);
x1=S_mulss(x1,v_d(M32(esp,12)));
x1=S_mulss(x1,v_d(M32(esp,12)));
x0=S_subss(x0,x1);
x1=(V){0,0,0,0};
x0=S_divss(x0,x4);
M32(eax,0)=x0[0];
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x1=v_d(M32(esp,16));
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1dc612d;}
L1dc6085:;
eax=(ecx+24);
edx=0x4u;

L1dc6090:;
eax=(eax+128);
x0=x1;
x0=S_divss(x0,v_d(M32(ecx,0)));
x0=S_mulss(x0,v_d(M32(eax-0x90u,0)));
M32(eax-0x90u,0)=x0[0];
x0=x1;
x0=S_divss(x0,v_d(M32(ecx,0)));
x0=S_mulss(x0,v_d(M32(eax-0x80u,0)));
M32(eax-0x80u,0)=x0[0];
x0=x1;
x0=S_divss(x0,v_d(M32(ecx,0)));
x0=S_mulss(x0,v_d(M32(eax-0x70u,0)));
M32(eax-0x70u,0)=x0[0];
x0=x1;
x0=S_divss(x0,v_d(M32(ecx,0)));
x0=S_mulss(x0,v_d(M32(eax-0x60u,0)));
M32(eax-0x60u,0)=x0[0];
x0=x1;
x0=S_divss(x0,v_d(M32(ecx,0)));
x0=S_mulss(x0,v_d(M32(eax-0x50u,0)));
M32(eax-0x50u,0)=x0[0];
x0=x1;
x0=S_divss(x0,v_d(M32(ecx,0)));
x0=S_mulss(x0,v_d(M32(eax-0x40u,0)));
M32(eax-0x40u,0)=x0[0];
x0=x1;
x0=S_divss(x0,v_d(M32(ecx,0)));
x0=S_mulss(x0,v_d(M32(eax-0x30u,0)));
M32(eax-0x30u,0)=x0[0];
x0=x1;
x0=S_divss(x0,v_d(M32(ecx,0)));
x0=S_mulss(x0,v_d(M32(eax-0x20u,0)));
M32(eax-0x20u,0)=x0[0];
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc6090;}
L1dc612d:;
x0=v_d(M32(esp,20));
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,24);
ebx=ebx+0x10u;
x2=v_d(M32(esp,12));
eax=eax+0x10u;
x3=v_d(M32(esp,44));
edi=edi+0x18u;
x4=v_d(M32(esp,48));
x0=S_mulss(x0,x1);
M32(esp,24)=eax;
M32(ecx,0)=x1[0];
ecx=ecx+0x4u;
M32(esp,20)=x0[0];
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc5f40;}
L1dc6171:;
eax=M32(esp,52);
M32(eax,876)=x0[0];
L1dc617d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1dc6190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dc6190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
esi=M32(eax,0);
eax=M32(esi,128);
M32(esi,912)=0x3f800000u;
M32(esi,916)=0x0u;
M32(esi,920)=0x0u;
M32(esi,924)=0x3f800000u;
M32(esi,928)=0x3f43ef17u;
M32(esi,932)=0x3f800000u;
M32(esi,356)=0x3f800000u;
M32(esi,936)=0x3f800000u;
M32(esi,940)=0x0u;
M32(esi,944)=0x0u;
M32(esi,948)=0x3f800000u;
M32(esi,952)=0x3fec835eu;
M32(esi,956)=0x3f800000u;
M32(esi,360)=0x3f800000u;
M32(esi,960)=0x0u;
x0=v_d(M32(eax,1184));
eax=M32(esi,164);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_subss(x0,v_d(M32(0x3990a34u,0)));
M32(esi,352)=x0[0];
{u32 a=M32(eax,72),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dc6289;}
L1dc6266:;
eax=M32(eax,76);
ecx=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(eax+edi*4,0);
x2=v_d(M32(eax,48));
g_x2=x2;CP(0x1dc6279)g_esp=esp;eax=f_1d92dd0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dc62b2;}
L1dc627d:;
eax=M32(esi,164);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(eax,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc6266;}
L1dc6289:;
x1=v_d(M32(esi,964));
ecx=esi;
x2=v_d(M32(esi,968));
M32(esi,344)=x1[0];
M32(esi,348)=x2[0];
g_x1=x1;g_x2=x2;CP(0x1dc62b0)g_esp=esp;eax=f_1dc5e50(ecx,0);esp+=4;edx=RG(edx);
eax=0;
L1dc62b2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc62c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1dc62c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
edx=M32(eax,0);
if((fa!=fb)){goto L1dc62de;}
L1dc62ce:;
M32(edx,960)=0x4u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L1dc62de:;
eax=M32(edx,960);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dc62f1;}
L1dc62e8:;
eax=0xbu;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L1dc62f1:;
ecx=eax;
ecx=ecx-M32(ebp,16);
{u32 a=M32(ebp,16),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&ecx;
M32(edx,960)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc6310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1dc6310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x1dc632a)g_esp=esp;eax=f_1dc5c80(ecx,0);esp+=24;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc6330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1dc6330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x200u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(eax,0);
eax=eax+0x16cu;
esp-=4;M32(esp,0)=eax;
CP(0x1dc634a)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc6360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1dc6360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
ecx=M32(ebp,12);
eax=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dc6397;}
L1dc636f:;
x0=v_d(M32(ebp,16));
x1=v_d(M32(eax,352));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(eax,968)=x0[0];
if((!(da>=db))){goto L1dc63a9;}
L1dc6389:;
M32(eax,968)=x1[0];
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1dc6397:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc63a9;}
L1dc639c:;
x0=v_d(M32(ebp,16));
M32(eax,964)=x0[0];
L1dc63a9:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1dc63b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dc63b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
eax=M32(ebp,8);
edx=M32(eax,0);
eax=M32(ebp,12);
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1dc63e4;}
L1dc63c3:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc6417;}
L1dc63c8:;
eax=M32(ebp,16);
ecx=M32(edx,964);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc6417;}
L1dc63da:;
x0=v_d(M32(edx,964));
goto L1dc63fe;
L1dc63e4:;
eax=M32(ebp,16);
ecx=M32(edx,968);
M32(eax,0)=ecx;
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc6417;}
L1dc63f6:;
x0=v_d(M32(edx,968));
L1dc63fe:;
x0=S_cvtps2pd(x0,x0);
esp=esp-0x8u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x393137cu;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x1dc6414)g_esp=esp;eax=f_bed890(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L1dc6417:;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1dc6460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1dc6460:;
x0=(V){0,0,0,0};
M32(0x3f0abd0u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
edx=0x383aed0u;
M64(0x3f0abd4u,0)=v_lo64(x0);
ecx=0x3f0abd4u;
M64(0x3f0abdcu,0)=v_lo64(x0);
M64(0x3f0abe4u,0)=v_lo64(x0);
M64(0x3f0abecu,0)=v_lo64(x0);
M64(0x3f0abf4u,0)=v_lo64(x0);
M64(0x3f0abfcu,0)=v_lo64(x0);
M64(0x3f0ac04u,0)=v_lo64(x0);
M64(0x3f0ac0cu,0)=v_lo64(x0);
CP(0x1dc64be)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3775674u;
ecx=0x3f0abe4u;
CP(0x1dc64cf)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3932344u;
M32(0x3f0abf4u,0)=0x3932350u;
ecx=0x3f0ec1cu;
M32(0x3f0abf8u,0)=0x3f000000u;
M32(0x3f0abfcu,0)=0x40000000u;
M32(0x3f0ac00u,0)=0x3f800000u;
M32(0x3f0ac04u,0)=0x1u;
M64(0x3f0ec1cu,0)=v_lo64(x0);
M64(0x3f0ec24u,0)=v_lo64(x0);
M64(0x3f0ec2cu,0)=v_lo64(x0);
M64(0x3f0ec34u,0)=v_lo64(x0);
M64(0x3f0ec3cu,0)=v_lo64(x0);
M64(0x3f0ec44u,0)=v_lo64(x0);
M64(0x3f0ec4cu,0)=v_lo64(x0);
M64(0x3f0ec54u,0)=v_lo64(x0);
M32(0x3f0ec18u,0)=0x0u;
CP(0x1dc655c)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3f0ec2cu;
CP(0x1dc656d)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x39324e8u;
M32(0x3f0ec3cu,0)=0x39324f0u;
ecx=0x3ef8b8cu;
M32(0x3f0ec40u,0)=0x43800000u;
M32(0x3f0ec44u,0)=0x45800000u;
M32(0x3f0ec48u,0)=0x44800000u;
M32(0x3f0ec4cu,0)=0x1u;
M64(0x3ef8b8cu,0)=v_lo64(x0);
M64(0x3ef8b94u,0)=v_lo64(x0);
M64(0x3ef8b9cu,0)=v_lo64(x0);
M64(0x3ef8ba4u,0)=v_lo64(x0);
M64(0x3ef8bacu,0)=v_lo64(x0);
M64(0x3ef8bb4u,0)=v_lo64(x0);
M64(0x3ef8bbcu,0)=v_lo64(x0);
M64(0x3ef8bc4u,0)=v_lo64(x0);
M32(0x3ef8b88u,0)=0x0u;
CP(0x1dc65fa)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x3766da3u;
ecx=0x3ef8b9cu;
CP(0x1dc660b)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x39325b0u;
M32(0x3ef8bacu,0)=0x39325c0u;
ecx=0x3ef8b44u;
M32(0x3ef8bb0u,0)=0x3f800000u;
M32(0x3ef8bb4u,0)=0x42000000u;
M32(0x3ef8bb8u,0)=0x40800000u;
M32(0x3ef8bbcu,0)=0x1u;
M64(0x3ef8b44u,0)=v_lo64(x0);
M64(0x3ef8b4cu,0)=v_lo64(x0);
M64(0x3ef8b54u,0)=v_lo64(x0);
M64(0x3ef8b5cu,0)=v_lo64(x0);
M64(0x3ef8b64u,0)=v_lo64(x0);
M64(0x3ef8b6cu,0)=v_lo64(x0);
M64(0x3ef8b74u,0)=v_lo64(x0);
M64(0x3ef8b7cu,0)=v_lo64(x0);
M32(0x3ef8b40u,0)=0x0u;
CP(0x1dc6698)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x10u;
edx=0x393247cu;
ecx=0x3ef8b54u;
CP(0x1dc66a9)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x20u;
M32(0x3ef8b64u,0)=0x39323c8u;
M32(0x3ef8b68u,0)=0x0u;
eax=0x3ef74b4u;
M32(0x3ef8b6cu,0)=0x41800000u;
M32(0x3ef8b70u,0)=0x0u;
M32(0x3ef8b74u,0)=0x1u;
M32(0x3ef74b4u,0)=0x3cf3410u;
M32(0x3ef74c4u,0)=0xdu;
M32(0x3ef74bcu,0)=0xc178u;
esp+=4;SG(edx);return eax;
}
u32 f_1dc6710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dc6710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
M32(0x3f12c68u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
edi=0x1u;
M32(ebp-0x8u,0)=edi;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dc6766;}
L1dc6733:;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dc6756;}
L1dc673b:;
edx=(edi*4+0x3f12c68u);
L1dc6742:;
eax=M32(ecx*4+0x3f12c68u,0);
edx=(edx+4);
eax=eax+esi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(edx-0x4u,0)=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc6742;}
L1dc6756:;
edi=edi+edi;
eax=(edi*8);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc6733;}
L1dc6763:;
M32(ebp-0x8u,0)=edi;
L1dc6766:;
eax=(edi*8);
ebx=(edi+edi);
M32(ebp-0xcu,0)=ebx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc68cb;}
L1dc677b:;
eax=0;
M32(ebp,12)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dc6971;}
L1dc6788:;
esi=M32(ebp,8);
ecx=0x3f12c68u;
M32(ebp-0x4u,0)=ecx;
L1dc6793:;
edx=0;
M32(ebp,8)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc6875;}
L1dc67a0:;
edi=M32(ebp,12);
L1dc67a3:;
eax=M32(ecx,0);
ecx=(eax+edx*2);
eax=M32(edx*4+0x3f12c68u,0);
x2=v_d(M32(esi+ecx*4,0));
x1=v_d(M32(esi+ecx*4,4));
edx=(eax+edi*2);
x0=v_d(M32(esi+edx*4,4));
eax=M32(esi+edx*4,0);
M32(esi+ecx*4,0)=eax;
M32(esi+ecx*4,4)=x0[0];
ecx=ecx+ebx;
M32(esi+edx*4,0)=x2[0];
M32(esi+edx*4,4)=x1[0];
edx=(edx+ebx*2);
x0=v_d(M32(esi+edx*4,4));
eax=M32(esi+edx*4,0);
x2=v_d(M32(esi+ecx*4,0));
x1=v_d(M32(esi+ecx*4,4));
M32(esi+ecx*4,0)=eax;
M32(esi+ecx*4,4)=x0[0];
ecx=ecx+ebx;
M32(esi+edx*4,0)=x2[0];
M32(esi+edx*4,4)=x1[0];
edx=edx-ebx;
x2=v_d(M32(esi+ecx*4,0));
x1=v_d(M32(esi+ecx*4,4));
x0=v_d(M32(esi+edx*4,4));
eax=M32(esi+edx*4,0);
M32(esi+ecx*4,0)=eax;
M32(esi+ecx*4,4)=x0[0];
ecx=ecx+ebx;
M32(esi+edx*4,0)=x2[0];
M32(esi+edx*4,4)=x1[0];
edx=(edx+ebx*2);
x0=v_d(M32(esi+edx*4,4));
eax=M32(esi+edx*4,0);
x2=v_d(M32(esi+ecx*4,0));
x1=v_d(M32(esi+ecx*4,4));
M32(esi+ecx*4,0)=eax;
M32(esi+ecx*4,4)=x0[0];
ecx=M32(ebp-0x4u,0);
M32(esi+edx*4,0)=x2[0];
M32(esi+edx*4,4)=x1[0];
edx=M32(ebp,8);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,8)=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc67a3;}
L1dc6872:;
edi=M32(ebp-0x8u,0);
L1dc6875:;
eax=M32(ecx,0);
ecx=M32(ebp,12);
ecx=(eax+ecx*2);
ecx=ecx+ebx;
x2=v_d(M32(esi+ecx*4,0));
edx=(ecx+ebx);
x1=v_d(M32(esi+ecx*4,4));
eax=M32(esi+edx*4,0);
x0=v_d(M32(esi+edx*4,4));
M32(esi+ecx*4,0)=eax;
eax=M32(ebp,12);
M32(esi+ecx*4,4)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebp-0x4u,0);
ecx=ecx+0x4u;
M32(esi+edx*4,0)=x2[0];
M32(esi+edx*4,4)=x1[0];
M32(ebp,12)=eax;
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc6793;}
L1dc68c2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1dc68cb:;
edx=0x1u;
M32(ebp-0x4u,0)=edx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dc6971;}
L1dc68db:;
esi=M32(ebp,8);
eax=0x3f12c6cu;
M32(ebp,12)=eax;
L1dc68e6:;
edi=M32(ebp-0xcu,0);
ebx=0;

L1dc68f0:;
eax=M32(eax,0);
ecx=(eax+ebx*2);
eax=M32(ebx*4+0x3f12c68u,0);
x2=v_d(M32(esi+ecx*4,0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
x1=v_d(M32(esi+ecx*4,4));
edx=(eax+edx*2);
x0=v_d(M32(esi+edx*4,4));
eax=M32(esi+edx*4,0);
M32(esi+ecx*4,0)=eax;
M32(esi+ecx*4,4)=x0[0];
ecx=ecx+edi;
M32(esi+edx*4,0)=x2[0];
M32(esi+edx*4,4)=x1[0];
edx=edx+edi;
x2=v_d(M32(esi+ecx*4,0));
x1=v_d(M32(esi+ecx*4,4));
x0=v_d(M32(esi+edx*4,4));
eax=M32(esi+edx*4,0);
M32(esi+ecx*4,0)=eax;
eax=M32(ebp,12);
M32(esi+ecx*4,4)=x0[0];
M32(esi+edx*4,0)=x2[0];
M32(esi+edx*4,4)=x1[0];
edx=M32(ebp-0x4u,0);
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc68f0;}
L1dc695e:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x4u;
M32(ebp-0x4u,0)=edx;
M32(ebp,12)=eax;
{u32 a=edx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc68e6;}
L1dc6971:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1dc6980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dc6980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esi=0x1u;
M32(0x3f12c68u,0)=0x0u;
M32(ebp-0xcu,0)=esi;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dc69d5;}
L1dc69a2:;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dc69c5;}
L1dc69aa:;
edx=(esi*4+0x3f12c68u);
L1dc69b1:;
eax=M32(ecx*4+0x3f12c68u,0);
edx=(edx+4);
eax=eax+edi;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(edx-0x4u,0)=eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc69b1;}
L1dc69c5:;
esi=esi+esi;
eax=(esi*8);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc69a2;}
L1dc69d2:;
M32(ebp-0xcu,0)=esi;
L1dc69d5:;
eax=(esi*8);
ecx=(esi+esi);
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc6c2b;}
L1dc69ea:;
ecx=0;
M32(ebp,12)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dc6d8b;}
L1dc69f7:;
x3=v_d(M32(0x399a9d0u,0));
edi=(esi+esi);
L1dc6a02:;
edx=0;
M32(ebp-0x4u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1dc6b8e;}
L1dc6a0f:;
esi=M32(ebp,12);
eax=(edi+edi);
M32(ebp-0x8u,0)=eax;
ecx=M32(esi*4+0x3f12c68u,0);

L1dc6a20:;
eax=M32(edx*4+0x3f12c68u,0);
edx=(eax+esi*2);
eax=M32(ebp-0x4u,0);
x0=v_d(M32(edx*4+0x3f02bd4u,0));
x0=S_xorps(x0,x3);
ecx=(ecx+eax*2);
eax=M32(edx*4+0x3f02bd0u,0);
x1=v_d(M32(ecx*4+0x3f02bd4u,0));
x2=v_d(M32(ecx*4+0x3f02bd0u,0));
x1=S_xorps(x1,x3);
M32(ecx*4+0x3f02bd4u,0)=x0[0];
M32(ecx*4+0x3f02bd0u,0)=eax;
ecx=ecx+edi;
M32(edx*4+0x3f02bd4u,0)=x1[0];
M32(edx*4+0x3f02bd0u,0)=x2[0];
edx=(edx+edi*2);
x0=v_d(M32(edx*4+0x3f02bd4u,0));
x1=v_d(M32(ecx*4+0x3f02bd4u,0));
x0=S_xorps(x0,x3);
x2=v_d(M32(ecx*4+0x3f02bd0u,0));
x1=S_xorps(x1,x3);
eax=M32(edx*4+0x3f02bd0u,0);
M32(ecx*4+0x3f02bd4u,0)=x0[0];
M32(ecx*4+0x3f02bd0u,0)=eax;
ecx=M32(esi*4+0x3f12c68u,0);
ecx=ecx+M32(ebp-0x8u,0);
M32(edx*4+0x3f02bd4u,0)=x1[0];
M32(edx*4+0x3f02bd0u,0)=x2[0];
edx=edx-edi;
{u32 t=(ebp-0x8u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
x1=v_d(M32(ecx*4+0x3f02bd4u,0));
x2=v_d(M32(ecx*4+0x3f02bd0u,0));
x1=S_xorps(x1,x3);
x0=v_d(M32(edx*4+0x3f02bd4u,0));
eax=M32(edx*4+0x3f02bd0u,0);
x0=S_xorps(x0,x3);
M32(ecx*4+0x3f02bd4u,0)=x0[0];
M32(ecx*4+0x3f02bd0u,0)=eax;
ecx=ecx+edi;
M32(edx*4+0x3f02bd4u,0)=x1[0];
M32(edx*4+0x3f02bd0u,0)=x2[0];
edx=(edx+edi*2);
x0=v_d(M32(edx*4+0x3f02bd4u,0));
x1=v_d(M32(ecx*4+0x3f02bd4u,0));
x0=S_xorps(x0,x3);
eax=M32(edx*4+0x3f02bd0u,0);
x1=S_xorps(x1,x3);
x2=v_d(M32(ecx*4+0x3f02bd0u,0));
M32(ecx*4+0x3f02bd0u,0)=eax;
M32(ecx*4+0x3f02bd4u,0)=x0[0];
ecx=M32(esi*4+0x3f12c68u,0);
M32(edx*4+0x3f02bd0u,0)=x2[0];
M32(edx*4+0x3f02bd4u,0)=x1[0];
edx=M32(ebp-0x4u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4u,0)=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc6a20;}
L1dc6b88:;
esi=M32(ebp-0xcu,0);
ecx=M32(ebp,12);
L1dc6b8e:;
eax=M32(ecx*4+0x3f12c68u,0);
eax=(eax+ecx*2);
x0=v_d(M32(eax*4+0x3f02bd4u,0));
ecx=(eax+edi);
edx=(ecx+edi);
x0=S_xorps(x0,x3);
M32(eax*4+0x3f02bd4u,0)=x0[0];
x0=v_d(M32(edx*4+0x3f02bd4u,0));
x1=v_d(M32(ecx*4+0x3f02bd4u,0));
x0=S_xorps(x0,x3);
x2=v_d(M32(ecx*4+0x3f02bd0u,0));
x1=S_xorps(x1,x3);
eax=M32(edx*4+0x3f02bd0u,0);
M32(ecx*4+0x3f02bd4u,0)=x0[0];
M32(ecx*4+0x3f02bd0u,0)=eax;
ecx=M32(ebp,12);
M32(edx*4+0x3f02bd0u,0)=x2[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(edx*4+0x3f02bd4u,0)=x1[0];
edx=edx+edi;
M32(ebp,12)=ecx;
x0=v_d(M32(edx*4+0x3f02bd4u,0));
x0=S_xorps(x0,x3);
M32(edx*4+0x3f02bd4u,0)=x0[0];
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc6a02;}
L1dc6c23:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
L1dc6c2b:;
x0=v_d(M32(0x3f02bd4u,0));
x3=v_d(M32(0x399a9d0u,0));
M32(ebp,12)=0x1u;
x0=S_xorps(x0,x3);
M32(0x3f02bd4u,0)=x0[0];
x0=v_d(M32(esi*8+0x3f02bd4u,0));
x0=S_xorps(x0,x3);
M32(esi*8+0x3f02bd4u,0)=x0[0];
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dc6d8b;}
L1dc6c6b:;

L1dc6c70:;
esi=M32(ebp,12);
edi=0;
M32(ebp,12)=ecx;

L1dc6c80:;
eax=M32(edi*4+0x3f12c68u,0);
edx=(eax+esi*2);
eax=M32(esi*4+0x3f12c68u,0);
x0=v_d(M32(edx*4+0x3f02bd4u,0));
x0=S_xorps(x0,x3);
ecx=(eax+edi*2);
eax=M32(edx*4+0x3f02bd0u,0);
x1=v_d(M32(ecx*4+0x3f02bd4u,0));
{u32 a=edi;u32 r=a+1;edi=r;}
x2=v_d(M32(ecx*4+0x3f02bd0u,0));
x1=S_xorps(x1,x3);
M32(ecx*4+0x3f02bd4u,0)=x0[0];
M32(ecx*4+0x3f02bd0u,0)=eax;
ecx=M32(esi*4+0x3f12c68u,0);
ecx=ecx+M32(ebp,12);
{u32 t=(ebp+12),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(edx*4+0x3f02bd4u,0)=x1[0];
M32(edx*4+0x3f02bd0u,0)=x2[0];
edx=edx+M32(ebp-0x8u,0);
x1=v_d(M32(ecx*4+0x3f02bd4u,0));
x2=v_d(M32(ecx*4+0x3f02bd0u,0));
x1=S_xorps(x1,x3);
x0=v_d(M32(edx*4+0x3f02bd4u,0));
eax=M32(edx*4+0x3f02bd0u,0);
x0=S_xorps(x0,x3);
M32(ecx*4+0x3f02bd0u,0)=eax;
M32(ecx*4+0x3f02bd4u,0)=x0[0];
M32(edx*4+0x3f02bd0u,0)=x2[0];
M32(edx*4+0x3f02bd4u,0)=x1[0];
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc6c80;}
L1dc6d42:;
eax=M32(esi*4+0x3f12c68u,0);
ecx=M32(ebp-0x8u,0);
eax=(eax+esi*2);
{u32 a=esi;u32 r=a+1;esi=r;}
x0=v_d(M32(eax*4+0x3f02bd4u,0));
x0=S_xorps(x0,x3);
M32(ebp,12)=esi;
esi=M32(ebp-0xcu,0);
M32(eax*4+0x3f02bd4u,0)=x0[0];
eax=eax+ecx;
x0=v_d(M32(eax*4+0x3f02bd4u,0));
x0=S_xorps(x0,x3);
M32(eax*4+0x3f02bd4u,0)=x0[0];
{u32 a=M32(ebp,12),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc6c70;}
L1dc6d8b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
}
u32 f_1dc6db0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L1dc6db0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
x3=v_d(M32(0x3f02bd0u,0));
x7=v_d(M32(0x3f02bd8u,0));
x2=v_d(M32(0x3f02bd4u,0));
x7=S_addss(x7,x3);
x3=S_subss(x3,v_d(M32(0x3f02bd8u,0)));
x6=v_d(M32(0x3f02be0u,0));
x5=v_d(M32(0x3f02bdcu,0));
x4=v_d(M32(0x3f02be4u,0));
x5=S_addss(x5,x2);
x2=S_subss(x2,v_d(M32(0x3f02bdcu,0)));
M32(ebp-0x4u,0)=x3[0];
x3=v_d(M32(0x3f02be8u,0));
x3=S_addss(x3,x6);
x6=S_subss(x6,v_d(M32(0x3f02be8u,0)));
M32(ebp-0x8u,0)=x2[0];
x2=v_d(M32(0x3f02becu,0));
x2=S_addss(x2,x4);
x1=v_d(M32(ebp-0x8u,0));
x4=S_subss(x4,v_d(M32(0x3f02becu,0)));
x0=x3;
x0=S_addss(x0,x7);
x7=S_subss(x7,x3);
x3=v_d(M32(0x3f02bf0u,0));
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(0x3f02bd0u,0)=x0[0];
x0=x2;
x0=S_addss(x0,x5);
M32(0x3f02be0u,0)=x7[0];
x7=v_d(M32(0x3f02c00u,0));
x5=S_subss(x5,x2);
x2=v_d(M32(0x3f02bf4u,0));
M32(0x3f02bd4u,0)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
x0=S_subss(x0,x4);
M32(0x3f02be4u,0)=x5[0];
x4=S_addss(x4,v_d(M32(ebp-0x4u,0)));
x5=x3;
x3=S_subss(x3,v_d(M32(0x3f02bf8u,0)));
x5=S_addss(x5,v_d(M32(0x3f02bf8u,0)));
M32(0x3f02bd8u,0)=x0[0];
x0=x6;
x0=S_addss(x0,x1);
M32(0x3f02be8u,0)=x4[0];
x4=x2;
x1=S_subss(x1,x6);
x2=S_subss(x2,v_d(M32(0x3f02bfcu,0)));
x6=v_d(M32(0x3f02c04u,0));
x4=S_addss(x4,v_d(M32(0x3f02bfcu,0)));
M32(ebp-0x8u,0)=x3[0];
x3=x7;
x3=S_addss(x3,v_d(M32(0x3f02c08u,0)));
x7=S_subss(x7,v_d(M32(0x3f02c08u,0)));
M32(0x3f02bdcu,0)=x0[0];
M32(ebp-0x4u,0)=x2[0];
x2=x6;
x2=S_addss(x2,v_d(M32(0x3f02c0cu,0)));
x6=S_subss(x6,v_d(M32(0x3f02c0cu,0)));
x0=x3;
M32(0x3f02becu,0)=x1[0];
x0=S_addss(x0,x5);
x1=x7;
x1=S_addss(x1,v_d(M32(ebp-0x4u,0)));
x5=S_subss(x5,x3);
M32(0x3f02bf0u,0)=x0[0];
x0=x2;
x2=S_subss(x2,x4);
x0=S_addss(x0,x4);
M32(0x3f02c04u,0)=x5[0];
x5=v_d(M32(0x3ef8bd8u,0));
M32(0x3f02c00u,0)=x2[0];
x2=v_d(M32(ebp-0x8u,0));
x2=S_subss(x2,x6);
M32(0x3f02bf4u,0)=x0[0];
x0=x2;
x0=S_subss(x0,x1);
x1=S_addss(x1,x2);
x0=S_mulss(x0,x5);
x1=S_mulss(x1,x5);
M32(0x3f02bf8u,0)=x0[0];
M32(0x3f02bfcu,0)=x1[0];
x7=S_subss(x7,v_d(M32(ebp-0x4u,0)));
x6=S_addss(x6,v_d(M32(ebp-0x8u,0)));
ecx=0x10u;
x0=x7;
x0=S_subss(x0,x6);
x7=S_addss(x7,x6);
x0=S_mulss(x0,x5);
x7=S_mulss(x7,x5);
M32(0x3f02c08u,0)=x0[0];
M32(0x3f02c0cu,0)=x7[0];
eax=M32(edi+0x1402cu,0);
eax=eax+eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dc7346;}
L1dc6fd1:;
edx=0x3ef8bd4u;
esp-=4;M32(esp,0)=esi;
esi=edx;

L1dc6fe0:;
x4=v_d(M32(esi,8));
esi=esi+0x8u;
x3=v_d(M32(edx,12));
x4=S_addss(x4,x4);
x2=v_d(M32(ecx*4+0x3f02bd0u,0));
edx=edx+0x10u;
x1=v_d(M32(ecx*4+0x3f02bd8u,0));
x5=x2;
x6=v_d(M32(ecx*4+0x3f02be0u,0));
x2=S_subss(x2,x1);
x7=v_d(M32(ecx*4+0x3f02be4u,0));
x5=S_addss(x5,x1);
x1=v_d(M32(ecx*4+0x3f02be8u,0));
x0=x4;
x0=S_mulss(x0,v_d(M32(edx,0)));
x4=S_mulss(x4,v_d(M32(edx-0x4u,0)));
x3=S_subss(x3,x0);
M32(ebp-0x8u,0)=x2[0];
x0=v_d(M32(ecx*4+0x3f02bdcu,0));
x4=S_subss(x4,v_d(M32(edx,0)));
M32(ebp-0xcu,0)=x3[0];
x3=v_d(M32(ecx*4+0x3f02bd4u,0));
M32(ebp-0x10u,0)=x4[0];
x4=x3;
x3=S_subss(x3,x0);
x4=S_addss(x4,x0);
x0=v_d(M32(ecx*4+0x3f02becu,0));
x2=x0;
x2=S_addss(x2,x7);
x7=S_subss(x7,x0);
M32(ebp-0x4u,0)=x3[0];
x3=x1;
x3=S_addss(x3,x6);
x6=S_subss(x6,x1);
x1=v_d(M32(esi-0x4u,0));
x0=x3;
x0=S_addss(x0,x5);
x5=S_subss(x5,x3);
x3=v_d(M32(ebp-0x8u,0));
x3=S_subss(x3,x7);
x7=S_addss(x7,v_d(M32(ebp-0x8u,0)));
M32(ecx*4+0x3f02bd0u,0)=x0[0];
x0=x2;
x0=S_addss(x0,x4);
x1=S_mulss(x1,x5);
x4=S_subss(x4,x2);
x2=x6;
M32(ecx*4+0x3f02bd4u,0)=x0[0];
x0=v_d(M32(esi,0));
x0=S_mulss(x0,x4);
x1=S_subss(x1,x0);
x0=v_d(M32(esi,0));
x0=S_mulss(x0,x5);
x5=v_d(M32(ebp-0x4u,0));
x2=S_addss(x2,x5);
M32(ecx*4+0x3f02be0u,0)=x1[0];
x5=S_subss(x5,x6);
x1=v_d(M32(esi-0x4u,0));
x1=S_mulss(x1,x4);
x1=S_addss(x1,x0);
x0=v_d(M32(edx,0));
x0=S_mulss(x0,x2);
M32(ecx*4+0x3f02be4u,0)=x1[0];
x1=v_d(M32(edx-0x4u,0));
x1=S_mulss(x1,x3);
x1=S_subss(x1,x0);
x0=v_d(M32(edx,0));
x0=S_mulss(x0,x3);
x3=v_d(M32(ebp-0x10u,0));
M32(ecx*4+0x3f02bd8u,0)=x1[0];
x1=v_d(M32(edx-0x4u,0));
x1=S_mulss(x1,x2);
x2=v_d(M32(ebp-0xcu,0));
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x7);
M32(ecx*4+0x3f02bdcu,0)=x0[0];
x0=x3;
x0=S_mulss(x0,x5);
x1=S_subss(x1,x0);
M32(ecx*4+0x3f02be8u,0)=x1[0];
x4=v_d(M32(esi-0x4u,0));
x1=v_d(M32(ecx*4+0x3f02bf8u,0));
x4=S_addss(x4,x4);
x3=S_mulss(x3,x7);
x2=S_mulss(x2,x5);
x5=x1;
x6=v_d(M32(ecx*4+0x3f02c00u,0));
x0=x4;
x0=S_mulss(x0,v_d(M32(edx,8)));
x4=S_mulss(x4,v_d(M32(edx,4)));
x2=S_addss(x2,x3);
x3=v_d(M32(edx,4));
x3=S_subss(x3,x0);
x7=v_d(M32(ecx*4+0x3f02c04u,0));
x4=S_subss(x4,v_d(M32(edx,8)));
x0=v_d(M32(ecx*4+0x3f02bfcu,0));
M32(ecx*4+0x3f02becu,0)=x2[0];
x2=v_d(M32(ecx*4+0x3f02bf0u,0));
M32(ebp-0x8u,0)=x3[0];
x5=S_addss(x5,x2);
x3=v_d(M32(ecx*4+0x3f02bf4u,0));
x2=S_subss(x2,x1);
x1=v_d(M32(ecx*4+0x3f02c08u,0));
M32(ebp-0x4u,0)=x4[0];
x4=x0;
x4=S_addss(x4,x3);
x3=S_subss(x3,x0);
x0=v_d(M32(ecx*4+0x3f02c0cu,0));
M32(ebp-0x10u,0)=x2[0];
x2=x0;
x2=S_addss(x2,x7);
x7=S_subss(x7,x0);
M32(ebp-0xcu,0)=x3[0];
x3=x1;
x3=S_addss(x3,x6);
x6=S_subss(x6,x1);
x0=x3;
x0=S_addss(x0,x5);
x5=S_subss(x5,x3);
x3=v_d(M32(esi-0x4u,0));
M32(ecx*4+0x3f02bf0u,0)=x0[0];
x0=x2;
x0=S_addss(x0,x4);
x4=S_subss(x4,x2);
x2=v_d(M32(esi,0));
x1=x2;
x1=S_xorps(x1,MV(0x399a9d0u,0));
x1=S_mulss(x1,x5);
M32(ecx*4+0x3f02bf4u,0)=x0[0];
x0=x3;
x3=S_mulss(x3,x5);
x5=v_d(M32(ebp-0xcu,0));
x2=S_mulss(x2,x4);
x0=S_mulss(x0,x4);
x3=S_subss(x3,x2);
x2=x6;
x2=S_addss(x2,x5);
x1=S_subss(x1,x0);
x0=v_d(M32(edx,8));
x5=S_subss(x5,x6);
M32(ecx*4+0x3f02c04u,0)=x3[0];
x3=v_d(M32(ebp-0x10u,0));
M32(ecx*4+0x3f02c00u,0)=x1[0];
x3=S_subss(x3,x7);
x1=v_d(M32(edx,4));
x7=S_addss(x7,v_d(M32(ebp-0x10u,0)));
x0=S_mulss(x0,x2);
x1=S_mulss(x1,x3);
x1=S_subss(x1,x0);
x0=v_d(M32(edx,8));
x0=S_mulss(x0,x3);
x3=v_d(M32(ebp-0x4u,0));
M32(ecx*4+0x3f02bf8u,0)=x1[0];
x1=v_d(M32(edx,4));
x1=S_mulss(x1,x2);
x2=v_d(M32(ebp-0x8u,0));
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x7);
M32(ecx*4+0x3f02bfcu,0)=x0[0];
x0=x3;
x0=S_mulss(x0,x5);
x2=S_mulss(x2,x5);
x3=S_mulss(x3,x7);
x1=S_subss(x1,x0);
x2=S_addss(x2,x3);
M32(ecx*4+0x3f02c08u,0)=x1[0];
M32(ecx*4+0x3f02c0cu,0)=x2[0];
ecx=ecx+0x10u;
eax=M32(edi+0x1402cu,0);
eax=eax+eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc6fe0;}
L1dc7345:;
esi=M32(esp,0);esp+=4;
L1dc7346:;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1dc7350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dc7350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x44u;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=0;
M32(ebp-0x20u,0)=ecx;
esp-=4;M32(esp,0)=edi;
eax=(edx*4);
M32(ebp-0x44u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dc7464;}
L1dc7372:;
eax=(edx+edx*2);
eax=(eax*4+0x3f02bd4u);
ecx=(edx*4+0x3f02bd4u);
edi=(edx*8+0x3f02bd4u);

L1dc7390:;
x3=v_d(M32(esi*4+0x3f02bd0u,0));
x7=v_d(M32(ecx-0x4u,0));
x2=v_d(M32(esi*4+0x3f02bd4u,0));
x7=S_addss(x7,x3);
x3=S_subss(x3,v_d(M32(ecx-0x4u,0)));
x5=v_d(M32(edi-0x4u,0));
x6=v_d(M32(ecx,0));
x4=v_d(M32(edi,0));
x6=S_addss(x6,x2);
x2=S_subss(x2,v_d(M32(ecx,0)));
M32(ebp-0x1cu,0)=x3[0];
x3=v_d(M32(eax-0x4u,0));
x3=S_addss(x3,x5);
x5=S_subss(x5,v_d(M32(eax-0x4u,0)));
M32(ebp-0x18u,0)=x2[0];
x2=x4;
x2=S_addss(x2,v_d(M32(eax,0)));
x4=S_subss(x4,v_d(M32(eax,0)));
x1=v_d(M32(ebp-0x18u,0));
x0=x3;
x0=S_addss(x0,x7);
x7=S_subss(x7,x3);
M32(esi*4+0x3f02bd0u,0)=x0[0];
x0=x2;
x0=S_addss(x0,x6);
x6=S_subss(x6,x2);
M32(esi*4+0x3f02bd4u,0)=x0[0];
esi=esi+0x2u;
x0=v_d(M32(ebp-0x1cu,0));
x0=S_subss(x0,x4);
M32(edi-0x4u,0)=x7[0];
x4=S_addss(x4,v_d(M32(ebp-0x1cu,0)));
M32(edi,0)=x6[0];
edi=edi+0x8u;
M32(ecx-0x4u,0)=x0[0];
x0=x5;
x0=S_addss(x0,x1);
x1=S_subss(x1,x5);
M32(ecx,0)=x0[0];
ecx=ecx+0x8u;
M32(eax-0x4u,0)=x4[0];
M32(eax,0)=x1[0];
eax=eax+0x8u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc7390;}
L1dc745d:;
eax=(edx*4);
L1dc7464:;
edi=(eax+edx);
ecx=eax;
M32(ebp-0x14u,0)=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dc759f;}
L1dc7474:;
eax=(eax+edx*2);
eax=eax+edx;
edi=(edi*4+0x3f02bd4u);
esi=(eax*4+0x3f02bd4u);
eax=(edx*4);
eax=(eax+edx*2);
eax=(eax*4+0x3f02bd4u);

L1dc74a0:;
x3=v_d(M32(ecx*4+0x3f02bd0u,0));
x2=v_d(M32(ecx*4+0x3f02bd4u,0));
x6=x3;
x3=S_subss(x3,v_d(M32(edi-0x4u,0)));
x7=v_d(M32(eax-0x4u,0));
x4=v_d(M32(edi,0));
x6=S_addss(x6,v_d(M32(edi-0x4u,0)));
x5=v_d(M32(eax,0));
x4=S_addss(x4,x2);
x2=S_subss(x2,v_d(M32(edi,0)));
M32(ebp-0x1cu,0)=x3[0];
x3=v_d(M32(esi-0x4u,0));
x3=S_addss(x3,x7);
x7=S_subss(x7,v_d(M32(esi-0x4u,0)));
M32(ebp-0x18u,0)=x2[0];
x2=x5;
x2=S_addss(x2,v_d(M32(esi,0)));
x5=S_subss(x5,v_d(M32(esi,0)));
x0=x3;
x0=S_addss(x0,x6);
x1=x7;
x1=S_addss(x1,v_d(M32(ebp-0x18u,0)));
x7=S_subss(x7,v_d(M32(ebp-0x18u,0)));
x6=S_subss(x6,x3);
M32(ecx*4+0x3f02bd0u,0)=x0[0];
x0=x2;
x0=S_addss(x0,x4);
x2=S_subss(x2,x4);
M32(ecx*4+0x3f02bd4u,0)=x0[0];
ecx=ecx+0x2u;
M32(eax-0x4u,0)=x2[0];
x2=v_d(M32(ebp-0x1cu,0));
x2=S_subss(x2,x5);
M32(eax,0)=x6[0];
x6=v_d(M32(0x3ef8bd8u,0));
eax=eax+0x8u;
x5=S_addss(x5,v_d(M32(ebp-0x1cu,0)));
x0=x2;
x0=S_subss(x0,x1);
x1=S_addss(x1,x2);
x0=S_mulss(x0,x6);
x1=S_mulss(x1,x6);
M32(edi-0x4u,0)=x0[0];
x0=x7;
x0=S_subss(x0,x5);
x7=S_addss(x7,x5);
M32(edi,0)=x1[0];
edi=edi+0x8u;
x0=S_mulss(x0,x6);
x7=S_mulss(x7,x6);
M32(esi-0x4u,0)=x0[0];
M32(esi,0)=x7[0];
esi=esi+0x8u;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc74a0;}
L1dc7598:;
eax=(edx*4);
L1dc759f:;
edi=(eax+eax);
eax=M32(ebp-0x20u,0);
esi=edi;
M32(ebp-0x10u,0)=esi;
eax=M32(eax+0x1402cu,0);
eax=eax+eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dc79ff;}
L1dc75ba:;
eax=(edx*4);
M32(ebp-0xcu,0)=edx;
ecx=(edi+eax);
edi=0x3ef8bd4u;
eax=(edx+eax*2);
M32(ebp-0x18u,0)=ecx;
eax=(eax*4+0x3f02bd4u);
M32(ebp-0x4u,0)=edi;
M32(ebp-0x14u,0)=eax;
eax=(ecx+edx);
eax=(eax*4+0x3f02bd4u);
M32(ebp-0x1cu,0)=eax;
eax=(edx*4);
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
L1dc75f6:;
eax=M32(ebp-0x4u,0);
edi=edi+0x10u;
eax=eax+0x8u;
M32(ebp-0x24u,0)=esi;
M32(ebp-0x4u,0)=eax;
x6=v_d(M32(edi-0x4u,0));
x2=v_d(M32(eax,0));
x3=v_d(M32(eax-0x4u,0));
x1=x2;
eax=M32(ebp-0xcu,0);
x1=S_addss(x1,x2);
eax=eax+ecx;
M32(ebp-0x40u,0)=x3[0];
M32(ebp-0x3cu,0)=x2[0];
M32(ebp-0x38u,0)=eax;
x0=x1;
x1=S_mulss(x1,v_d(M32(edi-0x4u,0)));
x0=S_mulss(x0,v_d(M32(edi,0)));
x1=S_subss(x1,v_d(M32(edi,0)));
x6=S_subss(x6,x0);
M32(ebp-0x34u,0)=x1[0];
M32(ebp-0x30u,0)=x6[0];
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dc77f1;}
L1dc7652:;
ecx=M32(ebp-0x14u,0);
eax=(esi+edx*2);
eax=eax+edx;
eax=(eax*4+0x3f02bd4u);
M32(ebp-0x28u,0)=eax;
eax=(esi+edx*2);
eax=(eax*4+0x3f02bd4u);
edx=esi;
esi=M32(ebp-0x28u,0);
M32(ebp-0x8u,0)=eax;

L1dc7680:;
x3=v_d(M32(edx*4+0x3f02bd4u,0));
x4=v_d(M32(ecx,0));
x2=v_d(M32(edx*4+0x3f02bd0u,0));
x4=S_addss(x4,x3);
x3=S_subss(x3,v_d(M32(ecx,0)));
eax=M32(ebp-0x8u,0);
x5=x2;
x2=S_subss(x2,v_d(M32(ecx-0x4u,0)));
x5=S_addss(x5,v_d(M32(ecx-0x4u,0)));
x6=v_d(M32(eax-0x4u,0));
x7=v_d(M32(eax,0));
eax=M32(ebp-0x4u,0);
M32(ebp-0x28u,0)=x3[0];
x3=v_d(M32(esi-0x4u,0));
x3=S_addss(x3,x6);
M32(ebp-0x2cu,0)=x2[0];
x6=S_subss(x6,v_d(M32(esi-0x4u,0)));
x2=x7;
x2=S_addss(x2,v_d(M32(esi,0)));
x7=S_subss(x7,v_d(M32(esi,0)));
x0=x3;
x0=S_addss(x0,x5);
x5=S_subss(x5,x3);
x3=v_d(M32(eax-0x4u,0));
x1=x3;
M32(edx*4+0x3f02bd0u,0)=x0[0];
x0=x2;
x0=S_addss(x0,x4);
x1=S_mulss(x1,x5);
x4=S_subss(x4,x2);
x2=v_d(M32(eax,0));
eax=M32(ebp-0x8u,0);
M32(edx*4+0x3f02bd4u,0)=x0[0];
x0=x2;
edx=edx+0x2u;
x0=S_mulss(x0,x4);
x1=S_subss(x1,x0);
x0=x2;
x0=S_mulss(x0,x5);
x2=x6;
x5=v_d(M32(ebp-0x28u,0));
x2=S_addss(x2,x5);
M32(eax-0x4u,0)=x1[0];
x5=S_subss(x5,x6);
x1=x3;
x3=v_d(M32(ebp-0x2cu,0));
x1=S_mulss(x1,x4);
x3=S_subss(x3,x7);
x7=S_addss(x7,v_d(M32(ebp-0x2cu,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(edi,0));
x0=S_mulss(x0,x2);
M32(eax,0)=x1[0];
eax=eax+0x8u;
x1=v_d(M32(edi-0x4u,0));
x1=S_mulss(x1,x3);
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x38u,0);
x1=S_subss(x1,x0);
x0=v_d(M32(edi-0x4u,0));
x0=S_mulss(x0,x2);
M32(ecx-0x4u,0)=x1[0];
x1=v_d(M32(edi,0));
x1=S_mulss(x1,x3);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x34u,0));
x0=S_mulss(x0,x5);
M32(ecx,0)=x1[0];
ecx=ecx+0x8u;
x1=v_d(M32(ebp-0x30u,0));
x1=S_mulss(x1,x7);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x34u,0));
x0=S_mulss(x0,x7);
M32(esi-0x4u,0)=x1[0];
x1=v_d(M32(ebp-0x30u,0));
x1=S_mulss(x1,x5);
x1=S_addss(x1,x0);
M32(esi,0)=x1[0];
esi=esi+0x8u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc7680;}
L1dc77de:;
x2=v_d(M32(ebp-0x3cu,0));
x3=v_d(M32(ebp-0x40u,0));
edx=M32(ebp,12);
ecx=M32(ebp-0x18u,0);
esi=M32(ebp-0x10u,0);
L1dc77f1:;
x1=x3;
M32(ebp-0x40u,0)=ecx;
x1=S_addss(x1,x3);
x3=v_d(M32(edi,4));
eax=(eax+edx*4);
M32(ebp-0x28u,0)=eax;
x0=x1;
x1=S_mulss(x1,v_d(M32(edi,4)));
x0=S_mulss(x0,v_d(M32(edi,8)));
x1=S_subss(x1,v_d(M32(edi,8)));
x3=S_subss(x3,x0);
M32(ebp-0x2cu,0)=x1[0];
M32(ebp-0x30u,0)=x3[0];
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dc79cb;}
L1dc782e:;
eax=(ecx+edx*2);
x0=x2;
x0=S_xorps(x0,MV(0x399a9d0u,0));
eax=eax+edx;
M32(ebp-0x34u,0)=x0[0];
eax=(eax*4+0x3f02bd4u);
M32(ebp-0x3cu,0)=eax;
eax=(ecx+edx*2);
edx=M32(ebp-0x3cu,0);
eax=(eax*4+0x3f02bd4u);
M32(ebp-0x8u,0)=eax;
eax=ecx;
ecx=M32(ebp-0x1cu,0);
L1dc7861:;
x3=v_d(M32(eax*4+0x3f02bd4u,0));
x4=v_d(M32(ecx,0));
x2=v_d(M32(eax*4+0x3f02bd0u,0));
x4=S_addss(x4,x3);
x3=S_subss(x3,v_d(M32(ecx,0)));
x5=v_d(M32(ecx-0x4u,0));
esi=M32(ebp-0x8u,0);
x5=S_addss(x5,x2);
x2=S_subss(x2,v_d(M32(ecx-0x4u,0)));
x1=v_d(M32(ebp-0x34u,0));
M32(ebp-0x3cu,0)=x3[0];
x6=v_d(M32(esi-0x4u,0));
x3=v_d(M32(edx-0x4u,0));
x7=v_d(M32(esi,0));
x3=S_addss(x3,x6);
x6=S_subss(x6,v_d(M32(edx-0x4u,0)));
esi=M32(ebp-0x4u,0);
M32(ebp-0x40u,0)=x2[0];
x2=x7;
x2=S_addss(x2,v_d(M32(edx,0)));
x7=S_subss(x7,v_d(M32(edx,0)));
x0=x3;
x0=S_addss(x0,x5);
x5=S_subss(x5,x3);
x3=v_d(M32(ebp-0x40u,0));
x3=S_subss(x3,x7);
x7=S_addss(x7,v_d(M32(ebp-0x40u,0)));
M32(eax*4+0x3f02bd0u,0)=x0[0];
x0=x2;
x0=S_addss(x0,x4);
x1=S_mulss(x1,x5);
x4=S_subss(x4,x2);
x2=v_d(M32(esi-0x4u,0));
esi=M32(ebp-0x8u,0);
M32(eax*4+0x3f02bd4u,0)=x0[0];
x0=x2;
eax=eax+0x2u;
x0=S_mulss(x0,x4);
x1=S_subss(x1,x0);
M32(esi-0x4u,0)=x1[0];
x1=x2;
esi=M32(ebp-0x4u,0);
x2=x6;
x1=S_mulss(x1,x5);
x5=v_d(M32(ebp-0x3cu,0));
x0=v_d(M32(esi,0));
x2=S_addss(x2,x5);
esi=M32(ebp-0x8u,0);
x5=S_subss(x5,x6);
x0=S_mulss(x0,x4);
x1=S_subss(x1,x0);
x0=v_d(M32(edi,8));
x0=S_mulss(x0,x2);
M32(esi,0)=x1[0];
esi=esi+0x8u;
x1=v_d(M32(edi,4));
x1=S_mulss(x1,x3);
M32(ebp-0x8u,0)=esi;
x1=S_subss(x1,x0);
x0=v_d(M32(edi,4));
x0=S_mulss(x0,x2);
M32(ecx-0x4u,0)=x1[0];
x1=v_d(M32(edi,8));
x1=S_mulss(x1,x3);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x2cu,0));
x0=S_mulss(x0,x5);
M32(ecx,0)=x1[0];
ecx=ecx+0x8u;
x1=v_d(M32(ebp-0x30u,0));
x1=S_mulss(x1,x7);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x2cu,0));
x0=S_mulss(x0,x7);
M32(edx-0x4u,0)=x1[0];
x1=v_d(M32(ebp-0x30u,0));
x1=S_mulss(x1,x5);
x1=S_addss(x1,x0);
M32(edx,0)=x1[0];
edx=edx+0x8u;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc7861;}
L1dc79c5:;
ecx=M32(ebp-0x18u,0);
esi=M32(ebp-0x10u,0);
L1dc79cb:;
edx=M32(ebp-0x44u,0);
eax=(edx+edx);
esi=(esi+edx*2);
ecx=ecx+eax;
edx=(eax*4);
M32(ebp-0x10u,0)=esi;
eax=M32(ebp-0x20u,0);
{u32 t=(ebp-0x14u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x1cu),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp,12);
eax=M32(eax+0x1402cu,0);
eax=eax+eax;
M32(ebp-0x18u,0)=ecx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc75f6;}
L1dc79ff:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_1dc7a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dc7a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
edx=0x2u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(ebx+0x1402cu,0);
eax=(esi+esi);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dc7a73;}
L1dc7a2e:;
esp-=4;M32(esp,0)=ecx;
CP(0x1dc7a34)g_esp=esp;eax=f_1dc6db0(ecx,0);esp+=8;
esi=M32(ebx+0x1402cu,0);
edx=0x8u;
eax=(esi+esi);
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dc7a73;}
L1dc7a47:;
edi=(edx+24);

L1dc7a50:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3f02bd0u;
ecx=ebx;
CP(0x1dc7a5d)g_esp=esp;eax=f_1dc7350(ecx,0);esp+=12;
esi=M32(ebx+0x1402cu,0);
edx=edi;
edi=(edx*4);
eax=(esi+esi);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc7a50;}
L1dc7a73:;
eax=(edx+edx);
eax=eax^esi;
{u32 a=eax,b=0x7fffffffu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dc7b86;}
L1dc7a83:;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dc7bf2;}
L1dc7a8d:;
eax=(edx+edx*2);
eax=(eax*4+0x3f02bd4u);
esi=(edx*4+0x3f02bd4u);
edi=(edx*8+0x3f02bd4u);

L1dc7ab0:;
x3=v_d(M32(ecx*4+0x3f02bd0u,0));
x7=v_d(M32(esi-0x4u,0));
x2=v_d(M32(ecx*4+0x3f02bd4u,0));
x7=S_addss(x7,x3);
x3=S_subss(x3,v_d(M32(esi-0x4u,0)));
x5=v_d(M32(edi-0x4u,0));
x6=v_d(M32(esi,0));
x4=v_d(M32(edi,0));
x6=S_addss(x6,x2);
x2=S_subss(x2,v_d(M32(esi,0)));
M32(ebp-0x4u,0)=x3[0];
x3=v_d(M32(eax-0x4u,0));
x3=S_addss(x3,x5);
x5=S_subss(x5,v_d(M32(eax-0x4u,0)));
M32(ebp-0x8u,0)=x2[0];
x2=x4;
x2=S_addss(x2,v_d(M32(eax,0)));
x4=S_subss(x4,v_d(M32(eax,0)));
x1=v_d(M32(ebp-0x8u,0));
x0=x3;
x0=S_addss(x0,x7);
x7=S_subss(x7,x3);
M32(ecx*4+0x3f02bd0u,0)=x0[0];
x0=x2;
x0=S_addss(x0,x6);
x6=S_subss(x6,x2);
M32(ecx*4+0x3f02bd4u,0)=x0[0];
ecx=ecx+0x2u;
x0=v_d(M32(ebp-0x4u,0));
x0=S_subss(x0,x4);
M32(edi-0x4u,0)=x7[0];
x4=S_addss(x4,v_d(M32(ebp-0x4u,0)));
M32(edi,0)=x6[0];
edi=edi+0x8u;
M32(esi-0x4u,0)=x0[0];
x0=x5;
x0=S_addss(x0,x1);
x1=S_subss(x1,x5);
M32(esi,0)=x0[0];
esi=esi+0x8u;
M32(eax-0x4u,0)=x4[0];
M32(eax,0)=x1[0];
eax=eax+0x8u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc7ab0;}
L1dc7b7d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1dc7b86:;
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dc7bf2;}
L1dc7b8c:;
ecx=(edx*4+0x3f02bd4u);


L1dc7ba0:;
x4=v_d(M32(eax*4+0x3f02bd0u,0));
x3=v_d(M32(ecx-0x4u,0));
x0=x4;
x1=v_d(M32(eax*4+0x3f02bd4u,0));
x0=S_addss(x0,x3);
x2=x1;
x4=S_subss(x4,x3);
x2=S_subss(x2,v_d(M32(ecx,0)));
M32(eax*4+0x3f02bd0u,0)=x0[0];
x1=S_addss(x1,v_d(M32(ecx,0)));
M32(eax*4+0x3f02bd4u,0)=x1[0];
eax=eax+0x2u;
M32(ecx-0x4u,0)=x4[0];
M32(ecx,0)=x2[0];
ecx=ecx+0x8u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc7ba0;}
L1dc7bf2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1dc7c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1dc7c00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx+0x1402cu,0);
edx=0x2u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=ecx;
eax=(esi+esi);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dc7c64;}
L1dc7c1e:;
esp-=4;M32(esp,0)=ecx;
CP(0x1dc7c24)g_esp=esp;eax=f_1dc6db0(ecx,0);esp+=8;
ecx=M32(ebp-0x4u,0);
edx=0x8u;
esi=M32(ecx+0x1402cu,0);
eax=(esi+esi);
{u32 a=eax,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dc7c64;}
L1dc7c3a:;
edi=(edx+24);

L1dc7c40:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x3f02bd0u;
CP(0x1dc7c4b)g_esp=esp;eax=f_1dc7350(ecx,0);esp+=12;
ecx=M32(ebp-0x4u,0);
edx=edi;
esi=M32(ecx+0x1402cu,0);
edi=(edx*4);
eax=(esi+esi);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc7c40;}
L1dc7c64:;
eax=(edx+edx);
eax=eax^esi;
{u32 a=eax,b=0x7fffffffu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1dc7d7d;}
L1dc7c74:;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dc7de8;}
L1dc7c7e:;
eax=(edx+edx*2);
eax=(eax*4+0x3f02bd4u);
esi=(edx*4+0x3f02bd4u);
edi=(edx*8+0x3f02bd4u);

L1dc7ca0:;
x3=v_d(M32(ecx*4+0x3f02bd0u,0));
x7=v_d(M32(esi-0x4u,0));
x0=v_d(M32(ecx*4+0x3f02bd4u,0));
x7=S_addss(x7,x3);
x3=S_subss(x3,v_d(M32(esi-0x4u,0)));
x2=v_d(M32(esi,0));
x6=x0;
x5=v_d(M32(edi-0x4u,0));
x6=S_xorps(x6,MV(0x399a9d0u,0));
x4=v_d(M32(edi,0));
x6=S_subss(x6,x2);
x2=S_subss(x2,x0);
M32(ebp-0x4u,0)=x3[0];
x3=v_d(M32(eax-0x4u,0));
x3=S_addss(x3,x5);
x5=S_subss(x5,v_d(M32(eax-0x4u,0)));
M32(ebp-0x8u,0)=x2[0];
x2=x4;
x2=S_addss(x2,v_d(M32(eax,0)));
x4=S_subss(x4,v_d(M32(eax,0)));
x0=x3;
x0=S_addss(x0,x7);
x7=S_subss(x7,x3);
M32(ecx*4+0x3f02bd0u,0)=x0[0];
x0=x6;
x0=S_subss(x0,x2);
x2=S_addss(x2,x6);
M32(ecx*4+0x3f02bd4u,0)=x0[0];
ecx=ecx+0x2u;
x0=v_d(M32(ebp-0x4u,0));
x0=S_subss(x0,x4);
M32(edi-0x4u,0)=x7[0];
x4=S_addss(x4,v_d(M32(ebp-0x4u,0)));
M32(edi,0)=x2[0];
edi=edi+0x8u;
M32(esi-0x4u,0)=x0[0];
x0=v_d(M32(ebp-0x8u,0));
x0=S_subss(x0,x5);
x5=S_addss(x5,v_d(M32(ebp-0x8u,0)));
M32(esi,0)=x0[0];
esi=esi+0x8u;
M32(eax-0x4u,0)=x4[0];
M32(eax,0)=x5[0];
eax=eax+0x8u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc7ca0;}
L1dc7d75:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
L1dc7d7d:;
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dc7de8;}
L1dc7d83:;
x5=v_d(M32(0x399a9d0u,0));
ecx=(edx*4+0x3f02bd4u);
L1dc7d92:;
x4=v_d(M32(eax*4+0x3f02bd0u,0));
x3=v_d(M32(ecx-0x4u,0));
x0=x4;
x1=v_d(M32(eax*4+0x3f02bd4u,0));
x0=S_addss(x0,x3);
x2=v_d(M32(ecx,0));
x4=S_subss(x4,x3);
x2=S_subss(x2,x1);
x1=S_xorps(x1,x5);
M32(eax*4+0x3f02bd0u,0)=x0[0];
x1=S_subss(x1,v_d(M32(ecx,0)));
M32(eax*4+0x3f02bd4u,0)=x1[0];
eax=eax+0x2u;
M32(ecx-0x4u,0)=x4[0];
M32(ecx,0)=x2[0];
ecx=ecx+0x8u;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc7d92;}
L1dc7de8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1dc7df0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1dc7df0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x14020u;
esi=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1dc7e00)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x8000u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3f02bd0u;
CP(0x1dc7e11)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x4000u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3efabd0u;
CP(0x1dc7e22)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x4000u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3f0ec60u;
CP(0x1dc7e33)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x4000u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3f0ac18u;
CP(0x1dc7e44)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x4000u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3efebd0u;
CP(0x1dc7e55)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x48u;
M32(esi+0x14024u,0)=0x0u;
M8(esi+0x14038u,0)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1dc7e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L1dc7e70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x68u;
eax=M32(ebp,28);
edx=M32(ebp,8);
x2=v_d(M32(0x399a940u,0));
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,104)=x1[0];
ecx=M32(ebp,20);
x1=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
edi=0;
M32(esp,36)=esi;
eax=(ecx+eax*4);
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc7efc;}
L1dc7ea5:;
ecx=M32(ebp,32);
edx=edx+0xfffffffcu;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
edi=(edx*4);

L1dc7ec0:;
x0=v_d(M32(eax,0));
eax=eax+ecx;
x0=S_andps(x0,x2);
x0=S_addss(x0,x1);
x1=v_d(M32(eax,0));
eax=eax+ecx;
x1=S_andps(x1,x2);
x1=S_addss(x1,x0);
x0=v_d(M32(eax,0));
eax=eax+ecx;
x0=S_andps(x0,x2);
x0=S_addss(x0,x1);
x1=v_d(M32(eax,0));
x1=S_andps(x1,x2);
eax=eax+ecx;
x1=S_addss(x1,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc7ec0;}
L1dc7ef9:;
edx=M32(ebp,8);
L1dc7efc:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dc7f25;}
L1dc7f00:;
ecx=M32(ebp,32);
edx=(ecx*4);
ecx=M32(ebp,8);
ecx=ecx-edi;

L1dc7f10:;
x0=v_d(M32(eax,0));
eax=eax+edx;
x0=S_andps(x0,x2);
x1=S_addss(x1,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc7f10;}
L1dc7f22:;
edx=M32(ebp,8);
L1dc7f25:;
x0=v_d(M32(0x398f80cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1dc7f65;}
L1dc7f32:;
eax=M32(ebp,24);
ecx=M32(ebp,28);
eax=(eax+ecx*4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dc905f;}
L1dc7f43:;
ecx=M32(ebp,32);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}

L1dc7f50:;
M32(eax,0)=0x0u;
eax=eax+ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc7f50;}
L1dc7f5d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;return eax;
L1dc7f65:;
ecx=M32(esi+0x1402cu,0);
eax=ecx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
x1=v_d(M32(ebp,16));
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(esp,32)=eax;
eax=ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(ebp,12);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1dc7f7e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0=v_d(ecx);
x0=S_cvtdq2ps(x0,x0);
ecx=ecx-eax;
M32(esp,40)=eax;
{u32 a=M32(esi+0x14024u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,28)=ecx;
x1=S_divss(x1,x0);
M32(ebp,16)=x1[0];
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
x1=S_mulss(x1,v_d(M32(0x3990980u,0)));
x1=S_divss(x1,x0);
M32(esp,20)=x1[0];
if((fa!=fb)){goto L1dc7fc3;}
L1dc7fbd:;
M32(esi+0x14024u,0)=ecx;
L1dc7fc3:;
{u8 a=M8(esi+0x14038u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1dc7fe9;}
L1dc7fcc:;
esp-=4;M32(esp,0)=0x4020u;
eax=(esi+0x8000u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dc7fdf)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(esi+0x14038u,0)=0x0u;
L1dc7fe9:;
eax=0;
M32(esp,96)=eax;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dc905f;}
L1dc7ff8:;

L1dc8000:;
ecx=M32(esi+0x14024u,0);
edx=eax;
edx=edx*M32(ebp,32);
eax=M32(ebp,20);
edi=M32(ebp,24);
edx=edx+M32(ebp,28);
eax=M32(eax+edx*4,0);
M32(esi+ecx*4,0)=eax;
eax=M32(esi+0x14024u,0);
ecx=M32(esp,28);
eax=eax-ecx;
eax=M32(esi+eax*4,16384);
M32(edi+edx*4,0)=eax;
{u32 t=(esi+0x14024u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(esi+0x1402cu,0);
edi=M32(esp,32);
{u32 a=M32(esi+0x14024u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc904d;}
L1dc804d:;
M32(esi+0x14024u,0)=ecx;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1dc808f;}
L1dc8059:;

L1dc8060:;
eax=M32(esi+0x14020u,0);
x0=v_d(M32(esi+ecx*4,0));
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
M32(ecx*8+0x3f02bd4u,0)=0x0u;
M32(ecx*8+0x3f02bd0u,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(esi+0x1402cu,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc8060;}
L1dc808f:;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1dc8098)g_esp=esp;eax=f_1dc6980(0,0);esp+=12;ecx=RG(ecx);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1dc80a0)g_esp=esp;eax=f_1dc7c00(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(ebp,12));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(ebp,16)));
x0=S_divss(x0,v_d(M32(0x3990980u,0)));
M32(esp,56)=x0[0];
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dc86bf;}
L1dc80c3:;
x2=v_d(M32(0x39907e8u,0));
esi=esi+0x8004u;
ecx=0x3f02bd4u;
M32(esp,60)=0x2u;
edi=0;
M32(esp,88)=ecx;
M32(esp,92)=esi;
M32(esp,24)=edi;
goto L1dc80f4;
L1dc80f0:;
edi=M32(esp,24);
L1dc80f4:;
x0=v_d(M32(ecx,12));
x4=v_d(M32(ecx,0));
x5=v_d(M32(ecx-0x4u,0));
x6=v_d(M32(ecx,4));
x3=v_d(M32(ecx,8));
M32(esp,76)=x0[0];
x0=v_d(M32(ecx,16));
M32(esp,72)=x0[0];
x0=v_d(M32(ecx,20));
M32(esp,84)=x0[0];
x0=v_d(M32(ecx,24));
M32(esp,80)=x0[0];
x0=(V){0,0,0,0};
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
M32(esp,104)=x5[0];
M32(esp,100)=x4[0];
M32(esp,68)=x6[0];
M32(esp,64)=x3[0];
if((!(da>db))){goto L1dc815d;}
L1dc8153:;
x1=v_d(M32(0x398fe6cu,0));
goto L1dc8165;
L1dc815d:;
x1=v_d(M32(0x3990f4cu,0));
L1dc8165:;
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dc8176;}
L1dc816e:;
M32(esp,16)=x0[0];
goto L1dc81dd;
L1dc8176:;
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dc8197;}
L1dc817f:;
x4=v_d(M32(0x398fc00u,0));
x1=S_mulss(x1,x2);
x1=S_mulss(x1,x4);
M32(esp,16)=x1[0];
goto L1dc81e5;
L1dc8197:;
x0=S_cvtps2pd(x0,x4);
M64(esp,48)=v_lo64(x0);
fp_push(MD(esp,48));
x0=S_cvtps2pd(x0,x5);
M64(esp,48)=v_lo64(x0);
fp_push(MD(esp,48));
SG(eax);SG(ebx);SG(ebp);CP(0x1dc81b6)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x2=v_d(M32(0x39907e8u,0));
x3=v_d(M32(esp,64));
x6=v_d(M32(esp,68));
MF(esp,48)=(float)ST(0);fp_pop();
x0=v_d(M32(esp,48));
M32(esp,16)=x0[0];
x0=(V){0,0,0,0};
L1dc81dd:;
x4=v_d(M32(0x398fc00u,0));
L1dc81e5:;
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1dc81f4;}
L1dc81ea:;
x1=v_d(M32(0x398fe6cu,0));
goto L1dc81fc;
L1dc81f4:;
x1=v_d(M32(0x3990f4cu,0));
L1dc81fc:;
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dc820d;}
L1dc8205:;
M32(esp,12)=x0[0];
goto L1dc8258;
L1dc820d:;
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dc8226;}
L1dc8216:;
x1=S_mulss(x1,x2);
x1=S_mulss(x1,x4);
M32(esp,12)=x1[0];
goto L1dc8258;
L1dc8226:;
x0=S_cvtps2pd(x0,x3);
M64(esp,48)=v_lo64(x0);
fp_push(MD(esp,48));
x0=S_cvtps2pd(x0,x6);
M64(esp,48)=v_lo64(x0);
fp_push(MD(esp,48));
SG(eax);SG(ebx);SG(ebp);CP(0x1dc8245)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
MF(esp,48)=(float)ST(0);fp_pop();
x0=v_d(M32(esp,48));
M32(esp,12)=x0[0];
x0=(V){0,0,0,0};
L1dc8258:;
x2=v_d(M32(esp,72));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1dc826d;}
L1dc8263:;
x1=v_d(M32(0x398fe6cu,0));
goto L1dc8275;
L1dc826d:;
x1=v_d(M32(0x3990f4cu,0));
L1dc8275:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dc8286;}
L1dc827e:;
M32(esp,44)=x0[0];
goto L1dc82e7;
L1dc8286:;
x3=v_d(M32(esp,76));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dc82b5;}
L1dc8295:;
x2=v_d(M32(0x39907e8u,0));
x5=v_d(M32(0x398fc00u,0));
x1=S_mulss(x1,x2);
x1=S_mulss(x1,x5);
M32(esp,44)=x1[0];
goto L1dc82f7;
L1dc82b5:;
x0=S_cvtps2pd(x0,x2);
M64(esp,48)=v_lo64(x0);
fp_push(MD(esp,48));
x0=S_cvtps2pd(x0,x3);
M64(esp,48)=v_lo64(x0);
fp_push(MD(esp,48));
SG(eax);SG(ebx);SG(ebp);CP(0x1dc82d4)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
MF(esp,48)=(float)ST(0);fp_pop();
x0=v_d(M32(esp,48));
M32(esp,44)=x0[0];
x0=(V){0,0,0,0};
L1dc82e7:;
x5=v_d(M32(0x398fc00u,0));
x2=v_d(M32(0x39907e8u,0));
L1dc82f7:;
x3=v_d(M32(esp,80));
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1dc830c;}
L1dc8302:;
x1=v_d(M32(0x398fe6cu,0));
goto L1dc8314;
L1dc830c:;
x1=v_d(M32(0x3990f4cu,0));
L1dc8314:;
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dc8322;}
L1dc831d:;
x1=(V){0,0,0,0};
goto L1dc8367;
L1dc8322:;
x4=v_d(M32(esp,84));
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1dc833b;}
L1dc8331:;
x1=S_mulss(x1,x2);
x1=S_mulss(x1,x5);
goto L1dc8367;
L1dc833b:;
x0=S_cvtps2pd(x0,x3);
M64(esp,48)=v_lo64(x0);
fp_push(MD(esp,48));
x0=S_cvtps2pd(x0,x4);
M64(esp,48)=v_lo64(x0);
fp_push(MD(esp,48));
SG(eax);SG(ebx);SG(ebp);CP(0x1dc835a)g_esp=esp;eax=f_26dff90(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
MF(esp,48)=(float)ST(0);fp_pop();
x1=v_d(M32(esp,48));
x0=(V){0,0,0,0};
L1dc8367:;
x2=v_d(M32(esp,104));
M32(esp,48)=x1[0];
x1=v_d(M32(esp,100));
x1=S_mulss(x1,x1);
x2=S_mulss(x2,x2);
x1=S_addss(x1,x2);
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1dc839b;}
L1dc8395:;
x0=S_sqrtsd(x0,x0);
goto L1dc83a0;
L1dc839b:;
g_x0=x0;CP(0x1dc83a0)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1dc83a0:;
x1=v_d(M32(esp,64));
x0=S_cvtsd2ss(x0,x0);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x0);
M32(edi+0x3f0ec60u,0)=x0[0];
x0=v_d(M32(esp,68));
x0=S_mulss(x0,x0);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1dc83e1;}
L1dc83db:;
x0=S_sqrtsd(x0,x0);
goto L1dc83e6;
L1dc83e1:;
g_x0=x0;CP(0x1dc83e6)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1dc83e6:;
x1=v_d(M32(esp,72));
x0=S_cvtsd2ss(x0,x0);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x0);
M32(edi+0x3f0ec64u,0)=x0[0];
x0=v_d(M32(esp,76));
x0=S_mulss(x0,x0);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1dc8427;}
L1dc8421:;
x0=S_sqrtsd(x0,x0);
goto L1dc842c;
L1dc8427:;
g_x0=x0;CP(0x1dc842c)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1dc842c:;
x1=v_d(M32(esp,80));
x0=S_cvtsd2ss(x0,x0);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x0);
M32(edi+0x3f0ec68u,0)=x0[0];
x0=v_d(M32(esp,84));
x0=S_mulss(x0,x0);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1dc846d;}
L1dc8467:;
x0=S_sqrtsd(x0,x0);
goto L1dc8472;
L1dc846d:;
g_x0=x0;CP(0x1dc8472)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1dc8472:;
ecx=M32(esp,60);
x1=v_d(M32(esp,20));
x0=S_cvtsd2ss(x0,x0);
eax=(ecx-0x1u);
x6=v_d(ecx);
x4=v_d(eax);
x0=S_addss(x0,x0);
eax=(ecx+1);
ecx=ecx+0xfffffffeu;
x4=S_cvtdq2ps(x4,x4);
M32(edi+0x3f0ec6cu,0)=x0[0];
x0=v_d(M32(0x399a9d0u,0));
x3=x4;
x2=v_d(ecx);
x3=S_mulss(x3,x1);
x6=S_cvtdq2ps(x6,x6);
x3=S_addss(x3,v_d(M32(esi,0)));
x7=v_d(eax);
x5=x6;
x5=S_mulss(x5,x1);
x7=S_cvtdq2ps(x7,x7);
x5=S_addss(x5,v_d(M32(esi,4)));
x7=S_mulss(x7,x1);
x3=S_xorps(x3,x0);
x2=S_cvtdq2ps(x2,x2);
x7=S_addss(x7,v_d(M32(esi,8)));
x5=S_xorps(x5,x0);
x1=x2;
x1=S_mulss(x1,v_d(M32(esp,20)));
x2=S_mulss(x2,v_d(M32(ebp,16)));
x1=S_addss(x1,v_d(M32(esi-0x4u,0)));
x7=S_xorps(x7,x0);
x1=S_xorps(x1,x0);
x0=v_d(M32(esp,16));
M32(esi-0x4u,0)=x0[0];
x1=S_addss(x1,x0);
x0=v_d(M32(esp,12));
M32(esi,0)=x0[0];
x3=S_addss(x3,x0);
x0=v_d(M32(esp,44));
M32(esi,4)=x0[0];
x5=S_addss(x5,x0);
x0=v_d(M32(esp,48));
M32(esi,8)=x0[0];
x7=S_addss(x7,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(0x398fb20u,0)));
esi=S_tt(v_f(x0));
x0=x3;
x0=S_mulss(x0,v_d(M32(0x398fb20u,0)));
edx=esi;
edx=edx&0x1u;
ecx=S_tt(v_f(x0));
x0=x5;
x0=S_mulss(x0,v_d(M32(0x398fb20u,0)));
edi=ecx;
M32(esp,104)=ecx;
edi=edi&0x1u;
ecx=S_tt(v_f(x0));
x0=x7;
x0=S_mulss(x0,v_d(M32(0x398fb20u,0)));
M32(esp,100)=ecx;
ecx=ecx&0x1u;
M32(esp,84)=ecx;
ecx=S_tt(v_f(x0));
M32(esp,80)=ecx;
ecx=ecx&0x1u;
M32(esp,76)=ecx;
ecx=esi;
ecx=ecx-edx;
edx=edx+esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){edx=ecx;}
ecx=M32(esp,24);
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x1=S_subss(x1,x0);
x1=S_mulss(x1,v_d(M32(esp,56)));
x1=S_addss(x1,x2);
M32(ecx+0x3efabd0u,0)=x1[0];
esi=M32(esp,104);
ecx=esi;
x2=v_d(M32(0x39907e8u,0));
ecx=ecx-edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
x1=v_d(M32(ebp,16));
x4=S_mulss(x4,x1);
edx=(edi+esi);
esi=M32(esp,100);
if(((i32)fr<0)){edx=ecx;}
x6=S_mulss(x6,x1);
ecx=esi;
edi=M32(esp,24);
x0=v_d(edx);
edx=M32(esp,84);
ecx=ecx-edx;
x0=S_cvtdq2ps(x0,x0);
edx=edx+esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
esi=M32(esp,80);
if(((i32)fr<0)){edx=ecx;}
ecx=esi;
x0=S_mulss(x0,x2);
x3=S_subss(x3,x0);
x0=v_d(edx);
edx=M32(esp,76);
ecx=ecx-edx;
x0=S_cvtdq2ps(x0,x0);
edx=edx+esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
esi=M32(esp,92);
if(((i32)fr<0)){edx=ecx;}
ecx=M32(esp,88);
ecx=ecx+0x20u;
esi=esi+0x10u;
x3=S_mulss(x3,v_d(M32(esp,56)));
M32(esp,88)=ecx;
x0=S_mulss(x0,x2);
M32(esp,92)=esi;
x3=S_addss(x3,x4);
x5=S_subss(x5,x0);
x0=v_d(edx);
x0=S_cvtdq2ps(x0,x0);
x5=S_mulss(x5,v_d(M32(esp,56)));
x0=S_mulss(x0,x2);
x5=S_addss(x5,x6);
M32(edi+0x3efabd4u,0)=x3[0];
x7=S_subss(x7,x0);
x0=v_d(eax);
eax=M32(esp,60);
x0=S_cvtdq2ps(x0,x0);
eax=eax+0x4u;
M32(esp,60)=eax;
eax=eax+0xfffffffeu;
M32(edi+0x3efabd8u,0)=x5[0];
x7=S_mulss(x7,v_d(M32(esp,56)));
x0=S_mulss(x0,x1);
x7=S_addss(x7,x0);
M32(edi+0x3efabdcu,0)=x7[0];
edi=edi+0x10u;
M32(esp,24)=edi;
edi=M32(esp,32);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dc80f0;}
L1dc86bb:;
esi=M32(esp,36);
L1dc86bf:;
eax=M32(esi+0x1402cu,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3efebd0u;
CP(0x1dc86d5)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi+0x1402cu,0);
esp=esp+0xcu;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3f0ac18u;
CP(0x1dc86ee)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1dc8e96;}
L1dc86fb:;
x1=v_d(M32(0x398fc00u,0));
x2=v_d(M32(esp,108));

L1dc8710:;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x2);
x0=S_addss(x0,x1);
ecx=S_tt(v_f(x0));
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1dc8757;}
L1dc8727:;
x0=x2;
x0=S_mulss(x0,v_d(M32(eax*4+0x3efabd0u,0)));
M32(ecx*4+0x3f0ac18u,0)=x0[0];
x0=v_d(M32(eax*4+0x3f0ec60u,0));
x0=S_addss(x0,v_d(M32(ecx*4+0x3efebd0u,0)));
M32(ecx*4+0x3efebd0u,0)=x0[0];
L1dc8757:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dc8710;}
L1dc875c:;
x0=v_d(M32(ebp,12));
edi=(esi+0xa014u);
x7=v_d(M32(0x3990980u,0));
edx=0x2u;
x0=S_cvtdq2ps(x0,x0);
ecx=0;
M32(esp,88)=edx;
M32(esp,12)=0x3f02bdcu;
M32(esp,16)=ecx;
x6=x7;
x5=v_d(M32(0x398fa70u,0));
x6=S_divss(x6,x0);
M32(esp,100)=x6[0];

L1dc87a0:;
x4=v_d(M32(ecx+0x3f0ac18u,0));
eax=(edx-0x2u);
x3=v_d(M32(ebp,16));
x0=(V){0,0,0,0};
x4=S_divss(x4,x3);
x0=S_cvtsi2ss(x0,(i32)eax);
eax=(edx-0x1u);
x4=S_subss(x4,x0);
x0=S_mulss(x0,v_d(M32(esp,20)));
x4=S_mulss(x4,x6);
x4=S_addss(x4,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
eax=(edx+1);
x4=S_addss(x4,v_d(M32(edi-0x4u,0)));
M32(edi-0x4u,0)=x4[0];
x1=v_d(M32(ecx+0x3f0ac1cu,0));
x1=S_divss(x1,x3);
x1=S_subss(x1,x0);
x0=S_mulss(x0,v_d(M32(esp,20)));
x1=S_mulss(x1,x6);
x1=S_addss(x1,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)edx);
x1=S_addss(x1,v_d(M32(edi,0)));
M32(edi,0)=x1[0];
x2=v_d(M32(ecx+0x3f0ac20u,0));
x2=S_divss(x2,x3);
x2=S_subss(x2,x0);
x0=S_mulss(x0,v_d(M32(esp,20)));
x2=S_mulss(x2,x6);
x2=S_addss(x2,x0);
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x2=S_addss(x2,v_d(M32(edi,4)));
M32(edi,4)=x2[0];
x3=v_d(M32(ecx+0x3f0ac24u,0));
x3=S_divss(x3,v_d(M32(ebp,16)));
x3=S_subss(x3,x0);
x0=S_mulss(x0,v_d(M32(esp,20)));
x3=S_mulss(x3,x6);
x6=v_d(M32(0x39907e8u,0));
{double a=v_f(x4),b=v_f(x6);da=a;db=b;}
x3=S_addss(x3,x0);
x3=S_addss(x3,v_d(M32(edi,8)));
M32(edi,8)=x3[0];
if((da>db)){goto L1dc8883;}
L1dc8876:;
x0=v_d(M32(0x3991078u,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L1dc88aa;}
L1dc8883:;
x0=x4;
x0=S_mulss(x0,x5);
eax=S_tt(v_f(x0));
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x7);
x4=S_subss(x4,x0);
x0=v_d(M32(0x3991078u,0));
M32(edi-0x4u,0)=x4[0];
L1dc88aa:;
{double a=v_f(x1),b=v_f(x6);da=a;db=b;}
if((da>db)){goto L1dc88b4;}
L1dc88af:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1dc88da;}
L1dc88b4:;
x0=x1;
x0=S_mulss(x0,x5);
eax=S_tt(v_f(x0));
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x7);
x1=S_subss(x1,x0);
x0=v_d(M32(0x3991078u,0));
M32(edi,0)=x1[0];
L1dc88da:;
{double a=v_f(x2),b=v_f(x6);da=a;db=b;}
if((da>db)){goto L1dc88e4;}
L1dc88df:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1dc890b;}
L1dc88e4:;
x0=x2;
x0=S_mulss(x0,x5);
eax=S_tt(v_f(x0));
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x7);
x2=S_subss(x2,x0);
x0=v_d(M32(0x3991078u,0));
M32(edi,4)=x2[0];
L1dc890b:;
{double a=v_f(x3),b=v_f(x6);da=a;db=b;}
if((da>db)){goto L1dc8915;}
L1dc8910:;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1dc8934;}
L1dc8915:;
x0=x3;
x0=S_mulss(x0,x5);
eax=S_tt(v_f(x0));
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x7);
x3=S_subss(x3,x0);
M32(edi,8)=x3[0];
L1dc8934:;
x6=v_d(M32(edi-0x4u,0));
x6=S_mulss(x6,x5);
x1=S_mulss(x1,x5);
x0=x6;
x2=S_mulss(x2,x5);
x0=S_mulss(x0,v_d(M32(0x3990dacu,0)));
x3=S_mulss(x3,x5);
eax=S_tt(v_f(x0));
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
eax=eax&0x7fffu;
ecx=eax;
M32(esp,92)=eax;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
switch(ecx){case 0:goto L1dc8972;case 1:goto L1dc898c;case 2:goto L1dc89b0;case 3:goto L1dc89d5;case 4:goto L1dc8a41;case 5:goto L1dc8a52;case 6:goto L1dc8a6d;case 7:goto L1dc8a89;case 8:goto L1dc8ad9;case 9:goto L1dc8aea;case 10:goto L1dc8b05;case 11:goto L1dc8b21;case 12:goto L1dc8b82;case 13:goto L1dc8b93;case 14:goto L1dc8bb2;case 15:goto L1dc8bd2;case 16:goto L1dc8c29;case 17:goto L1dc8c3a;case 18:goto L1dc8c51;case 19:goto L1dc8c69;case 20:goto L1dc8ccb;case 21:goto L1dc8cdc;case 22:goto L1dc8cfb;case 23:goto L1dc8d1b;case 24:goto L1dc8d69;case 25:goto L1dc8d7a;case 26:goto L1dc8d91;case 27:goto L1dc8da9;case 28:goto L1dc8e07;case 29:goto L1dc8e0d;case 30:goto L1dc8e28;case 31:goto L1dc8e44;default:BADJMP(0x1dc896b,ecx);}
L1dc8972:;
eax=M32(esi+0x14034u,0);
x4=(V){0,0,0,0};
ecx=M32(esp,92);
x0=v_d(M32(eax+ecx*4,0));
M32(esp,24)=x0[0];
goto L1dc89f2;
L1dc898c:;
ecx=0x3fffu;
x4=(V){0,0,0,0};
ecx=ecx-eax;
eax=M32(esi+0x14034u,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(esp,24)=x0[0];
goto L1dc89f2;
L1dc89b0:;
eax=M32(esi+0x14034u,0);
x4=(V){0,0,0,0};
ecx=M32(esp,92);
x0=v_d(M32(eax+ecx*4-0x10000u,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
M32(esp,24)=x0[0];
goto L1dc89f2;
L1dc89d5:;
ecx=0x7fffu;
x4=(V){0,0,0,0};
ecx=ecx-eax;
eax=M32(esi+0x14034u,0);
x0=v_d(M32(eax+ecx*4,0));
M32(esp,24)=x0[0];
goto L1dc89f2;
L1dc89f2:;
eax=M32(esp,16);
x6=S_subss(x6,v_d(M32(0x398fae0u,0)));
x0=v_d(M32(eax+0x3efebd0u,0));
eax=M32(esp,12);
x6=S_mulss(x6,v_d(M32(0x3990dacu,0)));
M32(esp,104)=x0[0];
x0=S_mulss(x0,v_d(M32(esp,24)));
M32(eax-0xcu,0)=x0[0];
eax=S_tt(v_f(x6));
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
eax=eax&0x7fffu;
ecx=eax;
M32(esp,92)=eax;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
switch(ecx){case 0:goto L1dc8a41;case 1:goto L1dc8a52;case 2:goto L1dc8a6d;case 3:goto L1dc8a89;case 4:goto L1dc8ad9;case 5:goto L1dc8aea;case 6:goto L1dc8b05;case 7:goto L1dc8b21;case 8:goto L1dc8b82;case 9:goto L1dc8b93;case 10:goto L1dc8bb2;case 11:goto L1dc8bd2;case 12:goto L1dc8c29;case 13:goto L1dc8c3a;case 14:goto L1dc8c51;case 15:goto L1dc8c69;case 16:goto L1dc8ccb;case 17:goto L1dc8cdc;case 18:goto L1dc8cfb;case 19:goto L1dc8d1b;case 20:goto L1dc8d69;case 21:goto L1dc8d7a;case 22:goto L1dc8d91;case 23:goto L1dc8da9;case 24:goto L1dc8e07;case 25:goto L1dc8e0d;case 26:goto L1dc8e28;case 27:goto L1dc8e44;default:BADJMP(0x1dc8a3a,ecx);}
L1dc8a41:;
eax=M32(esi+0x14034u,0);
ecx=M32(esp,92);
x0=v_d(M32(eax+ecx*4,0));
goto L1dc8a9d;
L1dc8a52:;
ecx=0x3fffu;
ecx=ecx-eax;
eax=M32(esi+0x14034u,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
goto L1dc8a9d;
L1dc8a6d:;
eax=M32(esi+0x14034u,0);
ecx=M32(esp,92);
x0=v_d(M32(eax+ecx*4-0x10000u,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
goto L1dc8a9d;
L1dc8a89:;
ecx=0x7fffu;
ecx=ecx-eax;
eax=M32(esi+0x14034u,0);
x0=v_d(M32(eax+ecx*4,0));
goto L1dc8a9d;
L1dc8a9d:;
x6=v_d(M32(esp,104));
eax=M32(esp,12);
x6=S_mulss(x6,x0);
x0=x1;
x0=S_mulss(x0,v_d(M32(0x3990dacu,0)));
M32(eax-0x8u,0)=x6[0];
eax=S_tt(v_f(x0));
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
eax=eax&0x7fffu;
ecx=eax;
M32(esp,92)=eax;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
switch(ecx){case 0:goto L1dc8ad9;case 1:goto L1dc8aea;case 2:goto L1dc8b05;case 3:goto L1dc8b21;case 4:goto L1dc8b82;case 5:goto L1dc8b93;case 6:goto L1dc8bb2;case 7:goto L1dc8bd2;case 8:goto L1dc8c29;case 9:goto L1dc8c3a;case 10:goto L1dc8c51;case 11:goto L1dc8c69;case 12:goto L1dc8ccb;case 13:goto L1dc8cdc;case 14:goto L1dc8cfb;case 15:goto L1dc8d1b;case 16:goto L1dc8d69;case 17:goto L1dc8d7a;case 18:goto L1dc8d91;case 19:goto L1dc8da9;case 20:goto L1dc8e07;case 21:goto L1dc8e0d;case 22:goto L1dc8e28;case 23:goto L1dc8e44;default:BADJMP(0x1dc8ad2,ecx);}
L1dc8ad9:;
eax=M32(esi+0x14034u,0);
ecx=M32(esp,92);
x6=v_d(M32(eax+ecx*4,0));
goto L1dc8b35;
L1dc8aea:;
ecx=0x3fffu;
ecx=ecx-eax;
eax=M32(esi+0x14034u,0);
x6=v_d(M32(eax+ecx*4,0));
x6=S_xorps(x6,MV(0x399a9d0u,0));
goto L1dc8b35;
L1dc8b05:;
eax=M32(esi+0x14034u,0);
ecx=M32(esp,92);
x6=v_d(M32(eax+ecx*4-0x10000u,0));
x6=S_xorps(x6,MV(0x399a9d0u,0));
goto L1dc8b35;
L1dc8b21:;
ecx=0x7fffu;
ecx=ecx-eax;
eax=M32(esi+0x14034u,0);
x6=v_d(M32(eax+ecx*4,0));
goto L1dc8b35;
L1dc8b35:;
eax=M32(esp,16);
x1=S_subss(x1,v_d(M32(0x398fae0u,0)));
x0=v_d(M32(eax+0x3efebd4u,0));
eax=M32(esp,12);
x1=S_mulss(x1,v_d(M32(0x3990dacu,0)));
M32(esp,104)=x0[0];
x0=S_mulss(x0,x6);
M32(eax-0x4u,0)=x0[0];
eax=S_tt(v_f(x1));
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
eax=eax&0x7fffu;
ecx=eax;
M32(esp,92)=eax;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
switch(ecx){case 0:goto L1dc8b82;case 1:goto L1dc8b93;case 2:goto L1dc8bb2;case 3:goto L1dc8bd2;case 4:goto L1dc8c29;case 5:goto L1dc8c3a;case 6:goto L1dc8c51;case 7:goto L1dc8c69;case 8:goto L1dc8ccb;case 9:goto L1dc8cdc;case 10:goto L1dc8cfb;case 11:goto L1dc8d1b;case 12:goto L1dc8d69;case 13:goto L1dc8d7a;case 14:goto L1dc8d91;case 15:goto L1dc8da9;case 16:goto L1dc8e07;case 17:goto L1dc8e0d;case 18:goto L1dc8e28;case 19:goto L1dc8e44;default:BADJMP(0x1dc8b7b,ecx);}
L1dc8b82:;
eax=M32(esi+0x14034u,0);
ecx=M32(esp,92);
x0=v_d(M32(eax+ecx*4,0));
goto L1dc8be6;
L1dc8b93:;
x6=v_d(M32(0x399a9d0u,0));
ecx=0x3fffu;
ecx=ecx-eax;
eax=M32(esi+0x14034u,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_xorps(x0,x6);
goto L1dc8bee;
L1dc8bb2:;
eax=M32(esi+0x14034u,0);
ecx=M32(esp,92);
x6=v_d(M32(0x399a9d0u,0));
x0=v_d(M32(eax+ecx*4-0x10000u,0));
x0=S_xorps(x0,x6);
goto L1dc8bee;
L1dc8bd2:;
ecx=0x7fffu;
ecx=ecx-eax;
eax=M32(esi+0x14034u,0);
x0=v_d(M32(eax+ecx*4,0));
goto L1dc8be6;
L1dc8be6:;
x6=v_d(M32(0x399a9d0u,0));
L1dc8bee:;
x1=v_d(M32(esp,104));
eax=M32(esp,12);
x1=S_mulss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(0x3990dacu,0)));
M32(eax,0)=x1[0];
eax=S_tt(v_f(x0));
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
eax=eax&0x7fffu;
ecx=eax;
M32(esp,92)=eax;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
switch(ecx){case 0:goto L1dc8c29;case 1:goto L1dc8c3a;case 2:goto L1dc8c51;case 3:goto L1dc8c69;case 4:goto L1dc8ccb;case 5:goto L1dc8cdc;case 6:goto L1dc8cfb;case 7:goto L1dc8d1b;case 8:goto L1dc8d69;case 9:goto L1dc8d7a;case 10:goto L1dc8d91;case 11:goto L1dc8da9;case 12:goto L1dc8e07;case 13:goto L1dc8e0d;case 14:goto L1dc8e28;case 15:goto L1dc8e44;default:BADJMP(0x1dc8c22,ecx);}
L1dc8c29:;
eax=M32(esi+0x14034u,0);
ecx=M32(esp,92);
x1=v_d(M32(eax+ecx*4,0));
goto L1dc8c7d;
L1dc8c3a:;
ecx=0x3fffu;
ecx=ecx-eax;
eax=M32(esi+0x14034u,0);
x1=v_d(M32(eax+ecx*4,0));
x1=S_xorps(x1,x6);
goto L1dc8c7d;
L1dc8c51:;
eax=M32(esi+0x14034u,0);
ecx=M32(esp,92);
x1=v_d(M32(eax+ecx*4-0x10000u,0));
x1=S_xorps(x1,x6);
goto L1dc8c7d;
L1dc8c69:;
ecx=0x7fffu;
ecx=ecx-eax;
eax=M32(esi+0x14034u,0);
x1=v_d(M32(eax+ecx*4,0));
goto L1dc8c7d;
L1dc8c7d:;
eax=M32(esp,16);
x2=S_subss(x2,v_d(M32(0x398fae0u,0)));
x6=v_d(M32(eax+0x3efebd8u,0));
eax=M32(esp,12);
x0=x6;
x0=S_mulss(x0,x1);
x1=v_d(M32(0x3990dacu,0));
x2=S_mulss(x2,x1);
M32(eax,4)=x0[0];
eax=S_tt(v_f(x2));
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
eax=eax&0x7fffu;
ecx=eax;
M32(esp,92)=eax;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
switch(ecx){case 0:goto L1dc8ccb;case 1:goto L1dc8cdc;case 2:goto L1dc8cfb;case 3:goto L1dc8d1b;case 4:goto L1dc8d69;case 5:goto L1dc8d7a;case 6:goto L1dc8d91;case 7:goto L1dc8da9;case 8:goto L1dc8e07;case 9:goto L1dc8e0d;case 10:goto L1dc8e28;case 11:goto L1dc8e44;default:BADJMP(0x1dc8cc4,ecx);}
L1dc8ccb:;
eax=M32(esi+0x14034u,0);
ecx=M32(esp,92);
x0=v_d(M32(eax+ecx*4,0));
goto L1dc8d2f;
L1dc8cdc:;
x2=v_d(M32(0x399a9d0u,0));
ecx=0x3fffu;
ecx=ecx-eax;
eax=M32(esi+0x14034u,0);
x0=v_d(M32(eax+ecx*4,0));
x0=S_xorps(x0,x2);
goto L1dc8d37;
L1dc8cfb:;
eax=M32(esi+0x14034u,0);
ecx=M32(esp,92);
x2=v_d(M32(0x399a9d0u,0));
x0=v_d(M32(eax+ecx*4-0x10000u,0));
x0=S_xorps(x0,x2);
goto L1dc8d37;
L1dc8d1b:;
ecx=0x7fffu;
ecx=ecx-eax;
eax=M32(esi+0x14034u,0);
x0=v_d(M32(eax+ecx*4,0));
goto L1dc8d2f;
L1dc8d2f:;
x2=v_d(M32(0x399a9d0u,0));
L1dc8d37:;
eax=M32(esp,12);
x6=S_mulss(x6,x0);
x0=x3;
x0=S_mulss(x0,x1);
M32(eax,8)=x6[0];
eax=S_tt(v_f(x0));
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
eax=eax&0x7fffu;
ecx=eax;
M32(esp,92)=eax;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
switch(ecx){case 0:goto L1dc8d69;case 1:goto L1dc8d7a;case 2:goto L1dc8d91;case 3:goto L1dc8da9;case 4:goto L1dc8e07;case 5:goto L1dc8e0d;case 6:goto L1dc8e28;case 7:goto L1dc8e44;default:BADJMP(0x1dc8d62,ecx);}
L1dc8d69:;
eax=M32(esi+0x14034u,0);
ecx=M32(esp,92);
x1=v_d(M32(eax+ecx*4,0));
goto L1dc8dbd;
L1dc8d7a:;
ecx=0x3fffu;
ecx=ecx-eax;
eax=M32(esi+0x14034u,0);
x1=v_d(M32(eax+ecx*4,0));
x1=S_xorps(x1,x2);
goto L1dc8dbd;
L1dc8d91:;
eax=M32(esi+0x14034u,0);
ecx=M32(esp,92);
x1=v_d(M32(eax+ecx*4-0x10000u,0));
x1=S_xorps(x1,x2);
goto L1dc8dbd;
L1dc8da9:;
ecx=0x7fffu;
ecx=ecx-eax;
eax=M32(esi+0x14034u,0);
x1=v_d(M32(eax+ecx*4,0));
goto L1dc8dbd;
L1dc8dbd:;
eax=M32(esp,16);
x3=S_subss(x3,v_d(M32(0x398fae0u,0)));
x2=v_d(M32(eax+0x3efebdcu,0));
eax=M32(esp,12);
x0=x2;
x3=S_mulss(x3,v_d(M32(0x3990dacu,0)));
x0=S_mulss(x0,x1);
M32(eax,12)=x0[0];
eax=S_tt(v_f(x3));
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
eax=eax&0x7fffu;
ecx=eax;
M32(esp,92)=eax;
{u32 n=13;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
switch(ecx){case 0:goto L1dc8e07;case 1:goto L1dc8e0d;case 2:goto L1dc8e28;case 3:goto L1dc8e44;default:BADJMP(0x1dc8e00,ecx);}
L1dc8e07:;
ecx=M32(esp,92);
goto L1dc8e4b;
L1dc8e0d:;
ecx=0x3fffu;
ecx=ecx-eax;
eax=M32(esi+0x14034u,0);
x4=v_d(M32(eax+ecx*4,0));
x4=S_xorps(x4,MV(0x399a9d0u,0));
goto L1dc8e56;
L1dc8e28:;
eax=M32(esi+0x14034u,0);
ecx=M32(esp,92);
x4=v_d(M32(eax+ecx*4-0x10000u,0));
x4=S_xorps(x4,MV(0x399a9d0u,0));
goto L1dc8e56;
L1dc8e44:;
ecx=0x7fffu;
ecx=ecx-eax;
L1dc8e4b:;
eax=M32(esi+0x14034u,0);
x4=v_d(M32(eax+ecx*4,0));
L1dc8e56:;
eax=M32(esp,12);
edi=edi+0x10u;
edx=M32(esp,88);
ecx=M32(esp,16);
edx=edx+0x4u;
x6=v_d(M32(esp,100));
ecx=ecx+0x10u;
x4=S_mulss(x4,x2);
M32(esp,16)=ecx;
M32(esp,88)=edx;
M32(eax,16)=x4[0];
eax=eax+0x20u;
M32(esp,12)=eax;
eax=(edx-0x2u);
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dc87a0;}
L1dc8e96:;
ecx=M32(esi+0x1402cu,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(ecx-0x8u);
esp-=4;M32(esp,0)=eax;
eax=(ecx+0x3f02bd8u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1dc8eb1)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi+0x1402cu,0);
esp=esp+0xcu;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3f02bd0u;
CP(0x1dc8ec7)g_esp=esp;eax=f_1dc6710(0,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1dc8ecf)g_esp=esp;eax=f_1dc7a10(ecx,0);esp+=8;
edi=0;
{u32 a=M32(esi+0x1402cu,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1dc8f1f;}
L1dc8ed9:;
eax=0xffff3fe0u;
edx=(esi+0xc020u);
eax=eax-esi;
M32(esp,104)=eax;

L1dc8ef0:;
ecx=(eax+edx);
eax=M32(esi+0x14020u,0);
x0=v_d(M32(ecx+eax,0));
x0=S_mulss(x0,v_d(M32(edi*8+0x3f02bd0u,0)));
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(esp,104);
x0=S_addss(x0,v_d(M32(edx,0)));
M32(edx,0)=x0[0];
edx=edx+0x4u;
{u32 a=edi,b=M32(esi+0x1402cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc8ef0;}
L1dc8f1f:;
edx=M32(esp,40);
eax=0;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc8f76;}
L1dc8f2a:;
edx=edx+0xfffffffcu;
ecx=(esi+16384);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
eax=(edx*4);
M32(esp,104)=eax;
L1dc8f42:;
eax=M32(ecx+0x8020u,0);
ecx=(ecx+16);
M32(ecx-0x10u,0)=eax;
eax=M32(ecx+0x8014u,0);
M32(ecx-0xcu,0)=eax;
eax=M32(ecx+0x8018u,0);
M32(ecx-0x8u,0)=eax;
eax=M32(ecx+0x801cu,0);
M32(ecx-0x4u,0)=eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc8f42;}
L1dc8f6e:;
eax=M32(esp,104);
edx=M32(esp,40);
L1dc8f76:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dc8f92;}
L1dc8f7a:;
edi=(eax+4096);
ecx=edx;
edi=(esi+edi*4);
esi=(esi+eax*4);
esi=esi+0xc020u;
ecx=ecx-eax;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
L1dc8f92:;
eax=M32(esp,28);
esi=(edx*4);
ecx=M32(esp,36);
edi=(eax*4);
eax=(ecx+0xc020u);
eax=eax+esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(ecx+0xc020u);
esp-=4;M32(esp,0)=eax;
CP(0x1dc8fbe)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
esp-=4;M32(esp,0)=esi;
esi=M32(esp,40);
esp-=4;M32(esp,0)=0x0u;
eax=(esi+0xc020u);
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
CP(0x1dc8fd6)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,40);
esp=esp+0xcu;
edi=0;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc9030;}
L1dc8fe4:;
eax=M32(esp,40);
ecx=(esi+8);
eax=eax+0x2u;
edx=(esi+eax*4);
eax=M32(esp,28);
eax=eax+0xfffffffcu;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
esi=eax;
edi=(eax*4);
L1dc9005:;
eax=M32(edx-0x8u,0);
ecx=(ecx+16);
M32(ecx-0x18u,0)=eax;
edx=(edx+16);
eax=M32(edx-0x14u,0);
M32(ecx-0x14u,0)=eax;
eax=M32(edx-0x10u,0);
M32(ecx-0x10u,0)=eax;
eax=M32(edx-0xcu,0);
M32(ecx-0xcu,0)=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1dc9005;}
L1dc9028:;
esi=M32(esp,36);
edx=M32(esp,28);
L1dc9030:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1dc904d;}
L1dc9034:;
eax=M32(esp,40);
eax=eax+edi;
ecx=(esi+eax*4);

L1dc9040:;
eax=M32(ecx,0);
ecx=(ecx+4);
M32(esi+edi*4,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc9040;}
L1dc904d:;
eax=M32(esp,96);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,96)=eax;
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1dc8000;}
L1dc905f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;return eax;
}
