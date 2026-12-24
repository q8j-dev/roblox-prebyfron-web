#include "web.h"
u32 f_1923950(u32,u32);
u32 f_258f3c0(u32,u32);
u32 f_25c68f0(u32,u32);
u32 f_25c6a20(u32,u32);
u32 f_25cb2b0(u32,u32);
u32 f_25cb430(u32,u32);
u32 f_25cb530(u32,u32);
u32 f_25cc470(u32,u32);
u32 f_25d2240(u32,u32);
u32 f_25d2970(u32,u32);
u32 f_25d40d0(u32,u32);
u32 f_25d4110(u32,u32);
u32 f_25d41e0(u32,u32);
u32 f_25d4370(u32,u32);
u32 f_25d5e50(u32,u32);
u32 f_25d5f30(u32,u32);
u32 f_25d6160(u32,u32);
u32 f_25d6990(u32,u32);
u32 f_25d69b0(u32,u32);
u32 f_25d9650(u32,u32);
u32 f_25db4f0(u32,u32);
u32 f_25dd690(u32,u32);
u32 f_25ddd30(u32,u32);
u32 f_25de990(u32,u32);
u32 f_25df9d0(u32,u32);
u32 f_25dfa00(u32,u32);
u32 f_25e5850(u32,u32);
u32 f_25e5a40(u32,u32);
u32 f_25e5a80(u32,u32);
u32 f_25e5e00(u32,u32);
u32 f_25eb460(u32,u32);
u32 f_25eb480(u32,u32);
u32 f_25ebc00(u32,u32);
u32 f_25f5e10(u32,u32);
u32 f_25f5e60(u32,u32);
u32 f_25f7080(u32,u32);
u32 f_25f72b0(u32,u32);
u32 f_25f73d0(u32,u32);
u32 f_25f85c0(u32,u32);
u32 f_25f89a0(u32,u32);
u32 f_25fcac0(u32,u32);
u32 f_2605aa0(u32,u32);
u32 f_2605c20(u32,u32);
u32 f_2608550(u32,u32);
u32 f_2616eb0(u32,u32);
u32 f_2616f40(u32,u32);
u32 f_2616fb0(u32,u32);
u32 f_261f320(u32,u32);
u32 f_2620d40(u32,u32);
u32 f_2620da0(u32,u32);
u32 f_263ea20(u32,u32);
u32 f_263f010(u32,u32);
u32 f_2640130(u32,u32);
u32 f_266a170(u32,u32);
u32 f_266a310(u32,u32);
u32 f_266a370(u32,u32);
u32 f_266a3d0(u32,u32);
u32 f_266a430(u32,u32);
u32 f_266a520(u32,u32);
u32 f_266a870(u32,u32);
u32 f_266b060(u32,u32);
u32 f_266b900(u32,u32);
u32 f_266ba60(u32,u32);
u32 f_266baf0(u32,u32);
u32 f_266bb30(u32,u32);
u32 f_26b02c4(u32,u32);
u32 f_263e580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L263e580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263e590;}
L263e58b:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263e590:;
ecx=M32(ebp,12);
edx=0x28e9c08u;
eax=ecx;
esp-=4;M32(esp,0)=ebx;

L263e5a0:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ebx,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263e5c0;}
L263e5a6:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L263e5bc;}
L263e5aa:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)ebx,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263e5c0;}
L263e5b2:;
eax=eax+0x2u;
edx=edx+0x2u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L263e5a0;}
L263e5bc:;
eax=0;
goto L263e5c5;
L263e5c0:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L263e5c5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263e5fc;}
L263e5c9:;
esp-=4;M32(esp,0)=esi;
CP(0x263e5cf)g_esp=esp;eax=f_25df9d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263e5dc;}
L263e5d8:;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263e5dc:;
eax=M32(ebp,8);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
CP(0x263e5ef)g_esp=esp;eax=f_2605aa0(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263e5fc:;
edx=0x28f2fe8u;
eax=ecx;
L263e603:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ebx,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263e623;}
L263e609:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L263e61f;}
L263e60d:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)ebx,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263e623;}
L263e615:;
eax=eax+0x2u;
edx=edx+0x2u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L263e603;}
L263e61f:;
eax=0;
goto L263e628;
L263e623:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L263e628:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263e63e;}
L263e62c:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x6u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x263e637)g_esp=esp;eax=f_25f73d0(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263e63e:;
eax=0x291f77cu;
L263e643:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)edx,b=M8(eax,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263e663;}
L263e649:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L263e65f;}
L263e64d:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)edx,b=M8(eax,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263e663;}
L263e655:;
ecx=ecx+0x2u;
eax=eax+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L263e643;}
L263e65f:;
eax=0;
goto L263e668;
L263e663:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L263e668:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263e67e;}
L263e66c:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x6u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x263e677)g_esp=esp;eax=f_25f72b0(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263e67e:;
ebx=M32(esp,0);esp+=4;
eax=0xfffffffeu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_263e690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L263e690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x263e6a1)g_esp=esp;eax=f_1923950(0,0);esp+=4;
esp=esp+0x4u;
eax=M32(eax,20);
esp-=4;M32(esp,0)=eax;
CP(0x263e6ad)g_esp=esp;eax=f_2605c20(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_263e6c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L263e6c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,20);
eax=M32(edi,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263e717;}
L263e6d2:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L263e6f8;}
L263e6d7:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L263e6f1;}
L263e6dc:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L263e6ea;}
L263e6e1:;
edi=M32(esp,0);esp+=4;
eax=0xfffffffeu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263e6ea:;
SG(edi);CP(0x263e6ef)g_esp=esp;eax=f_266a3d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L263e6fd;
L263e6f1:;
SG(edi);CP(0x263e6f6)g_esp=esp;eax=f_266a370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L263e6fd;
L263e6f8:;
SG(edi);CP(0x263e6fd)g_esp=esp;eax=f_266a310(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L263e6fd:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x398u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x263e70b)g_esp=esp;eax=f_25c68f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=0x1u;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263e717:;
eax=M32(edi,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263e746;}
L263e71e:;
esp-=4;M32(esp,0)=eax;
CP(0x263e724)g_esp=esp;eax=f_266a430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263e72f;}
L263e72b:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263e72f:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1cu;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x263e73a)g_esp=esp;eax=f_25c68f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=0x1u;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263e746:;
{u32 a=M32(ebx,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if((fa==fb)){goto L263e764;}
L263e74d:;
CP(0x263e752)g_esp=esp;eax=f_25eb480(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263e7c6;}
L263e758:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
CP(0x263e75f)g_esp=esp;eax=f_25fcac0(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
goto L263e766;
L263e764:;
esi=0;
L263e766:;
{u32 a=M32(edi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263e7b2;}
L263e76c:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x263e773)g_esp=esp;eax=f_263f010(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
edi=eax;
CP(0x263e77b)g_esp=esp;eax=f_25eb460(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263e7c6;}
L263e782:;
esp-=4;M32(esp,0)=edi;
CP(0x263e788)g_esp=esp;eax=f_25cb2b0(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=edi;
esi=eax;
SG(edi);CP(0x263e790)g_esp=esp;eax=f_25cb430(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263e7c6;}
L263e797:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x398u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x263e7a5)g_esp=esp;eax=f_25c68f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=0x1u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263e7b2:;
CP(0x263e7b7)g_esp=esp;eax=f_25d5f30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ebx=eax;
esp-=4;M32(esp,0)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263e7cd;}
L263e7be:;
CP(0x263e7c3)g_esp=esp;eax=f_25eb460(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L263e7c6:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263e7cd:;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
SG(ebp);CP(0x263e7d8)g_esp=esp;eax=f_266a170(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp-=4;M32(esp,0)=esi;
edi=eax;
CP(0x263e7e0)g_esp=esp;eax=f_25eb460(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
esp-=4;M32(esp,0)=ebx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263e7fc;}
L263e7e8:;
esp-=4;M32(esp,0)=0x1cu;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x263e7f2)g_esp=esp;eax=f_25c68f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=edi;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263e7fc:;
SG(edi);CP(0x263e801)g_esp=esp;eax=f_25d5e50(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=edi;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_263e810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L263e810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,20);
if((fa!=fb)){goto L263e843;}
L263e820:;
{u32 a=M32(eax,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L263e843;}
L263e826:;
esp-=4;M32(esp,0)=0x194u;
esp-=4;M32(esp,0)=0x291fed4u;
esp-=4;M32(esp,0)=0x6bu;
esp-=4;M32(esp,0)=0x71u;
esp-=4;M32(esp,0)=0x5u;
CP(0x263e83b)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
L263e83e:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263e843:;
eax=M32(eax,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263e855;}
L263e84a:;
esp-=4;M32(esp,0)=eax;
CP(0x263e850)g_esp=esp;eax=f_266a430(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L263e85a;
L263e855:;
CP(0x263e85a)g_esp=esp;eax=f_25d5f30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L263e85a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263e83e;}
L263e85e:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x263e86d)g_esp=esp;eax=f_25c68f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,8);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263e889;}
L263e877:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x263e87e)g_esp=esp;eax=f_25c6a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263e889;}
L263e885:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263e889:;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
CP(0x263e891)g_esp=esp;eax=f_2616fb0(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_263e8a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L263e8a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x8u;
esp=esp-0x8u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,8);
esi=M32(eax,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263e9fb;}
L263e8c0:;
eax=M32(eax,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263e9fb;}
L263e8cb:;
eax=M32(eax,24);
edi=M32(edi,24);
esp-=4;M32(esp,0)=ebx;
ebx=M32(eax,20);
eax=(eax&0xffffff00u)|(u8)(M8(esi,40));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L263e932;}
L263e8dc:;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263e8fd;}
L263e8e4:;
CP(0x263e8e9)g_esp=esp;eax=f_25d6160(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,16);
esp=esp+0x4u;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263e8fd:;
{u32 a=M32(esi,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L263e90c;}
L263e905:;
CP(0x263e90a)g_esp=esp;eax=f_2616f40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L263e911;
L263e90c:;
CP(0x263e911)g_esp=esp;eax=f_2616eb0(0,edx);esp+=4;edx=RG(edx);
L263e911:;
ecx=eax;
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L263e921;}
L263e91a:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263e921:;
eax=M32(ebp,16);
L263e924:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263e932:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L263e9f2;}
L263e93a:;
ecx=M32(esi,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263e9f2;}
L263e945:;
{u32 a=M32(esi,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263e9f2;}
L263e94f:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,16);
if((fa==fb)){goto L263e924;}
L263e958:;
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L263e9f2;}
L263e960:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=0x0u;
CP(0x263e96d)g_esp=esp;eax=f_25d6160(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x1ceu;
esp-=4;M32(esp,0)=0x291fed4u;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=eax;
CP(0x263e980)g_esp=esp;eax=f_25d40d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0x10u;
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263e9d1;}
L263e98a:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x263e992)g_esp=esp;eax=f_2616f40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp-0x4u,0);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L263e9cc;}
L263e99c:;
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
ebx=M32(ebp,16);
{u32 t=M32(esi,56);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
SG(esi);CP(0x263e9b9)g_esp=esp;eax=f_266a520(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x20u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263e9cc;}
L263e9c0:;
eax=M32(esi,60);
M32(ebx,0)=eax;
M32(ebp-0x8u,0)=0x1u;
L263e9cc:;
eax=M32(ebp,8);
goto L263e9d4;
L263e9d1:;
edi=M32(ebp-0x4u,0);
L263e9d4:;
esp-=4;M32(esp,0)=0x1dau;
esp-=4;M32(esp,0)=0x291fed4u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x263e9e5)g_esp=esp;eax=f_25d41e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
eax=M32(ebp-0x8u,0);
esp=esp+0x10u;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263e9f2:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263e9fb:;
esp-=4;M32(esp,0)=0x1acu;
esp-=4;M32(esp,0)=0x291fed4u;
esp-=4;M32(esp,0)=0x6cu;
esp-=4;M32(esp,0)=0x70u;
esp-=4;M32(esp,0)=0x5u;
CP(0x263ea10)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_263ea20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fr=0;
L263ea20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0x35u;
esp-=4;M32(esp,0)=0x291fed4u;
esp-=4;M32(esp,0)=0x40u;
CP(0x263ea31)g_esp=esp;eax=f_25d4370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263ea51;}
L263ea38:;
esp-=4;M32(esp,0)=0x36u;
esp-=4;M32(esp,0)=0x291fed4u;
esp-=4;M32(esp,0)=0x41u;
esp-=4;M32(esp,0)=0x7du;
esp-=4;M32(esp,0)=0x5u;
CP(0x263ea4a)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
L263ea51:;
ecx=M32(ebp,8);
M32(eax,0)=0x800u;
M32(eax,12)=0xffffffffu;
M32(eax,4)=0x2u;
M8(eax,40)=0x1u;
M32(ecx,20)=eax;
eax=eax+0x20u;
M32(ecx,32)=eax;
eax=0x1u;
M32(ecx,36)=0x2u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_263ea90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fr=0;
L263ea90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263eac5;}
L263ea9e:;
esp-=4;M32(esp,0)=0x49u;
esp-=4;M32(esp,0)=0x291fed4u;
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
CP(0x263eaad)g_esp=esp;eax=f_25d4110(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
CP(0x263eab5)g_esp=esp;eax=f_25d9650(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x4bu;
esp-=4;M32(esp,0)=0x291fed4u;
esp-=4;M32(esp,0)=esi;
CP(0x263eac2)g_esp=esp;eax=f_25d4110(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x1cu;
L263eac5:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_263ead0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L263ead0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
CP(0x263eadd)g_esp=esp;eax=f_263ea20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263eae7;}
L263eae4:;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263eae7:;
edi=M32(edi,20);
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,20);
eax=M32(esi,0);
M32(edi,0)=eax;
eax=M32(esi,12);
M32(edi,12)=eax;
eax=M32(esi,4);
M32(edi,4)=eax;
eax=M32(esi,8);
M32(edi,8)=eax;
eax=M32(esi,16);
M32(edi,16)=eax;
eax=M32(esi,20);
M32(edi,20)=eax;
eax=M32(esi,24);
M32(edi,24)=eax;
eax=M32(esi,28);
M32(edi,28)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,40));
M8(edi,40)=(u8)eax;
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
CP(0x263eb2d)g_esp=esp;eax=f_2608550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(edi,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263eb5e;}
L263eb37:;
eax=M32(esi,48);
M32(edi,48)=eax;
eax=M32(esi,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263eb6a;}
L263eb44:;
esp-=4;M32(esp,0)=0x66u;
esp-=4;M32(esp,0)=0x291fed4u;
{u32 t=M32(esi,56);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x263eb54)g_esp=esp;eax=f_25db4f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(edi,52)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263eb64;}
L263eb5e:;
esi=M32(esp,0);esp+=4;
eax=0;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263eb64:;
eax=M32(esi,56);
M32(edi,56)=eax;
L263eb6a:;
eax=M32(esi,60);
M32(edi,60)=eax;
eax=0x1u;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_263eb80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L263eb80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,20);
eax=M32(ebp,12);
{u32 a=eax,b=0x1001u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L263ebbf;}
L263eb94:;
if((fa==fb)){goto L263eba7;}
L263eb96:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L263ed3e;}
L263eb9f:;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263eba7:;
eax=M32(ebp,16);
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L263ed3e;}
L263ebb5:;
M32(esi,0)=eax;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263ebbf:;
eax=eax+0xffffeffeu;
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L263ed3e;}
L263ebcd:;
switch(eax){case 0:goto L263ebfa;case 1:goto L263ec29;case 2:goto L263ebd4;case 3:goto L263ec12;case 4:goto L263ec6d;case 5:goto L263ec95;case 6:goto L263eca3;case 7:goto L263ecb3;case 8:goto L263ecc9;case 9:goto L263ecd9;case 10:goto L263ed07;case 11:goto L263ed15;case 12:goto L263ed2e;case 13:goto L263ec4d;case 14:goto L263ebec;default:BADJMP(0x263ebcd,eax);}
L263ebd4:;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263ed3e;}
L263ebde:;
eax=M32(ebp,16);
M32(esi,12)=eax;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263ebec:;
eax=M32(ebp,16);
M32(esi,16)=eax;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263ebfa:;
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L263ed3e;}
L263ec04:;
eax=M32(ebp,16);
M32(esi,4)=eax;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263ec12:;
eax=M32(ebp,16);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L263ed3e;}
L263ec1e:;
M32(esi,8)=eax;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263ec29:;
ecx=M32(ebp,16);
eax=(ecx-0x1u);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L263ed3e;}
L263ec38:;
{u32 a=M32(esi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L263ed3e;}
L263ec42:;
M32(esi,24)=ecx;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263ec4d:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L263ed3e;}
L263ec58:;
{u32 a=M32(esi,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L263ed3e;}
L263ec62:;
M32(esi,28)=eax;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263ec6d:;
eax=M32(ebp,16);
{u32 a=eax,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L263ec7c;}
L263ec75:;
eax=(u32)(i32)(i8)M8(esi,40);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263ec7c:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263ec8a;}
L263ec81:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L263ed3e;}
L263ec8a:;
M8(esi,40)=(u8)eax;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263ec95:;
eax=M32(ebp,20);
M32(esi,48)=eax;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263eca3:;
eax=M32(ebp,20);
ecx=M32(esi,48);
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263ecb3:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L263ed3e;}
L263ecbe:;
M32(esi,60)=eax;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263ecc9:;
eax=M32(ebp,20);
ecx=M32(esi,60);
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263ecd9:;
esp-=4;M32(esp,0)=0xc3u;
esp-=4;M32(esp,0)=0x291fed4u;
{u32 t=M32(esi,52);esp-=4;M32(esp,0)=t;}
CP(0x263eceb)g_esp=esp;eax=f_25d4110(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
eax=M32(ebp,20);
esp=esp+0xcu;
ecx=0;
M32(esi,52)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=0x1u;
if(!((i32)fr==0)){ecx=M32(ebp,16);}
M32(esi,56)=ecx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263ed07:;
ecx=M32(ebp,20);
edx=M32(esi,52);
M32(ecx,0)=edx;
eax=M32(esi,56);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263ed15:;
{u32 t=M32(esi,44);esp-=4;M32(esp,0)=t;}
CP(0x263ed1d)g_esp=esp;eax=f_25d9650(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,20);
esp=esp+0x4u;
M32(esi,44)=eax;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263ed2e:;
eax=M32(ebp,20);
ecx=M32(esi,44);
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263ed3e:;
eax=0xfffffffeu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_263ed90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L263ed90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
ecx=0x291feecu;
eax=edx;
esp-=4;M32(esp,0)=ebx;

L263eda0:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ebx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263edc0;}
L263eda6:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L263edbc;}
L263edaa:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)ebx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263edc0;}
L263edb2:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L263eda0;}
L263edbc:;
eax=0;
goto L263edc5;
L263edc0:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L263edc5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263edeb;}
L263edc9:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x263edd1)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1001u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x1cu;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x263ede5)g_esp=esp;eax=f_25f7080(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263edeb:;
ecx=0x291ff04u;
eax=edx;
L263edf2:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ebx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263ee12;}
L263edf8:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L263ee0e;}
L263edfc:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)ebx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263ee12;}
L263ee04:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L263edf2;}
L263ee0e:;
eax=0;
goto L263ee17;
L263ee12:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L263ee17:;
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263ee3e;}
L263ee1c:;
eax=M32(ebp,8);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esi=M32(eax,20);
SG(ebx);CP(0x263ee2a)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp=esp+0x4u;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L263ee9b;}
L263ee32:;
M32(esi,24)=eax;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263ee3e:;
ecx=0x291ff10u;
eax=edx;
L263ee45:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ebx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263ee65;}
L263ee4b:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L263ee61;}
L263ee4f:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)ebx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263ee65;}
L263ee57:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L263ee45;}
L263ee61:;
eax=0;
goto L263ee6a;
L263ee65:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L263ee6a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263eeb0;}
L263ee6e:;
eax=M32(ebp,8);
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esi=M32(eax,20);
CP(0x263ee7c)g_esp=esp;eax=f_25ddd30(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263eea4;}
L263ee83:;
esp-=4;M32(esp,0)=0xf4u;
esp-=4;M32(esp,0)=0x291fed4u;
esp-=4;M32(esp,0)=0x6eu;
esp-=4;M32(esp,0)=0x78u;
esp-=4;M32(esp,0)=0x5u;
CP(0x263ee98)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
L263ee9b:;
esi=M32(esp,0);esp+=4;
eax=0xfffffffeu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263eea4:;
M32(esi,28)=eax;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263eeb0:;
ecx=0x291ff1cu;
eax=edx;
L263eeb7:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ebx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263eed7;}
L263eebd:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L263eed3;}
L263eec1:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)ebx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263eed7;}
L263eec9:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L263eeb7;}
L263eed3:;
eax=0;
goto L263eedc;
L263eed7:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L263eedc:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263ef03;}
L263eee0:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x263eee8)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1002u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x1cu;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x263eefc)g_esp=esp;eax=f_25f7080(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263ef03:;
ecx=0x291ff34u;
eax=edx;

L263ef10:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ebx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263ef30;}
L263ef16:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L263ef2c;}
L263ef1a:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)ebx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263ef30;}
L263ef22:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L263ef10;}
L263ef2c:;
eax=0;
goto L263ef35;
L263ef30:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L263ef35:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263ef5c;}
L263ef39:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x263ef41)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1004u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x1cu;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x263ef55)g_esp=esp;eax=f_25f7080(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263ef5c:;
ecx=0x291ff50u;
eax=edx;
L263ef63:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ebx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263ef83;}
L263ef69:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L263ef7f;}
L263ef6d:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)ebx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263ef83;}
L263ef75:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L263ef63;}
L263ef7f:;
eax=0;
goto L263ef88;
L263ef83:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L263ef88:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263efaf;}
L263ef8c:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x263ef94)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1005u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x1cu;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x263efa8)g_esp=esp;eax=f_25f7080(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263efaf:;
eax=0x291ff64u;
L263efb4:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)ecx,b=M8(eax,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263efd4;}
L263efba:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L263efd0;}
L263efbe:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)ecx,b=M8(eax,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263efd4;}
L263efc6:;
edx=edx+0x2u;
eax=eax+0x2u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L263efb4;}
L263efd0:;
eax=0;
goto L263efd9;
L263efd4:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L263efd9:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263ee9b;}
L263efe1:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x263efe9)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1010u;
esp-=4;M32(esp,0)=0x400u;
esp-=4;M32(esp,0)=0x1cu;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x263f000)g_esp=esp;eax=f_25f7080(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_263f010(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L263f010:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x4u;
esp=esp-0x4u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=M32(edi,8),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,0);
ebx=M32(edi,12);
M32(ebp,8)=eax;
eax=M32(edi,20);
M32(ebp-0x4u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L263f03e;}
L263f036:;
edi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L263f03e:;
esp-=4;M32(esp,0)=esi;
CP(0x263f044)g_esp=esp;eax=f_25cb530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263f0e1;}
L263f04e:;
ecx=M32(ebp,8);
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L263f069;}
L263f056:;
{u32 a=ecx,b=0x800u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=0xa0u;
eax=0x100u;
if(((i32)fa>=(i32)fb)){ebx=eax;}
L263f069:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263f084;}
L263f070:;
{u32 a=ecx,b=0x800u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L263f07f;}
L263f078:;
CP(0x263f07d)g_esp=esp;eax=f_25d69b0(0,0);esp+=4;
goto L263f084;
L263f07f:;
CP(0x263f084)g_esp=esp;eax=f_25d6990(0,0);esp+=4;
L263f084:;
ecx=M32(edi,8);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L263f0a9;}
L263f08c:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x263f0a4)g_esp=esp;eax=f_266a870(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x28u;
goto L263f0cb;
L263f0a9:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L263f0d8;}
L263f0ae:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x263f0c8)g_esp=esp;eax=f_266b060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x2cu;
L263f0cb:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L263f0d8;}
L263f0cf:;
eax=esi;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L263f0d8:;
esp-=4;M32(esp,0)=esi;
SG(edi);CP(0x263f0de)g_esp=esp;eax=f_25cb430(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L263f0e1:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_263f0f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L263f0f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,20);
eax=M32(eax,8);
edi=M32(eax,24);
eax=M32(ecx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263f11a;}
L263f107:;
esp-=4;M32(esp,0)=eax;
CP(0x263f10d)g_esp=esp;eax=f_25de990(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=M32(ebp,24),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263f11a;}
L263f115:;
eax=0;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263f11a:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
CP(0x263f12e)g_esp=esp;eax=f_2620da0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_263f140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L263f140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,20);
eax=M32(ebp,12);
{u32 a=eax,b=0x1001u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L263f290;}
L263f159:;
if((fa==fb)){goto L263f27b;}
L263f15f:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L263f272;}
L263f169:;
eax=M8(eax+0x263f338u,0);
switch(eax){case 0:goto L263f177;case 1:goto L263f257;case 2:goto L263f31a;case 3:goto L263f246;case 4:goto L263f272;default:BADJMP(0x263f170,eax);}
L263f177:;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
CP(0x263f180)g_esp=esp;eax=f_258f3c0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263f23a;}
L263f18c:;
esp-=4;M32(esp,0)=esi;
CP(0x263f192)g_esp=esp;eax=f_258f3c0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=0x74u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263f23a;}
L263f19e:;
esp-=4;M32(esp,0)=esi;
CP(0x263f1a4)g_esp=esp;eax=f_258f3c0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=0x42u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263f23a;}
L263f1b0:;
esp-=4;M32(esp,0)=esi;
CP(0x263f1b6)g_esp=esp;eax=f_258f3c0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=0x2a3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263f23a;}
L263f1c0:;
esp-=4;M32(esp,0)=esi;
CP(0x263f1c6)g_esp=esp;eax=f_258f3c0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=0x2a0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263f23a;}
L263f1d0:;
esp-=4;M32(esp,0)=esi;
CP(0x263f1d6)g_esp=esp;eax=f_258f3c0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=0x2a1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263f23a;}
L263f1e0:;
esp-=4;M32(esp,0)=esi;
CP(0x263f1e6)g_esp=esp;eax=f_258f3c0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=0x2a2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263f23a;}
L263f1f0:;
esp-=4;M32(esp,0)=esi;
CP(0x263f1f6)g_esp=esp;eax=f_258f3c0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=0x448u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263f23a;}
L263f200:;
esp-=4;M32(esp,0)=esi;
CP(0x263f206)g_esp=esp;eax=f_258f3c0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=0x449u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263f23a;}
L263f210:;
esp-=4;M32(esp,0)=esi;
CP(0x263f216)g_esp=esp;eax=f_258f3c0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=0x44au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263f23a;}
L263f220:;
esp-=4;M32(esp,0)=esi;
CP(0x263f226)g_esp=esp;eax=f_258f3c0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=0x44bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263f23a;}
L263f230:;
esp-=4;M32(esp,0)=0x92u;
goto L263f2d2;
L263f23a:;
M32(edi,20)=esi;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263f246:;
eax=M32(ebp,20);
ecx=M32(edi,20);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263f257:;
esp-=4;M32(esp,0)=0xa3u;
esp-=4;M32(esp,0)=0x291fff4u;
esp-=4;M32(esp,0)=0x96u;
esp-=4;M32(esp,0)=0x78u;
esp-=4;M32(esp,0)=0xau;
CP(0x263f26f)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
L263f272:;
edi=M32(esp,0);esp+=4;
eax=0xfffffffeu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263f27b:;
eax=M32(ebp,16);
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L263f272;}
L263f285:;
M32(edi,0)=eax;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263f290:;
{u32 b=0x1002u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L263f2f7;}
L263f297:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L263f272;}
L263f29c:;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=esi;
CP(0x263f2a5)g_esp=esp;eax=f_258f3c0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263f2eb;}
L263f2ad:;
esp-=4;M32(esp,0)=esi;
CP(0x263f2b3)g_esp=esp;eax=f_258f3c0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=0x2a3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263f2eb;}
L263f2bd:;
esp-=4;M32(esp,0)=esi;
CP(0x263f2c3)g_esp=esp;eax=f_258f3c0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=0x2a0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263f2eb;}
L263f2cd:;
esp-=4;M32(esp,0)=0x80u;
L263f2d2:;
esp-=4;M32(esp,0)=0x291fff4u;
esp-=4;M32(esp,0)=0x6au;
esp-=4;M32(esp,0)=0x78u;
esp-=4;M32(esp,0)=0xau;
CP(0x263f2e2)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263f2eb:;
M32(edi,8)=esi;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263f2f7:;
eax=M32(ebp,16);
{u32 a=eax,b=0xa0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263f317;}
L263f301:;
{u32 a=eax,b=0xe0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263f317;}
L263f308:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263f317;}
L263f30c:;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L263f272;}
L263f317:;
M32(edi,4)=eax;
L263f31a:;
edi=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_263f350(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L263f350:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
edx=0x292000cu;
eax=ecx;
esp-=4;M32(esp,0)=ebx;

L263f360:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ebx,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263f380;}
L263f366:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L263f37c;}
L263f36a:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)ebx,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263f380;}
L263f372:;
eax=eax+0x2u;
edx=edx+0x2u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L263f360;}
L263f37c:;
eax=0;
goto L263f385;
L263f380:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L263f385:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263f3ab;}
L263f389:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x263f391)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1001u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x74u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x263f3a5)g_esp=esp;eax=f_25f7080(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263f3ab:;
edx=0x2920020u;
eax=ecx;
L263f3b2:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ebx,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263f3d2;}
L263f3b8:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L263f3ce;}
L263f3bc:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)ebx,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263f3d2;}
L263f3c4:;
eax=eax+0x2u;
edx=edx+0x2u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L263f3b2;}
L263f3ce:;
eax=0;
goto L263f3d7;
L263f3d2:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L263f3d7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263f3fd;}
L263f3db:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x263f3e3)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1002u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x74u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x263f3f7)g_esp=esp;eax=f_25f7080(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263f3fd:;
eax=0x2920034u;
L263f402:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)edx,b=M8(eax,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263f422;}
L263f408:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L263f41e;}
L263f40c:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)edx,b=M8(eax,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263f422;}
L263f414:;
ecx=ecx+0x2u;
eax=eax+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L263f402;}
L263f41e:;
eax=0;
goto L263f427;
L263f422:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L263f427:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263f471;}
L263f42b:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x263f433)g_esp=esp;eax=f_25dfa00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263f457;}
L263f43a:;
esp-=4;M32(esp,0)=0xbbu;
esp-=4;M32(esp,0)=0x291fff4u;
esp-=4;M32(esp,0)=0x6au;
esp-=4;M32(esp,0)=0x68u;
esp-=4;M32(esp,0)=0xau;
CP(0x263f44f)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263f457:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1003u;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x74u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x263f46b)g_esp=esp;eax=f_25f7080(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263f471:;
eax=0xfffffffeu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_263f480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L263f480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=M32(edi,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(edi,20);
if((fa==fb)){goto L263f4a9;}
L263f492:;
CP(0x263f497)g_esp=esp;eax=f_25eb480(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263f4bf;}
L263f49d:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x263f4a4)g_esp=esp;eax=f_25fcac0(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
goto L263f4ab;
L263f4a9:;
esi=0;
L263f4ab:;
CP(0x263f4b0)g_esp=esp;eax=f_25cb530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp-=4;M32(esp,0)=esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263f4c6;}
L263f4b7:;
CP(0x263f4bc)g_esp=esp;eax=f_25eb460(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L263f4bf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263f4c6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x263f4de)g_esp=esp;eax=f_266a870(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
ebx=eax;
CP(0x263f4e6)g_esp=esp;eax=f_25eb460(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x2cu;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263f502;}
L263f4ee:;
esp-=4;M32(esp,0)=0x74u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x263f4f8)g_esp=esp;eax=f_25c68f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263f502:;
SG(edi);CP(0x263f507)g_esp=esp;eax=f_25cb430(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_263f520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L263f520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=M32(esi,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L263f54a;}
L263f52d:;
esp-=4;M32(esp,0)=0xe5u;
esp-=4;M32(esp,0)=0x291fff4u;
esp-=4;M32(esp,0)=0x6bu;
esp-=4;M32(esp,0)=0x79u;
esp-=4;M32(esp,0)=0xau;
CP(0x263f542)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
L263f545:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263f54a:;
CP(0x263f54f)g_esp=esp;eax=f_25cb530(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263f545;}
L263f553:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x74u;
esp-=4;M32(esp,0)=edi;
CP(0x263f560)g_esp=esp;eax=f_25c68f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x263f569)g_esp=esp;eax=f_25c6a20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263f574;}
L263f570:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263f574:;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
SG(ebp);CP(0x263f57c)g_esp=esp;eax=f_266b900(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_263f590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x6={0,0,0,0};u32 fr=0;
L263f590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0x22u;
esp-=4;M32(esp,0)=0x291fff4u;
esp-=4;M32(esp,0)=0x18u;
CP(0x263f5a1)g_esp=esp;eax=f_25d40d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263f5aa;}
L263f5a8:;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263f5aa:;
ecx=M32(ebp,8);
M32(eax,0)=0x800u;
M32(eax,4)=0xe0u;
M32(eax,8)=0x0u;
M32(eax,20)=0x0u;
M32(ecx,20)=eax;
eax=eax+0xcu;
M32(ecx,32)=eax;
eax=0x1u;
M32(ecx,36)=0x2u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_263f5e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x6={0,0,0,0};u32 fr=0;
L263f5e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0x22u;
esp-=4;M32(esp,0)=0x291fff4u;
esp-=4;M32(esp,0)=0x18u;
CP(0x263f5f1)g_esp=esp;eax=f_25d40d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
edx=eax;
esp=esp+0xcu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263f64b;}
L263f5fa:;
ecx=M32(ebp,8);
eax=(edx+12);
M32(edx,0)=0x800u;
M32(edx,4)=0xe0u;
M32(edx,8)=0x0u;
M32(edx,20)=0x0u;
M32(ecx,32)=eax;
eax=M32(ebp,12);
M32(ecx,20)=edx;
M32(ecx,36)=0x2u;
ecx=M32(eax,20);
eax=M32(ecx,0);
M32(edx,0)=eax;
eax=M32(ecx,4);
M32(edx,4)=eax;
eax=M32(ecx,8);
M32(edx,8)=eax;
eax=M32(ecx,20);
M32(edx,20)=eax;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263f64b:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_263f650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};
L263f650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x44u;
esp-=4;M32(esp,0)=0x291fff4u;
{u32 t=M32(eax,20);esp-=4;M32(esp,0)=t;}
CP(0x263f665)g_esp=esp;eax=f_25d4110(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_263f670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L263f670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,20);
eax=M32(eax,8);
edi=M32(eax,24);
eax=M32(ecx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263f69a;}
L263f687:;
esp-=4;M32(esp,0)=eax;
CP(0x263f68d)g_esp=esp;eax=f_25de990(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=M32(ebp,24),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263f69a;}
L263f695:;
eax=0;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263f69a:;
esp-=4;M32(esp,0)=edi;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
CP(0x263f6af)g_esp=esp;eax=f_2620d40(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L263f6c3;}
L263f6b6:;
ecx=M32(ebp,16);
eax=M32(ebp,8);
M32(ecx,0)=eax;
eax=0x1u;
L263f6c3:;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_263f6d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fr=0;
L263f6d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0x2du;
esp-=4;M32(esp,0)=0x29200ccu;
esp-=4;M32(esp,0)=0x20u;
CP(0x263f6e1)g_esp=esp;eax=f_25d4370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
ecx=eax;
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263f706;}
L263f6ea:;
esp-=4;M32(esp,0)=0x2eu;
esp-=4;M32(esp,0)=0x29200ccu;
esp-=4;M32(esp,0)=0x41u;
esp-=4;M32(esp,0)=0x11au;
esp-=4;M32(esp,0)=0x10u;
CP(0x263f6ff)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263f706:;
eax=M32(ebp,8);
M16(ecx,12)=0x1ffu;
M32(eax,20)=ecx;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_263f720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fr=0;
L263f720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x2du;
esp-=4;M32(esp,0)=0x29200ccu;
esp-=4;M32(esp,0)=0x20u;
CP(0x263f732)g_esp=esp;eax=f_25d4370(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
esi=eax;
esp=esp+0xcu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263f758;}
L263f73b:;
esp-=4;M32(esp,0)=0x2eu;
esp-=4;M32(esp,0)=0x29200ccu;
esp-=4;M32(esp,0)=0x41u;
esp-=4;M32(esp,0)=0x11au;
esp-=4;M32(esp,0)=0x10u;
CP(0x263f750)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263f758:;
eax=M32(ebp,8);
M16(esi,12)=0x1ffu;
esp-=4;M32(esp,0)=edi;
M32(eax,20)=esi;
eax=M32(ebp,12);
edi=M32(eax,20);
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263f780;}
L263f771:;
esp-=4;M32(esp,0)=eax;
CP(0x263f777)g_esp=esp;eax=f_25f5e10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esi,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263f7d0;}
L263f780:;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263f79d;}
L263f78d:;
esp-=4;M32(esp,0)=eax;
CP(0x263f793)g_esp=esp;eax=f_25e5a40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esi,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263f7d0;}
L263f79d:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,13));
M8(esi,13)=(u8)eax;
eax=M32(edi,16);
M32(esi,16)=eax;
eax=M32(edi,28);
M32(esi,28)=eax;
eax=M32(edi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263f7d6;}
L263f7b6:;
esp-=4;M32(esp,0)=0x4fu;
esp-=4;M32(esp,0)=0x29200ccu;
{u32 t=M32(edi,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x263f7c6)g_esp=esp;eax=f_25db4f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
M32(esi,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263f7dd;}
L263f7d0:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263f7d6:;
M32(esi,20)=0x0u;
L263f7dd:;
eax=M32(edi,24);
M32(esi,24)=eax;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_263f7f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fr=0;
L263f7f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=M32(edi,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263f834;}
L263f7ff:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x263f806)g_esp=esp;eax=f_25f5e60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
SG(edi);CP(0x263f80e)g_esp=esp;eax=f_25e5a80(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x5eu;
esp-=4;M32(esp,0)=0x29200ccu;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
CP(0x263f81d)g_esp=esp;eax=f_25d4110(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp-=4;M32(esp,0)=0x5fu;
esp-=4;M32(esp,0)=0x29200ccu;
esp-=4;M32(esp,0)=esi;
CP(0x263f82a)g_esp=esp;eax=f_25d4110(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x20u;
M32(edi,20)=0x0u;
L263f834:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_263f840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L263f840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x4u;
esp=esp-0x4u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ecx=M32(eax,20);
eax=M32(eax,8);
M32(ebp,8)=ecx;
ebx=M32(eax,24);
esp-=4;M32(esp,0)=ebx;
CP(0x263f863)g_esp=esp;eax=f_261f320(0,edx);esp+=4;edx=RG(edx);
ecx=eax;
esp=esp+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L263f873;}
L263f86c:;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263f873:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L263f888;}
L263f879:;
eax=M32(ebp,16);
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263f888:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
{u32 a=M32(esi,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L263f8b0;}
L263f890:;
esp-=4;M32(esp,0)=0x77u;
esp-=4;M32(esp,0)=0x29200ccu;
esp-=4;M32(esp,0)=0x64u;
esp-=4;M32(esp,0)=0xdau;
esp-=4;M32(esp,0)=0x10u;
CP(0x263f8a5)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263f8b0:;
eax=M32(ebp,8);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263f8c5;}
L263f8ba:;
esp-=4;M32(esp,0)=eax;
CP(0x263f8c0)g_esp=esp;eax=f_258f3c0(0,0);esp+=4;
esp=esp+0x4u;
goto L263f8ca;
L263f8c5:;
eax=0x40u;
L263f8ca:;
esp-=4;M32(esp,0)=ebx;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x263f8de)g_esp=esp;eax=f_266ba60(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L263f8ef;}
L263f8e5:;
eax=M32(ebp-0x4u,0);
M32(esi,0)=eax;
eax=0x1u;
L263f8ef:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_263f900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L263f900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,20);
eax=M32(eax,8);
esi=M32(eax,24);
eax=M32(ecx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263f922;}
L263f917:;
esp-=4;M32(esp,0)=eax;
CP(0x263f91d)g_esp=esp;eax=f_258f3c0(0,0);esp+=4;
esp=esp+0x4u;
goto L263f927;
L263f922:;
eax=0x40u;
L263f927:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x263f93a)g_esp=esp;eax=f_266baf0(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_263f940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L263f940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x4u;
esp=esp-0x4u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x4u,0)=0x0u;
esi=M32(edi,20);
{u8 a=M8(esi,13),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L263f977;}
L263f962:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x263f96e)g_esp=esp;eax=f_2640130(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263f977:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,16);
if((fa!=fb)){goto L263f990;}
L263f980:;
ecx=M32(esi,28);
edi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263f990:;
eax=M32(eax,0);
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263f99f;}
L263f997:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263f99f:;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
CP(0x263f9ab)g_esp=esp;eax=f_2640130(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263f997;}
L263f9b2:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0xcdu;
esp-=4;M32(esp,0)=0x29200ccu;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x263f9c5)g_esp=esp;eax=f_25d40d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
ebx=eax;
esp=esp+0xcu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263f9f2;}
L263f9ce:;
esp-=4;M32(esp,0)=0xceu;
esp-=4;M32(esp,0)=0x29200ccu;
esp-=4;M32(esp,0)=0x41u;
esp-=4;M32(esp,0)=0x11bu;
esp-=4;M32(esp,0)=0x10u;
CP(0x263f9e6)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263f9f2:;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x263f9fd)g_esp=esp;eax=f_2640130(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=M32(ebp,8);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263fa31;}
L263fa07:;
{u32 t=M32(esi,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
SG(esi);CP(0x263fa1f)g_esp=esp;eax=f_266bb30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0;
esp=esp+0x1cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=0x1u;
if(!((i32)fr==0)){ecx=edx;}
M32(ebp-0x4u,0)=ecx;
L263fa31:;
esp-=4;M32(esp,0)=0xdau;
esp-=4;M32(esp,0)=0x29200ccu;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x263fa42)g_esp=esp;eax=f_25d41e0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x6=g_x6;
eax=M32(ebp-0x4u,0);
esp=esp+0x10u;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_263fa50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L263fa50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(ecx,20);
{u32 a=eax,b=0x1001u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L263fbac;}
L263fa69:;
if((fa==fb)){goto L263fb62;}
L263fa6f:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L263fcd8;}
L263fa79:;
eax=M8(eax+0x263fd80u,0);
switch(eax){case 0:goto L263fa87;case 1:goto L263fba3;case 2:goto L263fb51;case 3:goto L263fcd8;default:BADJMP(0x263fa80,eax);}
L263fa87:;
edi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
CP(0x263fa90)g_esp=esp;eax=f_258f3c0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263fb45;}
L263fa9c:;
esp-=4;M32(esp,0)=edi;
CP(0x263faa2)g_esp=esp;eax=f_258f3c0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=0x1a0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263fb45;}
L263fab0:;
esp-=4;M32(esp,0)=edi;
CP(0x263fab6)g_esp=esp;eax=f_258f3c0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=0x2a3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263fb45;}
L263fac4:;
esp-=4;M32(esp,0)=edi;
CP(0x263faca)g_esp=esp;eax=f_258f3c0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=0x2a0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263fb45;}
L263fad4:;
esp-=4;M32(esp,0)=edi;
CP(0x263fada)g_esp=esp;eax=f_258f3c0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=0x2a1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263fb45;}
L263fae4:;
esp-=4;M32(esp,0)=edi;
CP(0x263faea)g_esp=esp;eax=f_258f3c0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=0x2a2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263fb45;}
L263faf4:;
esp-=4;M32(esp,0)=edi;
CP(0x263fafa)g_esp=esp;eax=f_258f3c0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=0x448u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263fb45;}
L263fb04:;
esp-=4;M32(esp,0)=edi;
CP(0x263fb0a)g_esp=esp;eax=f_258f3c0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=0x449u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263fb45;}
L263fb14:;
esp-=4;M32(esp,0)=edi;
CP(0x263fb1a)g_esp=esp;eax=f_258f3c0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=0x44au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263fb45;}
L263fb24:;
esp-=4;M32(esp,0)=edi;
CP(0x263fb2a)g_esp=esp;eax=f_258f3c0(0,0);esp+=4;
esp=esp+0x4u;
{u32 a=eax,b=0x44bu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263fb45;}
L263fb34:;
esp-=4;M32(esp,0)=0x14bu;
esp-=4;M32(esp,0)=0x29200ccu;
esp-=4;M32(esp,0)=0x8au;
goto L263fb82;
L263fb45:;
M32(esi,4)=edi;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263fb51:;
eax=M32(ebp,20);
ecx=M32(esi,4);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263fb62:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x263fb6a)g_esp=esp;eax=f_25f85c0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263fb97;}
L263fb73:;
esp-=4;M32(esp,0)=0xe7u;
esp-=4;M32(esp,0)=0x29200ccu;
esp-=4;M32(esp,0)=0x8du;
L263fb82:;
esp-=4;M32(esp,0)=0xc5u;
esp-=4;M32(esp,0)=0x10u;
CP(0x263fb8e)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263fb97:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x263fb9e)g_esp=esp;eax=f_25f5e60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esi,0)=edi;
L263fba3:;
edi=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263fbac:;
eax=eax+0xffffeffeu;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L263fcd8;}
L263fbba:;
switch(eax){case 0:goto L263fbc1;case 1:goto L263fbed;case 2:goto L263fcbe;case 3:goto L263fced;case 4:goto L263fcfc;case 5:goto L263fd0d;case 6:goto L263fd20;case 7:goto L263fd31;case 8:goto L263fd60;default:BADJMP(0x263fbba,eax);}
L263fbc1:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263fbd8;}
L263fbc7:;
esp-=4;M32(esp,0)=0xf0u;
esp-=4;M32(esp,0)=0x29200ccu;
esp-=4;M32(esp,0)=0x8bu;
goto L263fb82;
L263fbd8:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x263fbe1)g_esp=esp;eax=f_25d2970(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263fbed:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
{u32 a=ebx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L263fc1e;}
L263fbf6:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,12));
{u8 a=(u8)eax,b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263fc05;}
L263fbfd:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=(u32)(i32)(i8)(u8)eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263fc05:;
eax=M32(ecx,8);
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
CP(0x263fc10)g_esp=esp;eax=f_25d2240(0,0);esp+=4;
esp=esp+0x4u;
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x1u;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263fc1e:;
eax=(ebx+1);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L263fcb4;}
L263fc2a:;
M8(esi,12)=(u8)ebx;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263fc98;}
L263fc32:;
eax=M32(ecx,8);
edi=M32(eax,24);
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263fcb4;}
L263fc3f:;
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
CP(0x263fc47)g_esp=esp;eax=f_25ebc00(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263fcaa;}
L263fc4e:;
{u32 a=M32(esi,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L263fc68;}
L263fc53:;
esp-=4;M32(esp,0)=edi;
CP(0x263fc59)g_esp=esp;eax=f_25e5a40(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esi,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263fc68;}
L263fc63:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263fc68:;
esp-=4;M32(esp,0)=0x1000u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263fc86;}
L263fc74:;
CP(0x263fc79)g_esp=esp;eax=f_25e5e00(0,0);esp+=4;
esp=esp+0x8u;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263fc86:;
CP(0x263fc8b)g_esp=esp;eax=f_25e5850(0,0);esp+=4;
esp=esp+0x8u;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263fc98:;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
SG(edi);CP(0x263fca0)g_esp=esp;eax=f_25e5a80(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(esi,8)=0x0u;
L263fcaa:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263fcb4:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0xfffffffeu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263fcbe:;
eax=M32(ebp,16);
{u32 a=eax,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L263fcce;}
L263fcc6:;
eax=(u32)(i32)(i8)M8(esi,13);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263fcce:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263fce1;}
L263fcd3:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L263fce1;}
L263fcd8:;
edi=M32(esp,0);esp+=4;
eax=0xfffffffeu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263fce1:;
M8(esi,13)=(u8)eax;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263fced:;
eax=M32(ebp,20);
M32(esi,16)=eax;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263fcfc:;
eax=M32(ebp,20);
ecx=M32(esi,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263fd0d:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L263fcd8;}
L263fd14:;
M32(esi,28)=eax;
eax=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263fd20:;
eax=M32(ebp,20);
ecx=M32(esi,28);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263fd31:;
esp-=4;M32(esp,0)=0x134u;
esp-=4;M32(esp,0)=0x29200ccu;
{u32 t=M32(esi,20);esp-=4;M32(esp,0)=t;}
CP(0x263fd43)g_esp=esp;eax=f_25d4110(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
eax=M32(ebp,20);
esp=esp+0xcu;
ecx=0;
M32(esi,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=0x1u;
if(!((i32)fr==0)){ecx=M32(ebp,16);}
edi=M32(esp,0);esp+=4;
M32(esi,24)=ecx;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263fd60:;
ecx=M32(ebp,20);
edx=M32(esi,20);
edi=M32(esp,0);esp+=4;
M32(ecx,0)=edx;
eax=M32(esi,24);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_263fdc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L263fdc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
edx=0x29200e4u;
eax=ecx;
esp-=4;M32(esp,0)=ebx;

L263fdd0:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ebx,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263fdf0;}
L263fdd6:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L263fdec;}
L263fdda:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)ebx,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263fdf0;}
L263fde2:;
eax=eax+0x2u;
edx=edx+0x2u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L263fdd0;}
L263fdec:;
eax=0;
goto L263fdf5;
L263fdf0:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L263fdf5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263fe66;}
L263fdf9:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
CP(0x263fe03)g_esp=esp;eax=f_25f89a0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263fe48;}
L263fe0a:;
esp-=4;M32(esp,0)=esi;
CP(0x263fe10)g_esp=esp;eax=f_25ddd30(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263fe48;}
L263fe17:;
esp-=4;M32(esp,0)=esi;
CP(0x263fe1d)g_esp=esp;eax=f_25dd690(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263fe48;}
L263fe24:;
esp-=4;M32(esp,0)=0x16du;
esp-=4;M32(esp,0)=0x29200ccu;
esp-=4;M32(esp,0)=0x8du;
esp-=4;M32(esp,0)=0xc6u;
esp-=4;M32(esp,0)=0x10u;
CP(0x263fe3f)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263fe48:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1001u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x198u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x263fe5f)g_esp=esp;eax=f_25f7080(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263fe66:;
edx=0x29200f8u;
eax=ecx;

L263fe70:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ebx,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263fe90;}
L263fe76:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L263fe8c;}
L263fe7a:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)ebx,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263fe90;}
L263fe82:;
eax=eax+0x2u;
edx=edx+0x2u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L263fe70;}
L263fe8c:;
eax=0;
goto L263fe95;
L263fe90:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L263fe95:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263ff28;}
L263fe9d:;
ecx=M32(ebp,16);
edx=0x2920108u;
eax=ecx;
L263fea7:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ebx,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263fec7;}
L263fead:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L263fec3;}
L263feb1:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)ebx,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263fec7;}
L263feb9:;
eax=eax+0x2u;
edx=edx+0x2u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L263fea7;}
L263fec3:;
eax=0;
goto L263fecc;
L263fec7:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L263fecc:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L263ff03;}
L263fed0:;
eax=0x28f2f34u;
L263fed5:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)edx,b=M8(eax,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263fef5;}
L263fedb:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L263fef1;}
L263fedf:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)edx,b=M8(eax,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263fef5;}
L263fee7:;
ecx=ecx+0x2u;
eax=eax+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L263fed5;}
L263fef1:;
eax=0;
goto L263fefa;
L263fef5:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L263fefa:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263ff20;}
L263fefe:;
eax=0x1u;
L263ff03:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1002u;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x198u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x263ff1a)g_esp=esp;eax=f_25f7080(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263ff20:;
eax=0xfffffffeu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263ff28:;
edx=0x2920114u;
eax=ecx;

L263ff30:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ebx,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263ff50;}
L263ff36:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L263ff4c;}
L263ff3a:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)ebx,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263ff50;}
L263ff42:;
eax=eax+0x2u;
edx=edx+0x2u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L263ff30;}
L263ff4c:;
eax=0;
goto L263ff55;
L263ff50:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L263ff55:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263ffab;}
L263ff59:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x263ff61)g_esp=esp;eax=f_25dfa00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263ff8b;}
L263ff68:;
esp-=4;M32(esp,0)=0x17du;
esp-=4;M32(esp,0)=0x29200ccu;
esp-=4;M32(esp,0)=0x97u;
esp-=4;M32(esp,0)=0xc6u;
esp-=4;M32(esp,0)=0x10u;
CP(0x263ff83)g_esp=esp;eax=f_25cc470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x6=g_x6;
esp=esp+0x14u;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263ff8b:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x1005u;
esp-=4;M32(esp,0)=0x400u;
esp-=4;M32(esp,0)=0x198u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x263ffa5)g_esp=esp;eax=f_25f7080(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L263ffab:;
eax=0x2920120u;
L263ffb0:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)edx,b=M8(eax,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263ffd0;}
L263ffb6:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L263ffcc;}
L263ffba:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)edx,b=M8(eax,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L263ffd0;}
L263ffc2:;
ecx=ecx+0x2u;
eax=eax+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L263ffb0;}
L263ffcc:;
eax=0;
goto L263ffd5;
L263ffd0:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L263ffd5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L263ff20;}
L263ffdd:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x263ffe5)g_esp=esp;eax=f_26b02c4(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1003u;
esp-=4;M32(esp,0)=0x400u;
esp-=4;M32(esp,0)=0x198u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x263ffff)g_esp=esp;eax=f_25f7080(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
