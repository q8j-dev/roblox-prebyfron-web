#include "web.h"
u32 f_1ac4010(u32,u32);
u32 f_1ac4110(u32,u32);
u32 f_1ac4210(u32,u32);
u32 f_1ac8f10(u32,u32);
u32 f_1acf770(u32,u32);
u32 f_1acfb90(u32,u32);
u32 f_1ad06b0(u32,u32);
u32 f_1ad0d10(u32,u32);
u32 f_1ad0d70(u32,u32);
u32 f_1ad1250(u32,u32);
u32 f_1ad12a0(u32,u32);
u32 f_1ad1320(u32,u32);
u32 f_1ad2a00(u32,u32);
u32 f_1ad2ad0(u32,u32);
u32 f_1ad2ce0(u32,u32);
u32 f_1ad30a0(u32,u32);
u32 f_1ad53e0(u32,u32);
u32 f_1ad5470(u32,u32);
u32 f_1ad5590(u32,u32);
u32 f_1ad5670(u32,u32);
u32 f_1ad5700(u32,u32);
u32 f_1ad5b90(u32,u32);
u32 f_1ad5d90(u32,u32);
u32 f_1ad5ec0(u32,u32);
u32 f_1ad5f30(u32,u32);
u32 f_1ad5fe0(u32,u32);
u32 f_1ad6190(u32,u32);
u32 f_1ad6860(u32,u32);
u32 f_1ad7550(u32,u32);
u32 f_1ad78f0(u32,u32);
u32 f_1ad8920(u32,u32);
u32 f_1ad8ba0(u32,u32);
u32 f_1adbe30(u32,u32);
u32 f_1adc070(u32,u32);
u32 f_1adc110(u32,u32);
u32 f_1adcdb0(u32,u32);
u32 f_1adcfe0(u32,u32);
u32 f_1add2f0(u32,u32);
u32 f_1add5c0(u32,u32);
u32 f_1addc00(u32,u32);
u32 f_1addd40(u32,u32);
u32 f_1addeb0(u32,u32);
u32 f_1ade080(u32,u32);
u32 f_1ade7d0(u32,u32);
u32 f_1adef70(u32,u32);
u32 f_1adf5a0(u32,u32);
u32 f_1adf990(u32,u32);
u32 f_1adfd70(u32,u32);
u32 f_1ae0450(u32,u32);
u32 f_1ae0610(u32,u32);
u32 f_1ae09e0(u32,u32);
u32 f_1ae1160(u32,u32);
u32 f_1ae59d0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26bece0(u32,u32);
u32 f_26bef80(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26e29b0(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_1ad06b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ad06b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x7cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
edi=ecx;
SG(ebx);SG(esi);SG(edi);CP(0x1ad06c5)g_esp=esp;eax=f_1acf770(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ad09c0;}
L1ad06d0:;
esi=M32(ebp,8);
L1ad06d3:;
ecx=0x44du;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ad09c0;}
L1ad06e1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad06ed;}
L1ad06e5:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad06ed;}
L1ad06e9:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad0722;}
L1ad06ed:;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)M32(edi,12);eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp,16);
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ad0703);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad09c0;}
L1ad070d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad0981;}
L1ad0715:;
ecx=0x44du;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad0981;}
L1ad0722:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ad09c0;}
L1ad072a:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,0));
M8(esp,19)=(u8)eax;
esi=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L1ad0756;}
L1ad0737:;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0x3u;
M32(esp,20)=0x3eau;
esi=esi+0x44eu;
{u32 a=esi,b=0x44eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=ecx;}
goto L1ad0786;
L1ad0756:;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x60u);
{u8 a=(u8)eax,b=0x60u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad0772;}
L1ad075c:;
esi=esi&0x10u;
M32(esp,20)=0x3e9u;
esi=esi|0x4500u;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
goto L1ad0786;
L1ad0772:;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0x3u;
M32(esp,20)=0x3e8u;
esi=esi+0x44du;
L1ad0786:;
edx=M32(edi,12);
ecx=ebx;
CP(0x1ad0790)g_esp=esp;eax=f_1ad12a0(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=M8(esp,19),b=0x4u;u8 r=a&b;(void)r;fr=r;}
ecx=ebx;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,8);
M32(esp,28)=eax;
eax=0x0u;
eax=(eax&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,36)=eax;
eax=(esp+40);
esp-=4;M32(esp,0)=eax;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
eax=(esp+35);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
CP(0x1ad07c7)g_esp=esp;eax=f_1ad1320(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
esp=esp+0x18u;
M32(esp,28)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ad0978;}
L1ad07d8:;
ebx=ebx+M32(esp,36);
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad08c8;}
L1ad07e6:;
eax=M32(ebp,16);
ecx=M32(esp,24);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad0804;}
L1ad07f1:;
{u32 a=M32(esp,20),b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad0804;}
L1ad07fb:;
{u32 a=M32(edi,56),b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad082c;}
L1ad0804:;
eax=0;
M32(ebp,28)=0x0u;
esi=0;
M32(ebp,24)=0x0u;
ecx=edi;
M32(ebp,20)=eax;
M32(ebp,8)=esi;
ebx=0;
SG(ebx);SG(esi);SG(edi);CP(0x1ad0825)g_esp=esp;eax=f_1acf770(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=ebx;
goto L1ad06d3;
L1ad082c:;
edx=M32(edi,72);
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,36)=edx;
M32(esp,28)=eax;
if((fa==fb)){goto L1ad0879;}
L1ad083b:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=0;
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
SG(esi);CP(0x1ad0852)g_esp=esp;eax=f_1ad06b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1ad0867;}
L1ad0859:;
ecx=M32(esp,36);
M32(edi,72)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad0867:;
edx=M32(esp,28);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad09ca;}
L1ad0873:;
ecx=M32(esp,24);
goto L1ad087d;
L1ad0879:;
edx=M32(esp,28);
L1ad087d:;
eax=M32(esp,20);
M32(edi,56)=eax;
eax=M32(esp,32);
M32(edi,48)=eax;
eax=M32(edi,8);
eax=eax*edx;
edx=ebx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
M32(edi,64)=ecx;
ecx=M32(ebp,12);
M32(edi,52)=esi;
eax=(ecx+eax*4);
ecx=edi;
esp-=4;M32(esp,0)=eax;
eax=(u32)(i32)(i16)M16(esp,52);
esp-=4;M32(esp,0)=eax;
CP(0x1ad08b0)g_esp=esp;eax=f_1acfb90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ad09c3;}
L1ad08bb:;
eax=M32(ebp,16);
M32(edi,72)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad08c8:;
edx=M32(esp,24);
eax=ecx;
ecx=M32(ebp,16);
eax=eax*edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad08e4;}
L1ad08d8:;
eax=0xfffffffeu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad08e4:;
eax=M32(esp,20);
M32(edi,56)=eax;
eax=M32(esp,32);
M32(edi,48)=eax;
eax=0;
M32(edi,52)=esi;
esi=0;
M32(edi,64)=edx;
M32(esp,32)=eax;
{u32 a=M32(esp,28),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad0958;}
L1ad0906:;
edx=(u32)(i32)(i16)M16(esp+eax*2,40);
ecx=ecx-esi;
eax=M32(edi,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,12);
eax=eax*esi;
M32(esp,44)=edx;
eax=(ecx+eax*4);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ebx;
CP(0x1ad092b)g_esp=esp;eax=f_1acfb90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ad09c3;}
L1ad0936:;
{u32 a=eax,b=M32(esp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad09de;}
L1ad0940:;
ebx=ebx+M32(esp,36);
esi=esi+eax;
eax=M32(esp,32);
ecx=M32(ebp,16);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,32)=eax;
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad0906;}
L1ad0958:;
ecx=M32(ebp,12);
edx=(edi+76);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
edx=esi;
M32(edi,72)=esi;
CP(0x1ad096c)g_esp=esp;eax=f_1ad0d70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad0978:;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad0981:;
ebx=M32(ebp,16);
esi=0;
L1ad0986:;
ecx=M32(ebp,12);
eax=ebx;
eax=eax-esi;
edx=0;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(edi,8);
eax=eax*esi;
eax=(ecx+eax*4);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x1ad09a5)g_esp=esp;eax=f_1acfb90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ad09c3;}
L1ad09ac:;
esi=esi+eax;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad0986;}
L1ad09b2:;
if((fa!=fb)){goto L1ad09f2;}
L1ad09b4:;
M32(edi,72)=esi;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad09c0:;
eax=eax|0xffffffffu;
L1ad09c3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad09ca:;
esp-=4;M32(esp,0)=0x2b1u;
edx=0x39051c0u;
ecx=0x390509cu;
SG(ebx);SG(esi);SG(edi);CP(0x1ad09de)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad09de);
L1ad09de:;
esp-=4;M32(esp,0)=0x2d4u;
edx=0x39051c0u;
ecx=0x39050d0u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad09f2)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad09f2);
L1ad09f2:;
esp-=4;M32(esp,0)=0x28cu;
edx=0x39051c0u;
ecx=0x3905190u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad0a06)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad0a06);
}
u32 f_1ad0a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ad0a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
eax=edx;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1ad0a32;}
L1ad0a25:;
eax=eax|0xffffffffu;
esp=(ebp-0x10u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ad0a32:;
ebx=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad0a5d;}
L1ad0a39:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad0a5d;}
L1ad0a3d:;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad0a5d;}
L1ad0a43:;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
edx=ebx;
ecx=eax;
CP(0x1ad0a4f)g_esp=esp;eax=f_1ad0d10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad0a70;}
L1ad0a56:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=esi;}
esi=eax;
L1ad0a5d:;
eax=M32(edi,8);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad0a7f;}
L1ad0a65:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad0b1a;}
L1ad0a6e:;
goto L1ad0a7f;
L1ad0a70:;
eax=0xfffffffcu;
esp=(ebp-0x10u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ad0a7f:;
eax=eax*esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp=(esp-eax)&0xfffffff0u;
edx=M32(ebp-0x4u,0);
eax=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=edi;
M32(ebp,16)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(esi);CP(0x1ad0aa4)g_esp=esp;eax=f_1ad06b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
esp=esp+0x1cu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad0b0e;}
L1ad0aad:;
ecx=M32(edi,8);
edx=0;
ecx=ecx*esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad0b0e;}
L1ad0ab9:;
ecx=M32(ebp,12);
x4=v_d(M32(0x3990dacu,0));
x3=v_d(M32(0x3991174u,0));
x2=v_d(M32(0x3990da8u,0));
ebx=M32(ebp,16);

L1ad0ae0:;
x1=v_d(M32(ebx+edx*4,0));
x1=S_mulss(x1,x4);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((da>db)){goto L1ad0af3;}
L1ad0aee:;
x1=x3;
goto L1ad0afb;
L1ad0af3:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1ad0afb;}
L1ad0af8:;
x1=x2;
L1ad0afb:;
eax=S_rr(v_f(x1));
M16(ecx+edx*2,0)=(u16)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(edi,8);
eax=eax*esi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad0ae0;}
L1ad0b0e:;
eax=esi;
esp=(ebp-0x10u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ad0b1a:;
esp-=4;M32(esp,0)=0x32au;
edx=0x39051c0u;
ecx=0x3904e2cu;
SG(ebx);SG(esi);SG(edi);CP(0x1ad0b2e)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad0b2e);
}
u32 f_1ad0b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ad0b30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
eax=eax+0xfffff057u;
esp-=4;M32(esp,0)=edi;
edi=0;
ebx=M32(esi,4);
ecx=M32(esi,0);
ebx=ebx+esi;
ecx=ecx+esi;
{u32 a=eax,b=0x26u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ad0ca8;}
L1ad0b55:;
eax=M8(eax+0x1ad0ce0u,0);
switch(eax){case 0:goto L1ad0b63;case 1:goto L1ad0b91;case 2:goto L1ad0bd8;case 3:goto L1ad0b7a;case 4:goto L1ad0bef;case 5:goto L1ad0c38;case 6:goto L1ad0c52;case 7:goto L1ad0c25;case 8:goto L1ad0c65;case 9:goto L1ad0c83;case 10:goto L1ad0ca8;default:BADJMP(0x1ad0b5c,eax);}
L1ad0b63:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad0c8a;}
L1ad0b6e:;
eax=M32(esi,52);
M32(ecx,0)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad0b7a:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad0c8a;}
L1ad0b85:;
eax=M32(esi,84);
M32(ecx,0)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad0b91:;
x0=(V){0,0,0,0};
MV(esi,48)=x0;
esp-=4;M32(esp,0)=0xfbcu;
MV(esi,64)=x0;
esp-=4;M32(esp,0)=ecx;
M64(esi,80)=v_lo64(x0);
CP(0x1ad0bac)g_esp=esp;eax=f_1adbe30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
ecx=ebx;
CP(0x1ad0bb6)g_esp=esp;eax=f_1ad8ba0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,8);
M32(esi,48)=eax;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)M32(esi,12);eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(esi,64)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad0bd8:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad0c8a;}
L1ad0be3:;
eax=M32(esi,12);
M32(ecx,0)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad0bef:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad0c8a;}
L1ad0bfa:;
{u32 a=M32(esi,60),b=0x3eau;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad0c19;}
L1ad0c03:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0xfc1u;
esp-=4;M32(esp,0)=ecx;
CP(0x1ad0c0f)g_esp=esp;eax=f_1adbe30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
edi=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad0c19:;
eax=M32(esi,36);
M32(edx,0)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad0c25:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad0c8a;}
L1ad0c2c:;
eax=M32(esi,40);
M32(ecx,0)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad0c38:;
ecx=M32(ebp,16);
eax=(ecx+0x8000u);
{u32 a=eax,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ad0c8a;}
L1ad0c48:;
eax=edi;
M32(esi,40)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad0c52:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad0c8a;}
L1ad0c59:;
eax=M32(esi,72);
M32(ecx,0)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad0c65:;
eax=M32(ebp,16);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ad0c8a;}
L1ad0c6d:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xfceu;
esp-=4;M32(esp,0)=ecx;
CP(0x1ad0c79)g_esp=esp;eax=f_1adbe30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
edi=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad0c83:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad0c92;}
L1ad0c8a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad0c92:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xfcfu;
esp-=4;M32(esp,0)=ecx;
CP(0x1ad0c9e)g_esp=esp;eax=f_1adbe30(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
edi=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad0ca8:;
edi=0xfffffffbu;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ad0d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ad0d10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad0d1f;}
L1ad0d19:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad0d1f:;
eax=M8(ecx,0);
{u32 b=0x3u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L1ad0d2c;}
L1ad0d27:;
edi=(eax+1);
goto L1ad0d4c;
L1ad0d2c:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad0d38;}
L1ad0d31:;
edi=0x2u;
goto L1ad0d4c;
L1ad0d38:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad0d45;}
L1ad0d3d:;
eax=0xfffffffcu;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad0d45:;
edi=M8(ecx,1);
edi=edi&0x3fu;
L1ad0d4c:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=esi;
CP(0x1ad0d57)g_esp=esp;eax=f_1ad12a0(ecx,edx);esp+=4;edx=RG(edx);
eax=eax*edi;
ecx=(esi+esi*2);
esi=0xfffffffcu;
edx=eax*0x19u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=esi;}
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ad0d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ad0d70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4u,0)=edi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad1215;}
L1ad0d8e:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad1215;}
L1ad0d97:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad1215;}
L1ad0d9f:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad1215;}
L1ad0da9:;
edx=edx*eax;
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad0e7a;}
L1ad0db6:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ad0e46;}
L1ad0dbf:;
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1ad0dcd;}
L1ad0dc8:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1ad0dcd:;
x2=MV(0x399a180u,0);
esi=edx;
x3=MV(0x399d7d0u,0);
esi=esi-eax;
eax=M32(ebp-0x8u,0);
eax=eax+0x20u;
L1ad0de5:;
x0=MV(eax-0x20u,0);
eax=(eax+64);
ecx=ecx+0x10u;
x1=x2;
x1=S_minps(x1,x0);
x0=x3;
x0=S_maxps(x0,x1);
x1=x2;
MV(eax-0x60u,0)=x0;
x0=MV(eax-0x50u,0);
x1=S_minps(x1,x0);
x0=x3;
x0=S_maxps(x0,x1);
x1=x2;
MV(eax-0x50u,0)=x0;
x0=MV(eax-0x40u,0);
x1=S_minps(x1,x0);
x0=x3;
x0=S_maxps(x0,x1);
x1=x2;
MV(eax-0x40u,0)=x0;
x0=MV(eax-0x30u,0);
x1=S_minps(x1,x0);
x0=x3;
x0=S_maxps(x0,x1);
MV(eax-0x30u,0)=x0;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad0de5;}
L1ad0e3f:;
esi=M32(ebp-0x8u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad0e7a;}
L1ad0e46:;
x2=v_d(M32(0x39905bcu,0));
x1=v_d(M32(0x3991018u,0));

L1ad0e60:;
x0=x2;
x0=S_minss(x0,v_d(M32(esi+ecx*4,0)));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1ad0e70;}
L1ad0e6d:;
x0=x1;
L1ad0e70:;
M32(esi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad0e60;}
L1ad0e7a:;
edx=M32(ebp,12);
x7=(V){0,0,0,0};
eax=M32(ebp,8);
esi=esi-edx;
x6=v_d(M32(0x398fe6cu,0));
x4=v_d(M32(0x3990f4cu,0));
M32(ebp-0x8u,0)=esi;
M32(ebp-0x1cu,0)=eax;

L1ad0ea0:;
x2=v_d(M32(edx,0));
esi=esi+edx;
edx=(eax*4);
ecx=0;
eax=esi;
L1ad0eb1:;
x1=v_d(M32(eax,0));
x0=x1;
x0=S_mulss(x0,x2);
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((da>=db)){goto L1ad0ed4;}
L1ad0ec1:;
x0=S_mulss(x0,x1);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_addss(x0,x1);
M32(eax,0)=x0[0];
eax=eax+edx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad0eb1;}
L1ad0ed4:;
edx=M32(ebp,12);
esi=0;
eax=M32(ebp-0x8u,0);
M32(ebp-0x14u,0)=esi;
x0=v_d(M32(eax+edx,0));
M32(ebp-0x24u,0)=x0[0];

L1ad0ef0:;
ecx=esi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad1007;}
L1ad0efa:;
eax=edi;
eax=eax-esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad0fcc;}
L1ad0f07:;
edx=M32(ebp,8);
eax=esi;
eax=eax*M32(ebp,8);
esi=M32(ebp-0x14u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x20u,0)=edx;
edx=M32(ebp-0x8u,0);
edx=edx+M32(ebp,12);
edi=(edx+eax*4);
eax=(esi+3);
eax=eax*M32(ebp,8);
eax=(edx+eax*4);
M32(ebp-0x18u,0)=eax;
eax=(esi+2);
eax=eax*M32(ebp,8);
esi=(edx+eax*4);
eax=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=esi;
eax=eax*M32(ebp,8);
eax=(edx+eax*4);
edx=M32(ebp-0x20u,0);
M32(ebp-0xcu,0)=eax;
goto L1ad0f53;
L1ad0f50:;
esi=M32(ebp-0x10u,0);
L1ad0f53:;
x0=v_d(M32(edi,0));
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((da>db)){goto L1ad1001;}
L1ad0f60:;
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1ad1001;}
L1ad0f69:;
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((da>db)){goto L1ad11f2;}
L1ad0f76:;
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1ad11f2;}
L1ad0f7f:;
x0=v_d(M32(esi,0));
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((da>db)){goto L1ad11ea;}
L1ad0f8c:;
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1ad11ea;}
L1ad0f95:;
eax=M32(ebp-0x18u,0);
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((da>db)){goto L1ad0ffe;}
L1ad0fa1:;
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1ad0ffe;}
L1ad0fa6:;
{u32 t=(ebp-0xcu),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+edx;
{u32 t=(ebp-0x10u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0x4u;
M32(ebp-0x18u,0)=eax;
edi=edi+edx;
eax=M32(ebp-0x4u,0);
esi=ecx;
eax=eax+0xfffffffdu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0xcu,0);
if(((i32)fa<(i32)fb)){goto L1ad0f50;}
L1ad0fc5:;
edi=M32(ebp-0x4u,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad1004;}
L1ad0fcc:;
esi=M32(ebp,8);
eax=ecx;
edi=M32(ebp-0x4u,0);
eax=eax*esi;
edx=(esi*4);
esi=M32(ebp-0x8u,0);
esi=esi+M32(ebp,12);
eax=(esi+eax*4);
L1ad0fe7:;
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((da>db)){goto L1ad100f;}
L1ad0ff0:;
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1ad1004;}
L1ad0ff5:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+edx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad0fe7;}
L1ad0ffc:;
goto L1ad1004;
L1ad0ffe:;
ecx=ecx+0x3u;
L1ad1001:;
edi=M32(ebp-0x4u,0);
L1ad1004:;
edx=M32(ebp,12);
L1ad1007:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad11f8;}
L1ad100f:;
edi=M32(ebp-0x8u,0);
eax=ecx;
eax=eax*M32(ebp,8);
esi=ecx;
edi=edi+M32(ebp,12);
x5=v_d(M32(edi+eax*4,0));
edi=(edi+eax*4);
edx=M32(ebp,8);
x2=x5;
x2=S_andps(x2,MV(0x399a940u,0));
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x18u,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad1076;}
L1ad103f:;
esi=M32(ebp-0x8u,0);
eax=(ecx*4-0x4u);
eax=eax*M32(ebp,8);
{u32 a=edx;u32 r=0-a;edx=r;}
esi=esi+M32(ebp,12);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+esi;
esi=ecx;

L1ad1060:;
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,0)));
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((!(da>=db))){goto L1ad1073;}
L1ad106c:;
{u32 a=esi;u32 r=a-1;esi=r;}
eax=eax+edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1ad1060;}
L1ad1073:;
M32(ebp-0x10u,0)=esi;
L1ad1076:;
{u32 a=ecx,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad10c9;}
L1ad107b:;
esi=M32(ebp-0xcu,0);

L1ad1080:;
x1=v_d(M32(edi,0));
eax=esi;
x0=x1;
edx=ecx;
x0=S_mulss(x0,x5);
x3=x2;
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((!(da>=db))){goto L1ad10c6;}
L1ad1097:;
x1=S_andps(x1,MV(0x399a940u,0));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1ad10a6;}
L1ad10a3:;
x2=x1;
L1ad10a6:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0xcu,0)=esi;
esi=M32(ebp,8);
ecx=(esi*4);
esi=M32(ebp-0xcu,0);
edi=edi+ecx;
ecx=eax;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((!(da>db))){ecx=edx;}
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad1080;}
L1ad10c6:;
esi=M32(ebp-0x10u,0);
L1ad10c9:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad10e7;}
L1ad10cd:;
edx=M32(ebp,12);
x0=x5;
eax=M32(ebp-0x8u,0);
M32(ebp-0x18u,0)=0x1u;
x0=S_mulss(x0,v_d(M32(eax+edx,0)));
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((da>=db)){goto L1ad10ee;}
L1ad10e7:;
M32(ebp-0x18u,0)=0x0u;
L1ad10ee:;
{double a=v_f(x5),b=v_f(x7);da=a;db=b;}
x0=x2;
x2=S_mulss(x2,x2);
x0=S_subss(x0,x6);
x0=S_divss(x0,x2);
x3=x0;
x3=S_mulss(x3,v_d(M32(0x398f75cu,0)));
x3=S_addss(x3,x0);
if((!(da>db))){goto L1ad1118;}
L1ad1111:;
x3=S_xorps(x3,MV(0x399a9d0u,0));
L1ad1118:;
edi=M32(ebp-0xcu,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad1161;}
L1ad111f:;
edx=M32(ebp,8);
eax=esi;
eax=eax*edx;
edi=(edx*4);
edx=M32(ebp-0x8u,0);
edx=edx+M32(ebp,12);
eax=(edx+eax*4);
edx=M32(ebp-0xcu,0);
edx=edx-M32(ebp-0x10u,0);

L1ad1140:;
x1=v_d(M32(eax,0));
x0=x1;
x0=S_mulss(x0,x3);
x0=S_mulss(x0,x1);
x0=S_addss(x0,x1);
M32(eax,0)=x0[0];
eax=eax+edi;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad1140;}
L1ad115e:;
edi=M32(ebp-0xcu,0);
L1ad1161:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad11d5;}
L1ad1167:;
edx=M32(ebp,12);
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad11d8;}
L1ad116f:;
eax=M32(ebp-0x8u,0);
x2=v_d(M32(ebp-0x24u,0));
esi=M32(ebp-0x14u,0);
x0=v_d(ecx);
x2=S_subss(x2,v_d(M32(eax+edx,0)));
x0=S_cvtdq2ps(x0,x0);
x5=x2;
x5=S_divss(x5,x0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad11d8;}
L1ad1191:;
eax=M32(ebp,8);
edi=M32(ebp-0x8u,0);
edi=edi+M32(ebp,12);
edx=(eax*4);
eax=esi;
eax=eax*M32(ebp,8);
ecx=ecx-esi;
eax=(edi+eax*4);
edi=M32(ebp-0xcu,0);

L1ad11b0:;
x2=S_subss(x2,x5);
x1=x6;
x0=x2;
x0=S_addss(x0,v_d(M32(eax,0)));
x1=S_minss(x1,x0);
{double a=v_f(x4),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1ad11ca;}
L1ad11c7:;
x1=x4;
L1ad11ca:;
M32(eax,0)=x1[0];
eax=eax+edx;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad11b0;}
L1ad11d5:;
edx=M32(ebp,12);
L1ad11d8:;
{u32 a=edi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
esi=edi;
edi=M32(ebp-0x4u,0);
M32(ebp-0x14u,0)=esi;
if((fa==fb)){goto L1ad11fb;}
L1ad11e5:;
goto L1ad0ef0;
L1ad11ea:;
ecx=ecx+0x2u;
goto L1ad1001;
L1ad11f2:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
goto L1ad1001;
L1ad11f8:;
x3=x7;
L1ad11fb:;
eax=M32(ebp,8);
esi=M32(ebp-0x8u,0);
M32(edx,0)=x3[0];
edx=edx+0x4u;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,12)=edx;
if((fa!=fb)){goto L1ad0ea0;}
L1ad1215:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ad1220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1ad1220:;
{u32 a=ecx,b=0xfcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad1230;}
L1ad1228:;
M8(edx,0)=(u8)ecx;
eax=0x1u;
esp+=4;SG(ecx);return eax;
L1ad1230:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x4u);
M8(edx,0)=(u8)eax;
eax=(u8)eax;
ecx=ecx-eax;
eax=0x2u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M8(edx,1)=(u8)ecx;
esp+=4;SG(ecx);return eax;
}
u32 f_1ad1250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ad1250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad128e;}
L1ad1258:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=0xfcu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ad126e;}
L1ad125e:;
ecx=(u8)eax;
eax=M32(ebp,8);
M16(eax,0)=(u16)ecx;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ad126e:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad128e;}
L1ad1273:;
ecx=M8(ecx,1);
eax=(u8)eax;
{u32 n=2;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=M32(ebp,8);
M16(eax,0)=(u16)ecx;
eax=0x2u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ad128e:;
ecx=M32(ebp,8);
eax=eax|0xffffffffu;
M16(ecx,0)=(u16)eax;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ad12a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ad12a0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L1ad12c3;}
L1ad12a6:;
ecx=(u8)ecx;
eax=0x51eb851fu;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x3u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp+=4;SG(edx);return eax;
L1ad12c3:;
eax=(eax&0xffffff00u)|(u8)((u8)ecx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x60u);
{u8 a=(u8)eax,b=0x60u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad12e2;}
L1ad12cb:;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u8 a=(u8)ecx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ad1315;}
L1ad12d7:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp+=4;SG(edx);return eax;
L1ad12e2:;
ecx=(u8)ecx;
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x3u;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad130c;}
L1ad12f0:;
ecx=edx;
eax=0x10624dd3u;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp+=4;SG(edx);return eax;
L1ad130c:;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
L1ad1315:;
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esp+=4;SG(edx);return eax;
}
u32 f_1ad1320(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 df=0;
L1ad1320:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
{u32 a=M32(ebp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x18u,0)=0x0u;
ebx=edx;
M32(ebp-0x20u,0)=esi;
if((fa==fb)){goto L1ad1678;}
L1ad1340:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ad1678;}
L1ad1348:;
esp-=4;M32(esp,0)=edi;
if(((i32)fr==0)){goto L1ad14aa;}
L1ad134f:;
edx=0xbb80u;
CP(0x1ad1359)g_esp=esp;eax=f_1ad12a0(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x1cu,0)=eax;
{u32 a=ebx;u32 r=a-1;ebx=r;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
edi=ebx;
ecx=(u8)eax;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=ecx&0x3u;
M32(ebp-0x10u,0)=0x0u;
M8(ebp-0x2u,0)=(u8)eax;
M32(ebp-0xcu,0)=edi;
{u32 b=0x0u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ad158f;}
L1ad137e:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ad155f;}
L1ad1387:;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ad151c;}
L1ad1390:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad14aa;}
L1ad1399:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
edx=(u8)eax;
ecx=edx;
M8(ebp-0x1u,0)=(u8)eax;
{u32 b=0x3fu,a=ecx;u32 r=a&b;ecx=r;fr=r;}
M32(ebp-0x10u,0)=edx;
M32(ebp-0x8u,0)=ecx;
if((0||((i32)fr==0))){goto L1ad14aa;}
L1ad13b3:;
eax=ecx;
eax=eax*M32(ebp-0x1cu,0);
{u32 a=eax,b=0x1680u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ad14aa;}
L1ad13c4:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u8 a=M8(ebp-0x1u,0),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1ad13fe;}
L1ad13cb:;
eax=0xfeu;
L1ad13d0:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad14aa;}
L1ad13d8:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)edx,b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=(u8)edx;
if((fa==fb)){ecx=eax;}
eax=eax|0xffffffffu;
{u32 t=(ebp-0x18u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax-ecx;
ebx=ebx+eax;
eax=0xfeu;
{u8 a=(u8)edx,b=0xffu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad13d0;}
L1ad13f8:;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0x10u,0);
L1ad13fe:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ad14aa;}
L1ad1406:;
{u32 n=7;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=~a;edx=r;}
{u32 b=0x1u,a=edx;u32 r=a&b;edx=r;fr=r;}
M32(ebp-0x10u,0)=edx;
if(!((i32)fr==0)){goto L1ad14c7;}
L1ad1417:;
edx=(ecx-0x1u);
eax=0;
edi=ebx;
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0xcu,0)=edi;
edx=M32(ebp,20);
M32(ebp-0x14u,0)=eax;
if(((i32)fr<=0)){goto L1ad159f;}
L1ad1432:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad14b6;}
L1ad1437:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M8(ebp-0x1u,0)=(u8)ecx;
{u8 a=(u8)ecx,b=0xfcu;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ad1454;}
L1ad1441:;
edi=M32(ebp-0x14u,0);
eax=(u8)ecx;
ecx=eax;
M16(edx+edi*2,0)=(u16)eax;
eax=0x1u;
goto L1ad1479;
L1ad1454:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad14b6;}
L1ad1459:;
ecx=M8(esi,1);
eax=M8(ebp-0x1u,0);
edi=M32(ebp-0x14u,0);
{u32 n=2;u16 a=(u16)ecx;u16 r=(u16)((u32)a<<n);ecx=(ecx&0xffff0000u)|(u16)(r);}
ecx=(ecx&0xffff0000u)|(u16)((u16)ecx+(u16)eax);
eax=(u16)ecx;
ecx=eax;
M16(edx+edi*2,0)=(u16)eax;
eax=0x2u;
L1ad1479:;
edi=M32(ebp-0xcu,0);
ebx=ebx-eax;
ecx=(u16)ecx;
M32(ebp-0x1cu,0)=ebx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ad14aa;}
L1ad1488:;
esi=esi+eax;
eax=eax+ecx;
edi=edi-eax;
eax=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=edi;
ecx=edi;
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad1432;}
L1ad149f:;
M32(ebp-0xcu,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1ad159c;}
L1ad14aa:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xfffffffcu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad14b6:;
ecx=ecx|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M16(edx+eax*2,0)=(u16)ecx;
eax=(ecx-0x3u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad14c7:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad15ab;}
L1ad14d1:;
eax=ebx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ad14d4);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=ecx*eax;
M32(ebp-0xcu,0)=eax;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad14aa;}
L1ad14e0:;
ecx=M32(ebp-0x8u,0);
edx=(ecx-0x1u);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad1508;}
L1ad14ea:;
edi=M32(ebp,20);
ecx=edx;
edx=(u16)eax;
eax=edx;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax|edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;cf=((u32)a>>(n-1))&1;}
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
{u32 c=cf?1:0;u32 b=ecx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
rep_stos2(edi,eax,ecx,df);if(df)edi-=ecx*2;else edi+=ecx*2;ecx=0;
ecx=M32(ebp-0x8u,0);
L1ad1505:;
eax=M32(ebp-0xcu,0);
L1ad1508:;
edx=M32(ebp,20);
L1ad150b:;
{u32 a=eax,b=0x4fbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ad14aa;}
L1ad1512:;
M16(edx+ecx*2-0x2u,0)=(u16)eax;
goto L1ad1620;
L1ad151c:;
edi=M32(ebp,20);
edx=ebx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
M32(ebp-0x8u,0)=0x2u;
CP(0x1ad1530)g_esp=esp;eax=f_1ad1250(ecx,edx);esp+=4;
ecx=M16(edi,0);
esp=esp+0x4u;
ebx=ebx-eax;
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto L1ad14aa;}
L1ad1541:;
ecx=(u32)(i32)(i16)(u16)ecx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ad14aa;}
L1ad154c:;
edx=M32(ebp,20);
edi=ebx;
esi=esi+eax;
edi=edi-ecx;
M32(ebp-0xcu,0)=edi;
ecx=0x2u;
goto L1ad159f;
L1ad155f:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x2u;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x10u,0)=0x1u;
if((fa!=fb)){goto L1ad15ab;}
L1ad1574:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1ad14aa;}
L1ad157d:;
eax=ebx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=M32(ebp,20);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(edx,0)=(u16)eax;
goto L1ad150b;
L1ad158f:;
edx=M32(ebp,20);
ecx=0x1u;
M32(ebp-0x8u,0)=ecx;
goto L1ad159f;
L1ad159c:;
ecx=M32(ebp-0x8u,0);
L1ad159f:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad1505;}
L1ad15a9:;
goto L1ad15ae;
L1ad15ab:;
edx=M32(ebp,20);
L1ad15ae:;
ecx=(ecx-0x1u);
eax=(edx+ecx*2);
edx=ebx;
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(ebp-0x1cu,0)=eax;
CP(0x1ad15c1)g_esp=esp;eax=f_1ad1250(ecx,edx);esp+=4;
ecx=M32(ebp-0x1cu,0);
esp=esp+0x4u;
ebx=ebx-eax;
ecx=M16(ecx,0);
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr<0)){goto L1ad14aa;}
L1ad15d5:;
ecx=(u32)(i32)(i16)(u16)ecx;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ad14aa;}
L1ad15e0:;
esi=esi+eax;
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad1613;}
L1ad15e8:;
edi=M32(ebp-0x8u,0);
ecx=ecx*edi;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ad14aa;}
L1ad15f6:;
edx=M32(ebp,20);
ebx=(edi-0x1u);
ecx=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad1623;}
L1ad1602:;
edi=M32(ebp-0x1cu,0);
L1ad1605:;
eax=(eax&0xffff0000u)|(u16)(M16(edi,0));
M16(edx+ecx*2,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad1605;}
L1ad1611:;
goto L1ad1620;
L1ad1613:;
eax=eax+ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ad14aa;}
L1ad161d:;
edx=M32(ebp,20);
L1ad1620:;
edi=M32(ebp-0x8u,0);
L1ad1623:;
ecx=M32(ebp,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad1631;}
L1ad162a:;
eax=esi;
eax=eax-M32(ebp-0x20u,0);
M32(ecx,0)=eax;
L1ad1631:;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad1652;}
L1ad1637:;
ebx=M32(ebp,16);

L1ad1640:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad1647;}
L1ad1644:;
M32(ebx+ecx*4,0)=esi;
L1ad1647:;
eax=(u32)(i32)(i16)M16(edx+ecx*2,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=esi+eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad1640;}
L1ad1652:;
ecx=M32(ebp,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad1663;}
L1ad1659:;
eax=M32(ebp-0x18u,0);
eax=eax-M32(ebp-0x20u,0);
eax=eax+esi;
M32(ecx,0)=eax;
L1ad1663:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad166f;}
L1ad166a:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x2u,0));
M8(eax,0)=(u8)ecx;
L1ad166f:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad1678:;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ad1690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ad1690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x4ef8u;
ebx=ecx;
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
CP(0x1ad16ab)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=ebx;
esi=0;
L1ad16b2:;
edx=M32(ebp-0x4u,0);
ecx=edi;
CP(0x1ad16bc)g_esp=esp;eax=f_1addd40(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad179e;}
L1ad16c4:;
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+0x2750u;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad16b2;}
L1ad16d0:;
ecx=M32(ebp,8);
M32(ebx,20196)=0x1u;
M32(ebx,20192)=0x1u;
M32(ecx,0)=0x1u;
eax=M32(ebx,20196);
M32(ecx,4)=eax;
eax=M32(ebx,4556);
M32(ecx,8)=eax;
eax=M32(ebx,4564);
M32(ecx,12)=eax;
eax=M32(ebx,4568);
M32(ecx,16)=eax;
eax=M32(ebx,4572);
M32(ecx,20)=eax;
eax=M32(ebx,4612);
M32(ecx,24)=eax;
eax=M32(ebx,4608);
M32(ecx,28)=eax;
eax=M32(ebx,4616);
M32(ecx,32)=eax;
eax=M32(ebx,4624);
M32(ecx,36)=eax;
eax=M32(ebx,6088);
M32(ecx,40)=eax;
eax=M32(ebx,6076);
M32(ecx,48)=eax;
eax=M32(ebx,4676);
M32(ecx,52)=eax;
eax=(u32)(i32)(i16)M16(ebx,4576);
eax=eax*0x3e8u;
M32(ecx,72)=eax;
eax=M32(ebx,4536);
M32(ecx,76)=eax;
{u32 a=M32(ebx,4576),b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad1792;}
L1ad177b:;
{u32 a=M32(ebx,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad1792;}
L1ad1781:;
eax=0x1u;
M32(ecx,80)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad1792:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
M32(ecx,80)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad179e:;
esp-=4;M32(esp,0)=0x55u;
edx=0x3905210u;
ecx=0x3904838u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad17af)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad17af);
}
u32 f_1ad17b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1ad17b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x78u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0x44u,0)=0x0u;
ebx=ecx;
M32(ebp-0x4u,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x24u,0)=ebx;
{u32 a=M32(esi,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=0x0u;
if((fa==fb)){goto L1ad17eb;}
L1ad17d7:;
M32(ebx,4664)=0x1u;
M32(ebx,14728)=0x1u;
L1ad17eb:;
ecx=esi;
M32(ebx,15812)=0x0u;
M32(ebx,5748)=0x0u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad1806)g_esp=esp;eax=f_1addeb0(ecx,0);esp+=4;
M32(ebp-0x8u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad2949;}
L1ad1811:;
M32(esi,88)=eax;
eax=M32(esi,4);
{u32 a=eax,b=M32(ebx,20196);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad18ad;}
L1ad1823:;
edx=M32(ebx,5092);
ecx=(ebx+10064);
CP(0x1ad1834)g_esp=esp;eax=f_1addd40(ecx,edx);esp+=4;edx=RG(edx);
M32(ebx,20128)=0x0u;
M32(ebx,20136)=0x0u;
{u32 a=M32(ebx,20192),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=eax;
M32(ebx,20140)=0x0u;
M32(ebx,20144)=0x1u;
M32(ebx,20148)=0x0u;
M32(ebx,20152)=0x1u;
M32(ebx,20156)=0x4000u;
if((fa!=fb)){goto L1ad18ad;}
L1ad1886:;
eax=M32(ebx,0);
esi=(ebx+5776);
edi=(ebx+15840);
M32(ebx,10064)=eax;
ecx=0x4bu;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
ecx=M32(ebx,4);
esi=M32(ebp-0x4u,0);
M32(ebx,10068)=ecx;
L1ad18ad:;
eax=M32(esi,24);
{u32 a=eax,b=M32(ebx,4612);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad18ca;}
L1ad18b8:;
eax=M32(ebx,20196);
M32(ebp-0x28u,0)=0x0u;
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad18d1;}
L1ad18ca:;
M32(ebp-0x28u,0)=0x1u;
L1ad18d1:;
edi=M32(ebp,12);
eax=M32(esi,0);
M32(ebx,20192)=eax;
eax=M32(esi,4);
ecx=edi*0x64u;
M32(ebx,20196)=eax;
esi=M32(esi,8);
M32(ebp-0x40u,0)=0x1u;
M32(ebp-0x38u,0)=edi;
eax=ecx;
M32(ebp-0x20u,0)=0x0u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ad18ff);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=eax;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=edx;
if(((i32)fa<=(i32)fb)){eax=M32(ebp-0x40u,0);}
M32(ebp-0x34u,0)=eax;
eax=M32(ebp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad1a13;}
L1ad191d:;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad295d;}
L1ad1926:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad193a;}
L1ad192b:;
ecx=M32(ebx,4576);
x0=MV(ebx,16);
M32(ebp-0x30u,0)=ecx;
goto L1ad1944;
L1ad193a:;
eax=M32(ebp-0x68u,0);
x0=MV(ebp-0x78u,0);
M32(ebp-0x30u,0)=eax;
L1ad1944:;
edx=M32(ebp-0x4u,0);
edi=0;
MV(ebp-0x64u,0)=x0;
eax=M32(edx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad199f;}
L1ad1954:;
esi=(ebx+16);

L1ad1960:;
edx=M32(esi,5076);
ecx=(esi-0x10u);
CP(0x1ad196e)g_esp=esp;eax=f_1addd40(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=M32(ebp,24),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
M32(ebp-0x8u,0)=ecx;
if((fa!=fb)){goto L1ad1986;}
L1ad1979:;
x0=MV(ebp-0x64u,0);
eax=M32(ebp-0x30u,0);
MV(esi,0)=x0;
M32(esi,16)=eax;
L1ad1986:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad2971;}
L1ad198e:;
edx=M32(ebp-0x4u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x2750u;
eax=M32(edx,4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad1960;}
L1ad199f:;
ecx=M32(edx,24);
M32(ebp-0x44u,0)=ecx;
ecx=M32(edx,36);
M32(ebp-0x48u,0)=ecx;
ecx=0;
M32(edx,24)=0xau;
M32(edx,36)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad19ed;}
L1ad19bf:;
eax=(ebx+4680);

L1ad19d0:;
M32(eax-0xcu,0)=0x0u;
eax=(eax+10064);
M32(eax-0x2750u,0)=0x1u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(edx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad19d0;}
L1ad19ed:;
eax=M32(edx,4);
edi=0;
M32(ebp-0x1cu,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad1c10;}
L1ad19fd:;

L1ad1a00:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad1a41;}
L1ad1a05:;
edx=M32(ebx,4576);
M32(ebp-0x30u,0)=edx;
edx=M32(ebp-0x4u,0);
goto L1ad1a48;
L1ad1a13:;
eax=esi;
eax=eax*edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad2935;}
L1ad1a20:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ad2935;}
L1ad1a28:;
edx=M32(ebp-0x4u,0);
eax=edi*0x3e8u;
ecx=M32(edx,24);
ecx=ecx*esi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ad2985;}
L1ad1a3f:;
goto L1ad19ed;
L1ad1a41:;
M32(ebp-0x30u,0)=0x0u;
L1ad1a48:;
eax=M32(edx,48);
ecx=M32(ebx,20208);
esi=edi*0x2750u;
esi=esi+ebx;
M32(ebp-0x8u,0)=0x0u;
M32(ebp-0x2cu,0)=esi;
{u32 a=M32(esi,4668),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esi,6076)=eax;
eax=M32(edx,52);
M32(esi,4676)=eax;
edx=M32(edx,8);
eax=M32(ebp-0x4u,0);
M32(esi,4556)=edx;
eax=M32(eax,12);
M32(esi,4564)=eax;
eax=M32(ebp-0x4u,0);
eax=M32(eax,16);
M32(esi,4568)=eax;
eax=M32(ebp-0x4u,0);
eax=M32(eax,20);
M32(esi,4572)=eax;
eax=M32(ebp-0x4u,0);
eax=M32(eax,40);
M32(esi,6088)=eax;
eax=M32(ebp-0x4u,0);
eax=M32(eax,0);
M32(esi,5752)=eax;
eax=M32(ebp-0x4u,0);
eax=M32(eax,4);
M32(esi,5756)=eax;
M32(esi,4536)=ecx;
M32(esi,5760)=edi;
if((fa==fb)){goto L1ad1b09;}
L1ad1ad7:;
{u32 a=M32(esi,4680),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad1b09;}
L1ad1ae0:;
{u32 a=edx,b=M32(esi,4560);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad1bb8;}
L1ad1aec:;
edx=M32(esi,4576);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad1bb8;}
L1ad1afa:;
ecx=esi;
CP(0x1ad1b01)g_esp=esp;eax=f_1adcdb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x8u,0)=eax;
goto L1ad1bb8;
L1ad1b09:;
edx=M32(ebp-0x4u,0);
ecx=esi;
CP(0x1ad1b13)g_esp=esp;eax=f_1ae59d0(ecx,edx);esp+=4;
ecx=M32(ebp-0x2cu,0);
esi=eax;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){esi=eax;}
edx=esi;
CP(0x1ad1b27)g_esp=esp;eax=f_1adcdb0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
edx=esi;
eax=M32(ebp-0x4u,0);
esi=M32(ebp-0x2cu,0);
ecx=esi;
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
CP(0x1ad1b3b)g_esp=esp;eax=f_1adcfe0(ecx,edx);esp+=4;
edi=edi+eax;
esp=esp+0x4u;
eax=M32(ebp-0x4u,0);
ecx=esi;
edx=M32(eax,36);
SG(ebx);SG(edi);CP(0x1ad1b4d)g_esp=esp;eax=f_1add2f0(ecx,edx);esp+=4;
edx=M32(esi,6092);
eax=eax+edi;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x4u,0);
ecx=M32(eax,32);
M32(esi,4616)=ecx;
eax=M32(eax,44);
M32(esi,6092)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad1bab;}
L1ad1b71:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad1b81;}
L1ad1b75:;
M32(esi,6096)=0x7u;
goto L1ad1bab;
L1ad1b81:;
eax=(u16)ecx;
eax=eax*0x6666u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*0xffff999au;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx-eax;
eax=0x2u;
ecx=ecx+0x7u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
M32(esi,6096)=eax;
L1ad1bab:;
edi=M32(ebp-0x1cu,0);
M32(esi,4668)=0x1u;
L1ad1bb8:;
eax=M32(ebp-0x8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad2928;}
L1ad1bc3:;
{u32 a=M32(esi,4664),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad1bd0;}
L1ad1bcb:;
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad1bf2;}
L1ad1bd0:;
ecx=0;
{u32 a=M32(ebx,5744),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad1bf2;}
L1ad1bda:;
eax=(esi+4724);
L1ad1be0:;
M32(eax,0)=0x0u;
eax=(eax+4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(ebx,5744);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad1be0;}
L1ad1bf2:;
edx=M32(ebp-0x4u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(esi,6076);
M32(esi,6080)=eax;
M32(ebp-0x1cu,0)=edi;
eax=M32(edx,4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad1a00;}
L1ad1c10:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad1c27;}
L1ad1c15:;
eax=M32(ebx,4576);
{u32 a=eax,b=M32(ebx,14640);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad2999;}
L1ad1c27:;
ecx=M32(ebx,4576);
eax=ecx;
eax=eax*M32(ebp-0x3cu,0);
ecx=ecx*0x3e8u;
esi=(eax+eax*4);
eax=M32(ebx,4556);
esi=esi+esi;
eax=eax*esi;
M32(ebp-0x4cu,0)=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ad1c4b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
eax=eax+eax;
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebp,8);
M32(ebp-0xcu,0)=esp;
M32(ebp-0x14u,0)=eax;

L1ad1c60:;
eax=M32(ebx,4584);
edi=esi;
eax=eax-M32(ebx,5740);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
eax=M32(ebx,4556);
ecx=M32(ebx,4576)*0x3e8u;
eax=eax*edi;
M32(ebp-0x1cu,0)=edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ad1c8a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp-0x4u,0);
esi=eax;
M32(ebp-0x18u,0)=esi;
eax=M32(ecx,0);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad1e7b;}
L1ad1c9f:;
eax=M32(ecx,4);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad1d91;}
L1ad1cab:;
edx=M32(ebx,5748);
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad1cd3;}
L1ad1cb7:;
edi=M32(ebp-0xcu,0);
ebx=M32(ebp-0x14u,0);

L1ad1cc0:;
eax=(eax&0xffff0000u)|(u16)(M16(ebx+ecx*4,0));
M16(edi+ecx*2,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad1cc0;}
L1ad1ccd:;
ebx=M32(ebp-0x24u,0);
edi=M32(ebp-0x1cu,0);
L1ad1cd3:;
{u32 a=M32(ebx,20200),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad1cf9;}
L1ad1cdc:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad1cf9;}
L1ad1ce0:;
esi=(ebx+5776);
ecx=0x4bu;
edi=(ebx+15840);
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(ebp-0x18u,0);
edi=M32(ebp-0x1cu,0);
L1ad1cf9:;
eax=M32(ebx,5740);
ecx=(ebx+5776);
eax=eax+0x9f6u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
edx=(ebx+eax*2);
CP(0x1ad1d16)g_esp=esp;eax=f_1adf5a0(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x8u;
eax=M32(ebx,14640);
eax=eax*M32(ebp-0x3cu,0);
{u32 t=(ebx+5740),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebx,14648);
ecx=ecx-M32(ebx,15804);
edi=(eax+eax*4);
edi=edi+edi;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=ecx;}
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad1d63;}
L1ad1d48:;
edx=M32(ebp-0x14u,0);
ebx=M32(ebp-0xcu,0);
edx=edx+0x2u;
L1ad1d51:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
edx=(edx+4);
M16(ebx+ecx*2,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad1d51;}
L1ad1d60:;
ebx=M32(ebp-0x24u,0);
L1ad1d63:;
eax=M32(ebx,15804);
ecx=(ebx+15840);
eax=eax+0x1d9eu;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
edx=(ebx+eax*2);
CP(0x1ad1d80)g_esp=esp;eax=f_1adf5a0(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x8u;
{u32 t=(ebx+15804),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
goto L1ad1ec5;
L1ad1d91:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad29e9;}
L1ad1d9a:;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad1dd3;}
L1ad1da0:;
edi=M32(ebp-0xcu,0);
ebx=M32(ebp-0x14u,0);

L1ad1db0:;
eax=(u32)(i32)(i16)M16(ebx+edx*4,0);
ecx=(u32)(i32)(i16)M16(ebx+edx*4,2);
ecx=ecx+eax;
eax=ecx;
ecx=ecx&0x1u;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
M16(edi+edx*2,0)=(u16)eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad1db0;}
L1ad1dcd:;
ebx=M32(ebp-0x24u,0);
edi=M32(ebp-0x1cu,0);
L1ad1dd3:;
eax=M32(ebx,5740);
ecx=(ebx+5776);
eax=eax+0x9f6u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
edx=(ebx+eax*2);
CP(0x1ad1df0)g_esp=esp;eax=f_1adf5a0(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esp=esp+0x8u;
{u32 a=M32(ebx,20200),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad1ebf;}
L1ad1e03:;
{u32 a=M32(ebx,5748),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad1ebf;}
L1ad1e10:;
eax=M32(ebx,15804);
ecx=(ebx+15840);
eax=eax+0x1d9eu;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
edx=(ebx+eax*2);
CP(0x1ad1e2d)g_esp=esp;eax=f_1adf5a0(ecx,edx);esp+=4;edx=RG(edx);
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
esi=0;
esp=esp+0x8u;
{u32 a=M32(ebx,4584),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad1e76;}
L1ad1e3d:;

L1ad1e40:;
eax=M32(ebx,5740);
eax=eax+esi;
edx=(ebx+eax*2);
eax=M32(ebx,15804);
eax=eax+esi;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(u32)(i32)(i16)M16(ebx+eax*2,15164);
eax=(u32)(i32)(i16)M16(edx,5100);
ecx=ecx+eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M16(edx,5100)=(u16)ecx;
{u32 a=esi,b=M32(ebx,4584);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad1e40;}
L1ad1e76:;
esi=M32(ebp-0x18u,0);
goto L1ad1ebf;
L1ad1e7b:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad29e9;}
L1ad1e84:;
{u32 a=M32(ecx,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad29e9;}
L1ad1e8d:;
eax=(esi+esi);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x1ad1e9c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,5740);
ecx=(ebx+5776);
eax=eax+0x9f6u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
edx=(ebx+eax*2);
CP(0x1ad1eb9)g_esp=esp;eax=f_1adf5a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1ad1ebf:;
{u32 t=(ebx+5740),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
L1ad1ec5:;
edi=M32(ebp-0x4u,0);
ecx=M32(ebp-0x14u,0);
{u32 t=(ebp-0x38u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(edi,0);
eax=eax*esi;
M32(ebx,20208)=0x0u;
ecx=(ecx+eax*2);
eax=M32(ebx,5740);
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=M32(ebx,4584);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad2868;}
L1ad1ef5:;
if((fa!=fb)){goto L1ad29d5;}
L1ad1efb:;
esi=M32(edi,4);
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad1f15;}
L1ad1f03:;
eax=M32(ebx,15804);
{u32 a=eax,b=M32(ebx,14648);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad29ad;}
L1ad1f15:;
{u32 a=M32(ebx,5748),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad221f;}
L1ad1f22:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad221f;}
L1ad1f2c:;
ecx=M32(ebx,5744);
eax=0x100u;
edi=M32(ebp,16);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx*esi;
edx=M32(edi,28);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=0-a;eax=(eax&0xffffff00u)|(u8)(r);}
ecx=(u8)eax;
eax=edx;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx*eax;
edx=edx-ecx;
ecx=edi;
M32(edi,28)=edx;
CP(0x1ad1f5c)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
eax=M32(ebp-0x4u,0);
edx=0;
M32(ebp-0x1cu,0)=edx;
ecx=M32(eax,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad201c;}
L1ad1f6f:;
eax=(ebx+4724);
ebx=edi;
M32(ebp-0x18u,0)=eax;

L1ad1f80:;
edi=M32(eax,1020);
esi=0;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad1fa1;}
L1ad1f8e:;
edx=eax;
L1ad1f90:;
eax=M32(edx,0);
edx=(edx+4);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=esi|eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad1f90;}
L1ad1f9e:;
edx=M32(ebp-0x1cu,0);
L1ad1fa1:;
ecx=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr>0)?1:0));
M8(ecx-0x1u,0)=(u8)eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad1ffc;}
L1ad1fb0:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad1ffc;}
L1ad1fb5:;
edx=M32(ebx,28);
ecx=(esi-0x1u);
edi=M32(edi*4+0x29cdd3cu,0);
esi=edx;
{u32 n=8;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edi=edi+ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad1fe7;}
L1ad1fcd:;
eax=M8(edi-0x1u,0);
eax=eax*esi;
edx=edx-eax;
{u32 t=(ebx+32),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(edi,0);
edx=M8(edi-0x1u,0);
edx=edx-eax;
edx=edx*esi;
goto L1ad1fef;
L1ad1fe7:;
eax=M8(edi,0);
eax=eax*esi;
edx=edx-eax;
L1ad1fef:;
ecx=ebx;
M32(ebx,28)=edx;
CP(0x1ad1ff9)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
edx=M32(ebp-0x1cu,0);
L1ad1ffc:;
ecx=M32(ebp-0x4u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(ebp-0x18u,0);
eax=eax+0x2750u;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x18u,0)=eax;
ecx=M32(ecx,4);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad1f80;}
L1ad2019:;
ebx=M32(ebp-0x24u,0);
L1ad201c:;
esi=0;
M32(ebp-0x10u,0)=esi;
{u32 a=M32(ebx,5744),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad21ad;}
L1ad202d:;
eax=0;
M32(ebp-0x30u,0)=esi;
edi=(ebx+14788);
M32(ebp-0x18u,0)=eax;
ecx=(ebx+20162);
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x28u,0)=ecx;
L1ad2047:;
ecx=M32(ebp-0x4u,0);
edx=0;
M32(ebp-0x1cu,0)=edx;
ecx=M32(ecx,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad2187;}
L1ad205a:;

L1ad2060:;
edi=edx*0x9d4u;
edi=edi+esi;
{u32 a=M32(ebx+edi*4,4724),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad216f;}
L1ad2076:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad2101;}
L1ad207f:;
ecx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad2104;}
L1ad2086:;
edx=M32(ebp-0x28u,0);
SG(ebx);CP(0x1ad208e)g_esp=esp;eax=f_1addc00(ecx,edx);esp+=4;
eax=M32(ebp-0x2cu,0);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad20fe;}
L1ad2096:;
eax=M32(ebp,16);
esi=(u32)(i32)(i8)M8(esi+ebx,20180);
eax=M32(eax,28);
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad20e2;}
L1ad20ad:;
ecx=M8(esi+0x29cdd9bu,0);
ecx=ecx*edx;
eax=eax-ecx;
ecx=M32(ebp,16);
{u32 t=(ecx+32),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M8(esi+0x29cdd9cu,0);
eax=M8(esi+0x29cdd9bu,0);
eax=eax-ecx;
ecx=M32(ebp,16);
eax=eax*edx;
M32(ecx,28)=eax;
CP(0x1ad20dd)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
edx=M32(ebp-0x1cu,0);
goto L1ad2104;
L1ad20e2:;
ecx=M8(esi+0x29cdd9cu,0);
ecx=ecx*edx;
eax=eax-ecx;
ecx=M32(ebp,16);
M32(ecx,28)=eax;
CP(0x1ad20f9)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
edx=M32(ebp-0x1cu,0);
goto L1ad2104;
L1ad20fe:;
edx=M32(ebp-0x1cu,0);
L1ad2101:;
ecx=M32(ebp,16);
L1ad2104:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad211b;}
L1ad210a:;
{u32 a=M32(ebx+edi*4,4720),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad211b;}
L1ad2114:;
eax=0x2u;
goto L1ad211d;
L1ad211b:;
eax=0;
L1ad211d:;
edi=edx*0x2750u;
edx=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esi=(edi+ebx);
ecx=esi;
CP(0x1ad2135)g_esp=esp;eax=f_1add5c0(ecx,edx);esp+=4;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x30u,0);
eax=eax+0x1840u;
{u32 t=M32(esi,4584);esp-=4;M32(esp,0)=t;}
ecx=ecx+edi;
eax=eax+edi;
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
eax=(u32)(i32)(i8)M8(ecx+ebx,6130);
edx=(u32)(i32)(i8)M8(ecx+ebx,6129);
ecx=M32(ebp,16);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);CP(0x1ad2166)g_esp=esp;eax=f_1ade080(ecx,edx);esp+=4;edx=RG(edx);
edx=M32(ebp-0x1cu,0);
esp=esp+0x18u;
esi=M32(ebp-0x10u,0);
L1ad216f:;
eax=M32(ebp-0x4u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x1cu,0)=edx;
ecx=M32(eax,4);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad2060;}
L1ad2181:;
eax=M32(ebp-0x18u,0);
edi=M32(ebp-0x2cu,0);
L1ad2187:;
{u32 t=(ebp-0x28u),b=0x6u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 t=(ebp-0x30u),b=0x24u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+0x4u;
eax=eax+0x140u;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x18u,0)=eax;
{u32 a=esi,b=M32(ebx,5744);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad2047;}
L1ad21ad:;
edx=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad21e1;}
L1ad21b3:;
ecx=M32(ebp-0x4u,0);
eax=(ebx+4724);

L1ad21c0:;
x0=(V){0,0,0,0};
eax=(eax+10064);
M64(eax-0x2750u,0)=v_lo64(x0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(eax-0x2748u,0)=0x0u;
{u32 a=edx,b=M32(ecx,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad21c0;}
L1ad21e1:;
ecx=M32(ebp,16);
{u32 a=M32(ecx,28);if(a){eax=31-__builtin_clz(a);}}
ecx=M32(ecx,20);
ecx=ecx-eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebx,20184)=ecx;
ecx=ebx;
CP(0x1ad21fb)g_esp=esp;eax=f_1adef70(ecx,0);esp+=4;
ecx=M32(ebp-0x4u,0);
eax=M32(ecx,28);
edi=M32(ecx,24);
ecx=eax;
M32(ebp-0x18u,0)=eax;
eax=0x10624dd3u;
ecx=ecx*edi;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
goto L1ad224b;
L1ad221f:;
ecx=ebx;
CP(0x1ad2226)g_esp=esp;eax=f_1adef70(ecx,0);esp+=4;
eax=M32(edi,28);
edi=M32(edi,24);
ecx=edi;
ecx=ecx*eax;
M32(ebp-0x18u,0)=eax;
eax=0x10624dd3u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad2251;}
L1ad224b:;
eax=eax-M32(ebx,20184);
L1ad2251:;
edx=(u32)((i32)eax>>31);
esi=0x64u;
{i32 d=(i32)M32(ebx,5744);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ad2257);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
{u32 a=edi,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,16);
edx=eax;
eax=0x32u;
if((fa!=fb)){esi=eax;}
ecx=(u32)(i32)(i16)(u16)edx;
esi=esi*ecx;
ecx=M32(ebx,20188);
ecx=ecx+ecx;
esi=esi-ecx;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad22be;}
L1ad2283:;
ecx=M32(ebx,5748);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad22be;}
L1ad228d:;
{u32 a=M32(edi,28);if(a){eax=31-__builtin_clz(a);}}
edx=edx*ecx;
edx=edx-M32(edi,20);
edx=edx+M32(ebx,20184);
edx=edx+eax;
eax=0x10624dd3u;
ecx=edx*0x3e8u;
ecx=ecx+0x3e8u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esi=esi+eax;
L1ad22be:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=0x1388u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad22de;}
L1ad22c8:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ad22f7;}
L1ad22cc:;
{u32 a=esi,b=0x1388u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=esi;
ecx=0x1388u;
if(((i32)fa<(i32)fb)){eax=ecx;}
goto L1ad22f4;
L1ad22de:;
{u32 a=esi,b=0x1388u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad22ed;}
L1ad22e6:;
eax=0x1388u;
goto L1ad22f4;
L1ad22ed:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
eax=esi;
L1ad22f4:;
M32(ebp-0x18u,0)=eax;
L1ad22f7:;
esi=M32(ebp-0x4u,0);
edx=M32(ebx,4584);
{u32 a=M32(esi,4),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad2484;}
L1ad230a:;
ecx=M32(ebx,5748);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebx,4576);esp-=4;M32(esp,0)=t;}
edx=(ebx+5100);
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,4532);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=eax;
eax=(ebx+20180);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
eax=(ecx*2+10081);
eax=eax+ecx;
ecx=(ebx+20128);
eax=(ebx+eax*2);
esp-=4;M32(esp,0)=eax;
eax=(ebx+15164);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1ad2353)g_esp=esp;eax=f_1ade7d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);edi=RG(edi);
eax=M32(ebx,5748);
esp=esp+0x24u;
{u8 a=M8(eax+ebx,20180),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad23ef;}
L1ad236a:;
{u32 a=M32(ebx,20212),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad23df;}
L1ad2373:;
esp-=4;M32(esp,0)=0x1120u;
x0=(V){0,0,0,0};
eax=(ebx+10212);
esp-=4;M32(esp,0)=0x0u;
M64(ebx,17232)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
M32(ebx,17240)=0x0u;
CP(0x1ad239b)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=(V){0,0,0,0};
esp=esp+0xcu;
M64(ebx,10080)=v_lo64(x0);
M32(ebx,14608)=0x64u;
M32(ebx,14540)=0x64u;
M8(ebx,17232)=0xau;
M8(ebx,14605)=0x0u;
M32(ebx,14556)=0x10000u;
M32(ebx,14728)=0x1u;
L1ad23df:;
edx=M32(ebp,28);
ecx=(ebx+10064);
SG(ebx);CP(0x1ad23ed)g_esp=esp;eax=f_1adc070(ecx,edx);esp+=4;
goto L1ad23f7;
L1ad23ef:;
M8(eax+ebx,14784)=0x0u;
L1ad23f7:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad249d;}
L1ad2401:;
eax=M32(ebx,5748);
ecx=edi;
eax=(eax+eax*2);
eax=(eax+10081);
edx=(ebx+eax*2);
SG(ebx);CP(0x1ad241a)g_esp=esp;eax=f_1addc00(ecx,edx);esp+=4;
eax=M32(ebx,5748);
{u8 a=M8(ebx+eax,14784),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad249d;}
L1ad242a:;
ecx=M32(edi,28);
edx=ecx;
esi=(u32)(i32)(i8)M8(ebx+eax,20180);
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad246c;}
L1ad243e:;
eax=M8(esi+0x29cdd9bu,0);
eax=eax*edx;
ecx=ecx-eax;
{u32 t=(edi+32),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M8(esi+0x29cdd9bu,0);
eax=M8(esi+0x29cdd9cu,0);
ecx=ecx-eax;
ecx=ecx*edx;
M32(edi,28)=ecx;
ecx=edi;
CP(0x1ad246a)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
goto L1ad249d;
L1ad246c:;
eax=M8(esi+0x29cdd9cu,0);
eax=eax*edx;
ecx=ecx-eax;
M32(edi,28)=ecx;
ecx=edi;
CP(0x1ad2482)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
goto L1ad249d;
L1ad2484:;
eax=M32(ebx,20132);
M32(ebx,5096)=eax;
eax=M32(ebx+edx*2,5096);
M32(ebx,20132)=eax;
L1ad249d:;
edx=M32(ebp,28);
ecx=ebx;
SG(ebx);CP(0x1ad24a7)g_esp=esp;eax=f_1adc070(ecx,edx);esp+=4;
edi=M32(ebp-0x4u,0);
edx=0;
M32(ebp-0x10u,0)=edx;
esi=M32(edi,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad2687;}
L1ad24ba:;

L1ad24c0:;
eax=M32(edi,56);
edi=eax;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x30u,0)=eax;
M32(ebp-0x1cu,0)=edi;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad24ee;}
L1ad24d3:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad251a;}
L1ad24d9:;
ecx=(edi+edi*2);
L1ad24dc:;
eax=0x66666667u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
goto L1ad2511;
L1ad24ee:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad251a;}
L1ad24f3:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad24ff;}
L1ad24fa:;
ecx=(edi+edi);
goto L1ad24dc;
L1ad24ff:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad251a;}
L1ad2504:;
eax=(edi+edi*2);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
edi=(edx+eax);
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
L1ad2511:;
eax=M32(ebp-0x30u,0);
edx=M32(ebp-0x10u,0);
M32(ebp-0x1cu,0)=edi;
L1ad251a:;
ecx=M32(ebp-0x4u,0);
{u32 a=M32(ecx,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad2533;}
L1ad2523:;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x2cu,0)=0x1u;
{u32 a=M32(ebp-0x20u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad253a;}
L1ad2533:;
M32(ebp-0x2cu,0)=0x0u;
L1ad253a:;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad2544;}
L1ad253f:;
esi=M32(ebp-0x18u,0);
goto L1ad2563;
L1ad2544:;
esi=M32(ebp+edx*4-0x54u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad2563;}
L1ad254c:;
{u32 a=M32(ebp-0x50u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad2563;}
L1ad2551:;
ecx=M32(ebp-0x34u,0);
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x2cu,0)=edx;
ecx=ecx+ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ad255c);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=edi+eax;
M32(ebp-0x1cu,0)=edi;
L1ad2563:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad264f;}
L1ad256b:;
ecx=M32(ebp-0x10u,0)*0x2750u;
ecx=ecx+ebx;
M32(ebp-0x28u,0)=ecx;
{u32 a=M32(ecx,4580),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ecx,4608)=esi;
if((fa!=fb)){goto L1ad259d;}
L1ad2586:;
eax=M32(ecx,4576);
edx=(u32)((i32)eax>>31);
edx=edx&0xfu;
eax=eax+edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi-eax;
esi=esi-0x7d0u;
L1ad259d:;
eax=M32(ecx,4576);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad25b4;}
L1ad25a8:;
M32(ebp-0x30u,0)=0x29cdfc8u;
edi=(eax+98);
goto L1ad25d3;
L1ad25b4:;
{u32 a=eax,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad25c7;}
L1ad25b9:;
M32(ebp-0x30u,0)=0x29cde58u;
edi=0x9au;
goto L1ad25d3;
L1ad25c7:;
M32(ebp-0x30u,0)=0x29cdf08u;
edi=0xbeu;
L1ad25d3:;
ecx=(esi+200);
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+0xfffffff6u;
ecx=ecx+edx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ecx=edi;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1ad25fa;}
L1ad25f6:;
eax=0;
goto L1ad2604;
L1ad25fa:;
eax=M32(ebp-0x30u,0);
eax=M8(eax+ecx,0);
eax=eax*0x15u;
L1ad2604:;
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x10u,0);
M32(ecx,4716)=eax;
eax=M32(ebx,5748);
eax=eax-edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1ad2620;}
L1ad261c:;
eax=0;
goto L1ad2637;
L1ad2620:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad2632;}
L1ad2624:;
{u32 a=M32(ebx,20212),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1u;
if((fa!=fb)){goto L1ad2637;}
L1ad2632:;
eax=0x2u;
L1ad2637:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,20);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x1ad2649)g_esp=esp;eax=f_1adc110(ecx,edx);esp+=4;
esp=esp+0x10u;
M32(ebp-0x8u,0)=eax;
L1ad264f:;
edx=M32(ebp-0x10u,0);
edi=M32(ebp-0x4u,0);
eax=edx*0x2750u;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x10u,0)=edx;
{u32 t=(eax+ebx+5748);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(eax+ebx,4668)=0x0u;
M32(eax+ebx,5740)=0x0u;
esi=M32(edi,4);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad24c0;}
L1ad2687:;
ecx=M32(ebx,5748);
eax=(u32)(i32)(i8)M8(ecx+ebx,20179);
M32(ebx,20212)=eax;
eax=M32(ebp,20);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad2857;}
L1ad26a7:;
esi=M32(ebx,5744);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad2857;}
L1ad26b5:;
eax=M32(edi,4);
edx=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad270c;}
L1ad26c1:;
edi=(ebx+4720);
M32(ebp-0x30u,0)=eax;

L1ad26d0:;
esi=M32(edi,1024);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad26ef;}
L1ad26da:;
ecx=edi;

L1ad26e0:;
eax=(u32)(i32)(i8)M8(ecx,0);
ecx=(ecx+1);
edx=edx+edx;
edx=edx|eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad26e0;}
L1ad26ef:;
ecx=(u32)(i32)(i8)M8(edi,3);
edx=edx+edx;
edx=edx|ecx;
edi=edi+0x2750u;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad26d0;}
L1ad2703:;
eax=M32(ebp-0x2cu,0);
esi=M32(ebx,5744);
L1ad270c:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad27a3;}
L1ad2716:;
{u32 a=esi;u32 r=a+1;esi=r;}
esi=esi*eax;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ad29c1;}
L1ad2723:;
eax=M32(ebp-0x40u,0);
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=0x8u;
edi=edi-esi;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=edi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp,16);
M32(ebp-0x1cu,0)=eax;
{u32 a=M32(ecx,24),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ad275b;}
L1ad2742:;
eax=M32(ecx,0);
ecx=M32(ebp-0x1cu,0);
{u8 a=(u8)ecx;u8 r=~a;ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&M8(eax,0));
M32(ebp-0x1cu,0)=ecx;
ecx=edi;
{u32 n=(ecx&31);u8 a=(u8)edx;u8 r=(u8)((u32)a<<n);edx=(edx&0xffffff00u)|(u8)(r);}
ecx=M32(ebp-0x1cu,0);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)edx);
M8(eax,0)=(u8)ecx;
goto L1ad27a3;
L1ad275b:;
ecx=M32(ecx,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ad2774;}
L1ad2762:;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax&ecx;
ecx=edi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ebp,16);
eax=eax|edx;
M32(ecx,40)=eax;
goto L1ad27a3;
L1ad2774:;
ecx=esi;
eax=0x80000000u;
esi=M32(ebp,16);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(esi,28),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ad279c;}
L1ad2785:;
eax=M32(ebp-0x1cu,0);
ecx=(edi+23);
{u32 n=23;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=~a;eax=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax&M32(esi,32);
edx=edx|eax;
M32(esi,32)=edx;
goto L1ad27a3;
L1ad279c:;
M32(esi,44)=0xffffffffu;
L1ad27a3:;
{u32 a=M32(ebx,6080),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x4u,0);
if((fa==fb)){goto L1ad27c9;}
L1ad27af:;
{u32 a=M32(edi,4),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad27be;}
L1ad27b5:;
{u32 a=M32(ebx,16144),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad27c9;}
L1ad27be:;
eax=M32(ebp,20);
M32(eax,0)=0x0u;
goto L1ad27cc;
L1ad27c9:;
eax=M32(ebp,20);
L1ad27cc:;
eax=M32(eax,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebx+20188),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x10624dd3u;
ecx=M32(edi,24);
ecx=ecx*M32(edi,28);
esi=M32(ebx,20188);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
esi=esi-eax;
{u32 a=esi,b=0x2710u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad2806;}
L1ad27ff:;
esi=0x2710u;
goto L1ad280d;
L1ad2806:;
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){esi=eax;}
L1ad280d:;
eax=(u32)(i32)(i16)M16(ebx,20204);
eax=eax*0xc74u;
M32(ebx,20188)=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+0xdu;
{u32 a=M32(ebx,4532),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad2844;}
L1ad282e:;
M32(ebx,20208)=0x1u;
M32(ebx,20204)=0x0u;
goto L1ad2857;
L1ad2844:;
M32(ebx,20208)=0x0u;
eax=M32(edi,24);
{u32 t=(ebx+20204),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1ad2857:;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad2868;}
L1ad285d:;
{u32 t=(ebp-0x20u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(ebp-0x4cu,0);
goto L1ad1c60;
L1ad2868:;
eax=M32(edi,4);
M32(ebx,20200)=eax;
eax=M32(ebx,20208);
M32(edi,76)=eax;
{u32 a=M32(ebx,4576),b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad2890;}
L1ad2883:;
{u32 a=M32(ebx,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad2890;}
L1ad2889:;
eax=0x1u;
goto L1ad2892;
L1ad2890:;
eax=0;
L1ad2892:;
M32(edi,80)=eax;
eax=(u32)(i32)(i16)M16(ebx,4576);
eax=eax*0x3e8u;
{u32 a=M32(edi,60),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,72)=eax;
if((fa==fb)){goto L1ad28af;}
L1ad28ab:;
eax=0;
goto L1ad28b6;
L1ad28af:;
eax=(u32)(i32)(i16)M16(ebx,20156);
L1ad28b6:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,84)=eax;
if((fa==fb)){goto L1ad28fd;}
L1ad28bf:;
eax=M32(ebp-0x44u,0);
ecx=0;
M32(edi,24)=eax;
eax=M32(ebp-0x48u,0);
M32(edi,36)=eax;
{u32 a=M32(edi,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad28fd;}
L1ad28d2:;
eax=(ebx+4680);

L1ad28e0:;
M32(eax-0xcu,0)=0x0u;
eax=(eax+10064);
M32(eax-0x2750u,0)=0x0u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=M32(edi,4);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad28e0;}
L1ad28fd:;
eax=(u32)(i32)(i8)M8(ebx,4765);
M32(edi,92)=eax;
ecx=(u32)(i32)(i8)M8(ebx,4765);
eax=(u32)(i32)(i8)M8(ebx,4766);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(eax+ecx*2);
eax=(u32)(i32)(i16)M16(eax*2+0x29cdd3cu,0);
M32(edi,96)=eax;
eax=M32(ebp-0x8u,0);
L1ad2928:;
esp=(ebp-0x84u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1ad2935:;
esp-=4;M32(esp,0)=0xebu;
edx=0x3905210u;
ecx=0x3904838u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad2949)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad2949);
L1ad2949:;
esp-=4;M32(esp,0)=0xaau;
edx=0x3905210u;
ecx=0x3904838u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad295d)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad295d);
L1ad295d:;
esp-=4;M32(esp,0)=0xceu;
edx=0x3905210u;
ecx=0x3904838u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad2971)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad2971);
L1ad2971:;
esp-=4;M32(esp,0)=0xdeu;
edx=0x3905210u;
ecx=0x390525cu;
SG(ebx);SG(esi);SG(edi);CP(0x1ad2985)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad2985);
L1ad2985:;
esp-=4;M32(esp,0)=0xf1u;
edx=0x3905210u;
ecx=0x3904838u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad2999)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad2999);
L1ad2999:;
esp-=4;M32(esp,0)=0x106u;
edx=0x3905210u;
ecx=0x3905370u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad29ad)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad29ad);
L1ad29ad:;
esp-=4;M32(esp,0)=0x151u;
edx=0x3905210u;
ecx=0x39052e0u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad29c1)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad29c1);
L1ad29c1:;
esp-=4;M32(esp,0)=0xd9u;
edx=0x3905448u;
ecx=0x3905500u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad29d5)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad29d5);
L1ad29d5:;
esp-=4;M32(esp,0)=0x150u;
edx=0x3905210u;
ecx=0x3905278u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad29e9)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad29e9);
L1ad29e9:;
esp-=4;M32(esp,0)=0x140u;
edx=0x3905210u;
ecx=0x39053f0u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad29fd)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad29fd);
}
u32 f_1ad2a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ad2a00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
x5=(V){0,0,0,0};
esp-=4;M32(esp,0)=edi;
edi=edx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=0;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad2ac2;}
L1ad2a1b:;
x7=v_d(M32(0x399a9d0u,0));
x6=v_d(M32(0x398fa64u,0));
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);

L1ad2a30:;
x0=v_d(M32(esi+edx*8,0));
x4=v_d(M32(ecx,0));
x3=v_d(M32(ecx,4));
x0=S_subss(x0,x4);
x1=v_d(M32(ecx,8));
x0=S_mulss(x0,v_d(M32(0x398fc48u,0)));
x4=S_addss(x4,x0);
x0=S_addss(x0,v_d(M32(esi+edx*8,0)));
M32(ecx,0)=x0[0];
x2=v_d(M32(esi+edx*8,4));
x0=x2;
x0=S_subss(x0,x3);
x3=S_addss(x3,x4);
x0=S_mulss(x0,x6);
x3=S_addss(x3,x0);
x0=S_addss(x0,x2);
x2=S_xorps(x2,x7);
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
M32(ecx,4)=x0[0];
x0=x2;
x0=S_subss(x0,x1);
x1=S_addss(x1,x4);
x0=S_mulss(x0,x6);
x1=S_addss(x1,x0);
x2=S_addss(x2,x0);
x1=S_mulss(x1,x1);
M32(ecx,8)=x2[0];
M32(edi+edx*4,0)=x3[0];
{u32 a=edx;u32 r=a+1;edx=r;}
x5=S_addss(x5,x1);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad2a30;}
L1ad2abb:;
esi=M32(esp,0);esp+=4;
x0=x5;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L1ad2ac2:;
x0=(V){0,0,0,0};
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
}
u32 f_1ad2ad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ad2ad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
M32(ebp-0x4u,0)=edx;
M32(ebp-0x8u,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad2cd3;}
L1ad2aea:;
ebx=M32(ebp,36);
{u32 a=ebx,b=0xbb80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad2afe;}
L1ad2af5:;
eax=M32(ebp,20);
esi=esi+esi;
eax=eax+eax;
goto L1ad2b2f;
L1ad2afe:;
{u32 a=ebx,b=0x3e80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad2b2c;}
L1ad2b06:;
ecx=(esi+esi);
eax=0x55555556u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp,20);
eax=0x55555556u;
esi=edx;
ecx=ecx+ecx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
goto L1ad2b2f;
L1ad2b2c:;
eax=M32(ebp,20);
L1ad2b2f:;
M32(ebp,16)=eax;
eax=(esi*4);
M32(ebp-0xcu,0)=eax;
esp=(esp-eax)&0xfffffff0u;
edi=esp;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x8u,0);CP(0x1ad2b57)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebp,28);
esp=esp+0x1cu;
x1=v_d(M32(0x398f798u,0));
{u32 a=eax,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad2b78;}
L1ad2b6a:;
x0=v_d(M32(ebp,32));
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
goto L1ad2b85;
L1ad2b78:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad2b85;}
L1ad2b7d:;
x1=v_d(M32(0x398f780u,0));
L1ad2b85:;
x1=S_shufps(x1,x1,0);
ecx=0;
x2=x1;
x2=S_shufps(x2,x2,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad2c42;}
L1ad2b9a:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ad2bee;}
L1ad2b9f:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1ad2bad;}
L1ad2ba8:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1ad2bad:;
edx=esi;
edx=edx-eax;
eax=(edi+32);
L1ad2bb4:;
x0=MV(eax-0x20u,0);
ecx=ecx+0x10u;
eax=(eax+64);
x0=S_mulps(x0,x2);
MV(eax-0x60u,0)=x0;
x0=MV(eax-0x50u,0);
x0=S_mulps(x0,x2);
MV(eax-0x50u,0)=x0;
x0=MV(eax-0x40u,0);
x0=S_mulps(x0,x2);
MV(eax-0x40u,0)=x0;
x0=MV(eax-0x30u,0);
x0=S_mulps(x0,x2);
MV(eax-0x30u,0)=x0;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad2bb4;}
L1ad2bea:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad2c42;}
L1ad2bee:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad2c30;}
L1ad2bf7:;
edx=esi;
eax=(ecx+2);
edx=edx-ecx;
eax=(edi+eax*4);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L1ad2c10:;
eax=(eax+16);
x0=MV(eax-0x18u,0);
x0=S_mulps(x0,x1);
MV(eax-0x18u,0)=x0;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad2c10;}
L1ad2c23:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad2c42;}
L1ad2c27:;

L1ad2c30:;
x0=x1;
x0=S_mulss(x0,v_d(M32(edi+ecx*4,0)));
M32(edi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad2c30;}
L1ad2c42:;
{u32 a=ebx,b=0xbb80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad2c64;}
L1ad2c4a:;
edx=M32(ebp,8);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1ad2c57)g_esp=esp;eax=f_1ad2a00(ecx,edx);esp+=4;x0=g_x0;
esp=esp+0x8u;
esp=(ebp-0x18u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L1ad2c64:;
{u32 a=ebx,b=0x5dc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad2c88;}
L1ad2c6c:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ad2c78)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
x0=(V){0,0,0,0};
esp=(ebp-0x18u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L1ad2c88:;
{u32 a=ebx,b=0x3e80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad2cd3;}
L1ad2c90:;
eax=(esi+esi*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp=(esp-eax)&0xfffffff0u;
ecx=0;
ebx=esp;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad2cc0;}
L1ad2ca3:;
edx=(ebx+8);
L1ad2ca6:;
eax=M32(edi+ecx*4,0);
edx=(edx+12);
M32(edx-0x14u,0)=eax;
eax=M32(edi+ecx*4,0);
M32(edx-0x10u,0)=eax;
eax=M32(edi+ecx*4,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(edx-0xcu,0)=eax;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad2ca6;}
L1ad2cc0:;
edx=M32(ebp,8);
eax=(esi+esi*2);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x1ad2cd0)g_esp=esp;eax=f_1ad2a00(ecx,edx);esp+=4;x0=g_x0;
esp=esp+0x8u;
L1ad2cd3:;
x0=(V){0,0,0,0};
esp=(ebp-0x18u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
}
u32 f_1ad2ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ad2ce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ebx;
edi=M32(esi,7448);
eax=M32(esi,7444);
{u32 b=edi,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
ecx=(eax+100);
if(!((i32)(fa-fb)<0)){ecx=eax;}
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)M32(esi,8);eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp,8);
{u32 n=7;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x8u,0)=ecx;
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1ad2d1d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=edi;
{u32 t=(esi+7452),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,7452);
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad2d47;}
L1ad2d32:;
eax=eax-0x8u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad2d32;}
L1ad2d3b:;
M32(esi,7448)=ecx;
M32(esi,7452)=eax;
L1ad2d47:;
{u32 a=ecx,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad2d55;}
L1ad2d4c:;
ecx=ecx+0xffffff9cu;
M32(esi,7448)=ecx;
L1ad2d55:;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)M32(esi,8);eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ebp,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,7444);
if(((i32)fa<=(i32)fb)){goto L1ad2d7f;}
L1ad2d72:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad2d7f;}
L1ad2d76:;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=0;
{u32 a=edi,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=ecx;}
L1ad2d7f:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edi-0x1u);
eax=0x63u;
if((fa!=fb)){edx=edi;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){edx=eax;}
eax=edx;
M32(ebp-0x10u,0)=edx;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x0=MV(eax+esi,7604);
MV(ebx,0)=x0;
x0=MV(eax+esi,7620);
MV(ebx,16)=x0;
x0=MV(eax+esi,7636);
MV(ebx,32)=x0;
x0=MV(eax+esi,7652);
MV(ebx,48)=x0;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad3090;}
L1ad2dd1:;
x2=v_d(M32(ebx,4));
edi=0x6u;
x1=x2;
M32(ebp-0x4u,0)=0x1u;
M32(ebp,8)=0x0u;

L1ad2df0:;
ecx=0;
eax=(edx+1);
{u32 a=edx,b=0x63u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
edx=ecx;
{u32 a=edx,b=M32(esi,7444);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad2e3b;}
L1ad2e05:;
eax=M32(ebx,32);
{u32 t=(ebp-0x4u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x0=v_d(M32(ecx+esi,7608));
ecx=M32(ecx+esi,7636);
x1=S_maxss(x1,x0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=S_addss(x2,x0);
if(((i32)fa<=(i32)fb)){eax=ecx;}
{u32 a=edi;u32 r=a-1;edi=r;}
M32(ebx,32)=eax;
eax=M32(ebp,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,8)=eax;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad2df0;}
L1ad2e3b:;
M32(ebp,8)=edi;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x10u,0);
edx=edi;
M32(ebp-0xcu,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L1ad2e94;}
L1ad2e50:;
edi=0x63u;

L1ad2e60:;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){edx=edi;}
{u32 a=edx,b=M32(esi,7444);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad2e91;}
L1ad2e6e:;
eax=edx;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(eax+esi,7636);
eax=M32(ebx,32);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ecx;}
M32(ebx,32)=eax;
eax=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad2e60;}
L1ad2e91:;
edi=M32(ebp-0x10u,0);
L1ad2e94:;
{u32 a=M32(ebp-0x8u,0),b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=edi;
x0=v_d(M32(ebp-0x4u,0));
x0=S_cvtdq2ps(x0,x0);
x1=S_subss(x1,v_d(M32(0x398fab0u,0)));
x2=S_divss(x2,x0);
x2=S_maxss(x2,x1);
M32(ebx,4)=x2[0];
ebx=edi;
if(((i32)fa<=(i32)fb)){goto L1ad2edb;}
L1ad2ebb:;
eax=(edi+5);
edx=0x5u;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=0xffffffa1u;
if(((i32)fa<(i32)fb)){ebx=edx;}
edx=(edi+1);
ebx=ebx+edi;
{u32 a=edx,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad2edb;}
L1ad2ed8:;
edx=edx-0x64u;
L1ad2edb:;
x6=v_d(M32(0x398fe6cu,0));
eax=edx;
x5=v_d(M32(0x398f9f4u,0));
x7=(V){0,0,0,0};
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x4=x5;
M32(ebp-0x10u,0)=x6[0];
M32(ebp,8)=x7[0];
x7=v_d(M32(ebp-0x10u,0));
x6=v_d(M32(eax+esi,7640));
eax=ebx;
x4=S_maxss(x4,x6);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x4u,0)=x6[0];
x3=x4;
x3=S_mulss(x3,v_d(M32(eax+esi,7624)));
L1ad2f28:;
ecx=0;
eax=(ebx+1);
{u32 a=ebx,b=0x63u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
ebx=ecx;
{u32 a=ebx,b=M32(esi,7444);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad2fb8;}
L1ad2f3d:;
ecx=0;
eax=(edx+1);
{u32 a=edx,b=0x63u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
edx=ecx;
{u32 a=edx,b=M32(esi,7444);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad2fb8;}
L1ad2f52:;
eax=edx;
x1=x6;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x0=x3;
x2=v_d(M32(eax+esi,7640));
eax=ebx;
x1=S_subss(x1,x2);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x1=S_mulss(x1,v_d(M32(0x3990a34u,0)));
x0=S_subss(x0,x1);
x1=S_addss(x1,x3);
x0=S_divss(x0,x4);
x1=S_divss(x1,x4);
x0=S_minss(x0,x7);
x1=S_maxss(x1,v_d(M32(ebp,8)));
x7=x0;
M32(ebp,8)=x1[0];
x1=x5;
x1=S_maxss(x1,x2);
x0=x1;
x1=S_mulss(x1,v_d(M32(eax+esi,7624)));
x4=S_addss(x4,x0);
x3=S_addss(x3,x1);
goto L1ad2f28;
L1ad2fb8:;
{u32 a=M32(ebp-0x8u,0),b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
x3=S_divss(x3,x4);
ecx=M32(ebp-0x14u,0);
x6=v_d(M32(0x398fe6cu,0));
x5=x3;
M32(ecx,20)=x3[0];
x3=S_maxss(x3,v_d(M32(ebp,8)));
x5=S_minss(x5,x7);
x7=(V){0,0,0,0};
x3=S_minss(x3,x6);
x5=S_maxss(x5,x7);
if(((i32)fa>=(i32)fb)){goto L1ad3086;}
L1ad2fed:;
ebx=M32(esi,7436);
edx=0;
x2=x5;
x4=x3;
{u32 a=ebx;u32 r=a-1;ebx=r;}
ecx=(edx+99);

L1ad3000:;
eax=0xfu;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ebx;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad302d;}
L1ad300e:;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){edi=ecx;}
eax=edi;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
x0=v_d(M32(eax+esi,7624));
x2=S_minss(x2,x0);
x4=S_maxss(x4,x0);
goto L1ad3000;
L1ad302d:;
x0=v_d(M32(ebp-0x4u,0));
x1=x6;
x0=S_mulss(x0,v_d(M32(0x398f9f4u,0)));
ecx=M32(ebp-0x14u,0);
M32(ebp-0x4u,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(ebp-0x8u,0));
x0=S_mulss(x0,v_d(M32(0x398f9f4u,0)));
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x4u,0));
x2=S_subss(x2,x0);
x0=S_addss(x0,x4);
x7=S_maxss(x7,x2);
x6=S_minss(x6,x0);
x7=S_subss(x7,x5);
x6=S_subss(x6,x3);
x7=S_mulss(x7,x1);
x6=S_mulss(x6,x1);
x5=S_addss(x5,x7);
x3=S_addss(x3,x6);
L1ad3086:;
M32(ecx,24)=x5[0];
M32(ecx,28)=x3[0];
L1ad3090:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1ad30a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ad30a0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x648u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x50u,0)=edx;
x0=(V){0,0,0,0};
M32(ebp-0x34u,0)=edi;
M32(ebp-0x28u,0)=x0[0];
M32(ebp-0x4cu,0)=x0[0];
{u32 a=M32(edi,7460),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(edi+12);
M32(ebp-0x38u,0)=eax;
eax=(edi+972);
M32(ebp-0x8u,0)=eax;
eax=(edi+1932);
M32(ebp-0x4u,0)=eax;
M32(ebp-0x44u,0)=x0[0];
if((fa!=fb)){goto L1ad310d;}
L1ad30f9:;
M32(edi,5772)=0xf0u;
M32(edi,7460)=0x1u;
L1ad310d:;
ecx=M32(edi,7436);
x1=v_d(M32(0x398fe6cu,0));
eax=(ecx+1);
{u32 a=eax,b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad314e;}
L1ad3123:;
x0=v_d(M32(0x398f9f4u,0));
M32(ebp-0x58u,0)=x0[0];
{u32 a=eax,b=0x19u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad3161;}
L1ad3135:;
x0=v_d(M32(0x398f950u,0));
M32(ebp-0x5cu,0)=x0[0];
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad3174;}
L1ad3147:;
eax=0x64u;
goto L1ad3174;
L1ad314e:;
x0=v_d(eax);
x3=x1;
x0=S_cvtdq2ps(x0,x0);
x3=S_divss(x3,x0);
M32(ebp-0x58u,0)=x3[0];
L1ad3161:;
x0=v_d(eax);
x2=x1;
x0=S_cvtdq2ps(x0,x0);
x2=S_divss(x2,x0);
M32(ebp-0x5cu,0)=x2[0];
L1ad3174:;
x0=v_d(eax);
x2=x1;
x0=S_cvtdq2ps(x0,x0);
x2=S_divss(x2,x0);
M32(ebp-0x60u,0)=x2[0];
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ad3191;}
L1ad318c:;
M32(ebp-0x60u,0)=x1[0];
L1ad3191:;
eax=M32(edi,8);
{u32 a=eax,b=0xbb80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad31b2;}
L1ad319b:;
eax=M32(ebx,12);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x3cu,0)=eax;
eax=M32(ebx,16);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
esi=eax;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
goto L1ad31df;
L1ad31b2:;
{u32 a=eax,b=0x3e80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad31d6;}
L1ad31b9:;
eax=M32(ebx,12);
eax=(eax+eax*2);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x3cu,0)=eax;
eax=M32(ebx,16);
eax=(eax+eax*2);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
esi=eax;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
goto L1ad31df;
L1ad31d6:;
ecx=M32(ebx,12);
esi=M32(ebx,16);
M32(ebp-0x3cu,0)=ecx;
L1ad31df:;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0x50u,0);
ecx=0x2d0u;
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
edx=M32(edi,5772);
ecx=ecx-edx;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
eax=M32(eax,72);
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
M32(ebp-0x14u,0)=eax;
esp-=4;M32(esp,0)=esi;
M32(ebp-0xcu,0)=esi;
esi=M32(ebp-0x3cu,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=esi;
if(((i32)fa>=(i32)fb)){eax=ecx;}
ecx=M32(ebx,36);
esp-=4;M32(esp,0)=eax;
edx=edx+0x2d3u;
eax=(edi+7592);
esp-=4;M32(esp,0)=eax;
eax=(edi+edx*4);
edx=M32(ebx,8);
esp-=4;M32(esp,0)=eax;
CP(0x1ad322c)g_esp=esp;eax=f_1ad2ad0(ecx,edx);esp+=4;x0=g_x0;
eax=M32(edi,5772);
x4=x0;
x4=S_addss(x4,v_d(M32(edi,7456)));
eax=eax+esi;
esp=esp+0x20u;
M32(ebp-0x40u,0)=x4[0];
M32(edi,7456)=x4[0];
{u32 a=eax,b=0x2d0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad326b;}
L1ad3256:;
M32(edi,5772)=eax;
esp=(ebp-0x650u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ad326b:;
eax=M32(edi,7444);
ecx=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x48u,0)=ecx;
M32(edi,7444)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad328e;}
L1ad3285:;
eax=eax+0xffffff9cu;
M32(edi,7444)=eax;
L1ad328e:;
x2=v_d(M32(ebp-0x28u,0));
eax=0;
x1=x2;

L1ad32a0:;
x0=v_d(M32(edi+eax*4,2892));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1ad32b1;}
L1ad32ae:;
x2=x0;
L1ad32b1:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1ad32b9;}
L1ad32b6:;
x1=x0;
L1ad32b9:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x2d0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad32a0;}
L1ad32c1:;
ecx=M32(ebx,32);
eax=0x1u;
x1=S_xorps(x1,MV(0x399a9d0u,0));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x2=S_maxss(x2,x1);
x1=v_d(M32(0x398fe6cu,0));
x0=v_d(eax);
eax=0;
x0=S_cvtdq2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
M32(ebp-0x10u,0)=eax;
eax=0xf00u;
esp=(esp-eax)&0xfffffff0u;
esi=esp;
eax=0xf00u;
M32(ebp-0x18u,0)=esi;
esp=(esp-eax)&0xfffffff0u;
eax=0x3c0u;
M32(ebp-0x50u,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=0x3c0u;
M32(ebp-0x20u,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=esi;
M32(ebp-0x1cu,0)=esp;
esi=esi+0xefcu;
edx=(edi+3852);
M32(ebp-0x24u,0)=esi;
ecx=0x29c9f58u;
esi=(edi+5768);
M32(ebp-0x30u,0)=esi;
esi=M32(ebp-0x24u,0);
edi=M32(ebp-0x30u,0);

L1ad3350:;
x1=v_d(M32(ecx,0));
edx=(edx+4);
x0=x1;
eax=(eax+8);
x0=S_mulss(x0,v_d(M32(edx-0x3c4u,0)));
edi=(edi-0x4u);
ecx=ecx+0x4u;
esi=(esi-0x8u);
M32(eax-0x8u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edx-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edi-0x3bcu,0)));
M32(esi,4)=x0[0];
x1=S_mulss(x1,v_d(M32(edi,4)));
M32(esi,8)=x1[0];
{u32 a=ecx,b=0x29ca318u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad3350;}
L1ad33a2:;
edi=M32(ebp-0x34u,0);
esp-=4;M32(esp,0)=0x3c0u;
eax=(edi+4812);
esp-=4;M32(esp,0)=eax;
eax=(edi+2892);
esp-=4;M32(esp,0)=eax;
CP(0x1ad33bd)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,5772);
esp=esp+0xcu;
ecx=M32(ebp-0xcu,0);
esi=M32(ebp-0x3cu,0);
ecx=ecx-eax;
edx=M32(ebx,8);
ecx=ecx+0x2d0u;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
esi=esi+0xfffffd30u;
{u32 t=M32(ebx,28);esp-=4;M32(esp,0)=t;}
esi=esi+eax;
eax=(edi+7592);
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,36);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(edi+3852);
esp-=4;M32(esp,0)=eax;
CP(0x1ad3403)g_esp=esp;eax=f_1ad2ad0(ecx,edx);esp+=4;x0=g_x0;
esp=esp+0x20u;
M32(edi,7456)=x0[0];
{u32 a=M32(ebp-0x10u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(esi+240);
M32(edi,5772)=eax;
if((fa==fb)){goto L1ad3486;}
L1ad3420:;
eax=M32(edi,7444);
ecx=(eax-0x2u);
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx&0x64u;
ecx=ecx+eax;
eax=M32(ebp-0x48u,0);
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
x0=MV(ecx+edi,7476);
MV(eax+edi,7604)=x0;
x0=MV(ecx+edi,7492);
MV(eax+edi,7620)=x0;
x0=MV(ecx+edi,7508);
MV(eax+edi,7636)=x0;
x0=MV(ecx+edi,7524);
MV(eax+edi,7652)=x0;
esp=(ebp-0x650u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ad3486:;
ecx=M32(ebp-0x14u,0);
esi=M32(ebp-0x50u,0);
x2=v_d(M32(ecx,4));
{u32 a=M32(ebp-0x18u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad52f7;}
L1ad349a:;
edx=0;
{u32 a=M32(ecx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad34e4;}
L1ad34a0:;
edi=M32(ebp-0x18u,0);


L1ad34b0:;
eax=M32(ecx,44);
x0=v_d(M32(edi+edx*8,0));
x1=v_d(M32(edi+edx*8,4));
x0=S_mulss(x0,x2);
eax=(u32)(i32)(i16)M16(eax+edx*2,0);
x1=S_mulss(x1,x2);
M32(esi+eax*8,0)=x0[0];
eax=M32(ecx,44);
eax=(u32)(i32)(i16)M16(eax+edx*2,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esi+eax*8,4)=x1[0];
{u32 a=edx,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad34b0;}
L1ad34e1:;
edi=M32(ebp-0x34u,0);
L1ad34e4:;
edx=esi;
SG(ebx);CP(0x1ad34eb)g_esp=esp;eax=f_1ad8920(ecx,edx);esp+=4;ecx=RG(ecx);
x0=v_d(M32(esi,0));
{double a=v_f(x0),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ad52da;}
L1ad34fc:;
ecx=M32(ebp-0x1cu,0);
edx=(esi+3832);
edi=M32(ebp-0x20u,0);
eax=0x1u;
edi=edi-M32(ebp-0x1cu,0);
ecx=ecx+0x4u;
x4=v_d(M32(ebp-0x28u,0));
M32(ebp-0x14u,0)=edx;
edx=(ebp-0x648u);
edx=edx-M32(ebp-0x1cu,0);
M32(ebp-0x10u,0)=edx;
edx=M32(ebp-0x1cu,0);
{u32 t=(ebp-0x38u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x8u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x4u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(ebp-0x14u,0);
M32(ebp-0x30u,0)=eax;
M32(ebp-0x54u,0)=edi;

L1ad3540:;
x2=v_d(M32(edx,4));
x5=v_d(M32(esi+eax*8,4));
x6=v_d(M32(esi+eax*8,0));
x5=S_subss(x5,x2);
x3=v_d(M32(edx,0));
x2=S_addss(x2,v_d(M32(esi+eax*8,4)));
x1=v_d(M32(0x398f718u,0));
x6=S_addss(x6,x3);
x3=S_subss(x3,v_d(M32(esi+eax*8,0)));
M32(ebp-0xcu,0)=x2[0];
x2=x6;
M32(ebp-0x18u,0)=x6[0];
x2=S_mulss(x2,x6);
x6=x5;
x6=S_mulss(x6,x5);
x0=x6;
x0=S_addss(x0,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1ad359b;}
L1ad3593:;
x1=x4;
goto L1ad3668;
L1ad359b:;
{double a=v_f(x6),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1ad35f8;}
L1ad35a0:;
{double a=v_f(x4),b=v_f(x5);da=a;db=b;}
x7=x2;
x0=x2;
x7=S_mulss(x7,v_d(M32(0x398fc88u,0)));
x0=S_mulss(x0,v_d(M32(0x398f9e4u,0)));
x7=S_addss(x7,x6);
x0=S_addss(x0,x6);
x7=S_mulss(x7,x0);
if((!(da>db))){goto L1ad35d1;}
L1ad35c7:;
x1=v_d(M32(0x3990f7cu,0));
goto L1ad35d9;
L1ad35d1:;
x1=v_d(M32(0x3990184u,0));
L1ad35d9:;
x2=S_mulss(x2,v_d(M32(0x398fb9cu,0)));
x5=S_mulss(x5,v_d(M32(ebp-0x18u,0)));
x2=S_addss(x2,x6);
x2=S_mulss(x2,x5);
x2=S_divss(x2,x7);
x1=S_subss(x1,x2);
goto L1ad3668;
L1ad35f8:;
{double a=v_f(x4),b=v_f(x5);da=a;db=b;}
x1=v_d(M32(0x3990184u,0));
x0=x6;
x0=S_mulss(x0,v_d(M32(0x398f9e4u,0)));
x7=x6;
x7=S_mulss(x7,v_d(M32(0x398fc88u,0)));
x0=S_addss(x0,x2);
x7=S_addss(x7,x2);
x7=S_mulss(x7,x0);
x0=v_d(M32(0x3990f7cu,0));
if((!(da>db))){goto L1ad3636;}
L1ad362f:;
M32(ebp-0x24u,0)=x0[0];
goto L1ad363b;
L1ad3636:;
M32(ebp-0x24u,0)=x1[0];
L1ad363b:;
x5=S_mulss(x5,v_d(M32(ebp-0x18u,0)));
{double a=v_f(x4),b=v_f(x5);da=a;db=b;}
if((da>db)){goto L1ad3648;}
L1ad3645:;
x0=x1;
L1ad3648:;
x1=x6;
x1=S_mulss(x1,v_d(M32(0x398fb9cu,0)));
x1=S_addss(x1,x2);
x1=S_mulss(x1,x5);
x1=S_divss(x1,x7);
x1=S_addss(x1,v_d(M32(ebp-0x24u,0)));
x1=S_subss(x1,x0);
L1ad3668:;
x1=S_mulss(x1,v_d(M32(0x398fa70u,0)));
x7=x3;
eax=M32(ebp-0x38u,0);
x2=v_d(M32(ebp-0xcu,0));
x5=v_d(M32(0x398f718u,0));
x0=x1;
x7=S_mulss(x7,x3);
x0=S_subss(x0,v_d(M32(eax+ecx,0)));
eax=M32(ebp-0x8u,0);
x2=S_mulss(x2,x2);
x6=x0;
M32(ebp-0x24u,0)=x0[0];
x6=S_subss(x6,v_d(M32(eax+ecx,0)));
x0=x7;
x0=S_addss(x0,x2);
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1ad36b7;}
L1ad36af:;
x5=x4;
goto L1ad3790;
L1ad36b7:;
{double a=v_f(x7),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1ad371a;}
L1ad36bc:;
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
x5=x2;
x0=x2;
x5=S_mulss(x5,v_d(M32(0x398fc88u,0)));
x0=S_mulss(x0,v_d(M32(0x398f9e4u,0)));
x5=S_addss(x5,x7);
x0=S_addss(x0,x7);
x5=S_mulss(x5,x0);
M32(ebp-0x14u,0)=x5[0];
if((!(da>db))){goto L1ad36f2;}
L1ad36e8:;
x5=v_d(M32(0x3990f7cu,0));
goto L1ad36fa;
L1ad36f2:;
x5=v_d(M32(0x3990184u,0));
L1ad36fa:;
x2=S_mulss(x2,v_d(M32(0x398fb9cu,0)));
x3=S_mulss(x3,v_d(M32(ebp-0xcu,0)));
x2=S_addss(x2,x7);
x2=S_mulss(x2,x3);
x2=S_divss(x2,v_d(M32(ebp-0x14u,0)));
x5=S_subss(x5,x2);
goto L1ad3790;
L1ad371a:;
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
x5=x7;
x0=x7;
x5=S_mulss(x5,v_d(M32(0x398fc88u,0)));
x0=S_mulss(x0,v_d(M32(0x398f9e4u,0)));
x5=S_addss(x5,x2);
x0=S_addss(x0,x2);
x5=S_mulss(x5,x0);
x0=v_d(M32(0x3990f7cu,0));
M32(ebp-0x14u,0)=x5[0];
x5=v_d(M32(0x3990184u,0));
if((!(da>db))){goto L1ad375d;}
L1ad3756:;
M32(ebp-0x18u,0)=x0[0];
goto L1ad3762;
L1ad375d:;
M32(ebp-0x18u,0)=x5[0];
L1ad3762:;
x3=S_mulss(x3,v_d(M32(ebp-0xcu,0)));
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
if((da>db)){goto L1ad376f;}
L1ad376c:;
x0=x5;
L1ad376f:;
x5=x7;
x5=S_mulss(x5,v_d(M32(0x398fb9cu,0)));
x5=S_addss(x5,x2);
x5=S_mulss(x5,x3);
x5=S_divss(x5,v_d(M32(ebp-0x14u,0)));
x5=S_addss(x5,v_d(M32(ebp-0x18u,0)));
x5=S_subss(x5,x0);
L1ad3790:;
x5=S_mulss(x5,v_d(M32(0x398fa70u,0)));
edx=edx-0x8u;
eax=S_rr(v_f(x6));
x3=x5;
x7=v_d(M32(0x398fe6cu,0));
x3=S_subss(x3,x1);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x2=x3;
x2=S_subss(x2,v_d(M32(ebp-0x24u,0)));
x6=S_subss(x6,x0);
eax=S_rr(v_f(x2));
x1=x6;
x6=S_mulss(x6,x6);
x1=S_andps(x1,MV(0x399a940u,0));
x0=v_d(eax);
eax=M32(ebp-0x4u,0);
x0=S_cvtdq2ps(x0,x0);
x6=S_mulss(x6,x6);
x2=S_subss(x2,x0);
x0=x2;
x2=S_mulss(x2,x2);
x0=S_andps(x0,MV(0x399a940u,0));
x0=S_addss(x0,x1);
x2=S_mulss(x2,x2);
M32(ecx,0)=x0[0];
x1=x2;
x6=S_addss(x6,v_d(M32(eax+ecx,0)));
x0=x2;
x1=S_mulss(x1,v_d(M32(0x3990dccu,0)));
eax=M32(ebp-0x10u,0);
x0=S_addss(x0,x2);
x1=S_addss(x1,x7);
x6=S_addss(x6,x0);
x0=x7;
x6=S_mulss(x6,v_d(M32(0x398fae0u,0)));
x6=S_mulss(x6,v_d(M32(0x3990dccu,0)));
x6=S_addss(x6,x7);
x0=S_divss(x0,x6);
x0=S_subss(x0,v_d(M32(0x398f8c4u,0)));
M32(edi+ecx,0)=x0[0];
x0=x7;
x0=S_divss(x0,x1);
x0=S_subss(x0,v_d(M32(0x398f8c4u,0)));
M32(eax+ecx,0)=x0[0];
eax=M32(ebp-0x38u,0);
M32(eax+ecx,0)=x5[0];
eax=M32(ebp-0x8u,0);
M32(eax+ecx,0)=x3[0];
eax=M32(ebp-0x4u,0);
M32(eax+ecx,0)=x2[0];
ecx=ecx+0x4u;
eax=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=0xf0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad3540;}
L1ad388a:;
edx=M32(ebp-0x20u,0);
edi=(ebp-0x28cu);
ecx=0x2u;
eax=(edx+8);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp-0x34u,0);
if((fa>fb)){goto L1ad38b6;}
L1ad38a2:;
eax=(ebp-0x644u);
M32(ebp-0x14u,0)=eax;
eax=(edx+952);
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ad3912;}
L1ad38b6:;
x3=MV(0x3997ef0u,0);
x5=MV(0x39995d0u,0);


L1ad38d0:;
x0=MV(ebp+ecx*4-0x644u,0);
x1=MV(ebp+ecx*4-0x64cu,0);
x2=MV(ebp+ecx*4-0x648u,0);
x1=S_maxps(x1,x0);
x0=MV(edx+ecx*4,0);
x2=S_minps(x2,x1);
x2=S_subps(x2,x3);
x0=S_maxps(x0,x2);
x0=S_mulps(x0,x5);
MV(edx+ecx*4,0)=x0;
ecx=ecx+0x4u;
{u32 a=ecx,b=0xeeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad38d0;}
L1ad390a:;
{u32 a=ecx,b=0xefu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad397d;}
L1ad3912:;
x2=v_d(M32(0x398fd88u,0));
eax=(ebp-0x644u);
x3=v_d(M32(0x398f9f4u,0));
edx=edx-eax;

L1ad3930:;
x0=v_d(M32(ebp+ecx*4-0x64cu,0));
x0=S_maxss(x0,v_d(M32(ebp+ecx*4-0x644u,0)));
x1=v_d(M32(ebp+ecx*4-0x648u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1ad3953;}
L1ad3950:;
x1=x0;
L1ad3953:;
eax=(edx+ecx*4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=v_d(M32(ebp+eax-0x644u,0));
x1=S_subss(x1,x3);
x0=S_maxss(x0,x1);
x0=S_mulss(x0,x2);
M32(ebp+eax-0x644u,0)=x0[0];
{u32 a=ecx,b=0xefu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad3930;}
L1ad397d:;
eax=M32(ebp-0x48u,0);
M32(ebp-0x10u,0)=x4[0];
M32(ebp-0x18u,0)=x4[0];
M32(ebp-0x3cu,0)=x4[0];
M32(eax+edi,7620)=0x0u;
{u32 a=M32(edi,7436),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x38u,0)=x4[0];
if((fa!=fb)){goto L1ad39c9;}
L1ad39a8:;
eax=(edi+7080);
ecx=0x12u;
L1ad39b3:;
M32(eax-0x48u,0)=0x501502f9u;
eax=(eax+4);
M32(eax-0x4u,0)=0xd01502f9u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad39b3;}
L1ad39c9:;
x1=v_d(M32(esi,4));
x0=v_d(M32(esi,0));
x1=S_addss(x1,x1);
x7=v_d(M32(esi,8));
x0=S_addss(x0,x0);
x2=v_d(M32(esi,3832));
x3=v_d(M32(esi,20));
x2=S_mulss(x2,x2);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x5=v_d(M32(esi,3828));
x7=S_mulss(x7,x7);
x1=S_addss(x1,x0);
x6=v_d(M32(esi,28));
x0=v_d(M32(esi,12));
x7=S_addss(x7,x2);
x0=S_mulss(x0,x0);
M32(ebp-0x24u,0)=x4[0];
M32(ebp-0x30u,0)=x4[0];
x4=v_d(M32(esi,3824));
x2=x7;
M32(ebp-0x20u,0)=x1[0];
x1=v_d(M32(esi,3836));
x2=S_addss(x2,x0);
x0=v_d(M32(esi,16));
x0=S_mulss(x0,x0);
x4=S_mulss(x4,x4);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x4);
x3=S_mulss(x3,x3);
x2=S_addss(x2,x1);
M32(ebp-0x14u,0)=x7[0];
x1=v_d(M32(esi,24));
x7=v_d(M32(esi,3816));
x0=S_addss(x0,x3);
x5=S_mulss(x5,x5);
x2=S_addss(x2,v_d(M32(ebp-0x20u,0)));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x5);
x7=S_mulss(x7,x7);
x6=S_mulss(x6,x6);
x1=S_addss(x1,x7);
x2=S_addss(x2,x0);
x0=v_d(M32(esi,3820));
x0=S_mulss(x0,x0);
x1=S_addss(x1,x6);
x1=S_addss(x1,x0);
x2=S_addss(x2,x1);
x2=S_addss(x2,v_d(M32(0x398f72cu,0)));
x0=S_cvtps2pd(x0,x2);
g_x0=x0;g_x2=x2;CP(0x1ad3abc)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
edx=0;
eax=(edi+7080);
M32(ebp-0xcu,0)=edx;
M32(ebp-0x8u,0)=eax;
x0=S_mulss(x0,v_d(M32(0x398fcc4u,0)));
M32(ebp-0xf0u,0)=x0[0];

L1ad3ae0:;
x4=v_d(M32(ebp-0x28u,0));
eax=M32(edx*4+0x29c9f0cu,0);
x7=x4;
ecx=M32(edx*4+0x29c9f08u,0);
x5=x4;
M32(ebp-0x20u,0)=x7[0];
x6=x4;
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad3bb4;}
L1ad3b0c:;
eax=M32(ebp-0x1cu,0);
edi=M32(ebp-0x54u,0);
edx=(eax+ecx*4);
eax=0x1e0u;
eax=eax-ecx;
eax=(esi+eax*8);

L1ad3b20:;
x3=v_d(M32(esi+ecx*8,0));
x2=v_d(M32(eax,0));
x0=v_d(M32(esi+ecx*8,4));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=v_d(M32(eax,4));
eax=eax-0x8u;
x3=S_mulss(x3,x3);
x2=S_mulss(x2,x2);
x0=S_mulss(x0,x0);
x3=S_addss(x3,x2);
x1=S_mulss(x1,x1);
x3=S_addss(x3,x0);
x3=S_addss(x3,x1);
x0=x3;
x5=S_addss(x5,x0);
x0=x4;
x0=S_maxss(x0,v_d(M32(edx+edi,0)));
x0=S_mulss(x0,x3);
x3=S_addss(x3,x3);
x7=S_addss(x7,x0);
x0=v_d(M32(0x398fc00u,0));
x0=S_subss(x0,v_d(M32(edx,0)));
edx=edx+0x4u;
x3=S_mulss(x3,x0);
x6=S_addss(x6,x3);
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad3b20;}
L1ad3b8b:;
x0=v_d(M32(0x3990e30u,0));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
edi=M32(ebp-0x34u,0);
M32(ebp-0x20u,0)=x7[0];
if((!(da>db))){goto L1ad52da;}
L1ad3ba4:;
{double a=v_f(x5),b=v_f(x5);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1ad52da;}
L1ad3bb1:;
edx=M32(ebp-0xcu,0);
L1ad3bb4:;
eax=M32(edi,7432);
x0=x5;
x0=S_addss(x0,v_d(M32(0x398f71cu,0)));
x1=(V){0,0,0,0};
eax=(eax+eax*8);
eax=(edx+eax*2);
x6=S_divss(x6,x0);
M32(edi+eax*4,5856)=x5[0];
x5=S_addss(x5,v_d(M32(0x398f72cu,0)));
x6=S_addss(x6,v_d(M32(ebp-0x3cu,0)));
M32(ebp-0x2cu,0)=x0[0];
x0=S_cvtps2pd(x0,x5);
M32(ebp-0x3cu,0)=x6[0];
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
M32(ebp-0x14u,0)=x5[0];
if((da>db)){goto L1ad3c06;}
L1ad3c00:;
x0=S_sqrtsd(x0,x0);
goto L1ad3c0b;
L1ad3c06:;
g_x0=x0;CP(0x1ad3c0b)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ad3c0b:;
x1=(V){0,0,0,0};
x1=S_cvtsd2ss(x1,x0);
x1=S_addss(x1,v_d(M32(ebp-0x30u,0)));
M32(ebp-0x30u,0)=x1[0];
x1=v_d(M32(ebp-0x14u,0));
x0=S_cvtps2pd(x0,x1);
g_x0=x0;g_x2=x2;CP(0x1ad3c29)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(edi,7432);
x2=(V){0,0,0,0};
ecx=M32(ebp-0xcu,0);
x2=S_cvtsd2ss(x2,x0);
eax=(eax+eax*8);
eax=(ecx+eax*2);
x0=x2;
M32(edi+eax*4,6432)=x2[0];
{u32 a=M32(edi,7436),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=S_mulss(x0,v_d(M32(0x398fcc4u,0)));
eax=M32(ebp-0x8u,0);
M32(ebp+ecx*4-0x198u,0)=x2[0];
M32(ebp+ecx*4-0xecu,0)=x0[0];
if((fa!=fb)){goto L1ad3c7a;}
L1ad3c71:;
M32(eax-0x48u,0)=x2[0];
M32(eax,0)=x2[0];
L1ad3c7a:;
x4=v_d(M32(eax-0x48u,0));
x3=v_d(M32(eax,0));
x0=S_cvtps2pd(x0,x4);
x1=S_cvtps2pd(x1,x3);
x0=S_addsd(x0,v_q(M64(0x39906e0u,0)));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L1ad3cc5;}
L1ad3c97:;
x1=x3;
x0=x2;
x1=S_subss(x1,x2);
x0=S_subss(x0,x4);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1ad3cb8;}
L1ad3caa:;
x3=S_subss(x3,v_d(M32(0x398f8a4u,0)));
M32(eax,0)=x3[0];
goto L1ad3cc5;
L1ad3cb8:;
x4=S_addss(x4,v_d(M32(0x398f8a4u,0)));
M32(eax-0x48u,0)=x4[0];
L1ad3cc5:;
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1ad3ce7;}
L1ad3cca:;
x1=x2;
M32(eax,0)=x2[0];
x1=S_subss(x1,v_d(M32(0x3990a90u,0)));
x3=x2;
x1=S_maxss(x1,x4);
M32(eax-0x48u,0)=x1[0];
goto L1ad3d0d;
L1ad3ce7:;
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
x1=x4;
if((!(da>db))){goto L1ad3d0d;}
L1ad3cef:;
x0=x2;
M32(eax-0x48u,0)=x2[0];
x0=S_addss(x0,v_d(M32(0x3990a90u,0)));
x1=x2;
x0=S_minss(x0,x3);
x3=x0;
M32(eax,0)=x3[0];
L1ad3d0d:;
x3=S_subss(x3,x1);
x0=v_d(M32(eax-0x4c8u,0));
x2=S_subss(x2,x1);
x1=(V){0,0,0,0};
x0=S_cvtps2pd(x0,x0);
x3=S_addss(x3,v_d(M32(0x398f77cu,0)));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
x2=S_divss(x2,x3);
x2=S_addss(x2,v_d(M32(ebp-0x24u,0)));
M32(ebp-0x24u,0)=x2[0];
if((da>db)){goto L1ad3d45;}
L1ad3d3f:;
x0=S_sqrtsd(x0,x0);
goto L1ad3d4a;
L1ad3d45:;
g_x0=x0;CP(0x1ad3d4a)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ad3d4a:;
eax=M32(ebp-0x8u,0);
x1=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x0);
x0=S_addss(x0,v_d(M32(ebp-0x28u,0)));
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(eax-0x480u,0));
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ad3d75;}
L1ad3d6f:;
x0=S_sqrtsd(x0,x0);
goto L1ad3d7a;
L1ad3d75:;
g_x0=x0;CP(0x1ad3d7a)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ad3d7a:;
x1=v_d(M32(ebp-0x4u,0));
eax=M32(ebp-0x8u,0);
x0=S_cvtsd2ss(x0,x0);
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x438u,0));
x0=S_cvtps2pd(x0,x0);
M32(ebp-0x4u,0)=x1[0];
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ad3da9;}
L1ad3da3:;
x0=S_sqrtsd(x0,x0);
goto L1ad3dae;
L1ad3da9:;
g_x0=x0;CP(0x1ad3dae)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ad3dae:;
x1=v_d(M32(ebp-0x4u,0));
eax=M32(ebp-0x8u,0);
x0=S_cvtsd2ss(x0,x0);
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x3f0u,0));
x0=S_cvtps2pd(x0,x0);
M32(ebp-0x4u,0)=x1[0];
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ad3ddd;}
L1ad3dd7:;
x0=S_sqrtsd(x0,x0);
goto L1ad3de2;
L1ad3ddd:;
g_x0=x0;CP(0x1ad3de2)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ad3de2:;
x1=v_d(M32(ebp-0x4u,0));
eax=M32(ebp-0x8u,0);
x0=S_cvtsd2ss(x0,x0);
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x3a8u,0));
x0=S_cvtps2pd(x0,x0);
M32(ebp-0x4u,0)=x1[0];
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ad3e11;}
L1ad3e0b:;
x0=S_sqrtsd(x0,x0);
goto L1ad3e16;
L1ad3e11:;
g_x0=x0;CP(0x1ad3e16)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ad3e16:;
x1=v_d(M32(ebp-0x4u,0));
eax=M32(ebp-0x8u,0);
x0=S_cvtsd2ss(x0,x0);
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x360u,0));
x0=S_cvtps2pd(x0,x0);
M32(ebp-0x4u,0)=x1[0];
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ad3e45;}
L1ad3e3f:;
x0=S_sqrtsd(x0,x0);
goto L1ad3e4a;
L1ad3e45:;
g_x0=x0;CP(0x1ad3e4a)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ad3e4a:;
x1=v_d(M32(ebp-0x4u,0));
eax=M32(ebp-0x8u,0);
x0=S_cvtsd2ss(x0,x0);
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x318u,0));
x0=S_cvtps2pd(x0,x0);
M32(ebp-0x4u,0)=x1[0];
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ad3e79;}
L1ad3e73:;
x0=S_sqrtsd(x0,x0);
goto L1ad3e7e;
L1ad3e79:;
g_x0=x0;CP(0x1ad3e7e)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ad3e7e:;
x1=v_d(M32(ebp-0x4u,0));
eax=M32(ebp-0x8u,0);
x0=S_cvtsd2ss(x0,x0);
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x2d0u,0));
x0=S_cvtps2pd(x0,x0);
M32(ebp-0x4u,0)=x1[0];
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ad3ead;}
L1ad3ea7:;
x0=S_sqrtsd(x0,x0);
goto L1ad3eb2;
L1ad3ead:;
g_x0=x0;CP(0x1ad3eb2)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ad3eb2:;
eax=M32(ebp-0x8u,0);
x1=v_d(M32(ebp-0x4u,0));
x0=S_cvtsd2ss(x0,x0);
x1=S_addss(x1,x0);
x0=v_d(M32(eax-0x4c8u,0));
x0=S_addss(x0,v_d(M32(ebp-0x28u,0)));
M32(ebp-0x4u,0)=x1[0];
x1=(V){0,0,0,0};
x0=S_addss(x0,v_d(M32(eax-0x480u,0)));
x0=S_addss(x0,v_d(M32(eax-0x438u,0)));
x0=S_addss(x0,v_d(M32(eax-0x3f0u,0)));
x0=S_addss(x0,v_d(M32(eax-0x3a8u,0)));
x0=S_addss(x0,v_d(M32(eax-0x360u,0)));
x0=S_addss(x0,v_d(M32(eax-0x318u,0)));
x0=S_addss(x0,v_d(M32(eax-0x2d0u,0)));
x0=S_mulss(x0,v_d(M32(0x3990a00u,0)));
x0=S_cvtps2pd(x0,x0);
x0=S_addsd(x0,v_q(M64(0x398f910u,0)));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ad3f2e;}
L1ad3f28:;
x0=S_sqrtsd(x0,x0);
goto L1ad3f33;
L1ad3f2e:;
g_x0=x0;CP(0x1ad3f33)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ad3f33:;
x2=v_d(M32(ebp-0x4u,0));
x0=S_cvtsd2ss(x0,x0);
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0xcu,0);
x1=v_d(M32(0x398fe24u,0));
x2=S_divss(x2,x0);
x1=S_minss(x1,x2);
x2=v_d(M32(ebp-0x20u,0));
x2=S_divss(x2,v_d(M32(ebp-0x2cu,0)));
x1=S_mulss(x1,x1);
x1=S_mulss(x1,x1);
x0=x1;
x1=S_mulss(x1,v_d(M32(ecx-0x518u,0)));
x0=S_addss(x0,v_d(M32(ebp-0x38u,0)));
x2=S_maxss(x2,x1);
M32(ebp-0x38u,0)=x0[0];
M32(ebp+edx*4-0x1e8u,0)=x2[0];
x0=x2;
x0=S_addss(x0,v_d(M32(ebp-0x10u,0)));
M32(ebp-0x10u,0)=x0[0];
x1=x0;
{u32 a=edx,b=0x9u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad3fa9;}
L1ad3f9b:;
x1=S_subss(x1,v_d(M32(ebp+edx*4-0x20cu,0)));
M32(ebp-0x10u,0)=x1[0];
L1ad3fa9:;
eax=(edx-0x12u);
x0=v_d(eax);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398f924u,0)));
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
x0=S_mulss(x0,x1);
x1=v_d(M32(ebp-0x18u,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1ad3fd6;}
L1ad3fd1:;
M32(ebp-0x18u,0)=x0[0];
L1ad3fd6:;
eax=(edx-0x8u);
M32(ecx-0x518u,0)=x2[0];
x0=v_d(eax);
{u32 a=edx;u32 r=a+1;edx=r;}
x0=S_cvtdq2ps(x0,x0);
ecx=ecx+0x4u;
M32(ebp-0xcu,0)=edx;
M32(ebp-0x8u,0)=ecx;
x0=S_mulss(x0,x2);
x0=S_addss(x0,v_d(M32(ebp-0x4cu,0)));
M32(ebp-0x4cu,0)=x0[0];
{u32 a=edx,b=0x12u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad3ae0;}
L1ad4009:;
x0=v_d(M32(ebp-0xf0u,0));
ecx=0;
x4=v_d(M32(0x39906f8u,0));
x3=v_d(M32(0x398fae0u,0));
M32(ebp-0x1e8u,0)=x0[0];
x0=S_subss(x0,x4);
M32(ebp-0x238u,0)=x0[0];

L1ad4040:;
eax=M32(ecx+0x29c9f0cu,0);
eax=eax-M32(ecx+0x29c9f08u,0);
x1=v_d(M32(ebp+ecx-0xecu,0));
x2=v_d(eax);
x2=S_cvtdq2ps(x2,x2);
x2=S_addss(x2,x2);
x2=S_mulss(x2,x3);
x0=x2;
x0=S_addss(x0,v_d(M32(ebp+ecx-0x1e8u,0)));
x0=S_minss(x0,x1);
x1=S_subss(x1,x4);
M32(ebp+ecx-0x1e4u,0)=x0[0];
x0=v_d(M32(ebp+ecx-0x238u,0));
x0=S_subss(x0,x2);
x0=S_maxss(x0,x1);
M32(ebp+ecx-0x234u,0)=x0[0];
ecx=ecx+0x4u;
{u32 a=ecx,b=0x48u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad4040;}
L1ad40a3:;
ecx=0;

L1ad40b0:;
eax=M32(ecx+0x29c9f4cu,0);
eax=eax-M32(ecx+0x29c9f48u,0);
x1=v_d(eax);
x1=S_cvtdq2ps(x1,x1);
x1=S_addss(x1,x1);
x1=S_mulss(x1,x3);
x0=x1;
x0=S_addss(x0,v_d(M32(ebp+ecx-0x1a4u,0)));
x0=S_minss(x0,v_d(M32(ebp+ecx-0x1a8u,0)));
M32(ebp+ecx-0x1a8u,0)=x0[0];
x0=v_d(M32(ebp+ecx-0x1f4u,0));
x0=S_subss(x0,x1);
x0=S_maxss(x0,v_d(M32(ebp+ecx-0x1f8u,0)));
M32(ebp+ecx-0x1f8u,0)=x0[0];
ecx=ecx-0x4u;
{u32 a=ecx,b=0xffffffc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad40b0;}
L1ad4110:;
eax=M32(ebp-0x48u,0);
eax=eax+0x1de0u;
eax=eax+edi;
edi=0;
M32(ebp-0x2cu,0)=eax;

L1ad4120:;
x0=v_d(M32(ebp+edi*4-0x1e8u,0));
esp=esp-0x8u;
x3=v_d(M32(ebp+edi*4-0xf0u,0));
x0=S_addss(x0,x4);
x1=x3;
x1=S_subss(x1,x0);
x0=v_d(M32(ebp-0x28u,0));
x2=x0;
x2=S_maxss(x2,x1);
x1=v_d(M32(ebp+edi*4-0x238u,0));
x1=S_subss(x1,x3);
x0=S_maxss(x0,x1);
x2=S_addss(x2,x0);
x2=S_mulss(x2,v_d(M32(0x3990b94u,0)));
x0=S_cvtps2pd(x0,x2);
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
M64(ebp-0x68u,0)=v_lo64(x0);
fp_push(MD(ebp-0x68u,0));
MD(esp,0)=ST(0);fp_pop();
CP(0x1ad4184)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x4=v_d(M32(0x39906f8u,0));
esp=esp+0x8u;
MD(ebp-0x68u,0)=ST(0);fp_pop();
eax=S_tt(MD(ebp-0x68u,0));
ecx=0xffu;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
ecx=M32(ebp-0x2cu,0);
M8(ecx+edi,0)=(u8)eax;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0x13u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad4120;}
L1ad41b4:;
eax=M32(ebp-0x34u,0);
x4=v_d(M32(0x3990e44u,0));
eax=eax+0x1924u;
ecx=eax;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x10u,0)=ecx;
edi=0;

L1ad41d0:;
x3=x4;
esi=0;

L1ad41e0:;
x2=v_d(M32(ebp-0x28u,0));
edx=0x2u;

L1ad41f0:;
x0=v_d(M32(ecx-0x4u,0));
x0=S_subss(x0,v_d(M32(eax-0x4u,0)));
x1=v_d(M32(ecx,0));
x1=S_subss(x1,v_d(M32(eax,0)));
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x2);
x2=v_d(M32(ecx,28));
x2=S_subss(x2,v_d(M32(eax,28)));
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,4));
x0=S_subss(x0,v_d(M32(eax,4)));
x2=S_mulss(x2,x2);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(ecx,8));
x1=S_subss(x1,v_d(M32(eax,8)));
x1=S_mulss(x1,x1);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,12));
x0=S_subss(x0,v_d(M32(eax,12)));
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(ecx,16));
x1=S_subss(x1,v_d(M32(eax,16)));
x1=S_mulss(x1,x1);
x1=S_addss(x1,x0);
x0=v_d(M32(ecx,20));
x0=S_subss(x0,v_d(M32(eax,20)));
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(ecx,24));
x1=S_subss(x1,v_d(M32(eax,24)));
ecx=ecx+0x24u;
eax=eax+0x24u;
x1=S_mulss(x1,x1);
x1=S_addss(x1,x0);
x2=S_addss(x2,x1);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad41f0;}
L1ad429f:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad42ab;}
L1ad42a3:;
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((da>db)){goto L1ad42ab;}
L1ad42a8:;
x3=x2;
L1ad42ab:;
ecx=M32(ebp-0x10u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad41e0;}
L1ad42b8:;
x3=S_addss(x3,v_d(M32(ebp-0x44u,0)));
eax=M32(ebp-0x2cu,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0x48u;
M32(ebp-0x10u,0)=ecx;
x1=x3;
M32(ebp-0x44u,0)=x1[0];
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad41d0;}
L1ad42d8:;
x1=S_mulss(x1,v_d(M32(0x398fa30u,0)));
x0=(V){0,0,0,0};
x1=S_divss(x1,v_d(M32(0x3990aacu,0)));
x0=S_cvtss2sd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ad42fe;}
L1ad42f8:;
x0=S_sqrtsd(x0,x0);
goto L1ad4303;
L1ad42fe:;
g_x0=x0;CP(0x1ad4303)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ad4303:;
eax=M32(ebx,32);
edx=0;
x6=v_d(M32(0x398f7e8u,0));
ecx=0;
{u32 b=0xfffffff8u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
x1=v_d(M32(ebp-0x28u,0));
x0=S_cvtsd2ss(x0,x0);
if(!((i32)fr<0)){ecx=eax;}
edi=M32(ebp-0x34u,0);
eax=0x1u;
esi=M32(ebp-0x50u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=0;
M32(ebp-0x4u,0)=edx;
x7=v_d(M32(0x398fe6cu,0));
x3=x1;
M32(ebp-0x64u,0)=x0[0];
edx=(edi+7152);
x0=v_d(eax);
x2=x1;
x0=S_cvtdq2ps(x0,x0);
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x1cu,0)=0x1u;
M32(ebp-0x20u,0)=edx;
x7=S_subss(x7,v_d(M32(ebp-0x60u,0)));
x6=S_divss(x6,x0);
x5=x1;
M32(ebp-0x44u,0)=x1[0];
x6=S_mulss(x6,x6);
M32(ebp-0xcu,0)=x3[0];
M32(ebp-0x8u,0)=x2[0];
goto L1ad4386;
L1ad4381:;
x2=v_d(M32(ebp-0x8u,0));
L1ad4386:;
eax=M32(ecx*4+0x29c9f08u,0);
x4=x1;
edx=M32(ecx*4+0x29c9f0cu,0);
ecx=eax;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad4409;}
L1ad43a0:;
edi=M32(ebp-0x10u,0);
eax=0x1e0u;
eax=eax-M32(edi*4+0x29c9f08u,0);
edi=M32(ebp-0x34u,0);
eax=(esi+eax*8);

L1ad43c0:;
x2=v_d(M32(eax,0));
x3=v_d(M32(esi+ecx*8,0));
x0=v_d(M32(esi+ecx*8,4));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x1=v_d(M32(eax,4));
eax=eax-0x8u;
x3=S_mulss(x3,x3);
x2=S_mulss(x2,x2);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x3=S_addss(x3,x2);
x3=S_addss(x3,x0);
x3=S_addss(x3,x1);
x4=S_addss(x4,x3);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad43c0;}
L1ad43fc:;
x3=v_d(M32(ebp-0xcu,0));
x2=v_d(M32(ebp-0x8u,0));
eax=M32(ebp-0x2cu,0);
L1ad4409:;
x1=v_d(M32(ebp-0x44u,0));
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((da>db)){goto L1ad441b;}
L1ad4413:;
x1=x4;
M32(ebp-0x44u,0)=x1[0];
L1ad441b:;
x0=x4;
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad442e;}
L1ad4423:;
x3=S_addss(x3,x0);
M32(ebp-0xcu,0)=x3[0];
goto L1ad4437;
L1ad442e:;
x0=S_addss(x0,x2);
M32(ebp-0x8u,0)=x0[0];
L1ad4437:;
ecx=M32(ebp-0x20u,0);
x2=x7;
x0=x4;
x0=S_mulss(x0,v_d(M32(0x3990e30u,0)));
x2=S_mulss(x2,v_d(M32(ecx,0)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x2=S_maxss(x2,x4);
M32(ecx,0)=x2[0];
if((!(da>db))){goto L1ad4498;}
L1ad4459:;
edx=edx-eax;
x0=x6;
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
x1=x4;
x1=S_maxss(x1,x2);
x3=v_d(edx);
x3=S_cvtdq2ps(x3,x3);
x0=S_mulss(x0,x3);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1ad4486;}
L1ad447d:;
x3=S_mulss(x3,x6);
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1ad4493;}
L1ad4486:;
eax=M32(ebp-0x1cu,0);
x3=v_d(M32(ebp-0xcu,0));
M32(ebp-0x4u,0)=eax;
goto L1ad449b;
L1ad4493:;
x3=v_d(M32(ebp-0xcu,0));
L1ad4498:;
eax=M32(ebp-0x1cu,0);
L1ad449b:;
{u32 a=M32(edi,5852),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad44ad;}
L1ad44a3:;
x1=v_d(M32(0x398f8a4u,0));
goto L1ad44b5;
L1ad44ad:;
x1=v_d(M32(0x398f97cu,0));
L1ad44b5:;
ecx=M32(ebp-0x10u,0);
x0=x5;
x5=S_mulss(x5,v_d(M32(0x398f97cu,0)));
eax=0;
x0=S_mulss(x0,x1);
x1=v_d(M32(ebp-0x28u,0));
x5=S_maxss(x5,x4);
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u32 t=(ebp-0x20u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp+ecx*4-0xf0u,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=ecx;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0x13u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad4381;}
L1ad44f7:;
{u32 a=M32(edi,8),b=0xbb80u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=v_d(M32(0x3990b08u,0));
if((fa!=fb)){goto L1ad45ce;}
L1ad450c:;
{u32 a=M32(edi,5852),b=0x14u;u32 r=a-b;(void)r;fa=a;fb=b;}
x4=v_d(M32(ebp-0x40u,0));
x4=S_mulss(x4,v_d(M32(0x398f7d4u,0)));
M32(ebp-0x40u,0)=x4[0];
if((fa!=fb)){goto L1ad4531;}
L1ad4527:;
x2=v_d(M32(0x3990a34u,0));
goto L1ad4534;
L1ad4531:;
x2=x0;
L1ad4534:;
x7=S_mulss(x7,v_d(M32(edi+ecx*4,7152)));
x0=x4;
x1=v_d(M32(ebp-0x8u,0));
x1=S_addss(x1,x0);
x7=S_maxss(x7,x4);
{double a=v_f(x4),b=v_f(x7);da=a;db=b;}
M32(edi+ecx*4,7152)=x7[0];
if((!(da>db))){goto L1ad455e;}
L1ad455b:;
x7=x4;
L1ad455e:;
x4=v_d(M32(0x3990c34u,0));
x0=x2;
x0=S_mulss(x0,v_d(M32(0x39907a8u,0)));
x0=S_mulss(x0,x6);
x0=S_mulss(x0,x4);
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1ad4592;}
L1ad457e:;
x2=S_mulss(x2,x6);
x2=S_mulss(x2,x4);
x4=v_d(M32(ebp-0x40u,0));
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1ad459e;}
L1ad4590:;
goto L1ad4597;
L1ad4592:;
x4=v_d(M32(ebp-0x40u,0));
L1ad4597:;
M32(ebp-0x4u,0)=0x14u;
L1ad459e:;
{u32 a=M32(edi,5852),b=0x14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad45b1;}
L1ad45a7:;
x0=v_d(M32(0x398f8a4u,0));
goto L1ad45b9;
L1ad45b1:;
x0=v_d(M32(0x398f97cu,0));
L1ad45b9:;
x5=S_mulss(x5,x0);
eax=0;
{double a=v_f(x5),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
M32(ebp+ecx*4-0xf0u,0)=eax;
goto L1ad45d3;
L1ad45ce:;
x1=v_d(M32(ebp-0x8u,0));
L1ad45d3:;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1ad45de;}
L1ad45d8:;
x3=S_divss(x3,x1);
goto L1ad45e6;
L1ad45de:;
x3=v_d(M32(0x398fe6cu,0));
L1ad45e6:;
eax=M32(ebp-0x48u,0);
M32(eax+edi,7644)=x3[0];
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad460a;}
L1ad45fa:;
{u32 a=M32(ebp-0xa8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad461e;}
L1ad4603:;
eax=0x12u;
goto L1ad461e;
L1ad460a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad461e;}
L1ad460e:;
{u32 a=eax,b=0x12u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ad461e;}
L1ad4613:;
{u32 a=M32(ebp+eax*4-0xf4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad461e;}
L1ad461d:;
{u32 a=eax;u32 r=a-1;eax=r;}
L1ad461e:;
x0=v_d(M32(ebp-0x30u,0));
edx=0x14u;
ecx=M32(edi,7436);
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=S_cvtps2pd(x0,x0);
if(((i32)fa<=(i32)fb)){eax=edx;}
M32(ebp-0x54u,0)=ecx;
M32(ebp-0x4u,0)=eax;
g_x0=x0;CP(0x1ad4642)g_esp=esp;eax=f_26bef80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x5=v_d(M32(0x398fe6cu,0));
x1=(V){0,0,0,0};
x3=v_d(M32(ebp-0x5cu,0));
x2=x5;
x1=S_cvtsd2ss(x1,x0);
x0=v_d(M32(edi,7424));
x2=S_subss(x2,x3);
x0=S_subss(x0,v_d(M32(0x398f840u,0)));
x1=S_mulss(x1,v_d(M32(0x3990ab8u,0)));
x2=S_mulss(x2,v_d(M32(edi,7428)));
x0=S_maxss(x0,x1);
M32(edi,7428)=x2[0];
M32(edi,7424)=x0[0];
x0=S_subss(x0,v_d(M32(0x3990b08u,0)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1ad46aa;}
L1ad469e:;
x2=S_addss(x2,x3);
M32(edi,7428)=x2[0];
L1ad46aa:;
x2=v_d(M32(ebp-0x28u,0));
edx=(ebp-0x140u);
ecx=0x29c9d0cu;

L1ad46c0:;
x0=x2;
eax=0;

L1ad46d0:;
x1=v_d(M32(ebp+eax*4-0x198u,0));
x1=S_mulss(x1,v_d(M32(ecx-0x4u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp+eax*4-0x194u,0));
x0=S_mulss(x0,v_d(M32(ecx,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp+eax*4-0x190u,0));
x0=S_mulss(x0,v_d(M32(ecx,4)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp+eax*4-0x18cu,0));
x0=S_mulss(x0,v_d(M32(ecx,8)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp+eax*4-0x188u,0));
x0=S_mulss(x0,v_d(M32(ecx,12)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp+eax*4-0x184u,0));
x0=S_mulss(x0,v_d(M32(ecx,16)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp+eax*4-0x180u,0));
x0=S_mulss(x0,v_d(M32(ecx,20)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp+eax*4-0x17cu,0));
x0=S_mulss(x0,v_d(M32(ecx,24)));
eax=eax+0x8u;
ecx=ecx+0x20u;
x0=S_addss(x0,x1);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad46d0;}
L1ad476e:;
M32(edx,0)=x0[0];
edx=edx+0x4u;
{u32 a=ecx,b=0x29c9f0cu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad46c0;}
L1ad4781:;
x4=v_d(M32(0x398fc00u,0));
eax=(edi+7008);
M32(ebp-0x2cu,0)=eax;
esi=(ebp-0x288u);
ecx=0x29c9d08u;
edi=eax;

L1ad47a0:;
x3=x2;
eax=edi;
edx=0x10u;

L1ad47b0:;
x1=v_d(M32(eax,72));
x0=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x1=S_addss(x1,v_d(M32(eax,0)));
x0=S_mulss(x0,x4);
eax=eax+0x4u;
x1=S_mulss(x1,x0);
x3=S_addss(x3,x1);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad47b0;}
L1ad47d4:;
M32(esi,0)=x3[0];
esi=esi+0x4u;
{u32 a=ecx,b=0x29c9f08u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad47a0;}
L1ad47e3:;
{u32 a=M32(ebp-0x54u,0),b=0xau;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=v_d(M32(ebp-0x38u,0));
x0=v_d(M32(0x3990aacu,0));
x2=S_divss(x2,x0);
edi=M32(ebp-0x34u,0);
M32(ebp-0x38u,0)=x2[0];
x2=v_d(M32(ebp-0x24u,0));
x2=S_divss(x2,x0);
if(((i32)fa>=(i32)fb)){goto L1ad480e;}
L1ad480b:;
x2=x4;
L1ad480e:;
x1=v_d(M32(ebp-0x3cu,0));
x1=S_divss(x1,x0);
esi=M32(ebp-0x48u,0);
x0=x5;
x0=S_subss(x0,x1);
M32(ebp-0x3cu,0)=x1[0];
x0=S_mulss(x0,x2);
x0=S_addss(x0,x1);
x1=v_d(M32(ebp-0x18u,0));
x1=S_divss(x1,v_d(M32(0x3990a20u,0)));
M32(esi+edi,7620)=x0[0];
x0=v_d(M32(edi,5848));
x0=S_mulss(x0,v_d(M32(0x398fd1cu,0)));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1ad485c;}
L1ad4859:;
x1=x0;
L1ad485c:;
x0=v_d(M32(ebp-0x4cu,0));
x0=S_mulss(x0,v_d(M32(0x398f8ccu,0)));
M32(edi,5848)=x1[0];
M32(esi+edi,7612)=x0[0];
eax=M32(edi,7432);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1ad488d;}
L1ad4888:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1ad488d:;
M32(edi,7432)=eax;
ecx=0x2710u;
eax=M32(edi,7436);
x4=MV(ebp-0x140u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
x6=v_d(M32(0x398fbfcu,0));
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=v_d(M32(0x398fa2cu,0));
x7=v_d(M32(0x398fc98u,0));
if(((i32)fa<(i32)fb)){ecx=eax;}
M32(edi,7436)=ecx;
M32(esi+edi,7608)=x1[0];
x0=v_d(M32(edi,7228));
x1=v_d(M32(edi,7292));
M32(ebp-0x44u,0)=x0[0];
x0=S_addss(x0,x1);
x5=v_d(M32(edi,7260));
M32(ebp-0x50u,0)=x1[0];
x1=v_d(M32(edi,7324));
M32(ebp-0x2cu,0)=x1[0];
x3=x0;
M32(ebp-0x14u,0)=x0[0];
x0=x1;
x3=S_mulss(x3,x6);
x0=S_addss(x0,x4);
x1=v_d(M32(0x39900a0u,0));
M32(ebp-0x60u,0)=x5[0];
MV(ebp-0x150u,0)=x1;
x0=S_mulss(x0,x2);
x3=S_subss(x3,x0);
x0=x5;
x0=S_mulss(x0,x7);
x5=v_d(M32(edi,7264));
M32(ebp-0x18u,0)=x5[0];
x3=S_addss(x3,x0);
x5=v_d(M32(edi,7360));
x0=v_d(M32(edi,7356));
x0=S_mulss(x0,x1);
x3=S_subss(x3,x0);
x0=v_d(M32(edi,7296));
M32(ebp-0x20u,0)=x0[0];
M32(ebp-0x70u,0)=x3[0];
x3=v_d(M32(edi,7232));
M32(ebp-0x10u,0)=x3[0];
x3=S_addss(x3,x0);
x0=v_d(M32(edi,7328));
M32(ebp-0x5cu,0)=x0[0];
MV(ebp-0xa0u,0)=x0;
x0=x4;
M32(ebp-0x8u,0)=x3[0];
x0=S_shufps(x0,x4,85);
MV(ebp-0x120u,0)=x0;
x0=MV(ebp-0xa0u,0);
x3=S_mulss(x3,x6);
x0=S_addss(x0,v_d(M32(ebp-0x120u,0)));
x0=S_mulss(x0,x2);
x3=S_subss(x3,x0);
x0=v_d(M32(ebp-0x18u,0));
x0=S_mulss(x0,x7);
x3=S_addss(x3,x0);
x0=x5;
x0=S_mulss(x0,x1);
x3=S_subss(x3,x0);
x0=v_d(M32(edi,7300));
M32(ebp-0xcu,0)=x0[0];
M32(ebp-0x74u,0)=x3[0];
x3=v_d(M32(edi,7236));
x4=x3;
M32(ebp-0x1cu,0)=x3[0];
x3=v_d(M32(edi,7268));
x4=S_addss(x4,x0);
x0=v_d(M32(edi,7332));
M32(ebp-0x54u,0)=x0[0];
MV(ebp-0x90u,0)=x0;
x0=MV(ebp-0x140u,0);
M32(ebp-0x6cu,0)=x4[0];
x1=x0;
M32(ebp-0x24u,0)=x3[0];
x3=v_d(M32(edi,7364));
x4=S_mulss(x4,x6);
x1=S_shufps(x1,x0,170);
x0=MV(ebp-0x90u,0);
MV(ebp-0xa0u,0)=x1;
x0=S_addss(x0,x1);
x1=MV(ebp-0x150u,0);
x0=S_mulss(x0,x2);
x2=v_d(M32(edi,7272));
M32(ebp-0x34u,0)=x2[0];
x4=S_subss(x4,x0);
x2=v_d(M32(edi,7368));
x0=v_d(M32(ebp-0x24u,0));
x0=S_mulss(x0,x7);
x4=S_addss(x4,x0);
x0=x3;
x0=S_mulss(x0,x1);
x4=S_subss(x4,x0);
x0=v_d(M32(edi,7304));
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(edi,7240));
M32(ebp-0x28u,0)=x0[0];
x0=S_addss(x0,v_d(M32(ebp-0x30u,0)));
M32(ebp-0x78u,0)=x4[0];
x4=v_d(M32(edi,7336));
x0=S_mulss(x0,x6);
x6=MV(ebp-0x140u,0);
M32(ebp-0x4cu,0)=x0[0];
x0=x4;
MV(ebp-0x150u,0)=x0;
x0=x6;
x0=S_shufps(x0,x6,255);
x6=v_d(M32(ebp-0x4cu,0));
MV(ebp-0x90u,0)=x0;
x0=MV(ebp-0x150u,0);
x0=S_addss(x0,v_d(M32(ebp-0x90u,0)));
x0=S_mulss(x0,v_d(M32(0x398fa2cu,0)));
x6=S_subss(x6,x0);
x0=v_d(M32(ebp-0x34u,0));
x0=S_mulss(x0,x7);
x7=MV(ebp-0x140u,0);
x6=S_addss(x6,x0);
x0=x2;
x0=S_mulss(x0,x1);
x6=S_subss(x6,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(ebp-0x58u,0)));
M32(ebp-0x4cu,0)=x6[0];
x6=v_d(M32(0x398fe6cu,0));
x6=S_subss(x6,v_d(M32(ebp-0x58u,0)));
x1=x6;
x1=S_mulss(x1,v_d(M32(edi,7356)));
x1=S_addss(x1,x0);
M32(edi,7356)=x1[0];
x1=x6;
x1=S_mulss(x1,x5);
x5=MV(ebp-0x120u,0);
x0=x5;
x0=S_mulss(x0,v_d(M32(ebp-0x58u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0xa0u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x58u,0)));
M32(edi,7360)=x1[0];
x1=x6;
x1=S_mulss(x1,x3);
x3=v_d(M32(ebp-0x44u,0));
x3=S_subss(x3,v_d(M32(ebp-0x50u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x90u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x58u,0)));
M32(edi,7364)=x1[0];
x1=x6;
x1=S_mulss(x1,x2);
x2=v_d(M32(0x398fb1cu,0));
x3=S_mulss(x3,x2);
x1=S_addss(x1,x0);
x0=x7;
x7=v_d(M32(ebp-0x2cu,0));
x0=S_subss(x0,x7);
M32(edi,7368)=x1[0];
x1=v_d(M32(0x398fc60u,0));
x0=S_mulss(x0,x1);
x3=S_addss(x3,x0);
M32(ebp-0x2cu,0)=x3[0];
{u32 a=M32(edi,7436),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=x5;
x0=S_subss(x0,v_d(M32(ebp-0x5cu,0)));
M32(ebp-0xf8u,0)=x3[0];
x3=v_d(M32(ebp-0x10u,0));
x3=S_subss(x3,v_d(M32(ebp-0x20u,0)));
x0=S_mulss(x0,x1);
x3=S_mulss(x3,x2);
x3=S_addss(x3,x0);
x0=v_d(M32(ebp-0x1cu,0));
x0=S_subss(x0,v_d(M32(ebp-0xcu,0)));
M32(ebp-0x7cu,0)=x3[0];
x0=S_mulss(x0,x2);
M32(ebp-0xf4u,0)=x3[0];
x3=v_d(M32(ebp-0x54u,0));
M32(ebp-0x40u,0)=x0[0];
x0=v_d(M32(ebp-0xa0u,0));
x5=v_d(M32(ebp-0x40u,0));
x0=S_subss(x0,x3);
x0=S_mulss(x0,x1);
x5=S_addss(x5,x0);
x0=x5;
M32(ebp-0x40u,0)=x5[0];
x5=v_d(M32(ebp-0x28u,0));
x5=S_subss(x5,v_d(M32(ebp-0x30u,0)));
M32(ebp-0xf0u,0)=x0[0];
x0=v_d(M32(ebp-0x90u,0));
x0=S_subss(x0,x4);
x4=MV(ebp-0x140u,0);
x5=S_mulss(x5,x2);
x2=v_d(M32(0x398fc10u,0));
x7=S_addss(x7,x4);
x0=S_mulss(x0,x1);
x1=v_d(M32(0x398faf8u,0));
x5=S_addss(x5,x0);
x7=S_mulss(x7,x2);
x0=v_d(M32(ebp-0x14u,0));
x0=S_mulss(x0,x1);
M32(ebp-0x54u,0)=x5[0];
M32(ebp-0xecu,0)=x5[0];
x5=v_d(M32(ebp-0x5cu,0));
x7=S_subss(x7,x0);
x0=v_d(M32(ebp-0x60u,0));
x5=S_addss(x5,v_d(M32(ebp-0x120u,0)));
x0=S_mulss(x0,x2);
x7=S_subss(x7,x0);
x5=S_mulss(x5,x2);
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,x1);
M32(ebp-0xe8u,0)=x7[0];
x5=S_subss(x5,x0);
x0=v_d(M32(ebp-0x18u,0));
x0=S_mulss(x0,x2);
x5=S_subss(x5,x0);
x0=v_d(M32(ebp-0x6cu,0));
x0=S_mulss(x0,x1);
M32(ebp-0xe4u,0)=x5[0];
x5=MV(ebp-0xa0u,0);
x3=S_addss(x3,x5);
x3=S_mulss(x3,x2);
x3=S_subss(x3,x0);
x0=v_d(M32(ebp-0x24u,0));
x0=S_mulss(x0,x2);
x3=S_subss(x3,x0);
M32(ebp-0xe0u,0)=x3[0];
if(((i32)fa<=(i32)fb)){goto L1ad4ea0;}
L1ad4d47:;
x2=v_d(M32(ebp-0x58u,0));
x0=x6;
x0=S_mulss(x0,v_d(M32(edi,7388)));
x1=x2;
x1=S_mulss(x1,v_d(M32(ebp-0x70u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x70u,0)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(edi,7392)));
M32(edi,7388)=x1[0];
x1=v_d(M32(ebp-0x74u,0));
x1=S_mulss(x1,x2);
x1=S_mulss(x1,v_d(M32(ebp-0x74u,0)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(edi,7396)));
M32(edi,7392)=x1[0];
x1=v_d(M32(ebp-0x78u,0));
x1=S_mulss(x1,x2);
x1=S_mulss(x1,v_d(M32(ebp-0x78u,0)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(edi,7400)));
M32(edi,7396)=x1[0];
x1=v_d(M32(ebp-0x4cu,0));
x1=S_mulss(x1,x2);
x1=S_mulss(x1,v_d(M32(ebp-0x4cu,0)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(edi,7404)));
M32(edi,7400)=x1[0];
x1=v_d(M32(ebp-0x2cu,0));
x1=S_mulss(x1,x2);
x1=S_mulss(x1,v_d(M32(ebp-0x2cu,0)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(edi,7408)));
M32(edi,7404)=x1[0];
x1=v_d(M32(ebp-0x7cu,0));
x1=S_mulss(x1,x2);
x1=S_mulss(x1,v_d(M32(ebp-0x7cu,0)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(edi,7412)));
M32(edi,7408)=x1[0];
x1=v_d(M32(ebp-0x40u,0));
x1=S_mulss(x1,x2);
x1=S_mulss(x1,v_d(M32(ebp-0x40u,0)));
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(edi,7416)));
x6=S_mulss(x6,v_d(M32(edi,7420)));
M32(edi,7412)=x1[0];
x1=v_d(M32(ebp-0x54u,0));
x1=S_mulss(x1,x2);
x1=S_mulss(x1,v_d(M32(ebp-0x54u,0)));
x1=S_addss(x1,x0);
x0=x7;
x0=S_mulss(x0,x2);
x0=S_mulss(x0,x7);
M32(edi,7416)=x1[0];
x0=S_addss(x0,x6);
M32(edi,7420)=x0[0];


L1ad4ea0:;
x0=MV(ebp-0x288u,0);
eax=M32(edi,7308);
x1=x4;
M32(edi,7340)=eax;
x1=S_subps(x1,x0);
eax=M32(edi,7276);
x0=v_d(M32(ebp-0x50u,0));
M32(edi,7324)=x0[0];
x0=v_d(M32(ebp-0x60u,0));
M32(edi,7292)=x0[0];
x0=v_d(M32(ebp-0x44u,0));
M32(edi,7260)=x0[0];
x0=v_d(M32(ebp-0x20u,0));
M32(edi,7328)=x0[0];
x0=v_d(M32(ebp-0x18u,0));
M32(edi,7296)=x0[0];
x0=v_d(M32(ebp-0x10u,0));
M32(edi,7264)=x0[0];
x0=MV(ebp-0x120u,0);
M32(edi,7308)=eax;
eax=M32(edi,7244);
M32(edi,7232)=x0[0];
x0=v_d(M32(ebp-0xcu,0));
M32(edi,7332)=x0[0];
x0=v_d(M32(ebp-0x24u,0));
M32(edi,7300)=x0[0];
x0=v_d(M32(ebp-0x1cu,0));
M32(edi,7276)=eax;
eax=M32(edi,7312);
M32(edi,7268)=x0[0];
x0=v_d(M32(ebp-0x30u,0));
M32(edi,7344)=eax;
eax=M32(edi,7280);
M32(edi,7336)=x0[0];
x0=v_d(M32(ebp-0x34u,0));
M32(edi,7312)=eax;
eax=M32(edi,7248);
M32(edi,7280)=eax;
eax=M32(edi,7316);
M32(edi,7304)=x0[0];
x0=v_d(M32(ebp-0x28u,0));
M32(edi,7348)=eax;
eax=M32(edi,7284);
M32(edi,7272)=x0[0];
x0=MV(ebp-0x90u,0);
M32(edi,7316)=eax;
eax=M32(edi,7252);
M32(edi,7284)=eax;
eax=M32(edi,7320);
M32(edi,7240)=x0[0];
x0=MV(ebp-0x130u,0);
M32(edi,7352)=eax;
eax=M32(edi,7288);
M32(edi,7320)=eax;
eax=M32(edi,7256);
MV(edi,7244)=x0;
M32(edi,7288)=eax;
M32(edi,7228)=x4[0];
M32(edi,7236)=x5[0];
x0=v_d(M32(edi,7388));
x0=S_cvtps2pd(x0,x0);
MV(ebp-0x108u,0)=x1;
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ad5036;}
L1ad5030:;
x0=S_sqrtsd(x0,x0);
goto L1ad503b;
L1ad5036:;
g_x0=x0;CP(0x1ad503b)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ad503b:;
x0=S_cvtsd2ss(x0,x0);
x1=(V){0,0,0,0};
x0=S_subss(x0,v_d(M32(0x3990958u,0)));
M32(ebp-0xdcu,0)=x0[0];
x0=v_d(M32(edi,7392));
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ad5069;}
L1ad5063:;
x0=S_sqrtsd(x0,x0);
goto L1ad506e;
L1ad5069:;
g_x0=x0;CP(0x1ad506e)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ad506e:;
x0=S_cvtsd2ss(x0,x0);
x1=(V){0,0,0,0};
x0=S_subss(x0,v_d(M32(0x3990860u,0)));
M32(ebp-0xd8u,0)=x0[0];
x0=v_d(M32(edi,7396));
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ad509c;}
L1ad5096:;
x0=S_sqrtsd(x0,x0);
goto L1ad50a1;
L1ad509c:;
g_x0=x0;CP(0x1ad50a1)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ad50a1:;
x0=S_cvtsd2ss(x0,x0);
x1=(V){0,0,0,0};
x0=S_subss(x0,v_d(M32(0x3990320u,0)));
M32(ebp-0xd4u,0)=x0[0];
x0=v_d(M32(edi,7400));
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ad50cf;}
L1ad50c9:;
x0=S_sqrtsd(x0,x0);
goto L1ad50d4;
L1ad50cf:;
g_x0=x0;CP(0x1ad50d4)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ad50d4:;
x0=S_cvtsd2ss(x0,x0);
x1=(V){0,0,0,0};
x0=S_subss(x0,v_d(M32(0x39901b4u,0)));
M32(ebp-0xd0u,0)=x0[0];
x0=v_d(M32(edi,7404));
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ad5102;}
L1ad50fc:;
x0=S_sqrtsd(x0,x0);
goto L1ad5107;
L1ad5102:;
g_x0=x0;CP(0x1ad5107)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ad5107:;
x0=S_cvtsd2ss(x0,x0);
x1=(V){0,0,0,0};
x0=S_subss(x0,v_d(M32(0x39908c8u,0)));
M32(ebp-0xccu,0)=x0[0];
x0=v_d(M32(edi,7408));
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ad5135;}
L1ad512f:;
x0=S_sqrtsd(x0,x0);
goto L1ad513a;
L1ad5135:;
g_x0=x0;CP(0x1ad513a)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ad513a:;
x0=S_cvtsd2ss(x0,x0);
x1=(V){0,0,0,0};
x0=S_subss(x0,v_d(M32(0x3990658u,0)));
M32(ebp-0xc8u,0)=x0[0];
x0=v_d(M32(edi,7412));
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ad5168;}
L1ad5162:;
x0=S_sqrtsd(x0,x0);
goto L1ad516d;
L1ad5168:;
g_x0=x0;CP(0x1ad516d)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ad516d:;
x0=S_cvtsd2ss(x0,x0);
x1=(V){0,0,0,0};
x0=S_subss(x0,v_d(M32(0x398ffb8u,0)));
M32(ebp-0xc4u,0)=x0[0];
x0=v_d(M32(edi,7420));
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ad519b;}
L1ad5195:;
x0=S_sqrtsd(x0,x0);
goto L1ad51a0;
L1ad519b:;
g_x0=x0;CP(0x1ad51a0)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ad51a0:;
x0=S_cvtsd2ss(x0,x0);
eax=(ebp-0x108u);
ecx=0x29ce054u;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x268u);
x0=S_subss(x0,v_d(M32(0x3990538u,0)));
M32(ebp-0xbcu,0)=x0[0];
x0=v_d(M32(ebp-0x64u,0));
x0=S_subss(x0,v_d(M32(0x398fd0cu,0)));
M32(ebp-0xc0u,0)=x0[0];
x0=v_d(M32(esi+edi,7608));
x0=S_subss(x0,v_d(M32(0x398fa68u,0)));
M32(ebp-0xb8u,0)=x0[0];
x0=v_d(M32(esi+edi,7620));
x0=S_subss(x0,v_d(M32(0x398fcc8u,0)));
M32(ebp-0xb4u,0)=x0[0];
x0=v_d(M32(ebp-0x38u,0));
x0=S_subss(x0,v_d(M32(0x398fcdcu,0)));
M32(ebp-0xb0u,0)=x0[0];
x0=v_d(M32(esi+edi,7612));
x0=S_addss(x0,v_d(M32(0x398f9c8u,0)));
M32(ebp-0xacu,0)=x0[0];
x0=v_d(M32(edi,7428));
x0=S_subss(x0,v_d(M32(0x398f9c4u,0)));
M32(ebp-0xa8u,0)=x0[0];
CP(0x1ad5258)g_esp=esp;eax=f_1adf990(ecx,edx);esp+=4;
esp=esp+0x4u;
eax=(ebp-0x268u);
esi=(edi+7464);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ad526f)g_esp=esp;eax=f_1adfd70(0,edx);esp+=4;
esp=esp+0x4u;
edx=(ebp-0x68u);
ecx=0x29cdef4u;
esp-=4;M32(esp,0)=esi;
CP(0x1ad5280)g_esp=esp;eax=f_1adf990(ecx,edx);esp+=4;
eax=M32(ebp-0x48u,0);
esp=esp+0x4u;
x0=v_d(M32(ebp-0x64u,0));
edx=M32(ebp-0x4u,0);
M32(eax+edi,7640)=x0[0];
x0=v_d(M32(ebp-0x68u,0));
M32(eax+edi,7624)=x0[0];
x0=v_d(M32(ebp-0x3cu,0));
M32(eax+edi,7636)=edx;
M32(edi,5852)=edx;
M32(eax+edi,7616)=x0[0];
M32(eax+edi,7604)=0x1u;
esp=(ebp-0x650u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ad52da:;
eax=M32(ebp-0x48u,0);
M32(eax+edi,7604)=0x0u;
esp=(ebp-0x650u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ad52f7:;
esp-=4;M32(esp,0)=0x244u;
edx=0x3905910u;
ecx=0x3905974u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad530b)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad530b);
}
u32 f_1ad5310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ad5310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esi=esi&0xfffffffeu;
M32(esp,12)=edx;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
M32(esp,12)=ecx;
if((fa==fb)){goto L1ad53c2;}
L1ad5337:;
ecx=M32(ebp,32)*0x5fu;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(esp,12);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=M32(ecx,7440);
eax=eax+edx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=esi;}
esi=eax;
M32(esp,20)=eax;
esi=esi-ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad53ba;}
L1ad5367:;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)M32(ebp,32);eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;

L1ad5380:;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
edx=M32(esp,20);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
eax=edi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
if(((i32)fa>=(i32)fb)){eax=esi;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1ad53a4)g_esp=esp;eax=f_1ad30a0(ecx,edx);esp+=4;
ecx=M32(esp,44);
esi=esi-edi;
esp=esp+0x20u;
ebx=ebx+edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1ad5380;}
L1ad53b3:;
eax=M32(esp,20);
edi=M32(ebp,16);
L1ad53ba:;
eax=eax-edi;
M32(ecx,7440)=eax;
L1ad53c2:;
edx=M32(ebp,44);
esp-=4;M32(esp,0)=edi;
CP(0x1ad53cb)g_esp=esp;eax=f_1ad2ce0(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1ad53e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ad53e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=edx;
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad5463;}
L1ad53f0:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,40);
{u32 n=8;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ad541e;}
L1ad53fb:;
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,24);
eax=eax+esi;
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ad540e;}
L1ad5409:;
eax=eax|0xffffffffu;
goto L1ad541a;
L1ad540e:;
eax=M32(ecx,0);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx+(u8)edx);
M8(esi+eax,0)=(u8)ebx;
{u32 t=(ecx+24);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0;
L1ad541a:;
{u32 t=(ecx+44),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
esi=M32(esp,0);esp+=4;
L1ad541e:;
{u32 a=M32(ecx,36),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ad5455;}
L1ad5424:;
eax=(edx-0x1u);
ebx=(u8)eax;

L1ad5430:;
eax=M32(ecx,8);
edx=M32(ecx,24);
eax=eax+edx;
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ad5442;}
L1ad543d:;
eax=eax|0xffffffffu;
goto L1ad544c;
L1ad5442:;
eax=M32(ecx,0);
M8(edx+eax,0)=(u8)ebx;
{u32 t=(ecx+24);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0;
L1ad544c:;
{u32 t=(ecx+44),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 t=(ecx+36);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ad5430;}
L1ad5455:;
eax=M32(ebp-0x4u,0);
eax=(u8)eax;
M32(ecx,40)=eax;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ad5463:;
{u32 t=(ecx+36);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ad5470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ad5470:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u32 a=M32(ecx,28),b=0x800000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ad5528;}
L1ad5481:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
L1ad5483:;
eax=M32(ecx,32);
{u32 n=23;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad5500;}
L1ad5493:;
edx=M32(ecx,40);
ebx=eax;
{u32 n=8;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ad54c0;}
L1ad549f:;
eax=M32(ecx,8);
esi=M32(ecx,24);
eax=eax+esi;
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ad54b1;}
L1ad54ac:;
eax=eax|0xffffffffu;
goto L1ad54bd;
L1ad54b1:;
eax=M32(ecx,0);
edx=(edx&0xffffff00u)|(u8)((u8)edx+(u8)ebx);
M8(esi+eax,0)=(u8)edx;
{u32 t=(ecx+24);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0;
L1ad54bd:;
{u32 t=(ecx+44),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
L1ad54c0:;
{u32 a=M32(ecx,36),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ad54f5;}
L1ad54c6:;
eax=(ebx-0x1u);
ebx=(u8)eax;

L1ad54d0:;
eax=M32(ecx,8);
edx=M32(ecx,24);
eax=eax+edx;
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ad54e2;}
L1ad54dd:;
eax=eax|0xffffffffu;
goto L1ad54ec;
L1ad54e2:;
eax=M32(ecx,0);
M8(edx+eax,0)=(u8)ebx;
{u32 t=(ecx+24);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=0;
L1ad54ec:;
{u32 t=(ecx+44),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 t=(ecx+36);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1ad54d0;}
L1ad54f5:;
eax=M32(ebp-0x4u,0);
eax=(u8)eax;
M32(ecx,40)=eax;
goto L1ad5503;
L1ad5500:;
{u32 t=(ecx+36);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1ad5503:;
eax=M32(ecx,32);
{u32 t=(ecx+28);u32 n=8;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
eax=eax&0x7fffffu;
{u32 t=(ecx+20),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(ecx,28),b=0x800000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ecx,32)=eax;
if((fa<=fb)){goto L1ad5483;}
L1ad5526:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1ad5528:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ad5530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1ad5530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(ecx,0)=edx;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x21u;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x80000000u;
M32(ecx,40)=0xffffffffu;
M32(ecx,32)=0x0u;
M32(ecx,36)=0x0u;
M32(ecx,4)=eax;
M32(ecx,44)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ad5590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ad5590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,28);
ebx=edx;
edx=0;
eax=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ad55a2);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad55c6;}
L1ad55a8:;
edi=edi-ebx;
edi=edi*eax;
esi=esi-edi;
{u32 t=(ecx+32),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp,8);
esi=esi-ebx;
esi=esi*eax;
edi=M32(esp,0);esp+=4;
M32(ecx,28)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_1ad5470(ecx,edx);esp+=4;return eax;
L1ad55c6:;
edi=edi-M32(ebp,8);
edi=edi*eax;
esi=esi-edi;
edi=M32(esp,0);esp+=4;
M32(ecx,28)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_1ad5470(ecx,edx);esp+=4;return eax;
}
u32 f_1ad55e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ad55e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,28);
edi=eax;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=eax-edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad55fc;}
L1ad55f7:;
{u32 t=(esi+32),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
L1ad55fc:;
if(!((i32)fr==0)){eax=edi;}
ecx=esi;
edi=M32(esp,0);esp+=4;
M32(esi,28)=eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_1ad5470(ecx,edx);esp+=4;return eax;
}
u32 f_1ad5610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ad5610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebp,12);
esi=M32(edi,28);
ebx=esi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=M32(ebp,8);
ecx=ecx+edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad5651;}
L1ad562b:;
eax=M8(ecx-0x1u,0);
eax=eax*ebx;
esi=esi-eax;
{u32 t=(edi+32),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M8(ecx-0x1u,0);
eax=M8(ecx,0);
ecx=edi;
esi=esi-eax;
esi=esi*ebx;
M32(edi,28)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_1ad5470(ecx,edx);esp+=4;return eax;
L1ad5651:;
eax=M8(ecx,0);
ecx=edi;
eax=eax*ebx;
esi=esi-eax;
M32(edi,28)=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_1ad5470(ecx,edx);esp+=4;return eax;
}
u32 f_1ad5670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ad5670:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
edx=esi;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ad56de;}
L1ad5686:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi;if(a){ebx=31-__builtin_clz(a);}}
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad56c8;}
L1ad5690:;
ebx=ebx-0x8u;
edx=edi;
ecx=ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=M32(ebp-0x4u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
esp-=4;M32(esp,0)=esi;
eax=(edx+1);
esp-=4;M32(esp,0)=eax;
CP(0x1ad56a9)g_esp=esp;eax=f_1ad5590(ecx,edx);esp+=4;
ecx=ebx;
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ebp-0x4u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
esp-=4;M32(esp,0)=ebx;
edx=edx&edi;
CP(0x1ad56be)g_esp=esp;eax=f_1ad5700(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1ad56c8:;
esp-=4;M32(esp,0)=edx;
eax=(edi+1);
edx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ad56d4)g_esp=esp;eax=f_1ad5590(ecx,edx);esp+=4;
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1ad56de:;
esp-=4;M32(esp,0)=0xb4u;
edx=0x3905448u;
ecx=0x3905494u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad56f2)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad56f2);
}
u32 f_1ad5700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ad5700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=ecx;
M32(ebp-0x4u,0)=edx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=M32(eax,12);
esi=M32(eax,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad576f;}
L1ad5719:;
ecx=(esi+edi);
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ad5756;}
L1ad5721:;
ecx=M32(eax,24);
edx=M32(eax,8);
ecx=ecx+edx;
edi=M32(eax,4);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ad5735;}
L1ad5730:;
ecx=ecx|0xffffffffu;
goto L1ad5742;
L1ad5735:;
ecx=M32(eax,0);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx-edx;
M32(eax,8)=edx;
M8(ecx+edi,0)=(u8)ebx;
ecx=0;
L1ad5742:;
{u32 t=(eax+44),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
esi=esi-0x8u;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad5721;}
L1ad5750:;
edx=M32(ebp-0x4u,0);
edi=M32(ebp,8);
L1ad5756:;
ecx=esi;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(esi+edi);
edx=edx|ebx;
M32(eax,16)=ecx;
{u32 t=(eax+20),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,12)=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1ad576f:;
esp-=4;M32(esp,0)=0xc6u;
edx=0x3905448u;
ecx=0x39054e4u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad5783)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad5783);
}
u32 f_1ad5790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ad5790:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,24);
edi=M32(esi,8);
eax=eax+edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ad57c2;}
L1ad57a3:;
eax=M32(esi,4);
ecx=M32(esi,0);
eax=eax-edi;
eax=eax+ecx;
ecx=ecx-edi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=ecx+ebx;
esp-=4;M32(esp,0)=ecx;
CP(0x1ad57b8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,4)=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1ad57c2:;
esp-=4;M32(esp,0)=0xeeu;
edx=0x3905448u;
ecx=0x39054acu;
SG(ebx);SG(esi);SG(edi);CP(0x1ad57d6)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad57d6);
}
u32 f_1ad57e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ad57e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=0x1fu;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,28);
{u32 a=edx;if(a){eax=31-__builtin_clz(a);}}
ebx=ebx-eax;
eax=0x7fffffffu;
ecx=ebx;
M32(ebp-0x4u,0)=ebx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(esi,32);
M32(ebp-0x8u,0)=eax;
edi=(ecx+eax);
{u32 a=eax;u32 r=~a;eax=r;}
edi=edi&eax;
ecx=ecx+edx;
edx=M32(ebp-0x8u,0);
eax=edi;
eax=eax|edx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ad582d;}
L1ad581e:;
edi=M32(esi,32);
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=edi+edx;
M32(ebp-0x4u,0)=ebx;
{u32 a=edx;u32 r=~a;edx=r;}
edi=edi&edx;
L1ad582d:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad585d;}
L1ad5831:;
ecx=M32(ebp-0x4u,0);
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 n=3;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=ebx;
{u32 a=eax;u32 r=0-a;eax=r;}
ecx=(ecx+eax*8);
M32(ebp-0x4u,0)=ecx;
L1ad5843:;
edx=edi;
ecx=esi;
{u32 n=23;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
CP(0x1ad584f)g_esp=esp;eax=f_1ad53e0(ecx,edx);esp+=4;edx=RG(edx);
edi=edi&0x7fffffu;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad5843;}
L1ad585d:;
{u32 a=M32(esi,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad5869;}
L1ad5863:;
{u32 a=M32(esi,36),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ad5872;}
L1ad5869:;
edx=0;
ecx=esi;
CP(0x1ad5872)g_esp=esp;eax=f_1ad53e0(ecx,edx);esp+=4;edx=RG(edx);
L1ad5872:;
edi=M32(esi,16);
ebx=M32(esi,12);
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad58c1;}
L1ad587d:;
edx=edi;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=edx;
{u32 a=eax;u32 r=0-a;eax=r;}
edi=(edi+eax*8);
M32(ebp-0x8u,0)=edi;

L1ad5890:;
eax=M32(esi,24);
edi=M32(esi,8);
eax=eax+edi;
ecx=M32(esi,4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ad58a4;}
L1ad589f:;
eax=eax|0xffffffffu;
goto L1ad58b3;
L1ad58a4:;
eax=(edi+1);
M32(esi,8)=eax;
ecx=ecx-eax;
eax=M32(esi,0);
M8(ecx+eax,0)=(u8)ebx;
eax=0;
L1ad58b3:;
{u32 t=(esi+44),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad5890;}
L1ad58be:;
edi=M32(ebp-0x8u,0);
L1ad58c1:;
{u32 a=M32(esi,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad5928;}
L1ad58c7:;
eax=M32(esi,4);
eax=eax-M32(esi,8);
eax=eax-M32(esi,24);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,0);
eax=eax+M32(esi,24);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1ad58de)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad5928;}
L1ad58e5:;
edx=M32(esi,4);
{u32 a=M32(esi,8),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ad58fb;}
L1ad58ed:;
edi=M32(esp,0);esp+=4;
M32(esi,44)=0xffffffffu;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1ad58fb:;
eax=M32(esi,24);
ecx=M32(ebp-0x4u,0);
eax=eax+M32(esi,8);
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ad591f;}
L1ad590a:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad591f;}
L1ad590e:;
eax=0x1u;
M32(esi,44)=0xffffffffu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
L1ad591f:;
edx=edx-M32(esi,8);
eax=M32(esi,0);
{u32 t=(eax+edx-0x1u),b=(u8)ebx;M8(t,0)=(u8)(M8(t,0)|b);}
L1ad5928:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ad5930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ad5930:;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1ad593b;}
L1ad5937:;
eax=0;
edi=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ad593b:;
{u32 a=edi,b=0xf7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad594a;}
L1ad5943:;
eax=0x7fffffffu;
edi=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ad594a:;
esp-=4;M32(esp,0)=ebx;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=0x1u;
esp-=4;M32(esp,0)=esi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esi=edi;
esi=esi&0x7fu;
edx=0x80u;
ecx=esi;
eax=esi;
edx=edx-eax;
edx=edx*ecx;
eax=(u16)edx;
ecx=eax*0xffffff52u;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx*0xaeu;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx-eax;
ecx=ecx+esi;
{u32 a=edi,b=0x800u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad5997;}
L1ad598a:;
ecx=ecx*ebx;
esi=M32(esp,0);esp+=4;
{u32 n=7;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(ecx+ebx);
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ad5997:;
eax=ebx;
{u32 n=7;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx*eax;
esi=M32(esp,0);esp+=4;
eax=(ecx+ebx);
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ad59b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ad59b0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=0x1fu;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad59d6;}
L1ad59be:;
{u32 a=esi;if(a){eax=31-__builtin_clz(a);}}
edi=ebx;
ecx=0x18u;
edi=edi-eax;
{u32 b=edi,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa==fb)){goto L1ad59e4;}
L1ad59ce:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ad59e0;}
L1ad59d2:;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));esi=r;}
goto L1ad59e4;
L1ad59d6:;
edi=0x20u;
ecx=0xfffffff8u;
L1ad59e0:;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));esi=r;}
L1ad59e4:;
esi=esi&0x7fu;
ecx=0x80u;
ecx=ecx-esi;
ebx=ebx-edi;
ecx=ecx*esi;
edi=M32(esp,0);esp+=4;
{u32 n=7;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=(u16)ecx;
edx=eax*0xb3u;
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=ecx*0xb3u;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=eax+esi;
eax=eax+edx;
esi=M32(esp,0);esp+=4;
eax=eax+ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ad5a20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ad5a20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=edx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(ebp-0xcu,0)=eax;
ebx=ecx;
eax=M32(eax,0);
esi=0;
M32(ebp-0x10u,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=0x8000u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad5adf;}
L1ad5a44:;
ebx=M32(ebp,8);
esi=eax;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
ecx=0x4000u;
ecx=ecx-M32(ebp,12);
{u32 a=esi;u32 r=0-a;esi=r;}
M32(ebp-0x8u,0)=esi;
edx=(esi+eax);
eax=0x7fe0u;
eax=eax-ebx;
edx=edx^esi;
eax=eax*ecx;
ecx=0x1u;
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad5a8b;}
L1ad5a74:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad5ace;}
L1ad5a78:;
eax=eax+eax;
ebx=ebx+0x2u;
ebx=ebx+eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax*M32(ebp,12);
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad5a74;}
L1ad5a8b:;
eax=edi;
edx=edx-ecx;
eax=eax-esi;
eax=eax-ebx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){edx=eax;}
eax=0x1u;
M32(ebp-0x4u,0)=edx;
esi=(esi+edx*2);
edx=edi;
{u32 a=esi;u32 r=a+1;esi=r;}
esi=esi+ebx;
edx=edx-esi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){edx=eax;}
eax=M32(ebp-0x4u,0);
eax=eax+ecx;
ecx=M32(ebp-0xcu,0);
eax=eax+M32(ebp-0x8u,0);
eax=eax^M32(ebp-0x8u,0);
M32(ecx,0)=eax;
L1ad5ac2:;
eax=(esi+edx);
{u32 a=eax,b=0x8000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ad5b2b;}
L1ad5acc:;
goto L1ad5ad9;
L1ad5ace:;
{u32 a=esi;u32 r=~a;esi=r;}
edx=(eax+1);
esi=esi&edx;
esi=esi+ebx;
goto L1ad5ac2;
L1ad5ad9:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad5b3c;}
L1ad5add:;
goto L1ad5ae4;
L1ad5adf:;
edx=M32(ebp,8);
goto L1ad5ae7;
L1ad5ae4:;
ebx=M32(ebp-0x10u,0);
L1ad5ae7:;
ecx=M32(ebx,28);
edi=edi-esi;
eax=ecx;
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad5b11;}
L1ad5af5:;
edi=edi*eax;
eax=eax*edx;
ecx=ecx-edi;
{u32 t=(ebx+32),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ebx;
M32(ebx,28)=eax;
CP(0x1ad5b0a)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ad5b11:;
edi=edi-edx;
edi=edi*eax;
eax=ecx;
ecx=ebx;
eax=eax-edi;
M32(ebx,28)=eax;
CP(0x1ad5b24)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ad5b2b:;
esp-=4;M32(esp,0)=0x58u;
edx=0x39055c0u;
ecx=0x3905588u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad5b3c)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad5b3c);
L1ad5b3c:;
esp-=4;M32(esp,0)=0x59u;
edx=0x39055c0u;
ecx=0x39055a8u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad5b4d)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad5b4d);
}
u32 f_1ad5b50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ad5b50:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(ebx,28);
{u32 a=esi;if(a){edi=31-__builtin_clz(a);}}
eax=M32(ebx,20);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(edi-0x10u);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=esi;
{u32 n=12;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx-0x8u;
{u32 a=M32(edx*4+0x29ca318u,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=eax-edi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
edi=M32(esp,0);esp+=4;
eax=eax-ecx;
esi=M32(esp,0);esp+=4;
eax=eax-edx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1ad5b90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ad5b90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ecx,28);
esp=esp-0x8u;
{u32 a=edx,b=0x800000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ad5c07;}
L1ad5ba1:;
eax=M32(ecx,20);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,32);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,40);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,24);
M32(ebp-0x4u,0)=ebx;
L1ad5bb3:;
eax=eax+0x8u;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ebx=esi;
M32(ebp-0x8u,0)=eax;
M32(ecx,20)=eax;
M32(ecx,28)=edx;
{u32 a=edi,b=M32(ecx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ad5bd5;}
L1ad5bc9:;
eax=M32(ecx,0);
esi=M8(eax+edi,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ecx,24)=edi;
goto L1ad5bd7;
L1ad5bd5:;
esi=0;
L1ad5bd7:;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx|esi;
M32(ecx,40)=esi;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=~a;ebx=r;}
eax=(u8)ebx;
ebx=M32(ebp-0x4u,0);
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax+ebx;
eax=eax&0x7fffffffu;
M32(ebp-0x4u,0)=eax;
M32(ecx,32)=eax;
eax=M32(ebp-0x8u,0);
{u32 a=edx,b=0x800000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ad5bb3;}
L1ad5c04:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L1ad5c07:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1ad5c10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ad5c10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(ecx,0)=edx;
M32(ecx,4)=eax;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=0x0u;
M32(ecx,20)=0x9u;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x80u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad5c55;}
L1ad5c49:;
edx=M8(edx,0);
M32(ecx,24)=0x1u;
goto L1ad5c57;
L1ad5c55:;
edx=0;
L1ad5c57:;
M32(ecx,40)=edx;
eax=0x7fu;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
M32(ecx,44)=0x0u;
M32(ecx,32)=eax;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_1ad5b90(ecx,edx);esp+=4;edx=RG(edx);SG(edx);return eax;
}
u32 f_1ad5c80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ad5c80:;
eax=M32(ecx,28);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
edx=0;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ad5c89);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=0;
esi=eax;
eax=M32(ecx,32);
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ad5c92);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=edi;
M32(ecx,36)=esi;
edx=edx-eax;
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=(eax+1);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&edx;
edi=edi-ecx;
edi=edi-eax;
eax=(edi-0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ad5cb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1ad5cb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esi=esi-eax;
esi=esi*M32(ecx,36);
{u32 t=(ecx+32),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad5cd7;}
L1ad5cc7:;
eax=eax-edx;
eax=eax*M32(ecx,36);
esi=M32(esp,0);esp+=4;
M32(ecx,28)=eax;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_1ad5b90(ecx,edx);esp+=4;edx=RG(edx);return eax;
L1ad5cd7:;
eax=M32(ecx,28);
eax=eax-esi;
M32(ecx,28)=eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_1ad5b90(ecx,edx);esp+=4;edx=RG(edx);return eax;
}
u32 f_1ad5cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ad5cf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=edx;
ebx=M32(edi,28);
esi=ebx;
eax=M32(edi,32);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4u,0)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ad5d1f;}
L1ad5d17:;
eax=eax-esi;
M32(edi,32)=eax;
eax=M32(ebp-0x4u,0);
L1ad5d1f:;
ebx=ebx-esi;
ecx=edi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){esi=ebx;}
M32(edi,28)=esi;
CP(0x1ad5d30)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ad5d40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ad5d40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,28);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,32);
edx=eax;
ecx=M32(ebp,8);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi|0xffffffffu;

L1ad5d60:;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=eax;
eax=M8(esi+ebx,0);
eax=eax*edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ad5d60;}
L1ad5d6e:;
edx=M32(ebp-0x4u,0);
ecx=ecx-eax;
edi=edi-eax;
M32(edx,28)=ecx;
ecx=edx;
M32(edx,32)=edi;
CP(0x1ad5d82)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1ad5d90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ad5d90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x4u,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(ebp-0xcu,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1ad5ea4;}
L1ad5dac:;
ecx=M32(ebx,32);
{u32 a=edx;u32 r=a-1;edx=r;}
eax=M32(ebx,28);
{u32 a=edx;if(a){edi=31-__builtin_clz(a);}}
M32(ebp-0x10u,0)=edx;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x8u,0)=ecx;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad5e51;}
L1ad5dc6:;
ebx=edx;
edi=edi-0x8u;
edx=0;
M32(ebp-0xcu,0)=edi;
ecx=edi;
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=M32(ebp-0x4u,0);
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ad5dd8);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=0;
edi=eax;
eax=M32(ebp-0x8u,0);
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ad5de1);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ecx,36)=edi;
edx=ebx;
edx=edx-eax;
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=(eax+1);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&edx;
edx=ebx;
edx=edx-ecx;
ecx=M32(ebp-0x4u,0);
edx=edx-eax;
eax=M32(ebp-0x8u,0);
ebx=ebx-edx;
ebx=ebx*edi;
esi=(edx-0x1u);
edx=M32(ecx,28);
eax=eax-ebx;
edx=edx-ebx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
M32(ecx,32)=eax;
if(((i32)fr==0)){edi=edx;}
M32(ecx,28)=edi;
CP(0x1ad5e1f)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
edx=M32(ebp-0xcu,0);
CP(0x1ad5e27)g_esp=esp;eax=f_1ad5ec0(ecx,edx);esp+=4;ecx=RG(ecx);
ecx=M32(ebp-0xcu,0);
edx=eax;
eax=M32(ebp-0x10u,0);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=edx|esi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ad5e40;}
L1ad5e37:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1ad5e40:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(ecx,44)=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1ad5e51:;
edx=0;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ad5e53);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=0;
edi=eax;
eax=ecx;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ad5e5b);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=esi;
M32(ebx,36)=edi;
edx=edx-eax;
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=(eax+1);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&edx;
edx=esi;
edx=edx-ecx;
ecx=M32(ebp-0x8u,0);
edx=edx-eax;
eax=M32(ebp-0xcu,0);
eax=eax-edx;
eax=eax*edi;
esi=(edx-0x1u);
edx=M32(ebx,28);
ecx=ecx-eax;
edx=edx-eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
M32(ebx,32)=ecx;
ecx=ebx;
if(((i32)fr==0)){edi=edx;}
M32(ebx,28)=edi;
CP(0x1ad5e9b)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1ad5ea4:;
esp-=4;M32(esp,0)=0xcbu;
edx=0x3905610u;
ecx=0x3905494u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad5eb8)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad5eb8);
}
u32 f_1ad5ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1ad5ec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x8u,0)=edx;
esi=M32(edi,16);
ecx=M32(edi,12);
M32(ebp-0x4u,0)=ecx;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ad5f0d;}
L1ad5eda:;
edx=M32(edi,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(edi,4);
L1ad5ee1:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ad5ef3;}
L1ad5ee5:;
eax=M32(edi,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax-edx;
M32(edi,8)=edx;
eax=M8(eax+ebx,0);
goto L1ad5ef5;
L1ad5ef3:;
eax=0;
L1ad5ef5:;
ecx=esi;
esi=esi+0x8u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=M32(ebp-0x4u,0);
ecx=ecx|eax;
M32(ebp-0x4u,0)=ecx;
{u32 a=esi,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad5ee1;}
L1ad5f09:;
edx=M32(ebp-0x8u,0);
ebx=M32(esp,0);esp+=4;
L1ad5f0d:;
{u32 t=(edi+20),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=ecx;
ecx=edx;
esi=esi-edx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(edi,12)=eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(edi,16)=esi;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_1ad5f30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ad5f30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x6=v_d(M32(ebp,12));
x4=x3;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
x5=x6;
x5=S_xorps(x5,MV(0x399a9d0u,0));
eax=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
edi=edi-esi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad5f8c;}
L1ad5f54:;
x3=v_d(M32(eax,0));
x2=v_d(M32(eax+esi*4,0));
x0=x3;
x1=x2;
x0=S_mulss(x0,x6);
x1=S_mulss(x1,x4);
x3=S_mulss(x3,x4);
x2=S_mulss(x2,x5);
x1=S_addss(x1,x0);
x3=S_addss(x3,x2);
M32(eax+esi*4,0)=x1[0];
M32(eax,0)=x3[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad5f54;}
L1ad5f8c:;
eax=(esi+esi);
edx=edx-eax;
eax=(ecx-0x4u);
ecx=(edx-0x1u);
eax=(eax+edx*4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ad5fd8;}
L1ad5f9e:;

L1ad5fa0:;
x3=v_d(M32(eax,0));
x2=v_d(M32(eax+esi*4,0));
x0=x3;
x1=x2;
x0=S_mulss(x0,x6);
x1=S_mulss(x1,x4);
x3=S_mulss(x3,x4);
x2=S_mulss(x2,x5);
x1=S_addss(x1,x0);
x3=S_addss(x3,x2);
M32(eax+esi*4,0)=x1[0];
M32(eax,0)=x3[0];
eax=eax-0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L1ad5fa0;}
L1ad5fd8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);g_x2=x2;g_x3=x3;g_x4=x4;return eax;
}
u32 f_1ad5fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;
L1ad5fe0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edx;
ecx=M32(ebx,16);
esi=0;
eax=(ecx+ecx);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad617b;}
L1ad6010:;
eax=M32(ebx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad617b;}
L1ad601b:;
eax=M32(eax*4+0x29c9cf8u,0);
x1=(V){0,0,0,0};
eax=eax*ecx;
x0=(V){0,0,0,0};
x1=S_cvtsi2ss(x1,(i32)edx);
eax=eax+edx;
x0=S_cvtsi2ss(x0,(i32)eax);
x1=S_divss(x1,x0);
x1=S_mulss(x1,x1);
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x0=x1;
M32(ebp-0xcu,0)=x1[0];
x0=S_mulss(x0,v_d(M32(0x3990184u,0)));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1ad605d)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_cvtsd2ss(x0,x0);
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(0x398fe6cu,0));
x0=S_subss(x0,v_d(M32(ebp-0xcu,0)));
x0=S_mulss(x0,v_d(M32(0x3990184u,0)));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1ad6083)g_esp=esp;eax=f_26e29b0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,12);
edx=M32(ebp-0x10u,0);
x0=S_cvtsd2ss(x0,x0);
eax=(ecx*8);
M32(ebp-0x8u,0)=x0[0];
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad60c2;}
L1ad609d:;
eax=ecx;
esi=0x1u;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=eax;
eax=(eax+ecx*2);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad60c2;}
L1ad60b1:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=(esi+1);
eax=eax*esi;
eax=eax*ecx;
eax=eax+M32(ebp-0x10u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad60b1;}
L1ad60c2:;
eax=edx;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ad60c6);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0xcu,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad617b;}
L1ad60d3:;
ecx=(eax*4);
M32(ebp-0x10u,0)=ecx;

L1ad60e0:;
{u32 a=M32(ebx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x7=v_d(M32(ebp-0x4u,0));
if(((i32)fa>=(i32)fb)){goto L1ad611c;}
L1ad60eb:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad610d;}
L1ad60ef:;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x7[0];
x3=x0;
esp-=4;M32(esp,0)=esi;
edx=eax;
ecx=edi;
g_x3=x3;CP(0x1ad6102)g_esp=esp;eax=f_1ad5f30(ecx,edx);esp+=4;ecx=RG(ecx);x2=g_x2;x3=g_x3;x4=g_x4;
x0=v_d(M32(ebp-0x8u,0));
esp=esp+0x8u;
eax=M32(ebp-0xcu,0);
L1ad610d:;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
x3=x7;
esp-=4;M32(esp,0)=0x1u;
edx=eax;
goto L1ad6157;
L1ad611c:;
x0=S_xorps(x0,MV(0x399a9d0u,0));
x3=x7;
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
edx=eax;
esp-=4;M32(esp,0)=0x1u;
ecx=edi;
g_x3=x3;CP(0x1ad6137)g_esp=esp;eax=f_1ad5f30(ecx,edx);esp+=4;ecx=RG(ecx);x2=g_x2;x3=g_x3;x4=g_x4;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1ad6161;}
L1ad613e:;
x3=v_d(M32(ebp-0x8u,0));
x0=x7;
x0=S_xorps(x0,MV(0x399a9d0u,0));
edx=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=esi;
L1ad6157:;
ecx=edi;
g_x3=x3;CP(0x1ad615e)g_esp=esp;eax=f_1ad5f30(ecx,edx);esp+=4;ecx=RG(ecx);x2=g_x2;x3=g_x3;x4=g_x4;
esp=esp+0x8u;
L1ad6161:;
ecx=M32(ebx,12);
edi=edi+M32(ebp-0x10u,0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
x0=v_d(M32(ebp-0x8u,0));
eax=M32(ebp-0xcu,0);
M32(ebx,12)=ecx;
if((fa!=fb)){goto L1ad60e0;}
L1ad617b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1ad6190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ad6190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
M32(ebp-0x4u,0)=ecx;
ecx=M32(ebp,8);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ad61aa;}
L1ad61a1:;
eax=0x1u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ad61aa:;
eax=edx;
M32(ebp-0x8u,0)=0x0u;
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ad61b5);eax=(u32)(n/d);edx=(u32)(n%d);}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=eax;
ebx=0;
eax=M32(ebp-0x4u,0);
L1ad61c1:;
esi=0;
ecx=0;
L1ad61c5:;
esi=esi|M32(eax,0);
eax=(eax+4);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad61c5;}
L1ad61cf:;
eax=M32(ebp-0x4u,0);
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
ecx=ebx;
edx=(edx&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ebp-0x8u,0);
ecx=ecx|edx;
edx=(edi*4);
eax=eax+edx;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x4u,0)=eax;
{u32 a=ebx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad61c1;}
L1ad61f7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ad6200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ad6200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
M32(ebp-0x10u,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x1cu,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad63cc;}
L1ad621c:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad63e0;}
L1ad6225:;
eax=(edi*4+12);
esp=(esp-eax)&0xfffffff0u;
ecx=M32(ebp-0x10u,0);
ebx=esp;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=edi;
M32(ebp-0x14u,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1ad6249)g_esp=esp;eax=f_1ad5fe0(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebp-0x10u,0);
esp=esp+0xcu;
edx=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ad6258)g_esp=esp;eax=f_1ae0610(ecx,edx);esp+=4;x0=g_x0;
edx=(esi+1);
M32(ebp-0x20u,0)=x0[0];
esp=esp+0xcu;
M32(ebp-0x8u,0)=edx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad626f;}
L1ad626a:;
M32(ebp-0xcu,0)=edi;
goto L1ad627c;
L1ad626f:;
eax=edx;
M32(ebp-0xcu,0)=eax;
if(((i32)fa<=(i32)fb)){goto L1ad627c;}
L1ad6276:;
M32(ebp-0x8u,0)=edi;
M32(ebp-0xcu,0)=eax;
L1ad627c:;
eax=M32(ebx+edi*4-0x4u,0);
ecx=(edi-0x1u);
edi=M32(ebp-0x8u,0);
edx=eax;
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ebx=0x1u;
M32(ebp-0x4u,0)=edx;
edx=(u32)((i32)eax>>31);
esi=eax;
esi=esi^edx;
esi=esi-edx;
edx=M32(ebp-0x4u,0);

L1ad62a0:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x18u,0)=ebx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x8u,0)=ecx;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=ebx;
ecx=ebx;
if(((i32)fa>=(i32)fb)){eax=esi;}
if(((i32)fa<=(i32)fb)){ecx=esi;}
eax=M32(eax*4+0x29d0ae8u,0);
edx=edx+M32(eax+ecx*4,0);
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=edx;
ecx=M32(eax+ecx*4,0);
eax=ecx;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
edx=M32(ebp-0x4u,0);
esi=esi+eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1ad62f5;}
L1ad62da:;
eax=M32(ebp-0x18u,0);
ecx=(esi+1);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=esi;}
if(((i32)fa>(i32)fb)){ecx=ebx;}
eax=M32(eax*4+0x29d0aecu,0);
edx=edx+M32(eax+ecx*4,0);
M32(ebp-0x4u,0)=edx;
L1ad62f5:;
ecx=M32(ebp-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1ad62a0;}
L1ad62fc:;
ebx=M32(ebp,8);
eax=ebx;
ecx=M32(ebp-0xcu,0);
esi=ebx;
M32(ebp-0x8u,0)=edi;
edi=M32(ebp-0x1cu,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x8u,0);
ecx=M32(ecx*4+0x29d0ae8u,0);
if(((i32)fa<(i32)fb)){eax=edi;}
if(((i32)fa>(i32)fb)){esi=edi;}
eax=M32(eax*4+0x29d0ae8u,0);
eax=M32(eax+esi*4,0);
eax=eax+M32(ecx+edx*4,0);
edx=M32(ebp-0x4u,0);
ecx=M32(ebp,20);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1ad6337)g_esp=esp;eax=f_1ad5670(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(ebp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad63b1;}
L1ad6340:;
x0=v_d(M32(ebp-0x20u,0));
x1=(V){0,0,0,0};
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ad6357;}
L1ad6351:;
x0=S_sqrtsd(x0,x0);
goto L1ad635c;
L1ad6357:;
g_x0=x0;CP(0x1ad635c)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ad635c:;
x1=v_d(M32(0x398fe6cu,0));
ecx=0;
x0=S_cvtsd2ss(x0,x0);
esi=M32(ebp-0x10u,0);
eax=esi;
edx=M32(ebp-0x14u,0);
edx=edx-esi;
x1=S_divss(x1,x0);
x1=S_mulss(x1,v_d(M32(ebp,24)));

L1ad6380:;
x0=v_d(M32(edx+eax,0));
eax=(eax+4);
x0=S_cvtdq2ps(x0,x0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_mulss(x0,x1);
M32(eax-0x4u,0)=x0[0];
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad6380;}
L1ad6399:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=esi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0xffffffffu;
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1ad63ac)g_esp=esp;eax=f_1ad5fe0(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x10u;
goto L1ad63b4;
L1ad63b1:;
ebx=M32(ebp,16);
L1ad63b4:;
ecx=M32(ebp-0x14u,0);
edx=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1ad63bf)g_esp=esp;eax=f_1ad6190(ecx,edx);esp+=4;
esp=esp+0x4u;
esp=(ebp-0x2cu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1ad63cc:;
esp-=4;M32(esp,0)=0x152u;
edx=0x3905660u;
ecx=0x39056a8u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad63e0)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad63e0);
L1ad63e0:;
esp-=4;M32(esp,0)=0x153u;
edx=0x3905660u;
ecx=0x3905730u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad63f4)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad63f4);
}
u32 f_1ad6400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ad6400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
M32(ebp-0x4u,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad64f6;}
L1ad6419:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad650a;}
L1ad6422:;
eax=(edi*4);
esp=(esp-eax)&0xfffffff0u;
esi=(ebx+1);
eax=esp;
M32(ebp,8)=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad643e;}
L1ad643a:;
ecx=edi;
goto L1ad6444;
L1ad643e:;
ecx=esi;
if(((i32)fa<=(i32)fb)){goto L1ad6444;}
L1ad6442:;
esi=edi;
L1ad6444:;
ecx=M32(ecx*4+0x29d0ae8u,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=eax;
eax=ebx;
edx=ebx;
if(((i32)fa<(i32)fb)){eax=edi;}
if(((i32)fa>(i32)fb)){edx=edi;}
eax=M32(eax*4+0x29d0ae8u,0);
edx=M32(eax+edx*4,0);
edx=edx+M32(ecx+esi*4,0);
ecx=M32(ebp,20);
SG(edi);CP(0x1ad646d)g_esp=esp;eax=f_1ad5d90(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=eax;
edx=ebx;
ecx=edi;
SG(ebx);SG(edi);CP(0x1ad6477)g_esp=esp;eax=f_1ae0450(ecx,edx);esp+=4;x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x0=S_cvtss2sd(x0,x0);
esp=esp+0x8u;
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ad648d;}
L1ad6487:;
x0=S_sqrtsd(x0,x0);
goto L1ad6492;
L1ad648d:;
g_x0=x0;CP(0x1ad6492)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ad6492:;
x1=v_d(M32(0x398fe6cu,0));
ecx=0;
x0=S_cvtsd2ss(x0,x0);
edx=M32(ebp,8);
eax=M32(ebp-0x4u,0);
edx=edx-eax;
x1=S_divss(x1,x0);
x1=S_mulss(x1,v_d(M32(ebp,24)));
L1ad64b1:;
x0=v_d(M32(edx+eax,0));
eax=(eax+4);
x0=S_cvtdq2ps(x0,x0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_mulss(x0,x1);
M32(eax-0x4u,0)=x0[0];
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad64b1;}
L1ad64ca:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,16);
edx=edi;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0xffffffffu;
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1ad64de)g_esp=esp;eax=f_1ad5fe0(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebp,8);
edx=edi;
esp-=4;M32(esp,0)=esi;
CP(0x1ad64e9)g_esp=esp;eax=f_1ad6190(ecx,edx);esp+=4;
esp=esp+0x14u;
esp=(ebp-0x14u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1ad64f6:;
esp-=4;M32(esp,0)=0x173u;
edx=0x3905660u;
ecx=0x3905770u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad650a)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad650a);
L1ad650a:;
esp-=4;M32(esp,0)=0x174u;
edx=0x3905660u;
ecx=0x39056e8u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad651e)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad651e);
}
u32 f_1ad6520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ad6520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(esp,12)=x2[0];
esi=ecx;
esp-=4;M32(esp,0)=edi;
edx=esi;
CP(0x1ad653d)g_esp=esp;eax=f_1ac4210(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
ST(0)=ST(0)+(double)MF(0x398f71cu,0);
esp=esp+0x4u;
x1=(V){0,0,0,0};
MD(esp,16)=ST(0);fp_pop();
x0=v_q(M64(esp,16));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ad655f;}
L1ad6559:;
x0=S_sqrtsd(x0,x0);
goto L1ad6564;
L1ad655f:;
g_x0=x0;CP(0x1ad6564)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ad6564:;
x2=v_d(M32(0x398fe6cu,0));
ecx=0;
x0=S_cvtsd2ss(x0,x0);
x2=S_divss(x2,x0);
x2=S_mulss(x2,v_d(M32(esp,12)));
x2=S_shufps(x2,x2,0);
x3=x2;
x3=S_shufps(x3,x3,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad6635;}
L1ad658f:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ad65e4;}
L1ad6594:;
eax=edi;
eax=eax&0xfffffff0u;

L1ad65a0:;
x0=MV(esi,0);
ecx=ecx+0x10u;
x1=x3;
x1=S_mulps(x1,x0);
MV(esi,0)=x1;
x0=MV(esi,16);
x1=x3;
x1=S_mulps(x1,x0);
MV(esi,16)=x1;
x0=MV(esi,32);
x1=x3;
x1=S_mulps(x1,x0);
MV(esi,32)=x1;
x0=MV(esi,48);
x1=x3;
x1=S_mulps(x1,x0);
MV(esi,48)=x1;
esi=esi+0x40u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad65a0;}
L1ad65e0:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad6635;}
L1ad65e4:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad6615;}
L1ad65ed:;
eax=edi;
eax=eax-ecx;
eax=eax-0x4u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(ecx+eax*4);

L1ad6600:;
x0=MV(esi,0);
x0=S_mulps(x0,x2);
MV(esi,0)=x0;
esi=esi+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad6600;}
L1ad6611:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad6635;}
L1ad6615:;
edi=edi-ecx;

L1ad6620:;
esi=(esi+4);
x0=x2;
x0=S_mulss(x0,v_d(M32(esi-0x4u,0)));
M32(esi-0x4u,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad6620;}
L1ad6635:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1ad6640(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ad6640:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x3cu;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x3=v_d(M32(0x398f71cu,0));
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(esp,52)=x3[0];
x4=x3;
if((fa==fb)){goto L1ad66a0;}
L1ad6663:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad66df;}
L1ad666a:;
ecx=ecx-edi;

L1ad6670:;
x2=v_d(M32(ecx+edi,0));
x1=x2;
x1=S_addss(x1,v_d(M32(edi,0)));
x2=S_subss(x2,v_d(M32(edi,0)));
edi=edi+0x4u;
x1=S_mulss(x1,x1);
x2=S_mulss(x2,x2);
x4=S_addss(x4,x1);
x3=S_addss(x3,x2);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad6670;}
L1ad6698:;
M32(esp,52)=x3[0];
goto L1ad66df;
L1ad66a0:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=ecx;
CP(0x1ad66aa)g_esp=esp;eax=f_1ac4210(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
ST(0)=ST(0)+(double)MF(0x398f71cu,0);
edx=edi;
ecx=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
MF(esp,64)=(float)ST(0);fp_pop();
CP(0x1ad66c0)g_esp=esp;eax=f_1ac4210(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
ST(0)=ST(0)+(double)MF(0x398f71cu,0);
esp=esp+0x8u;
x4=v_d(M32(esp,56));
MF(esp,52)=(float)ST(0);fp_pop();
x0=v_d(M32(esp,52));
M32(esp,52)=x0[0];
L1ad66df:;
x0=S_cvtps2pd(x0,x4);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ad66f1;}
L1ad66eb:;
x0=S_sqrtsd(x0,x0);
goto L1ad66f6;
L1ad66f1:;
g_x0=x0;CP(0x1ad66f6)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ad66f6:;
x0=S_cvtsd2ss(x0,x0);
x1=(V){0,0,0,0};
M32(esp,56)=x0[0];
x0=v_d(M32(esp,52));
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ad6718;}
L1ad6712:;
x0=S_sqrtsd(x0,x0);
goto L1ad671d;
L1ad6718:;
g_x0=x0;CP(0x1ad671d)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ad671d:;
x5=v_d(M32(esp,56));
x3=(V){0,0,0,0};
x3=S_cvtsd2ss(x3,x0);
x0=v_d(M32(0x398f718u,0));
x2=x5;
x4=x3;
x2=S_mulss(x2,x5);
x4=S_mulss(x4,x3);
x1=x4;
x1=S_addss(x1,x2);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1ad6754;}
L1ad674c:;
x0=(V){0,0,0,0};
goto L1ad6822;
L1ad6754:;
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1ad67b3;}
L1ad6759:;
x0=x2;
x1=x2;
x1=S_mulss(x1,v_d(M32(0x398fc88u,0)));
x0=S_mulss(x0,v_d(M32(0x398f9e4u,0)));
x1=S_addss(x1,x4);
x0=S_addss(x0,x4);
x1=S_mulss(x1,x0);
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1ad678d;}
L1ad6783:;
x0=v_d(M32(0x3990f7cu,0));
goto L1ad6795;
L1ad678d:;
x0=v_d(M32(0x3990184u,0));
L1ad6795:;
x2=S_mulss(x2,v_d(M32(0x398fb9cu,0)));
x3=S_mulss(x3,x5);
x2=S_addss(x2,x4);
x2=S_mulss(x2,x3);
x2=S_divss(x2,x1);
x0=S_subss(x0,x2);
goto L1ad6822;
L1ad67b3:;
x5=v_d(M32(0x3990f7cu,0));
x0=x4;
x0=S_mulss(x0,v_d(M32(0x398f9e4u,0)));
x1=x4;
x1=S_mulss(x1,v_d(M32(0x398fc88u,0)));
x7=(V){0,0,0,0};
{double a=v_f(x7),b=v_f(x3);da=a;db=b;}
x0=S_addss(x0,x2);
x1=S_addss(x1,x2);
x1=S_mulss(x1,x0);
x0=v_d(M32(0x3990184u,0));
if((!(da>db))){goto L1ad67f2;}
L1ad67ed:;
x6=x5;
goto L1ad67f5;
L1ad67f2:;
x6=x0;
L1ad67f5:;
x3=S_mulss(x3,v_d(M32(esp,56)));
{double a=v_f(x7),b=v_f(x3);da=a;db=b;}
if((da>db)){goto L1ad6803;}
L1ad6800:;
x5=x0;
L1ad6803:;
x0=x4;
x0=S_mulss(x0,v_d(M32(0x398fb9cu,0)));
x0=S_addss(x0,x2);
x0=S_mulss(x0,x3);
x0=S_divss(x0,x1);
x0=S_addss(x0,x6);
x0=S_subss(x0,x5);
L1ad6822:;
x0=S_mulss(x0,v_d(M32(0x3990d70u,0)));
esp=esp-0x8u;
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
x0=S_cvtps2pd(x0,x0);
M64(esp,64)=v_lo64(x0);
fp_push(MD(esp,64));
MD(esp,0)=ST(0);fp_pop();
CP(0x1ad684a)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
MD(esp,56)=ST(0);fp_pop();
eax=S_tt(MD(esp,56));
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1ad6860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1ad6860:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x3cu;
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp,72);
esp-=4;M32(esp,0)=ebx;
ebx=edx;
edx=0x6u;
esp-=4;M32(esp,0)=esi;
eax=(ecx*8);
M32(ebp-0x4u,0)=ebx;
M32(ebp-0xcu,0)=eax;
eax=0;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=edx;
ecx=0x40u;
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x30u,0)=eax;
eax=M32(ebp,76);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x38u,0)=eax;
eax=0;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,32);
M32(ebp-0x20u,0)=eax;

L1ad68b0:;
ecx=ecx+eax;
esi=0;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x2cu,0)=ecx;
{u32 a=M32(ebp,8),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad6941;}
L1ad68c2:;
edi=M32(ebp,16);
eax=M32(ebp,8);
edx=(edi+eax*4);
eax=M32(ebp,20);
eax=eax-edi;
edi=M32(ebp,24);
edi=edi-M32(ebp,16);
M32(ebp-0x14u,0)=edi;
edi=M32(ebp,28);
edi=edi-M32(ebp,16);
M32(ebp-0x10u,0)=edi;
edi=M32(ebp,8);
edi=edi-ebx;
M32(ebp-0x8u,0)=eax;
ebx=esi;

L1ad68f0:;
eax=M32(eax+edx-0x4u,0);
edx=(edx-0x4u);
eax=eax*ecx;
ecx=M32(ebp-0x14u,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+M32(edx,0);
{u32 a=eax,b=M32(ecx+edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x2cu,0);
if(((i32)fa>=(i32)fb)){goto L1ad6918;}
L1ad690a:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1ad6918;}
L1ad690e:;
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad692d;}
L1ad6913:;
esi=esi+M32(ebp-0xcu,0);
goto L1ad692d;
L1ad6918:;
ecx=M32(ebp-0x10u,0);
ebx=0x1u;
ecx=M32(ecx+edx,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=ecx;}
ecx=M32(ebp-0x2cu,0);
esi=esi+eax;
L1ad692d:;
eax=M32(ebp-0x8u,0);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad68f0;}
L1ad6935:;
ebx=M32(ebp-0x4u,0);
eax=M32(ebp-0x20u,0);
edx=M32(ebp-0x24u,0);
edi=M32(ebp,32);
L1ad6941:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ecx;}
if(((i32)fa<=(i32)fb)){ecx=M32(ebp-0x28u,0);}
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x24u,0)=edx;
if((fa!=fb)){goto L1ad68b0;}
L1ad695c:;
ecx=M32(ebp,8);
esi=0;
edi=M32(ebp-0xcu,0);
M32(ebp-0x18u,0)=esi;
M32(ebp-0x2cu,0)=esi;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad69fb;}
L1ad6972:;
eax=M32(ebp,16);
{u32 t=(ebp+20),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(eax+ecx*4);
ecx=M32(ebp,24);
ecx=ecx-eax;
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp,28);
ecx=ecx-eax;
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp,60);
ecx=ecx-eax;
eax=M32(ebp,8);
eax=eax-ebx;
M32(ebp-0x14u,0)=ecx;
ebx=M32(ebp-0x20u,0);
M32(ebp-0x28u,0)=eax;

L1ad69a0:;
eax=M32(ebp,20);
edx=(edx-0x4u);
ecx=M32(edx+eax,0);
eax=M32(ebp-0x24u,0);
ecx=ecx*ebx;
{u32 n=6;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+M32(edx,0);
{u32 a=ecx,b=M32(edx+eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad69d2;}
L1ad69b9:;
{u32 a=M32(ebp-0x2cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad69d2;}
L1ad69bf:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=0x0u;
eax=edi;
if(((i32)fa<(i32)fb)){eax=M32(ebp-0x20u,0);}
ecx=eax;
goto L1ad69d9;
L1ad69d2:;
M32(ebp-0x2cu,0)=0x1u;
L1ad69d9:;
eax=M32(ebp-0x18u,0);
eax=M32(edx+eax,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
ecx=M32(ebp-0x14u,0);
esi=esi+eax;
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ecx+edx,0)=eax;
if((fa!=fb)){goto L1ad69a0;}
L1ad69f2:;
ebx=M32(ebp-0x4u,0);
ecx=M32(ebp,8);
M32(ebp-0x18u,0)=esi;
L1ad69fb:;
eax=ecx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 a=ecx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x20u,0)=ecx;
ecx=M32(ebp,48);
M32(ebp-0x8u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L1ad6b99;}
L1ad6a13:;
edi=edi+0x8u;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x34u,0)=edi;

L1ad6a20:;
ecx=M32(ebp-0x1cu,0);
edi=M32(ebp,32);
edi=edi-esi;
ecx=M32(ecx,32);
edx=(u32)(i32)(i16)M16(ecx+eax*2,0);
eax=(u32)(i32)(i16)M16(ecx+ebx*2,0);
esi=edx;
esi=esi-eax;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x24u,0)=edx;
eax=edi;
edx=0;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ad6a41);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=eax;
eax=M32(ebp-0x20u,0);
esi=esi*edx;
eax=(u32)(i32)(i16)M16(ecx+eax*2,0);
ecx=M32(ebp-0x10u,0);
ecx=ecx-esi;
esi=M32(ebp-0x24u,0);
ecx=ecx-eax;
esi=esi-eax;
eax=M32(ebp,60);
ecx=ecx+edi;
edi=M32(ebp-0x20u,0);
M32(ebp-0x24u,0)=esi;
eax=(eax+edi*4);
M32(ebp-0x28u,0)=eax;
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){ecx=eax;}
eax=M32(ebp,24);
esi=esi*edx;
eax=M32(eax+edi*4,0);
ecx=ecx+esi;
esi=M32(ebp-0x28u,0);
ecx=ecx+M32(esi,0);
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x10u,0)=ecx;
if(((i32)fa<=(i32)fb)){eax=M32(ebp-0x34u,0);}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad6b40;}
L1ad6a95:;
{u32 a=M32(ebp,84),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad6b09;}
L1ad6a9b:;
ebx=M32(ebp-0x8u,0);
edx=0;
{u32 a=ebx,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad6ab2;}
L1ad6aa5:;
{u32 a=edi,b=M32(ebp,88);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
edx=(edx*2+7);
L1ad6ab2:;
esi=M32(ebp-0x4u,0);
eax=(esi+2);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad6bb5;}
L1ad6ac0:;
edx=edx*M32(ebp-0x24u,0);
ecx=M32(ebp,76);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=M32(ebp-0x10u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad6add;}
L1ad6ad4:;
{u32 a=edi,b=M32(ebp,92);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad6bb5;}
L1ad6add:;
edi=M32(ebp,80);
ecx=M32(edi,28);
eax=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx-eax;
M32(edi,28)=ecx;
ecx=edi;
CP(0x1ad6af3)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
ecx=M32(ebp-0x18u,0);
ebx=esi;
edx=M32(ebp-0x10u,0);
ecx=ecx+0x8u;
esi=M32(ebp-0x28u,0);
edx=edx-0x8u;
edi=M32(ebp-0x20u,0);
goto L1ad6b46;
L1ad6b09:;
edi=M32(ebp,80);
ecx=M32(edi,28);
eax=ecx;
edx=M32(edi,32);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ad6bd3;}
L1ad6b1e:;
ecx=ecx-eax;
edx=edx-eax;
M32(edi,28)=ecx;
ecx=edi;
M32(edi,32)=edx;
CP(0x1ad6b2f)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x10u,0);
ecx=ecx+0x8u;
edi=M32(ebp-0x20u,0);
edx=edx-0x8u;
goto L1ad6b46;
L1ad6b40:;
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x10u,0);
L1ad6b46:;
eax=M32(esi,0);
esi=M32(ebp-0x14u,0);
eax=eax+esi;
ecx=ecx-eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad6b5f;}
L1ad6b53:;
edi=edi-ebx;
esi=M8(edi+0x29ca338u,0);
M32(ebp-0x14u,0)=esi;
L1ad6b5f:;
edi=M32(ebp-0xcu,0);
ecx=ecx+esi;
esi=0;
eax=edi;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=esi;}
esi=M32(ebp-0x28u,0);
M32(esi,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x8u,0)=eax;
esi=(eax-0x1u);
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x20u,0)=esi;
esi=(ecx+edi);
if(((i32)fa<(i32)fb)){esi=ecx;}
ecx=M32(ebp,12);
M32(ebp-0x18u,0)=esi;
{u32 a=M32(ebp-0x2cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ad6a20;}
L1ad6b96:;
ecx=M32(ebp-0x14u,0);
L1ad6b99:;
eax=M32(ebp,32);
eax=eax+M32(ebp,40);
edi=M32(ebp,80);
M32(ebp,32)=eax;
L1ad6ba5:;
ebx=M32(ebp-0x8u,0);
esi=M32(ebp-0x4u,0);
L1ad6bab:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad7113;}
L1ad6bb3:;
goto L1ad6be2;
L1ad6bb5:;
edi=M32(ebp,80);
eax=M32(edi,28);
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax-ecx;
M32(edi,28)=ecx;
{u32 t=(edi+32),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=edi;
CP(0x1ad6bce)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
ecx=M32(ebp-0x14u,0);
goto L1ad6bab;
L1ad6bd3:;
ecx=edi;
M32(edi,28)=eax;
CP(0x1ad6bdd)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
goto L1ad6ba5;
L1ad6be2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad6c21;}
L1ad6be6:;
eax=ebx;
eax=eax-esi;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=M32(ebp,84),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1ad6c0f;}
L1ad6bf1:;
ecx=M32(ebp,44);
esp-=4;M32(esp,0)=eax;
edx=M32(ecx,0);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){edx=ebx;}
M32(ecx,0)=edx;
edx=edx-esi;
ecx=edi;
SG(ebx);CP(0x1ad6c07)g_esp=esp;eax=f_1ad5670(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebp,44);
esp=esp+0x4u;
goto L1ad6c2a;
L1ad6c0f:;
edx=eax;
ecx=edi;
SG(edi);CP(0x1ad6c18)g_esp=esp;eax=f_1ad5d90(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebp,44);
eax=eax+esi;
M32(ecx,0)=eax;
goto L1ad6c2a;
L1ad6c21:;
ecx=M32(ebp,44);
M32(ecx,0)=0x0u;
L1ad6c2a:;
eax=M32(ebp,32);
edx=M32(ebp,56);
ecx=M32(ecx,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=(eax+edx);
if(((i32)fa>(i32)fb)){edi=eax;}
eax=0;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=edx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad6cc0;}
L1ad6c45:;
{u32 a=M32(ebp,84),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,80);
edx=M32(ecx,28);
if((fa==fb)){goto L1ad6c7b;}
L1ad6c51:;
esi=M32(ebp,52);
eax=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx-eax;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x4u,0);
if((fa==fb)){goto L1ad6c65;}
L1ad6c62:;
{u32 t=(ecx+32),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
L1ad6c65:;
ebx=M32(ebp,52);
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=eax;}
M32(ecx,28)=edx;
CP(0x1ad6c76)g_esp=esp;eax=f_1ad5470(ecx,0);esp+=4;
ebx=M32(ebp-0x8u,0);
goto L1ad6cc9;
L1ad6c7b:;
eax=M32(ecx,32);
M32(ebp,12)=eax;
eax=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x2cu,0)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
{u32 a=ebx;u32 r=0-a;ebx=r;}
M32(ebp-0x34u,0)=ebx;
ebx=M32(ebp-0x8u,0);
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ad6ca6;}
L1ad6c9a:;
eax=M32(ebp,12);
eax=eax-M32(ebp-0x2cu,0);
M32(ecx,32)=eax;
eax=M32(ebp-0x2cu,0);
L1ad6ca6:;
edx=edx-eax;
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){eax=edx;}
M32(ecx,28)=eax;
CP(0x1ad6cb6)g_esp=esp;eax=f_1ad5b90(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebp,52);
eax=M32(ebp-0x34u,0);
M32(ecx,0)=eax;
goto L1ad6cc9;
L1ad6cc0:;
eax=M32(ebp,52);
M32(eax,0)=0x0u;
L1ad6cc9:;
eax=M32(ebp-0x1cu,0);
edx=0;
edi=edi-M32(ebp-0x18u,0);
eax=eax+0x20u;
M32(ebp-0x28u,0)=eax;
ecx=M32(eax,0);
M32(ebp-0x34u,0)=ecx;
eax=(u32)(i32)(i16)M16(ecx+esi*2,0);
ecx=(u32)(i32)(i16)M16(ecx+ebx*2,0);
ecx=ecx-eax;
eax=edi;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ad6ce8);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=esi;
ecx=ecx*eax;
M32(ebp-0x20u,0)=eax;
x0=v_d(eax);
eax=ebx;
eax=eax-esi;
x2=S_pshufd(x2,x0,0);
edi=edi-ecx;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x18u,0)=edi;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ad6e4a;}
L1ad6d10:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad6e4a;}
L1ad6d1d:;
ecx=M32(ebp,60);
eax=(ecx+esi*4);
M32(ebp,12)=eax;
eax=(ecx-0x4u);
ecx=M32(ebp-0x34u,0);
eax=(eax+ebx*4);
M32(ebp-0x2cu,0)=eax;
eax=(ecx+ebx*2);
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ad6d46;}
L1ad6d3a:;
eax=(ecx+esi*2);
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ad6e4a;}
L1ad6d46:;
eax=M32(ebp-0x28u,0);
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1ad6d57;}
L1ad6d4e:;
{u32 a=M32(ebp-0x2cu,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1ad6e4a;}
L1ad6d57:;
eax=M32(ebp-0x24u,0);
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L1ad6d66;}
L1ad6d61:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L1ad6d66:;
M32(ebp,12)=ebx;
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(esi*2+8);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp,60);
eax=(eax+esi*4);
esi=M32(ebp-0x34u,0);
eax=eax+0x20u;
L1ad6d82:;
x0=v_q(M64(esi+ecx-0x6u,0));
esi=(esi+32);
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(esi+ecx-0x28u,0));
eax=(eax+64);
x0=S_pmovsxwd(x0,x0);
x1=S_psubd(x1,x0);
edx=edx+0x10u;
x0=MV(eax-0x60u,0);
x1=S_pmulld(x1,x2);
x1=S_paddd(x1,x0);
x0=v_q(M64(esi+ecx-0x1eu,0));
MV(eax-0x60u,0)=x1;
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(ecx+esi-0x20u,0));
x0=S_pmovsxwd(x0,x0);
x1=S_psubd(x1,x0);
x0=MV(eax-0x50u,0);
x1=S_pmulld(x1,x2);
x1=S_paddd(x1,x0);
x0=v_q(M64(esi+ecx-0x16u,0));
MV(eax-0x50u,0)=x1;
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(esi+ecx-0x18u,0));
x0=S_pmovsxwd(x0,x0);
x1=S_psubd(x1,x0);
x0=MV(eax-0x40u,0);
x1=S_pmulld(x1,x2);
x1=S_paddd(x1,x0);
x0=v_q(M64(esi+ecx-0xeu,0));
MV(eax-0x40u,0)=x1;
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(esi+ecx-0x10u,0));
x0=S_pmovsxwd(x0,x0);
x1=S_psubd(x1,x0);
x0=MV(eax-0x30u,0);
x1=S_pmulld(x1,x2);
x1=S_paddd(x1,x0);
MV(eax-0x30u,0)=x1;
{u32 a=edx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad6d82;}
L1ad6e40:;
esi=M32(ebp-0x4u,0);
M32(ebp,12)=edx;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad6e71;}
L1ad6e4a:;
esi=M32(ebp-0x20u,0);
edi=M32(ebp-0x28u,0);
L1ad6e50:;
eax=M32(edi,0);
ecx=(u32)(i32)(i16)M16(eax+edx*2,2);
eax=(u32)(i32)(i16)M16(eax+edx*2,0);
ecx=ecx-eax;
eax=M32(ebp,60);
ecx=ecx*esi;
{u32 t=(eax+edx*4),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad6e50;}
L1ad6e6b:;
esi=M32(ebp-0x4u,0);
edi=M32(ebp-0x18u,0);
L1ad6e71:;
edx=esi;
esi=M32(ebp,60);

L1ad6e80:;
eax=M32(ebp-0x1cu,0);
eax=M32(eax,32);
ecx=(u32)(i32)(i16)M16(eax+edx*2,2);
eax=(u32)(i32)(i16)M16(eax+edx*2,0);
ecx=ecx-eax;
eax=edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=ecx;}
{u32 t=(esi+edx*4),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi-eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad6e80;}
L1ad6ea2:;
ecx=M32(ebp,60);
eax=M32(ebp,68);
{u32 t=(ebp+28),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax-ecx;
esi=M32(ebp-0x4u,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp,64);
eax=eax-ecx;
M32(ebp-0x28u,0)=0x0u;
ebx=(ecx+esi*4);
M32(ebp-0x24u,0)=eax;
M32(ebp-0x20u,0)=ebx;

L1ad6ed0:;
edx=M32(ebx,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1ad70ff;}
L1ad6eda:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp,76);
edx=edx+M32(ebp-0x28u,0);
eax=M32(eax,32);
edi=(u32)(i32)(i16)M16(eax+esi*2,2);
eax=(u32)(i32)(i16)M16(eax+esi*2,0);
edi=edi-eax;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(ebp-0x2cu,0);
ecx=ecx+ebx;
M32(ebp,12)=edi;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad700f;}
L1ad6f04:;
eax=M32(ebp,28);
edi=edx;
edi=edi-M32(eax+ecx,0);
eax=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){edi=eax;}
eax=M32(ebp,12);
edx=edx-edi;
{u32 a=M32(ebp,72),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebx,0)=edx;
if((fa!=fb)){goto L1ad6f3b;}
L1ad6f20:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad6f3b;}
L1ad6f25:;
ecx=M32(ebp,52);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad6f3b;}
L1ad6f2d:;
ecx=M32(ebp,44);
{u32 a=esi,b=M32(ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad6f3b;}
L1ad6f34:;
ecx=0x1u;
goto L1ad6f3d;
L1ad6f3b:;
ecx=0;
L1ad6f3d:;
ebx=eax;
eax=M32(ebp-0x1cu,0);
ebx=ebx*M32(ebp,72);
eax=M32(eax,56);
ebx=ebx+ecx;
ecx=(u32)(i32)(i16)M16(eax+esi*2,0);
ecx=ecx+M32(ebp-0x38u,0);
ecx=ecx*ebx;
eax=ebx*0x15u;
esi=ecx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi-eax;
{u32 a=M32(ebp,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad6f70;}
L1ad6f64:;
eax=(ebx*8);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi+eax;
L1ad6f70:;
eax=(esi+edx);
M32(ebp,12)=eax;
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad6f85;}
L1ad6f80:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
goto L1ad6f93;
L1ad6f85:;
eax=(ebx+ebx*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad6f95;}
L1ad6f90:;
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
L1ad6f93:;
esi=esi+ecx;
L1ad6f95:;
eax=0;
ecx=(esi+ebx*4);
{u32 b=edx,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(!((i32)fr<0)){eax=ecx;}
edx=0;
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ad6fa1);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=M32(ebp-0x20u,0);
edx=eax;
eax=M32(ebp-0x24u,0);
eax=eax+ecx;
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp,12)=eax;
M32(eax,0)=edx;
eax=M32(ecx,0);
ecx=edx;
ecx=ecx*M32(ebp,72);
M32(ebp-0x34u,0)=eax;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad6fd2;}
L1ad6fc7:;
edx=M32(ebp-0x34u,0);
ecx=M32(ebp-0x30u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
L1ad6fd2:;
ecx=M32(ebp,12);
eax=0x8u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edx;}
edx=(ebx*8);
ebx=M32(ebp-0x20u,0);
M32(ecx,0)=eax;
ecx=0;
edx=edx*eax;
eax=M32(ebx,0);
eax=eax+esi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x2cu,0);
edx=M32(ebp,12);
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
M32(eax+ebx,0)=ecx;
eax=M32(edx,0);
eax=eax*M32(ebp,72);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebx),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
goto L1ad7034;
L1ad700f:;
eax=edx;
edi=0x0u;
{u32 b=M32(ebp-0xcu,0),a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){edi=eax;}
edx=edx-edi;
M32(ebx,0)=edx;
edx=M32(ebp-0x24u,0);
edx=edx+ebx;
M32(ebp,12)=edx;
M32(edx,0)=0x0u;
M32(ecx,0)=0x1u;
L1ad7034:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad7076;}
L1ad7038:;
ecx=M32(ebp-0x30u,0);
esi=edi;
edx=M32(edx,0);
eax=0x8u;
ebx=M32(ebp-0x20u,0);
eax=eax-edx;
ecx=(ecx+3);
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){esi=eax;}
ecx=0;
eax=(edx+esi);
edx=M32(ebp,12);
esi=esi*M32(ebp,72);
M32(edx,0)=eax;
eax=edi;
eax=eax-M32(ebp-0x28u,0);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x2cu,0);
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
edi=edi-esi;
M32(eax+ebx,0)=ecx;
L1ad7076:;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edi;
M32(ebp-0x28u,0)=ecx;
if(((i32)fa<(i32)fb)){goto L1ad714f;}
L1ad7084:;
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad713b;}
L1ad708d:;
esi=M32(ebp-0x4u,0);
ebx=ebx+0x4u;
edi=M32(ebp-0x8u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x4u,0)=esi;
M32(ebp-0x20u,0)=ebx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad6ed0;}
L1ad70a5:;
eax=M32(ebp,36);
M32(eax,0)=ecx;
{u32 a=esi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad70f6;}
L1ad70af:;
eax=M32(ebp,60);
ebx=M32(ebp,68);
{u32 t=(ebp+64),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ebx=ebx-eax;
edx=(eax+esi*4);

L1ad70c0:;
eax=M32(edx,0);
ecx=M32(ebp-0x30u,0);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=M32(ebp,64);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(edx+ecx,0)=eax;
eax=eax*M32(ebp,72);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad7127;}
L1ad70db:;
eax=0;
M32(edx,0)=0x0u;
{u32 a=M32(edx+ecx,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
{u32 a=esi;u32 r=a+1;esi=r;}
M32(edx+ebx,0)=eax;
edx=edx+0x4u;
{u32 a=esi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad70c0;}
L1ad70f6:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ad70ff:;
esp-=4;M32(esp,0)=0x1bau;
edx=0x39057f0u;
ecx=0x39057b0u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad7113)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad7113);
L1ad7113:;
esp-=4;M32(esp,0)=0x187u;
edx=0x39057f0u;
ecx=0x3905838u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad7127)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad7127);
L1ad7127:;
esp-=4;M32(esp,0)=0x20cu;
edx=0x39057f0u;
ecx=0x3905860u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad713b)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad713b);
L1ad713b:;
esp-=4;M32(esp,0)=0x202u;
edx=0x39057f0u;
ecx=0x39057d0u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad714f)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad714f);
L1ad714f:;
esp-=4;M32(esp,0)=0x201u;
edx=0x39057f0u;
ecx=0x39057b0u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad7163)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad7163);
}
u32 f_1ad7170(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1ad7170:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x50u;
eax=M32(ebp,32);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,52);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x2cu,0)=0x0u;
edx=ecx;
M32(ebp-0x8u,0)=edi;
ecx=0;
M32(ebp-0x4u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ebp,32)=edi;
esi=0x8u;
M32(ebp-0x1cu,0)=0x0u;
edx=M32(edx,8);
if(((i32)fr>0)){ecx=eax;}
eax=0;
M32(ebp-0x18u,0)=edx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=esi;}
ecx=ecx-eax;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x10u,0)=ecx;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad71ed;}
L1ad71c0:;
eax=M32(ebp,8);
eax=eax-edi;
eax=M8(eax+0x29ca338u,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad71dc;}
L1ad71d3:;
M32(ebp-0x1cu,0)=0x0u;
goto L1ad71ed;
L1ad71dc:;
ecx=ecx-eax;
eax=0;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){eax=esi;}
ecx=ecx-eax;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x10u,0)=ecx;
L1ad71ed:;
esi=(edx*4);
eax=esi;
esp=(esp-eax)&0xfffffff0u;
eax=esi;
M32(ebp-0x34u,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=esi;
M32(ebp-0x30u,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=esi;
M32(ebp-0x20u,0)=esp;
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebp,8);
esi=edi;
M32(ebp,52)=esi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad72f6;}
L1ad7229:;
edx=M32(ebp,56);
eax=0x1u;
ecx=(edx+3);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=esp;
M32(ebp-0x24u,0)=eax;
eax=M32(ebp,20);
eax=eax-edx;
eax=eax+0xfffffffbu;
edi=(ecx+edi*4);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp,8);
eax=eax-esi;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x20u,0);
eax=eax-ecx;
M32(ebp-0x28u,0)=eax;

L1ad7260:;
edx=M32(ebp-0x4u,0);
eax=M32(edx,32);
ecx=(u32)(i32)(i16)M16(eax+esi*2,2);
eax=(u32)(i32)(i16)M16(eax+esi*2,0);
ecx=ecx-eax;
edx=(ecx+ecx*2);
ecx=M32(ebp,56);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(ebx*8);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x28u,0);
if(((i32)fa<=(i32)fb)){eax=edx;}
edx=M32(ebp-0x4u,0);
M32(ecx+edi,0)=eax;
ecx=M32(ebp,52);
eax=M32(edx,32);
esi=(u32)(i32)(i16)M16(eax+esi*2,2);
eax=(u32)(i32)(i16)M16(eax+ecx*2,0);
esi=esi-eax;
esi=esi*M32(ebp-0x14u,0);
esi=esi*M32(ebp-0x24u,0);
esi=esi*M32(ebp-0x38u,0);
esi=esi*ebx;
{u32 n=6;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(edi,0)=esi;
eax=M32(edx,32);
edx=(u32)(i32)(i16)M16(eax+ecx*2,2);
eax=(u32)(i32)(i16)M16(eax+ecx*2,0);
ecx=M32(ebp,56);
edx=edx-eax;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad72de;}
L1ad72d3:;
eax=(ebx*8);
esi=esi-eax;
M32(edi,0)=esi;
L1ad72de:;
esi=M32(ebp,52);
edi=edi+0x4u;
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp,8);
M32(ebp,52)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad7260;}
L1ad72f6:;
edx=M32(ebp-0x4u,0);
ecx=0x1u;
M32(ebp,52)=ecx;
edi=M32(edx,48);
{u32 a=edi;u32 r=a-1;edi=r;}
M32(ebp-0x28u,0)=edi;
goto L1ad7313;
L1ad7310:;
eax=M32(ebp,8);
L1ad7313:;
edx=(edi+ecx);
M32(ebp-0x14u,0)=0x0u;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=0;
edi=eax;
M32(ebp-0x24u,0)=edx;
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad73e3;}
L1ad732f:;
ecx=M32(ebp,12);
eax=M32(ebp,8);
edx=(ecx+eax*4);
eax=esp;
eax=eax-ecx;
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x20u,0);
eax=eax-ecx;
M32(ebp-0x44u,0)=eax;
eax=M32(ebp,16);
eax=eax-ecx;
ecx=M32(ebp-0x24u,0);
ecx=ecx*M32(ebp-0x18u,0);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x4u,0);
eax=M32(eax,52);
eax=eax+ecx;
M32(ebp-0x38u,0)=eax;
L1ad7361:;
eax=M32(ebp-0x4u,0);
edx=(edx-0x4u);
{u32 a=edi;u32 r=a-1;edi=r;}
ecx=M32(eax,32);
eax=(u32)(i32)(i16)M16(ecx+edi*2,2);
ecx=(u32)(i32)(i16)M16(ecx+edi*2,0);
eax=eax-ecx;
ecx=M32(ebp-0x38u,0);
ecx=M8(ecx+edi,0);
eax=eax*ecx;
ecx=M32(ebp,56);
eax=eax*ebx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad73a2;}
L1ad738f:;
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x40u,0)=0x0u;
ecx=M32(ecx+edx,0);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){eax=M32(ebp-0x40u,0);}
L1ad73a2:;
ecx=M32(edx,0);
ecx=ecx+eax;
eax=M32(ebp-0x44u,0);
{u32 a=ecx,b=M32(eax+edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad73c4;}
L1ad73ae:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad73c4;}
L1ad73b4:;
eax=(ebx*8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad73d8;}
L1ad73bf:;
esi=(esi+ebx*8);
goto L1ad73d8;
L1ad73c4:;
eax=M32(ebp-0x48u,0);
M32(ebp-0x14u,0)=0x1u;
eax=M32(eax+edx,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){ecx=eax;}
esi=esi+ecx;
L1ad73d8:;
{u32 a=edi,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ad7361;}
L1ad73dd:;
ecx=M32(ebp,52);
edx=M32(ebp-0x24u,0);
L1ad73e3:;
{u32 a=esi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
edi=(edx-0x1u);
eax=(edx+1);
edx=M32(ebp-0x10u,0);
if(((i32)fa<=(i32)fb)){edi=M32(ebp-0x28u,0);}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=edi;
if(((i32)fa<=(i32)fb)){ecx=eax;}
M32(ebp,52)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad7310;}
L1ad7406:;
eax=(ecx-0x1u);
ecx=M32(ebp-0x8u,0);
edi=ecx;
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad74f4;}
L1ad7417:;
edx=eax;
edx=edx*M32(ebp-0x18u,0);
M32(ebp-0x44u,0)=edx;
L1ad7420:;
esi=M32(ebp-0x4u,0);
eax=M32(esi,32);
esi=M32(esi,52);
ecx=(u32)(i32)(i16)M16(eax+edi*2,2);
eax=(u32)(i32)(i16)M16(eax+edi*2,0);
ecx=ecx-eax;
eax=(esi+edx);
edx=M8(eax+edi,0);
eax=M32(ebp-0x4u,0);
edx=edx*ecx;
M32(ebp-0x48u,0)=ecx;
ecx=M32(ebp,56);
edx=edx*ebx;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ebp,52);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=ecx,b=M32(eax,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad745f;}
L1ad7457:;
eax=M32(ebp,16);
esi=M32(eax+edi*4,0);
goto L1ad747b;
L1ad745f:;
ecx=ecx*M32(ebp-0x18u,0);
ecx=ecx+esi;
esi=M8(ecx+edi,0);
esi=esi*M32(ebp-0x48u,0);
ecx=M32(ebp,56);
esi=esi*ebx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ecx=M32(ebp,52);
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
L1ad747b:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad7491;}
L1ad747f:;
eax=esp;
M32(ebp-0x48u,0)=0x0u;
eax=M32(eax+edi*4,0);
{u32 b=eax,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){edx=M32(ebp-0x48u,0);}
L1ad7491:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad74a7;}
L1ad7495:;
eax=esp;
M32(ebp-0x48u,0)=0x0u;
eax=M32(eax+edi*4,0);
{u32 b=eax,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){esi=M32(ebp-0x48u,0);}
L1ad74a7:;
eax=(ecx-0x1u);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ebp,12);
if(((i32)fr<=0)){goto L1ad74b4;}
L1ad74b1:;
edx=edx+M32(eax+edi*4,0);
L1ad74b4:;
ecx=M32(eax+edi*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=edi;
if(((i32)fr<=0)){eax=M32(ebp,32);}
ecx=ecx-edx;
M32(ebp,32)=eax;
eax=M32(ebp-0x34u,0);
M32(eax+edi*4,0)=edx;
eax=0;
edx=M32(ebp-0x44u,0);
{u32 b=esi,a=ecx;u32 r=a+b;ecx=r;fa=a;fb=b;fr=r;}
if(!((i32)fr<0)){eax=ecx;}
ecx=M32(ebp-0x30u,0);
M32(ecx+edi*4,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=M32(ebp,8);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad7420;}
L1ad74e6:;
ecx=M32(ebp,32);
edx=M32(ebp-0x10u,0);
M32(ebp,32)=ecx;
ecx=M32(ebp-0x8u,0);
goto L1ad74f7;
L1ad74f4:;
eax=M32(ebp,8);
L1ad74f7:;
{u32 t=M32(ebp,72);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,68);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,56);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp,48);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=M32(ebp-0x4u,0);
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
CP(0x1ad753d)g_esp=esp;eax=f_1ad6860(ecx,edx);esp+=4;
esp=esp+0x58u;
esp=(ebp-0x5cu);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ad7550(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ad7550:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x7=v_d(M32(0x3990f4cu,0));
x3=(V){0,0,0,0};
x4=v_d(M32(0x398fe6cu,0));
eax=0;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
x5=x7;
M32(ebp-0x4u,0)=ecx;
x1=(V){0,0,0,0};
M32(ebp,8)=x3[0];
x6=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
esp-=4;M32(esp,0)=edi;
M32(esi,0)=0x0u;
M32(esi,4)=0x1u;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad75f3;}
L1ad7595:;
ecx=(ebx-0x4u);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=(edx+8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(ecx*4);

L1ad75b0:;
x3=v_d(M32(edi-0x8u,0));
x0=v_d(M32(edi-0x4u,0));
x1=v_d(M32(edi,0));
x2=v_d(M32(edi,4));
edi=edi+0x10u;
x3=S_mulss(x3,x3);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x4=S_addss(x4,x3);
x2=S_mulss(x2,x2);
x4=S_addss(x4,x0);
x4=S_addss(x4,x1);
x4=S_addss(x4,x2);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad75b0;}
L1ad75eb:;
x3=v_d(M32(ebp,8));
x1=(V){0,0,0,0};
L1ad75f3:;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad7612;}
L1ad75f7:;

L1ad7600:;
x0=v_d(M32(edx+eax*4,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x0=S_mulss(x0,x0);
x4=S_addss(x4,x0);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad7600;}
L1ad7612:;
eax=M32(ebp,12);
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad76c3;}
L1ad761f:;
edi=(edx+ebx*4);
ebx=M32(ebp-0x4u,0);
ebx=ebx-edx;

L1ad7630:;
x2=v_d(M32(edx+ebx,0));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1ad768d;}
L1ad763a:;
x2=S_mulss(x2,v_d(M32(0x398f728u,0)));
x1=x6;
x0=x5;
x0=S_mulss(x0,x4);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x2);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1ad768d;}
L1ad7659:;
x1=x3;
x0=x7;
x1=S_mulss(x1,x2);
x0=S_mulss(x0,x4);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1ad7684;}
L1ad766c:;
eax=M32(esi,0);
x5=x7;
x6=x3;
M32(esi,4)=eax;
eax=M32(ebp,12);
x7=x2;
x3=x4;
M32(esi,0)=ecx;
goto L1ad768d;
L1ad7684:;
x5=x2;
M32(esi,4)=ecx;
x6=x4;
L1ad768d:;
x1=v_d(M32(edi,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=v_d(M32(edx,0));
edi=edi+0x4u;
x1=S_mulss(x1,x1);
edx=edx+0x4u;
x0=S_mulss(x0,x0);
x1=S_subss(x1,x0);
x1=S_addss(x1,x4);
x4=v_d(M32(0x398fe6cu,0));
x4=S_maxss(x4,x1);
x1=(V){0,0,0,0};
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad7630;}
L1ad76c3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ad76d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ad76d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x1=v_d(M32(0x398fc00u,0));
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=edx;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edx=0x1u;
ebx=ecx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad7723;}
L1ad76f3:;
eax=M32(ebx,0);
eax=eax+0xcu;

L1ad7700:;
x0=v_d(M32(eax-0x8u,0));
x0=S_addss(x0,v_d(M32(eax,0)));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
eax=eax+0x8u;
x0=S_mulss(x0,x1);
M32(esi+edx*4,0)=x0[0];
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad7700;}
L1ad7723:;
{u32 a=M32(ebp,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebx,0);
x0=v_d(M32(eax,4));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(eax,0)));
x0=S_mulss(x0,x1);
M32(esi,0)=x0[0];
if((fa!=fb)){goto L1ad7794;}
L1ad7740:;
ecx=0x1u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad7778;}
L1ad7749:;
eax=M32(ebx,4);
eax=eax+0xcu;

L1ad7750:;
x0=v_d(M32(eax-0x8u,0));
x0=S_addss(x0,v_d(M32(eax,0)));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
eax=eax+0x8u;
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(esi+ecx*4,0)));
M32(esi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad7750;}
L1ad7778:;
eax=M32(ebx,4);
x0=v_d(M32(eax,4));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(eax,0)));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(esi,0)));
M32(esi,0)=x0[0];
L1ad7794:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
edx=(ebp-0x34u);
ecx=esi;
CP(0x1ad77a6)g_esp=esp;eax=f_1ae1160(ecx,edx);esp+=4;
x1=S_cvtdq2ps(x1,MV(0x3994e40u,0));
edx=(ebp-0x34u);
esp=esp+0x14u;
ecx=(ebp-0x20u);
esp-=4;M32(esp,0)=0x4u;
x0=v_d(M32(ebp-0x34u,0));
x0=S_mulss(x0,v_d(M32(0x398fe78u,0)));
x1=S_mulps(x1,MV(0x3997c40u,0));
x2=MV(ebp-0x30u,0);
M32(ebp-0x34u,0)=x0[0];
x0=x1;
x0=S_mulps(x0,x2);
x0=S_mulps(x0,x1);
x2=S_subps(x2,x0);
MV(ebp-0x30u,0)=x2;
CP(0x1ad77ea)g_esp=esp;eax=f_1ae09e0(ecx,edx);esp+=4;
x1=v_d(M32(ebp-0x20u,0));
esp=esp+0x4u;
x1=S_mulss(x1,v_d(M32(0x398fd88u,0)));
eax=0;
x0=v_d(M32(0x398fd1cu,0));
x6=(V){0,0,0,0};
x2=v_d(M32(ebp-0x1cu,0));
x7=(V){0,0,0,0};
x2=S_mulss(x2,v_d(M32(0x398fd24u,0)));
x5=x1;
x3=v_d(M32(ebp-0x18u,0));
x5=S_addss(x5,x0);
x3=S_mulss(x3,v_d(M32(0x398fcd8u,0)));
x4=v_d(M32(ebp-0x14u,0));
x4=S_mulss(x4,v_d(M32(0x398fc6cu,0)));
x1=S_mulss(x1,x0);
M32(ebp,8)=x5[0];
x5=(V){0,0,0,0};
x1=S_addss(x1,x2);
x2=S_mulss(x2,x0);
x2=S_addss(x2,x3);
x3=S_mulss(x3,x0);
x3=S_addss(x3,x4);
x4=S_mulss(x4,x0);
M32(ebp-0x8u,0)=x2[0];
M32(ebp-0x10u,0)=x4[0];
x4=(V){0,0,0,0};
M32(ebp-0xcu,0)=x3[0];
x3=(V){0,0,0,0};
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad78db;}
L1ad7875:;

L1ad7880:;
x2=v_d(M32(ebp,8));
x0=x1;
x2=S_mulss(x2,x3);
x0=S_mulss(x0,x4);
x2=S_addss(x2,v_d(M32(esi+eax*4,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,x5);
x2=S_addss(x2,x0);
x0=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,x6);
x2=S_addss(x2,x0);
x0=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,x7);
x7=x6;
x6=x5;
x5=x4;
x4=x3;
x3=v_d(M32(esi+eax*4,0));
x2=S_addss(x2,x0);
M32(esi+eax*4,0)=x2[0];
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad7880;}
L1ad78db:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1ad78f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1ad78f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
ebx=edx;
M32(esp,28)=ebx;
eax=ecx;
M32(esp,16)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad79e6;}
L1ad7913:;
ecx=M32(ebp,12);
esi=(edi-0x3u);
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad79af;}
L1ad7923:;
edi=M32(ebp,8);
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edi=edi+0x8u;
{u32 a=esi;u32 r=a+1;esi=r;}
edx=ebx;
ebx=M32(esp,16);
M32(esp,20)=edx;
eax=(esi*4);
M32(esp,24)=eax;
L1ad7943:;
esp-=4;M32(esp,0)=ecx;
eax=(esp+36);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
ecx=ebx;
MV(esp,40)=x0;
CP(0x1ad7958)g_esp=esp;eax=f_1ac4010(ecx,edx);esp+=4;
x1=MV(esp,40);
edx=M32(esp,28);
edi=(edi+16);
ecx=M32(ebp,12);
edx=edx+0x10u;
x0=x1;
M32(edi-0x18u,0)=x1[0];
x0=S_shufps(x0,x1,85);
esp=esp+0x8u;
M32(edi-0x14u,0)=x0[0];
x0=x1;
x0=S_shufps(x0,x1,170);
x1=S_shufps(x1,x1,255);
M32(edi-0x10u,0)=x0[0];
M32(edi-0xcu,0)=x1[0];
M32(esp,20)=edx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad7943;}
L1ad799c:;
edi=M32(ebp,16);
edx=M32(esp,24);
ebx=M32(esp,28);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad79df;}
L1ad79ab:;
eax=M32(esp,16);
L1ad79af:;
esi=M32(ebp,8);
ebx=ebx-M32(ebp,8);
edi=edi-edx;
esi=(esi+edx*4);

L1ad79c0:;
esp-=4;M32(esp,0)=ecx;
edx=(ebx+esi);
ecx=eax;
CP(0x1ad79cb)g_esp=esp;eax=f_1ac4210(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
eax=M32(esp,20);
esp=esp+0x4u;
ecx=M32(ebp,12);
MF(esi,0)=(float)ST(0);fp_pop();
esi=esi+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad79c0;}
L1ad79df:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1ad79e6:;
esp-=4;M32(esp,0)=0xfbu;
edx=0x39058c8u;
ecx=0x3905890u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad79fa)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad79fa);
}
u32 f_1ad7a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1ad7a00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x2cu;
eax=M32(ebp,8);
M32(ebp-0xcu,0)=edx;
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad7c7e;}
L1ad7a28:;
edi=M32(ebp,12);
ebx=eax;
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
M32(ebp-0x20u,0)=ebx;
edi=(eax+edi);
eax=(ebx*4);
esp=(esp-eax)&0xfffffff0u;
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
M32(ebp-0x10u,0)=esp;
M32(ebp-0x1cu,0)=edi;
eax=(edi*4);
esp=(esp-eax)&0xfffffff0u;
eax=M32(ebp,12);
esi=esp;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x4u,0)=esi;
esp=(esp-eax)&0xfffffff0u;
ecx=0;
M32(ebp-0x8u,0)=esp;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1ad7ab9;}
L1ad7a76:;
edx=M32(ebp-0x10u,0);
edi=(ebx-0x4u);
esi=M32(ebp-0x14u,0);
edx=edx+0x8u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
esi=esi+0x10u;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(edi*4);
L1ad7a90:;
eax=M32(esi-0x10u,0);
esi=(esi+32);
M32(edx-0x8u,0)=eax;
edx=(edx+16);
eax=M32(esi-0x28u,0);
M32(edx-0x14u,0)=eax;
eax=M32(esi-0x20u,0);
M32(edx-0x10u,0)=eax;
eax=M32(esi-0x18u,0);
M32(edx-0xcu,0)=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad7a90;}
L1ad7ab3:;
edi=M32(ebp-0x1cu,0);
esi=M32(ebp-0x4u,0);
L1ad7ab9:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad7ad1;}
L1ad7abd:;
esi=M32(ebp-0x14u,0);
edx=M32(ebp-0x10u,0);
L1ad7ac3:;
eax=M32(esi+ecx*8,0);
M32(edx+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad7ac3;}
L1ad7ace:;
esi=M32(ebp-0x4u,0);
L1ad7ad1:;
ecx=0;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad7b16;}
L1ad7ad8:;
edx=(esi+8);
edi=edi+0xfffffffcu;
esi=M32(ebp-0xcu,0);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
esi=esi+0x10u;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(edi*4);

L1ad7af0:;
eax=M32(esi-0x10u,0);
esi=(esi+32);
M32(edx-0x8u,0)=eax;
edx=(edx+16);
eax=M32(esi-0x28u,0);
M32(edx-0x14u,0)=eax;
eax=M32(esi-0x20u,0);
M32(edx-0x10u,0)=eax;
eax=M32(esi-0x18u,0);
M32(edx-0xcu,0)=eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad7af0;}
L1ad7b13:;
edi=M32(ebp-0x1cu,0);
L1ad7b16:;
esi=M32(ebp-0x4u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad7b2e;}
L1ad7b1d:;
ebx=M32(ebp-0xcu,0);
L1ad7b20:;
eax=M32(ebx+ecx*8,0);
M32(esi+ecx*4,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad7b20;}
L1ad7b2b:;
ebx=M32(ebp-0x20u,0);
L1ad7b2e:;
edi=M32(ebp,12);
edx=esi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
{u32 n=2;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
SG(esi);CP(0x1ad7b44)g_esp=esp;eax=f_1ad78f0(ecx,edx);esp+=4;
eax=(ebp-0x28u);
edx=esi;
esi=M32(ebp-0x8u,0);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
CP(0x1ad7b56)g_esp=esp;eax=f_1ad7550(ecx,edx);esp+=4;
ebx=0;
esp=esp+0x1cu;
{u32 a=M32(ebp-0x18u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad7bd0;}
L1ad7b60:;
edi=M32(ebp-0x28u,0);
eax=M32(ebp-0xcu,0);
{u32 a=edi;u32 r=0-a;edi=r;}
x3=v_d(M32(0x3990f4cu,0));
edi=edi+edi;
eax=eax-esi;
M32(ebp-0x20u,0)=eax;
L1ad7b77:;
eax=edi;
M32(esi,0)=0x0u;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad7b9d;}
L1ad7b89:;
eax=M32(ebp-0x24u,0);
ecx=(eax+eax);
eax=ebx;
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
eax=eax-edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ad7bc3;}
L1ad7b9d:;
edx=M32(ebp-0x20u,0);
eax=M32(ebp,8);
ecx=M32(ebp-0x14u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
edx=(edx+esi);
CP(0x1ad7bb1)g_esp=esp;eax=f_1ac4210(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
MF(ebp-0x1cu,0)=(float)ST(0);fp_pop();
x0=x3;
esp=esp+0x4u;
x0=S_maxss(x0,v_d(M32(ebp-0x1cu,0)));
M32(esi,0)=x0[0];
L1ad7bc3:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x4u;
{u32 a=ebx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad7b77;}
L1ad7bcd:;
esi=M32(ebp-0x8u,0);
L1ad7bd0:;
ebx=M32(ebp-0x18u,0);
eax=(ebp-0x28u);
edx=M32(ebp-0xcu,0);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp,8);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1ad7be8)g_esp=esp;eax=f_1ad7550(ecx,edx);esp+=4;
ecx=M32(ebp-0x28u,0);
esp=esp+0xcu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1ad7c69;}
L1ad7bf2:;
eax=(ebx-0x1u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad7c69;}
L1ad7bf9:;
x2=v_d(M32(esi+ecx*4,0));
x3=v_d(M32(esi+ecx*4-0x4u,0));
x0=x2;
x4=v_d(M32(esi+ecx*4,4));
x0=S_subss(x0,x3);
x5=v_d(M32(0x398fc9cu,0));
x1=x4;
x1=S_subss(x1,x3);
x0=S_mulss(x0,x5);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1ad7c41;}
L1ad7c29:;
eax=0x1u;
ecx=ecx+ecx;
ecx=ecx-eax;
eax=M32(ebp,16);
M32(eax,0)=ecx;
esp=(ebp-0x38u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1ad7c41:;
x2=S_subss(x2,x4);
eax=0;
x3=S_subss(x3,x4);
x2=S_mulss(x2,x5);
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((!(da>db))?1:0));
ecx=ecx+ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx-eax;
eax=M32(ebp,16);
M32(eax,0)=ecx;
esp=(ebp-0x38u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1ad7c69:;
eax=0;
ecx=ecx+ecx;
ecx=ecx-eax;
eax=M32(ebp,16);
M32(eax,0)=ecx;
esp=(ebp-0x38u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L1ad7c7e:;
esp-=4;M32(esp,0)=0x12eu;
edx=0x39058c8u;
ecx=0x39058b0u;
SG(ebx);SG(esi);SG(edi);CP(0x1ad7c92)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1ad7c92);
}
u32 f_1ad7ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L1ad7ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x44u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
esi=eax;
eax=M32(ebp,20);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x30u,0)=eax;
eax=M32(ebp,12);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
M32(ebx,0)=esi;
edi=eax;
M32(ebp-0x8u,0)=esi;
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ebx=(ecx+2048);
M32(ebp-0x24u,0)=edi;
M32(ebp-0x20u,0)=ebx;
{u32 a=esi,b=0x200u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad7cf4;}
L1ad7ce3:;
eax=M32(ebp,16);
esi=0x1ffu;
M32(ebp-0x8u,0)=esi;
M32(eax,0)=0x1ffu;
L1ad7cf4:;
eax=0x804u;
M32(ebp-0xcu,0)=esi;
esp=(esp-eax)&0xfffffff0u;
M32(ebp,12)=esp;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
edx=ebx;
esp-=4;M32(esp,0)=eax;
ecx=(esi*4);
eax=ebx;
eax=eax-ecx;
ecx=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1ad7d22)g_esp=esp;eax=f_1ac4110(ecx,edx);esp+=4;ecx=RG(ecx);
eax=M32(ebp,12);
edx=(ebx-0x4u);
x4=v_d(M32(ebp-0x10u,0));
ecx=(ebx-0x4u);
ebx=M32(ebp,12);
edx=(edx+edi*4);
esp=esp+0x10u;
x2=x4;
M32(eax,0)=x4[0];
x3=(V){0,0,0,0};
eax=0x1u;

L1ad7d50:;
x1=v_d(M32(ecx,0));
ecx=ecx-0x4u;
x0=v_d(M32(edx,0));
edx=edx-0x4u;
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x2=S_addss(x2,x1);
x2=S_subss(x2,x0);
x0=x3;
x0=S_maxss(x0,x2);
M32(ebx+eax*4,0)=x0[0];
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad7d50;}
L1ad7d82:;
x1=v_d(M32(ebx+esi*4,0));
x0=v_d(M32(ebp,20));
M32(ebp-0x4u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x4);
M32(ebp-0x1cu,0)=x1[0];
x1=(V){0,0,0,0};
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ad7db7;}
L1ad7db1:;
x0=S_sqrtsd(x0,x0);
goto L1ad7dbc;
L1ad7db7:;
g_x0=x0;CP(0x1ad7dbc)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ad7dbc:;
x1=v_d(M32(ebp-0x4u,0));
ebx=0x2u;
x0=S_cvtsd2ss(x0,x0);
x4=x1;
x7=v_d(M32(0x398fc9cu,0));
x4=S_divss(x4,x0);
x6=x4;
M32(ebp-0x34u,0)=x4[0];
x4=v_d(M32(0x398fc00u,0));
M32(ebp-0x18u,0)=x6[0];

L1ad7df0:;
edx=0;
ecx=(ebx+ebx);
eax=(ebx+esi*2);
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ad7df8);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad7f7e;}
L1ad7e06:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1ad7e1b;}
L1ad7e0b:;
ecx=(eax+esi);
eax=esi;
{u32 a=ecx,b=0x200u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ecx;}
goto L1ad7e2c;
L1ad7e1b:;
eax=M32(ebx*4+0x29ca350u,0);
edx=0;
eax=eax*esi;
eax=(ebx+eax*2);
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1ad7e2a);eax=(u32)(n/d);edx=(u32)(n%d);}
L1ad7e2c:;
ecx=M32(ebp-0x20u,0);
edi=(eax*4);
esi=M32(ebp-0x14u,0);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
eax=(ebp+20);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
eax=ecx;
edx=ecx;
eax=eax-edi;
edx=edx-esi;
esp-=4;M32(esp,0)=eax;
CP(0x1ad7e55)g_esp=esp;eax=f_1ac4110(ecx,edx);esp+=4;ecx=RG(ecx);
x0=v_d(M32(ebp-0x28u,0));
x1=(V){0,0,0,0};
x0=S_addss(x0,v_d(M32(ebp,20)));
eax=M32(ebp,12);
esp=esp+0x10u;
x0=S_mulss(x0,x4);
M32(ebp-0x2cu,0)=x0[0];
M32(ebp,20)=x0[0];
x0=v_d(M32(esi+eax,0));
x0=S_addss(x0,v_d(M32(edi+eax,0)));
x0=S_mulss(x0,x4);
M32(ebp-0x38u,0)=x0[0];
x0=S_mulss(x0,v_d(M32(ebp-0x10u,0)));
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
x0=S_cvtps2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L1ad7ea5;}
L1ad7e9f:;
x0=S_sqrtsd(x0,x0);
goto L1ad7eaa;
L1ad7ea5:;
g_x0=x0;CP(0x1ad7eaa)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L1ad7eaa:;
ecx=M32(ebp-0x14u,0);
eax=ecx;
eax=eax-M32(ebp-0x30u,0);
x5=v_d(M32(ebp-0x2cu,0));
edx=(u32)((i32)eax>>31);
x3=x5;
x0=S_cvtsd2ss(x0,x0);
eax=eax^edx;
eax=eax-edx;
x3=S_divss(x3,x0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ad7ed3;}
L1ad7ecc:;
x1=v_d(M32(ebp,24));
goto L1ad7ef7;
L1ad7ed3:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1ad7ef4;}
L1ad7ed8:;
eax=ebx;
eax=eax*ebx;
eax=(eax+eax*4);
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad7ef4;}
L1ad7ee5:;
x1=v_d(M32(ebp,24));
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
goto L1ad7ef7;
L1ad7ef4:;
x1=(V){0,0,0,0};
L1ad7ef7:;
x4=v_d(M32(ebp-0x34u,0));
x7=v_d(M32(0x398fc9cu,0));
x0=x4;
x2=v_d(M32(0x398fb0cu,0));
x0=S_mulss(x0,x7);
x0=S_subss(x0,x1);
x2=S_maxss(x2,x0);
{u32 a=ecx,b=0x15u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1ad7f3b;}
L1ad7f20:;
x2=v_d(M32(0x398fb8cu,0));
x0=x4;
x0=S_mulss(x0,v_d(M32(0x398fd50u,0)));
x0=S_subss(x0,x1);
x2=S_maxss(x2,x0);
L1ad7f3b:;
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1ad7f5f;}
L1ad7f40:;
x0=v_d(M32(ebp-0x38u,0));
x6=x3;
x1=x5;
M32(ebp-0x1cu,0)=x0[0];
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x18u,0)=x6[0];
M32(ebp-0x4u,0)=x1[0];
goto L1ad7f69;
L1ad7f5f:;
x6=v_d(M32(ebp-0x18u,0));
x1=v_d(M32(ebp-0x4u,0));
L1ad7f69:;
x4=v_d(M32(0x398fc00u,0));
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=M32(ebp-0x8u,0);
{u32 a=ebx,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1ad7df0;}
L1ad7f7e:;
x0=(V){0,0,0,0};
x0=S_maxss(x0,x1);
x1=v_d(M32(ebp-0x1cu,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L1ad7f99;}
L1ad7f8f:;
x5=v_d(M32(0x398fe6cu,0));
goto L1ad7fa8;
L1ad7f99:;
x1=S_addss(x1,v_d(M32(0x398fe6cu,0)));
x5=x0;
x5=S_divss(x5,x1);
L1ad7fa8:;
eax=M32(ebp-0xcu,0);
edi=0;
ebx=M32(ebp-0x20u,0);
esi=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=esi-eax;
esi=esi+0x4u;

L1ad7fc0:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
edx=esi;
ecx=ebx;
CP(0x1ad7fcc)g_esp=esp;eax=f_1ac4210(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;
MF(ebp+edi*4-0x44u,0)=(float)ST(0);fp_pop();
{u32 a=edi;u32 r=a+1;edi=r;}
esp=esp+0x4u;
esi=esi-0x4u;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1ad7fc0;}
L1ad7fdc:;
x2=v_d(M32(ebp-0x40u,0));
x3=v_d(M32(ebp-0x44u,0));
x0=x2;
x4=v_d(M32(ebp-0x3cu,0));
x0=S_subss(x0,x3);
x1=x4;
x1=S_subss(x1,x3);
x0=S_mulss(x0,x7);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1ad8009;}
L1ad8002:;
eax=0x1u;
goto L1ad801e;
L1ad8009:;
x2=S_subss(x2,x4);
eax=0;
x3=S_subss(x3,x4);
x2=S_mulss(x2,x7);
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((!(da>db))?1:0));
{u32 a=eax;u32 r=a-1;eax=r;}
L1ad801e:;
ecx=M32(ebp-0xcu,0);
x6=S_minss(x6,x5);
eax=(eax+ecx*2);
ecx=0xfu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=x6;
if(((i32)fa<(i32)fb)){eax=ecx;}
ecx=M32(ebp,16);
M32(ecx,0)=eax;
esp=(ebp-0x50u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
}
