#include "web.h"
u32 f_1967cc0(u32,u32);
u32 f_1968990(u32,u32);
u32 f_1968d30(u32,u32);
u32 f_1968de0(u32,u32);
u32 f_1968e50(u32,u32);
u32 f_1969610(u32,u32);
u32 f_1969700(u32,u32);
u32 f_196a100(u32,u32);
u32 f_1977510(u32,u32);
u32 f_197f100(u32,u32);
u32 f_19aebd0(u32,u32);
u32 f_19e7470(u32,u32);
u32 f_19ea2c0(u32,u32);
u32 f_19ea400(u32,u32);
u32 f_19ea5b0(u32,u32);
u32 f_19ea870(u32,u32);
u32 f_19eb0e0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_197f100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L197f100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(esp,44)=esi;
eax=M32(esi,28);
ecx=M32(esi,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197f16b;}
L197f11f:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197f16b;}
L197f126:;
{u32 a=M32(eax,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197f16b;}
L197f12c:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L197f14b;}
L197f134:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L197f14b:;
edx=M32(esi,12);
ecx=0x29b20e0u;
{u32 a=M32(esi,28),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(esi,28);}
x0=MV(ecx,0);
MV(edx,0)=x0;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
L197f164:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L197f16b:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197f23b;}
L197f173:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197f22d;}
L197f17b:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197f22d;}
L197f186:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L197f22d;}
L197f190:;
eax=(esp+52);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(ebx);CP(0x197f1a1)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
edi=eax;
{u32 a=M32(esp,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,48)=edi;
if((fa==fb)){goto L197f85c;}
L197f1b5:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197f83e;}
L197f1bd:;
ebx=M32(esi,24);
eax=0x2aaaaaabu;
ecx=ebx;
ecx=ecx-M32(esi,36);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197f899;}
L197f1de:;
eax=(edi+edi*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx-eax;
eax=M32(ebx,4);
eax=M32(eax,0);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197f899;}
L197f1f7:;
esi=M32(esp,28);
ecx=0;
edi=0x377c420u;
M32(esp,12)=ecx;
eax=(eax&0xffffff00u)|(u8)(0x66u);

L197f210:;
eax=(u32)(i32)(i8)(u8)eax;
eax=eax+0xffffff9fu;
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197f39b;}
L197f21f:;
eax=M8(eax+0x197f8d4u,0);
switch(eax){case 0:goto L197f314;case 1:goto L197f395;case 2:goto L197f2d6;case 3:goto L197f33d;case 4:goto L197f265;case 5:goto L197f308;case 6:goto L197f39b;default:BADJMP(0x197f226,eax);}
L197f22d:;
edi=0x1u;
M32(esp,48)=edi;
goto L197f1b5;
L197f23b:;
eax=(esp+52);
edx=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(ebx);CP(0x197f24c)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
edi=eax;
{u32 a=M32(esp,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,48)=edi;
if((fa==fb)){goto L197f85c;}
L197f260:;
goto L197f1b5;
L197f265:;
{u8 a=M8(esi,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197f290;}
L197f26b:;
M32(esp,64)=0x38f5c50u;
M32(esp,60)=0x3771558u;
M32(esp,72)=0xffffffffu;
M32(esp,68)=0x377ceccu;
goto L197f39b;
L197f290:;
ecx=M32(esi,16);
ecx=ecx+0x14u;
ecx=ecx+esi;
ecx=ecx-M32(ecx,0);
M32(esp,60)=0x37719d0u;
edx=(ecx+20);
M32(esp,64)=edx;
eax=M32(esi,16);
eax=M32(eax+esi,84);
M32(esp,72)=eax;
eax=(ecx+16);
ecx=M32(eax,0);
ecx=ecx+eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(esp+96);
CP(0x197f2c6)g_esp=esp;eax=f_19eb0e0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esp,20);
esp=esp+0x8u;
M32(esp,68)=eax;
goto L197f39b;
L197f2d6:;
eax=M32(ebx,4);
{u32 a=M32(eax,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197f2fb;}
L197f2df:;
eax=M32(eax,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197f2fb;}
L197f2e7:;
edx=ebx;
CP(0x197f2ee)g_esp=esp;eax=f_1977510(0,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,12);
M32(esp,76)=eax;
goto L197f39b;
L197f2fb:;
M32(esp,76)=0xffffffffu;
goto L197f39b;
L197f308:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(esp,80)=(u8)eax;
goto L197f39b;
L197f314:;
{u8 a=M8(esi,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197f323;}
L197f31a:;
M16(esp,81)=0x100u;
goto L197f39b;
L197f323:;
eax=M32(esi,16);
eax=M8(eax+esi,102);
M8(esp,82)=(u8)eax;
eax=M32(esi,16);
eax=M8(esi+eax,101);
M8(esp,81)=(u8)eax;
goto L197f39b;
L197f33d:;
eax=M32(ebx,4);
eax=M32(eax,0);
M32(esp,28)=eax;
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197f369;}
L197f34c:;
edx=M32(eax,24);
ecx=(eax+24);
eax=edx;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L197f389;}
L197f358:;
edx=edx-M32(esp,28);
ecx=M32(esp,12);
edx=edx-0x18u;
M32(esp,56)=edx;
goto L197f39b;
L197f369:;
ecx=M32(eax,16);
eax=eax+0x10u;
ecx=ecx+0x24u;
ecx=ecx+eax;
edx=M32(ecx,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197f389;}
L197f37a:;
edx=edx^ecx;
ecx=M32(esp,12);
edx=edx+0x14u;
M32(esp,56)=edx;
goto L197f39b;
L197f389:;
ecx=M32(esp,12);
edx=0;
M32(esp,56)=edx;
goto L197f39b;
L197f395:;
ecx=esi;
M32(esp,12)=ecx;
L197f39b:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u32 a=edi;u32 r=a+1;edi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L197f210;}
L197f3a7:;
esi=M32(esp,44);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197f822;}
L197f3b3:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L197f3d6;}
L197f3bb:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
ecx=M32(esp,12);
L197f3d6:;
eax=M32(esi,12);
M32(eax,0)=ecx;
M32(eax,12)=0x7u;
eax=M32(esi,8);
eax=eax-M32(esi,12);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L197f81e;}
L197f3f1:;
edx=M32(esi,40);
ecx=(esi+40);
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
eax=edx;
edi=M32(esi,16);
eax=eax^ecx;
M8(esp,19)=(u8)ebx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L197f616;}
L197f40d:;
eax=eax+eax;
M32(esp,32)=eax;
eax=eax+0x5u;
M32(esp,12)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197f892;}
L197f425:;
edx=edx^ecx;
ebx=eax;
eax=(esi+20);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=edx;
M32(esp,40)=edx;
edx=M32(eax,0);
edx=edx^eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(ebx-0x1u);
M32(esp,36)=ecx;
M32(esp,24)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197f45b;}
L197f44e:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(esp,20)=eax;
goto L197f463;
L197f45b:;
M32(esp,20)=0xffffffffu;
L197f463:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197f476;}
L197f46d:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L197f479;
L197f476:;
eax=eax|0xffffffffu;
L197f479:;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,28)=eax;
if(((i32)fa>=(i32)fb)){goto L197f4c1;}
L197f484:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L197f4ad;}
L197f48c:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197f493)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197f535;}
L197f4a0:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197f535;}
L197f4a8:;
goto L197f86a;
L197f4ad:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197f4b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
esp=esp+0x10u;
M32(esp,20)=ecx;
goto L197f4d2;
L197f4c1:;
edx=M32(esp,20);
ecx=esi;
CP(0x197f4cc)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(esp,20)=eax;
L197f4d2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197f4de;}
L197f4d6:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197f86a;}
L197f4de:;
edx=M32(esp,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197f507;}
L197f4e6:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197f507;}
L197f4ea:;
eax=M32(esp,12);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,40);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
CP(0x197f500)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,48);
esp=esp+0xcu;
L197f507:;
eax=M32(esp,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197f51e;}
L197f50f:;
esp-=4;M32(esp,0)=edi;
edx=eax;
ecx=esi;
CP(0x197f519)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L197f531;
L197f51e:;
eax=M32(esp,24);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x197f52e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L197f531:;
edx=M32(esp,20);
L197f535:;
esi=M32(esp,24);
eax=ebx;
eax=eax-M32(esp,36);
ecx=esi;
ebx=ebx-M32(esp,36);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
esi=M32(esp,44);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+40);
M32(esi,16)=edx;
ebx=M32(ecx,0);
ebx=ebx^ecx;
{u32 a=ebx,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L197f591;}
L197f568:;
ecx=M32(esp,12);
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-ebx;

L197f580:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L197f580;}
L197f58e:;
ecx=(esi+40);
L197f591:;
eax=ecx;
eax=eax^M32(esp,12);
M32(ecx,0)=eax;
eax=M32(esp,32);
ecx=M32(esi,60);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(esi,8)=eax;
eax=M32(esi,12);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197f5d5;}
L197f5ba:;

L197f5c0:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197f5c0;}
L197f5d5:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197f810;}
L197f5e1:;
eax=M32(ecx,8);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L197f5e1;}
L197f611:;
goto L197f810;
L197f616:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,32)=eax;
eax=eax+0x5u;
M32(esp,12)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197f892;}
L197f62d:;
edx=edx^ecx;
ebx=eax;
eax=(esi+20);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=edx;
M32(esp,40)=edx;
edx=M32(eax,0);
edx=edx^eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(ebx-0x1u);
M32(esp,36)=ecx;
M32(esp,20)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197f663;}
L197f656:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(esp,24)=eax;
goto L197f66b;
L197f663:;
M32(esp,24)=0xffffffffu;
L197f66b:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197f67e;}
L197f675:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L197f681;
L197f67e:;
eax=eax|0xffffffffu;
L197f681:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,28)=eax;
if(((i32)fa>=(i32)fb)){goto L197f6c9;}
L197f68c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L197f6b5;}
L197f694:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197f69b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197f73d;}
L197f6a8:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197f73d;}
L197f6b0:;
goto L197f86a;
L197f6b5:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197f6be)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
esp=esp+0x10u;
M32(esp,24)=ecx;
goto L197f6da;
L197f6c9:;
edx=M32(esp,24);
ecx=esi;
CP(0x197f6d4)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(esp,24)=eax;
L197f6da:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197f6e6;}
L197f6de:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197f86a;}
L197f6e6:;
edx=M32(esp,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197f70f;}
L197f6ee:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197f70f;}
L197f6f2:;
eax=M32(esp,12);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,40);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
CP(0x197f708)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,48);
esp=esp+0xcu;
L197f70f:;
eax=M32(esp,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197f726;}
L197f717:;
esp-=4;M32(esp,0)=edi;
edx=eax;
ecx=esi;
CP(0x197f721)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L197f739;
L197f726:;
eax=M32(esp,20);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x197f736)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L197f739:;
edx=M32(esp,24);
L197f73d:;
esi=M32(esp,20);
eax=ebx;
eax=eax-M32(esp,36);
ecx=esi;
ebx=ebx-M32(esp,36);
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
esi=M32(esp,44);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+40);
M32(esi,16)=edx;
ebx=M32(ecx,0);
ebx=ebx^ecx;
{u32 a=ebx,b=M32(esp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L197f791;}
L197f770:;
ecx=M32(esp,12);
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-ebx;
L197f780:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L197f780;}
L197f78e:;
ecx=(esi+40);
L197f791:;
eax=ecx;
eax=eax^M32(esp,12);
M32(ecx,0)=eax;
eax=M32(esp,32);
ecx=M32(esi,60);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(esi,8)=eax;
eax=M32(esi,12);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197f7d5;}
L197f7ba:;

L197f7c0:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197f7c0;}
L197f7d5:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197f810;}
L197f7dd:;

L197f7e0:;
eax=M32(ecx,8);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,8)=eax;
eax=M32(ecx,0);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,0)=eax;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=ecx+0x18u;
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L197f7e0;}
L197f810:;
eax=M32(esi,28);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,28)=eax;
L197f81e:;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
L197f822:;
eax=M32(esi,12);
eax=eax-0x10u;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197f164;}
L197f833:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197f876;}
L197f839:;
goto L197f164;
L197f83e:;
M32(esp,32)=0x3acfa80u;
edx=0x1u;
eax=M32(esp,32);
ecx=esi;
eax=eax-0x1d9af8u;
esp-=4;M32(esp,0)=eax;
CP(0x197f85c)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x197f85c);
L197f85c:;
esp-=4;M32(esp,0)=0x3u;
edx=0x1u;
ecx=esi;
CP(0x197f86a)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x197f86a);
L197f86a:;
edx=0x4u;
ecx=esi;
CP(0x197f876)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x197f876);
L197f876:;
{u32 t=M32(esp,48);esp-=4;M32(esp,0)=t;}
M32(esp,36)=0x3adff70u;
eax=M32(esp,36);
eax=eax-0x1ea050u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x197f892)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x197f892);
L197f892:;
ecx=esi;
SG(ebx);SG(edi);CP(0x197f899)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x197f899);
L197f899:;
M32(esp,32)=0x3ad7d48u;
edx=0x1u;
eax=M32(esp,32);
ecx=esi;
eax=eax-0x1e1da4u;
esp-=4;M32(esp,0)=eax;
CP(0x197f8b7)g_esp=esp;eax=f_1969610(ecx,edx);esp=RG(esp);
TRAP(0x197f8b7);
}
u32 f_197f8f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L197f8f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0x1u;
ecx=esi;
SG(ebx);CP(0x197f903)g_esp=esp;eax=f_197f100(ecx,edx);esp+=4;
eax=M32(esi,12);
{u32 a=M32(eax-0x4u,0),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197f95f;}
L197f90c:;
eax=M32(eax-0x10u,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197f95f;}
L197f915:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L197f934;}
L197f91d:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L197f934:;
edx=0xffffd8eeu;
ecx=esi;
CP(0x197f940)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,12);
x0=MV(eax,0);
eax=0x1u;
MV(ecx,0)=x0;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esi,12);
esi=M32(esp,0);esp+=4;
ecx=M32(ecx-0x10u,0);
M8(ecx,7)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L197f95f:;
ecx=esi;
CP(0x197f966)g_esp=esp;eax=f_1968de0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esi,12);
eax=0x1u;
esi=M32(esp,0);esp+=4;
ecx=M32(ecx-0x10u,0);
M8(ecx,7)=0x0u;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_197f980(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L197f980:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=M32(esi,28);
eax=eax+0x10u;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197fae0;}
L197f99d:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197fae0;}
L197f9a8:;
{u32 a=M32(eax,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197fae0;}
L197f9b2:;
edx=0;
ecx=esi;
SG(ebx);CP(0x197f9bb)g_esp=esp;eax=f_197f100(ecx,edx);esp+=4;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L197f9da;}
L197f9c3:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L197f9da:;
ecx=M32(esi,28);
edi=0x29b20e0u;
edx=M32(esi,12);
ecx=ecx+0x10u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
if((ca<cb)){eax=ecx;}
ecx=edi;
x0=MV(eax,0);
MV(edx,0)=x0;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esi,12);
eax=M32(eax-0x10u,0);
M8(eax,7)=0x0u;
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197fa25;}
L197fa14:;
edx=(esp+16);
SG(ebx);CP(0x197fa1d)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197fab8;}
L197fa25:;
eax=M32(esi,28);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
{u32 a=M32(edi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197fa45;}
L197fa34:;
edx=(esp+32);
ecx=edi;
SG(ebx);CP(0x197fa3f)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197fa57;}
L197fa45:;
x0=v_q(M64(edi,0));
{double a=v_g(x0),b=MD(0x398f6f0u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L197fab8;}
L197fa57:;
ecx=esi;
CP(0x197fa5e)g_esp=esp;eax=f_1968d30(ecx,0);esp+=4;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L197fa7d;}
L197fa66:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L197fa7d:;
eax=M32(esi,12);
edi=(eax-0x20u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L197faa0;}
L197fa87:;
edx=(eax-0x10u);

L197fa90:;
x0=MV(edx,0);
edx=(edx-0x10u);
MV(eax,0)=x0;
eax=eax-0x10u;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197fa90;}
L197faa0:;
eax=M32(esi,12);
ecx=esi;
x0=MV(eax,0);
MV(edi,0)=x0;
CP(0x197fab0)g_esp=esp;eax=f_1968e50(ecx,0);esp+=4;edx=RG(edx);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L197fab8:;
eax=M32(esi,12);
{u32 a=M32(eax-0x14u,0),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197faca;}
L197fac1:;
eax=M32(eax-0x20u,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197faee;}
L197faca:;
ecx=esi;
CP(0x197fad1)g_esp=esp;eax=f_1968e50(ecx,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197faee;}
L197fad5:;
edi=M32(esp,0);esp+=4;
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L197fae0:;
esp-=4;M32(esp,0)=0x6u;
edx=0x2u;
ecx=esi;
CP(0x197faee)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x197faee);
L197faee:;
M32(esp,12)=0x3b5a7b8u;
eax=M32(esp,12);
eax=eax-0x264864u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x197fb06)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x197fb06);
}
u32 f_197fb10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L197fb10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,28);
edi=M32(esi,12);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197fb66;}
L197fb22:;
{u32 a=ecx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197fb66;}
L197fb2a:;
{u32 a=M32(ecx,12),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197fb66;}
L197fb30:;
edx=(ecx+16);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197fb7e;}
L197fb37:;
{u32 a=edx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197fb7e;}
L197fb3f:;
{u32 a=M32(edx,12),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197fb7e;}
L197fb45:;
CP(0x197fb4a)g_esp=esp;eax=f_19ea870(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
M32(edi,12)=0x1u;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edi,0)=eax;
eax=0x1u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L197fb66:;
M32(ebp,8)=0x3b5a38cu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x1u;
eax=eax-0x264864u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x197fb7e)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x197fb7e);
L197fb7e:;
M32(ebp,8)=0x3b5a38cu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x2u;
eax=eax-0x264864u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x197fb96)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x197fb96);
}
u32 f_197fba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L197fba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,28);
edx=M32(esi,12);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1980002;}
L197fbba:;
{u32 a=ecx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1980002;}
L197fbc6:;
{u32 a=M32(ecx,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1980002;}
L197fbd0:;
eax=(ecx+16);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1980010;}
L197fbdb:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1980010;}
L197fbe6:;
{u32 a=M32(eax,12),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1980010;}
L197fbf0:;
eax=(ecx+32);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197fc19;}
L197fbf7:;

L197fc00:;
eax=M32(esi,12);
M32(eax,12)=0x0u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esi,28);
eax=(ecx+32);
{u32 a=M32(esi,12),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L197fc00;}
L197fc19:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=(ecx+32);
M32(esi,12)=eax;
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L197fc3e;}
L197fc27:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L197fc3e:;
edi=M32(esi,12);
ecx=0x29b20e0u;
{u32 a=M32(esi,28),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x4u,0)=edi;
if((ca<cb)){ecx=M32(esi,28);}
edx=M32(edi-0x4u,0);
eax=edx;
M32(ebp-0x8u,0)=edx;
ebx=M32(ecx,0);
M32(ebp,8)=ebx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L197fdb7;}
L197fc66:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L197fcc7;}
L197fc6b:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L197fdcf;}
L197fc74:;
edx=M32(edi-0x10u,0);
esi=(ebx+24);
ecx=M32(ebp,8);
edx=edx+0xcu;
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax^edx;
edx=M32(edi-0x10u,0);
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;

L197fca0:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197fcb5;}
L197fcac:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197fdbc;}
L197fcb5:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197fdb7;}
L197fcc0:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L197fca0;
L197fcc7:;
ecx=S_tt(MD(edi-0x10u,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edi-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L197fdcf;}
L197fce3:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197fd09;}
L197fceb:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=0x1u;
ecx=ecx+M32(ebx,20);
ebx=ebx+0x4u;
ebx=ebx+ecx;
x0=MV(ebx,0);
MV(edi-0x10u,0)=x0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L197fd09:;
eax=M32(ebx,24);
eax=eax+0x18u;
eax=eax+ebx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197fdb7;}
L197fd1c:;
M64(ebp-0xcu,0)=v_lo64(x1);
edi=0x1u;
ecx=M32(ebp-0x8u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0xcu,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,6));
edx=eax*0x5bd1e995u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebx,24);
ebx=ebx+0x18u;
ebx=ebx+edi;
L197fd75:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197fd90;}
L197fd81:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L197fd9e;}
L197fd90:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197fdb4;}
L197fd97:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L197fd75;
L197fd9e:;
edi=M32(ebp-0x4u,0);
eax=0x1u;
x0=MV(ebx,0);
MV(edi-0x10u,0)=x0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L197fdb4:;
edi=M32(ebp-0x4u,0);
L197fdb7:;
ebx=0x29b20e0u;
L197fdbc:;
x0=MV(ebx,0);
eax=0x1u;
MV(edi-0x10u,0)=x0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L197fdcf:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197ff33;}
L197fddb:;
switch(eax){case 0:goto L197fed7;case 1:goto L197fe4d;case 2:goto L197fde2;case 3:goto L197fef4;case 4:goto L197fecd;case 5:goto L197fdbc;case 6:goto L197ffd7;case 7:goto L197ff9f;case 8:goto L197ff89;case 9:goto L197ffd7;default:BADJMP(0x197fddb,eax);}
L197fde2:;
x0=v_q(M64(edi-0x10u,0));
edi=(ebx+24);
M64(ebp-0x14u,0)=v_lo64(x0);
ebx=0x1u;
ecx=M32(ebp-0x10u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x14u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp,8);
edx=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=edx;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=M32(ebp-0x8u,0);
eax=eax*0x5bd1e995u;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edi,0);
ebx=ebx+edi;
edi=M32(ebp-0x4u,0);
goto L197ff73;
L197fe4d:;
x0=v_q(M64(edi-0x10u,0));
edx=(ebx+24);
ecx=M32(edi-0x8u,0);
eax=0;
M64(ebp-0x18u,0)=v_lo64(x0);
edi=M32(ebp-0x18u,0);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x14u,0);
if((fa==fb)){edi=eax;}
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp,8);
ebx=eax*0x4f9ffb7u;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=M32(ebp-0x4u,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax*0x466f45du;
ebx=ebx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x127409fu;
ebx=ebx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edx,0);
ebx=ebx+edx;
edx=M32(ebp-0x8u,0);
goto L197ff73;
L197fecd:;
edx=M32(edi-0x10u,0);
edx=edx+0xcu;
eax=M32(edx,0);
goto L197ff54;
L197fed7:;
ecx=M32(ebp,8);
eax=(ebx+24);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edi-0x10u,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L197ff73;
L197fef4:;
ecx=M32(edi-0x10u,0);
esi=(ebx+24);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ebx=0x1u;
ecx=ecx^M32(edi-0x10u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp,8);
edx=eax*0xc2b2ae35u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=edx;
{u32 a=ebx;u32 r=a-1;ebx=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(esi,0);
ebx=ebx+esi;
goto L197ff70;
L197ff33:;
ecx=M32(edi-0x10u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edi-0x10u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L197ff54:;
ecx=M32(ebp,8);
esi=(ebx+24);
ebx=0x1u;
eax=eax^edx;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L197ff70:;
edx=M32(edi-0x4u,0);
L197ff73:;
eax=M32(ebx,28);
eax=eax&0xfu;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197ffea;}
L197ff7d:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L197ffd7;}
L197ff82:;
switch(eax){case 0:goto L197fdbc;case 1:goto L197ffd7;case 2:goto L197ff9f;case 3:goto L197ff89;case 4:goto L197ffd7;default:BADJMP(0x197ff82,eax);}
L197ff89:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=MD(edi-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L197fdbc;}
L197ff9d:;
goto L197ffea;
L197ff9f:;
x0=v_d(M32(ebx,16));
{double a=v_f(x0),b=MF(edi-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L197ffd3;}
L197ffae:;
x0=v_d(M32(ebx,20));
{double a=v_f(x0),b=MF(edi-0xcu,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L197ffd3;}
L197ffbd:;
x0=v_d(M32(ebx,24));
{double a=v_f(x0),b=MF(edi-0x8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L197ffd3;}
L197ffcc:;
ecx=0x1u;
goto L197ffe2;
L197ffd3:;
ecx=0;
goto L197ffe2;
L197ffd7:;
eax=M32(ebx,16);
ecx=0;
{u32 a=eax,b=M32(edi-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L197ffe2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197fdbc;}
L197ffea:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197fdb7;}
L197fff8:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L197ff73;
L1980002:;
esp-=4;M32(esp,0)=0x6u;
edx=0x1u;
ecx=esi;
CP(0x1980010)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x1980010);
L1980010:;
M32(ebp,8)=0x3b5a38cu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=0x2u;
eax=eax-0x264864u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1980028)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x1980028);
}
