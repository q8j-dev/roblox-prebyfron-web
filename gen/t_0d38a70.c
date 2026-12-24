#include "web.h"
u32 f_6e3df0(u32,u32);
u32 f_6fb5e0(u32,u32);
u32 f_6fd0b0(u32,u32);
u32 f_704710(u32,u32);
u32 f_718840(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719a00(u32,u32);
u32 f_72c550(u32,u32);
u32 f_7efcb0(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_7fe980(u32,u32);
u32 f_828460(u32,u32);
u32 f_8823b0(u32,u32);
u32 f_8fefc0(u32,u32);
u32 f_b16dd0(u32,u32);
u32 f_b3ca70(u32,u32);
u32 f_b3ce10(u32,u32);
u32 f_b40510(u32,u32);
u32 f_b40560(u32,u32);
u32 f_b40660(u32,u32);
u32 f_b408b0(u32,u32);
u32 f_b40bc0(u32,u32);
u32 f_c0fbf0(u32,u32);
u32 f_c12520(u32,u32);
u32 f_c15f60(u32,u32);
u32 f_c45af0(u32,u32);
u32 f_c47610(u32,u32);
u32 f_c47d60(u32,u32);
u32 f_d23e20(u32,u32);
u32 f_d25d70(u32,u32);
u32 f_d27340(u32,u32);
u32 f_d273c0(u32,u32);
u32 f_d275a0(u32,u32);
u32 f_d2e460(u32,u32);
u32 f_d3eee0(u32,u32);
u32 f_d3ef40(u32,u32);
u32 f_d3f220(u32,u32);
u32 f_d3f3f0(u32,u32);
u32 f_d3f460(u32,u32);
u32 f_d3f620(u32,u32);
u32 f_d3f7f0(u32,u32);
u32 f_d3f8a0(u32,u32);
u32 f_d3fb00(u32,u32);
u32 f_dec230(u32,u32);
u32 f_141e110(u32,u32);
u32 f_1443080(u32,u32);
u32 f_1443900(u32,u32);
u32 f_1443eb0(u32,u32);
u32 f_1458130(u32,u32);
u32 f_1458c30(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc3060(u32,u32);
u32 f_1cc6540(u32,u32);
u32 f_1cd7ff0(u32,u32);
u32 f_1cef570(u32,u32);
u32 f_268860d(u32,u32);
u32 f_269d019(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269d890(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_d38a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld38a70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xd8u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,64)=edx;
eax=M32(eax,28);
M32(esp,60)=ecx;
eax=M32(eax,8);
eax=M32(eax,1888);
M32(esp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld38aac;}
Ld38a9c:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,1332));
M8(esp,15)=(u8)ecx;
ecx=M32(esp,60);
goto Ld38ab1;
Ld38aac:;
M8(esp,15)=0x0u;
Ld38ab1:;
eax=0;
M32(esp,56)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld39202;}
Ld38abf:;
x2=v_d(M32(0x398fe6cu,0));

Ld38ad0:;
eax=M32(ecx+eax*4,0);
x1=x2;
M32(esp,28)=eax;
edx=M32(eax,36);
ecx=M32(eax,32);
esi=M32(eax,40);
edi=edx*0x70u;
M32(esp,52)=ecx;
M32(esp,100)=esi;
M32(esp,96)=edx;
edi=edi+M32(ecx,212);
ecx=(edx+edx*2);
M32(esp,48)=edi;
M32(esp,88)=edi;
edi=M32(esp,52);
M32(esp,104)=edi;
eax=M32(edi,224);
eax=(eax+ecx*8);
ecx=M32(esp,28);
M32(esp,92)=eax;
M32(esp,108)=ecx;
eax=M32(ecx,84);
edi=M32(eax,4);
eax=M32(ecx,76);
M32(esp,24)=edi;
esi=M32(edi,196);
x0=v_q(M64(eax,176));
x1=S_subss(x1,v_d(M32(eax,172)));
ecx=M32(eax,184);
M64(esp,112)=v_lo64(x0);
x0=x2;
x0=S_subss(x0,v_d(M32(eax,168)));
eax=(esi+48);
M32(esp,32)=ecx;
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
x1=S_mulss(x1,x0);
esi=esi&eax;
ecx=esi;
x0=x2;
x0=S_subss(x0,x1);
x1=x2;
x1=S_subss(x1,x0);
M32(esp,36)=x1[0];
CP(0xd38b86)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(esi+168);
M32(esp,8)=eax;
eax=M32(edi,196);
x0=v_q(M64(eax,488));
ecx=M32(eax,496);
eax=M16(eax,536);
M64(esp,80)=v_lo64(x0);
edi=eax;
M64(esp,68)=v_lo64(x0);
esi=eax;
M32(esp,44)=ecx;
M32(esp,76)=ecx;
if((fa==fb)){goto Ld38c58;}
Ld38bce:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42cd8a0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld39208;}
Ld38be7:;
edx=M32(esp,24);
eax=M32(edx,76);
ecx=(eax+152);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld38bfd;}
Ld38bf8:;
ecx=0x3d1e240u;
Ld38bfd:;
eax=M32(edx,196);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,20);
eax=M16(eax,536);
esp-=4;M32(esp,0)=eax;
M32(esp,48)=eax;
CP(0xd38c19)g_esp=esp;eax=f_1443900(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld38c5e;}
Ld38c21:;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
SG(eax);SG(ebx);CP(0xd38c2e)g_esp=esp;eax=f_1443080(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld38c5e;}
Ld38c36:;
ecx=M32(esp,40);
{u32 a=M32(eax,108),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld38c58;}
Ld38c3f:;
ecx=M32(eax,56);
eax=M32(esp,16);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld38c5e;}
Ld38c4a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld38c58;}
Ld38c4e:;
esp-=4;M32(esp,0)=eax;
CP(0xd38c54)g_esp=esp;eax=f_828460(ecx,0);esp+=8;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld38c5e;}
Ld38c58:;
eax=0;
M32(esp,20)=eax;
Ld38c5e:;
SG(ebx);SG(edi);CP(0xd38c63)g_esp=esp;eax=f_c15f60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(esp,80));
edx=M32(esp,44);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld38c7d;}
Ld38c71:;
eax=M32(esp,28);
M64(eax,64)=v_lo64(x0);
M32(eax,72)=edx;
Ld38c7d:;
ecx=M32(esp,48);
eax=M32(esp,24);
x1=v_d(M32(eax,232));
eax=M32(esp,8);
M32(esp,24)=x1[0];
eax=M32(eax,0);
M32(ecx,0)=eax;
eax=M32(esp,8);
eax=M32(eax,4);
M32(ecx,4)=eax;
eax=M32(esp,8);
eax=M32(eax,8);
M32(ecx,8)=eax;
eax=M32(esp,8);
eax=M32(eax,36);
M32(ecx,12)=eax;
eax=M32(esp,8);
eax=M32(eax,12);
M32(ecx,16)=eax;
eax=M32(esp,8);
eax=M32(eax,16);
M32(ecx,20)=eax;
eax=M32(esp,8);
eax=M32(eax,20);
M32(ecx,24)=eax;
eax=M32(esp,8);
eax=M32(eax,40);
M32(ecx,28)=eax;
eax=M32(esp,8);
eax=M32(eax,24);
M32(ecx,32)=eax;
eax=M32(esp,8);
eax=M32(eax,28);
M32(ecx,36)=eax;
eax=M32(esp,8);
eax=M32(eax,32);
M32(ecx,40)=eax;
eax=M32(esp,8);
eax=M32(eax,44);
M32(ecx,44)=eax;
eax=M32(esp,32);
M64(ecx,48)=v_lo64(x0);
x0=v_q(M64(esp,112));
M64(ecx,64)=v_lo64(x0);
x0=(V){0,0,0,0};
M32(ecx,72)=eax;
M32(ecx,56)=edx;
M64(ecx,96)=v_lo64(x0);
x0=v_q(M64(0x29a4384u,0));
M64(ecx,80)=v_lo64(x0);
eax=M32(0x29a438cu,0);
x0=v_d(M32(esp,36));
M32(ecx,88)=eax;
eax=M32(esp,20);
M32(ecx,76)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld38d66;}
Ld38d53:;
edx=M16(eax,288);
ecx=M16(eax,284);
goto Ld38fef;
Ld38d66:;
{u32 a=M32(0x3cffd1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld38d9e;}
Ld38d6f:;
ecx=esi;
CP(0xd38d76)g_esp=esp;eax=f_d23e20(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
SG(ebx);CP(0xd38d7d)g_esp=esp;eax=f_d25d70(ecx,edx);esp+=4;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
if((fa==fb)){goto Ld38d8c;}
Ld38d86:;
esi=esi+0xd2u;
Ld38d8c:;
ecx=(edi+edi*2);
edx=M8(esi+ecx*2,5);
ecx=M8(esi+ecx*2,4);
goto Ld38fef;
Ld38d9e:;
{u32 a=esi,b=0x410u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld38ec7;}
Ld38daa:;
eax=0x410u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld38eba;}
Ld38db8:;
eax=0x310u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld38e2a;}
Ld38dc2:;
if((fa==fb)){goto Ld38e20;}
Ld38dc4:;
eax=0x120u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld38dfd;}
Ld38dce:;
if((fa==fb)){goto Ld38df3;}
Ld38dd0:;
{u32 b=0x100u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld38de9;}
Ld38dd8:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld38fd3;}
Ld38de1:;
edx=(esi+60);
goto Ld38fed;
Ld38de9:;
edx=0x99u;
goto Ld38fed;
Ld38df3:;
edx=0x92u;
goto Ld38fed;
Ld38dfd:;
{u32 b=0x200u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld38e16;}
Ld38e05:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld38fd3;}
Ld38e0e:;
edx=(esi+90);
goto Ld38fed;
Ld38e16:;
edx=0x64u;
goto Ld38fed;
Ld38e20:;
edx=0x32u;
goto Ld38fed;
Ld38e2a:;
esi=esi+0xfffffcecu;
{u32 a=esi,b=0x7cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld38fd3;}
Ld38e39:;
eax=M8(esi+0xd39294u,0);
switch(eax){case 0:goto Ld38e83;case 1:goto Ld38e47;case 2:goto Ld38ea6;case 3:goto Ld38e51;case 4:goto Ld38e79;case 5:goto Ld38e16;case 6:goto Ld38e9c;case 7:goto Ld38e5b;case 8:goto Ld38e65;case 9:goto Ld38e6f;case 10:goto Ld38e8d;case 11:goto Ld38eb0;case 12:goto Ld38fd3;default:BADJMP(0xd38e40,eax);}
Ld38e47:;
edx=0xaau;
goto Ld38fed;
Ld38e51:;
edx=0x8cu;
goto Ld38fed;
Ld38e5b:;
edx=0xc4u;
goto Ld38fed;
Ld38e65:;
edx=0xb4u;
goto Ld38fed;
Ld38e6f:;
edx=0x78u;
goto Ld38fed;
Ld38e79:;
edx=0xb6u;
goto Ld38fed;
Ld38e83:;
edx=0x95u;
goto Ld38fed;
Ld38e8d:;
edx=0xbdu;
ecx=0x32u;
goto Ld38fef;
Ld38e9c:;
edx=0xbeu;
goto Ld38fed;
Ld38ea6:;
edx=0xbfu;
goto Ld38fed;
Ld38eb0:;
edx=0xa6u;
goto Ld38fed;
Ld38eba:;
edx=0x64u;
ecx=(edx-0x14u);
goto Ld38fef;
Ld38ec7:;
eax=0x540u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld38f7a;}
Ld38ed5:;
if((fa==fb)){goto Ld38f73;}
Ld38edb:;
eax=0x504u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld38f48;}
Ld38ee5:;
if((fa==fb)){goto Ld38f3e;}
Ld38ee7:;
esi=esi+0xfffffbe0u;
{u32 a=esi,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld38fd3;}
Ld38ef9:;
eax=M8(esi+0xd39328u,0);
switch(eax){case 0:goto Ld38f07;case 1:goto Ld38f16;case 2:goto Ld38f25;case 3:goto Ld38f34;case 4:goto Ld38fd3;default:BADJMP(0xd38f00,eax);}
Ld38f07:;
edx=0x50u;
ecx=0xffu;
goto Ld38fef;
Ld38f16:;
edx=0x4eu;
ecx=0xffu;
goto Ld38fef;
Ld38f25:;
edx=0x44u;
ecx=0xffu;
goto Ld38fef;
Ld38f34:;
edx=0x6eu;
goto Ld38fed;
Ld38f3e:;
edx=0xc1u;
goto Ld38fed;
Ld38f48:;
{u32 b=0x510u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld38f6c;}
Ld38f50:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld38f62;}
Ld38f55:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld38fd3;}
Ld38f5a:;
edx=(esi+119);
goto Ld38fed;
Ld38f62:;
edx=0xebu;
goto Ld38fed;
Ld38f6c:;
edx=0xbcu;
goto Ld38fed;
Ld38f73:;
edx=0x8fu;
goto Ld38fed;
Ld38f7a:;
eax=0x610u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld38fbe;}
Ld38f84:;
if((fa==fb)){goto Ld38fb7;}
Ld38f86:;
esi=esi+0xfffffab0u;
{u32 a=esi,b=0xb0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld38fd3;}
Ld38f94:;
eax=M8(esi+0xd39420u,0);
switch(eax){case 0:goto Ld38fa2;case 1:goto Ld38fb0;case 2:goto Ld38fa9;case 3:goto Ld38fe8;case 4:goto Ld38fd3;default:BADJMP(0xd38f9b,eax);}
Ld38fa2:;
edx=0xdeu;
goto Ld38fed;
Ld38fa9:;
edx=0xb7u;
goto Ld38fed;
Ld38fb0:;
edx=0xdfu;
goto Ld38fed;
Ld38fb7:;
edx=0x56u;
goto Ld38fed;
Ld38fbe:;
{u32 b=0x620u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld38fe8;}
Ld38fc6:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld38fe1;}
Ld38fcb:;
{u32 b=0xd0u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld38fda;}
Ld38fd3:;
edx=0x80u;
goto Ld38fed;
Ld38fda:;
edx=0x1u;
goto Ld38fed;
Ld38fe1:;
edx=0x55u;
goto Ld38fed;
Ld38fe8:;
edx=0x28u;
Ld38fed:;
ecx=0;
Ld38fef:;
eax=(u32)(i32)(i16)(u16)edx;
x7=(V){0,0,0,0};
edi=M32(esp,48);
x5=v_d(M32(esp,76));
x6=v_d(M32(esp,72));
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
M32(edi,60)=0x3f800000u;
eax=(u32)(i32)(i16)(u16)ecx;
ecx=(esp+132);
x2=v_d(M32(0x3cec83cu,0));
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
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
x1=v_d(M32(esp,72));
x2=S_minss(x2,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edi,104)=x2[0];
x2=(V){0,0,0,0};
x0=S_divss(x0,v_d(M32(0x3990c84u,0)));
M32(edi,108)=x0[0];
x0=v_d(M32(esp,28));
M32(edi,92)=x0[0];
x0=v_d(M32(0x398fc00u,0));
x1=S_mulss(x1,x0);
x5=S_mulss(x5,x0);
x6=S_mulss(x6,x0);
x2=S_subss(x2,x1);
x0=x5;
M32(esp,40)=x5[0];
x0=S_addss(x0,x7);
x4=x1;
MV(esp,116)=x1;
x3=x6;
M32(esp,36)=x6[0];
x1=(V){0,0,0,0};
x4=S_addss(x4,x7);
M32(esp,180)=x0[0];
x3=S_addss(x3,x7);
x0=(V){0,0,0,0};
x1=S_subss(x1,x6);
x0=S_subss(x0,x5);
x4=S_unpcklps(x4,x3);
x2=S_unpcklps(x2,x1);
M32(esp,168)=x0[0];
eax=M32(esp,168);
M32(esp,144)=eax;
eax=M32(esp,180);
M32(esp,156)=eax;
eax=(esp+196);
esp-=4;M32(esp,0)=eax;
M64(esp,140)=v_lo64(x2);
M64(esp,152)=v_lo64(x4);
CP(0xd39136)g_esp=esp;eax=f_dec230(ecx,0);esp+=12;ecx=RG(ecx);
eax=M32(esp,92);
x0=MV(esp,192);
esi=M32(esp,28);
x1=MV(esp,112);
MV(eax,0)=x0;
x0=v_q(M64(esp,208));
M64(eax,16)=v_lo64(x0);
x0=v_d(M32(esp,36));
M32(esp,188)=x0[0];
x0=v_d(M32(esp,32));
eax=M32(esp,188);
x1=S_unpcklps(x1,x0);
M64(esi,52)=v_lo64(x1);
M32(esi,60)=eax;
eax=M32(esi,28);
x0=v_d(M32(esi,52));
eax=M32(eax,152);
{double a=v_f(x0),b=MF(eax,36);da=a;db=b;}
if((da>=db)){goto Ld391b1;}
Ld39197:;
x0=v_d(M32(esi,56));
{double a=v_f(x0),b=MF(eax,40);da=a;db=b;}
if((da>=db)){goto Ld391b1;}
Ld391a2:;
x0=v_d(M32(esi,60));
{double a=v_f(x0),b=MF(eax,44);da=a;db=b;}
if((da>=db)){goto Ld391b1;}
Ld391ad:;
edx=(edx&0xffffff00u)|(u8)(0);
goto Ld391b3;
Ld391b1:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
Ld391b3:;
ecx=M32(esi,44);
eax=ecx;
eax=eax&0xfffffdffu;
ecx=ecx|0x200u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){ecx=eax;}
eax=M32(esp,52);
M32(esi,44)=ecx;
ecx=(esp+88);
{u32 t=(eax+92),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(edi,60)=0x37d1b717u;
CP(0xd391e3)g_esp=esp;eax=f_d2e460(ecx,0);esp+=4;edx=RG(edx);
eax=M32(esp,56);
x2=v_d(M32(0x398fe6cu,0));
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,60);
M32(esp,56)=eax;
{u32 a=eax,b=M32(esp,64);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld38ad0;}
Ld39202:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ld39208:;
esp-=4;M32(esp,0)=0x42cd8a0u;
CP(0xd39212)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42cd8a0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld38be7;}
Ld39222:;
esp-=4;M32(esp,0)=0x2871080u;
M32(0x3d1e240u,0)=0x0u;
M32(0x3d1e250u,0)=0x0u;
M32(0x3d1e254u,0)=0xfu;
CP(0xd3924a)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x42cd8a0u;
CP(0xd39257)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld38be7;
}
u32 f_d394e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld394e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xe8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,72)=edx;
esp-=4;M32(esp,0)=edi;
M32(esp,80)=esi;
eax=M32(esi,0);
eax=M32(eax,28);
eax=M32(eax,8);
ecx=M32(eax,1888);
M32(esp,24)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3951a;}
Ld3950e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,1332));
M8(esp,22)=(u8)ecx;
goto Ld3951f;
Ld3951a:;
M8(esp,22)=0x0u;
Ld3951f:;
eax=0;
M32(esp,68)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld39ce4;}
Ld3952d:;
x2=v_d(M32(0x398fe6cu,0));
Ld39535:;
eax=M32(esi+eax*4,0);
x1=x2;
M32(esp,44)=eax;
ecx=M32(eax,32);
edx=M32(eax,36);
esi=M32(eax,40);
M32(esp,48)=ecx;
eax=M32(esp,48);
edi=edx*0x70u;
M32(esp,112)=edx;
M32(esp,116)=esi;
eax=M32(eax,224);
edi=edi+M32(ecx,212);
ecx=(edx+edx*2);
M32(esp,104)=edi;
eax=(eax+ecx*8);
ecx=M32(esp,44);
M32(esp,108)=eax;
eax=M32(esp,48);
M32(esp,120)=eax;
edx=M32(ecx,76);
eax=M32(ecx,84);
M32(esp,124)=ecx;
M32(esp,52)=edx;
x0=v_q(M64(edx,176));
x1=S_subss(x1,v_d(M32(edx,172)));
eax=M32(eax,4);
ecx=M32(edx,184);
M64(esp,128)=v_lo64(x0);
x0=x2;
x0=S_subss(x0,v_d(M32(edx,168)));
esi=M32(eax,196);
M32(esp,40)=eax;
M32(esp,72)=ecx;
x1=S_mulss(x1,x0);
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
x0=x2;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
x0=S_subss(x0,x1);
esi=esi&eax;
x1=x2;
ecx=esi;
x1=S_subss(x1,x0);
M32(esp,28)=x1[0];
CP(0xd395f2)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,40);
esi=esi+0xa8u;
edx=M32(esp,24);
M32(esp,64)=esi;
eax=M32(eax,196);
ecx=M32(eax,496);
x0=v_q(M64(eax,488));
eax=M16(eax,536);
M32(esp,36)=ecx;
esi=eax;
M32(esp,92)=ecx;
ecx=eax;
M64(esp,96)=v_lo64(x0);
M64(esp,84)=v_lo64(x0);
M32(esp,60)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld396d3;}
Ld39643:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42cd8a0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld39cea;}
Ld3965c:;
goto Ld39662;
Ld3965e:;
edx=M32(esp,24);
Ld39662:;
eax=M32(esp,40);
ecx=M32(eax,76);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld39675;}
Ld3966d:;
ecx=ecx+0x98u;
goto Ld3967a;
Ld39675:;
ecx=0x3d1e240u;
Ld3967a:;
eax=M32(eax,196);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
eax=M16(eax,536);
esp-=4;M32(esp,0)=eax;
M32(esp,64)=eax;
CP(0xd39694)g_esp=esp;eax=f_1443900(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld396d9;}
Ld3969c:;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,28);
SG(eax);SG(ebx);CP(0xd396a9)g_esp=esp;eax=f_1443080(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld396d9;}
Ld396b1:;
ecx=M32(esp,56);
{u32 a=M32(eax,108),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld396d3;}
Ld396ba:;
ecx=M32(eax,56);
eax=M32(esp,24);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld396d9;}
Ld396c5:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld396d3;}
Ld396c9:;
esp-=4;M32(esp,0)=eax;
CP(0xd396cf)g_esp=esp;eax=f_828460(ecx,0);esp+=8;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld396d9;}
Ld396d3:;
eax=0;
M32(esp,32)=eax;
Ld396d9:;
SG(ebx);SG(edi);CP(0xd396de)g_esp=esp;eax=f_c15f60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(esp,96));
edx=M32(esp,36);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld396f8;}
Ld396ec:;
eax=M32(esp,44);
M64(eax,64)=v_lo64(x0);
M32(eax,72)=edx;
Ld396f8:;
ecx=M32(esp,64);
eax=M32(esp,40);
x1=v_d(M32(eax,232));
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
M32(edi,36)=eax;
eax=M32(ecx,32);
M32(edi,40)=eax;
eax=M32(ecx,44);
M32(edi,44)=eax;
eax=M32(esp,72);
M64(edi,48)=v_lo64(x0);
x0=v_q(M64(esp,128));
M64(edi,64)=v_lo64(x0);
x0=(V){0,0,0,0};
M32(edi,72)=eax;
M32(edi,56)=edx;
M64(edi,96)=v_lo64(x0);
x0=v_q(M64(0x29a4384u,0));
M64(edi,80)=v_lo64(x0);
eax=M32(0x29a438cu,0);
x0=v_d(M32(esp,28));
M32(edi,88)=eax;
eax=M32(esp,32);
M32(esp,36)=x1[0];
M32(edi,76)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld397b4;}
Ld397a1:;
edx=M16(eax,288);
ecx=M16(eax,284);
goto Ld39a47;
Ld397b4:;
{u32 a=M32(0x3cffd1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld397f2;}
Ld397bd:;
ecx=esi;
CP(0xd397c4)g_esp=esp;eax=f_d23e20(ecx,0);esp+=4;ecx=RG(ecx);
M32(esp,28)=eax;
SG(ebx);CP(0xd397cd)g_esp=esp;eax=f_d25d70(ecx,edx);esp+=4;
{u8 a=M8(esp,22),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
if((fa==fb)){goto Ld397dc;}
Ld397d6:;
esi=esi+0xd2u;
Ld397dc:;
eax=M32(esp,28);
ecx=(eax+eax*2);
edx=M8(esi+ecx*2,5);
ecx=M8(esi+ecx*2,4);
goto Ld39a47;
Ld397f2:;
eax=M32(esp,60);
{u32 a=esi,b=0x410u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3991f;}
Ld39802:;
ecx=0x410u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld39912;}
Ld39810:;
ecx=0x310u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld39882;}
Ld3981a:;
if((fa==fb)){goto Ld39878;}
Ld3981c:;
ecx=0x120u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld39855;}
Ld39826:;
if((fa==fb)){goto Ld3984b;}
Ld39828:;
{u32 b=0x100u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld39841;}
Ld39830:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld39a2b;}
Ld39839:;
edx=(esi+60);
goto Ld39a45;
Ld39841:;
edx=0x99u;
goto Ld39a45;
Ld3984b:;
edx=0x92u;
goto Ld39a45;
Ld39855:;
{u32 b=0x200u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3986e;}
Ld3985d:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld39a2b;}
Ld39866:;
edx=(esi+90);
goto Ld39a45;
Ld3986e:;
edx=0x64u;
goto Ld39a45;
Ld39878:;
edx=0x32u;
goto Ld39a45;
Ld39882:;
esi=esi+0xfffffcecu;
{u32 a=esi,b=0x7cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld39a2b;}
Ld39891:;
eax=M8(esi+0xd39d78u,0);
switch(eax){case 0:goto Ld398db;case 1:goto Ld3989f;case 2:goto Ld398fe;case 3:goto Ld398a9;case 4:goto Ld398d1;case 5:goto Ld3986e;case 6:goto Ld398f4;case 7:goto Ld398b3;case 8:goto Ld398bd;case 9:goto Ld398c7;case 10:goto Ld398e5;case 11:goto Ld39908;case 12:goto Ld39a2b;default:BADJMP(0xd39898,eax);}
Ld3989f:;
edx=0xaau;
goto Ld39a45;
Ld398a9:;
edx=0x8cu;
goto Ld39a45;
Ld398b3:;
edx=0xc4u;
goto Ld39a45;
Ld398bd:;
edx=0xb4u;
goto Ld39a45;
Ld398c7:;
edx=0x78u;
goto Ld39a45;
Ld398d1:;
edx=0xb6u;
goto Ld39a45;
Ld398db:;
edx=0x95u;
goto Ld39a45;
Ld398e5:;
edx=0xbdu;
ecx=0x32u;
goto Ld39a47;
Ld398f4:;
edx=0xbeu;
goto Ld39a45;
Ld398fe:;
edx=0xbfu;
goto Ld39a45;
Ld39908:;
edx=0xa6u;
goto Ld39a45;
Ld39912:;
edx=0x64u;
ecx=(edx-0x14u);
goto Ld39a47;
Ld3991f:;
ecx=0x540u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld399d2;}
Ld3992d:;
if((fa==fb)){goto Ld399cb;}
Ld39933:;
ecx=0x504u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld399a0;}
Ld3993d:;
if((fa==fb)){goto Ld39996;}
Ld3993f:;
esi=esi+0xfffffbe0u;
{u32 a=esi,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld39a2b;}
Ld39951:;
eax=M8(esi+0xd39e0cu,0);
switch(eax){case 0:goto Ld3995f;case 1:goto Ld3996e;case 2:goto Ld3997d;case 3:goto Ld3998c;case 4:goto Ld39a2b;default:BADJMP(0xd39958,eax);}
Ld3995f:;
edx=0x50u;
ecx=0xffu;
goto Ld39a47;
Ld3996e:;
edx=0x4eu;
ecx=0xffu;
goto Ld39a47;
Ld3997d:;
edx=0x44u;
ecx=0xffu;
goto Ld39a47;
Ld3998c:;
edx=0x6eu;
goto Ld39a45;
Ld39996:;
edx=0xc1u;
goto Ld39a45;
Ld399a0:;
{u32 b=0x510u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld399c4;}
Ld399a8:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld399ba;}
Ld399ad:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld39a2b;}
Ld399b2:;
edx=(esi+119);
goto Ld39a45;
Ld399ba:;
edx=0xebu;
goto Ld39a45;
Ld399c4:;
edx=0xbcu;
goto Ld39a45;
Ld399cb:;
edx=0x8fu;
goto Ld39a45;
Ld399d2:;
ecx=0x610u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld39a16;}
Ld399dc:;
if((fa==fb)){goto Ld39a0f;}
Ld399de:;
esi=esi+0xfffffab0u;
{u32 a=esi,b=0xb0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld39a2b;}
Ld399ec:;
eax=M8(esi+0xd39f04u,0);
switch(eax){case 0:goto Ld399fa;case 1:goto Ld39a08;case 2:goto Ld39a01;case 3:goto Ld39a40;case 4:goto Ld39a2b;default:BADJMP(0xd399f3,eax);}
Ld399fa:;
edx=0xdeu;
goto Ld39a45;
Ld39a01:;
edx=0xb7u;
goto Ld39a45;
Ld39a08:;
edx=0xdfu;
goto Ld39a45;
Ld39a0f:;
edx=0x56u;
goto Ld39a45;
Ld39a16:;
{u32 b=0x620u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld39a40;}
Ld39a1e:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld39a39;}
Ld39a23:;
{u32 b=0xd0u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld39a32;}
Ld39a2b:;
edx=0x80u;
goto Ld39a45;
Ld39a32:;
edx=0x1u;
goto Ld39a45;
Ld39a39:;
edx=0x55u;
goto Ld39a45;
Ld39a40:;
edx=0x28u;
Ld39a45:;
ecx=0;
Ld39a47:;
x3=v_d(M32(0x398fe6cu,0));
eax=(u32)(i32)(i16)(u16)edx;
M32(edi,60)=0x3f800000u;
x2=v_d(M32(0x3cec83cu,0));
x2=S_cvtdq2ps(x2,x2);
edx=M32(esp,52);
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
eax=(u32)(i32)(i16)(u16)ecx;
x2=S_mulss(x2,v_d(M32(0x398f8a4u,0)));
x1=S_addss(x1,x3);
x7=v_d(M32(esp,84));
x6=v_d(M32(esp,88));
x5=v_d(M32(esp,92));
x1=S_mulss(x1,v_d(M32(0x398f848u,0)));
x0=x1;
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_mulss(x0,x1);
x1=v_d(M32(0x3990aacu,0));
x1=S_divss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,x1);
x1=x3;
x2=S_minss(x2,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edi,104)=x2[0];
x2=x3;
x0=S_divss(x0,v_d(M32(0x3990c84u,0)));
M32(edi,108)=x0[0];
x0=v_d(M32(esp,36));
M32(edi,92)=x0[0];
x0=x7;
x2=S_divss(x2,v_d(M32(edx,192)));
ecx=M32(edx,128);
eax=M32(ecx*8+0x37d3860u,0);
x1=S_divss(x1,v_d(M32(edx,196)));
M32(edi+eax*4,80)=x2[0];
eax=M32(ecx*8+0x37d3864u,0);
M32(edi+eax*4,80)=x1[0];
x0=S_mulss(x0,v_d(M32(edi,80)));
M32(edi,80)=x0[0];
x0=x6;
x0=S_mulss(x0,v_d(M32(edi,84)));
M32(edi,84)=x0[0];
x0=x5;
x0=S_mulss(x0,v_d(M32(edi,88)));
M32(edi,88)=x0[0];
x0=v_d(M32(edx,204));
x2=S_mulss(x2,v_d(M32(edx,200)));
x0=S_mulss(x0,x1);
x1=(V){0,0,0,0};
M32(edi,96)=x2[0];
x2=(V){0,0,0,0};
M32(edi,100)=x0[0];
x0=v_d(M32(0x398fc00u,0));
x5=S_mulss(x5,x0);
x7=S_mulss(x7,x0);
x6=S_mulss(x6,x0);
x0=x5;
x0=S_addss(x0,x1);
M32(esp,52)=x5[0];
x4=x7;
x2=S_subss(x2,x7);
x3=x6;
M32(esp,28)=x6[0];
x4=S_addss(x4,x1);
x3=S_addss(x3,x1);
M32(esp,192)=x0[0];
x1=S_subss(x1,x6);
x0=(V){0,0,0,0};
x0=S_subss(x0,x5);
MV(esp,128)=x7;
x2=S_unpcklps(x2,x1);
x4=S_unpcklps(x4,x3);
M32(esp,180)=x0[0];
eax=M32(esp,180);
M32(esp,156)=eax;
eax=M32(esp,192);
M64(esp,148)=v_lo64(x2);
M64(esp,160)=v_lo64(x4);
esi=M32(esp,64);
ecx=(esp+148);
M32(esp,168)=eax;
eax=(esp+208);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0xd39c0e)g_esp=esp;eax=f_dec230(ecx,0);esp+=12;ecx=RG(ecx);
eax=M32(esp,108);
x0=MV(esp,208);
edx=M32(esp,44);
x1=MV(esp,128);
MV(eax,0)=x0;
x0=v_q(M64(esp,224));
M64(eax,16)=v_lo64(x0);
x0=v_d(M32(esp,52));
M32(esp,204)=x0[0];
x0=v_d(M32(esp,28));
eax=M32(esp,204);
x1=S_unpcklps(x1,x0);
M64(edx,52)=v_lo64(x1);
M32(edx,60)=eax;
eax=M32(edx,28);
x0=v_d(M32(edx,52));
eax=M32(eax,152);
{double a=v_f(x0),b=MF(eax,36);da=a;db=b;}
if((da>=db)){goto Ld39c8d;}
Ld39c72:;
x0=v_d(M32(edx,56));
{double a=v_f(x0),b=MF(eax,40);da=a;db=b;}
if((da>=db)){goto Ld39c8d;}
Ld39c7d:;
x0=v_d(M32(edx,60));
{double a=v_f(x0),b=MF(eax,44);da=a;db=b;}
M8(esp,23)=0x0u;
if((!(da>=db))){goto Ld39c92;}
Ld39c8d:;
M8(esp,23)=0x1u;
Ld39c92:;
ecx=M32(edx,44);
eax=ecx;
eax=eax&0xfffffdffu;
ecx=ecx|0x200u;
{u8 a=M8(esp,23),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(esp,48);
M32(edx,44)=ecx;
ecx=(esp+104);
{u32 t=(eax+92),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(edi,60)=0x37d1b717u;
CP(0xd39cc5)g_esp=esp;eax=f_d2e460(ecx,0);esp+=4;edx=RG(edx);
eax=M32(esp,68);
x2=v_d(M32(0x398fe6cu,0));
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(esp,80);
M32(esp,68)=eax;
{u32 a=eax,b=M32(esp,76);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld39535;}
Ld39ce4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ld39cea:;
esp-=4;M32(esp,0)=0x42cd8a0u;
CP(0xd39cf4)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42cd8a0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3965e;}
Ld39d04:;
esp-=4;M32(esp,0)=0x2871080u;
M32(0x3d1e240u,0)=0x0u;
M32(0x3d1e250u,0)=0x0u;
M32(0x3d1e254u,0)=0xfu;
CP(0xd39d2c)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x42cd8a0u;
CP(0xd39d39)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld3965e;
}
u32 f_d39fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld39fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xe8u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,88)=edx;
eax=M32(eax,28);
M32(esp,84)=ecx;
eax=M32(eax,8);
eax=M32(eax,1888);
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld39ffc;}
Ld39fec:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,1332));
M8(esp,11)=(u8)ecx;
ecx=M32(esp,84);
goto Ld3a001;
Ld39ffc:;
M8(esp,11)=0x0u;
Ld3a001:;
eax=0;
M32(esp,80)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3ab9b;}
Ld3a00f:;
x1=v_d(M32(0x3990c84u,0));
x3=v_d(M32(0x398fe6cu,0));

Ld3a020:;
edi=M32(ecx+eax*4,0);
x2=x3;
M32(esp,48)=edi;
M32(esp,124)=edi;
edx=M32(edi,36);
ecx=M32(edi,32);
eax=edx*0x70u;
M32(esp,60)=ecx;
esi=M32(edi,40);
M32(esp,112)=edx;
M32(esp,116)=esi;
eax=eax+M32(ecx,212);
ecx=(edx+edx*2);
M32(esp,32)=eax;
M32(esp,104)=eax;
eax=M32(esp,60);
eax=M32(eax,224);
eax=(eax+ecx*8);
ecx=M32(edi,4);
M32(esp,108)=eax;
eax=M32(esp,60);
M32(esp,120)=eax;
{u32 a=M32(ecx,248),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M8(ecx,224);
x2=S_subss(x2,v_d(M32(ecx,236)));
M32(esp,24)=ecx;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M8(ecx,225);
x0=S_divss(x0,x1);
M32(esp,92)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M8(ecx,226);
x0=S_divss(x0,x1);
M32(esp,96)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,x1);
x1=x3;
x1=S_subss(x1,v_d(M32(ecx,228)));
M32(esp,100)=x0[0];
if(((i32)fa<=(i32)fb)){goto Ld3a0e5;}
Ld3a0db:;
x0=v_d(M32(0x398fc00u,0));
goto Ld3a0e8;
Ld3a0e5:;
x0=x3;
Ld3a0e8:;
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
M32(esp,64)=x1[0];
CP(0xd3a11a)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+168);
M32(esp,12)=eax;
eax=M32(esp,24);
ecx=M32(eax,196);
eax=M32(ecx,496);
x0=v_q(M64(ecx,488));
M32(esp,76)=eax;
eax=M16(ecx,536);
ecx=eax;
M64(esp,68)=v_lo64(x0);
edi=eax;
M32(esp,44)=ecx;
ecx=M32(esp,24);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=ecx;
M32(esp,16)=eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u8 a=M8(0x3cf925cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,20)=eax;
if((fa==fb)){goto Ld3a17d;}
Ld3a179:;
esi=0;
goto Ld3a1b1;
Ld3a17d:;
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
Ld3a1b1:;
x0=v_d(M32(esp,72));
eax=(esp+76);
{double a=v_f(x0),b=MF(esp,76);da=a;db=b;}
ecx=(esp+72);
if((!(da>db))){eax=ecx;}
{u32 a=M32(esp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(eax,0));
M32(esp,16)=x0[0];
M32(esp,76)=x0[0];
M32(esp,72)=x0[0];
if((fa==fb)){goto Ld3a276;}
Ld3a1e8:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42cd8a0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld3aba1;}
Ld3a201:;
edx=M32(esp,24);
eax=M32(edx,76);
ecx=(eax+152);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld3a217;}
Ld3a212:;
ecx=0x3d1e240u;
Ld3a217:;
eax=M32(edx,196);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,44);
eax=M16(eax,536);
esp-=4;M32(esp,0)=eax;
M32(esp,28)=eax;
CP(0xd3a233)g_esp=esp;eax=f_1443900(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M32(esp,28)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld3a27c;}
Ld3a23d:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,44);
SG(eax);SG(ebx);CP(0xd3a24a)g_esp=esp;eax=f_1443080(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M32(esp,28)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3a27c;}
Ld3a254:;
eax=M32(esp,20);
{u32 a=M32(ecx,108),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3a276;}
Ld3a25d:;
ecx=M32(ecx,56);
eax=M32(esp,40);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3a27c;}
Ld3a268:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3a276;}
Ld3a26c:;
esp-=4;M32(esp,0)=eax;
CP(0xd3a272)g_esp=esp;eax=f_828460(ecx,0);esp+=8;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld3a27c;}
Ld3a276:;
ecx=0;
M32(esp,28)=ecx;
Ld3a27c:;
SG(ebx);SG(edi);CP(0xd3a281)g_esp=esp;eax=f_c15f60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,76);
x0=v_q(M64(esp,68));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld3a29b;}
Ld3a28f:;
eax=M32(esp,48);
M64(eax,64)=v_lo64(x0);
M32(eax,72)=ecx;
Ld3a29b:;
edx=M32(esp,32);
eax=M32(esp,24);
x1=v_d(M32(eax,232));
eax=M32(esp,12);
M32(esp,36)=x1[0];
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
eax=M32(esp,100);
M64(edx,48)=v_lo64(x0);
x0=v_q(M64(esp,92));
M64(edx,64)=v_lo64(x0);
x0=(V){0,0,0,0};
M32(edx,72)=eax;
M32(edx,56)=ecx;
M64(edx,96)=v_lo64(x0);
x0=v_q(M64(0x29a4384u,0));
M64(edx,80)=v_lo64(x0);
eax=M32(0x29a438cu,0);
x0=v_d(M32(esp,64));
M32(edx,88)=eax;
eax=M32(esp,28);
M32(edx,76)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3a384;}
Ld3a371:;
edx=M16(eax,288);
ecx=M16(eax,284);
goto Ld3a621;
Ld3a384:;
{u32 a=M32(0x3cffd1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3a3cb;}
Ld3a38d:;
ecx=edi;
CP(0xd3a394)g_esp=esp;eax=f_d23e20(ecx,0);esp+=4;ecx=RG(ecx);
M32(esp,64)=eax;
SG(ebx);CP(0xd3a39d)g_esp=esp;eax=f_d25d70(ecx,edx);esp+=4;
{u8 a=M8(esp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,20)=eax;
if((fa==fb)){goto Ld3a3b1;}
Ld3a3a8:;
eax=eax+0xd2u;
M32(esp,20)=eax;
Ld3a3b1:;
ecx=M32(esp,64);
ecx=(ecx+ecx*2);
edx=M8(eax+ecx*2,5);
eax=M32(esp,20);
ecx=M8(eax+ecx*2,4);
goto Ld3a621;
Ld3a3cb:;
eax=M32(esp,44);
{u32 a=edi,b=0x410u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3a4fa;}
Ld3a3db:;
ecx=0x410u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3a4ed;}
Ld3a3e9:;
ecx=0x310u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3a45d;}
Ld3a3f3:;
if((fa==fb)){goto Ld3a453;}
Ld3a3f5:;
ecx=0x120u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3a42f;}
Ld3a3ff:;
if((fa==fb)){goto Ld3a425;}
Ld3a401:;
eax=edi;
{u32 b=0x100u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3a41b;}
Ld3a40a:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3a605;}
Ld3a413:;
edx=(eax+60);
goto Ld3a61f;
Ld3a41b:;
edx=0x99u;
goto Ld3a61f;
Ld3a425:;
edx=0x92u;
goto Ld3a61f;
Ld3a42f:;
eax=edi;
{u32 b=0x200u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3a449;}
Ld3a438:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3a605;}
Ld3a441:;
edx=(eax+90);
goto Ld3a61f;
Ld3a449:;
edx=0x64u;
goto Ld3a61f;
Ld3a453:;
edx=0x32u;
goto Ld3a61f;
Ld3a45d:;
eax=(edi-0x314u);
{u32 a=eax,b=0x7cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3a605;}
Ld3a46c:;
eax=M8(eax+0xd3ac2cu,0);
switch(eax){case 0:goto Ld3a4b6;case 1:goto Ld3a47a;case 2:goto Ld3a4d9;case 3:goto Ld3a484;case 4:goto Ld3a4ac;case 5:goto Ld3a449;case 6:goto Ld3a4cf;case 7:goto Ld3a48e;case 8:goto Ld3a498;case 9:goto Ld3a4a2;case 10:goto Ld3a4c0;case 11:goto Ld3a4e3;case 12:goto Ld3a605;default:BADJMP(0xd3a473,eax);}
Ld3a47a:;
edx=0xaau;
goto Ld3a61f;
Ld3a484:;
edx=0x8cu;
goto Ld3a61f;
Ld3a48e:;
edx=0xc4u;
goto Ld3a61f;
Ld3a498:;
edx=0xb4u;
goto Ld3a61f;
Ld3a4a2:;
edx=0x78u;
goto Ld3a61f;
Ld3a4ac:;
edx=0xb6u;
goto Ld3a61f;
Ld3a4b6:;
edx=0x95u;
goto Ld3a61f;
Ld3a4c0:;
edx=0xbdu;
ecx=0x32u;
goto Ld3a621;
Ld3a4cf:;
edx=0xbeu;
goto Ld3a61f;
Ld3a4d9:;
edx=0xbfu;
goto Ld3a61f;
Ld3a4e3:;
edx=0xa6u;
goto Ld3a61f;
Ld3a4ed:;
edx=0x64u;
ecx=(edx-0x14u);
goto Ld3a621;
Ld3a4fa:;
ecx=0x540u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3a5ad;}
Ld3a508:;
if((fa==fb)){goto Ld3a5a6;}
Ld3a50e:;
ecx=0x504u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3a57a;}
Ld3a518:;
if((fa==fb)){goto Ld3a570;}
Ld3a51a:;
eax=(edi-0x420u);
{u32 a=eax,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3a605;}
Ld3a52b:;
eax=M8(eax+0xd3acc0u,0);
switch(eax){case 0:goto Ld3a539;case 1:goto Ld3a548;case 2:goto Ld3a557;case 3:goto Ld3a566;case 4:goto Ld3a605;default:BADJMP(0xd3a532,eax);}
Ld3a539:;
edx=0x50u;
ecx=0xffu;
goto Ld3a621;
Ld3a548:;
edx=0x4eu;
ecx=0xffu;
goto Ld3a621;
Ld3a557:;
edx=0x44u;
ecx=0xffu;
goto Ld3a621;
Ld3a566:;
edx=0x6eu;
goto Ld3a61f;
Ld3a570:;
edx=0xc1u;
goto Ld3a61f;
Ld3a57a:;
eax=edi;
{u32 b=0x510u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3a59f;}
Ld3a583:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3a595;}
Ld3a588:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3a605;}
Ld3a58d:;
edx=(eax+119);
goto Ld3a61f;
Ld3a595:;
edx=0xebu;
goto Ld3a61f;
Ld3a59f:;
edx=0xbcu;
goto Ld3a61f;
Ld3a5a6:;
edx=0x8fu;
goto Ld3a61f;
Ld3a5ad:;
ecx=0x610u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3a5f0;}
Ld3a5b7:;
if((fa==fb)){goto Ld3a5e9;}
Ld3a5b9:;
eax=(edi-0x550u);
{u32 a=eax,b=0xb0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3a605;}
Ld3a5c6:;
eax=M8(eax+0xd3adb8u,0);
switch(eax){case 0:goto Ld3a5d4;case 1:goto Ld3a5e2;case 2:goto Ld3a5db;case 3:goto Ld3a61a;case 4:goto Ld3a605;default:BADJMP(0xd3a5cd,eax);}
Ld3a5d4:;
edx=0xdeu;
goto Ld3a61f;
Ld3a5db:;
edx=0xb7u;
goto Ld3a61f;
Ld3a5e2:;
edx=0xdfu;
goto Ld3a61f;
Ld3a5e9:;
edx=0x56u;
goto Ld3a61f;
Ld3a5f0:;
eax=edi;
{u32 b=0x620u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3a61a;}
Ld3a5f9:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3a613;}
Ld3a5fe:;
{u32 b=0xd0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3a60c;}
Ld3a605:;
edx=0x80u;
goto Ld3a61f;
Ld3a60c:;
edx=0x1u;
goto Ld3a61f;
Ld3a613:;
edx=0x55u;
goto Ld3a61f;
Ld3a61a:;
edx=0x28u;
Ld3a61f:;
ecx=0;
Ld3a621:;
eax=M32(esp,32);
x7=(V){0,0,0,0};
x4=v_d(M32(0x398fe6cu,0));
x6=v_d(M32(esp,68));
MV(esp,128)=x6;
M32(eax,60)=0x3f800000u;
eax=(u32)(i32)(i16)(u16)edx;
x2=v_d(M32(0x3cec83cu,0));
x2=S_cvtdq2ps(x2,x2);
edx=M32(esp,32);
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
eax=(u32)(i32)(i16)(u16)ecx;
ecx=M32(esp,28);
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
x0=v_d(M32(esp,36));
M32(edx,92)=x0[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3a704;}
Ld3a6c7:;
eax=M32(ecx,100);
ecx=ecx+0x64u;
eax=M32(eax,12);
{u32 t=eax;CP(0xd3a6d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
fp_push(1.0);
x7=(V){0,0,0,0};
ST(1)=ST(0)/ST(1);fp_pop();
edx=M32(esp,32);
M32(esp,52)=0x0u;
M32(esp,56)=0x0u;
x6=MV(esp,128);
MF(esp,36)=(float)ST(0);fp_pop();
x3=v_d(M32(esp,36));
goto Ld3a984;
Ld3a704:;
{u8 a=M8(esp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,44);
if((fa==fb)){goto Ld3a71c;}
Ld3a70f:;
x3=v_d(M32(0x398fa30u,0));
goto Ld3a8c6;
Ld3a71c:;
eax=0x410u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3a81d;}
Ld3a72a:;
if((fa==fb)){goto Ld3a7f6;}
Ld3a730:;
eax=0x310u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3a7d9;}
Ld3a73e:;
if((fa==fb)){goto Ld3a7f6;}
Ld3a744:;
eax=0x120u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3a7a9;}
Ld3a74e:;
if((fa==fb)){goto Ld3a7a1;}
Ld3a750:;
{u32 b=0x100u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3a797;}
Ld3a758:;
{u32 b=0x10u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3a8c3;}
Ld3a761:;
x3=x4;
Ld3a764:;
eax=esi;
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fu;
esi=esi&0x3fu;
Ld3a772:;
eax=eax&0xfffffffeu;
esi=esi&0xfffffffeu;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(esp,52)=x0[0];
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
M32(esp,56)=x0[0];
goto Ld3a984;
Ld3a797:;
x3=v_d(M32(0x398fa30u,0));
goto Ld3a764;
Ld3a7a1:;
x3=x4;
goto Ld3a928;
Ld3a7a9:;
{u32 b=0x200u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3a859;}
Ld3a7b5:;
{u32 b=0x10u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3a8c3;}
Ld3a7be:;
x3=v_d(M32(0x398fa30u,0));
eax=esi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax&0x3fu;
esi=esi&0x3fu;
goto Ld3a904;
Ld3a7d9:;
edi=edi+0xfffffcecu;
{u32 a=edi,b=0x7cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3a8c3;}
Ld3a7e8:;
eax=M8(edi+0xd3ae84u,0);
switch(eax){case 0:goto Ld3a70f;case 1:goto Ld3a7f6;case 2:goto Ld3a803;case 3:goto Ld3a7be;case 4:goto Ld3a810;case 5:goto Ld3a8c3;default:BADJMP(0xd3a7ef,eax);}
Ld3a7f6:;
x3=v_d(M32(0x398f9f4u,0));
goto Ld3a928;
Ld3a803:;
x3=v_d(M32(0x398fa60u,0));
goto Ld3a928;
Ld3a810:;
x3=v_d(M32(0x398f9c0u,0));
goto Ld3a928;
Ld3a81d:;
eax=0x540u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3a87e;}
Ld3a827:;
if((fa==fb)){goto Ld3a70f;}
Ld3a82d:;
eax=0x504u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3a866;}
Ld3a837:;
if((fa==fb)){goto Ld3a70f;}
Ld3a83d:;
edi=edi+0xfffffbe0u;
{u32 a=edi,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3a8c3;}
Ld3a84b:;
eax=M8(edi+0xd3af14u,0);
switch(eax){case 0:goto Ld3a859;case 1:goto Ld3a7f6;case 2:goto Ld3a803;case 3:goto Ld3a8c3;default:BADJMP(0xd3a852,eax);}
Ld3a859:;
x3=v_d(M32(0x398fab0u,0));
goto Ld3a928;
Ld3a866:;
{u32 b=0x510u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3a7f6;}
Ld3a86e:;
{u32 b=0x10u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3a803;}
Ld3a873:;
{u32 b=0x10u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3a70f;}
Ld3a87c:;
goto Ld3a8c3;
Ld3a87e:;
eax=0x610u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3a8aa;}
Ld3a888:;
if((fa==fb)){goto Ld3a70f;}
Ld3a88e:;
edi=edi+0xfffffab0u;
{u32 a=edi,b=0xb0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3a8c3;}
Ld3a89c:;
eax=M8(edi+0xd3b004u,0);
switch(eax){case 0:goto Ld3a70f;case 1:goto Ld3a7f6;case 2:goto Ld3a8c3;default:BADJMP(0xd3a8a3,eax);}
Ld3a8aa:;
{u32 b=0x620u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3a920;}
Ld3a8b2:;
{u32 b=0x10u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3a920;}
Ld3a8b7:;
{u32 b=0xd0u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3a7a1;}
Ld3a8c3:;
x3=x4;
Ld3a8c6:;
eax=esi;
edi=0x100u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax&0x3fu;
esi=esi&0x3fu;
{u16 a=(u16)ecx,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3a772;}
Ld3a8e2:;
edi=0x110u;
{u16 a=(u16)ecx,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3a772;}
Ld3a8f0:;
edi=0x350u;
{u16 a=(u16)ecx,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3a904;}
Ld3a8fa:;
edi=0x210u;
{u16 a=(u16)ecx,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3a936;}
Ld3a904:;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(esp,52)=x0[0];
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
M32(esp,56)=x0[0];
goto Ld3a984;
Ld3a920:;
x3=v_d(M32(0x398fae0u,0));
Ld3a928:;
eax=esi;
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fu;
esi=esi&0x3fu;
Ld3a936:;
x2=v_d(M32(esp,16));
x0=v_d(M32(eax*4+0x29a47a0u,0));
x2=S_addss(x2,x6);
x1=v_d(M32(esi*4+0x29a47a0u,0));
x0=S_addss(x0,x0);
x1=S_addss(x1,x1);
x2=S_addss(x2,v_d(M32(esp,16)));
x0=S_subss(x0,x4);
x1=S_subss(x1,x4);
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,x2);
x1=S_mulss(x1,x2);
M32(esp,52)=x0[0];
M32(esp,56)=x1[0];
Ld3a984:;
x1=v_d(M32(esp,16));
x0=x3;
x0=S_mulss(x0,x6);
x5=x1;
eax=M32(esp,52);
ecx=M32(esp,56);
x2=(V){0,0,0,0};
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
M32(edx,80)=x0[0];
x0=x3;
x0=S_mulss(x0,x1);
M32(edx,96)=eax;
x3=S_mulss(x3,x1);
M32(edx,100)=ecx;
ecx=(esp+152);
M32(edx,84)=x0[0];
x0=v_d(M32(0x398fc00u,0));
x1=S_mulss(x1,x0);
x6=S_mulss(x6,x0);
x5=S_mulss(x5,x0);
x0=x1;
x0=S_addss(x0,x7);
M32(esp,20)=x1[0];
M32(edx,88)=x3[0];
x2=S_subss(x2,x6);
x4=x6;
M32(esp,40)=x5[0];
x3=x5;
x4=S_addss(x4,x7);
x1=(V){0,0,0,0};
x3=S_addss(x3,x7);
M32(esp,196)=x0[0];
x1=S_subss(x1,x5);
x0=(V){0,0,0,0};
x0=S_subss(x0,v_d(M32(esp,20)));
MV(esp,132)=x6;
x2=S_unpcklps(x2,x1);
x4=S_unpcklps(x4,x3);
M32(esp,184)=x0[0];
eax=M32(esp,184);
M32(esp,160)=eax;
eax=M32(esp,196);
M32(esp,172)=eax;
eax=(esp+212);
esp-=4;M32(esp,0)=eax;
M64(esp,156)=v_lo64(x2);
M64(esp,168)=v_lo64(x4);
CP(0xd3aa6e)g_esp=esp;eax=f_dec230(ecx,0);esp+=12;ecx=RG(ecx);
eax=M32(esp,108);
x0=MV(esp,208);
edi=M32(esp,48);
x1=MV(esp,128);
MV(eax,0)=x0;
x0=v_q(M64(esp,224));
M64(eax,16)=v_lo64(x0);
x0=v_d(M32(esp,16));
M32(esp,204)=x0[0];
x0=v_d(M32(esp,36));
eax=M32(esp,204);
x1=S_unpcklps(x1,x0);
M64(edi,52)=v_lo64(x1);
M32(edi,60)=eax;
eax=M32(edi,28);
x0=v_d(M32(edi,52));
eax=M32(eax,152);
{double a=v_f(x0),b=MF(eax,36);da=a;db=b;}
if((da>=db)){goto Ld3aaec;}
Ld3aad2:;
x0=v_d(M32(edi,56));
{double a=v_f(x0),b=MF(eax,40);da=a;db=b;}
if((da>=db)){goto Ld3aaec;}
Ld3aadd:;
x0=v_d(M32(edi,60));
{double a=v_f(x0),b=MF(eax,44);da=a;db=b;}
if((da>=db)){goto Ld3aaec;}
Ld3aae8:;
edx=(edx&0xffffff00u)|(u8)(0);
goto Ld3aaee;
Ld3aaec:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
Ld3aaee:;
ecx=M32(edi,44);
eax=ecx;
eax=eax&0xfffffdffu;
ecx=ecx|0x200u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){ecx=eax;}
eax=M32(esp,60);
M32(edi,44)=ecx;
{u32 t=(eax+92),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(esp,32);
M32(eax,60)=0x37d1b717u;
{u8 a=M8(0x3cffd7cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(edi,28);
edi=M32(edi,48);
if((fa==fb)){goto Ld3ab51;}
Ld3ab28:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ld3ab6b;}
Ld3ab2c:;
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
if((ca>=cb)){goto Ld3ab6b;}
Ld3ab4f:;
goto Ld3ab55;
Ld3ab51:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ld3ab6b;}
Ld3ab55:;
eax=M32(esp,48);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
ecx=(esi+232);
esp-=4;M32(esp,0)=edi;
CP(0xd3ab6b)g_esp=esp;eax=f_1cef570(ecx,0);esp+=20;
Ld3ab6b:;
ecx=(esp+104);
CP(0xd3ab74)g_esp=esp;eax=f_d2e460(ecx,0);esp+=4;edx=RG(edx);
eax=M32(esp,80);
x3=v_d(M32(0x398fe6cu,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(M32(0x3990c84u,0));
ecx=M32(esp,84);
M32(esp,80)=eax;
{u32 a=eax,b=M32(esp,88);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld3a020;}
Ld3ab9b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ld3aba1:;
esp-=4;M32(esp,0)=0x42cd8a0u;
CP(0xd3abab)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42cd8a0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3a201;}
Ld3abbb:;
esp-=4;M32(esp,0)=0x2871080u;
M32(0x3d1e240u,0)=0x0u;
M32(0x3d1e250u,0)=0x0u;
M32(0x3d1e254u,0)=0xfu;
CP(0xd3abe3)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x42cd8a0u;
CP(0xd3abf0)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld3a201;
}
u32 f_d3b0c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld3b0c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xd8u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,84)=edx;
eax=M32(eax,28);
M32(esp,76)=ecx;
eax=M32(eax,8);
eax=M32(eax,1888);
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3b0fc;}
Ld3b0ec:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,1332));
M8(esp,23)=(u8)ecx;
ecx=M32(esp,76);
goto Ld3b101;
Ld3b0fc:;
M8(esp,23)=0x0u;
Ld3b101:;
eax=0;
M32(esp,72)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3b871;}
Ld3b10f:;
x2=v_d(M32(0x398fe6cu,0));

Ld3b120:;
eax=M32(ecx+eax*4,0);
x1=x2;
M32(esp,40)=eax;
edx=M32(eax,36);
ecx=M32(eax,32);
esi=M32(eax,40);
edi=edx*0x70u;
M32(esp,68)=ecx;
M32(esp,100)=esi;
M32(esp,96)=edx;
edi=edi+M32(ecx,212);
ecx=(edx+edx*2);
M32(esp,64)=edi;
M32(esp,88)=edi;
edi=M32(esp,68);
M32(esp,104)=edi;
eax=M32(edi,224);
eax=(eax+ecx*8);
ecx=M32(esp,40);
M32(esp,92)=eax;
M32(esp,108)=ecx;
eax=M32(ecx,84);
edi=M32(eax,4);
eax=M32(ecx,76);
M32(esp,32)=edi;
esi=M32(edi,196);
x0=v_q(M64(eax,176));
x1=S_subss(x1,v_d(M32(eax,172)));
ecx=M32(eax,184);
M64(esp,112)=v_lo64(x0);
x0=x2;
x0=S_subss(x0,v_d(M32(eax,168)));
eax=(esi+48);
M32(esp,80)=ecx;
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
x1=S_mulss(x1,x0);
esi=esi&eax;
ecx=esi;
x0=x2;
x0=S_subss(x0,x1);
x1=x2;
x1=S_subss(x1,x0);
M32(esp,44)=x1[0];
CP(0xd3b1d6)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,196);
eax=(esi+168);
M32(esp,16)=eax;
x0=v_q(M64(ecx,488));
eax=M32(ecx,496);
M32(esp,56)=eax;
eax=M16(ecx,536);
ecx=(esp+52);
M64(esp,48)=v_lo64(x0);
edi=eax;
x0=v_d(M32(esp,52));
esi=eax;
{double a=v_f(x0),b=MF(esp,56);da=a;db=b;}
eax=(esp+56);
if((!(da>db))){eax=ecx;}
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(eax,0));
M32(esp,36)=x0[0];
M32(esp,56)=x0[0];
M32(esp,52)=x0[0];
if((fa==fb)){goto Ld3b2ca;}
Ld3b240:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42cd8a0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld3b877;}
Ld3b259:;
edx=M32(esp,32);
eax=M32(edx,76);
ecx=(eax+152);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld3b26f;}
Ld3b26a:;
ecx=0x3d1e240u;
Ld3b26f:;
eax=M32(edx,196);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,28);
eax=M16(eax,536);
esp-=4;M32(esp,0)=eax;
M32(esp,68)=eax;
CP(0xd3b28b)g_esp=esp;eax=f_1443900(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld3b2d0;}
Ld3b293:;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,28);
SG(eax);SG(ebx);CP(0xd3b2a0)g_esp=esp;eax=f_1443080(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3b2d0;}
Ld3b2a8:;
ecx=M32(esp,60);
{u32 a=M32(eax,108),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3b2ca;}
Ld3b2b1:;
ecx=M32(eax,56);
eax=M32(esp,24);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3b2d0;}
Ld3b2bc:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3b2ca;}
Ld3b2c0:;
esp-=4;M32(esp,0)=eax;
CP(0xd3b2c6)g_esp=esp;eax=f_828460(ecx,0);esp+=8;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld3b2d0;}
Ld3b2ca:;
eax=0;
M32(esp,28)=eax;
Ld3b2d0:;
SG(ebx);SG(edi);CP(0xd3b2d5)g_esp=esp;eax=f_c15f60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,56);
x0=v_q(M64(esp,48));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld3b2ef;}
Ld3b2e3:;
eax=M32(esp,40);
M64(eax,64)=v_lo64(x0);
M32(eax,72)=edx;
Ld3b2ef:;
ecx=M32(esp,64);
eax=M32(esp,32);
x1=v_d(M32(eax,232));
eax=M32(esp,16);
M32(esp,32)=x1[0];
eax=M32(eax,0);
M32(ecx,0)=eax;
eax=M32(esp,16);
eax=M32(eax,4);
M32(ecx,4)=eax;
eax=M32(esp,16);
eax=M32(eax,8);
M32(ecx,8)=eax;
eax=M32(esp,16);
eax=M32(eax,36);
M32(ecx,12)=eax;
eax=M32(esp,16);
eax=M32(eax,12);
M32(ecx,16)=eax;
eax=M32(esp,16);
eax=M32(eax,16);
M32(ecx,20)=eax;
eax=M32(esp,16);
eax=M32(eax,20);
M32(ecx,24)=eax;
eax=M32(esp,16);
eax=M32(eax,40);
M32(ecx,28)=eax;
eax=M32(esp,16);
eax=M32(eax,24);
M32(ecx,32)=eax;
eax=M32(esp,16);
eax=M32(eax,28);
M32(ecx,36)=eax;
eax=M32(esp,16);
eax=M32(eax,32);
M32(ecx,40)=eax;
eax=M32(esp,16);
eax=M32(eax,44);
M32(ecx,44)=eax;
eax=M32(esp,80);
M64(ecx,48)=v_lo64(x0);
x0=v_q(M64(esp,112));
M64(ecx,64)=v_lo64(x0);
x0=(V){0,0,0,0};
M32(ecx,72)=eax;
M32(ecx,56)=edx;
M64(ecx,96)=v_lo64(x0);
x0=v_q(M64(0x29a4384u,0));
M64(ecx,80)=v_lo64(x0);
eax=M32(0x29a438cu,0);
x0=v_d(M32(esp,44));
M32(ecx,88)=eax;
eax=M32(esp,28);
M32(ecx,76)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3b3d8;}
Ld3b3c5:;
edx=M16(eax,288);
ecx=M16(eax,284);
goto Ld3b661;
Ld3b3d8:;
{u32 a=M32(0x3cffd1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3b410;}
Ld3b3e1:;
ecx=esi;
CP(0xd3b3e8)g_esp=esp;eax=f_d23e20(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
SG(ebx);CP(0xd3b3ef)g_esp=esp;eax=f_d25d70(ecx,edx);esp+=4;
{u8 a=M8(esp,23),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
if((fa==fb)){goto Ld3b3fe;}
Ld3b3f8:;
esi=esi+0xd2u;
Ld3b3fe:;
ecx=(edi+edi*2);
edx=M8(esi+ecx*2,5);
ecx=M8(esi+ecx*2,4);
goto Ld3b661;
Ld3b410:;
{u32 a=esi,b=0x410u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3b539;}
Ld3b41c:;
eax=0x410u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3b52c;}
Ld3b42a:;
eax=0x310u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3b49c;}
Ld3b434:;
if((fa==fb)){goto Ld3b492;}
Ld3b436:;
eax=0x120u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3b46f;}
Ld3b440:;
if((fa==fb)){goto Ld3b465;}
Ld3b442:;
{u32 b=0x100u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3b45b;}
Ld3b44a:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3b645;}
Ld3b453:;
edx=(esi+60);
goto Ld3b65f;
Ld3b45b:;
edx=0x99u;
goto Ld3b65f;
Ld3b465:;
edx=0x92u;
goto Ld3b65f;
Ld3b46f:;
{u32 b=0x200u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3b488;}
Ld3b477:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3b645;}
Ld3b480:;
edx=(esi+90);
goto Ld3b65f;
Ld3b488:;
edx=0x64u;
goto Ld3b65f;
Ld3b492:;
edx=0x32u;
goto Ld3b65f;
Ld3b49c:;
esi=esi+0xfffffcecu;
{u32 a=esi,b=0x7cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3b645;}
Ld3b4ab:;
eax=M8(esi+0xd3b904u,0);
switch(eax){case 0:goto Ld3b4f5;case 1:goto Ld3b4b9;case 2:goto Ld3b518;case 3:goto Ld3b4c3;case 4:goto Ld3b4eb;case 5:goto Ld3b488;case 6:goto Ld3b50e;case 7:goto Ld3b4cd;case 8:goto Ld3b4d7;case 9:goto Ld3b4e1;case 10:goto Ld3b4ff;case 11:goto Ld3b522;case 12:goto Ld3b645;default:BADJMP(0xd3b4b2,eax);}
Ld3b4b9:;
edx=0xaau;
goto Ld3b65f;
Ld3b4c3:;
edx=0x8cu;
goto Ld3b65f;
Ld3b4cd:;
edx=0xc4u;
goto Ld3b65f;
Ld3b4d7:;
edx=0xb4u;
goto Ld3b65f;
Ld3b4e1:;
edx=0x78u;
goto Ld3b65f;
Ld3b4eb:;
edx=0xb6u;
goto Ld3b65f;
Ld3b4f5:;
edx=0x95u;
goto Ld3b65f;
Ld3b4ff:;
edx=0xbdu;
ecx=0x32u;
goto Ld3b661;
Ld3b50e:;
edx=0xbeu;
goto Ld3b65f;
Ld3b518:;
edx=0xbfu;
goto Ld3b65f;
Ld3b522:;
edx=0xa6u;
goto Ld3b65f;
Ld3b52c:;
edx=0x64u;
ecx=(edx-0x14u);
goto Ld3b661;
Ld3b539:;
eax=0x540u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3b5ec;}
Ld3b547:;
if((fa==fb)){goto Ld3b5e5;}
Ld3b54d:;
eax=0x504u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3b5ba;}
Ld3b557:;
if((fa==fb)){goto Ld3b5b0;}
Ld3b559:;
esi=esi+0xfffffbe0u;
{u32 a=esi,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3b645;}
Ld3b56b:;
eax=M8(esi+0xd3b998u,0);
switch(eax){case 0:goto Ld3b579;case 1:goto Ld3b588;case 2:goto Ld3b597;case 3:goto Ld3b5a6;case 4:goto Ld3b645;default:BADJMP(0xd3b572,eax);}
Ld3b579:;
edx=0x50u;
ecx=0xffu;
goto Ld3b661;
Ld3b588:;
edx=0x4eu;
ecx=0xffu;
goto Ld3b661;
Ld3b597:;
edx=0x44u;
ecx=0xffu;
goto Ld3b661;
Ld3b5a6:;
edx=0x6eu;
goto Ld3b65f;
Ld3b5b0:;
edx=0xc1u;
goto Ld3b65f;
Ld3b5ba:;
{u32 b=0x510u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3b5de;}
Ld3b5c2:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3b5d4;}
Ld3b5c7:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3b645;}
Ld3b5cc:;
edx=(esi+119);
goto Ld3b65f;
Ld3b5d4:;
edx=0xebu;
goto Ld3b65f;
Ld3b5de:;
edx=0xbcu;
goto Ld3b65f;
Ld3b5e5:;
edx=0x8fu;
goto Ld3b65f;
Ld3b5ec:;
eax=0x610u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3b630;}
Ld3b5f6:;
if((fa==fb)){goto Ld3b629;}
Ld3b5f8:;
esi=esi+0xfffffab0u;
{u32 a=esi,b=0xb0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3b645;}
Ld3b606:;
eax=M8(esi+0xd3ba90u,0);
switch(eax){case 0:goto Ld3b614;case 1:goto Ld3b622;case 2:goto Ld3b61b;case 3:goto Ld3b65a;case 4:goto Ld3b645;default:BADJMP(0xd3b60d,eax);}
Ld3b614:;
edx=0xdeu;
goto Ld3b65f;
Ld3b61b:;
edx=0xb7u;
goto Ld3b65f;
Ld3b622:;
edx=0xdfu;
goto Ld3b65f;
Ld3b629:;
edx=0x56u;
goto Ld3b65f;
Ld3b630:;
{u32 b=0x620u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3b65a;}
Ld3b638:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3b653;}
Ld3b63d:;
{u32 b=0xd0u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3b64c;}
Ld3b645:;
edx=0x80u;
goto Ld3b65f;
Ld3b64c:;
edx=0x1u;
goto Ld3b65f;
Ld3b653:;
edx=0x55u;
goto Ld3b65f;
Ld3b65a:;
edx=0x28u;
Ld3b65f:;
ecx=0;
Ld3b661:;
eax=(u32)(i32)(i16)(u16)edx;
x7=(V){0,0,0,0};
edi=M32(esp,64);
x6=v_d(M32(esp,36));
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
x1=v_d(eax);
x5=x6;
x1=S_cvtdq2ps(x1,x1);
M32(edi,60)=0x3f800000u;
eax=(u32)(i32)(i16)(u16)ecx;
ecx=(esp+136);
x2=v_d(M32(0x3cec83cu,0));
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
x2=S_cvtdq2ps(x2,x2);
x1=S_mulss(x1,v_d(M32(0x398f848u,0)));
x2=S_mulss(x2,v_d(M32(0x398f8a4u,0)));
x0=x1;
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_mulss(x0,x1);
x1=v_d(M32(0x3990aacu,0));
x1=S_divss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,x1);
x1=v_d(M32(esp,52));
x2=S_minss(x2,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edi,104)=x2[0];
x2=(V){0,0,0,0};
x0=S_divss(x0,v_d(M32(0x3990c84u,0)));
M32(edi,108)=x0[0];
x0=v_d(M32(esp,36));
M32(edi,92)=x0[0];
x0=v_d(M32(0x398fc00u,0));
x1=S_mulss(x1,x0);
x6=S_mulss(x6,x0);
x5=S_mulss(x5,x0);
x2=S_subss(x2,x1);
x0=x6;
M32(esp,40)=x6[0];
x0=S_addss(x0,x7);
x4=x1;
MV(esp,116)=x1;
x3=x5;
M32(esp,48)=x5[0];
x1=(V){0,0,0,0};
x4=S_addss(x4,x7);
M32(esp,180)=x0[0];
x3=S_addss(x3,x7);
x0=(V){0,0,0,0};
x1=S_subss(x1,x5);
x0=S_subss(x0,x6);
x4=S_unpcklps(x4,x3);
x2=S_unpcklps(x2,x1);
M32(esp,168)=x0[0];
eax=M32(esp,168);
M32(esp,144)=eax;
eax=M32(esp,180);
M32(esp,156)=eax;
eax=(esp+196);
esp-=4;M32(esp,0)=eax;
M64(esp,140)=v_lo64(x2);
M64(esp,152)=v_lo64(x4);
CP(0xd3b7a5)g_esp=esp;eax=f_dec230(ecx,0);esp+=12;ecx=RG(ecx);
eax=M32(esp,92);
x0=MV(esp,192);
esi=M32(esp,40);
x1=MV(esp,112);
MV(eax,0)=x0;
x0=v_q(M64(esp,208));
M64(eax,16)=v_lo64(x0);
x0=v_d(M32(esp,36));
M32(esp,188)=x0[0];
x0=v_d(M32(esp,44));
eax=M32(esp,188);
x1=S_unpcklps(x1,x0);
M64(esi,52)=v_lo64(x1);
M32(esi,60)=eax;
eax=M32(esi,28);
x0=v_d(M32(esi,52));
eax=M32(eax,152);
{double a=v_f(x0),b=MF(eax,36);da=a;db=b;}
if((da>=db)){goto Ld3b820;}
Ld3b806:;
x0=v_d(M32(esi,56));
{double a=v_f(x0),b=MF(eax,40);da=a;db=b;}
if((da>=db)){goto Ld3b820;}
Ld3b811:;
x0=v_d(M32(esi,60));
{double a=v_f(x0),b=MF(eax,44);da=a;db=b;}
if((da>=db)){goto Ld3b820;}
Ld3b81c:;
edx=(edx&0xffffff00u)|(u8)(0);
goto Ld3b822;
Ld3b820:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
Ld3b822:;
ecx=M32(esi,44);
eax=ecx;
eax=eax&0xfffffdffu;
ecx=ecx|0x200u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){ecx=eax;}
eax=M32(esp,68);
M32(esi,44)=ecx;
ecx=(esp+88);
{u32 t=(eax+92),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(edi,60)=0x37d1b717u;
CP(0xd3b852)g_esp=esp;eax=f_d2e460(ecx,0);esp+=4;edx=RG(edx);
eax=M32(esp,72);
x2=v_d(M32(0x398fe6cu,0));
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,76);
M32(esp,72)=eax;
{u32 a=eax,b=M32(esp,84);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld3b120;}
Ld3b871:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ld3b877:;
esp-=4;M32(esp,0)=0x42cd8a0u;
CP(0xd3b881)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42cd8a0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3b259;}
Ld3b891:;
esp-=4;M32(esp,0)=0x2871080u;
M32(0x3d1e240u,0)=0x0u;
M32(0x3d1e250u,0)=0x0u;
M32(0x3d1e254u,0)=0xfu;
CP(0xd3b8b9)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x42cd8a0u;
CP(0xd3b8c6)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld3b259;
}
u32 f_d3bb50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld3bb50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xd8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,76)=edx;
esp-=4;M32(esp,0)=edi;
M32(esp,84)=esi;
eax=M32(esi,0);
eax=M32(eax,28);
eax=M32(eax,8);
ecx=M32(eax,1888);
M32(esp,16)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3bb8a;}
Ld3bb7e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,1332));
M8(esp,14)=(u8)ecx;
goto Ld3bb8f;
Ld3bb8a:;
M8(esp,14)=0x0u;
Ld3bb8f:;
eax=0;
M32(esp,72)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3c369;}
Ld3bb9d:;
x2=v_d(M32(0x398fe6cu,0));
Ld3bba5:;
eax=M32(esi+eax*4,0);
x1=x2;
M32(esp,36)=eax;
ecx=M32(eax,32);
edx=M32(eax,36);
esi=M32(eax,40);
M32(esp,40)=ecx;
eax=M32(esp,40);
edi=edx*0x70u;
M32(esp,96)=edx;
M32(esp,100)=esi;
eax=M32(eax,224);
edi=edi+M32(ecx,212);
ecx=(edx+edx*2);
M32(esp,88)=edi;
eax=(eax+ecx*8);
ecx=M32(esp,36);
M32(esp,92)=eax;
eax=M32(esp,40);
M32(esp,104)=eax;
edx=M32(ecx,76);
eax=M32(ecx,84);
M32(esp,108)=ecx;
M32(esp,48)=edx;
x0=v_q(M64(edx,176));
x1=S_subss(x1,v_d(M32(edx,172)));
eax=M32(eax,4);
ecx=M32(edx,184);
M64(esp,112)=v_lo64(x0);
x0=x2;
x0=S_subss(x0,v_d(M32(edx,168)));
esi=M32(eax,196);
M32(esp,20)=eax;
M32(esp,76)=ecx;
x1=S_mulss(x1,x0);
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
x0=x2;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
x0=S_subss(x0,x1);
esi=esi&eax;
x1=x2;
ecx=esi;
x1=S_subss(x1,x0);
M32(esp,44)=x1[0];
CP(0xd3bc5f)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,20);
esi=esi+0xa8u;
edx=M32(esp,16);
M32(esp,68)=esi;
ecx=M32(ecx,196);
x0=v_q(M64(ecx,488));
eax=M32(ecx,496);
M32(esp,60)=eax;
eax=M16(ecx,536);
M64(esp,52)=v_lo64(x0);
ecx=eax;
x0=v_d(M32(esp,56));
esi=eax;
{double a=v_f(x0),b=MF(esp,60);da=a;db=b;}
M32(esp,64)=ecx;
eax=(esp+60);
ecx=(esp+56);
if((!(da>db))){eax=ecx;}
x0=v_d(M32(eax,0));
M32(esp,32)=x0[0];
M32(esp,60)=x0[0];
M32(esp,56)=x0[0];
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3bd64;}
Ld3bcd2:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42cd8a0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld3c36f;}
Ld3bceb:;
goto Ld3bcf1;
Ld3bced:;
edx=M32(esp,16);
Ld3bcf1:;
eax=M32(esp,20);
eax=M32(eax,76);
ecx=(eax+152);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld3bd07;}
Ld3bd02:;
ecx=0x3d1e240u;
Ld3bd07:;
eax=M32(esp,20);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
eax=M32(eax,196);
eax=M16(eax,536);
esp-=4;M32(esp,0)=eax;
M32(esp,36)=eax;
CP(0xd3bd25)g_esp=esp;eax=f_1443900(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld3bd6a;}
Ld3bd2d:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
SG(eax);SG(ebx);CP(0xd3bd3a)g_esp=esp;eax=f_1443080(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3bd6a;}
Ld3bd42:;
ecx=M32(esp,28);
{u32 a=M32(eax,108),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3bd64;}
Ld3bd4b:;
ecx=M32(eax,56);
eax=M32(esp,16);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3bd6a;}
Ld3bd56:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3bd64;}
Ld3bd5a:;
esp-=4;M32(esp,0)=eax;
CP(0xd3bd60)g_esp=esp;eax=f_828460(ecx,0);esp+=8;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld3bd6a;}
Ld3bd64:;
eax=0;
M32(esp,24)=eax;
Ld3bd6a:;
SG(ebx);SG(edi);CP(0xd3bd6f)g_esp=esp;eax=f_c15f60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,60);
x0=v_q(M64(esp,52));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld3bd89;}
Ld3bd7d:;
eax=M32(esp,36);
M64(eax,64)=v_lo64(x0);
M32(eax,72)=edx;
Ld3bd89:;
ecx=M32(esp,68);
eax=M32(esp,20);
x1=v_d(M32(eax,232));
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
M32(edi,36)=eax;
eax=M32(ecx,32);
M32(edi,40)=eax;
eax=M32(ecx,44);
M32(edi,44)=eax;
eax=M32(esp,76);
M64(edi,48)=v_lo64(x0);
x0=v_q(M64(esp,112));
M64(edi,64)=v_lo64(x0);
x0=(V){0,0,0,0};
M32(edi,72)=eax;
M32(edi,56)=edx;
M64(edi,96)=v_lo64(x0);
x0=v_q(M64(0x29a4384u,0));
M64(edi,80)=v_lo64(x0);
eax=M32(0x29a438cu,0);
x0=v_d(M32(esp,44));
M32(edi,88)=eax;
eax=M32(esp,24);
M32(esp,28)=x1[0];
M32(edi,76)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3be42;}
Ld3be2f:;
edx=M16(eax,288);
ecx=M16(eax,284);
goto Ld3c0d5;
Ld3be42:;
{u32 a=M32(0x3cffd1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3be80;}
Ld3be4b:;
ecx=esi;
CP(0xd3be52)g_esp=esp;eax=f_d23e20(ecx,0);esp+=4;ecx=RG(ecx);
M32(esp,44)=eax;
SG(ebx);CP(0xd3be5b)g_esp=esp;eax=f_d25d70(ecx,edx);esp+=4;
{u8 a=M8(esp,14),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
if((fa==fb)){goto Ld3be6a;}
Ld3be64:;
esi=esi+0xd2u;
Ld3be6a:;
eax=M32(esp,44);
ecx=(eax+eax*2);
edx=M8(esi+ecx*2,5);
ecx=M8(esi+ecx*2,4);
goto Ld3c0d5;
Ld3be80:;
eax=M32(esp,64);
{u32 a=esi,b=0x410u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3bfad;}
Ld3be90:;
ecx=0x410u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3bfa0;}
Ld3be9e:;
ecx=0x310u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3bf10;}
Ld3bea8:;
if((fa==fb)){goto Ld3bf06;}
Ld3beaa:;
ecx=0x120u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3bee3;}
Ld3beb4:;
if((fa==fb)){goto Ld3bed9;}
Ld3beb6:;
{u32 b=0x100u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3becf;}
Ld3bebe:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3c0b9;}
Ld3bec7:;
edx=(esi+60);
goto Ld3c0d3;
Ld3becf:;
edx=0x99u;
goto Ld3c0d3;
Ld3bed9:;
edx=0x92u;
goto Ld3c0d3;
Ld3bee3:;
{u32 b=0x200u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3befc;}
Ld3beeb:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3c0b9;}
Ld3bef4:;
edx=(esi+90);
goto Ld3c0d3;
Ld3befc:;
edx=0x64u;
goto Ld3c0d3;
Ld3bf06:;
edx=0x32u;
goto Ld3c0d3;
Ld3bf10:;
esi=esi+0xfffffcecu;
{u32 a=esi,b=0x7cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3c0b9;}
Ld3bf1f:;
eax=M8(esi+0xd3c3fcu,0);
switch(eax){case 0:goto Ld3bf69;case 1:goto Ld3bf2d;case 2:goto Ld3bf8c;case 3:goto Ld3bf37;case 4:goto Ld3bf5f;case 5:goto Ld3befc;case 6:goto Ld3bf82;case 7:goto Ld3bf41;case 8:goto Ld3bf4b;case 9:goto Ld3bf55;case 10:goto Ld3bf73;case 11:goto Ld3bf96;case 12:goto Ld3c0b9;default:BADJMP(0xd3bf26,eax);}
Ld3bf2d:;
edx=0xaau;
goto Ld3c0d3;
Ld3bf37:;
edx=0x8cu;
goto Ld3c0d3;
Ld3bf41:;
edx=0xc4u;
goto Ld3c0d3;
Ld3bf4b:;
edx=0xb4u;
goto Ld3c0d3;
Ld3bf55:;
edx=0x78u;
goto Ld3c0d3;
Ld3bf5f:;
edx=0xb6u;
goto Ld3c0d3;
Ld3bf69:;
edx=0x95u;
goto Ld3c0d3;
Ld3bf73:;
edx=0xbdu;
ecx=0x32u;
goto Ld3c0d5;
Ld3bf82:;
edx=0xbeu;
goto Ld3c0d3;
Ld3bf8c:;
edx=0xbfu;
goto Ld3c0d3;
Ld3bf96:;
edx=0xa6u;
goto Ld3c0d3;
Ld3bfa0:;
edx=0x64u;
ecx=(edx-0x14u);
goto Ld3c0d5;
Ld3bfad:;
ecx=0x540u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3c060;}
Ld3bfbb:;
if((fa==fb)){goto Ld3c059;}
Ld3bfc1:;
ecx=0x504u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3c02e;}
Ld3bfcb:;
if((fa==fb)){goto Ld3c024;}
Ld3bfcd:;
esi=esi+0xfffffbe0u;
{u32 a=esi,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3c0b9;}
Ld3bfdf:;
eax=M8(esi+0xd3c490u,0);
switch(eax){case 0:goto Ld3bfed;case 1:goto Ld3bffc;case 2:goto Ld3c00b;case 3:goto Ld3c01a;case 4:goto Ld3c0b9;default:BADJMP(0xd3bfe6,eax);}
Ld3bfed:;
edx=0x50u;
ecx=0xffu;
goto Ld3c0d5;
Ld3bffc:;
edx=0x4eu;
ecx=0xffu;
goto Ld3c0d5;
Ld3c00b:;
edx=0x44u;
ecx=0xffu;
goto Ld3c0d5;
Ld3c01a:;
edx=0x6eu;
goto Ld3c0d3;
Ld3c024:;
edx=0xc1u;
goto Ld3c0d3;
Ld3c02e:;
{u32 b=0x510u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3c052;}
Ld3c036:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3c048;}
Ld3c03b:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3c0b9;}
Ld3c040:;
edx=(esi+119);
goto Ld3c0d3;
Ld3c048:;
edx=0xebu;
goto Ld3c0d3;
Ld3c052:;
edx=0xbcu;
goto Ld3c0d3;
Ld3c059:;
edx=0x8fu;
goto Ld3c0d3;
Ld3c060:;
ecx=0x610u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3c0a4;}
Ld3c06a:;
if((fa==fb)){goto Ld3c09d;}
Ld3c06c:;
esi=esi+0xfffffab0u;
{u32 a=esi,b=0xb0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3c0b9;}
Ld3c07a:;
eax=M8(esi+0xd3c588u,0);
switch(eax){case 0:goto Ld3c088;case 1:goto Ld3c096;case 2:goto Ld3c08f;case 3:goto Ld3c0ce;case 4:goto Ld3c0b9;default:BADJMP(0xd3c081,eax);}
Ld3c088:;
edx=0xdeu;
goto Ld3c0d3;
Ld3c08f:;
edx=0xb7u;
goto Ld3c0d3;
Ld3c096:;
edx=0xdfu;
goto Ld3c0d3;
Ld3c09d:;
edx=0x56u;
goto Ld3c0d3;
Ld3c0a4:;
{u32 b=0x620u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3c0ce;}
Ld3c0ac:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3c0c7;}
Ld3c0b1:;
{u32 b=0xd0u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3c0c0;}
Ld3c0b9:;
edx=0x80u;
goto Ld3c0d3;
Ld3c0c0:;
edx=0x1u;
goto Ld3c0d3;
Ld3c0c7:;
edx=0x55u;
goto Ld3c0d3;
Ld3c0ce:;
edx=0x28u;
Ld3c0d3:;
ecx=0;
Ld3c0d5:;
x3=v_d(M32(0x398fe6cu,0));
eax=(u32)(i32)(i16)(u16)edx;
M32(edi,60)=0x3f800000u;
x2=v_d(M32(0x3cec83cu,0));
x2=S_cvtdq2ps(x2,x2);
edx=M32(esp,48);
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
eax=(u32)(i32)(i16)(u16)ecx;
x2=S_mulss(x2,v_d(M32(0x398f8a4u,0)));
x1=S_addss(x1,x3);
x6=v_d(M32(esp,52));
x7=v_d(M32(esp,32));
x5=x7;
x1=S_mulss(x1,v_d(M32(0x398f848u,0)));
x0=x1;
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_mulss(x0,x1);
x1=v_d(M32(0x3990aacu,0));
x1=S_divss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,x1);
x1=x3;
x2=S_minss(x2,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edi,104)=x2[0];
x2=x3;
x0=S_divss(x0,v_d(M32(0x3990c84u,0)));
M32(edi,108)=x0[0];
x0=v_d(M32(esp,28));
M32(edi,92)=x0[0];
x0=x6;
x2=S_divss(x2,v_d(M32(edx,192)));
ecx=M32(edx,128);
eax=M32(ecx*8+0x37d3860u,0);
x1=S_divss(x1,v_d(M32(edx,196)));
M32(edi+eax*4,80)=x2[0];
eax=M32(ecx*8+0x37d3864u,0);
M32(edi+eax*4,80)=x1[0];
x0=S_mulss(x0,v_d(M32(edi,80)));
M32(edi,80)=x0[0];
x0=x7;
x0=S_mulss(x0,v_d(M32(edi,84)));
M32(edi,84)=x0[0];
x0=x7;
x0=S_mulss(x0,v_d(M32(edi,88)));
M32(edi,88)=x0[0];
x0=v_d(M32(edx,204));
x2=S_mulss(x2,v_d(M32(edx,200)));
x0=S_mulss(x0,x1);
x1=(V){0,0,0,0};
M32(edi,96)=x2[0];
x2=(V){0,0,0,0};
M32(edi,100)=x0[0];
x0=v_d(M32(0x398fc00u,0));
x7=S_mulss(x7,x0);
x6=S_mulss(x6,x0);
x5=S_mulss(x5,x0);
x0=x7;
x0=S_addss(x0,x1);
M32(esp,32)=x7[0];
x4=x6;
x2=S_subss(x2,x6);
x3=x5;
M32(esp,48)=x5[0];
x4=S_addss(x4,x1);
x3=S_addss(x3,x1);
M32(esp,176)=x0[0];
x1=S_subss(x1,x5);
x0=(V){0,0,0,0};
x0=S_subss(x0,x7);
MV(esp,112)=x6;
x2=S_unpcklps(x2,x1);
x4=S_unpcklps(x4,x3);
M32(esp,164)=x0[0];
eax=M32(esp,164);
M32(esp,140)=eax;
eax=M32(esp,176);
M64(esp,132)=v_lo64(x2);
M64(esp,144)=v_lo64(x4);
esi=M32(esp,68);
ecx=(esp+132);
M32(esp,152)=eax;
eax=(esp+192);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0xd3c296)g_esp=esp;eax=f_dec230(ecx,0);esp+=12;ecx=RG(ecx);
eax=M32(esp,92);
x0=MV(esp,192);
edx=M32(esp,36);
x1=MV(esp,112);
MV(eax,0)=x0;
x0=v_q(M64(esp,208));
M64(eax,16)=v_lo64(x0);
x0=v_d(M32(esp,32));
M32(esp,188)=x0[0];
x0=v_d(M32(esp,48));
eax=M32(esp,188);
x1=S_unpcklps(x1,x0);
M64(edx,52)=v_lo64(x1);
M32(edx,60)=eax;
eax=M32(edx,28);
x0=v_d(M32(edx,52));
eax=M32(eax,152);
{double a=v_f(x0),b=MF(eax,36);da=a;db=b;}
if((da>=db)){goto Ld3c312;}
Ld3c2f7:;
x0=v_d(M32(edx,56));
{double a=v_f(x0),b=MF(eax,40);da=a;db=b;}
if((da>=db)){goto Ld3c312;}
Ld3c302:;
x0=v_d(M32(edx,60));
{double a=v_f(x0),b=MF(eax,44);da=a;db=b;}
M8(esp,15)=0x0u;
if((!(da>=db))){goto Ld3c317;}
Ld3c312:;
M8(esp,15)=0x1u;
Ld3c317:;
ecx=M32(edx,44);
eax=ecx;
eax=eax&0xfffffdffu;
ecx=ecx|0x200u;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(esp,40);
M32(edx,44)=ecx;
ecx=(esp+88);
{u32 t=(eax+92),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(edi,60)=0x37d1b717u;
CP(0xd3c34a)g_esp=esp;eax=f_d2e460(ecx,0);esp+=4;edx=RG(edx);
eax=M32(esp,72);
x2=v_d(M32(0x398fe6cu,0));
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(esp,84);
M32(esp,72)=eax;
{u32 a=eax,b=M32(esp,80);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld3bba5;}
Ld3c369:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ld3c36f:;
esp-=4;M32(esp,0)=0x42cd8a0u;
CP(0xd3c379)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42cd8a0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3bced;}
Ld3c389:;
esp-=4;M32(esp,0)=0x2871080u;
M32(0x3d1e240u,0)=0x0u;
M32(0x3d1e250u,0)=0x0u;
M32(0x3d1e254u,0)=0xfu;
CP(0xd3c3b1)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x42cd8a0u;
CP(0xd3c3be)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld3bced;
}
u32 f_d3c640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld3c640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xe8u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,92)=edx;
eax=M32(eax,28);
M32(esp,88)=ecx;
eax=M32(eax,8);
eax=M32(eax,1888);
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3c67c;}
Ld3c66c:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,1332));
M8(esp,15)=(u8)ecx;
ecx=M32(esp,88);
goto Ld3c681;
Ld3c67c:;
M8(esp,15)=0x0u;
Ld3c681:;
eax=0;
M32(esp,84)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3d1ee;}
Ld3c68f:;
x1=v_d(M32(0x3990c84u,0));
x3=v_d(M32(0x398fe6cu,0));

Ld3c6a0:;
edi=M32(ecx+eax*4,0);
x2=x3;
M32(esp,48)=edi;
M32(esp,128)=edi;
edx=M32(edi,36);
ecx=M32(edi,32);
eax=edx*0x70u;
M32(esp,72)=ecx;
esi=M32(edi,40);
M32(esp,116)=edx;
M32(esp,120)=esi;
eax=eax+M32(ecx,212);
ecx=(edx+edx*2);
M32(esp,36)=eax;
M32(esp,108)=eax;
eax=M32(esp,72);
eax=M32(eax,224);
eax=(eax+ecx*8);
ecx=M32(edi,4);
M32(esp,112)=eax;
eax=M32(esp,72);
M32(esp,124)=eax;
{u32 a=M32(ecx,248),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M8(ecx,224);
x2=S_subss(x2,v_d(M32(ecx,236)));
M32(esp,24)=ecx;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M8(ecx,225);
x0=S_divss(x0,x1);
M32(esp,96)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
eax=M8(ecx,226);
x0=S_divss(x0,x1);
M32(esp,100)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_divss(x0,x1);
x1=x3;
x1=S_subss(x1,v_d(M32(ecx,228)));
M32(esp,104)=x0[0];
if(((i32)fa<=(i32)fb)){goto Ld3c768;}
Ld3c75e:;
x0=v_d(M32(0x398fc00u,0));
goto Ld3c76b;
Ld3c768:;
x0=x3;
Ld3c76b:;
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
M32(esp,76)=x1[0];
CP(0xd3c79d)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi+168);
M32(esp,16)=eax;
eax=M32(esp,24);
ecx=M32(eax,196);
eax=M32(ecx,496);
x0=v_q(M64(ecx,488));
M32(esp,68)=eax;
eax=M16(ecx,536);
ecx=eax;
M64(esp,60)=v_lo64(x0);
edi=eax;
M32(esp,44)=ecx;
ecx=M32(esp,24);
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=ecx;
M32(esp,28)=eax;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u8 a=M8(0x3cf925cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,20)=eax;
if((fa==fb)){goto Ld3c800;}
Ld3c7fc:;
esi=0;
goto Ld3c834;
Ld3c800:;
eax=(u8)ecx;
eax=eax^0x811c9dc5u;
ecx=eax*0x1000193u;
eax=M32(esp,20);
eax=(u8)eax;
ecx=ecx^eax;
eax=M32(esp,28);
ecx=ecx*0x1000193u;
eax=(u8)eax;
ecx=ecx^eax;
eax=ecx*0x1000193u;
eax=eax^edx;
esi=eax*0x1000193u;
Ld3c834:;
x0=v_d(M32(esp,64));
eax=(esp+64);
{double a=v_f(x0),b=MF(esp,68);da=a;db=b;}
ecx=(esp+68);
if((!(da>db))){ecx=eax;}
eax=(esp+60);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=MF(esp,60);da=a;db=b;}
if((!(da>db))){eax=ecx;}
{u32 a=M32(esp,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(eax,0));
M32(esp,28)=x0[0];
M32(esp,68)=x0[0];
M32(esp,64)=x0[0];
M32(esp,60)=x0[0];
if((fa==fb)){goto Ld3c90f;}
Ld3c881:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42cd8a0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld3d1f4;}
Ld3c89a:;
edx=M32(esp,24);
eax=M32(edx,76);
ecx=(eax+152);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld3c8b0;}
Ld3c8ab:;
ecx=0x3d1e240u;
Ld3c8b0:;
eax=M32(edx,196);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,44);
eax=M16(eax,536);
esp-=4;M32(esp,0)=eax;
M32(esp,28)=eax;
CP(0xd3c8cc)g_esp=esp;eax=f_1443900(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M32(esp,32)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld3c915;}
Ld3c8d6:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,44);
SG(eax);SG(ebx);CP(0xd3c8e3)g_esp=esp;eax=f_1443080(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
M32(esp,32)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3c915;}
Ld3c8ed:;
eax=M32(esp,20);
{u32 a=M32(ecx,108),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3c90f;}
Ld3c8f6:;
ecx=M32(ecx,56);
eax=M32(esp,40);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3c915;}
Ld3c901:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3c90f;}
Ld3c905:;
esp-=4;M32(esp,0)=eax;
CP(0xd3c90b)g_esp=esp;eax=f_828460(ecx,0);esp+=8;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld3c915;}
Ld3c90f:;
ecx=0;
M32(esp,32)=ecx;
Ld3c915:;
SG(ebx);SG(edi);CP(0xd3c91a)g_esp=esp;eax=f_c15f60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,68);
x0=v_q(M64(esp,60));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld3c934;}
Ld3c928:;
eax=M32(esp,48);
M64(eax,64)=v_lo64(x0);
M32(eax,72)=ecx;
Ld3c934:;
edx=M32(esp,36);
eax=M32(esp,24);
x1=v_d(M32(eax,232));
eax=M32(esp,16);
M32(esp,80)=x1[0];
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
eax=M32(esp,104);
M64(edx,48)=v_lo64(x0);
x0=v_q(M64(esp,96));
M64(edx,64)=v_lo64(x0);
x0=(V){0,0,0,0};
M32(edx,72)=eax;
M32(edx,56)=ecx;
M64(edx,96)=v_lo64(x0);
x0=v_q(M64(0x29a4384u,0));
M64(edx,80)=v_lo64(x0);
eax=M32(0x29a438cu,0);
x0=v_d(M32(esp,76));
M32(edx,88)=eax;
eax=M32(esp,32);
M32(edx,76)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3ca1d;}
Ld3ca0a:;
edx=M16(eax,288);
ecx=M16(eax,284);
goto Ld3ccba;
Ld3ca1d:;
{u32 a=M32(0x3cffd1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3ca64;}
Ld3ca26:;
ecx=edi;
CP(0xd3ca2d)g_esp=esp;eax=f_d23e20(ecx,0);esp+=4;ecx=RG(ecx);
M32(esp,76)=eax;
SG(ebx);CP(0xd3ca36)g_esp=esp;eax=f_d25d70(ecx,edx);esp+=4;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,20)=eax;
if((fa==fb)){goto Ld3ca4a;}
Ld3ca41:;
eax=eax+0xd2u;
M32(esp,20)=eax;
Ld3ca4a:;
ecx=M32(esp,76);
ecx=(ecx+ecx*2);
edx=M8(eax+ecx*2,5);
eax=M32(esp,20);
ecx=M8(eax+ecx*2,4);
goto Ld3ccba;
Ld3ca64:;
eax=M32(esp,44);
{u32 a=edi,b=0x410u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3cb93;}
Ld3ca74:;
ecx=0x410u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3cb86;}
Ld3ca82:;
ecx=0x310u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3caf6;}
Ld3ca8c:;
if((fa==fb)){goto Ld3caec;}
Ld3ca8e:;
ecx=0x120u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3cac8;}
Ld3ca98:;
if((fa==fb)){goto Ld3cabe;}
Ld3ca9a:;
eax=edi;
{u32 b=0x100u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3cab4;}
Ld3caa3:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3cc9e;}
Ld3caac:;
edx=(eax+60);
goto Ld3ccb8;
Ld3cab4:;
edx=0x99u;
goto Ld3ccb8;
Ld3cabe:;
edx=0x92u;
goto Ld3ccb8;
Ld3cac8:;
eax=edi;
{u32 b=0x200u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3cae2;}
Ld3cad1:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3cc9e;}
Ld3cada:;
edx=(eax+90);
goto Ld3ccb8;
Ld3cae2:;
edx=0x64u;
goto Ld3ccb8;
Ld3caec:;
edx=0x32u;
goto Ld3ccb8;
Ld3caf6:;
eax=(edi-0x314u);
{u32 a=eax,b=0x7cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3cc9e;}
Ld3cb05:;
eax=M8(eax+0xd3d280u,0);
switch(eax){case 0:goto Ld3cb4f;case 1:goto Ld3cb13;case 2:goto Ld3cb72;case 3:goto Ld3cb1d;case 4:goto Ld3cb45;case 5:goto Ld3cae2;case 6:goto Ld3cb68;case 7:goto Ld3cb27;case 8:goto Ld3cb31;case 9:goto Ld3cb3b;case 10:goto Ld3cb59;case 11:goto Ld3cb7c;case 12:goto Ld3cc9e;default:BADJMP(0xd3cb0c,eax);}
Ld3cb13:;
edx=0xaau;
goto Ld3ccb8;
Ld3cb1d:;
edx=0x8cu;
goto Ld3ccb8;
Ld3cb27:;
edx=0xc4u;
goto Ld3ccb8;
Ld3cb31:;
edx=0xb4u;
goto Ld3ccb8;
Ld3cb3b:;
edx=0x78u;
goto Ld3ccb8;
Ld3cb45:;
edx=0xb6u;
goto Ld3ccb8;
Ld3cb4f:;
edx=0x95u;
goto Ld3ccb8;
Ld3cb59:;
edx=0xbdu;
ecx=0x32u;
goto Ld3ccba;
Ld3cb68:;
edx=0xbeu;
goto Ld3ccb8;
Ld3cb72:;
edx=0xbfu;
goto Ld3ccb8;
Ld3cb7c:;
edx=0xa6u;
goto Ld3ccb8;
Ld3cb86:;
edx=0x64u;
ecx=(edx-0x14u);
goto Ld3ccba;
Ld3cb93:;
ecx=0x540u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3cc46;}
Ld3cba1:;
if((fa==fb)){goto Ld3cc3f;}
Ld3cba7:;
ecx=0x504u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3cc13;}
Ld3cbb1:;
if((fa==fb)){goto Ld3cc09;}
Ld3cbb3:;
eax=(edi-0x420u);
{u32 a=eax,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3cc9e;}
Ld3cbc4:;
eax=M8(eax+0xd3d314u,0);
switch(eax){case 0:goto Ld3cbd2;case 1:goto Ld3cbe1;case 2:goto Ld3cbf0;case 3:goto Ld3cbff;case 4:goto Ld3cc9e;default:BADJMP(0xd3cbcb,eax);}
Ld3cbd2:;
edx=0x50u;
ecx=0xffu;
goto Ld3ccba;
Ld3cbe1:;
edx=0x4eu;
ecx=0xffu;
goto Ld3ccba;
Ld3cbf0:;
edx=0x44u;
ecx=0xffu;
goto Ld3ccba;
Ld3cbff:;
edx=0x6eu;
goto Ld3ccb8;
Ld3cc09:;
edx=0xc1u;
goto Ld3ccb8;
Ld3cc13:;
eax=edi;
{u32 b=0x510u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3cc38;}
Ld3cc1c:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3cc2e;}
Ld3cc21:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3cc9e;}
Ld3cc26:;
edx=(eax+119);
goto Ld3ccb8;
Ld3cc2e:;
edx=0xebu;
goto Ld3ccb8;
Ld3cc38:;
edx=0xbcu;
goto Ld3ccb8;
Ld3cc3f:;
edx=0x8fu;
goto Ld3ccb8;
Ld3cc46:;
ecx=0x610u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3cc89;}
Ld3cc50:;
if((fa==fb)){goto Ld3cc82;}
Ld3cc52:;
eax=(edi-0x550u);
{u32 a=eax,b=0xb0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3cc9e;}
Ld3cc5f:;
eax=M8(eax+0xd3d40cu,0);
switch(eax){case 0:goto Ld3cc6d;case 1:goto Ld3cc7b;case 2:goto Ld3cc74;case 3:goto Ld3ccb3;case 4:goto Ld3cc9e;default:BADJMP(0xd3cc66,eax);}
Ld3cc6d:;
edx=0xdeu;
goto Ld3ccb8;
Ld3cc74:;
edx=0xb7u;
goto Ld3ccb8;
Ld3cc7b:;
edx=0xdfu;
goto Ld3ccb8;
Ld3cc82:;
edx=0x56u;
goto Ld3ccb8;
Ld3cc89:;
eax=edi;
{u32 b=0x620u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3ccb3;}
Ld3cc92:;
{u32 b=0x10u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3ccac;}
Ld3cc97:;
{u32 b=0xd0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3cca5;}
Ld3cc9e:;
edx=0x80u;
goto Ld3ccb8;
Ld3cca5:;
edx=0x1u;
goto Ld3ccb8;
Ld3ccac:;
edx=0x55u;
goto Ld3ccb8;
Ld3ccb3:;
edx=0x28u;
Ld3ccb8:;
ecx=0;
Ld3ccba:;
eax=M32(esp,36);
x4=v_d(M32(0x398fe6cu,0));
M32(eax,60)=0x3f800000u;
eax=(u32)(i32)(i16)(u16)edx;
x2=v_d(M32(0x3cec83cu,0));
x2=S_cvtdq2ps(x2,x2);
edx=M32(esp,36);
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
eax=(u32)(i32)(i16)(u16)ecx;
ecx=M32(esp,32);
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
x0=v_d(M32(esp,80));
M32(edx,92)=x0[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3cd89;}
Ld3cd4f:;
eax=M32(ecx,100);
ecx=ecx+0x64u;
eax=M32(eax,12);
{u32 t=eax;CP(0xd3cd5a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
fp_push(1.0);
ST(1)=ST(0)/ST(1);fp_pop();
edx=M32(esp,36);
M32(esp,52)=0x0u;
M32(esp,56)=0x0u;
x5=v_d(M32(0x398fc00u,0));
MF(esp,80)=(float)ST(0);fp_pop();
x3=v_d(M32(esp,80));
goto Ld3cffc;
Ld3cd89:;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,44);
if((fa==fb)){goto Ld3cda1;}
Ld3cd94:;
x3=v_d(M32(0x398fa30u,0));
goto Ld3cf31;
Ld3cda1:;
eax=0x410u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3ce88;}
Ld3cdaf:;
if((fa==fb)){goto Ld3ce61;}
Ld3cdb5:;
eax=0x310u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3ce44;}
Ld3cdc3:;
if((fa==fb)){goto Ld3ce61;}
Ld3cdc9:;
eax=0x120u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3ce14;}
Ld3cdd3:;
if((fa==fb)){goto Ld3ce0c;}
Ld3cdd5:;
{u32 b=0x100u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3ce02;}
Ld3cddd:;
{u32 b=0x10u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3cf2e;}
Ld3cde6:;
x3=x4;
Ld3cde9:;
eax=esi;
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fu;
esi=esi&0x3fu;
Ld3cdf7:;
eax=eax&0xfffffffeu;
esi=esi&0xfffffffeu;
goto Ld3cf6f;
Ld3ce02:;
x3=v_d(M32(0x398fa30u,0));
goto Ld3cde9;
Ld3ce0c:;
x3=x4;
goto Ld3cf9b;
Ld3ce14:;
{u32 b=0x200u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3cec4;}
Ld3ce20:;
{u32 b=0x10u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3cf2e;}
Ld3ce29:;
x3=v_d(M32(0x398fa30u,0));
eax=esi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax&0x3fu;
esi=esi&0x3fu;
goto Ld3cf6f;
Ld3ce44:;
edi=edi+0xfffffcecu;
{u32 a=edi,b=0x7cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3cf2e;}
Ld3ce53:;
eax=M8(edi+0xd3d4d8u,0);
switch(eax){case 0:goto Ld3cd94;case 1:goto Ld3ce61;case 2:goto Ld3ce6e;case 3:goto Ld3ce29;case 4:goto Ld3ce7b;case 5:goto Ld3cf2e;default:BADJMP(0xd3ce5a,eax);}
Ld3ce61:;
x3=v_d(M32(0x398f9f4u,0));
goto Ld3cf9b;
Ld3ce6e:;
x3=v_d(M32(0x398fa60u,0));
goto Ld3cf9b;
Ld3ce7b:;
x3=v_d(M32(0x398f9c0u,0));
goto Ld3cf9b;
Ld3ce88:;
eax=0x540u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3cee9;}
Ld3ce92:;
if((fa==fb)){goto Ld3cd94;}
Ld3ce98:;
eax=0x504u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3ced1;}
Ld3cea2:;
if((fa==fb)){goto Ld3cd94;}
Ld3cea8:;
edi=edi+0xfffffbe0u;
{u32 a=edi,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3cf2e;}
Ld3ceb6:;
eax=M8(edi+0xd3d568u,0);
switch(eax){case 0:goto Ld3cec4;case 1:goto Ld3ce61;case 2:goto Ld3ce6e;case 3:goto Ld3cf2e;default:BADJMP(0xd3cebd,eax);}
Ld3cec4:;
x3=v_d(M32(0x398fab0u,0));
goto Ld3cf9b;
Ld3ced1:;
{u32 b=0x510u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3ce61;}
Ld3ced9:;
{u32 b=0x10u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3ce6e;}
Ld3cede:;
{u32 b=0x10u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3cd94;}
Ld3cee7:;
goto Ld3cf2e;
Ld3cee9:;
eax=0x610u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3cf15;}
Ld3cef3:;
if((fa==fb)){goto Ld3cd94;}
Ld3cef9:;
edi=edi+0xfffffab0u;
{u32 a=edi,b=0xb0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3cf2e;}
Ld3cf07:;
eax=M8(edi+0xd3d658u,0);
switch(eax){case 0:goto Ld3cd94;case 1:goto Ld3ce61;case 2:goto Ld3cf2e;default:BADJMP(0xd3cf0e,eax);}
Ld3cf15:;
{u32 b=0x620u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3cf93;}
Ld3cf1d:;
{u32 b=0x10u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3cf93;}
Ld3cf22:;
{u32 b=0xd0u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3ce0c;}
Ld3cf2e:;
x3=x4;
Ld3cf31:;
eax=esi;
edi=0x100u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax&0x3fu;
esi=esi&0x3fu;
{u16 a=(u16)ecx,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3cdf7;}
Ld3cf4d:;
edi=0x110u;
{u16 a=(u16)ecx,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3cdf7;}
Ld3cf5b:;
edi=0x350u;
{u16 a=(u16)ecx,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3cf6f;}
Ld3cf65:;
edi=0x210u;
{u16 a=(u16)ecx,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3cfa9;}
Ld3cf6f:;
x5=v_d(M32(0x398fc00u,0));
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(esp,52)=x0[0];
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
M32(esp,56)=x0[0];
goto Ld3cffc;
Ld3cf93:;
x3=v_d(M32(0x398fae0u,0));
Ld3cf9b:;
eax=esi;
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3fu;
esi=esi&0x3fu;
Ld3cfa9:;
x1=v_d(M32(esp,28));
x0=v_d(M32(eax*4+0x29a47a0u,0));
x2=x1;
x5=v_d(M32(0x398fc00u,0));
x2=S_addss(x2,x1);
x0=S_addss(x0,x0);
x2=S_addss(x2,x1);
x1=v_d(M32(esi*4+0x29a47a0u,0));
x1=S_addss(x1,x1);
x0=S_subss(x0,x4);
x2=S_mulss(x2,x5);
x1=S_subss(x1,x4);
x0=S_mulss(x0,x2);
x1=S_mulss(x1,x2);
M32(esp,52)=x0[0];
M32(esp,56)=x1[0];
Ld3cffc:;
x4=v_d(M32(esp,28));
x0=x3;
x0=S_mulss(x0,x4);
x1=(V){0,0,0,0};
eax=M32(esp,52);
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,60);
M32(edx,80)=x0[0];
x0=x4;
x0=S_mulss(x0,x3);
M32(edx,96)=eax;
x3=S_mulss(x3,x4);
M32(edx,100)=ecx;
ecx=(esp+136);
M32(edx,84)=x0[0];
x0=x4;
x0=S_mulss(x0,x5);
x4=S_mulss(x4,x5);
x5=(V){0,0,0,0};
M32(edx,88)=x3[0];
x1=S_subss(x1,x0);
x3=x0;
x3=S_addss(x3,x5);
M32(esp,32)=x4[0];
MV(esp,196)=x0;
x2=x4;
x0=(V){0,0,0,0};
M32(esp,168)=x1[0];
x2=S_addss(x2,x5);
eax=M32(esp,168);
x0=S_subss(x0,x4);
M32(esp,180)=x3[0];
M32(esp,144)=eax;
eax=M32(esp,180);
M32(esp,156)=eax;
eax=(esp+212);
x1=S_unpcklps(x1,x0);
x3=S_unpcklps(x3,x2);
esp-=4;M32(esp,0)=eax;
M64(esp,140)=v_lo64(x1);
M64(esp,152)=v_lo64(x3);
CP(0xd3d0c7)g_esp=esp;eax=f_dec230(ecx,0);esp+=12;ecx=RG(ecx);
eax=M32(esp,112);
x0=MV(esp,208);
edi=M32(esp,48);
x1=v_d(M32(esp,28));
MV(eax,0)=x0;
x0=v_q(M64(esp,224));
M64(eax,16)=v_lo64(x0);
x0=MV(esp,192);
M32(esp,188)=x0[0];
eax=M32(esp,188);
x0=S_unpcklps(x0,x1);
M64(edi,52)=v_lo64(x0);
M32(edi,60)=eax;
eax=M32(edi,28);
x0=v_d(M32(edi,52));
eax=M32(eax,152);
{double a=v_f(x0),b=MF(eax,36);da=a;db=b;}
if((da>=db)){goto Ld3d13f;}
Ld3d125:;
x0=v_d(M32(edi,56));
{double a=v_f(x0),b=MF(eax,40);da=a;db=b;}
if((da>=db)){goto Ld3d13f;}
Ld3d130:;
x0=v_d(M32(edi,60));
{double a=v_f(x0),b=MF(eax,44);da=a;db=b;}
if((da>=db)){goto Ld3d13f;}
Ld3d13b:;
edx=(edx&0xffffff00u)|(u8)(0);
goto Ld3d141;
Ld3d13f:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
Ld3d141:;
ecx=M32(edi,44);
eax=ecx;
eax=eax&0xfffffdffu;
ecx=ecx|0x200u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){ecx=eax;}
eax=M32(esp,72);
M32(edi,44)=ecx;
{u32 t=(eax+92),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(esp,36);
M32(eax,60)=0x37d1b717u;
{u8 a=M8(0x3cffd7cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(edi,28);
edi=M32(edi,48);
if((fa==fb)){goto Ld3d1a4;}
Ld3d17b:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ld3d1be;}
Ld3d17f:;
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
if((ca>=cb)){goto Ld3d1be;}
Ld3d1a2:;
goto Ld3d1a8;
Ld3d1a4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ld3d1be;}
Ld3d1a8:;
eax=M32(esp,48);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
ecx=(esi+232);
esp-=4;M32(esp,0)=edi;
CP(0xd3d1be)g_esp=esp;eax=f_1cef570(ecx,0);esp+=20;
Ld3d1be:;
ecx=(esp+108);
CP(0xd3d1c7)g_esp=esp;eax=f_d2e460(ecx,0);esp+=4;edx=RG(edx);
eax=M32(esp,84);
x3=v_d(M32(0x398fe6cu,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x1=v_d(M32(0x3990c84u,0));
ecx=M32(esp,88);
M32(esp,84)=eax;
{u32 a=eax,b=M32(esp,92);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld3c6a0;}
Ld3d1ee:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ld3d1f4:;
esp-=4;M32(esp,0)=0x42cd8a0u;
CP(0xd3d1fe)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42cd8a0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3c89a;}
Ld3d20e:;
esp-=4;M32(esp,0)=0x2871080u;
M32(0x3d1e240u,0)=0x0u;
M32(0x3d1e250u,0)=0x0u;
M32(0x3d1e254u,0)=0xfu;
CP(0xd3d236)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x42cd8a0u;
CP(0xd3d243)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld3c89a;
}
u32 f_d3d710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld3d710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xd8u;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,84)=edx;
eax=M32(eax,28);
M32(esp,72)=ecx;
eax=M32(eax,8);
eax=M32(eax,1888);
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3d74c;}
Ld3d73c:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,1332));
M8(esp,23)=(u8)ecx;
ecx=M32(esp,72);
goto Ld3d751;
Ld3d74c:;
M8(esp,23)=0x0u;
Ld3d751:;
eax=0;
M32(esp,68)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3deb3;}
Ld3d75f:;
x2=v_d(M32(0x398fe6cu,0));

Ld3d770:;
eax=M32(ecx+eax*4,0);
x1=x2;
M32(esp,52)=eax;
edx=M32(eax,36);
ecx=M32(eax,32);
esi=M32(eax,40);
edi=edx*0x70u;
M32(esp,64)=ecx;
M32(esp,100)=esi;
M32(esp,96)=edx;
edi=edi+M32(ecx,212);
ecx=(edx+edx*2);
M32(esp,60)=edi;
M32(esp,88)=edi;
edi=M32(esp,64);
M32(esp,104)=edi;
eax=M32(edi,224);
eax=(eax+ecx*8);
ecx=M32(esp,52);
M32(esp,92)=eax;
M32(esp,108)=ecx;
eax=M32(ecx,84);
edi=M32(eax,4);
eax=M32(ecx,76);
M32(esp,32)=edi;
esi=M32(edi,196);
x0=v_q(M64(eax,176));
x1=S_subss(x1,v_d(M32(eax,172)));
ecx=M32(eax,184);
M64(esp,112)=v_lo64(x0);
x0=x2;
x0=S_subss(x0,v_d(M32(eax,168)));
eax=(esi+48);
M32(esp,76)=ecx;
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
x1=S_mulss(x1,x0);
esi=esi&eax;
ecx=esi;
x0=x2;
x0=S_subss(x0,x1);
x1=x2;
x1=S_subss(x1,x0);
M32(esp,80)=x1[0];
CP(0xd3d826)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,196);
eax=(esi+168);
M32(esp,16)=eax;
x0=v_q(M64(ecx,488));
eax=M32(ecx,496);
M64(esp,36)=v_lo64(x0);
x0=v_d(M32(esp,40));
M32(esp,44)=eax;
{double a=v_f(x0),b=MF(esp,44);da=a;db=b;}
eax=M16(ecx,536);
ecx=(esp+44);
edi=eax;
esi=eax;
eax=(esp+40);
if((!(da>db))){ecx=eax;}
eax=(esp+36);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=MF(esp,36);da=a;db=b;}
if((!(da>db))){eax=ecx;}
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(eax,0));
M32(esp,48)=x0[0];
M32(esp,44)=x0[0];
M32(esp,40)=x0[0];
M32(esp,36)=x0[0];
if((fa==fb)){goto Ld3d930;}
Ld3d8a6:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42cd8a0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld3deb9;}
Ld3d8bf:;
edx=M32(esp,32);
eax=M32(edx,76);
ecx=(eax+152);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld3d8d5;}
Ld3d8d0:;
ecx=0x3d1e240u;
Ld3d8d5:;
eax=M32(edx,196);
esp-=4;M32(esp,0)=ecx;
ecx=M32(esp,28);
eax=M16(eax,536);
esp-=4;M32(esp,0)=eax;
M32(esp,64)=eax;
CP(0xd3d8f1)g_esp=esp;eax=f_1443900(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld3d936;}
Ld3d8f9:;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,28);
SG(eax);SG(ebx);CP(0xd3d906)g_esp=esp;eax=f_1443080(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3d936;}
Ld3d90e:;
ecx=M32(esp,56);
{u32 a=M32(eax,108),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3d930;}
Ld3d917:;
ecx=M32(eax,56);
eax=M32(esp,24);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3d936;}
Ld3d922:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3d930;}
Ld3d926:;
esp-=4;M32(esp,0)=eax;
CP(0xd3d92c)g_esp=esp;eax=f_828460(ecx,0);esp+=8;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld3d936;}
Ld3d930:;
eax=0;
M32(esp,28)=eax;
Ld3d936:;
SG(ebx);SG(edi);CP(0xd3d93b)g_esp=esp;eax=f_c15f60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,44);
x0=v_q(M64(esp,36));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld3d955;}
Ld3d949:;
eax=M32(esp,52);
M64(eax,64)=v_lo64(x0);
M32(eax,72)=edx;
Ld3d955:;
ecx=M32(esp,60);
eax=M32(esp,32);
x1=v_d(M32(eax,232));
eax=M32(esp,16);
M32(esp,32)=x1[0];
eax=M32(eax,0);
M32(ecx,0)=eax;
eax=M32(esp,16);
eax=M32(eax,4);
M32(ecx,4)=eax;
eax=M32(esp,16);
eax=M32(eax,8);
M32(ecx,8)=eax;
eax=M32(esp,16);
eax=M32(eax,36);
M32(ecx,12)=eax;
eax=M32(esp,16);
eax=M32(eax,12);
M32(ecx,16)=eax;
eax=M32(esp,16);
eax=M32(eax,16);
M32(ecx,20)=eax;
eax=M32(esp,16);
eax=M32(eax,20);
M32(ecx,24)=eax;
eax=M32(esp,16);
eax=M32(eax,40);
M32(ecx,28)=eax;
eax=M32(esp,16);
eax=M32(eax,24);
M32(ecx,32)=eax;
eax=M32(esp,16);
eax=M32(eax,28);
M32(ecx,36)=eax;
eax=M32(esp,16);
eax=M32(eax,32);
M32(ecx,40)=eax;
eax=M32(esp,16);
eax=M32(eax,44);
M32(ecx,44)=eax;
eax=M32(esp,76);
M64(ecx,48)=v_lo64(x0);
x0=v_q(M64(esp,112));
M64(ecx,64)=v_lo64(x0);
x0=(V){0,0,0,0};
M32(ecx,72)=eax;
M32(ecx,56)=edx;
M64(ecx,96)=v_lo64(x0);
x0=v_q(M64(0x29a4384u,0));
M64(ecx,80)=v_lo64(x0);
eax=M32(0x29a438cu,0);
x0=v_d(M32(esp,80));
M32(ecx,88)=eax;
eax=M32(esp,28);
M32(ecx,76)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3da3e;}
Ld3da2b:;
edx=M16(eax,288);
ecx=M16(eax,284);
goto Ld3dcc7;
Ld3da3e:;
{u32 a=M32(0x3cffd1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3da76;}
Ld3da47:;
ecx=esi;
CP(0xd3da4e)g_esp=esp;eax=f_d23e20(ecx,0);esp+=4;ecx=RG(ecx);
edi=eax;
SG(ebx);CP(0xd3da55)g_esp=esp;eax=f_d25d70(ecx,edx);esp+=4;
{u8 a=M8(esp,23),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
if((fa==fb)){goto Ld3da64;}
Ld3da5e:;
esi=esi+0xd2u;
Ld3da64:;
ecx=(edi+edi*2);
edx=M8(esi+ecx*2,5);
ecx=M8(esi+ecx*2,4);
goto Ld3dcc7;
Ld3da76:;
{u32 a=esi,b=0x410u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3db9f;}
Ld3da82:;
eax=0x410u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3db92;}
Ld3da90:;
eax=0x310u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3db02;}
Ld3da9a:;
if((fa==fb)){goto Ld3daf8;}
Ld3da9c:;
eax=0x120u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3dad5;}
Ld3daa6:;
if((fa==fb)){goto Ld3dacb;}
Ld3daa8:;
{u32 b=0x100u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3dac1;}
Ld3dab0:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3dcab;}
Ld3dab9:;
edx=(esi+60);
goto Ld3dcc5;
Ld3dac1:;
edx=0x99u;
goto Ld3dcc5;
Ld3dacb:;
edx=0x92u;
goto Ld3dcc5;
Ld3dad5:;
{u32 b=0x200u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3daee;}
Ld3dadd:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3dcab;}
Ld3dae6:;
edx=(esi+90);
goto Ld3dcc5;
Ld3daee:;
edx=0x64u;
goto Ld3dcc5;
Ld3daf8:;
edx=0x32u;
goto Ld3dcc5;
Ld3db02:;
esi=esi+0xfffffcecu;
{u32 a=esi,b=0x7cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3dcab;}
Ld3db11:;
eax=M8(esi+0xd3df44u,0);
switch(eax){case 0:goto Ld3db5b;case 1:goto Ld3db1f;case 2:goto Ld3db7e;case 3:goto Ld3db29;case 4:goto Ld3db51;case 5:goto Ld3daee;case 6:goto Ld3db74;case 7:goto Ld3db33;case 8:goto Ld3db3d;case 9:goto Ld3db47;case 10:goto Ld3db65;case 11:goto Ld3db88;case 12:goto Ld3dcab;default:BADJMP(0xd3db18,eax);}
Ld3db1f:;
edx=0xaau;
goto Ld3dcc5;
Ld3db29:;
edx=0x8cu;
goto Ld3dcc5;
Ld3db33:;
edx=0xc4u;
goto Ld3dcc5;
Ld3db3d:;
edx=0xb4u;
goto Ld3dcc5;
Ld3db47:;
edx=0x78u;
goto Ld3dcc5;
Ld3db51:;
edx=0xb6u;
goto Ld3dcc5;
Ld3db5b:;
edx=0x95u;
goto Ld3dcc5;
Ld3db65:;
edx=0xbdu;
ecx=0x32u;
goto Ld3dcc7;
Ld3db74:;
edx=0xbeu;
goto Ld3dcc5;
Ld3db7e:;
edx=0xbfu;
goto Ld3dcc5;
Ld3db88:;
edx=0xa6u;
goto Ld3dcc5;
Ld3db92:;
edx=0x64u;
ecx=(edx-0x14u);
goto Ld3dcc7;
Ld3db9f:;
eax=0x540u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3dc52;}
Ld3dbad:;
if((fa==fb)){goto Ld3dc4b;}
Ld3dbb3:;
eax=0x504u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3dc20;}
Ld3dbbd:;
if((fa==fb)){goto Ld3dc16;}
Ld3dbbf:;
esi=esi+0xfffffbe0u;
{u32 a=esi,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3dcab;}
Ld3dbd1:;
eax=M8(esi+0xd3dfd8u,0);
switch(eax){case 0:goto Ld3dbdf;case 1:goto Ld3dbee;case 2:goto Ld3dbfd;case 3:goto Ld3dc0c;case 4:goto Ld3dcab;default:BADJMP(0xd3dbd8,eax);}
Ld3dbdf:;
edx=0x50u;
ecx=0xffu;
goto Ld3dcc7;
Ld3dbee:;
edx=0x4eu;
ecx=0xffu;
goto Ld3dcc7;
Ld3dbfd:;
edx=0x44u;
ecx=0xffu;
goto Ld3dcc7;
Ld3dc0c:;
edx=0x6eu;
goto Ld3dcc5;
Ld3dc16:;
edx=0xc1u;
goto Ld3dcc5;
Ld3dc20:;
{u32 b=0x510u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3dc44;}
Ld3dc28:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3dc3a;}
Ld3dc2d:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3dcab;}
Ld3dc32:;
edx=(esi+119);
goto Ld3dcc5;
Ld3dc3a:;
edx=0xebu;
goto Ld3dcc5;
Ld3dc44:;
edx=0xbcu;
goto Ld3dcc5;
Ld3dc4b:;
edx=0x8fu;
goto Ld3dcc5;
Ld3dc52:;
eax=0x610u;
{u16 a=(u16)edi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3dc96;}
Ld3dc5c:;
if((fa==fb)){goto Ld3dc8f;}
Ld3dc5e:;
esi=esi+0xfffffab0u;
{u32 a=esi,b=0xb0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3dcab;}
Ld3dc6c:;
eax=M8(esi+0xd3e0d0u,0);
switch(eax){case 0:goto Ld3dc7a;case 1:goto Ld3dc88;case 2:goto Ld3dc81;case 3:goto Ld3dcc0;case 4:goto Ld3dcab;default:BADJMP(0xd3dc73,eax);}
Ld3dc7a:;
edx=0xdeu;
goto Ld3dcc5;
Ld3dc81:;
edx=0xb7u;
goto Ld3dcc5;
Ld3dc88:;
edx=0xdfu;
goto Ld3dcc5;
Ld3dc8f:;
edx=0x56u;
goto Ld3dcc5;
Ld3dc96:;
{u32 b=0x620u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3dcc0;}
Ld3dc9e:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3dcb9;}
Ld3dca3:;
{u32 b=0xd0u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3dcb2;}
Ld3dcab:;
edx=0x80u;
goto Ld3dcc5;
Ld3dcb2:;
edx=0x1u;
goto Ld3dcc5;
Ld3dcb9:;
edx=0x55u;
goto Ld3dcc5;
Ld3dcc0:;
edx=0x28u;
Ld3dcc5:;
ecx=0;
Ld3dcc7:;
eax=(u32)(i32)(i16)(u16)edx;
x5=(V){0,0,0,0};
edi=M32(esp,60);
x4=v_d(M32(esp,48));
{u32 t=M32(esp,16);esp-=4;M32(esp,0)=t;}
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
M32(edi,60)=0x3f800000u;
eax=(u32)(i32)(i16)(u16)ecx;
ecx=(esp+136);
x2=v_d(M32(0x3cec83cu,0));
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
x2=S_cvtdq2ps(x2,x2);
x1=S_mulss(x1,v_d(M32(0x398f848u,0)));
x2=S_mulss(x2,v_d(M32(0x398f8a4u,0)));
x0=x1;
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_mulss(x0,x1);
x1=v_d(M32(0x3990aacu,0));
x1=S_divss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,x1);
x1=(V){0,0,0,0};
x2=S_minss(x2,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edi,104)=x2[0];
x0=S_divss(x0,v_d(M32(0x3990c84u,0)));
M32(edi,108)=x0[0];
x0=v_d(M32(esp,36));
M32(edi,92)=x0[0];
x0=x4;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x4=S_mulss(x4,v_d(M32(0x398fc00u,0)));
x3=x0;
x1=S_subss(x1,x0);
x3=S_addss(x3,x5);
MV(esp,116)=x0;
x2=x4;
M32(esp,52)=x4[0];
x0=(V){0,0,0,0};
M32(esp,168)=x1[0];
eax=M32(esp,168);
x2=S_addss(x2,x5);
x0=S_subss(x0,x4);
M32(esp,180)=x3[0];
M32(esp,144)=eax;
eax=M32(esp,180);
M32(esp,156)=eax;
eax=(esp+196);
x3=S_unpcklps(x3,x2);
x1=S_unpcklps(x1,x0);
esp-=4;M32(esp,0)=eax;
M64(esp,140)=v_lo64(x1);
M64(esp,152)=v_lo64(x3);
CP(0xd3dded)g_esp=esp;eax=f_dec230(ecx,0);esp+=12;ecx=RG(ecx);
eax=M32(esp,92);
x0=MV(esp,192);
esi=M32(esp,52);
x1=v_d(M32(esp,48));
MV(eax,0)=x0;
x0=v_q(M64(esp,208));
M64(eax,16)=v_lo64(x0);
x0=MV(esp,112);
M32(esp,188)=x0[0];
eax=M32(esp,188);
x0=S_unpcklps(x0,x1);
M64(esi,52)=v_lo64(x0);
M32(esi,60)=eax;
eax=M32(esi,28);
x0=v_d(M32(esi,52));
eax=M32(eax,152);
{double a=v_f(x0),b=MF(eax,36);da=a;db=b;}
if((da>=db)){goto Ld3de62;}
Ld3de48:;
x0=v_d(M32(esi,56));
{double a=v_f(x0),b=MF(eax,40);da=a;db=b;}
if((da>=db)){goto Ld3de62;}
Ld3de53:;
x0=v_d(M32(esi,60));
{double a=v_f(x0),b=MF(eax,44);da=a;db=b;}
if((da>=db)){goto Ld3de62;}
Ld3de5e:;
edx=(edx&0xffffff00u)|(u8)(0);
goto Ld3de64;
Ld3de62:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
Ld3de64:;
ecx=M32(esi,44);
eax=ecx;
eax=eax&0xfffffdffu;
ecx=ecx|0x200u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){ecx=eax;}
eax=M32(esp,64);
M32(esi,44)=ecx;
ecx=(esp+88);
{u32 t=(eax+92),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(edi,60)=0x37d1b717u;
CP(0xd3de94)g_esp=esp;eax=f_d2e460(ecx,0);esp+=4;edx=RG(edx);
eax=M32(esp,68);
x2=v_d(M32(0x398fe6cu,0));
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,72);
M32(esp,68)=eax;
{u32 a=eax,b=M32(esp,84);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld3d770;}
Ld3deb3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ld3deb9:;
esp-=4;M32(esp,0)=0x42cd8a0u;
CP(0xd3dec3)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42cd8a0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3d8bf;}
Ld3ded3:;
esp-=4;M32(esp,0)=0x2871080u;
M32(0x3d1e240u,0)=0x0u;
M32(0x3d1e250u,0)=0x0u;
M32(0x3d1e254u,0)=0xfu;
CP(0xd3defb)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x42cd8a0u;
CP(0xd3df08)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld3d8bf;
}
u32 f_d3e190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld3e190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0xd8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,76)=edx;
esp-=4;M32(esp,0)=edi;
M32(esp,84)=esi;
eax=M32(esi,0);
eax=M32(eax,28);
eax=M32(eax,8);
ecx=M32(eax,1888);
M32(esp,16)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3e1ca;}
Ld3e1be:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,1332));
M8(esp,14)=(u8)ecx;
goto Ld3e1cf;
Ld3e1ca:;
M8(esp,14)=0x0u;
Ld3e1cf:;
eax=0;
M32(esp,68)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3e99e;}
Ld3e1dd:;
x2=v_d(M32(0x398fe6cu,0));
Ld3e1e5:;
eax=M32(esi+eax*4,0);
x1=x2;
M32(esp,48)=eax;
ecx=M32(eax,32);
edx=M32(eax,36);
esi=M32(eax,40);
M32(esp,52)=ecx;
eax=M32(esp,52);
edi=edx*0x70u;
M32(esp,96)=edx;
M32(esp,100)=esi;
eax=M32(eax,224);
edi=edi+M32(ecx,212);
ecx=(edx+edx*2);
M32(esp,88)=edi;
eax=(eax+ecx*8);
ecx=M32(esp,48);
M32(esp,92)=eax;
eax=M32(esp,52);
M32(esp,104)=eax;
edx=M32(ecx,76);
eax=M32(ecx,84);
M32(esp,108)=ecx;
M32(esp,76)=edx;
x0=v_q(M64(edx,176));
x1=S_subss(x1,v_d(M32(edx,172)));
eax=M32(eax,4);
ecx=M32(edx,184);
M64(esp,112)=v_lo64(x0);
x0=x2;
x0=S_subss(x0,v_d(M32(edx,168)));
esi=M32(eax,196);
M32(esp,20)=eax;
M32(esp,72)=ecx;
x1=S_mulss(x1,x0);
eax=(esi+48);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
x0=x2;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
x0=S_subss(x0,x1);
esi=esi&eax;
x1=x2;
ecx=esi;
x1=S_subss(x1,x0);
M32(esp,56)=x1[0];
CP(0xd3e29f)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,20);
esi=esi+0xa8u;
edx=M32(esp,16);
M32(esp,64)=esi;
ecx=M32(ecx,196);
x0=v_q(M64(ecx,488));
eax=M32(ecx,496);
M64(esp,32)=v_lo64(x0);
x0=v_d(M32(esp,36));
M32(esp,40)=eax;
{double a=v_f(x0),b=MF(esp,40);da=a;db=b;}
eax=M16(ecx,536);
ecx=eax;
esi=eax;
M32(esp,60)=ecx;
eax=(esp+36);
ecx=(esp+40);
if((!(da>db))){ecx=eax;}
eax=(esp+32);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=MF(esp,32);da=a;db=b;}
if((!(da>db))){eax=ecx;}
x1=v_d(M32(eax,0));
M32(esp,44)=x1[0];
M32(esp,40)=x1[0];
M32(esp,36)=x1[0];
M32(esp,32)=x1[0];
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3e3ba;}
Ld3e328:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x42cd8a0u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld3e9a4;}
Ld3e341:;
goto Ld3e347;
Ld3e343:;
edx=M32(esp,16);
Ld3e347:;
eax=M32(esp,20);
eax=M32(eax,76);
ecx=(eax+152);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld3e35d;}
Ld3e358:;
ecx=0x3d1e240u;
Ld3e35d:;
eax=M32(esp,20);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
eax=M32(eax,196);
eax=M16(eax,536);
esp-=4;M32(esp,0)=eax;
M32(esp,36)=eax;
CP(0xd3e37b)g_esp=esp;eax=f_1443900(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld3e3c0;}
Ld3e383:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
SG(eax);SG(ebx);CP(0xd3e390)g_esp=esp;eax=f_1443080(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3e3c0;}
Ld3e398:;
ecx=M32(esp,28);
{u32 a=M32(eax,108),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3e3ba;}
Ld3e3a1:;
ecx=M32(eax,56);
eax=M32(esp,16);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3e3c0;}
Ld3e3ac:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3e3ba;}
Ld3e3b0:;
esp-=4;M32(esp,0)=eax;
CP(0xd3e3b6)g_esp=esp;eax=f_828460(ecx,0);esp+=8;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld3e3c0;}
Ld3e3ba:;
eax=0;
M32(esp,24)=eax;
Ld3e3c0:;
SG(ebx);SG(edi);CP(0xd3e3c5)g_esp=esp;eax=f_c15f60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(esp,40);
x0=v_q(M64(esp,32));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld3e3df;}
Ld3e3d3:;
eax=M32(esp,48);
M64(eax,64)=v_lo64(x0);
M32(eax,72)=edx;
Ld3e3df:;
ecx=M32(esp,64);
eax=M32(esp,20);
x1=v_d(M32(eax,232));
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
M32(edi,36)=eax;
eax=M32(ecx,32);
M32(edi,40)=eax;
eax=M32(ecx,44);
M32(edi,44)=eax;
eax=M32(esp,72);
M64(edi,48)=v_lo64(x0);
x0=v_q(M64(esp,112));
M64(edi,64)=v_lo64(x0);
x0=(V){0,0,0,0};
M32(edi,72)=eax;
M32(edi,56)=edx;
M64(edi,96)=v_lo64(x0);
x0=v_q(M64(0x29a4384u,0));
M64(edi,80)=v_lo64(x0);
eax=M32(0x29a438cu,0);
x0=v_d(M32(esp,56));
M32(edi,88)=eax;
eax=M32(esp,24);
M32(esp,28)=x1[0];
M32(edi,76)=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3e498;}
Ld3e485:;
edx=M16(eax,288);
ecx=M16(eax,284);
goto Ld3e72b;
Ld3e498:;
{u32 a=M32(0x3cffd1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3e4d6;}
Ld3e4a1:;
ecx=esi;
CP(0xd3e4a8)g_esp=esp;eax=f_d23e20(ecx,0);esp+=4;ecx=RG(ecx);
M32(esp,56)=eax;
SG(ebx);CP(0xd3e4b1)g_esp=esp;eax=f_d25d70(ecx,edx);esp+=4;
{u8 a=M8(esp,14),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
if((fa==fb)){goto Ld3e4c0;}
Ld3e4ba:;
esi=esi+0xd2u;
Ld3e4c0:;
eax=M32(esp,56);
ecx=(eax+eax*2);
edx=M8(esi+ecx*2,5);
ecx=M8(esi+ecx*2,4);
goto Ld3e72b;
Ld3e4d6:;
eax=M32(esp,60);
{u32 a=esi,b=0x410u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3e603;}
Ld3e4e6:;
ecx=0x410u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3e5f6;}
Ld3e4f4:;
ecx=0x310u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3e566;}
Ld3e4fe:;
if((fa==fb)){goto Ld3e55c;}
Ld3e500:;
ecx=0x120u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3e539;}
Ld3e50a:;
if((fa==fb)){goto Ld3e52f;}
Ld3e50c:;
{u32 b=0x100u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3e525;}
Ld3e514:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3e70f;}
Ld3e51d:;
edx=(esi+60);
goto Ld3e729;
Ld3e525:;
edx=0x99u;
goto Ld3e729;
Ld3e52f:;
edx=0x92u;
goto Ld3e729;
Ld3e539:;
{u32 b=0x200u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3e552;}
Ld3e541:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3e70f;}
Ld3e54a:;
edx=(esi+90);
goto Ld3e729;
Ld3e552:;
edx=0x64u;
goto Ld3e729;
Ld3e55c:;
edx=0x32u;
goto Ld3e729;
Ld3e566:;
esi=esi+0xfffffcecu;
{u32 a=esi,b=0x7cu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3e70f;}
Ld3e575:;
eax=M8(esi+0xd3ea30u,0);
switch(eax){case 0:goto Ld3e5bf;case 1:goto Ld3e583;case 2:goto Ld3e5e2;case 3:goto Ld3e58d;case 4:goto Ld3e5b5;case 5:goto Ld3e552;case 6:goto Ld3e5d8;case 7:goto Ld3e597;case 8:goto Ld3e5a1;case 9:goto Ld3e5ab;case 10:goto Ld3e5c9;case 11:goto Ld3e5ec;case 12:goto Ld3e70f;default:BADJMP(0xd3e57c,eax);}
Ld3e583:;
edx=0xaau;
goto Ld3e729;
Ld3e58d:;
edx=0x8cu;
goto Ld3e729;
Ld3e597:;
edx=0xc4u;
goto Ld3e729;
Ld3e5a1:;
edx=0xb4u;
goto Ld3e729;
Ld3e5ab:;
edx=0x78u;
goto Ld3e729;
Ld3e5b5:;
edx=0xb6u;
goto Ld3e729;
Ld3e5bf:;
edx=0x95u;
goto Ld3e729;
Ld3e5c9:;
edx=0xbdu;
ecx=0x32u;
goto Ld3e72b;
Ld3e5d8:;
edx=0xbeu;
goto Ld3e729;
Ld3e5e2:;
edx=0xbfu;
goto Ld3e729;
Ld3e5ec:;
edx=0xa6u;
goto Ld3e729;
Ld3e5f6:;
edx=0x64u;
ecx=(edx-0x14u);
goto Ld3e72b;
Ld3e603:;
ecx=0x540u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3e6b6;}
Ld3e611:;
if((fa==fb)){goto Ld3e6af;}
Ld3e617:;
ecx=0x504u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3e684;}
Ld3e621:;
if((fa==fb)){goto Ld3e67a;}
Ld3e623:;
esi=esi+0xfffffbe0u;
{u32 a=esi,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3e70f;}
Ld3e635:;
eax=M8(esi+0xd3eac4u,0);
switch(eax){case 0:goto Ld3e643;case 1:goto Ld3e652;case 2:goto Ld3e661;case 3:goto Ld3e670;case 4:goto Ld3e70f;default:BADJMP(0xd3e63c,eax);}
Ld3e643:;
edx=0x50u;
ecx=0xffu;
goto Ld3e72b;
Ld3e652:;
edx=0x4eu;
ecx=0xffu;
goto Ld3e72b;
Ld3e661:;
edx=0x44u;
ecx=0xffu;
goto Ld3e72b;
Ld3e670:;
edx=0x6eu;
goto Ld3e729;
Ld3e67a:;
edx=0xc1u;
goto Ld3e729;
Ld3e684:;
{u32 b=0x510u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3e6a8;}
Ld3e68c:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3e69e;}
Ld3e691:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3e70f;}
Ld3e696:;
edx=(esi+119);
goto Ld3e729;
Ld3e69e:;
edx=0xebu;
goto Ld3e729;
Ld3e6a8:;
edx=0xbcu;
goto Ld3e729;
Ld3e6af:;
edx=0x8fu;
goto Ld3e729;
Ld3e6b6:;
ecx=0x610u;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3e6fa;}
Ld3e6c0:;
if((fa==fb)){goto Ld3e6f3;}
Ld3e6c2:;
esi=esi+0xfffffab0u;
{u32 a=esi,b=0xb0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3e70f;}
Ld3e6d0:;
eax=M8(esi+0xd3ebbcu,0);
switch(eax){case 0:goto Ld3e6de;case 1:goto Ld3e6ec;case 2:goto Ld3e6e5;case 3:goto Ld3e724;case 4:goto Ld3e70f;default:BADJMP(0xd3e6d7,eax);}
Ld3e6de:;
edx=0xdeu;
goto Ld3e729;
Ld3e6e5:;
edx=0xb7u;
goto Ld3e729;
Ld3e6ec:;
edx=0xdfu;
goto Ld3e729;
Ld3e6f3:;
edx=0x56u;
goto Ld3e729;
Ld3e6fa:;
{u32 b=0x620u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3e724;}
Ld3e702:;
{u32 b=0x10u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3e71d;}
Ld3e707:;
{u32 b=0xd0u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld3e716;}
Ld3e70f:;
edx=0x80u;
goto Ld3e729;
Ld3e716:;
edx=0x1u;
goto Ld3e729;
Ld3e71d:;
edx=0x55u;
goto Ld3e729;
Ld3e724:;
edx=0x28u;
Ld3e729:;
ecx=0;
Ld3e72b:;
x3=v_d(M32(0x398fe6cu,0));
x5=(V){0,0,0,0};
eax=(u32)(i32)(i16)(u16)edx;
M32(edi,60)=0x3f800000u;
x2=v_d(M32(0x3cec83cu,0));
x2=S_cvtdq2ps(x2,x2);
edx=M32(esp,76);
esi=M32(esp,64);
esp-=4;M32(esp,0)=esi;
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
eax=(u32)(i32)(i16)(u16)ecx;
x2=S_mulss(x2,v_d(M32(0x398f8a4u,0)));
x1=S_addss(x1,x3);
x4=v_d(M32(esp,48));
x1=S_mulss(x1,v_d(M32(0x398f848u,0)));
x0=x1;
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_mulss(x0,x1);
x1=v_d(M32(0x3990aacu,0));
x1=S_divss(x1,x0);
x0=(V){0,0,0,0};
x0=S_maxss(x0,x1);
x1=x3;
x2=S_minss(x2,x0);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(edi,104)=x2[0];
x2=x3;
x0=S_divss(x0,v_d(M32(0x3990c84u,0)));
M32(edi,108)=x0[0];
x0=v_d(M32(esp,32));
M32(edi,92)=x0[0];
x0=x4;
x2=S_divss(x2,v_d(M32(edx,192)));
ecx=M32(edx,128);
eax=M32(ecx*8+0x37d3860u,0);
x1=S_divss(x1,v_d(M32(edx,196)));
M32(edi+eax*4,80)=x2[0];
eax=M32(ecx*8+0x37d3864u,0);
ecx=(esp+136);
M32(edi+eax*4,80)=x1[0];
x0=S_mulss(x0,v_d(M32(edi,80)));
M32(edi,80)=x0[0];
x0=x4;
x0=S_mulss(x0,v_d(M32(edi,84)));
M32(edi,84)=x0[0];
x0=x4;
x0=S_mulss(x0,v_d(M32(edi,88)));
M32(edi,88)=x0[0];
x0=v_d(M32(edx,204));
x2=S_mulss(x2,v_d(M32(edx,200)));
x0=S_mulss(x0,x1);
x1=(V){0,0,0,0};
M32(edi,96)=x2[0];
M32(edi,100)=x0[0];
x0=x4;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x4=S_mulss(x4,v_d(M32(0x398fc00u,0)));
x3=x0;
x1=S_subss(x1,x0);
x3=S_addss(x3,x5);
MV(esp,116)=x0;
x2=x4;
M32(esp,48)=x4[0];
x0=(V){0,0,0,0};
M32(esp,168)=x1[0];
eax=M32(esp,168);
x2=S_addss(x2,x5);
x0=S_subss(x0,x4);
M32(esp,180)=x3[0];
M32(esp,144)=eax;
eax=M32(esp,180);
M32(esp,156)=eax;
eax=(esp+196);
x3=S_unpcklps(x3,x2);
x1=S_unpcklps(x1,x0);
esp-=4;M32(esp,0)=eax;
M64(esp,140)=v_lo64(x1);
M64(esp,152)=v_lo64(x3);
CP(0xd3e8d1)g_esp=esp;eax=f_dec230(ecx,0);esp+=12;ecx=RG(ecx);
eax=M32(esp,92);
x0=MV(esp,192);
edx=M32(esp,48);
x1=v_d(M32(esp,44));
MV(eax,0)=x0;
x0=v_q(M64(esp,208));
M64(eax,16)=v_lo64(x0);
x0=MV(esp,112);
M32(esp,188)=x0[0];
eax=M32(esp,188);
x0=S_unpcklps(x0,x1);
M64(edx,52)=v_lo64(x0);
M32(edx,60)=eax;
eax=M32(edx,28);
x0=v_d(M32(edx,52));
eax=M32(eax,152);
{double a=v_f(x0),b=MF(eax,36);da=a;db=b;}
if((da>=db)){goto Ld3e947;}
Ld3e92c:;
x0=v_d(M32(edx,56));
{double a=v_f(x0),b=MF(eax,40);da=a;db=b;}
if((da>=db)){goto Ld3e947;}
Ld3e937:;
x0=v_d(M32(edx,60));
{double a=v_f(x0),b=MF(eax,44);da=a;db=b;}
M8(esp,15)=0x0u;
if((!(da>=db))){goto Ld3e94c;}
Ld3e947:;
M8(esp,15)=0x1u;
Ld3e94c:;
ecx=M32(edx,44);
eax=ecx;
eax=eax&0xfffffdffu;
ecx=ecx|0x200u;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=M32(esp,52);
M32(edx,44)=ecx;
ecx=(esp+88);
{u32 t=(eax+92),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(edi,60)=0x37d1b717u;
CP(0xd3e97f)g_esp=esp;eax=f_d2e460(ecx,0);esp+=4;edx=RG(edx);
eax=M32(esp,68);
x2=v_d(M32(0x398fe6cu,0));
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(esp,84);
M32(esp,68)=eax;
{u32 a=eax,b=M32(esp,80);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld3e1e5;}
Ld3e99e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ld3e9a4:;
esp-=4;M32(esp,0)=0x42cd8a0u;
CP(0xd3e9ae)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42cd8a0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3e343;}
Ld3e9be:;
esp-=4;M32(esp,0)=0x2871080u;
M32(0x3d1e240u,0)=0x0u;
M32(0x3d1e250u,0)=0x0u;
M32(0x3d1e254u,0)=0xfu;
CP(0xd3e9e6)g_esp=esp;eax=f_269d019(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
esp-=4;M32(esp,0)=0x42cd8a0u;
CP(0xd3e9f3)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld3e343;
}
u32 f_d3ec00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld3ec00:;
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
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x4u);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x4u);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x4u);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x4u);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x4u);
eax=(eax&0xffffff00u)|(u8)((u8)eax+0x4u);
ecx=ecx+esp;
TRAP(0xd3ec6e);
}
u32 f_d3ec70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld3ec70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(0x40c2f68u,0);
esp=esp-0xcu;
eax=M32(0x40c2f6cu,0);
eax=eax-edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esi=esi-edx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3ed82;}
Ld3ec99:;
ecx=M32(0x40c2f70u,0);
edi=(eax+1);
ecx=ecx-edx;
eax=0xfffffffu;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld3ecff;}
Ld3ecb6:;
ebx=0xfffffffu;
Ld3ecbb:;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0xd3ecc4)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
esi=esi&0xfffffff0u;
edx=eax;
esp=esp+0x4u;
eax=(esi+edx);
M32(ebp-0x8u,0)=edx;
esi=M32(ebp,8);
x0=MV(ecx,0);
M32(ebp-0x4u,0)=eax;
MV(eax,0)=x0;
ecx=M32(0x40c2f6cu,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3ed13;}
Ld3eceb:;
eax=M32(0x40c2f68u,0);
ecx=ecx-eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0xd3ecfa)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0x4u,0);
goto Ld3ed3d;
Ld3ecff:;
eax=(edx+ecx);
ebx=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ebx=eax;}
{u32 a=ebx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3ed87;}
Ld3ed11:;
goto Ld3ecbb;
Ld3ed13:;
ecx=M32(0x40c2f68u,0);
eax=esi;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0xd3ed25)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(0x40c2f6cu,0);
esp=esp+0xcu;
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x4u,0);
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
CP(0xd3ed3d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld3ed3d:;
ecx=M32(0x40c2f68u,0);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3ed5b;}
Ld3ed4a:;
eax=M32(0x40c2f70u,0);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xd3ed5b)g_esp=esp;eax=f_7efcb0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Ld3ed5b:;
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
esp+=12;SG(edx);return eax;
Ld3ed82:;
CP(0xd3ed87)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xd3ed87);
Ld3ed87:;
CP(0xd3ed8c)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xd3ed8c);
}
u32 f_d3ed90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
Ld3ed90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
eax=0x92492493u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esi=esi-M32(ebx,0);
ecx=M32(ebx,4);
ecx=ecx-M32(ebx,0);
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x92492493u;
edx=edx+esi;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=0x2492492u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3eecd;}
Ld3edd9:;
ecx=M32(ebx,8);
esi=(eax+1);
ecx=ecx-M32(ebx,0);
eax=0x92492493u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=0x2492492u;
edx=edx+ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld3ee4b;}
Ld3ee03:;
ecx=0x2492492u;
Ld3ee08:;
eax=ecx*0x70u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=eax;
SG(ebx);CP(0xd3ee14)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,12);
edx=eax;
eax=edi*0x70u;
ecx=0x1cu;
esp=esp+0x4u;
M32(ebp-0x8u,0)=edx;
eax=eax+edx;
edi=eax;
M32(ebp-0x4u,0)=eax;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
eax=M32(ebx,4);
esi=M32(ebp,8);
ecx=M32(ebx,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3ee5f;}
Ld3ee3c:;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0xd3ee46)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x4u,0);
goto Ld3ee81;
Ld3ee4b:;
eax=(edx+ecx);
ecx=esi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x2492492u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3eed2;}
Ld3ee5d:;
goto Ld3ee08;
Ld3ee5f:;
eax=esi;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0xd3ee6b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,4);
esp=esp+0xcu;
edi=M32(ebp-0x4u,0);
eax=eax-esi;
esp-=4;M32(esp,0)=eax;
eax=(edi+112);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0xd3ee81)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld3ee81:;
esi=M32(ebx,0);
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3eea9;}
Ld3ee8a:;
ecx=M32(ebx,8);
eax=0x92492493u;
ecx=ecx-esi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
edx=edx+ecx;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0xd3eea9)g_esp=esp;eax=f_b16dd0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
Ld3eea9:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x8u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx*0x70u;
M32(ebx,0)=eax;
ecx=ecx+eax;
M32(ebx,4)=ecx;
ecx=M32(ebp-0x10u,0);
ecx=ecx+eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,8)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Ld3eecd:;
CP(0xd3eed2)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xd3eed2);
Ld3eed2:;
CP(0xd3eed7)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xd3eed7);
}
u32 f_d3eee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld3eee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ecx,4);
M32(edx,4)=eax;
eax=M32(ecx,8);
M32(edx,12)=0x0u;
M32(edx,16)=0x0u;
M32(edx,8)=eax;
eax=M32(ecx,12);
M32(edx,12)=eax;
eax=M32(ecx,16);
M32(edx,16)=eax;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
eax=M32(ecx,20);
M32(edx,20)=eax;
eax=M32(ecx,24);
M32(edx,24)=eax;
eax=M32(ecx,28);
M32(edx,28)=eax;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_d3ef32(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld3ef32:;
ebp=ebp-edi;
{u32 t=(edi);u32 n=10;u32 a=M32(t,0);u32 r=(u32)((i32)(i32)a>>n);M32(t,0)=r;}
ebx=(ebx&0xffffff00u)|(u8)(0x58u);
{u32 t=(edx),b=(u8)edx;M8(t,0)=(u8)(M8(t,0)^b);}
M16(edx,0)=0x2b;
esp-=4;M32(esp,0)=0x4u;
{u32 a=edx;u32 r=a-1;edx=r;}
g_esp=esp;eax=f_d3ef40(ecx,edx);esp+=12;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_d3ef40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld3ef40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,0);
ebx=ebx-edx;
eax=M32(esi,4);
eax=eax-edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3f03b;}
Ld3ef65:;
ecx=M32(esi,8);
edi=(eax+1);
ecx=ecx-edx;
eax=0x7ffffffu;
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld3f020;}
Ld3ef83:;
ecx=0x7ffffffu;
Ld3ef88:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esp-=4;M32(esp,0)=ecx;
M32(ebp-0xcu,0)=ecx;
SG(ebx);CP(0xd3ef94)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=eax;
ebx=ebx&0xffffffe0u;
eax=eax+ebx;
edx=eax;
M32(ebp-0x8u,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0xd3efac)g_esp=esp;eax=f_d3eee0(0,edx);esp+=4;
ecx=M32(esi,0);
esp=esp+0x4u;
edx=M32(esi,4);
eax=M32(ebp,8);
ebx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3efd7;}
Ld3efc0:;
edx=eax;
CP(0xd3efc7)g_esp=esp;eax=f_d3f8a0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x8u,0);
esp=esp+0x4u;
edx=M32(esi,4);
eax=eax+0x20u;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
Ld3efd7:;
CP(0xd3efdc)g_esp=esp;eax=f_d3f8a0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,0);
esp=esp+0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3f002;}
Ld3efe5:;
edx=M32(esi,4);
esp-=4;M32(esp,0)=ecx;
CP(0xd3efee)g_esp=esp;eax=f_d3f220(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,0);
esp=esp+0x4u;
eax=M32(esi,8);
eax=eax-ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xd3f002)g_esp=esp;eax=f_72c550(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Ld3f002:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x8u,0);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ebx;
M32(esi,0)=ebx;
M32(esi,4)=edi;
ecx=ecx+ebx;
edi=M32(esp,0);esp+=4;
M32(esi,8)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Ld3f020:;
eax=(edx+ecx);
ecx=edi;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
{u32 a=ecx,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld3ef88;}
Ld3f036:;
CP(0xd3f03b)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xd3f03b);
Ld3f03b:;
CP(0xd3f040)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xd3f040);
}
u32 f_d3f050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld3f050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2737995u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
edi=ecx;
CP(0xd3f079)g_esp=esp;eax=f_d3f620(0,0);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
M32(ebp,12)=eax;
ecx=edi;
esp-=4;M32(esp,0)=ebx;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xd3f089)g_esp=esp;eax=f_d3f7f0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x14u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3f0ac;}
Ld3f090:;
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
esp+=12;return eax;
Ld3f0ac:;
{u32 a=M32(edi,8),b=0x5d1745du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3f1f7;}
Ld3f0b9:;
eax=(edi+4);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x2cu;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0xd3f0d4)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
M32(ebp-0x10u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3f201;}
Ld3f0e4:;
ecx=(esi+8);
M32(ebp-0x1cu,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0xd3f0f0)g_esp=esp;eax=f_d27340(ecx,0);esp+=8;edx=RG(edx);
M32(ecx,32)=0x0u;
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
if(((i8)fr==0)){goto Ld3f19a;}
Ld3f14c:;
x2=S_divss(x2,x3);
x0=x2;
g_x0=x0;CP(0xd3f158)g_esp=esp;eax=f_718840(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
g_x0=x0;CP(0xd3f15d)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=0x8u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=eax;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld3f17c;}
Ld3f16b:;
{u32 a=ebx,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld3f17a;}
Ld3f173:;
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld3f17c;}
Ld3f17a:;
ebx=ecx;
Ld3f17c:;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0xd3f184)g_esp=esp;eax=f_d3f460(ecx,0);esp+=8;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(esi+8);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xd3f196)g_esp=esp;eax=f_d3f7f0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,0);
goto Ld3f19d;
Ld3f19a:;
edx=M32(ebp-0x18u,0);
Ld3f19d:;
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
if((fa!=fb)){goto Ld3f1c8;}
Ld3f1c3:;
M32(ecx+eax*8,0)=esi;
goto Ld3f1d7;
Ld3f1c8:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3f1d1;}
Ld3f1cc:;
M32(ecx+eax*8,0)=esi;
goto Ld3f1db;
Ld3f1d1:;
{u32 a=M32(ecx+eax*8,4),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3f1db;}
Ld3f1d7:;
M32(ecx+eax*8,4)=esi;
Ld3f1db:;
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
esp+=12;return eax;
Ld3f1f7:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0xd3f201)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xd3f201);
Ld3f201:;
ecx=(ebp-0x2cu);
CP(0xd3f209)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0xd3f217)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xd3f217);
}
u32 f_d3f220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ld3f220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4d90u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
edi=ecx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3f273;}
Ld3f244:;
esi=M32(edi,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3f26c;}
Ld3f24b:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld3f26c;}
Ld3f255:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd3f25b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld3f26c;}
Ld3f265:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd3f26c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld3f26c:;
edi=edi+0x20u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3f244;}
Ld3f273:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_d3f290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld3f290:;
esp-=4;M32(esp,0)=ecx;
CP(0xd3f296)g_esp=esp;eax=f_1458130(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_d3f2a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Ld3f2a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e7730u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(edx,4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(eax,0)=0x0u;
esi=M32(edx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3f2f7;}
Ld3f2ca:;

Ld3f2d0:;
edi=M32(esi,0);
ecx=(esi+8);
CP(0xd3f2da)g_esp=esp;eax=f_d273c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0xd3f2e7)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
esi=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld3f2d0;}
Ld3f2f7:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_d3f310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ld3f310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e75a0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
edi=ecx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3f372;}
Ld3f334:;
M32(ebp-0x4u,0)=0x0u;
esi=M32(edi,24);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3f364;}
Ld3f342:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld3f364;}
Ld3f34c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd3f353)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld3f364;}
Ld3f35d:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,8);CP(0xd3f364)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld3f364:;
edi=edi+0x28u;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3f334;}
Ld3f372:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_d3f3f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ld3f3f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3f446;}
Ld3f3fe:;
ecx=M32(ebp,16);


Ld3f410:;
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3f428;}
Ld3f424:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Ld3f428:;
eax=M32(ecx,0);
M32(esi,0)=eax;
eax=M32(ecx,4);
M32(esi,4)=eax;
eax=M32(ecx,8);
M32(esi,8)=eax;
eax=M32(ecx,12);
M32(esi,12)=eax;
esi=esi+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3f410;}
Ld3f446:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=esi;
CP(0xd3f450)g_esp=esp;eax=f_c47610(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_d3f460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld3f460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
edx=M32(ebp,8);
eax=0x1fffffffu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
esp-=4;M32(esp,0)=esi;
esi=0x1u;
M32(ebp-0xcu,0)=ebx;
eax=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3f60e;}
Ld3f48a:;
eax=(edx-0x1u);
eax=eax|esi;
{u32 a=eax;if(a){ecx=31-__builtin_clz(a);}}
eax=M32(ebx,4);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=eax;
ecx=(ecx+1);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=(ebx+12);
eax=(esi+esi);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xd3f4aa)g_esp=esp;eax=f_6fd0b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(esi-0x1u);
M32(ebx,28)=esi;
M32(ebx,24)=eax;
esi=M32(ebx,4);
esi=M32(esi,0);
edi=esi;
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3f5e1;}
Ld3f4c3:;
edi=M32(edi,0);
ebx=(esi+8);
esp-=4;M32(esp,0)=ebx;
CP(0xd3f4ce)g_esp=esp;eax=f_d3f620(0,0);esp+=8;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=eax&M32(ecx,24);
ecx=M32(ecx,12);
edx=M32(ecx+eax*8,0);
eax=(ecx+eax*8);
ecx=M32(eax,0);
M32(ebp,8)=ecx;
ecx=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3f4f6;}
Ld3f4ec:;
M32(eax,0)=esi;
M32(eax,4)=esi;
goto Ld3f5d7;
Ld3f4f6:;
ecx=M32(ebx,0);
eax=M32(eax,4);
{u32 b=0x1u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebp-0x4u,0);
if(!((i32)fr==0)){goto Ld3f56c;}
Ld3f506:;
edx=M32(eax,8);
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld3f569;}
Ld3f50e:;
{u32 a=edx,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3f569;}
Ld3f512:;
edx=M32(eax,12);
{u32 a=edx,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3f569;}
Ld3f51a:;
edx=M32(eax,20);
{u32 a=edx,b=M32(ebx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3f569;}
Ld3f522:;
edx=M32(eax,28);
{u32 a=edx,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3f569;}
Ld3f52a:;
edx=M32(eax,16);
{u32 a=edx,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3f569;}
Ld3f532:;
edx=M32(eax,36);
{u32 a=edx,b=M32(ebx,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3f569;}
Ld3f53a:;
eax=M32(eax,0);
M32(ebp,8)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3f561;}
Ld3f543:;
ebx=M32(esi,4);
ecx=M32(ebp,8);
M32(ebx,0)=edi;
edx=M32(edi,4);
M32(edx,0)=eax;
eax=M32(eax,4);
M32(eax,0)=esi;
M32(ecx,4)=edx;
ecx=M32(ebp-0x4u,0);
M32(edi,4)=ebx;
M32(esi,4)=eax;
Ld3f561:;
eax=M32(ebp-0x8u,0);
M32(eax,4)=esi;
goto Ld3f5d7;
Ld3f569:;
edx=M32(ebp,8);
Ld3f56c:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3f5b4;}
Ld3f570:;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax,4);
if((fa!=fb)){goto Ld3f5b0;}
Ld3f579:;
edx=M32(eax,8);
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld3f5ad;}
Ld3f581:;
{u32 a=edx,b=M32(ebx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3f5ad;}
Ld3f585:;
edx=M32(eax,12);
{u32 a=edx,b=M32(ebx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3f5ad;}
Ld3f58d:;
edx=M32(eax,20);
{u32 a=edx,b=M32(ebx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3f5ad;}
Ld3f595:;
edx=M32(eax,28);
{u32 a=edx,b=M32(ebx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3f5ad;}
Ld3f59d:;
edx=M32(eax,16);
{u32 a=edx,b=M32(ebx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3f5ad;}
Ld3f5a5:;
edx=M32(eax,36);
{u32 a=edx,b=M32(ebx,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3f5ea;}
Ld3f5ad:;
edx=M32(ebp,8);
Ld3f5b0:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3f570;}
Ld3f5b4:;
edx=M32(esi,4);
M32(ebp,8)=edx;
M32(edx,0)=edi;
ebx=M32(edi,4);
M32(ebx,0)=eax;
edx=M32(eax,4);
M32(edx,0)=esi;
M32(eax,4)=ebx;
eax=M32(ebp,8);
M32(edi,4)=eax;
eax=M32(ebp-0x8u,0);
M32(esi,4)=edx;
M32(eax,0)=esi;
Ld3f5d7:;
esi=edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3f4c3;}
Ld3f5e1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Ld3f5ea:;
ebx=M32(esi,4);
eax=M32(eax,0);
M32(ebp,8)=eax;
ecx=eax;
M32(ebx,0)=edi;
edx=M32(edi,4);
M32(edx,0)=eax;
eax=M32(eax,4);
M32(eax,0)=esi;
M32(ecx,4)=edx;
ecx=M32(ebp-0x4u,0);
M32(edi,4)=ebx;
M32(esi,4)=eax;
goto Ld3f5d7;
Ld3f60e:;
esp-=4;M32(esp,0)=0x295f0b0u;
CP(0xd3f618)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xd3f618);
}
u32 f_d3f620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld3f620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,0);
edx=M32(esi,12);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+0x9e3779b9u;
edi=(ecx+0x9e3779b9u);
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(esi,4);
eax=eax+0x2c15e7f9u;
eax=eax+ecx;
edi=edi^eax;
ecx=edi;
eax=edi;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,12);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+edx;
edx=M32(esi,20);
eax=eax+ecx;
edi=edi^eax;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=edi;
eax=edi;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+0x9e3779b9u;
ecx=ecx+M32(esi,20);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+edx;
eax=eax+ecx;
edi=edi^eax;
ecx=edi;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(esi,8);
eax=eax+0x9e3779b9u;
eax=eax+ecx;
edi=edi^eax;
ecx=edi;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(esi,28);
eax=eax+0x9e3779b9u;
eax=eax+ecx;
eax=eax^edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_d3f6c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld3f6c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld3f7e5;}
Ld3f6da:;
ecx=M32(esi,4);
eax=0xfffffffu;
ecx=ecx-M32(esi,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x8u,0)=ecx;
ecx=M32(esi,8);
ecx=ecx-M32(esi,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld3f7c6;}
Ld3f700:;
ebx=0xfffffffu;
Ld3f705:;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0xd3f70e)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
edx=eax;
eax=M32(ebp-0x8u,0);
ecx=edi;
ecx=ecx-eax;
M32(ebp-0x4u,0)=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=eax+edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
CP(0xd3f72c)g_esp=esp;eax=f_d3f3f0(ecx,0);esp+=16;edx=RG(edx);
eax=M32(esi,4);
edx=M32(esi,0);
ecx=M32(ebp-0x4u,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3f77d;}
Ld3f738:;
edi=eax;

Ld3f740:;
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
eax=M32(edx,0);
M32(ecx,0)=eax;
eax=M32(edx,4);
M32(ecx,4)=eax;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(edx,8);
M32(ecx,8)=eax;
eax=M32(edx,12);
edx=edx+0x10u;
M32(ecx,12)=eax;
ecx=ecx+0x10u;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3f740;}
Ld3f77a:;
edi=M32(ebp,8);
Ld3f77d:;
esp-=4;M32(esp,0)=ecx;
edx=ecx;
CP(0xd3f785)g_esp=esp;eax=f_c47610(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,0);
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3f7ab;}
Ld3f78e:;
edx=M32(esi,4);
esp-=4;M32(esp,0)=ecx;
CP(0xd3f797)g_esp=esp;eax=f_c47610(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esi,0);
esp=esp+0x4u;
eax=M32(esi,8);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xd3f7ab)g_esp=esp;eax=f_7efcb0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
Ld3f7ab:;
eax=M32(ebp-0x4u,0);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M32(esi,0)=eax;
edi=edi+eax;
M32(esi,4)=edi;
eax=eax+ebx;
edi=M32(esp,0);esp+=4;
M32(esi,8)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Ld3f7c6:;
ebx=(edx+ecx);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld3f7d4;}
Ld3f7cd:;
ebx=edi;
goto Ld3f705;
Ld3f7d4:;
{u32 a=ebx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld3f705;}
Ld3f7e0:;
CP(0xd3f7e5)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0xd3f7e5);
Ld3f7e5:;
CP(0xd3f7ea)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xd3f7ea);
}
u32 f_d3f7f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ld3f7f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ecx,24);
eax=M32(ecx,12);
edx=edx&M32(ebp,16);
ecx=M32(ecx,4);
edx=(eax+edx*8);
eax=M32(edx,4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3f819;}
Ld3f809:;
eax=M32(ebp,8);
M32(eax,0)=ecx;
M32(eax,4)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
Ld3f819:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(edx,0);
edx=M32(ebp,12);
ebx=M32(edx,0);
esi=ebx;
esi=esi&0x1u;
Ld3f828:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld3f860;}
Ld3f82c:;
ecx=M32(eax,8);
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld3f860;}
Ld3f834:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3f860;}
Ld3f838:;
ecx=M32(eax,12);
{u32 a=ecx,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3f860;}
Ld3f840:;
ecx=M32(eax,20);
{u32 a=ecx,b=M32(edx,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3f860;}
Ld3f848:;
ecx=M32(eax,28);
{u32 a=ecx,b=M32(edx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3f860;}
Ld3f850:;
ecx=M32(eax,16);
{u32 a=ecx,b=M32(edx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3f860;}
Ld3f858:;
ecx=M32(eax,36);
{u32 a=ecx,b=M32(edx,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3f869;}
Ld3f860:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3f87c;}
Ld3f864:;
eax=M32(eax,4);
goto Ld3f828;
Ld3f869:;
edx=M32(ebp,8);
ecx=M32(eax,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(edx,4)=eax;
eax=edx;
M32(edx,0)=ecx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
Ld3f87c:;
ecx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=ecx;
M32(ecx,4)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_d3f8a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
Ld3f8a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=edx;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3f911;}
Ld3f8b0:;
edx=esi;
edi=(ecx+16);
edx=edx-ecx;
Ld3f8b7:;
eax=M32(edi-0x10u,0);
edi=(edi+32);
M32(esi,0)=eax;
eax=M32(edi-0x2cu,0);
M32(esi,4)=eax;
eax=M32(edi-0x28u,0);
M32(esi,8)=eax;
M32(esi,12)=0x0u;
M32(edx+edi-0x20u,0)=0x0u;
eax=M32(edi-0x24u,0);
M32(esi,12)=eax;
eax=M32(edi-0x20u,0);
M32(edx+edi-0x20u,0)=eax;
M32(edi-0x24u,0)=0x0u;
M32(edi-0x20u,0)=0x0u;
eax=M32(edi-0x1cu,0);
M32(esi,20)=eax;
eax=M32(edi-0x18u,0);
M32(esi,24)=eax;
eax=M32(edi-0x14u,0);
M32(esi,28)=eax;
eax=(edi-0x10u);
esi=esi+0x20u;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3f8b7;}
Ld3f911:;
esp-=4;M32(esp,0)=ecx;
edx=esi;
ecx=esi;
CP(0xd3f91b)g_esp=esp;eax=f_d3f220(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_d3f930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld3f930:;
esp-=4;M32(esp,0)=ecx;
CP(0xd3f936)g_esp=esp;eax=f_1458c30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_d3f9a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ld3f9a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26edafdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
{u8 a=M8(0x3cffd3cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
if((fa==fb)){goto Ld3fa03;}
Ld3f9c8:;
M32(ebp,8)=0x567bf6cu;
ecx=M32(ebp,8);
edx=M32(edi,24);
ecx=ecx-0x1ea87acu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(edx,204);
eax=eax-M32(edx,200);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cffd3cu,0);
esp-=4;M32(esp,0)=edx;
edx=M32(edx,4);
esp-=4;M32(esp,0)=eax;
CP(0xd3fa00)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
Ld3fa03:;
eax=M32(edi,24);
ebx=M32(eax,204);
esi=M32(eax,200);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3fa2a;}
Ld3fa16:;
eax=M32(edi,24);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,4);
CP(0xd3fa23)g_esp=esp;eax=f_d275a0(ecx,0);esp+=8;edx=RG(edx);
esi=esi+0x4u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld3fa16;}
Ld3fa2a:;
eax=M32(edi,24);
edx=M32(eax,4);
eax=M32(edx,164);
{u8 a=(u8)eax,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld3fac7;}
Ld3fa3e:;
{u32 a=M32(edx,228),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Ld3fa61;}
Ld3fa47:;
edi=M32(esp,0);esp+=4;
eax=eax|0x2u;
esi=M32(esp,0);esp+=4;
M32(edx,164)=eax;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
Ld3fa61:;
eax=eax|0x1u;
M32(ebp,8)=edx;
M32(edx,164)=eax;
eax=M32(edx,8);
ecx=M32(eax,1804);
eax=M32(g_fs,44);
edi=M32(eax,0);
eax=M32(0x40bf790u,0);
ebx=M32(edi,180);
M32(edi,180)=eax;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
eax=(ecx+560);
esi=M32(ecx,564);
{u32 a=esi,b=M32(ecx,568);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld3fab5;}
Ld3faad:;
M32(esi,0)=edx;
{u32 t=(eax+4),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Ld3fac1;
Ld3fab5:;
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0xd3fac1)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld3fac1:;
M32(edi,180)=ebx;
Ld3fac7:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_d3fae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld3fae0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3ef6414u;
esp-=4;M32(esp,0)=0x37d3b0cu;
SG(edi);CP(0xd3faf8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_d3fb00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld3fb00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27379cdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
x0=(V){0,0,0,0};
M32(ebp-0x10u,0)=x0[0];
ebx=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3fb35;}
Ld3fb31:;
x0=v_d(M32(esi,0));
Ld3fb35:;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x28u);
M32(ebp,8)=x0[0];
esp-=4;M32(esp,0)=0x37d3b08u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xd3fb49)g_esp=esp;eax=f_1cc6540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x4u,0)=0x0u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld3fb5b;}
Ld3fb59:;
eax=M32(eax,0);
Ld3fb5b:;
x0=v_d(M32(ebp,8));
ecx=ebx;
x2=S_cvtps2pd(x2,x0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x2=x2;CP(0xd3fb6b)g_esp=esp;eax=f_b40560(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld3fb87;}
Ld3fb7a:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xd3fb87)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld3fb87:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3fb92;}
Ld3fb8b:;
x0=v_d(M32(esi,4));
goto Ld3fb95;
Ld3fb92:;
x0=(V){0,0,0,0};
Ld3fb95:;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x28u);
M32(ebp,8)=x0[0];
esp-=4;M32(esp,0)=0x37d3b04u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xd3fba9)g_esp=esp;eax=f_1cc6540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x4u,0)=0x1u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld3fbbb;}
Ld3fbb9:;
eax=M32(eax,0);
Ld3fbbb:;
x0=v_d(M32(ebp,8));
ecx=ebx;
x2=S_cvtps2pd(x2,x0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x2=x2;CP(0xd3fbcb)g_esp=esp;eax=f_b40560(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld3fbe7;}
Ld3fbda:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xd3fbe7)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld3fbe7:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3fbf5;}
Ld3fbeb:;
x0=v_d(M32(esi,8));
M32(ebp-0x10u,0)=x0[0];
Ld3fbf5:;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=0x37d3b00u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xd3fc04)g_esp=esp;eax=f_1cc6540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(ebp-0x4u,0)=0x2u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld3fc16;}
Ld3fc14:;
eax=M32(eax,0);
Ld3fc16:;
x0=v_d(M32(ebp-0x10u,0));
ecx=ebx;
x2=S_cvtps2pd(x2,x0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x2=x2;CP(0xd3fc26)g_esp=esp;eax=f_b40560(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x2cu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld3fc3e;}
Ld3fc31:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0xd3fc3e)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld3fc3e:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_d3fc50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld3fc50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2737a10u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x8cu;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(0x3ef6414u,0);
CP(0xd3fc7c)g_esp=esp;eax=f_b3ca70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld40236;}
Ld3fc84:;
ecx=M32(edi,0);
eax=(ecx+12);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto Ld3fc9d;}
Ld3fc91:;
SG(ebx);CP(0xd3fc96)g_esp=esp;eax=f_7fe980(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(eax,0);
M32(ebp-0x10u,0)=edx;
goto Ld3fca4;
Ld3fc9d:;
M32(ebp-0x10u,0)=0x0u;
Ld3fca4:;
ecx=M32(edi,0);
eax=(ecx+12);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto Ld3fcbd;}
Ld3fcb1:;
SG(ebx);CP(0xd3fcb6)g_esp=esp;eax=f_c12520(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x5=g_x5;
ecx=M32(eax,0);
M32(ebp-0x14u,0)=ecx;
goto Ld3fcc4;
Ld3fcbd:;
M32(ebp-0x14u,0)=0x0u;
Ld3fcc4:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
eax=M32(eax,440);
eax=M32(eax,568);
M32(ebp-0x58u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3fcfd;}
Ld3fcda:;
esi=M32(eax,12);
CP(0xd3fce2)g_esp=esp;eax=f_c45af0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld3fd04;}
Ld3fcfd:;
M32(ebp-0x58u,0)=0x0u;
Ld3fd04:;
esi=M32(ebp-0x10u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld40235;}
Ld3fd0f:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld40235;}
Ld3fd19:;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x10u);
M32(ebp-0x10u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x54u);
SG(ebx);CP(0xd3fd2d)g_esp=esp;eax=f_6fb5e0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M8(ebp-0x18u,0)=0x1u;
M32(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x54u);
esi=M32(esi,576);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3fd8d;}
Ld3fd65:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x37d3af0u;
CP(0xd3fd71)g_esp=esp;eax=f_b40510(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(esi,104));
ecx=(ebp-0x54u);
x2=S_cvtps2pd(x2,x0);
esp-=4;M32(esp,0)=0x37d3ae4u;
SG(ebx);SG(edi);g_x2=x2;CP(0xd3fd86)g_esp=esp;eax=f_b40560(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(esi,100));
goto Ld3fdad;
Ld3fd8d:;
esi=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x37d3af0u;
CP(0xd3fd9a)g_esp=esp;eax=f_b40510(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x37d3ae4u;
x2=(V){0,0,0,0};
ecx=(ebp-0x54u);
SG(ebx);SG(edi);g_x2=x2;CP(0xd3fdaa)g_esp=esp;eax=f_b40560(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=(V){0,0,0,0};
Ld3fdad:;
x2=S_cvtps2pd(x2,x0);
esp-=4;M32(esp,0)=0x37d3ad4u;
ecx=(ebp-0x54u);
SG(ebx);SG(edi);g_x2=x2;CP(0xd3fdbd)g_esp=esp;eax=f_b40560(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(esi+108);
edx=0x37d3ac8u;
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
ecx=(ebp-0x54u);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
esp-=4;M32(esp,0)=esi;
CP(0xd3fdd4)g_esp=esp;eax=f_d3fb00(ecx,edx);esp+=4;
eax=M32(ebp-0x14u,0);
ecx=(ebp-0x54u);
esp=esp+0x4u;
esi=M32(eax,348);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37d3c6cu;
CP(0xd3fdf6)g_esp=esp;eax=f_b40510(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=0x37d3c58u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3fe49;}
Ld3fe02:;
x0=v_d(M32(esi,132));
x2=S_cvtps2pd(x2,x0);
SG(ebx);SG(edi);g_x2=x2;CP(0xd3fe12)g_esp=esp;eax=f_b40560(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(esi,136));
ecx=(ebp-0x54u);
x2=S_cvtps2pd(x2,x0);
esp-=4;M32(esp,0)=0x37d3c44u;
SG(ebx);SG(edi);g_x2=x2;CP(0xd3fe2a)g_esp=esp;eax=f_b40560(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(esi,124));
ecx=(ebp-0x54u);
x2=S_cvtps2pd(x2,x0);
esp-=4;M32(esp,0)=0x37d3c34u;
SG(ebx);SG(edi);g_x2=x2;CP(0xd3fe3f)g_esp=esp;eax=f_b40560(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(esi,128));
goto Ld3fe74;
Ld3fe49:;
x2=(V){0,0,0,0};
SG(ebx);SG(edi);g_x2=x2;CP(0xd3fe51)g_esp=esp;eax=f_b40560(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x37d3c44u;
x2=(V){0,0,0,0};
ecx=(ebp-0x54u);
SG(ebx);SG(edi);g_x2=x2;CP(0xd3fe61)g_esp=esp;eax=f_b40560(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x37d3c34u;
x2=(V){0,0,0,0};
ecx=(ebp-0x54u);
SG(ebx);SG(edi);g_x2=x2;CP(0xd3fe71)g_esp=esp;eax=f_b40560(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=(V){0,0,0,0};
Ld3fe74:;
x2=S_cvtps2pd(x2,x0);
esp-=4;M32(esp,0)=0x37d3c24u;
ecx=(ebp-0x54u);
SG(ebx);SG(edi);g_x2=x2;CP(0xd3fe84)g_esp=esp;eax=f_b40560(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=esi;
eax=(esi+100);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
edx=0x37d3c14u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x54u);
CP(0xd3fe9d)g_esp=esp;eax=f_d3fb00(ecx,edx);esp+=4;
eax=(esi+112);
edx=0x37d3c04u;
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
ecx=(ebp-0x54u);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
esi=esi&eax;
esp-=4;M32(esp,0)=esi;
CP(0xd3feb4)g_esp=esp;eax=f_d3fb00(ecx,edx);esp+=4;
eax=M32(ebp-0x14u,0);
ecx=(ebp-0x54u);
esp=esp+0x8u;
esi=M32(eax,340);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37d3bf8u;
CP(0xd3fed6)g_esp=esp;eax=f_b40510(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x54u);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3ff2c;}
Ld3fedd:;
eax=M8(esi,300);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37d3be0u;
CP(0xd3feef)g_esp=esp;eax=f_b40510(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(esi,296));
ecx=(ebp-0x54u);
x2=S_cvtps2pd(x2,x0);
esp-=4;M32(esp,0)=0x37d3bccu;
SG(ebx);SG(edi);g_x2=x2;CP(0xd3ff07)g_esp=esp;eax=f_b40560(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(esi,304));
ecx=(ebp-0x54u);
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=0x37d3bbcu;
x2=S_cvtps2pd(x2,x0);
SG(ebx);SG(edi);g_x2=x2;CP(0xd3ff22)g_esp=esp;eax=f_b40560(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(esi,292));
goto Ld3ff5b;
Ld3ff2c:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x37d3be0u;
CP(0xd3ff38)g_esp=esp;eax=f_b40510(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x37d3bccu;
x2=(V){0,0,0,0};
ecx=(ebp-0x54u);
SG(ebx);SG(edi);g_x2=x2;CP(0xd3ff48)g_esp=esp;eax=f_b40560(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x37d3bbcu;
x2=(V){0,0,0,0};
ecx=(ebp-0x54u);
SG(ebx);SG(edi);g_x2=x2;CP(0xd3ff58)g_esp=esp;eax=f_b40560(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=(V){0,0,0,0};
Ld3ff5b:;
x2=S_cvtps2pd(x2,x0);
esp-=4;M32(esp,0)=0x37d3ba8u;
ecx=(ebp-0x54u);
SG(ebx);SG(edi);g_x2=x2;CP(0xd3ff6b)g_esp=esp;eax=f_b40560(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(edi,0);
x0=(V){0,0,0,0};
M8(ebp-0x10u,0)=0x0u;
MV(ebp-0x68u,0)=x0;
eax=(ecx+12);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto Ld3ffa2;}
Ld3ff83:;
SG(ebx);CP(0xd3ff88)g_esp=esp;eax=f_c47d60(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(eax,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld3ffa2;}
Ld3ff8e:;
eax=(ebp-0x78u);
M8(ebp-0x10u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0xd3ff9b)g_esp=esp;eax=f_1443eb0(ecx,edx);esp+=8;
x0=MV(eax,0);
MV(ebp-0x68u,0)=x0;
Ld3ffa2:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=0x37d3b90u;
CP(0xd3ffb2)g_esp=esp;eax=f_b40510(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp-0x68u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=0x37d3b70u;
CP(0xd3ffc2)g_esp=esp;eax=f_b40510(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=0x37d3b54u;
SG(ebx);SG(edi);CP(0xd3ffd3)g_esp=esp;eax=f_b40660(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=0x37d3b34u;
SG(ebx);SG(edi);CP(0xd3ffe4)g_esp=esp;eax=f_b40660(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=0x37d3decu;
SG(ebx);SG(edi);CP(0xd3fff5)g_esp=esp;eax=f_b40660(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
SG(ebx);CP(0xd3fffa)g_esp=esp;eax=f_c0fbf0(0,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
esi=eax;
CP(0xd40004)g_esp=esp;eax=f_141e110(ecx,0);esp+=4;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x98u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xd40013)g_esp=esp;eax=f_8fefc0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
esi=(ebp-0x98u);
edi=M32(ebp-0x84u,0);
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=0x0u;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x37d3dd8u;
if((ca>=cb)){esi=M32(ebp-0x98u,0);}
CP(0xd4003c)g_esp=esp;eax=f_b408b0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld40071;}
Ld40043:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edx=0x3766da3u;
if(!((i32)fr==0)){edx=esi;}
ecx=edx;
esi=(ecx+1);
Ld40052:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld40052;}
Ld40059:;
ecx=ecx-esi;
eax=0xf000u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){ecx=eax;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
CP(0xd4006e)g_esp=esp;eax=f_b3ce10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
Ld40071:;
x1=MV(0x3ef69e4u,0);
esp-=4;M32(esp,0)=ecx;
x0=MV(0x3ef69f4u,0);
ecx=(ebp-0x54u);
esi=x1[0];
MV(ebp-0x68u,0)=x0;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x37d3dbcu;
MV(ebp-0x78u,0)=x1;
MV(0x3ef69e4u,0)=x0;
MV(0x3ef69f4u,0)=x0;
SG(ebx);SG(edi);CP(0xd400ab)g_esp=esp;eax=f_b40660(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
ecx=(ebp-0x54u);
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37d3d9cu;
CP(0xd400c1)g_esp=esp;eax=f_b40510(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x78u,0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x54u);
x0=S_psrldq(x0,4);
eax=x0[0];
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37d3d78u;
SG(ebx);SG(edi);CP(0xd400dd)g_esp=esp;eax=f_b40660(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x78u,0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x54u);
x0=S_psrldq(x0,8);
eax=x0[0];
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37d3d58u;
SG(ebx);SG(edi);CP(0xd400f9)g_esp=esp;eax=f_b40660(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x78u,0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x54u);
x0=S_psrldq(x0,12);
eax=x0[0];
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37d3d30u;
SG(ebx);SG(edi);CP(0xd40115)g_esp=esp;eax=f_b40660(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x68u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37d3d10u;
ecx=(ebp-0x54u);
SG(ebx);SG(edi);CP(0xd40127)g_esp=esp;eax=f_b40660(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x68u,0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x54u);
x0=S_psrldq(x0,4);
eax=x0[0];
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37d3cecu;
SG(ebx);SG(edi);CP(0xd40143)g_esp=esp;eax=f_b40660(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x68u,0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x54u);
x0=S_psrldq(x0,8);
eax=x0[0];
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37d3cc8u;
SG(ebx);SG(edi);CP(0xd4015f)g_esp=esp;eax=f_b40660(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
x0=MV(ebp-0x68u,0);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x54u);
x0=S_psrldq(x0,12);
eax=x0[0];
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37d3ca8u;
SG(ebx);SG(edi);CP(0xd4017b)g_esp=esp;eax=f_b40660(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x58u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld40197;}
Ld40182:;
eax=M8(eax,385);
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x37d3c90u;
CP(0xd40197)g_esp=esp;eax=f_b40510(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
Ld40197:;
eax=M32(0x37d3c88u,0);
x0=v_q(M64(0x37d3c80u,0));
M32(ebp-0x78u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(0x37d3c8cu,0));
M32(ebp-0x6cu,0)=0xfu;
M32(ebp-0x70u,0)=0xeu;
M64(ebp-0x80u,0)=v_lo64(x0);
M16(ebp-0x74u,0)=(u16)eax;
M8(ebp-0x72u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M8(ebp-0x4u,0)=0x5u;
eax=(ebp-0x80u);
{u32 t=M32(0x3ef6414u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xd401e0)g_esp=esp;eax=f_b40bc0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld40213;}
Ld401ec:;
ecx=M32(ebp-0x80u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld40206;}
Ld401f9:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld40245;}
Ld40206:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0xd40210)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld40213:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld4022d;}
Ld40218:;
eax=(edi+1);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x98u);
SG(ebx);SG(edi);CP(0xd4022d)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld4022d:;
ecx=(ebp-0x54u);
SG(ebx);CP(0xd40235)g_esp=esp;eax=f_6e3df0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
Ld40235:;
esi=M32(esp,0);esp+=4;
Ld40236:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ld40245:;
SG(ebx);SG(edi);CP(0xd4024a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd4024a);
}
