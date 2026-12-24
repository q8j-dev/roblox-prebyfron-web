#include "web.h"
u32 f_1967ca0(u32,u32);
u32 f_1967cc0(u32,u32);
u32 f_1967d70(u32,u32);
u32 f_1967dd0(u32,u32);
u32 f_19688c0(u32,u32);
u32 f_1968990(u32,u32);
u32 f_1968c60(u32,u32);
u32 f_1968cc0(u32,u32);
u32 f_19692a0(u32,u32);
u32 f_19695a0(u32,u32);
u32 f_1969660(u32,u32);
u32 f_1969700(u32,u32);
u32 f_1969720(u32,u32);
u32 f_196a100(u32,u32);
u32 f_196d2a0(u32,u32);
u32 f_196d620(u32,u32);
u32 f_196fab5(u32,u32);
u32 f_1972ee0(u32,u32);
u32 f_1977510(u32,u32);
u32 f_19777c0(u32,u32);
u32 f_19778c0(u32,u32);
u32 f_1977970(u32,u32);
u32 f_1977e10(u32,u32);
u32 f_19aebd0(u32,u32);
u32 f_19b1410(u32,u32);
u32 f_19b26e0(u32,u32);
u32 f_19b29a0(u32,u32);
u32 f_19b2fe0(u32,u32);
u32 f_19b3220(u32,u32);
u32 f_19b3590(u32,u32);
u32 f_19b35d0(u32,u32);
u32 f_19b3f30(u32,u32);
u32 f_19b4570(u32,u32);
u32 f_19e2330(u32,u32);
u32 f_19e2360(u32,u32);
u32 f_19e23d0(u32,u32);
u32 f_19e2420(u32,u32);
u32 f_19e24e0(u32,u32);
u32 f_19e25c0(u32,u32);
u32 f_19e4170(u32,u32);
u32 f_19e42e0(u32,u32);
u32 f_19e4320(u32,u32);
u32 f_19e53b0(u32,u32);
u32 f_19e7060(u32,u32);
u32 f_19e7470(u32,u32);
u32 f_19e7550(u32,u32);
u32 f_19e7980(u32,u32);
u32 f_19e8590(u32,u32);
u32 f_19e9140(u32,u32);
u32 f_19e9e90(u32,u32);
u32 f_19e9f90(u32,u32);
u32 f_19ea2c0(u32,u32);
u32 f_19ea2f0(u32,u32);
u32 f_19ea400(u32,u32);
u32 f_19ea500(u32,u32);
u32 f_19ea5b0(u32,u32);
u32 f_19ea640(u32,u32);
u32 f_19ea840(u32,u32);
u32 f_19ea8d0(u32,u32);
u32 f_19eb0e0(u32,u32);
u32 f_19ebc50(u32,u32);
u32 f_19ec4f0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_1968250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1968250:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x24u,0)=ecx;
eax=M32(esi,8);
eax=eax-M32(esi,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1968663;}
L196826f:;
eax=M32(esi,40);
ecx=(esi+40);
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
eax=eax^ecx;
M8(ebp-0x1u,0)=(u8)ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,16);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1968475;}
L1968289:;
eax=eax+eax;
M32(ebp-0x20u,0)=eax;
eax=eax+0x5u;
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1968678;}
L196829f:;
edx=M32(esi,20);
ebx=eax;
eax=M32(ecx,0);
eax=eax^ecx;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=eax;
M32(ebp-0x8u,0)=eax;
eax=(esi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx^eax;
M32(ebp-0xcu,0)=ecx;
eax=(ebx-0x1u);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19682d4;}
L19682c8:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x14u,0)=eax;
goto L19682db;
L19682d4:;
M32(ebp-0x14u,0)=0xffffffffu;
L19682db:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19682ee;}
L19682e5:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19682f1;
L19682ee:;
eax=eax|0xffffffffu;
L19682f1:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L1968336;}
L19682fa:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L1968323;}
L1968302:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1968309)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19683a1;}
L1968316:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19683a1;}
L196831e:;
goto L196867f;
L1968323:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196832c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0x14u,0)=ecx;
goto L1968345;
L1968336:;
edx=M32(ebp-0x14u,0);
ecx=esi;
CP(0x1968340)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x14u,0)=eax;
L1968345:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1968351;}
L1968349:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196867f;}
L1968351:;
edx=M32(ebp-0xcu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1968376;}
L1968358:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1968376;}
L196835c:;
eax=M32(ebp-0x10u,0);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x8u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
CP(0x1968370)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0xcu,0);
esp=esp+0xcu;
L1968376:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196838c;}
L196837d:;
esp-=4;M32(esp,0)=edi;
edx=eax;
ecx=esi;
CP(0x1968387)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L196839e;
L196838c:;
eax=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x196839b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L196839e:;
edx=M32(ebp-0x14u,0);
L19683a1:;
ecx=M32(ebp-0x18u,0);
eax=ebx;
eax=eax-M32(ebp-0xcu,0);
ebx=ebx-M32(ebp-0xcu,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+40);
M32(esi,16)=edx;
ebx=M32(ecx,0);
ebx=ebx^ecx;
{u32 a=ebx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19683f1;}
L19683c9:;
ecx=M32(ebp-0x10u,0);
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-ebx;

L19683e0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19683e0;}
L19683ee:;
ecx=(esi+40);
L19683f1:;
eax=ecx;
eax=eax^M32(ebp-0x10u,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x20u,0);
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
if(((i32)fr==0)){goto L196842d;}
L1968418:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1968418;}
L196842d:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1968650;}
L1968439:;

L1968440:;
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
if((fa<=fb)){goto L1968440;}
L1968470:;
goto L1968650;
L1968475:;
eax=eax+edx;
M32(ebp-0x20u,0)=eax;
eax=eax+0x5u;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1968678;}
L196848b:;
edx=M32(esi,20);
ebx=eax;
eax=M32(ecx,0);
eax=eax^ecx;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=eax;
M32(ebp-0x8u,0)=eax;
eax=(esi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx^eax;
M32(ebp-0x10u,0)=ecx;
eax=(ebx-0x1u);
M32(ebp-0x14u,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19684c0;}
L19684b4:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x18u,0)=eax;
goto L19684c7;
L19684c0:;
M32(ebp-0x18u,0)=0xffffffffu;
L19684c7:;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19684da;}
L19684d1:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
goto L19684dd;
L19684da:;
eax=eax|0xffffffffu;
L19684dd:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
if(((i32)fa>=(i32)fb)){goto L1968522;}
L19684e6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L196850f;}
L19684ee:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19684f5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196858d;}
L1968502:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196858d;}
L196850a:;
goto L196867f;
L196850f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1968518)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0x18u,0)=ecx;
goto L1968531;
L1968522:;
edx=M32(ebp-0x18u,0);
ecx=esi;
CP(0x196852c)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x18u,0)=eax;
L1968531:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196853d;}
L1968535:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196867f;}
L196853d:;
edx=M32(ebp-0x10u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1968562;}
L1968544:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1968562;}
L1968548:;
eax=M32(ebp-0xcu,0);
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x8u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
CP(0x196855c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebp-0x10u,0);
esp=esp+0xcu;
L1968562:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1968578;}
L1968569:;
esp-=4;M32(esp,0)=edi;
edx=eax;
ecx=esi;
CP(0x1968573)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L196858a;
L1968578:;
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1968587)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L196858a:;
edx=M32(ebp-0x18u,0);
L196858d:;
ecx=M32(ebp-0x14u,0);
eax=ebx;
eax=eax-M32(ebp-0x10u,0);
ebx=ebx-M32(ebp-0x10u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+40);
M32(esi,16)=edx;
ebx=M32(ecx,0);
ebx=ebx^ecx;
{u32 a=ebx,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19685d5;}
L19685b5:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-ebx;
L19685c4:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19685c4;}
L19685d2:;
ecx=(esi+40);
L19685d5:;
eax=ecx;
eax=eax^M32(ebp-0xcu,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x20u,0);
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
if(((i32)fr==0)){goto L1968615;}
L19685fc:;

L1968600:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1968600;}
L1968615:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1968650;}
L196861d:;

L1968620:;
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
if((fa<=fb)){goto L1968620;}
L1968650:;
eax=M32(esi,28);
ecx=M32(ebp-0x24u,0);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
edi=M32(esp,0);esp+=4;
M32(esi,28)=eax;
ebx=M32(esp,0);esp+=4;
L1968663:;
eax=M32(esi,12);
eax=eax+ecx;
ecx=M32(esi,24);
esi=M32(esp,0);esp+=4;
{u32 a=M32(ecx,8),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1968674;}
L1968671:;
M32(ecx,8)=eax;
L1968674:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1968678:;
ecx=esi;
SG(ebx);SG(edi);CP(0x196867f)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x196867f);
L196867f:;
edx=0x4u;
ecx=esi;
CP(0x196868b)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x196868b);
}
u32 f_1968690(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1968690:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1968701;}
L196869d:;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(edx,1));
esp-=4;M32(esp,0)=esi;
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19686be;}
L19686a7:;
ecx=M32(edx,20);
eax=(edx+20);
ecx=ecx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(edx,1)=(u8)ebx;
eax=M32(ecx,28);
M32(edx,56)=eax;
M32(ecx,28)=edx;
L19686be:;
ecx=M32(ebp,8);
eax=ecx;
ebx=M32(edi,12);
esi=M32(edx,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx-eax;
M32(ebp-0x4u,0)=esi;
M32(ebp-0x8u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19686f7;}
L19686d8:;
eax=esi;
esi=ebx;
esi=esi-eax;

L19686e0:;
eax=(eax+16);
x0=MV(esi+eax-0x10u,0);
MV(eax-0x10u,0)=x0;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19686e0;}
L19686f1:;
eax=M32(ebp-0x8u,0);
esi=M32(ebp-0x4u,0);
L19686f7:;
eax=eax+esi;
M32(edi,12)=ebx;
esi=M32(esp,0);esp+=4;
M32(edx,12)=eax;
ebx=M32(esp,0);esp+=4;
L1968701:;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1968710(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1968710:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1968736;}
L196871f:;
edx=M32(esi,20);
eax=(esi+20);
edx=edx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(esi,1)=(u8)ebx;
eax=M32(edx,28);
M32(esi,56)=eax;
M32(edx,28)=esi;
L1968736:;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1968764;}
L196873d:;
eax=M32(ecx,28);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0xfffffff0u;
eax=eax+edx;
edx=0x29b20e0u;
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(esi,12);
if((ca<cb)){edx=eax;}
x0=MV(edx,0);
MV(ecx,0)=x0;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1968764:;
{u32 a=edx,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1968783;}
L196876c:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(ecx,12);
ecx=M32(esi,12);
x0=MV(edx,0);
MV(ecx,0)=x0;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1968783:;
CP(0x1968788)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,12);
edx=eax;
x0=MV(edx,0);
MV(ecx,0)=x0;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_19687a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L19687a0:;
eax=(edx+9999);
{u32 a=eax,b=0x270fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19687ba;}
L19687ad:;
eax=M32(ecx,12);
eax=eax-M32(ecx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+edx;
esp+=4;return eax;
L19687ba:;
eax=edx;
esp+=4;return eax;
}
u32 f_19687c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19687c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=edx;
esp-=4;M32(esp,0)=edi;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19687ea;}
L19687d3:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L19687ea:;
edi=(esi+12);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L196884d;}
L19687f1:;
eax=M32(esi,28);
ecx=ebx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+0xfffffff0u;
eax=eax+ecx;
ecx=M32(edi,0);
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L196880a;}
L1968805:;
eax=0x29b20e0u;
L196880a:;
x0=MV(ecx-0x10u,0);
MV(eax,0)=x0;
{u32 a=ebx,b=0xffffd8eeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1968843;}
L1968819:;
ecx=M32(edi,0);
{u32 a=M32(ecx-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1968843;}
L1968821:;
eax=M32(esi,24);
eax=M32(eax,4);
edx=M32(eax,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1968843;}
L196882f:;
eax=M32(ecx-0x10u,0);
L1968832:;
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1968843;}
L1968838:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1968840)g_esp=esp;eax=f_19b3590(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L1968843:;
{u32 t=(edi),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L196884d:;
{u32 a=ebx,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1968861;}
L1968855:;
ecx=M32(edi,0);
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esi,12);
goto L196880a;
L1968861:;
edx=ebx;
ecx=esi;
CP(0x196886a)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=ebx,b=0xffffd8efu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1968895;}
L1968872:;
eax=M32(esi,24);
eax=M32(eax,4);
edx=M32(eax,0);
eax=M32(edi,0);
eax=M32(eax-0x10u,0);
M32(edx,12)=eax;
eax=M32(edi,0);
{u32 a=M32(eax-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1968843;}
L196888a:;
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1968843;}
L1968890:;
eax=M32(eax-0x10u,0);
goto L1968832;
L1968895:;
edx=edi;
ecx=M32(edx,0);
{u32 a=ebx,b=0xffffd8eeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196880a;}
L19688a5:;
eax=M32(ecx-0x10u,0);
{u32 t=(edi),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
M32(esi,64)=eax;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_19688c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L19688c0:;
eax=0x38f5a14u;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19688d1;}
L19688ca:;
eax=M32(edx*4+0x29b20f0u,0);
L19688d1:;
esp+=4;return eax;
}
u32 f_19688e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19688e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1968905;}
L19688ed:;
eax=M32(ecx,28);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax+0xfffffff0u;
eax=eax+esi;
esi=0x29b20e0u;
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
goto L196891c;
L1968905:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1968915;}
L196890d:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ecx,12);
goto L196891c;
L1968915:;
CP(0x196891a)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
L196891c:;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1968935;}
L1968922:;
edx=(ebp-0x10u);
ecx=esi;
SG(ebx);CP(0x196892c)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1968935;}
L1968930:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1968935:;
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1968940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1968940:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1968955;}
L1968944:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0xfffffff0u;
edx=edx+M32(ecx,28);
{u32 a=edx,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L196896c;}
L1968952:;
eax=0;
esp+=4;return eax;
L1968955:;
{u32 a=edx,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1968965;}
L196895d:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(ecx,12);
goto L196896c;
L1968965:;
CP(0x196896a)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
L196896c:;
{u32 a=edx,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1968952;}
L1968974:;
eax=M32(edx,12);
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1968981;}
L196897c:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1968952;}
L1968981:;
eax=0x1u;
esp+=4;return eax;
}
u32 f_1968990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1968990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=esi;
esi=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19689b8;}
L19689a0:;
eax=M32(ecx,28);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax+0xfffffff0u;
eax=eax+esi;
esi=0x29b20e0u;
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
goto L19689cf;
L19689b8:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19689c8;}
L19689c0:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ecx,12);
goto L19689cf;
L19689c8:;
CP(0x19689cd)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
L19689cf:;
{u32 a=M32(esi,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19689f6;}
L19689d5:;
edx=(esp+8);
ecx=esi;
SG(ebx);CP(0x19689e0)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19689f6;}
L19689e6:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19689ef;}
L19689ed:;
M32(eax,0)=esi;
L19689ef:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L19689f6:;
ecx=M32(ebp,8);
eax=S_tt(MD(esi,0));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1968a07;}
L1968a01:;
M32(ecx,0)=0x1u;
L1968a07:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1968a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1968a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,28);
edx=0x29b20e0u;
eax=eax+0x10u;
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1968a2e;}
L1968a2a:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1968a2e:;
esp-=4;M32(esp,0)=esi;
esi=M32(edx,0);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1968a94;}
L1968a39:;
eax=M16(esi,4);
esp-=4;M32(esp,0)=ebx;
ebx=0xffff8000u;
edx=eax;
{u16 a=(u16)eax,b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,0);esp+=4;
if((fa!=fb)){goto L1968a8f;}
L1968a4b:;
eax=M32(ecx,20);
ecx=ecx+0x14u;
eax=eax^ecx;
edx=M32(eax,1632);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1968a85;}
L1968a5d:;
ecx=M32(esi,16);
eax=(esi+16);
ecx=ecx+eax;
eax=(esi+20);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1968a6c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=(u16)eax;
esp=esp+0x8u;
M16(esi,4)=(u16)eax;
edx=(u16)eax;
eax=(u32)(i32)(i16)(u16)edx;
M32(edi,0)=eax;
eax=(esi+20);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1968a85:;
eax=eax|0xffffffffu;
M16(esi,4)=(u16)eax;
edx=(u16)eax;
L1968a8f:;
eax=(u32)(i32)(i16)(u16)edx;
M32(edi,0)=eax;
L1968a94:;
edi=M32(esp,0);esp+=4;
eax=(esi+20);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1968aa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1968aa0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
edx=ecx;
esi=M32(edx,68);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1968ab2;}
L1968aad:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1968ab2:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1968b10;}
L1968ab6:;
eax=M16(esi,4);
esp-=4;M32(esp,0)=ebx;
ebx=0xffff8000u;
ecx=eax;
{u16 a=(u16)eax,b=(u16)ebx;u16 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,0);esp+=4;
if((fa!=fb)){goto L1968b0b;}
L1968ac8:;
eax=M32(edx,20);
ecx=(edx+20);
eax=eax^ecx;
edx=M32(eax,1632);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1968b01;}
L1968ada:;
ecx=M32(esi,16);
eax=(esi+16);
ecx=ecx+eax;
eax=(esi+20);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1968ae9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=(u16)eax;
esp=esp+0x8u;
M16(esi,4)=(u16)eax;
ecx=(u16)eax;
eax=(u32)(i32)(i16)(u16)ecx;
M32(edi,0)=eax;
eax=(esi+20);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1968b01:;
eax=eax|0xffffffffu;
M16(esi,4)=(u16)eax;
ecx=(u16)eax;
L1968b0b:;
eax=(u32)(i32)(i16)(u16)ecx;
M32(edi,0)=eax;
L1968b10:;
edi=M32(esp,0);esp+=4;
eax=(esi+20);
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1968b20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1968b20:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1968b46;}
L1968b24:;
eax=M32(ecx,28);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0xfffffff0u;
eax=eax+edx;
edx=0x29b20e0u;
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
eax=0;
{u32 a=M32(edx,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=eax;}
eax=edx;
esp+=4;SG(ecx);SG(edx);return eax;
L1968b46:;
{u32 a=edx,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1968b60;}
L1968b4e:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=0;
edx=edx+M32(ecx,12);
{u32 a=M32(edx,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=eax;}
eax=edx;
esp+=4;SG(ecx);SG(edx);return eax;
L1968b60:;
CP(0x1968b65)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
eax=0;
{u32 a=M32(edx,12),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=eax;}
eax=edx;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1968b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1968b80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1968b9f;}
L1968b87:;
eax=M32(ecx,28);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0xfffffff0u;
eax=eax+edx;
edx=0x29b20e0u;
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
goto L1968bb6;
L1968b9f:;
{u32 a=edx,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1968baf;}
L1968ba7:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(ecx,12);
goto L1968bb6;
L1968baf:;
CP(0x1968bb4)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
L1968bb6:;
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1968bcc;}
L1968bbc:;
ecx=M32(edx,0);
eax=M8(ecx,3);
{u32 a=eax,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1968bcc;}
L1968bc7:;
eax=(ecx+16);
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1968bcc:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1968bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1968bd0:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1968bec;}
L1968bd4:;
eax=M32(ecx,28);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0xfffffff0u;
eax=eax+edx;
edx=0x29b20e0u;
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
goto L1968c03;
L1968bec:;
{u32 a=edx,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1968bfc;}
L1968bf4:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(ecx,12);
goto L1968c03;
L1968bfc:;
CP(0x1968c01)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
L1968c03:;
{u32 a=M32(edx,12),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1968c10;}
L1968c09:;
eax=M32(edx,0);
eax=M8(eax,3);
esp+=4;SG(ecx);SG(edx);return eax;
L1968c10:;
eax=eax|0xffffffffu;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1968c20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1968c20:;
eax=M32(ecx,12);
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esp+=4;return eax;
}
u32 f_1968c40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1=g_x1;V x2=g_x2;V x3=g_x3;
L1968c40:;
eax=M32(ecx,12);
M32(eax,12)=0x2u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(eax,0)=x1[0];
M32(eax,4)=x2[0];
M32(eax,8)=x3[0];
esp+=4;return eax;
}
u32 f_1968c60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1968c60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=edx;
esi=M32(edi,20);
ebx=(edi+20);
esi=esi^ebx;
eax=M32(esi,40);
{u32 a=eax,b=M32(esi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1968c88;}
L1968c7e:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
CP(0x1968c85)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x4u,0);
L1968c88:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1968ca1;}
L1968c8f:;
ecx=M32(ebx,0);
ecx=ecx^ebx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(edi,1)=(u8)eax;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L1968ca1:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
SG(ebx);SG(edi);CP(0x1968cab)g_esp=esp;eax=f_19ea8d0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1968cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1968cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=M32(esi,20);
esp-=4;M32(esp,0)=edi;
edi=(esi+20);
ecx=ecx^edi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1968ce1;}
L1968cd8:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x1968ce1)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1968ce1:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1968cfa;}
L1968ce8:;
edx=M32(edi,0);
edx=edx^edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(edx,28);
M32(esi,56)=eax;
M32(edx,28)=esi;
L1968cfa:;
edx=M32(ebp,12);
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
ecx=esi;
SG(ebx);SG(edi);CP(0x1968d08)g_esp=esp;eax=f_19ea8d0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1968d10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1968d10:;
eax=M32(ecx,12);
M32(eax,0)=edx;
M32(eax,12)=0x4u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esp+=4;return eax;
}
u32 f_1968d30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1968d30:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)ecx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1968d52;}
L1968d3b:;
edx=M32(esi,20);
eax=(esi+20);
edx=edx^eax;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xfbu);
M8(esi,1)=(u8)ecx;
eax=M32(edx,28);
M32(esi,56)=eax;
M32(edx,28)=esi;
L1968d52:;
eax=M32(esi,12);
M32(eax,0)=esi;
M32(eax,12)=0x9u;
eax=(esi+20);
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(eax,0);
ecx=ecx^eax;
eax=0;
{u32 a=M32(ecx,1344),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
esp+=4;return eax;
}
u32 f_1968d80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1968d80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1968dab;}
L1968d87:;
eax=M32(ecx,28);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0xfffffff0u;
eax=eax+edx;
edx=0x29b20e0u;
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=M32(edx,0);
M8(eax,7)=(u8)ecx;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1968dab:;
{u32 a=edx,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1968dc7;}
L1968db3:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(ecx,12);
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=M32(edx,0);
M8(eax,7)=(u8)ecx;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1968dc7:;
CP(0x1968dcc)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=eax;
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=M32(edx,0);
M8(eax,7)=(u8)ecx;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1968de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1968de0:;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1968e00;}
L1968de9:;
edx=M32(ecx,20);
eax=(ecx+20);
edx=edx^eax;
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0xfbu);
M8(ecx,1)=(u8)ebx;
eax=M32(edx,28);
M32(ecx,56)=eax;
M32(edx,28)=ecx;
L1968e00:;
edx=M32(ecx,12);
ebx=M32(esp,0);esp+=4;
eax=M32(edx-0x4u,0);
{u32 b=0x7u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1968e31;}
L1968e0c:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1968e1d;}
L1968e11:;
M32(edx,12)=0x0u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esp+=4;SG(edx);return eax;
L1968e1d:;
eax=M32(edx-0x10u,0);
eax=M32(eax,64);
M32(edx,12)=0x6u;
M32(edx,0)=eax;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esp+=4;SG(edx);return eax;
L1968e31:;
eax=M32(edx-0x10u,0);
eax=M32(eax,12);
M32(edx,12)=0x6u;
M32(edx,0)=eax;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esp+=4;SG(edx);return eax;
}
u32 f_1968e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1968e50:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M32(esi,12);
eax=M32(edx-0x14u,0);
{u32 b=0x7u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1968e76;}
L1968e5e:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1968e6b;}
L1968e63:;
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1968e6b:;
ecx=M32(edx-0x20u,0);
eax=M32(edx-0x10u,0);
M32(ecx,64)=eax;
goto L1968e7f;
L1968e76:;
ecx=M32(edx-0x20u,0);
eax=M32(edx-0x10u,0);
M32(ecx,12)=eax;
L1968e7f:;
edx=M32(edx-0x20u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1968e9f;}
L1968e88:;
eax=M32(esi,12);
ecx=M32(eax-0x10u,0);
{u8 a=M8(ecx,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1968e9f;}
L1968e94:;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x1968e9c)g_esp=esp;eax=f_19b3590(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L1968e9f:;
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=0x1u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1968eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1968eb0:;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1968eb7;}
L1968eb4:;
eax=0;
esp+=4;return eax;
L1968eb7:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1968ee8;}
L1968ebe:;
{u8 a=(u8)eax,b=0x6u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1968ee2;}
L1968ec2:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1968ecc;}
L1968ec6:;
eax=0x4u;
esp+=4;return eax;
L1968ecc:;
eax=M32(edx,24);
{u32 a=eax,b=M32(edx,36);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1968ee2;}
L1968ed4:;
eax=M32(edx,12);
{u32 a=eax,b=M32(edx,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1968ee8;}
L1968edc:;
eax=0x3u;
esp+=4;return eax;
L1968ee2:;
eax=0x2u;
esp+=4;return eax;
L1968ee8:;
eax=0x1u;
esp+=4;return eax;
}
u32 f_1968ef0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1968ef0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=0;
ebx=M32(esi,20);
eax=(esi+20);
ebx=ebx^eax;
M32(esp,28)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=0x9u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196926b;}
L1968f15:;
switch(edx){case 0:goto L1968f1c;case 1:goto L1968f2c;case 2:goto L1968f3b;case 3:goto L1969078;case 4:goto L1969087;case 5:goto L1969099;case 6:goto L19690ab;case 7:goto L196922f;case 8:goto L1969241;case 9:goto L1969253;default:BADJMP(0x1968f15,edx);}
L1968f1c:;
M32(ebx,36)=0xffffffffu;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1968f2c:;
eax=M32(ebx,40);
M32(ebx,36)=eax;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1968f3b:;
{u8 a=M8(ebx,21),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1968f5d;}
L1968f40:;
CP(0x1968f45)g_esp=esp;eax=f_19ec4f0(0,edx);esp+=4;edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M64(ebx,2560)=v_lo64(x0);
x0=S_subsd(x0,v_q(M64(ebx,2392)));
M64(ebx,2552)=v_lo64(x0);
L1968f5d:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,21));
{u8 a=(u8)eax,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1968f72;}
L1968f64:;
{u8 a=(u8)eax,b=0x2u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1968f72;}
L1968f68:;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1968f72;}
L1968f6c:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1968fb0;}
L1968f70:;
goto L1968fa0;
L1968f72:;
eax=M32(ebx,312);
M32(ebx,316)=eax;
M32(ebx,32)=0x0u;
M32(ebx,28)=0x0u;
M32(ebx,24)=0x0u;
M8(ebx,21)=0x4u;

L1968fa0:;
edx=edx|0xffffffffu;
ecx=esi;
CP(0x1968faa)g_esp=esp;eax=f_19b2fe0(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=M8(ebx,21),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1968fa0;}
L1968fb0:;
eax=M32(ebx,1364);
ecx=(ebx+1352);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1968fcb;}
L1968fc0:;
M8(eax,3)=0x0u;
eax=M32(eax,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1968fc0;}
L1968fcb:;
ecx=ebx;
CP(0x1968fd2)g_esp=esp;eax=f_19b1410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
CP(0x1968fd7)g_esp=esp;eax=f_19ec4f0(0,edx);esp+=4;edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M64(ebx,2560)=v_lo64(x0);
ecx=esi;
x0=S_subsd(x0,v_q(M64(ebx,2392)));
M64(ebx,2552)=v_lo64(x0);
CP(0x1968ff6)g_esp=esp;eax=f_19b29a0(ecx,0);esp+=4;edx=RG(edx);
{u8 a=M8(ebx,21),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1969010;}
L1968ffc:;

L1969000:;
edx=edx|0xffffffffu;
ecx=esi;
CP(0x196900a)g_esp=esp;eax=f_19b2fe0(ecx,edx);esp+=4;edx=RG(edx);
{u8 a=M8(ebx,21),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1969000;}
L1969010:;
ecx=esi;
CP(0x1969017)g_esp=esp;eax=f_19b26e0(ecx,0);esp+=4;
ecx=M32(ebx,48);
eax=0x51eb851fu;
{u64 r=(u64)eax*M32(ebx,40);eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx*M32(ebx,52);
eax=edx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax*M32(ebx,52);
M32(esp,36)=eax;
eax=0x51eb851fu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebx,40);
{u32 n=5;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
edx=edx+0xffffff9cu;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=0;
eax=eax*ecx;
{u32 d=M32(ebx,48);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x196904f);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebx,36)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196905c;}
L1969059:;
M32(ebx,36)=ecx;
L196905c:;
eax=M32(esp,36);
ecx=ebx;
M32(ebx,2312)=eax;
CP(0x196906d)g_esp=esp;eax=f_19b1410(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=0;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1969078:;
ecx=M32(ebx,40);
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1969087:;
ecx=M32(ebx,40);
ecx=ecx&0x3ffu;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1969099:;
ecx=0;
{u32 a=M32(ebx,36),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa!=fb)?1:0));
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L19690ab:;
edi=M32(ebp,8);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,21));
{u32 n=10;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M8(esp,15)=(u8)eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19690c2;}
L19690bc:;
M32(esp,36)=ecx;
goto L19690cc;
L19690c2:;
eax=M32(ebx,36);
eax=eax-M32(ebx,40);
M32(esp,36)=eax;
L19690cc:;
edx=M32(ebx,40);
eax=0;
ecx=edx;
ecx=ecx-edi;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){eax=ecx;}
edi=0;
M32(ebx,36)=eax;
x0=v_q(M64(ebx,2576));
x2=v_q(M64(ebx,2664));
M64(esp,40)=v_lo64(x0);
M64(esp,24)=v_lo64(x2);
{u32 a=M32(ebx,36),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19691ec;}
L1969104:;
edx=(edx&0xffffff00u)|(u8)(0);
ecx=esi;
CP(0x196910d)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=edi+eax;
{u8 a=M8(ebx,21),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19691d9;}
L1969119:;
eax=M32(ebx,36);
{u32 a=eax,b=M32(ebx,40);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1969104;}
L1969121:;
x0=v_q(M64(esp,40));
x2=v_q(M64(esp,24));
L196912d:;
edx=(ebx+2688);
ecx=0;
M32(esp,40)=edx;
esi=(ebx+2600);
edx=(ebx+2576);
M32(esp,24)=esi;
M32(esp,16)=edx;
eax=(ebx+2680);
edx=(ebx+2664);
M32(esp,20)=edx;
esi=(ebx+2592);
edx=M32(esp,40);
L1969167:;
ebx=M32(esp,16);
x1=v_q(M64(ebx,0));
ebx=M32(esp,20);
x1=S_subsd(x1,x0);
x0=v_q(M64(ebx,0));
ebx=M32(esp,32);
x0=S_subsd(x0,x2);
x2=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
if((!(da>db))){goto L19691a0;}
L196918c:;
ebx=M32(esp,24);
{u32 t=(ebx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{double a=v_g(x1),b=MD(esi,0);da=a;db=b;}
ebx=M32(esp,32);
if((!(da>db))){goto L19691a0;}
L196919c:;
M64(esi,0)=v_lo64(x1);
L19691a0:;
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
if((!(da>db))){goto L19691b2;}
L19691a6:;
{u32 t=(edx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{double a=v_g(x0),b=MD(eax,0);da=a;db=b;}
if((!(da>db))){goto L19691b2;}
L19691ae:;
M64(eax,0)=v_lo64(x0);
L19691b2:;
{u8 a=M8(ebx,21),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196926e;}
L19691bc:;
eax=M32(esp,36);
edx=0x0u;
eax=eax+edi;
{u32 b=M32(ebx,40),a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){eax=edx;}
M32(ebx,36)=eax;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L19691d9:;
x0=v_q(M64(esp,40));
ecx=0x1u;
x2=v_q(M64(esp,24));
goto L19691fa;
L19691ec:;
ecx=0;
edi=0;
{u8 a=M8(esp,15),b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196912d;}
L19691fa:;
edx=(ebx+2400);
M32(esp,16)=edx;
esi=(ebx+2424);
edx=(ebx+2488);
M32(esp,24)=esi;
M32(esp,20)=edx;
eax=(ebx+2504);
esi=(ebx+2416);
edx=(ebx+2512);
goto L1969167;
L196922f:;
ecx=M32(ebx,52);
eax=M32(ebp,8);
M32(ebx,52)=eax;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1969241:;
ecx=M32(ebx,48);
eax=M32(ebp,8);
M32(ebx,48)=eax;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1969253:;
ecx=M32(ebx,44);
eax=M32(ebp,8);
{u32 n=10;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=10;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebx,44)=eax;
eax=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L196926b:;
ecx=ecx|0xffffffffu;
L196926e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_19692a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L19692a0:;
edx=0x2u;
g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);g_esp=esp;return eax;
}
u32 f_19692b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19692b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=M32(ebx,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
edi=(ebx+20);
ecx=ecx^edi;
M32(ebp-0x4u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19692e4;}
L19692cc:;
eax=M32(ebx,28);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+0xfffffff0u;
eax=eax+esi;
esi=0x29b20e0u;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
goto L1969300;
L19692e4:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19692f4;}
L19692ec:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(ebx,12);
goto L1969300;
L19692f4:;
ecx=ebx;
CP(0x19692fb)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x4u,0);
esi=eax;
L1969300:;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1969380;}
L1969306:;
eax=M32(edi,0);
eax=eax^edi;
edi=M32(ecx,1568);
eax=M32(eax,1552);
M32(ebp-0x8u,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196932a;}
L196931d:;
ecx=eax;
CP(0x1969324)g_esp=esp;eax=f_19e7060(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=(eax+1);
eax=M32(ebp-0x8u,0);
L196932a:;
esp-=4;M32(esp,0)=edi;
edx=eax;
ecx=ebx;
SG(ebx);CP(0x1969334)g_esp=esp;eax=f_19e53b0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x4u,0);
esp=esp+0x4u;
edx=eax;
{u32 a=M32(ecx,1568),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196934f;}
L1969345:;
eax=S_tt(MD(edx,0));
M32(ecx,1568)=eax;
L196934f:;
x0=MV(esi,0);
MV(edx,0)=x0;
{u32 a=M32(esi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1969377;}
L196935b:;
edx=M32(ebp-0x8u,0);
{u8 a=M8(edx,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1969377;}
L1969364:;
eax=M32(esi,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1969377;}
L196936c:;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x1969374)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1969377:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1969380:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1969390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1969390:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19693cc;}
L1969398:;
esi=M32(ecx,20);
eax=(ecx+20);
esi=esi^eax;
esp-=4;M32(esp,0)=edi;
edx=M32(esi,1552);
SG(ebx);CP(0x19693ac)g_esp=esp;eax=f_19e53b0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_d(M32(esi,1568));
esp=esp+0x4u;
x0=S_cvtdq2pd(x0,x0);
M32(eax,12)=0x3u;
M64(eax,0)=v_lo64(x0);
M32(esi,1568)=edi;
L19693cc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_19693d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19693d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=M32(esi,20);
ebx=(esi+20);
edx=edx^ebx;
M32(ebp-0x24u,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(edx,40);
{u32 a=eax,b=M32(edx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L19693f5;}
L19693ee:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
CP(0x19693f5)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L19693f5:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L196940e;}
L19693fc:;
ecx=M32(ebx,0);
ecx=ecx^ebx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L196940e:;
eax=M32(esi,12);
ecx=M32(eax-0x10u,0);
edx=M32(ecx,16);
eax=(ecx+16);
edx=edx+eax;
M32(ebp-0x20u,0)=ecx;
eax=M32(esi,64);
M32(ebp-0x18u,0)=eax;
eax=(ecx+4);
M32(ebp-0xcu,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
edi=(u8)eax;
M8(ebp-0x2u,0)=(u8)eax;
ecx=edi;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(ebp-0x1u,0)=(u8)eax;
eax=M32(ebx,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax^ebx;
ecx=ecx+0x18u;
M32(ebp-0x8u,0)=eax;
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x14u,0)=ecx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196946e;}
L1969458:;
edx=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196946e;}
L1969463:;
ecx=esi;
CP(0x196946a)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L1969494;
L196946e:;
edx=M32(ebp-0x8u,0);
eax=(ecx+40);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
edx=edx+0x138u;
ecx=esi;
CP(0x1969485)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
ebx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1969494:;
M32(ebp-0x10u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1969551;}
L196949f:;
edx=M32(ebp-0x8u,0);
eax=M8(ebp-0x1u,0);
ecx=M32(ebp-0x14u,0);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(ebp-0x1cu,0);
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x7u;
M8(ebx,1)=(u8)eax;
eax=M8(esi,4);
M8(ebx,0)=(u8)eax;
eax=M32(ebp-0x18u,0);
M32(ebx,12)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x2u,0));
M8(ebx,4)=(u8)eax;
M8(ebx,3)=0x0u;
eax=M8(ecx,87);
M8(ebx,5)=(u8)eax;
eax=(ebx+16);
ecx=ecx-eax;
M8(ebx,6)=0x0u;
M32(eax,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196950e;}
L19694f6:;
eax=(ebx+36);

L1969500:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1969500;}
L196950e:;
eax=M32(ebp-0xcu,0);
edx=0;
{u8 a=M8(eax,0),b=(u8)edx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L196953a;}
L1969517:;
esi=M32(ebp-0x20u,0);
ecx=(ebx+24);
esi=esi-ebx;
ebx=eax;
L1969521:;
x0=MV(esi+ecx,0);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+16);
MV(ecx-0x10u,0)=x0;
eax=M8(ebx,0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1969521;}
L1969534:;
esi=M32(ebp-0x24u,0);
ebx=M32(ebp-0x10u,0);
L196953a:;
eax=M32(esi,12);
edi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
M32(eax,12)=0x7u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1969551:;
edx=0x4u;
ecx=esi;
CP(0x196955d)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x196955d);
}
u32 f_1969560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1969560:;
eax=M32(ecx,0);
eax=eax+ecx;
esp+=4;return eax;
}
u32 f_1969570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1969570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,0);
eax=eax+ecx;
M32(ecx,0)=eax;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1969580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1969580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=ecx;
edx=edx-M32(eax,0);
M32(ecx,0)=edx;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1969590(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1969590:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,0);
eax=eax-ecx;
M32(ecx,0)=eax;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_19695a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L19695a0:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,24);
{u32 a=eax,b=M32(edi,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1969608;}
L19695ac:;
eax=M32(eax,4);
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1969608;}
L19695b5:;
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1969608;}
L19695bb:;
esi=M32(eax,24);
eax=eax+0x18u;
{u32 b=eax,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa==fb)){goto L196960a;}
L19695c5:;
ecx=0x3771914u;
eax=esi;

L19695d0:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)edx,b=M8(ecx,0);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19695f0;}
L19695d6:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L19695ec;}
L19695da:;
edx=(edx&0xffffff00u)|(u8)(M8(eax,1));
{u8 a=(u8)edx,b=M8(ecx,1);u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L19695f0;}
L19695e2:;
eax=eax+0x2u;
ecx=ecx+0x2u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19695d0;}
L19695ec:;
eax=0;
goto L19695f5;
L19695f0:;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax|0x1u;
L19695f5:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196960a;}
L19695f9:;
ecx=M32(edi,68);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(ecx+20);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=eax&ecx;
esp+=4;return eax;
L1969608:;
esi=0;
L196960a:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1969610(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1969610:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=ecx;
CP(0x196961f)g_esp=esp;eax=f_19695a0(ecx,0);esp+=4;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196963e;}
L1969626:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x3994ee2u;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edi;
eax=eax-0x9f41au;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x196963e)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x196963e);
L196963e:;
M32(ebp-0x4u,0)=0x399d13eu;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edi;
eax=eax-0xa76c6u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x1969655)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x1969655);
}
u32 f_1969660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1969660:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
esi=ecx;
CP(0x1969672)g_esp=esp;eax=f_19695a0(ecx,0);esp+=4;
edx=ebx;
ecx=esi;
edi=eax;
CP(0x196967d)g_esp=esp;eax=f_1967d70(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19696c3;}
L1969681:;
edx=eax;
ecx=esi;
CP(0x196968a)g_esp=esp;eax=f_19ebc50(ecx,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19696ab;}
L1969692:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x39ca00cu;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ebx;
ecx=ecx-0xd4578u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x19696ab)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x19696ab);
L19696ab:;
M32(ebp-0x4u,0)=0x39d2244u;
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ebx;
ecx=ecx-0xdc824u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x19696c3)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x19696c3);
L19696c3:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19696e2;}
L19696ca:;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x39e691eu;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ebx;
eax=eax-0xf0ed2u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x19696e2)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x19696e2);
L19696e2:;
M32(ebp-0x4u,0)=0x39eecc6u;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=ebx;
eax=eax-0xf917eu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x19696f9)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x19696f9);
}
u32 f_1969700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1969700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=edx;
edx=M32(ebp,8);
CP(0x196970e)g_esp=esp;eax=f_19688c0(0,edx);esp+=4;
esp-=4;M32(esp,0)=eax;
edx=esi;
CP(0x1969716)g_esp=esp;eax=f_1969660(ecx,edx);esp=RG(esp);
TRAP(0x1969716);
}
u32 f_1969720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L1969720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14cu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=edx;
edi=0;
M32(esp,40)=edi;
esi=ecx;
M32(esp,52)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1969748;}
L1969741:;
CP(0x1969746)g_esp=esp;eax=f_1967d70(ecx,edx);esp+=4;edx=RG(edx);
goto L1969778;
L1969748:;
edi=M32(esi,24);
eax=0x2aaaaaabu;
ecx=edi;
ecx=ecx-M32(esi,36);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1969de1;}
L1969769:;
eax=(ebx+ebx*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi-eax;
M32(esp,40)=edi;
eax=M32(edi,4);
L1969778:;
edi=M32(eax,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1969de1;}
L1969782:;
esi=M32(esp,40);
ecx=0;
ebx=0x38f5b6cu;
M32(esp,24)=ecx;
eax=(eax&0xffffff00u)|(u8)(0x73u);
L1969793:;
eax=(u32)(i32)(i8)(u8)eax;
eax=eax+0xffffff9fu;
{u32 a=eax,b=0x14u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196992f;}
L19697a2:;
eax=M8(eax+0x196a0e0u,0);
switch(eax){case 0:goto L1969879;case 1:goto L1969929;case 2:goto L1969821;case 3:goto L19698a8;case 4:goto L19697b0;case 5:goto L196986d;case 6:goto L196992f;default:BADJMP(0x19697a9,eax);}
L19697b0:;
{u8 a=M8(edi,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19697db;}
L19697b6:;
M32(esp,64)=0x38f5c50u;
M32(esp,60)=0x3771558u;
M32(esp,72)=0xffffffffu;
M32(esp,68)=0x377ceccu;
goto L196992f;
L19697db:;
ecx=M32(edi,16);
ecx=ecx+0x14u;
ecx=ecx+edi;
ecx=ecx-M32(ecx,0);
M32(esp,60)=0x37719d0u;
edx=(ecx+20);
M32(esp,64)=edx;
eax=M32(edi,16);
eax=M32(eax+edi,84);
M32(esp,72)=eax;
eax=(ecx+16);
ecx=M32(eax,0);
ecx=ecx+eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
ecx=(esp+96);
CP(0x1969811)g_esp=esp;eax=f_19eb0e0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(esp,32);
esp=esp+0x8u;
M32(esp,68)=eax;
goto L196992f;
L1969821:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196984a;}
L1969825:;
eax=M32(esi,4);
{u32 a=M32(eax,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1969850;}
L196982e:;
eax=M32(eax,0);
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1969850;}
L1969836:;
edx=esi;
CP(0x196983d)g_esp=esp;eax=f_1977510(0,edx);esp+=4;edx=RG(edx);
ecx=M32(esp,24);
M32(esp,76)=eax;
goto L196992f;
L196984a:;
{u8 a=M8(edi,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196985d;}
L1969850:;
M32(esp,76)=0xffffffffu;
goto L196992f;
L196985d:;
eax=M32(edi,16);
eax=M32(eax+edi,84);
M32(esp,76)=eax;
goto L196992f;
L196986d:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(esp,80)=(u8)eax;
goto L196992f;
L1969879:;
{u8 a=M8(edi,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196988b;}
L196987f:;
M16(esp,81)=0x100u;
goto L196992f;
L196988b:;
eax=M32(edi,16);
eax=M8(eax+edi,102);
M8(esp,82)=(u8)eax;
eax=M32(edi,16);
eax=M8(eax+edi,101);
M8(esp,81)=(u8)eax;
goto L196992f;
L19698a8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19698dd;}
L19698ac:;
eax=M32(esi,4);
eax=M32(eax,0);
M32(esp,20)=eax;
{u8 a=M8(eax,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19698d8;}
L19698bb:;
edx=M32(eax,24);
ecx=(eax+24);
eax=edx;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196991d;}
L19698c7:;
edx=edx-M32(esp,20);
ecx=M32(esp,24);
edx=edx-0x18u;
M32(esp,56)=edx;
goto L196992f;
L19698d8:;
eax=eax+0x10u;
goto L1969901;
L19698dd:;
{u8 a=M8(edi,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19698fe;}
L19698e3:;
edx=M32(edi,24);
ecx=(edi+24);
eax=edx;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196991d;}
L19698ef:;
ecx=M32(esp,24);
edx=edx-edi;
edx=edx-0x18u;
M32(esp,56)=edx;
goto L196992f;
L19698fe:;
eax=(edi+16);
L1969901:;
ecx=M32(eax,0);
ecx=ecx+0x24u;
ecx=ecx+eax;
edx=M32(ecx,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196991d;}
L196990e:;
edx=edx^ecx;
ecx=M32(esp,24);
edx=edx+0x14u;
M32(esp,56)=edx;
goto L196992f;
L196991d:;
ecx=M32(esp,24);
edx=0;
M32(esp,56)=edx;
goto L196992f;
L1969929:;
ecx=edi;
M32(esp,24)=ecx;
L196992f:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1969793;}
L196993b:;
esi=M32(esp,52);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1969db2;}
L1969947:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L196996a;}
L196994f:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
ecx=M32(esp,24);
L196996a:;
eax=M32(esi,12);
M32(eax,0)=ecx;
M32(eax,12)=0x7u;
eax=M32(esi,8);
eax=eax-M32(esi,12);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1969dae;}
L1969985:;
edx=M32(esi,40);
ecx=(esi+40);
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
eax=edx;
edi=M32(esi,16);
eax=eax^ecx;
M8(esp,19)=(u8)ebx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1969ba6;}
L19699a1:;
eax=eax+eax;
M32(esp,48)=eax;
eax=eax+0x5u;
M32(esp,28)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196a0ae;}
L19699b9:;
ebx=eax;
edx=edx^ecx;
ecx=M32(esi,20);
eax=(esi+20);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx^eax;
M32(esp,40)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,36)=edx;
eax=(ebx-0x1u);
M32(esp,20)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19699ee;}
L19699e1:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(esp,24)=eax;
goto L19699f6;
L19699ee:;
M32(esp,24)=0xffffffffu;
L19699f6:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1969a09;}
L1969a00:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L1969a0c;
L1969a09:;
eax=eax|0xffffffffu;
L1969a0c:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,44)=eax;
if(((i32)fa>=(i32)fb)){goto L1969a56;}
L1969a17:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L1969a42;}
L1969a1f:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1969a26)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1969ac4;}
L1969a35:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196a0b5;}
L1969a3d:;
goto L1969ac4;
L1969a42:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1969a4b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
goto L1969a67;
L1969a56:;
edx=M32(esp,24);
ecx=esi;
CP(0x1969a61)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,24)=eax;
L1969a67:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1969a73;}
L1969a6b:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196a0b5;}
L1969a73:;
ecx=M32(esp,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1969a9c;}
L1969a7b:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1969a9c;}
L1969a7f:;
eax=M32(esp,28);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,40);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x1969a95)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,48);
esp=esp+0xcu;
L1969a9c:;
edx=M32(esp,44);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1969ab1;}
L1969aa4:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1969aac)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1969ac4;
L1969ab1:;
eax=M32(esp,20);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1969ac1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1969ac4:;
ecx=M32(esp,20);
eax=ebx;
eax=eax-M32(esp,36);
ebx=ebx-M32(esp,36);
edx=M32(esp,24);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=(esi+40);
ecx=M32(esp,28);
M32(esi,16)=edx;
eax=M32(ebx,0);
eax=eax^ebx;
M32(esp,20)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1969b22;}
L1969afb:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-M32(esp,20);

L1969b10:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1969b10;}
L1969b1e:;
ecx=M32(esp,28);
L1969b22:;
eax=ebx;
eax=eax^ecx;
M32(ebx,0)=eax;
eax=M32(esp,48);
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
if(((i32)fr==0)){goto L1969b65;}
L1969b49:;

L1969b50:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1969b50;}
L1969b65:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1969da0;}
L1969b71:;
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
if((fa<=fb)){goto L1969b71;}
L1969ba1:;
goto L1969da0;
L1969ba6:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,32)=eax;
eax=eax+0x5u;
M32(esp,24)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196a0ae;}
L1969bbd:;
ebx=eax;
edx=edx^ecx;
ecx=M32(esi,20);
eax=(esi+20);
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=ecx^eax;
M32(esp,40)=edx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,36)=edx;
eax=(ebx-0x1u);
M32(esp,44)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1969bf2;}
L1969be5:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(esp,28)=eax;
goto L1969bfa;
L1969bf2:;
M32(esp,28)=0xffffffffu;
L1969bfa:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1969c0d;}
L1969c04:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L1969c10;
L1969c0d:;
eax=eax|0xffffffffu;
L1969c10:;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,20)=eax;
if(((i32)fa>=(i32)fb)){goto L1969c5a;}
L1969c1b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L1969c46;}
L1969c23:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1969c2a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1969cc8;}
L1969c39:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1969cc8;}
L1969c41:;
goto L196a0b5;
L1969c46:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1969c4f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,28)=edx;
goto L1969c6b;
L1969c5a:;
edx=M32(esp,28);
ecx=esi;
CP(0x1969c65)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,28)=eax;
L1969c6b:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1969c77;}
L1969c6f:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196a0b5;}
L1969c77:;
ecx=M32(esp,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1969ca0;}
L1969c7f:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1969ca0;}
L1969c83:;
eax=M32(esp,24);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,40);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x1969c99)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,48);
esp=esp+0xcu;
L1969ca0:;
edx=M32(esp,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1969cb5;}
L1969ca8:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1969cb0)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1969cc8;
L1969cb5:;
eax=M32(esp,44);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1969cc5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L1969cc8:;
ecx=M32(esp,44);
eax=ebx;
eax=eax-M32(esp,36);
ebx=ebx-M32(esp,36);
edx=M32(esp,28);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=(esi+40);
ecx=M32(esp,24);
M32(esi,16)=edx;
eax=M32(ebx,0);
eax=eax^ebx;
M32(esp,48)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1969d22;}
L1969cff:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-M32(esp,48);

L1969d10:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1969d10;}
L1969d1e:;
ecx=M32(esp,24);
L1969d22:;
eax=ebx;
eax=eax^ecx;
ecx=M32(esi,60);
M32(ebx,0)=eax;
eax=M32(esp,32);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
M32(esi,8)=eax;
eax=M32(esi,12);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,12)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1969d65;}
L1969d49:;

L1969d50:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1969d50;}
L1969d65:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1969da0;}
L1969d6d:;

L1969d70:;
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
if((fa<=fb)){goto L1969d70;}
L1969da0:;
eax=M32(esi,28);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(esi,28)=eax;
L1969dae:;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
L1969db2:;
eax=M32(esp,76);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1969de1;}
L1969dba:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
M32(esp,40)=0x3a27f72u;
eax=M32(esp,40);
eax=eax-0x132432u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);CP(0x1969dd7)g_esp=esp;eax=f_1968cc0(0,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1969de1:;
ecx=M32(esi,20);
edi=(esi+20);
ecx=ecx^edi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1969dfa;}
L1969df1:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x1969dfa)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1969dfa:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1969e13;}
L1969e01:;
ecx=M32(edi,0);
ecx=ecx^edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L1969e13:;
eax=M32(esi,12);
M32(esp,48)=eax;
eax=M32(edi,0);
eax=eax^edi;
eax=M32(eax,8);
ebx=M32(eax,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1969e38;}
L1969e27:;
eax=M32(ebx,16);
ecx=(ebx+16);
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L1969e5d;}
L1969e31:;
ebx=M32(ebx,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1969e27;}
L1969e38:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
ecx=esi;
edx=(u32)(i32)(i8)M8(0x3d14f45u,0);
M8(esp,19)=(u8)eax;
eax=M32(edi,0);
eax=eax^edi;
M32(esp,32)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1969e95;}
L1969e54:;
CP(0x1969e59)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
goto L1969eb5;
L1969e5d:;
eax=M32(edi,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
eax=eax^edi;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1969e7d;}
L1969e77:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(ebx,1)=(u8)edx;
L1969e7d:;
eax=M32(esp,48);
edi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
M32(eax,12)=0x5u;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1969e95:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x15u;
esp-=4;M32(esp,0)=0x3du;
edx=(eax+312);
CP(0x1969ea6)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
ebx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1969eb5:;
M32(esp,44)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196a0b5;}
L1969ec1:;
ecx=M32(esp,32);
eax=M8(esp,19);
{u32 t=(ecx+40),b=0x15u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=0x15u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,0);
eax=eax^edi;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x5u;
M8(ebx,1)=(u8)eax;
eax=M8(esi,4);
M8(ebx,0)=(u8)eax;
eax=0xffff8000u;
M16(ebx,4)=(u16)eax;
eax=(ebx+12);
M32(eax,0)=eax;
eax=(ebx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebx,16)=eax;
M8(ebx,20)=0x0u;
ecx=M32(edi,0);
ecx=ecx^edi;
eax=M32(ecx,8);
eax=M32(eax,0);
M32(ebx,8)=eax;
eax=M32(ecx,8);
M32(eax,0)=ebx;
eax=M32(ecx,0);
{u32 t=(ecx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(esp,28)=eax;
{u32 a=M32(ecx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1969e7d;}
L1969f2a:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1969e7d;}
L1969f35:;
eax=eax+eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196a0ae;}
L1969f42:;
edx=M32(edi,0);
ecx=(eax*4);
edx=edx^edi;
M32(esp,20)=ecx;
eax=(ecx-0x1u);
M32(esp,32)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1969f7b;}
L1969f5f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1969f7b;}
L1969f6a:;
edx=eax;
ecx=esi;
CP(0x1969f73)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,36)=edx;
goto L1969f91;
L1969f7b:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1969f88)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,36)=eax;
edx=eax;
L1969f91:;
ecx=M32(esp,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1969fa1;}
L1969f99:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196a0b5;}
L1969fa1:;
eax=M32(esp,32);
esi=M32(esp,28);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,0);
eax=eax^edi;
edi=(esi+esi);
esi=M32(esp,52);
M32(esp,40)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1969fd2;}
L1969fc5:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
edi=edx;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
eax=M32(esp,40);
L1969fd2:;
edx=M32(eax,0);
ecx=0;
M32(esp,20)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L196a037;}
L1969fde:;
ebx=M32(esp,36);
L1969fe2:;
eax=M32(eax,8);
edi=M32(eax+ecx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196a020;}
L1969fec:;
ecx=M32(esp,28);
eax=(ecx*2-0x1u);
M32(esp,32)=eax;
esi=eax;

L196a000:;
ecx=M32(edi,12);
eax=(edi+12);
edx=M32(edi,8);
ecx=ecx^eax;
ecx=ecx&esi;
eax=M32(ebx+ecx*4,0);
M32(edi,8)=eax;
M32(ebx+ecx*4,0)=edi;
edi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196a000;}
L196a01c:;
ecx=M32(esp,20);
L196a020:;
eax=M32(esp,40);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,20)=ecx;
edx=M32(eax,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1969fe2;}
L196a02f:;
esi=M32(esp,52);
ebx=M32(esp,44);
L196a037:;
eax=M32(eax,8);
ecx=(edx*4);
edi=M32(esi,20);
M32(esp,20)=eax;
eax=(esi+20);
edi=edi^eax;
M32(esp,32)=ecx;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196a076;}
L196a05b:;
edx=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196a076;}
L196a066:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x196a071)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L196a088;
L196a076:;
eax=M32(edi,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196a085)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L196a088:;
eax=M32(esp,32);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(esp,28);
{u32 t=(edi+320),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(esp,40);
eax=(edx+edx);
M32(ecx,0)=eax;
eax=M32(esp,36);
M32(ecx,8)=eax;
goto L1969e7d;
L196a0ae:;
ecx=esi;
SG(ebx);SG(edi);CP(0x196a0b5)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x196a0b5);
L196a0b5:;
edx=0x4u;
ecx=esi;
CP(0x196a0c1)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x196a0c1);
}
u32 f_196a100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L196a100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x23cu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
edx=0x1u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=ebx;
CP(0x196a11b)g_esp=esp;eax=f_1969720(ecx,edx);esp+=4;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp,12);
eax=(ebp+16);
esp-=4;M32(esp,0)=eax;
ecx=ebx;
CP(0x196a129)g_esp=esp;eax=f_1968c60(ecx,edx);esp+=4;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebx,20);
edx=(ebx+20);
ecx=ecx^edx;
M32(ebp-0x20u,0)=edx;
esp=esp+0x4u;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L196a14b;}
L196a13f:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=ebx;
CP(0x196a148)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(ebx+20);
L196a14b:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L196a164;}
L196a152:;
ecx=M32(edx,0);
ecx=ecx^edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(ebx,1)=(u8)eax;
eax=M32(ecx,28);
M32(ebx,56)=eax;
M32(ecx,28)=ebx;
L196a164:;
edx=M32(ebx,12);
edx=edx-M32(ebx,28);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp-0x28u,0)=0x2u;
M32(ebp-0x2cu,0)=edx;

L196a180:;
edi=edx;
esi=0x2u;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebx,28);
eax=M32(edi-0x4u,0);
edx=(edi+16);
M32(ebp-0x18u,0)=edx;
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196a1a0;}
L196a19b:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196a1b6;}
L196a1a0:;
{u32 a=M32(edx-0x4u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196a1df;}
L196a1a6:;
edx=edi;
ecx=ebx;
CP(0x196a1af)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196a1df;}
L196a1b6:;
eax=(edx-0x20u);
ecx=ebx;
esp-=4;M32(esp,0)=0x13u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
edx=eax;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x196a1c6)g_esp=esp;eax=f_19e9140(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196a7b6;}
L196a1d1:;
edx=M32(ebp-0x18u,0);
ecx=ebx;
esp-=4;M32(esp,0)=edi;
edx=(edx-0x20u);
SG(ebx);CP(0x196a1df)g_esp=esp;eax=f_19777c0(ecx,edx);esp=RG(esp);
TRAP(0x196a1df);
L196a1df:;
ecx=M32(edx-0x10u,0);
ecx=ecx+0x10u;
edi=M32(ecx,0);
{u32 b=ecx,a=edi;u32 r=a+b;edi=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L196a204;}
L196a1eb:;
{u32 a=M32(edx-0x14u,0),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196a7b6;}
L196a1f5:;
edx=edx+0xffffffe0u;
ecx=ebx;
CP(0x196a1ff)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L196a7b6;
L196a204:;
edx=0x1u;
M32(ebp-0x24u,0)=edx;
{u32 a=M32(ebp-0x28u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L196a253;}
L196a211:;
esi=M32(ebp-0x18u,0);
esi=esi+0xffffffe0u;
L196a217:;
{u32 a=M32(esi,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196a22d;}
L196a21d:;
edx=esi;
ecx=ebx;
CP(0x196a226)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196a253;}
L196a22a:;
edx=M32(ebp-0x24u,0);
L196a22d:;
eax=M32(esi,0);
eax=eax+0x10u;
ecx=M32(eax,0);
ecx=ecx+eax;
eax=0x40000000u;
eax=eax-edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196a7e8;}
L196a245:;
{u32 a=edx;u32 r=a+1;edx=r;}
edi=edi+ecx;
esi=esi-0x10u;
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L196a217;}
L196a253:;
M32(ebp-0xcu,0)=0x0u;
{u32 a=edi,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196a26d;}
L196a262:;
edx=(ebp-0x238u);
goto L196a329;
L196a26d:;
{u32 a=edi,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196a810;}
L196a279:;
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
esi=(edi+21);
ecx=M32(ebx,20);
M8(ebp-0x1u,0)=(u8)eax;
eax=(ebx+20);
ecx=ecx^eax;
eax=(esi-0x1u);
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196a2ad;}
L196a297:;
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196a2ad;}
L196a2a2:;
ecx=ebx;
CP(0x196a2a9)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L196a2d0;
L196a2ad:;
esp-=4;M32(esp,0)=0x1u;
eax=(esi+40);
esp-=4;M32(esp,0)=esi;
edx=(ecx+312);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
CP(0x196a2c1)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L196a2d0:;
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196a2df;}
L196a2d7:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196a801;}
L196a2df:;
ecx=M32(ebp-0x14u,0);
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+40),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ebx+20);
eax=M32(ecx,0);
eax=eax^ecx;
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x5u;
M8(edx,1)=(u8)eax;
eax=M8(ebx,4);
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=(edx+12);
M32(eax,0)=eax;
eax=(edx+16);
edi=edi-eax;
M32(edx,8)=0x0u;
M32(eax,0)=edi;
edx=edx+0x14u;
L196a329:;
esi=M32(ebp-0x24u,0);
edi=0;
M32(ebp-0x10u,0)=edx;
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x8u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L196a37c;}
L196a33b:;
ebx=M32(ebp-0x18u,0);
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx-eax;
L196a345:;
ecx=M32(ebx,0);
esi=M32(ecx,16);
eax=(ecx+16);
esi=esi+eax;
esp-=4;M32(esp,0)=esi;
eax=(ecx+20);
esp-=4;M32(esp,0)=eax;
eax=(edx+edi);
esp-=4;M32(esp,0)=eax;
CP(0x196a35d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x8u,0);
ebx=(ebx+16);
edx=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
esp=esp+0xcu;
M32(ebp-0x8u,0)=eax;
edi=edi+esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L196a345;}
L196a373:;
ebx=M32(ebp,8);
esi=M32(ebp-0x24u,0);
M32(ebp-0x1cu,0)=edi;
L196a37c:;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=edi,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196a7a0;}
L196a390:;
ecx=M32(ebp-0x1cu,0);
edx=edi;
eax=M32(ebp-0x10u,0);
esi=0;
ebx=0;
M32(ebp-0x14u,0)=edx;
M32(ebp-0xcu,0)=eax;
{u32 a=ecx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L196a404;}
L196a3a7:;
ecx=ecx+0xffffffecu;
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(ebp-0xcu,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x8u,0)=edx;
edx=edi;

L196a3c0:;
x0=v_q(M64(eax,0));
edx=edx-0xcu;
eax=M32(eax,8);
edi=edi+eax;
M64(ebp-0x38u,0)=v_lo64(x0);
ecx=edi;
esi=esi+M32(ebp-0x38u,0);
ebx=ebx+M32(ebp-0x34u,0);
esi=esi^edi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi-ecx;
M32(ebp-0x30u,0)=eax;
ecx=esi;
ebx=ebx^esi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
ebx=ebx-ecx;
eax=ebx;
edi=edi^ebx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
edi=edi-eax;
eax=M32(ebp-0xcu,0);
eax=eax+0xcu;
{u32 t=(ebp-0x8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0xcu,0)=eax;
if((fa!=fb)){goto L196a3c0;}
L196a404:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196a429;}
L196a408:;
esi=(eax-0x1u);

L196a410:;
ecx=M8(esi+edx,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
edi=edi^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L196a410;}
L196a429:;
ecx=M32(ebp-0x20u,0);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
ebx=M32(eax+ecx*4,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196a4aa;}
L196a43f:;

L196a440:;
eax=M32(ebx,16);
ecx=(ebx+16);
eax=eax+ecx;
ecx=M32(ebp-0x1cu,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196a4a3;}
L196a44f:;
edx=M32(ebp-0x10u,0);
eax=(ebx+20);
esi=ecx;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L196a471;}
L196a45c:;

L196a460:;
ecx=M32(edx,0);
{u32 a=ecx,b=M32(eax,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196a476;}
L196a466:;
edx=edx+0x4u;
eax=eax+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196a460;}
L196a471:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196a4ec;}
L196a476:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,0));
{u8 a=(u8)ecx,b=M8(eax,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196a4a3;}
L196a47c:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196a4ec;}
L196a481:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)ecx,b=M8(eax,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196a4a3;}
L196a489:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196a4ec;}
L196a48e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,2));
{u8 a=(u8)ecx,b=M8(eax,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196a4a3;}
L196a496:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196a4ec;}
L196a49b:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,3));
{u8 a=(u8)ecx,b=M8(eax,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196a4ec;}
L196a4a3:;
ebx=M32(ebx,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196a440;}
L196a4aa:;
ebx=M32(ebp,8);
esi=M32(ebp-0x1cu,0);
edx=M32(ebx,20);
eax=(eax&0xffffff00u)|(u8)(M8(ebx,4));
M8(ebp-0x1u,0)=(u8)eax;
ecx=(esi+21);
eax=(ebx+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(ebp-0xcu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196a518;}
L196a4ce:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196a518;}
L196a4d9:;
edx=eax;
ecx=ebx;
CP(0x196a4e2)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ebx=eax;
edx=(esi+21);
goto L196a59e;
L196a4ec:;
esi=M32(ebp-0x20u,0);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
eax=M32(esi,0);
eax=eax^esi;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L196a78c;}
L196a50d:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(ebx,1)=(u8)edx;
goto L196a78c;
L196a518:;
ecx=ecx+0x28u;
eax=(edx+312);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
M32(ebp-0x8u,0)=eax;
eax=M32(edx,12);
M32(ebp-0x14u,0)=ecx;
{u32 t=eax;CP(0x196a534)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
esp=esp+0x10u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196a801;}
L196a541:;
ebx=M32(ebp-0x8u,0);
edx=(esi+21);
eax=M32(ebp-0x14u,0);
M32(ecx,0)=0x0u;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,16)=eax;
M32(ecx,20)=edx;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196a592;}
L196a584:;
eax=M32(ebx,0);
M32(ecx,12)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196a590;}
L196a58d:;
M32(eax,8)=ecx;
L196a590:;
M32(ebx,0)=ecx;
L196a592:;
eax=M32(ecx,20);
ebx=(ecx+40);
{u32 t=(ecx+28),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ecx+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L196a59e:;
M32(ebp-0x14u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196a5ad;}
L196a5a5:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196a7fe;}
L196a5ad:;
ecx=M32(ebp-0xcu,0);
eax=M8(ebp-0x1u,0);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(ecx+40),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x20u,0);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(ebx+16);
eax=M8(eax,20);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(ebx,2)=0x5u;
M8(ebx,1)=(u8)eax;
eax=M32(ebp,8);
eax=M8(eax,4);
M8(ebx,0)=(u8)eax;
eax=0xffff8000u;
M16(ebx,4)=(u16)eax;
eax=(ebx+12);
eax=eax^edi;
M32(ebx,12)=eax;
eax=esi;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(ebx+20);
esp-=4;M32(esp,0)=eax;
CP(0x196a602)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebx+esi,20)=0x0u;
esp=esp+0xcu;
esi=M32(ebp-0x20u,0);
edx=M32(esi,0);
edx=edx^esi;
eax=M32(edx,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax&edi;
ecx=(eax*4);
eax=M32(edx,8);
eax=M32(ecx+eax,0);
M32(ebx,8)=eax;
eax=M32(edx,8);
M32(ecx+eax,0)=ebx;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L196a78c;}
L196a63a:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L196a78c;}
L196a645:;
eax=eax+eax;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196a80d;}
L196a655:;
ecx=M32(esi,0);
edi=(eax*4);
ecx=ecx^esi;
M32(ebp-0x10u,0)=edi;
eax=(edi-0x1u);
M32(ebp-0x8u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196a68a;}
L196a670:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196a68a;}
L196a67b:;
ecx=M32(ebp,8);
CP(0x196a683)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(ebp-0xcu,0)=esi;
goto L196a69f;
L196a68a:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196a697)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0xcu,0)=eax;
esi=eax;
L196a69f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196a6ab;}
L196a6a3:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196a7fe;}
L196a6ab:;
eax=M32(ebp-0x8u,0);
edx=M32(ebp-0x1cu,0);
{u32 t=(eax+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x20u,0);
edi=M32(eax,0);
edi=edi^eax;
M32(ebp-0x8u,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L196a6d7;}
L196a6c8:;
ecx=M32(ebp-0x10u,0);
edi=esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x8u,0);
L196a6d7:;
eax=M32(edi,0);
ecx=0;
M32(ebp-0x10u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L196a727;}
L196a6e2:;
ebx=M32(ebp-0xcu,0);
L196a6e5:;
eax=M32(edi,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196a717;}
L196a6ef:;
edi=(edx-0x1u);
L196a6f2:;
ecx=M32(esi,12);
eax=(esi+12);
edx=M32(esi,8);
ecx=ecx^eax;
ecx=ecx&edi;
eax=M32(ebx+ecx*4,0);
M32(esi,8)=eax;
M32(ebx+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196a6f2;}
L196a70e:;
ecx=M32(ebp-0x10u,0);
edi=M32(ebp-0x8u,0);
edx=M32(ebp-0x1cu,0);
L196a717:;
eax=M32(edi,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L196a6e5;}
L196a721:;
ebx=M32(ebp-0x14u,0);
esi=M32(ebp-0xcu,0);
L196a727:;
edx=(eax*4);
eax=M32(ebp-0x20u,0);
M32(ebp-0x8u,0)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(edx-0x1u);
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196a763;}
L196a745:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196a763;}
L196a750:;
edx=M32(edi,8);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edx;
edx=eax;
CP(0x196a75e)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L196a775;
L196a763:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
edx=M32(edi,8);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196a772)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L196a775:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x8u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x1cu,0);
M32(edi,0)=eax;
M32(edi,8)=esi;
L196a78c:;
eax=M32(ebp-0x18u,0);
esi=M32(ebp-0x24u,0);
M32(eax,0)=ebx;
ebx=M32(ebp,8);
M32(eax,12)=0x5u;
goto L196a7b6;
L196a7a0:;
edx=M32(ebp-0xcu,0);
ecx=ebx;
CP(0x196a7aa)g_esp=esp;eax=f_19e9f90(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x18u,0);
M32(ecx,0)=eax;
M32(ecx,12)=0x5u;
L196a7b6:;
ecx=M32(ebp-0x28u,0);
eax=0x1u;
edx=M32(ebp-0x2cu,0);
eax=eax-esi;
ecx=ecx+eax;
eax=0x1u;
eax=eax-esi;
M32(ebp-0x28u,0)=ecx;
edx=edx+eax;
M32(ebp-0x2cu,0)=edx;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L196a180;}
L196a7dd:;
{u32 t=(ebx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ebx;
CP(0x196a7e8)g_esp=esp;eax=f_19692a0(ecx,0);esp=RG(esp);
TRAP(0x196a7e8);
L196a7e8:;
M32(ebp,8)=0x3e5719eu;
eax=M32(ebp,8);
eax=eax-0x560236u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
SG(ebx);SG(edi);CP(0x196a7fe)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x196a7fe);
L196a7fe:;
ebx=M32(ebp,8);
L196a801:;
edx=0x4u;
ecx=ebx;
CP(0x196a80d)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x196a80d);
L196a80d:;
ebx=M32(ebp,8);
L196a810:;
ecx=ebx;
SG(ebx);SG(edi);CP(0x196a817)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x196a817);
}
u32 f_196a820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L196a820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x1c8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(esp,16)=esi;
M32(esp,60)=edi;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)ecx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L196a859;}
L196a842:;
edx=M32(esi,20);
eax=(esi+20);
edx=edx^eax;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xfbu);
M8(esi,1)=(u8)ecx;
eax=M32(edx,28);
M32(esi,56)=eax;
M32(edx,28)=esi;
L196a859:;
edx=0xffffd8f0u;
ecx=esi;
CP(0x196a865)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=edi;
M32(esp,24)=eax;
ecx=(esi+1);

L196a870:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L196a870;}
L196a877:;
esi=esi-ecx;
ecx=edi;
M32(esp,40)=esi;
eax=esi;
M32(esp,32)=eax;
edi=esi;
M32(esp,36)=ecx;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L196a913;}
L196a894:;
ecx=(esi-0x14u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=M32(esp,36);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(esp,20)=edx;
edx=0;
esi=0;

L196a8b0:;
eax=M32(ecx,8);
edi=edi+eax;
x0=v_q(M64(ecx,0));
ecx=edi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M64(esp,180)=v_lo64(x0);
edx=edx+M32(esp,180);
esi=esi+M32(esp,184);
edx=edx^edi;
edx=edx-ecx;
M32(esp,188)=eax;
ecx=edx;
esi=esi^edx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
esi=esi-ecx;
ecx=M32(esp,36);
eax=esi;
edi=edi^esi;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx+0xcu;
edi=edi-eax;
M32(esp,36)=ecx;
eax=M32(esp,32);
eax=eax-0xcu;
{u32 t=(esp+20);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,32)=eax;
if((fa!=fb)){goto L196a8b0;}
L196a90f:;
esi=M32(esp,40);
L196a913:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196a946;}
L196a917:;

L196a920:;
ecx=M8(ecx+eax-0x1u,0);
eax=edi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(esp,32);
edi=edi^ecx;
ecx=M32(esp,36);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,32)=eax;
if((fa!=fb)){goto L196a920;}
L196a946:;
edx=M32(esp,16);
eax=M32(edx,20);
ecx=(edx+20);
eax=eax^ecx;
M32(esp,56)=ecx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(esp,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196a9f2;}
L196a96d:;

L196a970:;
ecx=(eax+16);
eax=M32(ecx,0);
eax=eax+ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196a9df;}
L196a97b:;
edx=M32(esp,44);
ecx=M32(esp,60);
edx=edx+0x14u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L196a9a1;}
L196a98b:;

L196a990:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196a9aa;}
L196a996:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196a990;}
L196a9a1:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196aa3b;}
L196a9aa:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196a9db;}
L196a9b0:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196aa3b;}
L196a9b9:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196a9db;}
L196a9c1:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196aa3b;}
L196a9c6:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196a9db;}
L196a9ce:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196aa3b;}
L196a9d3:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196aa3b;}
L196a9db:;
esi=M32(esp,40);
L196a9df:;
eax=M32(esp,44);
eax=M32(eax,8);
M32(esp,44)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196a970;}
L196a9ee:;
edx=M32(esp,16);
L196a9f2:;
{u32 a=esi,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196cf5e;}
L196a9fe:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,4));
ecx=(esi+21);
M8(esp,15)=(u8)eax;
eax=(edx+20);
edx=M32(eax,0);
edx=edx^eax;
M32(esp,20)=ecx;
eax=(ecx-0x1u);
M32(esp,48)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196aa6c;}
L196aa21:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196aa6c;}
L196aa2c:;
ecx=M32(esp,16);
edx=eax;
CP(0x196aa37)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L196aa93;
L196aa3b:;
ecx=M32(esp,56);
esi=M32(esp,44);
eax=M32(ecx,0);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L196ac5e;}
L196aa61:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L196ac5e;
L196aa6c:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
eax=(ecx+40);
edx=edx+0x138u;
ecx=M32(esp,24);
esp-=4;M32(esp,0)=eax;
CP(0x196aa82)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
esp=esp+0xcu;
eax=M32(ecx,20);
esi=(ecx+40);
{u32 t=(ecx+28),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ecx+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L196aa93:;
ecx=M32(esp,20);
M32(esp,44)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196aaa7;}
L196aa9f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196cf67;}
L196aaa7:;
edx=M32(esp,48);
eax=M8(esp,15);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,56);
edx=M32(esp,40);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(esi+16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,2)=0x5u;
M8(esi,1)=(u8)eax;
eax=M32(esp,24);
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=(esi+12);
eax=eax^edi;
M32(esi,12)=eax;
eax=edx;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(esi+20);
esp-=4;M32(esp,0)=eax;
CP(0x196ab03)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,52);
esp=esp+0xcu;
M8(esi+eax,20)=0x0u;
eax=M32(esp,56);
edx=M32(eax,0);
edx=edx^eax;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&edi;
eax=M32(eax+ecx*4,0);
M32(esi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=esi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L196ac5e;}
L196ab39:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L196ac5e;}
L196ab44:;
eax=eax+eax;
M32(esp,52)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196cf5e;}
L196ab55:;
ecx=(eax*4);
eax=M32(esp,56);
M32(esp,20)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,48)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196ab94;}
L196ab76:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196ab94;}
L196ab81:;
ecx=M32(esp,16);
edx=eax;
CP(0x196ab8c)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(esp,28)=edi;
goto L196abaa;
L196ab94:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196aba1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,28)=eax;
edi=eax;
L196abaa:;
eax=M32(esp,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196abba;}
L196abb2:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196cf67;}
L196abba:;
ecx=M32(esp,48);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,56);
edx=M32(ecx,0);
edx=edx^ecx;
{u32 a=M32(esp,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,64)=edx;
if(((i32)fa<=(i32)fb)){goto L196abe7;}
L196abda:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(esp,28);
L196abe7:;
eax=M32(edx,0);
ecx=0;
M32(esp,20)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L196ac3c;}
L196abf3:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196ac2d;}
L196abfd:;

L196ac00:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(esp,28);
ecx=ecx^eax;
eax=M32(esp,52);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196ac00;}
L196ac25:;
ecx=M32(esp,20);
edx=M32(esp,64);
L196ac2d:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,20)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L196abf3;}
L196ac38:;
esi=M32(esp,44);
L196ac3c:;
edx=M32(edx,8);
ecx=M32(esp,16);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x196ac4e)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esp,72);
esp=esp+0x8u;
ecx=M32(esp,52);
M32(eax,0)=ecx;
M32(eax,8)=edi;
L196ac5e:;
edi=M32(esp,16);
eax=0x5u;
M32(esp,104)=esi;
x2=v_q(M64(esp,104));
M32(esp,116)=eax;
ecx=M32(edi,12);
edi=M32(esp,24);
M32(esp,64)=ecx;
M32(esp,20)=0x0u;

L196ac90:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196b10b;}
L196ac9c:;
edx=M32(edi,0);
M32(esp,36)=edx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196b046;}
L196acab:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196ad33;}
L196acb4:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L196ae19;}
L196acbd:;
ecx=M32(esp,36);
esi=(edx+24);
edx=M32(esp,44);
edi=0x1u;
edx=edx+0xcu;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=M32(edx,0);
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L196ace3:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196acf8;}
L196acef:;
eax=M32(esp,44);
{u32 a=M32(edi,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196ad0b;}
L196acf8:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196ad06;}
L196acff:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L196ace3;
L196ad06:;
edi=0x29b20e0u;
L196ad0b:;
edx=M32(esp,36);
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196b04b;}
L196ad1b:;
eax=(edx+24);
ecx=edi;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(esp,16);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
goto L196b04b;
L196ad33:;
ecx=S_tt(v_g(x2));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L196ae19;}
L196ad4d:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(edx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196ad67;}
L196ad55:;
edi=M32(edx,20);
eax=(edx+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+0xfffffff0u;
ecx=ecx+eax;
edi=edi+ecx;
goto L196ad0b;
L196ad67:;
eax=M32(edx,24);
M32(esp,48)=eax;
eax=eax+0x18u;
eax=eax+edx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196ad06;}
L196ad7a:;
M64(esp,148)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,152);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,148);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,36);
edx=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=edx;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
eax=M32(esp,48);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax+0x18u;
edi=edi+M32(esp,36);
edi=edi+eax;
L196ade8:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196ae07;}
L196adf4:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L196ad0b;}
L196ae07:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196ad06;}
L196ae12:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L196ade8;
L196ae19:;
eax=M32(esp,116);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196af91;}
L196ae27:;
switch(eax){case 0:goto L196af37;case 1:goto L196aea7;case 2:goto L196ae2e;case 3:goto L196af53;case 4:goto L196af1f;case 5:goto L196ad0b;case 6:goto L196b022;case 7:goto L196b002;case 8:goto L196afee;case 9:goto L196b022;case 10:goto L196ba58;case 11:goto L196b9df;case 12:goto L196b966;case 13:goto L196ba78;case 14:goto L196ba47;case 15:goto L196bb6a;case 16:goto L196bb49;case 17:goto L196bb29;case 18:goto L196bb19;case 19:goto L196bb49;case 20:goto L196c549;case 21:goto L196c4cf;case 22:goto L196c46f;case 23:goto L196c566;case 24:goto L196c525;case 25:goto L196cd66;case 26:goto L196ccc8;case 27:goto L196cc79;case 28:goto L196cd76;case 29:goto L196cd3e;default:BADJMP(0x196ae27,eax);}
L196ae2e:;
M64(esp,156)=v_lo64(x2);
ecx=M32(esp,160);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,156);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,36);
edx=eax*0x5bd1e995u;
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,32)=eax;
ecx=eax;
eax=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
ecx=ecx+M32(edi,0);
M32(esp,32)=ecx;
edi=ecx;
goto L196afcd;
L196aea7:;
edi=M32(esp,108);
eax=0;
{u32 a=M32(esp,44),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,112);
if((fa==fb)){esi=eax;}
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
edx=edx+0x18u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x4f9ffb7u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x466f45du;
ecx=ecx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
M32(esp,32)=ecx;
eax=eax*0x127409fu;
edi=ecx;
ecx=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(edx,0);
edi=edi+edx;
goto L196afcd;
L196af1f:;
eax=M32(esp,36);
esi=(edx+24);
edx=M32(esp,44);
edx=edx+0xcu;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
goto L196afba;
L196af37:;
ecx=(ecx&0xffffff00u)|(u8)(M8(edx,6));
eax=(edx+24);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L196afd1;
L196af53:;
eax=esi;
edi=0x1u;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,36);
esi=(eax+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
goto L196afcd;
L196af91:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
esi=(eax+24);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L196afba:;
edi=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L196afcd:;
esi=M32(esp,44);
L196afd1:;
edx=M32(esp,116);
L196afd5:;
eax=M32(edi,28);
ecx=(edi+16);
eax=eax&0xfu;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196b031;}
L196afe2:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196b022;}
L196afe7:;
switch(eax){case 0:goto L196ad0b;case 1:goto L196b022;case 2:goto L196b002;case 3:goto L196afee;case 4:goto L196b022;case 5:goto L196ba58;case 6:goto L196b9df;case 7:goto L196b966;case 8:goto L196ba78;case 9:goto L196ba47;case 10:goto L196bb6a;case 11:goto L196bb49;case 12:goto L196bb29;case 13:goto L196bb19;case 14:goto L196bb49;case 15:goto L196c549;case 16:goto L196c4cf;case 17:goto L196c46f;case 18:goto L196c566;case 19:goto L196c525;case 20:goto L196cd66;case 21:goto L196ccc8;case 22:goto L196cc79;case 23:goto L196cd76;case 24:goto L196cd3e;default:BADJMP(0x196afe7,eax);}
L196afee:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L196ad0b;}
L196b000:;
goto L196b031;
L196b002:;
edx=(esp+104);
CP(0x196b00b)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
esi=M32(esp,104);
x2=v_q(M64(esp,104));
edx=M32(esp,116);
eax=(u8)eax;
M32(esp,44)=esi;
goto L196b029;
L196b022:;
eax=0;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L196b029:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196ad0b;}
L196b031:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196b042;}
L196b03b:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L196afd5;
L196b042:;
edx=M32(esp,36);
L196b046:;
edi=0x29b20e0u;
L196b04b:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196b1e6;}
L196b055:;
esi=M32(edx,16);
M32(esp,52)=esi;
eax=(esi+16);
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L196b1e6;}
L196b067:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,19));
M8(esp,15)=(u8)eax;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L196b1e6;}
L196b077:;
ecx=M32(esp,56);
edx=edx+0x28u;
esi=esi+edx;
M32(esp,48)=esi;
esi=M32(esp,52);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1400);
eax=eax+0x578u;
ecx=ecx^eax;
eax=0x1u;
M32(esp,68)=ecx;
edx=(ecx+12);
ecx=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi+ecx,22));
esi=M32(esp,48);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,28)=eax;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
esi=M32(esp,68);

L196b0d0:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196b0e1;}
L196b0dc:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196b0f4;}
L196b0e1:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196b0ef;}
L196b0e8:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L196b0d0;
L196b0ef:;
ecx=0x29b20e0u;
L196b0f4:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196b1d3;}
L196b0fe:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196b1e6;}
L196b106:;
goto L196b1a8;
L196b10b:;
edx=M32(esp,56);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196b12f;}
L196b116:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196b128;}
L196b11b:;
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax+ecx*4,1496);
goto L196b138;
L196b128:;
eax=M32(edi,0);
eax=eax+0x8u;
goto L196b134;
L196b12f:;
eax=M32(edi,0);
eax=eax+0x10u;
L196b134:;
ecx=M32(eax,0);
ecx=ecx+eax;
L196b138:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196b199;}
L196b13c:;
eax=M32(edx,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax^edx;
eax=eax+0x578u;
edi=M32(eax,0);
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,28)=eax;
eax=M32(edi,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=(edi+12);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);

L196b170:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196b181;}
L196b17c:;
{u32 a=M32(ecx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196b18f;}
L196b181:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196b195;}
L196b188:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L196b170;
L196b18f:;
edi=M32(esp,24);
goto L196b19e;
L196b195:;
edi=M32(esp,24);
L196b199:;
ecx=0x29b20e0u;
L196b19e:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196d102;}
L196b1a8:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196b1f6;}
L196b1ae:;
edx=M32(esp,20);
edi=ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esp,24)=edi;
M32(esp,20)=edx;
{u32 a=edx,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L196cf75;}
L196b1c6:;
esi=M32(esp,44);
eax=M32(esp,116);
goto L196ac90;
L196b1d3:;
eax=M32(esp,36);
ecx=M32(esp,52);
edx=(edx&0xffffff00u)|(u8)(M8(esp,15));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x40u);
M8(ecx+eax,19)=(u8)edx;
L196b1e6:;
edx=M32(esp,64);
x0=MV(edi,0);
esi=M32(esp,16);
MV(edx,0)=x0;
goto L196b213;
L196b1f6:;
esi=M32(esp,16);
eax=(esp+104);
edx=M32(esp,64);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,28);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x196b210)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L196b213:;
ecx=M32(esi,12);
eax=(ecx+16);
M32(esi,12)=eax;
eax=eax+0xfffffff0u;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196cf56;}
L196b22a:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196cf56;}
L196b234:;
M32(esi,12)=ecx;
edx=(esi+20);
ecx=M32(edx,0);
ecx=ecx^edx;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L196b252;}
L196b246:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x196b24f)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(esi+20);
L196b252:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L196b26b;}
L196b259:;
ecx=M32(edx,0);
ecx=ecx^edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L196b26b:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
edi=M32(esi,12);
esi=M32(edx,0);
ecx=M32(esp,16);
esi=esi^edx;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
M8(esp,15)=(u8)eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196b291;}
L196b288:;
CP(0x196b28d)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L196b2b3;
L196b291:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(esi+312);
CP(0x196b2a2)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
esp=esp+0xcu;
eax=M32(ecx,20);
edx=(ecx+40);
{u32 t=(ecx+28),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ecx+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L196b2b3:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196cf90;}
L196b2bb:;
{u32 t=(esi+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,15);
ecx=M32(esp,56);
{u32 t=(esi+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
esi=M32(esp,16);
eax=eax^ecx;
ecx=(edx+24);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x6u;
M8(edx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(edx,0)=(u8)eax;
eax=(edx+16);
{u32 a=eax;u32 r=0-a;eax=r;}
M16(edx,3)=0xffu;
M32(edx,16)=eax;
eax=(edx+20);
{u32 a=eax;u32 r=0-a;eax=r;}
M32(edx,8)=0x0u;
M32(edx,20)=eax;
eax=0x29b20c0u;
eax=eax-ecx;
M32(edx,12)=0x0u;
M16(edx,6)=0x0u;
M8(edx,5)=0x0u;
M32(ecx,0)=eax;
M32(edi,0)=edx;
M32(edi,12)=0x6u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L196b34d;}
L196b337:;
ecx=M32(esi,20);
edx=(esi+20);
ecx=ecx^edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L196b34d:;
eax=M32(esi,12);
edx=0xffffd8f0u;
ecx=esi;
x0=MV(eax-0x10u,0);
MV(eax,0)=x0;
{u32 t=(esi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
CP(0x196b367)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,60);
edx=esi;
M32(esp,32)=eax;
ecx=(edx+1);
L196b374:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L196b374;}
L196b37b:;
edx=edx-ecx;
edi=0;
M32(esp,24)=edx;
ecx=esi;
M32(esp,36)=ecx;
eax=edx;
M32(esp,40)=eax;
esi=edx;
M32(esp,28)=esi;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L196b41c;}
L196b39e:;
ecx=(edx-0x14u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=M32(esp,36);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(esp,20)=edx;
edx=0;
L196b3b5:;
eax=M32(ecx,8);
esi=esi+eax;
x0=v_q(M64(ecx,0));
ecx=esi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M64(esp,128)=v_lo64(x0);
edi=edi+M32(esp,128);
edx=edx+M32(esp,132);
edi=edi^esi;
edi=edi-ecx;
M32(esp,136)=eax;
ecx=edi;
edx=edx^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx-ecx;
ecx=M32(esp,36);
eax=edx;
esi=esi^edx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx+0xcu;
esi=esi-eax;
M32(esp,36)=ecx;
eax=M32(esp,40);
eax=eax-0xcu;
{u32 t=(esp+20);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,40)=eax;
if((fa!=fb)){goto L196b3b5;}
L196b414:;
edx=M32(esp,24);
M32(esp,28)=esi;
L196b41c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196b44a;}
L196b420:;
ecx=M8(eax+ecx-0x1u,0);
eax=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(esp,40);
esi=esi^ecx;
ecx=M32(esp,36);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,40)=eax;
if((fa!=fb)){goto L196b420;}
L196b446:;
M32(esp,28)=esi;
L196b44a:;
ecx=M32(esp,56);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&esi;
edi=M32(eax+ecx*4,0);
M32(esp,36)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196b4f2;}
L196b469:;

L196b470:;
eax=M32(edi,16);
ecx=(edi+16);
eax=eax+ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196b4e3;}
L196b47c:;
esi=M32(esp,24);
edx=(edi+20);
ecx=M32(esp,60);
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L196b4a1;}
L196b48c:;

L196b490:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196b4aa;}
L196b496:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196b490;}
L196b4a1:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196b53e;}
L196b4aa:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196b4df;}
L196b4b0:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196b53e;}
L196b4b9:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196b4df;}
L196b4c1:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196b53e;}
L196b4ca:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196b4df;}
L196b4d2:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196b53e;}
L196b4d7:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196b53e;}
L196b4df:;
edx=M32(esp,24);
L196b4e3:;
edi=M32(edi,8);
M32(esp,36)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196b470;}
L196b4ee:;
esi=M32(esp,28);
L196b4f2:;
{u32 a=edx,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196d0f9;}
L196b4fe:;
edi=M32(esp,16);
ecx=(edx+21);
edx=M32(edi,20);
M32(esp,20)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(esp,15)=(u8)eax;
eax=(edi+20);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,48)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196b56b;}
L196b526:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196b56b;}
L196b531:;
edx=eax;
ecx=edi;
CP(0x196b53a)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L196b58e;
L196b53e:;
ecx=M32(esp,56);
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L196b7b3;}
L196b560:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(edi,1)=(u8)edx;
goto L196b7b3;
L196b56b:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
eax=(ecx+40);
edx=edx+0x138u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x196b57f)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L196b58e:;
ecx=M32(esp,20);
M32(esp,36)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196b5a2;}
L196b59a:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196cf9e;}
L196b5a2:;
edx=M32(esp,48);
eax=M8(esp,15);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,56);
edx=M32(esp,24);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(edi+16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,2)=0x5u;
M8(edi,1)=(u8)eax;
eax=M32(esp,24);
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edi,0)=(u8)eax;
eax=0xffff8000u;
M16(edi,4)=(u16)eax;
eax=(edi+12);
eax=eax^esi;
M32(edi,12)=eax;
eax=edx;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(edi+20);
esp-=4;M32(esp,0)=eax;
CP(0x196b5fe)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,36);
esp=esp+0xcu;
M8(edi+eax,20)=0x0u;
eax=M32(esp,56);
edx=M32(eax,0);
edx=edx^eax;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&esi;
eax=M32(eax+ecx*4,0);
M32(edi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=edi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L196b7b3;}
L196b634:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L196b7b3;}
L196b63f:;
eax=eax+eax;
M32(esp,52)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196d0f9;}
L196b650:;
ecx=(eax*4);
eax=M32(esp,56);
M32(esp,20)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,48)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196b68f;}
L196b671:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196b68f;}
L196b67c:;
ecx=M32(esp,16);
edx=eax;
CP(0x196b687)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
M32(esp,60)=esi;
goto L196b6a5;
L196b68f:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196b69c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,60)=eax;
esi=eax;
L196b6a5:;
eax=M32(esp,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196b6b5;}
L196b6ad:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196cf9e;}
L196b6b5:;
ecx=M32(esp,48);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,56);
edx=M32(ecx,0);
edx=edx^ecx;
{u32 a=M32(esp,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,64)=edx;
if(((i32)fa<=(i32)fb)){goto L196b6e4;}
L196b6d5:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=esi;
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(esp,36);
L196b6e4:;
eax=M32(edx,0);
ecx=0;
M32(esp,20)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L196b740;}
L196b6f0:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196b72d;}
L196b6fa:;

L196b700:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(esp,60);
ecx=ecx^eax;
eax=M32(esp,52);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196b700;}
L196b725:;
ecx=M32(esp,20);
edx=M32(esp,64);
L196b72d:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,20)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L196b6f0;}
L196b738:;
edi=M32(esp,36);
esi=M32(esp,60);
L196b740:;
ecx=M32(edx,8);
edx=M32(esp,56);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,20)=ecx;
M32(esp,28)=eax;
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=M32(edx,0);
ecx=ecx^edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,28);
M32(esp,48)=ecx;
if((ca>=cb)){goto L196b783;}
L196b766:;
edx=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196b783;}
L196b771:;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x196b77e)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L196b795;
L196b783:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,12);
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196b792)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L196b795:;
eax=M32(esp,48);
ecx=M32(esp,28);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+320),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(esp,64);
ecx=M32(esp,52);
M32(eax,0)=ecx;
M32(eax,8)=esi;
L196b7b3:;
eax=M32(esp,16);
edx=0x5u;
esi=M32(esp,32);
M32(esp,80)=edi;
x2=v_q(M64(esp,80));
eax=M32(eax,12);
eax=eax-0x10u;
M32(esp,92)=edx;
M32(esp,48)=eax;
M32(esp,20)=0x0u;
L196b7e0:;
ecx=M32(esi,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196bc2f;}
L196b7ec:;
esi=M32(esi,0);
eax=edx;
M32(esp,44)=esi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196bb65;}
L196b7fd:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196b865;}
L196b802:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L196b953;}
L196b80b:;
ecx=M32(esp,44);
edx=(edi+12);
eax=M32(edx,0);
edi=0x1u;
eax=eax^edx;
esi=esi+0x18u;
edx=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L196b831:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,24)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196b846;}
L196b841:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196b85c;}
L196b846:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196b854;}
L196b84d:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L196b831;
L196b854:;
M32(esp,24)=0x29b20e0u;
L196b85c:;
edi=M32(esp,24);
goto L196bb6a;
L196b865:;
ecx=S_tt(v_g(x2));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L196b953;}
L196b87f:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196b89d;}
L196b887:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(esi+4);
ecx=ecx+M32(esi,20);
eax=eax+ecx;
M32(esp,24)=eax;
edi=eax;
goto L196bb6a;
L196b89d:;
eax=M32(esi,24);
M32(esp,68)=eax;
eax=eax+0x18u;
eax=eax+esi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196b854;}
L196b8b0:;
M64(esp,164)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,168);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,164);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,44);
edx=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(esp,68);
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^esi;
ecx=ecx+0x18u;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,44);
ecx=ecx+edi;
L196b91e:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(esp,24)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196b941;}
L196b92e:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L196b85c;}
L196b941:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196b854;}
L196b94c:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L196b91e;
L196b953:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196bab6;}
L196b95f:;
switch(eax){case 0:goto L196ba58;case 1:goto L196b9df;case 2:goto L196b966;case 3:goto L196ba78;case 4:goto L196ba47;case 5:goto L196bb6a;case 6:goto L196bb49;case 7:goto L196bb29;case 8:goto L196bb19;case 9:goto L196bb49;case 10:goto L196c549;case 11:goto L196c4cf;case 12:goto L196c46f;case 13:goto L196c566;case 14:goto L196c525;case 15:goto L196cd66;case 16:goto L196ccc8;case 17:goto L196cc79;case 18:goto L196cd76;case 19:goto L196cd3e;default:BADJMP(0x196b95f,eax);}
L196b966:;
M64(esp,172)=v_lo64(x2);
ecx=M32(esp,176);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,172);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,44);
edx=eax*0x5bd1e995u;
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,24)=eax;
ecx=eax;
eax=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(edi,0);
ecx=ecx+edi;
M32(esp,24)=ecx;
edi=ecx;
goto L196baf2;
L196b9df:;
edx=M32(esp,84);
eax=0;
{u32 a=M32(esp,36),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,88);
if((fa==fb)){edi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x127409fu;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,44);
eax=eax*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=edx;
eax=eax*0x466f45du;
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
goto L196bae6;
L196ba47:;
eax=M32(esp,44);
edx=(edi+12);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
goto L196badc;
L196ba58:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
edx=M32(esp,36);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&edx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L196baf6;
L196ba78:;
eax=edi;
esi=esi+0x18u;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=0x1u;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,44);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
goto L196baf2;
L196bab6:;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,44);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L196badc:;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
L196bae6:;
edi=edi&eax;
esi=esi+0x18u;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L196baf2:;
edx=M32(esp,36);
L196baf6:;
esi=M32(esp,92);

L196bb00:;
eax=M32(edi,28);
ecx=(edi+16);
eax=eax&0xfu;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196bb54;}
L196bb0d:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196bb49;}
L196bb12:;
switch(eax){case 0:goto L196bb6a;case 1:goto L196bb49;case 2:goto L196bb29;case 3:goto L196bb19;case 4:goto L196bb49;case 5:goto L196c549;case 6:goto L196c4cf;case 7:goto L196c46f;case 8:goto L196c566;case 9:goto L196c525;case 10:goto L196cd66;case 11:goto L196ccc8;case 12:goto L196cc79;case 13:goto L196cd76;case 14:goto L196cd3e;default:BADJMP(0x196bb12,eax);}
L196bb19:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L196bb6a;}
L196bb27:;
goto L196bb54;
L196bb29:;
edx=(esp+80);
CP(0x196bb32)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(esp,80);
x2=v_q(M64(esp,80));
esi=M32(esp,92);
eax=(u8)eax;
M32(esp,36)=edx;
goto L196bb50;
L196bb49:;
eax=0;
{u32 a=M32(ecx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L196bb50:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196bb6a;}
L196bb54:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196bb65;}
L196bb5e:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L196bb00;
L196bb65:;
edi=0x29b20e0u;
L196bb6a:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,44);
if((fa!=fb)){goto L196bd2c;}
L196bb78:;
edx=M32(esi,16);
eax=(esi+16);
M32(esp,52)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L196bd2c;}
L196bb8a:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,19));
M8(esp,15)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L196bd2c;}
L196bb9a:;
ecx=M32(esp,56);
esi=esi+0x28u;
esi=esi+edx;
M32(esp,68)=esi;
esi=M32(esp,52);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=0x1u;
M32(esp,72)=ecx;
edx=(ecx+12);
ecx=M32(esp,44);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+esi,22));
esi=M32(esp,68);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,28)=eax;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
esi=M32(esp,72);

L196bbf0:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196bc01;}
L196bbfc:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196bc14;}
L196bc01:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196bc0f;}
L196bc08:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L196bbf0;
L196bc0f:;
ecx=0x29b20e0u;
L196bc14:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196bd13;}
L196bc1e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196bd28;}
L196bc26:;
edi=M32(esp,36);
goto L196bcd8;
L196bc2f:;
edx=M32(esp,56);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196bc53;}
L196bc3a:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196bc4c;}
L196bc3f:;
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax+ecx*4,1496);
goto L196bc5c;
L196bc4c:;
eax=M32(esi,0);
eax=eax+0x8u;
goto L196bc58;
L196bc53:;
eax=M32(esi,0);
eax=eax+0x10u;
L196bc58:;
ecx=M32(eax,0);
ecx=ecx+eax;
L196bc5c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196bcc9;}
L196bc60:;
eax=M32(edx,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax^edx;
edx=M32(eax,1388);
eax=eax+0x56cu;
edx=edx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,68)=edx;
ecx=eax;
edx=edx+0xcu;
M32(esp,28)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=M32(edx,0);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
esi=M32(esp,68);

L196bca0:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196bcb1;}
L196bcac:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196bcbf;}
L196bcb1:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196bcc5;}
L196bcb8:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L196bca0;
L196bcbf:;
esi=M32(esp,32);
goto L196bcce;
L196bcc5:;
esi=M32(esp,32);
L196bcc9:;
ecx=0x29b20e0u;
L196bcce:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196d0e9;}
L196bcd8:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196cf26;}
L196bce2:;
eax=M32(esp,20);
esi=(esp+224);
x0=MV(ecx,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,32)=esi;
M32(esp,20)=eax;
MV(esp,224)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L196d0ce;}
L196bd0a:;
edx=M32(esp,92);
goto L196b7e0;
L196bd13:;
esi=M32(esp,44);
eax=M32(esp,52);
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,15));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(esi+eax,19)=(u8)ecx;
goto L196bd2c;
L196bd28:;
esi=M32(esp,44);
L196bd2c:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196cfac;}
L196bd36:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196ced3;}
L196bd46:;
ecx=M32(esp,92);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196cfb5;}
L196bd52:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196bd6d;}
L196bd57:;
x1=v_q(M64(esp,80));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L196cfd0;}
L196bd6b:;
goto L196bd96;
L196bd6d:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196bd87;}
L196bd72:;
ecx=(esp+80);
CP(0x196bd7b)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L196cfeb;}
L196bd83:;
ecx=M32(esp,92);
L196bd87:;
x1=v_q(M64(esp,80));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196c44c;}
L196bd96:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L196c44c;}
L196bdb0:;
x0=(V){0,0,0,0};
M32(esp,344)=0x0u;
edx=(esp+240);
MV(esp,240)=x0;
ecx=esi;
MV(esp,256)=x0;
MV(esp,272)=x0;
MV(esp,288)=x0;
MV(esp,304)=x0;
MV(esp,320)=x0;
M64(esp,336)=v_lo64(x0);
CP(0x196be05)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+240);
eax=(esp+36);
M32(esp,36)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x196be1e)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,92),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196be40;}
L196be2a:;
x1=v_q(M64(esp,80));
ecx=(esp+240);
g_x1=x1;CP(0x196be3c)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+36),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L196be40:;
edx=(esp+36);
ecx=(esp+240);
CP(0x196be50)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,36);
edi=edi-eax;
eax=(esp+80);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
CP(0x196be63)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(esp,40);
edx=eax;
esp=esp+0x4u;
M32(esp,32)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L196be95;}
L196be74:;
edi=edi-edx;
ecx=esi;
edx=edx+eax;
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
M32(esp,40)=edx;
CP(0x196be88)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(esp,32)=ecx;
M32(esp,36)=ecx;
L196be95:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L196d04f;}
L196bea1:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L196d04f;}
L196bead:;
eax=M8(esi,6);
ecx=M32(esi,24);
edx=M32(esi,8);
M32(esp,72)=eax;
eax=(esi+24);
ecx=ecx+eax;
M32(esp,64)=edx;
M32(esp,100)=ecx;
ecx=M32(esp,32);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L196c084;}
L196bed4:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,15)=(u8)eax;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196d046;}
L196bee6:;
eax=edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(esp,24)=eax;
eax=M32(edx,0);
eax=eax+edx;
M32(esp,40)=ecx;
M32(esp,60)=eax;
eax=M32(esp,56);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,52)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196bf24;}
L196bf17:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,28)=eax;
goto L196bf2c;
L196bf24:;
M32(esp,28)=0xffffffffu;
L196bf2c:;
eax=M32(esp,24);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196bf45;}
L196bf38:;
eax=M32(esp,24);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L196bf48;
L196bf45:;
eax=eax|0xffffffffu;
L196bf48:;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,20)=eax;
if(((i32)fa>=(i32)fb)){goto L196bf9e;}
L196bf53:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L196bf8a;}
L196bf5b:;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196bf68)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,56);
edx=eax;
esp=esp+0x10u;
M32(esp,28)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196c023;}
L196bf7d:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196c023;}
L196bf85:;
goto L196d021;
L196bf8a:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196bf93)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,28)=edx;
goto L196bfb1;
L196bf9e:;
edx=M32(esp,28);
ecx=M32(esp,16);
CP(0x196bfab)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,28)=eax;
L196bfb1:;
ecx=M32(esp,40);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196bfc1;}
L196bfb9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196d021;}
L196bfc1:;
eax=M32(esp,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196bfef;}
L196bfc9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196bfef;}
L196bfcd:;
{u32 a=M32(esp,24),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,32);
if((ca<cb)){eax=M32(esp,64);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x196bfe8)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,36);
esp=esp+0xcu;
L196bfef:;
edx=M32(esp,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196c009;}
L196bff7:;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x196c004)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L196c01f;
L196c009:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,60);
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x196c01c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L196c01f:;
ecx=M32(esp,40);
L196c023:;
edx=M32(esp,52);
eax=ecx;
eax=eax-M32(esp,24);
ecx=ecx-M32(esp,24);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,15);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,28);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(esp,32);
edx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L196c07e;}
L196c059:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L196c070:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L196c070;}
L196c07e:;
M32(esi,8)=ecx;
eax=(esi+24);
L196c084:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196c098;}
L196c088:;
ecx=0x29b20c0u;
ecx=ecx-eax;
M32(eax,0)=ecx;
ecx=0;
goto L196c173;
L196c098:;
ecx=(edi-0x1u);
CP(0x196c0a0)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,52)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L196d006;}
L196c0ae:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M8(esp,15)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196d046;}
L196c0c9:;
eax=M32(esp,56);
ecx=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,20)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,68)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196c100;}
L196c0e8:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196c100;}
L196c0f3:;
ecx=M32(esp,16);
edx=eax;
CP(0x196c0fe)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L196c110;
L196c100:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196c10d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L196c110:;
ecx=M32(esp,20);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196c124;}
L196c11c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196d021;}
L196c124:;
edx=M32(esp,68);
eax=M8(esp,15);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(esp,28);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L196c16f;}
L196c146:;
edx=0;
esi=edi;

L196c150:;
eax=(edx+ecx);
eax=eax+M32(ecx,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L196c150;}
L196c16b:;
esi=M32(esp,44);
L196c16f:;
ecx=M32(esp,52);
L196c173:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(esi,12)=edi;
M8(esi,5)=(u8)eax;
eax=M32(esp,32);
{u32 a=eax,b=M32(esp,64);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L196c2ea;}
L196c190:;
M32(esi,8)=eax;
edx=(esi+20);
edi=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,40)=eax;
M32(esp,28)=eax;
L196c1a3:;
ecx=M32(edx,0);
eax=eax+edx;
M32(esp,68)=ecx;
{u32 a=M32(eax+ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196c1fc;}
L196c1b2:;
ecx=M32(esp,16);
eax=(edi+1);
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(esp+208);
M32(esp,220)=0x3u;
esp-=4;M32(esp,0)=eax;
M64(esp,212)=v_lo64(x0);
SG(edi);CP(0x196c1e4)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(esp,32);
esp=esp+0x4u;
edx=M32(esp,68);
ecx=ecx+esi;
x0=MV(ecx+edx,20);
edx=(esi+20);
MV(eax,0)=x0;
L196c1fc:;
eax=M32(esp,28);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(esp,64);
eax=eax+0x10u;
M32(esp,28)=eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L196c1a3;}
L196c210:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
edi=M32(esp,32);
M8(esp,15)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196d03d;}
L196c226:;
eax=M32(edx,0);
eax=eax+edx;
M32(esp,60)=eax;
eax=ecx;
ecx=M32(esp,40);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,32)=eax;
eax=M32(esp,56);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,24)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196c25e;}
L196c251:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,28)=eax;
goto L196c266;
L196c25e:;
M32(esp,28)=0xffffffffu;
L196c266:;
eax=M32(esp,32);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196c27f;}
L196c272:;
eax=M32(esp,32);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L196c282;
L196c27f:;
eax=eax|0xffffffffu;
L196c282:;
{u32 a=M32(esp,28),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,20)=eax;
if(((i32)fa>=(i32)fb)){goto L196c3c0;}
L196c291:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L196c3ac;}
L196c29d:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
edi=M32(esp,68);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196c2ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,56);
esp=esp+0x10u;
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196c2c2;}
L196c2ba:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196d02f;}
L196c2c2:;
edi=M32(esp,24);
L196c2c6:;
eax=ecx;
ecx=ecx-M32(esp,32);
eax=eax-M32(esp,32);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,15);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
ecx=M32(esp,28);
ecx=ecx-eax;
M32(eax,0)=ecx;
L196c2ea:;
ecx=M32(esp,72);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,68)=edx;
ecx=(edx-0x1u);
M32(esp,20)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196c373;}
L196c304:;
edi=M32(esp,100);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L196c312:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196c363;}
L196c318:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(esp,192)=eax;
eax=M32(edi,8);
M32(esp,200)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(esp,196)=ecx;
ecx=M32(esp,16);
M32(esp,204)=eax;
eax=(esp+192);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x196c355)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(esp,24);
esp=esp+0x4u;
MV(eax,0)=x0;
L196c363:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(esp,20)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L196c312;}
L196c36f:;
edx=M32(esp,68);
L196c373:;
ecx=M32(esp,100);
L196c377:;
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196c395;}
L196c37f:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(esp,24);
CP(0x196c392)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L196c395:;
ecx=M32(esp,16);
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x196c3a5)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L196ced0;
L196c3ac:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196c3b5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,28)=edx;
goto L196c3d3;
L196c3c0:;
edx=M32(esp,28);
ecx=M32(esp,16);
CP(0x196c3cd)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,28)=eax;
L196c3d3:;
eax=M32(esp,40);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196c3e3;}
L196c3db:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196d02f;}
L196c3e3:;
ecx=M32(esp,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196c40e;}
L196c3eb:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196c40e;}
L196c3ef:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(esp,64);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(esp,64);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x196c405)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,44);
esp=esp+0xcu;
goto L196c412;
L196c40e:;
edi=M32(esp,60);
L196c412:;
edx=M32(esp,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196c430;}
L196c41a:;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=edi;
CP(0x196c424)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,44);
esp=esp+0x4u;
goto L196c2c2;
L196c430:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esp,36);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x196c440)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,56);
esp=esp+0x10u;
goto L196c2c6;
L196c44c:;
eax=M32(esp,84);
edx=(ecx-0x1u);
ecx=M32(esp,80);
M32(esp,76)=eax;
M32(esp,32)=ecx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196c5a0;}
L196c468:;
switch(edx){case 0:goto L196c549;case 1:goto L196c4cf;case 2:goto L196c46f;case 3:goto L196c566;case 4:goto L196c525;case 5:goto L196cd66;case 6:goto L196ccc8;case 7:goto L196cc79;case 8:goto L196cd76;case 9:goto L196cd3e;default:BADJMP(0x196c468,edx);}
L196c46f:;
M64(esp,120)=v_lo64(x1);
ecx=M32(esp,124);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,120);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edi=eax*0x5bd1e995u;
L196c4b3:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L196c5d8;
L196c4cf:;
edx=0;
esi=ecx;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=edx;}
edx=eax;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,88);
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(esp,44);
edi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
edi=edi^eax;
goto L196c4b3;
L196c525:;
eax=M32(ecx,12);
edx=(ecx+12);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L196c5d8;
L196c549:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=(esi+24);
eax=M32(esp,32);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
goto L196c5dc;
L196c566:;
eax=ecx;
edx=(esi+24);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(edx,0);
edi=edi+edx;
goto L196c5d8;
L196c5a0:;
eax=ecx;
edx=(esi+24);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
L196c5d8:;
eax=M32(esp,32);
L196c5dc:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196c5ee;}
L196c5e2:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196ce8f;}
L196c5ee:;
ecx=esi;
CP(0x196c5f5)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196cc50;}
L196c601:;
x0=(V){0,0,0,0};
M32(esp,456)=eax;
edx=(esp+352);
MV(esp,352)=x0;
ecx=esi;
MV(esp,368)=x0;
MV(esp,384)=x0;
MV(esp,400)=x0;
MV(esp,416)=x0;
MV(esp,432)=x0;
M64(esp,448)=v_lo64(x0);
CP(0x196c652)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+352);
eax=(esp+24);
M32(esp,24)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x196c66b)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,92),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196c68d;}
L196c677:;
x1=v_q(M64(esp,80));
ecx=(esp+352);
g_x1=x1;CP(0x196c689)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+24),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L196c68d:;
edx=(esp+24);
ecx=(esp+352);
CP(0x196c69d)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,24);
edi=edi-eax;
eax=(esp+80);
{u32 a=edi;u32 r=a+1;edi=r;}
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(esp,56)=edi;
CP(0x196c6b4)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(esp,28);
edx=eax;
esp=esp+0x4u;
M32(esp,60)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L196c6ea;}
L196c6c5:;
edi=edi-edx;
ecx=esi;
edx=edx+eax;
M32(esp,52)=edi;
eax=(esp+80);
M32(esp,24)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x196c6dd)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(esp,60)=ecx;
M32(esp,24)=ecx;
L196c6ea:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L196d0b3;}
L196c6f6:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L196d0b3;}
L196c702:;
edx=M8(esi,6);
edi=(esi+24);
eax=M32(esi,8);
M32(esp,76)=edx;
edx=M32(edi,0);
edx=edx+edi;
M32(esp,28)=eax;
M32(esp,68)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L196c8c5;}
L196c724:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,15)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196d0aa;}
L196c736:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(esp,40)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,64)=eax;
eax=M32(esp,56);
M32(esp,32)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,72)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196c772;}
L196c765:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,20)=eax;
goto L196c77a;
L196c772:;
M32(esp,20)=0xffffffffu;
L196c77a:;
eax=M32(esp,40);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196c793;}
L196c786:;
eax=M32(esp,40);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L196c796;
L196c793:;
eax=eax|0xffffffffu;
L196c796:;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,100)=eax;
if(((i32)fa>=(i32)fb)){goto L196c7ec;}
L196c7a1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L196c7d8;}
L196c7a9:;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196c7b6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,48);
edx=eax;
esp=esp+0x10u;
M32(esp,20)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196c871;}
L196c7cb:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196c871;}
L196c7d3:;
goto L196d085;
L196c7d8:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196c7e1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,20)=edx;
goto L196c7ff;
L196c7ec:;
edx=M32(esp,20);
ecx=M32(esp,16);
CP(0x196c7f9)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,20)=eax;
L196c7ff:;
ecx=M32(esp,32);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196c80f;}
L196c807:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196d085;}
L196c80f:;
eax=M32(esp,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196c83d;}
L196c817:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196c83d;}
L196c81b:;
{u32 a=M32(esp,40),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,60);
if((ca<cb)){eax=M32(esp,28);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x196c836)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,52);
esp=esp+0xcu;
L196c83d:;
edx=M32(esp,100);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196c857;}
L196c845:;
{u32 t=M32(esp,64);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,20);
CP(0x196c852)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L196c86d;
L196c857:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,80);
{u32 t=M32(esp,72);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x196c86a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L196c86d:;
ecx=M32(esp,32);
L196c871:;
edx=M32(esp,72);
eax=ecx;
eax=eax-M32(esp,40);
ecx=ecx-M32(esp,40);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,15);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,20);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(esp,60);
edx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L196c8c2;}
L196c8a7:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);
L196c8b4:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L196c8b4;}
L196c8c2:;
M32(esi,8)=ecx;
L196c8c5:;
edx=M32(esp,52);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196c8dd;}
L196c8cd:;
eax=0x29b20c0u;
eax=eax-edi;
ecx=0;
M32(edi,0)=eax;
goto L196c9b6;
L196c8dd:;
ecx=(edx-0x1u);
CP(0x196c8e5)g_esp=esp;eax=f_19ea840(ecx,0);esp+=4;
ecx=(eax+1);
M32(esp,20)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L196d06a;}
L196c8f5:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,52)=eax;
M8(esp,15)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196d0aa;}
L196c911:;
ecx=eax;
eax=M32(esp,56);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,72)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,64)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196c948;}
L196c930:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196c948;}
L196c93b:;
ecx=M32(esp,16);
edx=eax;
CP(0x196c946)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L196c958;
L196c948:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196c955)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L196c958:;
ecx=M32(esp,72);
M32(esp,100)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196c96c;}
L196c964:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196d085;}
L196c96c:;
edx=M32(esp,64);
eax=M8(esp,15);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,100);
edx=M32(esp,52);
eax=eax-edi;
M32(edi,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L196c9b2;}
L196c98f:;
ecx=0;
esi=edx;
L196c993:;
eax=(edi+ecx);
eax=eax+M32(edi,0);
ecx=(ecx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L196c993;}
L196c9ae:;
esi=M32(esp,44);
L196c9b2:;
ecx=M32(esp,20);
L196c9b6:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(esi,12)=edx;
M8(esi,5)=(u8)eax;
eax=M32(esp,60);
{u32 a=eax,b=M32(esp,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L196cb2d;}
L196c9d3:;
M32(esi,8)=eax;
edx=(esi+20);
edi=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,40)=eax;
M32(esp,20)=eax;
L196c9e6:;
ecx=M32(edx,0);
eax=eax+edx;
M32(esp,72)=ecx;
{u32 a=M32(eax+ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196ca3f;}
L196c9f5:;
ecx=M32(esp,16);
eax=(edi+1);
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(esp+128);
M32(esp,140)=0x3u;
esp-=4;M32(esp,0)=eax;
M64(esp,132)=v_lo64(x0);
SG(edi);CP(0x196ca27)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(esp,24);
esp=esp+0x4u;
edx=M32(esp,72);
ecx=ecx+esi;
x0=MV(ecx+edx,20);
edx=(esi+20);
MV(eax,0)=x0;
L196ca3f:;
eax=M32(esp,20);
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=M32(esp,28);
eax=eax+0x10u;
M32(esp,20)=eax;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L196c9e6;}
L196ca53:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
edi=M32(esp,60);
M8(esp,15)=(u8)eax;
{u32 a=edi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196d0a1;}
L196ca69:;
eax=M32(edx,0);
eax=eax+edx;
M32(esp,52)=eax;
eax=ecx;
ecx=M32(esp,40);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,32)=eax;
eax=M32(esp,56);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,64)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196caa1;}
L196ca94:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,20)=eax;
goto L196caa9;
L196caa1:;
M32(esp,20)=0xffffffffu;
L196caa9:;
eax=M32(esp,32);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196cac2;}
L196cab5:;
eax=M32(esp,32);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L196cac5;
L196cac2:;
eax=eax|0xffffffffu;
L196cac5:;
{u32 a=M32(esp,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,72)=eax;
if(((i32)fa>=(i32)fb)){goto L196cbc4;}
L196cad4:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L196cbb0;}
L196cae0:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
edi=M32(esp,60);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196caee)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,56);
esp=esp+0x10u;
M32(esp,20)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196cb05;}
L196cafd:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196d093;}
L196cb05:;
edi=M32(esp,64);
L196cb09:;
eax=ecx;
ecx=ecx-M32(esp,32);
eax=eax-M32(esp,32);
{u32 t=(edi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,15);
{u32 t=(edi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
ecx=M32(esp,20);
ecx=ecx-eax;
M32(eax,0)=ecx;
L196cb2d:;
ecx=M32(esp,76);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,76)=edx;
ecx=(edx-0x1u);
M32(esp,72)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196cba7;}
L196cb47:;
edi=M32(esp,68);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L196cb55:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196cb97;}
L196cb5b:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(esp,104)=eax;
eax=M32(edi,8);
M32(esp,112)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(esp,108)=ecx;
ecx=M32(esp,16);
M32(esp,116)=eax;
eax=(esp+104);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x196cb89)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(esp,76);
esp=esp+0x4u;
MV(eax,0)=x0;
L196cb97:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(esp,72)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L196cb55;}
L196cba3:;
edx=M32(esp,76);
L196cba7:;
ecx=M32(esp,68);
goto L196c377;
L196cbb0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196cbb9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,20)=edx;
goto L196cbd7;
L196cbc4:;
edx=M32(esp,20);
ecx=M32(esp,16);
CP(0x196cbd1)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,20)=eax;
L196cbd7:;
eax=M32(esp,40);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196cbe7;}
L196cbdf:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196d093;}
L196cbe7:;
ecx=M32(esp,32);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196cc12;}
L196cbef:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196cc12;}
L196cbf3:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=M32(esp,28);}
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esp-=4;M32(esp,0)=edi;
edi=M32(esp,56);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x196cc09)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(esp,44);
esp=esp+0xcu;
goto L196cc16;
L196cc12:;
edi=M32(esp,52);
L196cc16:;
edx=M32(esp,72);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196cc34;}
L196cc1e:;
ecx=M32(esp,16);
esp-=4;M32(esp,0)=edi;
CP(0x196cc28)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(esp,44);
esp=esp+0x4u;
goto L196cb05;
L196cc34:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esp,76);
{u32 t=M32(edi,16);esp-=4;M32(esp,0)=t;}
eax=M32(edi,12);
{u32 t=eax;CP(0x196cc44)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,56);
esp=esp+0x10u;
goto L196cb09;
L196cc50:;
eax=M32(edi,28);
ecx=M32(edi,20);
eax=eax&0xfu;
edx=M32(edi,16);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,68)=ecx;
M32(esp,104)=edx;
M32(esp,108)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196cd76;}
L196cc72:;
switch(eax){case 0:goto L196cd66;case 1:goto L196ccc8;case 2:goto L196cc79;case 3:goto L196cd76;case 4:goto L196cd3e;default:BADJMP(0x196cc72,eax);}
L196cc79:;
x0=v_q(M64(esp,104));
M64(esp,120)=v_lo64(x0);
ecx=M32(esp,124);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,120);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
goto L196cd97;
L196ccc8:;
eax=ecx;
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196ccd6;}
L196ccd2:;
edx=0;
goto L196ccea;
L196ccd6:;
M32(esp,124)=0x0u;
M32(esp,68)=ecx;
M32(esp,124)=0x0u;
L196ccea:;
ecx=0;
M32(esp,76)=0x0u;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,24);
if((fa!=fb)){ecx=M32(esp,68);}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=M32(esp,76);}
M32(esp,76)=eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x466f45du;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0x127409fu;
edx=edx^eax;
eax=M32(esp,76);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,76);
eax=eax*0x4f9ffb7u;
goto L196cd95;
L196cd3e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=edx+0xcu;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,76)=eax;
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,76);
edx=edx&eax;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
goto L196cdae;
L196cd66:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(edi,16);
goto L196cda4;
L196cd76:;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edx=eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L196cd95:;
edx=edx^eax;
L196cd97:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
L196cda4:;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
L196cdae:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196ce3f;}
L196cdb6:;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196cde0;}
L196cdc7:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196cdc7;}
L196cde0:;
eax=M32(esp,28);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(edi,0);
edx=M32(esp,28);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196ce2e;}
L196ce14:;
eax=edi;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(edi+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L196ce2e:;
M32(edi,12)=0x0u;
ecx=M32(esp,84);
eax=M32(esp,80);
goto L196ce93;
L196ce3f:;
ecx=M32(edi,28);
edx=M32(esp,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196ce6c;}
L196ce4d:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+edi;
eax=eax+edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L196ce6c:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
edi=edx;
ecx=M32(esp,84);
eax=M32(esp,80);
goto L196ce93;
L196ce8f:;
ecx=M32(esp,76);
L196ce93:;
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(esp,88);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(esp,92);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(esp,92),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L196ced3;}
L196ceb4:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L196ced3;}
L196ceba:;
eax=M32(esp,80);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L196ced3;}
L196cec4:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x196ced0)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L196ced0:;
esp=esp+0x4u;
L196ced3:;
eax=(esi+24);
ecx=edi;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(esp,16);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(esp,48);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L196cf43;}
L196cef6:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L196cf43;}
L196cefc:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L196cf43;}
L196cf04:;
ecx=M32(esp,16);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x196cf10)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,20);
esp=esp+0x4u;
eax=0x1u;
{u32 t=(ecx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L196cf26:;
eax=M32(esp,48);
edx=(esp+80);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,36);
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(esp,24);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x196cf40)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L196cf43:;
ecx=M32(esp,16);
eax=0x1u;
{u32 t=(ecx+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L196cf56:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L196cf5e:;
ecx=M32(esp,16);
SG(ebx);SG(edi);CP(0x196cf67)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x196cf67);
L196cf67:;
ecx=M32(esp,16);
edx=0x4u;
CP(0x196cf75)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x196cf75);
L196cf75:;
M32(esp,48)=0x3b01a90u;
eax=M32(esp,48);
eax=eax-0x20ab00u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x196cf90)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x196cf90);
L196cf90:;
ecx=M32(esp,16);
edx=0x4u;
CP(0x196cf9e)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x196cf9e);
L196cf9e:;
ecx=M32(esp,16);
edx=0x4u;
CP(0x196cfac)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x196cfac);
L196cfac:;
ecx=M32(esp,16);
SG(ebx);SG(edi);CP(0x196cfb5)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x196cfb5);
L196cfb5:;
M32(esp,48)=0x4404d0au;
eax=M32(esp,48);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x196cfd0)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x196cfd0);
L196cfd0:;
M32(esp,48)=0x440cf76u;
eax=M32(esp,48);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x196cfeb)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x196cfeb);
L196cfeb:;
M32(esp,48)=0x4415236u;
eax=M32(esp,48);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x196d006)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x196d006);
L196d006:;
M32(esp,48)=0x3e73abcu;
eax=M32(esp,48);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x196d021)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x196d021);
L196d021:;
ecx=M32(esp,16);
edx=0x4u;
CP(0x196d02f)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x196d02f);
L196d02f:;
ecx=M32(esp,16);
edx=0x4u;
CP(0x196d03d)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x196d03d);
L196d03d:;
ecx=M32(esp,16);
SG(ebx);SG(edi);CP(0x196d046)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x196d046);
L196d046:;
ecx=M32(esp,16);
SG(ebx);SG(edi);CP(0x196d04f)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x196d04f);
L196d04f:;
M32(esp,48)=0x3f0297eu;
eax=M32(esp,48);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x196d06a)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x196d06a);
L196d06a:;
M32(esp,48)=0x3e73abcu;
eax=M32(esp,48);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x196d085)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x196d085);
L196d085:;
ecx=M32(esp,16);
edx=0x4u;
CP(0x196d093)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x196d093);
L196d093:;
ecx=M32(esp,16);
edx=0x4u;
CP(0x196d0a1)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x196d0a1);
L196d0a1:;
ecx=M32(esp,16);
SG(ebx);SG(edi);CP(0x196d0aa)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x196d0aa);
L196d0aa:;
ecx=M32(esp,16);
SG(ebx);SG(edi);CP(0x196d0b3)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x196d0b3);
L196d0b3:;
M32(esp,76)=0x3f0297eu;
eax=M32(esp,76);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x196d0ce)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x196d0ce);
L196d0ce:;
M32(esp,76)=0x3bbd82cu;
eax=M32(esp,76);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,20);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x196d0e9)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x196d0e9);
L196d0e9:;
ecx=M32(esp,16);
eax=(esp+80);
esp-=4;M32(esp,0)=eax;
edx=esi;
CP(0x196d0f9)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x196d0f9);
L196d0f9:;
ecx=M32(esp,16);
SG(ebx);SG(edi);CP(0x196d102)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x196d102);
L196d102:;
ecx=M32(esp,16);
eax=(esp+104);
esp-=4;M32(esp,0)=eax;
edx=edi;
CP(0x196d112)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x196d112);
}
u32 f_196d190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L196d190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
CP(0x196d19e)g_esp=esp;eax=f_1967dd0(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196d1a7;}
L196d1a2:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L196d1a7:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x4u,0)=0x3b29370u;
eax=M32(ebp-0x4u,0);
eax=eax-0x23385cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x196d1c0)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x196d1c0);
}
u32 f_196d1d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L196d1d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
ebx=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L196d1f2;}
L196d1de:;
eax=M32(ebx,28);
esi=edi;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax+0xfffffff0u;
eax=eax+esi;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196d210;}
L196d1f0:;
goto L196d209;
L196d1f2:;
{u32 a=edi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L196d204;}
L196d1fa:;
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebx,12);
goto L196d209;
L196d204:;
CP(0x196d209)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L196d209:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196d215;}
L196d210:;
eax=eax|0xffffffffu;
goto L196d218;
L196d215:;
eax=M32(eax,12);
L196d218:;
ecx=M32(ebp,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196d224;}
L196d21f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L196d224:;
esp-=4;M32(esp,0)=ecx;
edx=edi;
ecx=ebx;
CP(0x196d22e)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x196d22e);
}
u32 f_196d230(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L196d230:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
ebx=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L196d253;}
L196d23f:;
eax=M32(ebx,28);
esi=edi;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax+0xfffffff0u;
eax=eax+esi;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196d27e;}
L196d251:;
goto L196d26a;
L196d253:;
{u32 a=edi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L196d265;}
L196d25b:;
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebx,12);
goto L196d26a;
L196d265:;
CP(0x196d26a)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L196d26a:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196d27e;}
L196d271:;
{u32 a=M32(eax,12),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196d27e;}
L196d277:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L196d27e:;
M32(ebp-0x4u,0)=0x3b5a38cu;
eax=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=edi;
eax=eax-0x264864u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0x196d295)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x196d295);
}
u32 f_196d2a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L196d2a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L196d2cb;}
L196d2b1:;
eax=M32(edi,28);
esi=ebx;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax+0xfffffff0u;
eax=eax+esi;
edx=0x29b20e0u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
goto L196d2e2;
L196d2cb:;
{u32 a=ebx,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L196d2db;}
L196d2d3:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(edi,12);
goto L196d2e2;
L196d2db:;
CP(0x196d2e0)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
L196d2e2:;
{u32 a=M32(edx,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196d373;}
L196d2ec:;
{u8 a=M8(edi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L196d307;}
L196d2f2:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
{u32 t=(edi+1),b=0xfbu;M8(t,0)=(u8)(M8(t,0)&b);}
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L196d307:;
ecx=edi;
CP(0x196d30e)g_esp=esp;eax=f_19e7550(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196d321;}
L196d312:;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196d393;}
L196d319:;
M32(eax,0)=0x0u;
goto L196d393;
L196d321:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L196d33a;}
L196d331:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x196d33a)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L196d33a:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L196d358;}
L196d33e:;
eax=M32(edi,28);
ecx=ebx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax+0xfffffff0u;
eax=eax+ecx;
edx=0x29b20e0u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edx=eax;}
goto L196d373;
L196d358:;
edx=ebx;
{u32 a=ebx,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L196d36a;}
L196d362:;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(edi,12);
goto L196d373;
L196d36a:;
ecx=edi;
CP(0x196d371)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=eax;
L196d373:;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196d385;}
L196d37a:;
ecx=M32(edx,0);
ecx=ecx+0x10u;
eax=M32(ecx,0);
eax=eax+ecx;
M32(esi,0)=eax;
L196d385:;
eax=M32(edx,0);
{u32 b=0x14u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L196d393;}
L196d38c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L196d393:;
esp-=4;M32(esp,0)=0x5u;
edx=ebx;
ecx=edi;
CP(0x196d39e)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x196d39e);
}
u32 f_196d3a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L196d3a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
ebx=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L196d3e7;}
L196d3af:;
eax=M32(ebx,28);
esi=edi;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax+0xfffffff0u;
eax=eax+esi;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L196d3fe;}
L196d3c1:;
esi=M32(ebp,12);
edx=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196d424;}
L196d3cb:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196d420;}
L196d3cf:;
ecx=edx;
edi=(ecx+1);
L196d3d4:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L196d3d4;}
L196d3db:;
ecx=ecx-edi;
eax=edx;
M32(esi,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L196d3e7:;
{u32 a=edi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L196d3f9;}
L196d3ef:;
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebx,12);
goto L196d3fe;
L196d3f9:;
CP(0x196d3fe)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L196d3fe:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196d3c1;}
L196d405:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L196d3c1;}
L196d40b:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=edi;
ecx=ebx;
CP(0x196d417)g_esp=esp;eax=f_196d2a0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L196d420:;
ecx=0;
M32(esi,0)=ecx;
L196d424:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_196d430(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L196d430:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
ebx=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L196d45e;}
L196d444:;
eax=M32(ebx,28);
esi=edi;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax+0xfffffff0u;
eax=eax+esi;
ecx=0x29b20e0u;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=eax;}
goto L196d477;
L196d45e:;
{u32 a=edi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L196d470;}
L196d466:;
ecx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebx,12);
goto L196d477;
L196d470:;
CP(0x196d475)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L196d477:;
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196d48c;}
L196d47d:;
edx=(esp+16);
SG(ebx);CP(0x196d486)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196d497;}
L196d48c:;
x0=v_q(M64(ecx,0));
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x0=x0;g_x4=x4;g_x7=x7;return eax;
L196d497:;
esp-=4;M32(esp,0)=0x3u;
edx=edi;
ecx=ebx;
CP(0x196d4a2)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x196d4a2);
}
u32 f_196d4b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L196d4b0:;
eax=M32(ecx,28);
eax=eax+0x20u;
{u32 a=eax,b=M32(ecx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196d4e2;}
L196d4bb:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196d4e2;}
L196d4c2:;
{u32 a=M32(eax,12),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196d4e2;}
L196d4c8:;
ecx=M32(eax,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196d4df;}
L196d4cf:;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196d4d9;}
L196d4d4:;
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196d4df;}
L196d4d9:;
eax=0x1u;
esp+=4;SG(edx);return eax;
L196d4df:;
eax=0;
esp+=4;SG(edx);return eax;
L196d4e2:;
esp-=4;M32(esp,0)=0x1u;
edx=0x3u;
CP(0x196d4ee)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x196d4ee);
}
u32 f_196d4f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L196d4f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x4u);
esi=edx;
esp-=4;M32(esp,0)=eax;
edi=ecx;
SG(ebx);CP(0x196d505)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196d514;}
L196d50e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L196d514:;
esp-=4;M32(esp,0)=0x3u;
edx=esi;
ecx=edi;
CP(0x196d51f)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x196d51f);
}
u32 f_196d520(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L196d520:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
ebx=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L196d54d;}
L196d531:;
eax=M32(ebx,28);
esi=edi;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax+0xfffffff0u;
eax=eax+esi;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L196d564;}
L196d543:;
eax=M32(ebp,8);
L196d546:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L196d54d:;
{u32 a=edi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L196d55f;}
L196d555:;
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebx,12);
goto L196d564;
L196d55f:;
CP(0x196d564)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L196d564:;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196d543;}
L196d56b:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L196d543;}
L196d571:;
eax=(ebp-0x4u);
edx=edi;
esp-=4;M32(esp,0)=eax;
ecx=ebx;
SG(ebx);CP(0x196d57e)g_esp=esp;eax=f_1968990(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(ebp-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196d546;}
L196d587:;
esp-=4;M32(esp,0)=0x3u;
edx=edi;
ecx=ebx;
CP(0x196d592)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x196d592);
}
u32 f_196d5a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L196d5a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=edx;
ebx=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L196d5cc;}
L196d5b0:;
eax=M32(ebx,28);
ecx=0x29b20e0u;
esp-=4;M32(esp,0)=esi;
esi=edi;
eax=eax+0xfffffff0u;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=eax+esi;
{u32 a=eax,b=M32(ebx,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(esp,0);esp+=4;
if((ca<cb)){ecx=eax;}
goto L196d5e5;
L196d5cc:;
{u32 a=edi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L196d5de;}
L196d5d4:;
ecx=edi;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebx,12);
goto L196d5e5;
L196d5de:;
CP(0x196d5e3)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
L196d5e5:;
{u32 a=M32(ecx,12),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196d5f9;}
L196d5eb:;
edx=(ebp-0x20u);
SG(ebx);CP(0x196d5f3)g_esp=esp;eax=f_19e7470(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196d611;}
L196d5f9:;
x0=v_q(M64(ecx,0));
M64(ebp-0x8u,0)=v_lo64(x0);
fp_push(MD(ebp-0x8u,0));
M64(ebp-0x10u,0)=(u64)fp_round(ST(0));fp_pop();
eax=M32(ebp-0x10u,0);
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L196d611:;
esp-=4;M32(esp,0)=0x3u;
edx=edi;
ecx=ebx;
CP(0x196d61c)g_esp=esp;eax=f_1969700(ecx,edx);esp=RG(esp);
TRAP(0x196d61c);
}
u32 f_196d620(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L196d620:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=edx;
M32(ebp-0x10u,0)=edi;
ecx=(ecx&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)ecx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L196d64f;}
L196d638:;
edx=M32(edi,20);
eax=(edi+20);
edx=edx^eax;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0xfbu);
M8(edi,1)=(u8)ecx;
eax=M32(edx,28);
M32(edi,56)=eax;
M32(edx,28)=edi;
L196d64f:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L196d66b;}
L196d653:;
eax=M32(edi,28);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+0xfffffff0u;
eax=eax+esi;
esi=0x29b20e0u;
{u32 a=eax,b=M32(edi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){esi=eax;}
goto L196d686;
L196d66b:;
{u32 a=esi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L196d67b;}
L196d673:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+M32(edi,12);
goto L196d686;
L196d67b:;
edx=esi;
ecx=edi;
CP(0x196d684)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=eax;
L196d686:;
edx=M32(esi,12);
eax=edx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196d6ad;}
L196d690:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196d6a6;}
L196d695:;
eax=M32(edi,20);
ecx=(edi+20);
eax=eax^ecx;
ecx=M32(eax+edx*4,1496);
goto L196d6b6;
L196d6a6:;
eax=M32(esi,0);
eax=eax+0x8u;
goto L196d6b2;
L196d6ad:;
eax=M32(esi,0);
eax=eax+0x10u;
L196d6b2:;
ecx=M32(eax,0);
ecx=ecx+eax;
L196d6b6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196dc41;}
L196d6be:;
eax=M32(edi,12);
ebx=M32(ebp,8);
M32(eax,0)=ecx;
M32(eax,12)=0x6u;
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(edi,12);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196d6e0;}
L196d6d8:;
M32(eax,12)=ebx;
goto L196da9e;
L196d6e0:;
esi=ebx;
ecx=(esi+1);
L196d6e5:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 a=esi;u32 r=a+1;esi=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L196d6e5;}
L196d6ec:;
esi=esi-ecx;
edx=(edi+20);
ecx=M32(edx,0);
ecx=ecx^edx;
M32(ebp-0x14u,0)=esi;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L196d70c;}
L196d700:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=edi;
CP(0x196d709)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(edi+20);
L196d70c:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L196d725;}
L196d713:;
ecx=M32(edx,0);
ecx=ecx^edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(edi,1)=(u8)eax;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L196d725:;
eax=M32(edi,12);
edx=esi;
M32(ebp-0x24u,0)=eax;
eax=ebx;
M32(ebp-0xcu,0)=edx;
ebx=esi;
M32(ebp-0x18u,0)=eax;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L196d79e;}
L196d73c:;
ecx=(esi-0x14u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
eax=M32(ebp-0x18u,0);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(ebp-0x1cu,0)=edx;
edx=0;
edi=0;
L196d753:;
ebx=ebx+M32(eax,8);
esi=esi-0xcu;
x0=v_q(M64(eax,0));
ecx=ebx;
M64(ebp-0x34u,0)=v_lo64(x0);
edx=edx+M32(ebp-0x34u,0);
edi=edi+M32(ebp-0x30u,0);
edx=edx^ebx;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx-ecx;
ecx=edx;
edi=edi^edx;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edi=edi-ecx;
eax=edi;
ebx=ebx^edi;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ebx=ebx-eax;
eax=M32(ebp-0x18u,0);
eax=eax+0xcu;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if((fa!=fb)){goto L196d753;}
L196d792:;
edi=M32(ebp-0x10u,0);
M32(ebp-0xcu,0)=esi;
esi=M32(ebp-0x14u,0);
edx=M32(ebp-0xcu,0);
L196d79e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196d7bf;}
L196d7a2:;
ecx=M8(eax+edx-0x1u,0);
eax=ebx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=ebx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp-0x18u,0);
ebx=ebx^ecx;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L196d7a2;}
L196d7bf:;
eax=M32(edi,20);
edx=(edi+20);
eax=eax^edx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&ebx;
eax=M32(eax+ecx*4,0);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196d856;}
L196d7d9:;

L196d7e0:;
ecx=(eax+16);
eax=M32(ecx,0);
eax=eax+ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196d846;}
L196d7eb:;
edx=M32(ebp-0xcu,0);
ecx=M32(ebp,8);
edx=edx+0x14u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L196d811;}
L196d7f9:;

L196d800:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196d816;}
L196d806:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196d800;}
L196d811:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196d892;}
L196d816:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196d843;}
L196d81c:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196d892;}
L196d821:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196d843;}
L196d829:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196d892;}
L196d82e:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196d843;}
L196d836:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196d892;}
L196d83b:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196d892;}
L196d843:;
esi=M32(ebp-0x14u,0);
L196d846:;
eax=M32(ebp-0xcu,0);
eax=M32(eax,8);
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196d7e0;}
L196d853:;
edx=(edi+20);
L196d856:;
{u32 a=esi,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196de6c;}
L196d862:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
ecx=(esi+21);
M8(ebp-0x5u,0)=(u8)eax;
eax=M32(edx,0);
eax=eax^edx;
M32(ebp-0x18u,0)=eax;
eax=(ecx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196d8c2;}
L196d87c:;
edx=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196d8c2;}
L196d887:;
ecx=edi;
CP(0x196d88e)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L196d8e8;
L196d892:;
eax=M32(edi,20);
ecx=(edi+20);
ebx=M32(ebp-0xcu,0);
eax=eax^ecx;
ecx=M8(eax,20);
edx=(edx&0xffffff00u)|(u8)(M8(ebx,1));
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx&0x3u;
eax=(u8)edx;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L196da92;}
L196d8b7:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(ebx,1)=(u8)edx;
goto L196da92;
L196d8c2:;
edx=M32(ebp-0x18u,0);
eax=(ecx+40);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
edx=(edx+312);
ecx=edi;
CP(0x196d8d9)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L196d8e8:;
M32(ebp-0xcu,0)=edx;
ecx=(esi+21);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196d8fa;}
L196d8f2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196de73;}
L196d8fa:;
eax=M32(ebp-0x18u,0);
esi=M32(ebp-0x18u,0);
{u32 t=(eax+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x5u,0);
{u32 t=(esi+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(edi+20);
eax=M32(ecx,0);
esi=M32(ebp-0x14u,0);
eax=eax^ecx;
ecx=(edx+16);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x5u;
M8(edx,1)=(u8)eax;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(edx,0)=(u8)eax;
eax=0xffff8000u;
M16(edx,4)=(u16)eax;
eax=(edx+12);
eax=eax^ebx;
M32(edx,12)=eax;
eax=esi;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(edx+20);
esp-=4;M32(esp,0)=eax;
CP(0x196d950)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0xcu,0);
esp=esp+0xcu;
M8(eax+esi,20)=0x0u;
eax=(edi+20);
edx=M32(eax,0);
edx=edx^eax;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&ebx;
ebx=M32(ebp-0xcu,0);
eax=M32(eax+ecx*4,0);
M32(ebx,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=ebx;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L196da92;}
L196d987:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L196da92;}
L196d992:;
eax=eax+eax;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196de6c;}
L196d9a2:;
ecx=M32(edi,20);
esi=(eax*4);
eax=(edi+20);
ecx=ecx^eax;
eax=(esi-0x1u);
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196d9d2;}
L196d9be:;
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196d9d2;}
L196d9c9:;
ecx=edi;
CP(0x196d9d0)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L196d9e2;
L196d9d2:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196d9df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L196d9e2:;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196d9f0;}
L196d9e8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196de73;}
L196d9f0:;
eax=M32(ebp-0x1cu,0);
edx=M32(ebp-0x18u,0);
{u32 t=(eax+40),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(edi+20);
esi=M32(eax,0);
esi=esi^eax;
M32(ebp-0x20u,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L196da20;}
L196da0d:;
ecx=(edx*4);
edi=ebx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x10u,0);
L196da20:;
eax=M32(esi,0);
ecx=0;
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L196da74;}
L196da2b:;

L196da30:;
eax=M32(esi,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196da64;}
L196da3a:;
eax=(edx-0x1u);
M32(ebp-0x14u,0)=eax;
edi=eax;
L196da42:;
ecx=M32(esi,12);
eax=(esi+12);
edx=M32(esi,8);
ecx=ecx^eax;
ecx=ecx&edi;
eax=M32(ebx+ecx*4,0);
M32(esi,8)=eax;
M32(ebx+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196da42;}
L196da5e:;
ecx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x18u,0);
L196da64:;
esi=M32(ebp-0x20u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
eax=M32(esi,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L196da30;}
L196da71:;
edi=M32(ebp-0x10u,0);
L196da74:;
edx=M32(esi,8);
ecx=edi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x196da84)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x18u,0);
esp=esp+0x8u;
M32(esi,8)=ebx;
ebx=M32(ebp-0xcu,0);
M32(esi,0)=eax;
L196da92:;
eax=M32(ebp-0x24u,0);
M32(eax,0)=ebx;
M32(eax,12)=0x5u;
L196da9e:;
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
{u32 t=(edi+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L196dac1;}
L196daaa:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(edi,1)=(u8)edx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L196dac1:;
edx=M32(edi,12);
M32(ebp-0xcu,0)=edx;
esi=M32(edx-0x4u,0);
eax=esi;
ebx=M32(edx-0x20u,0);
M32(ebp-0x14u,0)=ebx;
M32(ebp-0x18u,0)=esi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196dc11;}
L196dade:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196db3d;}
L196dae3:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L196dc4a;}
L196daec:;
eax=M32(edx-0x10u,0);
esi=(ebx+24);
ecx=M32(ebp-0x14u,0);
ebx=0x1u;
M32(ebp-0x24u,0)=eax;
edx=(eax+12);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=M32(edx,0);
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
eax=eax^edx;
edx=M32(ebp-0x24u,0);
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+esi;
ebx=ebx+M32(esi,0);
L196db16:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196db2b;}
L196db22:;
{u32 a=M32(ebx,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196dc16;}
L196db2b:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196dc11;}
L196db36:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L196db16;
L196db3d:;
ecx=S_tt(MD(edx-0x10u,0));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=MD(edx-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L196dc4a;}
L196db59:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(ebx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196db71;}
L196db61:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebx,20);
ebx=ebx+0x4u;
ebx=ebx+ecx;
goto L196dc16;
L196db71:;
eax=M32(ebx,24);
eax=eax+0x18u;
eax=eax+ebx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196dc11;}
L196db84:;
M64(ebp-0x28u,0)=v_lo64(x1);
edi=0x1u;
ecx=M32(ebp-0x24u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x28u,0);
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
edi=edi+0x18u;
edi=edi+M32(ebx,24);
ebx=ebx+edi;

L196dbe0:;
ecx=M32(ebx,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196dbfb;}
L196dbec:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L196dc09;}
L196dbfb:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196dc0e;}
L196dc02:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ebx=ebx+ecx;
goto L196dbe0;
L196dc09:;
edi=M32(ebp-0x10u,0);
goto L196dc16;
L196dc0e:;
edi=M32(ebp-0x10u,0);
L196dc11:;
ebx=0x29b20e0u;
L196dc16:;
eax=M32(ebp-0xcu,0);
x0=MV(ebx,0);
MV(eax-0x10u,0)=x0;
edx=M32(edi,12);
eax=(edx-0x10u);
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196de3f;}
L196dc31:;
{u32 a=M32(eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196de3f;}
L196dc3b:;
eax=(edx-0x20u);
M32(edi,12)=eax;
L196dc41:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L196dc4a:;
eax=(esi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196dd66;}
L196dc56:;
switch(eax){case 0:goto L196dd49;case 1:goto L196dcc5;case 2:goto L196dc5d;case 3:goto L196dd66;case 4:goto L196dd3f;case 5:goto L196dc16;case 6:goto L196de14;case 7:goto L196dddc;case 8:goto L196ddc6;case 9:goto L196de14;default:BADJMP(0x196dc56,eax);}
L196dc5d:;
x0=v_q(M64(edx-0x10u,0));
edi=(ebx+24);
M64(ebp-0x28u,0)=v_lo64(x0);
ebx=0x1u;
ecx=M32(ebp-0x24u,0);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(ebp-0x28u,0);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x14u,0);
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
eax=eax*0x5bd1e995u;
ebx=ebx&eax;
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(edi,0);
ebx=ebx+edi;
edi=M32(ebp-0x10u,0);
goto L196dda3;
L196dcc5:;
x0=v_q(M64(edx-0x10u,0));
eax=0;
ecx=M32(edx-0x8u,0);
edx=(ebx+24);
M64(ebp-0x34u,0)=v_lo64(x0);
edi=M32(ebp-0x34u,0);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x30u,0);
if((fa==fb)){edi=eax;}
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(ebp-0x14u,0);
ebx=eax*0x4f9ffb7u;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=M32(ebp-0x10u,0);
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
ebx=ebx+edx;
ebx=ebx+M32(edx,0);
goto L196dda3;
L196dd3f:;
edx=M32(edx-0x10u,0);
edx=edx+0xcu;
eax=M32(edx,0);
goto L196dd87;
L196dd49:;
ecx=M32(edx-0x20u,0);
eax=(ebx+24);
ebx=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
{u32 a=ebx;u32 r=a-1;ebx=r;}
ebx=ebx&M32(edx-0x10u,0);
{u32 n=5;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ebx=ebx+M32(eax,0);
ebx=ebx+eax;
goto L196ddb0;
L196dd66:;
ecx=M32(edx-0x10u,0);
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^M32(edx-0x10u,0);
ecx=ecx*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L196dd87:;
ecx=M32(ebp-0x14u,0);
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
L196dda3:;
edx=M32(ebp-0xcu,0);
esi=M32(ebp-0x18u,0);

L196ddb0:;
eax=M32(ebx,28);
eax=eax&0xfu;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196de27;}
L196ddba:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196de14;}
L196ddbf:;
switch(eax){case 0:goto L196dc16;case 1:goto L196de14;case 2:goto L196dddc;case 3:goto L196ddc6;case 4:goto L196de14;default:BADJMP(0x196ddbf,eax);}
L196ddc6:;
x0=v_q(M64(ebx,16));
{double a=v_g(x0),b=MD(edx-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L196dc16;}
L196ddda:;
goto L196de27;
L196dddc:;
x0=v_d(M32(ebx,16));
{double a=v_f(x0),b=MF(edx-0x10u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L196de10;}
L196ddeb:;
x0=v_d(M32(ebx,20));
{double a=v_f(x0),b=MF(edx-0xcu,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L196de10;}
L196ddfa:;
x0=v_d(M32(ebx,24));
{double a=v_f(x0),b=MF(edx-0x8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L196de10;}
L196de09:;
ecx=0x1u;
goto L196de1f;
L196de10:;
ecx=0;
goto L196de1f;
L196de14:;
eax=M32(ebx,16);
ecx=0;
{u32 a=eax,b=M32(edx-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
L196de1f:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196dc16;}
L196de27:;
eax=M32(ebx,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196dc11;}
L196de35:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebx=ebx+eax;
goto L196ddb0;
L196de3f:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196de5a;}
L196de43:;
ecx=(eax-0x10u);
L196de46:;
x0=MV(eax,0);
eax=eax+0x10u;
ecx=(ecx+16);
MV(ecx-0x10u,0)=x0;
edx=M32(edi,12);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L196de46;}
L196de5a:;
ecx=(edx-0x10u);
eax=0x1u;
M32(edi,12)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L196de6c:;
ecx=edi;
SG(ebx);SG(edi);CP(0x196de73)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x196de73);
L196de73:;
edx=0x4u;
ecx=edi;
CP(0x196de7f)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x196de7f);
}
u32 f_196deb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L196deb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
esi=ecx;
M32(ebp-0x38u,0)=esi;
eax=(edi+9999);
{u32 a=eax,b=0x270fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196ded9;}
L196decd:;
eax=M32(esi,12);
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax-M32(esi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edi=edi+eax;
L196ded9:;
esp-=4;M32(esp,0)=0x3771930u;
edx=edi;
CP(0x196dee5)g_esp=esp;eax=f_196d620(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196def3;}
L196deec:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L196def3:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L196df12;}
L196defb:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L196df12:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L196df2e;}
L196df16:;
eax=M32(esi,28);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax+0xfffffff0u;
eax=eax+edi;
edi=0x29b20e0u;
{u32 a=eax,b=M32(esi,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
goto L196df49;
L196df2e:;
{u32 a=edi,b=0xffffd8f0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L196df3e;}
L196df36:;
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,12);
goto L196df49;
L196df3e:;
edx=edi;
ecx=esi;
CP(0x196df47)g_esp=esp;eax=f_1967cc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edi=eax;
L196df49:;
ecx=M32(esi,12);
edx=0xc8u;
x0=MV(edi,0);
MV(ecx,0)=x0;
ebx=M32(esi,12);
eax=(ebx+16);
edi=(eax-0x20u);
M32(esi,12)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(esi,48));
{u16 a=(u16)eax;u16 r=a+1;eax=(eax&0xffff0000u)|(u16)(r);}
M32(ebp-0x34u,0)=edi;
ecx=(u16)eax;
M16(esi,48)=(u16)ecx;
{u16 a=(u16)eax,b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L196df8f;}
L196df78:;
{u16 a=(u16)ecx,b=(u16)edx;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196e70f;}
L196df81:;
eax=0xe1u;
{u16 a=(u16)ecx,b=(u16)eax;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196e725;}
L196df8f:;
{u32 a=M32(edi,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196df9e;}
L196df95:;
edx=edi;
ecx=esi;
CP(0x196df9e)g_esp=esp;eax=f_19e9e90(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L196df9e:;
edx=M32(esi,24);
eax=M32(edi,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=edx,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196e1bd;}
L196dfaf:;
edx=M32(esi,44);
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=0x57e4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L196e725;}
L196dfc1:;
ecx=(edx+edx);
{u32 a=edx,b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L196e022;}
L196dfcc:;
eax=(esi+36);
M32(ebp-0x10u,0)=0x57e4u;
M32(ebp-0x20u,0)=eax;
edi=(edx+edx*2);
eax=M32(eax,0);
ecx=0x83d60u;
M32(ebp-0x14u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
edx=M32(ebp-0x14u,0);
M8(ebp-0x1u,0)=(u8)eax;
eax=(esi+20);
M32(ebp-0xcu,0)=edx;
edx=M32(eax,0);
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edx=edx^eax;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x1cu,0)=edx;
L196e004:;
M32(ebp-0x18u,0)=0xffffffffu;
L196e00b:;
eax=(edi-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196e09a;}
L196e019:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
goto L196e09d;
L196e022:;
eax=0x4e20u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
ecx=(esi+36);
M32(ebp-0x20u,0)=ecx;
ecx=M32(ecx,0);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0xcu,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(ebp-0x10u,0)=eax;
M8(ebp-0x1u,0)=(u8)ecx;
{u32 a=eax,b=0xaaaaaaau;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196e753;}
L196e04d:;
ecx=(eax+eax*2);
{u32 n=3;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(esi+20);
edi=(edx+edx*2);
M32(ebp-0x8u,0)=ecx;
edx=M32(eax,0);
edx=edx^eax;
{u32 n=3;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=(ecx-0x1u);
M32(ebp-0x24u,0)=ecx;
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196e004;}
L196e073:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x10u,0);
M32(ebp-0x10u,0)=eax;
eax=(esi+36);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x14u,0)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
M8(ebp-0x1u,0)=(u8)eax;
goto L196e00b;
L196e09a:;
eax=eax|0xffffffffu;
L196e09d:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L196e0e8;}
L196e0a6:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L196e0d5;}
L196e0ae:;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196e0b7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x8u,0);
esp=esp+0x10u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196e158;}
L196e0c8:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196e158;}
L196e0d0:;
goto L196e747;
L196e0d5:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196e0de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(ebp-0x18u,0)=ecx;
goto L196e0f7;
L196e0e8:;
edx=M32(ebp-0x18u,0);
ecx=esi;
CP(0x196e0f2)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(ebp-0x18u,0)=eax;
L196e0f7:;
eax=M32(ebp-0x8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196e106;}
L196e0fe:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196e747;}
L196e106:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196e12b;}
L196e10a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196e12b;}
L196e10e:;
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x10u,0);
if((ca<cb)){eax=M32(ebp-0x30u,0);}
eax=(eax+eax*2);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x196e128)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L196e12b:;
edx=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196e141;}
L196e132:;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x196e13c)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L196e155;
L196e141:;
eax=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x196e152)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L196e155:;
edx=M32(ebp-0x8u,0);
L196e158:;
ecx=M32(ebp-0x1cu,0);
eax=edx;
eax=eax-edi;
edx=edx-edi;
edi=M32(ebp-0x10u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(ecx+eax*4);
ecx=M32(ebp-0x20u,0);
eax=M32(ebp-0x18u,0);
M32(esi,44)=edi;
M32(ecx,0)=eax;
eax=0x2aaaaaabu;
ecx=M32(esi,24);
ecx=ecx-M32(ebp-0x14u,0);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x18u,0);
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=(eax+eax*2);
edx=(ecx+eax*8);
eax=M32(ebp-0x8u,0);
eax=eax+0xffffffe8u;
M32(esi,24)=edx;
eax=eax+ecx;
M32(esi,32)=eax;
{u32 a=edi,b=0x4e20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L196e731;}
L196e1ba:;
edi=M32(ebp-0x34u,0);
L196e1bd:;
ecx=(edx+24);
M32(esi,24)=ecx;
M32(ecx,4)=edi;
edi=M32(ebp-0x2cu,0);
M32(ecx,0)=ebx;
M32(ebp-0x30u,0)=ecx;
eax=M8(edi,5);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(esi,12);
M32(ecx,8)=eax;
M32(ecx,12)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,16)=0x1u;
ecx=M32(esi,8);
ecx=ecx-M32(esi,12);
M32(esi,28)=ebx;
edx=M8(edi,5);
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L196e5e6;}
L196e20a:;
eax=M32(esi,40);
ecx=(esi+40);
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,0));
eax=eax^ecx;
edi=M32(esi,16);
M8(ebp-0x1u,0)=(u8)ebx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L196e405;}
L196e222:;
eax=eax+eax;
M32(ebp-0x34u,0)=eax;
eax=eax+0x5u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196e753;}
L196e238:;
ebx=eax;
eax=M32(ecx,0);
eax=eax^ecx;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=M32(esi,20);
edx=eax;
M32(ebp-0x8u,0)=eax;
eax=(esi+20);
ecx=ecx^eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(ebx-0x1u);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196e26d;}
L196e261:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x20u,0)=eax;
goto L196e274;
L196e26d:;
M32(ebp-0x20u,0)=0xffffffffu;
L196e274:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196e287;}
L196e27e:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L196e28a;
L196e287:;
eax=eax|0xffffffffu;
L196e28a:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L196e2cc;}
L196e293:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L196e2b9;}
L196e29b:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196e2a2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196e332;}
L196e2b0:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196e332;}
L196e2b4:;
goto L196e747;
L196e2b9:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196e2c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=edx;
goto L196e2db;
L196e2cc:;
edx=M32(ebp-0x20u,0);
ecx=esi;
CP(0x196e2d6)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x20u,0)=eax;
L196e2db:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196e2e7;}
L196e2df:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196e747;}
L196e2e7:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196e30c;}
L196e2ee:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196e30c;}
L196e2f2:;
eax=M32(ebp-0x18u,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x8u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x196e306)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L196e30c:;
edx=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196e320;}
L196e313:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x196e31b)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L196e332;
L196e320:;
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x196e32f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L196e332:;
ecx=M32(ebp-0x24u,0);
eax=ebx;
eax=eax-M32(ebp-0x1cu,0);
ebx=ebx-M32(ebp-0x1cu,0);
edx=M32(ebp-0x20u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+40);
M32(esi,16)=edx;
ebx=M32(ecx,0);
ebx=ebx^ecx;
{u32 a=ebx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L196e381;}
L196e35d:;
ecx=M32(ebp-0x18u,0);
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-ebx;

L196e370:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L196e370;}
L196e37e:;
ecx=(esi+40);
L196e381:;
eax=ecx;
eax=eax^M32(ebp-0x18u,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x34u,0);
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
if(((i32)fr==0)){goto L196e3bd;}
L196e3a8:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196e3a8;}
L196e3bd:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196e5d5;}
L196e3c9:;

L196e3d0:;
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
if((fa<=fb)){goto L196e3d0;}
L196e400:;
goto L196e5d5;
L196e405:;
eax=eax+edx;
M32(ebp-0x34u,0)=eax;
eax=eax+0x5u;
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196e753;}
L196e41b:;
ebx=eax;
eax=M32(ecx,0);
eax=eax^ecx;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
ecx=M32(esi,20);
edx=eax;
M32(ebp-0x8u,0)=eax;
eax=(esi+20);
ecx=ecx^eax;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
eax=(ebx-0x1u);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196e450;}
L196e444:;
eax=(u32)(i32)(i8)M8(ebx+0x3d14f30u,0);
M32(ebp-0x20u,0)=eax;
goto L196e457;
L196e450:;
M32(ebp-0x20u,0)=0xffffffffu;
L196e457:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196e46a;}
L196e461:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L196e46d;
L196e46a:;
eax=eax|0xffffffffu;
L196e46d:;
{u32 a=M32(ebp-0x20u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L196e4af;}
L196e476:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=ebx;
if(!((i32)fr<0)){goto L196e49c;}
L196e47e:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196e485)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196e515;}
L196e493:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196e515;}
L196e497:;
goto L196e747;
L196e49c:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196e4a5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(ebp-0x20u,0)=edx;
goto L196e4be;
L196e4af:;
edx=M32(ebp-0x20u,0);
ecx=esi;
CP(0x196e4b9)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(ebp-0x20u,0)=eax;
L196e4be:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196e4ca;}
L196e4c2:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196e747;}
L196e4ca:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196e4ef;}
L196e4d1:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196e4ef;}
L196e4d5:;
eax=M32(ebp-0x18u,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(ebp-0x8u,0);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=edx;
CP(0x196e4e9)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x1cu,0);
esp=esp+0xcu;
L196e4ef:;
edx=M32(ebp-0x28u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196e503;}
L196e4f6:;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x196e4fe)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L196e515;
L196e503:;
eax=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x196e512)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
L196e515:;
ecx=M32(ebp-0x24u,0);
eax=ebx;
eax=eax-M32(ebp-0x1cu,0);
ebx=ebx-M32(ebp-0x1cu,0);
edx=M32(ebp-0x20u,0);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(ebp-0x1u,0);
{u32 t=(ecx+eax*4+320),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+40);
M32(esi,16)=edx;
ebx=M32(ecx,0);
ebx=ebx^ecx;
{u32 a=ebx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L196e561;}
L196e540:;
ecx=M32(ebp-0x18u,0);
eax=ebx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xcu;
eax=eax+edx;
ecx=ecx-ebx;

L196e550:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L196e550;}
L196e55e:;
ecx=(esi+40);
L196e561:;
eax=ecx;
eax=eax^M32(ebp-0x18u,0);
M32(ecx,0)=eax;
eax=M32(ebp-0x34u,0);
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
if(((i32)fr==0)){goto L196e59d;}
L196e588:;
eax=M32(ecx,4);
eax=eax-edi;
eax=eax&0xfffffff0u;
eax=eax+M32(esi,16);
M32(ecx,4)=eax;
ecx=M32(ecx,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196e588;}
L196e59d:;
ecx=M32(esi,36);
{u32 a=ecx,b=M32(esi,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196e5d5;}
L196e5a5:;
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
if((fa<=fb)){goto L196e5a5;}
L196e5d5:;
ebx=M32(esi,28);
ebx=ebx-edi;
edi=M32(ebp-0x2cu,0);
ebx=ebx&0xfffffff0u;
ebx=ebx+M32(esi,16);
M32(esi,28)=ebx;
L196e5e6:;
{u8 a=M8(edi,3),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edx=(edi+16);
eax=M32(edx,0);
if((fa!=fb)){goto L196e67c;}
L196e5f5:;
eax=M8(eax+edx,85);
ecx=M32(esi,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196e61e;}
L196e606:;

L196e610:;
M32(ecx,12)=0x0u;
ecx=ecx+0x10u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L196e610;}
L196e61e:;
eax=M32(edx,0);
{u8 a=M8(eax+edx,86),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196e62d;}
L196e627:;
ecx=M32(ebp-0x30u,0);
ecx=M32(ecx,8);
L196e62d:;
eax=M32(esi,24);
M32(esi,12)=ecx;
ecx=M32(edx,0);
ecx=ecx+0x20u;
ecx=ecx+edx;
ecx=ecx-M32(ecx,0);
M32(eax,12)=ecx;
eax=M32(esi,24);
{u32 t=(eax+20),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
ebx=(ebx&0xffffff00u)|(u8)(M8(esi,5));
M8(esi,5)=0x1u;
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L196e66c;}
L196e655:;
ecx=M32(esi,20);
eax=(esi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(esi,1)=(u8)edx;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L196e66c:;
ecx=esi;
SG(ebx);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x196e673)g_esp=esp;eax=f_19b4570(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L196e6e2;}
L196e677:;
M8(esi,5)=(u8)ebx;
goto L196e6e2;
L196e67c:;
eax=eax+edx;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x196e681)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196e6e2;}
L196e688:;
ecx=M32(esi,24);
edi=0x1u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(ecx-0x18u);
M32(ebp-0x30u,0)=edx;
edx=M32(ecx,4);
ecx=M32(esi,12);
esi=ecx;
ebx=esi;
ebx=ebx-eax;
L196e6a5:;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196e6be;}
L196e6a9:;
ecx=ebx;
eax=edx;
ebx=ebx+0x10u;
edx=edx+0x10u;
x0=MV(ecx,0);
MV(eax,0)=x0;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L196e6a5;}
L196e6be:;
esi=M32(ebp-0x38u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L196e6d4;}
L196e6c5:;
{u32 a=edi;u32 r=a-1;edi=r;}
M32(edx,12)=0x0u;
edx=edx+0x10u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L196e6c5;}
L196e6d4:;
eax=M32(ebp-0x30u,0);
M32(esi,24)=eax;
eax=M32(eax,0);
M32(esi,28)=eax;
M32(esi,12)=edx;
L196e6e2:;
eax=0xffffu;
{u32 t=(esi+48),b=(u16)eax;M16(t,0)=(u16)(M16(t,0)+b);}
eax=(esi+20);
ecx=M32(eax,0);
ecx=ecx^eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L196e703;}
L196e6fa:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x196e703)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L196e703:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L196e70f:;
M32(ebp-0x2cu,0)=0x3afa0aau;
eax=M32(ebp-0x2cu,0);
eax=eax-0x38673eu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x196e725)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x196e725);
L196e725:;
edx=0x5u;
ecx=esi;
CP(0x196e731)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x196e731);
L196e731:;
M32(ebp-0x30u,0)=0x3c5048cu;
eax=M32(ebp-0x30u,0);
eax=eax-0x35988cu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);SG(edi);CP(0x196e747)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x196e747);
L196e747:;
edx=0x4u;
ecx=esi;
CP(0x196e753)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x196e753);
L196e753:;
ecx=esi;
SG(ebx);SG(edi);CP(0x196e75a)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x196e75a);
}
u32 f_196e760(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L196e760:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x398u;
esp-=4;M32(esp,0)=esi;
esi=edx;
M32(esp,60)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(esp,20)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1970dd3;}
L196e782:;
edx=M32(ebp,8);
ecx=0;
eax=edx;
M32(esp,88)=ecx;
{u32 a=M32(edx,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196e79e;}
L196e791:;
eax=(eax+8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196e791;}
L196e79a:;
M32(esp,88)=ecx;
L196e79e:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x38f5aecu;
edx=0xffffd8f0u;
ecx=edi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x196e7b1)g_esp=esp;eax=f_1972ee0(ecx,edx);esp+=4;x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
esp=esp+0x8u;
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L196e7d3;}
L196e7bc:;
ecx=M32(edi,20);
eax=(edi+20);
ecx=ecx^eax;
edx=(edx&0xffffff00u)|(u8)((u8)edx&0xfbu);
M8(edi,1)=(u8)edx;
eax=M32(ecx,28);
M32(edi,56)=eax;
M32(ecx,28)=edi;
L196e7d3:;
eax=M32(edi,12);
edx=esi;
eax=eax-0x10u;
M32(esp,52)=eax;
ecx=(edx+1);
L196e7e2:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L196e7e2;}
L196e7e9:;
edx=edx-ecx;
edi=0;
M32(esp,28)=edx;
ecx=esi;
M32(esp,68)=ecx;
eax=edx;
M32(esp,48)=eax;
esi=edx;
M32(esp,24)=esi;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L196e88a;}
L196e80c:;
ecx=(edx-0x14u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=M32(esp,68);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(esp,32)=edx;
edx=0;
L196e823:;
eax=M32(ecx,8);
esi=esi+eax;
x0=v_q(M64(ecx,0));
ecx=esi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M64(esp,252)=v_lo64(x0);
edi=edi+M32(esp,252);
edx=edx+M32(esp,256);
edi=edi^esi;
edi=edi-ecx;
M32(esp,260)=eax;
eax=M32(esp,48);
ecx=edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx^edi;
edx=edx-ecx;
eax=eax-0xcu;
ecx=edx;
M32(esp,48)=eax;
{u32 n=7;u32 a=ecx;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));ecx=r;}
esi=esi^edx;
esi=esi-ecx;
ecx=M32(esp,68);
ecx=ecx+0xcu;
{u32 t=(esp+32);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,68)=ecx;
if((fa!=fb)){goto L196e823;}
L196e882:;
edx=M32(esp,28);
M32(esp,24)=esi;
L196e88a:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196e8ba;}
L196e88e:;

L196e890:;
ecx=M8(ecx+eax-0x1u,0);
eax=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(esp,48);
esi=esi^ecx;
ecx=M32(esp,68);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,48)=eax;
if((fa!=fb)){goto L196e890;}
L196e8b6:;
M32(esp,24)=esi;
L196e8ba:;
ecx=M32(esp,20);
ecx=ecx+0x14u;
M32(esp,44)=ecx;
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&esi;
edi=M32(eax+ecx*4,0);
M32(esp,40)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196e956;}
L196e8dc:;

L196e8e0:;
eax=M32(edi,16);
ecx=(edi+16);
eax=eax+ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196e94b;}
L196e8ec:;
esi=M32(esp,28);
edx=(edi+20);
ecx=M32(esp,64);
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L196e911;}
L196e8fc:;

L196e900:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196e91a;}
L196e906:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196e900;}
L196e911:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196e99c;}
L196e91a:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196e947;}
L196e920:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196e99c;}
L196e925:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196e947;}
L196e92d:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196e99c;}
L196e932:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196e947;}
L196e93a:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196e99c;}
L196e93f:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196e99c;}
L196e947:;
edx=M32(esp,28);
L196e94b:;
edi=M32(edi,8);
M32(esp,40)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196e8e0;}
L196e956:;
{u32 a=edx,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1972c92;}
L196e962:;
esi=M32(esp,20);
edi=(edx+21);
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(esp,19)=(u8)eax;
eax=M32(esp,44);
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(edi-0x1u);
M32(esp,56)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196e9cd;}
L196e986:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196e9cd;}
L196e991:;
ecx=esi;
CP(0x196e998)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L196e9f0;
L196e99c:;
edi=M32(esp,44);
esi=M32(esp,40);
eax=M32(edi,0);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=eax^edi;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L196ebbe;}
L196e9c2:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L196ebbe;
L196e9cd:;
esp-=4;M32(esp,0)=0x1u;
eax=(edi+40);
esp-=4;M32(esp,0)=edi;
edx=(ecx+312);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x196e9e1)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L196e9f0:;
M32(esp,40)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196ea00;}
L196e9f8:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972ad6;}
L196ea00:;
ecx=M32(esp,56);
eax=M8(esp,19);
edx=M32(esp,28);
esp-=4;M32(esp,0)=edx;
{u32 t=(ecx+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+12);
edi=M32(esp,48);
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
eax=M32(edi,0);
eax=eax^edi;
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,2)=0x5u;
M8(esi,1)=(u8)eax;
eax=M32(esp,28);
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=M32(esp,32);
eax=eax^ecx;
M32(ecx,0)=eax;
ecx=(esi+16);
eax=edx;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(esi+20);
esp-=4;M32(esp,0)=eax;
CP(0x196ea5f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,40);
esp=esp+0xcu;
M8(eax+esi,20)=0x0u;
eax=edi;
edx=M32(eax,0);
edx=edx^eax;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(esp,24);
eax=M32(eax+ecx*4,0);
M32(esi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=esi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L196ebbe;}
L196ea95:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L196ebbe;}
L196eaa0:;
eax=eax+eax;
M32(esp,36)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1972c92;}
L196eab1:;
ecx=(eax*4);
eax=edi;
M32(esp,32)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,56)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196eaee;}
L196ead0:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196eaee;}
L196eadb:;
ecx=M32(esp,20);
edx=eax;
CP(0x196eae6)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(esp,24)=edi;
goto L196eb04;
L196eaee:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196eafb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(esp,24)=eax;
edi=eax;
L196eb04:;
eax=M32(esp,32);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196eb14;}
L196eb0c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972ad6;}
L196eb14:;
ecx=M32(esp,56);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,44);
edx=M32(ecx,0);
edx=edx^ecx;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,48)=edx;
if(((i32)fa<=(i32)fb)){goto L196eb41;}
L196eb34:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(esp,24);
L196eb41:;
eax=M32(edx,0);
ecx=0;
M32(esp,32)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L196eb9c;}
L196eb4d:;

L196eb50:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196eb8d;}
L196eb5a:;

L196eb60:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(esp,24);
ecx=ecx^eax;
eax=M32(esp,36);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196eb60;}
L196eb85:;
ecx=M32(esp,32);
edx=M32(esp,48);
L196eb8d:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,32)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L196eb50;}
L196eb98:;
esi=M32(esp,40);
L196eb9c:;
edx=M32(edx,8);
ecx=M32(esp,20);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x196ebae)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esp,56);
esp=esp+0x8u;
ecx=M32(esp,36);
M32(eax,0)=ecx;
M32(eax,8)=edi;
L196ebbe:;
eax=M32(esp,20);
edx=0x5u;
edi=M32(esp,52);
M32(esp,152)=esi;
x2=v_q(M64(esp,152));
eax=M32(eax,12);
M32(esp,164)=edx;
M32(esp,68)=eax;
M32(esp,32)=0x0u;
L196ebf1:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196f049;}
L196ebfd:;
ecx=M32(edi,0);
eax=edx;
M32(esp,28)=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196f023;}
L196ec0e:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196ed37;}
L196ec17:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L196ee2b;}
L196ec20:;
edx=M32(esp,40);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=M32(edx,0);
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L196ec42:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196ec57;}
L196ec4e:;
eax=M32(esp,40);
{u32 a=M32(edi,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196ec6a;}
L196ec57:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196ec65;}
L196ec5e:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L196ec42;
L196ec65:;
edi=0x29b20e0u;
L196ec6a:;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196ec89;}
L196ec72:;
eax=M32(esp,28);
ecx=edi;
eax=eax+0x18u;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(esp,20);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
L196ec89:;
ecx=M32(esp,28);
L196ec8d:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196f129;}
L196ec97:;
esi=M32(ecx,16);
eax=(ecx+16);
M32(esp,36)=esi;
{u32 b=esi,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L196f129;}
L196eca9:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx+esi,19));
M8(esp,19)=(u8)eax;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L196f129;}
L196ecb9:;
edx=M32(esp,44);
esi=esi+0x28u;
esi=esi+ecx;
M32(esp,56)=esi;
esi=M32(esp,36);
eax=M32(edx,0);
eax=eax^edx;
edx=M32(eax,1400);
eax=eax+0x578u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+esi,22));
edx=edx^eax;
esi=M32(esp,56);
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,92)=edx;
ecx=eax;
edx=edx+0xcu;
M32(esp,24)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=M32(edx,0);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
ecx=ecx+esi;
esi=M32(esp,92);

L196ed10:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196ed25;}
L196ed1c:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196f032;}
L196ed25:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196f02d;}
L196ed30:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L196ed10;
L196ed37:;
edx=S_tt(v_g(x2));
x1=v_d(edx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L196ee24;}
L196ed51:;
eax=(edx-0x1u);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196ed6e;}
L196ed59:;
edi=M32(ecx,20);
eax=(ecx+20);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edi=edi+0xfffffff0u;
edx=edx+eax;
edi=edi+edx;
goto L196ec6a;
L196ed6e:;
eax=M32(ecx,24);
M32(esp,56)=eax;
eax=eax+0x18u;
eax=eax+ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196ec65;}
L196ed85:;
M64(esp,220)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,224);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,220);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,28);
edx=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=edx;
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
eax=M32(esp,56);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax+0x18u;
edi=edi+M32(esp,28);
edi=edi+eax;
L196edf3:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196ee12;}
L196edff:;
x0=v_q(M64(edi,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L196ec6a;}
L196ee12:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196ec65;}
L196ee1d:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L196edf3;
L196ee24:;
edx=M32(esp,164);
L196ee2b:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196ef53;}
L196ee37:;
switch(eax){case 0:goto L196ef3a;case 1:goto L196eeb7;case 2:goto L196ee3e;case 3:goto L196ef53;case 4:goto L196ef29;case 5:goto L196ec6a;case 6:goto L196eff9;case 7:goto L196efcd;case 8:goto L196efb9;case 9:goto L196eff9;case 10:goto L196f874;case 11:goto L196f7f7;case 12:goto L196f77e;case 13:goto L196f891;case 14:goto L196f866;case 15:goto L196f956;case 16:goto L196f935;case 17:goto L196f909;case 18:goto L196f8f9;case 19:goto L196f935;case 20:goto L197036c;case 21:goto L19702ef;case 22:goto L1970286;case 23:goto L1970389;case 24:goto L1970348;case 25:goto L1970bab;case 26:goto L1970b19;case 27:goto L1970abe;case 28:goto L1970bc5;case 29:goto L1970b8f;case 30:goto L1971599;case 31:goto L1971509;case 32:goto L1971490;case 33:goto L19715b5;case 34:goto L1971585;case 35:goto L19716a1;case 36:goto L1971680;case 37:goto L1971660;case 38:goto L1971650;case 39:goto L1971680;case 40:goto L197208d;case 41:goto L1971ff6;case 42:goto L1971f8d;case 43:goto L19720ad;case 44:goto L1972069;case 45:goto L19728dc;case 46:goto L1972843;case 47:goto L19727e8;case 48:goto L19728ed;case 49:goto L19728b4;default:BADJMP(0x196ee37,eax);}
L196ee3e:;
M64(esp,228)=v_lo64(x2);
ecx=M32(esp,232);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,228);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,28);
edx=eax*0x5bd1e995u;
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,48)=eax;
ecx=eax;
eax=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
ecx=ecx+M32(edi,0);
M32(esp,48)=ecx;
edi=ecx;
goto L196ef8f;
L196eeb7:;
edx=M32(esp,156);
eax=0;
ecx=M32(esp,160);
{u32 a=esi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=esi;
esi=M32(esp,28);
if((fa==fb)){edi=eax;}
{u32 a=edx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi+0x18u;
eax=eax^edx;
edx=eax*0x127409fu;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,28);
eax=eax*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
edi=edx;
eax=eax*0x466f45du;
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
goto L196ef86;
L196ef29:;
edx=M32(esp,40);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
eax=M32(edx,0);
goto L196ef7c;
L196ef3a:;
eax=(ecx+24);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L196efa0;
L196ef53:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,28);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
esi=(eax+24);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L196ef7c:;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
L196ef86:;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L196ef8f:;
esi=M32(esp,40);
edx=M32(esp,164);

L196efa0:;
eax=M32(edi,28);
ecx=(edi+16);
eax=eax&0xfu;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196f008;}
L196efad:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196eff9;}
L196efb2:;
switch(eax){case 0:goto L196ec6a;case 1:goto L196eff9;case 2:goto L196efcd;case 3:goto L196efb9;case 4:goto L196eff9;case 5:goto L196f874;case 6:goto L196f7f7;case 7:goto L196f77e;case 8:goto L196f891;case 9:goto L196f866;case 10:goto L196f956;case 11:goto L196f935;case 12:goto L196f909;case 13:goto L196f8f9;case 14:goto L196f935;case 15:goto L197036c;case 16:goto L19702ef;case 17:goto L1970286;case 18:goto L1970389;case 19:goto L1970348;case 20:goto L1970bab;case 21:goto L1970b19;case 22:goto L1970abe;case 23:goto L1970bc5;case 24:goto L1970b8f;case 25:goto L1971599;case 26:goto L1971509;case 27:goto L1971490;case 28:goto L19715b5;case 29:goto L1971585;case 30:goto L19716a1;case 31:goto L1971680;case 32:goto L1971660;case 33:goto L1971650;case 34:goto L1971680;case 35:goto L197208d;case 36:goto L1971ff6;case 37:goto L1971f8d;case 38:goto L19720ad;case 39:goto L1972069;case 40:goto L19728dc;case 41:goto L1972843;case 42:goto L19727e8;case 43:goto L19728ed;case 44:goto L19728b4;default:BADJMP(0x196efb2,eax);}
L196efb9:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L196ec6a;}
L196efcb:;
goto L196f008;
L196efcd:;
edx=(esp+152);
CP(0x196efd9)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
esi=M32(esp,152);
x2=v_q(M64(esp,152));
edx=M32(esp,164);
eax=(u8)eax;
M32(esp,40)=esi;
goto L196f000;
L196eff9:;
eax=0;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L196f000:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196ec6a;}
L196f008:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196f019;}
L196f012:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L196efa0;
L196f019:;
edi=0x29b20e0u;
goto L196ec89;
L196f023:;
edi=0x29b20e0u;
goto L196ec8d;
L196f02d:;
ecx=0x29b20e0u;
L196f032:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196f116;}
L196f03c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196f129;}
L196f044:;
goto L196f0e8;
L196f049:;
edx=M32(esp,44);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196f06d;}
L196f054:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196f066;}
L196f059:;
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax+ecx*4,1496);
goto L196f076;
L196f066:;
eax=M32(edi,0);
eax=eax+0x8u;
goto L196f072;
L196f06d:;
eax=M32(edi,0);
eax=eax+0x10u;
L196f072:;
ecx=M32(eax,0);
ecx=ecx+eax;
L196f076:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196f0d9;}
L196f07a:;
eax=M32(edx,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax^edx;
eax=eax+0x578u;
edi=M32(eax,0);
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,24)=eax;
eax=M32(edi,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=(edi+12);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);

L196f0b0:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196f0c1;}
L196f0bc:;
{u32 a=M32(ecx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196f0cf;}
L196f0c1:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196f0d5;}
L196f0c8:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L196f0b0;
L196f0cf:;
edi=M32(esp,52);
goto L196f0de;
L196f0d5:;
edi=M32(esp,52);
L196f0d9:;
ecx=0x29b20e0u;
L196f0de:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1972c7f;}
L196f0e8:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196f139;}
L196f0ee:;
eax=M32(esp,32);
edi=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,52)=edi;
M32(esp,32)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1972ae4;}
L196f106:;
esi=M32(esp,40);
edx=M32(esp,164);
goto L196ebf1;
L196f116:;
eax=M32(esp,28);
ecx=M32(esp,36);
edx=(edx&0xffffff00u)|(u8)(M8(esp,19));
edx=(edx&0xffffff00u)|(u8)((u8)edx|0x40u);
M8(eax+ecx,19)=(u8)edx;
L196f129:;
edx=M32(esp,68);
x0=MV(edi,0);
esi=M32(esp,20);
MV(edx,0)=x0;
goto L196f159;
L196f139:;
esi=M32(esp,20);
eax=(esp+152);
edx=M32(esp,68);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,56);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x196f156)g_esp=esp;eax=f_19e7980(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
L196f159:;
edx=M32(esi,12);
ecx=(edx+16);
eax=(ecx-0x10u);
M32(esi,12)=ecx;
{u32 a=eax,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196f176;}
L196f16c:;
{u32 a=M32(eax,12),b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1970dad;}
L196f176:;
{u32 t=M32(esp,88);esp-=4;M32(esp,0)=t;}
edi=M32(esp,24);
ecx=edi;
M32(esi,12)=edx;
edx=0xffffd8eeu;
esi=M32(esp,68);
esp-=4;M32(esp,0)=esi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x196f192)g_esp=esp;eax=f_1972ee0(ecx,edx);esp+=4;x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972aff;}
L196f19d:;
edx=edi;
eax=(eax&0xffffff00u)|(u8)(M8(edx,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L196f1bc;}
L196f1a6:;
edi=M32(esp,44);
ecx=M32(edi,0);
ecx=ecx^edi;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(edx,1)=(u8)eax;
eax=M32(ecx,28);
M32(edx,56)=eax;
M32(ecx,28)=edx;
L196f1bc:;
eax=M32(edx,12);
x0=MV(eax-0x10u,0);
MV(eax,0)=x0;
eax=M32(edx,12);
eax=eax+0x10u;
M32(edx,12)=eax;
edx=esi;
eax=eax+0xffffffd0u;
M32(esp,48)=eax;
ecx=(edx+1);

L196f1e0:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L196f1e0;}
L196f1e7:;
edx=edx-ecx;
edi=0;
M32(esp,40)=edx;
ecx=esi;
M32(esp,68)=ecx;
eax=edx;
M32(esp,52)=eax;
esi=edx;
M32(esp,24)=esi;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L196f288;}
L196f20a:;
ecx=(edx-0x14u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=M32(esp,68);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(esp,32)=edx;
edx=0;
L196f221:;
eax=M32(ecx,8);
esi=esi+eax;
x0=v_q(M64(ecx,0));
ecx=esi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M64(esp,264)=v_lo64(x0);
edi=edi+M32(esp,264);
edx=edx+M32(esp,268);
edi=edi^esi;
edi=edi-ecx;
M32(esp,272)=eax;
ecx=edi;
edx=edx^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx-ecx;
ecx=M32(esp,68);
eax=edx;
esi=esi^edx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx+0xcu;
esi=esi-eax;
M32(esp,68)=ecx;
eax=M32(esp,52);
eax=eax-0xcu;
{u32 t=(esp+32);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,52)=eax;
if((fa!=fb)){goto L196f221;}
L196f280:;
edx=M32(esp,40);
M32(esp,24)=esi;
L196f288:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196f2ba;}
L196f28c:;

L196f290:;
ecx=M8(eax+ecx-0x1u,0);
eax=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(esp,52);
esi=esi^ecx;
ecx=M32(esp,68);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,52)=eax;
if((fa!=fb)){goto L196f290;}
L196f2b6:;
M32(esp,24)=esi;
L196f2ba:;
ecx=M32(esp,44);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&esi;
edi=M32(eax+ecx*4,0);
M32(esp,28)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196f34f;}
L196f2d5:;
eax=M32(edi,16);
ecx=(edi+16);
eax=eax+ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196f340;}
L196f2e1:;
esi=M32(esp,40);
edx=(edi+20);
ecx=M32(esp,64);
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L196f302;}
L196f2f1:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196f30b;}
L196f2f7:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196f2f1;}
L196f302:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196f39b;}
L196f30b:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196f33c;}
L196f311:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196f39b;}
L196f31a:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196f33c;}
L196f322:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196f39b;}
L196f327:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196f33c;}
L196f32f:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196f39b;}
L196f334:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196f39b;}
L196f33c:;
edx=M32(esp,40);
L196f340:;
edi=M32(edi,8);
M32(esp,28)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196f2d5;}
L196f34b:;
esi=M32(esp,24);
L196f34f:;
{u32 a=edx,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1972c76;}
L196f35b:;
edi=M32(esp,20);
ecx=(edx+21);
M32(esp,32)=ecx;
eax=(eax&0xffffff00u)|(u8)(M8(edi,4));
M8(esp,19)=(u8)eax;
eax=M32(esp,44);
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,56)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196f3c8;}
L196f383:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196f3c8;}
L196f38e:;
edx=eax;
ecx=edi;
CP(0x196f397)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L196f3eb;
L196f39b:;
ecx=M32(esp,44);
edx=(edx&0xffffff00u)|(u8)(M8(edi,1));
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L196f5be;}
L196f3bd:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(edi,1)=(u8)edx;
goto L196f5be;
L196f3c8:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
eax=(ecx+40);
edx=edx+0x138u;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x196f3dc)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L196f3eb:;
ecx=M32(esp,32);
M32(esp,28)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196f3ff;}
L196f3f7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972b18;}
L196f3ff:;
edx=M32(esp,56);
eax=M8(esp,19);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,44);
edx=M32(esp,40);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(edi+12);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edi,2)=0x5u;
M8(edi,1)=(u8)eax;
eax=M32(esp,28);
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edi,0)=(u8)eax;
eax=0xffff8000u;
M16(edi,4)=(u16)eax;
eax=esi;
eax=eax^ecx;
M32(ecx,0)=eax;
ecx=(edi+16);
eax=edx;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(edi+20);
esp-=4;M32(esp,0)=eax;
CP(0x196f45c)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,52);
esp=esp+0xcu;
M8(edi+eax,20)=0x0u;
eax=M32(esp,44);
edx=M32(eax,0);
edx=edx^eax;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&esi;
eax=M32(eax+ecx*4,0);
M32(edi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=edi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L196f5be;}
L196f492:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L196f5be;}
L196f49d:;
eax=eax+eax;
M32(esp,24)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1972c76;}
L196f4ae:;
esi=(eax*4);
eax=M32(esp,44);
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(esi-0x1u);
M32(esp,56)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196f4e7;}
L196f4cb:;
edx=(u32)(i32)(i8)M8(esi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196f4e7;}
L196f4d6:;
ecx=M32(esp,20);
CP(0x196f4df)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,52)=edx;
goto L196f4fd;
L196f4e7:;
eax=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196f4f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp=esp+0x10u;
M32(esp,52)=eax;
edx=eax;
L196f4fd:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196f509;}
L196f501:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972b18;}
L196f509:;
eax=M32(esp,56);
{u32 t=(eax+40),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(eax+320),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,44);
esi=M32(eax,0);
esi=esi^eax;
eax=M32(esp,24);
M32(esp,56)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L196f53e;}
L196f52a:;
ecx=(eax*4);
edi=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(esp,28);
L196f53e:;
eax=M32(esi,0);
ecx=0;
M32(esp,32)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L196f59c;}
L196f54a:;

L196f550:;
eax=M32(esi,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196f589;}
L196f55a:;

L196f560:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(esp,52);
ecx=ecx^eax;
eax=M32(esp,24);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196f560;}
L196f585:;
ecx=M32(esp,32);
L196f589:;
esi=M32(esp,56);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,32)=ecx;
eax=M32(esi,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L196f550;}
L196f598:;
edi=M32(esp,28);
L196f59c:;
edx=M32(esi,8);
ecx=M32(esp,20);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x196f5ae)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esp,32);
esp=esp+0x8u;
M32(esi,0)=eax;
eax=M32(esp,52);
M32(esi,8)=eax;
L196f5be:;
eax=M32(esp,20);
edx=0x5u;
esi=M32(esp,48);
M32(esp,128)=edi;
x2=v_q(M64(esp,128));
eax=M32(eax,12);
eax=eax-0x10u;
M32(esp,140)=edx;
M32(esp,60)=eax;
M32(esp,32)=0x0u;
L196f5f4:;
ecx=M32(esi,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196fa1f;}
L196f600:;
esi=M32(esi,0);
eax=edx;
M32(esp,72)=esi;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196f951;}
L196f611:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196f679;}
L196f616:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L196f76b;}
L196f61f:;
ecx=M32(esp,72);
edx=(edi+12);
eax=M32(edx,0);
edi=0x1u;
eax=eax^edx;
esi=esi+0x18u;
edx=M32(esp,28);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L196f645:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,40)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196f65a;}
L196f655:;
{u32 a=M32(edi,16),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196f670;}
L196f65a:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196f668;}
L196f661:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L196f645;
L196f668:;
M32(esp,40)=0x29b20e0u;
L196f670:;
edi=M32(esp,40);
goto L196f956;
L196f679:;
ecx=S_tt(v_g(x2));
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L196f76b;}
L196f693:;
eax=(ecx-0x1u);
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196f6b5;}
L196f69b:;
eax=(esi+20);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+eax;
eax=M32(eax,0);
eax=eax+0xfffffff0u;
eax=eax+ecx;
M32(esp,40)=eax;
edi=eax;
goto L196f956;
L196f6b5:;
eax=M32(esi,24);
M32(esp,56)=eax;
eax=eax+0x18u;
eax=eax+esi;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196f668;}
L196f6c8:;
M64(esp,236)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,240);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,236);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,72);
edx=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(esp,56);
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^esi;
ecx=ecx+0x18u;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,72);
ecx=ecx+edi;
L196f736:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(esp,40)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196f759;}
L196f746:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L196f670;}
L196f759:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196f668;}
L196f764:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L196f736;
L196f76b:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196f891;}
L196f777:;
switch(eax){case 0:goto L196f874;case 1:goto L196f7f7;case 2:goto L196f77e;case 3:goto L196f891;case 4:goto L196f866;case 5:goto L196f956;case 6:goto L196f935;case 7:goto L196f909;case 8:goto L196f8f9;case 9:goto L196f935;case 10:goto L197036c;case 11:goto L19702ef;case 12:goto L1970286;case 13:goto L1970389;case 14:goto L1970348;case 15:goto L1970bab;case 16:goto L1970b19;case 17:goto L1970abe;case 18:goto L1970bc5;case 19:goto L1970b8f;case 20:goto L1971599;case 21:goto L1971509;case 22:goto L1971490;case 23:goto L19715b5;case 24:goto L1971585;case 25:goto L19716a1;case 26:goto L1971680;case 27:goto L1971660;case 28:goto L1971650;case 29:goto L1971680;case 30:goto L197208d;case 31:goto L1971ff6;case 32:goto L1971f8d;case 33:goto L19720ad;case 34:goto L1972069;case 35:goto L19728dc;case 36:goto L1972843;case 37:goto L19727e8;case 38:goto L19728ed;case 39:goto L19728b4;default:BADJMP(0x196f777,eax);}
L196f77e:;
M64(esp,244)=v_lo64(x2);
ecx=M32(esp,248);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,244);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,72);
edx=eax*0x5bd1e995u;
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,40)=eax;
ecx=eax;
eax=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
ecx=ecx+M32(edi,0);
M32(esp,40)=ecx;
edi=ecx;
goto L196f8cd;
L196f7f7:;
ecx=M32(esp,136);
eax=0;
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=edi;
edi=M32(esp,132);
if((fa==fb)){edx=eax;}
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x466f45du;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,72);
eax=eax*0x4f9ffb7u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
M32(esp,40)=edx;
eax=eax*0x127409fu;
edi=edx;
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
goto L196f8c1;
L196f866:;
eax=M32(esp,72);
edx=(edi+12);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=M32(edx,0);
goto L196f8b7;
L196f874:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
edx=M32(esp,28);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&edx;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L196f8d1;
L196f891:;
eax=edi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,72);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L196f8b7:;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^edx;
L196f8c1:;
edi=edi&eax;
esi=esi+0x18u;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L196f8cd:;
edx=M32(esp,28);
L196f8d1:;
esi=M32(esp,140);

L196f8e0:;
eax=M32(edi,28);
ecx=(edi+16);
eax=eax&0xfu;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196f940;}
L196f8ed:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L196f935;}
L196f8f2:;
switch(eax){case 0:goto L196f956;case 1:goto L196f935;case 2:goto L196f909;case 3:goto L196f8f9;case 4:goto L196f935;case 5:goto L197036c;case 6:goto L19702ef;case 7:goto L1970286;case 8:goto L1970389;case 9:goto L1970348;case 10:goto L1970bab;case 11:goto L1970b19;case 12:goto L1970abe;case 13:goto L1970bc5;case 14:goto L1970b8f;case 15:goto L1971599;case 16:goto L1971509;case 17:goto L1971490;case 18:goto L19715b5;case 19:goto L1971585;case 20:goto L19716a1;case 21:goto L1971680;case 22:goto L1971660;case 23:goto L1971650;case 24:goto L1971680;case 25:goto L197208d;case 26:goto L1971ff6;case 27:goto L1971f8d;case 28:goto L19720ad;case 29:goto L1972069;case 30:goto L19728dc;case 31:goto L1972843;case 32:goto L19727e8;case 33:goto L19728ed;case 34:goto L19728b4;default:BADJMP(0x196f8f2,eax);}
L196f8f9:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L196f956;}
L196f907:;
goto L196f940;
L196f909:;
edx=(esp+128);
CP(0x196f915)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
edx=M32(esp,128);
x2=v_q(M64(esp,128));
esi=M32(esp,140);
eax=(u8)eax;
M32(esp,28)=edx;
goto L196f93c;
L196f935:;
eax=0;
{u32 a=M32(ecx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L196f93c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196f956;}
L196f940:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196f951;}
L196f94a:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L196f8e0;
L196f951:;
edi=0x29b20e0u;
L196f956:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,72);
if((fa!=fb)){goto L196fb1f;}
L196f964:;
edx=M32(esi,16);
eax=(esi+16);
M32(esp,36)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L196fb1f;}
L196f976:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx,19));
M8(esp,19)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L196fb1f;}
L196f986:;
ecx=M32(esp,44);
esi=esi+0x28u;
esi=esi+edx;
M32(esp,56)=esi;
esi=M32(esp,36);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=0x1u;
M32(esp,92)=ecx;
edx=(ecx+12);
ecx=M32(esp,72);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx+esi,22));
esi=M32(esp,56);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,24)=eax;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
esi=M32(esp,92);

L196f9e0:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196f9f1;}
L196f9ec:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196fa04;}
L196f9f1:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196f9ff;}
L196f9f8:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L196f9e0;
L196f9ff:;
ecx=0x29b20e0u;
L196fa04:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196fb06;}
L196fa0e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196fb1b;}
L196fa16:;
edi=M32(esp,28);
goto L196fac8;
L196fa1f:;
edx=M32(esp,44);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196fa43;}
L196fa2a:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L196fa3c;}
L196fa2f:;
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax+ecx*4,1496);
goto L196fa4c;
L196fa3c:;
eax=M32(esi,0);
eax=eax+0x8u;
goto L196fa48;
L196fa43:;
eax=M32(esi,0);
eax=eax+0x10u;
L196fa48:;
ecx=M32(eax,0);
ecx=ecx+eax;
L196fa4c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196fab9;}
L196fa50:;
eax=M32(edx,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax^edx;
edx=M32(eax,1388);
eax=eax+0x56cu;
edx=edx^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,56)=edx;
ecx=eax;
edx=edx+0xcu;
M32(esp,24)=eax;
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=M32(edx,0);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+esi;
ecx=ecx+M32(esi,0);
esi=M32(esp,56);

L196fa90:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196faa1;}
L196fa9c:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L196faaf;}
L196faa1:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){SG(ebx);SG(ebp);SG(edi);g_x1=x1;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;g_esp=esp;eax=f_196fab5(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x4=g_x4;x5=g_x5;x7=g_x7;SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;}
L196faa8:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L196fa90;
L196faaf:;
esi=M32(esp,48);
goto L196fabe;
L196fab9:;
ecx=0x29b20e0u;
L196fabe:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1972c63;}
L196fac8:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1970d7e;}
L196fad2:;
eax=M32(esp,32);
esi=(esp+448);
x0=MV(ecx,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esp,48)=esi;
M32(esp,32)=eax;
MV(esp,448)=x0;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1972c48;}
L196fafa:;
edx=M32(esp,140);
goto L196f5f4;
L196fb06:;
esi=M32(esp,72);
eax=M32(esp,36);
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,19));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(esi+eax,19)=(u8)ecx;
goto L196fb1f;
L196fb1b:;
esi=M32(esp,72);
L196fb1f:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1972b26;}
L196fb29:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1970d3a;}
L196fb39:;
ecx=M32(esp,140);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1972b2f;}
L196fb48:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196fb66;}
L196fb4d:;
x1=v_q(M64(esp,128));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1972b4a;}
L196fb64:;
goto L196fb98;
L196fb66:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196fb86;}
L196fb6b:;
ecx=(esp+128);
CP(0x196fb77)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1972b65;}
L196fb7f:;
ecx=M32(esp,140);
L196fb86:;
x1=v_q(M64(esp,128));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197025d;}
L196fb98:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L197025d;}
L196fbb2:;
x0=(V){0,0,0,0};
M32(esp,584)=0x0u;
edx=(esp+480);
MV(esp,480)=x0;
ecx=esi;
MV(esp,496)=x0;
MV(esp,512)=x0;
MV(esp,528)=x0;
MV(esp,544)=x0;
MV(esp,560)=x0;
M64(esp,576)=v_lo64(x0);
CP(0x196fc07)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+480);
eax=(esp+148);
M32(esp,148)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x196fc26)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,140),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L196fc51;}
L196fc35:;
x1=v_q(M64(esp,128));
ecx=(esp+480);
g_x1=x1;CP(0x196fc4a)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+148),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L196fc51:;
edx=(esp+148);
ecx=(esp+480);
CP(0x196fc64)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,148);
edi=edi-eax;
eax=(esp+128);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
CP(0x196fc7d)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(esp,152);
edx=eax;
esp=esp+0x4u;
M32(esp,68)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L196fcbb;}
L196fc91:;
edi=edi-edx;
ecx=esi;
edx=edx+eax;
eax=(esp+128);
esp-=4;M32(esp,0)=eax;
M32(esp,152)=edx;
CP(0x196fcab)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(esp,68)=ecx;
M32(esp,148)=ecx;
L196fcbb:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1972bc9;}
L196fcc7:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1972bc9;}
L196fcd3:;
ecx=M8(esi,6);
edx=(esi+24);
eax=M32(esi,8);
M32(esp,76)=ecx;
ecx=M32(edx,0);
ecx=ecx+edx;
M32(esp,48)=eax;
M32(esp,40)=ecx;
ecx=M32(esp,68);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L196fe97;}
L196fcf9:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,19)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1972bc0;}
L196fd0b:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(esp,64)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,52)=eax;
eax=M32(esp,44);
M32(esp,88)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,36)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196fd47;}
L196fd3a:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,24)=eax;
goto L196fd4f;
L196fd47:;
M32(esp,24)=0xffffffffu;
L196fd4f:;
eax=M32(esp,64);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196fd68;}
L196fd5b:;
eax=M32(esp,64);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L196fd6b;
L196fd68:;
eax=eax|0xffffffffu;
L196fd6b:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
if(((i32)fa>=(i32)fb)){goto L196fdb9;}
L196fd76:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L196fdab;}
L196fd7e:;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196fd8b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,104);
esp=esp+0x10u;
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196fe40;}
L196fd9e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196fe40;}
L196fda6:;
goto L1972b9b;
L196fdab:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196fdb4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L196fdc6;
L196fdb9:;
edx=M32(esp,24);
ecx=M32(esp,20);
CP(0x196fdc6)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L196fdc6:;
ecx=M32(esp,88);
M32(esp,28)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196fdda;}
L196fdd2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972b9b;}
L196fdda:;
edx=M32(esp,64);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196fe0a;}
L196fde2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L196fe0a;}
L196fde6:;
eax=M32(esp,68);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,48);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
eax=M32(esp,36);
esp-=4;M32(esp,0)=eax;
CP(0x196fe03)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,76);
esp=esp+0xcu;
L196fe0a:;
eax=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196fe26;}
L196fe12:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,24);
edx=eax;
CP(0x196fe21)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L196fe3c;
L196fe26:;
eax=M32(esp,36);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x196fe39)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L196fe3c:;
ecx=M32(esp,88);
L196fe40:;
edx=M32(esp,36);
eax=ecx;
eax=eax-M32(esp,64);
ecx=ecx-M32(esp,64);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,28);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(esp,68);
edx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L196fe91;}
L196fe76:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);
L196fe83:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L196fe83;}
L196fe91:;
M32(esi,8)=ecx;
edx=(esi+24);
L196fe97:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196feab;}
L196fe9b:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L196ffa5;
L196feab:;
{u32 a=edi;u32 r=a-1;edi=r;}
ecx=ecx|0xffffffffu;
{u32 a=edi,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L196fece;}
L196feb7:;

L196fec0:;
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=ecx+0x8u;
{u32 a=edi,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196fec0;}
L196fece:;
eax=M8(edi+0x38f7050u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(esp,36)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1972b80;}
L196fee5:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M8(esp,19)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1972bc0;}
L196ff00:;
eax=M32(esp,44);
ecx=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,32)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,56)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L196ff37;}
L196ff1f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L196ff37;}
L196ff2a:;
ecx=M32(esp,20);
edx=eax;
CP(0x196ff35)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L196ff47;
L196ff37:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x196ff44)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L196ff47:;
ecx=M32(esp,32);
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L196ff5b;}
L196ff53:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972b9b;}
L196ff5b:;
edx=M32(esp,56);
eax=M8(esp,19);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+24);
eax=M32(esp,24);
eax=eax-ecx;
M32(ecx,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L196ffa1;}
L196ff7d:;
edx=0;
esi=edi;
L196ff81:;
eax=M32(ecx,0);
eax=eax+edx;
edx=edx+0x20u;
M32(eax+ecx,28)=0x0u;
M32(eax+ecx,12)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L196ff81;}
L196ff9d:;
esi=M32(esp,72);
L196ffa1:;
ecx=M32(esp,36);
L196ffa5:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(esi,12)=edi;
M8(esi,5)=(u8)eax;
eax=M32(esp,68);
{u32 a=eax,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1970198;}
L196ffc2:;
M32(esi,8)=eax;
edx=(esi+20);
edi=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,92)=eax;
ecx=eax;
M32(esp,32)=eax;
L196ffd7:;
eax=M32(edx,0);
eax=eax+ecx;
M32(esp,56)=eax;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197002e;}
L196ffe6:;
ecx=M32(esp,20);
eax=(edi+1);
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(esp+352);
M32(esp,364)=0x3u;
esp-=4;M32(esp,0)=eax;
M64(esp,356)=v_lo64(x0);
SG(edi);CP(0x1970018)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(esp,60);
edx=(esi+20);
esp=esp+0x4u;
x0=MV(esi+ecx,20);
ecx=M32(esp,32);
MV(eax,0)=x0;
L197002e:;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0x10u;
M32(esp,32)=ecx;
{u32 a=edi,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L196ffd7;}
L197003c:;
{u32 a=M32(esp,68),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,19)=(u8)eax;
if((fa>fb)){goto L1972bb7;}
L1970050:;
eax=M32(edx,0);
edi=M32(esp,92);
eax=eax+edx;
edx=M32(esp,48);
M32(esp,52)=eax;
eax=M32(esp,44);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,36)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(edi-0x1u);
M32(esp,64)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197008a;}
L197007d:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(esp,24)=eax;
goto L1970092;
L197008a:;
M32(esp,24)=0xffffffffu;
L1970092:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19700a5;}
L197009c:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L19700a8;
L19700a5:;
eax=eax|0xffffffffu;
L19700a8:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
if(((i32)fa>=(i32)fb)){goto L19700f5;}
L19700b3:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L19700e1;}
L19700bb:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19700c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1970170;}
L19700d4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1970170;}
L19700dc:;
goto L1972ba9;
L19700e1:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19700ea)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(esp,24)=ecx;
goto L1970108;
L19700f5:;
edx=M32(esp,24);
ecx=M32(esp,20);
CP(0x1970102)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(esp,24)=eax;
L1970108:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1970114;}
L197010c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972ba9;}
L1970114:;
eax=M32(esp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1970140;}
L197011c:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1970140;}
L1970120:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,68);
if((ca<cb)){eax=M32(esp,48);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x1970139)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,48);
esp=esp+0xcu;
L1970140:;
edx=M32(esp,32);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197015a;}
L1970148:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,24);
CP(0x1970155)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1970170;
L197015a:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,72);
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x197016d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L1970170:;
ecx=M32(esp,64);
eax=edi;
eax=eax-M32(esp,36);
edi=edi-M32(esp,36);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
ecx=M32(esp,24);
ecx=ecx-eax;
M32(eax,0)=ecx;
L1970198:;
ecx=M32(esp,76);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,56)=edx;
ecx=(edx-0x1u);
M32(esp,32)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1970221;}
L19701b2:;
edi=M32(esp,40);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L19701c0:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1970211;}
L19701c6:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(esp,288)=eax;
eax=M32(edi,8);
M32(esp,296)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(esp,292)=ecx;
ecx=M32(esp,20);
M32(esp,300)=eax;
eax=(esp+288);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1970203)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(esp,36);
esp=esp+0x4u;
MV(eax,0)=x0;
L1970211:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(esp,32)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L19701c0;}
L197021d:;
edx=M32(esp,56);
L1970221:;
ecx=M32(esp,40);
L1970225:;
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1970243;}
L197022d:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(esp,28);
CP(0x1970240)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L1970243:;
ecx=M32(esp,20);
eax=(esp+128);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x1970256)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L1970d37;
L197025d:;
eax=M32(esp,132);
edx=(ecx-0x1u);
ecx=M32(esp,128);
M32(esp,80)=eax;
M32(esp,64)=ecx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19703c3;}
L197027f:;
switch(edx){case 0:goto L197036c;case 1:goto L19702ef;case 2:goto L1970286;case 3:goto L1970389;case 4:goto L1970348;case 5:goto L1970bab;case 6:goto L1970b19;case 7:goto L1970abe;case 8:goto L1970bc5;case 9:goto L1970b8f;case 10:goto L1971599;case 11:goto L1971509;case 12:goto L1971490;case 13:goto L19715b5;case 14:goto L1971585;case 15:goto L19716a1;case 16:goto L1971680;case 17:goto L1971660;case 18:goto L1971650;case 19:goto L1971680;case 20:goto L197208d;case 21:goto L1971ff6;case 22:goto L1971f8d;case 23:goto L19720ad;case 24:goto L1972069;case 25:goto L19728dc;case 26:goto L1972843;case 27:goto L19727e8;case 28:goto L19728ed;case 29:goto L19728b4;default:BADJMP(0x197027f,edx);}
L1970286:;
M64(esp,180)=v_lo64(x1);
ecx=M32(esp,184);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,180);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edi=eax*0x5bd1e995u;
L19702d3:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L19703fb;
L19702ef:;
edx=0;
esi=ecx;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=edx;}
edx=eax;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,136);
if((fa==fb)){edx=ecx;}
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(esp,72);
edi=eax*0x466f45du;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x127409fu;
edi=edi^eax;
eax=ecx*0x4f9ffb7u;
edi=edi^eax;
goto L19702d3;
L1970348:;
eax=M32(ecx,12);
edx=(ecx+12);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L19703fb;
L197036c:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=(esi+24);
eax=M32(esp,64);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(edx,0);
edi=edi+edx;
goto L19703ff;
L1970389:;
eax=ecx;
edx=(esi+24);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
goto L19703fb;
L19703c3:;
eax=ecx;
edx=(esi+24);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(edx,0);
edi=edi+edx;
L19703fb:;
eax=M32(esp,64);
L19703ff:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1970411;}
L1970405:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1970cea;}
L1970411:;
ecx=esi;
CP(0x1970418)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(esp,36)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1970a8b;}
L1970424:;
x0=(V){0,0,0,0};
M32(esp,696)=eax;
edx=(esp+592);
MV(esp,592)=x0;
ecx=esi;
MV(esp,608)=x0;
MV(esp,624)=x0;
MV(esp,640)=x0;
MV(esp,656)=x0;
MV(esp,672)=x0;
M64(esp,688)=v_lo64(x0);
CP(0x1970475)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+592);
eax=(esp+88);
M32(esp,88)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x197048e)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,140),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19704b6;}
L197049d:;
x1=v_q(M64(esp,128));
ecx=(esp+592);
g_x1=x1;CP(0x19704b2)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+88),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19704b6:;
edx=(esp+88);
ecx=(esp+592);
CP(0x19704c6)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,88);
edi=edi-eax;
eax=(esp+128);
{u32 a=edi;u32 r=a+1;edi=r;}
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(esp,40)=edi;
CP(0x19704e0)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(esp,92);
edx=eax;
esp=esp+0x4u;
M32(esp,28)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1970519;}
L19704f1:;
edi=edi-edx;
ecx=esi;
edx=edx+eax;
M32(esp,36)=edi;
eax=(esp+128);
M32(esp,88)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x197050c)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(esp,28)=ecx;
M32(esp,88)=ecx;
L1970519:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1972c2d;}
L1970525:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1972c2d;}
L1970531:;
edx=M8(esi,6);
edi=(esi+24);
eax=M32(esi,8);
M32(esp,80)=edx;
edx=M32(edi,0);
edx=edx+edi;
M32(esp,48)=eax;
M32(esp,76)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L19706f1;}
L1970553:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,19)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1972c24;}
L1970565:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(esp,64)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,52)=eax;
eax=M32(esp,44);
M32(esp,68)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,84)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19705a1;}
L1970594:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,24)=eax;
goto L19705a9;
L19705a1:;
M32(esp,24)=0xffffffffu;
L19705a9:;
eax=M32(esp,64);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19705c2;}
L19705b5:;
eax=M32(esp,64);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19705c5;
L19705c2:;
eax=eax|0xffffffffu;
L19705c5:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,32)=eax;
if(((i32)fa>=(i32)fb)){goto L1970613;}
L19705d0:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L1970605;}
L19705d8:;
{u32 t=M32(esp,68);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19705e5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esp,84);
esp=esp+0x10u;
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L197069a;}
L19705f8:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197069a;}
L1970600:;
goto L1972bff;
L1970605:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197060e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
goto L1970620;
L1970613:;
edx=M32(esp,24);
ecx=M32(esp,20);
CP(0x1970620)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1970620:;
ecx=M32(esp,68);
M32(esp,40)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1970634;}
L197062c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972bff;}
L1970634:;
edx=M32(esp,64);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1970664;}
L197063c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1970664;}
L1970640:;
eax=M32(esp,28);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){eax=M32(esp,48);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
eax=M32(esp,48);
esp-=4;M32(esp,0)=eax;
CP(0x197065d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(esp,76);
esp=esp+0xcu;
L1970664:;
eax=M32(esp,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1970680;}
L197066c:;
{u32 t=M32(esp,52);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,24);
edx=eax;
CP(0x197067b)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1970696;
L1970680:;
eax=M32(esp,84);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1970693)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L1970696:;
ecx=M32(esp,68);
L197069a:;
edx=M32(esp,84);
eax=ecx;
eax=eax-M32(esp,64);
ecx=ecx-M32(esp,64);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,40);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(esp,28);
edx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19706ee;}
L19706d0:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L19706e0:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L19706e0;}
L19706ee:;
M32(esi,8)=ecx;
L19706f1:;
edx=M32(esp,36);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1970709;}
L19706f9:;
eax=0x29b20c0u;
eax=eax-edi;
ecx=0;
M32(edi,0)=eax;
goto L1970806;
L1970709:;
eax=(edx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L197072d;}
L1970716:;

L1970720:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1970720;}
L197072d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,24)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1972be4;}
L1970744:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,36)=eax;
M8(esp,19)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1972c24;}
L1970760:;
ecx=eax;
eax=M32(esp,44);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,84)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,56)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1970797;}
L197077f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1970797;}
L197078a:;
ecx=M32(esp,20);
edx=eax;
CP(0x1970795)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19707a7;
L1970797:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19707a4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L19707a7:;
ecx=M32(esp,84);
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19707bb;}
L19707b3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972bff;}
L19707bb:;
edx=M32(esp,56);
eax=M8(esp,19);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,32);
edx=M32(esp,36);
eax=eax-edi;
M32(edi,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1970802;}
L19707de:;
ecx=0;
esi=edx;
L19707e2:;
eax=M32(edi,0);
ecx=(ecx+32);
eax=eax+edi;
M32(eax+ecx-0x4u,0)=0x0u;
M32(eax+ecx-0x14u,0)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L19707e2;}
L19707fe:;
esi=M32(esp,72);
L1970802:;
ecx=M32(esp,24);
L1970806:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(esi,12)=edx;
M8(esi,5)=(u8)eax;
eax=M32(esp,28);
{u32 a=eax,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L19709f9;}
L1970823:;
M32(esi,8)=eax;
edx=(esi+20);
edi=eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,92)=eax;
ecx=eax;
M32(esp,84)=eax;
L1970838:;
eax=M32(edx,0);
eax=eax+ecx;
M32(esp,56)=eax;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197088f;}
L1970847:;
ecx=M32(esp,20);
eax=(edi+1);
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(esp+368);
M32(esp,380)=0x3u;
esp-=4;M32(esp,0)=eax;
M64(esp,372)=v_lo64(x0);
SG(edi);CP(0x1970879)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(esp,60);
edx=(esi+20);
esp=esp+0x4u;
x0=MV(esi+ecx,20);
ecx=M32(esp,84);
MV(eax,0)=x0;
L197088f:;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0x10u;
M32(esp,84)=ecx;
{u32 a=edi,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1970838;}
L197089d:;
{u32 a=M32(esp,28),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,19)=(u8)eax;
if((fa>fb)){goto L1972c1b;}
L19708b1:;
eax=M32(edx,0);
edi=M32(esp,92);
eax=eax+edx;
edx=M32(esp,48);
M32(esp,36)=eax;
eax=M32(esp,44);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,52)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(edi-0x1u);
M32(esp,32)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19708eb;}
L19708de:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(esp,24)=eax;
goto L19708f3;
L19708eb:;
M32(esp,24)=0xffffffffu;
L19708f3:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1970906;}
L19708fd:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L1970909;
L1970906:;
eax=eax|0xffffffffu;
L1970909:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,84)=eax;
if(((i32)fa>=(i32)fb)){goto L1970956;}
L1970914:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L1970942;}
L197091c:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1970926)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19709d1;}
L1970935:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19709d1;}
L197093d:;
goto L1972c0d;
L1970942:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197094b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(esp,24)=ecx;
goto L1970969;
L1970956:;
edx=M32(esp,24);
ecx=M32(esp,20);
CP(0x1970963)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(esp,24)=eax;
L1970969:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1970975;}
L197096d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972c0d;}
L1970975:;
eax=M32(esp,52);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19709a1;}
L197097d:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19709a1;}
L1970981:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,28);
if((ca<cb)){eax=M32(esp,48);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x197099a)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,64);
esp=esp+0xcu;
L19709a1:;
edx=M32(esp,84);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19709bb;}
L19709a9:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,24);
CP(0x19709b6)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19709d1;
L19709bb:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,40);
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19709ce)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L19709d1:;
ecx=M32(esp,32);
eax=edi;
eax=eax-M32(esp,52);
edi=edi-M32(esp,52);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
ecx=M32(esp,24);
ecx=ecx-eax;
M32(eax,0)=ecx;
L19709f9:;
ecx=M32(esp,80);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,80)=edx;
ecx=(edx-0x1u);
M32(esp,84)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1970a82;}
L1970a13:;
edi=M32(esp,76);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L1970a21:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1970a72;}
L1970a27:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(esp,304)=eax;
eax=M32(edi,8);
M32(esp,312)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(esp,308)=ecx;
ecx=M32(esp,20);
M32(esp,316)=eax;
eax=(esp+304);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1970a64)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(esp,88);
esp=esp+0x4u;
MV(eax,0)=x0;
L1970a72:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(esp,84)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1970a21;}
L1970a7e:;
edx=M32(esp,80);
L1970a82:;
ecx=M32(esp,76);
goto L1970225;
L1970a8b:;
eax=M32(edi,28);
ecx=M32(edi,16);
eax=eax&0xfu;
edx=M32(edi,20);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,24)=ecx;
M32(esp,76)=edx;
M32(esp,384)=ecx;
M32(esp,388)=edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1970bc5;}
L1970ab7:;
switch(eax){case 0:goto L1970bab;case 1:goto L1970b19;case 2:goto L1970abe;case 3:goto L1970bc5;case 4:goto L1970b8f;case 5:goto L1971599;case 6:goto L1971509;case 7:goto L1971490;case 8:goto L19715b5;case 9:goto L1971585;case 10:goto L19716a1;case 11:goto L1971680;case 12:goto L1971660;case 13:goto L1971650;case 14:goto L1971680;case 15:goto L197208d;case 16:goto L1971ff6;case 17:goto L1971f8d;case 18:goto L19720ad;case 19:goto L1972069;case 20:goto L19728dc;case 21:goto L1972843;case 22:goto L19727e8;case 23:goto L19728ed;case 24:goto L19728b4;default:BADJMP(0x1970ab7,eax);}
L1970abe:;
x0=v_q(M64(esp,384));
M64(esp,188)=v_lo64(x0);
ecx=M32(esp,192);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,188);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
goto L1970be6;
L1970b19:;
M32(esp,172)=0x0u;
eax=edx;
M32(esp,172)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1970b43;}
L1970b39:;
M32(esp,24)=0x0u;
goto L1970b47;
L1970b43:;
M32(esp,76)=edx;
L1970b47:;
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,24);
if((fa!=fb)){edx=M32(esp,76);}
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
ecx=eax;
{u32 n=17;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx^eax;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edx=eax*0x127409fu;
eax=M32(esp,24);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,24);
eax=eax*0x466f45du;
edx=edx^eax;
eax=ecx*0x4f9ffb7u;
goto L1970be4;
L1970b8f:;
edx=(ecx+12);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,80)=eax;
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,80);
goto L1970bf1;
L1970bab:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=(esi+24);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(edi,16);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
goto L1970bfd;
L1970bc5:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edx=eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L1970be4:;
edx=edx^eax;
L1970be6:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
L1970bf1:;
edx=edx&eax;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
L1970bfd:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1970c94;}
L1970c05:;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1970c2f;}
L1970c16:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1970c16;}
L1970c2f:;
eax=M32(esp,36);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(edi,0);
edx=M32(esp,36);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1970c7d;}
L1970c63:;
eax=edi;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(edi+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L1970c7d:;
M32(edi,12)=0x0u;
ecx=M32(esp,132);
eax=M32(esp,128);
goto L1970cee;
L1970c94:;
ecx=M32(edi,28);
edx=M32(esp,36);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1970cc1;}
L1970ca2:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+edi;
eax=eax+edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L1970cc1:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
edi=edx;
ecx=M32(esp,132);
eax=M32(esp,128);
goto L1970cee;
L1970cea:;
ecx=M32(esp,80);
L1970cee:;
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(esp,136);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(esp,140);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(esp,140),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1970d3a;}
L1970d18:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1970d3a;}
L1970d1e:;
eax=M32(esp,128);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1970d3a;}
L1970d2b:;
ecx=M32(esp,20);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1970d37)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1970d37:;
esp=esp+0x4u;
L1970d3a:;
eax=(esi+24);
ecx=edi;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(esp,20);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(esp,60);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1970da2;}
L1970d5d:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1970da2;}
L1970d63:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1970da2;}
L1970d6b:;
edx=esi;
esi=M32(esp,20);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1970d79)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L1970da6;
L1970d7e:;
eax=M32(esp,60);
edx=ecx;
esi=M32(esp,20);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+132);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,56);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1970d9d)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L1970da6;
L1970da2:;
esi=M32(esp,20);
L1970da6:;
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esi,12);
L1970dad:;
eax=(ecx-0x10u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1970dcb;}
L1970db4:;
edx=(eax-0x10u);
L1970db7:;
x0=MV(eax,0);
eax=eax+0x10u;
edx=(edx+16);
MV(edx-0x10u,0)=x0;
ecx=M32(esi,12);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1970db7;}
L1970dcb:;
eax=(ecx-0x10u);
M32(esi,12)=eax;
goto L1970dd5;
L1970dd3:;
esi=ecx;
L1970dd5:;
eax=M32(ebp,8);
edi=M32(eax,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1972ad0;}
L1970de2:;
edx=(esi+20);
M32(esp,72)=edx;

L1970df0:;
ecx=M32(edx,0);
eax=M32(eax,4);
ecx=ecx^edx;
M32(esp,56)=eax;
eax=M32(ecx,40);
{u32 a=eax,b=M32(ecx,36);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1970e0f;}
L1970e03:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
ecx=esi;
CP(0x1970e0c)g_esp=esp;eax=f_19b3220(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=(esi+20);
L1970e0f:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,1));
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1970e28;}
L1970e16:;
ecx=M32(edx,0);
ecx=ecx^edx;
eax=(eax&0xffffff00u)|(u8)((u8)eax&0xfbu);
M8(esi,1)=(u8)eax;
eax=M32(ecx,28);
M32(esi,56)=eax;
M32(ecx,28)=esi;
L1970e28:;
ecx=esi;
CP(0x1970e2f)g_esp=esp;eax=f_1967ca0(ecx,0);esp+=4;
ecx=M32(esp,20);
M32(esp,80)=eax;
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
esi=M32(edx,0);
esi=esi^edx;
M8(esp,19)=(u8)eax;
edx=(u32)(i32)(i8)M8(0x3d14f50u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1970e56;}
L1970e4d:;
CP(0x1970e52)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
goto L1970e76;
L1970e56:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=0x48u;
edx=(esi+312);
CP(0x1970e67)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
edx=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1970e76:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1972dff;}
L1970e7e:;
{u32 t=(esi+40),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
ecx=M32(esp,72);
{u32 t=(esi+eax*4+320),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,0);
eax=eax^ecx;
esi=M32(esp,56);
ecx=(edx+20);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(edx,2)=0x7u;
M8(edx,1)=(u8)eax;
eax=M32(esp,20);
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(edx,0)=(u8)eax;
eax=M32(esp,80);
M32(edx,12)=eax;
eax=(edx+16);
esi=esi-eax;
M32(ecx,0)=ecx;
ecx=M32(esp,20);
M32(eax,0)=esi;
eax=(edi+24);
M32(edx,3)=0x140001u;
eax=eax+edx;
M32(edx,24)=eax;
eax=M32(ecx,12);
M32(eax,0)=edx;
edx=M32(ebp,8);
M32(eax,12)=0x7u;
{u32 t=(ecx+12),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ecx,12);
esi=M32(edx,0);
eax=eax+0xffffffe0u;
edx=esi;
M32(esp,76)=esi;
M32(esp,48)=eax;
ecx=(edx+1);

L1970f00:;
eax=(eax&0xffffff00u)|(u8)(M8(edx,0));
{u32 a=edx;u32 r=a+1;edx=r;}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1970f00;}
L1970f07:;
edx=edx-ecx;
edi=0;
M32(esp,28)=edx;
ecx=esi;
M32(esp,52)=ecx;
eax=edx;
M32(esp,36)=eax;
esi=edx;
M32(esp,24)=esi;
{u32 a=edx,b=0x20u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1970fa8;}
L1970f2a:;
ecx=(edx-0x14u);
eax=0xaaaaaaabu;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=M32(esp,52);
{u32 n=3;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
M32(esp,60)=edx;
edx=edi;
L1970f41:;
eax=M32(ecx,8);
esi=esi+eax;
x0=v_q(M64(ecx,0));
ecx=esi;
{u32 n=14;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
M64(esp,276)=v_lo64(x0);
edi=edi+M32(esp,276);
edx=edx+M32(esp,280);
edi=edi^esi;
edi=edi-ecx;
M32(esp,284)=eax;
ecx=edi;
edx=edx^edi;
{u32 n=11;u32 a=ecx;u32 r=(u32)(((u32)a>>(n&31))|((u32)a<<((32-(n&31))&31)));ecx=r;}
edx=edx-ecx;
ecx=M32(esp,52);
eax=edx;
esi=esi^edx;
{u32 n=7;u32 a=eax;u32 r=(u32)(((u32)a<<(n&31))|((u32)a>>((32-(n&31))&31)));eax=r;}
ecx=ecx+0xcu;
esi=esi-eax;
M32(esp,52)=ecx;
eax=M32(esp,36);
eax=eax-0xcu;
{u32 t=(esp+60);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(esp,36)=eax;
if((fa!=fb)){goto L1970f41;}
L1970fa0:;
edx=M32(esp,28);
M32(esp,24)=esi;
L1970fa8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1970fda;}
L1970fac:;

L1970fb0:;
ecx=M8(ecx+eax-0x1u,0);
eax=esi;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx+eax;
eax=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(esp,36);
esi=esi^ecx;
ecx=M32(esp,52);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(esp,36)=eax;
if((fa!=fb)){goto L1970fb0;}
L1970fd6:;
M32(esp,24)=esi;
L1970fda:;
ecx=M32(esp,72);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,0);
eax=M32(eax,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&esi;
edi=M32(eax+ecx*4,0);
M32(esp,44)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1971067;}
L1970ff5:;
eax=M32(edi,16);
ecx=(edi+16);
eax=eax+ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197105c;}
L1971001:;
esi=M32(esp,28);
edx=(edi+20);
ecx=M32(esp,76);
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1971022;}
L1971011:;
eax=M32(ecx,0);
{u32 a=eax,b=M32(edx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197102b;}
L1971017:;
ecx=ecx+0x4u;
edx=edx+0x4u;
{u32 b=0x4u,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1971011;}
L1971022:;
{u32 a=esi,b=0xfffffffcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19710ad;}
L197102b:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
{u8 a=(u8)eax,b=M8(edx,0);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1971058;}
L1971031:;
{u32 a=esi,b=0xfffffffdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19710ad;}
L1971036:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
{u8 a=(u8)eax,b=M8(edx,1);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1971058;}
L197103e:;
{u32 a=esi,b=0xfffffffeu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19710ad;}
L1971043:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,2));
{u8 a=(u8)eax,b=M8(edx,2);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1971058;}
L197104b:;
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19710ad;}
L1971050:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,3));
{u8 a=(u8)eax,b=M8(edx,3);u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19710ad;}
L1971058:;
edx=M32(esp,28);
L197105c:;
edi=M32(edi,8);
M32(esp,44)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1970ff5;}
L1971067:;
{u32 a=edx,b=0x40000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1972df6;}
L1971073:;
esi=M32(esp,20);
edi=(edx+21);
ecx=M32(esi,20);
eax=(eax&0xffffff00u)|(u8)(M8(esi,4));
M8(esp,19)=(u8)eax;
eax=(esi+20);
ecx=ecx^eax;
eax=(edi-0x1u);
M32(esp,80)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19710de;}
L1971097:;
edx=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19710de;}
L19710a2:;
ecx=esi;
CP(0x19710a9)g_esp=esp;eax=f_19ea500(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
goto L1971101;
L19710ad:;
ecx=M32(esp,72);
esi=M32(esp,44);
eax=M32(ecx,0);
edx=(edx&0xffffff00u)|(u8)(M8(esi,1));
eax=eax^ecx;
ecx=M8(eax,20);
{u32 a=ecx;u32 r=~a;ecx=r;}
eax=(u8)edx;
ecx=ecx&0x3u;
ecx=ecx^eax;
{u8 a=(u8)ecx,b=0xbu;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L19712ce;}
L19710d3:;
edx=(edx&0xffffff00u)|(u8)((u8)edx^0x3u);
M8(esi,1)=(u8)edx;
goto L19712ce;
L19710de:;
esp-=4;M32(esp,0)=0x1u;
eax=(edi+40);
esp-=4;M32(esp,0)=edi;
edx=(ecx+312);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x19710f2)g_esp=esp;eax=f_19ea2f0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
ecx=M32(eax,20);
esi=(eax+40);
{u32 t=(eax+28),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(eax+32);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1971101:;
M32(esp,44)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1971111;}
L1971109:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972cee;}
L1971111:;
ecx=M32(esp,80);
eax=M8(esp,19);
edx=M32(esp,28);
esp-=4;M32(esp,0)=edx;
{u32 t=(ecx+40),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,76);
{u32 t=M32(esp,80);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
eax=eax^ecx;
ecx=(esi+16);
eax=(eax&0xffffff00u)|(u8)(M8(eax,20));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x3u);
M8(esi,2)=0x5u;
M8(esi,1)=(u8)eax;
eax=M32(esp,28);
eax=(eax&0xffffff00u)|(u8)(M8(eax,4));
M8(esi,0)=(u8)eax;
eax=0xffff8000u;
M16(esi,4)=(u16)eax;
eax=(esi+12);
eax=eax^M32(esp,32);
M32(esi,12)=eax;
eax=edx;
eax=eax-ecx;
M32(ecx,0)=eax;
eax=(esi+20);
esp-=4;M32(esp,0)=eax;
CP(0x197116f)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,40);
esp=esp+0xcu;
M8(eax+esi,20)=0x0u;
eax=M32(esp,72);
edx=M32(eax,0);
edx=edx^eax;
ecx=M32(edx,0);
eax=M32(edx,8);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx&M32(esp,24);
eax=M32(eax+ecx*4,0);
M32(esi,8)=eax;
eax=M32(edx,8);
M32(eax+ecx*4,0)=esi;
{u32 t=(edx+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=M32(edx,0);
{u32 a=M32(edx,4),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L19712ce;}
L19711a7:;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L19712ce;}
L19711b2:;
eax=eax+eax;
M32(esp,36)=eax;
{u32 a=eax,b=0x3fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1972df6;}
L19711c3:;
ecx=(eax*4);
eax=M32(esp,72);
M32(esp,60)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,80)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1971202;}
L19711e4:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1971202;}
L19711ef:;
ecx=M32(esp,20);
edx=eax;
CP(0x19711fa)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
M32(esp,24)=edi;
goto L1971218;
L1971202:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197120f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(esp,24)=eax;
edi=eax;
L1971218:;
eax=M32(esp,60);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1971228;}
L1971220:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972cee;}
L1971228:;
ecx=M32(esp,80);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ecx+320),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esp,72);
edx=M32(ecx,0);
edx=edx^ecx;
{u32 a=M32(esp,36),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,76)=edx;
if(((i32)fa<=(i32)fb)){goto L1971255;}
L1971248:;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(esp,24);
L1971255:;
eax=M32(edx,0);
ecx=0;
M32(esp,60)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L19712ac;}
L1971261:;
eax=M32(edx,8);
esi=M32(eax+ecx*4,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197129d;}
L197126b:;

L1971270:;
ecx=M32(esi,12);
eax=(esi+12);
edi=M32(esp,24);
ecx=ecx^eax;
eax=M32(esp,36);
edx=M32(esi,8);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=ecx&eax;
eax=M32(edi+ecx*4,0);
M32(esi,8)=eax;
M32(edi+ecx*4,0)=esi;
esi=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1971270;}
L1971295:;
ecx=M32(esp,60);
edx=M32(esp,76);
L197129d:;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(esp,60)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1971261;}
L19712a8:;
esi=M32(esp,44);
L19712ac:;
edx=M32(edx,8);
ecx=M32(esp,20);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x19712be)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esp,84);
esp=esp+0x8u;
ecx=M32(esp,36);
M32(eax,0)=ecx;
M32(eax,8)=edi;
L19712ce:;
ecx=M32(esp,20);
edx=0x5u;
edi=M32(esp,48);
M32(esp,104)=esi;
x2=v_q(M64(esp,104));
eax=M32(ecx,12);
eax=eax-0x10u;
M32(esp,116)=edx;
M32(esp,56)=eax;
eax=0;
L19712f5:;
M32(esp,60)=eax;
{u32 a=eax,b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1972ddb;}
L1971302:;
ecx=M32(edi,12);
{u32 a=ecx,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19717a7;}
L197130e:;
ecx=M32(edi,0);
eax=edx;
M32(esp,40)=ecx;
{u32 b=0x0u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L197169c;}
L197131f:;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1971387;}
L1971324:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L197147d;}
L197132d:;
edx=M32(esp,44);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=M32(edx,0);
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
L197134f:;
ecx=M32(edi,28);
eax=ecx;
eax=eax&0xfu;
M32(esp,28)=edi;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1971368;}
L197135f:;
eax=M32(esp,44);
{u32 a=M32(edi,16),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197137e;}
L1971368:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1971376;}
L197136f:;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edi=edi+ecx;
goto L197134f;
L1971376:;
M32(esp,28)=0x29b20e0u;
L197137e:;
edi=M32(esp,28);
goto L19716a1;
L1971387:;
edx=S_tt(v_g(x2));
x1=v_d(edx);
x1=S_cvtdq2pd(x1,x1);
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1971479;}
L19713a1:;
eax=(edx-0x1u);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19713c3;}
L19713a9:;
eax=(ecx+20);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
eax=M32(eax,0);
eax=eax+0xfffffff0u;
eax=eax+edx;
M32(esp,28)=eax;
edi=eax;
goto L19716a1;
L19713c3:;
eax=M32(ecx,24);
M32(esp,80)=eax;
eax=eax+0x18u;
eax=eax+ecx;
{u32 a=eax,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1971376;}
L19713d6:;
M64(esp,196)=v_lo64(x1);
edi=0x1u;
ecx=M32(esp,200);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,196);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,40);
edx=eax*0x5bd1e995u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ecx=M32(esp,40);
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
eax=eax^esi;
ecx=ecx+0x18u;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esp,80);
ecx=ecx+edi;
L1971444:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
M32(esp,28)=ecx;
{u8 a=(u8)eax,b=0x3u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1971467;}
L1971454:;
x0=v_q(M64(ecx,16));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L197137e;}
L1971467:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1971376;}
L1971472:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L1971444;
L1971479:;
edx=M32(esp,116);
L197147d:;
eax=(edx-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19715f3;}
L1971489:;
switch(eax){case 0:goto L1971599;case 1:goto L1971509;case 2:goto L1971490;case 3:goto L19715b5;case 4:goto L1971585;case 5:goto L19716a1;case 6:goto L1971680;case 7:goto L1971660;case 8:goto L1971650;case 9:goto L1971680;case 10:goto L197208d;case 11:goto L1971ff6;case 12:goto L1971f8d;case 13:goto L19720ad;case 14:goto L1972069;case 15:goto L19728dc;case 16:goto L1972843;case 17:goto L19727e8;case 18:goto L19728ed;case 19:goto L19728b4;default:BADJMP(0x1971489,eax);}
L1971490:;
M64(esp,204)=v_lo64(x2);
ecx=M32(esp,208);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,204);
esi=eax*0x5bd1e995u;
eax=esi;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=M32(esp,40);
edx=eax*0x5bd1e995u;
eax=0x1u;
edi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,28)=eax;
ecx=eax;
eax=edx;
{u32 a=ecx;u32 r=a-1;ecx=r;}
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+edi;
ecx=ecx+M32(edi,0);
M32(esp,28)=ecx;
edi=ecx;
goto L197162f;
L1971509:;
edi=M32(esp,108);
eax=0;
{u32 a=M32(esp,44),b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,112);
if((fa==fb)){esi=eax;}
edx=M32(esp,40);
{u32 a=edi,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edi=eax;}
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
edx=edx+0x18u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x4f9ffb7u;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
eax=eax*0x466f45du;
ecx=ecx^eax;
eax=edi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edi;
M32(esp,28)=ecx;
eax=eax*0x127409fu;
edi=ecx;
ecx=M32(esp,40);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(edx,0);
edi=edi+edx;
goto L197162f;
L1971585:;
edx=M32(esp,44);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
edx=edx+0xcu;
eax=M32(edx,0);
goto L197161c;
L1971599:;
eax=(ecx+24);
edi=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&esi;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L1971637;
L19715b5:;
eax=esi;
edi=0x1u;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,40);
esi=(eax+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
eax=edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(esi,0);
edi=edi+esi;
goto L197162f;
L19715f3:;
eax=esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0xc2b2ae35u;
eax=M32(esp,40);
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,6));
esi=(eax+24);
eax=edx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
L197161c:;
edi=0x1u;
eax=eax^edx;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+esi;
edi=edi+M32(esi,0);
L197162f:;
esi=M32(esp,44);
edx=M32(esp,116);
L1971637:;
eax=M32(edi,28);
ecx=(edi+16);
eax=eax&0xfu;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L197168b;}
L1971644:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1971680;}
L1971649:;
switch(eax){case 0:goto L19716a1;case 1:goto L1971680;case 2:goto L1971660;case 3:goto L1971650;case 4:goto L1971680;case 5:goto L197208d;case 6:goto L1971ff6;case 7:goto L1971f8d;case 8:goto L19720ad;case 9:goto L1972069;case 10:goto L19728dc;case 11:goto L1972843;case 12:goto L19727e8;case 13:goto L19728ed;case 14:goto L19728b4;default:BADJMP(0x1971649,eax);}
L1971650:;
x0=v_q(M64(ecx,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L19716a1;}
L197165e:;
goto L197168b;
L1971660:;
edx=(esp+104);
CP(0x1971669)g_esp=esp;eax=f_19b3f30(ecx,edx);esp+=4;
esi=M32(esp,104);
x2=v_q(M64(esp,104));
edx=M32(esp,116);
eax=(u8)eax;
M32(esp,44)=esi;
goto L1971687;
L1971680:;
eax=0;
{u32 a=M32(ecx,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
L1971687:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19716a1;}
L197168b:;
eax=M32(edi,28);
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L197169c;}
L1971695:;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+eax;
goto L1971637;
L197169c:;
edi=0x29b20e0u;
L19716a1:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,40);
if((fa!=fb)){goto L197175f;}
L19716af:;
edx=M32(esi,16);
eax=(esi+16);
M32(esp,76)=edx;
{u32 b=edx,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto L197175f;}
L19716c1:;
eax=(eax&0xffffff00u)|(u8)(M8(edx+esi,19));
M8(esp,19)=(u8)eax;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L197175f;}
L19716d1:;
ecx=M32(esp,72);
esi=esi+0x28u;
esi=esi+edx;
M32(esp,80)=esi;
esi=M32(esp,76);
eax=M32(ecx,0);
eax=eax^ecx;
ecx=M32(eax,1388);
eax=eax+0x56cu;
ecx=ecx^eax;
eax=0x1u;
M32(esp,92)=ecx;
edx=(ecx+12);
ecx=M32(esp,40);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi+ecx,22));
esi=M32(esp,80);
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,24)=eax;
eax=M32(edx,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
ecx=ecx+esi;
esi=M32(esp,92);
L1971725:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1971736;}
L1971731:;
{u32 a=M32(ecx,16),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1971749;}
L1971736:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1971744;}
L197173d:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L1971725;
L1971744:;
ecx=0x29b20e0u;
L1971749:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197187a;}
L1971753:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1971848;}
L197175b:;
esi=M32(esp,40);
L197175f:;
{u8 a=M8(esi,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1972dc2;}
L1971769:;
M8(esi,3)=0x0u;
{u32 a=edi,b=0x29b20e0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1972a4c;}
L1971779:;
ecx=M32(esp,116);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1972da7;}
L1971785:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1971892;}
L197178e:;
x1=v_q(M64(esp,104));
{double a=v_g(x1),b=v_g(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1972c9b;}
L19717a2:;
goto L19718bb;
L19717a7:;
edx=M32(esp,72);
eax=ecx;
{u32 b=0x6u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19717cb;}
L19717b2:;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L19717c4;}
L19717b7:;
eax=M32(edx,0);
eax=eax^edx;
ecx=M32(eax+ecx*4,1496);
goto L19717d4;
L19717c4:;
eax=M32(edi,0);
eax=eax+0x8u;
goto L19717d0;
L19717cb:;
eax=M32(edi,0);
eax=eax+0x10u;
L19717d0:;
ecx=M32(eax,0);
ecx=ecx+eax;
L19717d4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1971839;}
L19717d8:;
eax=M32(edx,0);
esi=(ecx+24);
ecx=(ecx&0xffffff00u)|(u8)(M8(ecx,6));
eax=eax^edx;
eax=eax+0x56cu;
edi=M32(eax,0);
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(esp,24)=eax;
eax=M32(edi,12);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edx=(edi+12);
eax=eax^edx;
ecx=ecx&eax;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(esi,0);
ecx=ecx+esi;

L1971810:;
edx=M32(ecx,28);
eax=edx;
eax=eax&0xfu;
{u8 a=(u8)eax,b=0x5u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1971821;}
L197181c:;
{u32 a=M32(ecx,16),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L197182f;}
L1971821:;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1971835;}
L1971828:;
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=ecx+edx;
goto L1971810;
L197182f:;
edi=M32(esp,48);
goto L197183e;
L1971835:;
edi=M32(esp,48);
L1971839:;
ecx=0x29b20e0u;
L197183e:;
{u32 a=M32(ecx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1972dcb;}
L1971848:;
{u32 a=M32(ecx,12),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1972a90;}
L1971852:;
x0=MV(ecx,0);
eax=M32(esp,60);
edi=(esp+464);
esi=M32(esp,44);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(esp,116);
MV(esp,464)=x0;
M32(esp,48)=edi;
goto L19712f5;
L197187a:;
esi=M32(esp,40);
eax=M32(esp,76);
ecx=(ecx&0xffffff00u)|(u8)(M8(esp,19));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|0x8u);
M8(eax+esi,19)=(u8)ecx;
goto L197175f;
L1971892:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19718ac;}
L1971897:;
ecx=(esp+104);
CP(0x19718a0)g_esp=esp;eax=f_19e2330(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1972cfc;}
L19718a8:;
ecx=M32(esp,116);
L19718ac:;
x1=v_q(M64(esp,104));
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1971f6a;}
L19718bb:;
eax=M32(esi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1971f6a;}
L19718d5:;
x0=(V){0,0,0,0};
M32(esp,808)=0x0u;
edx=(esp+704);
MV(esp,704)=x0;
ecx=esi;
MV(esp,720)=x0;
MV(esp,736)=x0;
MV(esp,752)=x0;
MV(esp,768)=x0;
MV(esp,784)=x0;
M64(esp,800)=v_lo64(x0);
CP(0x197192a)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+704);
eax=(esp+68);
M32(esp,68)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1971943)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,116),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1971965;}
L197194f:;
x1=v_q(M64(esp,104));
ecx=(esp+704);
g_x1=x1;CP(0x1971961)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+68),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L1971965:;
edx=(esp+68);
ecx=(esp+704);
CP(0x1971975)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,68);
edi=edi-eax;
eax=(esp+104);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 a=edi;u32 r=a+1;edi=r;}
CP(0x1971988)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(esp,72);
edx=eax;
esp=esp+0x4u;
M32(esp,52)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L19719ba;}
L1971999:;
edi=edi-edx;
ecx=esi;
edx=edx+eax;
eax=(esp+104);
esp-=4;M32(esp,0)=eax;
M32(esp,72)=edx;
CP(0x19719ad)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(esp,52)=ecx;
M32(esp,68)=ecx;
L19719ba:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1972d44;}
L19719c6:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1972d44;}
L19719d2:;
eax=M32(esi,8);
edx=(esi+24);
M32(esp,48)=eax;
eax=M8(esi,6);
M32(esp,124)=eax;
eax=M32(edx,0);
eax=eax+edx;
M32(esp,92)=edx;
M32(esp,32)=eax;
eax=M32(esp,48);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1971ba4;}
L19719fc:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,19)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1972d20;}
L1971a0e:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(esp,28)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,36)=eax;
eax=M32(esp,72);
M32(esp,44)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,76)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1971a4a;}
L1971a3d:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,24)=eax;
goto L1971a52;
L1971a4a:;
M32(esp,24)=0xffffffffu;
L1971a52:;
eax=M32(esp,28);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1971a6b;}
L1971a5e:;
eax=M32(esp,28);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L1971a6e;
L1971a6b:;
eax=eax|0xffffffffu;
L1971a6e:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,60)=eax;
if(((i32)fa>=(i32)fb)){goto L1971ac4;}
L1971a79:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L1971ab0;}
L1971a81:;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1971a8e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,60);
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1971b49;}
L1971aa3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972cb6;}
L1971aab:;
goto L1971b49;
L1971ab0:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1971ab9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,24)=edx;
goto L1971ad7;
L1971ac4:;
edx=M32(esp,24);
ecx=M32(esp,20);
CP(0x1971ad1)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,24)=eax;
L1971ad7:;
ecx=M32(esp,44);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1971ae7;}
L1971adf:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972cb6;}
L1971ae7:;
eax=M32(esp,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1971b15;}
L1971aef:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1971b15;}
L1971af3:;
{u32 a=M32(esp,28),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,52);
if((ca<cb)){eax=M32(esp,48);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x1971b0e)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,40);
esp=esp+0xcu;
L1971b15:;
edx=M32(esp,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1971b2f;}
L1971b1d:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,24);
CP(0x1971b2a)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1971b45;
L1971b2f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,84);
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1971b42)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L1971b45:;
ecx=M32(esp,44);
L1971b49:;
edx=M32(esp,76);
eax=ecx;
eax=eax-M32(esp,28);
ecx=ecx-M32(esp,28);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,24);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(esp,52);
edx=(eax+esi);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1971b9e;}
L1971b7f:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L1971b90:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1971b90;}
L1971b9e:;
M32(esi,8)=ecx;
edx=(esi+24);
L1971ba4:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1971bb8;}
L1971ba8:;
eax=0x29b20c0u;
eax=eax-edx;
ecx=0;
M32(edx,0)=eax;
goto L1971cb3;
L1971bb8:;
eax=(edi-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1971bd2;}
L1971bc5:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1971bc5;}
L1971bd2:;
eax=M8(eax+0x38f7050u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax+ecx;
M32(esp,84)=eax;
{u32 a=eax,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1972d29;}
L1971be9:;
ecx=eax;
edi=0x1u;
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
M8(esp,19)=(u8)eax;
{u32 a=edi,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1972d20;}
L1971c04:;
eax=M32(esp,72);
ecx=edi;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,60)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,80)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1971c3b;}
L1971c23:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1971c3b;}
L1971c2e:;
ecx=M32(esp,20);
edx=eax;
CP(0x1971c39)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L1971c4b;
L1971c3b:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1971c48)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L1971c4b:;
ecx=M32(esp,60);
M32(esp,76)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1971c5f;}
L1971c57:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972cb6;}
L1971c5f:;
edx=M32(esp,80);
eax=M8(esp,19);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+24);
ecx=M32(esp,76);
ecx=ecx-eax;
M32(eax,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1971caf;}
L1971c81:;
esi=M32(esp,92);
edx=0;
ecx=edi;

L1971c90:;
eax=(edx+esi);
eax=eax+M32(esi,0);
edx=(edx+32);
M32(eax,28)=0x0u;
M32(eax,12)=0x0u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1971c90;}
L1971cab:;
esi=M32(esp,40);
L1971caf:;
ecx=M32(esp,84);
L1971cb3:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(esi,12)=edi;
M8(esi,5)=(u8)eax;
eax=M32(esp,52);
{u32 a=eax,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1971ea6;}
L1971cd0:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=(esi+20);
edi=eax;
M32(esp,92)=ecx;
M32(esp,60)=ecx;
L1971ce5:;
eax=M32(edx,0);
eax=eax+ecx;
M32(esp,80)=eax;
{u32 a=M32(eax+edx,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1971d3c;}
L1971cf4:;
ecx=M32(esp,20);
eax=(edi+1);
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(esp+400);
M32(esp,412)=0x3u;
esp-=4;M32(esp,0)=eax;
M64(esp,404)=v_lo64(x0);
SG(edi);CP(0x1971d26)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(esp,84);
edx=(esi+20);
esp=esp+0x4u;
x0=MV(ecx+esi,20);
ecx=M32(esp,60);
MV(eax,0)=x0;
L1971d3c:;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0x10u;
M32(esp,60)=ecx;
{u32 a=edi,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1971ce5;}
L1971d4a:;
{u32 a=M32(esp,52),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,19)=(u8)eax;
if((fa>fb)){goto L1972d17;}
L1971d5e:;
eax=M32(edx,0);
edi=M32(esp,92);
eax=eax+edx;
edx=M32(esp,48);
M32(esp,36)=eax;
eax=M32(esp,72);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,28)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(edi-0x1u);
M32(esp,76)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1971d98;}
L1971d8b:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(esp,24)=eax;
goto L1971da0;
L1971d98:;
M32(esp,24)=0xffffffffu;
L1971da0:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1971db3;}
L1971daa:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L1971db6;
L1971db3:;
eax=eax|0xffffffffu;
L1971db6:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,60)=eax;
if(((i32)fa>=(i32)fb)){goto L1971e03;}
L1971dc1:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L1971def;}
L1971dc9:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1971dd3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1971e7e;}
L1971de2:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972cc4;}
L1971dea:;
goto L1971e7e;
L1971def:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1971df8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(esp,24)=ecx;
goto L1971e16;
L1971e03:;
edx=M32(esp,24);
ecx=M32(esp,20);
CP(0x1971e10)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(esp,24)=eax;
L1971e16:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1971e22;}
L1971e1a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972cc4;}
L1971e22:;
eax=M32(esp,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1971e4e;}
L1971e2a:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1971e4e;}
L1971e2e:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,52);
if((ca<cb)){eax=M32(esp,48);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x1971e47)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,40);
esp=esp+0xcu;
L1971e4e:;
edx=M32(esp,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1971e68;}
L1971e56:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,24);
CP(0x1971e63)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L1971e7e;
L1971e68:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,84);
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x1971e7b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L1971e7e:;
ecx=M32(esp,76);
eax=edi;
eax=eax-M32(esp,28);
edi=edi-M32(esp,28);
edx=M32(esp,24);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L1971ea6:;
ecx=M32(esp,124);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,124)=edx;
ecx=(edx-0x1u);
M32(esp,60)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1971f31;}
L1971ec0:;
edi=M32(esp,32);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;

L1971ed0:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1971f21;}
L1971ed6:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(esp,320)=eax;
eax=M32(edi,8);
M32(esp,328)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(esp,324)=ecx;
ecx=M32(esp,20);
M32(esp,332)=eax;
eax=(esp+320);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1971f13)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(esp,64);
esp=esp+0x4u;
MV(eax,0)=x0;
L1971f21:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(esp,60)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1971ed0;}
L1971f2d:;
edx=M32(esp,124);
L1971f31:;
ecx=M32(esp,32);
L1971f35:;
{u32 a=ecx,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1971f53;}
L1971f3d:;
eax=M8(esi,0);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
edx=ecx;
ecx=M32(esp,28);
CP(0x1971f50)g_esp=esp;eax=f_19ea640(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
L1971f53:;
ecx=M32(esp,20);
eax=(esp+104);
esp-=4;M32(esp,0)=eax;
edx=esi;
SG(edi);CP(0x1971f63)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
goto L1972a49;
L1971f6a:;
eax=M32(esp,108);
edx=(ecx-0x1u);
ecx=M32(esp,104);
M32(esp,96)=eax;
M32(esp,48)=ecx;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19720e7;}
L1971f86:;
switch(edx){case 0:goto L197208d;case 1:goto L1971ff6;case 2:goto L1971f8d;case 3:goto L19720ad;case 4:goto L1972069;case 5:goto L19728dc;case 6:goto L1972843;case 7:goto L19727e8;case 8:goto L19728ed;case 9:goto L19728b4;default:BADJMP(0x1971f86,edx);}
L1971f8d:;
M64(esp,212)=v_lo64(x1);
ecx=M32(esp,216);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,212);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=eax*0x5bd1e995u;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
edi=edi+eax;
goto L197211f;
L1971ff6:;
esi=0;
edx=ecx;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=esi;}
esi=eax;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){esi=ecx;}
ecx=M32(esp,112);
eax=0;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ecx=eax;}
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edi=eax*0x4f9ffb7u;
eax=edx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x466f45du;
edi=edi^eax;
eax=esi;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^esi;
esi=M32(esp,40);
eax=eax*0x127409fu;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L197211f;
L1972069:;
eax=M32(ecx,12);
edx=(ecx+12);
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax^edx;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
eax=(esi+24);
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+eax;
edi=edi+M32(eax,0);
goto L197211f;
L197208d:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=(esi+24);
eax=M32(esp,48);
edi=0x1u;
{u32 n=(ecx&31);u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
goto L1972123;
L19720ad:;
eax=ecx;
edx=(esi+24);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(edx,0);
edi=edi+edx;
goto L197211f;
L19720e7:;
eax=ecx;
edx=(esi+24);
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=eax*0xc2b2ae35u;
edi=eax;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi^eax;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edi=edi&eax;
{u32 n=5;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+edx;
edi=edi+M32(edx,0);
L197211f:;
eax=M32(esp,48);
L1972123:;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1972135;}
L1972129:;
{u32 a=edi,b=0x29b20c0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1972a08;}
L1972135:;
ecx=esi;
CP(0x197213c)g_esp=esp;eax=f_19e42e0(ecx,0);esp+=4;edx=RG(edx);
M32(esp,24)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19727b2;}
L1972148:;
x0=(V){0,0,0,0};
M32(esp,920)=eax;
edx=(esp+816);
MV(esp,816)=x0;
ecx=esi;
MV(esp,832)=x0;
MV(esp,848)=x0;
MV(esp,864)=x0;
MV(esp,880)=x0;
MV(esp,896)=x0;
M64(esp,912)=v_lo64(x0);
CP(0x1972199)g_esp=esp;eax=f_19e2420(ecx,edx);esp+=4;
edi=eax;
edx=(esp+816);
eax=(esp+64);
M32(esp,64)=edi;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x19721b2)g_esp=esp;eax=f_19e24e0(ecx,edx);esp+=4;
esp=esp+0x4u;
edi=edi+eax;
{u32 a=M32(esp,116),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L19721d4;}
L19721be:;
x1=v_q(M64(esp,104));
ecx=(esp+816);
g_x1=x1;CP(0x19721d0)g_esp=esp;eax=f_19e23d0(ecx,0);esp+=4;
{u32 t=(esp+64),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
L19721d4:;
edx=(esp+64);
ecx=(esp+816);
CP(0x19721e4)g_esp=esp;eax=f_19e2360(ecx,edx);esp+=4;
edx=M32(esp,64);
edi=edi-eax;
eax=(esp+104);
{u32 a=edi;u32 r=a+1;edi=r;}
esp-=4;M32(esp,0)=eax;
ecx=esi;
M32(esp,28)=edi;
CP(0x19721fb)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=M32(esp,68);
edx=eax;
esp=esp+0x4u;
M32(esp,52)=ecx;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa==fb)){goto L1972231;}
L197220c:;
edi=edi-edx;
ecx=esi;
edx=edx+eax;
M32(esp,24)=edi;
eax=(esp+104);
M32(esp,64)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x1972224)g_esp=esp;eax=f_19e4170(ecx,edx);esp+=4;x1=g_x1;
ecx=eax;
esp=esp+0x4u;
M32(esp,52)=ecx;
M32(esp,64)=ecx;
L1972231:;
{u32 a=ecx,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1972d8c;}
L197223d:;
{u32 a=edi,b=0x4000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1972d8c;}
L1972249:;
edx=M8(esi,6);
edi=(esi+24);
eax=M32(esi,8);
M32(esp,96)=edx;
edx=M32(edi,0);
edx=edx+edi;
M32(esp,44)=eax;
M32(esp,92)=edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1972411;}
L197226b:;
edx=(edx&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,19)=(u8)edx;
{u32 a=ecx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1972d68;}
L197227d:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(esi+20);
M32(esp,28)=eax;
eax=M32(edx,0);
eax=eax+edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,36)=eax;
eax=M32(esp,72);
M32(esp,48)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,76)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19722b9;}
L19722ac:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
M32(esp,32)=eax;
goto L19722c1;
L19722b9:;
M32(esp,32)=0xffffffffu;
L19722c1:;
eax=M32(esp,28);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19722da;}
L19722cd:;
eax=M32(esp,28);
eax=(u32)(i32)(i8)M8(eax+0x3d14f30u,0);
goto L19722dd;
L19722da:;
eax=eax|0xffffffffu;
L19722dd:;
{u32 a=M32(esp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,60)=eax;
if(((i32)fa>=(i32)fb)){goto L1972333;}
L19722e8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
if(!((i32)fr<0)){goto L197231f;}
L19722f0:;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19722fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=M32(esp,64);
edx=eax;
esp=esp+0x10u;
M32(esp,32)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19723b8;}
L1972312:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972cd2;}
L197231a:;
goto L19723b8;
L197231f:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1972328)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
esp=esp+0x10u;
M32(esp,32)=edx;
goto L1972346;
L1972333:;
edx=M32(esp,32);
ecx=M32(esp,20);
CP(0x1972340)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edx=eax;
M32(esp,32)=eax;
L1972346:;
ecx=M32(esp,48);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972356;}
L197234e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972cd2;}
L1972356:;
eax=M32(esp,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1972384;}
L197235e:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1972384;}
L1972362:;
{u32 a=M32(esp,28),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,52);
if((ca<cb)){eax=M32(esp,44);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,40);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x197237d)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,40);
esp=esp+0xcu;
L1972384:;
edx=M32(esp,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L197239e;}
L197238c:;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,24);
CP(0x1972399)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19723b4;
L197239e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,84);
{u32 t=M32(esp,44);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19723b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L19723b4:;
ecx=M32(esp,48);
L19723b8:;
edx=M32(esp,76);
eax=ecx;
eax=eax-M32(esp,28);
ecx=ecx-M32(esp,28);
{u32 t=(edx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=(esi+20);
eax=M32(esp,32);
eax=eax-ecx;
M32(ecx,0)=eax;
ecx=M32(esp,52);
edx=(esi+eax);
eax=M32(esi,8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L197240e;}
L19723ee:;
eax=eax+0x2u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
edx=ecx;
edx=edx-M32(esi,8);

L1972400:;
M32(eax,0)=0x0u;
eax=(eax+16);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1972400;}
L197240e:;
M32(esi,8)=ecx;
L1972411:;
edx=M32(esp,24);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972429;}
L1972419:;
eax=0x29b20c0u;
eax=eax-edi;
ecx=0;
M32(edi,0)=eax;
goto L1972526;
L1972429:;
eax=(edx-0x1u);
ecx=ecx|0xffffffffu;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L197244d;}
L1972436:;

L1972440:;
{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=ecx+0x8u;
{u32 a=eax,b=0x100u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1972440;}
L197244d:;
eax=M8(eax+0x38f7050u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
ecx=ecx+eax;
M32(esp,84)=ecx;
{u32 a=ecx,b=0x1au;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1972d71;}
L1972464:;
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,0));
M32(esp,24)=eax;
M8(esp,19)=(u8)ecx;
{u32 a=eax,b=0x7ffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1972d68;}
L1972480:;
ecx=eax;
eax=M32(esp,72);
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(esp,60)=ecx;
edx=M32(eax,0);
edx=edx^eax;
eax=(ecx-0x1u);
M32(esp,124)=edx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L19724b7;}
L197249f:;
eax=(u32)(i32)(i8)M8(ecx+0x3d14f30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19724b7;}
L19724aa:;
ecx=M32(esp,20);
edx=eax;
CP(0x19724b5)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
goto L19724c7;
L19724b7:;
eax=M32(edx,12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x19724c4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L19724c7:;
ecx=M32(esp,60);
M32(esp,76)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19724db;}
L19724d3:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972cd2;}
L19724db:;
edx=M32(esp,124);
eax=M8(esp,19);
{u32 t=(edx+40),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(edx+eax*4+320),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(esp,76);
edx=M32(esp,24);
eax=eax-edi;
M32(edi,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1972522;}
L19724fe:;
ecx=0;
esi=edx;
L1972502:;
eax=M32(edi,0);
ecx=(ecx+32);
eax=eax+edi;
M32(eax+ecx-0x4u,0)=0x0u;
M32(eax+ecx-0x14u,0)=0x0u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L1972502;}
L197251e:;
esi=M32(esp,40);
L1972522:;
ecx=M32(esp,84);
L1972526:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
M8(esi,6)=(u8)ecx;
{u32 n=(ecx&31);u8 a=(u8)eax;u8 r=(u8)((u32)a<<n);eax=(eax&0xffffff00u)|(u8)(r);}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(esi,12)=edx;
M8(esi,5)=(u8)eax;
eax=M32(esp,52);
{u32 a=eax,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L197271c;}
L1972543:;
ecx=eax;
M32(esi,8)=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=(esi+20);
edi=eax;
M32(esp,80)=ecx;
M32(esp,60)=ecx;
L1972558:;
eax=M32(edx,0);
eax=eax+ecx;
M32(esp,124)=eax;
{u32 a=M32(edx+eax,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19725b2;}
L1972567:;
ecx=M32(esp,20);
eax=(edi+1);
x0=v_d(eax);
edx=esi;
x0=S_cvtdq2pd(x0,x0);
eax=(esp+416);
M32(esp,428)=0x3u;
esp-=4;M32(esp,0)=eax;
M64(esp,420)=v_lo64(x0);
SG(edi);CP(0x1972599)g_esp=esp;eax=f_19e4320(ecx,edx);esp+=4;
ecx=M32(esp,128);
edx=(esi+20);
esp=esp+0x4u;
x0=MV(esi+ecx,20);
ecx=M32(esp,60);
MV(eax,0)=x0;
L19725b2:;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=ecx+0x10u;
M32(esp,60)=ecx;
{u32 a=edi,b=M32(esp,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1972558;}
L19725c0:;
{u32 a=M32(esp,52),b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(M8(esi,0));
M8(esp,19)=(u8)eax;
if((fa>fb)){goto L1972d5f;}
L19725d4:;
eax=M32(edx,0);
edi=M32(esp,80);
eax=eax+edx;
edx=M32(esp,44);
M32(esp,24)=eax;
eax=M32(esp,72);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,36)=edx;
ecx=M32(eax,0);
ecx=ecx^eax;
eax=(edi-0x1u);
M32(esp,76)=ecx;
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L197260e;}
L1972601:;
eax=(u32)(i32)(i8)M8(edi+0x3d14f30u,0);
M32(esp,32)=eax;
goto L1972616;
L197260e:;
M32(esp,32)=0xffffffffu;
L1972616:;
eax=(edx-0x1u);
{u32 a=eax,b=0x200u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1972629;}
L1972620:;
eax=(u32)(i32)(i8)M8(edx+0x3d14f30u,0);
goto L197262c;
L1972629:;
eax=eax|0xffffffffu;
L197262c:;
{u32 a=M32(esp,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,60)=eax;
if(((i32)fa>=(i32)fb)){goto L1972679;}
L1972637:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(ecx,12);
esp-=4;M32(esp,0)=edi;
if(!((i32)fr<0)){goto L1972665;}
L197263f:;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1972649)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
M32(esp,32)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L19726f4;}
L1972658:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972ce0;}
L1972660:;
goto L19726f4;
L1972665:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ecx,16);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x197266e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=eax;
esp=esp+0x10u;
M32(esp,32)=ecx;
goto L197268c;
L1972679:;
edx=M32(esp,32);
ecx=M32(esp,20);
CP(0x1972686)g_esp=esp;eax=f_19ea400(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(esp,32)=eax;
L197268c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972698;}
L1972690:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1972ce0;}
L1972698:;
eax=M32(esp,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19726c4;}
L19726a0:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19726c4;}
L19726a4:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,52);
if((ca<cb)){eax=M32(esp,44);}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
CP(0x19726bd)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esp,48);
esp=esp+0xcu;
L19726c4:;
edx=M32(esp,60);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19726de;}
L19726cc:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
ecx=M32(esp,24);
CP(0x19726d9)g_esp=esp;eax=f_19ea5b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x4u;
goto L19726f4;
L19726de:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=M32(esp,84);
{u32 t=M32(esp,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,16);esp-=4;M32(esp,0)=t;}
eax=M32(eax,12);
{u32 t=eax;CP(0x19726f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esp=esp+0x10u;
L19726f4:;
ecx=M32(esp,76);
eax=edi;
eax=eax-M32(esp,36);
edi=edi-M32(esp,36);
edx=M32(esp,32);
{u32 t=(ecx+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M8(esp,19);
{u32 t=(ecx+eax*4+320),b=edi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(esi+20);
edx=edx-eax;
M32(eax,0)=edx;
L197271c:;
ecx=M32(esp,96);
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(esp,96)=edx;
ecx=(edx-0x1u);
M32(esp,60)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L19727a9;}
L197273a:;
edi=M32(esp,92);
eax=ecx;
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi+0x10u;
edi=edi+eax;
L1972748:;
{u32 a=M32(edi-0x4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1972799;}
L197274e:;
eax=M32(edi,0);
edx=esi;
ecx=M32(edi,4);
M32(esp,336)=eax;
eax=M32(edi,8);
M32(esp,344)=eax;
eax=M32(edi,12);
eax=eax&0xfu;
M32(esp,340)=ecx;
ecx=M32(esp,20);
M32(esp,348)=eax;
eax=(esp+336);
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x197278b)g_esp=esp;eax=f_19e25c0(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=MV(edi-0x10u,0);
ecx=M32(esp,64);
esp=esp+0x4u;
MV(eax,0)=x0;
L1972799:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=edi-0x20u;
M32(esp,60)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L1972748;}
L19727a5:;
edx=M32(esp,96);
L19727a9:;
ecx=M32(esp,92);
goto L1971f35;
L19727b2:;
eax=M32(edi,24);
ecx=M32(edi,16);
edx=M32(edi,20);
M32(esp,32)=eax;
eax=M32(edi,28);
eax=eax&0xfu;
M32(esp,36)=ecx;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,432)=ecx;
M32(esp,436)=edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L19728ed;}
L19727e1:;
switch(eax){case 0:goto L19728dc;case 1:goto L1972843;case 2:goto L19727e8;case 3:goto L19728ed;case 4:goto L19728b4;default:BADJMP(0x19727e1,eax);}
L19727e8:;
x0=v_q(M64(esp,432));
M64(esp,168)=v_lo64(x0);
ecx=M32(esp,172);
ecx=ecx&0x7fffffffu;
eax=ecx;
{u32 n=18;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,168);
edx=eax*0x5bd1e995u;
eax=edx;
{u32 n=22;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x5bd1e995u;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^edx;
eax=eax*0x5bd1e995u;
{u32 n=19;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x5bd1e995u;
goto L197290e;
L1972843:;
M32(esp,100)=0x0u;
eax=edx;
M32(esp,100)=0x0u;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1972865;}
L197285d:;
M32(esp,36)=0x0u;
L1972865:;
ecx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,32);
if((fa!=fb)){ecx=edx;}
edx=0;
{u32 a=eax,b=0x80000000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
M32(esp,32)=eax;
eax=ecx;
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
edx=eax*0x127409fu;
eax=M32(esp,32);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,32);
eax=eax*0x4f9ffb7u;
edx=edx^eax;
eax=M32(esp,36);
{u32 n=17;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^M32(esp,36);
eax=eax*0x466f45du;
goto L197290c;
L19728b4:;
edx=(ecx+12);
eax=0x1u;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(esp,96)=eax;
eax=M32(edx,0);
eax=eax^edx;
edx=M32(esp,96);
edx=edx&eax;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(eax,0);
edx=edx+eax;
goto L1972925;
L19728dc:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
edx=0x1u;
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx&M32(esp,36);
goto L197291b;
L19728ed:;
eax=ecx;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
ecx=eax*0x85ebca6bu;
eax=ecx;
{u32 n=13;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax^ecx;
eax=eax*0xc2b2ae35u;
edx=eax;
{u32 n=16;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
L197290c:;
edx=edx^eax;
L197290e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(esi,6));
eax=0x1u;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
edx=edx&eax;
L197291b:;
eax=(esi+24);
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+eax;
edx=edx+M32(eax,0);
L1972925:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L19729b8;}
L197292d:;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1972959;}
L197293e:;

L1972940:;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
edx=edx+ecx;
ecx=M32(edx,28);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1972940;}
L1972959:;
eax=M32(esp,24);
ecx=eax;
ecx=ecx-edx;
eax=eax-edx;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edx,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edx,28)=ecx;
x0=MV(edi,0);
edx=M32(esp,24);
MV(edx,0)=x0;
x0=MV(edi,16);
MV(edx,16)=x0;
{u32 a=M32(edi,28),b=0xfffffff0u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19729a7;}
L197298d:;
eax=edi;
ecx=0;
eax=eax-edx;
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax&0xfffffff0u;
eax=eax+M32(edx,28);
eax=eax^ecx;
M32(edx,28)=eax;
{u32 t=(edi+28),b=0xfu;M32(t,0)=(u32)(M32(t,0)&b);}
L19729a7:;
M32(edi,12)=0x0u;
ecx=M32(esp,108);
eax=M32(esp,104);
goto L1972a0c;
L19729b8:;
ecx=M32(edi,28);
edx=M32(esp,24);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L19729e5;}
L19729c6:;
eax=ecx;
{u32 n=5;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-edx;
eax=eax-edx;
ecx=ecx+edi;
eax=eax+edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax^M32(edx,28);
eax=eax&0xfu;
eax=eax^ecx;
M32(edx,28)=eax;
L19729e5:;
ecx=edx;
eax=edx;
ecx=ecx-edi;
eax=eax-edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx^M32(edi,28);
ecx=ecx&0xfu;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx^eax;
M32(edi,28)=ecx;
edi=edx;
ecx=M32(esp,108);
eax=M32(esp,104);
goto L1972a0c;
L1972a08:;
ecx=M32(esp,96);
L1972a0c:;
M32(edi,16)=eax;
M32(edi,20)=ecx;
eax=M32(esp,112);
M32(edi,24)=eax;
eax=M32(edi,28);
eax=eax^M32(esp,116);
eax=eax&0xfu;
{u32 t=(edi+28),b=eax;M32(t,0)=(u32)(M32(t,0)^b);}
{u32 a=M32(esp,116),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1972a4c;}
L1972a2d:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1972a4c;}
L1972a33:;
eax=M32(esp,104);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1972a4c;}
L1972a3d:;
ecx=M32(esp,20);
edx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1972a49)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1972a49:;
esp=esp+0x4u;
L1972a4c:;
eax=(esi+24);
ecx=edi;
ecx=ecx-M32(eax,0);
ecx=ecx-eax;
eax=M32(esp,20);
{u32 n=5;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(eax,52)=ecx;
eax=M32(esp,56);
x0=MV(eax,0);
MV(edi,0)=x0;
{u32 a=M32(eax,12),b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1972ab1;}
L1972a6f:;
{u8 a=M8(esi,1),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1972ab1;}
L1972a75:;
eax=M32(eax,0);
{u8 a=M8(eax,1),b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1972ab1;}
L1972a7d:;
edx=esi;
esi=M32(esp,20);
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1972a8b)g_esp=esp;eax=f_19b35d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
goto L1972ab5;
L1972a90:;
eax=M32(esp,56);
edx=ecx;
esi=M32(esp,20);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=(esp+108);
esp-=4;M32(esp,0)=eax;
eax=M32(esp,56);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);g_x4=x4;g_x5=x5;g_x7=x7;CP(0x1972aac)g_esp=esp;eax=f_19e8590(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0xcu;
goto L1972ab5;
L1972ab1:;
esi=M32(esp,20);
L1972ab5:;
eax=M32(ebp,8);
{u32 t=(esi+12),b=0xfffffff0u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+0x8u;
M32(ebp,8)=eax;
edi=M32(eax,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1972ad0;}
L1972ac8:;
edx=(esi+20);
goto L1970df0;
L1972ad0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1972ad6:;
ecx=M32(esp,20);
edx=0x4u;
CP(0x1972ae4)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1972ae4);
L1972ae4:;
M32(esp,56)=0x3b01a90u;
eax=M32(esp,56);
eax=eax-0x20ab00u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972aff)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972aff);
L1972aff:;
M32(esp,56)=0x3da2262u;
eax=M32(esp,56);
esp-=4;M32(esp,0)=esi;
eax=eax-0x4ac76eu;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1972b18)g_esp=esp;eax=f_196a100(0,0);esp=RG(esp);
TRAP(0x1972b18);
L1972b18:;
ecx=M32(esp,20);
edx=0x4u;
CP(0x1972b26)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1972b26);
L1972b26:;
ecx=M32(esp,20);
SG(ebx);SG(edi);CP(0x1972b2f)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1972b2f);
L1972b2f:;
M32(esp,56)=0x4404d0au;
eax=M32(esp,56);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972b4a)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972b4a);
L1972b4a:;
M32(esp,56)=0x440cf76u;
eax=M32(esp,56);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972b65)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972b65);
L1972b65:;
M32(esp,56)=0x4415236u;
eax=M32(esp,56);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972b80)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972b80);
L1972b80:;
M32(esp,56)=0x3e73abcu;
eax=M32(esp,56);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972b9b)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972b9b);
L1972b9b:;
ecx=M32(esp,20);
edx=0x4u;
CP(0x1972ba9)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1972ba9);
L1972ba9:;
ecx=M32(esp,20);
edx=0x4u;
CP(0x1972bb7)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1972bb7);
L1972bb7:;
ecx=M32(esp,20);
SG(ebx);SG(edi);CP(0x1972bc0)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x1972bc0);
L1972bc0:;
ecx=M32(esp,20);
SG(ebx);SG(edi);CP(0x1972bc9)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x1972bc9);
L1972bc9:;
M32(esp,56)=0x3f0297eu;
eax=M32(esp,56);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972be4)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972be4);
L1972be4:;
M32(esp,56)=0x3e73abcu;
eax=M32(esp,56);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972bff)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972bff);
L1972bff:;
ecx=M32(esp,20);
edx=0x4u;
CP(0x1972c0d)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1972c0d);
L1972c0d:;
ecx=M32(esp,20);
edx=0x4u;
CP(0x1972c1b)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1972c1b);
L1972c1b:;
ecx=M32(esp,20);
SG(ebx);SG(edi);CP(0x1972c24)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x1972c24);
L1972c24:;
ecx=M32(esp,20);
SG(ebx);SG(edi);CP(0x1972c2d)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x1972c2d);
L1972c2d:;
M32(esp,80)=0x3f0297eu;
eax=M32(esp,80);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972c48)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972c48);
L1972c48:;
M32(esp,80)=0x3bbd82cu;
eax=M32(esp,80);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972c63)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972c63);
L1972c63:;
ecx=M32(esp,20);
eax=(esp+128);
esp-=4;M32(esp,0)=eax;
edx=esi;
CP(0x1972c76)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x1972c76);
L1972c76:;
ecx=M32(esp,20);
SG(ebx);SG(edi);CP(0x1972c7f)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x1972c7f);
L1972c7f:;
ecx=M32(esp,20);
eax=(esp+152);
esp-=4;M32(esp,0)=eax;
edx=edi;
CP(0x1972c92)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x1972c92);
L1972c92:;
ecx=M32(esp,20);
SG(ebx);SG(edi);CP(0x1972c9b)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x1972c9b);
L1972c9b:;
M32(esp,96)=0x440cf76u;
eax=M32(esp,96);
eax=eax-0xb1607au;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972cb6)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972cb6);
L1972cb6:;
ecx=M32(esp,20);
edx=0x4u;
CP(0x1972cc4)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1972cc4);
L1972cc4:;
ecx=M32(esp,20);
edx=0x4u;
CP(0x1972cd2)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1972cd2);
L1972cd2:;
ecx=M32(esp,20);
edx=0x4u;
CP(0x1972ce0)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1972ce0);
L1972ce0:;
ecx=M32(esp,20);
edx=0x4u;
CP(0x1972cee)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1972cee);
L1972cee:;
ecx=M32(esp,20);
edx=0x4u;
CP(0x1972cfc)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1972cfc);
L1972cfc:;
M32(esp,96)=0x4415236u;
eax=M32(esp,96);
eax=eax-0xb1e326u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972d17)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972d17);
L1972d17:;
ecx=M32(esp,20);
SG(ebx);SG(edi);CP(0x1972d20)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x1972d20);
L1972d20:;
ecx=M32(esp,20);
SG(ebx);SG(edi);CP(0x1972d29)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x1972d29);
L1972d29:;
M32(esp,96)=0x3e73abcu;
eax=M32(esp,96);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972d44)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972d44);
L1972d44:;
M32(esp,96)=0x3f0297eu;
eax=M32(esp,96);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972d5f)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972d5f);
L1972d5f:;
ecx=M32(esp,20);
SG(ebx);SG(edi);CP(0x1972d68)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x1972d68);
L1972d68:;
ecx=M32(esp,20);
SG(ebx);SG(edi);CP(0x1972d71)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x1972d71);
L1972d71:;
M32(esp,96)=0x3e73abcu;
eax=M32(esp,96);
eax=eax-0x57cb90u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972d8c)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972d8c);
L1972d8c:;
M32(esp,96)=0x3f0297eu;
eax=M32(esp,96);
eax=eax-0x60ba52u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972da7)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972da7);
L1972da7:;
M32(esp,96)=0x4404d0au;
eax=M32(esp,96);
eax=eax-0xb0ddceu;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972dc2)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972dc2);
L1972dc2:;
ecx=M32(esp,20);
SG(ebx);SG(edi);CP(0x1972dcb)g_esp=esp;eax=f_1977970(ecx,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1972dcb);
L1972dcb:;
ecx=M32(esp,20);
eax=(esp+104);
esp-=4;M32(esp,0)=eax;
edx=edi;
CP(0x1972ddb)g_esp=esp;eax=f_19778c0(ecx,edx);esp=RG(esp);
TRAP(0x1972ddb);
L1972ddb:;
M32(esp,96)=0x3bbd82cu;
eax=M32(esp,96);
eax=eax-0x2c6874u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x1972df6)g_esp=esp;eax=f_1977e10(0,0);esp=RG(esp);
TRAP(0x1972df6);
L1972df6:;
ecx=M32(esp,20);
SG(ebx);SG(edi);CP(0x1972dff)g_esp=esp;eax=f_19ea2c0(ecx,0);esp=RG(esp);
TRAP(0x1972dff);
L1972dff:;
ecx=M32(esp,20);
edx=0x4u;
CP(0x1972e0d)g_esp=esp;eax=f_19aebd0(ecx,edx);esp=RG(esp);
TRAP(0x1972e0d);
}
