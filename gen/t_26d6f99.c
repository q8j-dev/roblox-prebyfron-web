#include "web.h"
u32 f_26a9191(u32,u32);
u32 f_26a91d9(u32,u32);
u32 f_26a949d(u32,u32);
u32 f_26af6b6(u32,u32);
u32 f_26b1b6e(u32,u32);
u32 f_26c3eb1(u32,u32);
u32 f_26c3ed8(u32,u32);
u32 f_26c58db(u32,u32);
u32 f_26c5b61(u32,u32);
u32 f_26c5e7a(u32,u32);
u32 f_26ca61f(u32,u32);
u32 f_26caaca(u32,u32);
u32 f_26d1329(u32,u32);
u32 f_26d4917(u32,u32);
u32 f_26d4b3d(u32,u32);
u32 f_26d7278(u32,u32);
u32 f_26d7314(u32,u32);
u32 f_26d7352(u32,u32);
u32 f_26d73be(u32,u32);
u32 f_26d73d2(u32,u32);
u32 f_26d7498(u32,u32);
u32 f_26d7d50(u32,u32);
u32 f_26d8240(u32,u32);
u32 f_26d8340(u32,u32);
u32 f_26d8430(u32,u32);
u32 imp_kernel32_CreateFileW(u32,u32);
u32 imp_kernel32_WriteConsoleW(u32,u32);
u32 f_26d6f99(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26d6f99:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
ecx=M32(ebp,12);
eax=M32(ebp,24);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x1cu,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d6fc9;}
L26d6fc4:;
esi=0x3ee0c94u;
L26d6fc9:;
edx=0;
edi=0;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d7009;}
L26d6fd2:;
ecx=0x3766da3u;
M32(ebp-0x28u,0)=edi;
eax=edx;
M32(ebp-0x18u,0)=ecx;
M32(ebp,16)=eax;
L26d6fe2:;
eax=0;
{u16 a=M16(esi,6),b=(u16)eax;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26d7062;}
L26d6fea:;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr<0)){goto L26d7025;}
L26d6ff4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26d6ffd;}
L26d6ff8:;
eax=(u8)ebx;
M32(edi,0)=eax;
L26d6ffd:;
eax=0;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
eax=(eax&0xffffff00u)|(u8)((!((i8)fr==0)?1:0));
goto L26d7148;
L26d7009:;
edi=ecx;
M32(ebp-0x18u,0)=ecx;
{u32 a=edi;u32 r=0-a;edi=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
edi=edi&ebx;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=edi;
if((fa!=fb)){goto L26d6fe2;}
L26d701d:;
esp-=4;M32(esp,0)=0xfffffffeu;
eax=M32(esp,0);esp+=4;
goto L26d7148;
L26d7025:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xe0u);
{u8 a=(u8)eax,b=0xc0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26d7031;}
L26d702d:;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(0x2u)<<8);
goto L26d704b;
L26d7031:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xf0u);
{u8 a=(u8)eax,b=0xe0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26d703d;}
L26d7039:;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(0x3u)<<8);
goto L26d704b;
L26d703d:;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xf8u);
{u8 a=(u8)eax,b=0xf0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26d713d;}
L26d7049:;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(0x4u)<<8);
L26d704b:;
esp-=4;M32(esp,0)=0x7u;
eax=(u8)(ebx>>8);
ecx=M32(esp,0);esp+=4;
ecx=ecx-eax;
M8(ebp-0x11u,0)=(u8)(ebx>>8);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)(ebx>>8));
{u32 a=edx;u32 r=a-1;edx=r;}
eax=(u8)ebx;
edx=edx&eax;
goto L26d7087;
L26d7062:;
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(esi,4))<<8);
edx=M32(esi,0);
eax=(eax&0xffffff00u)|(u8)((u8)(ebx>>8));
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(eax&0xffffff00u)|(u8)((u8)eax-0x2u);
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26d713d;}
L26d7076:;
{u8 a=(u8)ecx,b=0x1u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26d713d;}
L26d707f:;
{u8 a=(u8)ecx,b=(u8)(ebx>>8);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26d713d;}
L26d7087:;
eax=(u8)ecx;
M32(ebp-0x24u,0)=eax;
eax=M32(ebp,16);
{u32 a=M32(ebp-0x24u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26d709b;}
L26d7095:;
eax=M32(ebp-0x24u,0);
M32(ebp,16)=eax;
L26d709b:;
edi=M32(ebp-0x18u,0);
edi=edi-M32(ebp-0x20u,0);
M32(ebp-0x20u,0)=edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp-0x28u,0);
if((ca>=cb)){goto L26d70d2;}
L26d70ab:;
eax=M32(ebp-0x18u,0);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax,0));
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x20u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0x18u,0)=eax;
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xc0u);
{u8 a=(u8)eax,b=0x80u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26d713d;}
L26d70bf:;
eax=(u8)ebx;
eax=eax&0x3fu;
{u32 n=6;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx|eax;
eax=M32(ebp,16);
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26d70ab;}
L26d70d2:;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L26d70f1;}
L26d70d7:;
eax=(u8)(ebx>>8);
M16(esi,4)=(u16)eax;
eax=M32(ebp,16);
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx-(u8)eax);
eax=(u8)ecx;
M32(esi,0)=edx;
M16(esi,6)=(u16)eax;
goto L26d701d;
L26d70f1:;
{u32 a=edx,b=0xd800u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26d7101;}
L26d70f9:;
{u32 a=edx,b=0xdfffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L26d713d;}
L26d7101:;
{u32 a=edx,b=0x10ffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26d713d;}
L26d7109:;
eax=(u8)(ebx>>8);
M32(ebp-0x10u,0)=0x80u;
M32(ebp-0xcu,0)=0x800u;
M32(ebp-0x8u,0)=0x10000u;
{u32 a=edx,b=M32(ebp+eax*4-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26d713d;}
L26d7127:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26d712d;}
L26d712b:;
M32(edi,0)=edx;
L26d712d:;
{u32 a=edx;u32 r=0-a;edx=r;ca=0;cb=a;fa=0;fb=a;}
esp-=4;M32(esp,0)=esi;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edx=r;}
edx=edx&M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=edx;
CP(0x26d713b)g_esp=esp;eax=f_26d73be(0,0);esp+=4;
goto L26d7146;
L26d713d:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x26d7146)g_esp=esp;eax=f_26d73d2(0,0);esp+=4;
L26d7146:;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
L26d7148:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
ebx=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26d7157(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L26d7157:;

esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x88u;
eax=M32(0x3ce9024u,0);
eax=eax^ebp;
M32(ebp-0x4u,0)=eax;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,12);
esp-=4;M32(esp,0)=edi;
ecx=M16(eax,0);
M32(ebp-0x84u,0)=ecx;
eax=M32(esi,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L26d71bf;}
L26d7196:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L26d71bb;}
L26d719b:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L26d71b7;}
L26d71a0:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L26d71b3;}
L26d71a5:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L26d71bf;}
L26d71aa:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L26d721b;}
L26d71af:;
esp-=4;M32(esp,0)=0x10u;
goto L26d71c1;
L26d71b3:;
esp-=4;M32(esp,0)=0x12u;
goto L26d71c1;
L26d71b7:;
esp-=4;M32(esp,0)=0x11u;
goto L26d71c1;
L26d71bb:;
esp-=4;M32(esp,0)=0x4u;
goto L26d71c1;
L26d71bf:;
esp-=4;M32(esp,0)=0x8u;
L26d71c1:;
edi=M32(esp,0);esp+=4;
esp-=4;M32(esp,0)=ecx;
eax=(esi+24);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x26d71cd)g_esp=esp;eax=f_26c58db(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d721b;}
L26d71d4:;
ecx=M32(ebx,8);
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26d71ec;}
L26d71dc:;
{u32 a=ecx,b=0x16u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26d71ec;}
L26d71e1:;
{u32 a=ecx,b=0x1du;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26d71ec;}
L26d71e6:;
{u32 t=(ebp-0x40u),b=0xfffffffeu;M32(t,0)=(u32)(M32(t,0)&b);}
goto L26d71fe;
L26d71ec:;
eax=M32(ebp-0x40u,0);
fp_push(MD(esi,16));
eax=eax&0xffffffe3u;
eax=eax|0x3u;
MD(ebp-0x50u,0)=ST(0);fp_pop();
M32(ebp-0x40u,0)=eax;
L26d71fe:;
eax=(esi+24);
esp-=4;M32(esp,0)=eax;
eax=(esi+8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=eax;
CP(0x26d7218)g_esp=esp;eax=f_26c5b61(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x18u;
L26d721b:;
esp-=4;M32(esp,0)=0xffffu;
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
CP(0x26d722b)g_esp=esp;eax=f_26caaca(ecx,0);esp+=4;ecx=RG(ecx);
{u32 a=M32(esi,0),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
if((fa==fb)){goto L26d7246;}
L26d7232:;
CP(0x26d7237)g_esp=esp;eax=f_26c3eb1(0,0);esp+=4;ecx=RG(ecx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L26d7246;}
L26d723b:;
esp-=4;M32(esp,0)=esi;
CP(0x26d7241)g_esp=esp;eax=f_26c3ed8(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d724e;}
L26d7246:;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x26d724d)g_esp=esp;eax=f_26c5e7a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,0);esp+=4;
L26d724e:;
ecx=M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
ecx=ecx^ebp;
esi=M32(esp,0);esp+=4;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_26d7261(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26d7261:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x26d7273)g_esp=esp;eax=f_26d7278(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0xcu;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26d7278(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26d7278:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26d729a;}
L26d7286:;
CP(0x26d728b)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=0x16u;
SG(ebx);CP(0x26d7296)g_esp=esp;eax=f_26a949d(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=0;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26d729a:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d72b4;}
L26d72a2:;
CP(0x26d72a7)g_esp=esp;eax=f_26af6b6(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(eax,0)=0x16u;
SG(ebx);CP(0x26d72b2)g_esp=esp;eax=f_26a949d(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
goto L26d72b9;
L26d72b4:;
{u32 a=M32(ebp,8),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L26d72bd;}
L26d72b9:;
eax=0;
goto L26d7302;
L26d72bd:;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x10u);
SG(esi);CP(0x26d72c8)g_esp=esp;eax=f_26b1b6e(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x8u,0);
edx=(esi-0x1u);
{u32 a=M32(ecx,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26d72f0;}
L26d72d4:;
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=M32(ebp,8),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26d72e4;}
L26d72da:;
eax=M8(edx,0);
{u8 a=M8(eax+ecx,25),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L26d72d4;}
L26d72e4:;
eax=esi;
eax=eax-edx;
edx=esi;
eax=eax&0x1u;
edx=edx-eax;
{u32 a=edx;u32 r=a-1;edx=r;}
L26d72f0:;
{u8 a=M8(ebp-0x4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26d7300;}
L26d72f6:;
ecx=M32(ebp-0x10u,0);
{u32 t=(ecx+848),b=0xfffffffdu;M32(t,0)=(u32)(M32(t,0)&b);}
L26d7300:;
eax=edx;
L26d7302:;
esi=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26d7305(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L26d7305:;
SG(ebx);SG(ebp);SG(esi);SG(edi);CP(0x26d730a)g_esp=esp;eax=f_26d1329(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=0;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i8)fr==0)?1:0));
eax=ecx;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_26d7314(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26d7314:;
eax=0;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=0x40000000u;
esp-=4;M32(esp,0)=0x29563e8u;
CP(0x26d732d)g_esp=esp;eax=imp_kernel32_CreateFileW(ecx,edx);esp=RG(esp);edx=RG(edx);
M32(0x3ce9ac0u,0)=eax;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26d7333(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L26d7333:;
ecx=M32(0x3ce9ac0u,0);
{u32 a=ecx,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26d7349;}
L26d733e:;
CP(0x26d7343)g_esp=esp;eax=f_26d7314(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(0x3ce9ac0u,0);
L26d7349:;
eax=0;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26d7352(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L26d7352:;
eax=M32(0x3ce9ac0u,0);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26d7368;}
L26d735c:;
{u32 a=eax,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L26d7368;}
L26d7361:;
esp-=4;M32(esp,0)=eax;
sync_free(M32(esp,0));eax=1;esp+=4;
L26d7368:;
esp+=4;g_esp=esp;SG(ecx);SG(edx);return eax;
}
u32 f_26d7369(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L26d7369:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ce9ac0u,0);esp-=4;M32(esp,0)=t;}
CP(0x26d7386)g_esp=esp;eax=imp_kernel32_WriteConsoleW(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d73b9;}
L26d738c:;
eax=0;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26d73b9;}
L26d7397:;
CP(0x26d739c)g_esp=esp;eax=f_26d7352(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
CP(0x26d73a1)g_esp=esp;eax=f_26d7314(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(0x3ce9ac0u,0);esp-=4;M32(esp,0)=t;}
CP(0x26d73b7)g_esp=esp;eax=imp_kernel32_WriteConsoleW(ecx,edx);esp=RG(esp);edx=RG(edx);
esi=eax;
L26d73b9:;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26d73be(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26d73be:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
{u32 t=(eax),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 t=(eax+4),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=M32(ebp,8);
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_26d73d2(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26d73d2:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 t=(eax),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 t=(eax+4),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=M32(ebp,12);
M8(eax,28)=0x1u;
M32(eax,24)=0x2au;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_26d73f4(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L26d73f4:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=(ebp-0x4u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
CP(0x26d740a)g_esp=esp;eax=f_26d4b3d(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebp-0x4u,0);
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
eax=eax&0x1fu;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26d7414(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L26d7414:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=0;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
edi=ecx;
SG(ebx);CP(0x26d742d)g_esp=esp;eax=f_26ca61f(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
M32(edi,0)=eax;
M32(edi,4)=edx;
SG(ebx);CP(0x26d743c)g_esp=esp;eax=f_26ca61f(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,12);
esp=esp+0x20u;
M32(edi,8)=eax;
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp,16);
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;}
M32(edi,24)=esi;
M32(edi,20)=eax;
eax=edi;
M32(edi,12)=edx;
M32(edi,16)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_26d7461(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L26d7461:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
ecx=(ebp-0x28u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
CP(0x26d7474)g_esp=esp;eax=f_26a9191(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x26d7486)g_esp=esp;eax=f_26d7498(0,0);esp+=4;edx=RG(edx);
esp=esp+0x10u;
ecx=(ebp-0x28u);
esi=eax;
SG(ebx);SG(ebp);CP(0x26d7493)g_esp=esp;eax=f_26a91d9(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26d76f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L26d76f0:;

esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
ecx=(u16)edx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L26d770b;}
L26d7706:;
esi=0x3ee0ca0u;
L26d770b:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ecx+9216);
eax=(u16)eax;
if((fa!=fb)){goto L26d775f;}
L26d7719:;
edi=0x3ffu;
{u16 a=(u16)eax,b=(u16)edi;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26d7730;}
L26d7723:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
L26d7726:;
esp-=4;M32(esp,0)=esi;
CP(0x26d772c)g_esp=esp;eax=f_26d73d2(0,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
goto L26d7795;
L26d7730:;
eax=(edx+10240);
{u16 a=(u16)eax,b=(u16)edi;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26d774d;}
L26d773b:;
ecx=ecx&0xffff27ffu;
ecx=ecx+0x40u;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=0;
M32(esi,0)=ecx;
goto L26d7795;
L26d774d:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x26d775a)g_esp=esp;eax=f_26d4917(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x10u;
goto L26d7795;
L26d775f:;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
ecx=0x3ffu;
{u16 a=(u16)eax,b=(u16)ecx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L26d7726;}
L26d776c:;
{u32 t=(ebp-0x8u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=(ebp-0x8u);
{u32 t=(ebp-0x4u),b=0x0u;M32(t,0)=(u32)(M32(t,0)&b);}
esp-=4;M32(esp,0)=eax;
eax=(u16)edx;
eax=eax&0xffff23ffu;
eax=eax+M32(esi,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x26d778b)g_esp=esp;eax=f_26d4917(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
CP(0x26d7792)g_esp=esp;eax=f_26d73be(0,0);esp+=4;
esp=esp+0x18u;
L26d7795:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_26d77a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L26d77a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
M32(ebp-0x18u,0)=eax;
eax=M16(ecx,24);
M16(ebp-0x30u,0)=(u16)eax;
eax=M32(ecx,4);
M32(ebp-0x8u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,26));
M16(ebp-0x2eu,0)=(u16)eax;
eax=M32(ecx,8);
M32(ebp-0x1cu,0)=eax;
eax=M16(ecx,28);
ebx=M32(ecx,40);
esi=M16(ecx,50);
M16(ebp-0x2cu,0)=(u16)eax;
eax=M32(ecx,12);
M32(ebp-0x4u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,30));
M16(ebp-0x2au,0)=(u16)eax;
eax=M32(ecx,16);
M32(ebp,8)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ecx,32));
M16(ebp-0x28u,0)=(u16)eax;
eax=M32(ecx,36);
M32(ebp-0x14u,0)=eax;
eax=M16(ecx,44);
M32(ebp-0xcu,0)=eax;
eax=M16(ecx,46);
M32(ebp-0x10u,0)=eax;
eax=M16(ecx,48);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x20u,0)=ebx;
CP(0x26d7819)g_esp=esp;eax=f_26d7d50(0,0);esp+=4;edx=RG(edx);
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L26d7d40;}
L26d7826:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0xcu,0);
esp-=4;M32(esp,0)=esi;
if((fa==fb)){goto L26d784f;}
L26d7830:;
esp-=4;M32(esp,0)=0x433a2b8u;
{u32 t=M32(0x433a32cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x26d784a)g_esp=esp;eax=f_26d8340(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
goto L26d78a2;
L26d784f:;
esp-=4;M32(esp,0)=0x433a300u;
{u32 t=M32(0x433a334u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x26d7869)g_esp=esp;eax=f_26d8240(0,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a2e0u;
{u32 t=M32(0x433a330u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x26d7884)g_esp=esp;eax=f_26d8430(0,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a2b8u;
{u32 t=M32(0x433a32cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x26d789f)g_esp=esp;eax=f_26d8340(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x54u;
L26d78a2:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a2a0u;
{u32 t=M32(0x433a328u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x26d78bd)g_esp=esp;eax=f_26d8340(0,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a288u;
{u32 t=M32(0x433a324u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x26d78d8)g_esp=esp;eax=f_26d8340(0,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a270u;
{u32 t=M32(0x433a320u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x26d78f3)g_esp=esp;eax=f_26d8340(0,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x10u,0);
esp=esp+0x54u;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=esi;
if((fa==fb)){goto L26d791d;}
L26d7900:;
esp-=4;M32(esp,0)=0x433a2a8u;
{u32 t=M32(0x433a32cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x26d7918)g_esp=esp;eax=f_26d8340(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
goto L26d7968;
L26d791d:;
esp-=4;M32(esp,0)=0x433a2f0u;
{u32 t=M32(0x433a334u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x26d7935)g_esp=esp;eax=f_26d8240(0,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a2c0u;
{u32 t=M32(0x433a330u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x26d794d)g_esp=esp;eax=f_26d8430(0,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a2a8u;
{u32 t=M32(0x433a32cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x26d7965)g_esp=esp;eax=f_26d8340(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x54u;
L26d7968:;
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a290u;
{u32 t=M32(0x433a328u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x26d7980)g_esp=esp;eax=f_26d8340(0,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a278u;
{u32 t=M32(0x433a324u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x26d7998)g_esp=esp;eax=f_26d8340(0,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a260u;
{u32 t=M32(0x433a320u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x26d79b0)g_esp=esp;eax=f_26d8340(0,edx);esp+=4;edx=RG(edx);
ebx=M32(ebp-0x2eu,0);
esp=esp+0x54u;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26d79ef;}
L26d79bc:;
eax=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a2f8u;
{u32 t=M32(0x433a334u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x26d79d4)g_esp=esp;eax=f_26d8240(0,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a2d0u;
{u32 t=M32(0x433a330u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x26d79ec)g_esp=esp;eax=f_26d8430(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x38u;
L26d79ef:;
eax=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a2b0u;
{u32 t=M32(0x433a32cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x26d7a07)g_esp=esp;eax=f_26d8340(0,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a298u;
{u32 t=M32(0x433a328u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x26d7a1f)g_esp=esp;eax=f_26d8340(0,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x8u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a280u;
{u32 t=M32(0x433a324u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x26d7a37)g_esp=esp;eax=f_26d8340(0,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x8u,0);
esp=esp+0x54u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a268u;
{u32 t=M32(0x433a320u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x26d7a52)g_esp=esp;eax=f_26d8340(0,edx);esp+=4;edx=RG(edx);
ebx=M32(ebp-0x2au,0);
esp=esp+0x1cu;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26d7ac4;}
L26d7a5e:;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a258u;
{u32 t=M32(0x433a31cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x26d7a76)g_esp=esp;eax=f_26d8240(0,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a248u;
{u32 t=M32(0x433a31cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x26d7a8e)g_esp=esp;eax=f_26d8240(0,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a230u;
{u32 t=M32(0x433a318u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x26d7aa6)g_esp=esp;eax=f_26d8430(0,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp=esp+0x54u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a210u;
{u32 t=M32(0x433a318u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x26d7ac1)g_esp=esp;eax=f_26d8430(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
L26d7ac4:;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a1f0u;
{u32 t=M32(0x433a314u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x26d7adc)g_esp=esp;eax=f_26d8340(0,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a1e0u;
{u32 t=M32(0x433a310u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x26d7af4)g_esp=esp;eax=f_26d8340(0,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a1d0u;
{u32 t=M32(0x433a30cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x26d7b0c)g_esp=esp;eax=f_26d8340(0,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x4u,0);
esp=esp+0x54u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a1c0u;
{u32 t=M32(0x433a308u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x26d7b27)g_esp=esp;eax=f_26d8340(0,edx);esp+=4;edx=RG(edx);
ebx=M32(ebp-0x28u,0);
esp=esp+0x1cu;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26d7b99;}
L26d7b33:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a250u;
{u32 t=M32(0x433a31cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x26d7b4b)g_esp=esp;eax=f_26d8240(0,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a240u;
{u32 t=M32(0x433a31cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x26d7b63)g_esp=esp;eax=f_26d8240(0,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a220u;
{u32 t=M32(0x433a318u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x26d7b7b)g_esp=esp;eax=f_26d8430(0,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,8);
esp=esp+0x54u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a200u;
{u32 t=M32(0x433a318u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x26d7b96)g_esp=esp;eax=f_26d8430(0,edx);esp+=4;edx=RG(edx);
esp=esp+0x1cu;
L26d7b99:;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a1e8u;
{u32 t=M32(0x433a314u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x26d7bb1)g_esp=esp;eax=f_26d8340(0,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a1d8u;
{u32 t=M32(0x433a310u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x26d7bc9)g_esp=esp;eax=f_26d8340(0,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a1c8u;
{u32 t=M32(0x433a30cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0x26d7be1)g_esp=esp;eax=f_26d8340(0,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,8);
esp=esp+0x54u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x433a1b8u;
{u32 t=M32(0x433a308u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ebx=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x26d7bfe)g_esp=esp;eax=f_26d8340(0,edx);esp+=4;edx=RG(edx);
eax=(u32)(i32)(i16)(u16)esi;
esp=esp+0x1cu;
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L26d7d3e;}
L26d7c0f:;
eax=M32(ebp-0xcu,0);
eax=(u32)(i32)(i16)eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x10u,0);
eax=(u32)(i32)(i16)eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x7=v_q(M64(0x2956590u,0));
x6=v_d(M32(0x398fe5cu,0));
x5=v_d(M32(0x3990f4cu,0));
ecx=M32(ebp-0x4u,0);
edx=M32(ebp-0x20u,0);
esi=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x2eu,0));
eax=(u32)(i32)(i16)eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x10u,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x2au,0));
eax=(u32)(i32)(i16)eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xcu,0)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp-0x28u,0));
eax=(u32)(i32)(i16)eax;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x8u,0);

L26d7c70:;
x2=v_d(M32(eax,0));
x2=S_mulss(x2,v_d(M32(0x398fcb0u,0)));
x1=v_d(M32(ecx,0));
x3=v_d(M32(ebx,0));
x0=x1;
x0=S_mulss(x0,v_d(M32(0x295658cu,0)));
x4=x2;
x4=S_addss(x4,v_d(M32(esi,0)));
x1=S_mulss(x1,v_d(M32(0x2956588u,0)));
x2=S_addss(x2,v_d(M32(edx,0)));
x4=S_subss(x4,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(0x2956588u,0)));
x3=S_mulss(x3,v_d(M32(0x295658cu,0)));
x4=S_subss(x4,x0);
x3=S_addss(x3,x1);
x0=S_cvtps2pd(x0,x4);
x3=S_addss(x3,x2);
{double a=v_g(x0),b=v_g(x7);da=a;db=b;}
if((!(da>=db))){goto L26d7cd8;}
L26d7cce:;
x4=x6;
eax=0xfffffffdu;
goto L26d7ce9;
L26d7cd8:;
{double a=v_f(x5),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto L26d7ce7;}
L26d7cdd:;
x4=x5;
eax=0xfffffffcu;
goto L26d7ce9;
L26d7ce7:;
eax=0;
L26d7ce9:;
x0=S_cvtps2pd(x0,x3);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){eax=edi;}
{double a=v_g(x0),b=v_g(x7);da=a;db=b;}
if((!(da>=db))){goto L26d7d01;}
L26d7cf7:;
x3=x6;
edi=0xfffffffdu;
goto L26d7d12;
L26d7d01:;
{double a=v_f(x5),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L26d7d10;}
L26d7d06:;
x3=x5;
edi=0xfffffffcu;
goto L26d7d12;
L26d7d10:;
edi=0;
L26d7d12:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(esi,0)=x4[0];
M32(edx,0)=x3[0];
if(!((i32)fr==0)){edi=eax;}
eax=M32(ebp-0x8u,0);
eax=eax+M32(ebp-0x10u,0);
esi=esi+M32(ebp-0x1cu,0);
edx=edx+M32(ebp-0x18u,0);
ecx=ecx+M32(ebp-0xcu,0);
ebx=ebx+M32(ebp-0x24u,0);
{u32 t=(ebp+8);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x8u,0)=eax;
if((fa!=fb)){goto L26d7c70;}
L26d7d3e:;
eax=edi;
L26d7d40:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_26d7d50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L26d7d50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
{u32 a=M32(0x3ee0ca8u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L26d80b5;}
L26d7d63:;
M32(0x433a330u,0)=0x2956560u;
M32(0x433a318u,0)=0x2956574u;
M32(0x433a300u,0)=0x0u;
M32(0x433a304u,0)=0x0u;
M32(0x433a2f8u,0)=0x0u;
M32(0x433a2fcu,0)=0x0u;
M32(0x433a2f0u,0)=0x0u;
M32(0x433a2f4u,0)=0x0u;
M32(0x433a2ecu,0)=0x0u;
M32(0x433a2e8u,0)=0x0u;
M32(0x433a2e4u,0)=0x0u;
M32(0x433a2e0u,0)=0x0u;
M32(0x433a2dcu,0)=0x0u;
M32(0x433a2d8u,0)=0x0u;
M32(0x433a2d4u,0)=0x0u;
M32(0x433a2d0u,0)=0x0u;
M32(0x433a2ccu,0)=0x0u;
M32(0x433a2c8u,0)=0x0u;
M32(0x433a2c4u,0)=0x0u;
M32(0x433a2c0u,0)=0x0u;
M32(0x433a2b8u,0)=0x0u;
M32(0x433a2bcu,0)=0x0u;
M32(0x433a2b0u,0)=0x0u;
M32(0x433a2b4u,0)=0x0u;
M32(0x433a2a8u,0)=0x0u;
M32(0x433a2acu,0)=0x0u;
M32(0x433a2a0u,0)=0x0u;
M32(0x433a2a4u,0)=0x0u;
M32(0x433a298u,0)=0x0u;
M32(0x433a29cu,0)=0x0u;
M32(0x433a290u,0)=0x0u;
M32(0x433a294u,0)=0x0u;
M32(0x433a288u,0)=0x0u;
M32(0x433a28cu,0)=0x0u;
M32(0x433a280u,0)=0x0u;
M32(0x433a284u,0)=0x0u;
M32(0x433a278u,0)=0x0u;
M32(0x433a27cu,0)=0x0u;
M32(0x433a270u,0)=0x0u;
M32(0x433a274u,0)=0x0u;
M32(0x433a268u,0)=0x0u;
M32(0x433a26cu,0)=0x0u;
M32(0x433a260u,0)=0x0u;
M32(0x433a264u,0)=0x0u;
M32(0x433a258u,0)=0x0u;
M32(0x433a25cu,0)=0x0u;
M32(0x433a250u,0)=0x0u;
M32(0x433a254u,0)=0x0u;
M32(0x433a248u,0)=0x0u;
M32(0x433a24cu,0)=0x0u;
M32(0x433a240u,0)=0x0u;
M32(0x433a244u,0)=0x0u;
M32(0x433a23cu,0)=0x0u;
M32(0x433a238u,0)=0x0u;
M32(0x433a234u,0)=0x0u;
M32(0x433a230u,0)=0x0u;
M32(0x433a22cu,0)=0x0u;
M32(0x433a228u,0)=0x0u;
M32(0x433a224u,0)=0x0u;
M32(0x433a220u,0)=0x0u;
M32(0x433a21cu,0)=0x0u;
M32(0x433a218u,0)=0x0u;
M32(0x433a214u,0)=0x0u;
M32(0x433a210u,0)=0x0u;
M32(0x433a20cu,0)=0x0u;
M32(0x433a208u,0)=0x0u;
M32(0x433a204u,0)=0x0u;
M32(0x433a200u,0)=0x0u;
M32(0x433a1f0u,0)=0x0u;
M32(0x433a1f4u,0)=0x0u;
M32(0x433a1e8u,0)=0x0u;
M32(0x433a1ecu,0)=0x0u;
M32(0x433a1e0u,0)=0x0u;
M32(0x433a1e4u,0)=0x0u;
M32(0x433a1d8u,0)=0x0u;
M32(0x433a1dcu,0)=0x0u;
M32(0x433a1d0u,0)=0x0u;
M32(0x433a1d4u,0)=0x0u;
M32(0x433a1c8u,0)=0x0u;
M32(0x433a1ccu,0)=0x0u;
M32(0x433a1c0u,0)=0x0u;
M32(0x433a1c4u,0)=0x0u;
M32(0x433a1b8u,0)=0x0u;
M32(0x433a1bcu,0)=0x0u;
M32(0x3ee0ca8u,0)=0x1u;
L26d80b5:;
eax=(u32)(i32)(i16)M16(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L26d8157;}
L26d80c5:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L26d8119;}
L26d80ca:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L26d80db;}
L26d80cf:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x2u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L26d80db:;
eax=0x2956464u;
M32(ebp-0x4u,0)=0x295641cu;
ecx=0x2956458u;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x8u,0)=ecx;
edx=0x295644cu;
esi=0x2956440u;
M32(ebp,8)=0x2956404u;
edi=0x2956434u;
ebx=0x2956428u;
eax=0x2956410u;
ecx=0x29563f8u;
goto L26d8193;
L26d8119:;
eax=0x29564dcu;
M32(ebp-0x4u,0)=0x2956494u;
ecx=0x29564d0u;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x8u,0)=ecx;
edx=0x29564c4u;
esi=0x29564b8u;
M32(ebp,8)=0x295647cu;
edi=0x29564acu;
ebx=0x29564a0u;
eax=0x2956488u;
ecx=0x2956470u;
goto L26d8193;
L26d8157:;
eax=0x2956554u;
M32(ebp-0x4u,0)=0x295650cu;
ecx=0x2956548u;
M32(ebp-0xcu,0)=eax;
M32(ebp-0x8u,0)=ecx;
edx=0x295653cu;
esi=0x2956530u;
M32(ebp,8)=0x29564f4u;
edi=0x2956524u;
ebx=0x2956518u;
eax=0x2956500u;
ecx=0x29564e8u;
L26d8193:;
M32(0x433a328u,0)=eax;
eax=M32(ebp-0x4u,0);
M32(0x433a334u,0)=ecx;
ecx=M32(ebp,8);
M32(0x433a31cu,0)=edi;
edi=M32(esp,0);esp+=4;
M32(0x433a324u,0)=eax;
eax=M32(ebp-0xcu,0);
M32(0x433a314u,0)=esi;
M32(0x433a32cu,0)=ecx;
ecx=M32(ebp-0x8u,0);
esi=M32(esp,0);esp+=4;
M32(0x433a320u,0)=ebx;
M32(0x433a308u,0)=eax;
eax=0;
M32(0x433a310u,0)=edx;
M32(0x433a30cu,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
