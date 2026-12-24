#include "web.h"
u32 f_718f60(u32,u32);
u32 f_bf4500(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a258c(u32,u32);
u32 f_26a8cc0(u32,u32);
u32 f_26a8d40(u32,u32);
u32 f_26a8df0(u32,u32);
u32 f_26a94ca(u32,u32);
u32 f_26ab957(u32,u32);
u32 f_26aedb8(u32,u32);
u32 f_26af0b0(u32,u32);
u32 f_26af221(u32,u32);
u32 f_26b09ac(u32,u32);
u32 f_26b0bc5(u32,u32);
u32 f_26b1284(u32,u32);
u32 f_26b211d(u32,u32);
u32 f_26b23b9(u32,u32);
u32 f_26b278c(u32,u32);
u32 f_26b37b1(u32,u32);
u32 f_26b37c9(u32,u32);
u32 f_26bcb1e(u32,u32);
u32 f_26bd587(u32,u32);
u32 f_26c3e9c(u32,u32);
u32 f_26cb5ac(u32,u32);
u32 f_26cb6c7(u32,u32);
u32 f_26cc317(u32,u32);
u32 f_26cd420(u32,u32);
u32 f_26d0417(u32,u32);
u32 f_26d04a5(u32,u32);
u32 f_26d1ef4(u32,u32);
u32 f_26d1fab(u32,u32);
u32 f_26d2034(u32,u32);
u32 f_26d2c5a(u32,u32);
u32 f_26d85d0(u32,u32);
u32 f_26d8620(u32,u32);
u32 f_26d86e0(u32,u32);
u32 f_26d88b2(u32,u32);
u32 f_26d894c(u32,u32);
u32 f_26d8e2e(u32,u32);
u32 f_26d8ebb(u32,u32);
u32 f_26d8ee3(u32,u32);
u32 f_26d8f92(u32,u32);
u32 f_26d8f98(u32,u32);
u32 f_26d8fbd(u32,u32);
u32 f_26d9005(u32,u32);
u32 f_26d9233(u32,u32);
u32 f_26d94bf(u32,u32);
u32 f_26d970c(u32,u32);
u32 f_26d9776(u32,u32);
u32 f_26daea0(u32,u32);
u32 f_26dd710(u32,u32);
u32 f_26dded0(u32,u32);
u32 f_26de610(u32,u32);
u32 f_26de680(u32,u32);
u32 f_26df1f0(u32,u32);
u32 f_26df500(u32,u32);
u32 f_26df540(u32,u32);
u32 f_26df580(u32,u32);
u32 f_26df8c0(u32,u32);
u32 f_26df940(u32,u32);
u32 f_26dfadb(u32,u32);
u32 f_26dfb20(u32,u32);
u32 f_26dfbe0(u32,u32);
u32 imp_kernel32_GetFileType(u32,u32);
u32 imp_kernel32_GetModuleFileNameW(u32,u32);
u32 imp_kernel32_GetModuleHandleExW(u32,u32);
u32 imp_kernel32_GetStdHandle(u32,u32);
u32 imp_kernel32_RtlUnwind(u32,u32);
u32 imp_kernel32_VirtualQuery(u32,u32);
u32 imp_kernel32_WriteConsoleW(u32,u32);
u32 f_26d8240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L26d8240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,28);
x6=v_d(M32(eax,0));
x7=v_d(M32(eax,4));
x0=v_d(M32(eax,8));
eax=(u32)(i32)(i16)M16(ebp,32);
x4=v_d(M32(esi,0));
x5=v_d(M32(esi,4));
M32(ebp-0x4u,0)=x4[0];
M32(ebp-0x8u,0)=x5[0];
M32(ebp,24)=x6[0];
M32(ebp-0xcu,0)=x7[0];
M32(ebp,28)=x0[0];
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26d82b4;}
L26d8285:;
esp-=4;M32(esp,0)=0x695u;
esp-=4;M32(esp,0)=0x3ce9ac8u;
esp-=4;M32(esp,0)=0x3ce9b50u;
SG(ebx);SG(edi);CP(0x26d8299)g_esp=esp;eax=f_26d8fbd(0,edx);esp+=4;edx=RG(edx);
x4=v_d(M32(ebp-0x4u,0));
esp=esp+0xcu;
x5=v_d(M32(ebp-0x8u,0));
x6=v_d(M32(ebp,24));
x7=v_d(M32(ebp-0xcu,0));
eax=(u32)(i32)(i16)M16(ebp,32);
L26d82b4:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26d832f;}
L26d82b8:;
ecx=M32(ebp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=(u32)(i32)(i16)M16(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=(u32)(i32)(i16)M16(ebp,12);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
L26d82d2:;
x2=v_d(M32(edx,0));
x0=x6;
x3=v_d(M32(edx+edi,0));
x1=x2;
x0=S_mulss(x0,x4);
edx=edx+edi;
edx=edx+edi;
x2=S_mulss(x2,v_d(M32(ebp,28)));
x4=x3;
x1=S_mulss(x1,x7);
x4=S_mulss(x4,x7);
x1=S_subss(x1,x0);
x0=v_d(M32(ebp,28));
x0=S_mulss(x0,x5);
x5=x3;
x1=S_addss(x1,x0);
x0=x1;
M32(ecx,0)=x1[0];
x0=S_mulss(x0,x6);
ecx=ecx+ebx;
x4=S_subss(x4,x0);
x4=S_addss(x4,x2);
M32(ecx,0)=x4[0];
ecx=ecx+ebx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L26d82d2;}
L26d832d:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L26d832f:;
M32(esi,0)=x4[0];
eax=0;
M32(esi,4)=x5[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26d8340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L26d8340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,28);
x6=v_d(M32(eax,0));
x7=v_d(M32(eax,4));
eax=(u32)(i32)(i16)M16(ebp,32);
x4=v_d(M32(esi,0));
x5=v_d(M32(esi,4));
M32(ebp,28)=x4[0];
M32(ebp-0x4u,0)=x5[0];
M32(ebp,24)=x6[0];
M32(ebp-0x8u,0)=x7[0];
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26d83aa;}
L26d837b:;
esp-=4;M32(esp,0)=0x6f6u;
esp-=4;M32(esp,0)=0x3ce9b80u;
esp-=4;M32(esp,0)=0x3ce9c08u;
SG(ebx);SG(edi);CP(0x26d838f)g_esp=esp;eax=f_26d8fbd(0,edx);esp+=4;edx=RG(edx);
x4=v_d(M32(ebp,28));
esp=esp+0xcu;
x5=v_d(M32(ebp-0x4u,0));
x6=v_d(M32(ebp,24));
x7=v_d(M32(ebp-0x8u,0));
eax=(u32)(i32)(i16)M16(ebp,32);
L26d83aa:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26d841f;}
L26d83ae:;
ecx=M32(ebp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=(u32)(i32)(i16)M16(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=(u32)(i32)(i16)M16(ebp,12);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}

L26d83d0:;
x2=v_d(M32(edx,0));
x0=x6;
x3=v_d(M32(edx+edi,0));
x1=x2;
x0=S_mulss(x0,x4);
edx=edx+edi;
edx=edx+edi;
x1=S_mulss(x1,x7);
x4=x3;
x4=S_mulss(x4,x7);
x1=S_subss(x1,x0);
x1=S_addss(x1,x5);
x5=x3;
x0=x1;
M32(ecx,0)=x1[0];
x0=S_mulss(x0,x6);
ecx=ecx+ebx;
x4=S_subss(x4,x0);
x4=S_addss(x4,x2);
M32(ecx,0)=x4[0];
ecx=ecx+ebx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L26d83d0;}
L26d841d:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L26d841f:;
M32(esi,0)=x4[0];
eax=0;
M32(esi,4)=x5[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26d8430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L26d8430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
eax=M32(ebp,24);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,28);
x2=v_d(M32(eax,8));
x1=v_d(M32(eax,4));
x5=v_d(M32(esi,4));
x6=v_d(M32(esi,0));
x0=v_d(M32(esi,12));
x7=v_d(M32(esi,8));
M32(ebp-0x4u,0)=x2[0];
x2=v_d(M32(eax,12));
M32(ebp-0x8u,0)=x1[0];
x1=v_d(M32(eax,0));
M32(ebp-0xcu,0)=x2[0];
x2=v_d(M32(eax,16));
eax=(u32)(i32)(i16)M16(ebp,32);
M32(ebp-0x14u,0)=x5[0];
M32(ebp-0x18u,0)=x6[0];
M32(ebp,28)=x0[0];
M32(ebp-0x1cu,0)=x7[0];
M32(ebp,24)=x1[0];
M32(ebp-0x10u,0)=x2[0];
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26d84d1;}
L26d849d:;
esp-=4;M32(esp,0)=0x759u;
esp-=4;M32(esp,0)=0x3ce9c38u;
esp-=4;M32(esp,0)=0x3ce9cc0u;
SG(ebx);SG(edi);CP(0x26d84b1)g_esp=esp;eax=f_26d8fbd(0,edx);esp+=4;edx=RG(edx);
x5=v_d(M32(ebp-0x14u,0));
esp=esp+0xcu;
x6=v_d(M32(ebp-0x18u,0));
x7=v_d(M32(ebp-0x1cu,0));
x0=v_d(M32(ebp,28));
x1=v_d(M32(ebp,24));
eax=(u32)(i32)(i16)M16(ebp,32);
L26d84d1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26d8598;}
L26d84d9:;
ecx=M32(ebp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=(u32)(i32)(i16)M16(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=(u32)(i32)(i16)M16(ebp,12);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=2;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
L26d84f3:;
x4=v_d(M32(edx,0));
edx=edx+edi;
x0=v_d(M32(ebp-0x8u,0));
x2=x4;
x2=S_mulss(x2,v_d(M32(ebp-0x4u,0)));
x0=S_mulss(x0,x5);
x5=v_d(M32(ebp-0xcu,0));
x1=S_mulss(x1,x6);
x3=v_d(M32(edx,0));
edx=edx+edi;
x5=S_mulss(x5,x7);
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,v_d(M32(ebp,28)));
M32(ebp,28)=x4[0];
x2=S_subss(x2,x1);
x5=S_addss(x5,x2);
x2=x3;
x2=S_mulss(x2,v_d(M32(ebp-0x4u,0)));
x5=S_addss(x5,x0);
x0=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,x6);
x6=x4;
x6=S_mulss(x6,v_d(M32(ebp-0xcu,0)));
x1=x5;
M32(ecx,0)=x5[0];
x1=S_mulss(x1,v_d(M32(ebp,24)));
ecx=ecx+ebx;
x1=S_addss(x1,x0);
x0=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,x7);
x7=x3;
x2=S_subss(x2,x1);
x1=v_d(M32(ebp,24));
x6=S_addss(x6,x2);
x6=S_addss(x6,x0);
x0=x4;
M32(ecx,0)=x6[0];
ecx=ecx+ebx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L26d84f3;}
L26d8596:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
L26d8598:;
M32(esi,4)=x5[0];
eax=0;
M32(esi,0)=x6[0];
M32(esi,12)=x0[0];
M32(esi,8)=x7[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26d85b2(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26d85b2:;
g_esp=esp;eax=imp_kernel32_RtlUnwind(ecx,edx);esp=RG(esp);g_esp=esp;SG(ecx);return eax;
}
u32 f_26d85b8(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26d85b8:;
esp-=4;M32(esp,0)=0x3ee4558u;
srw_lock(M32(esp,0));esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26d85c4(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26d85c4:;
esp-=4;M32(esp,0)=0x3ee4558u;
srw_unlock(M32(esp,0));esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26d85d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26d85d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,60);
ecx=ecx+eax;
eax=M16(ecx,20);
ebx=M16(ecx,6);
eax=eax+0x18u;
eax=eax+ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26d860c;}
L26d85f1:;
edi=M32(ebp,12);
L26d85f4:;
esi=M32(eax,12);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26d8604;}
L26d85fb:;
ecx=M32(eax,8);
ecx=ecx+esi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26d860e;}
L26d8604:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x28u;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26d85f4;}
L26d860c:;
eax=0;
L26d860e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26d8620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L26d8620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xfffffffeu;
esp-=4;M32(esp,0)=0x3cde178u;
esp-=4;M32(esp,0)=0x269eda0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(0x3ce9024u,0);
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=eax^ebp;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
M32(g_fs,0)=eax;
M32(ebp-0x18u,0)=esp;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x400000u;
CP(0x26d8664)g_esp=esp;eax=f_26d86e0(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26d86bf;}
L26d866b:;
eax=M32(ebp,8);
eax=eax-0x400000u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x400000u;
CP(0x26d867e)g_esp=esp;eax=f_26d85d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26d86bf;}
L26d8685:;
eax=M32(eax,36);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax&0x1u;
M32(ebp-0x4u,0)=0xfffffffeu;
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
ecx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26d86bf:;
M32(ebp-0x4u,0)=0xfffffffeu;
eax=0;
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
ecx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26d86a9(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L26d86a9:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
ecx=0;
{u32 a=M32(eax,0),b=0xc0000005u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=ecx;
esp+=4;g_esp=esp;return eax;
}
u32 f_26d86bc(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26d86bc:;
esp=M32(ebp-0x18u,0);
M32(ebp-0x4u,0)=0xfffffffeu;
eax=0;
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
ecx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_26d86e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L26d86e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,8);
eax=0x5a4du;
{u16 a=M16(ecx,0),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26d870f;}
L26d86f0:;
eax=M32(ecx,60);
eax=eax+ecx;
{u32 a=M32(eax,0),b=0x4550u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26d870f;}
L26d86fd:;
ecx=0x10bu;
{u16 a=M16(eax,24),b=(u16)ecx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26d870f;}
L26d8708:;
eax=0x1u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L26d870f:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_26d8720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L26d8720:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebp;
edi=0;
ebp=0;
eax=M32(esp,20);
{u32 b=eax,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr>=0)){goto L26d8744;}
L26d872f:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=ebp;u32 r=a+1;ebp=r;}
edx=M32(esp,16);
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a-b-c);eax=r;}
M32(esp,20)=eax;
M32(esp,16)=edx;
L26d8744:;
eax=M32(esp,28);
{u32 b=eax,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr>=0)){goto L26d8760;}
L26d874c:;
{u32 a=edi;u32 r=a+1;edi=r;}
edx=M32(esp,24);
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a-b-c);eax=r;}
M32(esp,28)=eax;
M32(esp,24)=edx;
L26d8760:;
{u32 b=eax,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L26d878c;}
L26d8764:;
ecx=M32(esp,24);
eax=M32(esp,20);
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x26d876e);eax=(u32)(n/d);edx=(u32)(n%d);}
ebx=eax;
eax=M32(esp,16);
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x26d8776);eax=(u32)(n/d);edx=(u32)(n%d);}
esi=eax;
eax=ebx;
{u64 r=(u64)eax*M32(esp,24);eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
eax=esi;
{u64 r=(u64)eax*M32(esp,24);eax=(u32)r;edx=(u32)(r>>32);}
edx=edx+ecx;
goto L26d87d3;
L26d878c:;
ebx=eax;
ecx=M32(esp,24);
edx=M32(esp,20);
eax=M32(esp,16);
L26d879a:;
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;cf=((u32)a>>(n-1))&1;}
{u32 n=1;u32 a=ecx;u32 nc=cf?1:0;u32 r=a;for(u32 q=n;q;q--){u32 z=r&1;r=(u32)((r>>1)|(nc<<31));nc=z;}ecx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;cf=((u32)a>>(n-1))&1;}
{u32 n=1;u32 a=eax;u32 nc=cf?1:0;u32 r=a;for(u32 q=n;q;q--){u32 z=r&1;r=(u32)((r>>1)|(nc<<31));nc=z;}eax=r;}
{u32 b=ebx,a=ebx;u32 r=a|b;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L26d879a;}
L26d87a6:;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x26d87a6);eax=(u32)(n/d);edx=(u32)(n%d);}
esi=eax;
{u64 r=(u64)eax*M32(esp,28);eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
eax=M32(esp,24);
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=ecx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
if(((u32)(ca+cb)<ca)){goto L26d87c8;}
L26d87ba:;
{u32 a=edx,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26d87c8;}
L26d87c0:;
if((ca<cb)){goto L26d87d1;}
L26d87c2:;
{u32 a=eax,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L26d87d1;}
L26d87c8:;
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 b=M32(esp,24),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,28),a=edx;u32 r=(u32)(a-b-c);edx=r;}
L26d87d1:;
ebx=0;
L26d87d3:;
{u32 b=M32(esp,16),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,20),a=edx;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=ebp;u32 r=a-1;ebp=r;fr=r;}
if(!((i32)fr<0)){goto L26d87e5;}
L26d87de:;
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a-b-c);edx=r;}
L26d87e5:;
ecx=edx;
edx=ebx;
ebx=ecx;
ecx=eax;
eax=esi;
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L26d87f9;}
L26d87f2:;
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a-b-c);edx=r;}
L26d87f9:;
ebp=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);SG(ebx);return eax;
}
u32 f_26d8800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L26d8800:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=0;
eax=M32(esp,16);
{u32 b=eax,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr>=0)){goto L26d8820;}
L26d880c:;
{u32 a=edi;u32 r=a+1;edi=r;}
edx=M32(esp,12);
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a-b-c);eax=r;}
M32(esp,16)=eax;
M32(esp,12)=edx;
L26d8820:;
eax=M32(esp,24);
{u32 b=eax,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr>=0)){goto L26d883b;}
L26d8828:;
edx=M32(esp,20);
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a-b-c);eax=r;}
M32(esp,24)=eax;
M32(esp,20)=edx;
L26d883b:;
{u32 b=eax,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L26d885a;}
L26d883f:;
ecx=M32(esp,20);
eax=M32(esp,16);
edx=0;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x26d8849);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=M32(esp,12);
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x26d884f);eax=(u32)(n/d);edx=(u32)(n%d);}
eax=edx;
edx=0;
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr<0)){goto L26d88a6;}
L26d8858:;
goto L26d88ad;
L26d885a:;
ebx=eax;
ecx=M32(esp,20);
edx=M32(esp,16);
eax=M32(esp,12);
L26d8868:;
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;cf=((u32)a>>(n-1))&1;}
{u32 n=1;u32 a=ecx;u32 nc=cf?1:0;u32 r=a;for(u32 q=n;q;q--){u32 z=r&1;r=(u32)((r>>1)|(nc<<31));nc=z;}ecx=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;cf=((u32)a>>(n-1))&1;}
{u32 n=1;u32 a=eax;u32 nc=cf?1:0;u32 r=a;for(u32 q=n;q;q--){u32 z=r&1;r=(u32)((r>>1)|(nc<<31));nc=z;}eax=r;}
{u32 b=ebx,a=ebx;u32 r=a|b;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L26d8868;}
L26d8874:;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x26d8874);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=eax;
{u64 r=(u64)eax*M32(esp,24);eax=(u32)r;edx=(u32)(r>>32);}
{u32 a=ecx,b=eax;ecx=b;eax=a;}
{u64 r=(u64)eax*M32(esp,20);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=ecx,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
if(((u32)(ca+cb)<ca)){goto L26d8893;}
L26d8885:;
{u32 a=edx,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26d8893;}
L26d888b:;
if((ca<cb)){goto L26d889b;}
L26d888d:;
{u32 a=eax,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L26d889b;}
L26d8893:;
{u32 b=M32(esp,20),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,24),a=edx;u32 r=(u32)(a-b-c);edx=r;}
L26d889b:;
{u32 b=M32(esp,12),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,16),a=edx;u32 r=(u32)(a-b-c);edx=r;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr<0)){goto L26d88ad;}
L26d88a6:;
{u32 a=edx;u32 r=0-a;edx=r;}
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a-b-c);edx=r;}
L26d88ad:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_26d88b2(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L26d88b2:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x484u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
eax=(ebp-0x484u);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esp-=4;M32(esp,0)=0x480u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x26d88e6)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x484u);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x240u;
esp-=4;M32(esp,0)=eax;
CP(0x26d88fd)g_esp=esp;eax=f_26d894c(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x12012u;
eax=(ebp-0x484u);
esp-=4;M32(esp,0)=0x294d358u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(ebp);SG(edi);CP(0x26d8913)g_esp=esp;eax=f_26d2034(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp=esp+0x30u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L26d8937;}
L26d891e:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L26d892a;}
L26d8923:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L26d8946;}
L26d8928:;
goto L26d892b;
L26d892a:;
TRAP(0x26d892a);
L26d892b:;
ecx=M32(ebp-0x4u,0);
ecx=ecx^ebp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26d8937:;
esp-=4;M32(esp,0)=0x16u;
SG(ebp);CP(0x26d893e)g_esp=esp;eax=f_26b23b9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
esp-=4;M32(esp,0)=0x3u;
CP(0x26d8946)g_esp=esp;eax=f_26b211d(ecx,edx);esp+=4;edx=RG(edx);
L26d8946:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x26d894b)g_esp=esp;eax=f_26b278c(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x26d894b);
}
u32 f_26d894c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26d894c:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x228u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebp,16);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,28);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
esp-=4;M32(esp,0)=0x295b27cu;
M32(ebp-0x224u,0)=eax;
eax=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x214u,0)=eax;
SG(ebx);CP(0x26d898b)g_esp=esp;eax=f_26cc317(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp-0x218u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d8e21;}
L26d899d:;
esp-=4;M32(esp,0)=0x294d350u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(ebp);CP(0x26d89a9)g_esp=esp;eax=f_26d1fab(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d8e21;}
L26d89b4:;
esp-=4;M32(esp,0)=0x295b2a0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(ebp);CP(0x26d89c0)g_esp=esp;eax=f_26d1fab(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d8e21;}
L26d89cb:;
esp-=4;M32(esp,0)=0x20au;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x210u);
esp-=4;M32(esp,0)=eax;
CP(0x26d89dd)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=0;
M32(ebp-0x220u,0)=eax;
eax=(ebp-0x220u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x6u;
CP(0x26d89f8)g_esp=esp;eax=imp_kernel32_GetModuleHandleExW(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
ecx=(ebp-0x210u);
ebx=0x105u;
esp-=4;M32(esp,0)=ebx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&M32(ebp-0x220u,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x220u,0)=eax;
CP(0x26d8a1c)g_esp=esp;eax=imp_kernel32_GetModuleFileNameW(ecx,edx);esp=RG(esp);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d8a3d;}
L26d8a20:;
esp-=4;M32(esp,0)=0x294d318u;
eax=(ebp-0x210u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x26d8a32)g_esp=esp;eax=f_26cc317(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d8e21;}
L26d8a3d:;
ebx=(ebp-0x210u);
ecx=ebx;
edx=(ecx+2);
L26d8a48:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
ecx=ecx+0x2u;
{u16 a=(u16)eax,b=M16(ebp-0x218u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26d8a48;}
L26d8a57:;
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(ecx+11);
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L26d8a92;}
L26d8a63:;
eax=(ecx*2-0x6au);
ecx=0x20au;
esp-=4;M32(esp,0)=0x6u;
esp-=4;M32(esp,0)=0x294d348u;
ecx=ecx-eax;
ebx=(ebp-0x210u);
ebx=ebx+eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x26d8a87)g_esp=esp;eax=f_26b1284(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d8e21;}
L26d8a92:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(ebp);CP(0x26d8a9a)g_esp=esp;eax=f_26d1fab(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d8e21;}
L26d8aa5:;
esp-=4;M32(esp,0)=0x295c640u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(ebp);CP(0x26d8ab1)g_esp=esp;eax=f_26d1fab(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d8e21;}
L26d8abc:;
esp-=4;M32(esp,0)=0x295b2b4u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(ebp);CP(0x26d8ac8)g_esp=esp;eax=f_26d1fab(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d8e21;}
L26d8ad3:;
edx=M32(ebp-0x214u,0);
ecx=edx;
ebx=(ecx+2);
L26d8ade:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
ecx=ecx+0x2u;
{u16 a=(u16)eax,b=M16(ebp-0x218u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26d8ade;}
L26d8aed:;
ecx=ecx-ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(ecx+8);
{u32 a=eax,b=0x40u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L26d8e01;}
L26d8afd:;
ebx=edx;
ecx=(ebx+2);
L26d8b02:;
eax=(eax&0xffff0000u)|(u16)(M16(ebx,0));
ebx=ebx+0x2u;
{u16 a=(u16)eax,b=M16(ebp-0x218u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26d8b02;}
L26d8b11:;
ebx=ebx-ecx;
M32(ebp-0x21cu,0)=0x5cu;
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=0;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M16(edx+ebx*2-0x2u,0);
{u16 a=(u16)eax,b=M16(ebp-0x21cu,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26d8b63;}
L26d8b30:;
edi=(edx-0x2u);
M32(ebp-0x228u,0)=eax;
edi=(edi+ebx*2);
edx=eax;
L26d8b3e:;
{u16 a=(u16)edx,b=0x2fu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26d8b5a;}
L26d8b44:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26d8b5a;}
L26d8b48:;
edi=edi-0x2u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M16(edi,0);
edx=eax;
{u16 a=(u16)eax,b=M16(ebp-0x21cu,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26d8b3e;}
L26d8b5a:;
edi=M32(ebp,12);
edx=M32(ebp-0x214u,0);
L26d8b63:;
eax=ebx;
eax=eax-ecx;
M32(ebp-0x21cu,0)=eax;
{u32 a=eax,b=0x26u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L26d8bbc;}
L26d8b72:;
{u32 a=ecx,b=0x12u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26d8d99;}
L26d8b7b:;
esp-=4;M32(esp,0)=0x35u;
eax=M32(esp,0);esp+=4;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(ebp);CP(0x26d8b89)g_esp=esp;eax=f_26d2c5a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d8e21;}
L26d8b94:;
esp-=4;M32(esp,0)=0x294d348u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(ebp);CP(0x26d8ba0)g_esp=esp;eax=f_26d1fab(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d8e21;}
L26d8bab:;
eax=M32(ebp-0x214u,0);
ecx=M32(ebp-0x21cu,0);
eax=(eax+ecx*2);
goto L26d8c09;
L26d8bbc:;
if((ca>=cb)){goto L26d8d99;}
L26d8bc2:;
esp-=4;M32(esp,0)=0x35u;
eax=M32(esp,0);esp+=4;
{u32 n=1;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=eax-ecx;
M32(ebp-0x228u,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(ebp);CP(0x26d8bd8)g_esp=esp;eax=f_26d2c5a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d8e21;}
L26d8be3:;
esp-=4;M32(esp,0)=0x294d348u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(ebp);CP(0x26d8bef)g_esp=esp;eax=f_26d1fab(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d8e21;}
L26d8bfa:;
ebx=ebx-M32(ebp-0x228u,0);
eax=M32(ebp-0x214u,0);
eax=(eax+ebx*2);
L26d8c09:;
esp-=4;M32(esp,0)=eax;
L26d8c0a:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(ebp);CP(0x26d8c11)g_esp=esp;eax=f_26d1fab(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d8e21;}
L26d8c1c:;
esp-=4;M32(esp,0)=0x295c640u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(ebp);CP(0x26d8c28)g_esp=esp;eax=f_26d1fab(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d8e21;}
L26d8c33:;
esp-=4;M32(esp,0)=0x295b2c4u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(ebp);CP(0x26d8c3f)g_esp=esp;eax=f_26d1fab(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d8e21;}
L26d8c4a:;
ecx=esi;
ebx=0;
edx=(ecx+2);
L26d8c51:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
ecx=ecx+0x2u;
{u16 a=(u16)eax,b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26d8c51;}
L26d8c5c:;
ecx=ecx-edx;
edx=esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebx=(edx+2);
L26d8c65:;
eax=(eax&0xffff0000u)|(u16)(M16(edx,0));
edx=edx+0x2u;
{u16 a=(u16)eax,b=M16(ebp-0x218u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26d8c65;}
L26d8c74:;
edx=edx-ebx;
eax=edi;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=eax-ecx;
esp-=4;M32(esp,0)=0xau;
esp-=4;M32(esp,0)=eax;
eax=(esi+edx*2);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x26d8c8b)g_esp=esp;eax=f_26bd587(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d8e21;}
L26d8c96:;
esp-=4;M32(esp,0)=0x294d350u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(ebp);CP(0x26d8ca2)g_esp=esp;eax=f_26d1fab(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d8e21;}
L26d8cad:;
esp-=4;M32(esp,0)=0x295b2d4u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(ebp);CP(0x26d8cb9)g_esp=esp;eax=f_26d1fab(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d8e21;}
L26d8cc4:;
ecx=esi;
ebx=0;
edx=(ecx+2);
L26d8ccb:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
ecx=ecx+0x2u;
{u16 a=(u16)eax,b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26d8ccb;}
L26d8cd6:;
ecx=ecx-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=(ecx+176);
ecx=M32(ebp-0x224u,0);
ebx=(ecx+2);
L26d8ce9:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
ecx=ecx+0x2u;
{u16 a=(u16)eax,b=M16(ebp-0x218u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26d8ce9;}
L26d8cf8:;
ecx=ecx-ebx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(ecx+edx);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L26d8e07;}
L26d8d07:;
eax=edi;
eax=eax-edx;
eax=eax-0x3u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x224u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(ebp);CP(0x26d8d1c)g_esp=esp;eax=f_26d2c5a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d8e21;}
L26d8d27:;
esp-=4;M32(esp,0)=0x294d348u;
L26d8d2c:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(ebp);CP(0x26d8d33)g_esp=esp;eax=f_26d1fab(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d8e21;}
L26d8d3e:;
ebx=0x294d350u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(ebp);CP(0x26d8d4b)g_esp=esp;eax=f_26d1fab(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d8e21;}
L26d8d56:;
esp-=4;M32(esp,0)=0x295b2f0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(ebp);CP(0x26d8d62)g_esp=esp;eax=f_26d1fab(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d8e21;}
L26d8d6d:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(ebp);CP(0x26d8d75)g_esp=esp;eax=f_26d1fab(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d8e21;}
L26d8d80:;
esp-=4;M32(esp,0)=0x295b3d0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(ebp);CP(0x26d8d8c)g_esp=esp;eax=f_26d1fab(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d8e21;}
L26d8d97:;
goto L26d8e12;
L26d8d99:;
esp-=4;M32(esp,0)=0x23u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(ebp);CP(0x26d8da3)g_esp=esp;eax=f_26d2c5a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d8e21;}
L26d8daa:;
esp-=4;M32(esp,0)=0x294d348u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(ebp);CP(0x26d8db6)g_esp=esp;eax=f_26d1fab(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d8e21;}
L26d8dbd:;
ecx=M32(ebp-0x21cu,0);
eax=M32(ebp-0x214u,0);
esp-=4;M32(esp,0)=0x8u;
eax=(eax+ecx*2);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(ebp);CP(0x26d8dd6)g_esp=esp;eax=f_26d2c5a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d8e21;}
L26d8ddd:;
esp-=4;M32(esp,0)=0x294d348u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(ebp);CP(0x26d8de9)g_esp=esp;eax=f_26d1fab(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);ebp=RG(ebp);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d8e21;}
L26d8df0:;
eax=M32(ebp-0x214u,0);
eax=(eax+ebx*2);
eax=eax+0xfffffff2u;
goto L26d8c09;
L26d8e01:;
esp-=4;M32(esp,0)=edx;
goto L26d8c0a;
L26d8e07:;
{u32 t=M32(ebp-0x224u,0);esp-=4;M32(esp,0)=t;}
goto L26d8d2c;
L26d8e12:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L26d8e21:;
eax=0;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x26d8e2d)g_esp=esp;eax=f_26a94ca(ecx,edx);esp+=4;edx=RG(edx);
TRAP(0x26d8e2d);
}
u32 f_26d8e2e(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L26d8e2e:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x26d8e43)g_esp=esp;eax=f_26d8ee3(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=0x2u;
CP(0x26d8e4a)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp=esp+0x10u;
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
CP(0x26d8e56)g_esp=esp;eax=f_26ab957(ecx,0);esp+=8;
ecx=eax;
CP(0x26d8e5d)g_esp=esp;eax=f_26af221(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26d8e78;}
L26d8e61:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x2u;
CP(0x26d8e6e)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x26d8e75)g_esp=esp;eax=f_26b0bc5(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
L26d8e78:;
esp-=4;M32(esp,0)=0x0u;
CP(0x26d8e7f)g_esp=esp;eax=f_26d8f92(0,0);esp+=4;
esp-=4;M32(esp,0)=0x2u;
M32(ebp-0x4u,0)=eax;
CP(0x26d8e89)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
M32(ebp-0x8u,0)=eax;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x26d8ea5)g_esp=esp;eax=f_26d8ebb(0,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x2u;
CP(0x26d8eac)g_esp=esp;eax=f_26af0b0(0,0);esp+=4;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x26d8eb2)g_esp=esp;eax=f_26b09ac(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x24u;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x26d8eba)g_esp=esp;eax=f_26b278c(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x26d8eba);
}
u32 f_26d8ebb(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26d8ebb:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,24);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,20);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,16);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,12);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x26d8ede)g_esp=esp;eax=f_26d9005(0,0);esp+=4;edx=RG(edx);
esp=esp+0x14u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26d8ee3(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L26d8ee3:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x488u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=0xfffffff4u;
CP(0x26d8f09)g_esp=esp;eax=imp_kernel32_GetStdHandle(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=eax;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26d8f7d;}
L26d8f10:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26d8f7d;}
L26d8f14:;
esp-=4;M32(esp,0)=esi;
CP(0x26d8f1b)g_esp=esp;eax=imp_kernel32_GetFileType(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26d8f7d;}
L26d8f20:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x484u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x295b228u;
esp-=4;M32(esp,0)=0x240u;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x26d8f3b)g_esp=esp;eax=f_bf4500(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L26d8f7d;}
L26d8f42:;
ecx=(ebp-0x484u);
edi=0;
edx=(ecx+2);
L26d8f4d:;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,0));
ecx=ecx+0x2u;
{u16 a=(u16)eax,b=(u16)edi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26d8f4d;}
L26d8f58:;
esp-=4;M32(esp,0)=edi;
ecx=ecx-edx;
M32(ebp-0x488u,0)=edi;
eax=(ebp-0x488u);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
eax=(ebp-0x484u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x26d8f79)g_esp=esp;eax=imp_kernel32_WriteConsoleW(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d8f8c;}
L26d8f7d:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L26d8f8c:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x26d8f91)g_esp=esp;eax=f_26b278c(0,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x26d8f91);
}
u32 f_26d8f92(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26d8f92:;
eax=0x295b228u;
esp+=4;return eax;
}
u32 f_26d8f98(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26d8f98:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x26d8fae)g_esp=esp;eax=f_718f60(0,0);esp+=4;
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x26d8fb8)g_esp=esp;eax=f_26aedb8(0,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26d8fbd(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L26d8fbd:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,4);
esp-=4;M32(esp,0)=0x3u;
SG(ebx);CP(0x26d8fcd)g_esp=esp;eax=f_26d1ef4(0,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26d8ff6;}
L26d8fd3:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d8fe1;}
L26d8fd7:;
CP(0x26d8fdc)g_esp=esp;eax=f_26c3e9c(0,0);esp+=4;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26d8ff6;}
L26d8fe1:;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x26d8ff0)g_esp=esp;eax=f_26d88b2(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26d8ff6:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(esi);SG(edi);CP(0x26d9004)g_esp=esp;eax=f_26d8e2e(ecx,edx);esp=RG(esp);
TRAP(0x26d9004);
}
u32 f_26d9005(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26d9005:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x26d901b)g_esp=esp;eax=f_26d8f98(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26d9020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L26d9020:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
fp_push(MD(ebp,8));
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
MD(esp,0)=ST(0);fp_pop();
CP(0x26d9032)g_esp=esp;eax=f_26b37b1(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(u32)(i32)(i16)eax;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L26d90ef;}
L26d903e:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L26d90dc;}
L26d9047:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L26d90ef;}
L26d9050:;
fp_push(MD(ebp,8));
fp_com(ST(0),MD(0x295b4b0u,0));
eax=(eax&0xffff0000u)|fp_getsw();
{u8 a=(u8)(eax>>8),b=0x41u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26d90cf;}
L26d9060:;
fp_push(MD(0x295b498u,0));
fp_com(ST(0),ST(1));fp_pop();
eax=(eax&0xffff0000u)|fp_getsw();
{u8 a=(u8)(eax>>8),b=0x41u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26d90cf;}
L26d906f:;
fp_push(MD(0x295b450u,0));
ST(0)=ST(0)*ST(1);
ST(0)=ST(0)+MD(0x295b460u,0);
ST(0)=ST(0)*ST(1);
ST(0)=ST(0)+MD(0x295b470u,0);
ST(0)=ST(0)*ST(1);
ST(0)=ST(0)+MD(0x295b480u,0);
ST(0)=ST(0)*ST(1);
ST(0)=ST(0)+MD(0x295b488u,0);
ST(0)=ST(0)*ST(1);
fp_push(MD(0x295b4a8u,0));
ST(1)=ST(1)+ST(0);
{double t=ST(2);fp_push(t);}
ST(0)=ST(0)*MD(0x295b458u,0);
ST(0)=MD(0x295b468u,0)-ST(0);
ST(0)=ST(0)*ST(3);
ST(0)=ST(0)-MD(0x295b478u,0);
ST(0)=ST(0)*ST(3);
ST(0)=ST(0)+MD(0x295b490u,0);
ST(0)=ST(0)*ST(3);
ST(0)=ST(0)-MD(0x295b4a0u,0);
ST(0)=ST(0)*ST(3);
ST(1)=ST(1)+ST(0);fp_pop();
ST(1)=ST(1)/ST(0);fp_pop();
ST(1)=ST(1)*ST(0);fp_pop();
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L26d90cf:;
SG(eax);SG(ebx);CP(0x26d90d4)g_esp=esp;eax=f_26cd420(ecx,0);esp+=4;ecx=RG(ecx);
ST(0)=ST(0)-MD(0x3990480u,0);
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L26d90dc:;
eax=M16(ebp,14);
{u32 a=eax,b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26d90ef;}
L26d90e7:;
fp_push(MD(0x3990fe8u,0));
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L26d90ef:;
fp_push(MD(ebp,8));
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_26d90f4(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L26d90f4:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
fp_push(MD(ebp,8));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
MD(esp,0)=ST(0);fp_pop();
CP(0x26d9107)g_esp=esp;eax=f_26b37b1(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
fp_push(MD(ebp,16));
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
esp-=4;M32(esp,0)=0x2u;
esi=M32(esp,0);esp+=4;
{u16 a=(u16)eax,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26d9153;}
L26d9114:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
MD(esp,0)=ST(0);fp_pop();
CP(0x26d911e)g_esp=esp;eax=f_26b37b1(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
{u16 a=(u16)eax,b=(u16)esi;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26d914c;}
L26d9125:;
fp_push(MD(ebp,16));
fp_push(MD(ebp,8));
fp_com(ST(0),ST(1));
eax=(eax&0xffff0000u)|fp_getsw();
{u8 a=(u8)(eax>>8),b=0x5u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L26d9148;}
L26d9134:;
fp_com(ST(0),ST(1));
eax=(eax&0xffff0000u)|fp_getsw();
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L26d9151;}
L26d913d:;
eax=M16(ebp,14);
{u32 a=eax,b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26d9151;}
L26d9148:;
ST(1)=ST(0);fp_pop();
goto L26d9153;
L26d914c:;
fp_push(MD(ebp,8));
goto L26d9153;
L26d9151:;
ST(0)=ST(0);fp_pop();
L26d9153:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_26d9160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L26d9160:;
ecx=M32(esp,4);
{u32 a=ecx,b=0x3u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26d9190;}
L26d916c:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
ecx=ecx+0x1u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26d91c3;}
L26d9175:;
{u32 a=ecx,b=0x3u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d916c;}
L26d917d:;
eax=eax+0x0u;
esp=(esp);
esp=(esp);
L26d9190:;
eax=M32(ecx,0);
edx=0x7efefeffu;
edx=edx+eax;
eax=eax^0xffffffffu;
eax=eax^edx;
ecx=ecx+0x4u;
{u32 a=eax,b=0x81010100u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26d9190;}
L26d91a8:;
eax=M32(ecx-0x4u,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26d91e1;}
L26d91af:;
{u8 a=(u8)(eax>>8),b=(u8)(eax>>8);u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26d91d7;}
L26d91b3:;
{u32 a=eax,b=0xff0000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26d91cd;}
L26d91ba:;
{u32 a=eax,b=0xff000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26d91c3;}
L26d91c1:;
goto L26d9190;
L26d91c3:;
eax=(ecx-0x1u);
ecx=M32(esp,4);
eax=eax-ecx;
esp+=4;return eax;
L26d91cd:;
eax=(ecx-0x2u);
ecx=M32(esp,4);
eax=eax-ecx;
esp+=4;return eax;
L26d91d7:;
eax=(ecx-0x3u);
ecx=M32(esp,4);
eax=eax-ecx;
esp+=4;return eax;
L26d91e1:;
eax=(ecx-0x4u);
ecx=M32(esp,4);
eax=eax-ecx;
esp+=4;return eax;
}
u32 f_26d91f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L26d91f0:;
{u32 a=M32(0x433af8cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){g_esp=esp;eax=f_26d94bf(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;}
L26d91fd:;
esp=esp-0x8u;
M32(esp,4)=g_mxcsr;
eax=M32(esp,4);
eax=eax&0x7f80u;
{u32 a=eax,b=0x1f80u;u32 r=a-b;(void)r;fa=a;fb=b;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
if((fa!=fb)){goto L26d9224;}
L26d9215:;
M16(esp,0)=fp_cw;
eax=(eax&0xffff0000u)|(u16)(M16(esp,0));
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x7fu);
{u16 a=(u16)eax,b=0x7fu;u16 r=a-b;(void)r;{u32 ca=a,cb=b,fa=ca,fb=cb,fr=r;(void)ca;(void)cb;(void)fa;(void)fb;(void)fr;zf=(fa==fb);}}
L26d9224:;
esp=(esp+8);
if(!zf){g_esp=esp;eax=f_26d94bf(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;}
L26d922e:;
goto L26d9578;
L26d9578:;
x0=v_setlo(x0,M64(esp,4));
eax=((v8u16)x0)[3];
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x7fffu);
eax=(eax&0xffff0000u)|(u16)((u16)eax-0x3030u);
{u16 a=(u16)eax,b=0x10c5u;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26d96d7;}
L26d9595:;
x1=v_setlo(x1,M64(0x295b770u,0));
x1=S_mulsd(x1,x0);
x2=v_setlo(x2,M64(0x295b778u,0));
edx=S_rr(v_g(x1));
x1=S_addsd(x1,x2);
x3=v_setlo(x3,M64(0x295b790u,0));
x1=S_subsd(x1,x2);
x2=MV(0x295b780u,0);
x3=S_mulsd(x3,x1);
x1=S_unpcklpd(x1,x1);
edx=edx+0x1c7610u;
x4=v_sd(x4,x0);
edx=edx&0x3fu;
x5=MV(0x295b760u,0);
eax=(0x295b850u);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=eax+edx;
x2=S_mulpd(x2,x1);
x0=S_subsd(x0,x3);
x1=S_mulsd(x1,v_q(M64(0x295b798u,0)));
x4=S_subsd(x4,x3);
x7=v_setlo(x7,M64(eax,8));
x0=S_unpcklpd(x0,x0);
x3=v_sd(x3,x4);
x4=S_subsd(x4,x2);
x5=S_mulpd(x5,x0);
x0=S_subpd(x0,x2);
x6=MV(0x295b740u,0);
x7=S_mulsd(x7,x4);
x3=S_subsd(x3,x4);
x5=S_mulpd(x5,x0);
x0=S_mulpd(x0,x0);
x3=S_subsd(x3,x2);
x2=MV(eax,0);
x1=S_subsd(x1,x3);
x3=v_setlo(x3,M64(eax,24));
x2=S_addsd(x2,x3);
x7=S_subsd(x7,x2);
x2=S_mulsd(x2,x4);
x6=S_mulpd(x6,x0);
x3=S_mulsd(x3,x4);
x2=S_mulpd(x2,x0);
x0=S_mulpd(x0,x0);
x5=S_addpd(x5,MV(0x295b750u,0));
x4=S_mulsd(x4,v_q(M64(eax,0)));
x6=S_addpd(x6,MV(0x295b730u,0));
x5=S_mulpd(x5,x0);
x0=v_sd(x0,x3);
x3=S_addsd(x3,v_q(M64(eax,8)));
x1=S_mulsd(x1,x7);
x7=v_sd(x7,x4);
x4=S_addsd(x4,x3);
x6=S_addpd(x6,x5);
x5=v_setlo(x5,M64(eax,8));
x5=S_subsd(x5,x3);
x3=S_subsd(x3,x4);
x1=S_addsd(x1,v_q(M64(eax,16)));
x6=S_mulpd(x6,x2);
x5=S_addsd(x5,x0);
x3=S_addsd(x3,x7);
x1=S_addsd(x1,x5);
x1=S_addsd(x1,x3);
x1=S_addsd(x1,x6);
x6=S_unpckhpd(x6,x6);
x1=S_addsd(x1,x6);
esp=esp-0x10u;
x4=S_addsd(x4,x1);
M64(esp,4)=v_lo64(x4);
fp_push(MD(esp,4));
esp=esp+0x10u;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L26d96d7:;
if(((i16)fa>(i16)fb)){goto L26d9704;}
L26d96d9:;
eax=((v8u16)x0)[3];
eax=(eax&0xffff0000u)|(u16)((u16)eax&0x7fffu);
x0=({v8u16 t=(v8u16)x0;t[3]=(u16)eax;(V)t;});
esp=esp-0x10u;
x1=v_setlo(x1,M64(0x295b7c0u,0));
x1=S_subsd(x1,x0);
M64(esp,4)=v_lo64(x1);
fp_push(MD(esp,4));
esp=esp+0x10u;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L26d9704:;
g_esp=esp;eax=f_26d94bf(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_26d9233(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L26d9233:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,12);
eax=M32(ebp,16);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
fp_push((double)MF(ecx,0));
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
if(((i32)(fa-fb)<0)){goto L26d9262;}
L26d9249:;
fp_push((double)MF(ebp,8));
L26d924c:;
fp_push((double)MF(ebp-0x4u,0));
ecx=ecx+0x4u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
{double t=ST(1);fp_push(t);}
ST(1)=ST(1)*ST(0);fp_pop();
ST(0)=ST(0)+(double)MF(ecx,0);
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
if(!((i32)(fa-fb)<0)){goto L26d924c;}
L26d9260:;
ST(0)=ST(0);fp_pop();
L26d9262:;
fp_push((double)MF(ebp-0x4u,0));
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_26d9267(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26d9267:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
fp_push((double)MF(ebp,8));
esp=esp-0x14u;
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x26d927b)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(u32)(i32)(i16)eax;
ecx=M32(esp,0);esp+=4;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L26d9463;}
L26d9286:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L26d9446;}
L26d928f:;
fp_push((double)MF(ebp,8));
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L26d9465;}
L26d929b:;
{double t=ST(0);fp_push(t);}
MD(ebp-0xcu,0)=ST(0);
fp_push(MD(0x295b710u,0));
fp_com(ST(0),ST(1));fp_pop();
eax=(eax&0xffff0000u)|fp_getsw();
{u8 a=(u8)(eax>>8),b=0x41u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26d92c7;}
L26d92af:;
ST(0)=ST(0);fp_pop();
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x26d92ba)g_esp=esp;eax=f_26d9776(ecx,0);esp+=4;
fp_push(1.0);
ST(1)=ST(0)-ST(1);fp_pop();
ecx=M32(esp,0);esp+=4;
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp-0x4u,0));
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L26d92c7:;
fp_push((double)MF(0x295b708u,0));
fp_com(ST(0),ST(2));fp_pop();
eax=(eax&0xffff0000u)|fp_getsw();
{u8 a=(u8)(eax>>8),b=0x41u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26d936b;}
L26d92da:;
fp_push(1.0);
fp_com(ST(0),ST(2));fp_pop();
eax=(eax&0xffff0000u)|fp_getsw();
esp-=4;M32(esp,0)=0x4u;
ST(1)=ST(0);fp_pop();
{u8 a=(u8)(eax>>8),b=0x41u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26d932a;}
L26d92e9:;
ST(0)=ST(0)-MD(0x39903a8u,0);
esp-=4;M32(esp,0)=0x295b4b8u;
esp-=4;M32(esp,0)=ecx;
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp-0x4u,0));
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x26d9303)g_esp=esp;eax=f_26d9233(ecx,0);esp+=4;ecx=RG(ecx);
esp=esp+0xcu;
MD(ebp-0x14u,0)=ST(0);fp_pop();
fp_push((double)MF(ebp-0x4u,0));
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x295b4ccu;
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x26d931c)g_esp=esp;eax=f_26d9233(ecx,0);esp+=4;ecx=RG(ecx);
ST(0)=MD(ebp-0x14u,0)/ST(0);
esp=esp+0xcu;
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp-0x4u,0));
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L26d932a:;
ST(0)=ST(0)-MD(0x295b718u,0);
esp-=4;M32(esp,0)=0x295b4e0u;
esp-=4;M32(esp,0)=ecx;
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp-0x4u,0));
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x26d9344)g_esp=esp;eax=f_26d9233(ecx,0);esp+=4;ecx=RG(ecx);
esp=esp+0xcu;
MD(ebp-0x14u,0)=ST(0);fp_pop();
fp_push((double)MF(ebp-0x4u,0));
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x295b4f4u;
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x26d935d)g_esp=esp;eax=f_26d9233(ecx,0);esp+=4;ecx=RG(ecx);
ST(0)=MD(ebp-0x14u,0)/ST(0);
esp=esp+0xcu;
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp-0x4u,0));
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L26d936b:;
edx=0;
ST(1)=ST(0);fp_pop();
ecx=0;
L26d9371:;
fp_push((double)MF(ecx+0x295b648u,0));
fp_com(ST(0),ST(1));fp_pop();
eax=(eax&0xffff0000u)|fp_getsw();
{u8 a=(u8)(eax>>8),b=0x41u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26d939a;}
L26d9380:;
ecx=ecx+0x18u;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=0xc0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26d9371;}
L26d938c:;
esp-=4;M32(esp,0)=0x10u;
ST(0)=ST(0);fp_pop();
CP(0x26d9395)g_esp=esp;eax=f_26cb6c7(ecx,0);esp+=4;edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
fp_push(0.0);
ecx=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L26d939a:;
fp_push(1.0);
ST(1)=ST(0)/ST(1);fp_pop();
esp-=4;M32(esp,0)=esi;
esi=edx*0x18u;
ST(0)=ST(0)-(double)MF(esi+0x295b64cu,0);
{u32 t=M32(esi+0x295b654u,0);esp-=4;M32(esp,0)=t;}
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
{u32 t=M32(esi+0x295b650u,0);esp-=4;M32(esp,0)=t;}
fp_push((double)MF(ebp-0x4u,0));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x26d93c3)g_esp=esp;eax=f_26d9233(ecx,0);esp+=4;ecx=RG(ecx);
esp=esp+0xcu;
MD(ebp-0x14u,0)=ST(0);fp_pop();
fp_push((double)MF(ebp-0x4u,0));
{u32 t=M32(esi+0x295b65cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi+0x295b658u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x26d93e1)g_esp=esp;eax=f_26d9233(ecx,0);esp+=4;ecx=RG(ecx);
ST(0)=MD(ebp-0x14u,0)/ST(0);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=eax;
MF(ebp-0x10u,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp,8));
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
CP(0x26d93f8)g_esp=esp;eax=f_26cb5ac(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
fp_push((double)MF(ebp-0x4u,0));
esp=esp+0x14u;
{double t=ST(0);fp_push(t);}
{double t=ST(0);fp_push(t);}
fp_push(MD(ebp-0xcu,0));
ST(1)=ST(1)-ST(0);
ST(0)=ST(0)+ST(2);
esp-=4;M32(esp,0)=0x0u;
ST(1)=ST(1)*ST(0);fp_pop();
MF(ebp-0x8u,0)=(float)ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(0)=-ST(0);
ST(1)=ST(1)*ST(0);fp_pop();
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp-0x8u,0));
SG(eax);SG(ebx);CP(0x26d9421)g_esp=esp;eax=f_26cd420(ecx,0);esp+=4;ecx=RG(ecx);
MF(ebp-0x8u,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp-0x8u,0));
eax=(ebp-0x4u);
ST(0)=ST(0)*(double)MF(ebp-0x10u,0);
esp-=4;M32(esp,0)=ecx;
MF(ebp-0x10u,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp-0x10u,0));
MF(esp,0)=(float)ST(0);fp_pop();
esp-=4;M32(esp,0)=eax;
CP(0x26d943d)g_esp=esp;eax=f_26bcb1e(ecx,0);esp+=4;ecx=RG(ecx);
fp_push((double)MF(ebp-0x4u,0));
esp=esp+0xcu;
esi=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L26d9446:;
eax=M16(ebp,10);
{u32 a=eax,b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26d9459;}
L26d9451:;
fp_push((double)MF(0x39905bcu,0));
goto L26d945b;
L26d9459:;
fp_push(0.0);
L26d945b:;
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp-0x4u,0));
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
L26d9463:;
fp_push(1.0);
L26d9465:;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);return eax;
}
u32 f_26d94bf(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 zf=0;u32 pf=0;
goto L26d94bf;
L26d04fe:;
{u16 a=M16(esp,0),b=0x27fu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26d0509;}
L26d0506:;
fp_cw=M16(esp,0);
L26d0509:;
edx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26d050b:;
eax=(eax&0xffff0000u)|(u16)(M16(esp,0));
{u16 a=(u16)eax,b=0x27fu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26d0533;}
L26d0515:;
{u16 b=0x20u,a=(u16)eax;u16 r=a&b;eax=(eax&0xffff0000u)|(u16)(r);fr=r;}
if(((i16)fr==0)){goto L26d0530;}
L26d051b:;

eax=(eax&0xffff0000u)|fp_getsw();
{u16 b=0x20u,a=(u16)eax;u16 r=a&b;eax=(eax&0xffff0000u)|(u16)(r);fr=r;}
if(((i16)fr==0)){goto L26d0530;}
L26d0524:;
eax=0x8u;
SG(eax);CP(0x26d052e)g_esp=esp;eax=f_26d0417(ecx,edx);esp+=4;ecx=RG(ecx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26d0530:;
fp_cw=M16(esp,0);
L26d0533:;
edx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26d94bf:;
edx=(esp+4);
CP(0x26d94c8)g_esp=esp;eax=f_26d04a5(0,edx);esp+=4;ecx=RG(ecx);
esp-=4;M32(esp,0)=edx;

M16(esp,0)=fp_cw;
if(zf){goto L26d9518;}
L26d94cf:;
{u16 a=M16(esp,0),b=0x27fu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26d94dd;}
L26d94d7:;
fp_cw=M16(0x29531c8u,0);
L26d94dd:;
ST(0)=cos(ST(0));

eax=(eax&0xffff0000u)|fp_getsw();
pf=eax>>10&1;
if(pf){goto L26d9502;}
L26d94e5:;
{u32 a=M32(0x3ee0c78u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26d04fe;}
L26d94f2:;
edx=0x12u;
ecx=(0x295b720u);
goto L26d050b;
L26d9502:;
fp_push(fp_ld80((0x29531cau)));
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
L26d950a:;
ST(0)=remainder(ST(0),ST(1));fp_sw&=~0x4700;

eax=(eax&0xffff0000u)|fp_getsw();
pf=eax>>10&1;
if(pf){goto L26d950a;}
L26d9512:;
ST(1)=ST(0);fp_pop();
ST(0)=cos(ST(0));
goto L26d94e5;
L26d9518:;
{u32 a=eax,b=0xfffffu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d9550;}
L26d951f:;
{u32 a=M32(esp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26d9550;}
L26d9526:;
ST(0)=ST(0);fp_pop();
fp_push(fp_ld80((0x2953180u)));
eax=0x1u;
{u32 a=M32(0x3ee0c78u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26d04fe;}
L26d9540:;
edx=0x12u;
ecx=(0x295b720u);
SG(eax);CP(0x26d9550)g_esp=esp;eax=f_26d0417(ecx,edx);esp+=4;ecx=RG(ecx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L26d9550:;
edx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_26d970c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26d970c:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
fp_push((double)MF(ebp,8));
eax=(ebp-0x4u);
{double t=ST(0);fp_push(t);}
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(0)=-ST(0);
ST(0)=ST(0)*ST(1);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
fp_push(MD(0x295b7e0u,0));
ST(0)=ST(0)*ST(1);
ST(0)=MD(0x295b7f0u,0)-ST(0);
ST(0)=ST(0)*ST(1);
ST(0)=ST(0)+MD(0x295b818u,0);
ST(0)=ST(0)*ST(1);
ST(0)=ST(0)+MD(0x295b830u,0);
{double t=ST(1);fp_push(t);}
ST(0)=ST(0)*MD(0x295b828u,0);
ST(0)=ST(0)+MD(0x295b848u,0);
ST(2)=ST(2)*ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(0)=ST(0)+MD(0x295b838u,0);
ST(1)=ST(1)/ST(0);fp_pop();
MF(ebp-0x8u,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp-0x8u,0));
MF(esp,0)=(float)ST(0);fp_pop();
esp-=4;M32(esp,0)=eax;
CP(0x26d976e)g_esp=esp;eax=f_26bcb1e(ecx,0);esp+=4;ecx=RG(ecx);
fp_push((double)MF(ebp-0x4u,0));
esp=esp+0xcu;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_26d9776(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L26d9776:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
fp_push((double)MF(ebp,8));
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x26d9788)g_esp=esp;eax=f_26b37c9(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(u32)(i32)(i16)eax;
ecx=M32(esp,0);esp+=4;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L26d9890;}
L26d9793:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L26d9873;}
L26d979c:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L26d9890;}
L26d97a5:;
fp_push(0.0);
fp_push((double)MF(ebp,8));
fp_com(ST(0),ST(1));
eax=(eax&0xffff0000u)|fp_getsw();
ST(1)=ST(0);fp_pop();
{u8 a=(u8)(eax>>8),b=0x5u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L26d97be;}
L26d97b5:;
{double t=ST(0);fp_push(t);}
ST(0)=-ST(0);
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
goto L26d97c1;
L26d97be:;
MF(ebp-0x4u,0)=(float)ST(0);
L26d97c1:;
fp_push((double)MF(ebp-0x4u,0));
{double t=ST(0);fp_push(t);}
fp_push((double)MF(0x3ce9da4u,0));
fp_com(ST(0),ST(1));fp_pop();
eax=(eax&0xffff0000u)|fp_getsw();
{u8 a=(u8)(eax>>8),b=0x41u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26d982d;}
L26d97d5:;
ST(0)=ST(0);fp_pop();
ST(0)=ST(0);fp_pop();
{double t=ST(0);fp_push(t);}
ST(0)=ST(0)*ST(1);
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp-0x4u,0));
fp_push(MD(0x295b7e8u,0));
ST(0)=ST(0)*ST(1);
ST(0)=ST(0)+MD(0x295b800u,0);
ST(0)=ST(0)*ST(1);
ST(0)=ST(0)+MD(0x295b810u,0);
ST(0)=ST(0)*ST(1);
ST(0)=ST(0)+MD(0x295b840u,0);
{double t=ST(1);fp_push(t);}
ST(0)=ST(0)*MD(0x295b7f8u,0);
ST(0)=ST(0)+MD(0x295b808u,0);
ST(0)=ST(0)*ST(2);
ST(0)=ST(0)+MD(0x295b820u,0);
ST(2)=ST(2)*ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(0)=ST(0)+MD(0x3990480u,0);
ST(1)=ST(1)/ST(0);fp_pop();
ST(1)=ST(1)*ST(0);fp_pop();
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp-0x4u,0));
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L26d982d:;
fp_push((double)MF(0x3ce9da0u,0));
fp_com(ST(0),ST(1));fp_pop();fp_pop();
eax=(eax&0xffff0000u)|fp_getsw();
{u8 a=(u8)(eax>>8),b=0x41u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26d9854;}
L26d983c:;
ST(1)=ST(0);fp_pop();
esp-=4;M32(esp,0)=ecx;
MF(esp,0)=(float)ST(0);fp_pop();
CP(0x26d9847)g_esp=esp;eax=f_26d970c(ecx,0);esp+=4;
fp_push(1.0);
ST(1)=ST(0)-ST(1);fp_pop();
ecx=M32(esp,0);esp+=4;
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp,8));
goto L26d985b;
L26d9854:;
ST(0)=ST(0);fp_pop();
fp_push(1.0);
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
L26d985b:;
fp_push(0.0);
fp_com(ST(0),ST(1));fp_pop();fp_pop();
eax=(eax&0xffff0000u)|fp_getsw();
fp_push((double)MF(ebp-0x4u,0));
{u8 a=(u8)(eax>>8),b=0x41u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26d986b;}
L26d9869:;
ST(0)=-ST(0);
L26d986b:;
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp-0x4u,0));
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L26d9873:;
eax=M16(ebp,10);
{u32 a=eax,b=0x8000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26d9886;}
L26d987e:;
fp_push((double)MF(0x3990f4cu,0));
goto L26d9888;
L26d9886:;
fp_push(1.0);
L26d9888:;
MF(ebp-0x4u,0)=(float)ST(0);fp_pop();
fp_push((double)MF(ebp-0x4u,0));
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L26d9890:;
fp_push((double)MF(ebp,8));
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_26d9895(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L26d9895:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u32 a=M32(0x3ee01b8u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26d9908;}
L26d98a2:;
{u32 a=M32(ebp,8),b=0xc00002b4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26d98b4;}
L26d98ab:;
{u32 a=M32(ebp,8),b=0xc00002b5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26d9908;}
L26d98b4:;
M32(ebp-0x4u,0)=g_mxcsr;
eax=M32(ebp-0x4u,0);
eax=eax^0x3fu;
{u8 a=(u8)eax,b=0x81u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26d9901;}
L26d98c2:;
{u32 a=eax,b=0x204u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d98d0;}
L26d98c9:;
eax=0xc000008eu;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L26d98d0:;
{u32 a=eax,b=0x102u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26d9901;}
L26d98d7:;
{u32 a=eax,b=0x408u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d98e5;}
L26d98de:;
eax=0xc0000091u;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L26d98e5:;
{u32 a=eax,b=0x810u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d98f3;}
L26d98ec:;
eax=0xc0000093u;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L26d98f3:;
{u32 a=eax,b=0x1020u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d9908;}
L26d98fa:;
eax=0xc000008fu;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L26d9901:;
eax=0xc0000090u;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L26d9908:;
eax=M32(ebp,8);
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_26d9910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L26d9910:;
goto L26d9a70;
L26d9a70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0xc0u;
x5=x0;
x7=MV(0x4340c00u,0);
x0=MV(0x4340c40u,0);
x6=x7;
x6=S_orps(x6,x5);
x2=x0;
x2=S_mulps(x2,x6);
x3=x6;
x3=S_mulps(x3,x6);
x0=S_addps(x0,x2);
x4=MV(0x4340d00u,0);
x7=S_andps(x7,x5);
x4=S_cmpps(x4,x6,6);
x3=S_minps(x3,x0);
x1=S_rsqrtps(x1,x0);
eax=S_movmskps(x4);
x4=x0;
x2=x3;
MV(esp,0)=x7;
x4=S_cmpps(x4,MV(0x4340cc0u,0),1);
x2=S_cmpps(x2,x0,5);
x0=S_addps(x0,x0);
x4=S_andnps(x4,x1);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
x7=x4;
x7=S_mulps(x7,x4);
x4=S_mulps(x4,x0);
x0=S_mulps(x0,x7);
x1=MV(0x4340e00u,0);
x7=MV(0x4340e80u,0);
x7=S_mulps(x7,x3);
x0=S_subps(x0,MV(0x4340dc0u,0));
x1=S_mulps(x1,x0);
x7=S_addps(x7,MV(0x4340ec0u,0));
x0=S_mulps(x0,x4);
x1=S_addps(x1,MV(0x4340e40u,0));
x1=S_mulps(x1,x0);
x0=x3;
x0=S_mulps(x0,x3);
x4=S_subps(x4,x1);
x7=S_mulps(x7,x0);
x1=MV(0x4340f00u,0);
x4=S_andps(x4,x2);
x1=S_mulps(x1,x3);
x0=MV(0x4341040u,0);
x0=S_andps(x0,x2);
x1=S_addps(x1,MV(0x4340f40u,0));
x1=S_addps(x1,x7);
x7=x5;
x7=S_cmpps(x7,x3,1);
x1=S_mulps(x1,x3);
x0=S_andps(x0,x7);
x7=x2;
x7=S_andnps(x7,x6);
x1=S_addps(x1,MV(0x4340f80u,0));
x1=S_mulps(x1,x3);
x7=S_orps(x7,x4);
x7=S_xorps(x7,MV(esp,0));
x3=x2;
x1=S_mulps(x1,x7);
x3=S_andnps(x3,MV(0x4340fc0u,0));
x7=S_addps(x7,x1);
x0=S_addps(x0,x3);
x0=S_addps(x0,x7);
if(!((i32)fr==0)){goto L26d9b83;}
L26d9b7f:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);SG(esi);SG(edi);g_x0=x0;g_x1=x1;return eax;
L26d9b83:;
MV(esp,64)=x5;
MV(esp,128)=x0;
ecx=0;
M32(esp,4)=esi;
esi=ecx;
M32(esp,0)=edi;
edi=eax;
L26d9b9d:;
ecx=esi;
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d9bcc;}
L26d9bae:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26d9b9d;}
L26d9bb8:;
esi=M32(esp,4);
edi=M32(esp,0);
x0=MV(esp,128);
goto L26d9b7f;
L26d9bcc:;
edx=(esp+esi*4+128);
eax=(esp+esi*4+64);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x26d9bde)g_esp=esp;eax=f_26dd710(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
goto L26d9bae;
}
u32 f_26d9920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L26d9920:;
goto L26d9bf0;
L26d9bf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0xc0u;
x6=MV(0x4342500u,0);
x4=MV(0x4342540u,0);
x7=x6;
x7=S_andps(x7,x0);
x3=x4;
x3=S_mulps(x3,x7);
x5=x4;
x2=MV(0x4342600u,0);
x6=S_andnps(x6,x0);
x2=S_cmpps(x2,x7,1);
x5=S_subps(x5,x3);
eax=S_movmskps(x2);
x2=x7;
x1=x5;
x3=x7;
x2=S_cmpps(x2,x4,5);
x1=S_cmpps(x1,MV(0x43425c0u,0),1);
x4=S_rsqrtps(x4,x5);
x3=S_mulps(x3,x7);
x1=S_andnps(x1,x4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
MV(esp,0)=x0;
x0=x1;
x3=S_minps(x3,x5);
x0=S_mulps(x0,x1);
x5=S_addps(x5,x5);
x1=S_mulps(x1,x5);
x5=S_mulps(x5,x0);
x0=MV(0x4342700u,0);
x4=MV(0x4342800u,0);
x4=S_mulps(x4,x3);
x5=S_subps(x5,MV(0x43426c0u,0));
x0=S_mulps(x0,x5);
x4=S_addps(x4,MV(0x4342840u,0));
x5=S_mulps(x5,x1);
x0=S_addps(x0,MV(0x4342740u,0));
x0=S_mulps(x0,x5);
x5=MV(0x4342780u,0);
x0=S_subps(x0,x1);
x5=S_mulps(x5,x3);
x1=x3;
x0=S_andps(x0,x2);
x1=S_mulps(x1,x3);
x5=S_addps(x5,MV(0x43427c0u,0));
x5=S_mulps(x5,x1);
x1=x2;
x1=S_andnps(x1,x7);
x4=S_addps(x4,x5);
x4=S_mulps(x4,x3);
x1=S_orps(x1,x0);
x0=MV(0x43428c0u,0);
x0=S_andps(x0,x2);
x4=S_addps(x4,MV(0x4342880u,0));
x3=S_mulps(x3,x4);
x3=S_mulps(x3,x1);
x1=S_addps(x1,x3);
x0=S_addps(x0,x1);
x1=MV(esp,0);
x0=S_pxor(x0,x6);
if(!((i32)fr==0)){goto L26d9cf0;}
L26d9cec:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);SG(esi);SG(edi);g_x0=x0;g_x1=x1;g_x4=x4;g_x5=x5;g_x6=x6;return eax;
L26d9cf0:;
MV(esp,64)=x1;
MV(esp,128)=x0;
ecx=0;
M32(esp,4)=esi;
esi=ecx;
M32(esp,0)=edi;
edi=eax;
L26d9d0a:;
ecx=esi;
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d9d39;}
L26d9d1b:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26d9d0a;}
L26d9d25:;
esi=M32(esp,4);
edi=M32(esp,0);
x0=MV(esp,128);
goto L26d9cec;
L26d9d39:;
edx=(esp+esi*4+128);
eax=(esp+esi*4+64);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x26d9d4b)g_esp=esp;eax=f_26dded0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
goto L26d9d1b;
}
u32 f_26d9930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L26d9930:;
goto L26d9d60;
L26d9d60:;
eax=esp;
esp=esp-0x90u;
esp=esp&0xfffffff0u;
M32(esp,84)=eax;
x4=MV(0x433e010u,0);
x3=x4;
x3=S_andnps(x3,x0);
x4=S_andps(x4,x0);
x7=MV(0x433e030u,0);
x6=MV(0x433e040u,0);
x7=S_cmpps(x7,x4,1);
x5=x7;
x6=S_andps(x6,x7);
x7=S_andnps(x7,x4);
x6=S_orps(x6,x7);
x7=x5;
x4=S_andps(x4,x5);
x5=S_andnps(x5,MV(0x433e030u,0));
x4=S_orps(x4,x5);
x6=S_divps(x6,x4);
x1=MV(0x433e020u,0);
x7=S_andps(x7,x1);
x1=x6;
x1=S_mulps(x1,x6);
x2=x1;
x2=S_mulps(x2,x1);
x4=MV(0x433e0d0u,0);
x4=S_mulps(x4,x2);
x0=MV(0x433e0c0u,0);
x0=S_mulps(x0,x2);
x4=S_addps(x4,MV(0x433e0b0u,0));
x0=S_addps(x0,MV(0x433e0a0u,0));
x4=S_mulps(x4,x2);
x0=S_mulps(x0,x2);
x4=S_addps(x4,MV(0x433e090u,0));
x0=S_addps(x0,MV(0x433e080u,0));
x4=S_mulps(x4,x2);
x0=S_mulps(x0,x2);
x4=S_addps(x4,MV(0x433e070u,0));
x0=S_addps(x0,MV(0x433e060u,0));
x4=S_mulps(x4,x2);
x0=S_mulps(x0,x1);
x4=S_addps(x4,MV(0x433e050u,0));
x0=S_addps(x0,x4);
x0=S_mulps(x0,x6);
x0=S_addps(x0,x7);
x0=S_orps(x0,x3);
esp=M32(esp,84);
esp+=4;g_x0=x0;g_x5=x5;g_x6=x6;return eax;
}
u32 f_26d9940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;
L26d9940:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L26d9ea0;}
L26d994d:;
goto L26d9e30;
L26d9e30:;
eax=esp;
esp=esp-0x50u;
esp=esp&0xfffffff0u;
M32(esp,20)=eax;
x1=x0;
x2=S_cvttps2dq(x2,x0);
x1=S_psrad(x1,0x1full);
x3=x0;
x0=S_pand(x0,MV(0x433e100u,0));
x2=S_cvtdq2ps(x2,x2);
x5=x1;
x1=S_pslld(x1,0x1full);
x0=S_pcmpgtd(x0,MV(0x433e110u,0));
x2=S_por(x2,x1);
x4=x3;
x3=S_pand(x3,x0);
x0=S_pandn(x0,x2);
x0=S_por(x0,x3);
x4=S_pcmpeqd(x4,x0);
x4=S_pandn(x4,MV(0x433e120u,0));
x5=S_pandn(x5,x4);
x0=S_subps(x0,x5);
esp=M32(esp,20);
esp+=4;g_x0=x0;return eax;
L26d9ea0:;
x0=S_roundps(x0,x0,2);
esp+=4;g_x0=x0;return eax;
}
u32 f_26d9960(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L26d9960:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L26da7e0;}
L26d996d:;
goto L26d9ec0;
L26d9ec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp=esp-0x1f8u;
x3=MV(0x4345ec0u,0);
x5=MV(0x4345900u,0);
x7=x3;
x5=S_andps(x5,x0);
x4=MV(0x4345e40u,0);
x6=x5;
x1=MV(0x4345e80u,0);
x7=S_addps(x7,x5);
x6=S_cmpps(x6,MV(0x4345940u,0),6);
x4=S_mulps(x4,x7);
x3=S_cmpps(x3,x7,0);
eax=S_movmskps(x6);
x4=S_addps(x4,x1);
x2=x4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
x7=MV(0x4345ac0u,0);
x2=S_pslld(x2,0x1full);
x4=S_subps(x4,x1);
x1=x5;
x4=S_subps(x4,MV(0x4345f00u,0));
x7=S_mulps(x7,x4);
x1=S_subps(x1,x7);
x7=MV(0x4345b00u,0);
x7=S_mulps(x7,x4);
x1=S_subps(x1,x7);
x7=MV(0x4345b40u,0);
x7=S_mulps(x7,x4);
x1=S_subps(x1,x7);
x7=MV(0x4345b80u,0);
x7=S_mulps(x7,x4);
x1=S_subps(x1,x7);
x7=x3;
x4=x1;
x4=S_mulps(x4,x1);
x1=S_pxor(x1,x2);
x2=MV(0x4345d40u,0);
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x4345d00u,0));
x2=S_mulps(x2,x4);
x2=S_addps(x2,MV(0x4345cc0u,0));
x2=S_mulps(x2,x4);
x4=S_mulps(x4,x1);
x2=S_addps(x2,MV(0x4345c80u,0));
x2=S_mulps(x2,x4);
x4=MV(0x4345f40u,0);
x1=S_addps(x1,x2);
x7=S_andnps(x7,x1);
x4=S_andps(x4,x3);
x7=S_orps(x7,x4);
if(!((i32)fr==0)){goto L26da00c;}
L26d9fa7:;
edi=0;
L26d9fa9:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d9fc0;}
L26d9fb1:;
x0=x7;
esp=esp+0x1f8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L26d9fc0:;
MV(esp,0)=x0;
MV(esp,64)=x7;
if(((i32)fr==0)){goto L26d9fb1;}
L26d9fcf:;
esi=0;
L26d9fd1:;
ecx=esi;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d9ff6;}
L26d9fe2:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26d9fd1;}
L26d9fec:;
x7=MV(esp,64);
goto L26d9fb1;
L26d9ff6:;
eax=(esp+esi*4+64);
edx=(esp+esi*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(esi);CP(0x26da004)g_esp=esp;eax=f_26de610(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
goto L26d9fe2;
L26da00c:;
x2=MV(0x4345980u,0);
eax=0x7f800000u;
x5=S_andps(x5,x2);
x5=S_cmpps(x5,x2,0);
MV(esp,16)=x6;
x6=v_d(eax);
edi=S_movmskps(x5);
x5=S_pshufd(x5,x6,0);
x5=S_pand(x5,x0);
x5=S_psrld(x5,0x17ull);
x2=x5;
x2=S_pslld(x2,0x1ull);
x2=S_paddd(x2,x5);
x2=S_pslld(x2,0x2ull);
x4=S_pshufd(x4,x2,2);
x3=S_pshufd(x3,x2,3);
x1=S_pshufd(x1,x2,1);
esi=x4[0];
eax=x3[0];
edx=x2[0];
ecx=x1[0];
x2=v_d(M32(esi+0x4343d00u,0));
x6=v_d(M32(eax+0x4343d00u,0));
x1=v_d(M32(eax+0x4343d04u,0));
x2=S_punpckldq(x2,x6);
x6=v_d(M32(edx+0x4343d04u,0));
x5=v_d(M32(ecx+0x4343d04u,0));
x3=v_d(M32(esi+0x4343d04u,0));
x6=S_punpckldq(x6,x5);
x3=S_punpckldq(x3,x1);
MV(esp,32)=x7;
x4=v_d(M32(edx+0x4343d00u,0));
x7=v_d(M32(ecx+0x4343d00u,0));
x6=S_punpcklqdq(x6,x3);
x3=v_d(M32(edx+0x4343d08u,0));
edx=0x7fffffu;
x4=S_punpckldq(x4,x7);
x4=S_punpcklqdq(x4,x2);
x2=v_d(M32(ecx+0x4343d08u,0));
ecx=0x800000u;
x5=v_d(M32(esi+0x4343d08u,0));
esi=0xffffu;
x1=v_d(edx);
edx=0x3f800000u;
x7=v_d(M32(eax+0x4343d08u,0));
eax=0x80000000u;
x3=S_punpckldq(x3,x2);
x2=S_pshufd(x2,x1,0);
x5=S_punpckldq(x5,x7);
x2=S_pand(x2,x0);
MV(esp,0)=x0;
x0=v_d(ecx);
x3=S_punpcklqdq(x3,x5);
x5=v_d(esi);
x7=S_pshufd(x7,x0,0);
ecx=0x47400000u;
x1=S_pshufd(x1,x5,0);
x2=S_paddd(x2,x7);
x7=x4;
x5=x6;
x6=S_pand(x6,x1);
x7=S_psrld(x7,0x10ull);
MV(esp,64)=x7;
x7=x3;
x3=S_pand(x3,x1);
x0=x6;
MV(esp,144)=x3;
x3=x2;
x2=S_pand(x2,x1);
x4=S_pand(x4,x1);
x7=S_psrld(x7,0x10ull);
x0=S_psrlq(x0,0x20ull);
MV(esp,240)=x0;
x0=x2;
MV(esp,48)=x1;
x1=x4;
MV(esp,128)=x7;
x7=S_psrlq(x7,0x20ull);
MV(esp,256)=x7;
x0=S_psrlq(x0,0x20ull);
x7=x2;
x1=S_psrlq(x1,0x20ull);
MV(esp,80)=x4;
x3=S_psrld(x3,0x10ull);
MV(esp,208)=x1;
x5=S_psrld(x5,0x10ull);
x7=S_pmuludq(x7,x4);
x4=x0;
x4=S_pmuludq(x4,MV(esp,208));
x1=MV(0x433e200u,0);
x4=S_psllq(x4,0x20ull);
MV(esp,160)=x3;
x3=S_psrlq(x3,0x20ull);
x7=S_pand(x7,x1);
esi=0x28800000u;
MV(esp,192)=x3;
x3=x5;
x7=S_por(x7,x4);
x3=S_psrlq(x3,0x20ull);
MV(esp,288)=x7;
x4=x2;
x7=x0;
MV(esp,96)=x5;
MV(esp,224)=x3;
x4=S_pmuludq(x4,x5);
x5=x2;
x7=S_pmuludq(x7,x3);
x5=S_pmuludq(x5,x6);
x3=x0;
x5=S_pand(x5,x1);
x3=S_pmuludq(x3,MV(esp,240));
x4=S_pand(x4,x1);
x3=S_psllq(x3,0x20ull);
x7=S_psllq(x7,0x20ull);
x5=S_por(x5,x3);
x4=S_por(x4,x7);
x3=MV(esp,160);
MV(esp,112)=x6;
MV(esp,304)=x4;
x4=x3;
x6=MV(esp,144);
x7=MV(esp,192);
x4=S_pmuludq(x4,x6);
x6=S_psrlq(x6,0x20ull);
x6=S_pmuludq(x6,x7);
x4=S_pand(x4,x1);
x6=S_psllq(x6,0x20ull);
x4=S_por(x4,x6);
x4=S_psrld(x4,0x10ull);
MV(esp,336)=x4;
x6=MV(esp,128);
x4=MV(esp,256);
x3=S_pmuludq(x3,x6);
x7=S_pmuludq(x7,x4);
x6=S_pmuludq(x6,x2);
x4=S_pmuludq(x4,x0);
x6=S_pand(x6,x1);
x4=S_psllq(x4,0x20ull);
x3=S_pand(x3,x1);
x7=S_psllq(x7,0x20ull);
x6=S_por(x6,x4);
x3=S_por(x3,x7);
x6=S_psrld(x6,0x10ull);
MV(esp,320)=x5;
x3=S_paddd(x3,x6);
x5=S_pand(x5,MV(esp,48));
x5=S_paddd(x5,x3);
x3=MV(esp,336);
MV(esp,176)=x2;
x3=S_paddd(x3,x5);
x5=MV(esp,112);
x6=MV(esp,160);
x4=MV(esp,240);
x2=MV(esp,192);
x5=S_pmuludq(x5,x6);
x4=S_pmuludq(x4,x2);
x5=S_pand(x5,x1);
x4=S_psllq(x4,0x20ull);
x5=S_por(x5,x4);
x4=MV(esp,320);
MV(esp,272)=x0;
x4=S_psrld(x4,0x10ull);
x0=MV(esp,304);
x5=S_paddd(x5,x4);
x7=MV(esp,48);
x0=S_pand(x0,x7);
x4=MV(esp,224);
x0=S_paddd(x0,x5);
x5=MV(esp,96);
x5=S_pmuludq(x5,x6);
x4=S_pmuludq(x4,x2);
x6=S_pmuludq(x6,MV(esp,80));
x2=S_pmuludq(x2,MV(esp,208));
x5=S_pand(x5,x1);
x4=S_psllq(x4,0x20ull);
MV(esp,336)=x3;
x3=S_psrld(x3,0x10ull);
x5=S_por(x5,x4);
x3=S_paddd(x3,x0);
x4=MV(esp,304);
x6=S_pand(x6,x1);
x0=MV(esp,288);
x4=S_psrld(x4,0x10ull);
x0=S_pand(x0,x7);
x5=S_paddd(x5,x4);
x4=MV(esp,176);
x0=S_paddd(x0,x5);
x5=MV(esp,64);
x2=S_psllq(x2,0x20ull);
MV(esp,352)=x3;
x3=S_psrld(x3,0x10ull);
x4=S_pmuludq(x4,x5);
x3=S_paddd(x3,x0);
x0=MV(esp,272);
x5=S_psrlq(x5,0x20ull);
x0=S_pmuludq(x0,x5);
x4=S_pand(x4,x1);
x0=S_psllq(x0,0x20ull);
x6=S_por(x6,x2);
x2=MV(esp,288);
x4=S_por(x4,x0);
x2=S_psrld(x2,0x10ull);
x4=S_pand(x4,x7);
x6=S_paddd(x6,x2);
MV(esp,368)=x3;
x3=S_psrld(x3,0x10ull);
x4=S_paddd(x4,x6);
x6=MV(esp,368);
x3=S_paddd(x3,x4);
x2=MV(esp,352);
x3=S_pslld(x3,0x10ull);
x1=MV(esp,336);
x6=S_pand(x6,x7);
x2=S_pslld(x2,0x10ull);
x1=S_pand(x1,x7);
x7=v_d(eax);
x3=S_paddd(x3,x6);
x4=MV(esp,0);
x2=S_paddd(x2,x1);
x6=S_pshufd(x6,x7,0);
x1=v_d(edx);
x0=S_pshufd(x0,x1,0);
x6=S_pand(x6,x4);
x5=x3;
x0=S_pxor(x0,x6);
x5=S_psrld(x5,0x9ull);
x7=v_d(ecx);
x5=S_por(x5,x0);
eax=0x3ffffu;
x0=S_pshufd(x0,x7,0);
x1=x5;
edx=0x34000000u;
x7=v_d(esi);
ecx=0x1ffu;
esi=0x40c90fdbu;
x7=S_pshufd(x7,x7,0);
x1=S_addps(x1,x0);
MV(esp,384)=x1;
x7=S_pxor(x7,x6);
x1=S_subps(x1,x0);
x0=v_d(eax);
eax=0x40c91000u;
x5=S_subps(x5,x1);
x1=S_pshufd(x1,x0,0);
x0=v_d(edx);
x1=S_pand(x1,x2);
x2=S_psrld(x2,0x12ull);
x1=S_pslld(x1,0x5ull);
edx=0xb795777au;
x1=S_por(x1,x7);
x1=S_subps(x1,x7);
x7=S_pshufd(x7,x0,0);
x0=v_d(ecx);
x6=S_pxor(x6,x7);
x0=S_pshufd(x0,x0,0);
x7=x5;
x0=S_pand(x0,x3);
ecx=0xfffff000u;
x0=S_pslld(x0,0xeull);
x0=S_por(x0,x2);
x2=v_d(esi);
x0=S_por(x0,x6);
esi=0x7fffffffu;
x3=S_pshufd(x3,x2,0);
x2=v_d(edx);
x2=S_pshufd(x2,x2,0);
edx=0xffu;
x0=S_subps(x0,x6);
x6=v_d(ecx);
x6=S_pshufd(x6,x6,0);
x7=S_addps(x7,x0);
x6=S_andps(x6,x7);
x5=S_subps(x5,x7);
x7=S_subps(x7,x6);
x0=S_addps(x0,x5);
x5=v_d(eax);
eax=0x35800000u;
x5=S_pshufd(x5,x5,0);
x1=S_addps(x1,x0);
x0=x5;
x0=S_mulps(x0,x6);
x5=S_mulps(x5,x7);
x6=S_mulps(x6,x2);
x3=S_mulps(x3,x1);
x2=S_mulps(x2,x7);
x5=S_addps(x5,x6);
x3=S_addps(x3,x2);
x7=v_d(esi);
x2=v_d(eax);
x1=S_pshufd(x1,x2,0);
x5=S_addps(x5,x3);
x3=x5;
x2=x1;
x3=S_addps(x3,x0);
x0=S_subps(x0,x3);
x5=S_addps(x5,x0);
x0=S_pshufd(x0,x7,0);
x0=S_andps(x0,x4);
x2=S_cmpps(x2,x0,1);
x0=S_cmpps(x0,x1,2);
x0=S_andps(x0,x4);
x4=v_d(edx);
x3=S_andps(x3,x2);
x2=S_andps(x2,x5);
MV(esp,400)=x2;
x0=S_orps(x0,x3);
x2=S_pshufd(x2,x4,0);
x3=x0;
x5=MV(esp,384);
x5=S_pand(x5,x2);
x5=S_pslld(x5,0x4ull);
x7=S_pshufd(x7,x5,1);
x6=S_pshufd(x6,x5,2);
x1=S_pshufd(x1,x5,3);
ecx=x5[0];
esi=x7[0];
eax=x6[0];
edx=x1[0];
x7=v_d(M32(ecx+0x4344900u,0));
x4=v_d(M32(esi+0x4344900u,0));
x6=v_d(M32(eax+0x4344900u,0));
x2=v_d(M32(edx+0x4344900u,0));
x7=S_punpckldq(x7,x4);
x4=v_d(M32(edx+0x4344904u,0));
x6=S_punpckldq(x6,x2);
x5=v_d(M32(ecx+0x4344904u,0));
x1=v_d(M32(esi+0x4344904u,0));
x2=v_d(M32(eax+0x4344904u,0));
x5=S_punpckldq(x5,x1);
x2=S_punpckldq(x2,x4);
x4=v_d(M32(eax+0x4344908u,0));
x7=S_punpcklqdq(x7,x6);
x5=S_unpcklpd(x5,x2);
x2=v_d(M32(ecx+0x4344908u,0));
x6=v_d(M32(esi+0x4344908u,0));
x1=v_d(M32(edx+0x4344908u,0));
x2=S_punpckldq(x2,x6);
x4=S_punpckldq(x4,x1);
x2=S_punpcklqdq(x2,x4);
MV(esp,432)=x2;
x2=v_d(M32(ecx+0x434490cu,0));
x6=v_d(M32(esi+0x434490cu,0));
x4=v_d(M32(eax+0x434490cu,0));
x1=v_d(M32(edx+0x434490cu,0));
x2=S_punpckldq(x2,x6);
x6=x0;
x4=S_punpckldq(x4,x1);
x1=x0;
x2=S_punpcklqdq(x2,x4);
x4=x5;
x6=S_mulps(x6,x2);
x1=S_mulps(x1,x7);
x3=S_mulps(x3,x0);
x4=S_addps(x4,x6);
MV(esp,448)=x2;
x2=x4;
MV(esp,416)=x5;
x2=S_addps(x2,x1);
x5=S_subps(x5,x4);
x7=S_addps(x7,MV(esp,448));
x4=S_subps(x4,x2);
x6=S_addps(x6,x5);
x1=S_addps(x1,x4);
x5=MV(0x4345a00u,0);
x6=S_addps(x6,x1);
x5=S_mulps(x5,x3);
x1=MV(0x4345a80u,0);
x1=S_mulps(x1,x3);
x5=S_addps(x5,MV(0x43459c0u,0));
x5=S_mulps(x5,x3);
x1=S_addps(x1,MV(0x4345a40u,0));
x3=S_mulps(x3,x1);
x5=S_mulps(x5,x0);
x1=MV(esp,416);
x0=S_mulps(x0,x1);
x1=S_mulps(x1,x3);
x7=S_subps(x7,x0);
x0=MV(esp,400);
x0=S_mulps(x0,x7);
x5=S_mulps(x5,x7);
x4=MV(esp,432);
x6=S_addps(x6,x5);
x4=S_addps(x4,x0);
x3=MV(esp,16);
x4=S_addps(x4,x1);
x0=x3;
x4=S_addps(x4,x6);
x0=S_andnps(x0,MV(esp,32));
x2=S_addps(x2,x4);
x2=S_andps(x2,x3);
x7=x0;
x0=MV(esp,0);
x7=S_orps(x7,x2);
goto L26d9fa9;
L26da7e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x138u;
x2=x0;
x0=MV(0x4345ec0u,0);
x5=MV(0x4345900u,0);
x1=x0;
x5=S_andps(x5,x2);
x4=MV(0x4345e40u,0);
x6=x5;
x7=MV(0x4345e80u,0);
x1=S_addps(x1,x5);
x6=S_cmpps(x6,MV(0x4345940u,0),6);
x4=S_mulps(x4,x1);
x0=S_cmpps(x0,x1,0);
eax=S_movmskps(x6);
x4=S_addps(x4,x7);
x3=x4;
x1=x5;
x3=S_pslld(x3,0x1full);
x4=S_subps(x4,x7);
x7=MV(0x4345ac0u,0);
x4=S_subps(x4,MV(0x4345f00u,0));
x7=S_mulps(x7,x4);
x1=S_subps(x1,x7);
x7=MV(0x4345b00u,0);
x7=S_mulps(x7,x4);
x1=S_subps(x1,x7);
x7=MV(0x4345b40u,0);
x7=S_mulps(x7,x4);
x1=S_subps(x1,x7);
x7=MV(0x4345b80u,0);
x7=S_mulps(x7,x4);
x1=S_subps(x1,x7);
x4=x1;
x4=S_mulps(x4,x1);
x1=S_xorps(x1,x3);
x3=MV(0x4345d40u,0);
x3=S_mulps(x3,x4);
x3=S_addps(x3,MV(0x4345d00u,0));
x3=S_mulps(x3,x4);
x3=S_addps(x3,MV(0x4345cc0u,0));
x3=S_mulps(x3,x4);
x4=S_mulps(x4,x1);
x3=S_addps(x3,MV(0x4345c80u,0));
x3=S_mulps(x3,x4);
x1=S_addps(x1,x3);
x1=S_blendvps(x1,MV(0x4345f40u,0),x0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26da91c;}
L26da8bf:;
edi=0;
L26da8c1:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26da8d8;}
L26da8c9:;
x0=x1;
esp=esp+0x138u;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L26da8d8:;
MV(esp,0)=x2;
MV(esp,64)=x1;
if(((i32)fr==0)){goto L26da8c9;}
L26da8e7:;
ebx=0;
L26da8e9:;
{u32 n=ebx&31,a=edi;cf=a>>n&1;}
if(cf){goto L26da906;}
L26da8f2:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26da8e9;}
L26da8fc:;
x1=MV(esp,64);
goto L26da8c9;
L26da906:;
eax=(esp+ebx*4+64);
edx=(esp+ebx*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(esi);CP(0x26da914)g_esp=esp;eax=f_26de610(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
goto L26da8f2;
L26da91c:;
x7=MV(0x4345980u,0);
eax=0x7f800000u;
x5=S_andps(x5,x7);
x5=S_cmpps(x5,x7,0);
x0=v_d(eax);
edi=S_movmskps(x5);
x5=S_pshufd(x5,x0,0);
x5=S_pand(x5,x2);
x5=S_psrld(x5,0x17ull);
x4=x5;
x4=S_pslld(x4,0x1ull);
x4=S_paddd(x4,x5);
x4=S_pslld(x4,0x2ull);
edx=x4[0];
MV(esp,16)=x6;
MV(esp,32)=x1;
ebx=x4[2];
ecx=x4[1];
eax=x4[3];
x5=v_d(M32(edx+0x4343d00u,0));
x4=v_d(M32(edx+0x4343d04u,0));
x1=v_d(M32(ebx+0x4343d00u,0));
x6=v_d(M32(ebx+0x4343d04u,0));
x7=v_d(M32(ebx+0x4343d08u,0));
ebx=0xffffu;
x5[1]=M32(ecx+0x4343d00u,0);
x4[1]=M32(ecx+0x4343d04u,0);
x1[1]=M32(eax+0x4343d00u,0);
x6[1]=M32(eax+0x4343d04u,0);
x7[1]=M32(eax+0x4343d08u,0);
x3=v_d(M32(edx+0x4343d08u,0));
x3[1]=M32(ecx+0x4343d08u,0);
MV(esp,0)=x2;
x5=S_punpcklqdq(x5,x1);
x4=S_punpcklqdq(x4,x6);
x6=v_d(ebx);
MV(esp,48)=x5;
edx=0x7fffffu;
ecx=0x800000u;
x3=S_punpcklqdq(x3,x7);
eax=0x80000000u;
x7=S_pshufd(x7,x6,0);
ebx=0x28800000u;
x5=S_pand(x5,x7);
x0=v_d(edx);
edx=0x3f800000u;
x0=S_pshufd(x0,x0,0);
x0=S_pand(x0,x2);
x2=v_d(ecx);
x1=S_pshufd(x1,x2,0);
ecx=0x47400000u;
x0=S_paddd(x0,x1);
x1=x4;
x1=S_psrld(x1,0x10ull);
x2=x0;
x0=S_pand(x0,x7);
x2=S_psrld(x2,0x10ull);
MV(esp,80)=x1;
x1=x3;
x6=x0;
x1=S_psrld(x1,0x10ull);
x3=S_pand(x3,x7);
x4=S_pand(x4,x7);
x6=S_pmulld(x6,x5);
MV(esp,96)=x2;
MV(esp,112)=x6;
x6=x0;
x3=S_pmulld(x3,x2);
x2=S_pmulld(x2,x1);
x3=S_psrld(x3,0x10ull);
x1=S_pmulld(x1,x0);
x6=S_pmulld(x6,x4);
x1=S_psrld(x1,0x10ull);
MV(esp,128)=x6;
x6=S_pand(x6,x7);
x2=S_paddd(x2,x1);
MV(esp,64)=x5;
x5=x0;
x6=S_paddd(x6,x2);
x5=S_pmulld(x5,MV(esp,80));
x3=S_paddd(x3,x6);
x1=MV(esp,96);
x2=x5;
x6=MV(esp,128);
x2=S_pand(x2,x7);
x4=S_pmulld(x4,x1);
x6=S_psrld(x6,0x10ull);
x4=S_paddd(x4,x6);
x5=S_psrld(x5,0x10ull);
x6=MV(esp,80);
x2=S_paddd(x2,x4);
x4=MV(esp,112);
MV(esp,144)=x3;
x3=S_psrld(x3,0x10ull);
x6=S_pmulld(x6,x1);
x3=S_paddd(x3,x2);
x2=x4;
x6=S_paddd(x6,x5);
x5=MV(esp,48);
x2=S_pand(x2,x7);
MV(esp,160)=x3;
x3=S_psrld(x3,0x10ull);
x2=S_paddd(x2,x6);
x5=S_psrld(x5,0x10ull);
x0=S_pmulld(x0,x5);
x3=S_paddd(x3,x2);
x1=S_pmulld(x1,MV(esp,64));
x4=S_psrld(x4,0x10ull);
x6=x3;
x0=S_pand(x0,x7);
x1=S_paddd(x1,x4);
x6=S_psrld(x6,0x10ull);
x0=S_paddd(x0,x1);
x3=S_pand(x3,x7);
x2=MV(esp,160);
x6=S_paddd(x6,x0);
x4=MV(esp,144);
x6=S_pslld(x6,0x10ull);
x2=S_pslld(x2,0x10ull);
x4=S_pand(x4,x7);
x1=v_d(eax);
x6=S_paddd(x6,x3);
x7=MV(esp,0);
x2=S_paddd(x2,x4);
x4=S_pshufd(x4,x1,0);
x3=v_d(edx);
x0=S_pshufd(x0,x3,0);
x4=S_pand(x4,x7);
x1=x6;
x0=S_pxor(x0,x4);
x1=S_psrld(x1,0x9ull);
x5=v_d(ecx);
x1=S_por(x1,x0);
eax=0x3ffffu;
x0=S_pshufd(x0,x5,0);
x3=x1;
x5=v_d(ebx);
ecx=0x1ffu;
edx=0x34000000u;
ebx=0x40c90fdbu;
x3=S_addps(x3,x0);
MV(esp,176)=x3;
x3=S_subps(x3,x0);
x0=v_d(eax);
eax=0x40c91000u;
x0=S_pshufd(x0,x0,0);
x1=S_subps(x1,x3);
x3=S_pshufd(x3,x5,0);
x0=S_pand(x0,x2);
x3=S_pxor(x3,x4);
x0=S_pslld(x0,0x5ull);
x0=S_por(x0,x3);
x5=v_d(edx);
x5=S_pshufd(x5,x5,0);
x2=S_psrld(x2,0x12ull);
x4=S_pxor(x4,x5);
x5=x1;
edx=0xb795777au;
x0=S_subps(x0,x3);
x3=v_d(ecx);
ecx=0xfffff000u;
x3=S_pshufd(x3,x3,0);
x3=S_pand(x3,x6);
x6=v_d(eax);
x3=S_pslld(x3,0xeull);
eax=0x35800000u;
x3=S_por(x3,x2);
x2=v_d(edx);
x3=S_por(x3,x4);
edx=0xffu;
x3=S_subps(x3,x4);
x4=v_d(ebx);
ebx=0x7fffffffu;
x5=S_addps(x5,x3);
x1=S_subps(x1,x5);
x3=S_addps(x3,x1);
x1=S_pshufd(x1,x6,0);
x6=S_pshufd(x6,x2,0);
x0=S_addps(x0,x3);
x3=S_pshufd(x3,x4,0);
x4=v_d(ecx);
x2=S_pshufd(x2,x4,0);
x2=S_andps(x2,x5);
x4=x2;
x5=S_subps(x5,x2);
x4=S_mulps(x4,x1);
x2=S_mulps(x2,x6);
x1=S_mulps(x1,x5);
x3=S_mulps(x3,x0);
x6=S_mulps(x6,x5);
x1=S_addps(x1,x2);
x3=S_addps(x3,x6);
x6=v_d(ebx);
x0=v_d(eax);
x1=S_addps(x1,x3);
x3=S_pshufd(x3,x6,0);
x5=x1;
x3=S_andps(x3,x7);
x5=S_addps(x5,x4);
x4=S_subps(x4,x5);
x1=S_addps(x1,x4);
x4=S_pshufd(x4,x0,0);
x6=x4;
x6=S_cmpps(x6,x3,1);
x3=S_cmpps(x3,x4,2);
x3=S_andps(x3,x7);
x7=v_d(edx);
x4=S_pshufd(x4,x7,0);
x5=S_andps(x5,x6);
x6=S_andps(x6,x1);
x3=S_orps(x3,x5);
x1=MV(esp,176);
x5=x3;
x1=S_pand(x1,x4);
x1=S_pslld(x1,0x4ull);
ecx=x1[0];
MV(esp,192)=x6;
x5=S_mulps(x5,x3);
eax=x1[2];
ebx=x1[1];
edx=x1[3];
x4=v_d(M32(ecx+0x4344900u,0));
x7=v_d(M32(ecx+0x4344904u,0));
x6=v_d(M32(eax+0x4344900u,0));
x2=v_d(M32(eax+0x4344904u,0));
x4[1]=M32(ebx+0x4344900u,0);
x7[1]=M32(ebx+0x4344904u,0);
x6[1]=M32(edx+0x4344900u,0);
x2[1]=M32(edx+0x4344904u,0);
x1=v_d(M32(ecx+0x4344908u,0));
x0=v_d(M32(eax+0x4344908u,0));
x1[1]=M32(ebx+0x4344908u,0);
x0[1]=M32(edx+0x4344908u,0);
x4=S_punpcklqdq(x4,x6);
x7=S_unpcklpd(x7,x2);
x2=v_d(M32(ecx+0x434490cu,0));
x6=v_d(M32(eax+0x434490cu,0));
MV(esp,208)=x7;
x2[1]=M32(ebx+0x434490cu,0);
x6[1]=M32(edx+0x434490cu,0);
x1=S_punpcklqdq(x1,x0);
x0=x7;
MV(esp,224)=x1;
x1=x3;
x1=S_mulps(x1,x4);
x2=S_punpcklqdq(x2,x6);
x6=x3;
x6=S_mulps(x6,x2);
MV(esp,240)=x2;
x0=S_addps(x0,x6);
x4=S_addps(x4,MV(esp,240));
x7=S_subps(x7,x0);
x2=x0;
x6=S_addps(x6,x7);
x2=S_addps(x2,x1);
x7=MV(esp,208);
x0=S_subps(x0,x2);
x1=S_addps(x1,x0);
x0=MV(0x4345a80u,0);
x0=S_mulps(x0,x5);
x6=S_addps(x6,x1);
x0=S_addps(x0,MV(0x4345a40u,0));
x1=MV(0x4345a00u,0);
x1=S_mulps(x1,x5);
x1=S_addps(x1,MV(0x43459c0u,0));
x1=S_mulps(x1,x5);
x5=S_mulps(x5,x0);
x1=S_mulps(x1,x3);
x3=S_mulps(x3,x7);
x7=S_mulps(x7,x5);
x4=S_subps(x4,x3);
x3=MV(esp,192);
x3=S_mulps(x3,x4);
x1=S_mulps(x1,x4);
x0=MV(esp,224);
x6=S_addps(x6,x1);
x0=S_addps(x0,x3);
x1=MV(esp,32);
x0=S_addps(x0,x7);
x0=S_addps(x0,x6);
x2=S_addps(x2,x0);
x0=MV(esp,16);
x1=S_blendvps(x1,x2,x0);
x2=MV(esp,0);
goto L26da8c1;
}
u32 f_26d9980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L26d9980:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L26db1b0;}
L26d998d:;
goto L26db000;
L26db000:;
eax=esp;
esp=esp-0x90u;
esp=esp&0xfffffff0u;
M32(esp,84)=eax;
x1=x0;
M32(esp,52)=ecx;
M32(esp,48)=ebx;
x2=MV(0x433e310u,0);
M32(esp,60)=esi;
M32(esp,56)=edi;
x2=S_mulpd(x2,x1);
x3=MV(0x433e300u,0);
x4=MV(0x433e320u,0);
x2=S_addpd(x2,x3);
x5=MV(0x433e330u,0);
x6=x2;
MV(esp,0)=x1;
x2=S_subpd(x2,x3);
eax=(esp+4);
x0=x6;
x4=S_mulpd(x4,x2);
MV(esp,16)=x6;
x6=S_psllq(x6,0x4ull);
x5=S_mulpd(x5,x2);
x1=S_subpd(x1,x4);
x0=S_paddd(x0,MV(0x433e380u,0));
esi=x6[0];
x1=S_subpd(x1,x5);
esi=esi&0x3f0u;
x0=S_psllq(x0,0x2eull);
x6=S_unpckhpd(x6,x6);
x7=MV(esi+0x433e440u,0);
x4=x1;
ecx=M32(eax,0);
edi=x6[0];
x2=MV(0x433e340u,0);
edi=edi&0x3f0u;
x0=S_pand(x0,MV(0x433e390u,0));
x2=S_mulpd(x2,x1);
x6=MV(edi+0x433e440u,0);
x1=S_mulpd(x1,x1);
ebx=M32(eax,8);
x5=x7;
x2=S_addpd(x2,MV(0x433e350u,0));
x5=S_shufpd(x5,x6,0);
x2=S_mulpd(x2,x4);
ecx=ecx&0x7fffffffu;
x2=S_addpd(x2,MV(0x433e360u,0));
x7=S_shufpd(x7,x6,3);
ebx=ebx&0x7fffffffu;
x2=S_mulpd(x2,x4);
x3=x5;
x2=S_addpd(x2,MV(0x433e370u,0));
ecx=ecx-0x4086232bu;
x5=S_addpd(x5,x7);
x2=S_mulpd(x2,x1);
ebx=ebx-0x4086232bu;
x4=S_addpd(x4,x2);
edi=ecx;
x4=S_mulpd(x4,x5);
ecx=ecx&ebx;
x4=S_addpd(x4,x7);
eax=(esp);
x4=S_addpd(x4,x3);
{u32 a=ecx,b=0x80000000u;u32 r=a&b;(void)r;fr=r;}
x0=S_mulpd(x0,x4);
if(((i32)fr==0)){goto L26db160;}
L26db14a:;
ebx=M32(esp,48);
ecx=M32(esp,52);
edi=M32(esp,56);
esi=M32(esp,60);
goto L26db19e;
L26db160:;
x6=x0;
x1=MV(esp,16);
x2=x4;
SG(eax);g_x1=x1;g_x2=x2;g_x6=x6;g_x7=x7;CP(0x26db173)g_esp=esp;f_26daea0(0,0);esp+=4;x2=g_x2;x3=g_x3;x5=g_x5;x7=g_x7;
x0=x2;
eax=eax+0x8u;
x1=MV(esp,16);
x2=x4;
SG(eax);g_x1=x1;g_x2=x2;g_x6=x6;g_x7=x7;CP(0x26db189)g_esp=esp;f_26daea0(0,0);esp+=4;x2=g_x2;x3=g_x3;x5=g_x5;x7=g_x7;
x0=S_shufpd(x0,x2,2);
ebx=M32(esp,48);
ecx=M32(esp,52);
edi=M32(esp,56);
esi=M32(esp,60);
L26db19e:;
esp=M32(esp,84);
esp+=4;SG(ecx);SG(edx);SG(ebx);SG(esi);SG(edi);g_x0=x0;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26db1b0:;
x3=MV(0x433e900u,0);
x2=MV(0x433e910u,0);
x3=S_mulpd(x3,x0);
x4=MV(0x433e920u,0);
x1=MV(0x433e930u,0);
x2=S_addpd(x2,x3);
ecx=((v8u16)x0)[3];
x5=x0;
x3=S_roundpd(x3,x3,0);
eax=x2[0];
ecx=ecx&0x7fffu;
x4=S_mulpd(x4,x3);
edx=((v8u16)x2)[4];
{u32 a=ecx,b=0x4086u;u32 r=a-b;(void)r;fa=a;fb=b;}
x3=S_mulpd(x3,MV(0x433e940u,0));
x1=S_paddd(x1,x2);
ecx=((v8u16)x0)[7];
x0=S_subpd(x0,x4);
if(((i32)fa>=(i32)fb)){goto L26db2b0;}
L26db21b:;
ecx=ecx&0x7fffu;
eax=eax&0x3fu;
edx=edx&0x3fu;
x0=S_subpd(x0,x3);
x6=MV(0x433e950u,0);
x3=MV(0x433e960u,0);
x1=S_psrlq(x1,0x6ull);
x4=v_q(M64(eax*8+0x433ea30u,0));
x7=x0;
x0=S_mulpd(x0,x0);
x1=S_psllq(x1,0x34ull);
{u32 a=ecx,b=0x4086u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L26db2f0;}
L26db262:;
x4=v_sethi(x4,M64(edx*8+0x433ea30u,0));
x6=S_mulpd(x6,x0);
x3=S_mulpd(x3,x0);
x6=S_addpd(x6,MV(0x433e970u,0));
x3=S_addpd(x3,MV(0x433e980u,0));
x6=S_mulpd(x6,x0);
x0=S_mulpd(x0,x3);
x6=S_mulpd(x6,x7);
x0=S_addpd(x0,x7);
x6=S_addpd(x6,MV(0x433e990u,0));
x1=S_por(x1,x4);
x0=S_addpd(x0,x6);
x0=S_mulpd(x0,x1);
L26db2a7:;
esp+=4;SG(ecx);SG(edx);SG(ebx);SG(esi);SG(edi);g_x0=x0;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L26db2b0:;
eax=eax&0x3fu;
edx=edx&0x3fu;
x0=S_subpd(x0,x3);
x6=MV(0x433e950u,0);
x3=MV(0x433e960u,0);
x1=S_psrlq(x1,0x6ull);
x4=v_q(M64(eax*8+0x433ea30u,0));
x7=x0;
x0=S_mulpd(x0,x0);
x1=S_psllq(x1,0x34ull);
esp=(esp);
esp=(esp);
L26db2f0:;
x4=v_sethi(x4,M64(edx*8+0x433ea30u,0));
x6=S_mulpd(x6,x0);
x3=S_mulpd(x3,x0);
x6=S_addpd(x6,MV(0x433e970u,0));
x3=S_addpd(x3,MV(0x433e980u,0));
x6=S_mulpd(x6,x0);
x0=S_mulpd(x0,x3);
x6=S_mulpd(x6,x7);
x0=S_addpd(x0,x7);
x6=S_addpd(x6,MV(0x433e990u,0));
x1=S_por(x1,x4);
x0=S_addpd(x0,x6);
x1=S_mulpd(x1,x0);
x3=MV(0x433e9c0u,0);
x3=S_pand(x3,x5);
x3=S_cmppd(x3,MV(0x433e9a0u,0),1);
x1=S_pand(x1,x3);
x6=MV(0x433e9c0u,0);
x6=S_pand(x6,x5);
x6=S_cmppd(x6,MV(0x433e9b0u,0),1);
x3=S_pandn(x3,x6);
x0=S_pand(x0,x3);
x2=S_pand(x2,x3);
x4=S_pand(x4,x3);
eax=((v8u16)x5)[3];
edx=((v8u16)x5)[7];
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
x2=S_paddd(x2,MV(0x433e930u,0));
x2=S_psrlq(x2,0x6ull);
x7=v_q(M64(eax*8+0x433e9e0u,0));
x7=v_sethi(x7,M64(edx*8+0x433e9e0u,0));
x2=S_paddd(x2,x7);
x2=S_psllq(x2,0x34ull);
x2=S_por(x2,x4);
x0=S_mulpd(x0,x2);
x7=v_q(M64(eax*8+0x433e9f0u,0));
x7=v_sethi(x7,M64(edx*8+0x433e9f0u,0));
x0=S_mulpd(x0,x7);
x0=S_por(x0,x1);
x7=MV(0x433e9c0u,0);
x7=S_pand(x7,x5);
x7=S_cmppd(x7,MV(0x433ea00u,0),1);
x6=S_pandn(x6,x7);
x1=v_q(M64(eax*8+0x433ea10u,0));
x1=v_sethi(x1,M64(edx*8+0x433ea10u,0));
x1=S_pand(x1,x6);
x6=MV(0x433e9c0u,0);
x6=S_pand(x6,x5);
x6=S_cmppd(x6,MV(0x433ea00u,0),0);
x7=v_q(M64(eax*8+0x433ea20u,0));
x7=v_sethi(x7,M64(edx*8+0x433ea20u,0));
x6=S_pand(x6,x7);
x1=S_por(x1,x6);
x6=MV(0x433e990u,0);
x6=S_cmppd(x6,x5,3);
x5=S_pand(x5,x6);
x1=S_por(x1,x5);
x1=S_mulpd(x1,x1);
x0=S_por(x0,x1);
goto L26db2a7;
}
u32 f_26d99a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 zf=0;
L26d99a0:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L26db680;}
L26d99ad:;
goto L26db450;
L26db450:;
eax=esp;
esp=esp-0x90u;
esp=esp&0xfffffff0u;
M32(esp,84)=eax;
x7=MV(0x433ed00u,0);
M32(esp,52)=ecx;
x1=MV(0x433ed10u,0);
M32(esp,48)=ebx;
x7=S_andps(x7,x0);
x2=MV(0x433ed20u,0);
x1=S_mulps(x1,x0);
x3=MV(0x433ed30u,0);
x1=S_addps(x1,x2);
x2=S_subps(x2,x1);
x7=S_pcmpgtd(x7,MV(0x433ed40u,0));
x3=S_mulps(x3,x2);
eax=x1[0];
x2=S_mulps(x2,MV(0x433ed50u,0));
MV(esp,32)=x0;
x5=x1;
x6=x1;
x1=S_psrlq(x1,0x1dull);
x0=S_addps(x0,x3);
x5=S_paddd(x5,MV(0x433ed60u,0));
ebx=x1[0];
x0=S_addps(x0,x2);
x1=S_pshufd(x1,x6,238);
eax=eax&0x3fu;
x6=MV(0x433ed80u,0);
x6=S_mulps(x6,x0);
ecx=x1[0];
ebx=ebx&0x1f8u;
ecx=ecx&0x3fu;
x3=v_q(M64(eax*8+0x433edf0u,0));
x1=S_psrlq(x1,0x1dull);
x4=v_q(M64(ebx+0x433edf0u,0));

x6=S_addps(x6,MV(0x433ed70u,0));
eax=x1[0];
x2=v_q(M64(ecx*8+0x433edf0u,0));
eax=eax&0x1f8u;
x3=S_unpcklps(x3,x4);
x1=v_q(M64(eax+0x433edf0u,0));
x5=S_pslld(x5,0x11ull);
x6=S_mulps(x6,x0);
x4=x3;
x5=S_pand(x5,MV(0x433ed90u,0));
x2=S_unpcklps(x2,x1);
x6=S_mulps(x6,x0);
ebx=M32(esp,48);
x6=S_addps(x6,x0);
x3=S_shufps(x3,x2,68);
ecx=M32(esp,52);
x4=S_shufps(x4,x2,238);
x0=x3;
x3=S_addps(x3,x4);
x6=S_mulps(x6,x3);
eax=S_movmskps(x7);
x6=S_addps(x6,x4);
{u32 a=eax,b=0xfu;u32 r=a&b;(void)r;fr=r;}
x0=S_addps(x0,x6);
if(!((i32)fr==0)){goto L26db574;}
L26db56c:;
x0=S_mulps(x0,x5);
goto L26db67a;
L26db574:;
MV(esp,16)=x0;
x1=MV(esp,32);
x2=(V){0,0,0,0};
x0=S_mulps(x0,x5);
x2=S_cmpps(x2,x1,3);
ecx=0x0u;
ebx=S_movmskps(x2);
{u32 b=ebx,a=eax;u32 r=a^b;eax=r;fr=r;}
if(((i32)fr==0)){goto L26db672;}
L26db598:;
x2=MV(0x433edd0u,0);
x3=x0;
x2=S_cmpps(x2,x1,2);
x0=MV(0x433ed90u,0);
x0=S_andps(x0,x2);
ebx=S_movmskps(x2);
x2=S_andnps(x2,x3);
{u32 b=ebx,a=eax;u32 r=a^b;eax=r;fr=r;}
x0=S_orps(x0,x2);
if(((i32)fr==0)){goto L26db672;}
L26db5c1:;
x3=x0;
x0=x1;
x0=S_cmpps(x0,MV(0x433ede0u,0),2);
ebx=S_movmskps(x0);
x0=S_andnps(x0,x3);
{u32 b=ebx,a=eax;u32 r=a^b;eax=r;fr=r;}
if(((i32)fr==0)){goto L26db672;}
L26db5dd:;
ebx=S_movmskps(x1);
MV(esp,0)=x0;
L26db5e4:;
{u32 a=eax,b=0x1u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26db661;}
L26db5ef:;
{u32 a=ebx,b=0x1u;u32 r=a&b;(void)r;fr=r;}
x0=v_d(M32(esp+ecx*4,32));
x0=S_mulps(x0,MV(0x433ed10u,0));
x0=S_addps(x0,MV(0x433ed20u,0));
if(!((i32)fr==0)){goto L26db627;}
L26db60f:;
x0=S_paddd(x0,MV(0x433eda0u,0));
x5=MV(0x433edb0u,0);
x6=(V){0,0,0,0};
goto L26db641;
L26db627:;
x0=S_paddd(x0,MV(0x433ed60u,0));
x5=MV(0x433edc0u,0);
x0=S_paddd(x0,MV(0x433ed60u,0));
x6=x5;
L26db641:;
x0=S_pslld(x0,0x11ull);
x0=S_pand(x0,MV(0x433ed90u,0));
x0=S_psubd(x0,x6);
x0=S_mulss(x0,v_d(M32(esp+ecx*4,16)));
x0=S_mulss(x0,x5);
M32(esp+ecx*4,0)=x0[0];
L26db661:;
{u32 n=1;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ecx=ecx+0x1u;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;zf=((i32)r==0);}
if(!zf){goto L26db5e4;}
L26db66e:;
x0=MV(esp,0);
L26db672:;
ebx=M32(esp,48);
ecx=M32(esp,52);
L26db67a:;
esp=M32(esp,84);
esp+=4;SG(ecx);SG(edx);SG(ebx);g_x0=x0;g_x1=x1;g_x3=x3;g_x4=x4;g_x6=x6;return eax;
L26db680:;
x3=MV(0x433f010u,0);
x3=S_mulps(x3,x0);
x4=MV(0x433f030u,0);
x1=MV(0x433f060u,0);
x2=S_cvtps2dq(x2,x3);
x7=MV(0x433f000u,0);
x5=x0;
x7=S_pand(x7,x0);
x3=S_roundps(x3,x3,0);
eax=x2[0];
x4=S_mulps(x4,x3);
edx=((v8u16)x2)[2];
x3=S_mulps(x3,MV(0x433f050u,0));
eax=eax&0x3fu;
edx=edx&0x3fu;
x1=S_paddd(x1,x2);
x0=S_subps(x0,x4);
x7=S_pcmpgtd(x7,MV(0x433f0d0u,0));
x4=v_q(M64(eax*8+0x433f0f0u,0));
eax=((v8u16)x2)[4];
x4=v_sethi(x4,M64(edx*8+0x433f0f0u,0));
edx=((v8u16)x2)[6];
ecx=S_movmskps(x7);
x0=S_subps(x0,x3);
eax=eax&0x3fu;
edx=edx&0x3fu;
{u32 b=ecx,a=ecx;u32 r=a&b;ecx=r;fr=r;}
x1=S_psrld(x1,0x6ull);
if(!((i32)fr==0)){goto L26db750;}
L26db70c:;
x2=v_q(M64(eax*8+0x433f0f0u,0));
x2=v_sethi(x2,M64(edx*8+0x433f0f0u,0));
x3=x0;
x0=S_addps(x0,x0);
x3=S_mulps(x3,x3);
x0=S_addps(x0,MV(0x433f0c0u,0));
x4=S_shufps(x4,x2,136);
x1=S_pslld(x1,0x17ull);
x0=S_addps(x0,x3);
x1=S_por(x1,x4);
x0=S_mulps(x0,x1);
L26db740:;
esp+=4;SG(ecx);SG(edx);SG(ebx);g_x0=x0;g_x1=x1;g_x3=x3;g_x4=x4;g_x6=x6;return eax;
L26db750:;
x6=v_q(M64(eax*8+0x433f0f0u,0));
x6=v_sethi(x6,M64(edx*8+0x433f0f0u,0));
x7=x0;
x0=S_addps(x0,x0);
x7=S_mulps(x7,x7);
x0=S_addps(x0,MV(0x433f0c0u,0));
x4=S_shufps(x4,x6,136);
x1=S_pslld(x1,0x17ull);
x0=S_addps(x0,x7);
x1=S_por(x1,x4);
x1=S_mulps(x1,x0);
x3=MV(0x433f000u,0);
x3=S_pand(x3,x5);
x3=S_cmpps(x3,MV(0x433f0d0u,0),1);
x1=S_pand(x1,x3);
x6=MV(0x433f000u,0);
x6=S_pand(x6,x5);
x6=S_cmpps(x6,MV(0x433f0b0u,0),1);
x3=S_pandn(x3,x6);
x0=S_pand(x0,x3);
x2=S_pand(x2,x3);
x4=S_pand(x4,x3);
x2=S_paddd(x2,MV(0x433f060u,0));
x2=S_psrld(x2,0x6ull);
eax=((v8u16)x5)[1];
edx=((v8u16)x5)[3];
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
x7=v_q(M64(eax*8+0x433f020u,0));
x7=v_sethi(x7,M64(edx*8+0x433f020u,0));
eax=((v8u16)x5)[5];
edx=((v8u16)x5)[7];
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
x3=v_q(M64(eax*8+0x433f020u,0));
x3=v_sethi(x3,M64(edx*8+0x433f020u,0));
x7=S_shufps(x7,x3,136);
x2=S_paddd(x2,x7);
x2=S_pslld(x2,0x17ull);
x2=S_por(x2,x4);
x0=S_mulps(x0,x2);
eax=((v8u16)x5)[1];
edx=((v8u16)x5)[3];
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
x7=v_q(M64(eax*8+0x433f040u,0));
x7=v_sethi(x7,M64(edx*8+0x433f040u,0));
eax=((v8u16)x5)[5];
edx=((v8u16)x5)[7];
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
x3=v_q(M64(eax*8+0x433f040u,0));
x3=v_sethi(x3,M64(edx*8+0x433f040u,0));
x7=S_shufps(x7,x3,136);
x0=S_mulps(x0,x7);
x0=S_por(x0,x1);
x7=MV(0x433f000u,0);
x7=S_pand(x7,x5);
x7=S_cmpps(x7,MV(0x433f0a0u,0),1);
x6=S_pandn(x6,x7);
eax=((v8u16)x5)[1];
edx=((v8u16)x5)[3];
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
x1=v_q(M64(eax*8+0x433f070u,0));
x1=v_sethi(x1,M64(edx*8+0x433f070u,0));
eax=((v8u16)x5)[5];
edx=((v8u16)x5)[7];
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
x3=v_q(M64(eax*8+0x433f070u,0));
x3=v_sethi(x3,M64(edx*8+0x433f070u,0));
x1=S_shufps(x1,x3,136);
x1=S_pand(x1,x6);
x6=MV(0x433f000u,0);
x6=S_pand(x6,x5);
x6=S_cmpps(x6,MV(0x433f0a0u,0),0);
eax=((v8u16)x5)[1];
edx=((v8u16)x5)[3];
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
x7=v_q(M64(eax*8+0x433f080u,0));
x7=v_sethi(x7,M64(edx*8+0x433f080u,0));
eax=((v8u16)x5)[5];
edx=((v8u16)x5)[7];
{u32 n=15;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 n=15;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
x3=v_q(M64(eax*8+0x433f080u,0));
x3=v_sethi(x3,M64(edx*8+0x433f080u,0));
x7=S_shufps(x7,x3,136);
x6=S_pand(x6,x7);
x1=S_por(x1,x6);
x6=MV(0x433f090u,0);
x6=S_cmpps(x6,x5,3);
x5=S_pand(x5,x6);
x1=S_por(x1,x5);
x1=S_mulps(x1,x1);
x0=S_por(x0,x1);
goto L26db740;
}
u32 f_26d99c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;
L26d99c0:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L26db9a0;}
L26d99cd:;
goto L26db950;
L26db950:;
x4=x0;
x1=MV(0x433f300u,0);
x2=MV(0x433f310u,0);
x3=x1;
x1=S_andnps(x1,x0);
x5=x2;
x5=S_cmpps(x5,x1,1);
x1=S_addps(x1,x2);
x3=S_andps(x3,x0);
x6=x5;
x0=S_andps(x0,x5);
x1=S_subps(x1,x2);
x1=S_orps(x1,x3);
x4=S_cmpps(x4,x1,1);
x4=S_andps(x4,MV(0x433f320u,0));
x1=S_subps(x1,x4);
x6=S_andnps(x6,x1);
x0=S_orps(x0,x6);
esp+=4;g_x0=x0;return eax;
L26db9a0:;
x0=S_roundps(x0,x0,1);
esp+=4;g_x0=x0;return eax;
}
u32 f_26d99e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L26d99e0:;
goto L26db9b0;
L26db9b0:;
eax=esp;
esp=esp-0x70u;
esp=esp&0xfffffff0u;
M32(esp,52)=eax;
M32(esp,0)=ebx;
M32(esp,4)=ecx;
x7=x0;
x6=x0;
x7=S_psrlq(x7,0x20ull);
eax=x7[0];
ecx=eax;
x7=S_shufps(x7,x7,2);
edx=x7[0];
ebx=edx;
{u32 n=9;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x7f0u;
eax=eax+0x10u;
eax=eax&0xfe0u;
{u32 n=9;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x7f0u;
edx=edx+0x10u;
edx=edx&0xfe0u;
x1=x0;
x0=S_pand(x0,MV(0x433f400u,0));
x0=S_por(x0,MV(0x433f430u,0));
x2=MV(0x433f4a0u,0);
x3=MV(0x433f420u,0);
x1=S_pshufd(x1,x1,13);
x1=S_psrld(x1,0x14ull);
x1=S_psubd(x1,MV(0x433f4d0u,0));
x1=S_cvtdq2pd(x1,x1);
x3=S_andpd(x3,x0);
x0=S_subpd(x0,x3);
x2=S_mulpd(x2,x1);
x1=S_mulpd(x1,MV(0x433f4b0u,0));
x4=v_q(M64(eax+0x433f4e0u,0));
x4=v_sethi(x4,M64(edx+0x433f4e0u,0));
ecx=ecx-0x100000u;
{u32 a=ecx,b=0x7fe00000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26dbb45;}
L26dba72:;
ebx=ebx-0x100000u;
{u32 a=ebx,b=0x7fe00000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26dbb45;}
L26dba84:;
x3=S_mulpd(x3,x4);
x0=S_mulpd(x0,x4);
x7=MV(eax+0x433f4f0u,0);
x5=x7;
x6=MV(edx+0x433f4f0u,0);
x7=S_unpcklpd(x7,x6);
x5=S_unpckhpd(x5,x6);
x7=S_addpd(x7,x2);
x4=x7;
x4=S_cmppd(x4,MV(0x433f4c0u,0),0);
x5=S_addpd(x5,x1);
x3=S_subpd(x3,MV(0x433f430u,0));
x4=S_andpd(x4,x0);
x7=S_addpd(x7,x3);
x7=S_addpd(x7,x4);
x4=S_andnpd(x4,x0);
x0=S_addpd(x0,x3);
x2=MV(0x433f480u,0);
x6=MV(0x433f490u,0);
x1=x0;
x0=S_mulpd(x0,x0);
x6=S_mulpd(x6,x0);
x2=S_mulpd(x2,x0);
x6=S_addpd(x6,MV(0x433f470u,0));
x2=S_addpd(x2,MV(0x433f460u,0));
x6=S_mulpd(x6,x0);
x2=S_mulpd(x2,x0);
x6=S_addpd(x6,MV(0x433f450u,0));
x2=S_addpd(x2,MV(0x433f440u,0));
x6=S_mulpd(x6,x1);
x6=S_addpd(x6,x2);
x0=S_mulpd(x0,x6);
x0=S_addpd(x0,x5);
x0=S_addpd(x0,x4);
x0=S_addpd(x0,x7);
ecx=M32(esp,4);
ebx=M32(esp,0);
goto L26dbb70;
L26dbb45:;
MV(esp,16)=x6;
fp_push(0.693147180559945309417);
fp_push(MD(esp,16));
ST(1)=ST(1)*log2(ST(0));fp_pop();
ecx=M32(esp,4);
MD(esp,16)=ST(0);fp_pop();
fp_push(0.693147180559945309417);
fp_push(MD(esp,24));
ST(1)=ST(1)*log2(ST(0));fp_pop();
ebx=M32(esp,0);
MD(esp,24)=ST(0);fp_pop();
x0=MV(esp,16);
L26dbb70:;
esp=M32(esp,52);
esp+=4;SG(ecx);SG(ebx);g_x0=x0;return eax;
}
u32 f_26d99f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L26d99f0:;
goto L26dbb80;
L26dbb80:;
eax=esp;
esp=esp-0x60u;
esp=esp&0xfffffff0u;
M32(esp,36)=eax;
x4=x0;
x2=MV(0x433fd20u,0);
x6=x0;
x1=MV(0x433fdb0u,0);
x3=MV(0x433fd40u,0);
x4=S_pand(x4,MV(0x433fd10u,0));
x3=S_pcmpgtd(x3,x0);
x2=S_paddd(x2,x4);
x2=S_pand(x2,MV(0x433fd30u,0));
x1=S_pxor(x1,x2);
x2=S_psrad(x2,0x17ull);
x4=S_por(x4,x1);
x1=x0;
x1=S_psrad(x1,0x17ull);
x0=S_pcmpgtd(x0,MV(0x433fd10u,0));
x1=S_psubd(x1,MV(0x433fd00u,0));
x3=S_pand(x3,x0);
x0=x1;
x0=S_paddd(x0,x2);
x2=x4;
x1=MV(0x433fda0u,0);
x2=S_subps(x2,MV(0x433fdb0u,0));
edx=S_pmovmskb(x3);
x3=MV(0x433fd70u,0);
x1=S_addps(x1,x2);
x4=MV(0x433fd60u,0);
x5=x2;
x2=S_divps(x2,x1);
x0=S_cvtdq2ps(x0,x0);
x1=x2;
x2=S_mulps(x2,x2);
x7=x2;
x2=S_mulps(x2,x2);
x3=S_mulps(x3,x2);
x4=S_mulps(x4,x2);
x3=S_addps(x3,MV(0x433fd50u,0));
x3=S_mulps(x3,x7);
x3=S_addps(x3,x4);
x0=S_mulps(x0,MV(0x433fd80u,0));
x2=x5;
x5=S_subps(x5,x3);
x5=S_mulps(x5,x1);
x5=S_subps(x5,x2);
x0=S_subps(x0,x5);
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26dbc6a;}
L26dbc65:;
goto L26dbc8f;
L26dbc6a:;
edx=0xcu;
MV(esp,0)=x6;
L26dbc73:;
fp_push(0.693147180559945309417);
fp_push((double)MF(esp+edx,0));
ST(1)=ST(1)*log2(ST(0));fp_pop();
MF(esp+edx,0)=(float)ST(0);fp_pop();
{u32 b=0x4u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L26dbc73;}
L26dbc86:;
x0=MV(esp,0);
goto L26dbc65;
L26dbc8f:;
esp=M32(esp,36);
esp+=4;SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_26d9a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L26d9a00:;
goto L26dbca0;
L26dbca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x100u;
x2=x0;
x3=S_cvtps2pd(x3,x2);
x7=S_cvtps2pd(x7,x1);
x6=x1;
x6=S_movhlps(x6,x1);
x5=S_cvtps2pd(x5,x6);
x6=MV(0x4346dc0u,0);
x6=S_pand(x6,x1);
MV(esp,80)=x6;
x0=S_movhlps(x0,x2);
x6=MV(0x4349fc0u,0);
x4=S_cvtps2pd(x4,x0);
x0=x6;
x6=S_andps(x6,x4);
MV(esp,16)=x1;
x0=S_andps(x0,x3);
x1=MV(0x434a000u,0);
x3=S_psrlq(x3,0x14ull);
x0=S_orps(x0,x1);
x6=S_orps(x6,x1);
MV(esp,48)=x5;
x4=S_psrlq(x4,0x14ull);
x5=S_cvtpd2ps(x5,x0);
x5=S_movlhps(x5,x5);
MV(esp,32)=x7;
x7=S_rcpps(x7,x5);
x5=S_cvtpd2ps(x5,x6);
x1=S_cvtps2pd(x1,x7);
MV(esp,0)=x2;
x2=S_psubd(x2,MV(0x4346d00u,0));
x5=S_movlhps(x5,x5);
MV(esp,64)=x2;
x2=S_rcpps(x2,x5);
x2=S_cvtps2pd(x2,x2);
x3=S_shufps(x3,x4,221);
x4=MV(0x433fe00u,0);
x2=S_addpd(x2,x4);
x1=S_addpd(x1,x4);
x5=S_cvtdq2pd(x5,x3);
x2=S_subpd(x2,x4);
x1=S_subpd(x1,x4);
x6=S_mulpd(x6,x2);
x0=S_mulpd(x0,x1);
x3=S_pshufd(x3,x3,238);
x7=x1;
x4=S_cvtdq2pd(x4,x3);
x3=MV(0x434a100u,0);
x7=S_psrlq(x7,0x28ull);
x6=S_subpd(x6,x3);
x0=S_subpd(x0,x3);
eax=x7[0];
x3=x2;
x3=S_psrlq(x3,0x28ull);
ecx=x3[0];
x3=S_pshufd(x3,x3,2);
MV(esp,96)=x6;
x6=v_q(M64(eax+0x3f40e80u,0));
eax=x3[0];
x3=MV(0x434a1c0u,0);
x7=S_pshufd(x7,x7,2);
x3=S_cmppd(x3,x1,1);
edx=x7[0];
x1=MV(0x434a1c0u,0);
x1=S_cmppd(x1,x2,1);
x2=MV(0x434a200u,0);
x3=S_andps(x3,x2);
x1=S_andps(x1,x2);
x2=MV(0x434a240u,0);
x3=S_orps(x3,x2);
x1=S_orps(x1,x2);
x5=S_subpd(x5,x3);
x4=S_subpd(x4,x1);
x1=MV(0x434a280u,0);
x5=S_mulpd(x5,x1);
x1=S_mulpd(x1,x4);
x3=MV(0x4349f40u,0);
x2=x3;
MV(esp,112)=x5;
x5=MV(esp,96);
x2=S_mulpd(x2,x0);
x3=S_mulpd(x3,x5);
MV(esp,128)=x1;
x1=x0;
x1=S_mulpd(x1,x0);
x4=MV(0x4349f80u,0);
x2=S_addpd(x2,x4);
x4=S_addpd(x4,x3);
x2=S_mulpd(x2,x1);
x3=x5;
x3=S_mulpd(x3,x5);
x0=S_addpd(x0,x2);
x4=S_mulpd(x4,x3);
x6=v_sethi(x6,M64(edx+0x3f40e80u,0));
x5=S_addpd(x5,x4);
x6=S_addpd(x6,x0);
x7=v_q(M64(ecx+0x3f40e80u,0));
x7=v_sethi(x7,M64(eax+0x3f40e80u,0));
x7=S_addpd(x7,x5);
x5=MV(esp,112);
x5=S_addpd(x5,x6);
x6=MV(esp,128);
x6=S_addpd(x6,x7);
x7=MV(esp,32);
x7=S_mulpd(x7,x5);
x3=MV(esp,48);
x5=MV(0x434e3c0u,0);
x3=S_mulpd(x3,x6);
x6=x5;
x6=S_mulpd(x6,x7);
x5=S_mulpd(x5,x3);
x0=MV(0x434e440u,0);
x4=x6;
x4=S_subpd(x4,x0);
x1=MV(0x434e400u,0);
x4=S_addpd(x4,x1);
MV(esp,144)=x5;
x2=x4;
x5=S_subpd(x5,x0);
x2=S_subpd(x2,x1);
x5=S_addpd(x5,x1);
MV(esp,160)=x2;
x2=x5;
x2=S_subpd(x2,x1);
x6=S_subpd(x6,MV(esp,160));
x1=MV(esp,64);
MV(esp,176)=x2;
x2=x1;
x7=S_shufps(x7,x3,221);
x3=MV(0x4346d40u,0);
x2=S_pcmpgtd(x2,x3);
x1=S_pcmpeqd(x1,x3);
x3=MV(esp,80);
x2=S_por(x2,x1);
x0=MV(0x4346d80u,0);
x1=x3;
x1=S_pcmpgtd(x1,x0);
x3=S_pcmpeqd(x3,x0);
x7=S_pand(x7,MV(0x434e500u,0));
x1=S_por(x1,x3);
x7=S_pcmpgtd(x7,MV(0x434e540u,0));
x2=S_por(x2,x1);
x2=S_por(x2,x7);
x7=MV(esp,144);
x7=S_subpd(x7,MV(esp,176));
eax=S_movmskps(x2);
x2=MV(0x434e4c0u,0);
x1=x2;
x2=S_andps(x2,x5);
x1=S_andps(x1,x4);
x4=S_psrlq(x4,0xbull);
edx=x1[0];
x5=S_psrlq(x5,0xbull);
x3=MV(0x434e480u,0);
x4=S_psllq(x4,0x34ull);
x5=S_psllq(x5,0x34ull);
ecx=((v8u16)x1)[4];
x6=S_mulpd(x6,x3);
x3=S_mulpd(x3,x7);
x0=v_q(M64(edx*8+0x434a380u,0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=x2[0];
x0=v_sethi(x0,M64(ecx*8+0x434a380u,0));
ecx=((v8u16)x2)[4];
x6=S_mulpd(x6,x0);
x1=v_q(M64(edx*8+0x434a380u,0));
x1=v_sethi(x1,M64(ecx*8+0x434a380u,0));
x3=S_mulpd(x3,x1);
x0=S_addpd(x0,x6);
x1=S_addpd(x1,x3);
x0=S_paddq(x0,x4);
x1=S_paddq(x1,x5);
x0=S_cvtpd2ps(x0,x0);
x4=S_cvtpd2ps(x4,x1);
x0=S_movlhps(x0,x4);
if(!((i32)fr==0)){goto L26dbff5;}
L26dbff1:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);SG(esi);SG(edi);g_x0=x0;g_x3=x3;g_x5=x5;return eax;
L26dbff5:;
x1=MV(esp,0);
x2=MV(esp,16);
MV(esp,64)=x1;
MV(esp,128)=x2;
MV(esp,192)=x0;
ecx=0;
M32(esp,4)=esi;
esi=ecx;
M32(esp,0)=edi;
edi=eax;
L26dc020:;
ecx=esi;
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26dc04f;}
L26dc031:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26dc020;}
L26dc03b:;
esi=M32(esp,4);
edi=M32(esp,0);
x0=MV(esp,192);
goto L26dbff1;
L26dc04f:;
edx=(esp+esi*4+192);
ecx=(esp+esi*4+64);
eax=(esp+esi*4+128);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x26dc069)g_esp=esp;eax=f_26de680(0,0);esp+=4;edx=RG(edx);x3=g_x3;x5=g_x5;
esp=esp+0xcu;
goto L26dc031;
}
u32 f_26d9a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L26d9a10:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L26dc240;}
L26d9a1d:;
goto L26dc080;
L26dc080:;
eax=esp;
esp=esp-0x90u;
esp=esp&0xfffffff0u;
M32(esp,84)=eax;
x6=x0;
x2=x0;
x7=x0;
x1=MV(0x433ff20u,0);
x7=S_pand(x7,x1);
x4=MV(0x433ff40u,0);
x5=MV(0x433ff00u,0);
x0=S_mulps(x0,x4);
x4=MV(0x433ff50u,0);
x7=S_pcmpgtd(x7,x5);
x5=MV(0x433ff60u,0);
eax=S_movmskps(x7);
{u32 b=eax,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L26dc14c;}
L26dc0d1:;
x0=S_cvtps2dq(x0,x0);
x3=x0;
x7=MV(0x433ff80u,0);
x0=S_cvtdq2ps(x0,x0);
x6=MV(0x433ff70u,0);
x3=S_pslld(x3,0x1full);
x4=S_mulps(x4,x0);
x5=S_mulps(x5,x0);
x6=S_mulps(x6,x0);
x7=S_mulps(x7,x0);
x0=MV(0x433ffc0u,0);
x2=S_subps(x2,x4);
x2=S_subps(x2,x5);
x2=S_subps(x2,x6);
x4=MV(0x433ffb0u,0);
x5=MV(0x433ffa0u,0);
x6=MV(0x433ff90u,0);
x1=x2;
x1=S_subps(x1,x7);
x2=S_mulps(x2,x2);
L26dc128:;
x0=S_mulps(x0,x2);
x0=S_addps(x0,x4);
x0=S_mulps(x0,x2);
x0=S_addps(x0,x5);
x0=S_mulps(x0,x2);
x0=S_addps(x0,x6);
x0=S_mulps(x0,x2);
x0=S_mulps(x0,x1);
x0=S_addps(x0,x1);
x0=S_pxor(x0,x3);
goto L26dc236;
L26dc14c:;
x1=x6;
x6=S_pand(x6,MV(0x433ff20u,0));
x1=S_pand(x1,MV(0x433ff10u,0));
MV(esp,0)=x6;
MV(esp,48)=x1;
fp_push((double)MF(esp,0));
esp=esp-0x20u;
MD(esp,0)=ST(0);fp_pop();
eax=(esp+16);
M32(esp,8)=eax;
CP(0x26dc17f)g_esp=esp;eax=f_26df1f0(0,0);esp+=4;edx=RG(edx);
fp_push(MD(esp,16));
esp=esp+0x20u;
MF(esp,16)=(float)ST(0);fp_pop();
M32(esp,32)=eax;
fp_push((double)MF(esp,4));
esp=esp-0x20u;
MD(esp,0)=ST(0);fp_pop();
eax=(esp+16);
M32(esp,8)=eax;
CP(0x26dc1a5)g_esp=esp;eax=f_26df1f0(0,0);esp+=4;edx=RG(edx);
fp_push(MD(esp,16));
esp=esp+0x20u;
MF(esp,20)=(float)ST(0);fp_pop();
M32(esp,36)=eax;
fp_push((double)MF(esp,8));
esp=esp-0x20u;
MD(esp,0)=ST(0);fp_pop();
eax=(esp+16);
M32(esp,8)=eax;
CP(0x26dc1cb)g_esp=esp;eax=f_26df1f0(0,0);esp+=4;edx=RG(edx);
fp_push(MD(esp,16));
esp=esp+0x20u;
MF(esp,24)=(float)ST(0);fp_pop();
M32(esp,40)=eax;
fp_push((double)MF(esp,12));
esp=esp-0x20u;
MD(esp,0)=ST(0);fp_pop();
eax=(esp+16);
M32(esp,8)=eax;
CP(0x26dc1f1)g_esp=esp;eax=f_26df1f0(0,0);esp+=4;edx=RG(edx);
fp_push(MD(esp,16));
esp=esp+0x20u;
MF(esp,28)=(float)ST(0);fp_pop();
M32(esp,44)=eax;
x2=MV(esp,16);
x3=MV(esp,32);
x3=S_xorps(x3,MV(esp,48));
x0=MV(0x433ffc0u,0);
x4=MV(0x433ffb0u,0);
x5=MV(0x433ffa0u,0);
x6=MV(0x433ff90u,0);
x1=x2;
x2=S_mulps(x2,x2);
goto L26dc128;
L26dc236:;
esp=M32(esp,84);
esp+=4;SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L26dc240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xf8u;
x2=MV(0x4350d00u,0);
x4=x2;
x2=S_andnps(x2,x0);
x1=MV(0x4351180u,0);
x4=S_andps(x4,x0);
x1=S_mulps(x1,x4);
x6=MV(0x43511c0u,0);
x5=MV(0x4350ec0u,0);
x1=S_addps(x1,x6);
x3=x1;
x1=S_subps(x1,x6);
x5=S_mulps(x5,x1);
x6=x4;
x7=MV(0x4350f00u,0);
x3=S_pslld(x3,0x1full);
x7=S_mulps(x7,x1);
x6=S_subps(x6,x5);
x5=MV(0x4350f40u,0);
x6=S_subps(x6,x7);
x5=S_mulps(x5,x1);
x7=MV(0x4350f80u,0);
x6=S_subps(x6,x5);
x7=S_mulps(x7,x1);
x6=S_subps(x6,x7);
x1=x6;
x1=S_mulps(x1,x6);
x6=S_xorps(x6,x3);
x3=MV(0x4351140u,0);
x3=S_mulps(x3,x1);
x3=S_addps(x3,MV(0x4351100u,0));
x3=S_mulps(x3,x1);
x3=S_addps(x3,MV(0x43510c0u,0));
x3=S_mulps(x3,x1);
x3=S_addps(x3,MV(0x4351080u,0));
x1=S_mulps(x1,x3);
x1=S_mulps(x1,x6);
x6=S_addps(x6,x1);
x1=x4;
x1=S_cmpps(x1,MV(0x4350d40u,0),6);
eax=S_movmskps(x1);
x6=S_xorps(x6,x2);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26dc361;}
L26dc304:;
edi=0;
L26dc306:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26dc31d;}
L26dc30e:;
x0=x6;
esp=esp+0xf8u;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L26dc31d:;
MV(esp,0)=x0;
MV(esp,64)=x6;
if(((i32)fr==0)){goto L26dc30e;}
L26dc32c:;
ebx=0;
L26dc32e:;
{u32 n=ebx&31,a=edi;cf=a>>n&1;}
if(cf){goto L26dc34b;}
L26dc337:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26dc32e;}
L26dc341:;
x6=MV(esp,64);
goto L26dc30e;
L26dc34b:;
eax=(esp+ebx*4+64);
edx=(esp+ebx*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x26dc359)g_esp=esp;eax=f_26df8c0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
goto L26dc337;
L26dc361:;
eax=0x7f800000u;
MV(esp,16)=x1;
x1=MV(0x4350d80u,0);
x4=S_andps(x4,x1);
x4=S_cmpps(x4,x1,0);
x2=v_d(eax);
x3=S_pshufd(x3,x2,0);
x3=S_pand(x3,x0);
x3=S_psrld(x3,0x17ull);
edi=S_movmskps(x4);
x4=x3;
x4=S_pslld(x4,0x1ull);
x4=S_paddd(x4,x3);
x4=S_pslld(x4,0x2ull);
edx=x4[0];
MV(esp,32)=x6;
MV(esp,0)=x0;
ebx=x4[2];
ecx=x4[1];
eax=x4[3];
x6=v_d(M32(edx+0x434f100u,0));
x5=v_d(M32(ebx+0x434f100u,0));
x6[1]=M32(ecx+0x434f100u,0);
x5[1]=M32(eax+0x434f100u,0);
x4=v_d(M32(edx+0x434f108u,0));
x2=v_d(M32(ebx+0x434f108u,0));
x7=v_d(M32(ebx+0x434f104u,0));
x4[1]=M32(ecx+0x434f108u,0);
x2[1]=M32(eax+0x434f108u,0);
x7[1]=M32(eax+0x434f104u,0);
x6=S_punpcklqdq(x6,x5);
x5=v_d(M32(edx+0x434f104u,0));
MV(esp,48)=x6;
x5[1]=M32(ecx+0x434f104u,0);
x4=S_punpcklqdq(x4,x2);
edx=0x7fffffu;
ecx=0x800000u;
ebx=0xffffu;
eax=0x80000000u;
x5=S_punpcklqdq(x5,x7);
x7=x5;
x1=v_d(edx);
x7=S_psrld(x7,0x10ull);
x1=S_pshufd(x1,x1,0);
x3=v_d(ebx);
x1=S_pand(x1,x0);
x0=v_d(ecx);
x2=S_pshufd(x2,x0,0);
edx=0x3f800000u;
x0=S_pshufd(x0,x3,0);
x1=S_paddd(x1,x2);
x3=x1;
x1=S_pand(x1,x0);
x2=x4;
x6=S_pand(x6,x0);
MV(esp,80)=x7;
x7=x1;
x2=S_psrld(x2,0x10ull);
x3=S_psrld(x3,0x10ull);
x4=S_pand(x4,x0);
x5=S_pand(x5,x0);
x7=S_pmulld(x7,x6);
ecx=0x47400000u;
MV(esp,96)=x3;
ebx=0x28800000u;
MV(esp,112)=x7;
x7=x1;
x4=S_pmulld(x4,x3);
x3=S_pmulld(x3,x2);
x4=S_psrld(x4,0x10ull);
x2=S_pmulld(x2,x1);
x7=S_pmulld(x7,x5);
x2=S_psrld(x2,0x10ull);
MV(esp,64)=x6;
x6=x1;
MV(esp,128)=x7;
x7=S_pand(x7,x0);
x3=S_paddd(x3,x2);
x6=S_pmulld(x6,MV(esp,80));
x7=S_paddd(x7,x3);
x2=MV(esp,96);
x4=S_paddd(x4,x7);
x3=MV(esp,128);
x7=x6;
x5=S_pmulld(x5,x2);
x3=S_psrld(x3,0x10ull);
x7=S_pand(x7,x0);
x5=S_paddd(x5,x3);
x3=MV(esp,80);
x7=S_paddd(x7,x5);
x5=MV(esp,112);
x6=S_psrld(x6,0x10ull);
MV(esp,144)=x4;
x4=S_psrld(x4,0x10ull);
x3=S_pmulld(x3,x2);
x4=S_paddd(x4,x7);
x7=x5;
x3=S_paddd(x3,x6);
x6=MV(esp,48);
x7=S_pand(x7,x0);
MV(esp,160)=x4;
x4=S_psrld(x4,0x10ull);
x7=S_paddd(x7,x3);
x6=S_psrld(x6,0x10ull);
x1=S_pmulld(x1,x6);
x4=S_paddd(x4,x7);
x2=S_pmulld(x2,MV(esp,64));
x5=S_psrld(x5,0x10ull);
x7=x4;
x1=S_pand(x1,x0);
x2=S_paddd(x2,x5);
x7=S_psrld(x7,0x10ull);
x1=S_paddd(x1,x2);
x4=S_pand(x4,x0);
x7=S_paddd(x7,x1);
x7=S_pslld(x7,0x10ull);
x3=MV(esp,160);
x7=S_paddd(x7,x4);
x2=MV(esp,144);
x4=v_d(eax);
x5=MV(esp,0);
x3=S_pslld(x3,0x10ull);
x6=S_pshufd(x6,x4,0);
x2=S_pand(x2,x0);
x0=v_d(edx);
x3=S_paddd(x3,x2);
x1=S_pshufd(x1,x0,0);
x6=S_pand(x6,x5);
x2=x7;
x1=S_pxor(x1,x6);
x2=S_psrld(x2,0x9ull);
x4=v_d(ecx);
x2=S_por(x2,x1);
eax=0x3ffffu;
x1=S_pshufd(x1,x4,0);
x0=x2;
edx=0x34000000u;
x4=v_d(ebx);
ecx=0x1ffu;
ebx=0x40c90fdbu;
x0=S_addps(x0,x1);
MV(esp,176)=x0;
x0=S_subps(x0,x1);
x1=v_d(eax);
eax=0x40c91000u;
x1=S_pshufd(x1,x1,0);
x2=S_subps(x2,x0);
x0=S_pshufd(x0,x4,0);
x1=S_pand(x1,x3);
x0=S_pxor(x0,x6);
x1=S_pslld(x1,0x5ull);
x1=S_por(x1,x0);
x4=v_d(edx);
x4=S_pshufd(x4,x4,0);
x3=S_psrld(x3,0x12ull);
x6=S_pxor(x6,x4);
edx=0xb795777au;
x1=S_subps(x1,x0);
x0=v_d(ecx);
x4=S_pshufd(x4,x0,0);
x0=x2;
x4=S_pand(x4,x7);
ecx=0xfffff000u;
x4=S_pslld(x4,0xeull);
x7=v_d(eax);
x4=S_por(x4,x3);
x3=v_d(ebx);
x4=S_por(x4,x6);
ebx=0x7fffffffu;
x3=S_pshufd(x3,x3,0);
eax=0x35800000u;
x4=S_subps(x4,x6);
x6=S_pshufd(x6,x7,0);
x0=S_addps(x0,x4);
x2=S_subps(x2,x0);
x4=S_addps(x4,x2);
x2=v_d(edx);
x2=S_pshufd(x2,x2,0);
edx=0xffu;
x1=S_addps(x1,x4);
x4=v_d(ecx);
x7=S_pshufd(x7,x4,0);
x7=S_andps(x7,x0);
x4=x7;
x0=S_subps(x0,x7);
x4=S_mulps(x4,x6);
x7=S_mulps(x7,x2);
x6=S_mulps(x6,x0);
x3=S_mulps(x3,x1);
x2=S_mulps(x2,x0);
x6=S_addps(x6,x7);
x3=S_addps(x3,x2);
x0=v_d(eax);
x6=S_addps(x6,x3);
x2=x6;
x3=v_d(ebx);
x1=S_pshufd(x1,x3,0);
x2=S_addps(x2,x4);
x3=S_pshufd(x3,x0,0);
x1=S_andps(x1,x5);
x4=S_subps(x4,x2);
x6=S_addps(x6,x4);
x4=x3;
x4=S_cmpps(x4,x1,1);
x1=S_cmpps(x1,x3,2);
x1=S_andps(x1,x5);
x5=v_d(edx);
x2=S_andps(x2,x4);
x4=S_andps(x4,x6);
MV(esp,192)=x4;
x1=S_orps(x1,x2);
x3=S_pshufd(x3,x5,0);
x2=x1;
x4=MV(esp,176);
x4=S_pand(x4,x3);
x4=S_pslld(x4,0x4ull);
ecx=x4[0];
x2=S_mulps(x2,x1);
eax=x4[2];
ebx=x4[1];
edx=x4[3];
x4=x1;
x3=v_d(M32(ecx+0x434fd00u,0));
x0=v_d(M32(eax+0x434fd00u,0));
x3[1]=M32(ebx+0x434fd00u,0);
x0[1]=M32(edx+0x434fd00u,0);
x5=v_d(M32(ecx+0x434fd0cu,0));
x6=v_d(M32(eax+0x434fd0cu,0));
x7=v_d(M32(eax+0x434fd04u,0));
x5[1]=M32(ebx+0x434fd0cu,0);
x6[1]=M32(edx+0x434fd0cu,0);
x7[1]=M32(edx+0x434fd04u,0);
x3=S_punpcklqdq(x3,x0);
x0=v_d(M32(ecx+0x434fd04u,0));
x0[1]=M32(ebx+0x434fd04u,0);
x5=S_punpcklqdq(x5,x6);
x6=x1;
x4=S_mulps(x4,x5);
x6=S_mulps(x6,x3);
x0=S_unpcklpd(x0,x7);
x7=x0;
MV(esp,224)=x5;
x7=S_addps(x7,x4);
x3=S_addps(x3,MV(esp,224));
x5=x7;
MV(esp,208)=x0;
x5=S_addps(x5,x6);
x0=S_subps(x0,x7);
x7=S_subps(x7,x5);
x4=S_addps(x4,x0);
x6=S_addps(x6,x7);
x0=MV(0x4350e00u,0);
x4=S_addps(x4,x6);
x0=S_mulps(x0,x2);
x7=MV(0x4350e80u,0);
x7=S_mulps(x7,x2);
x0=S_addps(x0,MV(0x4350dc0u,0));
x0=S_mulps(x0,x2);
x7=S_addps(x7,MV(0x4350e40u,0));
x2=S_mulps(x2,x7);
x0=S_mulps(x0,x1);
x7=v_d(M32(ecx+0x434fd08u,0));
x6=v_d(M32(eax+0x434fd08u,0));
x7[1]=M32(ebx+0x434fd08u,0);
x6[1]=M32(edx+0x434fd08u,0);
x7=S_punpcklqdq(x7,x6);
x6=MV(esp,208);
x1=S_mulps(x1,x6);
x6=S_mulps(x6,x2);
x3=S_subps(x3,x1);
x1=MV(esp,192);
x1=S_mulps(x1,x3);
x0=S_mulps(x0,x3);
x7=S_addps(x7,x1);
x4=S_addps(x4,x0);
x7=S_addps(x7,x6);
x0=MV(esp,16);
x7=S_addps(x7,x4);
x6=MV(esp,32);
x5=S_addps(x5,x7);
x6=S_blendvps(x6,x5,x0);
x0=MV(esp,0);
goto L26dc306;
}
u32 f_26d9a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 cf=0;
L26d9a30:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L26dcae0;}
L26d9a3d:;
goto L26dc8e0;
L26dc8e0:;
eax=esp;
esp=esp-0x90u;
esp=esp&0xfffffff0u;
M32(esp,84)=eax;
x1=x0;
x6=x0;
x0=S_pand(x0,MV(0x4340020u,0));
x1=S_pand(x1,MV(0x4340010u,0));
x2=x0;
x7=x0;
x0=S_mulps(x0,MV(0x4340040u,0));
x7=S_pcmpgtd(x7,MV(0x4340000u,0));
eax=S_movmskps(x7);
{u32 b=eax,a=eax;u32 r=a|b;eax=r;fr=r;}
if(!((i32)fr==0)){goto L26dc9e0;}
L26dc925:;
x4=MV(0x4340050u,0);
x5=MV(0x4340060u,0);
x0=S_addps(x0,MV(0x4340030u,0));
x3=x0;
x0=S_subps(x0,MV(0x4340030u,0));
x6=MV(0x4340070u,0);
x7=MV(0x4340080u,0);
x4=S_mulps(x4,x0);
x5=S_mulps(x5,x0);
x6=S_mulps(x6,x0);
x7=S_mulps(x7,x0);
x0=x3;
x0=S_pslld(x0,0x1full);
x0=S_xorps(x0,x1);
x2=S_subps(x2,x4);
x4=MV(0x43400a0u,0);
x2=S_subps(x2,x5);
x5=MV(0x43400d0u,0);
x2=S_subps(x2,x6);
x2=S_subps(x2,x7);
x3=S_pslld(x3,0x1eull);
x1=(V){0,0,0,0};
x3=S_cmpps(x3,x1,4);
L26dc990:;
x1=x2;
x2=S_mulps(x2,x2);
x4=S_mulps(x4,x2);
x5=S_mulps(x5,x2);
x4=S_addps(x4,MV(0x4340090u,0));
x5=S_addps(x5,MV(0x43400c0u,0));
x4=S_mulps(x4,x1);
x5=S_mulps(x5,x2);
x5=S_addps(x5,MV(0x43400b0u,0));
x1=x3;
x2=x3;
x1=S_andps(x1,x4);
x2=S_andnps(x2,x5);
x1=S_orps(x1,x2);
x6=x3;
x7=x3;
x6=S_andnps(x6,x4);
x7=S_andps(x7,x5);
x6=S_orps(x6,x7);
x6=S_divps(x6,x1);
x0=S_xorps(x0,x6);
goto L26dcacc;
L26dc9e0:;
x1=x6;
x6=S_pand(x6,MV(0x4340020u,0));
x1=S_pand(x1,MV(0x4340010u,0));
MV(esp,0)=x6;
MV(esp,48)=x1;
fp_push((double)MF(esp,0));
esp=esp-0x20u;
MD(esp,0)=ST(0);fp_pop();
eax=(esp+16);
M32(esp,8)=eax;
CP(0x26dca15)g_esp=esp;eax=f_26df580(0,0);esp+=4;edx=RG(edx);
fp_push(MD(esp,16));
esp=esp+0x20u;
MF(esp,16)=(float)ST(0);fp_pop();
M32(esp,32)=eax;
fp_push((double)MF(esp,4));
esp=esp-0x20u;
MD(esp,0)=ST(0);fp_pop();
eax=(esp+16);
M32(esp,8)=eax;
CP(0x26dca3b)g_esp=esp;eax=f_26df580(0,0);esp+=4;edx=RG(edx);
fp_push(MD(esp,16));
esp=esp+0x20u;
MF(esp,20)=(float)ST(0);fp_pop();
M32(esp,36)=eax;
fp_push((double)MF(esp,8));
esp=esp-0x20u;
MD(esp,0)=ST(0);fp_pop();
eax=(esp+16);
M32(esp,8)=eax;
CP(0x26dca61)g_esp=esp;eax=f_26df580(0,0);esp+=4;edx=RG(edx);
fp_push(MD(esp,16));
esp=esp+0x20u;
MF(esp,24)=(float)ST(0);fp_pop();
M32(esp,40)=eax;
fp_push((double)MF(esp,12));
esp=esp-0x20u;
MD(esp,0)=ST(0);fp_pop();
eax=(esp+16);
M32(esp,8)=eax;
CP(0x26dca87)g_esp=esp;eax=f_26df580(0,0);esp+=4;edx=RG(edx);
fp_push(MD(esp,16));
esp=esp+0x20u;
MF(esp,28)=(float)ST(0);fp_pop();
M32(esp,44)=eax;
x2=MV(esp,16);
x3=MV(esp,32);
x0=x3;
x0=S_pslld(x0,0x1full);
x0=S_xorps(x0,MV(esp,48));
x3=S_pslld(x3,0x1eull);
x1=(V){0,0,0,0};
x3=S_cmpps(x3,x1,4);
x4=MV(0x43400a0u,0);
x5=MV(0x43400d0u,0);
goto L26dc990;
L26dcacc:;
esp=M32(esp,84);
esp+=4;SG(edx);g_x0=x0;g_x3=x3;g_x5=x5;g_x6=x6;return eax;
L26dcae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x178u;
x5=x0;
x7=MV(0x43522c0u,0);
x6=x7;
x7=S_andnps(x7,x5);
x2=MV(0x4352240u,0);
x6=S_andps(x6,x5);
x2=S_mulps(x2,x6);
x0=(V){0,0,0,0};
x3=MV(0x4352340u,0);
x4=MV(0x4352400u,0);
x2=S_addps(x2,x3);
x1=x2;
MV(esp,336)=x7;
x1=S_subps(x1,x3);
x4=S_mulps(x4,x1);
x3=x6;
MV(esp,320)=x5;
x5=x6;
x5=S_cmpps(x5,MV(0x43523c0u,0),6);
x3=S_subps(x3,x4);
eax=S_movmskps(x5);
x4=MV(0x4352440u,0);
x4=S_mulps(x4,x1);
x3=S_subps(x3,x4);
x4=MV(0x4352480u,0);
x4=S_mulps(x4,x1);
x3=S_subps(x3,x4);
x4=MV(0x43524c0u,0);
x4=S_mulps(x4,x1);
x3=S_subps(x3,x4);
x4=x2;
x1=x3;
x4=S_pslld(x4,0x1full);
x1=S_mulps(x1,x3);
x4=S_xorps(x4,x7);
x7=MV(0x43526c0u,0);
x2=S_pslld(x2,0x1eull);
x7=S_mulps(x7,x1);
x2=S_cmpps(x2,x0,4);
x7=S_addps(x7,MV(0x4352680u,0));
x0=MV(0x4352600u,0);
x0=S_mulps(x0,x1);
x1=S_mulps(x1,x7);
x0=S_addps(x0,MV(0x43525c0u,0));
x1=S_addps(x1,MV(0x4352640u,0));
x3=S_mulps(x3,x0);
x7=x2;
x0=x2;
x7=S_andnps(x7,x3);
x0=S_andps(x0,x1);
x3=S_andps(x3,x2);
x2=S_andnps(x2,x1);
x7=S_orps(x7,x0);
x3=S_orps(x3,x2);
x7=S_divps(x7,x3);
x1=MV(esp,336);
x7=S_xorps(x7,x4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26dcc4f;}
L26dcbea:;
esi=0;
L26dcbec:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26dcc03;}
L26dcbf4:;
x0=x7;
esp=esp+0x178u;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x0=x0;g_x3=x3;g_x5=x5;g_x6=x6;return eax;
L26dcc03:;
x1=MV(esp,320);
MV(esp,0)=x1;
MV(esp,64)=x7;
if(((i32)fr==0)){goto L26dcbf4;}
L26dcc1a:;
ebx=0;
L26dcc1c:;
{u32 n=ebx&31,a=esi;cf=a>>n&1;}
if(cf){goto L26dcc39;}
L26dcc25:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26dcc1c;}
L26dcc2f:;
x7=MV(esp,64);
goto L26dcbf4;
L26dcc39:;
eax=(esp+ebx*4+64);
edx=(esp+ebx*4);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
SG(esi);CP(0x26dcc47)g_esp=esp;eax=f_26df940(0,0);esp+=4;edx=RG(edx);
esp=esp+0x8u;
goto L26dcc25;
L26dcc4f:;
esi=0x7f800000u;
MV(esp,336)=x1;
x4=MV(esp,320);
MV(esp,16)=x5;
x1=v_d(esi);
x0=S_pshufd(x0,x1,0);
x4=S_andps(x4,x0);
x4=S_cmpps(x4,x0,0);
x0=S_pand(x0,x6);
x0=S_psrld(x0,0x17ull);
esi=S_movmskps(x4);
x4=x0;
x4=S_pslld(x4,0x1ull);
x4=S_paddd(x4,x0);
x4=S_pslld(x4,0x2ull);
eax=x4[0];
MV(esp,32)=x7;
MV(esp,0)=x6;
ecx=x4[2];
edx=x4[1];
ebx=x4[3];
x5=v_d(M32(eax+0x4351300u,0));
x3=v_d(M32(ecx+0x4351300u,0));
x5[1]=M32(edx+0x4351300u,0);
x3[1]=M32(ebx+0x4351300u,0);
x4=v_d(M32(eax+0x4351304u,0));
x7=v_d(M32(ecx+0x4351304u,0));
x2=v_d(M32(ecx+0x4351308u,0));
x4[1]=M32(edx+0x4351304u,0);
x7[1]=M32(ebx+0x4351304u,0);
x2[1]=M32(ebx+0x4351308u,0);
x5=S_punpcklqdq(x5,x3);
x3=v_d(M32(eax+0x4351308u,0));
MV(esp,48)=x5;
x3[1]=M32(edx+0x4351308u,0);
x4=S_punpcklqdq(x4,x7);
eax=0x7fffffu;
edx=0x800000u;
ecx=0xffffu;
ebx=0x80000000u;
x3=S_punpcklqdq(x3,x2);
x2=x4;
x2=S_psrld(x2,0x10ull);
x1=v_d(eax);
eax=0x3f800000u;
x1=S_pshufd(x1,x1,0);
x1=S_pand(x1,x6);
x6=v_d(edx);
x7=S_pshufd(x7,x6,0);
x6=v_d(ecx);
x0=S_pshufd(x0,x6,0);
x1=S_paddd(x1,x7);
MV(esp,80)=x2;
x2=x1;
x1=S_pand(x1,x0);
x6=x3;
x5=S_pand(x5,x0);
x7=x1;
x6=S_psrld(x6,0x10ull);
x2=S_psrld(x2,0x10ull);
x3=S_pand(x3,x0);
x4=S_pand(x4,x0);
x7=S_pmulld(x7,x5);
edx=0x47400000u;
MV(esp,96)=x2;
ecx=0x28800000u;
MV(esp,112)=x7;
x7=x1;
x3=S_pmulld(x3,x2);
x2=S_pmulld(x2,x6);
x3=S_psrld(x3,0x10ull);
x6=S_pmulld(x6,x1);
x7=S_pmulld(x7,x4);
x6=S_psrld(x6,0x10ull);
MV(esp,128)=x7;
x7=S_pand(x7,x0);
x2=S_paddd(x2,x6);
MV(esp,64)=x5;
x5=x1;
x7=S_paddd(x7,x2);
x5=S_pmulld(x5,MV(esp,80));
x3=S_paddd(x3,x7);
x2=MV(esp,96);
x6=x5;
x7=MV(esp,128);
x6=S_pand(x6,x0);
x4=S_pmulld(x4,x2);
x7=S_psrld(x7,0x10ull);
x4=S_paddd(x4,x7);
x5=S_psrld(x5,0x10ull);
MV(esp,144)=x3;
x3=S_psrld(x3,0x10ull);
x6=S_paddd(x6,x4);
x4=MV(esp,80);
x3=S_paddd(x3,x6);
x6=MV(esp,112);
x4=S_pmulld(x4,x2);
x7=x6;
x7=S_pand(x7,x0);
x4=S_paddd(x4,x5);
x5=MV(esp,48);
x7=S_paddd(x7,x4);
MV(esp,160)=x3;
x3=S_psrld(x3,0x10ull);
x5=S_psrld(x5,0x10ull);
x3=S_paddd(x3,x7);
x1=S_pmulld(x1,x5);
x6=S_psrld(x6,0x10ull);
x2=S_pmulld(x2,MV(esp,64));
x7=x3;
x1=S_pand(x1,x0);
x2=S_paddd(x2,x6);
x7=S_psrld(x7,0x10ull);
x1=S_paddd(x1,x2);
x7=S_paddd(x7,x1);
x3=S_pand(x3,x0);
x2=MV(esp,160);
x7=S_pslld(x7,0x10ull);
x4=MV(esp,144);
x7=S_paddd(x7,x3);
x2=S_pslld(x2,0x10ull);
x4=S_pand(x4,x0);
x3=v_d(ebx);
x2=S_paddd(x2,x4);
x6=MV(esp,0);
x5=v_d(eax);
x4=S_pshufd(x4,x3,0);
x3=x7;
x0=S_pshufd(x0,x5,0);
x4=S_pand(x4,x6);
x3=S_psrld(x3,0x9ull);
x0=S_pxor(x0,x4);
x3=S_por(x3,x0);
x1=v_d(edx);
x0=S_pshufd(x0,x1,0);
x5=x3;
ebx=0x3ffffu;
eax=0x34000000u;
x1=v_d(ecx);
edx=0x1ffu;
ecx=0x40c90fdbu;
x5=S_addps(x5,x0);
MV(esp,176)=x5;
x5=S_subps(x5,x0);
x0=S_pshufd(x0,x1,0);
x1=v_d(eax);
x0=S_pxor(x0,x4);
eax=0xb795777au;
x3=S_subps(x3,x5);
x5=v_d(ebx);
x5=S_pshufd(x5,x5,0);
ebx=0x40c91000u;
x5=S_pand(x5,x2);
x2=S_psrld(x2,0x12ull);
x5=S_pslld(x5,0x5ull);
x5=S_por(x5,x0);
x5=S_subps(x5,x0);
x0=S_pshufd(x0,x1,0);
x1=v_d(edx);
x4=S_pxor(x4,x0);
x0=S_pshufd(x0,x1,0);
x1=x3;
x0=S_pand(x0,x7);
edx=0xfffff000u;
x0=S_pslld(x0,0xeull);
x0=S_por(x0,x2);
x2=v_d(ebx);
x0=S_por(x0,x4);
ebx=0x35800000u;
x7=v_d(edx);
edx=0x7fu;
x0=S_subps(x0,x4);
x4=v_d(ecx);
ecx=0x7fffffffu;
x1=S_addps(x1,x0);
x3=S_subps(x3,x1);
x0=S_addps(x0,x3);
x3=S_pshufd(x3,x2,0);
x5=S_addps(x5,x0);
x0=S_pshufd(x0,x4,0);
x4=v_d(eax);
eax=0xffu;
x2=S_pshufd(x2,x4,0);
x4=S_pshufd(x4,x7,0);
x7=x1;
x7=S_andps(x7,x4);
MV(esp,192)=x4;
x4=x7;
x4=S_mulps(x4,x3);
x1=S_subps(x1,x7);
x7=S_mulps(x7,x2);
x0=S_mulps(x0,x5);
x3=S_mulps(x3,x1);
x2=S_mulps(x2,x1);
x3=S_addps(x3,x7);
x0=S_addps(x0,x2);
x5=v_d(ecx);
x7=v_d(ebx);
x1=S_pshufd(x1,x7,0);
x3=S_addps(x3,x0);
x0=x3;
x2=x1;
x0=S_addps(x0,x4);
x4=S_subps(x4,x0);
x3=S_addps(x3,x4);
x4=S_pshufd(x4,x5,0);
x4=S_andps(x4,x6);
x5=v_d(edx);
x2=S_cmpps(x2,x4,1);
x4=S_cmpps(x4,x1,2);
x4=S_andps(x4,x6);
x6=v_d(eax);
x0=S_andps(x0,x2);
x2=S_andps(x2,x3);
x3=S_pshufd(x3,x6,0);
x4=S_orps(x4,x0);
x6=MV(esp,176);
x4=S_addps(x4,x2);
x7=S_pshufd(x7,x5,0);
x6=S_pand(x6,x3);
x6=S_pand(x6,x7);
x2=x6;
x2=S_pslld(x2,0x2ull);
x2=S_paddd(x2,x6);
x2=S_pslld(x2,0x3ull);
ecx=x2[0];
eax=x2[2];
ebx=x2[1];
edx=x2[3];
x2=v_d(M32(ecx+0x4352740u,0));
x0=v_d(M32(eax+0x4352740u,0));
x2[1]=M32(ebx+0x4352740u,0);
x0[1]=M32(edx+0x4352740u,0);
x3=v_d(M32(ecx+0x4352748u,0));
x5=v_d(M32(eax+0x4352748u,0));
x6=v_d(M32(eax+0x435274cu,0));
x1=v_d(M32(eax+0x4352744u,0));
x7=v_d(M32(ecx+0x4352744u,0));
x3[1]=M32(ebx+0x4352748u,0);
x5[1]=M32(edx+0x4352748u,0);
x6[1]=M32(edx+0x435274cu,0);
x1[1]=M32(edx+0x4352744u,0);
x7[1]=M32(ebx+0x4352744u,0);
x2=S_punpcklqdq(x2,x0);
x0=v_d(M32(ecx+0x435274cu,0));
x0[1]=M32(ebx+0x435274cu,0);
x3=S_punpcklqdq(x3,x5);
x5=v_d(M32(eax+0x4352750u,0));
x5[1]=M32(edx+0x4352750u,0);
x7=S_punpcklqdq(x7,x1);
x1=v_d(M32(eax+0x4352754u,0));
x1[1]=M32(edx+0x4352754u,0);
x0=S_punpcklqdq(x0,x6);
x6=v_d(M32(ecx+0x4352750u,0));
MV(esp,208)=x0;
x0=v_d(M32(ecx+0x4352758u,0));
x6[1]=M32(ebx+0x4352750u,0);
x0[1]=M32(ebx+0x4352758u,0);
x6=S_punpcklqdq(x6,x5);
x5=v_d(M32(ecx+0x4352754u,0));
MV(esp,224)=x6;
x6=v_d(M32(eax+0x4352758u,0));
x5[1]=M32(ebx+0x4352754u,0);
x6[1]=M32(edx+0x4352758u,0);
x5=S_punpcklqdq(x5,x1);
MV(esp,240)=x5;
x0=S_punpcklqdq(x0,x6);
x6=v_d(M32(ecx+0x435275cu,0));
x5=v_d(M32(eax+0x435275cu,0));
x6[1]=M32(ebx+0x435275cu,0);
x5[1]=M32(edx+0x435275cu,0);
x1=v_d(M32(eax+0x4352760u,0));
x1[1]=M32(edx+0x4352760u,0);
MV(esp,256)=x0;
x0=v_d(M32(ecx+0x4352764u,0));
x0[1]=M32(ebx+0x4352764u,0);
x6=S_punpcklqdq(x6,x5);
x5=v_d(M32(ecx+0x4352760u,0));
MV(esp,272)=x6;
x6=v_d(M32(eax+0x4352764u,0));
x5[1]=M32(ebx+0x4352760u,0);
x6[1]=M32(edx+0x4352764u,0);
x5=S_punpcklqdq(x5,x1);
MV(esp,288)=x5;
x5=x2;
x0=S_punpcklqdq(x0,x6);
x5=S_subps(x5,x4);
MV(esp,304)=x0;
x1=x5;
x0=MV(esp,192);
x2=S_subps(x2,x5);
x1=S_andps(x1,x0);
x2=S_subps(x2,x4);
x6=S_rcpps(x6,x1);
x5=S_subps(x5,x1);
x6=S_andps(x6,x0);
x7=S_addps(x7,x5);
x1=S_mulps(x1,x6);
x2=S_addps(x2,x7);
x7=MV(0x4352380u,0);
x5=x6;
x0=x7;
x0=S_subps(x0,x1);
x1=x0;
x5=S_mulps(x5,x0);
x1=S_mulps(x1,x0);
x5=S_addps(x5,x6);
x6=S_mulps(x6,x3);
x7=S_addps(x7,x1);
x5=S_mulps(x5,x7);
x2=S_mulps(x2,x5);
x1=x2;
x2=S_mulps(x2,x2);
x1=S_subps(x1,x0);
x7=MV(esp,240);
x2=S_subps(x2,x1);
x7=S_mulps(x7,x4);
x5=S_mulps(x5,x2);
x2=MV(esp,208);
x0=x2;
x3=S_mulps(x3,x5);
x0=S_addps(x0,x7);
x5=x0;
x2=S_subps(x2,x0);
x5=S_addps(x5,x6);
x7=S_addps(x7,x2);
x6=S_subps(x6,x5);
x3=S_addps(x3,x7);
x0=S_addps(x0,x6);
x1=MV(esp,272);
x3=S_addps(x3,x0);
x1=S_mulps(x1,x4);
x6=MV(esp,304);
x0=x4;
x6=S_mulps(x6,x4);
x0=S_mulps(x0,x4);
x7=MV(esp,256);
x2=MV(esp,224);
x7=S_addps(x7,x1);
x2=S_addps(x2,x3);
x1=MV(esp,288);
x1=S_addps(x1,x6);
x1=S_mulps(x1,x0);
x0=MV(esp,16);
x7=S_addps(x7,x1);
x4=S_mulps(x4,x7);
x7=MV(esp,32);
x2=S_addps(x2,x4);
x5=S_addps(x5,x2);
x5=S_xorps(x5,MV(esp,336));
x7=S_blendvps(x7,x5,x0);
goto L26dcbec;
}
u32 f_26d9a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L26d9a50:;
goto L26dd370;
L26dd370:;
eax=esp;
esp=esp-0xc0u;
esp=esp&0xfffffff0u;
M32(esp,132)=eax;
x7=MV(0x4340100u,0);
x1=x0;
M32(esp,96)=ecx;
x2=MV(0x4340120u,0);
x0=S_andpd(x0,x7);
M32(esp,100)=esi;
x3=MV(0x4340110u,0);
x2=S_mulpd(x2,x0);
x7=S_andpd(x7,x1);
x4=MV(0x4340130u,0);
x2=S_addpd(x2,x3);
x5=MV(0x4340140u,0);
x6=x2;
MV(esp,80)=x1;
x2=S_subpd(x2,x3);
eax=(esp+80);
x1=x6;
x4=S_mulpd(x4,x2);
x3=(V){0,0,0,0};
x7=S_cmppd(x7,MV(0x4340150u,0),5);
x6=S_psllq(x6,0x4ull);
MV(esp,64)=x1;
x5=S_mulpd(x5,x2);
x3=S_psubq(x3,x1);
x0=S_subpd(x0,x4);
esi=x6[0];
M32(esp,104)=edi;
x0=S_subpd(x0,x5);
ecx=S_movmskpd(x7);
x1=S_paddd(x1,MV(0x43401a0u,0));
esi=esi&0x3f0u;
x6=S_unpckhpd(x6,x6);
x3=S_paddd(x3,MV(0x43401a0u,0));
x1=S_psllq(x1,0x2eull);
edi=x6[0];
x7=MV(esi+0x4340200u,0);
edi=edi&0x3f0u;
x3=S_psllq(x3,0x2eull);
MV(esp,48)=x0;
{u32 a=esi;u32 r=0-a;esi=r;}
x6=MV(edi+0x4340200u,0);
esi=esi+0x400u;
x1=S_pand(x1,MV(0x43401b0u,0));
x5=x7;
{u32 a=edi;u32 r=0-a;edi=r;}
x3=S_pand(x3,MV(0x43401b0u,0));
x5=S_shufpd(x5,x6,0);
edi=edi+0x400u;
x4=MV(esi+0x4340200u,0);
x7=S_shufpd(x7,x6,3);
x2=MV(edi+0x4340200u,0);
x5=S_mulpd(x5,x1);
x6=x4;
x7=S_mulpd(x7,x1);
x4=S_shufpd(x4,x2,0);
MV(esp,0)=x5;
x1=x0;
x6=S_shufpd(x6,x2,3);
x4=S_mulpd(x4,x3);
x2=MV(0x4340160u,0);
x0=S_mulpd(x0,x0);
MV(esp,32)=x4;
x6=S_mulpd(x6,x3);
x5=S_addpd(x5,x7);
x3=MV(0x4340170u,0);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=S_mulpd(x2,x0);
x4=S_addpd(x4,x6);
if((fa==fb)){goto L26dd5c8;}
L26dd4ec:;
MV(esp,16)=x7;
x3=S_mulpd(x3,x0);
x2=S_addpd(x2,MV(0x4340180u,0));
x7=x5;
x3=S_addpd(x3,MV(0x4340190u,0));
x2=S_mulpd(x2,x0);
x5=S_addpd(x5,x4);
x0=S_mulpd(x0,x3);
x7=S_subpd(x7,x4);
x2=S_mulpd(x2,x1);
x3=x0;
x2=S_addpd(x2,x1);
x3=S_mulpd(x3,x5);
x1=x2;
x2=S_mulpd(x2,x7);
x4=MV(eax,0);
x0=S_mulpd(x0,x7);
x3=S_addpd(x3,x2);
x1=S_mulpd(x1,x5);
x7=MV(esp,16);
x3=S_addpd(x3,x6);
x5=MV(esp,32);
x3=S_addpd(x3,x7);
x6=S_subpd(x6,x7);
x2=MV(esp,0);
x3=S_addpd(x3,x5);
x0=S_subpd(x0,x6);
x4=S_andpd(x4,MV(0x43401c0u,0));
x3=S_addpd(x3,x2);
x5=S_subpd(x5,x2);
x0=S_addpd(x0,x1);
esi=M32(esp,100);
x0=S_subpd(x0,x5);
edi=M32(esp,104);
x0=S_divpd(x0,x3);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=S_orpd(x0,x4);
if(((i32)fa>=(i32)fb)){goto L26dd5a4;}
L26dd598:;
ecx=M32(esp,96);
goto L26dd609;
L26dd5a4:;
if(((i32)fa>(i32)fb)){goto L26dd5b8;}
L26dd5aa:;
x7=MV(0x43401e0u,0);
goto L26dd5cc;
L26dd5b8:;
x7=MV(0x43401f0u,0);
goto L26dd5cc;
L26dd5c8:;
x7=(V){0,0,0,0};
L26dd5cc:;
x1=MV(eax,0);
x0=S_andpd(x0,x7);
x2=MV(0x43401c0u,0);
x3=(V){0,0,0,0};
x2=S_andpd(x2,x1);
x7=S_andnpd(x7,MV(0x43401d0u,0));
x3=S_cmppd(x3,x1,3);
ecx=M32(esp,96);
x0=S_orpd(x0,x7);
esi=M32(esp,100);
x0=S_orpd(x0,x2);
edi=M32(esp,104);
x0=S_orpd(x0,x3);
L26dd609:;
esp=M32(esp,132);
esp+=4;SG(ecx);SG(esi);SG(edi);g_x0=x0;return eax;
}
u32 f_26d9a60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L26d9a60:;
goto L26dd620;
L26dd620:;
eax=esp;
esp=esp-0x70u;
esp=esp&0xfffffff0u;
M32(esp,52)=eax;
x6=MV(0x4340770u,0);
x7=MV(0x4340700u,0);
x7=S_andps(x7,x0);
x6=S_addps(x6,x7);
x2=MV(0x4340710u,0);
x2=S_andps(x2,x6);
MV(esp,16)=x2;
x3=MV(0x4340790u,0);
x3=S_cmpps(x3,x7,2);
x0=S_xorps(x0,x7);
x2=MV(0x4340720u,0);
x1=x7;
x1=S_cmpps(x1,x2,2);
x1=S_andps(x1,x3);
x5=MV(0x4340780u,0);
ecx=M32(esp,16);
edx=M32(ecx*4+0x43407a0u,0);
M32(esp,0)=edx;
x5=S_andps(x5,x1);
ecx=M32(esp,20);
edx=M32(ecx*4+0x43407a0u,0);
M32(esp,4)=edx;
ecx=M32(esp,24);
edx=M32(ecx*4+0x43407a0u,0);
M32(esp,8)=edx;
ecx=M32(esp,28);
edx=M32(ecx*4+0x43407a0u,0);
M32(esp,12)=edx;
x2=MV(0x4340770u,0);
x6=S_subps(x6,x2);
x7=S_subps(x7,x6);
x4=x7;
x4=S_mulps(x4,x7);
x3=MV(0x4340740u,0);
x3=S_mulps(x3,x4);
x3=S_addps(x3,MV(0x4340760u,0));
x0=S_orps(x0,x5);
x2=MV(0x4340730u,0);
x4=S_mulps(x4,x2);
x4=S_addps(x4,MV(0x4340750u,0));
x4=S_mulps(x4,x7);
x2=MV(esp,0);
x6=x3;
x6=S_mulps(x6,x2);
x6=S_addps(x6,x4);
x4=S_mulps(x4,x2);
x4=S_addps(x4,x3);
x6=S_divps(x6,x4);
x1=S_andnps(x1,x6);
x0=S_orps(x0,x1);
esp=M32(esp,52);
esp+=4;SG(edx);g_x0=x0;return eax;
}
u32 f_26daea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1=g_x1;V x2=g_x2;V x3={0,0,0,0};V x5={0,0,0,0};V x6=g_x6;V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26daea0:;
x3=MV(0x433e380u,0);
esi=M32(eax,4);
ecx=M32(eax,0);
edi=esi;
esi=esi&0x7fffffffu;
{u32 a=esi,b=0x7ff00000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
x1=S_paddd(x1,x3);
if((fa>fb)){goto L26daf5b;}
L26daec5:;
if((ca<cb)){goto L26daed8;}
L26daecb:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
esi=0x0u;
if(!((i32)fr==0)){goto L26daf5b;}
L26daed8:;
esi=0;
{u32 a=edi,b=0xc0874910u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26dafc1;}
L26daee6:;
if((ca<cb)){goto L26daef8;}
L26daeec:;
{u32 a=ecx,b=0xd52d3052u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26dafc1;}
L26daef8:;
{u32 a=edi,b=0xc086232bu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26daf92;}
L26daf04:;
if((ca<cb)){goto L26daf16;}
L26daf0a:;
{u32 a=ecx,b=0xdd7abcd1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26daf92;}
L26daf16:;
{u32 a=edi,b=0x40862e42u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L26daf80;}
L26daf22:;
if(((i32)fa<(i32)fb)){goto L26daf34;}
L26daf28:;
{u32 a=ecx,b=0xfefa39f0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26daf80;}
L26daf34:;
{u32 a=edi,b=0x40862e37u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L26daf6b;}
L26daf40:;
if(((i32)fa<(i32)fb)){goto L26daf52;}
L26daf46:;
{u32 a=ecx,b=0xe7d8ba72u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26daf6b;}
L26daf52:;
x2=x6;
goto L26dafca;
L26daf5b:;
x2=(V){0,0,0,0};
esi=0;
x2=S_cmppd(x2,x2,0);
goto L26dafca;
L26daf6b:;
x2=S_mulpd(x2,MV(0x433e3e0u,0));
x2=S_mulpd(x2,MV(0x433e3f0u,0));
goto L26dafca;
L26daf80:;
esi=0x1u;
x2=MV(0x433e3b0u,0);
goto L26dafca;
L26daf92:;
x1=S_paddd(x1,x3);
x5=MV(0x433e3d0u,0);
x1=S_psllq(x1,0x2eull);
esi=0xffffffffu;
x1=S_pand(x1,MV(0x433e390u,0));
x1=S_psubd(x1,x5);
x2=S_mulpd(x2,x1);
x2=S_mulpd(x2,x5);
goto L26dafca;
L26dafc1:;
esi=0xffffffffu;
x2=(V){0,0,0,0};
L26dafca:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L26dafd9;}
L26dafd2:;
if(((i32)fr>0)){goto L26dafea;}
L26dafd8:;
esp+=4;g_x2=x2;g_x3=x3;g_x5=x5;g_x7=x7;return eax;
L26dafd9:;
x5=(V){0,0,0,0};
x7=S_pcmpeqd(x7,x7);
x5=S_psubd(x5,x7);
x5=S_mulpd(x5,x5);
esp+=4;g_x2=x2;g_x3=x3;g_x5=x5;g_x7=x7;return eax;
L26dafea:;
x5=MV(0x433e400u,0);
x5=S_addpd(x5,x5);
esp+=4;g_x2=x2;g_x3=x3;g_x5=x5;g_x7=x7;return eax;
}
u32 f_26dd710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 zf=0;u32 pf=0;
L26dd710:;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x58u;
ecx=M32(esp,100);
eax=M16(ecx,2);
eax=eax&0x7f80u;
x0=v_d(M32(ecx,0));
{u32 a=eax,b=0x7f80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26ddeab;}
L26dd731:;
fp_push(MD(0x4342348u,0));
M32(esp,0)=x0[0];
fp_push((double)MF(esp,0));
MD(esp,56)=ST(0);
{u32 t=(esp+63),b=0x7fu;M8(t,0)=(u8)(M8(t,0)&b);}
fp_push(MD(esp,56));
fp_com(ST(0),ST(2));
eax=(eax&0xffff0000u)|fp_getsw();
cf=eax>>8&1;pf=eax>>10&1;
if(!cf){goto L26dde36;}
L26dd757:;
if(pf){goto L26dde36;}
L26dd75d:;
ST(1)=ST(0);fp_pop();
fp_push(MD(0x4342350u,0));
fp_com(ST(0),ST(1));
eax=(eax&0xffff0000u)|fp_getsw();
cf=eax>>8&1;zf=eax>>14&1;
if((cf||zf)){goto L26dda6c;}
L26dd770:;
ST(0)=ST(0);fp_pop();
fp_com(ST(0),MD(0x4342320u,0));
eax=(eax&0xffff0000u)|fp_getsw();
cf=eax>>8&1;zf=eax>>14&1;
if((cf||zf)){goto L26dda27;}
L26dd781:;
ST(1)=ST(0);fp_pop();
fp_push(MD(0x4342308u,0));
ST(0)=ST(0)*ST(1);
MD(esp,40)=ST(0);fp_pop();
MD(esp,48)=ST(0);
fp_push(MD(esp,40));
ST(0)=ST(0)-MD(esp,56);
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,40));
fp_push(MD(esp,32));
ST(1)=ST(1)-ST(0);fp_pop();
MD(esp,40)=ST(0);fp_pop();
{double t=ST(0);fp_push(t);}
fp_push(MD(esp,40));
fp_push(MD(0x43423d8u,0));
fp_push(MD(0x4342308u,0));
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(0)=MD(esp,56)-ST(0);
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,40));
{double t=ST(0);fp_push(t);}
ST(0)=ST(0)*ST(1);
{double t=ST(0);fp_push(t);}
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(5)=ST(5)+ST(0);
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(4)=ST(4)*ST(0);
fp_push(MD(esp,32));
ST(6)=ST(6)*ST(0);
{double t=ST(0);ST(0)=ST(3);ST(3)=t;}
ST(0)=ST(0)+ST(6);
ST(4)=ST(4)*ST(0);
{double t=ST(0);ST(0)=ST(5);ST(5)=t;}
MD(esp,40)=ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(3);ST(3)=t;}
ST(0)=ST(0)+MD(0x43423d0u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x43423c8u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x43423c0u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x43423b8u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x43423b0u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x43423a8u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x43423a0u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4342398u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4342390u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4342388u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4342380u,0);
MD(esp,8)=ST(0);fp_pop();
fp_push(MD(esp,40));
ST(0)=ST(0)-ST(3);
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,40));
fp_push(MD(esp,32));
ST(1)=ST(1)-ST(0);fp_pop();
MD(esp,40)=ST(0);fp_pop();
fp_push(MD(esp,40));
ST(3)=ST(3)-ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,40));
ST(1)=ST(1)*ST(0);
ST(2)=ST(2)*ST(0);
fp_push(MD(esp,32));
ST(5)=ST(5)+ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(4);ST(4)=t;}
ST(5)=ST(5)*ST(0);
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(5)=ST(5)+ST(0);fp_pop();
fp_push(MD(0x4342308u,0));
ST(0)=ST(0)*ST(2);
MD(esp,40)=ST(0);fp_pop();
fp_push(MD(esp,40));
ST(0)=ST(0)-ST(2);
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,40));
fp_push(MD(esp,32));
ST(1)=ST(1)-ST(0);fp_pop();
MD(esp,40)=ST(0);fp_pop();
fp_push(MD(esp,40));
ST(0)=ST(2)-ST(0);
MD(esp,32)=ST(0);fp_pop();
{double t=ST(3);fp_push(t);}
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(0)=ST(0)+ST(5);
ST(1)=ST(1)*ST(0);
fp_push(MD(esp,40));
ST(3)=ST(3)*ST(0);
fp_push(MD(esp,32));
MD(esp,16)=ST(0);
ST(0)=ST(0)+ST(7);
ST(6)=ST(6)*ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(5)=ST(5)+ST(0);fp_pop();
fp_push(MD(0x4342308u,0));
ST(0)=ST(0)*ST(3);
MD(esp,40)=ST(0);fp_pop();
fp_push(MD(esp,40));
ST(0)=ST(0)-ST(3);
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,40));
fp_push(MD(esp,32));
ST(1)=ST(1)-ST(0);fp_pop();
MD(esp,40)=ST(0);fp_pop();
fp_push(MD(esp,40));
ST(0)=ST(3)-ST(0);
MD(esp,32)=ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(0)=ST(0)+ST(4);
ST(3)=ST(3)*ST(0);
fp_push(MD(esp,40));
fp_push(MD(esp,32));
MD(esp,24)=ST(0);fp_pop();
fp_push(MD(esp,8));
ST(5)=ST(5)*ST(0);fp_pop();
fp_push(MD(0x4342368u,0));
ST(4)=ST(4)*ST(0);fp_pop();
fp_push(MD(0x4342378u,0));
ST(2)=ST(2)*ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(3)=ST(3)+ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(3);ST(3)=t;}
ST(2)=ST(2)+ST(0);fp_pop();
fp_push(MD(0x4342360u,0));
ST(5)=ST(5)*ST(0);
{double t=ST(0);ST(0)=ST(5);ST(5)=t;}
ST(2)=ST(2)+ST(0);fp_pop();
ST(0)=ST(0)*ST(4);
MD(esp,0)=ST(0);
fp_push(MD(esp,16));
ST(5)=ST(5)*ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(4);ST(4)=t;}
ST(1)=ST(1)+ST(0);fp_pop();
fp_push(MD(esp,48));
ST(4)=ST(4)+ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(3);ST(3)=t;}
MD(esp,40)=ST(0);fp_pop();
fp_push(MD(esp,40));
fp_push(MD(0x4342370u,0));
ST(2)=ST(2)*ST(0);
ST(3)=ST(3)*ST(0);
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(0)=MD(esp,56)-ST(0);
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(0)=ST(0)*MD(esp,24);
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(0)=ST(0)+MD(esp,0);
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,40));
fp_push(MD(esp,32));
ST(5)=ST(5)+ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(3);ST(3)=t;}
ST(4)=ST(4)+ST(0);fp_pop();
ST(3)=ST(3)+ST(0);fp_pop();
{double t=ST(1);fp_push(t);}
ST(0)=ST(0)+ST(1);
MD(esp,40)=ST(0);fp_pop();
fp_push(MD(esp,40));
ST(2)=ST(2)-ST(0);fp_pop();
ST(1)=ST(1)+ST(0);fp_pop();
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,40));
fp_push(MD(esp,32));
ST(2)=ST(2)+ST(0);fp_pop();
fp_push((double)MF(ecx,0));
fp_com(ST(0),MD(0x4342358u,0));fp_pop();
eax=(eax&0xffff0000u)|fp_getsw();
cf=eax>>8&1;zf=eax>>14&1;
if((cf||zf)){goto L26dd9e9;}
L26dd9b6:;
fp_push(MD(0x4342328u,0));
ST(0)=ST(0)-ST(1);
MD(esp,40)=ST(0);fp_pop();
fp_push(MD(esp,40));
ST(0)=MD(0x4342328u,0)-ST(0);
ST(1)=ST(0)-ST(1);fp_pop();
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,40));
fp_push(MD(esp,32));
fp_push(MD(0x4342330u,0));
ST(3)=ST(0)-ST(3);fp_pop();
ST(2)=ST(2)+ST(0);fp_pop();
goto L26dda17;
L26dd9e9:;
fp_push(MD(0x4342328u,0));
ST(0)=ST(0)+ST(1);
MD(esp,40)=ST(0);fp_pop();
fp_push(MD(esp,40));
ST(0)=MD(0x4342328u,0)-ST(0);
ST(1)=ST(1)+ST(0);fp_pop();
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,40));
fp_push(MD(esp,32));
fp_push(MD(0x4342330u,0));
ST(3)=ST(3)+ST(0);fp_pop();
ST(2)=ST(2)+ST(0);fp_pop();
L26dda17:;
eax=M32(esp,104);
ST(1)=ST(1)+ST(0);fp_pop();
MF(eax,0)=(float)ST(0);fp_pop();
eax=0;
esp=esp+0x58u;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26dda27:;
fp_push(MD(0x4342330u,0));
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(1)=ST(1)+ST(0);fp_pop();
MD(esp,40)=ST(0);fp_pop();
fp_push(MD(esp,40));
ST(0)=ST(0)*MD(esp,56);
MD(esp,0)=ST(0);fp_pop();
eax=M8(esp,7);
ecx=M8(ecx,3);
eax=eax&0x7fu;
ecx=ecx&0xffffff80u;
eax=eax|ecx;
M8(esp,7)=(u8)eax;
eax=0;
edx=M32(esp,104);
ST(0)=ST(0)-MD(esp,0);
ST(0)=ST(0)+MD(0x4342328u,0);
MF(edx,0)=(float)ST(0);fp_pop();
esp=esp+0x58u;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26dda6c:;
fp_push(MD(0x4342310u,0));
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(0)=ST(3)-ST(0);
ST(1)=ST(1)*ST(0);
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
MD(esp,0)=ST(0);
edx=M16(esp,6);
edx=edx&0x7ff0u;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+0xfffffc01u;
ebx=edx;
eax=edx;
{u32 a=ebx;u32 r=0-a;ebx=r;}
ebx=ebx+0x3ffu;
ebx=ebx&0x7ffu;
edi=M16(0x434234eu,0);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edi=edi&0xffff800fu;
{double t=ST(0);ST(0)=ST(3);ST(3)=t;}
MD(esp,8)=ST(0);
edi=edi|ebx;
M16(esp,14)=(u16)edi;
{u32 b=0x1u,a=eax;u32 r=a&b;eax=r;fr=r;}
ebx=eax;
MD(esp,24)=ST(0);
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
MD(esp,48)=ST(0);
{double t=ST(0);ST(0)=ST(3);ST(3)=t;}
ST(0)=ST(0)*MD(esp,8);
{double t=ST(0);fp_push(t);}
ST(0)=ST(0)+ST(1);
if(((i32)fr==0))ST(0)=ST(1);
ST(3)=ST(3)*ST(0);
{double t=ST(0);fp_push(t);}
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
edx=edx-eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ST(0)=ST(4)-ST(0);
MD(esp,32)=ST(0);fp_pop();
edx=edx+0x3ffu;
fp_push(MD(esp,32));
edx=edx&0x7ffu;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ST(4)=ST(4)-ST(0);fp_pop();
{double t=ST(3);fp_push(t);}
ST(0)=ST(1)-ST(0);
{double t=ST(4);fp_push(t);}
{double t=ST(0);ST(0)=ST(3);ST(3)=t;}
ST(0)=ST(0)+MD(0x4342318u,0);
MD(esp,16)=ST(0);fp_pop();
edi=M32(esp,16);
edi=edi&0x1ffu;
edi=edi+ebx;
ebx=M16(0x434234eu,0);
ebx=ebx&0xffff800fu;
ebx=ebx|edx;
fp_push(MD(edi*8+0x4341300u,0));
{double t=ST(0);fp_push(t);}
ST(0)=ST(0)*ST(1);
ST(4)=ST(4)*ST(0);
M16(esp,30)=(u16)ebx;
{double t=ST(0);ST(0)=ST(5);ST(5)=t;}
ST(4)=ST(4)-ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(4)=ST(4)*ST(0);
{double t=ST(0);ST(0)=ST(3);ST(3)=t;}
ST(4)=ST(4)+ST(0);fp_pop();
ST(4)=ST(4)*ST(0);
fp_push(MD(0x43424a0u,0));
ST(0)=ST(0)*ST(4);
fp_push(MD(esp,24));
ST(6)=ST(6)*ST(0);
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(0)=ST(0)+MD(0x4342498u,0);
ST(0)=ST(0)*ST(5);
ST(0)=ST(0)+MD(0x4342490u,0);
ST(0)=ST(0)*ST(5);
ST(0)=ST(0)+MD(0x4342488u,0);
ST(0)=ST(0)*ST(5);
ST(0)=ST(0)+MD(0x4342480u,0);
ST(0)=ST(0)*ST(5);
ST(0)=ST(0)+MD(0x4342478u,0);
ST(0)=ST(0)*ST(5);
ST(0)=ST(0)+MD(0x4342470u,0);
ST(5)=ST(5)*ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(4)=ST(4)*ST(0);
{double t=ST(0);ST(0)=ST(4);ST(4)=t;}
ST(2)=ST(2)*ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(3)=ST(3)*ST(0);fp_pop();
ST(2)=ST(2)+ST(0);fp_pop();
ST(1)=ST(1)*ST(0);fp_pop();
fp_push(MD(0x4342308u,0));
ST(0)=ST(0)*ST(2);
MD(esp,40)=ST(0);fp_pop();
fp_push(MD(esp,40));
ST(0)=ST(0)-ST(2);
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,40));
fp_push(MD(esp,32));
ST(1)=ST(1)-ST(0);fp_pop();
MD(esp,40)=ST(0);fp_pop();
fp_push(MD(esp,40));
ST(2)=ST(2)-ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,40));
MD(esp,56)=ST(0);fp_pop();
fp_push(MD(esp,32));
ST(1)=ST(1)+ST(0);fp_pop();
fp_push(MD(0x4342468u,0));
ST(0)=ST(0)*ST(2);
fp_push(MD(0x43423e0u,0));
fp_push(MD(0x43423f0u,0));
{double t=ST(0);fp_push(t);}
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(0)=ST(0)+MD(0x43423e8u,0);
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(0)=ST(0)+MD(0x43423f8u,0);
{double t=ST(0);ST(0)=ST(3);ST(3)=t;}
ST(0)=ST(0)+MD(0x4342460u,0);
ST(0)=ST(0)*ST(5);
fp_push(MD(0x4342400u,0));
ST(0)=ST(0)+MD(0x4342408u,0);
ST(0)=ST(0)*ST(6);
ST(4)=ST(4)+ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(3);ST(3)=t;}
ST(0)=ST(0)*ST(5);
ST(2)=ST(2)+ST(0);fp_pop();
fp_push(MD(0x4342308u,0));
ST(0)=ST(0)*ST(5);
MD(esp,40)=ST(0);fp_pop();
fp_push(MD(esp,40));
ST(0)=ST(0)-ST(5);
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,40));
fp_push(MD(esp,32));
ST(1)=ST(1)-ST(0);fp_pop();
MD(esp,40)=ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(0)=ST(0)+MD(0x4342458u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4342450u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4342448u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4342440u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4342438u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4342430u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4342428u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4342420u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4342418u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4342410u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)*ST(4);
MD(esp,64)=ST(0);
ST(1)=ST(1)+ST(0);fp_pop();
ST(2)=ST(2)*ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
MD(esp,72)=ST(0);fp_pop();
fp_push(MD(esp,40));
ST(0)=ST(2)-ST(0);
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,40));
{double t=ST(0);fp_push(t);}
ST(0)=ST(0)*ST(1);
{double t=ST(1);fp_push(t);}
ST(4)=ST(4)+ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(0)=ST(0)*ST(2);
fp_push(MD(esp,32));
ST(4)=ST(4)*ST(0);
ST(3)=ST(3)*ST(0);fp_pop();
fp_push(MD(0x4342308u,0));
ST(0)=ST(0)*ST(2);
MD(esp,40)=ST(0);fp_pop();
fp_push(MD(esp,40));
ST(0)=ST(0)-ST(2);
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,40));
fp_push(MD(esp,32));
ST(1)=ST(1)-ST(0);fp_pop();
MD(esp,40)=ST(0);fp_pop();
fp_push(MD(esp,40));
ST(2)=ST(2)-ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,40));
fp_push(MD(esp,32));
MD(esp,80)=ST(0);fp_pop();
ST(0)=ST(0)*MD(0x4342400u,0);
MD(esp,16)=ST(0);
ST(0)=ST(0)+ST(1);
MD(esp,40)=ST(0);fp_pop();
fp_push(MD(esp,40));
ST(1)=ST(1)-ST(0);fp_pop();
fp_push(MD(esp,80));
ST(3)=ST(3)+ST(0);fp_pop();
ST(0)=ST(0)+MD(esp,16);
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,40));
fp_push(MD(esp,32));
fp_push(MD(esp,72));
fp_push(MD(0x43423e0u,0));
ST(0)=ST(0)+ST(3);
MD(esp,40)=ST(0);fp_pop();
fp_push(MD(esp,40));
fp_push(MD(0x4342308u,0));
{double t=ST(0);ST(0)=ST(6);ST(6)=t;}
ST(0)=ST(0)*MD(0x4342400u,0);
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(0)=MD(0x43423e0u,0)-ST(0);
ST(4)=ST(4)+ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(3);ST(3)=t;}
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,40));
ST(5)=ST(5)*ST(0);
fp_push(MD(esp,32));
{double t=ST(0);ST(0)=ST(6);ST(6)=t;}
MD(esp,40)=ST(0);fp_pop();
fp_push(MD(esp,40));
ST(0)=ST(0)-ST(1);
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,40));
fp_push(MD(esp,32));
ST(1)=ST(1)-ST(0);fp_pop();
MD(esp,40)=ST(0);fp_pop();
fp_push(MD(esp,40));
ST(1)=ST(1)-ST(0);fp_pop();
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,40));
fp_push(MD(esp,32));
ST(3)=ST(3)+ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(5);ST(5)=t;}
ST(2)=ST(2)+ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(3);ST(3)=t;}
ST(1)=ST(1)+ST(0);fp_pop();
ST(1)=ST(1)+ST(0);fp_pop();
fp_push(MD(esp,56));
ST(1)=ST(1)*ST(0);
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(2)=ST(2)+ST(0);fp_pop();
fp_push(MD(esp,48));
fp_push(MD(0x4342408u,0));
ST(0)=ST(0)*ST(1);
ST(0)=ST(0)+MD(0x43423f8u,0);
ST(1)=ST(1)*ST(0);fp_pop();
ST(0)=ST(0)+MD(0x43423e8u,0);
ST(0)=ST(0)+MD(esp,64);
ST(0)=ST(0)*ST(1);
ST(2)=ST(2)+ST(0);fp_pop();
ST(2)=ST(2)*ST(0);fp_pop();
fp_push((double)MF(ecx,0));
fp_com(ST(0),MD(0x4342358u,0));fp_pop();
eax=(eax&0xffff0000u)|fp_getsw();
cf=eax>>8&1;zf=eax>>14&1;
if((cf||zf)){goto L26dddf2;}
L26dddeb:;
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
goto L26dde26;
L26dddf2:;
fp_push(MD(0x4342338u,0));
ST(0)=ST(0)-ST(2);
MD(esp,40)=ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
MD(esp,0)=ST(0);fp_pop();
fp_push(MD(esp,40));
fp_push(MD(0x4342340u,0));
ST(2)=ST(0)-ST(2);fp_pop();
ST(0)=MD(0x4342338u,0)-ST(0);
ST(0)=ST(0)-MD(esp,0);
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,40));
fp_push(MD(esp,32));
ST(2)=ST(2)+ST(0);fp_pop();
L26dde26:;
eax=M32(esp,104);
ST(1)=ST(1)+ST(0);fp_pop();
MF(eax,0)=(float)ST(0);fp_pop();
eax=0;
esp=esp+0x58u;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26dde36:;
ST(0)=ST(0);fp_pop();
fp_com(ST(0),ST(1));
eax=(eax&0xffff0000u)|fp_getsw();
pf=eax>>10&1;zf=eax>>14&1;
if(pf){goto L26dde49;}
L26dde43:;
if(zf){goto L26dde93;}
L26dde49:;
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(0)=-ST(0);
fp_com(ST(0),ST(1));fp_pop();fp_pop();
eax=(eax&0xffff0000u)|fp_getsw();
pf=eax>>10&1;zf=eax>>14&1;
if(pf){goto L26dde5e;}
L26dde58:;
if(zf){goto L26dde79;}
L26dde5e:;
eax=M32(esp,104);
x0=S_subss(x0,x0);
x0=S_divss(x0,x0);
M32(eax,0)=x0[0];
eax=0x1u;
esp=esp+0x58u;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26dde79:;
fp_push(MD(0x4342338u,0));
eax=M32(esp,104);
ST(0)=ST(0)+MD(0x4342340u,0);
MF(eax,0)=(float)ST(0);fp_pop();
eax=0;
esp=esp+0x58u;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26dde93:;
ST(0)=ST(0);fp_pop();
ST(0)=ST(0);fp_pop();
fp_push(MD(0x4342358u,0));
eax=M32(esp,104);
MF(eax,0)=(float)ST(0);fp_pop();
eax=0;
esp=esp+0x58u;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26ddeab:;
x0=S_divss(x0,x0);
eax=M32(esp,104);
edx=0x1u;
M32(eax,0)=x0[0];
eax=0;
{u32 a=M32(ecx,0),b=0x7fffffu;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=edx;}
esp=esp+0x58u;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26dded0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 zf=0;u32 pf=0;
L26dded0:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebp;
esp=esp-0x60u;
edx=M32(esp,108);
eax=M16(edx,2);
eax=eax&0x7f80u;
x0=v_d(M32(edx,0));
{u32 a=eax,b=0x7f80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26de5e9;}
L26ddef1:;
fp_push(MD(0x4343b40u,0));
M32(esp,0)=x0[0];
fp_push((double)MF(esp,0));
MD(esp,56)=ST(0);fp_pop();
{u32 t=(esp+63),b=0x7fu;M8(t,0)=(u8)(M8(t,0)&b);}
fp_push(MD(esp,56));
fp_com(ST(0),ST(1));
eax=(eax&0xffff0000u)|fp_getsw();
cf=eax>>8&1;pf=eax>>10&1;zf=eax>>14&1;
if(!(cf||zf)){goto L26de5ca;}
L26ddf17:;
if(pf){goto L26de5ca;}
L26ddf1d:;
fp_push(MD(0x4343b48u,0));
fp_com(ST(0),ST(1));
eax=(eax&0xffff0000u)|fp_getsw();
cf=eax>>8&1;zf=eax>>14&1;
if((cf||zf)){goto L26de205;}
L26ddf2e:;
ST(0)=ST(0);fp_pop();
fp_com(ST(0),MD(0x4343b28u,0));
eax=(eax&0xffff0000u)|fp_getsw();
cf=eax>>8&1;zf=eax>>14&1;
if((cf||zf)){goto L26de182;}
L26ddf3f:;
ST(1)=ST(0);fp_pop();
fp_push(MD(0x4343b08u,0));
ST(0)=ST(0)*ST(1);
MD(esp,32)=ST(0);fp_pop();
MD(esp,48)=ST(0);
fp_push(MD(esp,32));
ecx=M32(esp,112);
ST(0)=ST(0)-MD(esp,56);
MD(esp,24)=ST(0);fp_pop();
fp_push(MD(esp,32));
fp_push(MD(esp,24));
ST(1)=ST(1)-ST(0);fp_pop();
MD(esp,32)=ST(0);fp_pop();
{double t=ST(0);fp_push(t);}
fp_push(MD(esp,32));
fp_push(MD(0x4343bc8u,0));
fp_push(MD(0x4343b08u,0));
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(0)=MD(esp,56)-ST(0);
MD(esp,24)=ST(0);fp_pop();
fp_push(MD(esp,32));
{double t=ST(0);fp_push(t);}
ST(0)=ST(0)*ST(1);
{double t=ST(0);fp_push(t);}
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(5)=ST(5)+ST(0);
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(4)=ST(4)*ST(0);
fp_push(MD(esp,24));
ST(6)=ST(6)*ST(0);
{double t=ST(0);ST(0)=ST(3);ST(3)=t;}
ST(0)=ST(0)+ST(6);
ST(4)=ST(4)*ST(0);
{double t=ST(0);ST(0)=ST(5);ST(5)=t;}
MD(esp,32)=ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(3);ST(3)=t;}
ST(0)=ST(0)+MD(0x4343bc0u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4343bb8u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4343bb0u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4343ba8u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4343ba0u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4343b98u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4343b90u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4343b88u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4343b80u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4343b78u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4343b70u,0);
MD(esp,0)=ST(0);fp_pop();
fp_push(MD(esp,32));
ST(0)=ST(0)-ST(3);
MD(esp,24)=ST(0);fp_pop();
fp_push(MD(esp,32));
fp_push(MD(esp,24));
ST(1)=ST(1)-ST(0);fp_pop();
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,32));
ST(3)=ST(3)-ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
MD(esp,24)=ST(0);fp_pop();
fp_push(MD(esp,32));
ST(1)=ST(1)*ST(0);
ST(2)=ST(2)*ST(0);
fp_push(MD(esp,24));
ST(5)=ST(5)+ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(4);ST(4)=t;}
ST(5)=ST(5)*ST(0);
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(5)=ST(5)+ST(0);fp_pop();
fp_push(MD(0x4343b08u,0));
ST(0)=ST(0)*ST(2);
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,32));
ST(0)=ST(0)-ST(2);
MD(esp,24)=ST(0);fp_pop();
fp_push(MD(esp,32));
fp_push(MD(esp,24));
ST(1)=ST(1)-ST(0);fp_pop();
MD(esp,32)=ST(0);fp_pop();
{double t=ST(3);fp_push(t);}
fp_push(MD(esp,32));
ST(0)=ST(3)-ST(0);
MD(esp,24)=ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(0)=ST(0)+ST(5);
ST(1)=ST(1)*ST(0);
fp_push(MD(esp,32));
ST(3)=ST(3)*ST(0);
fp_push(MD(esp,24));
MD(esp,8)=ST(0);
ST(0)=ST(0)+ST(7);
ST(6)=ST(6)*ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(5)=ST(5)+ST(0);fp_pop();
fp_push(MD(0x4343b08u,0));
ST(0)=ST(0)*ST(3);
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,32));
ST(0)=ST(0)-ST(3);
MD(esp,24)=ST(0);fp_pop();
fp_push(MD(esp,32));
fp_push(MD(esp,24));
ST(1)=ST(1)-ST(0);fp_pop();
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,32));
ST(0)=ST(3)-ST(0);
MD(esp,24)=ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(0)=ST(0)+ST(4);
ST(3)=ST(3)*ST(0);
fp_push(MD(esp,32));
fp_push(MD(esp,24));
MD(esp,16)=ST(0);fp_pop();
fp_push(MD(esp,0));
ST(5)=ST(5)*ST(0);fp_pop();
fp_push(MD(0x4343b58u,0));
ST(4)=ST(4)*ST(0);fp_pop();
fp_push(MD(0x4343b68u,0));
ST(2)=ST(2)*ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(3)=ST(3)+ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(3);ST(3)=t;}
ST(2)=ST(2)+ST(0);fp_pop();
fp_push(MD(0x4343b50u,0));
ST(5)=ST(5)*ST(0);
{double t=ST(0);ST(0)=ST(5);ST(5)=t;}
ST(2)=ST(2)+ST(0);fp_pop();
ST(0)=ST(0)*ST(4);
fp_push(MD(0x4343b60u,0));
ST(3)=ST(3)*ST(0);
ST(4)=ST(4)*ST(0);
ST(0)=ST(0)*MD(esp,16);
fp_push(MD(esp,8));
ST(6)=ST(6)*ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(5);ST(5)=t;}
ST(2)=ST(2)+ST(0);fp_pop();
fp_push(MD(esp,48));
ST(0)=ST(0)+ST(1);
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,32));
ST(0)=MD(esp,56)-ST(0);
ST(1)=ST(1)+ST(0);fp_pop();
MD(esp,24)=ST(0);fp_pop();
fp_push(MD(esp,32));
fp_push(MD(esp,24));
ST(2)=ST(2)+ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(3);ST(3)=t;}
ST(1)=ST(1)+ST(0);fp_pop();
ST(3)=ST(3)+ST(0);fp_pop();
{double t=ST(1);fp_push(t);}
ST(0)=ST(0)+ST(1);
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,32));
ST(2)=ST(2)-ST(0);fp_pop();
ST(1)=ST(1)+ST(0);fp_pop();
MD(esp,24)=ST(0);fp_pop();
fp_push(MD(esp,32));
fp_push(MD(esp,24));
edx=M8(edx,3);
ST(2)=ST(2)+ST(0);fp_pop();
edx=edx&0xffffff80u;
ST(1)=ST(1)+ST(0);fp_pop();
MD(esp,40)=ST(0);fp_pop();
eax=M8(esp,47);
eax=eax&0x7fu;
eax=eax|edx;
M8(esp,47)=(u8)eax;
eax=0;
fp_push(MD(esp,40));
MF(ecx,0)=(float)ST(0);fp_pop();
esp=esp+0x60u;
ebp=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26de182:;
fp_com(ST(0),MD(0x4343b20u,0));
eax=(eax&0xffff0000u)|fp_getsw();
cf=eax>>8&1;
if(cf){goto L26de1ca;}
L26de191:;
ecx=M32(esp,112);
ST(1)=ST(1)+ST(0);fp_pop();
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,32));
ST(0)=ST(0)*MD(esp,56);
MD(esp,40)=ST(0);fp_pop();
eax=M8(esp,47);
edx=M8(edx,3);
eax=eax&0x7fu;
edx=edx&0xffffff80u;
eax=eax|edx;
M8(esp,47)=(u8)eax;
eax=0;
fp_push(MD(esp,40));
MF(ecx,0)=(float)ST(0);fp_pop();
esp=esp+0x60u;
ebp=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26de1ca:;
ST(1)=ST(0);fp_pop();
ST(0)=ST(0)*ST(0);
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,32));
edx=M8(edx,3);
edx=edx&0xffffff80u;
ST(0)=ST(0)+MD(esp,56);
MD(esp,40)=ST(0);fp_pop();
eax=M8(esp,47);
eax=eax&0x7fu;
ecx=M32(esp,112);
eax=eax|edx;
M8(esp,47)=(u8)eax;
eax=0;
fp_push(MD(esp,40));
MF(ecx,0)=(float)ST(0);fp_pop();
esp=esp+0x60u;
ebp=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26de205:;
fp_push(MD(0x4343b10u,0));
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(0)=ST(3)-ST(0);
ST(1)=ST(1)*ST(0);
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
MD(esp,0)=ST(0);
eax=M16(esp,6);
eax=eax&0x7ff0u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+0xfffffc01u;
ecx=eax;
ebp=eax;
{u32 a=ecx;u32 r=0-a;ecx=r;}
ecx=ecx+0x3ffu;
ecx=ecx&0x7ffu;
ebx=M16(0x4343b46u,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx&0xffff800fu;
{double t=ST(0);ST(0)=ST(3);ST(3)=t;}
MD(esp,8)=ST(0);
ebx=ebx|ecx;
M16(esp,14)=(u16)ebx;
{u32 b=0x1u,a=ebp;u32 r=a&b;ebp=r;fr=r;}
ecx=ebp;
MD(esp,56)=ST(0);
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
MD(esp,48)=ST(0);
{double t=ST(0);ST(0)=ST(3);ST(3)=t;}
ST(0)=ST(0)*MD(esp,8);
{double t=ST(0);fp_push(t);}
ST(0)=ST(0)+ST(1);
if(((i32)fr==0))ST(0)=ST(1);
ST(3)=ST(3)*ST(0);
{double t=ST(0);fp_push(t);}
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax-ebp;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ST(0)=ST(4)-ST(0);
MD(esp,24)=ST(0);fp_pop();
eax=eax+0x3ffu;
fp_push(MD(esp,24));
eax=eax&0x7ffu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ST(4)=ST(4)-ST(0);fp_pop();
{double t=ST(3);fp_push(t);}
ST(0)=ST(1)-ST(0);
{double t=ST(4);fp_push(t);}
{double t=ST(0);ST(0)=ST(3);ST(3)=t;}
ST(0)=ST(0)+MD(0x4343b18u,0);
MD(esp,16)=ST(0);fp_pop();
ebx=M32(esp,16);
ebx=ebx&0x1ffu;
ebx=ebx+ecx;
ecx=M16(0x4343b46u,0);
ecx=ecx&0xffff800fu;
ecx=ecx|eax;
fp_push(MD(ebx*8+0x4342b00u,0));
{double t=ST(0);fp_push(t);}
ST(0)=ST(0)*ST(1);
ST(4)=ST(4)*ST(0);
M16(esp,62)=(u16)ecx;
{double t=ST(0);ST(0)=ST(5);ST(5)=t;}
ST(4)=ST(4)-ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(4)=ST(4)*ST(0);
{double t=ST(0);ST(0)=ST(3);ST(3)=t;}
ST(4)=ST(4)+ST(0);fp_pop();
ST(4)=ST(4)*ST(0);
fp_push(MD(0x4343c90u,0));
ST(0)=ST(0)*ST(4);
fp_push(MD(esp,56));
ST(6)=ST(6)*ST(0);
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(0)=ST(0)+MD(0x4343c88u,0);
ST(0)=ST(0)*ST(5);
ST(0)=ST(0)+MD(0x4343c80u,0);
ST(0)=ST(0)*ST(5);
ST(0)=ST(0)+MD(0x4343c78u,0);
ST(0)=ST(0)*ST(5);
ST(0)=ST(0)+MD(0x4343c70u,0);
ST(0)=ST(0)*ST(5);
ST(0)=ST(0)+MD(0x4343c68u,0);
ST(0)=ST(0)*ST(5);
ST(0)=ST(0)+MD(0x4343c60u,0);
ST(5)=ST(5)*ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(4)=ST(4)*ST(0);
{double t=ST(0);ST(0)=ST(4);ST(4)=t;}
ST(2)=ST(2)*ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(3)=ST(3)*ST(0);fp_pop();
ST(2)=ST(2)+ST(0);fp_pop();
ST(1)=ST(1)*ST(0);fp_pop();
fp_push(MD(0x4343b08u,0));
ST(0)=ST(0)*ST(2);
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,32));
ST(0)=ST(0)-ST(2);
MD(esp,24)=ST(0);fp_pop();
fp_push(MD(esp,32));
fp_push(MD(esp,24));
ST(1)=ST(1)-ST(0);fp_pop();
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,32));
ST(2)=ST(2)-ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
MD(esp,24)=ST(0);fp_pop();
fp_push(MD(esp,32));
MD(esp,64)=ST(0);fp_pop();
fp_push(MD(esp,24));
ST(1)=ST(1)+ST(0);fp_pop();
fp_push(MD(0x4343c58u,0));
ST(0)=ST(0)*ST(2);
fp_push(MD(0x4343bd0u,0));
fp_push(MD(0x4343be0u,0));
{double t=ST(0);fp_push(t);}
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(0)=ST(0)+MD(0x4343bd8u,0);
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(0)=ST(0)+MD(0x4343be8u,0);
{double t=ST(0);ST(0)=ST(3);ST(3)=t;}
ST(0)=ST(0)+MD(0x4343c50u,0);
ST(0)=ST(0)*ST(5);
fp_push(MD(0x4343bf0u,0));
ST(0)=ST(0)+MD(0x4343bf8u,0);
ST(0)=ST(0)*ST(6);
ST(4)=ST(4)+ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(3);ST(3)=t;}
ST(0)=ST(0)*ST(5);
ST(2)=ST(2)+ST(0);fp_pop();
fp_push(MD(0x4343b08u,0));
ST(0)=ST(0)*ST(5);
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,32));
ST(0)=ST(0)-ST(5);
MD(esp,24)=ST(0);fp_pop();
fp_push(MD(esp,32));
fp_push(MD(esp,24));
ST(1)=ST(1)-ST(0);fp_pop();
MD(esp,32)=ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(0)=ST(0)+MD(0x4343c48u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4343c40u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4343c38u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4343c30u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4343c28u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4343c20u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4343c18u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4343c10u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4343c08u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)+MD(0x4343c00u,0);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)*ST(4);
ST(0)=ST(0)*ST(4);
MD(esp,72)=ST(0);
ST(1)=ST(1)+ST(0);fp_pop();
ST(2)=ST(2)*ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
MD(esp,80)=ST(0);fp_pop();
fp_push(MD(esp,32));
ST(0)=ST(2)-ST(0);
MD(esp,24)=ST(0);fp_pop();
fp_push(MD(esp,32));
{double t=ST(0);fp_push(t);}
ST(0)=ST(0)*ST(1);
{double t=ST(1);fp_push(t);}
ST(4)=ST(4)+ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(0)=ST(0)*ST(2);
fp_push(MD(esp,24));
ST(4)=ST(4)*ST(0);
ST(3)=ST(3)*ST(0);fp_pop();
fp_push(MD(0x4343b08u,0));
ST(0)=ST(0)*ST(2);
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,32));
ST(0)=ST(0)-ST(2);
MD(esp,24)=ST(0);fp_pop();
fp_push(MD(esp,32));
fp_push(MD(esp,24));
ST(1)=ST(1)-ST(0);fp_pop();
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,32));
ST(2)=ST(2)-ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
MD(esp,24)=ST(0);fp_pop();
fp_push(MD(esp,32));
fp_push(MD(esp,24));
MD(esp,88)=ST(0);fp_pop();
ST(0)=ST(0)*MD(0x4343bf0u,0);
MD(esp,16)=ST(0);
ST(0)=ST(0)+ST(1);
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,32));
ST(1)=ST(1)-ST(0);fp_pop();
fp_push(MD(esp,88));
ST(3)=ST(3)+ST(0);fp_pop();
ST(0)=ST(0)+MD(esp,16);
MD(esp,24)=ST(0);fp_pop();
fp_push(MD(esp,32));
fp_push(MD(esp,24));
fp_push(MD(esp,64));
fp_push(MD(0x4343bd0u,0));
ST(0)=ST(0)+ST(3);
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,32));
fp_push(MD(0x4343b08u,0));
{double t=ST(0);ST(0)=ST(6);ST(6)=t;}
ST(0)=ST(0)*MD(0x4343bf0u,0);
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(0)=MD(0x4343bd0u,0)-ST(0);
ST(4)=ST(4)+ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(3);ST(3)=t;}
MD(esp,24)=ST(0);fp_pop();
fp_push(MD(esp,32));
ST(5)=ST(5)*ST(0);
fp_push(MD(esp,24));
{double t=ST(0);ST(0)=ST(6);ST(6)=t;}
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,32));
ST(0)=ST(0)-ST(1);
MD(esp,24)=ST(0);fp_pop();
fp_push(MD(esp,32));
fp_push(MD(esp,24));
ST(1)=ST(1)-ST(0);fp_pop();
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,32));
ST(1)=ST(1)-ST(0);fp_pop();
MD(esp,24)=ST(0);fp_pop();
fp_push(MD(esp,32));
fp_push(MD(esp,24));
ST(3)=ST(3)+ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(5);ST(5)=t;}
ST(2)=ST(2)+ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(3);ST(3)=t;}
ST(1)=ST(1)+ST(0);fp_pop();
ST(1)=ST(1)+ST(0);fp_pop();
ST(0)=ST(0)*ST(1);
fp_push(MD(esp,80));
ST(1)=ST(1)+ST(0);fp_pop();
fp_push(MD(esp,48));
fp_push(MD(0x4343bf8u,0));
ST(0)=ST(0)*ST(1);
ST(0)=ST(0)+MD(0x4343be8u,0);
ST(1)=ST(1)*ST(0);fp_pop();
ST(0)=ST(0)+MD(0x4343bd8u,0);
ST(0)=ST(0)+MD(esp,72);
ST(0)=ST(0)*ST(2);
ST(1)=ST(1)+ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(1)=ST(1)*ST(0);fp_pop();
fp_push(MD(0x4343b30u,0));
ST(0)=ST(0)-ST(1);
MD(esp,32)=ST(0);fp_pop();
fp_push(MD(esp,32));
ST(0)=MD(0x4343b30u,0)-ST(0);
ST(1)=ST(0)-ST(1);fp_pop();
MD(esp,24)=ST(0);fp_pop();
fp_push(MD(esp,32));
fp_push(MD(esp,24));
edx=M8(edx,3);
edx=edx&0xffffff80u;
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(0)=MD(0x4343b38u,0)-ST(0);
ST(2)=ST(2)+ST(0);fp_pop();
ST(1)=ST(1)+ST(0);fp_pop();
MD(esp,40)=ST(0);fp_pop();
eax=M8(esp,47);
eax=eax&0x7fu;
eax=eax|edx;
edx=M32(esp,112);
M8(esp,47)=(u8)eax;
eax=0;
fp_push(MD(esp,40));
MF(edx,0)=(float)ST(0);fp_pop();
esp=esp+0x60u;
ebp=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26de5ca:;
ST(1)=ST(0);fp_pop();
ST(0)=ST(0);fp_pop();
eax=M32(esp,112);
x0=S_subss(x0,x0);
x0=S_divss(x0,x0);
M32(eax,0)=x0[0];
eax=0x1u;
esp=esp+0x60u;
ebp=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26de5e9:;
x0=S_divss(x0,x0);
eax=M32(esp,112);
M32(eax,0)=x0[0];
eax=0;
{u32 a=M32(edx,0),b=0x7fffffu;u32 r=a&b;(void)r;fr=r;}
edx=0x1u;
if(((i32)fr==0)){eax=edx;}
esp=esp+0x60u;
ebp=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26de610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L26de610:;
esp-=4;M32(esp,0)=esi;
edx=M32(esp,8);
eax=M32(edx,0);
M32(esp,0)=eax;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M16(edx,2);
eax=eax&0x7fu;
ecx=ecx&0x7f80u;
{u32 a=ecx,b=0x7f80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26de675;}
L26de639:;
M8(esp,3)=(u8)eax;
ecx=M32(esp,12);
{u32 a=M32(esp,0),b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26de665;}
L26de64e:;
x0=v_d(M32(edx,0));
eax=0x1u;
x0=S_mulss(x0,v_d(M32(0x4346000u,0)));
M32(ecx,0)=x0[0];
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26de665:;
x0=v_d(M32(edx,0));
eax=0;
x0=S_mulss(x0,v_d(M32(edx,0)));
M32(ecx,0)=x0[0];
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26de675:;
eax=0;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26de680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L26de680:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebp;
esp=esp-0x38u;
eax=M32(esp,76);
x0=(V){0,0,0,0};
edx=M32(esp,80);
x4=v_d(M32(eax,0));
x3=v_d(M32(edx,0));
x1=x4;
x2=x3;
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
if((da!=da||db!=db)){goto L26de6af;}
L26de6a9:;
if((!(da<db||da>db))){goto L26de6ba;}
L26de6af:;
M32(esp,8)=x4[0];
goto L26de6c7;
L26de6ba:;
x1=x4;
x1=S_addss(x1,x4);
M32(esp,8)=x1[0];
L26de6c7:;
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((da!=da||db!=db)){goto L26de6d6;}
L26de6d0:;
if((!(da<db||da>db))){goto L26de6e1;}
L26de6d6:;
M32(esp,48)=x3[0];
goto L26de6ee;
L26de6e1:;
x2=x3;
x2=S_addss(x2,x3);
M32(esp,48)=x2[0];
L26de6ee:;
edi=0x1u;
ebx=0;
{u32 a=M32(esp,8),b=0x7fffffu;u32 r=a&b;(void)r;fr=r;}
edx=M8(esp,51);
eax=M16(esp,50);
if(((i32)fr==0)){ebx=edi;}
edx=edx&0x80u;
eax=eax&0x7f80u;
{u32 n=7;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=0;
{u32 a=M32(esp,48),b=0x7fffffu;u32 r=a&b;(void)r;fr=r;}
M32(esp,52)=edx;
edx=0x0u;
if(((i32)fr==0)){edx=edi;}
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,16)=x2[0];
if((fa!=fb)){ecx=edi;}
edi=M32(esp,16);
edi=edi&0x7fffffffu;
esi=M16(esp,10);
ebp=M8(esp,11);
esi=esi&0x7f80u;
ebp=ebp&0x80u;
M32(esp,12)=ecx;
ecx=(edi+0xc0800000u);
{u32 n=7;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=7;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
{u32 a=ecx,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26de7c4;}
L26de77b:;
{u32 a=edi,b=0x4b800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L26deccc;}
L26de787:;
ecx=edi;
ecx=ecx&0xff800000u;
ecx=ecx+0x800000u;
{u32 n=23;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi,b=0x7fffffu;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26de7c4;}
L26de7a6:;
edi=edi&0xffffffu;
ecx=0x2u;
{u32 a=edi,b=0x800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=0x1u;
if((fa==fb)){ecx=edi;}
goto L26de7c6;
L26de7c4:;
ecx=0;
L26de7c6:;
{u32 a=ebp,b=ebp;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26de7d7;}
L26de7ce:;
{u32 a=esi,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26df1cd;}
L26de7d7:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26de7e7;}
L26de7df:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26dec82;}
L26de7e7:;
{u32 a=esi,b=0xffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26de7fd;}
L26de7f3:;
edi=0x1u;
goto L26de7ff;
L26de7fd:;
edi=0;
L26de7ff:;
{u32 b=edi,a=ebx;u32 r=a|b;ebx=r;fr=r;}
if(((i32)fr==0)){goto L26dec6c;}
L26de807:;
{u32 b=M32(esp,12),a=edx;u32 r=a|b;edx=r;fr=r;}
if(((i32)fr==0)){goto L26dec6c;}
L26de811:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da!=da||db!=db)){goto L26de820;}
L26de81a:;
if((!(da<db||da>db))){goto L26df179;}
L26de820:;
{double a=v_f(x1),b=MF(0x434ebf0u,0);da=a;db=b;}
if((da!=da||db!=db)){goto L26de833;}
L26de82d:;
if((!(da<db||da>db))){goto L26df14c;}
L26de833:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26debe3;}
L26de83b:;
{u32 a=M32(esp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26debe3;}
L26de846:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L26de857;}
L26de84f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26debb0;}
L26de857:;
ecx=ecx&ebp;
M32(esp,20)=x1[0];
{u32 t=(esp+23),b=0x7fu;M8(t,0)=(u8)(M8(t,0)&b);}
x0=v_d(M32(ecx*4+0x434ebccu,0));
M32(esp,12)=x0[0];
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26de899;}
L26de87b:;
x0=v_d(M32(esp,20));
ebx=0xffffffc0u;
x0=S_mulss(x0,v_d(M32(0x434ebf4u,0)));
M32(esp,20)=x0[0];
goto L26de8a1;
L26de899:;
x0=v_d(M32(esp,20));
ebx=0;
L26de8a1:;
ebp=M16(esp,22);
ebp=ebp&0x7f80u;
{u32 n=7;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
ecx=M32(esp,20);
{u32 n=23;u32 a=ebp;u32 r=(u32)((u32)a<<n);ebp=r;}
ecx=ecx&0x7fffffu;
M32(esp,24)=x0[0];
ebp=ebp|ecx;
edx=M16(esp,26);
ebp=ebp+0xc0c80000u;
edx=edx&0xffff807fu;
x0=(V){0,0,0,0};
edx=edx+0x3f80u;
M16(esp,26)=(u16)edx;
{u32 n=23;u32 a=ebp;u32 r=(u32)((i32)(i32)a>>n);ebp=r;}
ebp=ebp+ebx;
ebx=M32(esp,24);
ebx=ebx&0x780000u;
ebx=ebx+0x80000u;
{u32 n=20;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
x0=S_cvtsi2ss(x0,(i32)ebp);
x5=v_d(M32(ebx*8+0x434e624u,0));
x2=x5;
x4=v_d(M32(ebx*4+0x434e600u,0));
x2=S_addss(x2,x0);
M32(esp,40)=x2[0];
x6=v_d(M32(esp,40));
x3=v_d(M32(esp,24));
x0=S_subss(x0,x6);
x3=S_mulss(x3,x4);
x5=S_addss(x5,x0);
M32(esp,28)=x3[0];
esi=M32(esp,28);
esi=esi&0x1e0000u;
esi=esi+0x20000u;
{u32 n=18;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
M32(esp,44)=x5[0];
x2=v_d(M32(esp,40));
x5=x2;
x7=v_d(M32(esi*8+0x434e690u,0));
x0=v_d(M32(esp,44));
x5=S_addss(x5,x7);
M32(esp,40)=x5[0];
x5=v_d(M32(esp,40));
x1=v_d(M32(esi*4+0x434e66cu,0));
x2=S_subss(x2,x5);
x3=S_mulss(x3,x1);
x4=S_mulss(x4,x1);
x2=S_addss(x2,x7);
M32(esp,32)=x3[0];
edi=M32(esp,32);
edi=edi&0x7c000u;
edi=edi+0x4000u;
{u32 n=15;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
M32(esp,44)=x2[0];
x5=v_d(M32(esp,40));
x7=x5;
x2=v_d(M32(edi*8+0x434e71cu,0));
x6=v_d(M32(esp,44));
x7=S_addss(x7,x2);
x0=S_addss(x0,x6);
M32(esp,40)=x7[0];
x7=v_d(M32(esp,40));
x6=v_d(M32(edi*4+0x434e6d8u,0));
x5=S_subss(x5,x7);
x3=S_mulss(x3,x6);
x4=S_mulss(x4,x6);
x5=S_addss(x5,x2);
M32(esp,44)=x5[0];
x5=v_d(M32(esp,40));
x2=v_d(M32(esp,44));
x7=v_d(M32(esp,24));
x0=S_addss(x0,x2);
x2=x3;
x0=S_addss(x0,v_d(M32(ebx*8+0x434e628u,0)));
x2=S_subss(x2,v_d(M32(0x434ebf8u,0)));
x0=S_addss(x0,v_d(M32(esi*8+0x434e694u,0)));
M32(esp,16)=x2[0];
x0=S_addss(x0,v_d(M32(edi*8+0x434e720u,0)));
M32(esp,36)=x0[0];
x0=v_d(M32(0x434ebfcu,0));
x1=x0;
x1=S_mulss(x1,x7);
M32(esp,40)=x1[0];
x6=v_d(M32(esp,40));
x6=S_subss(x6,v_d(M32(esp,24)));
M32(esp,44)=x6[0];
x6=v_d(M32(esp,40));
x1=v_d(M32(esp,44));
x6=S_subss(x6,x1);
M32(esp,40)=x6[0];
x1=v_d(M32(esp,40));
x7=S_subss(x7,x1);
M32(esp,44)=x7[0];
x7=x4;
x7=S_mulss(x7,x0);
x6=v_d(M32(esp,40));
x1=v_d(M32(esp,44));
M32(esp,40)=x7[0];
x0=v_d(M32(esp,40));
x0=S_subss(x0,x4);
M32(esp,44)=x0[0];
x7=v_d(M32(esp,40));
x0=v_d(M32(esp,44));
x7=S_subss(x7,x0);
M32(esp,40)=x7[0];
x7=x6;
x0=v_d(M32(esp,40));
x4=S_subss(x4,x0);
M32(esp,44)=x4[0];
x4=v_d(M32(esp,40));
x7=S_mulss(x7,x4);
x4=S_mulss(x4,x1);
x7=S_subss(x7,x3);
x3=x2;
x7=S_addss(x7,x4);
x3=S_addss(x3,x5);
x0=v_d(M32(esp,44));
M32(esp,40)=x3[0];
x4=v_d(M32(esp,40));
x6=S_mulss(x6,x0);
x5=S_subss(x5,x4);
x1=S_mulss(x1,x0);
x7=S_addss(x7,x6);
x5=S_addss(x5,x2);
x1=S_addss(x1,x7);
M32(esp,44)=x5[0];
x4=v_d(M32(esp,40));
M32(esp,8)=x4[0];
edx=M16(esp,10);
edx=edx&0x7f80u;
{u32 n=7;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+edx;
x2=v_d(M32(esp,44));
x0=v_d(M32(esp,36));
{u32 a=eax,b=0x109u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L26df114;}
L26deb67:;
{u32 a=eax,b=0xc0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L26decd6;}
L26deb72:;
M32(esp,40)=0x3f800000u;
x0=v_d(M32(esp,40));
x2=v_d(M32(esp,12));
eax=M32(esp,84);
x0=S_addss(x0,v_d(M32(0x434ec20u,0)));
M32(esp,40)=x0[0];
x1=v_d(M32(esp,40));
x2=S_mulss(x2,x1);
M32(eax,0)=x2[0];
eax=0;
esp=esp+0x38u;
ebp=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x3=x3;g_x5=x5;return eax;
L26debb0:;
M32(esp,40)=x0[0];
x1=v_d(M32(esp,40));
x0=v_d(M32(esp,40));
x1=S_divss(x1,x0);
edx=M32(esp,84);
M32(esp,40)=x1[0];
eax=M32(esp,40);
M32(edx,0)=eax;
eax=0x1u;
esp=esp+0x38u;
ebp=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x3=x3;g_x5=x5;return eax;
L26debe3:;
{u32 a=esi,b=0x7fu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L26dec1f;}
L26debec:;
{u32 a=M32(esp,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26dec0d;}
L26debf7:;
x2=S_mulss(x2,x2);
eax=M32(esp,84);
M32(eax,0)=x2[0];
eax=0;
esp=esp+0x38u;
ebp=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x3=x3;g_x5=x5;return eax;
L26dec0d:;
eax=M32(esp,84);
M32(eax,0)=x0[0];
eax=0;
esp=esp+0x38u;
ebp=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x3=x3;g_x5=x5;return eax;
L26dec1f:;
{u32 a=M32(esp,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26dec47;}
L26dec2a:;
ecx=ecx&ebp;
edx=M32(esp,84);
eax=M32(ecx*4+0x434ebe8u,0);
M32(esp,20)=eax;
M32(edx,0)=eax;
eax=0;
esp=esp+0x38u;
ebp=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x3=x3;g_x5=x5;return eax;
L26dec47:;
x1=S_mulss(x1,x1);
ecx=ecx&ebp;
x2=S_mulss(x2,x1);
x2=S_mulss(x2,v_d(M32(ecx*4+0x434ebccu,0)));
eax=M32(esp,84);
M32(eax,0)=x2[0];
eax=0;
esp=esp+0x38u;
ebp=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x3=x3;g_x5=x5;return eax;
L26dec6c:;
eax=M32(esp,84);
x4=S_addss(x4,x3);
M32(eax,0)=x4[0];
eax=0;
esp=esp+0x38u;
ebp=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x3=x3;g_x5=x5;return eax;
L26dec82:;
edx=M32(esp,84);
x1=S_addss(x1,x2);
M32(esp,40)=x1[0];
M32(esp,44)=0x3f800000u;
ebp=M8(esp,43);
eax=M8(esp,47);
ebp=ebp&0xffffff80u;
eax=eax&0x7fu;
eax=eax|ebp;
M8(esp,47)=(u8)eax;
eax=0;
x1=v_d(M32(esp,44));
x0=v_d(M32(esp,44));
x1=S_mulss(x1,x0);
M32(edx,0)=x1[0];
esp=esp+0x38u;
ebp=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x3=x3;g_x5=x5;return eax;
L26deccc:;
ecx=0x2u;
goto L26de7c6;
L26decd6:;
x3=v_d(M32(esp,16));
x7=v_d(M32(0x434ec00u,0));
x3=S_addss(x3,x1);
x1=S_addss(x1,x2);
x7=S_mulss(x7,x3);
x0=S_addss(x0,x1);
x7=S_addss(x7,v_d(M32(0x434ec04u,0)));
x7=S_mulss(x7,x3);
x2=x0;
x7=S_addss(x7,v_d(M32(0x434ec08u,0)));
x7=S_mulss(x7,x3);
x7=S_addss(x7,v_d(M32(0x434ec0cu,0)));
x7=S_mulss(x7,x3);
x4=S_addss(x4,x7);
eax=(esp+40);
M32(eax,0)=x4[0];
x1=v_d(M32(eax,0));
x4=v_d(M32(esp,8));
x4=S_subss(x4,x1);
x4=S_addss(x4,x7);
edx=(esp+44);
M32(edx,0)=x4[0];
x6=v_d(M32(eax,0));
x1=v_d(M32(edx,0));
x2=S_addss(x2,x6);
M32(eax,0)=x2[0];
x5=v_d(M32(eax,0));
ecx=(esp+48);
x2=v_d(M32(ecx,0));
x6=S_subss(x6,x5);
x6=S_addss(x6,x0);
M32(edx,0)=x6[0];
x6=v_d(M32(0x434ebfcu,0));
x5=v_d(M32(eax,0));
x0=x6;
x0=S_mulss(x0,x5);
x6=S_mulss(x6,x2);
x7=v_d(M32(edx,0));
M32(eax,0)=x0[0];
x7=S_addss(x7,x1);
x1=v_d(M32(eax,0));
x7=S_mulss(x7,v_d(M32(ecx,0)));
x1=S_subss(x1,x5);
M32(edx,0)=x1[0];
x3=v_d(M32(eax,0));
x0=v_d(M32(edx,0));
x3=S_subss(x3,x0);
M32(eax,0)=x3[0];
x4=v_d(M32(eax,0));
x5=S_subss(x5,x4);
M32(edx,0)=x5[0];
x3=v_d(M32(eax,0));
x4=v_d(M32(edx,0));
M32(eax,0)=x6[0];
x5=v_d(M32(eax,0));
x5=S_subss(x5,v_d(M32(ecx,0)));
M32(edx,0)=x5[0];
x1=v_d(M32(eax,0));
x0=v_d(M32(edx,0));
x1=S_subss(x1,x0);
M32(eax,0)=x1[0];
x5=v_d(M32(eax,0));
x2=S_subss(x2,x5);
M32(edx,0)=x2[0];
x2=v_d(M32(eax,0));
x5=v_d(M32(edx,0));
x1=x2;
x1=S_mulss(x1,x3);
x2=S_mulss(x2,x4);
x3=S_mulss(x3,x5);
x4=S_mulss(x4,x5);
x2=S_addss(x2,x3);
x0=x1;
x0=S_addss(x0,x2);
x1=S_subss(x1,x0);
x1=S_addss(x1,x2);
x2=v_d(M32(0x434ec10u,0));
x3=x2;
x1=S_addss(x1,x4);
x3=S_addss(x3,x0);
x7=S_addss(x7,x1);
M32(eax,0)=x3[0];
x4=v_d(M32(eax,0));
x1=v_d(M32(0x434ec14u,0));
x4=S_subss(x4,x2);
M32(esp,0)=x4[0];
x6=v_d(M32(esp,0));
edx=M32(eax,0);
eax=edx;
edx=edx&0x7fu;
x0=S_subss(x0,x6);
M32(esp,4)=x0[0];
x0=v_d(M32(esp,4));
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x7=S_addss(x7,x0);
x1=S_mulss(x1,x7);
ecx=(edx*8+0x434e7a4u);
x0=v_d(M32(ecx,0));
{u32 n=17;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
x1=S_addss(x1,v_d(M32(0x434ec18u,0)));
x1=S_mulss(x1,x7);
x1=S_addss(x1,v_d(M32(0x434ec1cu,0)));
x1=S_mulss(x1,x7);
x1=S_mulss(x1,x0);
x1=S_addss(x1,v_d(M32(ecx,4)));
x2=x1;
x2=S_addss(x2,x0);
M32(esp,20)=x2[0];
edx=M16(esp,22);
ecx=edx;
ecx=ecx&0x7f80u;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(ecx+eax-0x7fu);
{u32 a=ecx,b=0x80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L26df0d4;}
L26deecd:;
{u32 a=ecx,b=0xffffff82u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26def10;}
L26deed6:;
edx=edx&0xffff807fu;
eax=(ecx+127);
eax=(u8)eax;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx|eax;
eax=0;
M16(esp,22)=(u16)edx;
x0=v_d(M32(esp,20));
x0=S_mulss(x0,v_d(M32(esp,12)));
edx=M32(esp,84);
M32(esp,20)=x0[0];
M32(edx,0)=x0[0];
esp=esp+0x38u;
ebp=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x3=x3;g_x5=x5;return eax;
L26def10:;
{u32 a=ecx,b=0xffffff78u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26df010;}
L26def1c:;
ecx=(esp+40);
M32(ecx,0)=x2[0];
edx=0x3f800000u;
x2=v_d(M32(ecx,0));
eax=eax+0xbfu;
ebx=(esp+8);
M32(ebx,0)=edx;
x0=S_subss(x0,x2);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
x0=S_addss(x0,x1);
M32(esp,44)=x0[0];
x7=v_d(M32(ecx,0));
x1=v_d(M32(0x434ebfcu,0));
x1=S_mulss(x1,x7);
x0=v_d(M32(esp,44));
M32(ecx,0)=x1[0];
x3=v_d(M32(ecx,0));
ecx=(u16)edx;
x3=S_subss(x3,x7);
edx=(esp+44);
M32(edx,0)=x3[0];
ecx=ecx&0xffff807fu;
esi=(esp+40);
x5=v_d(M32(esi,0));
x4=v_d(M32(edx,0));
eax=(u8)eax;
x5=S_subss(x5,x4);
M32(esi,0)=x5[0];
x6=v_d(M32(esi,0));
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x7=S_subss(x7,x6);
M32(edx,0)=x7[0];
ecx=ecx|eax;
x5=v_d(M32(esi,0));
eax=0;
x1=v_d(M32(edx,0));
M16(ebx,2)=(u16)ecx;
x0=S_addss(x0,x1);
x2=v_d(M32(ebx,0));
x5=S_mulss(x5,x2);
x0=S_mulss(x0,x2);
ecx=(esp+40);
M32(ecx,0)=0x800000u;
x5=S_addss(x5,x0);
x3=v_d(M32(ecx,0));
x0=v_d(M32(ecx,0));
x3=S_mulss(x3,x0);
x5=S_mulss(x5,v_d(M32(0x434ec28u,0)));
M32(ecx,0)=x3[0];
x4=v_d(M32(ecx,0));
x6=v_d(M32(esp,12));
x5=S_addss(x5,x4);
x6=S_mulss(x6,x5);
ebx=M32(esp,84);
M32(esp,20)=x5[0];
M32(ebx,0)=x6[0];
esp=esp+0x38u;
ebp=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x3=x3;g_x5=x5;return eax;
L26df010:;
{u32 a=ecx,b=0xffffff61u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26df094;}
L26df01c:;
edx=0x3f800000u;
eax=eax+0xbfu;
ebx=(esp+8);
M32(ebx,0)=edx;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=(u16)edx;
eax=(u8)eax;
ecx=ecx&0xffff807fu;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx|eax;
eax=0;
x3=v_d(M32(esp,12));
M16(ebx,2)=(u16)ecx;
x3=S_mulss(x3,v_d(M32(0x434ec28u,0)));
x2=S_mulss(x2,v_d(M32(ebx,0)));
ecx=(esp+40);
M32(ecx,0)=0x800000u;
x0=v_d(M32(ecx,0));
x3=S_mulss(x3,x2);
x2=v_d(M32(ecx,0));
x0=S_mulss(x0,x2);
M32(ecx,0)=x0[0];
x1=v_d(M32(ecx,0));
ebx=M32(esp,84);
x3=S_addss(x3,x1);
M32(esp,20)=x3[0];
M32(ebx,0)=x3[0];
esp=esp+0x38u;
ebp=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x3=x3;g_x5=x5;return eax;
L26df094:;
eax=(esp+40);
M32(eax,0)=0x800000u;
x1=v_d(M32(eax,0));
x0=v_d(M32(eax,0));
x1=S_mulss(x1,x0);
M32(eax,0)=x1[0];
x2=v_d(M32(eax,0));
x3=v_d(M32(esp,12));
x3=S_mulss(x3,x2);
eax=M32(esp,84);
M32(esp,20)=x3[0];
M32(eax,0)=x3[0];
eax=0;
esp=esp+0x38u;
ebp=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x3=x3;g_x5=x5;return eax;
L26df0d4:;
eax=(esp+40);
M32(eax,0)=0x7f000000u;
x1=v_d(M32(eax,0));
x0=v_d(M32(eax,0));
x1=S_mulss(x1,x0);
M32(eax,0)=x1[0];
x2=v_d(M32(eax,0));
x3=v_d(M32(esp,12));
x3=S_mulss(x3,x2);
eax=M32(esp,84);
M32(esp,20)=x3[0];
M32(eax,0)=x3[0];
eax=0;
esp=esp+0x38u;
ebp=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x3=x3;g_x5=x5;return eax;
L26df114:;
eax=M8(esp,11);
eax=eax&0x80u;
{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=M32(esp,52);
edx=edx^eax;
eax=0;
ecx=M32(esp,84);
x0=v_d(M32(edx*4+0x434ebc0u,0));
x0=S_mulss(x0,x0);
x0=S_mulss(x0,v_d(M32(esp,12)));
M32(ecx,0)=x0[0];
esp=esp+0x38u;
ebp=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x3=x3;g_x5=x5;return eax;
L26df14c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26df15f;}
L26df154:;
{u32 a=M32(esp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26de833;}
L26df15f:;
ecx=ecx&0x1u;
edx=M32(esp,84);
eax=M32(ecx*4+0x434ebccu,0);
M32(edx,0)=eax;
eax=0;
esp=esp+0x38u;
ebp=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x3=x3;g_x5=x5;return eax;
L26df179:;
x1=S_mulss(x1,x1);
{u32 a=M32(esp,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26df1ac;}
L26df188:;
ecx=ecx&ebp;
eax=M32(esp,84);
x0=v_d(M32(ecx*4+0x434ebccu,0));
x0=S_divss(x0,x1);
M32(eax,0)=x0[0];
eax=0x1u;
esp=esp+0x38u;
ebp=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x3=x3;g_x5=x5;return eax;
L26df1ac:;
ecx=ecx&ebp;
eax=M32(esp,84);
x0=v_d(M32(ecx*4+0x434ebccu,0));
x0=S_mulss(x0,x1);
M32(eax,0)=x0[0];
eax=0;
esp=esp+0x38u;
ebp=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x3=x3;g_x5=x5;return eax;
L26df1cd:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26dec82;}
L26df1d5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26de7f3;}
L26df1dd:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26de7f3;}
L26df1e5:;
goto L26dec82;
}
u32 f_26df1f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26df1f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x54u;
eax=0x7ff00000u;
edx=M32(ebp,12);
ebx=M32(ebp,16);
{u32 b=eax,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L26df4e4;}
L26df20f:;
eax=0;
M16(esp,68)=(u16)eax;
M16(esp,70)=fp_cw;
edx=M16(esp,70);
eax=edx;
eax=eax&0xf00u;
{u32 a=eax,b=0x300u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26df246;}
L26df231:;
edx=edx&0xfffff0ffu;
edx=edx+0x300u;
M16(esp,68)=(u16)edx;
fp_cw=M16(esp,68);
L26df246:;
fp_push(MD(ebp,8));
eax=M32(ebp,12);
x0=v_q(M64(ebp,8));
fp_st80((esp+56),ST(0));fp_pop();
{u32 a=M32(ebp,12),b=0x40ff4000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26df2ce;}
L26df262:;
fp_push(fp_ld80((0x434f048u)));
fp_push(fp_ld80((esp+56)));
ST(1)=ST(1)*ST(0);
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
M16(esp,0)=fp_cw;
eax=M16(esp,0);
eax=eax|0xc00u;
M32(esp,8)=eax;
fp_cw=M16(esp,8);
M32(esp,16)=(u32)fp_i32(fp_round(ST(0)));fp_pop();
fp_cw=M16(esp,0);
fp_push(MD(0x434f058u,0));
fp_push(MD(0x434f060u,0));
fp_push(MD(0x434f068u,0));
edi=M32(esp,16);
{u32 a=edi;u32 r=a+1;edi=r;}
edi=edi&0xfffffffeu;
M32(esp,24)=edi;
fp_push((double)(i32)M32(esp,24));
ST(3)=ST(3)*ST(0);
{double t=ST(0);ST(0)=ST(3);ST(3)=t;}
ST(4)=ST(4)-ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(0)=ST(0)*ST(2);
ST(3)=ST(3)-ST(0);fp_pop();
ST(0)=ST(0)*ST(1);
ST(2)=ST(2)-ST(0);fp_pop();
ST(0)=ST(0)*MD(0x434f070u,0);
ST(1)=ST(1)-ST(0);fp_pop();
fp_st80((esp+56),ST(0));fp_pop();
goto L26df4be;
L26df2ce:;
ecx=eax;
eax=eax+0xf3800000u;
{u32 n=20;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x7ffu;
M64(esp,16)=v_lo64(x0);
M32(esp,20)=eax;
eax=0x51eb851fu;
fp_push(MD(esp,16));
fp_st80((esp),ST(0));fp_pop();
fp_push(fp_ld80((esp)));
edi=(ecx-0x41cu);
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=edx;
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=31;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
esi=esi-edi;
{u32 t=(esp+4),b=0xffffffc0u;M32(t,0)=(u32)(M32(t,0)&b);}
M32(esp,0)=0x0u;
fp_push(fp_ld80((esp)));
eax=esi*0xffffffe7u;
ST(1)=ST(1)-ST(0);
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
fp_st80((esp+32),ST(0));fp_pop();
edx=(ecx+eax-0x41cu);
{u32 a=edx,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26df370;}
L26df333:;
fp_push(MD(esi*8+0x434ed00u,0));
fp_push(MD(esi*8+0x434ed08u,0));
{u32 a=esi;u32 r=a+1;esi=r;}
ST(0)=ST(0)*ST(2);
fp_push(fp_ld80((esp+32)));
ST(2)=ST(2)*ST(0);fp_pop();
ST(1)=ST(1)+ST(0);fp_pop();
fp_st80((esp+16),ST(0));fp_pop();
fp_push(fp_ld80((esp+16)));
{u32 t=(esp+20),b=0xffffffc0u;M32(t,0)=(u32)(M32(t,0)&b);}
M32(esp,16)=0x0u;
fp_push(fp_ld80((esp+16)));
ST(1)=ST(1)-ST(0);fp_pop();
fp_st80((esp+56),ST(0));fp_pop();
goto L26df37a;
L26df370:;
fp_push(fp_ld80((0x434f030u)));
fp_st80((esp+56),ST(0));fp_pop();
L26df37a:;
fp_push(MD(esi*8+0x434ed00u,0));
{double t=ST(1);fp_push(t);}
fp_push(MD(esi*8+0x434ed08u,0));
ST(1)=ST(1)*ST(0);
{double t=ST(0);ST(0)=ST(3);ST(3)=t;}
ST(0)=ST(0)*MD(esi*8+0x434ed10u,0);
fp_push(fp_ld80((esp+32)));
ST(3)=ST(3)*ST(0);
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(3)=ST(3)+ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(3)=ST(3)*ST(0);fp_pop();
ST(2)=ST(2)+ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
fp_st80((esp+16),ST(0));fp_pop();
fp_push(fp_ld80((esp+16)));
fp_push(fp_ld80((esp+56)));
ST(2)=ST(2)+ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
fp_st80((esp+56),ST(0));fp_pop();
fp_push(fp_ld80((esp+56)));
ST(1)=ST(1)+ST(0);fp_pop();
MD(esp,48)=ST(0);fp_pop();
eax=M32(esp,52);
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x7ffu;
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax+0x433u;
M32(esp,44)=eax;
esp=esp+0xfffffff4u;
x0=v_q(M64(esp,60));
M64(esp,0)=v_lo64(x0);
M32(esp,8)=eax;
CP(0x26df3f3)g_esp=esp;eax=f_26df500(0,0);esp+=4;edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 b=0x1u,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edi=edi&0xfffffffeu;
M32(esp,52)=edx;
M32(esp,48)=edi;
esp=esp+0xfffffff4u;
x0=v_q(M64(esp,60));
M64(esp,0)=v_lo64(x0);
edx=M32(esp,56);
M32(esp,8)=edx;
CP(0x26df424)g_esp=esp;eax=f_26df540(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
fp_push(fp_ld80((esp+56)));
fp_push(fp_ld80((esp+16)));
fp_push(fp_ld80((esp)));
fp_push(fp_ld80((esp+32)));
fp_push(MD(esi*8+0x434ed18u,0));
M32(esp,48)=eax;
{double t=ST(0);fp_push(t);}
M32(esp,52)=edx;
ST(0)=ST(0)*ST(3);
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(0)=ST(0)*ST(2);
{double t=ST(0);ST(0)=ST(5);ST(5)=t;}
ST(0)=ST(0)-MD(esp,48);
ST(4)=ST(4)+ST(0);fp_pop();
fp_push(MD(esi*8+0x434ed20u,0));
fp_push(MD(esi*8+0x434ed28u,0));
fp_push(MD(esi*8+0x434ed10u,0));
ST(0)=ST(0)*ST(4);
ST(3)=ST(3)+ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(5)=ST(5)+ST(0);fp_pop();
{double t=ST(3);fp_push(t);}
ST(0)=ST(0)*ST(1);
ST(6)=ST(6)+ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(5);ST(5)=t;}
ST(4)=ST(4)+ST(0);fp_pop();
{double t=ST(2);fp_push(t);}
ST(0)=ST(0)*ST(1);
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(5)=ST(5)*ST(0);
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(5)=ST(5)+ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(4);ST(4)=t;}
ST(3)=ST(3)+ST(0);fp_pop();
{double t=ST(1);fp_push(t);}
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(4)=ST(4)*ST(0);
fp_push(MD(esi*8+0x434ed30u,0));
ST(2)=ST(2)*ST(0);
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(5)=ST(5)+ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(4);ST(4)=t;}
ST(3)=ST(3)+ST(0);fp_pop();
ST(3)=ST(3)*ST(0);fp_pop();
fp_push(MD(esi*8+0x434ed38u,0));
ST(1)=ST(1)*ST(0);fp_pop();
ST(2)=ST(2)+ST(0);fp_pop();
ST(1)=ST(1)+ST(0);fp_pop();
fp_push(fp_ld80((0x434f078u)));
ST(1)=ST(1)*ST(0);fp_pop();
fp_st80((esp+56),ST(0));fp_pop();
L26df4be:;
fp_push(fp_ld80((esp+56)));
edx=M16(esp,68);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
MD(ebx,0)=ST(0);fp_pop();
if(((i32)fr==0)){goto L26df4d5;}
L26df4d1:;
fp_cw=M16(esp,70);
L26df4d5:;
{u32 n=30;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=edi;
esp=esp+0x54u;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26df4e4:;
x0=v_q(M64(0x434f040u,0));
eax=0;
M64(ebx,0)=v_lo64(x0);
esp=esp+0x54u;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26df500(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L26df500:;
eax=M32(esp,4);
edx=M32(esp,8);
ecx=M32(esp,12);
{u8 a=(u8)ecx,b=0x40u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26df52f;}
L26df515:;
{u8 a=(u8)ecx,b=0x20u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26df524;}
L26df51e:;
{u32 n=(ecx&31),b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esp+=4;SG(edx);return eax;
L26df524:;
eax=edx;
{u32 n=31;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x1fu);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp+=4;SG(edx);return eax;
L26df52f:;
{u32 n=31;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
esp+=4;SG(edx);return eax;
}
u32 f_26df540(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L26df540:;
eax=M32(esp,4);
edx=M32(esp,8);
ecx=M32(esp,12);
{u8 a=(u8)ecx,b=0x40u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26df56e;}
L26df555:;
{u8 a=(u8)ecx,b=0x20u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26df564;}
L26df55e:;
{u32 n=(ecx&31),b=eax,a=edx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);edx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp+=4;SG(edx);return eax;
L26df564:;
edx=eax;
eax=0;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x1fu);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp+=4;SG(edx);return eax;
L26df56e:;
eax=0;
edx=0;
esp+=4;SG(edx);return eax;
}
u32 f_26df580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 cf=0;u32 zf=0;u32 pf=0;
L26df580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x54u;
eax=0x7ff00000u;
edx=M32(ebp,12);
ebx=M32(ebp,16);
{u32 b=eax,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L26df8a5;}
L26df59f:;
eax=0;
M16(esp,68)=(u16)eax;
M16(esp,70)=fp_cw;
edx=M16(esp,70);
eax=edx;
eax=eax&0xf00u;
{u32 a=eax,b=0x300u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26df5d6;}
L26df5c1:;
edx=edx&0xfffff0ffu;
edx=edx+0x300u;
M16(esp,68)=(u16)edx;
fp_cw=M16(esp,68);
L26df5d6:;
fp_push(MD(ebp,8));
eax=M32(ebp,12);
x0=v_q(M64(ebp,8));
fp_st80((esp+56),ST(0));fp_pop();
{u32 a=M32(ebp,12),b=0x40ff4000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26df668;}
L26df5f2:;
fp_push(fp_ld80((0x434f088u)));
fp_push(fp_ld80((esp+56)));
ST(1)=ST(1)*ST(0);
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
M16(esp,0)=fp_cw;
eax=M16(esp,0);
eax=eax|0xc00u;
M32(esp,8)=eax;
fp_cw=M16(esp,8);
M32(esp,16)=(u32)fp_i32(fp_round(ST(0)));fp_pop();
fp_cw=M16(esp,0);
fp_push(MD(0x434f098u,0));
fp_push(MD(0x434f0a0u,0));
fp_push(MD(0x434f0a8u,0));
fp_push(fp_ld80((0x434f0b8u)));
edi=M32(esp,16);
{u32 a=edi;u32 r=a+1;edi=r;}
edi=edi&0xfffffffeu;
M32(esp,24)=edi;
fp_push((double)(i32)M32(esp,24));
ST(4)=ST(4)*ST(0);
{double t=ST(0);ST(0)=ST(4);ST(4)=t;}
ST(5)=ST(5)-ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(0)=ST(0)*ST(3);
ST(4)=ST(4)-ST(0);fp_pop();
ST(0)=ST(0)*ST(2);
ST(3)=ST(3)-ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(0)=ST(0)*MD(0x434f0b0u,0);
ST(2)=ST(2)-ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
fp_st80((esp+56),ST(0));fp_pop();
goto L26df858;
L26df668:;
ecx=eax;
eax=eax+0xf3800000u;
{u32 n=20;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x7ffu;
M64(esp,16)=v_lo64(x0);
M32(esp,20)=eax;
eax=0x51eb851fu;
fp_push(MD(esp,16));
fp_st80((esp),ST(0));fp_pop();
fp_push(fp_ld80((esp)));
edi=(ecx-0x41cu);
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=edx;
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 n=31;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
esi=esi-edi;
{u32 t=(esp+4),b=0xffffffc0u;M32(t,0)=(u32)(M32(t,0)&b);}
M32(esp,0)=0x0u;
fp_push(fp_ld80((esp)));
eax=esi*0xffffffe7u;
ST(1)=ST(1)-ST(0);
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
fp_st80((esp+32),ST(0));fp_pop();
edx=(ecx+eax-0x41cu);
{u32 a=edx,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26df70a;}
L26df6cd:;
fp_push(MD(esi*8+0x434eea0u,0));
fp_push(MD(esi*8+0x434eea8u,0));
{u32 a=esi;u32 r=a+1;esi=r;}
ST(0)=ST(0)*ST(2);
fp_push(fp_ld80((esp+32)));
ST(2)=ST(2)*ST(0);fp_pop();
ST(1)=ST(1)+ST(0);fp_pop();
fp_st80((esp+16),ST(0));fp_pop();
fp_push(fp_ld80((esp+16)));
{u32 t=(esp+20),b=0xffffffc0u;M32(t,0)=(u32)(M32(t,0)&b);}
M32(esp,16)=0x0u;
fp_push(fp_ld80((esp+16)));
ST(1)=ST(1)-ST(0);fp_pop();
fp_st80((esp+56),ST(0));fp_pop();
goto L26df714;
L26df70a:;
fp_push(fp_ld80((0x434f030u)));
fp_st80((esp+56),ST(0));fp_pop();
L26df714:;
fp_push(MD(esi*8+0x434eea8u,0));
{double t=ST(1);fp_push(t);}
ST(0)=ST(0)*ST(1);
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(0)=ST(0)*MD(esi*8+0x434eeb0u,0);
fp_push(MD(esi*8+0x434eea0u,0));
fp_push(fp_ld80((esp+32)));
ST(1)=ST(1)*ST(0);
{double t=ST(0);ST(0)=ST(4);ST(4)=t;}
ST(1)=ST(1)+ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(3);ST(3)=t;}
ST(2)=ST(2)*ST(0);fp_pop();
ST(1)=ST(1)+ST(0);fp_pop();
fp_st80((esp+16),ST(0));fp_pop();
fp_push(fp_ld80((esp+16)));
fp_push(fp_ld80((esp+56)));
ST(2)=ST(2)+ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
fp_st80((esp+56),ST(0));fp_pop();
fp_push(fp_ld80((esp+56)));
ST(1)=ST(1)+ST(0);fp_pop();
MD(esp,48)=ST(0);fp_pop();
eax=M32(esp,52);
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x7ffu;
{u32 a=eax;u32 r=0-a;eax=r;}
eax=eax+0x433u;
M32(esp,44)=eax;
esp=esp+0xfffffff4u;
x0=v_q(M64(esp,60));
M64(esp,0)=v_lo64(x0);
M32(esp,8)=eax;
CP(0x26df78b)g_esp=esp;eax=f_26df500(0,0);esp+=4;edx=RG(edx);
edi=eax;
esp=esp+0xcu;
{u32 b=0x1u,a=edi;u32 r=a+b;edi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edi=edi&0xfffffffeu;
M32(esp,52)=edx;
M32(esp,48)=edi;
esp=esp+0xfffffff4u;
x0=v_q(M64(esp,60));
M64(esp,0)=v_lo64(x0);
edx=M32(esp,56);
M32(esp,8)=edx;
CP(0x26df7bc)g_esp=esp;eax=f_26df540(0,0);esp+=4;edx=RG(edx);
esp=esp+0xcu;
fp_push(fp_ld80((esp+56)));
fp_push(fp_ld80((esp+16)));
fp_push(fp_ld80((esp)));
fp_push(fp_ld80((esp+32)));
fp_push(MD(esi*8+0x434eeb8u,0));
M32(esp,48)=eax;
{double t=ST(0);fp_push(t);}
M32(esp,52)=edx;
ST(0)=ST(0)*ST(3);
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(0)=ST(0)*ST(2);
{double t=ST(0);ST(0)=ST(5);ST(5)=t;}
ST(0)=ST(0)-MD(esp,48);
ST(4)=ST(4)+ST(0);fp_pop();
fp_push(MD(esi*8+0x434eec0u,0));
fp_push(MD(esi*8+0x434eec8u,0));
fp_push(MD(esi*8+0x434eeb0u,0));
ST(0)=ST(0)*ST(4);
ST(3)=ST(3)+ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(5)=ST(5)+ST(0);fp_pop();
{double t=ST(3);fp_push(t);}
ST(0)=ST(0)*ST(1);
ST(6)=ST(6)+ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(5);ST(5)=t;}
ST(4)=ST(4)+ST(0);fp_pop();
{double t=ST(2);fp_push(t);}
ST(0)=ST(0)*ST(1);
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(5)=ST(5)*ST(0);
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(5)=ST(5)+ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(4);ST(4)=t;}
ST(3)=ST(3)+ST(0);fp_pop();
{double t=ST(1);fp_push(t);}
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
ST(4)=ST(4)*ST(0);
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(0)=ST(0)*MD(esi*8+0x434eed8u,0);
fp_push(MD(esi*8+0x434eed0u,0));
ST(2)=ST(2)*ST(0);
{double t=ST(0);ST(0)=ST(2);ST(2)=t;}
ST(5)=ST(5)+ST(0);fp_pop();
{double t=ST(0);ST(0)=ST(4);ST(4)=t;}
ST(3)=ST(3)+ST(0);fp_pop();
ST(1)=ST(1)*ST(0);fp_pop();
ST(2)=ST(2)+ST(0);fp_pop();
ST(1)=ST(1)+ST(0);fp_pop();
fp_push(fp_ld80((0x434f0b8u)));
ST(1)=ST(1)*ST(0);
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
fp_st80((esp+56),ST(0));fp_pop();
L26df858:;
fp_push(fp_ld80((esp+56)));
{u32 n=1;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
fp_com(ST(0),ST(1));fp_pop();fp_pop();
eax=(eax&0xffff0000u)|fp_getsw();
cf=eax>>8&1;pf=eax>>10&1;zf=eax>>14&1;
if(pf){goto L26df86f;}
L26df869:;
if((cf||zf)){goto L26df882;}
L26df86f:;
fp_push(fp_ld80((0x434f078u)));
edi=edi+0xfffffffdu;
fp_push(fp_ld80((esp+56)));
ST(1)=ST(0)-ST(1);fp_pop();
fp_st80((esp+56),ST(0));fp_pop();
L26df882:;
fp_push(fp_ld80((esp+56)));
edx=M16(esp,68);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
MD(ebx,0)=ST(0);fp_pop();
if(((i32)fr==0)){goto L26df899;}
L26df895:;
fp_cw=M16(esp,70);
L26df899:;
eax=edi;
esp=esp+0x54u;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26df8a5:;
x0=v_q(M64(0x434f040u,0));
eax=0;
M64(ebx,0)=v_lo64(x0);
esp=esp+0x54u;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26df8c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L26df8c0:;
esp=esp-0x8u;
edx=M32(esp,12);
eax=M32(edx,0);
M32(esp,0)=eax;
eax=M32(edx,0);
M32(esp,4)=eax;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u8)eax;
ecx=M16(edx,2);
eax=eax&0x7fu;
ecx=ecx&0x7f80u;
{u32 a=ecx,b=0x7f80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26df933;}
L26df8f1:;
M8(esp,7)=(u8)eax;
ecx=M32(esp,16);
{u32 a=M32(esp,4),b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26df921;}
L26df907:;
x0=v_d(M32(esp,0));
eax=0x1u;
x0=S_mulss(x0,v_d(M32(0x4351200u,0)));
M32(ecx,0)=x0[0];
esp=esp+0x8u;
esp+=4;SG(edx);return eax;
L26df921:;
x0=v_d(M32(edx,0));
eax=0;
x0=S_mulss(x0,v_d(M32(edx,0)));
M32(ecx,0)=x0[0];
esp=esp+0x8u;
esp+=4;SG(edx);return eax;
L26df933:;
eax=0;
esp=esp+0x8u;
esp+=4;SG(edx);return eax;
}
u32 f_26df940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=RG(esi),edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L26df940:;
esp-=4;M32(esp,0)=esi;
eax=M32(esp,8);
edx=M32(eax,0);
M32(esp,0)=edx;
{u32 n=24;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=(u8)edx;
ecx=M16(eax,2);
edx=edx&0x7fu;
ecx=ecx&0x7f80u;
M8(esp,3)=(u8)edx;
{u32 a=ecx,b=0x7f80u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26df971;}
L26df96d:;
eax=0;
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26df971:;
edx=M32(esp,12);
{u32 a=M32(esp,0),b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26df999;}
L26df982:;
x0=v_d(M32(eax,0));
eax=0x1u;
x0=S_mulss(x0,v_d(M32(0x4353c00u,0)));
M32(edx,0)=x0[0];
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26df999:;
x0=v_d(M32(eax,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=0;
M32(edx,0)=x0[0];
ecx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26df9c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L26df9c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ebp;
df=0;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
CP(0x26df9d3)g_esp=esp;eax=f_26a258c(0,0);esp+=4;
esp=esp+0x4u;
ebx=M32(ebp,12);
eax=M32(ebp,8);
{u32 a=M32(eax,4),b=0x6u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26dfabe;}
L26df9e9:;
M32(ebp-0x8u,0)=eax;
eax=M32(ebp,16);
M32(ebp-0x4u,0)=eax;
eax=(ebp-0x8u);
M32(ebx-0x4u,0)=eax;
esi=M32(ebx,12);
edi=M32(ebx,8);
esp-=4;M32(esp,0)=ebx;
CP(0x26dfa04)g_esp=esp;eax=f_26dfbe0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x4u;
{u32 b=eax,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr<=0)){goto L26dfaad;}
L26dfa0f:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26dfab4;}
L26dfa18:;
ecx=(esi+esi*2);
eax=M32(edi+ecx*4,4);
{u32 b=eax,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L26dfa95;}
L26dfa27:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebp;
ebp=(ebx+16);
ebx=0;
ecx=0;
edx=0;
esi=0;
edi=0;
{u32 t=eax;CP(0x26dfa38)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(ebp,12);
{u32 b=eax,a=eax;u32 r=a|b;eax=r;fr=r;}
if(((i32)fr==0)){goto L26dfa95;}
L26dfa45:;
if(((i32)fr<0)){goto L26dfaa3;}
L26dfa4b:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x26dfa55)g_esp=esp;eax=f_26dfadb(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
edi=M32(ebx,8);
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x26dfa61)g_esp=esp;eax=f_26a8cc0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
ebp=(ebx+16);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
SG(ebp);CP(0x26dfa6e)g_esp=esp;eax=f_26a8d40(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
ecx=(esi+esi*2);
esp-=4;M32(esp,0)=0x1u;
eax=M32(edi+ecx*4,8);
SG(eax);SG(ebp);CP(0x26dfa7f)g_esp=esp;eax=f_26a8df0(ecx,0);esp+=8;ecx=RG(ecx);
eax=M32(edi+ecx*4,0);
M32(ebx,12)=eax;
eax=M32(edi+ecx*4,8);
ebx=0;
ecx=0;
edx=0;
esi=0;
edi=0;
{u32 t=eax;CP(0x26dfa95)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L26dfa95:;
edi=M32(ebx,8);
ecx=(esi+esi*2);
esi=M32(edi+ecx*4,0);
goto L26dfa0f;
L26dfaa3:;
eax=0x0u;
goto L26dfad3;
L26dfaad:;
eax=M32(ebp,8);
{u32 t=(eax+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)|b);}
L26dfab4:;
eax=0x1u;
goto L26dfad3;
L26dfabe:;
esp-=4;M32(esp,0)=ebp;
ebp=(ebx+16);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=ebx;
SG(ebp);CP(0x26dfaca)g_esp=esp;eax=f_26a8d40(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
ebp=M32(esp,0);esp+=4;
eax=0x1u;
L26dfad3:;
ebp=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_26dfadb(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L26dfadb:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=M32(esi,0),b=0xe06d7363u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26dfb18;}
L26dfaea:;
{u32 a=M32(0x2949fecu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26dfb18;}
L26dfaf3:;
esp-=4;M32(esp,0)=0x2949fecu;
CP(0x26dfafd)g_esp=esp;eax=f_26d8620(0,0);esp+=4;edx=RG(edx);
ecx=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26dfb18;}
L26dfb02:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esi=M32(0x2949fecu,0);
ecx=esi;
{u32 t=M32(0x28b6b30u,0);CP(0x26dfb14)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 t=esi;CP(0x26dfb16)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
L26dfb18:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26dfb20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26dfb20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
ecx=M32(ebp,16);
eax=0;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
edx=edx|0xffffffffu;
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26dfbcd;}
L26dfb37:;
edi=M32(ebp,8);
ebx=(ebx);
L26dfb40:;
ebx=M32(ebp,12);
ecx=(ecx+ecx*2);
esi=M32(ebx+ecx*4,8);
ebx=(ebx+ecx*4);
esi=esi-edi;
esi=esi&0xfffff000u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26dfb86;}
L26dfb59:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26dfb6d;}
L26dfb5d:;
edx=M32(eax,12);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26dfb6d;}
L26dfb64:;
ecx=M32(eax,8);
ecx=ecx+edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26dfb84;}
L26dfb6d:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x26dfb74)g_esp=esp;eax=f_26d85d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26dfbd7;}
L26dfb7b:;
{u32 a=M32(eax,36),b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26dfbd7;}
L26dfb84:;
edx=esi;
L26dfb86:;
esi=M32(ebx,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26dfbc2;}
L26dfb8d:;
esi=esi-edi;
esi=esi&0xfffff000u;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26dfbc2;}
L26dfb99:;
edx=M32(eax,12);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26dfba9;}
L26dfba0:;
ecx=M32(eax,8);
ecx=ecx+edx;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26dfbc0;}
L26dfba9:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x26dfbb0)g_esp=esp;eax=f_26d85d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26dfbd7;}
L26dfbb7:;
{u32 a=M32(eax,36),b=0x20000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26dfbd7;}
L26dfbc0:;
edx=esi;
L26dfbc2:;
ecx=M32(ebx,0);
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26dfb40;}
L26dfbcd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L26dfbd7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26dfbe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26dfbe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xfffffffeu;
esp-=4;M32(esp,0)=0x3ce0a18u;
esp-=4;M32(esp,0)=0x269eda0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(0x3ce9024u,0);
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
eax=eax^ebp;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
M32(g_fs,0)=eax;
M32(ebp-0x18u,0)=esp;
edi=M32(ebp,8);
ebx=M32(edi,8);
M32(ebp-0x28u,0)=ebx;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26dff79;}
L26dfc25:;
eax=M32(g_fs,24);
ecx=M32(eax,8);
M32(ebp-0x1cu,0)=ecx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26dfc3e;}
L26dfc35:;
{u32 a=ebx,b=M32(eax,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26dff79;}
L26dfc3e:;
edx=M32(edi,12);
M32(ebp-0x20u,0)=edx;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26dfdce;}
L26dfc4d:;
M32(ebp-0x24u,0)=0x0u;
ecx=0;
eax=ebx;
L26dfc58:;
esi=M32(eax,0);
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26dfc67;}
L26dfc5f:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26dff79;}
L26dfc67:;
{u32 a=M32(eax,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26dfc77;}
L26dfc6d:;
esi=0x1u;
M32(ebp-0x24u,0)=esi;
goto L26dfc7a;
L26dfc77:;
esi=M32(ebp-0x24u,0);
L26dfc7a:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0xcu;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L26dfc58;}
L26dfc82:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26dfc9a;}
L26dfc86:;
eax=M32(edi-0x8u,0);
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26dff79;}
L26dfc92:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26dff79;}
L26dfc9a:;
edi=ebx;
edi=edi&0xfffff000u;
M32(ebp-0x2cu,0)=edi;
esi=0;
ecx=M32(0x433a1b0u,0);
ecx=(ecx);
L26dfcb0:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L26dfdec;}
L26dfcb8:;
edx=M32(esi*8+0x433a130u,0);
M32(ebp-0x24u,0)=edx;
eax=M32(esi*8+0x433a134u,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26dfeef;}
L26dfcd4:;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x26dfce1)g_esp=esp;eax=f_26d86e0(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26dfde5;}
L26dfcec:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
edx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x26dfcf9)g_esp=esp;eax=f_26dfb20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26dfde5;}
L26dfd04:;
eax=M32(ebp,8);
eax=M32(eax,4);
ecx=M32(ebp-0x1cu,0);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x26dfd16)g_esp=esp;eax=f_26d85d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26dfde5;}
L26dfd21:;
M32(ebp-0x4u,0)=0xfffffffeu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L26dfdce;}
L26dfd30:;
eax=0x1u;
ebx=0x433a1b4u;
{u32 t=eax;t=AXCHG32((ebx),t);eax=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26dfdce;}
L26dfd44:;
{u32 a=M32(esi*8+0x433a130u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26dfd98;}
L26dfd4d:;
eax=M32(0x433a1b0u,0);
esi=(eax-0x1u);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L26dfd6e;}
L26dfd59:;
esp=(esp);
L26dfd60:;
{u32 a=M32(esi*8+0x433a130u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26dfd85;}
L26dfd69:;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if(!((i32)(fa-fb)<0)){goto L26dfd60;}
L26dfd6e:;
edx=M32(ebp-0x24u,0);
L26dfd71:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L26dfd9d;}
L26dfd75:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L26dfd80;}
L26dfd7a:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(0x433a1b0u,0)=eax;
L26dfd80:;
esi=(eax-0x1u);
goto L26dfd9b;
L26dfd85:;
edx=M32(esi*8+0x433a130u,0);
ecx=M32(esi*8+0x433a134u,0);
M32(ebp-0x1cu,0)=ecx;
goto L26dfd71;
L26dfd98:;
edx=M32(ebp-0x24u,0);
L26dfd9b:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
L26dfd9d:;
if(((i32)fr<=0)){goto L26dfdca;}
L26dfd9f:;
edi=0;
L26dfda1:;
eax=M32(edi*8+0x433a130u,0);
ecx=M32(edi*8+0x433a134u,0);
M32(edi*8+0x433a130u,0)=edx;
edx=M32(ebp-0x1cu,0);
M32(edi*8+0x433a134u,0)=edx;
edx=eax;
M32(ebp-0x1cu,0)=ecx;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L26dfda1;}
L26dfdca:;
eax=0;
{u32 t=eax;t=AXCHG32((ebx),t);eax=t;}
L26dfdce:;
eax=0x1u;
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
ecx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26dfde5:;
M32(ebp-0x4u,0)=0xfffffffeu;
L26dfdec:;
esi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x26dfdfc)g_esp=esp;eax=imp_kernel32_VirtualQuery(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26dfdce;}
L26dfe00:;
{u32 a=M32(ebp-0x30u,0),b=0x1000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26dff64;}
L26dfe0d:;
eax=M32(ebp-0x44u,0);
M32(ebp-0x24u,0)=eax;
esp-=4;M32(esp,0)=eax;
CP(0x26dfe19)g_esp=esp;eax=f_26d86e0(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26dff64;}
L26dfe24:;
{u8 a=M8(ebp-0x34u,0),b=0xccu;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26dfe4d;}
L26dfe2a:;
eax=ebx;
ecx=M32(ebp-0x24u,0);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x26dfe38)g_esp=esp;eax=f_26d85d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26dff79;}
L26dfe43:;
{u32 a=M32(eax,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26dff79;}
L26dfe4d:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x26dfe58)g_esp=esp;eax=f_26dfb20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26dff79;}
L26dfe63:;
eax=M32(ebp,8);
eax=M32(eax,4);
eax=eax-ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x26dfe72)g_esp=esp;eax=f_26d85d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26dff79;}
L26dfe7d:;
eax=0x1u;
ebx=0x433a1b4u;
{u32 t=eax;t=AXCHG32((ebx),t);eax=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26dfdce;}
L26dfe91:;
esi=M32(0x433a1b0u,0);
ecx=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L26dfeb2;}
L26dfe9d:;
eax=(ecx*8+0x433a128u);
L26dfea4:;
{u32 a=M32(eax,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26dfeb0;}
L26dfea8:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax-0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L26dfea4;}
L26dfeb0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
L26dfeb2:;
if(!((i32)fr==0)){goto L26dff55;}
L26dfeb8:;
{u32 a=esi,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L26dfef5;}
L26dfebd:;
eax=0xfu;
M32(ebp-0x24u,0)=eax;
goto L26dfefa;
L26dfeef:;
{u32 a=esi;u32 r=a+1;esi=r;}
goto L26dfcb0;
L26dfef5:;
eax=esi;
M32(ebp-0x24u,0)=esi;
L26dfefa:;
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L26dff40;}
L26dff00:;
esi=M32(ebp-0x24u,0);
ebx=M32(ebp-0x44u,0);
goto L26dff10;
L26dff10:;
eax=M32(edx*8+0x433a130u,0);
ecx=M32(edx*8+0x433a134u,0);
M32(edx*8+0x433a130u,0)=edi;
M32(edx*8+0x433a134u,0)=ebx;
edi=eax;
ebx=ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L26dff10;}
L26dff35:;
ebx=0x433a1b4u;
esi=M32(0x433a1b0u,0);
L26dff40:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L26dfdca;}
L26dff49:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(0x433a1b0u,0)=esi;
goto L26dfdca;
L26dff55:;
eax=M32(ebp-0x44u,0);
M32(ecx*8+0x433a12cu,0)=eax;
goto L26dfdca;
L26dff64:;
eax=eax|0xffffffffu;
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
ecx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26dff79:;
eax=0;
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
ecx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26dfec7(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L26dfec7:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
ecx=0;
{u32 a=M32(eax,0),b=0xc0000005u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=ecx;
esp+=4;g_esp=esp;return eax;
}
u32 f_26dfeda(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=RG(ebp),esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
goto L26dfeda;
L26dfdca:;
eax=0;
{u32 t=eax;t=AXCHG32((ebx),t);eax=t;}
L26dfdce:;
eax=0x1u;
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
ecx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L26dfdec:;
esi=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=0x1cu;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x26dfdfc)g_esp=esp;eax=imp_kernel32_VirtualQuery(ecx,edx);esp=RG(esp);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26dfdce;}
L26dfe00:;
{u32 a=M32(ebp-0x30u,0),b=0x1000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26dff64;}
L26dfe0d:;
eax=M32(ebp-0x44u,0);
M32(ebp-0x24u,0)=eax;
esp-=4;M32(esp,0)=eax;
CP(0x26dfe19)g_esp=esp;eax=f_26d86e0(0,0);esp+=4;ecx=RG(ecx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26dff64;}
L26dfe24:;
{u8 a=M8(ebp-0x34u,0),b=0xccu;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26dfe4d;}
L26dfe2a:;
eax=ebx;
ecx=M32(ebp-0x24u,0);
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
CP(0x26dfe38)g_esp=esp;eax=f_26d85d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26dff79;}
L26dfe43:;
{u32 a=M32(eax,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L26dff79;}
L26dfe4d:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x26dfe58)g_esp=esp;eax=f_26dfb20(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26dff79;}
L26dfe63:;
eax=M32(ebp,8);
eax=M32(eax,4);
eax=eax-ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x26dfe72)g_esp=esp;eax=f_26d85d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26dff79;}
L26dfe7d:;
eax=0x1u;
ebx=0x433a1b4u;
{u32 t=eax;t=AXCHG32((ebx),t);eax=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26dfdce;}
L26dfe91:;
esi=M32(0x433a1b0u,0);
ecx=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L26dfeb2;}
L26dfe9d:;
eax=(ecx*8+0x433a128u);
L26dfea4:;
{u32 a=M32(eax,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26dfeb0;}
L26dfea8:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax-0x8u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L26dfea4;}
L26dfeb0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
L26dfeb2:;
if(!((i32)fr==0)){goto L26dff55;}
L26dfeb8:;
{u32 a=esi,b=0xfu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L26dfef5;}
L26dfebd:;
eax=0xfu;
M32(ebp-0x24u,0)=eax;
goto L26dfefa;
L26dfeda:;
esp=M32(ebp-0x18u,0);
M32(ebp-0x4u,0)=0xfffffffeu;
ebx=M32(ebp-0x28u,0);
edi=M32(ebp-0x2cu,0);
goto L26dfdec;
L26dfef5:;
eax=esi;
M32(ebp-0x24u,0)=esi;
L26dfefa:;
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L26dff40;}
L26dff00:;
esi=M32(ebp-0x24u,0);
ebx=M32(ebp-0x44u,0);
goto L26dff10;
L26dff10:;
eax=M32(edx*8+0x433a130u,0);
ecx=M32(edx*8+0x433a134u,0);
M32(edx*8+0x433a130u,0)=edi;
M32(edx*8+0x433a134u,0)=ebx;
edi=eax;
ebx=ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L26dff10;}
L26dff35:;
ebx=0x433a1b4u;
esi=M32(0x433a1b0u,0);
L26dff40:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L26dfdca;}
L26dff49:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(0x433a1b0u,0)=esi;
goto L26dfdca;
L26dff55:;
eax=M32(ebp-0x44u,0);
M32(ecx*8+0x433a12cu,0)=eax;
goto L26dfdca;
L26dff64:;
eax=eax|0xffffffffu;
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
ecx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L26dff79:;
eax=0;
ecx=M32(ebp-0x10u,0);
M32(g_fs,0)=ecx;
ecx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_26dffe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 pf=0;
L26dffe0:;
{double t=ST(0);ST(0)=ST(1);ST(1)=t;}
L26dffe2:;
ST(0)=fmod(ST(0),ST(1));fp_sw&=~0x4700;

eax=(eax&0xffff0000u)|fp_getsw();

pf=eax>>10&1;
if(pf){goto L26dffe2;}
L26dffeb:;
ST(1)=ST(0);fp_pop();
esp+=4;g_esp=esp;return eax;
}
u32 f_26dffee(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0=g_x0;V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L26dffee:;
eax=x0[0];
ecx=0x3f800000u;
x3=v_d(ecx);
x7=(V){0,0,0,0};
ecx=0xfffe0000u;
x2=v_d(ecx);
edx=0x7fffffffu;
edx=edx&eax;
edx=edx-0x3d800000u;
{u32 a=edx,b=0x1ddb3d7u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26e00db;}
L26e0020:;
x1=v_ss(x1,x0);
x0=S_mulss(x0,x0);
ecx=0x1u;
x7=({v8u16 t=(v8u16)x7;t[1]=(u16)ecx;(V)t;});
x3=S_subss(x3,x0);
x3=S_sqrtss(x3,x3);
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x1feu;
x5=v_d(M32(edx*2+0x39a1b80u,0));
x4=MV(edx*4+0x399e630u,0);
x2=S_andps(x2,x1);
x2=S_orps(x2,x7);
x6=S_pshufd(x6,x1,0);
x7=S_pshufd(x7,x1,0);
x1=S_addss(x1,x2);
x6=S_mulss(x6,x5);
x7=S_subss(x7,x2);
ecx=0x3e2aaaabu;
x0=v_d(ecx);
x7=S_mulss(x7,x1);
x5=v_ss(x5,x6);
x2=S_mulss(x2,x3);
x1=MV(0x399ee30u,0);
x5=S_addss(x5,x2);
x7=S_divss(x7,x5);
x2=S_subss(x2,x6);
eax=eax&0x80000000u;
x3=v_d(eax);
x0=S_mulss(x0,x2);
x2=S_mulss(x2,x2);
x3=S_pshufd(x3,x3,0);
x0=S_mulss(x0,x2);
x4=S_xorps(x4,x3);
x1=S_subps(x1,x4);
x5=S_pshufd(x5,x1,85);
x0=S_addss(x0,x1);
x6=S_pshufd(x6,x1,85);
x5=S_subss(x5,x7);
x6=S_subss(x6,x5);
x7=S_subss(x7,x6);
x0=S_subss(x0,x7);
x0=S_addss(x0,x5);
esp+=4;SG(edx);g_x0=x0;g_x1=x1;return eax;
L26e00db:;
edx=edx-0x1ddb3d7u;
{u32 a=edx,b=0x204c29u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26e01d9;}
L26e00ed:;
x7=S_pshufd(x7,x0,0);
x1=v_ss(x1,x0);
x7=S_psrlq(x7,0xcull);
x7=S_psllq(x7,0xcull);
eax=eax&0x80000000u;
x1=S_subss(x1,x7);
x6=S_pshufd(x6,x7,0);
x7=S_mulss(x7,x7);
x0=S_addss(x0,x6);
x3=S_subss(x3,x7);
x0=S_mulss(x0,x1);
x4=S_pshufd(x4,x3,0);
x3=S_subss(x3,x0);
x3=S_sqrtss(x3,x3);
ecx=0x10000u;
ecx=ecx|eax;
x5=v_d(ecx);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
x2=S_andps(x2,x3);
edx=((v8u16)x3)[1];
x2=S_orps(x2,x5);
eax=eax&0x8u;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
x7=v_d(eax);
x7=S_pshufd(x7,x7,0);
edx=edx-0x3d80u;
edx=edx&0xfffeu;
x3=S_mulss(x3,v_d(M32(edx*2+0x39a1b80u,0)));
x6=S_mulss(x6,x2);
x1=S_mulss(x1,x2);
x2=S_mulss(x2,x2);
x6=S_subss(x6,x3);
x7=S_andps(x7,MV(0x399ee40u,0));
x6=S_addss(x6,x1);
x4=S_subss(x4,x2);
x3=S_addss(x3,x3);
x4=S_subss(x4,x0);
x3=S_addss(x3,x6);
ecx=0xbe2aaaabu;
x5=v_d(ecx);
x4=S_divss(x4,x3);
x2=MV(edx*4+0x399e630u,0);
x5=S_mulss(x5,x6);
x6=S_mulss(x6,x6);
x5=S_mulss(x5,x6);
x7=S_addps(x7,x2);
x5=S_addss(x5,x7);
eax=eax&0x80000000u;
x0=v_d(eax);
x3=S_pshufd(x3,x7,85);
x5=S_addss(x5,x4);
x5=S_addss(x5,x3);
x0=S_xorps(x0,x5);
esp+=4;SG(edx);g_x0=x0;g_x1=x1;return eax;
L26e01d9:;
edx=edx+0x7ddb3d7u;
{u32 a=edx,b=0x6000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26e024d;}
L26e01e7:;
ecx=0xbe2aaaabu;
x1=v_d(ecx);
x5=S_pshufd(x5,x0,0);
x0=S_mulss(x0,x0);
edx=0xbd99999au;
x2=v_d(edx);
x1=S_mulss(x1,x5);
x4=S_pshufd(x4,x5,0);
x2=S_mulss(x2,x5);
x6=v_d(M32(0x399ee30u,0));
x7=v_d(M32(0x399ee34u,0));
x3=S_pshufd(x3,x0,0);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x3);
x4=S_subss(x4,x7);
x0=S_mulss(x0,x2);
x7=S_addss(x7,x4);
x1=S_addss(x1,x6);
x5=S_subss(x5,x7);
x0=S_addss(x0,x1);
x0=S_subss(x0,x5);
x0=S_subss(x0,x4);
esp+=4;SG(edx);g_x0=x0;g_x1=x1;return eax;
L26e024d:;
edx=edx-0x7fe0000u;
{u32 a=edx,b=0x20000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26e033c;}
L26e025f:;
ecx=0x7fffffffu;
x7=v_d(ecx);
x7=S_andps(x7,x0);
edx=0x3f000000u;
x4=v_d(edx);
ecx=0xbd99999au;
x1=v_d(ecx);
x7=S_mulss(x7,x4);
edx=0xbe2aaaabu;
x2=v_d(edx);
x4=S_subss(x4,x7);
edx=0xbd36db6eu;
x3=v_d(edx);
x7=S_pshufd(x7,x4,0);
x4=S_sqrtss(x4,x4);
x1=S_mulss(x1,x7);
x5=S_pshufd(x5,x7,0);
eax=eax&0x80000000u;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
x0=v_d(eax);
x7=S_mulss(x7,x7);
x2=S_addss(x2,x1);
ecx=0xfffff000u;
x1=v_d(ecx);
x3=S_mulss(x3,x7);
x0=S_pshufd(x0,x0,0);
x2=S_addss(x2,x3);
x0=S_andps(x0,MV(0x399ee50u,0));
x2=S_mulss(x2,x5);
x1=S_andps(x1,x4);
x3=S_pshufd(x3,x4,0);
x4=S_subss(x4,x1);
x3=S_addss(x3,x3);
x1=S_mulss(x1,x1);
x3=S_subss(x3,x4);
x5=S_subss(x5,x1);
x4=S_mulss(x4,x3);
x3=S_pshufd(x3,x3,85);
x5=S_subss(x5,x4);
x5=S_divss(x5,x3);
x3=S_addss(x3,x3);
x2=S_mulss(x2,x3);
x2=S_addss(x2,x0);
eax=eax&0x80000000u;
eax=eax^0x80000000u;
x6=v_d(eax);
x0=S_pshufd(x0,x0,85);
x2=S_subss(x2,x5);
x2=S_subss(x2,x3);
x0=S_addss(x0,x2);
x0=S_xorps(x0,x6);
esp+=4;SG(edx);g_x0=x0;g_x1=x1;return eax;
L26e033c:;
edx=edx+0x3f7e0000u;
{u32 a=edx,b=0x37800000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26e036b;}
L26e034a:;
{u32 a=edx,b=0x3f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26e03a2;}
L26e0352:;
{u32 a=edx,b=0x7f800000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26e039a;}
L26e035a:;
edx=0x7f800000u;
x1=v_d(edx);
x0=(V){0,0,0,0};
x0=S_mulss(x0,x1);
esp+=4;SG(edx);g_x0=x0;g_x1=x1;return eax;
L26e036b:;
x1=S_pshufd(x1,x0,0);
x2=v_d(M32(0x399ee34u,0));
x3=S_pshufd(x3,x0,0);
x0=v_d(M32(0x399ee30u,0));
x1=S_subss(x1,x2);
x2=S_addss(x2,x1);
x2=S_subss(x2,x3);
x0=S_addss(x0,x2);
x0=S_subss(x0,x1);
esp+=4;SG(edx);g_x0=x0;g_x1=x1;return eax;
L26e039a:;
x7=(V){0,0,0,0};
x0=S_addss(x0,x7);
esp+=4;SG(edx);g_x0=x0;g_x1=x1;return eax;
L26e03a2:;
eax=eax&0x80000000u;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
x0=v_d(eax);
x2=v_d(M32(0x399ee50u,0));
x1=v_d(M32(0x399ee54u,0));
x2=S_andps(x2,x0);
x0=S_andps(x0,x1);
x0=S_addss(x0,x2);
esp+=4;SG(edx);g_x0=x0;g_x1=x1;return eax;
}
