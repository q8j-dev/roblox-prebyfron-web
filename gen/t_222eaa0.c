#include "web.h"
u32 f_425c20(u32,u32);
u32 f_222d9c0(u32,u32);
u32 f_222e0e0(u32,u32);
u32 f_25d6990(u32,u32);
u32 f_25de810(u32,u32);
u32 f_25deb00(u32,u32);
u32 f_25f8060(u32,u32);
u32 f_25f80c0(u32,u32);
u32 f_25f81c0(u32,u32);
u32 f_25f8270(u32,u32);
u32 f_25f8570(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a9157(u32,u32);
u32 f_26b1701(u32,u32);
u32 f_222eaa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L222eaa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
CP(0x222eab5)g_esp=esp;eax=f_25de810(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x10u;
{u32 t=M32(esi,8);esp-=4;M32(esp,0)=t;}
CP(0x222eac5)g_esp=esp;eax=f_25deb00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,16);
esp=esp+0x20u;
ecx=M32(esi,4);
M32(eax,0)=ecx;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_222eae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L222eae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222eafb;}
L222eaee:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222eafb;}
L222eaf3:;
eax=0x2u;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L222eafb:;
ecx=M32(edi,4);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
eax=M32(ebx,0);
eax=eax-ecx;
eax=eax+esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x11u;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x222eb18)g_esp=esp;eax=f_25deb00(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,0);
eax=eax-M32(edi,4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x222eb28)g_esp=esp;eax=f_25de810(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edi,8);esp-=4;M32(esp,0)=t;}
CP(0x222eb36)g_esp=esp;eax=f_25de810(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x30u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222eb47;}
L222eb3d:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=0x7u;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L222eb47:;
eax=M32(edi,4);
{u32 t=(ebx),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_222eb60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L222eb60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(0x3cf63b0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
if((fa==fb)){goto L222ebab;}
L222eb74:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3cf63b4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398af68u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222eb89)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=M32(0x3cf63b0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222ebab;}
L222eb95:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3cf63b4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398afbcu;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222eba8)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222ebab:;
{u32 a=ebx,b=0x14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L222ebb9;}
L222ebb0:;
esi=M32(esp,0);esp+=4;
eax=0x2u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L222ebb9:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=0x1u;
CP(0x222ebc3)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
esp=esp+0x8u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222ec5e;}
L222ebd0:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222ebef;}
L222ebd9:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad34u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222ebec)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222ebef:;
M32(esi,0)=edi;
CP(0x222ebf6)g_esp=esp;eax=f_25f80c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,0);
M32(ecx,4)=eax;
edi=M32(esi,0);
{u32 a=M32(edi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222ec3b;}
L222ec03:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222ec22;}
L222ec0c:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad54u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222ec1f)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222ec22:;
esp-=4;M32(esp,0)=edi;
CP(0x222ec28)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(esi,0)=0x0u;
eax=0x3u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L222ec3b:;
ecx=M32(ebp,12);
M32(edi,0)=0x31c7618u;
eax=M32(esi,0);
edi=M32(esp,0);esp+=4;
M32(eax,8)=ebx;
eax=M32(esi,0);
M32(eax,12)=ecx;
eax=M32(esi,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,16)=0x0u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L222ec5e:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222ec7e;}
L222ec67:;
esp-=4;M32(esp,0)=0x14u;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad04u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222ec7b)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222ec7e:;
M32(esi,0)=edi;
eax=0x3u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_222ec90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L222ec90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 t=M32(esi,4);esp-=4;M32(esp,0)=t;}
CP(0x222ec9f)g_esp=esp;eax=f_25f8060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=esi;
CP(0x222eca7)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222ecc9;}
L222ecb3:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad54u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222ecc6)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222ecc9:;
esp-=4;M32(esp,0)=esi;
CP(0x222eccf)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_222ece0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L222ece0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x222ecf3)g_esp=esp;eax=f_25f8270(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xfffffff9u;
eax=eax+0x7u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_222ed10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L222ed10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0x0u;
CP(0x222ed1a)g_esp=esp;eax=f_25d6990(0,0);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x222ed29)g_esp=esp;eax=f_25f8270(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xfffffff9u;
eax=eax+0x7u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_222ed40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L222ed40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(0x3cf63b0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222ed6d;}
L222ed4c:;
edx=M32(ebp,16);
ecx=M32(ebp,12);
CP(0x222ed57)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf63b4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398afacu;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222ed6a)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222ed6d:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x222ed7b)g_esp=esp;eax=f_25f8570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xfffffff9u;
eax=eax+0x7u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_222ed90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L222ed90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
{u32 a=esi,b=0x14u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L222eda9;}
L222ed9f:;
eax=0x2u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L222eda9:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x222edb7)g_esp=esp;eax=f_25f8570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222ee1e;}
L222edbe:;
eax=(ebp+20);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x222edce)g_esp=esp;eax=f_25f81c0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222ee1e;}
L222edd5:;
{u32 a=M32(ebp,20),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L222ee1e;}
L222edda:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L222edee;}
L222edde:;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x14u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
CP(0x222edeb)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L222edee:;
{u32 a=M32(0x3cf63b0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222ee17;}
L222edf7:;
edx=esi;
ecx=(ebp-0x14u);
CP(0x222ee01)g_esp=esp;eax=f_222d9c0(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(0x3cf63b4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398afecu;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222ee14)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222ee17:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L222ee1e:;
eax=0x7u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_222ee30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L222ee30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(0x3cf6370u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
if((fa==fb)){goto L222ee5b;}
L222ee45:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3cf6374u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398aee4u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222ee58)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222ee5b:;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=0x1u;
CP(0x222ee64)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222eeb2;}
L222ee6d:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222ee8c;}
L222ee76:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad34u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222ee89)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222ee8c:;
M32(edi,0)=esi;
M32(esi,12)=0x0u;
eax=M32(edi,0);
M32(eax,0)=0x31c76acu;
eax=M32(edi,0);
M32(eax,4)=0x1u;
eax=M32(edi,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,8)=ebx;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L222eeb2:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222eed2;}
L222eebb:;
esp-=4;M32(esp,0)=0x10u;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad04u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222eecf)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222eed2:;
M32(edi,0)=esi;
eax=0x3u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_222eee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L222eee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=esi;
CP(0x222eeef)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222ef11;}
L222eefb:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad54u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222ef0e)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222ef11:;
esp-=4;M32(esp,0)=esi;
CP(0x222ef17)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_222ef20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L222ef20:;
{u32 a=M32(0x3cf6370u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222ef40;}
L222ef29:;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(0x3cf6374u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398b008u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222ef3d)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222ef40:;
eax=0;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_222ef50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L222ef50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(0x3cf6380u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,16);
if((fa==fb)){goto L222ef9a;}
L222ef65:;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(0x3cf6384u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398af68u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222ef78)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=M32(0x3cf6380u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222ef9a;}
L222ef84:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(0x3cf6384u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398afbcu;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222ef97)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222ef9a:;
esp-=4;M32(esp,0)=0x15u;
esp-=4;M32(esp,0)=0x1u;
CP(0x222efa3)g_esp=esp;eax=f_26b1701(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
esp=esp+0x8u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L222eff4;}
L222efac:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222efcb;}
L222efb5:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad34u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222efc8)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222efcb:;
edx=M32(ebp,8);
ecx=(esi+20);
M32(edx,0)=esi;
M32(esi,0)=0x31c7710u;
eax=M32(edx,0);
M32(eax,4)=ecx;
eax=M32(edx,0);
M32(eax,8)=edi;
eax=M32(edx,0);
M32(eax,16)=edi;
eax=M32(edx,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,12)=ebx;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L222eff4:;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222f014;}
L222effd:;
esp-=4;M32(esp,0)=0x15u;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad04u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222f011)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222f014:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x3u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_222f020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L222f020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=0x15u;
esp-=4;M32(esp,0)=esi;
CP(0x222f02f)g_esp=esp;eax=f_425c20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=M32(0x3cf6378u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L222f051;}
L222f03b:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(0x3cf637cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x398ad54u;
esp-=4;M32(esp,0)=0x3u;
SG(ebx);SG(edi);CP(0x222f04e)g_esp=esp;eax=f_222e0e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L222f051:;
esp-=4;M32(esp,0)=esi;
CP(0x222f057)g_esp=esp;eax=f_26a9157(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_222f060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L222f060:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=edi;
M32(ebp-0xcu,0)=edi;
eax=eax*edx;
M32(ebp-0x1cu,0)=eax;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L222f10c;}
L222f08d:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L222f21d;}
L222f09c:;
ecx=M32(ebx,12);
edx=edi;
esi=M32(ebp-0x1cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x24u,0)=eax;
eax=edi;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x20u,0)=eax;
eax=M32(ebx,8);

L222f0c0:;
x0=MV(edx+eax,0);
x0=S_addps(x0,MV(eax,0));
edi=M32(ebp-0x24u,0);
MV(ecx,0)=x0;
x0=MV(eax,0);
x0=S_subps(x0,MV(edx+eax,0));
MV(edi+ecx,0)=x0;
x0=MV(edx+eax,16);
x0=S_addps(x0,MV(eax,16));
MV(ecx,16)=x0;
x0=MV(eax,16);
x0=S_subps(x0,MV(edx+eax,16));
eax=eax+M32(ebp-0x20u,0);
MV(edi+ecx,16)=x0;
ecx=ecx+edx;
edi=M32(ebp-0xcu,0);
{u32 t=(ebp-0x4u),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=M32(ebp-0x4u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L222f0c0;}
L222f103:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L222f10c:;
M32(ebp-0x20u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L222f21d;}
L222f11b:;
esi=M32(ebx,12);
ecx=(edi-0x1u);
x7=v_d(M32(ebx,20));
M32(ebp-0x18u,0)=ecx;
ecx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x24u,0)=ecx;
ecx=edi;
edi=M32(ebx,8);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0xcu,0);
M32(ebp-0x10u,0)=esi;
M32(ebp-0x14u,0)=edi;
L222f145:;
edx=0;
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L222f201;}
L222f150:;
M32(ebp-0x8u,0)=esi;
ecx=(edi+16);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x6=x7;
eax=eax+esi;
x6=S_shufps(x6,x6,0);
esi=M32(ebp-0x24u,0);
esi=esi+0x10u;
esi=esi+edi;
edi=M32(ebp-0x14u,0);
M32(ebp-0x28u,0)=esi;
esi=M32(ebp-0x10u,0);
M32(ebp-0x4u,0)=esi;
{u32 t=(ebp-0x4u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
esi=M32(ebp-0x28u,0);

L222f180:;
x1=MV(ecx-0x10u,0);
edi=M32(ebx,16);
x5=x1;
x1=S_addps(x1,MV(esi-0x10u,0));
x4=MV(ecx,0);
x5=S_subps(x5,MV(esi-0x10u,0));
x3=v_d(M32(edi+edx*4,0));
x2=v_d(M32(edi+edx*4,4));
edx=edx+0x2u;
x4=S_subps(x4,MV(esi,0));
edi=M32(ebp-0x8u,0);
{u32 t=(ebp-0x8u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x6);
MV(edi,0)=x1;
x0=MV(ecx,0);
x0=S_addps(x0,MV(esi,0));
edi=M32(ebp-0x4u,0);
x1=x2;
x3=S_shufps(x3,x3,0);
esi=esi+0x20u;
x1=S_mulps(x1,x4);
MV(edi+ecx,0)=x0;
x0=x3;
x0=S_mulps(x0,x5);
ecx=ecx+0x20u;
x3=S_mulps(x3,x4);
x2=S_mulps(x2,x5);
x0=S_subps(x0,x1);
x3=S_addps(x3,x2);
MV(eax,0)=x0;
MV(eax,16)=x3;
eax=eax+0x20u;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L222f180;}
L222f1f5:;
esi=M32(ebp-0x10u,0);
edi=M32(ebp-0x14u,0);
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0xcu,0);
L222f201:;
edx=M32(ebp-0x20u,0);
esi=esi+M32(ebp-0x24u,0);
edx=edx+ecx;
edi=edi+M32(ebp-0x2cu,0);
M32(ebp-0x20u,0)=edx;
M32(ebp-0x10u,0)=esi;
M32(ebp-0x14u,0)=edi;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L222f145;}
L222f21d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_222f230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L222f230:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x78u;
x6=v_d(M32(ebx,24));
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=x6;
x0=S_mulss(x0,v_d(M32(0x398fd68u,0)));
eax=esi;
ecx=0;
M32(ebp-0x14u,0)=esi;
eax=eax*edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x34u,0)=x0[0];
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x38u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L222f461;}
L222f27a:;
edi=M32(ebx,8);
edx=(esi-0x1u);
M32(ebp-0x1cu,0)=edx;
edx=(esi+esi*2);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x3cu,0)=edx;
edx=esi;
esi=M32(ebx,12);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x28u,0)=edx;
edx=M32(ebp-0x14u,0);

L222f2a0:;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0xcu,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L222f448;}
L222f2b1:;
x3=MV(0x399ca60u,0);
ecx=eax;
edx=eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=M32(ebx,16);
ecx=ecx+esi;
eax=eax+0x4u;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x18u,0)=eax;
ecx=(esi+16);
eax=M32(ebp-0x28u,0);
x4=x0;
eax=eax+edi;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x8u,0)=eax;
ecx=edi;
eax=M32(ebp-0x14u,0);
ecx=ecx-esi;
M32(ebp-0x20u,0)=ecx;
ecx=M32(ebx,20);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx+esi;
eax=eax+edi;
x4=S_shufps(x4,x4,0);
ecx=ecx-M32(ebx,16);
M32(ebp-0x30u,0)=ecx;
ecx=M32(ebp-0x2cu,0);
MV(ebp-0x70u,0)=x4;
M32(ebp-0x10u,0)=edi;

L222f310:;
edi=M32(ebp-0x8u,0);
x2=x3;
esi=M32(ebp-0x10u,0);
{u32 t=(ebp-0x10u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
x1=MV(edi,0);
x1=S_addps(x1,MV(eax,0));
x0=MV(esi,0);
esi=M32(ebp-0x4u,0);
x2=S_mulps(x2,x1);
x2=S_addps(x2,x0);
x0=S_addps(x0,x1);
x5=x2;
MV(esi-0x10u,0)=x0;
x1=MV(eax,16);
x1=S_addps(x1,MV(edi,16));
edi=M32(ebp-0x4u,0);
esi=M32(ebp-0x20u,0);
{u32 t=(ebp-0x4u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
x3=S_mulps(x3,x1);
x0=MV(esi+edi,0);
esi=edi;
edi=M32(ebp-0x8u,0);
{u32 t=(ebp-0x8u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
x3=S_addps(x3,x0);
x0=S_addps(x0,x1);
MV(esi,0)=x0;
x0=MV(edi,0);
x0=S_subps(x0,MV(eax,0));
x1=MV(edi,16);
x1=S_subps(x1,MV(eax,16));
esi=M32(ebp-0xcu,0);
eax=eax+0x20u;
edi=M32(ebx,20);
x0=S_mulps(x0,x4);
{u32 t=(ebp-0xcu),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
x1=S_mulps(x1,x4);
x7=v_d(M32(edi+esi*4,0));
esi=M32(ebp-0x18u,0);
x4=x0;
edi=M32(ebp-0x30u,0);
x4=S_addps(x4,x3);
x3=S_subps(x3,x0);
x7=S_shufps(x7,x7,0);
x5=S_subps(x5,x1);
x1=S_addps(x1,x2);
x2=v_d(M32(esi-0x4u,0));
x6=S_mulss(x6,v_d(M32(esi+edi,0)));
MV(ebp-0x50u,0)=x3;
x3=v_d(M32(ebx,24));
x3=S_mulss(x3,v_d(M32(esi,0)));
esi=esi+0x8u;
M32(ebp-0x18u,0)=esi;
MV(ebp-0x60u,0)=x1;
x2=S_shufps(x2,x2,0);
x3=S_shufps(x3,x3,0);
x0=x2;
x1=x3;
esi=M32(ebp-0x1cu,0);
x1=S_mulps(x1,x4);
x0=S_mulps(x0,x5);
x6=S_shufps(x6,x6,0);
x2=S_mulps(x2,x4);
x4=MV(ebp-0x70u,0);
x0=S_subps(x0,x1);
x3=S_mulps(x3,x5);
x1=x6;
x6=S_mulps(x6,MV(ebp-0x60u,0));
x1=S_mulps(x1,MV(ebp-0x50u,0));
MV(edx,0)=x0;
x3=S_addps(x3,x2);
x0=x7;
x7=S_mulps(x7,MV(ebp-0x50u,0));
x0=S_mulps(x0,MV(ebp-0x60u,0));
MV(edx,16)=x3;
edx=edx+0x20u;
x7=S_addps(x7,x6);
x0=S_subps(x0,x1);
MV(ecx,16)=x7;
MV(ecx,0)=x0;
ecx=ecx+0x20u;
{u32 a=M32(ebp-0xcu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
x3=MV(0x399ca60u,0);
x6=v_d(M32(ebx,24));
if(((i32)fa<(i32)fb)){goto L222f310;}
L222f434:;
x0=v_d(M32(ebp-0x34u,0));
esi=M32(ebx,12);
edi=M32(ebx,8);
eax=M32(ebp-0x38u,0);
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x14u,0);
L222f448:;
edi=edi+M32(ebp-0x3cu,0);
ecx=ecx+edx;
esi=esi+M32(ebp-0x28u,0);
M32(ebp-0x24u,0)=ecx;
M32(ebx,8)=edi;
M32(ebx,12)=esi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L222f2a0;}
L222f461:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_222f470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L222f470:;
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
eax=ecx;
esp-=4;M32(esp,0)=esi;
esi=eax;
M32(ebp-0xcu,0)=eax;
esi=esi*edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x50u,0)=esi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L222f5a0;}
L222f4a4:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L222f83f;}
L222f4ac:;
x2=v_d(M32(ebx,28));
ecx=(esi+esi*2);
eax=M32(ebx,8);
edx=esi;
edi=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
x2=S_shufps(x2,x2,0);
eax=eax+0x70u;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebx,12);
MV(ebp-0x70u,0)=x2;
M32(ebp-0x10u,0)=edx;

L222f4e0:;
x4=MV(eax-0x50u,0);
x7=MV(eax-0x70u,0);
x5=x4;
x5=S_subps(x5,MV(eax-0x10u,0));
x4=S_addps(x4,MV(eax-0x10u,0));
x3=MV(eax,0);
x1=x7;
x1=S_subps(x1,MV(eax-0x30u,0));
x7=S_addps(x7,MV(eax-0x30u,0));
x6=MV(eax-0x60u,0);
x5=S_mulps(x5,x2);
x0=x4;
x2=MV(eax-0x40u,0);
x0=S_addps(x0,x7);
MV(ebp-0x80u,0)=x1;
x3=S_subps(x3,x2);
x1=x6;
x2=S_addps(x2,MV(eax,0));
x6=S_addps(x6,MV(eax-0x20u,0));
x1=S_subps(x1,MV(eax-0x20u,0));
MV(ecx,0)=x0;
x7=S_subps(x7,x4);
x3=S_mulps(x3,MV(ebp-0x70u,0));
eax=eax-0xffffff80u;
x0=x2;
x0=S_addps(x0,x6);
MV(ebp-0x90u,0)=x1;
x1=MV(ebp-0x90u,0);
x6=S_subps(x6,x2);
x2=MV(ebp-0x70u,0);
MV(ecx,16)=x0;
x0=x3;
x0=S_addps(x0,MV(ebp-0x80u,0));
MV(edx+ecx,0)=x0;
x0=x5;
x0=S_addps(x0,x1);
x1=S_subps(x1,x5);
MV(edx+ecx,16)=x0;
x0=MV(ebp-0x80u,0);
edx=M32(ebp-0x14u,0);
x0=S_subps(x0,x3);
MV(edi+ecx,0)=x7;
MV(edi+ecx,16)=x6;
MV(edx+ecx,16)=x1;
MV(edx+ecx,0)=x0;
ecx=ecx+0x20u;
edx=M32(ebp-0x10u,0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L222f4e0;}
L222f597:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L222f5a0:;
edi=0;
M32(ebp-0x38u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L222f83f;}
L222f5ad:;
edx=M32(ebp-0xcu,0);
ecx=(eax-0x1u);
M32(ebp-0x30u,0)=ecx;
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x10u,0)=ecx;
ecx=M32(ebx,8);
M32(ebp-0x54u,0)=eax;
eax=M32(ebx,12);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x2cu,0)=ecx;
L222f5d0:;
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L222f826;}
L222f5da:;
edx=M32(ebx,24);
edi=esi;
M32(ebp-0x1cu,0)=ecx;
ecx=esi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
M32(ebp-0x28u,0)=edx;
edx=(esi+esi*2);
M32(ebp-0x3cu,0)=ecx;
ecx=M32(ebx,20);
esi=M32(ebp-0x10u,0);
ecx=ecx+0x4u;
M32(ebp-0x4u,0)=ecx;
ecx=(eax+16);
M32(ebp-0x8u,0)=ecx;
ecx=M32(ebp-0x2cu,0);
esi=esi+ecx;
M32(ebp-0x24u,0)=esi;
esi=M32(ebp-0xcu,0);
x5=v_d(M32(ebx,28));
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=(esi+esi*2);
x5=S_shufps(x5,x5,0);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edi=edi+eax;
esi=esi+ecx;
M32(ebp-0x20u,0)=esi;
esi=M32(ebp-0xcu,0);
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+ecx;
M32(ebp-0x18u,0)=esi;
esi=ecx;
esi=esi-eax;
ecx=M32(ebp-0x3cu,0);
eax=M32(ebx,16);
eax=eax-M32(ebx,20);
M32(ebp-0x44u,0)=eax;
eax=M32(ebx,24);
eax=eax-M32(ebx,20);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebx,16);
eax=eax-M32(ebx,24);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x40u,0)=esi;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
MV(ebp-0x90u,0)=x5;
M32(ebp-0x34u,0)=eax;

L222f670:;
eax=M32(ebp-0x1cu,0);
esi=M32(ebp-0x18u,0);
x7=MV(eax,0);
x0=MV(esi,16);
x1=x7;
x1=S_subps(x1,MV(esi,0));
x7=S_addps(x7,MV(esi,0));
esi=M32(ebp-0x40u,0);
eax=M32(ebp-0x8u,0);
MV(ebp-0x80u,0)=x1;
x6=MV(esi+eax,0);
eax=M32(ebp-0x20u,0);
x1=x6;
esi=M32(ebp-0x24u,0);
x1=S_subps(x1,x0);
x6=S_addps(x6,x0);
x4=MV(eax,16);
x3=MV(esi,16);
x4=S_subps(x4,x3);
MV(ebp-0x70u,0)=x1;
x1=MV(esi,0);
x3=S_addps(x3,MV(eax,16));
esi=M32(ebp-0x44u,0);
x4=S_mulps(x4,x5);
x5=x1;
x1=S_addps(x1,MV(eax,0));
x5=S_subps(x5,MV(eax,0));
eax=M32(ebp-0x8u,0);
x0=x1;
x5=S_mulps(x5,MV(ebp-0x90u,0));
x0=S_addps(x0,x7);
x7=S_subps(x7,x1);
MV(eax-0x10u,0)=x0;
x0=x3;
x0=S_addps(x0,x6);
x6=S_subps(x6,x3);
MV(ebp-0xa0u,0)=x7;
x3=v_d(M32(ebx,28));
MV(eax,0)=x0;
x0=MV(ebp-0x80u,0);
eax=M32(ebp-0x4u,0);
MV(ebp-0xb0u,0)=x6;
x6=x4;
x6=S_addps(x6,x0);
x0=S_subps(x0,x4);
x4=x5;
x3=S_mulss(x3,v_d(M32(esi+eax,0)));
eax=M32(ebp-0x28u,0);
esi=M32(ebp-0x48u,0);
MV(ebp-0x80u,0)=x0;
x0=MV(ebp-0x70u,0);
x2=v_d(M32(eax+esi,0));
x4=S_addps(x4,x0);
esi=M32(ebp-0x4u,0);
x0=S_subps(x0,x5);
x5=v_d(M32(ebx,28));
x3=S_shufps(x3,x3,0);
x1=x3;
x2=S_shufps(x2,x2,0);
x7=v_d(M32(esi-0x4u,0));
x5=S_mulss(x5,v_d(M32(esi,0)));
esi=M32(ebp-0x4cu,0);
MV(ebp-0x70u,0)=x0;
x0=x6;
x1=S_mulps(x1,x4);
x0=S_mulps(x0,x2);
x4=S_mulps(x4,x2);
x2=v_d(M32(ebx,28));
x3=S_mulps(x3,x6);
x0=S_subps(x0,x1);
x7=S_shufps(x7,x7,0);
x5=S_shufps(x5,x5,0);
x1=x7;
x1=S_mulps(x1,MV(ebp-0xa0u,0));
x3=S_addps(x3,x4);
MV(ecx,0)=x0;
x0=x5;
MV(ecx,16)=x3;
x3=v_d(M32(eax,0));
eax=M32(ebp-0x4u,0);
x2=S_mulss(x2,v_d(M32(esi+eax,0)));
x0=S_mulps(x0,MV(ebp-0xb0u,0));
ecx=ecx+0x20u;
{u32 t=(ebp-0x18u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
x5=S_mulps(x5,MV(ebp-0xa0u,0));
{u32 t=(ebp-0x1cu),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
x7=S_mulps(x7,MV(ebp-0xb0u,0));
{u32 t=(ebp-0x20u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x24u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
x1=S_subps(x1,x0);
{u32 t=(ebp-0x8u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x4u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x28u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
x7=S_addps(x7,x5);
x5=MV(ebp-0x90u,0);
esi=M32(ebp-0x50u,0);
MV(edi,0)=x1;
x3=S_shufps(x3,x3,0);
x2=S_shufps(x2,x2,0);
x0=x3;
x0=S_mulps(x0,MV(ebp-0x80u,0));
x1=x2;
x1=S_mulps(x1,MV(ebp-0x70u,0));
x3=S_mulps(x3,MV(ebp-0x70u,0));
x2=S_mulps(x2,MV(ebp-0x80u,0));
x0=S_subps(x0,x1);
MV(edi,16)=x7;
edi=edi+0x20u;
x3=S_addps(x3,x2);
MV(edx,0)=x0;
MV(edx,16)=x3;
edx=edx+0x20u;
{u32 t=(ebp-0x34u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L222f670;}
L222f81a:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x2cu,0);
edx=M32(ebp-0xcu,0);
edi=M32(ebp-0x38u,0);
L222f826:;
eax=eax+M32(ebp-0x10u,0);
edi=edi+edx;
ecx=ecx+M32(ebp-0x54u,0);
M32(ebp-0x38u,0)=edi;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x2cu,0)=ecx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L222f5d0;}
L222f83f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_222f850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L222f850:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x138u;
x1=v_d(M32(ebx,32));
x2=v_d(M32(ebx,32));
x1=S_mulss(x1,v_d(M32(0x398fdecu,0)));
esp-=4;M32(esp,0)=esi;
x2=S_mulss(x2,v_d(M32(0x398fc30u,0)));
esi=ecx;
M32(ebp-0x3cu,0)=edx;
M32(ebp-0x30u,0)=esi;
M32(ebp-0x5cu,0)=x1[0];
M32(ebp-0x60u,0)=x2[0];
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L222fd4c;}
L222f8a2:;
ecx=M32(ebx,12);
eax=(esi-0x1u);
M32(ebp-0x24u,0)=eax;
edi=edx;
edx=M32(ebx,8);
eax=(esi+esi*4);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x64u,0)=eax;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x34u,0)=eax;
M32(ebp-0x38u,0)=edi;
L222f8c4:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L222fd35;}
L222f8ce:;
eax=M32(ebx,28);
x3=x2;
M32(ebp-0x8u,0)=eax;
x0=x1;
eax=esi;
M32(ebp-0x1cu,0)=ecx;
eax=eax*M32(ebp-0x3cu,0);
x3=S_shufps(x3,x3,0);
x0=S_shufps(x0,x0,0);
MV(ebp-0xf0u,0)=x3;
edi=eax;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+ecx;
esi=(eax+eax*2);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+ecx;
M32(ebp-0x28u,0)=esi;
esi=eax;
{u32 n=5;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ecx;
M32(ebp-0x40u,0)=esi;
ecx=M32(ebx,24);
esi=M32(ebp-0x30u,0);
ecx=ecx+0x4u;
M32(ebp-0x4u,0)=ecx;
ecx=(edx+16);
M32(ebp-0x20u,0)=ecx;
ecx=esi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
M32(ebp-0x18u,0)=ecx;
ecx=(esi+esi*2);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0x34u,0);
ecx=ecx+edx;
M32(ebp-0x10u,0)=ecx;
ecx=esi;
{u32 n=6;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edx;
M32(ebp-0xcu,0)=ecx;
ecx=M32(ebx,12);
ecx=ecx-edx;
edx=M32(ebx,24);
M32(ebp-0x44u,0)=ecx;
ecx=M32(ebx,20);
ecx=ecx-edx;
M32(ebp-0x4cu,0)=ecx;
ecx=M32(ebx,28);
esi=ecx;
esi=esi-edx;
M32(ebp-0x50u,0)=esi;
esi=M32(ebx,16);
esi=esi-edx;
edx=M32(ebx,20);
edx=edx-ecx;
M32(ebp-0x54u,0)=esi;
M32(ebp-0x48u,0)=edx;
edx=M32(ebx,16);
edx=edx-ecx;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp-0x58u,0)=edx;
edx=M32(ebp-0x18u,0);
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp-0x40u,0);
MV(ebp-0xb0u,0)=x0;

L222f9a0:;
esi=M32(ebp-0xcu,0);
x6=MV(edx,16);
x3=MV(edx,0);
edx=M32(ebp-0x20u,0);
x7=x3;
x0=MV(esi,16);
esi=M32(ebp-0x10u,0);
x2=MV(0x3998400u,0);
x4=MV(esi,16);
esi=M32(ebp-0x14u,0);
x1=x4;
x1=S_subps(x1,x0);
x4=S_addps(x4,x0);
MV(ebp-0xa0u,0)=x1;
x1=x6;
x1=S_subps(x1,MV(esi,16));
x6=S_addps(x6,MV(esi,16));
esi=M32(ebp-0xcu,0);
MV(ebp-0x90u,0)=x4;
MV(ebp-0xe0u,0)=x1;
x0=MV(esi,0);
esi=M32(ebp-0x10u,0);
x2=S_mulps(x2,x6);
x5=MV(esi,0);
esi=M32(ebp-0x14u,0);
x1=x5;
x1=S_subps(x1,x0);
x5=S_addps(x5,x0);
x3=S_addps(x3,MV(esi,0));
x7=S_subps(x7,MV(esi,0));
esi=M32(ebp-0x1cu,0);
MV(ebp-0xd0u,0)=x1;
x1=MV(0x399cc50u,0);
x0=x3;
x1=S_mulps(x1,x3);
x0=S_addps(x0,x5);
x0=S_addps(x0,MV(edx-0x10u,0));
MV(esi,0)=x0;
x0=x6;
esi=M32(ebp-0x44u,0);
x0=S_addps(x0,x4);
x0=S_addps(x0,MV(edx,0));
MV(esi+edx,0)=x0;
x0=MV(0x3998400u,0);
x0=S_mulps(x0,x5);
x1=S_addps(x1,x0);
x0=MV(0x399cc50u,0);
x0=S_mulps(x0,x6);
x1=S_addps(x1,MV(edx-0x10u,0));
MV(ebp-0x80u,0)=x0;
x0=MV(0x3998400u,0);
x0=S_mulps(x0,x4);
x4=MV(ebp-0x80u,0);
MV(ebp-0xc0u,0)=x1;
x1=MV(ebp-0xf0u,0);
x4=S_addps(x4,x0);
x0=MV(0x399cc50u,0);
x0=S_mulps(x0,x5);
x6=x1;
x6=S_mulps(x6,x7);
x4=S_addps(x4,MV(edx,0));
MV(ebp-0x80u,0)=x4;
x4=MV(0x3998400u,0);
x4=S_mulps(x4,x3);
x4=S_addps(x4,x0);
x0=MV(0x399cc50u,0);
x0=S_mulps(x0,MV(ebp-0x90u,0));
x4=S_addps(x4,MV(edx-0x10u,0));
x2=S_addps(x2,x0);
x0=MV(ebp-0xb0u,0);
x0=S_mulps(x0,MV(ebp-0xd0u,0));
x2=S_addps(x2,MV(edx,0));
x6=S_addps(x6,x0);
x0=MV(ebp-0xb0u,0);
x0=S_mulps(x0,MV(ebp-0xa0u,0));
MV(ebp-0x90u,0)=x2;
x2=x1;
x2=S_mulps(x2,MV(ebp-0xe0u,0));
x2=S_addps(x2,x0);
x0=MV(ebp-0xb0u,0);
x0=S_mulps(x0,x7);
x1=S_mulps(x1,MV(ebp-0xd0u,0));
esi=M32(ebp-0x48u,0);
x3=MV(ebp-0xf0u,0);
edx=M32(ebp-0x8u,0);
x3=S_mulps(x3,MV(ebp-0xa0u,0));
x1=S_subps(x1,x0);
x0=MV(ebp-0xb0u,0);
x0=S_mulps(x0,MV(ebp-0xe0u,0));
x5=v_d(M32(esi+edx,0));
edx=M32(ebp-0x4u,0);
esi=M32(ebp-0x4cu,0);
x3=S_subps(x3,x0);
x5=S_shufps(x5,x5,0);
x0=x4;
x0=S_subps(x0,x3);
x3=S_addps(x3,x4);
MV(ebp-0xe0u,0)=x0;
x0=x1;
MV(ebp-0x100u,0)=x3;
x3=MV(ebp-0x90u,0);
x0=S_addps(x0,x3);
x3=S_subps(x3,x1);
x1=MV(ebp-0xc0u,0);
MV(ebp-0xd0u,0)=x0;
x0=x2;
x0=S_addps(x0,x1);
MV(ebp-0x90u,0)=x3;
x1=S_subps(x1,x2);
MV(ebp-0x130u,0)=x0;
MV(ebp-0xc0u,0)=x1;
x1=MV(ebp-0x80u,0);
x1=S_subps(x1,x6);
x6=S_addps(x6,MV(ebp-0x80u,0));
MV(ebp-0x120u,0)=x1;
x1=v_d(M32(ebx,32));
x4=x1;
MV(ebp-0xa0u,0)=x6;
x4=S_mulss(x4,v_d(M32(esi+edx,0)));
x6=x1;
esi=edx;
edx=M32(ebp-0x8u,0);
x3=x1;
x4=S_shufps(x4,x4,0);
x0=v_d(M32(edx,0));
x7=v_d(M32(esi-0x4u,0));
x6=S_mulss(x6,v_d(M32(esi,0)));
edx=M32(ebp-0x4u,0);
esi=M32(ebp-0x50u,0);
MV(ebp-0x110u,0)=x0;
x0=x1;
x1=MV(ebp-0xc0u,0);
x0=S_mulss(x0,v_d(M32(esi+edx,0)));
esi=M32(ebp-0x54u,0);
MV(ebp-0x80u,0)=x0;
x3=S_mulss(x3,v_d(M32(esi+edx,0)));
esi=M32(ebp-0x58u,0);
edx=M32(ebp-0x8u,0);
x0=MV(ebp-0xa0u,0);
x3=S_shufps(x3,x3,0);
x0=S_mulps(x0,x3);
x2=v_d(M32(esi+edx,0));
x2=S_shufps(x2,x2,0);
x1=S_mulps(x1,x2);
x1=S_subps(x1,x0);
x0=MV(ebp-0xa0u,0);
x0=S_mulps(x0,x2);
MV(eax,0)=x1;
x1=MV(ebp-0xc0u,0);
x1=S_mulps(x1,x3);
x0=S_addps(x0,x1);
x1=x5;
x1=S_mulps(x1,MV(ebp-0xe0u,0));
x5=S_mulps(x5,MV(ebp-0xd0u,0));
MV(eax,16)=x0;
x0=x4;
x0=S_mulps(x0,MV(ebp-0xd0u,0));
x4=S_mulps(x4,MV(ebp-0xe0u,0));
x1=S_subps(x1,x0);
x4=S_addps(x4,x5);
MV(ecx,0)=x1;
MV(ecx,16)=x4;
esi=M32(ebp-0x28u,0);
eax=eax+0x20u;
x2=MV(ebp-0x80u,0);
edx=M32(ebp-0x18u,0);
ecx=ecx+0x20u;
x3=MV(ebp-0x110u,0);
edx=edx+0x20u;
{u32 t=(ebp-0xcu),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
x6=S_shufps(x6,x6,0);
x7=S_shufps(x7,x7,0);
x0=x6;
x0=S_mulps(x0,MV(ebp-0x90u,0));
x1=x7;
{u32 t=(ebp-0x10u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
x1=S_mulps(x1,MV(ebp-0x100u,0));
{u32 t=(ebp-0x14u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
x6=S_mulps(x6,MV(ebp-0x100u,0));
{u32 t=(ebp-0x1cu),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
x7=S_mulps(x7,MV(ebp-0x90u,0));
{u32 t=(ebp-0x20u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x4u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
x1=S_subps(x1,x0);
{u32 t=(ebp-0x8u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
x3=S_shufps(x3,x3,0);
x2=S_shufps(x2,x2,0);
x6=S_addps(x6,x7);
x0=x3;
M32(ebp-0x18u,0)=edx;
x0=S_mulps(x0,MV(ebp-0x130u,0));
x3=S_mulps(x3,MV(ebp-0x120u,0));
MV(esi,0)=x1;
x1=x2;
x1=S_mulps(x1,MV(ebp-0x120u,0));
x2=S_mulps(x2,MV(ebp-0x130u,0));
MV(esi,16)=x6;
esi=esi+0x20u;
x0=S_subps(x0,x1);
M32(ebp-0x28u,0)=esi;
x3=S_addps(x3,x2);
MV(edi,0)=x0;
MV(edi,16)=x3;
edi=edi+0x20u;
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L222f9a0;}
L222fd1c:;
x1=v_d(M32(ebp-0x5cu,0));
x2=v_d(M32(ebp-0x60u,0));
ecx=M32(ebx,12);
edx=M32(ebx,8);
esi=M32(ebp-0x30u,0);
eax=M32(ebp-0x34u,0);
edi=M32(ebp-0x38u,0);
L222fd35:;
edx=edx+M32(ebp-0x64u,0);
ecx=ecx+eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebx,8)=edx;
M32(ebx,12)=ecx;
M32(ebp-0x38u,0)=edi;
if((fa!=fb)){goto L222f8c4;}
L222fd4c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_222fd60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L222fd60:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=ecx;
esi=esi*edx;
edx=0;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L222fdec;}
L222fd8c:;
edi=M32(ebx,12);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=ecx;
ecx=M32(ebx,8);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x10u,0)=eax;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x14u,0)=ecx;
eax=eax+ecx;
ecx=M32(ebp-0xcu,0);
ecx=ecx+0xfffffff0u;
ecx=ecx+edi;
M32(ebp-0x8u,0)=ecx;
L222fdb7:;
esi=M32(ebp-0x14u,0);
x0=MV(eax,0);
ecx=M32(ebp-0x8u,0);
x2=MV(esi,0);
esi=esi+M32(ebp-0x10u,0);
x0=S_addps(x0,x2);
x2=S_subps(x2,MV(eax,0));
eax=eax+M32(ebp-0x10u,0);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0xcu,0);
{u32 t=(ebp-0x8u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
MV(edi,0)=x0;
edi=edi+esi;
esi=M32(ebp-0x18u,0);
MV(ecx,0)=x2;
ecx=M32(ebp-0x4u,0);
edx=edx+ecx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L222fdb7;}
L222fdec:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L222ff7d;}
L222fdf5:;
if((fa==fb)){goto L222ff13;}
L222fdfb:;
edx=0;
M32(ebp-0x8u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L222ff0e;}
L222fe08:;
edi=M32(ebx,8);
edx=ecx;
eax=ecx;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(ebx,12);
edi=edi+0x20u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
M32(ebp-0x34u,0)=edx;
eax=(ecx+32);
M32(ebp-0xcu,0)=edi;
M32(ebp-0x10u,0)=eax;
ecx=ecx+0xffffffe0u;
eax=(esi+2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebx,8);
edx=edx+ecx;
ecx=M32(ebp-0x4u,0);
M32(ebp-0x14u,0)=edx;
edx=M32(ebp-0x8u,0);
M32(ebp-0x24u,0)=eax;
L222fe44:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L222fee9;}
L222fe4d:;
edx=M32(ebp-0x10u,0);
edi=M32(ebx,16);
esi=M32(ebp-0xcu,0);
M32(ebp-0x1cu,0)=eax;
eax=(ecx-0x3u);
ecx=M32(ebp-0x14u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=eax;

L222fe70:;
eax=M32(ebp-0x1cu,0);
x0=v_d(M32(edi,4));
x3=v_d(M32(edi,0));
edi=edi+0x8u;
x7=MV(esi-0x10u,0);
x0=S_shufps(x0,x0,0);
x2=x0;
x3=S_shufps(x3,x3,0);
x0=S_mulps(x0,MV(eax,0));
x5=x3;
x3=S_mulps(x3,MV(eax,0));
x2=S_mulps(x2,MV(eax-0x10u,0));
x5=S_mulps(x5,MV(eax-0x10u,0));
eax=eax+0x20u;
M32(ebp-0x1cu,0)=eax;
x3=S_subps(x3,x2);
x5=S_addps(x5,x0);
x0=MV(esi,0);
x0=S_addps(x0,x3);
x3=S_subps(x3,MV(esi,0));
esi=esi+0x20u;
MV(edx,0)=x0;
x0=x7;
x0=S_addps(x0,x5);
MV(ecx,0)=x3;
x7=S_subps(x7,x5);
MV(edx-0x10u,0)=x0;
edx=edx+0x20u;
MV(ecx-0x10u,0)=x7;
ecx=ecx-0x20u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L222fe70;}
L222feda:;
ecx=M32(ebp-0x4u,0);
esi=M32(ebp-0x18u,0);
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0x8u,0);
edi=M32(ebp-0xcu,0);
L222fee9:;
edi=edi+M32(ebp-0x30u,0);
edx=edx+ecx;
ecx=M32(ebp-0x34u,0);
eax=eax+M32(ebp-0x30u,0);
{u32 t=(ebp-0x10u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x14u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x4u,0);
M32(ebp-0x8u,0)=edx;
M32(ebp-0xcu,0)=edi;
M32(ebp-0x24u,0)=eax;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L222fe44;}
L222ff0e:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L222ff7d;}
L222ff13:;
edi=0;
M32(ebp-0x34u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L222ff7d;}
L222ff1c:;
edi=M32(ebx,8);
edx=ecx;
x1=MV(0x399d4f0u,0);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x20u,0)=eax;
M32(ebp-0x2cu,0)=edx;
edx=M32(ebx,12);
edx=edx+eax;
eax=eax+0xfffffff0u;
eax=eax+edi;
edi=edi+0xfffffff0u;
M32(ebp-0x30u,0)=eax;
eax=(esi+ecx);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
edi=M32(ebp-0x34u,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x30u,0);
L222ff57:;
esi=M32(ebp-0x24u,0);
x0=x1;
edi=edi+ecx;
x0=S_mulps(x0,MV(esi,0));
esi=esi+M32(ebp-0x20u,0);
M32(ebp-0x24u,0)=esi;
MV(edx,0)=x0;
x0=MV(eax,0);
eax=eax+M32(ebp-0x20u,0);
MV(edx-0x10u,0)=x0;
edx=edx+M32(ebp-0x2cu,0);
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L222ff57;}
L222ff7d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_222ff90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L222ff90:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=ecx;
esi=esi*edx;
edx=0;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2230029;}
L222ffbc:;
edi=M32(ebx,12);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8u,0)=eax;
eax=M32(ebx,8);
ecx=M32(ebp-0x8u,0);
M32(ebp-0x14u,0)=eax;
ecx=ecx+0xfffffff0u;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edi;
ecx=ecx+M32(ebx,8);
M32(ebp-0xcu,0)=ecx;

L222fff0:;
ecx=M32(ebp-0xcu,0);
esi=M32(ebp-0x14u,0);
x1=MV(ecx,0);
x2=MV(esi,0);
x0=x1;
esi=esi+M32(ebp-0x8u,0);
x0=S_addps(x0,x2);
ecx=M32(ebp-0x4u,0);
x2=S_subps(x2,x1);
M32(ebp-0x14u,0)=esi;
edx=edx+ecx;
esi=M32(ebp-0x8u,0);
{u32 t=(ebp-0xcu),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp-0x18u,0);
MV(edi,0)=x0;
edi=edi+M32(ebp-0x28u,0);
MV(eax,0)=x2;
eax=eax+M32(ebp-0x28u,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L222fff0;}
L2230029:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22301cc;}
L2230032:;
if((fa==fb)){goto L223015c;}
L2230038:;
edx=0;
M32(ebp-0xcu,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2230157;}
L2230045:;
edx=M32(ebx,8);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x34u,0)=eax;
edi=(edx+32);
eax=M32(ebx,12);
edx=edx+0xffffffe0u;
eax=eax+0x20u;
M32(ebp-0x10u,0)=edi;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp-0x28u,0);
eax=eax+edx;
edx=M32(ebp-0xcu,0);
M32(ebp-0x14u,0)=eax;
eax=(esi+2);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebx,12);
M32(ebp-0x24u,0)=eax;
L2230081:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2230131;}
L223008a:;
edx=M32(ebx,16);
edi=M32(ebp-0x8u,0);
esi=M32(ebp-0x10u,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x1cu,0)=eax;
eax=(ecx-0x3u);
ecx=M32(ebp-0x30u,0);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=eax;

L22300b0:;
eax=M32(ebp-0x1cu,0);
x4=MV(esi-0x10u,0);
x2=MV(esi,0);
esi=esi+0x20u;
x1=MV(eax-0x10u,0);
x5=MV(eax,0);
x0=x1;
x0=S_addps(x0,x4);
eax=eax-0x20u;
x4=S_subps(x4,x1);
M32(ebp-0x1cu,0)=eax;
MV(edi-0x10u,0)=x0;
x0=x2;
x0=S_subps(x0,x5);
x5=S_addps(x5,x2);
MV(edi,0)=x0;
edi=edi+0x20u;
x2=v_d(M32(edx,4));
x1=v_d(M32(edx,0));
edx=edx+0x8u;
x1=S_shufps(x1,x1,0);
x2=S_shufps(x2,x2,0);
x0=x1;
x3=x2;
x0=S_mulps(x0,x4);
x3=S_mulps(x3,x4);
x2=S_mulps(x2,x5);
x1=S_mulps(x1,x5);
x0=S_subps(x0,x2);
x1=S_addps(x1,x3);
MV(ecx-0x10u,0)=x0;
MV(ecx,0)=x1;
ecx=ecx+0x20u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L22300b0;}
L2230122:;
ecx=M32(ebp-0x4u,0);
esi=M32(ebp-0x18u,0);
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0xcu,0);
edi=M32(ebp-0x10u,0);
L2230131:;
edx=edx+ecx;
ecx=M32(ebp-0x34u,0);
{u32 t=(ebp-0x8u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+ecx;
ecx=M32(ebp-0x28u,0);
edi=edi+ecx;
{u32 t=(ebp-0x14u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x4u,0);
M32(ebp-0xcu,0)=edx;
M32(ebp-0x24u,0)=eax;
M32(ebp-0x10u,0)=edi;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2230081;}
L2230157:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L22301cc;}
L223015c:;
edi=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L22301cc;}
L2230162:;
x2=MV(0x399d7d0u,0);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=ecx;
M32(ebp-0x30u,0)=eax;
eax=M32(ebx,12);
eax=eax+0xfffffff0u;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
M32(ebp-0x28u,0)=edx;
edx=edx+M32(ebx,8);
M32(ebp-0x34u,0)=eax;
eax=(esi+ecx);
ecx=M32(ebx,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+0xfffffff0u;
eax=eax+ecx;
ecx=M32(ebp-0x4u,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x34u,0);

L22301a0:;
x0=MV(edx-0x10u,0);
edi=edi+ecx;
x1=MV(edx,0);
x0=S_addps(x0,x0);
esi=M32(ebp-0x24u,0);
edx=edx+M32(ebp-0x30u,0);
MV(eax,0)=x0;
x0=x2;
eax=eax+M32(ebp-0x28u,0);
x0=S_mulps(x0,x1);
MV(esi,0)=x0;
esi=esi+M32(ebp-0x28u,0);
M32(ebp-0x24u,0)=esi;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L22301a0;}
L22301cc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
