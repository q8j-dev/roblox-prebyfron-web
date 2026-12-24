#include "web.h"
u32 f_6e0580(u32,u32);
u32 f_704710(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_7197c0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_745ce0(u32,u32);
u32 f_79ee50(u32,u32);
u32 f_801fa0(u32,u32);
u32 f_b57a00(u32,u32);
u32 f_b57d00(u32,u32);
u32 f_b57de0(u32,u32);
u32 f_b57f00(u32,u32);
u32 f_b57fc0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883a3(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26badcd(u32,u32);
u32 f_b576c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb576c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=edx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=edx;
eax=(ecx-0x1u);
ebx=eax;
M32(ebp-0x8u,0)=eax;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lb57714;}
Lb576e1:;
edi=edi+edi;
eax=M32(esi+edi*8,16);
ecx=M32(esi+edi*8,8);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lb576f7;}
Lb576ef:;
eax=M32(esi+edi*8,20);
{u32 a=eax,b=M32(esi+edi*8,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lb576f7:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi+eax;
eax=M32(esi+edi*8,0);
ecx=M32(esi+edi*8,4);
M32(esi+edx*8,0)=eax;
M32(esi+edx*8,4)=ecx;
edx=edi;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lb576e1;}
Lb57711:;
ecx=M32(ebp,8);
Lb57714:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb5772f;}
Lb57718:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb5772f;}
Lb5771d:;
eax=M32(esi+ecx*8-0x8u,0);
ecx=M32(esi+ecx*8-0x4u,0);
M32(esi+edx*8,0)=eax;
M32(esi+edx*8,4)=ecx;
edx=M32(ebp-0x8u,0);
Lb5772f:;
ebx=M32(ebp,12);
{u32 a=M32(ebp-0x4u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lb57769;}
Lb57737:;
ecx=M32(ebx,0);
edi=(edx-0x1u);
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=M32(esi+edi*8,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lb5774c;}
Lb57745:;
eax=M32(esi+edi*8,4);
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lb5774c:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb57769;}
Lb57754:;
eax=M32(esi+edi*8,0);
ecx=M32(esi+edi*8,4);
M32(esi+edx*8,0)=eax;
M32(esi+edx*8,4)=ecx;
edx=edi;
{u32 a=M32(ebp-0x4u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lb57737;}
Lb57769:;
eax=M32(ebx,0);
ecx=M32(ebx,4);
edi=M32(esp,0);esp+=4;
M32(esi+edx*8,0)=eax;
M32(esi+edx*8,4)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_b57780(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb57780:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=edx;
ecx=(eax-0x1u);
M32(ebp-0x4u,0)=edi;
ebx=ecx;
M32(ebp-0x8u,0)=esi;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(ebp-0x10u,0)=ecx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lb5780d;}
Lb577a4:;
eax=(edx+edx);
M32(ebp-0xcu,0)=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
ecx=M32(eax,36);
{u32 a=ecx,b=M32(eax,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lb577bb;}
Lb577b7:;
ecx=0;
goto Lb577ed;
Lb577bb:;
if((fa<=fb)){goto Lb577c4;}
Lb577bd:;
ecx=0x1u;
goto Lb577ed;
Lb577c4:;
ecx=M32(eax,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb577e7;}
Lb577cb:;
{u32 a=M32(eax,32),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb577e7;}
Lb577d0:;
{u32 t=M32(eax,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,44);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(ebp);CP(0xb577db)g_esp=esp;eax=f_26badcd(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=0;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((!((i32)fr<0)?1:0));
goto Lb577ed;
Lb577e7:;
{u32 a=ecx,b=M32(eax,32);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
Lb577ed:;
edx=M32(ebp-0xcu,0);
esi=esi+esi;
{u32 a=edx;u32 r=a+1;edx=r;}
edx=edx+ecx;
eax=edx;
eax=eax+eax;
x0=MV(edi+eax*8,0);
MV(edi+esi*8,0)=x0;
esi=edx;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lb577a4;}
Lb57807:;
eax=M32(ebp,8);
ecx=M32(ebp-0x10u,0);
Lb5780d:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb57824;}
Lb57811:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb57824;}
Lb57815:;
eax=eax+eax;
esi=esi+esi;
x0=MV(edi+eax*8-0x10u,0);
MV(edi+esi*8,0)=x0;
esi=ecx;
Lb57824:;
{u32 a=M32(ebp-0x8u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto Lb5788a;}
Lb57829:;
ecx=M32(ebp,12);

Lb57830:;
ebx=(esi-0x1u);
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
eax=M32(edi,4);
{u32 a=eax,b=M32(ecx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb57871;}
Lb57844:;
if((fa>fb)){goto Lb57887;}
Lb57846:;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb57868;}
Lb5784c:;
{u32 a=M32(edi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb57868;}
Lb57850:;
{u32 t=M32(ecx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(ebp);CP(0xb5785b)g_esp=esp;eax=f_26badcd(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr<0)?1:0));
goto Lb5786d;
Lb57868:;
{u32 a=M32(edi,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa>fb)?1:0));
Lb5786d:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb57887;}
Lb57871:;
x0=MV(edi,0);
edi=M32(ebp-0x4u,0);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebp-0x4u,0);
MV(esi,0)=x0;
esi=ebx;
{u32 a=M32(ebp-0x8u,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lb57830;}
Lb57887:;
edi=M32(ebp-0x4u,0);
Lb5788a:;
eax=M32(ebp,12);
esi=esi+esi;
x0=MV(eax,0);
MV(edi+esi*8,0)=x0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_b578a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb578a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
ebx=ecx;
eax=M32(edi,0);
ecx=M32(ebx,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lb578b8;}
Lb578b2:;
eax=M32(edi,4);
{u32 a=eax,b=M32(ebx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lb578b8:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb578d4;}
Lb578c0:;
edx=M32(edi,0);
eax=ecx;
esi=M32(edi,4);
ecx=M32(ebx,4);
M32(edi,0)=eax;
M32(edi,4)=ecx;
M32(ebx,0)=edx;
M32(ebx,4)=esi;
Lb578d4:;
edx=M32(ebp,8);
ecx=M32(edi,0);
eax=M32(edx,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lb578e5;}
Lb578df:;
eax=M32(edx,4);
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lb578e5:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb57927;}
Lb578ed:;
eax=M32(edx,4);
esi=M32(edx,0);
M32(ebp,8)=eax;
eax=ecx;
ecx=M32(edi,4);
M32(edx,0)=eax;
M32(edx,4)=ecx;
edx=M32(ebp,8);
M32(edi,0)=esi;
M32(edi,4)=edx;
eax=M32(ebx,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lb57910;}
Lb5790d:;
{u32 a=edx,b=M32(ebx,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
Lb57910:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb57927;}
Lb57918:;
eax=M32(ebx,0);
ecx=M32(ebx,4);
M32(edi,0)=eax;
M32(edi,4)=ecx;
M32(ebx,0)=esi;
M32(ebx,4)=edx;
Lb57927:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_b57930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb57930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
edi=ecx;
eax=M32(esi,4);
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb5796d;}
Lb57943:;
if((fa>fb)){goto Lb57979;}
Lb57945:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb57964;}
Lb5794b:;
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb57964;}
Lb5794f:;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(ebp);CP(0xb5795a)g_esp=esp;eax=f_26badcd(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr<0)?1:0));
goto Lb57969;
Lb57964:;
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa>fb)?1:0));
Lb57969:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb57979;}
Lb5796d:;
x0=MV(edi,0);
x1=MV(esi,0);
MV(esi,0)=x0;
MV(edi,0)=x1;
Lb57979:;
ebx=M32(ebp,8);
eax=M32(ebx,4);
{u32 a=eax,b=M32(esi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb579ae;}
Lb57984:;
if((fa>fb)){goto Lb579f8;}
Lb57986:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb579a5;}
Lb5798c:;
{u32 a=M32(ebx,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb579a5;}
Lb57990:;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(ebp);CP(0xb5799b)g_esp=esp;eax=f_26badcd(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr<0)?1:0));
goto Lb579aa;
Lb579a5:;
{u32 a=M32(ebx,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa>fb)?1:0));
Lb579aa:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb579f8;}
Lb579ae:;
x0=MV(esi,0);
x1=MV(ebx,0);
MV(ebx,0)=x0;
MV(esi,0)=x1;
eax=M32(esi,4);
{u32 a=eax,b=M32(edi,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb579ec;}
Lb579c2:;
if((fa>fb)){goto Lb579f8;}
Lb579c4:;
eax=M32(edi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb579e3;}
Lb579ca:;
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb579e3;}
Lb579ce:;
{u32 t=M32(edi,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(ebp);CP(0xb579d9)g_esp=esp;eax=f_26badcd(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((((i32)fr<0)?1:0));
goto Lb579e8;
Lb579e3:;
{u32 a=M32(esi,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa>fb)?1:0));
Lb579e8:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb579f8;}
Lb579ec:;
x0=MV(edi,0);
x1=MV(esi,0);
MV(esi,0)=x0;
MV(edi,0)=x1;
Lb579f8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_b57a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

Lb57a00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0x4u);
M32(ebp-0x4u,0)=0xb57c40u;
ecx=0x41b522cu;
SG(ebx);CP(0xb57a18)g_esp=esp;eax=f_745ce0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x41b51d4u,0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_b57a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb57a30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271ee0cu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb57c17;}
Lb57a5e:;
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb57c17;}
Lb57a67:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x24u,0)=edi;
CP(0xb57a70)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb57c2d;}
Lb57a7b:;
M32(ebp-0x4u,0)=eax;
ebx=(edi+48);
eax=(ebp+8);
M32(ebp,8)=esi;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0xb57a8f)g_esp=esp;eax=f_b57de0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb57ab3;}
Lb57a93:;
esi=M32(eax,0);
esp-=4;M32(esp,0)=edi;
CP(0xb57a9b)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(ecx);SG(edx);g_x0=x0;return eax;
Lb57ab3:;
edi=M32(edi,60);
eax=eax|0xffffffffu;
{u32 a=edi,b=0x4000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1cu;
if((ca>=cb)){edi=eax;}
M32(ebp-0x28u,0)=edi;
SG(ebx);CP(0xb57acc)g_esp=esp;eax=f_7197c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
M32(ebp,8)=eax;
M8(ebp-0x4u,0)=0x1u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb57ae5;}
Lb57ada:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
ecx=eax;
CP(0xb57ae3)g_esp=esp;eax=f_b57d00(ecx,0);esp+=12;
goto Lb57ae7;
Lb57ae5:;
eax=0;
Lb57ae7:;
M8(ebp-0x4u,0)=0x0u;
esi=eax;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
M32(ebp,8)=eax;
if((ca<cb)){goto Lb57afe;}
Lb57af9:;
esi=M32(eax,0);
M32(ebp,8)=esi;
Lb57afe:;
eax=M32(ebx,4);
eax=eax-M32(ebx,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(ebx,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb57b18;}
Lb57b11:;
ecx=ebx;
CP(0xb57b18)g_esp=esp;eax=f_b57fc0(ecx,0);esp+=4;
Lb57b18:;
eax=M32(ebx,0);
ecx=esi;
ebx=M32(ebx,4);
ebx=ebx-eax;
M32(ebp-0x1cu,0)=eax;
{u32 n=3;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
edx=(ecx+1);
M32(ebp-0x20u,0)=ebx;

Lb57b30:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb57b30;}
Lb57b37:;
ecx=ecx-edx;
edx=(ecx+esi);
ecx=esi;
CP(0xb57b43)g_esp=esp;eax=f_801fa0(ecx,edx);esp+=4;ecx=RG(ecx);
esi=eax;
eax=M32(ebp-0x10u,0);
esi=esi&ebx;
edi=0;
ecx=M32(eax,64);
M32(ebp-0x24u,0)=ecx;
Lb57b52:;
eax=M32(ebp-0x1cu,0);
edx=M32(eax+esi*8,0);
eax=(eax+esi*8);
M32(ebp-0x14u,0)=eax;
eax=edx;
Lb57b60:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ebx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lb57b80;}
Lb57b66:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb57b7c;}
Lb57b6a:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)ebx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lb57b80;}
Lb57b72:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb57b60;}
Lb57b7c:;
eax=0;
goto Lb57b85;
Lb57b80:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
Lb57b85:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb57bd7;}
Lb57b89:;
eax=M32(ebp,8);

Lb57b90:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)ecx,b=M8(eax,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lb57bb0;}
Lb57b96:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb57bac;}
Lb57b9a:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)ecx,b=M8(eax,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lb57bb0;}
Lb57ba2:;
edx=edx+0x2u;
eax=eax+0x2u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb57b90;}
Lb57bac:;
eax=0;
goto Lb57bb5;
Lb57bb0:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
Lb57bb5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb57bcf;}
Lb57bb9:;
ecx=M32(ebp-0x24u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
esi=esi+edi;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi&M32(ebp-0x20u,0);
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb57b52;}
Lb57bc8:;
edi=M32(ebp-0x10u,0);
eax=0;
goto Lb57be5;
Lb57bcf:;
eax=M32(ebp-0x14u,0);
edi=M32(ebp-0x10u,0);
goto Lb57be5;
Lb57bd7:;
eax=M32(ebp-0x14u,0);
edi=M32(ebp-0x10u,0);
ecx=M32(ebp,8);
M32(eax,0)=ecx;
{u32 t=(edi+60);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
Lb57be5:;
esi=M32(ebp-0x18u,0);
M32(eax,4)=esi;
eax=M32(ebp-0x28u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto Lb57bf9;}
Lb57bf2:;
M32(eax*4+0x3ee5b20u,0)=esi;
Lb57bf9:;
esp-=4;M32(esp,0)=edi;
CP(0xb57bff)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(ecx);SG(edx);g_x0=x0;return eax;
Lb57c17:;
ecx=M32(ebp-0xcu,0);
eax=(edi+72);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(ecx);SG(edx);g_x0=x0;return eax;
Lb57c2d:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xb57c33)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xb57c33);
}
u32 f_b57c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lb57c40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x271ee47u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x64u;
SG(ebx);CP(0xb57c63)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb57cd2;}
Lb57c6c:;
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);SG(edi);CP(0xb57c7e)g_esp=esp;eax=f_26883a3(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
esp-=4;M32(esp,0)=0x4000u;
eax=(ebp-0x10u);
M8(ebp-0x4u,0)=0x1u;
ecx=(esi+48);
M32(ebp-0x10u,0)=0x3766da3u;
esp-=4;M32(esp,0)=eax;
CP(0xb57c9d)g_esp=esp;eax=f_b57f00(ecx,0);esp+=12;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(esi,72)=0x0u;
M32(esi,88)=0x0u;
M32(esi,92)=0xfu;
M8(esi,72)=0x0u;
M32(esi,96)=0xffffffffu;
M32(0x41b51d4u,0)=esi;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
Lb57cd2:;
ecx=(ebp-0x20u);
CP(0xb57cda)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0xb57ce8)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xb57ce8);
}
u32 f_b57d00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
Lb57d00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
edx=M32(ebp,8);
eax=edx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=esi;
edi=(eax+1);
M32(esi,0)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0xfu;
M8(esi,0)=0x0u;

Lb57d30:;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb57d30;}
Lb57d37:;
eax=eax-edi;
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0xb57d42)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
eax=M32(ebp,12);
M32(esi,24)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_b57d60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
Lb57d60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(0x41b51d4u,0);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb57d79;}
Lb57d72:;
SG(ebx);CP(0xb57d77)g_esp=esp;eax=f_b57a00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
Lb57d79:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb57dc9;}
Lb57d7d:;
{u8 a=M8(edi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb57dc9;}
Lb57d82:;
esp-=4;M32(esp,0)=esi;
CP(0xb57d88)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb57dd4;}
Lb57d8f:;
eax=(ebp-0x4u);
M32(ebp-0x4u,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=(esi+48);
CP(0xb57d9e)g_esp=esp;eax=f_b57de0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb57db5;}
Lb57da2:;
edi=M32(eax,0);
esp-=4;M32(esp,0)=esi;
CP(0xb57daa)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lb57db5:;
esp-=4;M32(esp,0)=esi;
edi=(esi+72);
CP(0xb57dbe)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lb57dc9:;
edi=(esi+72);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
Lb57dd4:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0xb57dda)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0xb57dda);
}
u32 f_b57de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb57de0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,4);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,0);
M32(ebp-0x4u,0)=edi;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb57eeb;}
Lb57df9:;
eax=M32(ebp,8);
ecx=M32(ecx,16);
M32(ebp-0xcu,0)=ecx;
esi=M32(eax,0);
eax=esi;
M32(ebp-0x8u,0)=esi;

Lb57e10:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lb57e30;}
Lb57e16:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb57e2c;}
Lb57e1a:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lb57e30;}
Lb57e22:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb57e10;}
Lb57e2c:;
eax=0;
goto Lb57e35;
Lb57e30:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
Lb57e35:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb57eeb;}
Lb57e3d:;
ebx=ebx-edi;
ecx=esi;
{u32 n=3;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
M32(ebp-0x10u,0)=ebx;
edx=(ecx+1);

Lb57e50:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb57e50;}
Lb57e57:;
ecx=ecx-edx;
edx=(esi+ecx);
ecx=esi;
CP(0xb57e63)g_esp=esp;eax=f_801fa0(ecx,edx);esp+=4;ecx=RG(ecx);
edi=eax;
M32(ebp,8)=0x0u;
edi=edi&ebx;

Lb57e70:;
eax=M32(ebp-0x4u,0);
ecx=M32(eax+edi*8,0);
esi=(eax+edi*8);
edx=M32(ebp-0x8u,0);
eax=ecx;

Lb57e80:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ebx,b=M8(edx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lb57ea0;}
Lb57e86:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb57e9c;}
Lb57e8a:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)ebx,b=M8(edx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lb57ea0;}
Lb57e92:;
eax=eax+0x2u;
edx=edx+0x2u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb57e80;}
Lb57e9c:;
eax=0;
goto Lb57ea5;
Lb57ea0:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
Lb57ea5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb57eed;}
Lb57ea9:;
eax=M32(ebp-0xcu,0);

Lb57eb0:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)edx,b=M8(eax,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lb57ed0;}
Lb57eb6:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb57ecc;}
Lb57eba:;
edx=(edx&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)edx,b=M8(eax,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lb57ed0;}
Lb57ec2:;
ecx=ecx+0x2u;
eax=eax+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb57eb0;}
Lb57ecc:;
eax=0;
goto Lb57ed5;
Lb57ed0:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
Lb57ed5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb57eeb;}
Lb57ed9:;
ebx=M32(ebp,8);
{u32 a=edi;u32 r=a+1;edi=r;}
edi=edi+ebx;
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=edi&M32(ebp-0x10u,0);
M32(ebp,8)=ebx;
{u32 a=ebx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb57e70;}
Lb57eeb:;
esi=0;
Lb57eed:;
eax=(esi+4);
{u32 a=esi;u32 r=0-a;esi=r;ca=0;cb=a;fa=0;fb=a;}
edi=M32(esp,0);esp+=4;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
eax=eax&esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_b57f00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
Lb57f00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0xcu;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(ebx,0);
M32(esp,20)=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lb57f28;}
Lb57f1e:;
M32(edi,0)=eax;
M32(edi,4)=eax;
M32(edi,8)=eax;
goto Lb57f9d;
Lb57f28:;
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xb57f31)g_esp=esp;eax=f_6e0580(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
M32(esp,16)=eax;
M32(edi,0)=0x0u;
M32(edi,4)=0x0u;
M32(edi,8)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb57f9d;}
Lb57f50:;
{u32 a=eax,b=0x1fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb57fb4;}
Lb57f57:;
ebx=(eax*8);
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0xb57f64)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,20);
esp=esp+0x4u;
M32(edi,0)=eax;
M32(edi,4)=eax;
eax=eax+ebx;
M32(edi,8)=eax;
eax=M32(edi,0);
ecx=(ecx*8-0x5u);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(eax,0)=esi;
edi=(eax+8);
M32(eax,4)=0x0u;
esi=eax;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(esp,20);
eax=eax+ebx;
ebx=M32(ebp,8);
M32(edi,4)=eax;
Lb57f9d:;
M32(edi,12)=0x0u;
eax=M32(ebx,0);
M32(edi,16)=eax;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
Lb57fb4:;
CP(0xb57fb9)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0xb57fb9);
}
u32 f_b57fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lb57fc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x20u,0)=edi;
edx=M32(edi,0);
eax=M32(edi,4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lb57ff3;}
Lb57fec:;
eax=0x10u;
goto Lb57ffa;
Lb57ff3:;
eax=eax-edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+eax;
Lb57ffa:;
ecx=(edi+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x38u);
CP(0xb58007)g_esp=esp;eax=f_b57f00(ecx,0);esp+=12;edx=RG(edx);
eax=M32(edi,4);
edx=0;
ecx=M32(edi,0);
eax=eax-ecx;
ebx=M32(ebp-0x38u,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb58138;}
Lb58021:;
esi=M32(ecx+edx*8,0);
eax=(ecx+edx*8);
ecx=M32(edi,16);
M32(ebp-0x14u,0)=eax;
eax=esi;

Lb58030:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lb58050;}
Lb58036:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb5804c;}
Lb5803a:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lb58050;}
Lb58042:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb58030;}
Lb5804c:;
eax=0;
goto Lb58055;
Lb58050:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
Lb58055:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb5811f;}
Lb5805d:;
eax=M32(ebp-0x34u,0);
ecx=esi;
eax=eax-ebx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=(ecx+1);
ebx=(eax-0x1u);
M32(ebp-0x1cu,0)=ebx;
Lb58070:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb58070;}
Lb58077:;
ecx=ecx-edx;
edx=(esi+ecx);
ecx=esi;
CP(0xb58083)g_esp=esp;eax=f_801fa0(ecx,edx);esp+=4;ecx=RG(ecx);
esi=eax;
esi=esi&ebx;
edi=0;

Lb58090:;
eax=M32(ebp-0x38u,0);
edx=M32(eax+esi*8,0);
eax=(eax+esi*8);
ecx=M32(ebp-0x28u,0);
M32(ebp-0x10u,0)=eax;
eax=edx;
Lb580a1:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)ebx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lb580c1;}
Lb580a7:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb580bd;}
Lb580ab:;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)ebx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lb580c1;}
Lb580b3:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb580a1;}
Lb580bd:;
eax=0;
goto Lb580c6;
Lb580c1:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
Lb580c6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb58109;}
Lb580ca:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);

Lb580d0:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)ecx,b=M8(eax,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lb580f0;}
Lb580d6:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto Lb580ec;}
Lb580da:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)ecx,b=M8(eax,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto Lb580f0;}
Lb580e2:;
edx=edx+0x2u;
eax=eax+0x2u;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto Lb580d0;}
Lb580ec:;
eax=0;
goto Lb580f5;
Lb580f0:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
Lb580f5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb58109;}
Lb580f9:;
{u32 a=esi;u32 r=a+1;esi=r;}
esi=esi+edi;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi&M32(ebp-0x1cu,0);
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lb58090;}
Lb58105:;
ecx=0;
goto Lb5810c;
Lb58109:;
ecx=M32(ebp-0x10u,0);
Lb5810c:;
edx=M32(ebp-0x14u,0);
ebx=M32(ebp-0x38u,0);
edi=M32(ebp-0x20u,0);
eax=M32(edx,0);
M32(ecx,0)=eax;
eax=M32(edx,4);
M32(ecx,4)=eax;
Lb5811f:;
eax=M32(edi,4);
edx=M32(ebp-0x18u,0);
ecx=M32(edi,0);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax-ecx;
M32(ebp-0x18u,0)=edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb58021;}
Lb58138:;
eax=(ebp-0x38u);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lb58165;}
Lb5813f:;
ecx=edi;
SG(ebx);SG(edi);CP(0xb58146)g_esp=esp;eax=f_79ee50(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x34u,0);
M32(edi,4)=eax;
eax=M32(ebp-0x30u,0);
M32(edi,0)=ebx;
M32(edi,8)=eax;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lb58165:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lb58197;}
Lb58169:;
eax=M32(ebp-0x30u,0);
ecx=ebx;
eax=eax-ebx;
eax=eax&0xfffffff8u;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lb58187;}
Lb5817a:;
ebx=M32(ebx-0x4u,0);
ecx=ecx-ebx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lb581a8;}
Lb58187:;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0xb58194)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
Lb58197:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
Lb581a8:;
SG(ebx);SG(edi);CP(0xb581ad)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0xb581ad);
}
