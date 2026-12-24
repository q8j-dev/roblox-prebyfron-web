#include "web.h"
u32 f_6f5260(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_6fd1c0(u32,u32);
u32 f_704710(u32,u32);
u32 f_704c20(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_719a00(u32,u32);
u32 f_72c550(u32,u32);
u32 f_745c70(u32,u32);
u32 f_79ee50(u32,u32);
u32 f_79f380(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_7f5f90(u32,u32);
u32 f_7f7cb0(u32,u32);
u32 f_7fc470(u32,u32);
u32 f_828820(u32,u32);
u32 f_880bd0(u32,u32);
u32 f_914920(u32,u32);
u32 f_9b5510(u32,u32);
u32 f_9de7f0(u32,u32);
u32 f_9de900(u32,u32);
u32 f_9dfb10(u32,u32);
u32 f_9dfcb0(u32,u32);
u32 f_9dfd80(u32,u32);
u32 f_9f4c00(u32,u32);
u32 f_9f6540(u32,u32);
u32 f_a477f0(u32,u32);
u32 f_a47920(u32,u32);
u32 f_a796f0(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_b80450(u32,u32);
u32 f_c2af30(u32,u32);
u32 f_c2ea20(u32,u32);
u32 f_c2ef90(u32,u32);
u32 f_c3c7c0(u32,u32);
u32 f_c84c40(u32,u32);
u32 f_ccbd00(u32,u32);
u32 f_cd9530(u32,u32);
u32 f_d0d770(u32,u32);
u32 f_d0df70(u32,u32);
u32 f_d15820(u32,u32);
u32 f_d1a320(u32,u32);
u32 f_d1aba0(u32,u32);
u32 f_d1adf0(u32,u32);
u32 f_d1b980(u32,u32);
u32 f_d1ba10(u32,u32);
u32 f_d1bbb0(u32,u32);
u32 f_d1c400(u32,u32);
u32 f_d1cc90(u32,u32);
u32 f_d1d060(u32,u32);
u32 f_d1d300(u32,u32);
u32 f_d1d750(u32,u32);
u32 f_d1d8a0(u32,u32);
u32 f_d1ea50(u32,u32);
u32 f_d1f474(u32,u32);
u32 f_dbaeb0(u32,u32);
u32 f_de3570(u32,u32);
u32 f_deb620(u32,u32);
u32 f_deb780(u32,u32);
u32 f_deb7c0(u32,u32);
u32 f_deb8d0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cc2c80(u32,u32);
u32 f_1cd7b70(u32,u32);
u32 f_1cd7ff0(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_268860d(u32,u32);
u32 f_269ccc8(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26bece0(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_d18b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld18b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x1d8u;
eax=edx;
esp-=4;M32(esp,0)=esi;
M32(esp,168)=eax;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,0);
eax=M32(eax,28);
M32(esp,24)=eax;
eax=M32(g_fs,44);
M32(esp,124)=edi;
ecx=M32(eax,0);
eax=M32(0x42bcc58u,0);
M32(esp,20)=ecx;
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld19e6d;}
Ld18bb3:;
{u32 a=M32(esp,24),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x80u;
eax=0x280u;
if((fa!=fb)){eax=ecx;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xd18bcd)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=0x6u;
eax=0x1eu;
{u32 a=M32(esp,24),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,252)=ecx;
if((fa!=fb)){eax=ecx;}
ecx=(esi+24);
esp-=4;M32(esp,0)=eax;
CP(0xd18bee)g_esp=esp;eax=f_9de7f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esp,24),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
M32(ecx,36)=0x1u;
M32(ecx,40)=0x20u;
eax=M32(ecx,0);
M32(esp,88)=eax;
eax=M32(esi,24);
esi=(ecx+12);
M32(esp,100)=eax;
ecx=0x60u;
eax=0x1e0u;
if((fa!=fb)){eax=ecx;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xd18c28)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,20);
eax=M32(0x42bcc5cu,0);
esi=M32(esi,0);
M32(esp,168)=esi;
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld19ef9;}
Ld18c46:;
goto Ld18c4c;
Ld18c48:;
ecx=M32(esp,20);
Ld18c4c:;
eax=M32(0x42bcc6cu,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld19f43;}
Ld18c5d:;
goto Ld18c63;
Ld18c5f:;
ecx=M32(esp,20);
Ld18c63:;
eax=M32(0x42bccd0u,0);
x0=v_d(M32(0x3990e88u,0));
MV(esp,176)=x0;
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld1a11c;}
Ld18c84:;
goto Ld18c8a;
Ld18c86:;
ecx=M32(esp,20);
Ld18c8a:;
eax=M32(0x42bccd4u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld1a26b;}
Ld18c9b:;
{u32 a=M32(esp,24),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld18fca;}
Ld18ca6:;
ecx=0x37d22d8u;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x37d2440u;
edx=0x4u;
if((fa!=fb)){eax=ecx;}
ecx=M32(esp,172);
M32(esp,24)=eax;
eax=(esp+32);
ecx=M32(ecx,28);

Ld18cd0:;
M32(eax,0)=0x0u;
eax=(eax+8);
M32(eax-0x4u,0)=0x0u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld18cd0;}
Ld18ce5:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld18d21;}
Ld18cea:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld18d21;}
Ld18cef:;
M32(esp,56)=0x3f800000u;
M32(esp,60)=0x3f800000u;
M32(esp,48)=0x3f800000u;
M32(esp,52)=edx;
M32(esp,40)=edx;
M32(esp,44)=0x3f800000u;
M32(esp,32)=edx;
M32(esp,36)=edx;
goto Ld18d54;
Ld18d21:;
x0=MV(0x3993a10u,0);
MV(esp,32)=x0;
x0=MV(0x3999a10u,0);
MV(esp,48)=x0;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld18d43;}
Ld18d3e:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
goto Ld18d4a;
Ld18d43:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld18d4c;}
Ld18d47:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
Ld18d4a:;
if((fa!=fb)){goto Ld18d54;}
Ld18d4c:;
M32(esp,40)=0x3f800000u;
Ld18d54:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x37d2338u,0));
edx=0x6u;
edi=(u8)eax;
M8(esp,18)=(u8)eax;
eax=0;
{u32 a=M32(esp,124),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x0u;
if((fa==fb)){eax=edx;}
M32(esp,80)=0x0u;
eax=eax+ecx;
M32(esp,84)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,100)=ecx;
eax=(eax+eax*2);
M32(esp,92)=0x0u;
esi=(eax*4+0x3d1d7c8u);
eax=(esp+84);
esp-=4;M32(esp,0)=eax;
eax=(esp+44);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,40);
esp-=4;M32(esp,0)=esi;
eax=M32(ecx+eax,0);
ecx=M32(esp,108);
eax=(eax+eax*2);
edx=(eax*4+0x42bcc70u);
CP(0xd18dc3)g_esp=esp;eax=f_d15820(ecx,edx);esp+=4;
ecx=M32(esp,44);
eax=(esp+96);
esp=esp+0x14u;
M32(esp,76)=0x0u;
M32(esp,80)=0x0u;
M32(esp,84)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+52);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,108);
esp-=4;M32(esp,0)=esi;
eax=M32(eax+ecx,4);
ecx=M32(esp,108);
eax=(eax+eax*2);
edx=(eax*4+0x42bcc70u);
ecx=(ecx+32);
CP(0xd18e0e)g_esp=esp;eax=f_d15820(ecx,edx);esp+=4;
ecx=M32(esp,44);
eax=(esp+96);
esp=esp+0x14u;
M32(esp,76)=0x0u;
M32(esp,80)=0x0u;
M32(esp,84)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+60);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,108);
esp-=4;M32(esp,0)=esi;
eax=M32(eax+ecx,8);
ecx=M32(esp,108);
eax=(eax+eax*2);
edx=(eax*4+0x42bcc70u);
ecx=(ecx+64);
CP(0xd18e59)g_esp=esp;eax=f_d15820(ecx,edx);esp+=4;
esp=esp+0x14u;
M32(esp,76)=0x0u;
eax=(esp+76);
M32(esp,80)=0x0u;
M32(esp,84)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
edi=M32(esp,32);
esp-=4;M32(esp,0)=eax;
eax=(esp+68);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=M32(esp,112);
eax=M32(esi+edi,12);
eax=(eax+eax*2);
ecx=M32(esp,108);
edx=(eax*4+0x42bcc70u);
ecx=(ecx+96);
CP(0xd18ea4)g_esp=esp;eax=f_d15820(ecx,edx);esp+=4;
edx=M32(esp,188);
esp=esp+0x14u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld18fac;}
Ld18eb6:;
eax=M32(esi+edi,0);
ecx=M32(esp,36);
eax=(eax+eax*2);
x0=v_q(M64(eax*4+0x42bcc70u,0));
M64(edx,0)=v_lo64(x0);
eax=M32(eax*4+0x42bcc78u,0);
M32(edx,8)=eax;
eax=M32(esp,32);
M32(edx,16)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,18));
M8(edx,12)=(u8)eax;
M32(edx,20)=ecx;
M16(edx,13)=0x0u;
M8(edx,15)=0xffu;
eax=M32(esi+edi,4);
ecx=M32(esp,44);
eax=(eax+eax*2);
x0=v_q(M64(eax*4+0x42bcc70u,0));
M64(edx,24)=v_lo64(x0);
eax=M32(eax*4+0x42bcc78u,0);
M32(edx,32)=eax;
eax=M32(esp,40);
M32(edx,40)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,18));
M8(edx,36)=(u8)eax;
M32(edx,44)=ecx;
M16(edx,37)=0x0u;
M8(edx,39)=0xffu;
eax=M32(esi+edi,8);
ecx=M32(esp,52);
eax=(eax+eax*2);
x0=v_q(M64(eax*4+0x42bcc70u,0));
M64(edx,48)=v_lo64(x0);
eax=M32(eax*4+0x42bcc78u,0);
M32(edx,56)=eax;
eax=M32(esp,48);
M32(edx,64)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,18));
M8(edx,60)=(u8)eax;
M32(edx,68)=ecx;
ecx=M32(esp,60);
M16(edx,61)=0x0u;
M8(edx,63)=0xffu;
eax=M32(esi+edi,12);
eax=(eax+eax*2);
x0=v_q(M64(eax*4+0x42bcc70u,0));
M64(edx,72)=v_lo64(x0);
eax=M32(eax*4+0x42bcc78u,0);
M32(edx,80)=eax;
eax=M32(esp,56);
M32(edx,88)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,18));
M32(edx,92)=ecx;
M8(edx,84)=(u8)eax;
M16(edx,85)=0x0u;
M8(edx,87)=0xffu;
Ld18fac:;
eax=M32(esp,100);
M32(eax,0)=0x10000u;
M32(eax,4)=0x20002u;
M32(eax,8)=0x30001u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Ld18fca:;
ecx=0x6u;
eax=(esp+308);
Ld18fd6:;
M32(eax-0x14u,0)=0x0u;
eax=(eax+32);
M32(eax-0x30u,0)=0x0u;
M32(eax-0x2cu,0)=0x0u;
M32(eax-0x28u,0)=0x0u;
M32(eax-0x24u,0)=0x0u;
M32(eax-0x20u,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld18fd6;}
Ld19008:;
x1=v_d(M32(0x3990f4cu,0));
x0=(V){0,0,0,0};
x4=v_d(M32(0x398fe6cu,0));
x6=x1;
x6=S_subss(x6,x0);
x2=MV(esp,176);
x5=x2;
x3=x2;
M32(esp,28)=x6[0];
x5=S_subss(x5,x4);
x3=S_subss(x3,x0);
MV(esp,224)=x5;
MV(esp,256)=x3;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld192ad;}
Ld19057:;
x1=x3;
x0=x6;
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x6);
x0=S_addss(x0,x1);
x1=x5;
x1=S_mulss(x1,x5);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd19079)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=v_d(M32(0x398fe6cu,0));
x4=S_divss(x4,x0);
M32(esp,56)=0x3f800000u;
M32(esp,60)=0x0u;
x0=MV(esp,224);
x1=MV(esp,176);
x7=MV(esp,256);
x5=v_d(M32(esp,28));
x3=x4;
x6=v_d(M32(0x3990f4cu,0));
x2=x4;
M32(esp,84)=x0[0];
eax=M32(esp,84);
x4=S_mulss(x4,x0);
x0=x7;
M32(esp,40)=eax;
x0=S_unpcklps(x0,x5);
M64(esp,32)=v_lo64(x0);
x0=x1;
x0=S_unpcklps(x0,x6);
M64(esp,44)=v_lo64(x0);
x0=MV(esp,32);
M32(esp,84)=0x0u;
M32(esp,120)=x1[0];
eax=M32(esp,120);
MV(esp,288)=x0;
M32(esp,52)=eax;
x0=MV(esp,48);
eax=M32(esp,84);
x2=S_mulss(x2,x5);
x5=(V){0,0,0,0};
M32(esp,40)=eax;
MV(esp,304)=x0;
M32(esp,120)=0x0u;
eax=M32(esp,120);
x0=(V){0,0,0,0};
x0=S_unpcklps(x0,x5);
M64(esp,32)=v_lo64(x0);
x0=(V){0,0,0,0};
x0=S_unpcklps(x0,x5);
M64(esp,44)=v_lo64(x0);
x0=MV(esp,32);
M32(esp,52)=eax;
M32(esp,56)=0x0u;
MV(esp,320)=x0;
M32(esp,60)=0x0u;
x0=MV(esp,48);
M32(esp,56)=0x0u;
M32(esp,84)=x1[0];
eax=M32(esp,84);
MV(esp,336)=x0;
M32(esp,40)=eax;
x0=x1;
M32(esp,120)=x1[0];
eax=M32(esp,120);
x0=S_unpcklps(x0,x6);
M64(esp,32)=v_lo64(x0);
x0=x1;
x0=S_unpcklps(x0,x6);
M64(esp,44)=v_lo64(x0);
x0=MV(esp,32);
M32(esp,52)=eax;
M32(esp,60)=0x0u;
MV(esp,352)=x0;
x0=MV(esp,48);
M32(esp,84)=x1[0];
MV(esp,368)=x0;
x0=MV(esp,224);
x1=S_unpcklps(x1,x6);
x3=S_mulss(x3,x7);
M32(esp,120)=x0[0];
M64(esp,32)=v_lo64(x1);
x6=v_d(M32(esp,28));
eax=M32(esp,84);
x1=MV(0x3993ba0u,0);
M32(esp,40)=eax;
eax=M32(esp,120);
x7=S_unpcklps(x7,x6);
M64(esp,44)=v_lo64(x7);
x0=MV(esp,32);
M32(esp,52)=eax;
M32(esp,56)=0x0u;
MV(esp,384)=x0;
M32(esp,60)=0x3f800000u;
x0=MV(esp,48);
M32(esp,56)=0x0u;
M32(esp,32)=x3[0];
MV(esp,400)=x0;
M32(esp,60)=0x0u;
x0=MV(0x3994850u,0);
MV(esp,416)=x0;
M32(esp,36)=x2[0];
M32(esp,40)=x4[0];
M32(esp,44)=x3[0];
x0=MV(esp,32);
M32(esp,48)=x2[0];
M32(esp,52)=x4[0];
MV(esp,448)=x0;
x0=MV(esp,48);
MV(esp,432)=x1;
goto Ld19656;
Ld192ad:;
x1=S_addss(x1,x0);
x3=x2;
x3=S_addss(x3,x0);
x2=S_addss(x2,x4);
x0=x1;
M32(esp,104)=x1[0];
x0=S_mulss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
MV(esp,32)=x3;
x0=S_addss(x0,x1);
M32(esp,108)=x2[0];
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd192ef)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x0=v_d(M32(esp,32));
x2=MV(esp,224);
x0=S_mulss(x0,x1);
M32(esp,96)=x0[0];
x0=v_d(M32(esp,104));
x0=S_mulss(x0,x1);
M32(esp,152)=x0[0];
x0=v_d(M32(esp,108));
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x2=MV(esp,256);
M32(esp,148)=x0[0];
x0=v_d(M32(esp,28));
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0xd19366)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(0x398fe6cu,0));
x1=x3;
x6=v_d(M32(esp,256));
x1=S_divss(x1,x0);
M32(esp,216)=0x0u;
M32(esp,220)=0x3f800000u;
x0=v_d(M32(esp,28));
x2=x3;
x7=MV(esp,224);
x0=S_mulss(x0,x1);
x2=S_divss(x2,v_d(M32(0x3d1bbd0u,0)));
M32(esp,144)=x0[0];
x0=v_d(M32(esp,108));
M32(esp,120)=x0[0];
x0=MV(esp,176);
x3=S_divss(x3,v_d(M32(0x3d1bbd4u,0)));
M32(esp,84)=x0[0];
eax=M32(esp,84);
x7=S_mulss(x7,x1);
M32(esp,200)=eax;
eax=M32(esp,120);
x6=S_mulss(x6,x1);
M32(esp,212)=eax;
x1=v_d(M32(0x3990f4cu,0));
x0=S_unpcklps(x0,x1);
x1=MV(esp,32);
M32(esp,84)=0x0u;
eax=M32(esp,84);
M64(esp,192)=v_lo64(x0);
x0=v_d(M32(esp,104));
x1=S_unpcklps(x1,x0);
M64(esp,204)=v_lo64(x1);
x1=(V){0,0,0,0};
x0=MV(esp,192);
M32(esp,120)=0x0u;
M32(esp,200)=eax;
MV(esp,288)=x0;
x0=MV(esp,208);
MV(esp,304)=x0;
x0=(V){0,0,0,0};
x0=S_unpcklps(x0,x1);
M64(esp,192)=v_lo64(x0);
x0=(V){0,0,0,0};
eax=M32(esp,120);
x0=S_unpcklps(x0,x1);
M64(esp,204)=v_lo64(x0);
x0=MV(esp,192);
M32(esp,212)=eax;
x5=v_d(M32(esp,148));
x4=v_d(M32(esp,152));
MV(esp,320)=x0;
M32(esp,216)=0x0u;
M32(esp,220)=0x0u;
x0=MV(esp,208);
M32(esp,56)=0x0u;
M32(esp,40)=x5[0];
MV(esp,336)=x0;
M32(esp,216)=0x3f800000u;
x0=x2;
M32(esp,36)=x4[0];
x0=S_mulss(x0,x1);
M32(esp,220)=0x0u;
x1=v_d(M32(esp,96));
M32(esp,32)=x1[0];
x1=S_subss(x1,x2);
x5=S_subss(x5,x0);
M32(esp,60)=x2[0];
x2=v_d(M32(esp,144));
x4=S_subss(x4,x0);
M32(esp,44)=x1[0];
x1=x3;
x0=MV(esp,32);
M32(esp,52)=x5[0];
x5=(V){0,0,0,0};
MV(esp,352)=x0;
x1=S_mulss(x1,x5);
M32(esp,48)=x4[0];
x0=MV(esp,48);
M32(esp,60)=0x0u;
M32(esp,44)=x2[0];
MV(esp,368)=x0;
x0=x1;
M32(esp,52)=x6[0];
x0=S_addss(x0,x2);
M32(esp,48)=x7[0];
x1=S_addss(x1,x7);
M32(esp,56)=x3[0];
M32(esp,32)=x0[0];
x0=x3;
x0=S_addss(x0,x6);
M32(esp,36)=x1[0];
x1=MV(0x3993ba0u,0);
x6=v_d(M32(esp,28));
MV(esp,432)=x1;
x1=MV(esp,256);
M32(esp,40)=x0[0];
x0=MV(esp,32);
M32(esp,84)=x1[0];
x1=MV(esp,224);
eax=M32(esp,84);
MV(esp,384)=x0;
M32(esp,200)=eax;
x0=MV(esp,48);
x1=S_unpcklps(x1,x6);
MV(esp,400)=x0;
x0=MV(0x3994850u,0);
MV(esp,416)=x0;
x0=MV(esp,176);
M64(esp,192)=v_lo64(x1);
x1=v_d(M32(0x3990f4cu,0));
M32(esp,120)=x0[0];
eax=M32(esp,120);
x0=S_unpcklps(x0,x1);
M64(esp,204)=v_lo64(x0);
x0=MV(esp,192);
M32(esp,212)=eax;
MV(esp,448)=x0;
x0=MV(esp,208);
Ld19656:;
edi=M32(esp,100);
eax=(esp+312);
ecx=0;
M32(esp,152)=eax;
edi=edi+0x4u;
M32(esp,108)=0x0u;
{u32 a=M32(esp,124),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x37d23c0u;
eax=0x37d2348u;
M32(esp,148)=ecx;
if((fa!=fb)){eax=edx;}
M32(esp,144)=edi;
edx=M32(esp,88);
esi=esi+0x24u;
edx=edx+0x30u;
M32(esp,28)=eax;
M32(esp,20)=edx;
edx=(esp+312);
MV(esp,464)=x0;
M32(esp,24)=0x3d1d860u;
M32(esp,96)=0x6u;
Ld196c6:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld19e3e;}
Ld196cf:;
x1=v_d(M32(0x398fe6cu,0));
eax=0;
{u32 a=M32(esp,124),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=x5;
M32(esp,256)=0x3f800000u;
if((fa==fb)){eax=M32(esp,252);}
eax=eax+ecx;
M32(esp,260)=0x0u;
M32(esp,268)=0x0u;
M32(esp,104)=x1[0];
x0=v_d(M32(eax*4+0x3d1bbb0u,0));
eax=M32(esp,172);
M32(esp,164)=x0[0];
eax=M8(eax+ecx,92);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld19771;}
Ld19736:;
switch(eax){case 0:case 1:goto Ld19752;case 2:goto Ld1973d;case 3:goto Ld19744;case 4:goto Ld1974b;default:BADJMP(0xd19736,eax);}
Ld1973d:;
M8(esp,19)=0x1u;
goto Ld19757;
Ld19744:;
M8(esp,19)=0x3u;
goto Ld19757;
Ld1974b:;
M8(esp,19)=0x4u;
goto Ld19757;
Ld19752:;
M8(esp,19)=0x2u;
Ld19757:;
x4=v_d(M32(0x39908ecu,0));
eax=(eax&0xffffff00u)|(u8)(0x1u);
x3=v_d(M32(0x398fc00u,0));
M32(esp,100)=x4[0];
goto Ld19780;
Ld19771:;
eax=(eax&0xffffff00u)|(u8)(0);
M32(esp,100)=x5[0];
M8(esp,19)=(u8)eax;
x3=x5;
Ld19780:;
x4=v_d(M32(edx,4));
x7=x5;
{double a=v_f(x4),b=v_f(x5);da=a;db=b;}
M32(esp,36)=0x0u;
M32(esp,40)=0x0u;
M32(esp,44)=0x0u;
M32(esp,32)=x3[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Ld197bb;}
Ld197af:;
M32(esp,40)=x3[0];
x7=x3;
x2=x1;
Ld197bb:;
x1=v_d(M32(edx,0));
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
M32(esp,264)=x2[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Ld197eb;}
Ld197d1:;
M32(esp,32)=0x0u;
x3=x5;
M32(esp,256)=x2[0];
M32(esp,104)=x2[0];
Ld197eb:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld197fc;}
Ld197ef:;
x6=x0;
x6=S_mulss(x6,v_d(M32(0x398fa30u,0)));
goto Ld197ff;
Ld197fc:;
x6=x5;
Ld197ff:;
{double a=v_f(x4),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Ld1982a;}
Ld19808:;
x0=x4;
x0=S_mulss(x0,x6);
x0=S_mulss(x0,v_d(M32(esp,100)));
x7=S_subss(x7,x0);
x0=v_d(M32(esp,164));
x4=S_mulss(x4,x0);
x2=S_subss(x2,x4);
Ld1982a:;
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Ld19859;}
Ld19833:;
x0=x1;
x0=S_mulss(x0,x6);
x0=S_mulss(x0,v_d(M32(esp,100)));
x3=S_addss(x3,x0);
x0=v_d(M32(esp,164));
x1=S_mulss(x1,x0);
x1=S_addss(x1,v_d(M32(esp,104)));
goto Ld1985f;
Ld19859:;
x1=v_d(M32(esp,104));
Ld1985f:;
eax=0;
edi=M32(esp,20);
{u32 a=M32(esp,124),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=S_addss(x0,x5);
edx=0x6u;
M32(esp,224)=x1[0];
if((fa==fb)){eax=edx;}
x1=v_d(M32(0x3990bfcu,0));
ecx=ecx+eax;
M32(esp,176)=x2[0];
eax=M32(esp,28);
x2=v_d(M32(0x3990c00u,0));
M32(esp,228)=x0[0];
M32(esp,180)=x0[0];
edx=(ecx+ecx*2);
eax=M32(eax-0x8u,0);
M32(esp,112)=x3[0];
M32(esp,116)=x6[0];
M32(esp,76)=x7[0];
eax=(eax+eax*2);
M32(esp,80)=x6[0];
x0=v_q(M64(eax*4+0x42bcc70u,0));
M64(edi-0x30u,0)=v_lo64(x0);
eax=M32(eax*4+0x42bcc78u,0);
M32(edi-0x28u,0)=eax;
x0=v_d(M32(edx*4+0x3d1d7c8u,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edx*4+0x3d1d7ccu,0));
x0=S_mulss(x0,x1);
M8(esp,88)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edx*4+0x3d1d7d0u,0));
x0=S_mulss(x0,x1);
M8(esp,89)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
M8(esp,90)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+0x37d2430u,0));
ecx=edi;
M8(esp,91)=(u8)eax;
M8(esp,18)=(u8)eax;
eax=M32(esp,88);
M32(ecx-0x24u,0)=eax;
eax=M32(esp,256);
ecx=M32(esp,260);
M32(edi-0x20u,0)=eax;
eax=edi;
M32(eax-0x1cu,0)=ecx;
ecx=edi;
edi=M32(esp,24);
M32(ecx-0x14u,0)=0xffffffffu;
x0=v_d(M32(edi-0x8u,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edi-0x4u,0));
x0=S_mulss(x0,x1);
M8(esp,128)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edi,0));
x0=S_mulss(x0,x1);
M8(esp,129)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
M8(esp,130)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,19));
{u8 a=(u8)eax;u8 r=a+1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(esp,131)=(u8)eax;
M8(esp,19)=(u8)eax;
eax=M32(esp,128);
M32(ecx-0x18u,0)=eax;
eax=M32(esp,28);
eax=M32(eax-0x4u,0);
eax=(eax+eax*2);
x0=v_q(M64(eax*4+0x42bcc70u,0));
M64(ecx-0x10u,0)=v_lo64(x0);
eax=M32(eax*4+0x42bcc78u,0);
M32(ecx-0x8u,0)=eax;
x0=v_d(M32(edx*4+0x3d1d7c8u,0));
x0=S_mulss(x0,x1);
edi=M32(esp,20);
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edx*4+0x3d1d7ccu,0));
x0=S_mulss(x0,x1);
M8(esp,132)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edx*4+0x3d1d7d0u,0));
x0=S_mulss(x0,x1);
M8(esp,133)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
M8(esp,134)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,18));
M8(esp,135)=(u8)eax;
eax=M32(esp,132);
M32(ecx-0x4u,0)=eax;
eax=M32(esp,264);
M32(edi,0)=eax;
eax=edi;
ecx=M32(esp,268);
M32(eax,4)=ecx;
ecx=edi;
edi=M32(esp,24);
M32(ecx,12)=0xffffffffu;
x0=v_d(M32(edi-0x8u,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edi-0x4u,0));
x0=S_mulss(x0,x1);
M8(esp,136)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edi,0));
x0=S_mulss(x0,x1);
M8(esp,137)=(u8)eax;
edi=M32(esp,20);
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
M8(esp,138)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,19));
M8(esp,139)=(u8)eax;
eax=M32(esp,136);
M32(ecx,8)=eax;
eax=M32(esp,28);
eax=M32(eax,0);
eax=(eax+eax*2);
x0=v_q(M64(eax*4+0x42bcc70u,0));
M64(ecx,16)=v_lo64(x0);
eax=M32(eax*4+0x42bcc78u,0);
M32(ecx,24)=eax;
x0=v_d(M32(edx*4+0x3d1d7c8u,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edx*4+0x3d1d7ccu,0));
x0=S_mulss(x0,x1);
M8(esp,140)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edx*4+0x3d1d7d0u,0));
x0=S_mulss(x0,x1);
M8(esp,141)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
M8(esp,142)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,18));
M8(esp,143)=(u8)eax;
eax=M32(esp,140);
M32(ecx,28)=eax;
eax=M32(esp,224);
ecx=M32(esp,228);
M32(edi,32)=eax;
eax=edi;
M32(eax,36)=ecx;
ecx=edi;
{u32 a=M32(esp,168),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,24);
M32(ecx,44)=0xffffffffu;
x0=v_d(M32(edi-0x8u,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edi-0x4u,0));
x0=S_mulss(x0,x1);
M8(esp,160)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edi,0));
x0=S_mulss(x0,x1);
M8(esp,161)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
M8(esp,162)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,19));
M8(esp,163)=(u8)eax;
eax=M32(esp,160);
M32(ecx,40)=eax;
eax=M32(esp,28);
eax=M32(eax,4);
eax=(eax+eax*2);
x0=v_q(M64(eax*4+0x42bcc70u,0));
M64(ecx,48)=v_lo64(x0);
eax=M32(eax*4+0x42bcc78u,0);
M32(ecx,56)=eax;
x0=v_d(M32(edx*4+0x3d1d7c8u,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edx*4+0x3d1d7ccu,0));
x0=S_mulss(x0,x1);
M8(esp,156)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edx*4+0x3d1d7d0u,0));
edx=M32(esp,20);
x0=S_mulss(x0,x1);
M8(esp,157)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
M8(esp,158)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,18));
M8(esp,159)=(u8)eax;
eax=M32(esp,156);
M32(ecx,60)=eax;
eax=M32(esp,176);
ecx=M32(esp,180);
M32(edx,64)=eax;
M32(edx,68)=ecx;
M32(edx,76)=0xffffffffu;
x0=v_d(M32(edi-0x8u,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edi-0x4u,0));
x0=S_mulss(x0,x1);
M8(esp,92)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(edi,0));
edi=M32(esp,144);
x0=S_mulss(x0,x1);
M8(esp,93)=(u8)eax;
x0=S_addss(x0,x2);
eax=S_tt(v_f(x0));
M8(esp,94)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,19));
M8(esp,95)=(u8)eax;
eax=M32(esp,92);
M32(edx,72)=eax;
if((fa==fb)){goto Ld19dec;}
Ld19cf6:;
edx=M32(esp,28);
ecx=M32(esp,36);
eax=M32(edx-0x8u,0);
eax=(eax+eax*2);
x0=v_q(M64(eax*4+0x42bcc70u,0));
M64(esi-0x24u,0)=v_lo64(x0);
eax=M32(eax*4+0x42bcc78u,0);
M32(esi-0x1cu,0)=eax;
eax=M32(esp,32);
M32(esi-0x14u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,18));
M8(esi-0x18u,0)=(u8)eax;
M32(esi-0x10u,0)=ecx;
M16(esi-0x17u,0)=0x0u;
M8(esi-0x15u,0)=0xffu;
eax=M32(edx-0x4u,0);
ecx=M32(esp,44);
eax=(eax+eax*2);
x0=v_q(M64(eax*4+0x42bcc70u,0));
M64(esi-0xcu,0)=v_lo64(x0);
eax=M32(eax*4+0x42bcc78u,0);
M32(esi-0x4u,0)=eax;
eax=M32(esp,40);
M32(esi,4)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,18));
M8(esi,0)=(u8)eax;
M32(esi,8)=ecx;
M16(esi,1)=0x0u;
M8(esi,3)=0xffu;
eax=M32(edx,0);
ecx=M32(esp,116);
eax=(eax+eax*2);
x0=v_q(M64(eax*4+0x42bcc70u,0));
M64(esi,12)=v_lo64(x0);
eax=M32(eax*4+0x42bcc78u,0);
M32(esi,20)=eax;
eax=M32(esp,112);
M32(esi,28)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,18));
M8(esi,24)=(u8)eax;
M32(esi,32)=ecx;
ecx=M32(esp,80);
M16(esi,25)=0x0u;
M8(esi,27)=0xffu;
eax=M32(edx,4);
eax=(eax+eax*2);
x0=v_q(M64(eax*4+0x42bcc70u,0));
M64(esi,36)=v_lo64(x0);
eax=M32(eax*4+0x42bcc78u,0);
M32(esi,44)=eax;
eax=M32(esp,76);
M32(esi,52)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esp,18));
M32(esi,56)=ecx;
M8(esi,48)=(u8)eax;
M16(esi,49)=0x0u;
M8(esi,51)=0xffu;
Ld19dec:;
eax=M32(esp,108);
esi=esi+0x60u;
{u32 t=(esp+108);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(esp+20),b=0xffffff80u;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(u16)eax;
M16(edi-0x4u,0)=(u16)edx;
eax=(edx+2);
ecx=(edx+1);
M16(edi,0)=(u16)eax;
M16(edi,2)=(u16)eax;
eax=(edx+3);
edx=M32(esp,152);
M16(edi-0x2u,0)=(u16)ecx;
M16(edi,4)=(u16)ecx;
ecx=M32(esp,148);
M16(edi,6)=(u16)eax;
edi=edi+0xcu;
eax=M32(esp,28);
M32(esp,144)=edi;
Ld19e3e:;
{u32 t=(esp+24),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x14u;
M32(esp,148)=ecx;
edx=edx+0x20u;
M32(esp,28)=eax;
{u32 t=(esp+96);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,152)=edx;
if((fa!=fb)){goto Ld196c6;}
Ld19e67:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Ld19e6d:;
esp-=4;M32(esp,0)=0x42bcc58u;
CP(0xd19e77)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcc58u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld18bb3;}
Ld19e87:;
x0=v_q(M64(0x39905c0u,0));
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Ld19e9e;}
Ld19e98:;
x0=S_sqrtsd(x0,x0);
goto Ld19ea3;
Ld19e9e:;
g_x0=x0;CP(0xd19ea3)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld19ea3:;
x0=S_cvtsd2ss(x0,x0);
esp-=4;M32(esp,0)=0x42bcc58u;
M32(0x3d1bbc8u,0)=0x3f800000u;
M32(0x3d1bbccu,0)=0x3f800000u;
M32(0x3d1bbd8u,0)=0x3f800000u;
M32(0x3d1bbdcu,0)=0x3f800000u;
M32(0x3d1bbc4u,0)=x0[0];
M32(0x3d1bbd0u,0)=x0[0];
M32(0x3d1bbd4u,0)=x0[0];
CP(0xd19ef1)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld18bb3;
Ld19ef9:;
esp-=4;M32(esp,0)=0x42bcc5cu;
CP(0xd19f03)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcc5cu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld18c48;}
Ld19f13:;
esp-=4;M32(esp,0)=0x42bcc5cu;
M32(0x42bcc60u,0)=0xbf000000u;
M32(0x42bcc64u,0)=0xbf000000u;
M32(0x42bcc68u,0)=0xbf000000u;
CP(0xd19f3b)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld18c48;
Ld19f43:;
esp-=4;M32(esp,0)=0x42bcc6cu;
CP(0xd19f4d)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcc6cu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld18c5f;}
Ld19f5d:;
x3=v_d(M32(0x42bcc60u,0));
x5=v_d(M32(0x42bcc68u,0));
x4=v_d(M32(0x42bcc64u,0));
x2=v_d(M32(0x3d1d7b8u,0));
x1=v_d(M32(0x3d1d7bcu,0));
x2=S_addss(x2,x3);
x0=v_d(M32(0x3d1d7c0u,0));
x1=S_addss(x1,x4);
x7=v_d(M32(0x3d1d7a0u,0));
x0=S_addss(x0,x5);
x6=v_d(M32(0x3d1d7a4u,0));
x7=S_addss(x7,x3);
M32(0x42bcc70u,0)=x3[0];
x6=S_addss(x6,x4);
M32(0x42bcc7cu,0)=x2[0];
x2=v_d(M32(0x3d1d7acu,0));
M32(0x42bcc80u,0)=x1[0];
x2=S_addss(x2,x3);
x1=v_d(M32(0x3d1d7b0u,0));
x3=v_d(M32(0x3d1d7a8u,0));
x1=S_addss(x1,x4);
M32(0x42bcc84u,0)=x0[0];
x3=S_addss(x3,x5);
x0=v_d(M32(0x3d1d7b4u,0));
x0=S_addss(x0,x5);
M32(0x42bcc88u,0)=x2[0];
x2=S_addss(x2,v_d(M32(0x3d1d7b8u,0)));
M32(0x42bcc8cu,0)=x1[0];
x1=S_addss(x1,v_d(M32(0x3d1d7bcu,0)));
M32(0x42bcca0u,0)=x7[0];
M32(0x42bcc90u,0)=x0[0];
x0=S_addss(x0,v_d(M32(0x3d1d7c0u,0)));
M32(0x42bcc94u,0)=x2[0];
x2=x7;
x7=S_addss(x7,v_d(M32(0x3d1d7acu,0)));
x2=S_addss(x2,v_d(M32(0x3d1d7b8u,0)));
M32(0x42bcc98u,0)=x1[0];
x1=x6;
M32(0x42bcc9cu,0)=x0[0];
x0=x3;
x0=S_addss(x0,v_d(M32(0x3d1d7c0u,0)));
M32(0x42bcca4u,0)=x6[0];
x6=S_addss(x6,v_d(M32(0x3d1d7b0u,0)));
M32(0x42bcca8u,0)=x3[0];
x3=S_addss(x3,v_d(M32(0x3d1d7b4u,0)));
M32(0x42bcc78u,0)=x5[0];
x5=v_d(M32(0x3d1d7bcu,0));
M32(0x42bccb8u,0)=x7[0];
x1=S_addss(x1,x5);
x7=S_addss(x7,v_d(M32(0x3d1d7b8u,0)));
M32(0x42bccbcu,0)=x6[0];
x6=S_addss(x6,x5);
M32(0x42bccc0u,0)=x3[0];
x3=S_addss(x3,v_d(M32(0x3d1d7c0u,0)));
esp-=4;M32(esp,0)=0x42bcc6cu;
M32(0x42bcc74u,0)=x4[0];
M32(0x42bccacu,0)=x2[0];
M32(0x42bccb0u,0)=x1[0];
M32(0x42bccb4u,0)=x0[0];
M32(0x42bccc4u,0)=x7[0];
M32(0x42bccc8u,0)=x6[0];
M32(0x42bccccu,0)=x3[0];
CP(0xd1a114)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld18c5f;
Ld1a11c:;
esp-=4;M32(esp,0)=0x42bccd0u;
CP(0xd1a126)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bccd0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld18c86;}
Ld1a136:;
x0=MV(esp,176);
x4=v_d(M32(0x3990f4cu,0));
x3=(V){0,0,0,0};
x2=x0;
M32(0x3d1d7f0u,0)=x0[0];
x1=x0;
M32(0x3d1d7f4u,0)=x0[0];
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
M32(0x3d1d7f8u,0)=x0[0];
x2=S_addss(x2,x3);
M32(0x3d1d800u,0)=x0[0];
x0=x4;
x0=S_addss(x0,x3);
M32(0x3d1d7ecu,0)=x4[0];
x3=v_d(M32(0x398fc00u,0));
x1=S_mulss(x1,x3);
x2=S_mulss(x2,x3);
x0=S_mulss(x0,x3);
M32(0x3d1d7fcu,0)=x4[0];
M32(0x3d1d804u,0)=x2[0];
M32(0x3d1d80cu,0)=x0[0];
x0=v_d(M32(0x39905bcu,0));
M32(0x3d1d808u,0)=x1[0];
g_x0=x0;CP(0xd1a1cb)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(0x398fe6cu,0));
x2=S_divss(x2,x0);
esp-=4;M32(esp,0)=0x42bccd0u;
x3=v_d(M32(0x3990f4cu,0));
x0=x2;
M32(0x3d1d82cu,0)=x2[0];
x0=S_mulss(x0,x3);
x1=x2;
x1=S_mulss(x1,v_d(M32(0x3934bb8u,0)));
M32(0x3d1d834u,0)=x0[0];
x0=MV(esp,180);
M32(0x3d1d828u,0)=x1[0];
M32(0x3d1d830u,0)=x2[0];
M32(0x3d1d838u,0)=x2[0];
M32(0x3d1d83cu,0)=x1[0];
M32(0x3d1d840u,0)=x0[0];
M32(0x3d1d844u,0)=x3[0];
M32(0x3d1d848u,0)=x0[0];
M32(0x3d1d84cu,0)=x0[0];
M32(0x3d1d850u,0)=x0[0];
M32(0x3d1d854u,0)=x3[0];
CP(0xd1a263)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld18c86;
Ld1a26b:;
esp-=4;M32(esp,0)=0x42bccd4u;
CP(0xd1a275)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bccd4u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld18c9b;}
Ld1a285:;
x0=MV(esp,176);
esp-=4;M32(esp,0)=0x42bccd4u;
x1=v_d(M32(0x3990f4cu,0));
M32(0x3d1d858u,0)=x0[0];
M32(0x3d1d85cu,0)=x0[0];
M32(0x3d1d860u,0)=x1[0];
M32(0x3d1d864u,0)=x1[0];
M32(0x3d1d868u,0)=x0[0];
M32(0x3d1d86cu,0)=x0[0];
M32(0x3d1d888u,0)=x1[0];
M32(0x3d1d88cu,0)=x0[0];
M32(0x3d1d890u,0)=x0[0];
M32(0x3d1d894u,0)=x1[0];
M32(0x3d1d898u,0)=x0[0];
M32(0x3d1d89cu,0)=x0[0];
CP(0xd1a2ff)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld18c9b;
}
u32 f_d1a320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Ld1a320:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0xb8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
x0=x3;
M32(ebp-0x4u,0)=x0[0];
M32(ebp-0x30u,0)=edi;
edx=M32(edi,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1a9c8;}
Ld1a355:;
eax=M32(ebx,8);
x4=x0;
esi=M32(ebx,12);
x1=(V){0,0,0,0};
x0=v_d(M32(ebx,20));
x4=S_maxss(x4,x1);
x0=S_maxss(x0,x1);
x5=v_d(M32(eax,0));
x6=v_d(M32(eax,4));
x7=v_d(M32(eax,8));
eax=M32(ebx,16);
x1=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
x3=v_d(M32(eax,8));
x1=S_mulss(x1,x0);
x3=S_mulss(x3,x0);
x2=S_mulss(x2,x0);
x0=v_d(M32(esi,0));
x0=S_mulss(x0,x4);
x0=S_addss(x0,x5);
MV(ebp-0x90u,0)=x0;
x0=S_addss(x0,x1);
M32(ebp-0x34u,0)=x0[0];
M32(ebp-0x80u,0)=x0[0];
x0=v_d(M32(esi,4));
x0=S_mulss(x0,x4);
x0=S_addss(x0,x6);
M32(ebp-0x24u,0)=x0[0];
x0=S_addss(x0,x2);
M32(ebp-0x14u,0)=x0[0];
M32(ebp-0x7cu,0)=x0[0];
x0=v_d(M32(esi,8));
x0=S_mulss(x0,x4);
x4=v_d(M32(ebp-0x4u,0));
x0=S_addss(x0,x7);
M32(ebp-0x2cu,0)=x0[0];
x0=S_addss(x0,x3);
M32(ebp-0x20u,0)=x0[0];
M32(ebp-0x78u,0)=x0[0];
x0=(V){0,0,0,0};
x4=S_minss(x4,x0);
M32(ebp-0x4u,0)=x4[0];
x4=v_d(M32(esi,0));
x4=S_mulss(x4,v_d(M32(ebp-0x4u,0)));
x4=S_addss(x4,x5);
x5=v_d(M32(eax,4));
MV(ebp-0xa0u,0)=x4;
x4=S_addss(x4,x1);
x1=v_d(M32(esi,4));
MV(ebp-0xb0u,0)=x4;
M32(ebp-0x5cu,0)=x4[0];
x4=v_d(M32(ebp-0x4u,0));
x1=S_mulss(x1,x4);
x1=S_addss(x1,x6);
x6=v_d(M32(eax,0));
M32(ebp-0x28u,0)=x1[0];
x1=S_addss(x1,x2);
M32(ebp-0x4u,0)=x1[0];
M32(ebp-0x58u,0)=x1[0];
x1=v_d(M32(esi,8));
x1=S_mulss(x1,x4);
x4=v_d(M32(eax,8));
x2=x4;
x1=S_addss(x1,x7);
M32(ebp-0x10u,0)=x1[0];
x1=S_addss(x1,x3);
x3=v_d(M32(ebx,20));
x3=S_minss(x3,x0);
x0=x6;
M32(ebp-0x8u,0)=x1[0];
M32(ebp-0x54u,0)=x1[0];
x1=x5;
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x3);
x2=S_mulss(x2,x3);
x3=MV(ebp-0x90u,0);
x3=S_addss(x3,x0);
MV(ebp-0x90u,0)=x3;
M32(ebp-0x68u,0)=x3[0];
x3=v_d(M32(ebp-0x24u,0));
x3=S_addss(x3,x1);
M32(ebp-0x24u,0)=x3[0];
M32(ebp-0x64u,0)=x3[0];
x3=v_d(M32(ebp-0x2cu,0));
x3=S_addss(x3,x2);
x7=v_d(M32(esi,0));
eax=M32(esi,8);
ecx=M32(edi,12);
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x48u,0)=eax;
eax=(ebp-0x50u);
M32(ebp-0x2cu,0)=x3[0];
M32(ebp-0x60u,0)=x3[0];
x3=MV(ebp-0xa0u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
x3=S_addss(x3,x0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x0=v_d(M32(ebp-0x28u,0));
eax=(ebp-0x1cu);
x0=S_addss(x0,x1);
ecx=ecx+edx;
x1=x4;
edx=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
MV(ebp-0xa0u,0)=x3;
eax=(ebp-0x44u);
M32(ebp-0x74u,0)=x3[0];
x3=v_d(M32(esi,8));
M32(ebp-0x28u,0)=x0[0];
M32(ebp-0x70u,0)=x0[0];
x0=v_d(M32(ebp-0x10u,0));
x0=S_addss(x0,x2);
x2=v_d(M32(esi,4));
x1=S_mulss(x1,x2);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=x0[0];
M32(ebp-0x6cu,0)=x0[0];
x0=x5;
x0=S_mulss(x0,x3);
x1=S_subss(x1,x0);
x0=x4;
x0=S_mulss(x0,x7);
M32(ebp-0x44u,0)=x1[0];
x1=x6;
x1=S_mulss(x1,x3);
x1=S_subss(x1,x0);
x0=x6;
x0=S_mulss(x0,x2);
M32(ebp-0x40u,0)=x1[0];
x1=x5;
x1=S_mulss(x1,x7);
x1=S_subss(x1,x0);
x0=v_q(M64(esi,0));
M64(ebp-0x50u,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x34u,0));
x0=S_mulss(x0,x7);
M32(ebp-0x3cu,0)=x1[0];
x1=v_d(M32(ebp-0x14u,0));
x1=S_mulss(x1,x2);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x20u,0));
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x34u,0));
x0=S_mulss(x0,x6);
M32(ebp-0x1cu,0)=x1[0];
x1=v_d(M32(ebp-0x14u,0));
x1=S_mulss(x1,x5);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x20u,0));
x0=S_mulss(x0,x4);
x1=S_addss(x1,x0);
M32(ebp-0x18u,0)=x1[0];
CP(0xd1a5ec)g_esp=esp;eax=f_d15820(ecx,edx);esp+=4;
x5=MV(ebp-0xb0u,0);
x1=v_d(M32(ebp-0x4u,0));
x1=S_mulss(x1,v_d(M32(esi,4)));
x0=x5;
x0=S_mulss(x0,v_d(M32(esi,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,v_d(M32(esi,8)));
edx=(ebp-0x5cu);
eax=M32(ebx,16);
ecx=M32(edi,12);
esp-=4;M32(esp,0)=0x0u;
x1=S_addss(x1,x0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,v_d(M32(eax,4)));
esp-=4;M32(esp,0)=0x2u;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edi,0);
M32(ebp-0x1cu,0)=x1[0];
x1=x5;
x1=S_mulss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,v_d(M32(eax,8)));
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
x1=S_addss(x1,x0);
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=x1[0];
CP(0xd1a667)g_esp=esp;eax=f_d15820(ecx,edx);esp+=4;
x3=MV(ebp-0x90u,0);
edx=(ebp-0x68u);
x0=v_d(M32(ebp-0x24u,0));
x1=x3;
x0=S_mulss(x0,v_d(M32(esi,4)));
eax=M32(ebx,16);
x1=S_mulss(x1,v_d(M32(esi,0)));
ecx=M32(edi,12);
x6=v_d(M32(ebp-0x2cu,0));
ecx=ecx+0x2u;
esp-=4;M32(esp,0)=0x0u;
x1=S_addss(x1,x0);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x0=x6;
ecx=ecx+M32(edi,0);
x0=S_mulss(x0,v_d(M32(esi,8)));
esp-=4;M32(esp,0)=0x2u;
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x24u,0));
x0=S_mulss(x0,v_d(M32(eax,4)));
M32(ebp-0x1cu,0)=x1[0];
x1=x3;
x1=S_mulss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(eax,8)));
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
x1=S_addss(x1,x0);
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=x1[0];
CP(0xd1a6e5)g_esp=esp;eax=f_d15820(ecx,edx);esp+=4;
x4=MV(ebp-0xa0u,0);
eax=M32(ebx,16);
x0=v_d(M32(ebp-0x28u,0));
x0=S_mulss(x0,v_d(M32(esi,4)));
x1=x4;
x1=S_mulss(x1,v_d(M32(esi,0)));
x7=v_d(M32(ebp-0x10u,0));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(esi,8)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x28u,0));
x0=S_mulss(x0,v_d(M32(eax,4)));
M32(ebp-0x1cu,0)=x1[0];
x1=x4;
x1=S_mulss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(eax,8)));
ecx=M32(edi,12);
eax=(ebp-0x50u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
x1=S_addss(x1,x0);
ecx=ecx+0x3u;
eax=(ebp-0x1cu);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edi,0);
edx=(ebp-0x74u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=x1[0];
CP(0xd1a763)g_esp=esp;eax=f_d15820(ecx,edx);esp+=4;
ecx=M32(edi,4);
esp=esp+0x50u;
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1a992;}
Ld1a774:;
x2=v_d(M32(ebp-0x34u,0));
x1=v_d(M32(ebp-0x14u,0));
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,0)));
eax=M32(ebx,16);
x1=S_mulss(x1,v_d(M32(esi,4)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x20u,0));
x0=S_mulss(x0,v_d(M32(esi,8)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x14u,0));
x0=S_mulss(x0,v_d(M32(eax,4)));
M32(ebp-0x38u,0)=x1[0];
x1=x2;
x1=S_mulss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x20u,0));
x0=S_mulss(x0,v_d(M32(eax,8)));
eax=M32(edi,12);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x14u,0));
edx=(eax+eax*2);
eax=M32(ebp-0x38u,0);
M32(ecx+edx*8,0)=x2[0];
M32(ecx+edx*8,4)=x0[0];
x0=v_d(M32(ebp-0x20u,0));
M32(ecx+edx*8,8)=x0[0];
edi=M32(ebp-0x10u,0);
x0=v_d(M32(ebp-0x4u,0));
x2=v_d(M32(ebp-0x8u,0));
M32(ebp-0x34u,0)=x1[0];
x1=x5;
ecx=M32(ebp-0x34u,0);
M32(edi+edx*8,16)=eax;
eax=edi;
edi=M32(ebp-0x30u,0);
M32(eax+edx*8,20)=ecx;
M32(eax+edx*8,12)=0xff000002u;
x1=S_mulss(x1,v_d(M32(esi,0)));
eax=M32(ebx,16);
x0=S_mulss(x0,v_d(M32(esi,4)));
edx=M32(edi,4);
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(esi,8)));
x2=S_mulss(x2,v_d(M32(eax,8)));
x1=S_addss(x1,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,0)));
M32(ebp-0xcu,0)=x1[0];
x1=v_d(M32(ebp-0x4u,0));
x1=S_mulss(x1,v_d(M32(eax,4)));
eax=M32(edi,12);
{u32 a=eax;u32 r=a+1;eax=r;}
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x4u,0));
x5=S_unpcklps(x5,x0);
esi=(eax+eax*2);
eax=M32(ebp-0x54u,0);
M64(edx+esi*8,0)=v_lo64(x5);
M32(edx+esi*8,8)=eax;
eax=M32(ebp-0xcu,0);
x1=S_addss(x1,x2);
x2=v_d(M32(ebp-0x24u,0));
M32(edx+esi*8,16)=eax;
x0=x2;
eax=M32(ebx,12);
M32(edx+esi*8,12)=0xff000002u;
M32(ebp-0x8u,0)=x1[0];
x1=x3;
ecx=M32(ebp-0x8u,0);
M32(edx+esi*8,20)=ecx;
x1=S_mulss(x1,v_d(M32(eax,0)));
x0=S_mulss(x0,v_d(M32(eax,4)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(eax,8)));
eax=M32(ebx,16);
x1=S_addss(x1,x0);
M32(ebp-0xcu,0)=x1[0];
x1=x2;
x1=S_mulss(x1,v_d(M32(eax,4)));
x0=x3;
edx=M32(edi,4);
x0=S_mulss(x0,v_d(M32(eax,0)));
x6=S_mulss(x6,v_d(M32(eax,8)));
eax=M32(edi,12);
x1=S_addss(x1,x0);
x3=S_unpcklps(x3,x2);
x2=v_d(M32(ebp-0x28u,0));
eax=eax+0x2u;
x0=x2;
esi=(eax+eax*2);
eax=M32(ebp-0x60u,0);
M64(edx+esi*8,0)=v_lo64(x3);
x1=S_addss(x1,x6);
M32(edx+esi*8,8)=eax;
eax=M32(ebp-0xcu,0);
M32(edx+esi*8,16)=eax;
eax=M32(ebx,12);
M32(edx+esi*8,12)=0xff000002u;
M32(ebp-0x8u,0)=x1[0];
x1=x4;
ecx=M32(ebp-0x8u,0);
M32(edx+esi*8,20)=ecx;
x1=S_mulss(x1,v_d(M32(eax,0)));
edx=M32(edi,4);
x0=S_mulss(x0,v_d(M32(eax,4)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(eax,8)));
eax=M32(ebx,16);
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,0)));
x7=S_mulss(x7,v_d(M32(eax,8)));
M32(ebp-0xcu,0)=x1[0];
x1=x2;
x1=S_mulss(x1,v_d(M32(eax,4)));
eax=M32(edi,12);
eax=eax+0x3u;
x4=S_unpcklps(x4,x2);
x1=S_addss(x1,x0);
esi=(eax+eax*2);
eax=M32(ebp-0x6cu,0);
M64(edx+esi*8,0)=v_lo64(x4);
M32(edx+esi*8,8)=eax;
eax=M32(ebp-0xcu,0);
x1=S_addss(x1,x7);
M32(edx+esi*8,16)=eax;
M32(edx+esi*8,12)=0xff000002u;
M32(ebp-0x8u,0)=x1[0];
ecx=M32(ebp-0x8u,0);
M32(edx+esi*8,20)=ecx;
Ld1a992:;
eax=M32(ebp-0x30u,0);
edi=M32(edi,16);
edx=M16(eax,12);
esi=M32(eax,8);
eax=(edx+2);
M16(esi+edi*2,4)=(u16)eax;
ecx=(edx+1);
M16(esi+edi*2,6)=(u16)eax;
eax=(edx+3);
M16(esi+edi*2,0)=(u16)edx;
M16(esi+edi*2,2)=(u16)ecx;
M16(esi+edi*2,8)=(u16)ecx;
M16(esi+edi*2,10)=(u16)eax;
edi=M32(ebp-0x30u,0);
Ld1a9c8:;
{u32 t=(edi+12),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edi+16),b=0x6u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;return eax;
}
u32 f_d1a9e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld1a9e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x4cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x8u,0)=edx;
edx=M32(edi,4);
ecx=edx;
esi=M32(edi,0);
ecx=ecx-esi;
M32(ebp-0x4u,0)=edx;
{u32 a=ecx,b=0x1f4000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld1aa09;}
Ld1aa01:;
eax=(esi+0x1f4000u);
goto Ld1aa3e;
Ld1aa09:;
if((ca>=cb)){goto Ld1aa41;}
Ld1aa0b:;
eax=M32(edi,8);
eax=eax-esi;
{u32 a=eax,b=0x1f4000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld1aa26;}
Ld1aa17:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1f4000u;
ecx=edi;
CP(0xd1aa24)g_esp=esp;eax=f_9dfd80(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto Ld1aa41;
Ld1aa26:;
esi=0x1f4000u;
esi=esi-ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
CP(0xd1aa36)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
eax=eax+esi;
Ld1aa3e:;
M32(edi,4)=eax;
Ld1aa41:;
ecx=(edi+24);
esp-=4;M32(esp,0)=0x4e20u;
CP(0xd1aa4e)g_esp=esp;eax=f_9de7f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,16);
esi=(edi+12);
edx=M32(esi,0);
ecx=eax;
ecx=ecx-edx;
M32(ebp-0x4u,0)=eax;
{u32 a=ecx,b=0x177000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld1aa6d;}
Ld1aa65:;
eax=(edx+0x177000u);
goto Ld1aaa7;
Ld1aa6d:;
if((ca>=cb)){goto Ld1aaaa;}
Ld1aa6f:;
eax=M32(esi,8);
eax=eax-edx;
{u32 a=eax,b=0x177000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld1aa8a;}
Ld1aa7b:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x177000u;
ecx=esi;
CP(0xd1aa88)g_esp=esp;eax=f_9dfd80(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto Ld1aaaa;
Ld1aa8a:;
esi=0x177000u;
esi=esi-ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
CP(0xd1aa9c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
eax=eax+esi;
esi=(edi+12);
Ld1aaa7:;
M32(esi,4)=eax;
Ld1aaaa:;
eax=M32(edi,0);
edx=(ebp-0x38u);
M32(ebp-0x4cu,0)=eax;
eax=M32(edi,24);
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x8u,0);
esi=M32(esi,0);
M32(ebp-0x48u,0)=esi;
M32(ebp-0x40u,0)=0x0u;
ecx=M8(eax,72);
eax=M8(eax,73);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
x0=v_d(ecx);
eax=(ebp-0x14u);
x0=S_cvtdq2ps(x0,x0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
M32(ebp-0x3cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
x0=S_addss(x0,x0);
M32(ebp-0x10u,0)=0xbf800000u;
ecx=(ebp-0x4cu);
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x20u,0)=0x3f800000u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0xbf800000u;
M32(ebp-0x38u,0)=x0[0];
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
CP(0xd1ab58)g_esp=esp;eax=f_d1aba0(ecx,edx);esp+=4;
eax=M32(ebp-0x40u,0);
esp=esp+0x14u;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0xd1ab69)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1ab7f;}
Ld1ab6d:;
eax=M32(ebp-0x40u,0);
ecx=(edi+12);
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0xd1ab7f)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
Ld1ab7f:;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
ecx=(edi+24);
CP(0xd1ab8a)g_esp=esp;eax=f_9de7f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(edi,40)=0x20u;
M32(edi,36)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_d1aba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Ld1aba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
eax=M32(ebp,8);
x0=v_d(M32(edx,0));
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,24);
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=S_subss(x0,v_d(M32(eax,0)));
M32(ebp-0x4u,0)=ecx;
ecx=0x2u;
if((fa==fb)){esi=ecx;}
M32(ebp-0x8u,0)=edx;
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
x0=S_subss(x0,v_d(M32(ecx,0)));
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(edx,4));
x0=S_subss(x0,v_d(M32(eax,4)));
esp-=4;M32(esp,0)=eax;
x0=S_subss(x0,v_d(M32(ecx,4)));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(edx,8));
edx=(ebp-0x14u);
x0=S_subss(x0,v_d(M32(eax,8)));
x0=S_subss(x0,v_d(M32(ecx,8)));
ecx=M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=x0[0];
CP(0xd1ac12)g_esp=esp;eax=f_d1adf0(ecx,edx);esp+=4;
eax=M32(ebp,16);
edx=(ebp-0x20u);
x4=v_d(M32(0x399a9d0u,0));
ecx=M32(ebp-0x8u,0);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
x3=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
x0=x3;
x1=v_d(M32(eax,8));
x0=S_xorps(x0,x4);
eax=M32(ebp,8);
M32(ebp-0x14u,0)=x0[0];
x0=x2;
x0=S_xorps(x0,x4);
M32(ebp-0x10u,0)=x0[0];
x0=x1;
x0=S_xorps(x0,x4);
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(ecx,0));
x0=S_subss(x0,v_d(M32(eax,0)));
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
x0=S_addss(x0,x3);
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(ecx,4));
x0=S_subss(x0,v_d(M32(eax,4)));
x0=S_addss(x0,x2);
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(ecx,8));
x0=S_subss(x0,v_d(M32(eax,8)));
ecx=M32(ebp-0x4u,0);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
x0=S_addss(x0,x1);
M32(ebp-0x18u,0)=x0[0];
CP(0xd1aca2)g_esp=esp;eax=f_d1adf0(ecx,edx);esp+=4;
eax=M32(ebp,16);
x7=v_d(M32(0x399a9d0u,0));
x6=v_d(M32(eax,0));
x5=v_d(M32(eax,4));
x0=x6;
x4=v_d(M32(eax,8));
x0=S_xorps(x0,x7);
M32(ebp-0x20u,0)=x0[0];
x0=x5;
x0=S_xorps(x0,x7);
M32(ebp-0x1cu,0)=x0[0];
eax=M32(ebp,8);
edx=(ebp-0x2cu);
ecx=M32(ebp-0x4u,0);
x0=x4;
x0=S_xorps(x0,x7);
M32(ebp-0x18u,0)=x0[0];
x3=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
x0=x3;
x1=v_d(M32(eax,8));
x0=S_xorps(x0,x7);
eax=M32(ebp-0x8u,0);
M32(ebp-0x14u,0)=x0[0];
x0=x2;
x0=S_xorps(x0,x7);
M32(ebp-0x10u,0)=x0[0];
x0=x1;
x3=S_addss(x3,v_d(M32(eax,0)));
x2=S_addss(x2,v_d(M32(eax,4)));
x1=S_addss(x1,v_d(M32(eax,8)));
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
x3=S_addss(x3,x6);
x0=S_xorps(x0,x7);
x2=S_addss(x2,x5);
M32(ebp-0xcu,0)=x0[0];
x1=S_addss(x1,x4);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x2cu,0)=x3[0];
M32(ebp-0x28u,0)=x2[0];
M32(ebp-0x24u,0)=x1[0];
CP(0xd1ad55)g_esp=esp;eax=f_d1adf0(ecx,edx);esp+=4;
eax=M32(ebp,8);
edx=(ebp-0x20u);
x4=v_d(M32(0x399a9d0u,0));
esp=esp+0x48u;
ecx=M32(ebp-0x8u,0);
x3=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
x0=x3;
x1=v_d(M32(eax,8));
x0=S_xorps(x0,x4);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
x3=S_addss(x3,v_d(M32(ecx,0)));
eax=M32(ebp,16);
M32(ebp-0x2cu,0)=x0[0];
x0=x2;
x2=S_addss(x2,v_d(M32(ecx,4)));
x0=S_xorps(x0,x4);
x3=S_subss(x3,v_d(M32(eax,0)));
M32(ebp-0x28u,0)=x0[0];
x0=x1;
x1=S_addss(x1,v_d(M32(ecx,8)));
x2=S_subss(x2,v_d(M32(eax,4)));
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
ecx=(ebp-0x2cu);
M32(ebp-0x20u,0)=x3[0];
x1=S_subss(x1,v_d(M32(eax,8)));
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x4u,0);
x0=S_xorps(x0,x4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x24u,0)=x0[0];
M32(ebp-0x1cu,0)=x2[0];
M32(ebp-0x18u,0)=x1[0];
CP(0xd1adda)g_esp=esp;eax=f_d1adf0(ecx,edx);esp+=4;
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_d1adf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ld1adf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xa0u;
eax=M32(ebp,8);
x1=v_d(M32(0x399a9d0u,0));
x3=v_d(M32(0x3990ef8u,0));
esp-=4;M32(esp,0)=esi;
x0=v_d(M32(eax,0));
esi=M32(ebp,24);
x0=S_xorps(x0,x1);
M32(esp,28)=x0[0];
esi=esi+esi;
x0=v_d(M32(eax,4));
x0=S_xorps(x0,x1);
M32(esp,40)=edx;
M32(esp,32)=x0[0];
x0=v_d(M32(eax,8));
eax=(esp+28);
x0=S_xorps(x0,x1);
M32(esp,16)=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esp=esp-0x8u;
M32(esp,48)=x0[0];
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
g_x3=x3;CP(0xd1ae65)g_esp=esp;eax=f_d1a320(ecx,0);esp+=24;
x3=v_d(M32(0x398fae0u,0));
esp=esp-0x8u;
ecx=M32(esp,28);
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
g_x3=x3;CP(0xd1ae8d)g_esp=esp;eax=f_d1a320(ecx,0);esp+=24;
eax=M32(ebp,16);
esp=esp-0x8u;
x1=v_d(M32(0x399a9d0u,0));
x3=v_d(M32(0x398fae0u,0));
ecx=M32(esp,52);
x0=v_d(M32(eax,0));
x0=S_xorps(x0,x1);
M32(esp,40)=x0[0];
x0=v_d(M32(eax,4));
x0=S_xorps(x0,x1);
M32(esp,44)=x0[0];
x0=v_d(M32(eax,8));
eax=M32(ebp,8);
x0=S_xorps(x0,x1);
M32(esp,48)=x0[0];
x0=v_d(M32(eax,0));
x0=S_mulss(x0,x3);
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(esp,68)=x0[0];
x0=v_d(M32(eax,4));
x0=S_mulss(x0,x3);
x0=S_addss(x0,v_d(M32(ecx,4)));
M32(esp,72)=x0[0];
x0=v_d(M32(eax,8));
eax=(esp+40);
x0=S_mulss(x0,x3);
x3=v_d(M32(0x3990ef8u,0));
x0=S_addss(x0,v_d(M32(ecx,8)));
ecx=M32(esp,28);
M32(esp,76)=x0[0];
x0=v_d(esi);
x0=S_cvtdq2ps(x0,x0);
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=(esp+76);
esp-=4;M32(esp,0)=eax;
g_x3=x3;CP(0xd1af35)g_esp=esp;eax=f_d1a320(ecx,0);esp+=24;
ecx=M32(ebp,16);
x1=v_d(M32(0x398fae0u,0));
eax=M32(esp,44);
x0=v_d(M32(ecx,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(eax,0)));
esp=esp-0x8u;
x3=x1;
M32(esp,40)=x0[0];
x0=v_d(M32(ecx,4));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(eax,4)));
M32(esp,44)=x0[0];
x0=v_d(M32(ecx,8));
ecx=M32(esp,28);
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(eax,8)));
eax=(esp+40);
M32(esp,48)=x0[0];
x0=v_d(esi);
esi=M32(ebp,8);
x0=S_cvtdq2ps(x0,x0);
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
g_x3=x3;CP(0xd1afa3)g_esp=esp;eax=f_d1a320(ecx,0);esp+=24;
edx=M32(ebp,24);
ecx=0;
M32(esp,56)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ld1b2c6;}
Ld1afb4:;
x5=v_d(M32(0x398fae0u,0));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld1afc5;}
Ld1afc0:;
x4=(V){0,0,0,0};
goto Ld1afd3;
Ld1afc5:;
eax=(ecx+ecx);
x4=v_d(eax);
x4=S_cvtdq2ps(x4,x4);
x4=S_subss(x4,x5);
Ld1afd3:;
eax=M32(esp,44);
x0=x4;
x0=S_mulss(x0,v_d(M32(edi,0)));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(esp,24)=x0[0];
x0=x4;
x0=S_mulss(x0,v_d(M32(edi,4)));
x4=S_mulss(x4,v_d(M32(edi,8)));
x0=S_addss(x0,v_d(M32(eax,4)));
x4=S_addss(x4,v_d(M32(eax,8)));
M32(esp,12)=x0[0];
M32(esp,28)=x4[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1b036;}
Ld1b00f:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1b036;}
Ld1b013:;
x6=v_d(M32(0x398fc00u,0));
M32(esp,16)=x6[0];
Ld1b021:;
M32(esp,48)=x5[0];
Ld1b027:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1b054;}
Ld1b02b:;
x0=(V){0,0,0,0};
M32(esp,52)=x0[0];
goto Ld1b05a;
Ld1b036:;
x6=x5;
M32(esp,16)=x6[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld1b021;}
Ld1b043:;
x0=(V){0,0,0,0};
M32(esp,16)=x6[0];
M32(esp,48)=x0[0];
goto Ld1b027;
Ld1b054:;
M32(esp,52)=x5[0];
Ld1b05a:;
x3=v_d(M32(esi,0));
eax=(esp+32);
x7=v_d(M32(0x399a9d0u,0));
x0=x3;
x2=v_d(M32(esi,4));
x0=S_xorps(x0,x7);
x1=v_d(M32(esi,8));
esp=esp-0x8u;
ecx=M32(esp,28);
M32(esp,40)=x0[0];
x0=x2;
x0=S_xorps(x0,x7);
x3=S_mulss(x3,x5);
M32(esp,44)=x0[0];
x0=x1;
x2=S_mulss(x2,x5);
x0=S_xorps(x0,x7);
x3=S_addss(x3,v_d(M32(esp,32)));
x1=S_mulss(x1,x5);
x2=S_addss(x2,v_d(M32(esp,20)));
M32(esp,0)=x6[0];
esp-=4;M32(esp,0)=edi;
x1=S_addss(x1,x4);
M32(esp,72)=x3[0];
x3=v_d(M32(0x3990f78u,0));
esp-=4;M32(esp,0)=eax;
eax=(esp+76);
M32(esp,56)=x0[0];
esp-=4;M32(esp,0)=eax;
M32(esp,84)=x2[0];
M32(esp,88)=x1[0];
g_x3=x3;CP(0xd1b0e6)g_esp=esp;eax=f_d1a320(ecx,0);esp+=24;
x2=v_d(M32(0x398fae0u,0));
esp=esp-0x8u;
x1=v_d(M32(esi,0));
eax=M32(ebp,16);
x1=S_mulss(x1,x2);
ecx=M32(esp,28);
x3=v_d(M32(0x3990108u,0));
x0=v_d(M32(eax,0));
x1=S_addss(x1,v_d(M32(esp,32)));
x0=S_mulss(x0,x2);
x1=S_addss(x1,x0);
x0=v_d(M32(eax,4));
x0=S_mulss(x0,x2);
M32(esp,80)=x1[0];
x1=v_d(M32(esi,4));
x1=S_mulss(x1,x2);
x1=S_addss(x1,v_d(M32(esp,20)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax,8));
x0=S_mulss(x0,x2);
eax=(esp+80);
M32(esp,84)=x1[0];
x1=v_d(M32(esi,8));
x1=S_mulss(x1,x2);
x1=S_addss(x1,v_d(M32(esp,36)));
x1=S_addss(x1,x0);
x0=v_d(M32(esp,24));
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
M32(esp,100)=x1[0];
g_x3=x3;CP(0xd1b17b)g_esp=esp;eax=f_d1a320(ecx,0);esp+=24;
x1=v_d(M32(esp,48));
esp=esp-0x8u;
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,0)));
M32(esp,0)=0x3e800000u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
x0=S_addss(x0,v_d(M32(esp,36)));
M32(esp,96)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,4)));
x0=S_addss(x0,v_d(M32(esp,24)));
M32(esp,100)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,8)));
x0=S_addss(x0,v_d(M32(esp,40)));
M32(esp,104)=x0[0];
x3=v_d(M32(0x39902dcu,0));
eax=(esp+96);
ecx=M32(esp,32);
x3=S_subss(x3,x1);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
g_x3=x3;CP(0xd1b1e4)g_esp=esp;eax=f_d1a320(ecx,0);esp+=24;
x1=v_d(M32(esi,0));
eax=(esp+96);
x5=v_d(M32(0x399a9d0u,0));
x0=x1;
x2=v_d(M32(esi,4));
x0=S_xorps(x0,x5);
x3=v_d(M32(esi,8));
esp=esp-0x8u;
x6=v_d(M32(esp,60));
x4=v_d(M32(esp,24));
M32(esp,104)=x0[0];
x0=x2;
x0=S_xorps(x0,x5);
x1=S_mulss(x1,x6);
ecx=M32(esp,28);
M32(esp,108)=x0[0];
x0=x3;
x0=S_xorps(x0,x5);
x3=S_mulss(x3,x6);
M32(esp,0)=0x3e800000u;
x1=S_addss(x1,v_d(M32(esp,32)));
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
x3=S_addss(x3,v_d(M32(esp,40)));
M32(esp,116)=x0[0];
x0=x4;
x0=S_mulss(x0,v_d(M32(edi,0)));
esp-=4;M32(esp,0)=eax;
x2=S_mulss(x2,x6);
eax=(esp+124);
esp-=4;M32(esp,0)=eax;
x1=S_addss(x1,x0);
x0=x4;
x4=S_mulss(x4,v_d(M32(edi,8)));
x2=S_addss(x2,v_d(M32(esp,32)));
x0=S_mulss(x0,v_d(M32(edi,4)));
x3=S_addss(x3,x4);
M32(esp,128)=x1[0];
x2=S_addss(x2,x0);
M32(esp,136)=x3[0];
x3=v_d(M32(0x39902dcu,0));
x3=S_subss(x3,x6);
M32(esp,132)=x2[0];
x3=S_xorps(x3,x5);
g_x3=x3;CP(0xd1b2b2)g_esp=esp;eax=f_d1a320(ecx,0);esp+=24;
ecx=M32(esp,56);
edx=M32(ebp,24);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,56)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ld1afb4;}
Ld1b2c6:;
ecx=M32(ebp,28);
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1b791;}
Ld1b2d2:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ld1b791;}
Ld1b2db:;
x7=v_d(M32(0x398fcacu,0));
edx=0;
eax=M32(ebp,24);
M32(esp,48)=edx;

Ld1b2f0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld1b2fb;}
Ld1b2f4:;
ecx=(ecx&0xffffff00u)|(u8)((u8)edx);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x1u);
goto Ld1b30f;
Ld1b2fb:;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1b30a;}
Ld1b303:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
goto Ld1b30f;
Ld1b30a:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
Ld1b30f:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld1b34a;}
Ld1b313:;
x1=v_d(M32(0x399a9d0u,0));
eax=(esp+108);
x0=v_d(M32(edi,0));
x0=S_xorps(x0,x1);
M32(esp,108)=x0[0];
x0=v_d(M32(edi,4));
x0=S_xorps(x0,x1);
M32(esp,112)=x0[0];
x0=v_d(M32(edi,8));
x0=S_xorps(x0,x1);
M32(esp,116)=x0[0];
goto Ld1b368;
Ld1b34a:;
eax=M32(edi,8);
x0=v_q(M64(edi,0));
M32(esp,164)=eax;
eax=(esp+156);
M64(esp,156)=v_lo64(x0);
Ld1b368:;
x0=v_q(M64(eax,0));
x1=v_d(M32(edi,0));
x3=v_d(M32(edi,4));
x1=S_addss(x1,x1);
x4=v_d(M32(edi,8));
x3=S_addss(x3,x3);
eax=M32(eax,8);
x4=S_addss(x4,x4);
M64(esp,60)=v_lo64(x0);
x0=v_d(edx);
M32(esp,68)=eax;
x5=x1;
eax=M32(esp,44);
x2=x3;
x6=x4;
x0=S_cvtdq2ps(x0,x0);
x5=S_mulss(x5,x0);
x2=S_mulss(x2,x0);
x6=S_mulss(x6,x0);
x5=S_addss(x5,v_d(M32(eax,0)));
x2=S_addss(x2,v_d(M32(eax,4)));
x6=S_addss(x6,v_d(M32(eax,8)));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld1b3ce;}
Ld1b3c5:;
x3=(V){0,0,0,0};
x4=(V){0,0,0,0};
x1=(V){0,0,0,0};
Ld1b3ce:;
x0=v_d(M32(esp,60));
x5=S_addss(x5,x1);
x1=v_d(M32(esp,64));
x4=S_addss(x4,x6);
M32(esp,28)=x0[0];
x6=x1;
M32(esp,12)=x1[0];
x3=S_addss(x3,x2);
x1=v_d(M32(esp,68));
M32(esp,16)=x1[0];
x0=S_subss(x0,v_d(M32(esi,0)));
x6=S_subss(x6,v_d(M32(esi,4)));
x0=S_mulss(x0,x7);
x6=S_mulss(x6,x7);
x7=x1;
x7=S_subss(x7,v_d(M32(esi,8)));
x7=S_mulss(x7,v_d(M32(0x398fcacu,0)));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld1b430;}
Ld1b426:;
x1=v_d(M32(0x3990f4cu,0));
goto Ld1b438;
Ld1b430:;
x1=v_d(M32(0x398fe6cu,0));
Ld1b438:;
M32(esp,24)=x1[0];
esp=esp-0x8u;
x1=S_mulss(x1,x0);
eax=M32(ebp,16);
x0=v_d(M32(esp,32));
x2=x0;
ecx=M32(esp,28);
x0=S_mulss(x0,x7);
M32(esp,0)=0x401e6452u;
x7=v_d(M32(esp,36));
x7=S_addss(x7,v_d(M32(esi,0)));
M32(esp,32)=x0[0];
M32(esp,112)=x0[0];
x0=v_d(M32(esp,20));
x0=S_addss(x0,v_d(M32(esi,4)));
x2=S_mulss(x2,x6);
x6=v_d(M32(0x398fcacu,0));
M32(esp,64)=x1[0];
M32(esp,20)=x0[0];
x0=v_d(M32(esp,24));
x0=S_addss(x0,v_d(M32(esi,8)));
M32(esp,104)=x1[0];
M32(esp,60)=x2[0];
M32(esp,108)=x2[0];
M32(esp,24)=x0[0];
x0=x7;
x0=S_mulss(x0,x6);
M32(esp,80)=x0[0];
x0=v_d(M32(esp,20));
x0=S_mulss(x0,x6);
M32(esp,84)=x0[0];
x0=v_d(M32(esp,24));
x0=S_mulss(x0,x6);
x6=v_d(M32(0x398fa30u,0));
x7=S_mulss(x7,x6);
M32(esp,88)=x0[0];
x0=v_d(M32(eax,0));
x7=S_addss(x7,x5);
x5=v_d(M32(0x398f9b4u,0));
x0=S_mulss(x0,x5);
x7=S_addss(x7,x0);
x0=x1;
x1=v_d(M32(esp,20));
x0=S_mulss(x0,x6);
x1=S_mulss(x1,x6);
x7=S_subss(x7,x0);
x0=v_d(M32(eax,4));
x0=S_mulss(x0,x5);
x1=S_addss(x1,x3);
x3=v_d(M32(0x398fae0u,0));
M32(esp,36)=x7[0];
M32(esp,40)=x7[0];
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,x6);
x1=S_subss(x1,x0);
x0=v_d(M32(eax,8));
x0=S_mulss(x0,x5);
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
eax=(esp+108);
esp-=4;M32(esp,0)=eax;
M32(esp,28)=x1[0];
eax=(esp+48);
M32(esp,52)=x1[0];
x1=v_d(M32(esp,32));
x1=S_mulss(x1,x6);
esp-=4;M32(esp,0)=eax;
x1=S_addss(x1,x4);
x1=S_addss(x1,x0);
x0=v_d(M32(esp,44));
x0=S_mulss(x0,x6);
x1=S_subss(x1,x0);
M32(esp,36)=x1[0];
M32(esp,60)=x1[0];
g_x3=x3;CP(0xd1b5a7)g_esp=esp;eax=f_d1a320(ecx,0);esp+=24;
x0=v_d(M32(esp,56));
x1=v_d(M32(0x399a9d0u,0));
x0=S_xorps(x0,x1);
M32(esp,84)=x0[0];
x0=v_d(M32(esp,52));
eax=M32(ebp,16);
x0=S_xorps(x0,x1);
M32(esp,88)=x0[0];
esp=esp-0x8u;
x0=v_d(M32(esp,32));
x0=S_xorps(x0,x1);
x3=v_d(M32(0x3990ef8u,0));
x1=v_d(M32(0x398fa30u,0));
M32(esp,100)=x0[0];
x0=v_d(M32(eax,0));
x0=S_mulss(x0,x1);
ecx=M32(esp,28);
M32(esp,0)=0x401e6452u;
x0=S_addss(x0,v_d(M32(esp,36)));
M32(esp,128)=x0[0];
x0=v_d(M32(eax,4));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(esp,20)));
M32(esp,132)=x0[0];
x0=v_d(M32(eax,8));
eax=(esp+80);
x0=S_mulss(x0,x1);
esp-=4;M32(esp,0)=eax;
eax=(esp+96);
esp-=4;M32(esp,0)=eax;
x0=S_addss(x0,v_d(M32(esp,32)));
eax=(esp+136);
esp-=4;M32(esp,0)=eax;
M32(esp,148)=x0[0];
g_x3=x3;CP(0xd1b65b)g_esp=esp;eax=f_d1a320(ecx,0);esp+=24;
eax=M32(ebp,16);
esp=esp-0x8u;
x1=v_d(M32(0x399a9d0u,0));
x3=v_d(M32(0x3990ed0u,0));
ecx=M32(esp,28);
x0=v_d(M32(eax,0));
x0=S_xorps(x0,x1);
M32(esp,0)=0x401e6452u;
M32(esp,140)=x0[0];
x0=v_d(M32(eax,4));
x0=S_xorps(x0,x1);
M32(esp,144)=x0[0];
x0=v_d(M32(eax,8));
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
eax=(esp+144);
x0=S_xorps(x0,x1);
esp-=4;M32(esp,0)=eax;
eax=(esp+48);
M32(esp,156)=x0[0];
esp-=4;M32(esp,0)=eax;
g_x3=x3;CP(0xd1b6c5)g_esp=esp;eax=f_d1a320(ecx,0);esp+=24;
eax=M32(ebp,16);
ecx=(esp+72);
x3=v_d(M32(0x398fa30u,0));
esp=esp-0x8u;
x2=v_d(M32(0x398fae0u,0));
x1=v_d(M32(esp,64));
x0=v_d(M32(eax,0));
x0=S_mulss(x0,x3);
M32(esp,0)=0x401e6452u;
x1=S_mulss(x1,x2);
esp-=4;M32(esp,0)=ecx;
x0=S_addss(x0,v_d(M32(esp,40)));
esp-=4;M32(esp,0)=eax;
x0=S_addss(x0,x1);
x1=v_d(M32(esp,68));
x1=S_mulss(x1,x2);
M32(esp,160)=x0[0];
x0=v_d(M32(eax,4));
x0=S_mulss(x0,x3);
x0=S_addss(x0,v_d(M32(esp,28)));
x0=S_addss(x0,x1);
x1=v_d(M32(esp,40));
x1=S_mulss(x1,x2);
M32(esp,164)=x0[0];
x0=v_d(M32(eax,8));
x0=S_mulss(x0,x3);
x0=S_addss(x0,v_d(M32(esp,32)));
x0=S_addss(x0,x1);
M32(esp,168)=x0[0];
x3=v_d(M32(0x3990ed0u,0));
eax=(esp+160);
ecx=M32(esp,36);
esp-=4;M32(esp,0)=eax;
g_x3=x3;CP(0xd1b772)g_esp=esp;eax=f_d1a320(ecx,0);esp+=24;
edx=M32(esp,48);
eax=M32(ebp,24);
{u32 a=edx;u32 r=a+1;edx=r;}
x7=v_d(M32(0x398fcacu,0));
ecx=M32(ebp,28);
M32(esp,48)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld1b2f0;}
Ld1b791:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_d1b7a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
Ld1b7a0:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x41e7f78u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld1b7bb;}
Ld1b7b5:;
eax=0x41e7f7cu;
esp+=4;SG(ecx);SG(edx);return eax;
Ld1b7bb:;
esp-=4;M32(esp,0)=0x41e7f78u;
CP(0xd1b7c5)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x41e7f78u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1b7b5;}
Ld1b7d1:;
x0=MV(0x399d9c0u,0);
esp-=4;M32(esp,0)=0x41e7f78u;
MV(0x41e7f7cu,0)=x0;
M32(0x41e7f8cu,0)=0xff7fffffu;
M32(0x41e7f90u,0)=0xff7fffffu;
CP(0xd1b7fd)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld1b7b5;
}
u32 f_d1b810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld1b810:;
eax=(ecx+116);
esp+=4;g_esp=esp;return eax;
}
u32 f_d1b820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld1b820:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cffc88u;
esp-=4;M32(esp,0)=0x37d266cu;
SG(edi);CP(0xd1b838)g_esp=esp;eax=f_1cd7b70(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_d1b840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld1b840:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cffbfcu;
esp-=4;M32(esp,0)=0x37d2658u;
SG(edi);CP(0xd1b858)g_esp=esp;eax=f_1cd7b70(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_d1b860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld1b860:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cffc08u;
esp-=4;M32(esp,0)=0x37d263cu;
SG(edi);CP(0xd1b878)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_d1b880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld1b880:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cec8a8u;
esp-=4;M32(esp,0)=0x37d2620u;
SG(edi);CP(0xd1b898)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_d1b8a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld1b8a0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cffc20u;
esp-=4;M32(esp,0)=0x37d25fcu;
SG(edi);CP(0xd1b8b8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_d1b8c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld1b8c0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cffc30u;
esp-=4;M32(esp,0)=0x37d25e0u;
SG(edi);CP(0xd1b8d8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_d1b8e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld1b8e0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cffc40u;
esp-=4;M32(esp,0)=0x37d25c0u;
SG(edi);CP(0xd1b8f8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_d1b900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld1b900:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cffc50u;
esp-=4;M32(esp,0)=0x37d2714u;
SG(edi);CP(0xd1b918)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_d1b920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld1b920:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cffc60u;
esp-=4;M32(esp,0)=0x37d26f8u;
SG(edi);CP(0xd1b938)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_d1b940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld1b940:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cffc70u;
esp-=4;M32(esp,0)=0x37d26d4u;
SG(edi);CP(0xd1b958)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_d1b960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld1b960:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3ef6410u;
esp-=4;M32(esp,0)=0x37d26acu;
SG(edi);CP(0xd1b978)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_d1b980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Ld1b980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=edx;
ecx=M32(edx,0);
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ecx+1);
ebx=(ecx+2);
M32(ebp-0x4u,0)=eax;
edi=(ebx+1);
if((ca<cb)){goto Ld1b9d9;}
Ld1b9a2:;
eax=M32(esi,0);
edx=M32(ebp-0x4u,0);
ecx=M8(eax+ecx,0);
edx=M8(eax+edx,0);
eax=(edi+1);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+ecx;
ecx=M32(ebp-0x8u,0);
M32(ecx,0)=eax;
eax=M32(esi,0);
esi=eax;
ecx=M8(eax+ebx,0);
eax=M8(edi+esi,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=M32(esp,0);esp+=4;
ecx=ecx+edx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=M32(esp,0);esp+=4;
eax=eax+ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Ld1b9d9:;
eax=M8(esi+eax,0);
ecx=M8(esi+ecx,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=M8(esi+ebx,0);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=(edi+1);
M32(edx,0)=eax;
eax=M8(edi+esi,0);
edi=M32(esp,0);esp+=4;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=M32(esp,0);esp+=4;
eax=eax+ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_d1ba10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
Ld1ba10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
edx=M32(edi,0);
esi=(edx+1);
M32(edi,0)=esi;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1ba2e;}
Ld1ba2c:;
eax=M32(ecx,0);
Ld1ba2e:;
edx=M8(edx+eax,0);
{u32 a=edx,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld1ba43;}
Ld1ba3a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Ld1ba43:;
{u32 a=edx,b=0xc0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld1ba6a;}
Ld1ba4b:;
eax=(esi+1);
M32(edi,0)=eax;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1ba57;}
Ld1ba55:;
ecx=M32(ecx,0);
Ld1ba57:;
eax=M8(esi+ecx,0);
edx=edx&0x3fu;
edi=M32(esp,0);esp+=4;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=M32(esp,0);esp+=4;
eax=eax|edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Ld1ba6a:;
{u32 a=edx,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld1bab3;}
Ld1ba72:;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi+1);
M32(ebp-0x8u,0)=eax;
ebx=(eax+1);
if((ca<cb)){goto Ld1ba92;}
Ld1ba81:;
eax=ebx;
M32(edi,0)=eax;
eax=M32(ecx,0);
ecx=eax;
esi=M8(eax+esi,0);
eax=M32(ebp-0x8u,0);
goto Ld1ba9b;
Ld1ba92:;
esi=M8(esi+ecx,0);
ebx=(eax+1);
M32(edi,0)=ebx;
Ld1ba9b:;
eax=M8(eax+ecx,0);
edx=edx&0x1fu;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|esi;
edi=M32(esp,0);esp+=4;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=M32(esp,0);esp+=4;
eax=eax|edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Ld1bab3:;
{u32 a=edx,b=0xf0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld1bb1d;}
Ld1babb:;
eax=(esi+1);
M32(ebp-0x4u,0)=eax;
{u32 a=ebx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1bae7;}
Ld1bac6:;
eax=M32(ecx,0);
ebx=M32(ebp-0x4u,0);
eax=M8(esi+eax,0);
M32(ebp-0xcu,0)=eax;
esi=(ebx+1);
eax=(esi+1);
M32(edi,0)=eax;
eax=M32(ecx,0);
ecx=M32(ecx,0);
eax=M8(eax+ebx,0);
M32(ebp-0x8u,0)=eax;
goto Ld1bafe;
Ld1bae7:;
ebx=M8(esi+ecx,0);
esi=M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=ebx;
ebx=M8(eax+ecx,0);
eax=eax+0x2u;
M32(ebp-0x8u,0)=ebx;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(edi,0)=eax;
Ld1bafe:;
eax=M8(esi+ecx,0);
edx=edx&0xfu;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|M32(ebp-0x8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=M32(esp,0);esp+=4;
eax=eax|edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Ld1bb1d:;
{u32 a=edx,b=0xf8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld1bba2;}
Ld1bb25:;
{u32 a=M32(ecx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esi+1);
ebx=(eax+1);
M32(ebp-0xcu,0)=eax;
M32(ebp-0x4u,0)=ebx;
if((ca<cb)){goto Ld1bb61;}
Ld1bb37:;
eax=M32(ecx,0);
eax=M8(eax+esi,0);
esi=ebx;
ebx=M32(ebp-0xcu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x8u,0)=eax;
eax=M32(ecx,0);
eax=M8(ebx+eax,0);
ebx=M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=eax;
eax=(esi+1);
M32(edi,0)=eax;
eax=M32(ecx,0);
ecx=eax;
ebx=M8(eax+ebx,0);
goto Ld1bb7e;
Ld1bb61:;
eax=M8(eax+ecx,0);
ebx=M8(esi+ecx,0);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=ebx;
ebx=M8(eax+ecx,0);
esi=(eax+1);
eax=(esi+1);
M32(edi,0)=eax;
Ld1bb7e:;
eax=M8(esi+ecx,0);
edx=edx&0x7u;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|ebx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|M32(ebp-0xcu,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=M32(esp,0);esp+=4;
eax=eax|edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Ld1bba2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_d1bbb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
Ld1bbb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0xcu,0)=edx;
{u32 a=M32(esi,16),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld1bbca;}
Ld1bbc2:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ld1bbca:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=esi;
M32(ebp-0x4u,0)=0x1u;
if((ca<cb)){goto Ld1bbdb;}
Ld1bbd9:;
eax=M32(esi,0);
Ld1bbdb:;
{u8 a=M8(eax,0),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1bbea;}
Ld1bbe0:;
eax=0xfffffffeu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ld1bbea:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edx=(ebp-0x4u);
CP(0xd1bbf4)g_esp=esp;eax=f_d1b980(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x4u);
ecx=esi;
M32(ebp-0x10u,0)=ebx;
CP(0xd1bc03)g_esp=esp;eax=f_d1b980(ecx,edx);esp+=4;
ecx=(ebx*8);
edi=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0xcu,0);
CP(0xd1bc15)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp,8);
ecx=ebx;
esp-=4;M32(esp,0)=edi;
CP(0xd1bc20)g_esp=esp;eax=f_9de7f0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0xcu,0);
edi=M32(eax,0);
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1bca2;}
Ld1bc2c:;
edx=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=eax;
Ld1bc32:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
if((ca<cb)){goto Ld1bc3c;}
Ld1bc3a:;
ecx=M32(esi,0);
Ld1bc3c:;
eax=M32(ecx+edx,0);
ebx=(edx+5);
M32(edi,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+edx,4));
ecx=(ebx+1);
M8(edi,4)=(u8)eax;
edx=(ecx+1);
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4u,0)=edx;
if((ca<cb)){goto Ld1bc61;}
Ld1bc5a:;
eax=M32(esi,0);
ebx=(ebx&0xffffff00u)|(u8)(M8(ebx+eax,0));
goto Ld1bc66;
Ld1bc61:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebx+esi,0));
eax=esi;
Ld1bc66:;
ecx=M8(ecx+eax,0);
eax=0x100u;
ecx=ecx*eax;
eax=(u8)ebx;
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
ecx=(u16)ecx;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xf8u);
M8(edi,5)=(u8)eax;
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u32 n=3;u8 a=(u8)ecx;u8 r=(u8)((u32)a<<n);ecx=(ecx&0xffffff00u)|(u8)(r);}
M8(edi,6)=(u8)eax;
M8(edi,7)=(u8)ecx;
edi=edi+0x8u;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1bc32;}
Ld1bc9f:;
ebx=M32(ebp,8);
Ld1bca2:;
edx=M32(ebx,4);
edi=0;
ecx=M32(ebx,0);
eax=edx;
eax=eax-ecx;
M32(ebp-0x8u,0)=edi;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;zf=((i32)r==0);}
if(zf){goto Ld1bd13;}
Ld1bcb4:;
edx=(ebp-0x4u);
ecx=esi;
CP(0xd1bcbe)g_esp=esp;eax=f_d1ba10(ecx,edx);esp+=4;
ecx=M32(ebp-0x8u,0);
edx=(ebp-0x4u);
edi=edi+eax;
eax=M32(ebx,0);
M32(ebp-0x14u,0)=edi;
edi=(u16)edi;
M16(eax+ecx*2,0)=(u16)edi;
ecx=esi;
CP(0xd1bcd9)g_esp=esp;eax=f_d1ba10(ecx,edx);esp+=4;
ecx=M32(ebx,0);
eax=eax+edi;
edx=M32(ebp-0x8u,0);
M16(ecx+edx*2,2)=(u16)eax;
edx=(ebp-0x4u);
ecx=esi;
CP(0xd1bcef)g_esp=esp;eax=f_d1ba10(ecx,edx);esp+=4;
ecx=M32(ebx,0);
eax=eax+edi;
edi=M32(ebp-0x8u,0);
M16(ecx+edi*2,4)=(u16)eax;
edi=edi+0x3u;
edx=M32(ebx,4);
eax=edx;
ecx=M32(ebx,0);
eax=eax-ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x8u,0)=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp-0x14u,0);
if((ca<cb)){goto Ld1bcb4;}
Ld1bd13:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1bd2e;}
Ld1bd17:;
esi=M32(ebp-0x10u,0);

Ld1bd20:;
eax=M16(ecx,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld1bd37;}
Ld1bd27:;
ecx=ecx+0x2u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1bd20;}
Ld1bd2e:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ld1bd37:;
{u8 a=M8(0x3cffc88u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1bd60;}
Ld1bd40:;
M32(ebp-0x14u,0)=0x3edb39eu;
eax=M32(ebp-0x14u,0);
eax=eax-0x708d26u;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cffc88u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xd1bd5d)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
Ld1bd60:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
eax=M32(ecx,0);
M32(ecx,4)=eax;
eax=M32(ebx,0);
M32(ebx,4)=eax;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_d1bd80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
Ld1bd80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x14u,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 a=M32(esi,16),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1c39e;}
Ld1bd98:;
ecx=M32(esi,20);
eax=esi;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1bda4;}
Ld1bda2:;
eax=M32(esi,0);
Ld1bda4:;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1bdbe;}
Ld1bdaa:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0xd1bdb4)g_esp=esp;eax=f_d1bbb0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ld1bdbe:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1c39e;}
Ld1bdc6:;
ebx=0x2u;
eax=esi;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1bdd4;}
Ld1bdd2:;
eax=M32(esi,0);
Ld1bdd4:;
eax=M8(eax,1);
M32(ebp-0x20u,0)=0x0u;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1c39e;}
Ld1bdea:;

Ld1bdf0:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(ebx+1);
M32(ebp-0x8u,0)=eax;
eax=esi;
if((ca<cb)){goto Ld1be00;}
Ld1bdfe:;
eax=M32(esi,0);
Ld1be00:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+ebx,0));
edx=(ebp-0x8u);
ecx=esi;
M8(ebp-0x2u,0)=(u8)eax;
CP(0xd1be10)g_esp=esp;eax=f_d1b980(ecx,edx);esp+=4;
ebx=eax;
edx=(ebp-0x8u);
ecx=esi;
M32(ebp-0x28u,0)=ebx;
CP(0xd1be1f)g_esp=esp;eax=f_d1b980(ecx,edx);esp+=4;
edi=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,12));
M32(ebp-0x1cu,0)=edi;
{u8 a=M8(ebp-0x2u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1be42;}
Ld1be2c:;
ecx=(ebx*8);
ecx=ecx-ebx;
ebx=M32(ebp-0x8u,0);
ebx=ebx+ecx;
M32(ebp-0x8u,0)=ebx;
goto Ld1bedd;
Ld1be42:;
ecx=M32(ebp-0x14u,0);
eax=(ebx*8);
esp-=4;M32(esp,0)=eax;
CP(0xd1be52)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
edx=M32(eax,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1beda;}
Ld1be5b:;
M32(ebp-0x10u,0)=ebx;
ebx=M32(ebp-0x8u,0);
Ld1be61:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
if((ca<cb)){goto Ld1be6b;}
Ld1be69:;
ecx=M32(esi,0);
Ld1be6b:;
eax=M32(ecx+ebx,0);
edi=(ebx+5);
M32(edx,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+ebx,4));
ebx=(edi+2);
M8(edx,4)=(u8)eax;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x8u,0)=ebx;
if((ca<cb)){goto Ld1be92;}
Ld1be86:;
eax=M32(esi,0);
eax=(eax&0xffffff00u)|(u8)(M8(edi+eax,0));
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(esi,0);
goto Ld1be9a;
Ld1be92:;
eax=(eax&0xffffff00u)|(u8)(M8(edi+esi,0));
M8(ebp-0x1u,0)=(u8)eax;
eax=esi;
Ld1be9a:;
ecx=M8(edi+eax,1);
eax=0x100u;
ecx=ecx*eax;
eax=M8(ebp-0x1u,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
ecx=(u16)ecx;
eax=ecx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xf8u);
M8(edx,5)=(u8)eax;
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=2;u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u32 n=3;u8 a=(u8)ecx;u8 r=(u8)((u32)a<<n);ecx=(ecx&0xffffff00u)|(u8)(r);}
M8(edx,6)=(u8)eax;
M8(edx,7)=(u8)ecx;
edx=edx+0x8u;
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1be61;}
Ld1bed5:;
edi=M32(ebp-0x1cu,0);
goto Ld1bedd;
Ld1beda:;
ebx=M32(ebp-0x8u,0);
Ld1bedd:;
ecx=M32(ebp,8);
eax=M32(ecx,4);
edx=M32(ecx,0);
ecx=eax;
ecx=ecx-edx;
M32(ebp-0x10u,0)=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld1bef7;}
Ld1bef2:;
eax=(edx+edi*2);
goto Ld1bf2a;
Ld1bef7:;
if((fa<=fb)){goto Ld1bf30;}
Ld1bef9:;
eax=M32(ebp,8);
eax=M32(eax,8);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld1bf13;}
Ld1bf07:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
CP(0xd1bf11)g_esp=esp;eax=f_9dfb10(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto Ld1bf30;
Ld1bf13:;
edi=edi-ecx;
edi=edi+edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
CP(0xd1bf22)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x10u,0);
esp=esp+0xcu;
eax=eax+edi;
Ld1bf2a:;
ecx=M32(ebp,8);
M32(ecx,4)=eax;
Ld1bf30:;
eax=M32(ebp,8);
M32(ebp-0x10u,0)=0x0u;
M32(ebp-0xcu,0)=0x0u;
edx=M32(eax,4);
ecx=M32(eax,0);
eax=edx;
eax=eax-ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;zf=((i32)r==0);}
if(zf){goto Ld1c371;}
Ld1bf52:;
eax=M32(esi,20);
edx=(ebx+1);
ecx=esi;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1bf61;}
Ld1bf5f:;
ecx=M32(esi,0);
Ld1bf61:;
ecx=M8(ecx+ebx,0);
{u32 a=ecx,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1c0a8;}
Ld1bf71:;
{u32 a=ecx,b=0xc0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld1bf94;}
Ld1bf79:;
edi=esi;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1bf82;}
Ld1bf80:;
edi=M32(esi,0);
Ld1bf82:;
eax=M8(edx+edi,0);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
{u32 a=edx;u32 r=a+1;edx=r;}
goto Ld1c0a8;
Ld1bf94:;
{u32 a=ecx,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld1bfd9;}
Ld1bf9c:;
ebx=(edx+1);
M32(ebp-0x1cu,0)=ebx;
edi=(ebx+1);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1bfb4;}
Ld1bfaa:;
ebx=M32(esi,0);
eax=ebx;
eax=M8(edx+eax,0);
goto Ld1bfba;
Ld1bfb4:;
eax=M8(edx+esi,0);
ebx=esi;
Ld1bfba:;
M32(ebp-0x8u,0)=eax;
ecx=ecx&0x1fu;
eax=M32(ebp-0x1cu,0);
edx=edi;
eax=M8(eax+ebx,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|M32(ebp-0x8u,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
goto Ld1c0a8;
Ld1bfd9:;
{u32 a=ecx,b=0xf0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld1c039;}
Ld1bfe1:;
edi=(edx+2);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1c003;}
Ld1bfe9:;
ebx=M32(esi,0);
eax=ebx;
eax=M8(edx+eax,1);
M32(ebp-0x8u,0)=eax;
eax=(edi+1);
M32(ebp-0x18u,0)=eax;
eax=ebx;
edx=M8(eax+edx,0);
goto Ld1c01d;
Ld1c003:;
eax=M8(edx+esi,0);
ebx=esi;
M32(ebp-0x1cu,0)=eax;
eax=M8(edx+esi,1);
edx=M32(ebp-0x1cu,0);
M32(ebp-0x8u,0)=eax;
eax=(edi+1);
M32(ebp-0x18u,0)=eax;
Ld1c01d:;
eax=M8(edi+ebx,0);
ecx=ecx&0xfu;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|M32(ebp-0x8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|edx;
edx=M32(ebp-0x18u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
goto Ld1c0a8;
Ld1c039:;
{u32 a=ecx,b=0xf8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld1c0a5;}
Ld1c041:;
edi=(edx+3);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1c067;}
Ld1c049:;
ebx=M32(esi,0);
eax=ebx;
eax=M8(edx+eax,2);
M32(ebp-0x18u,0)=eax;
eax=ebx;
eax=M8(eax+edx,1);
M32(ebp-0x8u,0)=eax;
eax=ebx;
edx=M8(eax+edx,0);
goto Ld1c083;
Ld1c067:;
eax=M8(edx+esi,0);
ebx=esi;
M32(ebp-0x1cu,0)=eax;
eax=M8(edx+esi,1);
M32(ebp-0x8u,0)=eax;
eax=M8(edx+esi,2);
edx=M32(ebp-0x1cu,0);
M32(ebp-0x18u,0)=eax;
Ld1c083:;
eax=M8(edi+ebx,0);
ecx=ecx&0x7u;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|M32(ebp-0x18u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|M32(ebp-0x8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|edx;
edx=(edi+1);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
goto Ld1c0a8;
Ld1c0a5:;
ecx=ecx|0xffffffffu;
Ld1c0a8:;
eax=M32(ebp-0x10u,0);
edi=(edx+1);
ebx=M32(ebp-0xcu,0);
eax=eax+ecx;
ecx=(u16)eax;
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,8);
eax=M32(eax,0);
M16(eax+ebx*2,0)=(u16)ecx;
ecx=esi;
eax=M32(esi,20);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1c0ce;}
Ld1c0cc:;
ecx=M32(esi,0);
Ld1c0ce:;
ecx=M8(ecx+edx,0);
{u32 a=ecx,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1c1ef;}
Ld1c0de:;
{u32 a=ecx,b=0xc0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld1c101;}
Ld1c0e6:;
edx=esi;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1c0ef;}
Ld1c0ed:;
edx=M32(esi,0);
Ld1c0ef:;
eax=M8(edi+edx,0);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
{u32 a=edi;u32 r=a+1;edi=r;}
goto Ld1c1ef;
Ld1c101:;
{u32 a=ecx,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld1c144;}
Ld1c109:;
edx=(edi+1);
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1c11e;}
Ld1c114:;
ebx=M32(esi,0);
eax=ebx;
eax=M8(edi+eax,0);
goto Ld1c124;
Ld1c11e:;
eax=M8(edi+esi,0);
ebx=esi;
Ld1c124:;
M32(ebp-0x18u,0)=eax;
edi=(edx+1);
eax=M32(ebp-0x1cu,0);
ecx=ecx&0x1fu;
eax=M8(eax+ebx,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|M32(ebp-0x18u,0);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
goto Ld1c1ef;
Ld1c144:;
{u32 a=ecx,b=0xf0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld1c180;}
Ld1c14c:;
edx=(edi+1);
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1c161;}
Ld1c157:;
ebx=M32(esi,0);
eax=ebx;
edi=M8(edi+eax,0);
goto Ld1c167;
Ld1c161:;
edi=M8(edi+esi,0);
ebx=esi;
Ld1c167:;
eax=M32(ebp-0x1cu,0);
ecx=ecx&0xfu;
eax=M8(eax+ebx,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|edi;
edi=(edx+2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
goto Ld1c1ef;
Ld1c180:;
{u32 a=ecx,b=0xf8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld1c1ec;}
Ld1c188:;
edx=(edi+3);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1c1ae;}
Ld1c190:;
ebx=M32(esi,0);
eax=ebx;
eax=M8(edi+eax,2);
M32(ebp-0x18u,0)=eax;
eax=ebx;
eax=M8(edi+eax,1);
M32(ebp-0x8u,0)=eax;
eax=ebx;
edi=M8(edi+eax,0);
goto Ld1c1ca;
Ld1c1ae:;
eax=M8(edi+esi,0);
ebx=esi;
M32(ebp-0x1cu,0)=eax;
eax=M8(edi+esi,1);
M32(ebp-0x8u,0)=eax;
eax=M8(edi+esi,2);
edi=M32(ebp-0x1cu,0);
M32(ebp-0x18u,0)=eax;
Ld1c1ca:;
eax=M8(edx+ebx,0);
ecx=ecx&0x7u;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|M32(ebp-0x18u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|M32(ebp-0x8u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|edi;
edi=(edx+1);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
goto Ld1c1ef;
Ld1c1ec:;
ecx=ecx|0xffffffffu;
Ld1c1ef:;
edx=M32(ebp-0x10u,0);
eax=(u16)edx;
edx=M32(ebp-0xcu,0);
ecx=ecx+eax;
eax=M32(ebp,8);
eax=M32(eax,0);
M16(eax+edx*2,2)=(u16)ecx;
edx=(edi+1);
eax=M32(esi,20);
ebx=edx;
M32(ebp-0x8u,0)=ebx;
ecx=esi;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1c218;}
Ld1c216:;
ecx=M32(esi,0);
Ld1c218:;
ecx=M8(ecx+edi,0);
{u32 a=ecx,b=0x80u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1c33f;}
Ld1c228:;
{u32 a=ecx,b=0xc0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld1c250;}
Ld1c230:;
ebx=(edx+1);
edi=esi;
M32(ebp-0x8u,0)=ebx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1c23f;}
Ld1c23d:;
edi=M32(esi,0);
Ld1c23f:;
eax=M8(edi+edx,0);
ecx=ecx&0x3fu;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
goto Ld1c33f;
Ld1c250:;
{u32 a=ecx,b=0xe0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld1c290;}
Ld1c258:;
ebx=(edx+1);
M32(ebp-0x1cu,0)=ebx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x8u,0)=ebx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1c271;}
Ld1c267:;
edi=M32(esi,0);
eax=edi;
edx=M8(eax+edx,0);
goto Ld1c277;
Ld1c271:;
edx=M8(esi+edx,0);
edi=esi;
Ld1c277:;
eax=M32(ebp-0x1cu,0);
ecx=ecx&0x1fu;
eax=M8(edi+eax,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
goto Ld1c33f;
Ld1c290:;
{u32 a=ecx,b=0xf0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld1c2cf;}
Ld1c298:;
ebx=(edx+1);
M32(ebp-0x1cu,0)=ebx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1c2ad;}
Ld1c2a3:;
edi=M32(esi,0);
eax=edi;
edx=M8(eax+edx,0);
goto Ld1c2b3;
Ld1c2ad:;
edx=M8(esi+edx,0);
edi=esi;
Ld1c2b3:;
eax=M32(ebp-0x1cu,0);
ebx=ebx+0x2u;
ecx=ecx&0xfu;
M32(ebp-0x8u,0)=ebx;
eax=M8(edi+eax,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
goto Ld1c33f;
Ld1c2cf:;
{u32 a=ecx,b=0xf8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld1c33c;}
Ld1c2d7:;
edi=(edx+3);
ebx=(edi+1);
M32(ebp-0x8u,0)=ebx;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1c301;}
Ld1c2e5:;
eax=M32(esi,0);
eax=M8(edx+eax,2);
M32(ebp-0x18u,0)=eax;
eax=M32(esi,0);
eax=M8(eax+edx,1);
M32(ebp-0x1cu,0)=eax;
eax=M32(esi,0);
edx=M8(eax+edx,0);
goto Ld1c31d;
Ld1c301:;
eax=M8(esi+edx,0);
M32(ebp-0x24u,0)=eax;
eax=M8(edx+esi,1);
M32(ebp-0x1cu,0)=eax;
eax=M8(edx+esi,2);
edx=M32(ebp-0x24u,0);
M32(ebp-0x18u,0)=eax;
eax=esi;
Ld1c31d:;
eax=M8(eax+edi,0);
ecx=ecx&0x7u;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|M32(ebp-0x18u,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|M32(ebp-0x1cu,0);
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
goto Ld1c33f;
Ld1c33c:;
ecx=ecx|0xffffffffu;
Ld1c33f:;
edx=M32(ebp-0x10u,0);
eax=(u16)edx;
edx=M32(ebp-0xcu,0);
ecx=ecx+eax;
eax=M32(ebp,8);
eax=M32(eax,0);
M16(eax+edx*2,4)=(u16)ecx;
edx=edx+0x3u;
eax=M32(ebp,8);
M32(ebp-0xcu,0)=edx;
edx=M32(eax,4);
ecx=M32(eax,0);
eax=edx;
eax=eax-ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=M32(ebp-0xcu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1bf52;}
Ld1c371:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1c386;}
Ld1c375:;
edi=M32(ebp-0x28u,0);
Ld1c378:;
eax=M16(ecx,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld1c3a8;}
Ld1c37f:;
ecx=ecx+0x2u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1c378;}
Ld1c386:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp,12));
{u8 a=M8(ebp-0x2u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1c3eb;}
Ld1c38e:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1bdf0;}
Ld1c39e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ld1c3a8:;
{u8 a=M8(0x3cffc88u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1c3d1;}
Ld1c3b1:;
M32(ebp-0x2cu,0)=0x407fd38u;
eax=M32(ebp-0x2cu,0);
eax=eax-0x8ad6c0u;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cffc88u,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xd1c3ce)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
Ld1c3d1:;
ecx=M32(ebp-0x14u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=M32(ecx,0);
M32(ecx,4)=eax;
ecx=M32(ebp,8);
eax=M32(ecx,0);
M32(ecx,4)=eax;
eax=eax|0xffffffffu;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ld1c3eb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_d1c400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
Ld1c400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=edx;
ebx=M32(edi,4);
ebx=ebx-M32(edi,0);
eax=(ebx+8);
esp-=4;M32(esp,0)=eax;
CP(0xd1c418)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(esi,0));
x1=(V){0,0,0,0};
x3=v_d(M32(0x398fc00u,0));
x4=(V){0,0,0,0};
x6=v_d(M32(0x3990c84u,0));
x5=v_d(M32(esi,4));
x2=v_d(M32(0x3990c00u,0));
x7=v_d(M32(esi,8));
ecx=M32(edi,0);
x0=S_mulss(x0,x3);
edx=M32(ebp,8);
x5=S_mulss(x5,x3);
x0=S_mulss(x0,x6);
x5=S_mulss(x5,x6);
x0=S_addss(x0,x2);
x7=S_mulss(x7,x3);
x5=S_addss(x5,x2);
x7=S_mulss(x7,x6);
x1=S_maxss(x1,x0);
x0=x6;
x7=S_addss(x7,x2);
x0=S_minss(x0,x1);
x1=(V){0,0,0,0};
x1=S_maxss(x1,x5);
x4=S_maxss(x4,x7);
eax=S_tt(v_f(x0));
x0=x6;
x6=S_minss(x6,x4);
M8(ecx+ebx,0)=(u8)eax;
x0=S_minss(x0,x1);
eax=S_tt(v_f(x0));
M8(ecx+ebx,1)=(u8)eax;
eax=S_tt(v_f(x6));
M8(ecx+ebx,2)=(u8)eax;
ecx=M32(edi,0);
eax=M8(edx,0);
M8(ecx+ebx,3)=(u8)eax;
ecx=M32(edi,0);
eax=M8(edx,1);
edx=M32(ebp,12);
M8(ecx+ebx,4)=(u8)eax;
ecx=M32(edi,0);
eax=M8(edx,0);
M8(ecx+ebx,5)=(u8)eax;
ecx=M32(edi,0);
eax=M8(edx,1);
M8(ecx+ebx,6)=(u8)eax;
ecx=M32(edi,0);
eax=M8(edx,2);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M8(ecx+ebx,7)=(u8)eax;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_d1c4e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld1c4e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x294u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x1cu,0)=ecx;
esi=M32(eax,0);
eax=M32(0x42bccd8u,0);
M32(ebp-0x30u,0)=edi;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld1ca18;}
Ld1c50c:;
ecx=0x19u;
eax=(ebp-0x160u);

Ld1c520:;
M32(eax-0x8u,0)=0x0u;
eax=(eax+12);
M32(eax-0x10u,0)=0x0u;
M32(eax-0xcu,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1c520;}
Ld1c53d:;
x5=v_d(M32(0x398fe6cu,0));
eax=(ebp-0x15cu);
x3=v_d(M32(0x3990f4cu,0));
edx=0;
x2=v_d(M32(0x398fc00u,0));
x4=v_d(M32(0x3990f10u,0));
M32(ebp-0x34u,0)=0x3f800000u;
ecx=M32(ebp-0x34u,0);

Ld1c570:;
x1=v_d(edx);
x0=x3;
x1=S_cvtdq2ps(x1,x1);
{u32 a=edx;u32 r=a+1;edx=r;}
x1=S_mulss(x1,x2);
x1=S_subss(x1,x5);
x0=S_unpcklps(x0,x1);
M64(eax-0xcu,0)=v_lo64(x0);
x0=x4;
x0=S_unpcklps(x0,x1);
M64(eax,0)=v_lo64(x0);
x0=(V){0,0,0,0};
x0=S_unpcklps(x0,x1);
M64(eax,12)=v_lo64(x0);
x0=x2;
x0=S_unpcklps(x0,x1);
M64(eax,24)=v_lo64(x0);
x0=x5;
x0=S_unpcklps(x0,x1);
M64(eax,36)=v_lo64(x0);
M32(eax-0x4u,0)=ecx;
M32(eax,8)=ecx;
M32(eax,20)=ecx;
M32(eax,32)=ecx;
M32(eax,44)=ecx;
eax=eax+0x3cu;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ld1c570;}
Ld1c5cd:;
esi=M32(ebp-0x1cu,0);
M16(ebp-0x14u,0)=0x17a1u;
M8(ebp-0x12u,0)=0xf2u;
M16(ebp-0x18u,0)=0x0u;
eax=M32(esi,8);
eax=eax-M32(esi,0);
M8(ebp-0x16u,0)=0x0u;
{u32 a=eax,b=0x960u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld1c5fc;}
Ld1c5f0:;
esp-=4;M32(esp,0)=0x960u;
ecx=esi;
CP(0xd1c5fc)g_esp=esp;eax=f_a796f0(ecx,edx);esp+=8;edx=RG(edx);
Ld1c5fc:;
eax=M32(edi,8);
eax=eax-M32(edi,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x240u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld1c616;}
Ld1c60a:;
esp-=4;M32(esp,0)=0x240u;
ecx=edi;
SG(ebx);CP(0xd1c616)g_esp=esp;eax=f_9f4c00(ecx,edx);esp+=8;
Ld1c616:;
x7=v_d(M32(0x399a940u,0));
edx=0x3d1d8bcu;
M32(ebp-0x2cu,0)=edx;
Ld1c626:;
eax=M32(esi,4);
ecx=0x19u;
eax=eax-M32(esi,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x28cu);

Ld1c640:;
M32(eax-0x8u,0)=0x0u;
eax=(eax+12);
M32(eax-0x10u,0)=0x0u;
M32(eax-0xcu,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1c640;}
Ld1c65d:;
x4=MV(edx-0x1cu,0);
x2=MV(edx-0x10u,0);
x1=v_d(M32(edx,0));
x5=x4;
x5=S_unpcklps(x5,x2);
x6=x5;
x4=S_unpckhps(x4,x2);
x6=S_shufps(x6,x1,78);
x1=v_d(M32(edx,4));
x5=S_shufps(x5,x2,244);
x4=S_shufps(x4,x1,68);
Ld1c686:;
x2=v_d(M32(ebp+ecx-0x168u,0));
x0=v_d(M32(ebp+ecx-0x164u,0));
x0=S_shufps(x0,x0,0);
x2=S_shufps(x2,x2,0);
x0=S_mulps(x0,x6);
x2=S_mulps(x2,x5);
x2=S_addps(x2,x0);
x0=v_d(M32(ebp+ecx-0x160u,0));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x4);
x2=S_addps(x2,x0);
x1=x2;
x0=x2;
x0=S_shufps(x0,x2,170);
x1=S_shufps(x1,x2,85);
x2=S_unpcklps(x2,x1);
M32(ebp-0x34u,0)=x0[0];
eax=M32(ebp-0x34u,0);
M64(ebp+ecx-0x294u,0)=v_lo64(x2);
M32(ebp+ecx-0x28cu,0)=eax;
ecx=ecx+0xcu;
{u32 a=ecx,b=0x12cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld1c686;}
Ld1c6f0:;
x0=(V){0,0,0,0};
x3=(V){0,0,0,0};
x0=S_mulps(x0,x5);
x3=S_mulps(x3,x6);
x3=S_addps(x3,x0);
x0=MV(0x37d63c0u,0);
x0=S_mulps(x0,x4);
x3=S_addps(x3,x0);
x4=x3;
x1=x3;
x4=S_shufps(x4,x3,85);
x5=x3;
x6=x4;
x1=S_shufps(x1,x3,170);
x6=S_andps(x6,x7);
x5=S_andps(x5,x7);
x0=x6;
x2=x1;
x0=S_addss(x0,x5);
x2=S_andps(x2,x7);
x7=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
x2=S_addss(x2,x0);
if((!(da>=db))){goto Ld1c74f;}
Ld1c73f:;
x3=S_divss(x3,x2);
x4=S_divss(x4,x2);
x0=x3;
x2=x4;
goto Ld1c787;
Ld1c74f:;
{double a=v_f(x3),b=v_f(x7);da=a;db=b;}
x6=S_divss(x6,x2);
x5=S_divss(x5,x2);
x0=v_d(M32(0x398fe6cu,0));
x2=v_d(M32(0x398fe6cu,0));
x0=S_subss(x0,x6);
x1=v_d(M32(0x399a9d0u,0));
x2=S_subss(x2,x5);
if((da>=db)){goto Ld1c77f;}
Ld1c77c:;
x0=S_xorps(x0,x1);
Ld1c77f:;
{double a=v_f(x4),b=v_f(x7);da=a;db=b;}
if((da>=db)){goto Ld1c787;}
Ld1c784:;
x2=S_xorps(x2,x1);
Ld1c787:;
x0=S_mulss(x0,v_d(M32(0x3990bfcu,0)));
esi=(ebp-0x294u);
M32(ebp-0x10u,0)=0x19u;
x2=S_mulss(x2,v_d(M32(0x3990bfcu,0)));
x1=(V){0,0,0,0};
x0=S_addss(x0,v_d(M32(0x3990c00u,0)));
x2=S_addss(x2,v_d(M32(0x3990c00u,0)));
x1=S_maxss(x1,x0);
x0=v_d(M32(0x3990c84u,0));
x0=S_minss(x0,x1);
x1=(V){0,0,0,0};
x1=S_maxss(x1,x2);
eax=S_tt(v_f(x0));
x0=v_d(M32(0x3990c84u,0));
x0=S_minss(x0,x1);
M8(ebp-0x8u,0)=(u8)eax;
eax=S_tt(v_f(x0));
M8(ebp-0x7u,0)=(u8)eax;
Ld1c7e8:;
ecx=M32(ebp-0x1cu,0);
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xd1c7fa)g_esp=esp;eax=f_d1c400(ecx,edx);esp+=4;
esp=esp+0x8u;
esi=esi+0xcu;
{u32 t=(ebp-0x10u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1c7e8;}
Ld1c806:;
esi=(ebp-0x294u);
edi=0x19u;
Ld1c811:;
ecx=M32(ebp-0x1cu,0);
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xd1c823)g_esp=esp;eax=f_d1c400(ecx,edx);esp+=4;
esp=esp+0x8u;
esi=esi+0xcu;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1c811;}
Ld1c82e:;
edi=M32(ebp-0x30u,0);
eax=0;
M32(ebp-0x10u,0)=eax;
Ld1c836:;
esi=0;
eax=(eax+eax*4);
M32(ebp-0x28u,0)=esi;
M32(ebp-0x20u,0)=eax;
Ld1c841:;
eax=M32(ebp-0x10u,0);
ecx=M32(edi,4);
eax=eax+esi;
edx=(u16)esi;
esi=M32(ebp-0x24u,0);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld1c8e0;}
Ld1c857:;
esi=esi+M32(ebp-0x20u,0);
esi=esi+edx;
eax=(u16)esi;
M32(ebp-0x4u,0)=eax;
eax=(u16)esi;
M32(ebp-0xcu,0)=eax;
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1c876;}
Ld1c86d:;
M16(ecx,0)=(u16)esi;
{u32 t=(edi+4),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Ld1c882;
Ld1c876:;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0xd1c882)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
Ld1c882:;
ecx=M32(ebp-0x4u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(u16)ecx;
M32(ebp-0x4u,0)=eax;
eax=M32(edi,4);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1c89d;}
Ld1c894:;
M16(eax,0)=(u16)ecx;
{u32 t=(edi+4),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Ld1c8a9;
Ld1c89d:;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xd1c8a9)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
Ld1c8a9:;
ecx=(esi+6);
eax=(u16)ecx;
M32(ebp-0x4u,0)=eax;
eax=M32(edi,4);
edx=(u16)ecx;
M32(ebp-0xcu,0)=edx;
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1c8cc;}
Ld1c8c0:;
M16(eax,0)=(u16)ecx;
{u32 t=(edi+4),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Ld1c966;
Ld1c8cc:;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xd1c8d8)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edx=M32(ebp-0xcu,0);
goto Ld1c966;
Ld1c8e0:;
eax=M32(ebp-0x20u,0);
eax=eax+0x19u;
esi=esi+eax;
esi=esi+edx;
eax=(u16)esi;
M32(ebp-0xcu,0)=eax;
eax=(u16)esi;
M32(ebp-0x4u,0)=eax;
{u32 a=ecx,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1c904;}
Ld1c8fb:;
M16(ecx,0)=(u16)esi;
{u32 t=(edi+4),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Ld1c910;
Ld1c904:;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0xd1c910)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
Ld1c910:;
ecx=M32(ebp-0xcu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(u16)ecx;
M32(ebp-0x4u,0)=eax;
eax=M32(edi,4);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1c92b;}
Ld1c922:;
M16(eax,0)=(u16)ecx;
{u32 t=(edi+4),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Ld1c937;
Ld1c92b:;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xd1c937)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
Ld1c937:;
ecx=(esi+6);
eax=(u16)ecx;
M32(ebp-0x4u,0)=eax;
eax=M32(edi,4);
edx=(u16)ecx;
M32(ebp-0xcu,0)=edx;
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1c957;}
Ld1c94e:;
M16(eax,0)=(u16)ecx;
{u32 t=(edi+4),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Ld1c966;
Ld1c957:;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xd1c963)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edx=M32(ebp-0xcu,0);
Ld1c966:;
eax=(u16)edx;
M32(ebp-0x4u,0)=eax;
eax=M32(edi,4);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1c97d;}
Ld1c974:;
M16(eax,0)=(u16)edx;
{u32 t=(edi+4),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Ld1c989;
Ld1c97d:;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xd1c989)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
Ld1c989:;
ecx=(esi+5);
eax=(u16)ecx;
M32(ebp-0x4u,0)=eax;
eax=M32(edi,4);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1c9a3;}
Ld1c99a:;
M16(eax,0)=(u16)ecx;
{u32 t=(edi+4),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Ld1c9af;
Ld1c9a3:;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xd1c9af)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
Ld1c9af:;
eax=(u16)esi;
M32(ebp-0x4u,0)=eax;
eax=M32(edi,4);
{u32 a=eax,b=M32(edi,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1c9c6;}
Ld1c9bd:;
M16(eax,0)=(u16)esi;
{u32 t=(edi+4),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Ld1c9d2;
Ld1c9c6:;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xd1c9d2)g_esp=esp;eax=f_9f6540(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
Ld1c9d2:;
esi=M32(ebp-0x28u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x28u,0)=esi;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld1c841;}
Ld1c9e2:;
eax=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld1c836;}
Ld1c9f2:;
edx=M32(ebp-0x2cu,0);
x7=v_d(M32(0x399a940u,0));
edx=edx+0x24u;
esi=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=edx;
{u32 a=edx,b=0x3d1d994u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Ld1c626;}
Ld1ca12:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Ld1ca18:;
esp-=4;M32(esp,0)=0x42bccd8u;
CP(0xd1ca22)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bccd8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1c50c;}
Ld1ca32:;
x2=v_d(M32(0x3990184u,0));
x3=(V){0,0,0,0};
x1=(V){0,0,0,0};
ecx=0x3d1d8c4u;
g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd1ca4a)g_esp=esp;eax=f_de3570(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
x2=v_d(M32(0x39907e8u,0));
x3=(V){0,0,0,0};
x1=(V){0,0,0,0};
ecx=0x3d1d8e8u;
g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd1ca62)g_esp=esp;eax=f_de3570(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
x2=v_d(M32(0x3990930u,0));
x3=(V){0,0,0,0};
x1=(V){0,0,0,0};
ecx=0x3d1d90cu;
g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd1ca7a)g_esp=esp;eax=f_de3570(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
x1=v_d(M32(0x3990184u,0));
x3=(V){0,0,0,0};
x2=(V){0,0,0,0};
ecx=0x3d1d930u;
g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd1ca92)g_esp=esp;eax=f_de3570(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
x1=v_d(M32(0x3990f7cu,0));
x3=(V){0,0,0,0};
x2=(V){0,0,0,0};
ecx=0x3d1d954u;
g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd1caaa)g_esp=esp;eax=f_de3570(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=0x42bccd8u;
CP(0xd1cab4)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld1c50c;
}
u32 f_d1cac0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld1cac0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f3a45u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,8);
esi=ecx;
CP(0xd1caeb)g_esp=esp;eax=f_7f5f90(0,0);esp+=8;edx=RG(edx);
ebx=eax;
ecx=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
CP(0xd1cafc)g_esp=esp;eax=f_7fc470(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1cb0c;}
Ld1cb03:;
M32(edi,0)=eax;
eax=(eax&0xffffff00u)|(u8)(0);
goto Ld1cbd1;
Ld1cb0c:;
{u32 a=M32(esi,8),b=0xfffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1cbe9;}
Ld1cb19:;
eax=(esi+4);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x1cu,0)=0x0u;
SG(ebx);CP(0xd1cb34)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1cbf3;}
Ld1cb42:;
ecx=M32(ebp,12);
edx=(eax+8);
M32(ebp-0x1cu,0)=eax;
M32(ebp,8)=edx;
eax=M32(ecx,0);
ecx=M32(ecx,4);
M32(edx,0)=eax;
M32(edx,4)=ecx;
M32(ebp-0x4u,0)=0x1u;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(esi,28);
x1=S_cvtpd2ps(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=MF(esi,0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld1cbbe;}
Ld1cba4:;
ecx=esi;
CP(0xd1cbab)g_esp=esp;eax=f_914920(ecx,0);esp+=4;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x20u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xd1cbba)g_esp=esp;eax=f_7fc470(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
goto Ld1cbc1;
Ld1cbbe:;
ecx=M32(ebp-0x18u,0);
Ld1cbc1:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0xd1cbcd)g_esp=esp;eax=f_704c20(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(edi,0)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
Ld1cbd1:;
M8(edi,4)=(u8)eax;
eax=edi;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Ld1cbe9:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0xd1cbf3)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xd1cbf3);
Ld1cbf3:;
ecx=(ebp-0x2cu);
CP(0xd1cbfb)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0xd1cc09)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xd1cc09);
}
u32 f_d1cc10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};
Ld1cc10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
g_x0=x0;g_x2=x2;CP(0xd1cc23)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_d1cc40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Ld1cc40:;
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
M32(esi,0)=0x37d29e0u;
if(((i8)fr==0)){goto Ld1cc77;}
Ld1cc67:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xd1cc74)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld1cc77:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_d1cc90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
Ld1cc90:;
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1cc9e;}
Ld1cc97:;
ecx=eax;
goto Ld1cc90;
Ld1cc9e:;
eax=M32(ecx,536);
esp+=4;return eax;
}
u32 f_d1ccb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld1ccb0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cffc8cu;
esp-=4;M32(esp,0)=0x37d2738u;
SG(edi);CP(0xd1ccc8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_d1ccd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld1ccd0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x3cffc9cu;
esp-=4;M32(esp,0)=0x37d28f4u;
SG(edi);CP(0xd1cce8)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_d1ccf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld1ccf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ecx,8);
eax=M32(ecx,0);
ebp=M32(esp,0);esp+=4;
{u32 t=M32(eax,8);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_d1cd00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
Ld1cd00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x8cu;
x0=MV(edx,0);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(esp,4)=0x3f000000u;
ecx=(esp+16);
M32(esp,8)=0xbf000000u;
M32(esp,12)=0x3f800000u;
MV(esi,0)=x0;
x0=MV(edx,16);
MV(esi,16)=x0;
x0=MV(edx,32);
MV(esi,32)=x0;
x0=MV(edx,48);
edx=(esp+4);
MV(esi,48)=x0;
CP(0xd1cd52)g_esp=esp;eax=f_9b5510(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=esi;
eax=(esp+84);
esp-=4;M32(esp,0)=eax;
CP(0xd1cd5d)g_esp=esp;eax=f_deb7c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=(esp+16);
M32(esp,4)=0x3f000000u;
M32(esp,8)=0x3f000000u;
M32(esp,12)=0x0u;
x0=MV(eax,0);
MV(esi,0)=x0;
x0=MV(eax,16);
MV(esi,16)=x0;
x0=MV(eax,32);
MV(esi,32)=x0;
x0=MV(eax,48);
eax=(esp+4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x29a4dd4u;
MV(esi,48)=x0;
CP(0xd1cda6)g_esp=esp;eax=f_deb620(ecx,0);esp+=12;edx=RG(edx);
esp-=4;M32(esp,0)=esi;
eax=(esp+84);
esp-=4;M32(esp,0)=eax;
CP(0xd1cdb1)g_esp=esp;eax=f_deb7c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
edx=(esp+4);
M32(esp,12)=0x3f800000u;
ecx=(esp+16);
x0=MV(eax,0);
MV(esi,0)=x0;
x0=MV(eax,16);
MV(esi,16)=x0;
x0=MV(eax,32);
MV(esi,32)=x0;
x0=MV(eax,48);
eax=M32(ebp,8);
MV(esi,48)=x0;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(ebp,12);
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f930u,0)));
M32(esp,4)=x0[0];
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f930u,0)));
M32(esp,8)=x0[0];
CP(0xd1ce36)g_esp=esp;eax=f_9b5510(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=esi;
eax=(esp+84);
esp-=4;M32(esp,0)=eax;
CP(0xd1ce41)g_esp=esp;eax=f_deb7c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
x0=MV(eax,0);
MV(esi,0)=x0;
x0=MV(eax,16);
MV(esi,16)=x0;
x0=MV(eax,32);
MV(esi,32)=x0;
x0=MV(eax,48);
eax=esi;
MV(esi,48)=x0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_d1ce70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ld1ce70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2736ff7u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1ecu;
edi=M32(esi,132);
SG(ebx);CP(0xd1cea3)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1d049;}
Ld1ceae:;
M32(ebp-0x18u,0)=eax;
ecx=eax;
M32(ebp-0x4u,0)=0x0u;
CP(0xd1cebf)g_esp=esp;eax=f_d1d060(ecx,edx);esp+=4;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0xffffffffu;
ecx=esi;
edx=M32(ebp-0x10u,0);
ebx=eax;
SG(ebx);CP(0xd1ced5)g_esp=esp;eax=f_dbaeb0(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebx,8);
esp=esp+0x4u;
M32(ebx,8)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1cee8;}
Ld1cee2:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0xd1cee8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld1cee8:;
ecx=ebx;
M32(ebx,4)=esi;
CP(0xd1cef2)g_esp=esp;eax=f_d1d8a0(ecx,0);esp+=4;edx=RG(edx);
{u8 a=M8(0x3cffc8cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1cf0c;}
Ld1cefb:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,68);CP(0xd1cf02)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u8 a=M8(eax,5),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1cf0c;}
Ld1cf08:;
eax=(eax&0xffffff00u)|(u8)(0);
goto Ld1cf0e;
Ld1cf0c:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
Ld1cf0e:;
x0=(V){0,0,0,0};
M8(ebx,16)=(u8)eax;
M64(ebp-0x1cu,0)=v_lo64(x0);
M8(ebx,17)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
edx=(ebp-0x1cu);
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x14u);
SG(ebx);CP(0xd1cf3d)g_esp=esp;eax=f_c2ea20(ecx,edx);esp+=4;x3=g_x3;x5=g_x5;x6=g_x6;
esi=esi|0xffffffffu;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
edi=M32(ebx,56);
M32(ebx,52)=ecx;
M32(ebx,56)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1cf7e;}
Ld1cf5f:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1cf7e;}
Ld1cf68:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xd1cf6e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1cf7e;}
Ld1cf77:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xd1cf7e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1cf7e:;
edi=M32(ebp-0x10u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1cfa4;}
Ld1cf85:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1cfa4;}
Ld1cf8e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xd1cf94)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1cfa4;}
Ld1cf9d:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xd1cfa4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld1cfa4:;
x0=(V){0,0,0,0};
M64(ebp-0x1cu,0)=v_lo64(x0);
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
edx=(ebp-0x1cu);
M32(ebp-0x4u,0)=0x2u;
ecx=(ebp-0x28u);
SG(ebx);CP(0xd1cfcc)g_esp=esp;eax=f_c2ea20(ecx,edx);esp+=4;x3=g_x3;x5=g_x5;x6=g_x6;
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
edi=M32(ebx,64);
M32(ebx,60)=ecx;
M32(ebx,64)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1d00a;}
Ld1cfeb:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d00a;}
Ld1cff4:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xd1cffa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d00a;}
Ld1d003:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xd1d00a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1d00a:;
edi=M32(ebp-0x24u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1d02f;}
Ld1d011:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d02f;}
Ld1d01a:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xd1d020)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Ld1d02f;}
Ld1d028:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xd1d02f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1d02f:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
M8(ebx,468)=0x0u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
Ld1d049:;
ecx=(ebp-0x20u);
CP(0xd1d051)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0xd1d05f)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xd1d05f);
}
u32 f_d1d060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld1d060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27370a1u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x4u,0)=0x0u;
M32(esi,0)=0x37d29a0u;
M32(esi,8)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,44)=0x0u;
M32(esi,48)=0x0u;
M32(esi,52)=0x0u;
M32(esi,56)=0x0u;
M32(esi,60)=0x0u;
M32(esi,64)=0x0u;
M32(esi,68)=0x0u;
M32(esi,72)=0x0u;
M32(esi,76)=0x0u;
M32(esi,80)=0x0u;
M32(esi,84)=0x0u;
M32(esi,88)=0x0u;
M32(esi,92)=0x0u;
M32(esi,96)=0x0u;
M32(esi,100)=0x0u;
M32(esi,104)=0x0u;
M32(esi,108)=0x0u;
ecx=(esi+112);
M8(ebp-0x4u,0)=0xcu;
CP(0xd1d140)g_esp=esp;eax=f_cd9530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(esi,352)=0x0u;
eax=esi;
M32(esi,356)=0x0u;
M32(esi,360)=0x0u;
M32(esi,364)=0x0u;
M32(esi,368)=0x0u;
M32(esi,372)=0x0u;
M32(esi,376)=0x0u;
M32(esi,380)=0x0u;
M32(esi,384)=0x0u;
M32(esi,388)=0x0u;
M32(esi,392)=0x0u;
M32(esi,396)=0x0u;
M32(esi,400)=0x0u;
M32(esi,404)=0x0u;
M32(esi,408)=0x0u;
M32(esi,412)=0x0u;
M32(esi,416)=0x0u;
M32(esi,420)=0x0u;
M32(esi,424)=0x0u;
M32(esi,428)=0x0u;
M32(esi,432)=0x0u;
M32(esi,436)=0x0u;
M32(esi,440)=0x0u;
M32(esi,444)=0x0u;
M32(esi,448)=0x0u;
M32(esi,452)=0x0u;
M32(esi,456)=0x0u;
M32(esi,460)=0x0u;
M32(esi,464)=0x0u;
M32(esi,472)=0x0u;
M32(esi,476)=0x0u;
M32(esi,480)=0x0u;
M32(esi,484)=0x0u;
M32(esi,488)=0x0u;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_d1d2b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Ld1d2b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);SG(edi);CP(0xd1d2d0)g_esp=esp;eax=f_d1d300(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld1d2e6;}
Ld1d2d6:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xd1d2e3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld1d2e6:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_d1d300(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ld1d300:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=(esi+480);
SG(ebx);SG(edi);CP(0xd1d328)g_esp=esp;eax=f_79ee50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esi,456);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1d362;}
Ld1d332:;
eax=M32(esi,464);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xd1d344)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,456)=0x0u;
M32(esi,460)=0x0u;
M32(esi,464)=0x0u;
Ld1d362:;
ecx=M32(esi,444);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1d39c;}
Ld1d36c:;
eax=M32(esi,452);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xd1d37e)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,444)=0x0u;
M32(esi,448)=0x0u;
M32(esi,452)=0x0u;
Ld1d39c:;
ecx=M32(esi,432);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1d3d6;}
Ld1d3a6:;
eax=M32(esi,440);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xd1d3b8)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,432)=0x0u;
M32(esi,436)=0x0u;
M32(esi,440)=0x0u;
Ld1d3d6:;
ecx=M32(esi,420);
edi=(esi+420);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1d408;}
Ld1d3e6:;
eax=M32(edi,8);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
SG(ebx);SG(edi);CP(0xd1d3f4)g_esp=esp;eax=f_719a00(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
Ld1d408:;
ecx=M32(esi,408);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1d442;}
Ld1d412:;
eax=M32(esi,416);
eax=eax-ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xd1d424)g_esp=esp;eax=f_72c550(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,408)=0x0u;
M32(esi,412)=0x0u;
M32(esi,416)=0x0u;
Ld1d442:;
ecx=M32(esi,396);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1d47c;}
Ld1d44c:;
eax=M32(esi,404);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xd1d45e)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,396)=0x0u;
M32(esi,400)=0x0u;
M32(esi,404)=0x0u;
Ld1d47c:;
ecx=M32(esi,384);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1d4b6;}
Ld1d486:;
eax=M32(esi,392);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xd1d498)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,384)=0x0u;
M32(esi,388)=0x0u;
M32(esi,392)=0x0u;
Ld1d4b6:;
ebx=M32(esi,380);
edi=edi|0xffffffffu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1d4e2;}
Ld1d4c3:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d4e2;}
Ld1d4cc:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd1d4d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d4e2;}
Ld1d4db:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd1d4e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1d4e2:;
ebx=M32(esi,372);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1d50b;}
Ld1d4ec:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d50b;}
Ld1d4f5:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd1d4fb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d50b;}
Ld1d504:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd1d50b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1d50b:;
ebx=M32(esi,364);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1d534;}
Ld1d515:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d534;}
Ld1d51e:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd1d524)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d534;}
Ld1d52d:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd1d534)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1d534:;
ebx=M32(esi,356);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1d55d;}
Ld1d53e:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d55d;}
Ld1d547:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd1d54d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d55d;}
Ld1d556:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd1d55d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1d55d:;
esp-=4;M32(esp,0)=0xc2ab10u;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0xcu;
eax=(esi+152);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0xd1d579)g_esp=esp;eax=f_269ccc8(0,edx);esp+=20;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esi,100);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1d5a4;}
Ld1d580:;
eax=M32(esi,108);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xd1d58f)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,100)=0x0u;
M32(esi,104)=0x0u;
M32(esi,108)=0x0u;
Ld1d5a4:;
ebx=M32(esi,96);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1d5ca;}
Ld1d5ab:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d5ca;}
Ld1d5b4:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd1d5ba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d5ca;}
Ld1d5c3:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd1d5ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1d5ca:;
ebx=M32(esi,88);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1d5f0;}
Ld1d5d1:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d5f0;}
Ld1d5da:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd1d5e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d5f0;}
Ld1d5e9:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd1d5f0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1d5f0:;
ebx=M32(esi,80);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1d616;}
Ld1d5f7:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d616;}
Ld1d600:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd1d606)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d616;}
Ld1d60f:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd1d616)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1d616:;
ebx=M32(esi,72);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1d63c;}
Ld1d61d:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d63c;}
Ld1d626:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd1d62c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d63c;}
Ld1d635:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd1d63c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1d63c:;
ebx=M32(esi,64);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1d662;}
Ld1d643:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d662;}
Ld1d64c:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd1d652)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d662;}
Ld1d65b:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd1d662)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1d662:;
ebx=M32(esi,56);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1d688;}
Ld1d669:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d688;}
Ld1d672:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd1d678)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d688;}
Ld1d681:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd1d688)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1d688:;
ebx=M32(esi,48);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1d6ae;}
Ld1d68f:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d6ae;}
Ld1d698:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd1d69e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d6ae;}
Ld1d6a7:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd1d6ae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1d6ae:;
ebx=M32(esi,40);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1d6d4;}
Ld1d6b5:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d6d4;}
Ld1d6be:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd1d6c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d6d4;}
Ld1d6cd:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd1d6d4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1d6d4:;
ebx=M32(esi,32);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1d6fa;}
Ld1d6db:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d6fa;}
Ld1d6e4:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd1d6ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d6fa;}
Ld1d6f3:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd1d6fa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1d6fa:;
ebx=M32(esi,24);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1d71f;}
Ld1d701:;
eax=edi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d71f;}
Ld1d70a:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xd1d710)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Ld1d71f;}
Ld1d718:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xd1d71f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1d71f:;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1d72c;}
Ld1d726:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,0);CP(0xd1d72c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1d72c:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(esi,0)=0x37d29e0u;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_d1d750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
Ld1d750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,4);
{u32 a=M32(eax,2184),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1d7f7;}
Ld1d76b:;
{u8 a=M8(ebx,17),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1d786;}
Ld1d771:;
eax=M32(eax,1828);
eax=eax+0x544u;
esp-=4;M32(esp,0)=eax;
CP(0xd1d782)g_esp=esp;eax=f_d1ea50(ecx,0);esp+=8;edx=RG(edx);
M8(ebx,17)=0x0u;
Ld1d786:;
edi=M32(ebp,8);
ecx=edi;
{u32 t=M32(ebx,352);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x6u;
eax=M32(edi,0);
{u32 t=M32(eax,40);CP(0xd1d798)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(edi,0);
esi=0x41bd278u;
ecx=esi;
M16(ebp-0xcu,0)=0x0u;
M32(ebp-0x8u,0)=0x0u;
M16(ebp-0x4u,0)=0x0u;
edx=M32(eax,72);
eax=M32(ebx,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){ecx=eax;}
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=0xcu;
{u32 t=edx;CP(0xd1d7cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(edi,0);
ecx=edi;
M16(ebp-0xcu,0)=0x0u;
M32(ebp-0x8u,0)=0x0u;
M16(ebp-0x4u,0)=0x0u;
edx=M32(eax,72);
eax=M32(ebx,60);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){esi=eax;}
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xdu;
{u32 t=edx;CP(0xd1d7f7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1d7f7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_d1d800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld1d800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esi=ecx;
CP(0xd1d80e)g_esp=esp;eax=f_d1d750(ecx,edx);esp+=8;edx=RG(edx);
ecx=M32(esi,8);
esi=M32(esp,0);esp+=4;
eax=M32(ecx,0);
ebp=M32(esp,0);esp+=4;
{u32 t=M32(eax,4);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_d1d820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld1d820:;
ecx=M32(ecx,8);
eax=M32(ecx,0);
{u32 t=M32(eax,12);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_d1d830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld1d830:;
ecx=M32(ecx,8);
eax=M32(ecx,0);
{u32 t=M32(eax,16);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_d1d840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld1d840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ecx,8);
eax=M32(ecx,0);
ebp=M32(esp,0);esp+=4;
{u32 t=M32(eax,20);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_d1d850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld1d850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ecx,8);
eax=M32(ecx,0);
ebp=M32(esp,0);esp+=4;
{u32 t=M32(eax,24);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_d1d860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld1d860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ecx,8);
eax=M32(ecx,0);
ebp=M32(esp,0);esp+=4;
{u32 t=M32(eax,28);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_d1d870(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld1d870:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ecx,8);
eax=M32(ecx,0);
eax=M32(eax,36);
ebp=M32(esp,0);esp+=4;
{u32 t=eax;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_d1d880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Ld1d880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ecx,8);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,40);CP(0xd1d891)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,8);
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_d1d8a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ld1d8a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
{u8 a=M8(0x3cffc9cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
if((fa==fb)){goto Ld1dabd;}
Ld1d8bb:;
ecx=M32(ebx,4);
eax=(esp+16);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
M32(esp,32)=0x37d28dcu;
ecx=M32(ecx,1824);
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
M32(esp,40)=0x14u;
esp-=4;M32(esp,0)=eax;
eax=(esp+48);
M32(esp,28)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esp,36)=0x37d28dcu;
M32(esp,40)=0x14u;
CP(0xd1d907)g_esp=esp;eax=f_c3c7c0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
eax=M32(esp,32);
esi=esi|0xffffffffu;
edi=M32(ebx,72);
M32(ebx,68)=eax;
eax=M32(esp,36);
M32(ebx,72)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1d93e;}
Ld1d91f:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d93e;}
Ld1d928:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xd1d92e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d93e;}
Ld1d937:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xd1d93e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld1d93e:;
ecx=M32(ebx,4);
eax=(esp+32);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
M32(esp,32)=0x37d28b8u;
ecx=M32(ecx,1824);
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
M32(esp,40)=0x21u;
esp-=4;M32(esp,0)=eax;
eax=(esp+32);
M32(esp,28)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esp,52)=0x37d28b8u;
M32(esp,56)=0x21u;
CP(0xd1d98a)g_esp=esp;eax=f_c3c7c0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
eax=M32(esp,16);
edi=M32(ebx,80);
M32(ebx,76)=eax;
eax=M32(esp,20);
M32(ebx,80)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1d9be;}
Ld1d99f:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d9be;}
Ld1d9a8:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xd1d9ae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1d9be;}
Ld1d9b7:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xd1d9be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld1d9be:;
ecx=M32(ebx,4);
eax=(esp+32);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
M32(esp,32)=0x37d289cu;
ecx=M32(ecx,1824);
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
M32(esp,40)=0x1au;
esp-=4;M32(esp,0)=eax;
eax=(esp+32);
M32(esp,28)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esp,52)=0x37d289cu;
M32(esp,56)=0x1au;
CP(0xd1da0a)g_esp=esp;eax=f_c3c7c0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
eax=M32(esp,16);
edi=M32(ebx,88);
M32(ebx,84)=eax;
eax=M32(esp,20);
M32(ebx,88)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1da3e;}
Ld1da1f:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1da3e;}
Ld1da28:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xd1da2e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1da3e;}
Ld1da37:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xd1da3e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld1da3e:;
ecx=M32(ebx,4);
eax=(esp+32);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=(esp+20);
M32(esp,32)=0x37d2884u;
ecx=M32(ecx,1824);
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
M32(esp,40)=0x15u;
esp-=4;M32(esp,0)=eax;
eax=(esp+32);
M32(esp,28)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esp,52)=0x37d2884u;
M32(esp,56)=0x15u;
CP(0xd1da8a)g_esp=esp;eax=f_c3c7c0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;
eax=M32(esp,16);
edi=M32(ebx,96);
M32(ebx,92)=eax;
eax=M32(esp,20);
M32(ebx,96)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1dabd;}
Ld1da9f:;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1dabd;}
Ld1daa8:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xd1daae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((edi+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Ld1dabd;}
Ld1dab6:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xd1dabd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1dabd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_d1dad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Ld1dad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2737105u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x54u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edi|0xffffffffu;
M32(ebp-0x14u,0)=esi;
{u32 a=M32(esi,352),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,4);
ecx=M32(eax,132);
M32(ebp-0x10u,0)=ecx;
if((fa!=fb)){goto Ld1e03f;}
Ld1db0e:;
eax=M32(ecx,0);
M32(ebp-0x48u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x38u,0)=0x0u;
esi=M32(eax,64);
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
SG(ebx);CP(0xd1db33)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37d2870u,0);
M32(ebp-0x38u,0)=0x13u;
esp=esp+0x4u;
M32(ebp-0x34u,0)=0x1fu;
MV(eax,0)=x0;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37d2880u,0));
M16(eax,16)=(u16)ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(0x37d2882u,0));
M8(eax,18)=(u8)ecx;
M8(eax,19)=0x0u;
M32(ebp-0x48u,0)=eax;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfff0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x28u);
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
{u32 t=esi;CP(0xd1db88)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=M32(ebp-0x14u,0);
ecx=M32(eax,0);
edx=M32(eax,4);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(esi,352)=ecx;
ecx=M32(esi,356);
M32(ebp-0x20u,0)=ecx;
M32(esi,356)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1dbd4;}
Ld1dbb6:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1dbd4;}
Ld1dbbf:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd1dbc3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1dbd4;}
Ld1dbcf:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd1dbd4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1dbd4:;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1dbfc;}
Ld1dbde:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1dbfc;}
Ld1dbe7:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd1dbeb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1dbfc;}
Ld1dbf7:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd1dbfc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1dbfc:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1dc40;}
Ld1dc0b:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1dc29;}
Ld1dc18:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld1e648;}
Ld1dc29:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xd1dc36)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Ld1dc40:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1dfb9;}
Ld1dc4a:;
{u8 a=M8(0x3cffc9cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x10u,0);
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
esi=M32(eax,0);
esp-=4;M32(esp,0)=0x20u;
M8(ebp-0x48u,0)=0x0u;
esi=M32(esi,64);
if((fa!=fb)){goto Ld1de16;}
Ld1dc7a:;
SG(ebx);CP(0xd1dc7f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37d2858u,0);
edx=eax;
M32(ebp-0x38u,0)=0x17u;
M32(ebp-0x34u,0)=0x1fu;
esp=esp+0x4u;
MV(edx,0)=x0;
ecx=M32(0x37d2868u,0);
M32(edx,16)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37d286cu,0));
M16(edx,20)=(u16)ecx;
eax=(eax&0xffffff00u)|(u8)(M8(0x37d286eu,0));
M8(edx,22)=(u8)eax;
M8(edx,23)=0x0u;
M32(ebp-0x48u,0)=edx;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x30u;
esp-=4;M32(esp,0)=0x9990u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x28u);
M32(ebp-0x4u,0)=0x4u;
esp-=4;M32(esp,0)=eax;
{u32 t=esi;CP(0xd1dcde)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x168u;
CP(0xd1dced)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x28u);
CP(0xd1dcf5)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1dd39;}
Ld1dd04:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1dd22;}
Ld1dd11:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld1e64d;}
Ld1dd22:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0xd1dd2f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Ld1dd39:;
eax=M32(ebp-0x10u,0);
M32(ebp-0x48u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x38u,0)=0x0u;
eax=M32(eax,0);
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
esi=M32(eax,64);
SG(ebx);CP(0xd1dd61)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37d2838u,0);
edx=eax;
M32(ebp-0x38u,0)=0x1du;
M32(ebp-0x34u,0)=0x1fu;
esp=esp+0x4u;
MV(edx,0)=x0;
x0=v_q(M64(0x37d2848u,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x37d2850u,0);
M32(edx,24)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(0x37d2854u,0));
M8(edx,28)=(u8)eax;
M8(edx,29)=0x0u;
M32(ebp-0x48u,0)=edx;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x30u;
esp-=4;M32(esp,0)=0x4e0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0x28u);
M32(ebp-0x4u,0)=0x7u;
esp-=4;M32(esp,0)=eax;
{u32 t=esi;CP(0xd1ddc2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+368);
CP(0xd1ddd1)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x28u);
CP(0xd1ddd9)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1dfb9;}
Ld1ddec:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1de0a;}
Ld1ddf9:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld1e652;}
Ld1de0a:;
M32(ebp-0x4u,0)=0x8u;
goto Ld1dfa9;
Ld1de16:;
SG(ebx);CP(0xd1de1b)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37d2858u,0);
edx=eax;
M32(ebp-0x38u,0)=0x17u;
M32(ebp-0x34u,0)=0x1fu;
esp=esp+0x4u;
MV(edx,0)=x0;
ecx=M32(0x37d2868u,0);
M32(edx,16)=ecx;
ecx=(ecx&0xffff0000u)|(u16)(M16(0x37d286cu,0));
M16(edx,20)=(u16)ecx;
eax=(eax&0xffffff00u)|(u8)(M8(0x37d286eu,0));
M8(edx,22)=(u8)eax;
M8(edx,23)=0x0u;
M32(ebp-0x48u,0)=edx;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x30u;
esp-=4;M32(esp,0)=0x9990u;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x28u);
M32(ebp-0x4u,0)=0xau;
esp-=4;M32(esp,0)=eax;
{u32 t=esi;CP(0xd1de7a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+360);
CP(0xd1de89)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x28u);
CP(0xd1de91)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1ded5;}
Ld1dea0:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1debe;}
Ld1dead:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld1e657;}
Ld1debe:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0xd1decb)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Ld1ded5:;
eax=M32(ebp-0x10u,0);
M32(ebp-0x48u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x38u,0)=0x0u;
eax=M32(eax,0);
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
esi=M32(eax,64);
SG(ebx);CP(0xd1defd)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37d2838u,0);
edx=eax;
M32(ebp-0x38u,0)=0x1du;
M32(ebp-0x34u,0)=0x1fu;
esp=esp+0x4u;
MV(edx,0)=x0;
x0=v_q(M64(0x37d2848u,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x37d2850u,0);
M32(edx,24)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(0x37d2854u,0));
M8(edx,28)=(u8)eax;
M8(edx,29)=0x0u;
M32(ebp-0x48u,0)=edx;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x30u;
esp-=4;M32(esp,0)=0x4e0u;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x28u);
M32(ebp-0x4u,0)=0xdu;
esp-=4;M32(esp,0)=eax;
{u32 t=esi;CP(0xd1df5e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
ecx=(ecx+368);
CP(0xd1df6d)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=(ebp-0x28u);
CP(0xd1df75)g_esp=esp;eax=f_6f5260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1dfb9;}
Ld1df84:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1dfa2;}
Ld1df91:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld1e65c;}
Ld1dfa2:;
M32(ebp-0x4u,0)=0xeu;
Ld1dfa9:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0xd1dfaf)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0xffffffffu;
esp=esp+0x4u;
Ld1dfb9:;
edi=M32(ebp-0x14u,0);
esi=0;

Ld1dfc0:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld1dfce;}
Ld1dfc4:;
x0=v_d(M32(0x398f9f4u,0));
goto Ld1dffe;
Ld1dfce:;
eax=(esi-0x1u);
esp=esp-0x8u;
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
M32(esp,4)=x0[0];
M32(esp,0)=0x3fc00000u;
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0xd1dfed)g_esp=esp;eax=f_880bd0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ST(0)=ST(0)*(double)MF(0x3990a34u,0);
esp=esp+0x8u;
MF(ebp-0x20u,0)=(float)ST(0);fp_pop();
x0=v_d(M32(ebp-0x20u,0));
Ld1dffe:;
eax=M32(edi,436);
M32(ebp-0x20u,0)=x0[0];
{u32 a=eax,b=M32(edi,440);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1e020;}
Ld1e011:;
M32(eax,0)=x0[0];
eax=eax+0x4u;
M32(edi,436)=eax;
goto Ld1e030;
Ld1e020:;
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(edi+432);
CP(0xd1e030)g_esp=esp;eax=f_7f7cb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld1e030:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld1dfc0;}
Ld1e036:;
esi=M32(ebp-0x14u,0);
edi=edi|0xffffffffu;
ecx=M32(ebp-0x10u,0);
Ld1e03f:;
eax=M32(ebp,8);
edx=0xdu;
eax=eax+0x1fu;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,12);
eax=eax+0x1fu;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,8)=eax;
eax=0x21u;
if((fa!=fb)){eax=edx;}
M32(ebp-0x1cu,0)=eax;
eax=M32(ecx,0);
eax=M32(eax,68);
{u32 t=eax;CP(0xd1e072)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(eax,42),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1e085;}
Ld1e078:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,12)=0xfu;
if((fa==fb)){goto Ld1e08c;}
Ld1e085:;
M32(ebp,12)=0xeu;
Ld1e08c:;
eax=M32(esi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1e0a7;}
Ld1e093:;
ecx=M32(ebp-0x18u,0);
{u32 a=M32(eax,52),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1e0a7;}
Ld1e09b:;
edx=M32(ebp,8);
{u32 a=M32(eax,56),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1e1d4;}
Ld1e0a7:;
M32(ebp-0x48u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
SG(ebx);CP(0xd1e0c7)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37d2820u,0);
M32(ebp-0x38u,0)=0x14u;
esp=esp+0x4u;
M32(ebp-0x34u,0)=0x1fu;
MV(eax,0)=x0;
ecx=M32(0x37d2830u,0);
M32(eax,16)=ecx;
M8(eax,20)=0x0u;
M32(ebp-0x48u,0)=eax;
ecx=M32(ebp-0x10u,0);
edx=(ebp-0x48u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x10u;
edx=(ebp-0x28u);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x10u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,108);CP(0xd1e11e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esi,24);
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x24u,0);
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(esi,20)=eax;
M32(ebp-0x20u,0)=edx;
M32(esi,24)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1e18a;}
Ld1e142:;
eax=edi;
{u32 b=eax,a=AADD32((edx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1e162;}
Ld1e14b:;
eax=M32(edx,0);
ecx=edx;
{u32 t=M32(eax,0);CP(0xd1e151)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1e162;}
Ld1e15d:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd1e162)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1e162:;
ecx=M32(ebp-0x24u,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1e18a;}
Ld1e16c:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1e18a;}
Ld1e175:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd1e179)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0x20u,0);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1e18a;}
Ld1e185:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd1e18a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld1e18a:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1e1ce;}
Ld1e199:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1e1b7;}
Ld1e1a6:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld1e661;}
Ld1e1b7:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x11u;
SG(ebx);CP(0xd1e1c4)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Ld1e1ce:;
edx=M32(ebp,8);
ecx=M32(ebp-0x18u,0);
Ld1e1d4:;
eax=M32(esi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1e1e9;}
Ld1e1db:;
{u32 a=M32(eax,52),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1e1e9;}
Ld1e1e0:;
{u32 a=M32(eax,56),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1e31c;}
Ld1e1e9:;
M32(ebp-0x48u,0)=0x0u;
esp-=4;M32(esp,0)=0x30u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
SG(ebx);CP(0xd1e209)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37d27fcu,0);
M32(ebp-0x38u,0)=0x20u;
esp=esp+0x4u;
M32(ebp-0x34u,0)=0x2fu;
MV(eax,0)=x0;
x0=MV(0x37d280cu,0);
MV(eax,16)=x0;
M8(eax,32)=0x0u;
M32(ebp-0x48u,0)=eax;
ecx=M32(ebp-0x10u,0);
edx=(ebp-0x48u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x13u;
edx=(ebp-0x28u);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x800u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,108);CP(0xd1e266)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(esi,32);
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x24u,0);
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(esi,28)=eax;
M32(ebp,12)=edx;
M32(esi,32)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1e2d2;}
Ld1e28a:;
eax=edi;
{u32 b=eax,a=AADD32((edx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1e2aa;}
Ld1e293:;
eax=M32(edx,0);
ecx=edx;
{u32 t=M32(eax,0);CP(0xd1e299)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,12);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1e2aa;}
Ld1e2a5:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd1e2aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1e2aa:;
ecx=M32(ebp-0x24u,0);
M32(ebp,12)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1e2d2;}
Ld1e2b4:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1e2d2;}
Ld1e2bd:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd1e2c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,12);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1e2d2;}
Ld1e2cd:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd1e2d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld1e2d2:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1e316;}
Ld1e2e1:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1e2ff;}
Ld1e2ee:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld1e666;}
Ld1e2ff:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x14u;
SG(ebx);CP(0xd1e30c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Ld1e316:;
edx=M32(ebp,8);
ecx=M32(ebp-0x18u,0);
Ld1e31c:;
{u8 a=M8(0x3cffc9cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1e61e;}
Ld1e329:;
eax=(esi+376);
M32(ebp-0x20u,0)=eax;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1e357;}
Ld1e338:;
eax=edx;
edx=M32(ebp-0x20u,0);
eax=eax*ecx;
esi=M32(edx,0);
edx=M32(ebp,8);
M32(ebp,12)=eax;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(esi,48),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x14u,0);
if((fa==fb)){goto Ld1e465;}
Ld1e357:;
eax=M32(ebp-0x10u,0);
M32(ebp-0x48u,0)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x38u,0)=0x0u;
eax=M32(eax,0);
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
esi=M32(eax,64);
SG(ebx);CP(0xd1e37f)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=MV(0x37d27dcu,0);
edx=eax;
M32(ebp-0x38u,0)=0x1du;
M32(ebp-0x34u,0)=0x1fu;
esp=esp+0x4u;
MV(edx,0)=x0;
x0=v_q(M64(0x37d27ecu,0));
M64(edx,16)=v_lo64(x0);
ecx=M32(0x37d27f4u,0);
M32(edx,24)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(0x37d27f8u,0));
M8(edx,28)=(u8)eax;
M8(edx,29)=0x0u;
M32(ebp-0x48u,0)=edx;
eax=M32(ebp,8);
ecx=(ebp-0x48u);
eax=eax*M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
M32(ebp,12)=eax;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
eax=(ebp-0x28u);
M32(ebp-0x4u,0)=0x16u;
esp-=4;M32(esp,0)=eax;
{u32 t=esi;CP(0xd1e3e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=eax;
CP(0xd1e3f2)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x24u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1e418;}
Ld1e3f9:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1e418;}
Ld1e402:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd1e408)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=edi;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1e418;}
Ld1e411:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd1e418)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld1e418:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1e45c;}
Ld1e427:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1e445;}
Ld1e434:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld1e66b;}
Ld1e445:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x17u;
SG(ebx);CP(0xd1e452)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Ld1e45c:;
edx=M32(ebp,8);
ecx=M32(ebp-0x18u,0);
esi=M32(ebp-0x14u,0);
Ld1e465:;
eax=M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1e47a;}
Ld1e46c:;
{u32 a=M32(eax,52),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1e47a;}
Ld1e471:;
{u32 a=M32(eax,56),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1e549;}
Ld1e47a:;
esp-=4;M32(esp,0)=0x1bu;
M32(ebp-0x48u,0)=0x0u;
ecx=(ebp-0x48u);
esp-=4;M32(esp,0)=0x37d27c0u;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0xfu;
M8(ebp-0x48u,0)=0x0u;
CP(0xd1e4a2)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x10u,0);
edx=(ebp-0x48u);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x18u;
edx=(ebp-0x28u);
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1a0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0xfu;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,108);CP(0xd1e4d1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+36);
CP(0xd1e4dd)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x24u,0);
M32(ebp,8)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1e505;}
Ld1e4e7:;
eax=edi;
{u32 b=eax,a=AADD32((ecx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1e505;}
Ld1e4f0:;
eax=M32(ecx,0);
{u32 t=M32(eax,0);CP(0xd1e4f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp,8);
eax=edi;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1e505;}
Ld1e500:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xd1e505)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1e505:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1e549;}
Ld1e514:;
ecx=M32(ebp-0x48u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1e532;}
Ld1e521:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld1e670;}
Ld1e532:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x19u;
SG(ebx);CP(0xd1e53f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x4u,0)=0xffffffffu;
Ld1e549:;
eax=M32(ebp,12);
ecx=(esi+44);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp,8)=ecx;
ecx=M32(ecx,0);
M32(ebp,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1e567;}
Ld1e55e:;
{u32 a=M32(ecx,48),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1e61e;}
Ld1e567:;
eax=M32(ebp-0x10u,0);
ecx=(ebp-0x60u);
esp-=4;M32(esp,0)=0x20u;
M32(ebp-0x60u,0)=0x0u;
esp-=4;M32(esp,0)=0x37d279cu;
eax=M32(eax,0);
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x4cu,0)=0xfu;
M8(ebp-0x60u,0)=0x0u;
esi=M32(eax,64);
CP(0xd1e597)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x10u,0);
eax=(ebp-0x60u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x30u);
M32(ebp-0x4u,0)=0x1au;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
{u32 t=esi;CP(0xd1e5b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
CP(0xd1e5bd)g_esp=esp;eax=f_745c70(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1e5e2;}
Ld1e5c4:;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld1e5e2;}
Ld1e5cd:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd1e5d3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Ld1e5e2;}
Ld1e5db:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd1e5e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld1e5e2:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1e61b;}
Ld1e5f1:;
ecx=M32(ebp-0x60u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1e60b;}
Ld1e5fe:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld1e675;}
Ld1e60b:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x1bu;
SG(ebx);CP(0xd1e618)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld1e61b:;
esi=M32(ebp-0x14u,0);
Ld1e61e:;
edx=(esi+20);
esp-=4;M32(esp,0)=edx;
ecx=(esi+52);
CP(0xd1e62a)g_esp=esp;eax=f_c2ef90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=(esi+28);
esp-=4;M32(esp,0)=edx;
ecx=(esi+60);
CP(0xd1e636)g_esp=esp;eax=f_c2ef90(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
Ld1e648:;
SG(ebx);SG(edi);CP(0xd1e64d)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd1e64d);
Ld1e64d:;
SG(ebx);SG(edi);CP(0xd1e652)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd1e652);
Ld1e652:;
SG(ebx);SG(edi);CP(0xd1e657)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd1e657);
Ld1e657:;
SG(ebx);SG(edi);CP(0xd1e65c)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd1e65c);
Ld1e65c:;
SG(ebx);SG(edi);CP(0xd1e661)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd1e661);
Ld1e661:;
SG(ebx);SG(edi);CP(0xd1e666)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd1e666);
Ld1e666:;
SG(ebx);SG(edi);CP(0xd1e66b)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd1e66b);
Ld1e66b:;
SG(ebx);SG(edi);CP(0xd1e670)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd1e670);
Ld1e670:;
SG(ebx);SG(edi);CP(0xd1e675)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd1e675);
Ld1e675:;
SG(ebx);SG(edi);CP(0xd1e67a)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd1e67a);
}
u32 f_d1e680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld1e680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2737139u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xa4u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x60u,0)=esi;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1e9e8;}
Ld1e6ae:;
eax=M32(g_fs,44);
edx=M32(eax,0);
eax=M32(0x42bccdcu,0);
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld1e9f9;}
Ld1e6c7:;
{u32 t=M32(0x42bcce4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x80u);
{u32 t=M32(0x42bcce0u,0);esp-=4;M32(esp,0)=t;}
CP(0xd1e6db)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x0=MV(0x399d9c0u,0);
MV(ebp-0x28u,0)=x0;
x0=v_d(M32(0x39911bcu,0));
M32(ebp-0x2cu,0)=x0[0];
M32(ebp-0x18u,0)=x0[0];
M32(ebp-0x30u,0)=x0[0];
M32(ebp-0x14u,0)=x0[0];
if((fa==fb)){goto Ld1e713;}
Ld1e70f:;
eax=0;
goto Ld1e720;
Ld1e713:;
ecx=M32(esi,360);
eax=M32(ecx,0);
eax=M32(eax,8);
{u32 t=eax;CP(0xd1e720)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1e720:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=eax;
if((fa==fb)){goto Ld1e730;}
Ld1e729:;
edx=0;
M32(ebp-0x3cu,0)=edx;
goto Ld1e742;
Ld1e730:;
ecx=M32(esi,368);
eax=M32(ecx,0);
eax=M32(eax,8);
{u32 t=eax;CP(0xd1e73d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
M32(ebp-0x3cu,0)=eax;
Ld1e742:;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=0x333u;
eax=M32(ecx,4);
eax=eax-M32(ecx,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){eax=edi;}
edi=0;
M32(ebp-0x5cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1e970;}
Ld1e765:;
x0=v_d(M32(ebp-0x1cu,0));
edx=M32(ebp,8);
M32(ebp,8)=x0[0];
edx=edx+0x1cu;
x0=v_d(M32(ebp-0x20u,0));
M32(ebp-0x38u,0)=x0[0];
x0=v_d(M32(ebp-0x24u,0));
M32(ebp-0x40u,0)=edx;
M32(ebp-0x34u,0)=x0[0];

Ld1e790:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esi=M32(eax+edi*4,0);
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0xd1e7a1)g_esp=esp;eax=f_d0d770(ecx,0);esp+=12;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x70u);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0xd1e7af)g_esp=esp;eax=f_d0df70(ecx,0);esp+=12;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_q(M64(ebp-0x58u,0));
ecx=(ebp-0x50u);
esi=M32(ebp-0x10u,0);
eax=M32(ebp-0x50u,0);
M64(ebp-0xb0u,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x4cu,0));
M32(ebp-0xa8u,0)=eax;
eax=M32(ebp-0x44u,0);
M64(ebp-0xa0u,0)=v_lo64(x0);
x0=MV(ebp-0x70u,0);
M32(ebp-0x98u,0)=eax;
eax=(ebp-0x20u);
x1=v_d(M32(ebp,8));
MV(ebp-0x90u,0)=x0;
x0=MV(ebp-0xb0u,0);
MV(esi,0)=x0;
x0=MV(ebp-0xa0u,0);
MV(esi,16)=x0;
x0=MV(ebp-0x90u,0);
MV(esi,32)=x0;
x0=v_d(M32(ebp-0x50u,0));
{double a=v_f(x0),b=MF(ebp-0x38u,0);da=a;db=b;}
x0=v_d(M32(ebp-0x54u,0));
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x54u);
{double a=v_f(x0),b=MF(ebp-0x34u,0);da=a;db=b;}
x4=v_d(M32(eax,0));
eax=(ebp-0x24u);
x0=v_d(M32(ebp-0x58u,0));
if((!(da>db))){eax=ecx;}
M32(ebp-0x38u,0)=x4[0];
{double a=v_f(x0),b=MF(ebp-0x28u,0);da=a;db=b;}
ecx=(ebp-0x58u);
x0=v_d(M32(ebp-0x30u,0));
x5=v_d(M32(eax,0));
eax=(ebp-0x28u);
if((!(da>db))){eax=ecx;}
M32(ebp-0x34u,0)=x5[0];
{double a=v_f(x0),b=MF(ebp-0x44u,0);da=a;db=b;}
ecx=(ebp-0x44u);
x0=v_d(M32(ebp-0x2cu,0));
x6=v_d(M32(eax,0));
eax=(ebp-0x14u);
if((!(da>db))){eax=ecx;}
M32(ebp-0x28u,0)=x6[0];
{double a=v_f(x0),b=MF(ebp-0x48u,0);da=a;db=b;}
ecx=(ebp-0x48u);
M32(ebp-0x24u,0)=x5[0];
M32(ebp-0x20u,0)=x4[0];
x2=v_d(M32(eax,0));
eax=(ebp-0x18u);
if((!(da>db))){eax=ecx;}
M32(ebp-0x30u,0)=x2[0];
{double a=v_f(x1),b=MF(ebp-0x4cu,0);da=a;db=b;}
ecx=(ebp-0x4cu);
x0=v_d(M32(eax,0));
eax=(ebp-0x1cu);
M32(ebp-0x2cu,0)=x0[0];
if((!(da>db))){eax=ecx;}
x3=v_d(M32(eax,0));
eax=(edi+1);
M32(ebp,8)=x3[0];
M32(ebp-0x1cu,0)=x3[0];
M32(ebp-0x18u,0)=x0[0];
M32(ebp-0x14u,0)=x2[0];
M32(ebp-0x10u,0)=eax;
{u8 a=(u8)eax,b=0x1fu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Ld1e953;}
Ld1e8d2:;
edx=M32(ebp-0x3cu,0);
x0=v_q(M64(ebp-0x28u,0));
eax=M32(ebp-0x20u,0);
x1=v_d(M32(0x3990e64u,0));
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
x4=x1;
M32(ebp-0x28u,0)=x1[0];
M32(ebp-0x34u,0)=x4[0];
M32(ebp-0x24u,0)=x4[0];
ecx=(edi+edi*2);
M32(ebp-0x38u,0)=x1[0];
ecx=ecx+ecx;
M32(ebp-0x20u,0)=x1[0];
M64(edx+ecx*8,0)=v_lo64(x0);
x0=v_q(M64(ebp-0x1cu,0));
M32(edx+ecx*8,8)=eax;
eax=M32(ebp-0x14u,0);
M64(edx+ecx*8,16)=v_lo64(x0);
x0=v_d(M32(0x39911bcu,0));
x3=x0;
M32(edx+ecx*8,24)=eax;
eax=M32(ebp-0x10u,0);
x2=x0;
M32(ebp-0x2cu,0)=x0[0];
M32(ebp,8)=x3[0];
M32(ebp-0x30u,0)=x2[0];
M32(ebp-0x1cu,0)=x3[0];
M32(ebp-0x18u,0)=x0[0];
M32(ebp-0x14u,0)=x2[0];
Ld1e953:;
ecx=M32(ebp,12);
edi=eax;
edx=M32(ebp-0x40u,0);
esi=esi+0x30u;
M32(ebp-0x10u,0)=esi;
{u32 a=edi,b=M32(ebp-0x5cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1e790;}
Ld1e96a:;
edx=M32(ebp-0x3cu,0);
esi=M32(ebp-0x60u,0);
Ld1e970:;
eax=M32(ecx,4);
eax=eax-M32(ecx,0);
x0=v_q(M64(ebp-0x28u,0));
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(eax+eax*2);
eax=M32(ebp-0x20u,0);
ecx=ecx+ecx;
M64(edx+ecx*8,0)=v_lo64(x0);
M32(edx+ecx*8,8)=eax;
ecx=M32(ebp,12);
x0=v_q(M64(ebp-0x1cu,0));
eax=M32(ecx,4);
eax=eax-M32(ecx,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=(eax+eax*2);
eax=M32(ebp-0x14u,0);
ecx=ecx+ecx;
M64(edx+ecx*8,16)=v_lo64(x0);
M32(edx+ecx*8,24)=eax;
ecx=M32(esi,360);
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0xd1e9c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,368);
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0xd1e9cc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x78u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x7cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x80u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd1e9e4)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
Ld1e9e8:;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Ld1e9f9:;
esp-=4;M32(esp,0)=0x42bccdcu;
CP(0xd1ea03)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bccdcu,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1e6c7;}
Ld1ea13:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d2784u;
esp-=4;M32(esp,0)=0x37c68d0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xd1ea2b)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bccdcu;
M32(0x42bcce0u,0)=eax;
M32(0x42bcce4u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0xd1ea47)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Ld1e6c7;
}
u32 f_d1ea50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld1ea50:;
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
esp-=4;M32(esp,0)=0x2737169u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x98u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edx=M32(eax,0);
eax=M32(0x42bcce8u,0);
M32(ebp-0x34u,0)=esi;
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld1ecd8;}
Ld1eaa2:;
{u32 t=M32(0x42bccf4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x48u);
{u32 t=M32(0x42bccf0u,0);esp-=4;M32(esp,0)=t;}
CP(0xd1eab6)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(esi,352);
eax=M32(ecx,0);
eax=M32(eax,8);
{u32 t=eax;CP(0xd1eaca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebx,8);
edi=eax;
ecx=0x333u;
M32(ebp-0x20u,0)=0x38d1b717u;
M32(ebp-0x24u,0)=0x3f7ff972u;
eax=M32(edx,4);
eax=eax-M32(edx,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){eax=ecx;}
ecx=0;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1ec9d;}
Ld1eaff:;
M32(ebp-0x28u,0)=0x461c4000u;
Ld1eb06:;
eax=M32(edx,0);
eax=M32(eax+ecx*4,0);
M32(ebp-0x14u,0)=eax;
x0=v_d(M32(eax,236));
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,v_d(M32(0x39907e8u,0)));
x0=S_divss(x0,v_d(M32(0x3990c50u,0)));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0xd1eb33)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x398f7b0u,0);da=a;db=b;}
ecx=(ebp-0x20u);
eax=(ebp-0x1cu);
esi=(ebp-0x24u);
x2=v_d(M32(0x3990678u,0));
M32(ebp-0x1cu,0)=x0[0];
if((!(da>db))){eax=ecx;}
ecx=M32(ebp-0x14u,0);
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(0x398fe58u,0);da=a;db=b;}
x0=v_q(M64(ecx,156));
M64(ebp-0x98u,0)=v_lo64(x0);
x0=v_d(M32(ecx,232));
if((!(da>db))){esi=eax;}
eax=M32(ecx,164);
ecx=ecx+0xd8u;
x0=S_mulss(x0,x0);
M32(ebp-0x90u,0)=eax;
eax=(ebp-0xa4u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x8cu,0)=x0[0];
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0xd1eba6)g_esp=esp;eax=f_ccbd00(ecx,0);esp+=8;x3=g_x3;x4=g_x4;x7=g_x7;
edx=M32(ebp-0x14u,0);
ecx=(ebp-0x28u);
x0=v_d(M32(edx,228));
edx=(ebp-0x2cu);
{double a=v_f(x0),b=MF(0x3990d68u,0);da=a;db=b;}
M32(ebp-0x2cu,0)=x0[0];
if((!(da>db))){ecx=edx;}
edx=M32(ebp-0x14u,0);
x2=v_d(M32(ecx,0));
x1=x2;
x0=x2;
x1=S_mulss(x1,v_d(M32(eax,0)));
x0=S_mulss(x0,v_d(M32(eax,4)));
x2=S_mulss(x2,v_d(M32(eax,8)));
eax=M32(edx,104);
M32(ebp-0x88u,0)=x1[0];
M32(ebp-0x84u,0)=x0[0];
M32(ebp-0x80u,0)=x2[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1ec19;}
Ld1ebfd:;
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1ec0e;}
Ld1ec04:;
CP(0xd1ec09)g_esp=esp;eax=f_d1cc90(ecx,0);esp+=4;
M32(ebp-0x7cu,0)=eax;
goto Ld1ec20;
Ld1ec0e:;
eax=M32(eax,536);
M32(ebp-0x7cu,0)=eax;
goto Ld1ec20;
Ld1ec19:;
M32(ebp-0x7cu,0)=0xffffffffu;
Ld1ec20:;
{u32 a=M32(edx,212),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_q(M64(edx,168));
eax=M32(edx,176);
M64(ebp-0x78u,0)=v_lo64(x0);
M32(ebp-0x70u,0)=eax;
if((fa!=fb)){goto Ld1ec48;}
Ld1ec3f:;
M32(ebp-0x6cu,0)=0x0u;
goto Ld1ec51;
Ld1ec48:;
x0=v_d(M32(esi,0));
M32(ebp-0x6cu,0)=x0[0];
Ld1ec51:;
x2=MV(edx,180);
ecx=M32(ebp-0x18u,0);
x1=MV(edx,196);
edx=M32(ebx,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=MV(ebp-0x98u,0);
M32(ebp-0x18u,0)=ecx;
MV(edi,0)=x0;
x0=MV(ebp-0x88u,0);
MV(edi,16)=x0;
x0=MV(ebp-0x78u,0);
MV(edi,32)=x0;
MV(edi,48)=x2;
MV(edi,64)=x1;
edi=edi+0x50u;
{u32 a=ecx,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1eb06;}
Ld1ec9a:;
esi=M32(ebp-0x34u,0);
Ld1ec9d:;
ecx=M32(esi,352);
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0xd1eca8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(ebp-0x4u,0)=0x2u;
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd1ecc0)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Ld1ecd8:;
esp-=4;M32(esp,0)=0x42bcce8u;
CP(0xd1ece2)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcce8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1eaa2;}
Ld1ecf2:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d2768u;
esp-=4;M32(esp,0)=0x37c68d0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xd1ed0a)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bccf0u,0)=eax;
M32(0x42bccf4u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bcce8u;
CP(0xd1ed29)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Ld1eaa2;
}
u32 f_d1ed40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld1ed40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x98u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M8(esp,11)=0x0u;
edx=(esi+384);
M32(esp,36)=esi;
M32(esp,12)=edx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,20);
esi=M32(esp,16);
ecx=M32(eax,52);
eax=M32(eax,56);
edi=eax;
edi=edi*ecx;
M32(esp,36)=eax;
eax=M32(edx,4);
edx=eax;
M32(esp,52)=ecx;
M32(esp,20)=eax;
eax=M32(esi,0);
ecx=edi;
esi=M32(esp,40);
edx=edx-eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Ld1ee05;}
Ld1ed9a:;
if((fa<=fb)){goto Ld1eda7;}
Ld1ed9c:;
eax=(eax+ecx*8);
M32(esi,388)=eax;
goto Ld1ee00;
Ld1eda7:;
if((ca>=cb)){goto Ld1ee00;}
Ld1eda9:;
eax=M32(esi,392);
eax=eax-M32(esi,384);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld1edcb;}
Ld1edbc:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+384);
SG(ebx);CP(0xd1edc9)g_esp=esp;eax=f_9dfcb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto Ld1ee00;
Ld1edcb:;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(esp,16)=ecx;
if((fa==fb)){goto Ld1edf6;}
Ld1edd3:;
eax=(ecx*8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
CP(0xd1ede6)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,28);
esp=esp+0xcu;
ecx=M32(esp,20);
ecx=(ecx+eax*8);
goto Ld1edfa;
Ld1edf6:;
ecx=M32(esp,20);
Ld1edfa:;
M32(esi,388)=ecx;
Ld1ee00:;
M8(esp,15)=0x1u;
Ld1ee05:;
edx=M32(esi,400);
ecx=edx;
eax=M32(esi,396);
ecx=ecx-eax;
{u32 n=11;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esp,16)=edx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto Ld1ee7d;}
Ld1ee23:;
if((fa<=fb)){goto Ld1ee30;}
Ld1ee25:;
eax=(eax+edi*8);
M32(esi,400)=eax;
goto Ld1ee78;
Ld1ee30:;
if((ca>=cb)){goto Ld1ee78;}
Ld1ee32:;
eax=M32(esi,404);
eax=eax-M32(esi,396);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld1ee54;}
Ld1ee45:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
ecx=(esi+396);
SG(ebx);CP(0xd1ee52)g_esp=esp;eax=f_9dfcb0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto Ld1ee78;
Ld1ee54:;
{u32 b=ecx,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa==fb)){goto Ld1ee72;}
Ld1ee58:;
eax=(edi*8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
CP(0xd1ee68)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,28);
esp=esp+0xcu;
edx=(edx+edi*8);
Ld1ee72:;
M32(esi,400)=edx;
Ld1ee78:;
M8(esp,15)=0x1u;
Ld1ee7d:;
eax=M32(ebp,8);
x7=v_d(M32(0x398fe6cu,0));
x4=x7;
x3=x7;
x4=S_divss(x4,v_d(M32(eax,156)));
x3=S_divss(x3,v_d(M32(eax,176)));
x0=MV(eax,188);
{double a=v_f(x4),b=MF(esi,472);da=a;db=b;}
MV(esp,128)=x0;
x0=MV(eax,204);
eax=M32(esi,4);
M32(esp,28)=x4[0];
MV(esp,144)=x0;
x5=v_d(M32(eax,1788));
x6=v_d(M32(eax,1792));
x5=S_mulss(x5,v_d(M32(0x398f930u,0)));
x6=S_mulss(x6,v_d(M32(0x398f930u,0)));
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
M32(esp,20)=x3[0];
M32(esp,32)=x5[0];
M32(esp,16)=x6[0];
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ld1ef28;}
Ld1ef04:;
{double a=v_f(x3),b=MF(esi,476);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto Ld1ef28;}
Ld1ef11:;
eax=(eax&0xffffff00u)|(u8)(0);
M32(esi,472)=x4[0];
M32(esi,476)=x3[0];
goto Ld1f063;
Ld1ef28:;
M32(esi,472)=x4[0];
edx=(esi+444);
M32(esi,476)=x3[0];
ecx=(esi+456);
eax=M32(edx,0);
edi=0;
M32(edx,4)=eax;
eax=M32(ecx,0);
M32(ecx,4)=eax;
M8(esp,27)=0x1u;

Ld1ef60:;
eax=M32(esi,432);
x1=v_d(M32(edi+eax,0));
x2=x1;
eax=M32(esi,448);
x2=S_mulss(x2,x4);
x4=v_d(M32(0x3990f4cu,0));
x1=S_mulss(x1,x3);
x3=x7;
x0=x2;
M32(esp,64)=x2[0];
x0=S_addss(x0,x2);
M32(esp,68)=x1[0];
x3=S_divss(x3,x0);
x0=x1;
x0=S_addss(x0,x1);
x3=S_mulss(x3,x5);
M32(esp,44)=x3[0];
x4=S_divss(x4,x0);
M32(esp,56)=x3[0];
x4=S_mulss(x4,x6);
M32(esp,48)=x4[0];
M32(esp,60)=x4[0];
{u32 a=eax,b=M32(esi,452);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1efe0;}
Ld1efd1:;
M32(eax,0)=x2[0];
M32(eax,4)=x1[0];
{u32 t=(edx+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Ld1efff;
Ld1efe0:;
ecx=(esp+64);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edx;
CP(0xd1efed)g_esp=esp;eax=f_a477f0(ecx,0);esp+=12;edx=RG(edx);
x3=v_d(M32(esp,44));
ecx=(esi+456);
x4=v_d(M32(esp,48));
Ld1efff:;
eax=M32(esi,460);
{u32 a=eax,b=M32(esi,464);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1f01c;}
Ld1f00d:;
M32(eax,0)=x3[0];
M32(eax,4)=x4[0];
{u32 t=(ecx+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Ld1f02d;
Ld1f01c:;
edx=(esp+56);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0xd1f027)g_esp=esp;eax=f_a477f0(ecx,0);esp+=12;edx=RG(edx);
ecx=(esi+456);
Ld1f02d:;
x3=v_d(M32(esp,20));
edx=(esi+444);
x4=v_d(M32(esp,28));
edi=edi+0x4u;
x5=v_d(M32(esp,32));
x6=v_d(M32(esp,16));
x7=v_d(M32(0x398fe6cu,0));
{u32 a=edi,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld1ef60;}
Ld1f05f:;
eax=(eax&0xffffff00u)|(u8)(M8(esp,27));
Ld1f063:;
{u8 a=M8(esp,15),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1f072;}
Ld1f06a:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Ld1f351;}
Ld1f072:;
eax=M32(esi,408);
edi=(esi+408);
M32(edi,4)=eax;
ecx=M32(esi,432);
eax=M32(esi,436);
eax=eax-ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
x0=v_d(M32(ecx+eax*4-0x4u,0));
x1=x0;
M32(esp,16)=x0[0];
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x4);
x0=S_addss(x0,x0);
x1=S_addss(x1,x1);
M32(esp,44)=x0[0];
x0=S_divss(x0,x6);
x2=x1;
M32(esp,48)=x1[0];
x2=S_divss(x2,x5);
x1=x0;
M32(esp,20)=x0[0];
x1=S_mulss(x1,x0);
x0=x2;
x0=S_mulss(x0,x2);
M32(esp,32)=x2[0];
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto Ld1f0f8;}
Ld1f0f2:;
x0=S_sqrtsd(x0,x0);
goto Ld1f0fd;
Ld1f0f8:;
g_x0=x0;CP(0xd1f0fd)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Ld1f0fd:;
x4=v_d(M32(0x398fc00u,0));
ecx=0;
x0=S_cvtsd2ss(x0,x0);
M32(esp,28)=ecx;
x0=S_mulss(x0,x4);
M32(esp,84)=x0[0];
{u32 a=M32(esp,36),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld1f329;}
Ld1f123:;
eax=M32(esp,52);
edx=M32(esp,36);

Ld1f130:;
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1f318;}
Ld1f13a:;
x1=v_d(M32(esp,44));
eax=ecx;
x0=v_d(ecx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x6=v_d(M32(esp,32));
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x2=v_d(M32(esp,48));
x3=x6;
x1=S_mulss(x1,x4);
x2=S_mulss(x2,x4);
x0=S_cvtpd2ps(x0,x0);
x3=S_mulss(x3,x4);
x0=S_mulss(x0,v_d(M32(esp,20)));
M32(esp,88)=x2[0];
M32(esp,92)=x3[0];
x1=S_subss(x1,x0);
x0=v_d(M32(esp,20));
x0=S_mulss(x0,x4);
x1=S_subss(x1,x0);
x0=v_d(M32(esp,16));
x0=S_xorps(x0,MV(0x399a9d0u,0));
x5=x0;
M32(esp,80)=x0[0];
x5=S_mulss(x5,x0);
x4=x1;
M32(esp,76)=x1[0];
x4=S_mulss(x4,x1);
M32(esp,64)=x5[0];
M32(esp,56)=x4[0];

Ld1f1d0:;
x0=v_d(esi);
eax=esi;
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_cvtpd2ps(x1,x0);
x1=S_mulss(x1,x6);
x1=S_subss(x1,x2);
x1=S_addss(x1,x3);
x0=x1;
M32(esp,72)=x1[0];
x0=S_mulss(x0,x1);
x0=S_addss(x0,x4);
x0=S_addss(x0,x5);
g_x0=x0;CP(0xd1f210)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x5=v_d(M32(0x398fe6cu,0));
x7=(V){0,0,0,0};
x4=x5;
ecx=M32(esp,40);
x4=S_divss(x4,x0);
M32(esp,116)=0x0u;
M32(esp,120)=0x0u;
eax=M32(ecx,412);
M32(esp,124)=0x0u;
x1=x4;
x3=x4;
x1=S_mulss(x1,v_d(M32(esp,76)));
x3=S_mulss(x3,v_d(M32(esp,72)));
x2=x1;
x4=S_mulss(x4,v_d(M32(esp,80)));
x0=x3;
x2=S_mulss(x2,x7);
x0=S_mulss(x0,x7);
M32(esp,100)=x1[0];
x1=v_d(M32(esp,16));
x2=S_addss(x2,x0);
x0=x4;
x0=S_mulss(x0,x5);
M32(esp,96)=x3[0];
M32(esp,104)=x4[0];
x2=S_subss(x2,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(esp,84)));
x1=S_divss(x1,x2);
M32(esp,108)=x0[0];
x0=x5;
x0=S_divss(x0,x1);
M32(esp,112)=x0[0];
{u32 a=eax,b=M32(ecx,416);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1f2d0;}
Ld1f2b9:;
x0=MV(esp,96);
MV(eax,0)=x0;
x0=MV(esp,112);
MV(eax,16)=x0;
{u32 t=(edi+4),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Ld1f2dd;
Ld1f2d0:;
ecx=(esp+96);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0xd1f2dd)g_esp=esp;eax=f_a47920(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
Ld1f2dd:;
eax=M32(esp,52);
{u32 a=esi;u32 r=a+1;esi=r;}
x2=v_d(M32(esp,88));
x3=v_d(M32(esp,92));
x4=v_d(M32(esp,56));
x5=v_d(M32(esp,64));
x6=v_d(M32(esp,32));
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1f1d0;}
Ld1f308:;
x4=v_d(M32(0x398fc00u,0));
ecx=M32(esp,28);
edx=M32(esp,36);
Ld1f318:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,28)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1f130;}
Ld1f325:;
esi=M32(esp,40);
Ld1f329:;
{u8 a=M8(esi,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1f351;}
Ld1f32f:;
{u8 a=M8(0x3cffc9cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1f351;}
Ld1f338:;
edx=M32(edi,0);
eax=M32(edi,4);
ecx=M32(esi,376);
eax=eax-edx;
eax=eax&0xffffffe0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esi=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,16);CP(0xd1f351)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1f351:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_d1f360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Ld1f360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27371eau;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xecu;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
edi=M32(eax,0);
eax=M32(0x42bccf8u,0);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x6cu,0)=edi;
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld1fd15;}
Ld1f3a1:;
{u32 t=M32(0x42bcd04u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xe0u);
{u32 t=M32(0x42bcd00u,0);esp-=4;M32(esp,0)=t;}
CP(0xd1f3b8)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
eax=M32(0x42bcd08u,0);
{u32 a=eax,b=M32(edi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld1fd6b;}
Ld1f3d0:;
{u32 t=M32(0x42bcd14u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xd0u);
{u32 t=M32(0x42bcd10u,0);esp-=4;M32(esp,0)=t;}
CP(0xd1f3e7)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x3u;
eax=M32(esi,20);
M32(ebp-0x10u,0)=0x0u;
ecx=M32(eax,56);
edi=M32(eax,52);
eax=M32(esi,384);
esi=M32(esi,396);
M32(ebp-0x40u,0)=ecx;
ecx=ecx*edi;
M32(ebp-0x3cu,0)=eax;
eax=0;
M32(ebp-0x38u,0)=edi;
M32(ebp-0x20u,0)=esi;
M32(ebp-0x80u,0)=eax;
M32(ebp-0x68u,0)=ecx;
M32(ebp-0x7cu,0)=eax;
M32(ebp-0x78u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1f48d;}
Ld1f428:;
{u32 a=ecx,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld1fdbb;}
Ld1f434:;
eax=(ecx+ecx);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xd1f43d)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
M32(ebp-0x1cu,0)=0x0u;
eax=M32(ebp-0x68u,0);
esi=(ebp-0x10u);
esp=esp+0x4u;
M32(ebp-0x80u,0)=edx;
ecx=(eax+eax);
eax=(ecx+edx);
M32(ebp-0x78u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(esi,0));
esi=(ebp-0x1cu);
{u16 a=(u16)eax,b=M16(esi,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){SG(ebx);SG(ebp);g_esp=esp;eax=f_d1f474(ecx,edx);esp+=20;edx=RG(edx);SG(edx);return eax;}
Ld1f466:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
CP(0xd1f46f)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto Ld1f487;
Ld1f487:;
eax=M32(ebp-0x78u,0);
M32(ebp-0x7cu,0)=eax;
Ld1f48d:;
ecx=M32(ebp-0x14u,0);
M8(ebp-0x4u,0)=0x4u;
eax=M32(ecx,20);
eax=M32(eax,60);
eax=eax*M32(ebp-0x40u,0);
eax=eax*edi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(ecx,384);esp-=4;M32(esp,0)=t;}
CP(0xd1f4b2)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x6cu,0);
edi=0;
eax=M32(0x42bcd18u,0);
esp=esp+0xcu;
M32(ebp-0x44u,0)=edi;
M32(ebp-0x18u,0)=edi;
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld1fdc0;}
Ld1f4d1:;
{u32 t=M32(0x42bcd24u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xa4u);
{u32 t=M32(0x42bcd20u,0);esp-=4;M32(esp,0)=t;}
CP(0xd1f4e8)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,20);
M8(ebp-0x4u,0)=0x6u;
M32(ebp-0x34u,0)=0x0u;
ecx=M32(eax,0);
eax=M32(eax,4);
eax=eax-ecx;
M32(ebp-0x10u,0)=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1f949;}
Ld1f50b:;
eax=M32(ebp,8);
x0=v_d(M32(0x39905bcu,0));
eax=eax+0x1cu;
M32(ebp-0x94u,0)=eax;
g_x0=x0;g_x2=x2;CP(0xd1f524)g_esp=esp;eax=f_c2af30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x7=g_x7;
M32(ebp-0x60u,0)=x0[0];
x0=v_d(M32(0x3990108u,0));
g_x0=x0;g_x2=x2;CP(0xd1f536)g_esp=esp;eax=f_c2af30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x7=g_x7;
x0=S_divss(x0,v_d(M32(ebp-0x60u,0)));
edi=M32(ebp-0x10u,0);
esi=0;
M32(ebp-0x84u,0)=x0[0];

Ld1f550:;
{u32 t=M32(ebp-0x94u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(edi+esi*4,0);
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
CP(0xd1f562)g_esp=esp;eax=f_d0d770(ecx,0);esp+=12;
{u32 t=M32(ebp-0x94u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(edi+esi*4,0);
eax=(ebp-0xb4u);
esp-=4;M32(esp,0)=eax;
CP(0xd1f577)g_esp=esp;eax=f_d0df70(ecx,0);esp+=12;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_d(M32(ebp-0x48u,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_divss(x0,v_d(M32(0x3990a34u,0)));
g_x0=x0;g_x2=x2;CP(0xd1f590)g_esp=esp;eax=f_c2af30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x7=g_x7;
x0=S_divss(x0,v_d(M32(ebp-0x60u,0)));
edi=0;
x0=S_divss(x0,v_d(M32(ebp-0x84u,0)));
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x54u,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
x0=S_divss(x0,v_d(M32(0x3990a34u,0)));
if(((i32)fr>0)){edi=eax;}
M32(ebp,8)=edi;
g_x0=x0;g_x2=x2;CP(0xd1f5cc)g_esp=esp;eax=f_c2af30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x7=g_x7;
x0=S_divss(x0,v_d(M32(ebp-0x60u,0)));
ecx=0;
x0=S_divss(x0,v_d(M32(ebp-0x84u,0)));
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
eax=S_tt(v_f(x0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){ecx=eax;}
M32(ebp-0x74u,0)=ecx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld1f930;}
Ld1f5f7:;
ecx=M32(ebp-0x40u,0);
esi=edi;
eax=M32(ebp-0x38u,0);
x5=v_d(M32(ebp-0xacu,0));
{u32 a=eax;u32 r=a-1;eax=r;}
x6=v_d(M32(ebp-0xb0u,0));
x7=v_d(M32(ebp-0xb4u,0));
M32(ebp-0x64u,0)=eax;
eax=(ecx-0x1u);
M32(ebp-0x24u,0)=eax;
eax=esi;
eax=eax*ecx;
M32(ebp-0x30u,0)=eax;

Ld1f630:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,444);
ecx=M32(eax,456);
x4=v_d(M32(edx+esi*8,0));
x3=v_d(M32(ecx+esi*8,0));
x0=x4;
x0=S_addss(x0,v_d(M32(ebp-0x5cu,0)));
x2=v_d(M32(edx+esi*8,4));
x1=v_d(M32(ecx+esi*8,4));
x4=S_addss(x4,v_d(M32(ebp-0x50u,0)));
x0=S_mulss(x0,x3);
x4=S_mulss(x4,x3);
edi=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x4cu,0));
x0=S_subss(x0,x2);
eax=S_tt(v_f(x4));
x0=S_mulss(x0,x1);
M32(ebp-0x10u,0)=eax;
esi=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x58u,0));
x0=S_subss(x0,x2);
x0=S_mulss(x0,x1);
eax=S_tt(v_f(x0));
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp,8);
x4=v_d(M32(edx+eax*8,8));
x3=v_d(M32(ecx+eax*8,8));
x0=x4;
x0=S_addss(x0,v_d(M32(ebp-0x5cu,0)));
x4=S_addss(x4,v_d(M32(ebp-0x50u,0)));
x0=S_mulss(x0,x3);
x4=S_mulss(x4,x3);
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x4cu,0));
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
eax=M32(ebp,8);
x2=v_d(M32(edx+eax*8,12));
x1=v_d(M32(ecx+eax*8,12));
x0=S_subss(x0,x2);
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x1cu,0);
x0=S_mulss(x0,x1);
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x58u,0));
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=S_subss(x0,x2);
if(((i32)fa<(i32)fb)){esi=eax;}
eax=S_tt(v_f(x4));
x0=S_mulss(x0,x1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=S_tt(v_f(x0));
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
eax=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){eax=edi;}
edi=M32(ebp-0x64u,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x2cu,0)=edi;
if(((i32)fr>0)){eax=esi;}
esi=M32(ebp-0x24u,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x1cu,0)=esi;
esi=M32(ebp-0x64u,0);
if(((i32)fr>0)){eax=ecx;}
ecx=M32(ebp-0x24u,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x10u,0)=esi;
if(((i32)fr>0)){eax=edx;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(ebp-0x90u,0)=ecx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld1f917;}
Ld1f764:;
edx=M32(ebp-0x1cu,0);
eax=esi;

Ld1f770:;
esi=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld1f90b;}
Ld1f77a:;
ecx=M32(ebp-0x38u,0);
eax=(ecx+ecx);
M32(ebp-0x70u,0)=eax;
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=edx;
eax=eax*ecx;
ecx=M32(ebp-0x80u,0);
eax=eax+edi;
edx=eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x8cu,0)=edx;
ecx=(ecx+eax*2);
eax=M32(ebp-0x28u,0);

Ld1f7b0:;
edi=0x800u;
{u16 a=M16(ecx,0),b=(u16)edi;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp-0x2cu,0);
if((ca>=cb)){goto Ld1f8e7;}
Ld1f7c1:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,408);
eax=eax+edx;
x4=v_d(M32(eax,4));
x1=v_d(M32(eax,0));
x0=x4;
x2=v_d(M32(eax,8));
x3=x1;
x0=S_mulss(x0,x6);
x3=S_mulss(x3,x7);
x3=S_addss(x3,x0);
x0=x2;
x0=S_mulss(x0,x5);
x3=S_addss(x3,x0);
x0=v_d(M32(ebp-0xa8u,0));
x4=S_mulss(x4,x3);
x1=S_mulss(x1,x3);
x4=S_subss(x4,x6);
x2=S_mulss(x2,x3);
x3=S_mulss(x3,v_d(M32(eax,16)));
x1=S_subss(x1,x7);
x2=S_subss(x2,x5);
x4=S_mulss(x4,x4);
x3=S_mulss(x3,v_d(M32(eax,12)));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x3);
x2=S_mulss(x2,x2);
x4=S_addss(x4,x1);
x0=S_mulss(x0,x0);
x4=S_addss(x4,x2);
x4=S_subss(x4,x0);
x0=(V){0,0,0,0};
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((da>db)){goto Ld1f8e4;}
Ld1f84d:;
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x18u,0);
eax=eax+esi;
eax=eax*M32(ebp-0x38u,0);
eax=eax+edi;
edi=M32(ebp-0x3cu,0);
M32(ebp-0x88u,0)=eax;
{u32 a=M32(edi+eax*8,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1f86d;}
Ld1f86a:;
M32(edi+eax*8,0)=edx;
Ld1f86d:;
edi=M32(ebp-0x20u,0);
eax=M32(ebp-0x34u,0);
M16(edi+edx*8,4)=(u16)eax;
eax=M32(ebp-0x88u,0);
M32(edi+edx*8,0)=0xffffffffu;
edi=M32(ebp-0x3cu,0);
edi=M32(edi+eax*8,4);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edi;
edi=M32(ebp-0x20u,0);
if((fa==fb)){goto Ld1f8a3;}
Ld1f897:;
eax=M32(ebp-0x18u,0);
M32(edi+eax*8,0)=edx;
eax=M32(ebp-0x88u,0);
Ld1f8a3:;
edi=M32(ebp-0x3cu,0);
M32(edi+eax*8,4)=edx;
eax=(ebp-0x44u);
{u32 t=(ecx);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
edi=M32(ebp-0x44u,0);
{u16 a=(u16)edi,b=M16(ecx,0);u16 r=a-b;(void)r;fa=a;fb=b;}
x5=v_d(M32(ebp-0xacu,0));
x6=v_d(M32(ebp-0xb0u,0));
if(((i16)fa<(i16)fb)){eax=ecx;}
x7=v_d(M32(ebp-0xb4u,0));
{u32 a=edx;u32 r=a+1;edx=r;}
edi=M32(ebp-0x2cu,0);
M32(ebp-0x18u,0)=edx;
eax=M16(eax,0);
edx=M32(ebp-0x8cu,0);
M32(ebp-0x44u,0)=eax;
Ld1f8e4:;
eax=M32(ebp-0x28u,0);
Ld1f8e7:;
ecx=ecx+M32(ebp-0x70u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=edx+eax;
M32(ebp-0x8cu,0)=edx;
{u32 a=esi,b=M32(ebp-0x90u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ld1f7b0;}
Ld1f8ff:;
ecx=M32(ebp-0x90u,0);
edx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x10u,0);
Ld1f90b:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x2cu,0)=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ld1f770;}
Ld1f917:;
esi=M32(ebp,8);
eax=M32(ebp-0x40u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(ebp-0x30u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp,8)=esi;
{u32 a=esi,b=M32(ebp-0x74u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ld1f630;}
Ld1f92d:;
esi=M32(ebp-0x34u,0);
Ld1f930:;
eax=M32(ebp,20);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x34u,0)=esi;
edi=M32(eax,0);
eax=M32(eax,4);
eax=eax-edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1f550;}
Ld1f949:;
M8(ebp-0x4u,0)=0x7u;
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x9cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd1f96a)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x4u;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x40u,0);
ecx=M32(eax,20);
eax=M32(ecx,0);
edx=M32(eax,28);
eax=M32(ecx,60);
M32(ebp-0x48u,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0xc0u);
M32(ebp-0x5cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=esi;
M32(ebp-0x4cu,0)=edi;
{u32 t=edx;CP(0xd1f9b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebp-0x44u,0);
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto Ld1fa22;}
Ld1f9bc:;
eax=M32(ebp-0x14u,0);
ecx=M32(eax,28);
eax=M32(ecx,0);
M32(ebp-0xecu,0)=esi;
esi=M32(ebp-0x40u,0);
M32(ebp-0xf8u,0)=0x0u;
edx=M32(eax,28);
eax=(u32)(i32)(i16)(u16)edi;
M32(ebp-0xe4u,0)=eax;
eax=(ebp-0xf8u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0xb0u);
M32(ebp-0xf4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0xf0u,0)=0x0u;
M32(ebp-0xe8u,0)=esi;
{u32 t=edx;CP(0xd1fa11)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(ebp-0xa0u,0)=v_lo64(x0);
goto Ld1fa28;
Ld1fa22:;
eax=M32(ebp-0x98u,0);
Ld1fa28:;
ecx=M32(ebp-0x14u,0);
ecx=ecx+0x1a4u;
edx=(u32)(i32)(i16)(u16)edi;
edx=edx*eax;
M32(ebp-0x34u,0)=eax;
M32(ebp,20)=ecx;
eax=M32(ecx,4);
eax=eax-M32(ecx,0);
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld1fa52;}
Ld1fa49:;
esp-=4;M32(esp,0)=edx;
CP(0xd1fa4f)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,20);
Ld1fa52:;
eax=M32(ecx,0);
ecx=M32(ebp-0xc0u,0);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x74u,0)=ecx;
eax=M32(eax,20);
eax=M32(eax,60);
eax=eax*M32(ebp-0xb8u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0xd1fa79)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x6cu,0);
esp=esp+0xcu;
eax=M32(0x42bcd28u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld1fe10;}
Ld1fa90:;
{u32 t=M32(0x42bcd34u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x54u);
{u32 t=M32(0x42bcd30u,0);esp-=4;M32(esp,0)=t;}
CP(0xd1faa4)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
ecx=0;
M32(ebp,8)=ecx;
edx=M32(eax,20);
M32(ebp,20)=edx;
{u32 a=M32(edx,52),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld1fbd7;}
Ld1fabb:;
eax=M32(ebp-0x3cu,0);

Ld1fac0:;
esi=M32(ebp,20);
edi=0;
M32(ebp-0x28u,0)=edi;
{u32 a=M32(esi,56),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld1fbbe;}
Ld1fad1:;
ecx=M32(ebp-0x38u,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x24u,0)=edi;
M32(ebp-0x70u,0)=ecx;
M32(ebp-0x18u,0)=eax;
Ld1fae0:;
edx=M32(ebp,20);
eax=0;
esi=edx;
M32(ebp-0x30u,0)=eax;
ecx=0;
M32(ebp-0x2cu,0)=ecx;
{u32 a=M32(esi,60),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x20u,0);
if((fa<=fb)){goto Ld1fb99;}
Ld1fafb:;
edi=M32(ebp-0x18u,0);
M32(ebp,20)=edi;
Ld1fb01:;
edx=M32(edi,0);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1fb71;}
Ld1fb08:;
ecx=(esi+edx*8);
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1fb39;}
Ld1fb11:;
eax=eax*M32(ebp-0x34u,0);
edx=M32(ebp,8);
eax=eax+M32(ebp-0x24u,0);
edx=(eax+edx*2);
edx=edx+M32(ebp-0x10u,0);
Ld1fb21:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,4));
{u32 a=edi;u32 r=a+1;edi=r;}
M16(edx,0)=(u16)eax;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ld1fb39;}
Ld1fb2f:;
edx=edx+M32(ebp-0x34u,0);
ecx=(esi+eax*8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld1fb21;}
Ld1fb39:;
ecx=M32(ebp-0xbcu,0);
ecx=ecx*M32(ebp-0x28u,0);
eax=M32(ebp-0x2cu,0);
eax=eax*M32(ebp-0xb8u,0);
edx=M32(ebp-0x74u,0);
ecx=ecx+eax;
eax=M32(ebp,8);
ecx=(ecx+eax*4);
eax=M32(ebp-0x30u,0);
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
M32(ecx+edx,0)=eax;
eax=M32(ebp-0x30u,0);
ecx=M32(ebp-0x2cu,0);
eax=eax+edi;
edi=M32(ebp,20);
M32(ebp-0x30u,0)=eax;
Ld1fb71:;
esi=M32(ebp-0x68u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x2cu,0)=ecx;
edx=(esi*8);
esi=M32(ebp-0x20u,0);
edi=edi+edx;
edx=M32(ebp-0x14u,0);
M32(ebp,20)=edi;
edx=M32(edx,20);
{u32 a=ecx,b=M32(edx,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1fb01;}
Ld1fb96:;
edi=M32(ebp-0x28u,0);
Ld1fb99:;
eax=M32(ebp-0x70u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x9cu,0);
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x28u,0)=edi;
M32(ebp,20)=edx;
{u32 a=edi,b=M32(edx,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1fae0;}
Ld1fbb8:;
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp,8);
Ld1fbbe:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,20)=edx;
eax=eax+0x8u;
M32(ebp,8)=ecx;
M32(ebp-0x3cu,0)=eax;
{u32 a=ecx,b=M32(edx,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1fac0;}
Ld1fbd4:;
edi=M32(ebp-0x44u,0);
Ld1fbd7:;
M8(ebp-0x4u,0)=0x9u;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd1fbec)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0x6cu,0);
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x4u;
eax=M32(0x42bcd38u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld1fe62;}
Ld1fc07:;
{u32 t=M32(0x42bcd44u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x54u);
{u32 t=M32(0x42bcd40u,0);esp-=4;M32(esp,0)=t;}
CP(0xd1fc1b)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1fc34;}
Ld1fc22:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
CP(0xd1fc31)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
Ld1fc34:;
M8(ebp-0x4u,0)=0xbu;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd1fc49)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esi=M32(ebp-0x14u,0);
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(esi,20);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,32);CP(0xd1fc5f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,20);
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0xd1fc67)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto Ld1fc80;}
Ld1fc6c:;
ecx=M32(esi,28);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,32);CP(0xd1fc78)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,28);
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0xd1fc80)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld1fc80:;
M8(ebp-0x4u,0)=0x3u;
edx=M32(ebp-0x80u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1fcbd;}
Ld1fc8d:;
eax=M32(ebp-0x78u,0);
ecx=edx;
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+eax;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1fcb0;}
Ld1fc9f:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld1feb4;}
Ld1fcb0:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0xd1fcba)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld1fcbd:;
M8(ebp-0x4u,0)=0xdu;
{u32 t=M32(ebp-0xc4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xc8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xccu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xd0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd1fcde)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0xeu;
{u32 t=M32(ebp-0xd4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xd8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xdcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xe0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd1fd02)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x20u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
Ld1fd15:;
esp-=4;M32(esp,0)=0x42bccf8u;
CP(0xd1fd1f)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bccf8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1f3a1;}
Ld1fd2f:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d2758u;
esp-=4;M32(esp,0)=0x37c68d0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xd1fd47)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bccf8u;
M32(0x42bcd00u,0)=eax;
M32(0x42bcd04u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0xd1fd63)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Ld1f3a1;
Ld1fd6b:;
esp-=4;M32(esp,0)=0x42bcd08u;
CP(0xd1fd75)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcd08u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1f3d0;}
Ld1fd85:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d2994u;
esp-=4;M32(esp,0)=0x376a06cu;
M8(ebp-0x4u,0)=0x2u;
CP(0xd1fd9a)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bcd08u;
M32(0x42bcd10u,0)=eax;
M32(0x42bcd14u,0)=edx;
M8(ebp-0x4u,0)=0x1u;
CP(0xd1fdb3)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Ld1f3d0;
Ld1fdbb:;
CP(0xd1fdc0)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xd1fdc0);
Ld1fdc0:;
esp-=4;M32(esp,0)=0x42bcd18u;
CP(0xd1fdca)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcd18u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1f4d1;}
Ld1fdda:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d298cu;
esp-=4;M32(esp,0)=0x37c68d0u;
M8(ebp-0x4u,0)=0x5u;
CP(0xd1fdef)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bcd18u;
M32(0x42bcd20u,0)=eax;
M32(0x42bcd24u,0)=edx;
M8(ebp-0x4u,0)=0x4u;
CP(0xd1fe08)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Ld1f4d1;
Ld1fe10:;
esp-=4;M32(esp,0)=0x42bcd28u;
CP(0xd1fe1a)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcd28u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1fa90;}
Ld1fe2a:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0x37d2980u;
M8(ebp-0x4u,0)=0x8u;
ecx=0x37c68d0u;
CP(0xd1fe41)g_esp=esp;eax=f_b80450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bcd28u;
M32(0x42bcd30u,0)=eax;
M32(0x42bcd34u,0)=edx;
M8(ebp-0x4u,0)=0x4u;
CP(0xd1fe5a)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto Ld1fa90;
Ld1fe62:;
esp-=4;M32(esp,0)=0x42bcd38u;
CP(0xd1fe6c)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcd38u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1fc07;}
Ld1fe7c:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0x37d2978u;
M8(ebp-0x4u,0)=0xau;
ecx=0x37c68d0u;
CP(0xd1fe93)g_esp=esp;eax=f_b80450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bcd38u;
M32(0x42bcd40u,0)=eax;
M32(0x42bcd44u,0)=edx;
M8(ebp-0x4u,0)=0x4u;
CP(0xd1feac)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto Ld1fc07;
Ld1feb4:;
SG(ebx);SG(edi);CP(0xd1feb9)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd1feb9);
}
u32 f_d1f474(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 cf=0;u32 df=0;
Ld1f474:;
ecx=M32(ebp-0x68u,0);
eax=0;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_stos2(edi,eax,ecx,df);if(df)edi-=ecx*2;else edi+=ecx*2;ecx=0;
edi=M32(ebp-0x38u,0);
eax=M32(ebp-0x78u,0);
M32(ebp-0x7cu,0)=eax;
ecx=M32(ebp-0x14u,0);
M8(ebp-0x4u,0)=0x4u;
eax=M32(ecx,20);
eax=M32(eax,60);
eax=eax*M32(ebp-0x40u,0);
eax=eax*edi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffffffu;
{u32 t=M32(ecx,384);esp-=4;M32(esp,0)=t;}
CP(0xd1f4b2)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x6cu,0);
edi=0;
eax=M32(0x42bcd18u,0);
esp=esp+0xcu;
M32(ebp-0x44u,0)=edi;
M32(ebp-0x18u,0)=edi;
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld1fdc0;}
Ld1f4d1:;
{u32 t=M32(0x42bcd24u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0xa4u);
{u32 t=M32(0x42bcd20u,0);esp-=4;M32(esp,0)=t;}
CP(0xd1f4e8)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp,20);
M8(ebp-0x4u,0)=0x6u;
M32(ebp-0x34u,0)=0x0u;
ecx=M32(eax,0);
eax=M32(eax,4);
eax=eax-ecx;
M32(ebp-0x10u,0)=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1f949;}
Ld1f50b:;
eax=M32(ebp,8);
x0=v_d(M32(0x39905bcu,0));
eax=eax+0x1cu;
M32(ebp-0x94u,0)=eax;
g_x0=x0;g_x2=x2;CP(0xd1f524)g_esp=esp;eax=f_c2af30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x7=g_x7;
M32(ebp-0x60u,0)=x0[0];
x0=v_d(M32(0x3990108u,0));
g_x0=x0;g_x2=x2;CP(0xd1f536)g_esp=esp;eax=f_c2af30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x7=g_x7;
x0=S_divss(x0,v_d(M32(ebp-0x60u,0)));
edi=M32(ebp-0x10u,0);
esi=0;
M32(ebp-0x84u,0)=x0[0];

Ld1f550:;
{u32 t=M32(ebp-0x94u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(edi+esi*4,0);
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
CP(0xd1f562)g_esp=esp;eax=f_d0d770(ecx,0);esp+=12;
{u32 t=M32(ebp-0x94u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(edi+esi*4,0);
eax=(ebp-0xb4u);
esp-=4;M32(esp,0)=eax;
CP(0xd1f577)g_esp=esp;eax=f_d0df70(ecx,0);esp+=12;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=v_d(M32(ebp-0x48u,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_divss(x0,v_d(M32(0x3990a34u,0)));
g_x0=x0;g_x2=x2;CP(0xd1f590)g_esp=esp;eax=f_c2af30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x7=g_x7;
x0=S_divss(x0,v_d(M32(ebp-0x60u,0)));
edi=0;
x0=S_divss(x0,v_d(M32(ebp-0x84u,0)));
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x54u,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
x0=S_divss(x0,v_d(M32(0x3990a34u,0)));
if(((i32)fr>0)){edi=eax;}
M32(ebp,8)=edi;
g_x0=x0;g_x2=x2;CP(0xd1f5cc)g_esp=esp;eax=f_c2af30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x7=g_x7;
x0=S_divss(x0,v_d(M32(ebp-0x60u,0)));
ecx=0;
x0=S_divss(x0,v_d(M32(ebp-0x84u,0)));
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
eax=S_tt(v_f(x0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){ecx=eax;}
M32(ebp-0x74u,0)=ecx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld1f930;}
Ld1f5f7:;
ecx=M32(ebp-0x40u,0);
esi=edi;
eax=M32(ebp-0x38u,0);
x5=v_d(M32(ebp-0xacu,0));
{u32 a=eax;u32 r=a-1;eax=r;}
x6=v_d(M32(ebp-0xb0u,0));
x7=v_d(M32(ebp-0xb4u,0));
M32(ebp-0x64u,0)=eax;
eax=(ecx-0x1u);
M32(ebp-0x24u,0)=eax;
eax=esi;
eax=eax*ecx;
M32(ebp-0x30u,0)=eax;

Ld1f630:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,444);
ecx=M32(eax,456);
x4=v_d(M32(edx+esi*8,0));
x3=v_d(M32(ecx+esi*8,0));
x0=x4;
x0=S_addss(x0,v_d(M32(ebp-0x5cu,0)));
x2=v_d(M32(edx+esi*8,4));
x1=v_d(M32(ecx+esi*8,4));
x4=S_addss(x4,v_d(M32(ebp-0x50u,0)));
x0=S_mulss(x0,x3);
x4=S_mulss(x4,x3);
edi=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x4cu,0));
x0=S_subss(x0,x2);
eax=S_tt(v_f(x4));
x0=S_mulss(x0,x1);
M32(ebp-0x10u,0)=eax;
esi=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x58u,0));
x0=S_subss(x0,x2);
x0=S_mulss(x0,x1);
eax=S_tt(v_f(x0));
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp,8);
x4=v_d(M32(edx+eax*8,8));
x3=v_d(M32(ecx+eax*8,8));
x0=x4;
x0=S_addss(x0,v_d(M32(ebp-0x5cu,0)));
x4=S_addss(x4,v_d(M32(ebp-0x50u,0)));
x0=S_mulss(x0,x3);
x4=S_mulss(x4,x3);
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x4cu,0));
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
eax=M32(ebp,8);
x2=v_d(M32(edx+eax*8,12));
x1=v_d(M32(ecx+eax*8,12));
x0=S_subss(x0,x2);
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x1cu,0);
x0=S_mulss(x0,x1);
eax=S_tt(v_f(x0));
x0=v_d(M32(ebp-0x58u,0));
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=S_subss(x0,x2);
if(((i32)fa<(i32)fb)){esi=eax;}
eax=S_tt(v_f(x4));
x0=S_mulss(x0,x1);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=S_tt(v_f(x0));
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
eax=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){eax=edi;}
edi=M32(ebp-0x64u,0);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x2cu,0)=edi;
if(((i32)fr>0)){eax=esi;}
esi=M32(ebp-0x24u,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x1cu,0)=esi;
esi=M32(ebp-0x64u,0);
if(((i32)fr>0)){eax=ecx;}
ecx=M32(ebp-0x24u,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x10u,0)=esi;
if(((i32)fr>0)){eax=edx;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(ebp-0x90u,0)=ecx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld1f917;}
Ld1f764:;
edx=M32(ebp-0x1cu,0);
eax=esi;

Ld1f770:;
esi=edx;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld1f90b;}
Ld1f77a:;
ecx=M32(ebp-0x38u,0);
eax=(ecx+ecx);
M32(ebp-0x70u,0)=eax;
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=edx;
eax=eax*ecx;
ecx=M32(ebp-0x80u,0);
eax=eax+edi;
edx=eax;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x8cu,0)=edx;
ecx=(ecx+eax*2);
eax=M32(ebp-0x28u,0);

Ld1f7b0:;
edi=0x800u;
{u16 a=M16(ecx,0),b=(u16)edi;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp-0x2cu,0);
if((ca>=cb)){goto Ld1f8e7;}
Ld1f7c1:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,408);
eax=eax+edx;
x4=v_d(M32(eax,4));
x1=v_d(M32(eax,0));
x0=x4;
x2=v_d(M32(eax,8));
x3=x1;
x0=S_mulss(x0,x6);
x3=S_mulss(x3,x7);
x3=S_addss(x3,x0);
x0=x2;
x0=S_mulss(x0,x5);
x3=S_addss(x3,x0);
x0=v_d(M32(ebp-0xa8u,0));
x4=S_mulss(x4,x3);
x1=S_mulss(x1,x3);
x4=S_subss(x4,x6);
x2=S_mulss(x2,x3);
x3=S_mulss(x3,v_d(M32(eax,16)));
x1=S_subss(x1,x7);
x2=S_subss(x2,x5);
x4=S_mulss(x4,x4);
x3=S_mulss(x3,v_d(M32(eax,12)));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x3);
x2=S_mulss(x2,x2);
x4=S_addss(x4,x1);
x0=S_mulss(x0,x0);
x4=S_addss(x4,x2);
x4=S_subss(x4,x0);
x0=(V){0,0,0,0};
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((da>db)){goto Ld1f8e4;}
Ld1f84d:;
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x18u,0);
eax=eax+esi;
eax=eax*M32(ebp-0x38u,0);
eax=eax+edi;
edi=M32(ebp-0x3cu,0);
M32(ebp-0x88u,0)=eax;
{u32 a=M32(edi+eax*8,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1f86d;}
Ld1f86a:;
M32(edi+eax*8,0)=edx;
Ld1f86d:;
edi=M32(ebp-0x20u,0);
eax=M32(ebp-0x34u,0);
M16(edi+edx*8,4)=(u16)eax;
eax=M32(ebp-0x88u,0);
M32(edi+edx*8,0)=0xffffffffu;
edi=M32(ebp-0x3cu,0);
edi=M32(edi+eax*8,4);
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edi;
edi=M32(ebp-0x20u,0);
if((fa==fb)){goto Ld1f8a3;}
Ld1f897:;
eax=M32(ebp-0x18u,0);
M32(edi+eax*8,0)=edx;
eax=M32(ebp-0x88u,0);
Ld1f8a3:;
edi=M32(ebp-0x3cu,0);
M32(edi+eax*8,4)=edx;
eax=(ebp-0x44u);
{u32 t=(ecx);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
edi=M32(ebp-0x44u,0);
{u16 a=(u16)edi,b=M16(ecx,0);u16 r=a-b;(void)r;fa=a;fb=b;}
x5=v_d(M32(ebp-0xacu,0));
x6=v_d(M32(ebp-0xb0u,0));
if(((i16)fa<(i16)fb)){eax=ecx;}
x7=v_d(M32(ebp-0xb4u,0));
{u32 a=edx;u32 r=a+1;edx=r;}
edi=M32(ebp-0x2cu,0);
M32(ebp-0x18u,0)=edx;
eax=M16(eax,0);
edx=M32(ebp-0x8cu,0);
M32(ebp-0x44u,0)=eax;
Ld1f8e4:;
eax=M32(ebp-0x28u,0);
Ld1f8e7:;
ecx=ecx+M32(ebp-0x70u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
edx=edx+eax;
M32(ebp-0x8cu,0)=edx;
{u32 a=esi,b=M32(ebp-0x90u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ld1f7b0;}
Ld1f8ff:;
ecx=M32(ebp-0x90u,0);
edx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x10u,0);
Ld1f90b:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x2cu,0)=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ld1f770;}
Ld1f917:;
esi=M32(ebp,8);
eax=M32(ebp-0x40u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(ebp-0x30u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp,8)=esi;
{u32 a=esi,b=M32(ebp-0x74u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto Ld1f630;}
Ld1f92d:;
esi=M32(ebp-0x34u,0);
Ld1f930:;
eax=M32(ebp,20);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x34u,0)=esi;
edi=M32(eax,0);
eax=M32(eax,4);
eax=eax-edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1f550;}
Ld1f949:;
M8(ebp-0x4u,0)=0x7u;
{u32 t=M32(ebp-0x98u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x9cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa4u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd1f96a)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x4u;
esi=M32(ebp-0x38u,0);
edi=M32(ebp-0x40u,0);
ecx=M32(eax,20);
eax=M32(ecx,0);
edx=M32(eax,28);
eax=M32(ecx,60);
M32(ebp-0x48u,0)=eax;
eax=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0xc0u);
M32(ebp-0x5cu,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=esi;
M32(ebp-0x4cu,0)=edi;
{u32 t=edx;CP(0xd1f9b4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=M32(ebp-0x44u,0);
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto Ld1fa22;}
Ld1f9bc:;
eax=M32(ebp-0x14u,0);
ecx=M32(eax,28);
eax=M32(ecx,0);
M32(ebp-0xecu,0)=esi;
esi=M32(ebp-0x40u,0);
M32(ebp-0xf8u,0)=0x0u;
edx=M32(eax,28);
eax=(u32)(i32)(i16)(u16)edi;
M32(ebp-0xe4u,0)=eax;
eax=(ebp-0xf8u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=(ebp-0xb0u);
M32(ebp-0xf4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0xf0u,0)=0x0u;
M32(ebp-0xe8u,0)=esi;
{u32 t=edx;CP(0xd1fa11)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(ebp-0xa0u,0)=v_lo64(x0);
goto Ld1fa28;
Ld1fa22:;
eax=M32(ebp-0x98u,0);
Ld1fa28:;
ecx=M32(ebp-0x14u,0);
ecx=ecx+0x1a4u;
edx=(u32)(i32)(i16)(u16)edi;
edx=edx*eax;
M32(ebp-0x34u,0)=eax;
M32(ebp,20)=ecx;
eax=M32(ecx,4);
eax=eax-M32(ecx,0);
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Ld1fa52;}
Ld1fa49:;
esp-=4;M32(esp,0)=edx;
CP(0xd1fa4f)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,20);
Ld1fa52:;
eax=M32(ecx,0);
ecx=M32(ebp-0xc0u,0);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x74u,0)=ecx;
eax=M32(eax,20);
eax=M32(eax,60);
eax=eax*M32(ebp-0xb8u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
CP(0xd1fa79)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x6cu,0);
esp=esp+0xcu;
eax=M32(0x42bcd28u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld1fe10;}
Ld1fa90:;
{u32 t=M32(0x42bcd34u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x54u);
{u32 t=M32(0x42bcd30u,0);esp-=4;M32(esp,0)=t;}
CP(0xd1faa4)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
ecx=0;
M32(ebp,8)=ecx;
edx=M32(eax,20);
M32(ebp,20)=edx;
{u32 a=M32(edx,52),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld1fbd7;}
Ld1fabb:;
eax=M32(ebp-0x3cu,0);

Ld1fac0:;
esi=M32(ebp,20);
edi=0;
M32(ebp-0x28u,0)=edi;
{u32 a=M32(esi,56),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Ld1fbbe;}
Ld1fad1:;
ecx=M32(ebp-0x38u,0);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x24u,0)=edi;
M32(ebp-0x70u,0)=ecx;
M32(ebp-0x18u,0)=eax;
Ld1fae0:;
edx=M32(ebp,20);
eax=0;
esi=edx;
M32(ebp-0x30u,0)=eax;
ecx=0;
M32(ebp-0x2cu,0)=ecx;
{u32 a=M32(esi,60),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x20u,0);
if((fa<=fb)){goto Ld1fb99;}
Ld1fafb:;
edi=M32(ebp-0x18u,0);
M32(ebp,20)=edi;
Ld1fb01:;
edx=M32(edi,0);
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1fb71;}
Ld1fb08:;
ecx=(esi+edx*8);
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1fb39;}
Ld1fb11:;
eax=eax*M32(ebp-0x34u,0);
edx=M32(ebp,8);
eax=eax+M32(ebp-0x24u,0);
edx=(eax+edx*2);
edx=edx+M32(ebp-0x10u,0);
Ld1fb21:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,4));
{u32 a=edi;u32 r=a+1;edi=r;}
M16(edx,0)=(u16)eax;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Ld1fb39;}
Ld1fb2f:;
edx=edx+M32(ebp-0x34u,0);
ecx=(esi+eax*8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Ld1fb21;}
Ld1fb39:;
ecx=M32(ebp-0xbcu,0);
ecx=ecx*M32(ebp-0x28u,0);
eax=M32(ebp-0x2cu,0);
eax=eax*M32(ebp-0xb8u,0);
edx=M32(ebp-0x74u,0);
ecx=ecx+eax;
eax=M32(ebp,8);
ecx=(ecx+eax*4);
eax=M32(ebp-0x30u,0);
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
M32(ecx+edx,0)=eax;
eax=M32(ebp-0x30u,0);
ecx=M32(ebp-0x2cu,0);
eax=eax+edi;
edi=M32(ebp,20);
M32(ebp-0x30u,0)=eax;
Ld1fb71:;
esi=M32(ebp-0x68u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x2cu,0)=ecx;
edx=(esi*8);
esi=M32(ebp-0x20u,0);
edi=edi+edx;
edx=M32(ebp-0x14u,0);
M32(ebp,20)=edi;
edx=M32(edx,20);
{u32 a=ecx,b=M32(edx,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1fb01;}
Ld1fb96:;
edi=M32(ebp-0x28u,0);
Ld1fb99:;
eax=M32(ebp-0x70u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x9cu,0);
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x28u,0)=edi;
M32(ebp,20)=edx;
{u32 a=edi,b=M32(edx,56);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1fae0;}
Ld1fbb8:;
eax=M32(ebp-0x3cu,0);
ecx=M32(ebp,8);
Ld1fbbe:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp,20)=edx;
eax=eax+0x8u;
M32(ebp,8)=ecx;
M32(ebp-0x3cu,0)=eax;
{u32 a=ecx,b=M32(edx,52);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1fac0;}
Ld1fbd4:;
edi=M32(ebp-0x44u,0);
Ld1fbd7:;
M8(ebp-0x4u,0)=0x9u;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd1fbec)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0x6cu,0);
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x4u;
eax=M32(0x42bcd38u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld1fe62;}
Ld1fc07:;
{u32 t=M32(0x42bcd44u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x54u);
{u32 t=M32(0x42bcd40u,0);esp-=4;M32(esp,0)=t;}
CP(0xd1fc1b)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1fc34;}
Ld1fc22:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
CP(0xd1fc31)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
Ld1fc34:;
M8(ebp-0x4u,0)=0xbu;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd1fc49)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esi=M32(ebp-0x14u,0);
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(esi,20);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,32);CP(0xd1fc5f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,20);
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0xd1fc67)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u16 a=(u16)edi,b=(u16)edi;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<=0)){goto Ld1fc80;}
Ld1fc6c:;
ecx=M32(esi,28);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
eax=M32(ecx,0);
{u32 t=M32(eax,32);CP(0xd1fc78)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,28);
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0xd1fc80)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Ld1fc80:;
M8(ebp-0x4u,0)=0x3u;
edx=M32(ebp-0x80u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld1fcbd;}
Ld1fc8d:;
eax=M32(ebp-0x78u,0);
ecx=edx;
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+eax;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Ld1fcb0;}
Ld1fc9f:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Ld1feb4;}
Ld1fcb0:;
esp-=4;M32(esp,0)=edx;
M8(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0xd1fcba)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Ld1fcbd:;
M8(ebp-0x4u,0)=0xdu;
{u32 t=M32(ebp-0xc4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xc8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xccu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xd0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd1fcde)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0xeu;
{u32 t=M32(ebp-0xd4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xd8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xdcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xe0u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd1fd02)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x20u;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
Ld1fdc0:;
esp-=4;M32(esp,0)=0x42bcd18u;
CP(0xd1fdca)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcd18u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1f4d1;}
Ld1fdda:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d298cu;
esp-=4;M32(esp,0)=0x37c68d0u;
M8(ebp-0x4u,0)=0x5u;
CP(0xd1fdef)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bcd18u;
M32(0x42bcd20u,0)=eax;
M32(0x42bcd24u,0)=edx;
M8(ebp-0x4u,0)=0x4u;
CP(0xd1fe08)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Ld1f4d1;
Ld1fe10:;
esp-=4;M32(esp,0)=0x42bcd28u;
CP(0xd1fe1a)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcd28u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1fa90;}
Ld1fe2a:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0x37d2980u;
M8(ebp-0x4u,0)=0x8u;
ecx=0x37c68d0u;
CP(0xd1fe41)g_esp=esp;eax=f_b80450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bcd28u;
M32(0x42bcd30u,0)=eax;
M32(0x42bcd34u,0)=edx;
M8(ebp-0x4u,0)=0x4u;
CP(0xd1fe5a)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto Ld1fa90;
Ld1fe62:;
esp-=4;M32(esp,0)=0x42bcd38u;
CP(0xd1fe6c)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcd38u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1fc07;}
Ld1fe7c:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
edx=0x37d2978u;
M8(ebp-0x4u,0)=0xau;
ecx=0x37c68d0u;
CP(0xd1fe93)g_esp=esp;eax=f_b80450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bcd38u;
M32(0x42bcd40u,0)=eax;
M32(0x42bcd44u,0)=edx;
M8(ebp-0x4u,0)=0x4u;
CP(0xd1feac)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto Ld1fc07;
Ld1feb4:;
SG(ebx);SG(edi);CP(0xd1feb9)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xd1feb9);
}
u32 f_d1fec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Ld1fec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2737285u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x198u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(eax,0);
eax=M32(0x42bcd48u,0);
M32(ebp-0x20u,0)=esi;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld204c5;}
Ld1fefe:;
{u32 t=M32(0x42bcd54u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x44u);
{u32 t=M32(0x42bcd50u,0);esp-=4;M32(esp,0)=t;}
CP(0xd1ff12)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
eax=M32(0x42bcd58u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld2051b;}
Ld1ff2a:;
{u32 t=M32(0x42bcd64u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x34u);
{u32 t=M32(0x42bcd60u,0);esp-=4;M32(esp,0)=t;}
CP(0xd1ff3e)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x3u;
{u8 a=M8(0x3cffc9cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld1ff8c;}
Ld1ff4b:;
{u32 a=M32(edi,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld20483;}
Ld1ff55:;
{u32 a=M32(edi,76),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld20483;}
Ld1ff5f:;
{u32 a=M32(edi,84),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld20483;}
Ld1ff69:;
{u32 a=M32(edi,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld20483;}
Ld1ff73:;
esi=M32(ebp,16);
eax=M32(esi,0);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1ff8f;}
Ld1ff7d:;
{u8 a=M8(edi,468),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld20483;}
Ld1ff8a:;
goto Ld1ff8f;
Ld1ff8c:;
esi=M32(ebp,16);
Ld1ff8f:;
ecx=(ebp-0x164u);
CP(0xd1ff9a)g_esp=esp;eax=f_deb780(ecx,0);esp+=4;edx=RG(edx);
ecx=(ebp-0x124u);
CP(0xd1ffa5)g_esp=esp;eax=f_deb780(ecx,0);esp+=4;edx=RG(edx);
x0=(V){0,0,0,0};
eax=(ebp-0xbcu);
MV(ebp-0xe4u,0)=x0;
ecx=0x8u;
MV(ebp-0xd4u,0)=x0;
Ld1ffc1:;
M32(eax-0x8u,0)=0x0u;
eax=(eax+16);
M32(eax-0x14u,0)=0x0u;
M32(eax-0x10u,0)=0x0u;
M32(eax-0xcu,0)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1ffc1;}
Ld1ffe5:;
ecx=M32(ebp,12);
eax=(ebp-0x1a4u);
esp-=4;M32(esp,0)=eax;
x0=MV(ecx,0);
MV(ebp-0x164u,0)=x0;
x0=MV(ecx,16);
MV(ebp-0x154u,0)=x0;
x0=MV(ecx,32);
MV(ebp-0x144u,0)=x0;
x0=MV(ecx,48);
MV(ebp-0x134u,0)=x0;
CP(0xd2001f)g_esp=esp;eax=f_deb8d0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(edi,20);
x0=MV(eax,0);
MV(ebp-0x124u,0)=x0;
x0=MV(eax,16);
MV(ebp-0x114u,0)=x0;
x0=MV(eax,32);
MV(ebp-0x104u,0)=x0;
x0=MV(eax,48);
MV(ebp-0xf4u,0)=x0;
eax=M32(ecx,52);
M32(ebp-0xe4u,0)=eax;
eax=M32(ecx,56);
M32(ebp-0xe0u,0)=eax;
eax=M32(ecx,60);
M32(ebp-0xdcu,0)=eax;
eax=M32(esi,4);
eax=eax-M32(esi,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=M8(0x3cffc9cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xd8u,0)=eax;
M32(ebp-0xd4u,0)=0x0u;
if((fa==fb)){goto Ld203b8;}
Ld2008d:;
ecx=M32(ebp-0x20u,0);
eax=M32(0x42bcd68u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld2056b;}
Ld200a1:;
{u32 t=M32(0x42bcd74u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x1cu);
{u32 t=M32(0x42bcd70u,0);esp-=4;M32(esp,0)=t;}
CP(0xd200b5)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,8);
ecx=esi;
M8(ebp-0x4u,0)=0x9u;
eax=M32(esi,0);
{u32 t=M32(eax,100);CP(0xd200c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp-0x164u);
esp-=4;M32(esp,0)=0x120u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
{u32 t=M32(eax,68);CP(0xd200d8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(edi,36);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(eax,76);CP(0xd200e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(edi,44);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x6u;
{u32 t=M32(eax,44);CP(0xd200f0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(edi,68);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,36);CP(0xd200fa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp-0xdcu,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(ebp-0xe0u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xe4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,108);CP(0xd20113)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,104);CP(0xd2011a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0xau;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd2012f)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp,16);
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x3u;
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld20244;}
Ld20144:;
ecx=M32(ebp-0x20u,0);
eax=M32(0x42bcd78u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld205bb;}
Ld20158:;
{u32 t=M32(0x42bcd84u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x1cu);
{u32 t=M32(0x42bcd80u,0);esp-=4;M32(esp,0)=t;}
CP(0xd2016c)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0xcu;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,100);CP(0xd20177)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,76);CP(0xd20183)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(edi,28);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,76);CP(0xd2018f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(edi,36);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(eax,76);CP(0xd2019b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(edi,44);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x6u;
{u32 t=M32(eax,44);CP(0xd201a7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp-0x164u);
esp-=4;M32(esp,0)=0x120u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
{u32 t=M32(eax,68);CP(0xd201bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(edi,360);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x3u;
{u32 t=M32(eax,40);CP(0xd201cb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(edi,368);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(eax,40);CP(0xd201da)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(edi,376);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x5u;
{u32 t=M32(eax,40);CP(0xd201e9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(edi,76);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,36);CP(0xd201f3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(esi,0);
ecx=M32(ebp,16);
edx=M32(eax,108);
eax=M32(ecx,4);
eax=eax-M32(ecx,0);
ecx=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0x1fu;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax*M32(ebp-0xdcu,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xe0u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xe4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0xd20221)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,104);CP(0xd20228)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0xdu;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd2023d)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x3u;
Ld20244:;
ecx=M32(ebp-0x20u,0);
eax=M32(0x42bcd88u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld2060b;}
Ld20258:;
{u32 t=M32(0x42bcd94u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x1cu);
{u32 t=M32(0x42bcd90u,0);esp-=4;M32(esp,0)=t;}
CP(0xd2026c)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0xfu;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,100);CP(0xd20277)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp-0x164u);
esp-=4;M32(esp,0)=0x120u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
{u32 t=M32(eax,68);CP(0xd2028c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,76);CP(0xd20298)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(edi,44);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x6u;
{u32 t=M32(eax,44);CP(0xd202a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(edi,84);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,36);CP(0xd202ae)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0xe0u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xe4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,108);CP(0xd202c3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,104);CP(0xd202ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x10u;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd202df)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp,16);
esp=esp+0x10u;
M8(ebp-0x4u,0)=0x3u;
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Ld203a5;}
Ld202f4:;
ecx=M32(ebp-0x20u,0);
eax=M32(0x42bcd98u,0);
{u32 a=eax,b=M32(ecx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Ld2065b;}
Ld20308:;
{u32 t=M32(0x42bcda4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x1cu);
{u32 t=M32(0x42bcda0u,0);esp-=4;M32(esp,0)=t;}
CP(0xd2031c)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x12u;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,100);CP(0xd20327)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp-0x164u);
esp-=4;M32(esp,0)=0x120u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
{u32 t=M32(eax,68);CP(0xd2033c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,76);CP(0xd20348)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(edi,28);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,76);CP(0xd20354)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(edi,36);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(eax,76);CP(0xd20360)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(edi,92);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,36);CP(0xd2036a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(ebp-0xdcu,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(ebp-0xe0u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xe4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,108);CP(0xd20383)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,104);CP(0xd2038a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M8(ebp-0x4u,0)=0x13u;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd2039f)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp,16);
esp=esp+0x10u;
Ld203a5:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M8(edi,468)=(u8)eax;
goto Ld20483;
Ld203b8:;
esi=M32(ebp,8);
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,100);CP(0xd203c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(edi,20);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,76);CP(0xd203ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(edi,28);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,76);CP(0xd203da)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp-0x164u);
esp-=4;M32(esp,0)=0x120u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
{u32 t=M32(eax,68);CP(0xd203ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(edi,360);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,40);CP(0xd203fe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=M32(edi,368);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(eax,40);CP(0xd2040d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(edi,4);
esp=esp-0x8u;
ecx=M32(eax,1824);
eax=esp;
M32(eax,0)=0x37d293cu;
M32(eax,4)=0xfu;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
CP(0xd20431)g_esp=esp;eax=f_c84c40(ecx,0);esp+=16;edx=RG(edx);
M8(ebp-0x4u,0)=0x14u;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,36);CP(0xd2043f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0xe0u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xe4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,108);CP(0xd20454)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,104);CP(0xd2045b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(ebp-0x20u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Ld20483;}
Ld20462:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Ld20483;}
Ld2046e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xd20474)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Ld20483;}
Ld2047c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xd20483)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Ld20483:;
M8(ebp-0x4u,0)=0x15u;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd20498)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0x16u;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xd204b0)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x20u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
Ld204c5:;
esp-=4;M32(esp,0)=0x42bcd48u;
CP(0xd204cf)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcd48u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1fefe;}
Ld204df:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d296cu;
esp-=4;M32(esp,0)=0x37c68d0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xd204f7)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bcd48u;
M32(0x42bcd50u,0)=eax;
M32(0x42bcd54u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
CP(0xd20513)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Ld1fefe;
Ld2051b:;
esp-=4;M32(esp,0)=0x42bcd58u;
CP(0xd20525)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcd58u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld1ff2a;}
Ld20535:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d2964u;
esp-=4;M32(esp,0)=0x376a06cu;
M8(ebp-0x4u,0)=0x2u;
CP(0xd2054a)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bcd58u;
M32(0x42bcd60u,0)=eax;
M32(0x42bcd64u,0)=edx;
M8(ebp-0x4u,0)=0x1u;
CP(0xd20563)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Ld1ff2a;
Ld2056b:;
esp-=4;M32(esp,0)=0x42bcd68u;
CP(0xd20575)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcd68u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld200a1;}
Ld20585:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x3789f84u;
esp-=4;M32(esp,0)=0x376a06cu;
M8(ebp-0x4u,0)=0x8u;
CP(0xd2059a)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bcd68u;
M32(0x42bcd70u,0)=eax;
M32(0x42bcd74u,0)=edx;
M8(ebp-0x4u,0)=0x3u;
CP(0xd205b3)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Ld200a1;
Ld205bb:;
esp-=4;M32(esp,0)=0x42bcd78u;
CP(0xd205c5)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcd78u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld20158;}
Ld205d5:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d295cu;
esp-=4;M32(esp,0)=0x376a06cu;
M8(ebp-0x4u,0)=0xbu;
CP(0xd205ea)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bcd78u;
M32(0x42bcd80u,0)=eax;
M32(0x42bcd84u,0)=edx;
M8(ebp-0x4u,0)=0x3u;
CP(0xd20603)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Ld20158;
Ld2060b:;
esp-=4;M32(esp,0)=0x42bcd88u;
CP(0xd20615)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcd88u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld20258;}
Ld20625:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d294cu;
esp-=4;M32(esp,0)=0x376a06cu;
M8(ebp-0x4u,0)=0xeu;
CP(0xd2063a)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bcd88u;
M32(0x42bcd90u,0)=eax;
M32(0x42bcd94u,0)=edx;
M8(ebp-0x4u,0)=0x3u;
CP(0xd20653)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Ld20258;
Ld2065b:;
esp-=4;M32(esp,0)=0x42bcd98u;
CP(0xd20665)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bcd98u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Ld20308;}
Ld20675:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37d298cu;
esp-=4;M32(esp,0)=0x376a06cu;
M8(ebp-0x4u,0)=0x11u;
CP(0xd2068a)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x42bcd98u;
M32(0x42bcda0u,0)=eax;
M32(0x42bcda4u,0)=edx;
M8(ebp-0x4u,0)=0x3u;
CP(0xd206a3)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
goto Ld20308;
}
