#include "web.h"
u32 f_269d7e0(u32,u32);
u32 f_269d820(u32,u32);
u32 f_269e420(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a25f0(u32,u32);
u32 f_26a9191(u32,u32);
u32 f_26a91d9(u32,u32);
u32 f_26a9284(u32,u32);
u32 f_26a9420(u32,u32);
u32 f_26a949d(u32,u32);
u32 f_26a952e(u32,u32);
u32 f_26a9589(u32,u32);
u32 f_26a95e4(u32,u32);
u32 f_26a96e5(u32,u32);
u32 f_26a9aee(u32,u32);
u32 f_26a9c62(u32,u32);
u32 f_26a9de5(u32,u32);
u32 f_26aa052(u32,u32);
u32 f_26aa083(u32,u32);
u32 f_26aa0b4(u32,u32);
u32 f_26aa919(u32,u32);
u32 f_26aaa96(u32,u32);
u32 f_26aaf17(u32,u32);
u32 f_26ab094(u32,u32);
u32 f_26ae7e9(u32,u32);
u32 f_26ae83e(u32,u32);
u32 f_26ae867(u32,u32);
u32 f_26ae8a0(u32,u32);
u32 f_26ae8fb(u32,u32);
u32 f_26ae97f(u32,u32);
u32 f_26aea4a(u32,u32);
u32 f_26aea84(u32,u32);
u32 f_26aecf2(u32,u32);
u32 f_26af152(u32,u32);
u32 f_26af166(u32,u32);
u32 f_26af17a(u32,u32);
u32 f_26af1c9(u32,u32);
u32 f_26af1d5(u32,u32);
u32 f_26af230(u32,u32);
u32 f_26af2a7(u32,u32);
u32 f_26af48b(u32,u32);
u32 f_26af5b0(u32,u32);
u32 f_26af5b8(u32,u32);
u32 f_26af619(u32,u32);
u32 f_26af6a3(u32,u32);
u32 f_26af6b6(u32,u32);
u32 f_26af6d4(u32,u32);
u32 f_26b022e(u32,u32);
u32 f_26b08d5(u32,u32);
u32 f_26b09a3(u32,u32);
u32 f_26b28ee(u32,u32);
u32 f_26b2a10(u32,u32);
u32 f_26bd338(u32,u32);
u32 f_26c7190(u32,u32);
u32 f_26c74d2(u32,u32);
u32 f_26c799b(u32,u32);
u32 f_26c7b35(u32,u32);
u32 f_26c7bb0(u32,u32);
u32 f_26c7c0e(u32,u32);
u32 f_26c8aa7(u32,u32);
u32 f_26c8c1a(u32,u32);
u32 f_26c8cc6(u32,u32);
u32 f_26c8ef6(u32,u32);
u32 f_26c96d0(u32,u32);
u32 f_26c9ab0(u32,u32);
u32 f_26c9b5b(u32,u32);
u32 f_26c9fb6(u32,u32);
u32 f_26c9fcc(u32,u32);
u32 f_26ae69f(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L26ae69f:;
edx=M32(ecx,28);
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26ae6b4;}
L26ae6ab:;
edx=edx|0x80u;
M32(ecx,28)=edx;
L26ae6b4:;
esp-=4;M32(esp,0)=0x0u;
CP(0x26ae6bb)g_esp=esp;eax=f_26aa919(ecx,edx);esp+=8;edx=RG(edx);
esp+=4;SG(edx);return eax;
}
u32 f_26ae6bc(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L26ae6bc:;
edx=M32(ecx,28);
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26ae6d1;}
L26ae6c8:;
edx=edx|0x80u;
M32(ecx,28)=edx;
L26ae6d1:;
esp-=4;M32(esp,0)=0x0u;
SG(ebx);CP(0x26ae6d8)g_esp=esp;eax=f_26aaa96(ecx,edx);esp+=8;edx=RG(edx);
esp+=4;SG(edx);return eax;
}
u32 f_26ae6d9(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26ae6d9:;
esp-=4;M32(esp,0)=0x1u;
M32(ecx,36)=0x8u;
M32(ecx,40)=0xau;
CP(0x26ae6ee)g_esp=esp;eax=f_26aaf17(ecx,edx);esp+=8;edx=RG(edx);
esp+=4;SG(edx);return eax;
}
u32 f_26ae6ef(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26ae6ef:;
esp-=4;M32(esp,0)=0x1u;
M32(ecx,36)=0x8u;
M32(ecx,40)=0xau;
SG(ebx);CP(0x26ae704)g_esp=esp;eax=f_26ab094(ecx,edx);esp+=8;edx=RG(edx);
esp+=4;SG(edx);return eax;
}
u32 f_26ae705(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L26ae705:;

esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=(esi+16),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,16);
ebx=M32(esi,36);
edi=M32(eax-0x4u,0);
M32(esi,48)=edi;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26ae726;}
L26ae721:;
ebx=0x7fffffffu;
L26ae726:;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
eax=M8(esi,45);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x26ae738)g_esp=esp;eax=f_26aa083(0,0);esp+=4;
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26ae758;}
L26ae73f:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26ae74b;}
L26ae743:;
edi=0x294b200u;
M32(esi,48)=edi;
L26ae74b:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
M8(esi,56)=0x1u;
CP(0x26ae756)g_esp=esp;eax=f_26b2a10(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L26ae76b;
L26ae758:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26ae764;}
L26ae75c:;
edi=0x38d9f68u;
M32(esi,48)=edi;
L26ae764:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
CP(0x26ae76b)g_esp=esp;eax=f_26b28ee(0,0);esp+=4;edx=RG(edx);
L26ae76b:;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
M32(esi,52)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26ae776(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L26ae776:;

esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=(esi+16),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,16);
ebx=M32(esi,36);
edi=M32(eax-0x4u,0);
M32(esi,48)=edi;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26ae797;}
L26ae792:;
ebx=0x7fffffffu;
L26ae797:;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
eax=M16(esi,46);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x26ae7a9)g_esp=esp;eax=f_26aa0b4(0,0);esp+=4;
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26ae7cb;}
L26ae7b0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26ae7bc;}
L26ae7b4:;
edi=0x294b200u;
M32(esi,48)=edi;
L26ae7bc:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
M8(esi,56)=0x1u;
CP(0x26ae7c7)g_esp=esp;eax=f_26b2a10(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
goto L26ae7e0;
L26ae7cb:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26ae7d6;}
L26ae7cf:;
M32(esi,48)=0x38d9f68u;
L26ae7d6:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
SG(edi);CP(0x26ae7e0)g_esp=esp;eax=f_26ae7e9(ecx,edx);esp+=12;edx=RG(edx);
L26ae7e0:;
edi=M32(esp,0);esp+=4;
M32(esi,52)=eax;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26ae7e9(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L26ae7e9:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ebx=M32(esi,8);
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26ae803;}
L26ae7fc:;
ecx=ebx;
SG(edi);CP(0x26ae803)g_esp=esp;eax=f_26ae8a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L26ae803:;
esi=M32(esi,48);
edi=0;
{u32 a=M32(ebp,8),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L26ae835;}
L26ae80d:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26ae835;}
L26ae813:;
eax=(u8)eax;
esp-=4;M32(esp,0)=0x8000u;
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,12);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x26ae826)g_esp=esp;eax=f_26aecf2(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26ae82e;}
L26ae82d:;
{u32 a=esi;u32 r=a+1;esi=r;}
L26ae82e:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26ae80d;}
L26ae835:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_26ae83e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L26ae83e:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ecx,0)=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,8));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26ae863;}
L26ae84f:;
{u8 a=M8(eax,0),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26ae863;}
L26ae853:;
CP(0x26ae858)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=0x16u;
SG(ebx);CP(0x26ae863)g_esp=esp;eax=f_26a949d(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L26ae863:;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_26ae867(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L26ae867:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,0);
eax=eax+0xfffffffeu;
M32(ecx,0)=eax;
ecx=(ecx&0xffff0000u)|(u16)(M16(ebp,8));
{u16 a=(u16)ecx,b=(u16)ecx;u16 r=a&b;(void)r;fr=r;}
if(((i16)fr==0)){goto L26ae891;}
L26ae87c:;
{u16 a=M16(eax,0),b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26ae891;}
L26ae881:;
CP(0x26ae886)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=0x16u;
SG(ebx);CP(0x26ae891)g_esp=esp;eax=f_26a949d(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L26ae891:;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_26ae8a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L26ae8a0:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=ecx;
SG(ebx);SG(ebp);SG(edi);CP(0x26ae8b0)g_esp=esp;eax=f_26a9284(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
esi=(ebx+12);
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=esi;
edx=M32(eax,76);
edi=(ebx+16);
M32(esi,0)=edx;
edx=M32(eax,72);
esp-=4;M32(esp,0)=eax;
M32(edi,0)=edx;
SG(ebx);CP(0x26ae8cd)g_esp=esp;eax=f_26c7bb0(0,edx);esp+=4;edx=RG(edx);
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
esi=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x26ae8da)g_esp=esp;eax=f_26c7c0e(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,848);
esp=esp+0x18u;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26ae8f4;}
L26ae8e7:;
eax=eax|0x2u;
M32(esi,848)=eax;
M8(ebx,20)=0x2u;
L26ae8f4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26ae8fb(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L26ae8fb:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26ae913;}
L26ae900:;
CP(0x26ae905)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=0x16u;
SG(ebx);CP(0x26ae910)g_esp=esp;eax=f_26a949d(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(0);
esp+=4;SG(edx);return eax;
L26ae913:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp+=4;SG(edx);return eax;
}
u32 f_26ae916(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L26ae916:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26ae943;}
L26ae921:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
M8(eax,28)=0x1u;
M32(eax,24)=0x16u;
eax=0;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x26ae93c)g_esp=esp;eax=f_26a9420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
eax=(eax&0xffffff00u)|(u8)(0);
goto L26ae94a;
L26ae943:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x26ae949)g_esp=esp;eax=f_26ae97f(0,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
L26ae94a:;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_26ae94e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L26ae94e:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=0;
{u32 a=M32(ecx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26ae979;}
L26ae959:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edx;
M8(eax,28)=0x1u;
M32(eax,24)=0x16u;
SG(ebx);CP(0x26ae972)g_esp=esp;eax=f_26a9420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
eax=(eax&0xffffff00u)|(u8)(0);
goto L26ae97b;
L26ae979:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L26ae97b:;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_26ae97f(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L26ae97f:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
eax=M32(ecx,12);

{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26aea01;}
L26ae993:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x26ae99a)g_esp=esp;eax=f_26bd338(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=0x3ce9398u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26ae9c0;}
L26ae9a5:;
{u32 a=eax,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26ae9c0;}
L26ae9aa:;
esi=eax;
edx=eax;
esi=esi&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=esi*0x38u;
edi=edi+M32(edx*4+0x3ee08b0u,0);
goto L26ae9cc;
L26ae9c0:;
edx=eax;
esi=eax;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=ecx;
esi=esi&0x3fu;
L26ae9cc:;
{u8 a=M8(edi,41),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
if((fa!=fb)){goto L26ae9ed;}
L26ae9d3:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26ae9e7;}
L26ae9d8:;
{u32 a=eax,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26ae9e7;}
L26ae9dd:;
ecx=esi*0x38u;
ecx=ecx+M32(edx*4+0x3ee08b0u,0);
L26ae9e7:;
{u8 a=M8(ecx,45),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26aea01;}
L26ae9ed:;
CP(0x26ae9f2)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=0x16u;
SG(ebx);CP(0x26ae9fd)g_esp=esp;eax=f_26a949d(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(0);
goto L26aea03;
L26aea01:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
L26aea03:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26aea06(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L26aea06:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x26aea16)g_esp=esp;eax=f_26aea4a(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebp,12);
if(((i8)fr==0)){goto L26aea21;}
L26aea1d:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L26aea24;
L26aea21:;
{u32 t=(eax),b=0xffffffffu;M32(t,0)=(u32)(M32(t,0)|b);}
L26aea24:;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_26aea28(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L26aea28:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(esi);CP(0x26aea38)g_esp=esp;eax=f_26aea84(ecx,edx);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebp,12);
if(((i8)fr==0)){goto L26aea43;}
L26aea3f:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L26aea46;
L26aea43:;
{u32 t=(eax),b=0xffffffffu;M32(t,0)=(u32)(M32(t,0)|b);}
L26aea46:;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_26aea4a(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L26aea4a:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,0);
eax=M32(eax,12);

{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26aea68;}
L26aea5c:;
eax=M32(ecx,0);
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26aea68;}
L26aea64:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L26aea80;
L26aea68:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
eax=(u32)(i32)(i8)M8(ebp,8);
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x26aea77)g_esp=esp;eax=f_26af5b8(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
L26aea80:;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_26aea84(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L26aea84:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,0);
eax=M32(eax,12);

{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26aeaa2;}
L26aea96:;
eax=M32(ecx,0);
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26aeaa2;}
L26aea9e:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L26aeabd;
L26aeaa2:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(esi);CP(0x26aeaaf)g_esp=esp;eax=f_26c8aa7(ecx,edx);esp+=4;edx=RG(edx);
ecx=0xffffu;
esp=esp+0xcu;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
L26aeabd:;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_26aeac1(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L26aeac1:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,0);
eax=M32(eax,12);

{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26aeae7;}
L26aead3:;
eax=M32(ecx,0);
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26aeae7;}
L26aeadb:;
ecx=M32(ebp,16);
eax=M32(ebp,12);
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);SG(ebp);return eax;
L26aeae7:;
ebp=M32(esp,0);esp+=4;
goto L26aebf1;
L26aebf1:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
M32(ebp-0x4u,0)=ecx;
eax=M32(esi,24);
M32(ebp-0xcu,0)=eax;
eax=M32(esi,28);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,12);
eax=eax+ebx;
M32(ebp-0x8u,0)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26aec5e;}
L26aec1c:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
L26aec20:;
eax=M8(ebx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x26aec2a)g_esp=esp;eax=f_26aea4a(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26aec48;}
L26aec2e:;
{u8 a=M8(esi,28),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26aec5a;}
L26aec33:;
{u32 a=M32(esi,24),b=0x2au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26aec5a;}
L26aec39:;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3fu;
SG(ebx);CP(0x26aec44)g_esp=esp;eax=f_26aea4a(ecx,0);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26aec4c;}
L26aec48:;
{u32 t=(edi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L26aec4f;
L26aec4c:;
{u32 t=(edi),b=0xffffffffu;M32(t,0)=(u32)(M32(t,0)|b);}
L26aec4f:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26aec5d;}
L26aec55:;
ecx=M32(ebp-0x4u,0);
goto L26aec20;
L26aec5a:;
{u32 t=(edi),b=0xffffffffu;M32(t,0)=(u32)(M32(t,0)|b);}
L26aec5d:;
edi=M32(esp,0);esp+=4;
L26aec5e:;
eax=M32(ebp-0xcu,0);
M32(esi,24)=eax;
eax=M32(ebp-0x10u,0);
M32(esi,28)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);SG(ebp);return eax;
}
u32 f_26aeaed(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L26aeaed:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,0);
eax=M32(eax,12);

{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26aeb13;}
L26aeaff:;
eax=M32(ecx,0);
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26aeb13;}
L26aeb07:;
ecx=M32(ebp,16);
eax=M32(ebp,12);
{u32 t=(ecx),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);SG(ebp);return eax;
L26aeb13:;
ebp=M32(esp,0);esp+=4;
goto L26aec70;
L26aec70:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
M32(ebp-0x4u,0)=ecx;
eax=M32(esi,24);
M32(ebp-0xcu,0)=eax;
eax=M32(esi,28);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,12);
eax=(ebx+eax*2);
M32(ebp-0x8u,0)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26aece0;}
L26aec9c:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
L26aeca0:;
eax=M16(ebx,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
SG(esi);CP(0x26aecaa)g_esp=esp;eax=f_26aea84(ecx,edx);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26aecc8;}
L26aecae:;
{u8 a=M8(esi,28),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26aecdc;}
L26aecb3:;
{u32 a=M32(esi,24),b=0x2au;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26aecdc;}
L26aecb9:;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3fu;
SG(esi);CP(0x26aecc4)g_esp=esp;eax=f_26aea84(ecx,edx);esp+=12;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26aeccc;}
L26aecc8:;
{u32 t=(edi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
goto L26aeccf;
L26aeccc:;
{u32 t=(edi),b=0xffffffffu;M32(t,0)=(u32)(M32(t,0)|b);}
L26aeccf:;
ebx=ebx+0x2u;
{u32 a=ebx,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26aecdf;}
L26aecd7:;
ecx=M32(ebp-0x4u,0);
goto L26aeca0;
L26aecdc:;
{u32 t=(edi),b=0xffffffffu;M32(t,0)=(u32)(M32(t,0)|b);}
L26aecdf:;
edi=M32(esp,0);esp+=4;
L26aece0:;
eax=M32(ebp-0xcu,0);
M32(esi,24)=eax;
eax=M32(ebp-0x10u,0);
M32(esi,28)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);SG(ebp);return eax;
}
u32 f_26aeb19(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26aeb19:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
ebx=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26aeb7a;}
L26aeb29:;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=esi;
esi=M32(eax,4);
{u32 a=M32(eax,8),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26aeb3f;}
L26aeb34:;
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,16);
if((fa==fb)){goto L26aeb72;}
L26aeb3d:;
goto L26aeb6a;
L26aeb3f:;
esi=esi-M32(eax,8);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26aeb48;}
L26aeb46:;
esi=edi;
L26aeb48:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x26aeb53)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebx,0);
esp=esp+0xcu;
{u32 t=(eax),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx,0);
{u32 t=(eax+8),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebx,0);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,16);
if((fa==fb)){goto L26aeb6e;}
L26aeb6a:;
{u32 t=(eax),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
goto L26aeb79;
L26aeb6e:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26aeb77;}
L26aeb72:;
{u32 t=(eax),b=0xffffffffu;M32(t,0)=(u32)(M32(t,0)|b);}
goto L26aeb79;
L26aeb77:;
{u32 t=(eax),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
L26aeb79:;
esi=M32(esp,0);esp+=4;
L26aeb7a:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_26aeb80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26aeb80:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
eax=ecx;
M32(ebp-0x4u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26aebec;}
L26aeb93:;
eax=M32(eax,0);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,4);
{u32 a=M32(eax,8),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26aeba9;}
L26aeb9e:;
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,16);
if((fa==fb)){goto L26aebe4;}
L26aeba7:;
goto L26aebdc;
L26aeba9:;
edi=edi-M32(eax,8);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26aebb2;}
L26aebb0:;
edi=ebx;
L26aebb2:;
esp-=4;M32(esp,0)=esi;
esi=(edi+edi);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x26aebc1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x4u,0);
esp=esp+0xcu;
eax=M32(ecx,0);
{u32 t=(eax),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
esi=M32(esp,0);esp+=4;
{u32 t=(eax+8),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
{u8 a=M8(eax,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,16);
if((fa==fb)){goto L26aebe0;}
L26aebdc:;
{u32 t=(eax),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
goto L26aebeb;
L26aebe0:;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26aebe9;}
L26aebe4:;
{u32 t=(eax),b=0xffffffffu;M32(t,0)=(u32)(M32(t,0)|b);}
goto L26aebeb;
L26aebe9:;
{u32 t=(eax),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
L26aebeb:;
edi=M32(esp,0);esp+=4;
L26aebec:;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_26aecf2(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L26aecf2:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,12);
eax=(ecx+1);
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26aed10;}
L26aed04:;
eax=M32(ebp,8);
eax=M16(eax+ecx*2,0);
eax=eax&M32(ebp,16);
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L26aed10:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_26aed14(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L26aed14:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x5cu);
CP(0x26aed28)g_esp=esp;eax=f_26a9191(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,28);
edx=M32(ebp,16);
esi=M32(ebp,20);
ecx=M32(ebp,12);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,8);
M32(ebp-0xcu,0)=esi;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26aed6d;}
L26aed4a:;
eax=(ebp-0x5cu);
M8(ebp-0x40u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=0;
M32(ebp-0x44u,0)=0x16u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x26aed65)g_esp=esp;eax=f_26a9420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
esi=esi|0xffffffffu;
goto L26aedab;
L26aed6d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26aed4a;}
L26aed71:;
eax=(ebp-0x8u);
M32(ebp-0x14u,0)=edx;
M32(ebp-0x34u,0)=eax;
ecx=(ebp-0x1u);
eax=(ebp-0x5cu);
M32(ebp-0x18u,0)=edx;
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x20u);
M32(ebp-0x2cu,0)=eax;
eax=(ebp-0xcu);
M32(ebp-0x28u,0)=eax;
eax=(ebp-0x10u);
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x26aeda9)g_esp=esp;eax=f_26a9589(ecx,edx);esp+=16;edx=RG(edx);
esi=eax;
L26aedab:;
ecx=(ebp-0x5cu);
SG(ebx);SG(ebp);CP(0x26aedb3)g_esp=esp;eax=f_26a91d9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_26aedb8(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L26aedb8:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x5cu;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x5cu);
CP(0x26aedcc)g_esp=esp;eax=f_26a9191(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,28);
edx=M32(ebp,16);
esi=M32(ebp,20);
ecx=M32(ebp,12);
M32(ebp-0x10u,0)=eax;
eax=M32(ebp,8);
M32(ebp-0xcu,0)=esi;
M32(ebp-0x8u,0)=edx;
M32(ebp-0x20u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26aee11;}
L26aedee:;
eax=(ebp-0x5cu);
M8(ebp-0x40u,0)=0x1u;
esp-=4;M32(esp,0)=eax;
eax=0;
M32(ebp-0x44u,0)=0x16u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x26aee09)g_esp=esp;eax=f_26a9420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
esi=esi|0xffffffffu;
goto L26aee4f;
L26aee11:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26aedee;}
L26aee15:;
eax=(ebp-0x8u);
M32(ebp-0x14u,0)=edx;
M32(ebp-0x34u,0)=eax;
ecx=(ebp-0x1u);
eax=(ebp-0x5cu);
M32(ebp-0x18u,0)=edx;
M32(ebp-0x30u,0)=eax;
eax=(ebp-0x20u);
M32(ebp-0x2cu,0)=eax;
eax=(ebp-0xcu);
M32(ebp-0x28u,0)=eax;
eax=(ebp-0x10u);
M32(ebp-0x24u,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
SG(ebp);CP(0x26aee4d)g_esp=esp;eax=f_26a952e(ecx,edx);esp+=16;edx=RG(edx);
esi=eax;
L26aee4f:;
ecx=(ebp-0x5cu);
SG(ebx);SG(ebp);CP(0x26aee57)g_esp=esp;eax=f_26a91d9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26aee5c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L26aee5c:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
CP(0x26aee70)g_esp=esp;eax=f_26a9191(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x26aee8e)g_esp=esp;eax=f_26a95e4(ecx,0);esp+=4;edx=RG(edx);
esp=esp+0x20u;
ecx=(ebp-0x28u);
esi=eax;
SG(ebx);SG(ebp);CP(0x26aee9b)g_esp=esp;eax=f_26a91d9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26aeea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L26aeea0:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
CP(0x26aeeb4)g_esp=esp;eax=f_26a9191(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,36);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x26aeed2)g_esp=esp;eax=f_26a96e5(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x20u;
ecx=(ebp-0x28u);
esi=eax;
SG(ebx);SG(ebp);CP(0x26aeedf)g_esp=esp;eax=f_26a91d9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_26aeee4(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L26aeee4:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
CP(0x26aeef8)g_esp=esp;eax=f_26a9191(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(edi);CP(0x26aef13)g_esp=esp;eax=f_26a9aee(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
ecx=(ebp-0x28u);
esi=eax;
SG(ebx);SG(ebp);CP(0x26aef20)g_esp=esp;eax=f_26a91d9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_26aef25(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L26aef25:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
CP(0x26aef39)g_esp=esp;eax=f_26a9191(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x26aef54)g_esp=esp;eax=f_26a9de5(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
ecx=(ebp-0x28u);
esi=eax;
SG(ebx);SG(ebp);CP(0x26aef61)g_esp=esp;eax=f_26a91d9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26aef66(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L26aef66:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,28);esp-=4;M32(esp,0)=t;}
CP(0x26aef7a)g_esp=esp;eax=f_26a9191(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(edi);CP(0x26aef95)g_esp=esp;eax=f_26a9c62(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
ecx=(ebp-0x28u);
esi=eax;
SG(ebx);SG(ebp);CP(0x26aefa2)g_esp=esp;eax=f_26a91d9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26aefe8(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L26aefe8:;
eax=M32(0x3ee0590u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x3u;
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26aeffc;}
L26aeff5:;
eax=0x200u;
goto L26af002;
L26aeffc:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L26af007;}
L26af000:;
eax=esi;
L26af002:;
M32(0x3ee0590u,0)=eax;
L26af007:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
CP(0x26af00f)g_esp=esp;eax=f_26c8ef6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
M32(0x3ee0594u,0)=eax;
CP(0x26af01b)g_esp=esp;eax=f_26c74d2(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(0x3ee0594u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26af052;}
L26af027:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=esi;
M32(0x3ee0590u,0)=esi;
CP(0x26af035)g_esp=esp;eax=f_26c8ef6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp-=4;M32(esp,0)=0x0u;
M32(0x3ee0594u,0)=eax;
CP(0x26af041)g_esp=esp;eax=f_26c74d2(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
{u32 a=M32(0x3ee0594u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26af052;}
L26af04d:;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L26af052:;
esp-=4;M32(esp,0)=edi;
edi=0;
esi=0x3ce9080u;
L26af05a:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfa0u;
eax=(esi+32);
esp-=4;M32(esp,0)=eax;
CP(0x26af06a)g_esp=esp;eax=f_26c96d0(0,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x3ee0594u,0);
edx=edi;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(eax+edi*4,0)=esi;
eax=edi;
eax=eax&0x3fu;
ecx=eax*0x38u;
eax=M32(edx*4+0x3ee08b0u,0);
eax=M32(eax+ecx,24);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26af098;}
L26af08f:;
{u32 a=eax,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26af098;}
L26af094:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26af09f;}
L26af098:;
M32(esi,16)=0xfffffffeu;
L26af09f:;
esi=esi+0x38u;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=esi,b=0x3ce9128u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26af05a;}
L26af0ab:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_26af0b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26af0b0:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8)*0x38u;
eax=eax+0x3ce9080u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_26af0c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L26af0c0:;

esp-=4;M32(esp,0)=esi;
CP(0x26af0c8)g_esp=esp;eax=f_26b09a3(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
SG(ebx);SG(ebp);CP(0x26af0cd)g_esp=esp;eax=f_26c9ab0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=0;
L26af0cf:;
eax=M32(0x3ee0594u,0);
{u32 t=M32(esi+eax,0);esp-=4;M32(esp,0)=t;}
CP(0x26af0dc)g_esp=esp;eax=f_26c9b5b(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(0x3ee0594u,0);
ecx=M32(esp,0);esp+=4;
eax=M32(esi+eax,0);
eax=eax+0x20u;
esp-=4;M32(esp,0)=eax;
lock_free(M32(esp,0));esp+=4;
esi=esi+0x4u;
{u32 a=esi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26af0cf;}
L26af0f7:;
{u32 t=M32(0x3ee0594u,0);esp-=4;M32(esp,0)=t;}
CP(0x26af102)g_esp=esp;eax=f_26c74d2(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 t=(0x3ee0594u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
ecx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_26af10c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L26af10c:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26af12d;}
L26af118:;
CP(0x26af11d)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=0x16u;
SG(ebx);CP(0x26af128)g_esp=esp;eax=f_26a949d(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x16u;
eax=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L26af12d:;
edx=M32(ebp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26af139;}
L26af134:;
eax=(ecx+4);
M32(edx,0)=eax;
L26af139:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26af142;}
L26af140:;
M32(eax,0)=ecx;
L26af142:;
edx=M32(ebp,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26af14e;}
L26af149:;
eax=(ecx+8);
M32(edx,0)=eax;
L26af14e:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_26af152(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26af152:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=eax+0x20u;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26af166(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L26af166:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=eax+0x20u;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_26af17a(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26af17a:;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x3cdd900u;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x26af186)g_esp=esp;eax=f_269e420(0,0);esp=RG(esp);ebp=RG(ebp);
{u32 t=(ebp-0x1cu),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=M32(ebp,8);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x26af194)g_esp=esp;eax=f_26af152(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
{u32 t=(ebp-0x4u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
ecx=M32(ebp,12);
CP(0x26af1a1)g_esp=esp;eax=f_26af1d5(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x4u,0)=0xfffffffeu;
SG(ebp);CP(0x26af1b2)g_esp=esp;eax=f_26af1c9(ecx,edx);esp+=4;edx=RG(edx);
eax=esi;
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
ecx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_26af1c6(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26af1c6:;
esi=M32(ebp-0x1cu,0);
SG(ebp);g_esp=esp;eax=f_26af1c9(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_26af1c9(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L26af1c9:;
eax=M32(ebp,16);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x26af1d3)g_esp=esp;eax=f_26af166(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26af1d5(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26af1d5:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,0);
edi=M32(esi,4);
ebx=M32(eax,0);
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x26af1ed)g_esp=esp;eax=f_26c8c1a(0,edx);esp+=4;edx=RG(edx);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
M8(ebp-0x4u,0)=(u8)eax;
eax=M32(esi,0);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,16);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,12);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,8);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x26af20b)g_esp=esp;eax=f_26af2a7(0,edx);esp+=4;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esi=eax;
CP(0x26af217)g_esp=esp;eax=f_26c8cc6(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x24u;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26af221(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L26af221:;
eax=M32(ecx,0);
eax=M32(eax,12);

{u32 a=eax,b=0x4c0u;u32 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i32)fr==0)?1:0));
esp+=4;return eax;
}
u32 f_26af230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L26af230:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26af269;}
L26af23e:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26af269;}
L26af244:;
ecx=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26af26d;}
L26af24b:;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=eax;
M8(eax,28)=0x1u;
M32(eax,24)=0x16u;
eax=0;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x26af266)g_esp=esp;eax=f_26a9420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
L26af269:;
eax=0;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26af26d:;
eax=(ebp+20);
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x20u,0)=eax;
eax=M32(ebp,24);
M32(ebp-0x1cu,0)=eax;
eax=(ebp+8);
M32(ebp-0x18u,0)=eax;
eax=(ebp+12);
M32(ebp-0x14u,0)=eax;
eax=(ebp+16);
M32(ebp-0x10u,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
M32(ebp-0xcu,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1u);
SG(ebp);CP(0x26af2a5)g_esp=esp;eax=f_26af17a(ecx,edx);esp+=16;edx=RG(edx);
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26af2a7(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26af2a7:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26af2e5;}
L26af2b9:;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26af2e5;}
L26af2c0:;
ecx=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26af2ec;}
L26af2c7:;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=eax;
M8(eax,28)=0x1u;
M32(eax,24)=0x16u;
eax=0;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x26af2e2)g_esp=esp;eax=f_26a9420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
L26af2e5:;
eax=0;
L26af2e7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L26af2ec:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26af2c7;}
L26af2f2:;
eax=eax|0xffffffffu;
edx=0;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x26af2f7);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26af2c7;}
L26af2fd:;
eax=(ecx+12);
M32(ebp-0xcu,0)=eax;
eax=M32(eax,0);

{u32 a=eax,b=0x4c0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26af312;}
L26af30d:;
edx=M32(ecx,24);
goto L26af317;
L26af312:;
edx=0x1000u;
L26af317:;
ebx=edi;
M32(ebp-0x4u,0)=edx;
ebx=ebx*esi;
esi=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26af427;}
L26af329:;
edi=(ecx+12);
eax=M32(edi,0);

{u8 a=(u8)eax,b=0xc0u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26af36e;}
L26af333:;
eax=M32(ecx,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26af36e;}
L26af33a:;
if(((i32)fr<0)){goto L26af43d;}
L26af340:;
eax=M32(edi,0);

{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26af443;}
L26af34b:;
edi=M32(ecx,8);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26af354;}
L26af352:;
edi=esi;
L26af354:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
CP(0x26af35f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,20);
esp=esp+0xcu;
esi=esi-edi;
{u32 t=(ecx+8),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ecx),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
goto L26af3e8;
L26af36e:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26af3ed;}
L26af372:;
eax=M32(edi,0);

{u8 a=(u8)eax,b=0xc0u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26af392;}
L26af379:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x26af382)g_esp=esp;eax=f_26b08d5(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26af443;}
L26af38c:;
ecx=M32(ebp,20);
edx=M32(ebp-0x4u,0);
L26af392:;
eax=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26af3a6;}
L26af398:;
edx=0;
{u32 d=M32(ebp-0x4u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x26af39a);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=esi;
eax=eax-edx;
M32(ebp-0x8u,0)=eax;
goto L26af3a9;
L26af3a6:;
M32(ebp-0x8u,0)=esi;
L26af3a9:;
{u32 a=eax,b=0xfffffffeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26af3b4;}
L26af3ae:;
esp-=4;M32(esp,0)=0xfffffffeu;
eax=M32(esp,0);esp+=4;
M32(ebp-0x8u,0)=eax;
L26af3b4:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x26af3c1)g_esp=esp;eax=f_26bd338(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(ebp);CP(0x26af3c8)g_esp=esp;eax=f_26c7190(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
esp=esp+0x10u;
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26af43a;}
L26af3d2:;
eax=M32(ebp-0x8u,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L26af3df;}
L26af3d9:;
edi=eax;
esi=esi-edi;
goto L26af3e5;
L26af3df:;
esi=esi-edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26af42f;}
L26af3e5:;
ecx=M32(ebp,20);
L26af3e8:;
edx=M32(ebp-0x4u,0);
goto L26af41c;
L26af3ed:;
eax=M32(ebp,8);
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
eax=(u32)(i32)(i8)M8(eax,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(ebp);CP(0x26af3fd)g_esp=esp;eax=f_26c9fb6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp=esp+0xcu;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26af443;}
L26af405:;
ecx=M32(ebp,20);
{u32 a=esi;u32 r=a-1;esi=r;}
edi=0;
edx=M32(ecx,24);
M32(ebp-0x4u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L26af41b;}
L26af415:;
edx=0;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4u,0)=edx;
L26af41b:;
{u32 a=edi;u32 r=a+1;edi=r;}
L26af41c:;
{u32 t=(ebp+8),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26af329;}
L26af427:;
eax=M32(ebp,16);
goto L26af2e7;
L26af42f:;
eax=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=0x10u;
ecx=M32(esp,0);esp+=4;
{u32 b=ecx;u32 a=AOR32((eax),b);u32 r=a|b;(void)r;}
goto L26af443;
L26af43a:;
edi=M32(ebp-0xcu,0);
L26af43d:;
esp-=4;M32(esp,0)=0x10u;
eax=M32(esp,0);esp+=4;
{u32 b=eax;u32 a=AOR32((edi),b);u32 r=a|b;(void)r;}
L26af443:;
ebx=ebx-esi;
edx=0;
eax=ebx;
{u32 d=M32(ebp,12);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x26af449);eax=(u32)(n/d);edx=(u32)(n%d);}
goto L26af2e7;
}
u32 f_26af451(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L26af451:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
CP(0x26af464)g_esp=esp;eax=f_26a9191(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x26af479)g_esp=esp;eax=f_26af230(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x14u;
ecx=(ebp-0x28u);
esi=eax;
SG(ebx);SG(ebp);CP(0x26af486)g_esp=esp;eax=f_26a91d9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_26af48b(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L26af48b:;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x3cdd920u;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x26af497)g_esp=esp;eax=f_269e420(0,0);esp=RG(esp);ebp=RG(ebp);
edi=M32(ebp,12);
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26af4c4;}
L26af4a0:;
eax=M32(ebp,16);
M8(eax,28)=0x1u;
M32(eax,24)=0x16u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x26af4b9)g_esp=esp;eax=f_26a9420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
L26af4bc:;
eax=eax|0xffffffffu;
goto L26af59a;
L26af4c4:;
M32(ebp-0x20u,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x26af4cd)g_esp=esp;eax=f_26af152(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
M32(ebp-0x4u,0)=esi;
eax=M32(edi,12);

{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 b=0x1u,a=(u8)eax;u8 r=a&b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
if(!((i8)fr==0)){goto L26af578;}
L26af4e0:;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x26af4e6)g_esp=esp;eax=f_26bd338(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26af50f;}
L26af4ec:;
{u32 a=eax,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26af50f;}
L26af4f1:;
edx=eax;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=eax;
ebx=ebx&0x3fu;
ecx=ebx*0x38u;
ecx=ecx+M32(edx*4+0x3ee08b0u,0);
M32(ebp-0x1cu,0)=ecx;
ecx=0x3ce9398u;
goto L26af521;
L26af50f:;
ecx=0x3ce9398u;
M32(ebp-0x1cu,0)=ecx;
edx=eax;
{u32 n=6;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=eax;
ebx=ebx&0x3fu;
L26af521:;
edi=M32(ebp-0x1cu,0);
{u8 a=M8(edi,41),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,12);
if((fa!=fb)){goto L26af547;}
L26af52d:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26af541;}
L26af532:;
{u32 a=eax,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26af541;}
L26af537:;
ecx=ebx*0x38u;
ecx=ecx+M32(edx*4+0x3ee08b0u,0);
L26af541:;
{u8 a=M8(ecx,45),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26af578;}
L26af547:;
eax=M32(ebp,16);
M8(eax,28)=0x1u;
M32(eax,24)=0x16u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x26af560)g_esp=esp;eax=f_26a9420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0xfffffffeu;
ecx=(ebp-0x10u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x3ce9024u;
SG(ebp);CP(0x26af570)g_esp=esp;eax=f_26a25f0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x24u;
goto L26af4bc;
L26af578:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x26af584)g_esp=esp;eax=f_26af5b8(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
esi=eax;
M32(ebp-0x20u,0)=esi;
M32(ebp-0x4u,0)=0xfffffffeu;
SG(edi);CP(0x26af598)g_esp=esp;eax=f_26af5b0(ecx,edx);esp+=4;edx=RG(edx);
eax=esi;
L26af59a:;
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
ecx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26af5aa(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26af5aa:;
edi=M32(ebp,12);
esi=M32(ebp-0x20u,0);
SG(edi);g_esp=esp;eax=f_26af5b0(ecx,edx);esp+=4;edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_26af5b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L26af5b0:;
esp-=4;M32(esp,0)=edi;
CP(0x26af5b6)g_esp=esp;eax=f_26af166(ecx,edx);esp+=4;edx=RG(edx);x0=g_x0;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26af5b8(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L26af5b8:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
{u32 t=(edx+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L26af5d7;}
L26af5c6:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(ebp);CP(0x26af5d2)g_esp=esp;eax=f_26c9fb6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L26af5d7:;
eax=M32(edx,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,8));
M8(eax,0)=(u8)ecx;
{u32 t=(edx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(u8)ecx;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26af5e5(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L26af5e5:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
CP(0x26af5f8)g_esp=esp;eax=f_26a9191(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(ebp);CP(0x26af607)g_esp=esp;eax=f_26af48b(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
ecx=(ebp-0x28u);
esi=eax;
SG(ebx);SG(ebp);CP(0x26af614)g_esp=esp;eax=f_26a91d9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_26af619(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L26af619:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=0;
L26af623:;
{u32 a=ecx,b=M32(eax*8+0x294b210u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26af653;}
L26af62c:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x2du;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26af623;}
L26af632:;
eax=(ecx-0x13u);
{u32 a=eax,b=0x11u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26af63f;}
L26af63a:;
esp-=4;M32(esp,0)=0xdu;
eax=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L26af63f:;
eax=(ecx-0xbcu);
esp-=4;M32(esp,0)=0xeu;
ecx=M32(esp,0);esp+=4;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&ecx;
eax=eax+0x8u;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L26af653:;
eax=M32(eax*8+0x294b214u,0);
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_26af65c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L26af65c:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
CP(0x26af667)g_esp=esp;eax=f_26af6a3(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ecx;
M32(eax,0)=ecx;
CP(0x26af672)g_esp=esp;eax=f_26af619(0,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esi=eax;
CP(0x26af67a)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26af67f(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26af67f:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
M8(esi,36)=0x1u;
M32(esi,32)=eax;
CP(0x26af698)g_esp=esp;eax=f_26af619(0,0);esp+=4;
ecx=M32(esp,0);esp+=4;
M8(esi,28)=0x1u;
M32(esi,24)=eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_26af6a3(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L26af6a3:;
CP(0x26af6a8)g_esp=esp;eax=f_26c799b(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26af6b2;}
L26af6ac:;
eax=0x3ce912cu;
esp+=4;SG(ecx);SG(edx);return eax;
L26af6b2:;
eax=eax+0x14u;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26af6b6(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L26af6b6:;
CP(0x26af6bb)g_esp=esp;eax=f_26c799b(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26af6c5;}
L26af6bf:;
eax=0x3ce9128u;
esp+=4;g_esp=esp;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26af6c5:;
eax=eax+0x10u;
esp+=4;g_esp=esp;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_26af6c9(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L26af6c9:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_26c7b35(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;g_esp=esp;SG(ecx);SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_26af6d4(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26af6d4:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u8 a=M8(ebp,8),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26af6fc;}
L26af6df:;
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26af711;}
L26af6e5:;
{u8 a=M8(ebp,8),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26af700;}
L26af6eb:;
{u32 a=M32(ebp,16),b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26af711;}
L26af6f4:;
if((fa>fb)){goto L26af6fc;}
L26af6f6:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L26af711;}
L26af6fc:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L26af700:;
{u32 a=M32(ebp,16),b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26af6fc;}
L26af709:;
if((ca<cb)){goto L26af711;}
L26af70b:;
{u32 a=M32(ebp,12),b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26af6fc;}
L26af711:;
eax=(eax&0xffffff00u)|(u8)(0);
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_26af715(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26af715:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
ecx=(ebp+12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x26af727)g_esp=esp;eax=f_26ae8fb(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26af75a;}
L26af72b:;
esi=M32(ebp,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26af76f;}
L26af732:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26af73c;}
L26af737:;
{u32 a=esi,b=0x24u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L26af76f;}
L26af73c:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
M8(eax,28)=0x1u;
M32(eax,24)=0x16u;
eax=0;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x26af757)g_esp=esp;eax=f_26a9420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
L26af75a:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26af8ef;}
L26af765:;
eax=M32(ebp,12);
M32(ecx,0)=eax;
goto L26af8ef;
L26af76f:;
eax=M32(ebp,12);
{u32 t=(ebp-0xcu),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
M32(ebp-0x14u,0)=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M8(ebp-0x4u,0)=(u8)ebx;
{u8 a=M8(edi,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,12)=eax;
if((fa!=fb)){goto L26af793;}
L26af78c:;
ecx=edi;
SG(edi);CP(0x26af793)g_esp=esp;eax=f_26ae8a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L26af793:;
edi=edi+0xcu;
goto L26af7a4;
L26af798:;
eax=M32(ebp,12);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M8(ebp-0x4u,0)=(u8)ebx;
M32(ebp,12)=eax;
L26af7a4:;
esp-=4;M32(esp,0)=edi;
eax=(u8)ebx;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x26af7b0)g_esp=esp;eax=f_26b022e(0,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26af798;}
L26af7b7:;
eax=M8(ebp,24);
M32(ebp-0x8u,0)=eax;
{u8 a=(u8)ebx,b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26af7cb;}
L26af7c3:;
eax=eax|0x2u;
M32(ebp-0x8u,0)=eax;
goto L26af7d0;
L26af7cb:;
{u8 a=(u8)ebx,b=0x2bu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26af7de;}
L26af7d0:;
edi=M32(ebp,12);
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
M8(ebp-0x4u,0)=(u8)ebx;
M32(ebp,12)=edi;
goto L26af7e1;
L26af7de:;
edi=M32(ebp,12);
L26af7e1:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26af7ea;}
L26af7e5:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26af85d;}
L26af7ea:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x30u);
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26af7fa;}
L26af7f2:;
eax=(u32)(i32)(i8)(u8)ebx;
eax=eax+0xffffffd0u;
goto L26af818;
L26af7fa:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x61u);
{u8 a=(u8)eax,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26af80a;}
L26af802:;
eax=(u32)(i32)(i8)(u8)ebx;
eax=eax+0xffffffa9u;
goto L26af818;
L26af80a:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x41u);
{u8 a=(u8)eax,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26af856;}
L26af812:;
eax=(u32)(i32)(i8)(u8)ebx;
eax=eax+0xffffffc9u;
L26af818:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26af856;}
L26af81c:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
M8(ebp-0x10u,0)=(u8)eax;
M32(ebp,12)=edi;
{u8 a=(u8)eax,b=0x78u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26af844;}
L26af829:;
{u8 a=(u8)eax,b=0x58u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26af844;}
L26af82d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26af834;}
L26af831:;
esp-=4;M32(esp,0)=0x8u;
esi=M32(esp,0);esp+=4;
L26af834:;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp+12);
SG(ebx);CP(0x26af83f)g_esp=esp;eax=f_26ae83e(ecx,edx);esp+=8;edx=RG(edx);
edi=M32(ebp,12);
goto L26af85d;
L26af844:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26af84b;}
L26af848:;
esp-=4;M32(esp,0)=0x10u;
esi=M32(esp,0);esp+=4;
L26af84b:;
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,0));
{u32 a=edi;u32 r=a+1;edi=r;}
M8(ebp-0x4u,0)=(u8)ebx;
M32(ebp,12)=edi;
goto L26af85d;
L26af856:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26af85d;}
L26af85a:;
esp-=4;M32(esp,0)=0xau;
esi=M32(esp,0);esp+=4;
L26af85d:;
eax=eax|0xffffffffu;
edx=0;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x26af862);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0x10u,0)=eax;
L26af867:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x30u);
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26af877;}
L26af86f:;
ecx=(u32)(i32)(i8)(u8)ebx;
ecx=ecx+0xffffffd0u;
goto L26af89a;
L26af877:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x61u);
{u8 a=(u8)eax,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26af887;}
L26af87f:;
ecx=(u32)(i32)(i8)(u8)ebx;
ecx=ecx+0xffffffa9u;
goto L26af89a;
L26af887:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x41u);
{u8 a=(u8)eax,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26af897;}
L26af88f:;
ecx=(u32)(i32)(i8)(u8)ebx;
ecx=ecx+0xffffffc9u;
goto L26af89a;
L26af897:;
ecx=ecx|0xffffffffu;
L26af89a:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26af8cf;}
L26af89e:;
ebx=M32(ebp-0xcu,0);
eax=ebx;
eax=eax*esi;
edx=(eax+ecx);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0xcu,0)=edx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=M32(ebp-0x10u,0),b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(M8(edi,0));
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
M8(ebp-0x4u,0)=(u8)ebx;
{u32 a=eax;u32 r=0-a;eax=r;}
ecx=ecx|eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|0x8u;
{u32 t=(ebp-0x8u),b=ecx;M32(t,0)=(u32)(M32(t,0)|b);}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp,12)=edi;
goto L26af867;
L26af8cf:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp+12);
SG(ebx);CP(0x26af8da)g_esp=esp;eax=f_26ae83e(ecx,edx);esp+=8;edx=RG(edx);
ebx=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
{u8 a=(u8)ebx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26af8f3;}
L26af8e3:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26af8ef;}
L26af8ea:;
ecx=M32(ebp-0x14u,0);
M32(eax,0)=ecx;
L26af8ef:;
eax=0;
goto L26af958;
L26af8f3:;
esi=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x26af8fd)g_esp=esp;eax=f_26aa052(0,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26af943;}
L26af903:;
eax=M32(ebp,8);
M8(eax,28)=0x1u;
M32(eax,24)=0x22u;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26af91b;}
L26af916:;
esi=esi|0xffffffffu;
goto L26af94a;
L26af91b:;
ecx=M32(ebp,16);
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26af933;}
L26af923:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26af92c;}
L26af927:;
eax=M32(ebp,12);
M32(ecx,0)=eax;
L26af92c:;
eax=0x80000000u;
goto L26af958;
L26af933:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26af93c;}
L26af937:;
eax=M32(ebp,12);
M32(ecx,0)=eax;
L26af93c:;
eax=0x7fffffffu;
goto L26af958;
L26af943:;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26af94a;}
L26af948:;
{u32 a=esi;u32 r=0-a;esi=r;}
L26af94a:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26af956;}
L26af951:;
ecx=M32(ebp,12);
M32(edx,0)=ecx;
L26af956:;
eax=esi;
L26af958:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26af95c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26af95c:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x90u;
ecx=(ebp+12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x26af972)g_esp=esp;eax=f_26ae8fb(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26af9a5;}
L26af976:;
edi=M32(ebp,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26af9ba;}
L26af97d:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26af987;}
L26af982:;
{u32 a=edi,b=0x24u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L26af9ba;}
L26af987:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
M8(eax,28)=0x1u;
M32(eax,24)=0x16u;
eax=0;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x26af9a2)g_esp=esp;eax=f_26a9420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
L26af9a5:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26afef8;}
L26af9b0:;
eax=M32(ebp,12);
M32(ecx,0)=eax;
goto L26afef8;
L26af9ba:;
eax=M32(ebp,12);
ecx=M32(ebp,8);
{u32 t=(ebp-0x4u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
M32(ebp-0x90u,0)=eax;
esi=M16(eax,0);
eax=eax+0x2u;
{u8 a=M8(ecx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,12)=eax;
if((fa!=fb)){goto L26af9ec;}
L26af9d9:;
SG(edi);CP(0x26af9de)g_esp=esp;eax=f_26ae8a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto L26af9ec;
L26af9e0:;
eax=M32(ebp,12);
esi=M16(eax,0);
eax=eax+0x2u;
M32(ebp,12)=eax;
L26af9ec:;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=esi;
CP(0x26af9f4)g_esp=esp;eax=f_26c9fcc(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26af9e0;}
L26af9fa:;
ebx=M8(ebp,24);
{u16 a=(u16)esi,b=0x2du;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26afa09;}
L26afa04:;
ebx=ebx|0x2u;
goto L26afa0f;
L26afa09:;
{u16 a=(u16)esi,b=0x2bu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26afa1d;}
L26afa0f:;
edx=M32(ebp,12);
esi=M16(edx,0);
edx=edx+0x2u;
M32(ebp,12)=edx;
goto L26afa20;
L26afa1d:;
edx=M32(ebp,12);
L26afa20:;
M32(ebp-0x8cu,0)=0x3au;
eax=0xff10u;
M32(ebp-0x8u,0)=0x660u;
M32(ebp-0xcu,0)=0x66au;
M32(ebp-0x10u,0)=0x6f0u;
M32(ebp-0x14u,0)=0x6fau;
M32(ebp-0x18u,0)=0x966u;
M32(ebp-0x1cu,0)=0x970u;
M32(ebp-0x20u,0)=0x9e6u;
M32(ebp-0x24u,0)=0x9f0u;
M32(ebp-0x28u,0)=0xa66u;
M32(ebp-0x2cu,0)=0xa70u;
M32(ebp-0x30u,0)=0xae6u;
M32(ebp-0x34u,0)=0xaf0u;
M32(ebp-0x38u,0)=0xb66u;
M32(ebp-0x3cu,0)=0xb70u;
M32(ebp-0x40u,0)=0xc66u;
M32(ebp-0x44u,0)=0xc70u;
M32(ebp-0x48u,0)=0xce6u;
M32(ebp-0x4cu,0)=0xcf0u;
M32(ebp-0x50u,0)=0xd66u;
M32(ebp-0x54u,0)=0xd70u;
M32(ebp-0x58u,0)=0xe50u;
M32(ebp-0x5cu,0)=0xe5au;
M32(ebp-0x60u,0)=0xed0u;
M32(ebp-0x64u,0)=0xedau;
M32(ebp-0x68u,0)=0xf20u;
M32(ebp-0x6cu,0)=0xf2au;
M32(ebp-0x70u,0)=0x1040u;
M32(ebp-0x74u,0)=0x104au;
M32(ebp-0x78u,0)=0x17e0u;
M32(ebp-0x7cu,0)=0x17eau;
M32(ebp-0x80u,0)=0x1810u;
M32(ebp-0x84u,0)=0x181au;
M32(ebp-0x88u,0)=0xff1au;
esp-=4;M32(esp,0)=0x30u;
ecx=M32(esp,0);esp+=4;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26afb2c;}
L26afb23:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26afd0e;}
L26afb2c:;
{u16 a=(u16)esi,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afc9b;}
L26afb35:;
{u16 a=(u16)esi,b=M16(ebp-0x8cu,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26afb48;}
L26afb3e:;
eax=(u16)esi;
eax=eax-ecx;
goto L26afc96;
L26afb48:;
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26afc85;}
L26afb51:;
ecx=M32(ebp-0x8u,0);
{u16 a=(u16)esi,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afc9b;}
L26afb5d:;
{u16 a=(u16)esi,b=M16(ebp-0xcu,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afb3e;}
L26afb63:;
ecx=M32(ebp-0x10u,0);
{u16 a=(u16)esi,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afc9b;}
L26afb6f:;
{u16 a=(u16)esi,b=M16(ebp-0x14u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afb3e;}
L26afb75:;
ecx=M32(ebp-0x18u,0);
{u16 a=(u16)esi,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afc9b;}
L26afb81:;
{u16 a=(u16)esi,b=M16(ebp-0x1cu,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afb3e;}
L26afb87:;
ecx=M32(ebp-0x20u,0);
{u16 a=(u16)esi,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afc9b;}
L26afb93:;
{u16 a=(u16)esi,b=M16(ebp-0x24u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afb3e;}
L26afb99:;
ecx=M32(ebp-0x28u,0);
{u16 a=(u16)esi,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afc9b;}
L26afba5:;
{u16 a=(u16)esi,b=M16(ebp-0x2cu,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afb3e;}
L26afbab:;
ecx=M32(ebp-0x30u,0);
{u16 a=(u16)esi,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afc9b;}
L26afbb7:;
{u16 a=(u16)esi,b=M16(ebp-0x34u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afb3e;}
L26afbbd:;
ecx=M32(ebp-0x38u,0);
{u16 a=(u16)esi,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afc9b;}
L26afbc9:;
{u16 a=(u16)esi,b=M16(ebp-0x3cu,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afb3e;}
L26afbd3:;
ecx=M32(ebp-0x40u,0);
{u16 a=(u16)esi,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afc9b;}
L26afbdf:;
{u16 a=(u16)esi,b=M16(ebp-0x44u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afb3e;}
L26afbe9:;
ecx=M32(ebp-0x48u,0);
{u16 a=(u16)esi,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afc9b;}
L26afbf5:;
{u16 a=(u16)esi,b=M16(ebp-0x4cu,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afb3e;}
L26afbff:;
ecx=M32(ebp-0x50u,0);
{u16 a=(u16)esi,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afc9b;}
L26afc0b:;
{u16 a=(u16)esi,b=M16(ebp-0x54u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afb3e;}
L26afc15:;
ecx=M32(ebp-0x58u,0);
{u16 a=(u16)esi,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afc9b;}
L26afc1d:;
{u16 a=(u16)esi,b=M16(ebp-0x5cu,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afb3e;}
L26afc27:;
ecx=M32(ebp-0x60u,0);
{u16 a=(u16)esi,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afc9b;}
L26afc2f:;
{u16 a=(u16)esi,b=M16(ebp-0x64u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afb3e;}
L26afc39:;
ecx=M32(ebp-0x68u,0);
{u16 a=(u16)esi,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afc9b;}
L26afc41:;
{u16 a=(u16)esi,b=M16(ebp-0x6cu,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afb3e;}
L26afc4b:;
ecx=M32(ebp-0x70u,0);
{u16 a=(u16)esi,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afc9b;}
L26afc53:;
{u16 a=(u16)esi,b=M16(ebp-0x74u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afb3e;}
L26afc5d:;
ecx=M32(ebp-0x78u,0);
{u16 a=(u16)esi,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afc9b;}
L26afc65:;
{u16 a=(u16)esi,b=M16(ebp-0x7cu,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afb3e;}
L26afc6f:;
ecx=M32(ebp-0x80u,0);
{u16 a=(u16)esi,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afc9b;}
L26afc77:;
{u16 a=(u16)esi,b=M16(ebp-0x84u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26afc9b;}
L26afc80:;
goto L26afb3e;
L26afc85:;
{u16 a=(u16)esi,b=M16(ebp-0x88u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26afc9b;}
L26afc8e:;
eax=(u16)esi;
eax=eax-0xff10u;
L26afc96:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26afcc0;}
L26afc9b:;
eax=(u16)esi;
{u32 a=eax,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afcad;}
L26afca3:;
{u32 a=eax,b=0x5au;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26afcad;}
L26afca8:;
ecx=(eax-0x61u);
goto L26afcb5;
L26afcad:;
ecx=(eax-0x61u);
{u32 a=ecx,b=0x19u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26afd01;}
L26afcb5:;
{u32 a=ecx,b=0x19u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26afcbd;}
L26afcba:;
eax=eax+0xffffffe0u;
L26afcbd:;
eax=eax+0xffffffc9u;
L26afcc0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26afd01;}
L26afcc4:;
eax=M16(edx,0);
ecx=(edx+2);
M32(ebp,12)=ecx;
{u32 a=eax,b=0x78u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26afcec;}
L26afcd2:;
{u32 a=eax,b=0x58u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26afcec;}
L26afcd7:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26afce1;}
L26afcdb:;
esp-=4;M32(esp,0)=0x8u;
edi=M32(esp,0);esp+=4;
M32(ebp,20)=edi;
L26afce1:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp+12);
SG(ebx);CP(0x26afcea)g_esp=esp;eax=f_26ae867(ecx,edx);esp+=8;edx=RG(edx);
goto L26afd0b;
L26afcec:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26afcf6;}
L26afcf0:;
esp-=4;M32(esp,0)=0x10u;
edi=M32(esp,0);esp+=4;
M32(ebp,20)=edi;
L26afcf6:;
esi=M16(ecx,0);
edx=(ecx+2);
M32(ebp,12)=edx;
goto L26afd0b;
L26afd01:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26afd0b;}
L26afd05:;
esp-=4;M32(esp,0)=0xau;
edi=M32(esp,0);esp+=4;
M32(ebp,20)=edi;
L26afd0b:;
esp-=4;M32(esp,0)=0x30u;
ecx=M32(esp,0);esp+=4;
L26afd0e:;
eax=eax|0xffffffffu;
edx=0;
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x26afd13);eax=(u32)(n/d);edx=(u32)(n%d);}
edi=eax;
L26afd17:;
{u16 a=(u16)esi,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe73;}
L26afd20:;
esp-=4;M32(esp,0)=0x3au;
eax=M32(esp,0);esp+=4;
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26afd33;}
L26afd28:;
ecx=(u16)esi;
ecx=ecx-0x30u;
goto L26afe6e;
L26afd33:;
eax=0xff10u;
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26afe60;}
L26afd41:;
eax=M32(ebp-0x8u,0);
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe73;}
L26afd4d:;
{u16 a=(u16)esi,b=M16(ebp-0xcu,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe69;}
L26afd57:;
eax=M32(ebp-0x10u,0);
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe73;}
L26afd63:;
{u16 a=(u16)esi,b=M16(ebp-0x14u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe69;}
L26afd6d:;
eax=M32(ebp-0x18u,0);
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe73;}
L26afd79:;
{u16 a=(u16)esi,b=M16(ebp-0x1cu,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe69;}
L26afd83:;
eax=M32(ebp-0x20u,0);
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe73;}
L26afd8f:;
{u16 a=(u16)esi,b=M16(ebp-0x24u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe69;}
L26afd99:;
eax=M32(ebp-0x28u,0);
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe73;}
L26afda5:;
{u16 a=(u16)esi,b=M16(ebp-0x2cu,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe69;}
L26afdaf:;
eax=M32(ebp-0x30u,0);
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe73;}
L26afdbb:;
{u16 a=(u16)esi,b=M16(ebp-0x34u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe69;}
L26afdc5:;
eax=M32(ebp-0x38u,0);
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe73;}
L26afdd1:;
{u16 a=(u16)esi,b=M16(ebp-0x3cu,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe69;}
L26afddb:;
eax=M32(ebp-0x40u,0);
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe73;}
L26afde7:;
{u16 a=(u16)esi,b=M16(ebp-0x44u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe69;}
L26afded:;
eax=M32(ebp-0x48u,0);
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe73;}
L26afdf5:;
{u16 a=(u16)esi,b=M16(ebp-0x4cu,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe69;}
L26afdfb:;
eax=M32(ebp-0x50u,0);
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe73;}
L26afe03:;
{u16 a=(u16)esi,b=M16(ebp-0x54u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe69;}
L26afe09:;
eax=M32(ebp-0x58u,0);
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe73;}
L26afe11:;
{u16 a=(u16)esi,b=M16(ebp-0x5cu,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe69;}
L26afe17:;
eax=M32(ebp-0x60u,0);
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe73;}
L26afe1f:;
{u16 a=(u16)esi,b=M16(ebp-0x64u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe69;}
L26afe25:;
eax=M32(ebp-0x68u,0);
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe73;}
L26afe2d:;
{u16 a=(u16)esi,b=M16(ebp-0x6cu,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe69;}
L26afe33:;
eax=M32(ebp-0x70u,0);
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe73;}
L26afe3b:;
{u16 a=(u16)esi,b=M16(ebp-0x74u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe69;}
L26afe41:;
eax=M32(ebp-0x78u,0);
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe73;}
L26afe49:;
{u16 a=(u16)esi,b=M16(ebp-0x7cu,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe69;}
L26afe4f:;
eax=M32(ebp-0x80u,0);
{u16 a=(u16)esi,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe73;}
L26afe57:;
{u16 a=(u16)esi,b=M16(ebp-0x84u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
goto L26afe67;
L26afe60:;
{u16 a=(u16)esi,b=M16(ebp-0x88u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L26afe67:;
if((ca>=cb)){goto L26afe73;}
L26afe69:;
ecx=(u16)esi;
ecx=ecx-eax;
L26afe6e:;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26afe9d;}
L26afe73:;
ecx=(u16)esi;
{u32 a=ecx,b=0x41u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26afe85;}
L26afe7b:;
{u32 a=ecx,b=0x5au;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26afe85;}
L26afe80:;
eax=(ecx-0x61u);
goto L26afe8d;
L26afe85:;
eax=(ecx-0x61u);
{u32 a=eax,b=0x19u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26afe9a;}
L26afe8d:;
{u32 a=eax,b=0x19u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26afe95;}
L26afe92:;
ecx=ecx+0xffffffe0u;
L26afe95:;
ecx=ecx+0xffffffc9u;
goto L26afe9d;
L26afe9a:;
ecx=ecx|0xffffffffu;
L26afe9d:;
edx=M32(ebp,20);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26afedb;}
L26afea4:;
eax=M32(ebp-0x4u,0);
eax=eax*edx;
esp-=4;M32(esp,0)=0x30u;
edx=(eax+ecx);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 a=edi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4u,0)=edx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
ecx=ecx|eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx|0x8u;
ebx=ebx|ecx;
ecx=M32(ebp,12);
esi=M16(ecx,0);
ecx=ecx+0x2u;
M32(ebp,12)=ecx;
ecx=M32(esp,0);esp+=4;
goto L26afd17;
L26afedb:;
esp-=4;M32(esp,0)=esi;
ecx=(ebp+12);
SG(ebx);CP(0x26afee4)g_esp=esp;eax=f_26ae867(ecx,edx);esp+=8;edx=RG(edx);
{u8 a=(u8)ebx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26afefc;}
L26afee9:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26afef8;}
L26afef0:;
ecx=M32(ebp-0x90u,0);
M32(eax,0)=ecx;
L26afef8:;
eax=0;
goto L26aff61;
L26afefc:;
esi=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
CP(0x26aff06)g_esp=esp;eax=f_26aa052(0,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26aff4c;}
L26aff0c:;
eax=M32(ebp,8);
M8(eax,28)=0x1u;
M32(eax,24)=0x22u;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26aff24;}
L26aff1f:;
esi=esi|0xffffffffu;
goto L26aff53;
L26aff24:;
ecx=M32(ebp,16);
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26aff3c;}
L26aff2c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26aff35;}
L26aff30:;
eax=M32(ebp,12);
M32(ecx,0)=eax;
L26aff35:;
eax=0x80000000u;
goto L26aff61;
L26aff3c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26aff45;}
L26aff40:;
eax=M32(ebp,12);
M32(ecx,0)=eax;
L26aff45:;
eax=0x7fffffffu;
goto L26aff61;
L26aff4c:;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26aff53;}
L26aff51:;
{u32 a=esi;u32 r=0-a;esi=r;}
L26aff53:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26aff5f;}
L26aff5a:;
ecx=M32(ebp,12);
M32(edx,0)=ecx;
L26aff5f:;
eax=esi;
L26aff61:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26aff66(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26aff66:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
ecx=(ebp+12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
SG(ebx);CP(0x26aff79)g_esp=esp;eax=f_26ae8fb(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26affac;}
L26aff7d:;
esi=M32(ebp,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26affc1;}
L26aff84:;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26aff8e;}
L26aff89:;
{u32 a=esi,b=0x24u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L26affc1;}
L26aff8e:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
M8(eax,28)=0x1u;
M32(eax,24)=0x16u;
eax=0;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x26affa9)g_esp=esp;eax=f_26a9420(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
L26affac:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26b01ab;}
L26affb7:;
eax=M32(ebp,12);
M32(ecx,0)=eax;
goto L26b01ab;
L26affc1:;
eax=M32(ebp,12);
edi=0;
{u32 t=(ebp-0x10u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
M32(ebp-0x28u,0)=eax;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,12)=eax;
eax=M32(ebp,8);
M8(ebp-0x8u,0)=(u8)ebx;
{u8 a=M8(eax,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26affe9;}
L26affdf:;
ecx=eax;
SG(edi);CP(0x26affe6)g_esp=esp;eax=f_26ae8a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,8);
L26affe9:;
eax=eax+0xcu;
esp-=4;M32(esp,0)=eax;
M32(ebp-0xcu,0)=eax;
eax=(u8)ebx;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x26afffb)g_esp=esp;eax=f_26b022e(0,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26b0027;}
L26b0002:;
esi=M32(ebp-0xcu,0);
L26b0005:;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x8u;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp,12)=eax;
eax=(u8)ebx;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x8u,0)=(u8)ebx;
SG(ebx);SG(esi);SG(edi);CP(0x26b001d)g_esp=esp;eax=f_26b022e(0,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26b0005;}
L26b0024:;
esi=M32(ebp,20);
L26b0027:;
eax=M8(ebp,24);
M32(ebp-0x4u,0)=eax;
{u8 a=(u8)ebx,b=0x2du;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26b003b;}
L26b0033:;
eax=eax|0x2u;
M32(ebp-0x4u,0)=eax;
goto L26b0040;
L26b003b:;
{u8 a=(u8)ebx,b=0x2bu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26b004e;}
L26b0040:;
ecx=M32(ebp,12);
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp-0x8u,0)=(u8)ebx;
M32(ebp,12)=ecx;
goto L26b0051;
L26b004e:;
ecx=M32(ebp,12);
L26b0051:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26b005a;}
L26b0055:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26b00cc;}
L26b005a:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x30u);
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26b006a;}
L26b0062:;
eax=(u32)(i32)(i8)(u8)ebx;
eax=eax+0xffffffd0u;
goto L26b0088;
L26b006a:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x61u);
{u8 a=(u8)eax,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26b007a;}
L26b0072:;
eax=(u32)(i32)(i8)(u8)ebx;
eax=eax+0xffffffa9u;
goto L26b0088;
L26b007a:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x41u);
{u8 a=(u8)eax,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26b00c5;}
L26b0082:;
eax=(u32)(i32)(i8)(u8)ebx;
eax=eax+0xffffffc9u;
L26b0088:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26b00c5;}
L26b008c:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M8(ebp-0xcu,0)=(u8)eax;
M32(ebp,12)=ecx;
{u8 a=(u8)eax,b=0x78u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26b00b1;}
L26b0099:;
{u8 a=(u8)eax,b=0x58u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26b00b1;}
L26b009d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26b00a4;}
L26b00a1:;
esp-=4;M32(esp,0)=0x8u;
esi=M32(esp,0);esp+=4;
L26b00a4:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp+12);
SG(ebx);CP(0x26b00af)g_esp=esp;eax=f_26ae83e(ecx,edx);esp+=8;edx=RG(edx);
goto L26b00cc;
L26b00b1:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26b00b8;}
L26b00b5:;
esp-=4;M32(esp,0)=0x10u;
esi=M32(esp,0);esp+=4;
L26b00b8:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,0));
eax=(ecx+1);
M8(ebp-0x8u,0)=(u8)ebx;
M32(ebp,12)=eax;
goto L26b00cc;
L26b00c5:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26b00cc;}
L26b00c9:;
esp-=4;M32(esp,0)=0xau;
esi=M32(esp,0);esp+=4;
L26b00cc:;
eax=esi;
edx=(u32)((i32)eax>>31);
ecx=edx;
M32(ebp-0x18u,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xffffffffu;
M32(ebp-0x14u,0)=ecx;
CP(0x26b00e2)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x1cu,0)=edx;
L26b00e8:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x30u);
{u8 a=(u8)eax,b=0x9u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26b00f8;}
L26b00f0:;
eax=(u32)(i32)(i8)(u8)ebx;
eax=eax+0xffffffd0u;
goto L26b011b;
L26b00f8:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x61u);
{u8 a=(u8)eax,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26b0108;}
L26b0100:;
eax=(u32)(i32)(i8)(u8)ebx;
eax=eax+0xffffffa9u;
goto L26b011b;
L26b0108:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x41u);
{u8 a=(u8)eax,b=0x19u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26b0118;}
L26b0110:;
eax=(u32)(i32)(i8)(u8)ebx;
eax=eax+0xffffffc9u;
goto L26b011b;
L26b0118:;
eax=eax|0xffffffffu;
L26b011b:;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26b018d;}
L26b0122:;
ebx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x26b0132)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
M32(ebp-0x10u,0)=eax;
eax=0;
{u32 b=M32(ebp-0x10u,0),a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
M32(ebp-0x24u,0)=edx;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
M32(ebp-0xcu,0)=eax;
{u32 a=edi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26b0156;}
L26b014a:;
if((fa>fb)){goto L26b0151;}
L26b014c:;
{u32 a=ebx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L26b0156;}
L26b0151:;
edx=0;
{u32 a=edx;u32 r=a+1;edx=r;}
goto L26b0158;
L26b0156:;
edx=0;
L26b0158:;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26b0169;}
L26b015d:;
if((ca<cb)){goto L26b0164;}
L26b015f:;
{u32 a=ecx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26b0169;}
L26b0164:;
eax=0;
{u32 a=eax;u32 r=a+1;eax=r;}
goto L26b016b;
L26b0169:;
eax=0;
L26b016b:;
edi=M32(ebp-0xcu,0);
eax=eax|edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax|0x8u;
M32(ebp-0x10u,0)=ecx;
{u32 t=(ebp-0x4u),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebp,12);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
M8(ebp-0x8u,0)=(u8)ebx;
M32(ebp,12)=eax;
goto L26b00e8;
L26b018d:;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp+12);
SG(ebx);CP(0x26b0198)g_esp=esp;eax=f_26ae83e(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(ebp-0x4u,0);
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26b01b1;}
L26b019f:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26b01ab;}
L26b01a6:;
ecx=M32(ebp-0x28u,0);
M32(eax,0)=ecx;
L26b01ab:;
eax=0;
edx=0;
goto L26b0229;
L26b01b1:;
ebx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x26b01bc)g_esp=esp;eax=f_26af6d4(0,0);esp+=4;
esp=esp+0xcu;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26b020c;}
L26b01c3:;
eax=M32(ebp,8);
M8(eax,28)=0x1u;
M32(eax,24)=0x22u;
eax=M32(ebp-0x4u,0);
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26b01e0;}
L26b01d8:;
ebx=ebx|0xffffffffu;
edi=edi|0xffffffffu;
goto L26b0219;
L26b01e0:;
ecx=M32(ebp,16);
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26b01f9;}
L26b01e7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26b01f0;}
L26b01eb:;
eax=M32(ebp,12);
M32(ecx,0)=eax;
L26b01f0:;
eax=0;
edx=0x80000000u;
goto L26b0229;
L26b01f9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26b0202;}
L26b01fd:;
eax=M32(ebp,12);
M32(ecx,0)=eax;
L26b0202:;
eax=eax|0xffffffffu;
edx=0x7fffffffu;
goto L26b0229;
L26b020c:;
{u8 a=M8(ebp-0x4u,0),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26b0219;}
L26b0212:;
{u32 a=ebx;u32 r=0-a;ebx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edi;u32 r=(u32)(a+b+c);edi=r;}
{u32 a=edi;u32 r=0-a;edi=r;}
L26b0219:;
esi=M32(ebp,16);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26b0225;}
L26b0220:;
ecx=M32(ebp,12);
M32(esi,0)=ecx;
L26b0225:;
eax=ebx;
edx=edi;
L26b0229:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
