#include "web.h"
u32 f_1be0200(u32,u32);
u32 f_1be0240(u32,u32);
u32 f_1be0290(u32,u32);
u32 f_1be0370(u32,u32);
u32 f_1be0390(u32,u32);
u32 f_1be0450(u32,u32);
u32 f_1be0590(u32,u32);
u32 f_1be05f0(u32,u32);
u32 f_1be07d0(u32,u32);
u32 f_1be0e90(u32,u32);
u32 f_1be0f50(u32,u32);
u32 f_1bf5d20(u32,u32);
u32 f_1bf5d60(u32,u32);
u32 f_1bf5e00(u32,u32);
u32 f_1bf6760(u32,u32);
u32 f_1bf6a20(u32,u32);
u32 f_1bf6a70(u32,u32);
u32 f_1bf6b90(u32,u32);
u32 f_1bf6be0(u32,u32);
u32 f_1bf6df0(u32,u32);
u32 f_1bf6f90(u32,u32);
u32 f_1bf70e0(u32,u32);
u32 f_1bf7260(u32,u32);
u32 f_1bf73b0(u32,u32);
u32 f_1bf7710(u32,u32);
u32 f_1bf7a50(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_1bf6760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf6760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0xcu,0)=eax;
esi=edx;
M32(ebp-0x18u,0)=edi;
M32(ebp-0x8u,0)=esi;
M32(edi,4)=esi;
ecx=(edi+16);
M32(ebp-0x4u,0)=ecx;
M32(edi,404)=ecx;
M32(edi,8)=ebx;
M32(edi,12)=esi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf69f5;}
L1bf6798:;
ecx=M8(esi,0);
{u32 a=ecx,b=0x1bu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf681f;}
L1bf67a0:;
{u32 a=ecx,b=0x1fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf681f;}
L1bf67a5:;
edx=M32(edi,404);
eax=edx;
eax=eax-edi;
eax=eax-0x10u;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x180u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bf69fc;}
L1bf67c0:;
M32(edx,0)=esi;
{u32 t=(edi+404),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0x1eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf67f3;}
L1bf67ce:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf69f2;}
L1bf67d7:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xf0u);
{u8 a=(u8)eax,b=0xf0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf69e6;}
L1bf67e5:;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xfu);
{u8 a=(u8)ecx,b=0xfu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf69e6;}
L1bf67f1:;
goto L1bf67ce;
L1bf67f3:;
{u32 a=ecx,b=0x1cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf6800;}
L1bf67f8:;
esi=esi+0x2u;
goto L1bf69e6;
L1bf6800:;
{u32 a=ecx,b=0x1du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf680d;}
L1bf6805:;
esi=esi+0x4u;
goto L1bf69e6;
L1bf680d:;
{u32 a=ecx,b=0xf6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf69e6;}
L1bf6819:;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L1bf69e6;
L1bf681f:;
eax=M32(edi,404);
edx=eax;
edx=edx-edi;
edx=edx-0x10u;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(eax,0)=esi;
{u32 a=ecx,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf684b;}
L1bf6836:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x8u,0)=esi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf69fc;}
L1bf6842:;
ecx=M8(esi,0);
ecx=ecx|0x100u;
L1bf684b:;
ecx=ecx|M32(edi,408);
edi=0x2a213d8u;
L1bf6856:;
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf6868;}
L1bf685b:;
edi=edi+0x1cu;
{u32 a=M32(edi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf6856;}
L1bf6863:;
goto L1bf69da;
L1bf6868:;
ecx=M32(ebp-0x18u,0);
ebx=M32(edi,8);
eax=M32(ecx,412);
ebx=ebx+eax;
M32(ebp-0x14u,0)=eax;
eax=M32(edi,0);
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf6889;}
L1bf6880:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf69fc;}
L1bf6889:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf69c7;}
L1bf6893:;
switch(eax){case 0:goto L1bf689a;case 1:goto L1bf68bf;case 2:goto L1bf68e1;case 3:case 4:goto L1bf689a;case 5:goto L1bf694d;default:BADJMP(0x1bf6893,eax);}
L1bf689a:;
eax=M32(ebp-0x4u,0);
ecx=M32(eax,0);
edx=M32(eax,4);
{u8 a=M8(ecx,0),b=0x1eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf68b8;}
L1bf68a7:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x1bf68b0)g_esp=esp;eax=f_1bf5e00(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
goto L1bf6926;
L1bf68b8:;
CP(0x1bf68bd)g_esp=esp;eax=f_1bf5d60(ecx,edx);esp+=4;
goto L1bf6926;
L1bf68bf:;
eax=M32(ebp-0x4u,0);
ecx=M32(eax,0);
edx=M32(eax,4);
{u8 a=M8(ecx,0),b=0x1eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf68da;}
L1bf68cc:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x1bf68d5)g_esp=esp;eax=f_1bf5e00(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
goto L1bf6926;
L1bf68da:;
CP(0x1bf68df)g_esp=esp;eax=f_1bf5d60(ecx,edx);esp+=4;
goto L1bf6907;
L1bf68e1:;
eax=M32(ebp-0x4u,0);
ecx=M32(eax,0);
edx=M32(eax,4);
{u8 a=M8(ecx,0),b=0x1eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf68fc;}
L1bf68ee:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x3u;
CP(0x1bf68f7)g_esp=esp;eax=f_1bf5e00(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
goto L1bf6926;
L1bf68fc:;
CP(0x1bf6901)g_esp=esp;eax=f_1bf5d60(ecx,edx);esp+=4;
eax=eax*0x3e8u;
L1bf6907:;
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf6915;}
L1bf690e:;
eax=0x7fffffffu;
goto L1bf6926;
L1bf6915:;
{u32 a=eax,b=0xffff8001u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1bf6923;}
L1bf691c:;
eax=0x80000001u;
goto L1bf6926;
L1bf6923:;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
L1bf6926:;
ecx=M8(edi,12);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bf6946;}
L1bf692f:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bf693e;}
L1bf6934:;
ecx=ecx-0x2u;
M32(ebx,0)=eax;
goto L1bf69d7;
L1bf693e:;
M16(ebx,0)=(u16)eax;
goto L1bf69d7;
L1bf6946:;
M8(ebx,0)=(u8)eax;
goto L1bf69d7;
L1bf694d:;
ecx=M32(edi,24);
ecx=ecx+M32(ebp-0x14u,0);
{u32 a=edx,b=M32(edi,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x4u,0);
if((fa>fb)){edx=M32(edi,20);}
M32(ebp-0x14u,0)=edx;
M8(ecx,0)=(u8)edx;
M32(ebp-0x10u,0)=0x0u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf69d7;}
L1bf696d:;
esi=eax;

L1bf6970:;
ecx=M32(esi,0);
esi=(esi+4);
edx=M32(esi,0);
{u8 a=M8(ecx,0),b=0x1eu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf698d;}
L1bf697c:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x1bf6985)g_esp=esp;eax=f_1bf5e00(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
goto L1bf6992;
L1bf698d:;
CP(0x1bf6992)g_esp=esp;eax=f_1bf5d60(ecx,edx);esp+=4;
L1bf6992:;
ecx=M32(ebp-0x10u,0);
ecx=ecx+eax;
eax=M8(edi,12);
M32(ebp-0x10u,0)=ecx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1bf69b4;}
L1bf69a3:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1bf69af;}
L1bf69a8:;
eax=eax-0x2u;
M32(ebx,0)=ecx;
goto L1bf69b6;
L1bf69af:;
M16(ebx,0)=(u16)ecx;
goto L1bf69b6;
L1bf69b4:;
M8(ebx,0)=(u8)ecx;
L1bf69b6:;
eax=M8(edi,12);
ebx=ebx+eax;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf6970;}
L1bf69c2:;
esi=M32(ebp-0x8u,0);
goto L1bf69d7;
L1bf69c7:;
eax=M32(edi,16);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1bf69cd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf69f5;}
L1bf69d7:;
ebx=M32(ebp,8);
L1bf69da:;
edi=M32(ebp-0x18u,0);
eax=(edi+16);
M32(edi,404)=eax;
L1bf69e6:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x8u,0)=esi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf6798;}
L1bf69f2:;
eax=M32(ebp-0xcu,0);
L1bf69f5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1bf69fc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x6u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1bf6a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1bf6a20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=edx;
esi=0;
eax=M8(edi,12);
ecx=M32(edi,0);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
edx=M32(ecx,8);
CP(0x1bf6a40)g_esp=esp;eax=f_1be0290(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf6a60;}
L1bf6a47:;
edi=M8(edi,12);
edx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf6a60;}
L1bf6a51:;
ecx=M8(ebp+edx-0x4u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi|ecx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bf6a51;}
L1bf6a60:;
M32(ebx,0)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1bf6a70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf6a70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=edx;
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
edx=(ebp-0x4u);
eax=M32(ebx,28);
ecx=ebx;
M32(ebp-0xcu,0)=eax;
MV(edi,0)=x0;
MV(edi,16)=x0;
M32(edi,0)=ebx;
eax=M32(ebx,8);
M32(edi,4)=eax;
CP(0x1bf6a9f)g_esp=esp;eax=f_1be05f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x4u,0);
eax=(u16)eax;
M32(ebp-0x8u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf6b5f;}
L1bf6ab0:;
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1bf6b7a;}
L1bf6ab9:;
edx=(ebp-0x4u);
ecx=ebx;
CP(0x1bf6ac3)g_esp=esp;eax=f_1be0590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x4u,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)eax);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf6b5f;}
L1bf6ad0:;
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf6b5a;}
L1bf6ada:;
eax=M32(ebp-0x8u,0);
eax=(u16)eax;
M8(edi,12)=(u8)ecx;
ecx=(u8)ecx;
M32(edi,8)=eax;
edx=(eax+1);
eax=M32(edi,4);
edx=edx*ecx;
eax=eax+0x3u;
eax=eax+edx;
edx=edx-ecx;
ecx=ebx;
M32(edi,16)=eax;
CP(0x1bf6b03)g_esp=esp;eax=f_1be0240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(ebp-0x4u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf6b5f;}
L1bf6b0c:;
edx=(ebp-0x4u);
ecx=edi;
CP(0x1bf6b16)g_esp=esp;eax=f_1bf6a20(ecx,edx);esp+=4;ecx=RG(ecx);
esi=M32(ebp-0x4u,0);
edx=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf6b5f;}
L1bf6b1f:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf6b5a;}
L1bf6b23:;
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=ebx;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,20)=edx;
if((fa==fb)){goto L1bf6b48;}
L1bf6b2f:;
eax=(edi+28);
esp-=4;M32(esp,0)=eax;
CP(0x1bf6b38)g_esp=esp;eax=f_1be0370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf6b5f;}
L1bf6b41:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf6b48:;
CP(0x1bf6b4d)g_esp=esp;eax=f_1be0240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf6b5f;}
L1bf6b53:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf6b5a:;
esi=0x8u;
L1bf6b5f:;
eax=M32(edi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf6b73;}
L1bf6b66:;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=eax;
eax=M32(eax,8);
{u32 t=eax;CP(0x1bf6b70)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf6b73:;
M32(edi,24)=0x0u;
L1bf6b7a:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bf6b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1bf6b90:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf6bd7;}
L1bf6b99:;
ecx=M32(esi,28);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf6bbb;}
L1bf6ba4:;
{u32 a=M32(eax,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf6bb4;}
L1bf6baa:;
eax=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf6bb1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf6bb4:;
M32(esi,28)=0x0u;
L1bf6bbb:;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf6bcc;}
L1bf6bc2:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf6bc9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf6bcc:;
x0=(V){0,0,0,0};
MV(esi,0)=x0;
edi=M32(esp,0);esp+=4;
MV(esi,16)=x0;
L1bf6bd7:;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bf6be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf6be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,0);
edi=M32(esi,8);
M32(ebp-0x4u,0)=ecx;
eax=M32(ecx,28);
M32(ebp-0x10u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf6de3;}
L1bf6c00:;
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf6de3;}
L1bf6c0a:;
eax=M8(esi,12);
{u32 a=edi;u32 r=a+1;edi=r;}
edx=edi;
M32(ebp-0x18u,0)=eax;
edx=edx*eax;
eax=0;
esp-=4;M32(esp,0)=ebx;
ebx=0;
M32(ebp-0x8u,0)=ebx;
M32(ebp-0xcu,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bf6d23;}
L1bf6c2a:;
if(((i32)fr==0)){goto L1bf6d1c;}
L1bf6c30:;
{u32 a=edi,b=0x1fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf6c3d;}
L1bf6c38:;
ebx=(eax+10);
goto L1bf6c79;
L1bf6c3d:;
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
edx=(edi*4);
CP(0x1bf6c50)g_esp=esp;eax=f_1be0e90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x8u,0);
esp=esp+0x4u;
M32(ebp-0x14u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf6c76;}
L1bf6c5d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bf6c76;}
L1bf6c61:;
ecx=(edi*4);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1bf6c70)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
esp=esp+0xcu;
L1bf6c76:;
ecx=M32(ebp-0x4u,0);
L1bf6c79:;
M32(esi,24)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf6dbf;}
L1bf6c84:;
edx=M32(esi,4);
edx=edx+0x3u;
CP(0x1bf6c8f)g_esp=esp;eax=f_1be0200(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf6dbf;}
L1bf6c99:;
edi=M32(ebp-0x4u,0);
ecx=edi;
edx=M32(ebp-0xcu,0);
CP(0x1bf6ca6)g_esp=esp;eax=f_1be0390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf6dbf;}
L1bf6cb0:;
eax=M32(edi,32);
edi=M32(ebp-0xcu,0);
ecx=M32(ebp-0x18u,0);
edi=edi+eax;
esi=M32(esi,24);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bf6d9a;}
L1bf6cc7:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bf6d64;}
L1bf6cd0:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bf6d2d;}
L1bf6cd5:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf6dae;}
L1bf6cdd:;

L1bf6ce0:;
ecx=M8(eax,0);
esi=(esi+4);
edx=M8(eax,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
ecx=M8(eax,2);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
ecx=M8(eax,3);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+0x4u;
edx=edx|ecx;
M32(esi-0x4u,0)=edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf6ce0;}
L1bf6d0b:;
ecx=M32(ebp-0x4u,0);
CP(0x1bf6d13)g_esp=esp;eax=f_1be0450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=ebx;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf6d1c:;
eax=0;
goto L1bf6c79;
L1bf6d23:;
ebx=0x6u;
goto L1bf6c79;
L1bf6d2d:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf6dae;}
L1bf6d31:;
ecx=M8(eax,0);
esi=(esi+4);
edx=M8(eax,1);
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
ecx=M8(eax,2);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+0x3u;
edx=edx|ecx;
M32(esi-0x4u,0)=edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf6d31;}
L1bf6d53:;
ecx=M32(ebp-0x4u,0);
CP(0x1bf6d5b)g_esp=esp;eax=f_1be0450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=ebx;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf6d64:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf6dae;}
L1bf6d68:;

L1bf6d70:;
ecx=M8(eax,0);
esi=(esi+4);
edx=M8(eax,1);
eax=eax+0x2u;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx|ecx;
M32(esi-0x4u,0)=edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf6d70;}
L1bf6d89:;
ecx=M32(ebp-0x4u,0);
CP(0x1bf6d91)g_esp=esp;eax=f_1be0450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=ebx;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf6d9a:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf6dae;}
L1bf6d9e:;

L1bf6da0:;
edx=M8(eax,0);
esi=(esi+4);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi-0x4u,0)=edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf6da0;}
L1bf6dae:;
ecx=M32(ebp-0x4u,0);
CP(0x1bf6db6)g_esp=esp;eax=f_1be0450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=ebx;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf6dbf:;
eax=M32(esi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf6dd3;}
L1bf6dc6:;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
eax=M32(eax,8);
{u32 t=eax;CP(0x1bf6dd0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf6dd3:;
eax=ebx;
M32(esi,24)=0x0u;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf6de3:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bf6df0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf6df0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x1cu,0)=edx;
ecx=0;
M32(ebp-0xcu,0)=ecx;
eax=M32(edi,0);
eax=M32(eax,28);
M32(edx,0)=ecx;
M32(ebp-0x18u,0)=eax;
{u32 a=M32(edi,24),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf6e1d;}
L1bf6e10:;
ecx=edi;
CP(0x1bf6e17)g_esp=esp;eax=f_1bf6be0(ecx,0);esp+=4;edx=RG(edx);
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf6e4d;}
L1bf6e1d:;
esp-=4;M32(esp,0)=esi;
esi=M32(edi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf6f88;}
L1bf6e29:;
esp-=4;M32(esp,0)=ebx;
ebx=0;
ecx=0;
{u32 b=0x1u,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x8u,0)=ebx;
M32(ebp-0x14u,0)=ebx;
if(((i32)fr<0)){goto L1bf6e9c;}
L1bf6e3c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf6e92;}
L1bf6e40:;
{u32 a=esi,b=0x1fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1bf6e52;}
L1bf6e48:;
ebx=M32(esp,0);esp+=4;
eax=(ecx+10);
esi=M32(esp,0);esp+=4;
L1bf6e4d:;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf6e52:;
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x18u,0);
edx=(esi*4);
CP(0x1bf6e65)g_esp=esp;eax=f_1be0e90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x14u,0);
esp=esp+0x4u;
M32(ebp-0x8u,0)=ebx;
ecx=eax;
M32(ebp-0x4u,0)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf6ea4;}
L1bf6e77:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bf6ea4;}
L1bf6e7b:;
eax=(esi*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ecx;
CP(0x1bf6e8a)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x4u,0);
esp=esp+0xcu;
goto L1bf6ea4;
L1bf6e92:;
ecx=0;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x4u,0)=ecx;
goto L1bf6eaf;
L1bf6e9c:;
ebx=0x6u;
M32(ebp-0x8u,0)=ebx;
L1bf6ea4:;
M32(ebp-0x10u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf6f7f;}
L1bf6eaf:;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf6edf;}
L1bf6eb6:;
edx=M32(edi,20);
eax=(ebp-0x10u);
edx=edx+M32(edi,8);
ecx=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=eax;
CP(0x1bf6ec8)g_esp=esp;eax=f_1be0e90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=M32(ebp-0x10u,0);
esp=esp+0x4u;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x8u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf6f7f;}
L1bf6edc:;
ecx=M32(ebp-0x4u,0);
L1bf6edf:;
eax=M32(edi,28);
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x10u,0)=eax;
M32(ebp-0x14u,0)=0x0u;
if(!((i32)fr==0)){eax=M32(ebp-0xcu,0);}
eax=eax+edx;
M32(ecx,0)=eax;
{u32 a=M32(edi,8),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=M32(ebp-0x8u,0);
if((ca<cb)){goto L1bf6f71;}
L1bf6f01:;
ebx=0x1u;
L1bf6f06:;
eax=M32(edi,24);
esi=M32(eax+ebx*4,0);
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf6f15;}
L1bf6f11:;
esi=edx;
goto L1bf6f1c;
L1bf6f15:;
{u32 a=esi,b=M32(edi,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){esi=M32(edi,20);}
L1bf6f1c:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf6f2c;}
L1bf6f22:;
eax=M32(ebp-0x10u,0);
eax=eax+esi;
M32(ecx+ebx*4,0)=eax;
goto L1bf6f63;
L1bf6f2c:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x4u,0);
eax=eax+esi;
eax=eax+M32(ebp-0xcu,0);
M32(ecx+ebx*4,0)=eax;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf6f63;}
L1bf6f3e:;
ecx=M32(ecx+ebx*4-0x4u,0);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x10u,0);
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x1bf6f51)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x4u,0);
esp=esp+0xcu;
eax=M32(ecx+ebx*4,0);
M8(eax,0)=0x0u;
{u32 t=(ecx+ebx*4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1bf6f63:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edx=esi;
{u32 a=ebx,b=M32(edi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf6f06;}
L1bf6f6b:;
ebx=M32(ebp-0x8u,0);
esi=M32(ebp,8);
L1bf6f71:;
eax=M32(ebp-0x1cu,0);
M32(eax,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf6f7f;}
L1bf6f7a:;
eax=M32(ebp-0xcu,0);
M32(esi,0)=eax;
L1bf6f7f:;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf6f88:;
esi=M32(esp,0);esp+=4;
eax=ecx;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bf6f90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf6f90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
ebx=ecx;
edx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf70ca;}
L1bf6fa6:;
{u32 a=M32(ebx,8),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf70ca;}
L1bf6faf:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=eax;
edi=0;
eax=M32(ebx,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf701e;}
L1bf6fbe:;
edx=M8(ebx,12);
eax=M32(ebx,4);
ecx=M32(ebp-0x8u,0);
eax=eax+0x3u;
edx=edx*esi;
edx=edx+eax;
CP(0x1bf6fd5)g_esp=esp;eax=f_1be0200(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf707f;}
L1bf6fe0:;
edx=(ebp-0x4u);
ecx=ebx;
CP(0x1bf6fea)g_esp=esp;eax=f_1bf6a20(ecx,edx);esp+=4;ecx=RG(ecx);
edx=M32(ebp-0x4u,0);
ecx=eax;
M32(ebp-0xcu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf707d;}
L1bf6ffa:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf7038;}
L1bf6ffe:;

L1bf7000:;
edx=(ebp-0x4u);
ecx=ebx;
{u32 a=esi;u32 r=a+1;esi=r;}
CP(0x1bf700b)g_esp=esp;eax=f_1bf6a20(ecx,edx);esp+=4;ecx=RG(ecx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf7016;}
L1bf7011:;
{u32 a=esi,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf7000;}
L1bf7016:;
edx=M32(ebp-0x4u,0);
ecx=M32(ebp-0xcu,0);
goto L1bf7038;
L1bf701e:;
ecx=M32(eax+esi*4,0);
eax=(eax+esi*4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf7038;}
L1bf7028:;
edi=M32(eax,4);
eax=(eax+4);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf7038;}
L1bf7033:;
{u32 a=esi,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf7028;}
L1bf7038:;
eax=M32(ebp-0x8u,0);
eax=M32(eax,4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf7053;}
L1bf7043:;
eax=M32(ebp-0x8u,0);
esi=M32(ebx,16);
eax=M32(eax,4);
eax=eax-edi;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf705f;}
L1bf7053:;
eax=M32(ebp-0x8u,0);
esi=M32(ebx,16);
edi=M32(eax,4);
edi=edi-esi;
{u32 a=edi;u32 r=a+1;edi=r;}
L1bf705f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf70af;}
L1bf7063:;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf70af;}
L1bf7067:;
eax=M32(ebp,12);
edi=edi-ecx;
M32(eax,0)=edi;
eax=M32(ebx,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf7086;}
L1bf7075:;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx+eax;
eax=M32(ebp,8);
M32(eax,0)=ecx;
L1bf707d:;
eax=edx;
L1bf707f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1bf7086:;
ebx=M32(ebp-0x8u,0);
edx=(ecx-0x1u);
edx=edx+esi;
ecx=ebx;
CP(0x1bf7095)g_esp=esp;eax=f_1be0200(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf707f;}
L1bf7099:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=ebx;
CP(0x1bf70a5)g_esp=esp;eax=f_1be0370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1bf70af:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
eax=M32(ebp,12);
M32(eax,0)=0x0u;
eax=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1bf70ca:;
esi=M32(esp,0);esp+=4;
eax=0x6u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1bf70e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1bf70e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ecx,20);
ecx=ecx+0x14u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x10u,0)=ecx;
esi=M32(eax,28);
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x1bf7100)g_esp=esp;eax=f_1bf6f90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf7169;}
L1bf710a:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x8u,0);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
edx=(ebx+1);
CP(0x1bf711d)g_esp=esp;eax=f_1be0e90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0xcu,0);
esp=esp+0x4u;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
if((fa!=fb)){goto L1bf713a;}
L1bf712b:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1bf7133)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M8(ebx+esi,0)=0x0u;
L1bf713a:;
eax=M32(ebp-0x10u,0);
{u32 a=M32(eax,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf7160;}
L1bf7143:;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf7160;}
L1bf7149:;
{u32 a=M32(eax,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf7160;}
L1bf714f:;
eax=M32(eax,28);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf7160;}
L1bf7156:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,8);
{u32 t=eax;CP(0x1bf715d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf7160:;
edi=M32(esp,0);esp+=4;
eax=esi;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf7169:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bf7170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf7170:;
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf71ac;}
L1bf7178:;
{u32 a=edx,b=0x186u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf7198;}
L1bf7180:;
edx=edx+0xfffffe79u;
{u32 a=edx,b=M32(ecx,1312);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf71ac;}
L1bf718e:;
eax=M32(ecx,1316);
eax=M32(eax+edx*4,0);
esp+=4;SG(ecx);SG(edx);return eax;
L1bf7198:;
eax=M32(ecx,2956);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf71ac;}
L1bf71a2:;
eax=M32(eax,20);
esp-=4;M32(esp,0)=edx;
{u32 t=eax;CP(0x1bf71a8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
esp+=4;SG(ecx);SG(edx);return eax;
L1bf71ac:;
eax=0;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1bf71b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf71b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x8u,0)=edx;
ecx=(ecx&0xffffff00u)|(u8)(0);
M8(ebp-0x1u,0)=(u8)ecx;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf724e;}
L1bf71cb:;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf7247;}
L1bf71cf:;
eax=edx;
eax=eax-M32(ebx,16);
{u32 a=eax,b=M32(ebx,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf71e1;}
L1bf71d9:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,24));
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bf71e1:;
eax=M32(ebx,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
eax=eax+esi;
esi=esi+0x2u;
M32(ebp-0xcu,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M8(esi-0x2u,0);
eax=M8(esi-0x1u,0);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi|eax;
eax=M32(ebp-0xcu,0);
L1bf7201:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf7228;}
L1bf7205:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
esi=esi+0x3u;
M8(ebp-0x2u,0)=(u8)ecx;
edx=M8(esi-0x2u,0);
ecx=M8(esi-0x1u,0);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|ecx;
{u32 a=M32(ebp-0x8u,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf7232;}
L1bf721f:;
edi=edx;
edx=M32(ebp-0x8u,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf7201;}
L1bf7228:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bf7232:;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x2u,0));
edx=edx-edi;
M32(ebx,16)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,20)=edx;
M8(ebx,24)=(u8)eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bf7247:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1bf724e:;
eax=M32(ebx,8);
ebx=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(M8(edx+eax,0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1bf7260(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf7260:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
esi=edx;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x4u,0)=esi;
eax=0;
M32(ebp-0xcu,0)=ebx;
{u32 a=M32(ebx,16),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf739e;}
L1bf7280:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf7322;}
L1bf7288:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf72f3;}
L1bf728d:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1bf72f3;}
L1bf7296:;
ecx=M32(ebx,8);
edx=edx&0xfffffff0u;
x1=(V){0,0,0,0};
x2=(V){0,0,0,0};
L1bf72a2:;
x0=MV(ecx+eax*2,0);
x1=S_pmaxuw(x1,x0);
x0=MV(ecx+eax*2,16);
eax=eax+0x10u;
x2=S_pmaxuw(x2,x0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf72a2;}
L1bf72bc:;
x1=S_pmaxuw(x1,x2);
x0=x1;
x0=S_psrldq(x0,8);
x1=S_pmaxuw(x1,x0);
x0=x1;
x0=S_psrldq(x0,4);
x1=S_pmaxuw(x1,x0);
x0=x1;
x0=S_psrldq(x0,2);
x1=S_pmaxuw(x1,x0);
ecx=x1[0];
edi=(u16)ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf7322;}
L1bf72f3:;
edx=M32(ebx,8);
ebx=esi;
M32(ebp-0x8u,0)=edx;

L1bf7300:;
edx=M16(edx+eax*2,0);
{u16 a=(u16)edx,b=(u16)edi;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(u16)edi;
esi=edx;
edx=M32(ebp-0x8u,0);
if((fa<=fb)){esi=ecx;}
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(u16)esi;
edi=ecx;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf7300;}
L1bf731c:;
ebx=M32(ebp-0xcu,0);
esi=M32(ebp-0x4u,0);
L1bf7322:;
eax=(u16)edi;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,8);
M32(ebp-0x8u,0)=eax;
edx=(eax*2+2);
M32(ebp-0x4u,0)=0x0u;
CP(0x1bf7342)g_esp=esp;eax=f_1be0e90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x4u,0);
esp=esp+0x4u;
ecx=eax;
M32(ebp-0xcu,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf7369;}
L1bf7351:;
eax=M32(ebp-0x8u,0);
eax=(eax*2+2);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
CP(0x1bf7363)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0xcu;
L1bf7369:;
M32(ebx,12)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf739c;}
L1bf7370:;
edx=(esi-0x1u);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bf7393;}
L1bf7377:;

L1bf7380:;
eax=M32(ebx,8);
ecx=M16(eax+edx*2,0);
eax=M32(ebx,12);
M16(eax+ecx*2,0)=(u16)edx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1bf7380;}
L1bf7393:;
eax=M32(ebp-0x8u,0);
M32(ebx,16)=eax;
M32(ebx,20)=esi;
L1bf739c:;
eax=edi;
L1bf739e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1bf73b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf73b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ecx;
ecx=M32(ebp,16);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,28);
edi=edx;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x8u,0)=eax;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf7600;}
L1bf73dc:;
eax=M32(ebp,12);
eax=eax+ecx;
M32(ebx,4)=eax;
ecx=M32(esi,20);
M32(ebp,16)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf74ad;}
L1bf73f2:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1bf73fa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf74b6;}
L1bf7405:;
eax=M32(ebp,16);
L1bf7408:;
edx=(ebp-0x4u);
M32(esi,8)=eax;
ecx=esi;
CP(0x1bf7415)g_esp=esp;eax=f_1be0590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x4u,0);
eax=(u8)eax;
M32(ebx,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf7529;}
L1bf7425:;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
edx=(esi+2);
esi=M32(ebp-0x8u,0);
ecx=esi;
CP(0x1bf7439)g_esp=esp;eax=f_1be0f50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x10u;
eax=M32(ebp-0x4u,0);
M32(ebx,8)=ecx;
M32(ebp,16)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf76fd;}
L1bf744f:;
edx=0;
M16(ecx,0)=(u16)edx;
ecx=M32(ebx,0);
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bf7579;}
L1bf745e:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bf746c;}
L1bf7463:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf76b3;}
L1bf746c:;
esi=0x1u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf7509;}
L1bf7479:;

L1bf7480:;
ecx=M32(ebp,8);
edx=(ebp-0x4u);
CP(0x1bf748b)g_esp=esp;eax=f_1be05f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=(u16)eax;
if((fa!=fb)){goto L1bf76fd;}
L1bf7498:;
{u32 a=M32(ebx,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(ebp-0x4u);
ecx=M32(ebp,8);
if((fa!=fb)){goto L1bf74bd;}
L1bf74a3:;
CP(0x1bf74a8)g_esp=esp;eax=f_1be05f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=(u16)eax;
goto L1bf74c5;
L1bf74ad:;
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf7408;}
L1bf74b6:;
esi=0x55u;
goto L1bf7529;
L1bf74bd:;
CP(0x1bf74c2)g_esp=esp;eax=f_1be0590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=(u8)eax;
L1bf74c5:;
eax=M32(ebp-0x4u,0);
M32(ebp,16)=eax;
M32(ebp-0xcu,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf76fd;}
L1bf74d6:;
eax=0xffffu;
ecx=edi;
eax=eax-edx;
edx=0xffffu;
edx=edx-ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){edx=M32(ebp-0xcu,0);}
ecx=0;

L1bf74f0:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf7480;}
L1bf74f4:;
eax=M32(ebx,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M16(eax+esi*2,0)=(u16)edi;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=esi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf74f0;}
L1bf7503:;
edi=M32(ebp-0x10u,0);
L1bf7506:;
eax=M32(ebp-0x4u,0);
L1bf7509:;
esi=M32(ebp-0x8u,0);
L1bf750c:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf7522;}
L1bf7512:;
esp-=4;M32(esp,0)=esi;
edx=edi;
ecx=ebx;
CP(0x1bf751c)g_esp=esp;eax=f_1bf7260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp,16)=eax;
L1bf7522:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf7572;}
L1bf7526:;
esi=M32(ebp,16);
L1bf7529:;
eax=M32(ebx,8);
edi=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf753d;}
L1bf7533:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf753a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf753d:;
eax=M32(ebx,12);
M32(ebx,8)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf7555;}
L1bf754b:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf7552)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf7555:;
M32(ebx,12)=0x0u;
eax=esi;
M32(ebx,0)=0x0u;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
L1bf7572:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf7579:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf750c;}
L1bf757d:;
ecx=M32(ebp,8);
edx=(edi*2-0x2u);
CP(0x1bf758c)g_esp=esp;eax=f_1be0390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(ebp,16)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf7529;}
L1bf7595:;
esi=M32(ebp,8);
ecx=0x1u;
M32(ebp-0xcu,0)=ecx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf75f1;}
L1bf75a4:;


L1bf75b0:;
edx=M32(esi,32);
M32(ebp,8)=0x0u;
eax=(edx+1);
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf75dc;}
L1bf75c2:;
ecx=M8(edx,0);
edx=edx+0x2u;
{u32 n=8;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
eax=M8(edx-0x1u,0);
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx|(u16)eax);
eax=(u16)ecx;
ecx=M32(ebp-0xcu,0);
M32(ebp,8)=eax;
L1bf75dc:;
M32(esi,32)=edx;
eax=M32(ebx,8);
edx=M32(ebp,8);
M16(eax+ecx*2,0)=(u16)edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0xcu,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf75b0;}
L1bf75f1:;
ecx=esi;
CP(0x1bf75f8)g_esp=esp;eax=f_1be0450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,16);
goto L1bf7509;
L1bf7600:;
M32(ebx,4)=ecx;
{u32 b=0x0u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bf76ab;}
L1bf760c:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bf7663;}
L1bf7611:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf76b3;}
L1bf761a:;
{u32 a=edi,b=0x57u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf76b3;}
L1bf7623:;
ecx=(ebp-0x4u);
edx=0x2u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
CP(0x1bf7638)g_esp=esp;eax=f_1be0f50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x4u,0);
esp=esp+0x10u;
M32(ebx,8)=eax;
M32(ebp,16)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf7529;}
L1bf764c:;
ecx=(edi+edi);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x2a219f0u;
esp-=4;M32(esp,0)=eax;
CP(0x1bf765b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1bf7506;
L1bf7663:;
{u32 a=edi,b=0xa6u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf76b3;}
L1bf766b:;
ecx=(ebp-0x4u);
edx=0x2u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
CP(0x1bf7680)g_esp=esp;eax=f_1be0f50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x4u,0);
esp=esp+0x10u;
M32(ebx,8)=eax;
M32(ebp,16)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf7529;}
L1bf7694:;
ecx=(edi+edi);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x2a20e00u;
esp-=4;M32(esp,0)=eax;
CP(0x1bf76a3)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1bf7506;
L1bf76ab:;
{u32 a=edi,b=0xe5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf76bd;}
L1bf76b3:;
esi=0x3u;
goto L1bf7529;
L1bf76bd:;
ecx=(ebp-0x4u);
edx=0x2u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
ecx=eax;
CP(0x1bf76d2)g_esp=esp;eax=f_1be0f50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x4u,0);
esp=esp+0x10u;
M32(ebx,8)=eax;
M32(ebp,16)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf7529;}
L1bf76e6:;
ecx=(edi+edi);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x2a20c30u;
esp-=4;M32(esp,0)=eax;
CP(0x1bf76f5)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
goto L1bf7506;
L1bf76fd:;
esi=M32(ebp-0x4u,0);
goto L1bf7529;
}
u32 f_1bf7710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1bf7710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
eax=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
M32(ebp-0xcu,0)=eax;
{u32 a=M32(eax,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=ebx;
if((fa==fb)){goto L1bf7a41;}
L1bf772d:;
eax=(ebx+524);
ecx=0x100u;

L1bf7740:;
edx=0;
eax=(eax+2);
M16(eax-0x202u,0)=(u16)edx;
M16(eax-0x2u,0)=(u16)edx;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf7740;}
L1bf7755:;
ecx=M32(ebp,20);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf79ae;}
L1bf7761:;
esi=M32(ebp,16);
edi=M32(ebp,12);
esi=esi+ecx;
M32(ebx,4)=esi;
eax=M32(edi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf78a4;}
L1bf7777:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf777d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf78ad;}
L1bf7788:;
edx=(ebp-0x4u);
M32(edi,8)=esi;
ecx=edi;
M32(ebp-0x4u,0)=0x0u;
CP(0x1bf779c)g_esp=esp;eax=f_1be0590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(u8)eax;
M32(ebx,0)=eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf79a7;}
L1bf77ac:;
edx=(ebp-0x4u);
ecx=edi;
CP(0x1bf77b6)g_esp=esp;eax=f_1be0590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(u8)eax;
eax=M32(ebp-0x4u,0);
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf79a7;}
L1bf77ca:;
eax=M32(ebx,0);
eax=eax&0x7fu;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1bf78b9;}
L1bf77d8:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf7a41;}
L1bf77e1:;
edi=M32(ebp,8);
esi=(eax+1);
M32(ebx,8)=eax;
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf788f;}
L1bf77f5:;
ecx=M32(ebp,12);
edx=(ebp-0x4u);
CP(0x1bf7800)g_esp=esp;eax=f_1be0590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(u8)eax;
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf79a7;}
L1bf7811:;
ecx=M32(ebp,12);
edx=(ebp-0x4u);
CP(0x1bf781c)g_esp=esp;eax=f_1be0590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
eax=(u8)eax;
M32(ebp-0x8u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf79a4;}
L1bf782d:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf7836;}
L1bf7833:;
M32(ebx,8)=eax;
L1bf7836:;
edx=(eax+esi);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf787d;}
L1bf783d:;
ecx=M32(ebp-0x14u,0);
ecx=ecx+0x6u;
ecx=(ebx+ecx*2);
ebx=M32(ebp-0x14u,0);
ebx=ebx-esi;

L1bf7850:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf7872;}
L1bf7854:;
eax=(ebx+esi);
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf7872;}
L1bf785e:;
eax=M32(ebp-0xcu,0);
M16(ecx,512)=(u16)esi;
eax=M32(eax,8);
eax=(eax&0xffff0000u)|(u16)(M16(eax+esi*2,0));
M16(ecx,0)=(u16)eax;
L1bf7872:;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx+0x2u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf7850;}
L1bf787a:;
ebx=M32(ebp-0x1cu,0);
L1bf787d:;
eax=M32(ebp-0x18u,0);
esi=edx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf77f5;}
L1bf788f:;
{u32 a=M32(ebx,8),b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp,12);
if((fa<=fb)){goto L1bf7919;}
L1bf789b:;
M32(ebx,8)=0x100u;
goto L1bf7919;
L1bf78a4:;
{u32 a=esi,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf7788;}
L1bf78ad:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x55u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf78b9:;
eax=(ecx+1);
edx=ecx;
ecx=edi;
M32(ebx,8)=eax;
CP(0x1bf78c8)g_esp=esp;eax=f_1be0390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x8u,0)=eax;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf79a7;}
L1bf78d6:;
edx=M32(edi,32);
ecx=(eax+1);
eax=M32(ebp-0x10u,0);
edi=M32(ebp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf790f;}
L1bf78e6:;
esi=M8(edx,0);
edx=(edx+1);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1bf790a;}
L1bf78f0:;
eax=M32(ebp-0xcu,0);
M16(ebx+esi*2,524)=(u16)ecx;
eax=M32(eax,8);
eax=(eax&0xffff0000u)|(u16)(M16(eax+ecx*2,0));
M16(ebx+esi*2,12)=(u16)eax;
eax=M32(ebp-0x10u,0);
L1bf790a:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf78e6;}
L1bf790f:;
esi=M32(ebp,12);
ecx=esi;
CP(0x1bf7919)g_esp=esp;eax=f_1be0450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1bf7919:;
{u8 a=M8(ebx,0),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf79a4;}
L1bf7922:;
edx=(ebp-0x4u);
ecx=esi;
CP(0x1bf792c)g_esp=esp;eax=f_1be0590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(u8)eax;
eax=M32(ebp-0x4u,0);
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf79a7;}
L1bf7939:;
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf79a7;}
L1bf793f:;

L1bf7940:;
ecx=M32(ebp,12);
edx=(ebp-0x4u);
CP(0x1bf794b)g_esp=esp;eax=f_1be0590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(u8)eax;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf79a7;}
L1bf7958:;
ecx=M32(ebp,12);
edx=(ebp-0x4u);
CP(0x1bf7963)g_esp=esp;eax=f_1be05f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=(u16)eax;
eax=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf79a7;}
L1bf7970:;
eax=M32(ebp-0x18u,0);
M16(ebx+eax*2,12)=(u16)edx;
eax=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf799e;}
L1bf797e:;
ecx=M32(ebp-0xcu,0);
ecx=M32(ecx,8);
L1bf7984:;
{u16 a=M16(ecx,0),b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf7993;}
L1bf7989:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x2u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf7984;}
L1bf7991:;
goto L1bf799e;
L1bf7993:;
ecx=M32(ebp-0x18u,0);
M16(ebx+ecx*2,524)=(u16)eax;
L1bf799e:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf7940;}
L1bf79a4:;
eax=M32(ebp-0x8u,0);
L1bf79a7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf79ae:;
{u32 b=edx,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1bf79c2;}
L1bf79b2:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf7a41;}
L1bf79bb:;
esi=0x2a20f70u;
goto L1bf79c7;
L1bf79c2:;
esi=0x2a21170u;
L1bf79c7:;
ebx=ebx+0xcu;
ecx=0x80u;
edi=ebx;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(ebp-0x1cu,0);
eax=M32(ebp,12);
edi=M32(ebp-0xcu,0);
ecx=edi;
M32(esi,8)=edx;
{u32 t=M32(eax,28);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,8);
CP(0x1bf79ec)g_esp=esp;eax=f_1bf7260(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf79a7;}
L1bf79f6:;
ecx=0;
L1bf79f8:;
edx=M16(ebx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf7a1f;}
L1bf79ff:;
{u32 a=edx,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf7a1f;}
L1bf7a04:;
eax=M32(edi,12);
eax=M16(eax+edx*2,0);
{u16 a=(u16)eax,b=(u16)eax;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L1bf7a1f;}
L1bf7a10:;
M16(ebx,512)=(u16)eax;
eax=(ecx+1);
M32(esi,8)=eax;
goto L1bf7a2b;
L1bf7a1f:;
eax=0;
M16(ebx,512)=(u16)eax;
M16(ebx,0)=(u16)eax;
L1bf7a2b:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
ebx=ebx+0x2u;
{u32 a=ecx,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf79f8;}
L1bf7a37:;
eax=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1bf7a41:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x3u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bf7a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1bf7a50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1b4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=ecx;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x190u;
eax=(ebp-0x1acu);
edi=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=edi;
ebx=(esi+176);
CP(0x1bf7a83)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(ebp-0x18u,0)=0x1000u;
eax=(ebp-0x1a0u);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=0xb0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x1b0u,0)=eax;
CP(0x1bf7aaf)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp,8);
eax=(ebp-0x8u);
esp=esp+0xcu;
M32(esi,32)=0xff9c0000u;
ecx=edi;
M32(esi,36)=0x320000u;
M32(esi,44)=0x2u;
M32(esi,48)=0x10000u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
M32(esi,60)=0x10000u;
esp-=4;M32(esp,0)=eax;
M32(esi,156)=0x2210u;
M32(esi,0)=0xffffu;
M32(esi,4)=0xffffu;
M32(esi,8)=0xffffu;
M32(esi,12)=0xffffu;
M32(esi,16)=0xffffu;
M32(esi,20)=0xffffu;
M32(esi,128)=0xffffu;
M32(esi,132)=0xffffu;
M32(esi,136)=0xffffu;
M32(esi,172)=0xffffu;
CP(0x1bf7b42)g_esp=esp;eax=f_1bf6f90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf7b64;}
L1bf7b4b:;
eax=M32(ebp-0x8u,0);
ecx=(ebp-0x1b0u);
edx=M32(ebp-0x4u,0);
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
CP(0x1bf7b5f)g_esp=esp;eax=f_1bf6760(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=eax;
L1bf7b64:;
eax=M32(ebp-0xcu,0);
{u32 a=M32(eax,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf7b8d;}
L1bf7b6d:;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf7b8d;}
L1bf7b73:;
{u32 a=M32(eax,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf7b8d;}
L1bf7b79:;
ecx=M32(eax,28);
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf7b8d;}
L1bf7b83:;
esp-=4;M32(esp,0)=eax;
eax=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
{u32 t=eax;CP(0x1bf7b8a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf7b8d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf7cb1;}
L1bf7b95:;
{u32 a=M32(esi,132),b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf7cb1;}
L1bf7ba5:;
{u32 a=M32(esi,116),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf7c60;}
L1bf7bae:;
{u32 a=M32(esi,120),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf7c60;}
L1bf7bb7:;
esp-=4;M32(esp,0)=0x168u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1bf7bc3)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(ebx,200)=0x7u;
edx=0x2000u;
M32(ebx,204)=0x1u;
ecx=(ebp-0x1b0u);
M32(ebx,332)=0xffffffffu;
M32(ebx,340)=0xf5cu;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
M32(ebx,196)=0x27a000u;
esp-=4;M32(esp,0)=ebx;
CP(0x1bf7c0c)g_esp=esp;eax=f_1bf5d20(ecx,edx);esp+=4;
edx=M32(esi,116);
esp=esp+0x8u;
edx=edx+M32(ebp,16);
ecx=M32(ebp,12);
CP(0x1bf7c1d)g_esp=esp;eax=f_1be0200(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf7cb1;}
L1bf7c27:;
edx=M32(esi,120);
ecx=M32(ebp,12);
CP(0x1bf7c32)g_esp=esp;eax=f_1be0390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf7cb1;}
L1bf7c38:;
eax=M32(ebp,12);
ecx=(ebp-0x1b0u);
{u32 t=M32(eax,36);esp-=4;M32(esp,0)=t;}
edx=M32(eax,32);
CP(0x1bf7c4c)g_esp=esp;eax=f_1bf6760(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,12);
esp=esp+0x4u;
edi=eax;
CP(0x1bf7c59)g_esp=esp;eax=f_1be0450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf7cb1;}
L1bf7c5d:;
{u32 t=(ebx),b=0xfeu;M8(t,0)=(u8)(M8(t,0)&b);}
L1bf7c60:;
eax=M32(ebx,348);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf7cb1;}
L1bf7c6a:;
edx=M32(ebp,16);
ebx=M32(ebp,12);
edx=edx+eax;
edx=edx+M32(esi,116);
ecx=ebx;
CP(0x1bf7c7c)g_esp=esp;eax=f_1be0200(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf7cb1;}
L1bf7c82:;
ecx=(esi+536);
edx=ebx;
esp-=4;M32(esp,0)=0x1u;
CP(0x1bf7c91)g_esp=esp;eax=f_1bf6a70(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf7cb1;}
L1bf7c9a:;
esp-=4;M32(esp,0)=eax;
edx=(esi+568);
ecx=(esi+536);
CP(0x1bf7cac)g_esp=esp;eax=f_1bf6df0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edi=eax;
L1bf7cb1:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1bf7cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1bf7cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ebx=edx;
esp-=4;M32(esp,0)=0xb9cu;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0xcu,0)=ecx;
esi=M32(ebx,28);
eax=(edi+8);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x10u,0)=esi;
CP(0x1bf7ce7)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(edi,0)=ebx;
x0=(V){0,0,0,0};
M32(edi,4)=esi;
eax=M32(ebx,8);
edx=0x2a20f4cu;
ecx=ebx;
M32(ebp,12)=eax;
esp-=4;M32(esp,0)=edi;
MV(ebp-0x34u,0)=x0;
MV(ebp-0x24u,0)=x0;
CP(0x1bf7d0d)g_esp=esp;eax=f_1be07d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf80ef;}
L1bf7d1a:;
{u8 a=M8(edi,16),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf80ea;}
L1bf7d24:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,18));
{u8 a=(u8)eax,b=0x4u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf80ea;}
L1bf7d2f:;
{u8 a=M8(edi,19),b=0x4u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf80ea;}
L1bf7d39:;
edx=(u8)eax;
ecx=ebx;
edx=edx-0x4u;
CP(0x1bf7d46)g_esp=esp;eax=f_1be0240(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf80ef;}
L1bf7d50:;
esp-=4;M32(esp,0)=eax;
ecx=(edi+20);
edx=ebx;
CP(0x1bf7d5b)g_esp=esp;eax=f_1bf6a70(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf80ef;}
L1bf7d68:;
ecx=(edi+1208);
edx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1bf7d76)g_esp=esp;eax=f_1bf6a70(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf80ef;}
L1bf7d83:;
esp-=4;M32(esp,0)=0x1u;
edx=ebx;
ecx=(ebp-0x34u);
CP(0x1bf7d8f)g_esp=esp;eax=f_1bf6a70(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf80ef;}
L1bf7d9c:;
ecx=(edi+84);
edx=ebx;
esp-=4;M32(esp,0)=0x1u;
CP(0x1bf7da8)g_esp=esp;eax=f_1bf6a70(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf80ef;}
L1bf7db5:;
eax=(edi+1320);
esp-=4;M32(esp,0)=eax;
edx=(edi+1316);
ecx=(ebp-0x34u);
CP(0x1bf7dca)g_esp=esp;eax=f_1bf6df0(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf80ef;}
L1bf7dd7:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp,8);
M32(edi,1312)=eax;
if((fa==fb)){goto L1bf7e0a;}
L1bf7de9:;
edx=(u16)ecx;
M32(ebp-0x14u,0)=edx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1bf7e02;}
L1bf7df3:;
{u32 a=edx,b=M32(edi,28);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf7e02;}
L1bf7df8:;
esi=0x6u;
goto L1bf80ef;
L1bf7e02:;
eax=M32(edi,28);
M32(edi,8)=eax;
goto L1bf7e19;
L1bf7e0a:;
edx=0;
{u32 a=M32(edi,28),b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x14u,0)=edx;
if((fa>fb)){goto L1bf80e3;}
L1bf7e19:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1bf80ef;}
L1bf7e21:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
ecx=(edi+1324);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
edx=(edi+1208);
CP(0x1bf7e3a)g_esp=esp;eax=f_1bf7a50(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
esp=esp+0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf80ef;}
L1bf7e47:;
edx=M32(edi,1436);
ecx=ebx;
edx=edx+M32(ebp,12);
CP(0x1bf7e57)g_esp=esp;eax=f_1be0200(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf80ef;}
L1bf7e61:;
esp-=4;M32(esp,0)=eax;
ecx=(edi+1176);
edx=ebx;
CP(0x1bf7e6f)g_esp=esp;eax=f_1bf6a70(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf80ef;}
L1bf7e7c:;
{u32 a=M32(edi,1456),b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf8023;}
L1bf7e8c:;
edx=M32(edi,1488);
ecx=ebx;
edx=edx+M32(ebp,12);
CP(0x1bf7e9c)g_esp=esp;eax=f_1be0200(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf80ef;}
L1bf7ea6:;
esp-=4;M32(esp,0)=eax;
edx=ebx;
ecx=(ebp-0x54u);
CP(0x1bf7eb1)g_esp=esp;eax=f_1bf6a70(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
esp=esp+0x4u;
M32(ebp-0x8u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf80ef;}
L1bf7ec1:;
eax=M32(ebp-0x4cu,0);
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1bf8011;}
L1bf7ecf:;
ecx=(ebp-0x8u);
M32(edi,1896)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
edx=0x23cu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1bf7ee9)g_esp=esp;eax=f_1be0f50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x8u,0);
esp=esp+0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf8011;}
L1bf7ef7:;
esi=M32(ebp-0x4cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf7f15;}
L1bf7efe:;
ecx=(edi+1900);
edx=esi;
L1bf7f06:;
M32(ecx,0)=eax;
ecx=(ecx+4);
eax=eax+0x23cu;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf7f06;}
L1bf7f15:;
eax=0;
M32(ebp-0x8u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf7f5b;}
L1bf7f1e:;
ecx=(edi+1900);
M32(ebp-0x10u,0)=ecx;
L1bf7f27:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,0);
edx=(ebp-0x54u);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1bf7f39)g_esp=esp;eax=f_1bf7a50(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
esp=esp+0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf8011;}
L1bf7f46:;
eax=M32(ebp-0x8u,0);
ecx=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x4u;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1bf7f27;}
L1bf7f5b:;
eax=M32(edi,1184);
esi=M32(edi,1492);
esi=esi+M32(ebp,12);
M32(ebp-0x10u,0)=eax;
eax=M32(ebx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf7fb9;}
L1bf7f74:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
{u32 t=eax;CP(0x1bf7f7c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf7fbe;}
L1bf7f83:;
edx=(ebp-0x8u);
M32(ebx,8)=esi;
ecx=ebx;
M32(ebp-0x8u,0)=0x0u;
CP(0x1bf7f97)g_esp=esp;eax=f_1be0590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x8u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf8011;}
L1bf7f9e:;
M8(edi,2924)=(u8)eax;
M32(edi,2944)=esi;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1bf7fea;}
L1bf7fae:;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf7fc5;}
L1bf7fb2:;
esi=0x3u;
goto L1bf8011;
L1bf7fb9:;
{u32 a=esi,b=M32(ebx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1bf7f83;}
L1bf7fbe:;
esi=0x55u;
goto L1bf8011;
L1bf7fc5:;
edx=(ebp-0x8u);
ecx=ebx;
CP(0x1bf7fcf)g_esp=esp;eax=f_1be05f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp-0x8u,0);
eax=(u16)eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf8011;}
L1bf7fd9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf7fe2;}
L1bf7fdd:;
esi=(eax+3);
goto L1bf8011;
L1bf7fe2:;
eax=(eax+eax*2);
eax=eax+0x2u;
goto L1bf7fed;
L1bf7fea:;
eax=M32(ebp-0x10u,0);
L1bf7fed:;
edx=eax;
M32(edi,2936)=eax;
ecx=ebx;
CP(0x1bf7ffc)g_esp=esp;eax=f_1be0390(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf8011;}
L1bf8002:;
eax=M32(ebx,32);
M32(edi,2932)=eax;
M32(ebx,32)=esi;
M32(ebx,36)=esi;
L1bf8011:;
ecx=(ebp-0x54u);
CP(0x1bf8019)g_esp=esp;eax=f_1bf6b90(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf80ef;}
L1bf8021:;
goto L1bf802d;
L1bf8023:;
M32(edi,1896)=0x0u;
L1bf802d:;
{u32 a=M32(edi,1436),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf80e3;}
L1bf803a:;
eax=M32(edi,1184);
edx=(edi+1308);
esp-=4;M32(esp,0)=0x0u;
ecx=(edi+84);
M32(edi,12)=eax;
CP(0x1bf8053)g_esp=esp;eax=f_1bf6df0(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf80ef;}
L1bf8060:;
edx=M32(edi,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf80d1;}
L1bf8067:;
{u32 a=M32(edi,1456),b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf807c;}
L1bf8073:;
M8(ebp-0x10u,0)=0x1u;
{u8 a=M8(ebp,16),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf8080;}
L1bf807c:;
M8(ebp-0x10u,0)=0x0u;
L1bf8080:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=(edi+1152);
{u32 t=M32(edi,1428);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
CP(0x1bf8098)g_esp=esp;eax=f_1bf73b0(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
esp=esp+0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf80ef;}
L1bf80a1:;
{u32 a=M32(edi,1456),b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1bf80d1;}
L1bf80ad:;
{u32 t=M32(edi,1432);esp-=4;M32(esp,0)=t;}
ecx=(edi+116);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=(edi+1152);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
CP(0x1bf80c8)g_esp=esp;eax=f_1bf7710(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
esp=esp+0x10u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1bf80ef;}
L1bf80d1:;
edx=M32(ebp-0x14u,0);
ecx=edi;
CP(0x1bf80db)g_esp=esp;eax=f_1bf70e0(ecx,edx);esp+=4;edx=RG(edx);
M32(edi,1304)=eax;
goto L1bf80ef;
L1bf80e3:;
esi=0x3u;
goto L1bf80ef;
L1bf80ea:;
esi=0x2u;
L1bf80ef:;
eax=M32(ebp-0x34u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8121;}
L1bf80f6:;
ecx=M32(ebp-0x18u,0);
edi=M32(eax,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8110;}
L1bf8100:;
{u32 a=M32(eax,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1bf8110;}
L1bf8106:;
eax=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf810d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf8110:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1bf8121;}
L1bf8117:;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1bf811e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x8u;
L1bf8121:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
