#include "web.h"
u32 f_24a26b0(u32,u32);
u32 f_24ae470(u32,u32);
u32 f_25559d0(u32,u32);
u32 f_2556470(u32,u32);
u32 f_2557870(u32,u32);
u32 f_25579d0(u32,u32);
u32 f_2558cd2(u32,u32);
u32 f_2559540(u32,u32);
u32 f_25596c0(u32,u32);
u32 f_269d730(u32,u32);
u32 f_269d7e0(u32,u32);
u32 f_269d9d0(u32,u32);
u32 f_269db00(u32,u32);
u32 f_269dc10(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26bf230(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_2557eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 df=0;
L2557eb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x2a8u;
eax=M32(0x3ce9024u,0);
eax=eax^esp;
M32(esp,676)=eax;
x0=(V){0,0,0,0};
eax=(esp+320);
M64(esp,64)=v_lo64(x0);
x1=(V){0,0,0,0};
M64(esp,72)=v_lo64(x0);
M64(esp,96)=v_lo64(x0);
M64(esp,112)=v_lo64(x0);
x0=MV(0x399a120u,0);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
MV(esp,612)=x0;
esp-=4;M32(esp,0)=edi;
x0=MV(0x399a120u,0);
edi=M32(ebp,12);
MV(esp,632)=x0;
esp-=4;M32(esp,0)=0x90u;
x0=MV(0x399a120u,0);
MV(esp,652)=x0;
esp-=4;M32(esp,0)=0x0u;
x0=MV(0x399a120u,0);
esp-=4;M32(esp,0)=eax;
M32(esp,72)=esi;
M32(esp,44)=edi;
M64(esp,108)=v_lo64(x1);
M64(esp,76)=v_lo64(x1);
MV(esp,676)=x0;
CP(0x2557f54)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
CP(0x2557f5c)g_esp=esp;f_24a26b0(0,0);esp+=4;
eax=M32(esi+0x24428u,0);
ecx=0x24u;
M32(esi+0x1aaccu,0)=0x0u;
M32(esi+0x1c4a4u,0)=0x0u;
M32(esi+0x206ccu,0)=0x0u;
M32(esi+0x24510u,0)=0x1u;
M32(esp,20)=eax;
eax=M32(esi+0x1c544u,0);
M32(esi+0x1c540u,0)=eax;
esi=edi;
edi=(esp+472);
x1=v_q(M64(esp,72));
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(esp,60);
esi=M32(esp,32);
x0=v_q(M64(edi+0x24320u,0));
x0=S_divsd(x0,v_q(M64(edi+0x24390u,0)));
M32(edi+0x24530u,0)=0x0u;
M32(edi+0x24534u,0)=0x0u;
M32(edi+0x24538u,0)=0x0u;
M32(edi+0x2453cu,0)=0x0u;
x2=v_q(M64(esi,24));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
M64(esp,128)=v_lo64(x0);
x1=x0;
x0=v_q(M64(0x398fb50u,0));
M64(esp,40)=v_lo64(x0);
if((!(da>db))){goto L255801b;}
L2558015:;
x1=S_subsd(x1,x0);
goto L255801f;
L255801b:;
x1=S_addsd(x1,x0);
L255801f:;
x3=v_d(M32(edi+0x1c2f4u,0));
x0=v_q(M64(0x3990850u,0));
x3=S_cvtdq2pd(x3,x3);
x2=S_divsd(x2,x1);
x3=S_divsd(x3,x0);
M64(esp,144)=v_lo64(x0);
x0=x2;
x1=x3;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x255804f)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_mulsd(x0,v_q(M64(esp,128)));
eax=M32(edi+0x2442cu,0);
ecx=M32(esp,20);
x1=v_q(M64(0x399a950u,0));
M32(esp,24)=0x0u;
M64(esp,128)=v_lo64(x0);
x0=v_q(M64(0x3990770u,0));
M64(esp,176)=v_lo64(x0);
x0=v_q(M64(0x3990480u,0));
M64(esp,136)=v_lo64(x0);
x0=v_q(M64(0x28cd1d8u,0));
M32(esp,48)=eax;
M64(esp,160)=v_lo64(x1);
M64(esp,152)=v_lo64(x0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L255831d;}
L25580c3:;
fp_push(MD(esp,64));
MD(esp,88)=ST(0);fp_pop();
M32(esp,28)=ecx;
goto L25580d5;
L25580d1:;
esi=M32(esp,32);
L25580d5:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
g_x4=x4;g_x5=x5;g_x7=x7;CP(0x25580dc)g_esp=esp;eax=f_2556470(0,0);esp+=4;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x0=v_q(M64(esi,8));
edi=(esp+192);
x0=S_addsd(x0,v_q(M64(esp,112)));
ST(0)=ST(0)+MD(esp,96);
eax=M32(esp,56);
esp=esp+0x8u;
edx=M32(esp,28);
ecx=0x24u;
M64(esp,104)=v_lo64(x0);
x0=v_q(M64(esi,16));
x0=S_addsd(x0,v_q(M64(esp,120)));
MD(esp,88)=ST(0);
MD(esp,64)=ST(0);fp_pop();
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
M64(esp,120)=v_lo64(x0);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2558150;}
L2558127:;
edi=M32(esp,32);
esi=edx;
ecx=0x24u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(esp,60);
{u32 t=(edi+0x24428u),b=0x90u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(edi+0x24428u,0);
eax=M32(edi+0x2442cu,0);
goto L2558154;
L2558150:;
edi=M32(esp,60);
L2558154:;
{u32 a=M32(edi+0x1c284u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L25582ec;}
L2558161:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L25582ec;}
L2558169:;
ecx=0x24u;
edi=(esp+328);
esi=edx;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
esi=M32(esp,24);
edi=M32(esp,60);
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L25581ab;}
L2558186:;
eax=(esp+328);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,36);esp-=4;M32(esp,0)=t;}
eax=(esp+192);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x25581a0)g_esp=esp;eax=f_25596c0(0,0);esp+=4;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2558311;}
L25581ab:;
x1=v_q(M64(esp,368));
x0=x1;
x2=v_q(M64(esp,136));
x0=S_divsd(x0,v_q(M64(esp,176)));
x2=S_subsd(x2,x0);
x0=v_q(M64(esp,416));
x0=S_mulsd(x0,x1);
x2=S_minsd(x2,v_q(M64(esp,360)));
x0=S_andps(x0,MV(esp,160));
x0=S_mulsd(x0,x0);
M64(esp,96)=v_lo64(x2);
x2=v_q(M64(esp,400));
x2=S_mulsd(x2,x1);
x2=S_andps(x2,MV(esp,160));
x2=S_mulsd(x2,x2);
x0=S_addsd(x0,x2);
g_x0=x0;CP(0x2558217)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_divsd(x0,v_q(M64(esp,152)));
x1=v_q(M64(esp,136));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L2558237;}
L255822f:;
x2=v_q(M64(esp,72));
goto L255823e;
L2558237:;
x2=x1;
x2=S_subsd(x2,x0);
L255823e:;
x2=S_minsd(x2,v_q(M64(esp,96)));
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2558252;}
L255824d:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2558252:;
M64(esp+eax*8,616)=v_lo64(x2);
esp=esp-0x10u;
x1=v_q(M64(esp,640));
x1=S_mulsd(x1,v_q(M64(esp,632)));
eax=M32(edi+0x1c53cu,0);
x0=MV(esp,648);
eax=eax-esi;
x1=S_mulsd(x1,x0);
x0=S_unpckhpd(x0,x0);
x1=S_mulsd(x1,x0);
x0=MV(esp,664);
x1=S_mulsd(x1,x0);
x0=S_unpckhpd(x0,x0);
x1=S_mulsd(x1,x0);
x0=MV(esp,680);
x1=S_mulsd(x1,x0);
x0=S_unpckhpd(x0,x0);
x1=S_mulsd(x1,x0);
M64(esp,8)=v_lo64(x1);
M64(esp,0)=v_lo64(x2);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x25582c7)g_esp=esp;eax=f_2557870(0,0);esp+=4;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x1cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2558311;}
L25582ce:;
eax=M32(edi+0x1c53cu,0);
{u32 t=(edi+0x24510u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=eax+eax;
{u32 a=M32(edi+0x24510u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2558311;}
L25582e4:;
eax=M32(edi+0x2442cu,0);
goto L25582f6;
L25582ec:;
{u32 t=(edi+0x24510u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(esp,24);
L25582f6:;
ecx=M32(edi+0x24428u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(esp,48)=eax;
M32(esp,24)=esi;
M32(esp,28)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L25580d1;}
L2558311:;
x0=v_q(M64(esp,64));
M64(esp,96)=v_lo64(x0);
L255831d:;
{u32 a=M32(edi+0x1c284u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L25584b5;}
L255832a:;
eax=M32(edi+0x24510u,0);
{u32 a=eax,b=M32(edi+0x1c53cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L25584b5;}
L255833c:;
ecx=M32(edi+0x24428u,0);
esi=(esp+472);
x2=v_q(M64(esp,72));
edx=(u32)((i32)eax>>31);
eax=eax-edx;
M32(esp,64)=ecx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=0x24u;
M32(edi+0x24510u,0)=eax;
edi=(esp+184);
M32(esp,48)=eax;
M64(esp,96)=v_lo64(x2);
M64(esp,104)=v_lo64(x2);
M64(esp,120)=v_lo64(x2);
M32(esp,28)=0x0u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(esp,60);
ecx=M32(esp,20);
M32(edi+0x24428u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L25584a4;}
L25583a0:;
x3=v_d(M32(edi+0x1c2f4u,0));
x0=v_q(M64(edi+0x24320u,0));
x0=S_divsd(x0,v_q(M64(edi+0x24390u,0)));
M32(esp,24)=ecx;
x3=S_cvtdq2pd(x3,x3);
M64(esp,88)=v_lo64(x0);
x3=S_divsd(x3,v_q(M64(esp,144)));
M64(esp,112)=v_lo64(x3);

L25583e0:;
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
x1=v_q(M64(esp,208));
if((!(da>db))){goto L25583f7;}
L25583ef:;
x0=S_subsd(x0,v_q(M64(esp,40)));
goto L25583fd;
L25583f7:;
x0=S_addsd(x0,v_q(M64(esp,40)));
L25583fd:;
x1=S_divsd(x1,x0);
x0=x1;
x1=x3;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x255840c)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_mulsd(x0,v_q(M64(esp,88)));
eax=M32(esp,24);
x0=S_addsd(x0,v_q(M64(esp,96)));
M64(esp,96)=v_lo64(x0);
x0=v_q(M64(esp,192));
x0=S_addsd(x0,v_q(M64(esp,104)));
M64(esp,104)=v_lo64(x0);
x0=v_q(M64(esp,200));
x0=S_addsd(x0,v_q(M64(esp,120)));
M64(esp,120)=v_lo64(x0);
{u32 a=eax,b=M32(edi+0x2442cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2558475;}
L2558454:;
esi=eax;
edi=(esp+184);
ecx=0x24u;
eax=eax+0x90u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(esp,60);
M32(edi+0x24428u,0)=eax;
goto L255847b;
L2558475:;
eax=M32(edi+0x24428u,0);
L255847b:;
ecx=M32(esp,28);
x0=v_q(M64(esp,88));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x2=v_q(M64(esp,72));
x3=v_q(M64(esp,112));
M32(esp,24)=eax;
M32(esp,28)=ecx;
{u32 a=ecx,b=M32(esp,48);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L25583e0;}
L25584a4:;
eax=M32(esp,64);
M32(edi+0x24428u,0)=eax;
eax=0x1u;
goto L25584b7;
L25584b5:;
eax=0;
L25584b7:;
M32(edi+0x1c544u,0)=eax;
eax=M32(edi+0x2442cu,0);
{u32 a=M32(edi+0x24428u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2558560;}
L25584cf:;
x0=v_q(M64(edi+0x24320u,0));
x0=S_divsd(x0,v_q(M64(edi+0x24390u,0)));
esi=M32(esp,32);
x2=v_q(M64(esp,72));
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
x1=v_q(M64(esi,24));
M64(esp,112)=v_lo64(x0);
if((!(da>db))){goto L2558502;}
L25584fa:;
x0=S_subsd(x0,v_q(M64(esp,40)));
goto L2558508;
L2558502:;
x0=S_addsd(x0,v_q(M64(esp,40)));
L2558508:;
x2=v_d(M32(edi+0x1c2f4u,0));
x2=S_cvtdq2pd(x2,x2);
x1=S_divsd(x1,x0);
x2=S_divsd(x2,v_q(M64(esp,144)));
x0=x1;
x1=x2;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x255852c)g_esp=esp;eax=f_26bf230(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_mulsd(x0,v_q(M64(esp,112)));
x0=S_addsd(x0,v_q(M64(esp,96)));
M64(esp,96)=v_lo64(x0);
x0=v_q(M64(esi,8));
x0=S_addsd(x0,v_q(M64(esp,104)));
M64(esp,104)=v_lo64(x0);
x0=v_q(M64(esi,16));
x0=S_addsd(x0,v_q(M64(esp,120)));
M64(esp,120)=v_lo64(x0);
L2558560:;
{u32 a=M32(edi+0x244d4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255874c;}
L255856d:;
if(((i32)fa>(i32)fb)){goto L255857c;}
L255856f:;
{u32 a=M32(edi+0x244d0u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L255874c;}
L255857c:;
x0=v_q(M64(edi+0x244f8u,0));
{double a=v_g(x0),b=MD(esp,72);da=a;db=b;}
if((!(da>db))){goto L255874c;}
L2558590:;
esp-=4;M32(esp,0)=edi;
CP(0x2558596)g_esp=esp;eax=f_2559540(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;
x0=v_q(M64(esp,100));
esp=esp+0x4u;
x0=S_divsd(x0,v_q(M64(edi+0x244f8u,0)));
edx=M32(edi+0x244d4u,0);
esi=eax;
ecx=M32(edi+0x244d0u,0);
M64(esp,112)=v_lo64(x0);
CP(0x25585c0)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_mulsd(x0,v_q(M64(esp,112)));
g_x0=x0;CP(0x25585cb)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
eax=edx;
M32(esp,32)=eax;
M32(edi+0x24534u,0)=eax;
eax=esi;
{i64 r=(i64)(i32)eax*(i32)M32(edi+0x24510u,0);eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(esp,48)=ecx;
M32(edi+0x24530u,0)=ecx;
{u32 a=M32(esp,32),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L255860b;}
L25585f1:;
if(((i32)fa>(i32)fb)){goto L25585f7;}
L25585f3:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L255860b;}
L25585f7:;
M32(edi+0x24530u,0)=eax;
M32(edi+0x24534u,0)=edx;
M32(esp,48)=eax;
M32(esp,32)=edx;
L255860b:;
{u32 a=M32(edi+0x1c294u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2558760;}
L2558618:;
edx=M32(edi+0x1c2acu,0);
eax=M32(edi+0x1c2a8u,0);
M32(esp,64)=eax;
M32(esp,28)=edx;
{u32 a=M32(edi+0x20774u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2558760;}
L2558638:;
if(((i32)fa>(i32)fb)){goto L2558646;}
L255863a:;
{u32 a=M32(edi+0x20770u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2558760;}
L2558646:;
ecx=M32(edi+0x1c2b0u,0);
esi=M32(edi+0x1c2b4u,0);
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=M32(edi+0x20710u,0);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=esi;u32 r=(u32)(a+b+c);esi=r;}
{i64 r=(i64)(i32)eax*(i32)M32(edi+0x24510u,0);eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1,b=esi,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(esp,24)=ecx;
{u32 a=M32(edi+0x20774u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L25586b9;}
L2558674:;
if(((i32)fa>(i32)fb)){goto L255867e;}
L2558676:;
{u32 a=M32(edi+0x20770u,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L25586b9;}
L255867e:;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=esi,a=edx;u32 r=(u32)(a-b-c);edx=r;}
{u32 b=M32(edi+0x20770u,0),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(edi+0x20774u,0),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 a=M32(esp,32),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2558760;}
L2558698:;
if(((i32)fa<(i32)fb)){goto L255873e;}
L255869e:;
{u32 a=M32(esp,48),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2558760;}
L25586a8:;
M32(edi+0x24534u,0)=edx;
M32(edi+0x24530u,0)=eax;
goto L2558760;
L25586b9:;
{u32 a=M32(esp,32),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2558760;}
L25586c3:;
ecx=M32(esp,48);
if(((i32)fa<(i32)fb)){goto L25586d1;}
L25586c9:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2558760;}
L25586d1:;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
ecx=eax;
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,32),a=edx;u32 r=(u32)(a-b-c);edx=r;}
CP(0x25586de)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
ecx=M32(edi+0x20770u,0);
{u32 b=M32(esp,64),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(edi+0x20774u,0);
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,28),a=edx;u32 r=(u32)(a-b-c);edx=r;}
M64(esp,88)=v_lo64(x0);
CP(0x25586fd)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_q(M64(esp,88));
ecx=M32(esp,24);
{u32 b=M32(edi+0x1c2a8u,0),a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
x1=S_mulsd(x1,x0);
{u32 c=(ca<cb)?1:0;u32 b=M32(edi+0x1c2acu,0),a=esi;u32 r=(u32)(a-b-c);esi=r;}
edx=esi;
M64(esp,88)=v_lo64(x1);
CP(0x2558724)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_q(M64(esp,88));
x1=S_divsd(x1,x0);
x0=x1;
g_x0=x0;CP(0x2558736)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 b=M32(esp,48),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,32),a=edx;u32 r=(u32)(a+b+c);edx=r;}
L255873e:;
M32(edi+0x24534u,0)=edx;
M32(edi+0x24530u,0)=eax;
goto L2558760;
L255874c:;
M32(edi+0x24530u,0)=0x0u;
M32(edi+0x24534u,0)=0x0u;
L2558760:;
eax=M32(edi+0x24510u,0);
x5=v_q(M64(esp,136));
x3=v_q(M64(esp,72));
edx=M32(esp,20);
M32(edi+0x24428u,0)=edx;
M64(esp,32)=v_lo64(x5);
M64(esp,48)=v_lo64(x3);
M32(esp,28)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L255893e;}
L255879b:;
eax=edx;
L255879d:;
x4=v_q(M64(0x3990558u,0));
{u32 a=eax,b=M32(edi+0x2442cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L255893a;}
L25587b1:;
esi=eax;
edi=(esp+328);
ecx=0x24u;
eax=eax+0x90u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(esp,60);
x0=v_q(M64(esp,336));
x1=v_q(M64(esp,344));
M32(esp,64)=eax;
x2=v_q(M64(edi+0x24500u,0));
{double a=v_g(x0),b=v_g(x2);da=a;db=b;}
M32(edi+0x24428u,0)=eax;
if((!(da>db))){goto L255880a;}
L25587f4:;
{double a=v_g(x3),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L2558802;}
L25587fa:;
x1=S_subsd(x1,v_q(M64(esp,40)));
goto L2558821;
L2558802:;
x1=S_addsd(x1,v_q(M64(esp,40)));
goto L2558821;
L255880a:;
{double a=v_g(x3),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L2558818;}
L2558810:;
x1=S_subsd(x1,v_q(M64(esp,40)));
goto L255881e;
L2558818:;
x1=S_addsd(x1,v_q(M64(esp,40)));
L255881e:;
x0=x2;
L2558821:;
x0=S_mulsd(x0,x4);
x2=x5;
x0=S_divsd(x0,x1);
x1=v_q(M64(0x28dbb98u,0));
x1=S_minsd(x1,x0);
M64(esp,88)=v_lo64(x1);
x1=v_q(M64(esp,368));
x0=x1;
x0=S_divsd(x0,v_q(M64(esp,176)));
x2=S_subsd(x2,x0);
x0=v_q(M64(esp,416));
x0=S_mulsd(x0,x1);
x2=S_minsd(x2,v_q(M64(esp,360)));
x0=S_andps(x0,MV(esp,160));
x0=S_mulsd(x0,x0);
M64(esp,112)=v_lo64(x2);
x2=v_q(M64(esp,400));
x2=S_mulsd(x2,x1);
x2=S_andps(x2,MV(esp,160));
x2=S_mulsd(x2,x2);
x0=S_addsd(x0,x2);
g_x0=x0;CP(0x25588a1)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=x0;
x5=v_q(M64(esp,136));
x1=S_divsd(x1,v_q(M64(esp,152)));
x3=v_q(M64(esp,72));
{double a=v_g(x1),b=v_g(x5);da=a;db=b;}
if((!(da>db))){goto L25588c7;}
L25588c2:;
x0=x3;
goto L25588ce;
L25588c7:;
x0=x5;
x0=S_subsd(x0,x1);
L25588ce:;
x0=S_minsd(x0,v_q(M64(esp,112)));
x1=v_q(M64(esp,32));
x2=v_q(M64(0x39900b8u,0));
ecx=M32(esp,28);
x0=S_mulsd(x0,x1);
x1=v_q(M64(esp,88));
x2=S_maxsd(x2,x0);
x1=S_mulsd(x1,x2);
M64(esp,32)=v_lo64(x2);
x1=S_addsd(x1,v_q(M64(esp,48)));
M64(esp,48)=v_lo64(x1);
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L255891e;}
L255890f:;
x0=x1;
x0=S_subsd(x0,v_q(M64(esp,80)));
{double a=v_g(x5),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L255893a;}
L255891e:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M64(esp,80)=v_lo64(x1);
M32(esp,28)=ecx;
{u32 a=ecx,b=M32(edi+0x24510u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L255893a;}
L2558931:;
eax=M32(esp,64);
goto L255879d;
L255893a:;
edx=M32(esp,20);
L255893e:;
ecx=M32(edi+0x24510u,0);
x0=(V){0,0,0,0};
M64(esp,320)=v_lo64(x3);
M64(esp,312)=v_lo64(x5);
M32(edi+0x24428u,0)=edx;
MV(esp,184)=x0;
MV(esp,200)=x0;
MV(esp,216)=x0;
MV(esp,232)=x0;
MV(esp,248)=x0;
MV(esp,264)=x0;
MV(esp,280)=x0;
MV(esp,296)=x0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2558a45;}
L25589a7:;
eax=edx;
M32(esp,28)=ecx;
M32(esp,24)=eax;
L25589b1:;
{u32 a=eax,b=M32(edi+0x2442cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L25589dc;}
L25589b9:;
esi=eax;
edi=(esp+328);
ecx=0x24u;
eax=eax+0x90u;
rep_movs(edi,esi,ecx*4,df,4);if(df){esi-=ecx*4;edi-=ecx*4;}else{esi+=ecx*4;edi+=ecx*4;}ecx=0;
edi=M32(esp,60);
M32(esp,24)=eax;
M32(edi+0x24428u,0)=eax;
L25589dc:;
eax=(esp+328);
esp-=4;M32(esp,0)=eax;
eax=(esp+188);
esp-=4;M32(esp,0)=eax;
CP(0x25589f1)g_esp=esp;eax=f_25559d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esp,32);
esp=esp+0x8u;
{u32 t=(esp+28);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L25589b1;}
L25589ff:;
x2=v_q(M64(esp,320));
{double a=v_g(x5),b=v_g(x2);da=a;db=b;}
x1=v_q(M64(esp,192));
x0=v_q(M64(esp,200));
if((da>db)){goto L2558a28;}
L2558a20:;
x1=S_divsd(x1,x2);
x0=S_divsd(x0,x2);
L2558a28:;
{double a=v_g(x3),b=v_g(x0);da=a;db=b;}
M64(esp,64)=v_lo64(x1);
M64(esp,88)=v_lo64(x0);
if((!(da>db))){goto L2558a63;}
L2558a3a:;
x2=x0;
x2=S_subsd(x2,v_q(M64(esp,40)));
goto L2558a6c;
L2558a45:;
x0=v_q(M64(esp,200));
x1=v_q(M64(esp,192));
M64(esp,88)=v_lo64(x0);
M64(esp,64)=v_lo64(x1);
L2558a63:;
x2=x0;
x2=S_addsd(x2,v_q(M64(esp,40)));
L2558a6c:;
x0=x1;
x0=S_divsd(x0,x2);
g_x0=x0;CP(0x2558a78)g_esp=esp;eax=f_269d9d0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(esp,88));
x3=v_q(M64(esp,72));
{double a=v_g(x3),b=v_g(x0);da=a;db=b;}
M32(edi+0x242f0u,0)=eax;
x1=v_q(M64(esp,40));
if((!(da>db))){goto L2558a9c;}
L2558a96:;
x0=S_subsd(x0,x1);
goto L2558aa0;
L2558a9c:;
x0=S_addsd(x0,x1);
L2558aa0:;
x2=v_q(M64(esp,64));
x2=S_divsd(x2,x0);
x0=v_q(M64(esp,136));
x2=S_subsd(x2,v_q(M64(0x3990710u,0)));
x2=S_mulsd(x2,v_q(M64(0x398ff88u,0)));
x0=S_subsd(x0,x2);
x2=v_q(M64(0x39903d0u,0));
{double a=v_g(x2),b=v_g(x0);da=a;db=b;}
M64(edi+0x242f8u,0)=v_lo64(x0);
if((!(da>db))){goto L2558ae5;}
L2558add:;
M64(edi+0x242f8u,0)=v_lo64(x2);
L2558ae5:;
{u32 a=M32(edi+0x1c294u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2558c18;}
L2558af2:;
{u32 a=M32(edi+0x207b0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(edi+0x20770u,0);
eax=M32(edi+0x20774u,0);
if((fa==fb)){goto L2558bb3;}
L2558b0b:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x64u;
{u32 t=M32(edi+0x1c2acu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi+0x1c2a8u,0);esp-=4;M32(esp,0)=t;}
CP(0x2558b20)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
eax=eax*M32(edi+0x1c2f0u,0);
ecx=M32(edi+0x20774u,0);
M32(esp,64)=eax;
edx=(u32)((i32)eax>>31);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2558ba5;}
L2558b36:;
if(((i32)fa>(i32)fb)){goto L2558b3c;}
L2558b38:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2558ba5;}
L2558b3c:;
x0=v_d(M32(edi+0x20710u,0));
x1=v_q(M64(esp,72));
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L2558b5c;}
L2558b54:;
x0=S_subsd(x0,v_q(M64(esp,40)));
goto L2558b62;
L2558b5c:;
x0=S_addsd(x0,v_q(M64(esp,40)));
L2558b62:;
eax=M32(esp,64);
edx=0x2u;
{i64 r=(i64)(i32)eax*(i32)edx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M64(esp,80)=v_lo64(x0);
{u32 n=1,b=esi,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
esp-=4;M32(esp,0)=0x0u;
esi=esi+esi;
{u32 b=eax,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x3u;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a-b-c);ecx=r;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
CP(0x2558b88)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0x2558b8f)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_mulsd(x0,v_q(M64(0x28cd0c0u,0)));
x0=S_divsd(x0,v_q(M64(esp,80)));
x0=S_minsd(x0,v_q(M64(esp,48)));
goto L2558c1e;
L2558ba5:;
x0=v_q(M64(esp,72));
x0=S_minsd(x0,v_q(M64(esp,48)));
goto L2558c1e;
L2558bb3:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L2558c0d;}
L2558bb7:;
if(((i32)fr>0)){goto L2558bbd;}
L2558bb9:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2558c0d;}
L2558bbd:;
x0=v_d(M32(edi+0x20710u,0));
x0=S_cvtdq2pd(x0,x0);
{double a=v_g(x3),b=v_g(x0);da=a;db=b;}
if((!(da>db))){goto L2558bd5;}
L2558bcf:;
x0=S_subsd(x0,x1);
goto L2558bd9;
L2558bd5:;
x0=S_addsd(x0,x1);
L2558bd9:;
esp-=4;M32(esp,0)=0x0u;
{u32 n=1,b=esi,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
esp-=4;M32(esp,0)=0x3u;
esp-=4;M32(esp,0)=eax;
esi=esi+esi;
M64(esp,92)=v_lo64(x0);
esp-=4;M32(esp,0)=esi;
CP(0x2558bf0)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0x2558bf7)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_mulsd(x0,v_q(M64(0x28cd0c0u,0)));
x0=S_divsd(x0,v_q(M64(esp,80)));
x0=S_minsd(x0,v_q(M64(esp,48)));
goto L2558c1e;
L2558c0d:;
x0=x3;
x0=S_minsd(x0,v_q(M64(esp,48)));
goto L2558c1e;
L2558c18:;
x0=v_q(M64(esp,48));
L2558c1e:;
eax=M32(edi+0x1a94cu,0);
edx=eax;
ecx=M32(esp,20);
esi=S_tt(v_g(x0));
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx-eax;
M32(edi+0x24428u,0)=ecx;
{u32 a=esi,b=0x30u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2558c53;}
L2558c3e:;
eax=M32(edi+0x24510u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi+eax;
eax=0x30u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){esi=eax;}
L2558c53:;
ecx=M32(edi+edx*8+0x1a75cu,0);
ecx=ecx*M32(edi+edx*8+0x1a758u,0);
{u32 a=ecx,b=0x12c00u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2558c7f;}
L2558c6a:;
ecx=ecx+ecx;
eax=0x1b4e81b5u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=13;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
goto L2558c89;
L2558c7f:;
if(((i32)fa>=(i32)fb)){goto L2558c8b;}
L2558c81:;
eax=0xfffb5000u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2558c87);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
L2558c89:;
esi=esi+eax;
L2558c8b:;
x0=v_d(esi);
eax=0xfau;
x1=v_q(M64(esp,32));
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(esp,144)));
esi=S_tt(v_g(x0));
{u32 n=4;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=eax;}
eax=M32(edi+0x24510u,0);
{double a=v_g(x1),b=MD(0x3990458u,0);da=a;db=b;}
M32(esp,28)=esi;
if((!(da>=db))){SG(eax);SG(ebx);SG(ebp);SG(esi);SG(edi);g_esp=esp;eax=f_2558cd2(ecx,edx);esp+=4;edx=RG(edx);x4=g_x4;x5=g_x5;x7=g_x7;g_x4=x4;g_x5=x5;g_x7=x7;return eax;}
L2558cc7:;
ecx=(eax-0x1u);
ecx=(ecx+ecx*4);
ecx=(esi+ecx*2);
goto L2558cda;
L2558cda:;
M32(esp,20)=ecx;
{u32 a=esi,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2558d08;}
L2558ce6:;
eax=esi;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
esi=eax;
eax=ecx;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=esi,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2558ce6;}
L2558d00:;
M32(esp,20)=ecx;
M32(esp,28)=esi;
L2558d08:;
edx=M32(edi+0x24534u,0);
eax=M32(edi+0x24530u,0);
M32(esp,32)=eax;
M32(esp,48)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L2558d3f;}
L2558d20:;
if(((i32)fr<0)){goto L2558d26;}
L2558d22:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;}
if(!0){goto L2558d3f;}
L2558d26:;
x0=(V){0,0,0,0};
M64(esp,80)=v_lo64(x0);
edx=M32(esp,84);
eax=M32(esp,80);
M32(esp,48)=edx;
M32(esp,32)=eax;
L2558d3f:;
ecx=eax;
CP(0x2558d46)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
{u32 a=M32(edi+0x1c294u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=v_d(M32(esp,20));
x1=S_cvtdq2pd(x1,x1);
x0=S_divsd(x0,x1);
x1=v_d(esi);
x1=S_cvtdq2pd(x1,x1);
x0=S_mulsd(x0,x1);
eax=S_tt(v_g(x0));
M32(esp,24)=eax;
if((fa!=fb)){goto L2558da0;}
L2558d71:;
esi=M32(edi+0x20770u,0);
eax=esi;
edx=M32(edi+0x20774u,0);
ecx=edx;
{u32 n=1,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
eax=eax+eax;
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
eax=S_tt(v_g(x0));
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=2,b=edx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=esi;}
esi=M32(esp,28);
M32(esp,24)=eax;
L2558da0:;
x0=v_d(M32(edi+0x24510u,0));
x2=v_q(M64(esp,96));
x0=S_cvtdq2pd(x0,x0);
x3=v_q(M64(esp,128));
x2=S_divsd(x2,x0);
x1=v_q(M64(edi+0x244f8u,0));
{double a=v_g(x2),b=v_g(x3);da=a;db=b;}
M64(esp,152)=v_lo64(x2);
M64(esp,160)=v_lo64(x1);
if((!(da>db))){goto L2558e50;}
L2558ddf:;
x2=v_q(M64(esp,72));
{double a=v_g(x2),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L2558df3;}
L2558deb:;
x1=S_subsd(x1,v_q(M64(esp,40)));
goto L2558df9;
L2558df3:;
x1=S_addsd(x1,v_q(M64(esp,40)));
L2558df9:;
edx=M32(edi+0x244d4u,0);
ecx=M32(edi+0x244d0u,0);
x0=S_mulsd(x0,x3);
M64(esp,80)=v_lo64(x1);
M64(esp,112)=v_lo64(x0);
CP(0x2558e1a)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_q(M64(esp,112));
x1=S_mulsd(x1,x0);
ecx=M32(esp,24);
x0=v_d(M32(esp,20));
x0=S_cvtdq2pd(x0,x0);
x1=S_divsd(x1,v_q(M64(esp,80)));
x1=S_divsd(x1,x0);
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
x1=S_mulsd(x1,x0);
eax=S_tt(v_g(x1));
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
goto L2558e9c;
L2558e50:;
x0=v_q(M64(esp,72));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L2558e64;}
L2558e5c:;
x1=S_subsd(x1,v_q(M64(esp,40)));
goto L2558e6a;
L2558e64:;
x1=S_addsd(x1,v_q(M64(esp,40)));
L2558e6a:;
x0=x3;
edx=M32(edi+0x244d4u,0);
x0=S_divsd(x0,x1);
ecx=M32(edi+0x244d0u,0);
M64(esp,112)=v_lo64(x0);
CP(0x2558e88)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_q(M64(esp,112));
ecx=M32(esp,24);
x1=S_mulsd(x1,x0);
eax=S_tt(v_g(x1));
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
L2558e9c:;
esi=M32(esp,32);
if(((i32)fa>(i32)fb)){ecx=eax;}
eax=ecx;
edx=(u32)((i32)eax>>31);
{u32 b=eax,a=esi;u32 r=a-b;esi=r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,48);
M32(edi+0x24530u,0)=esi;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;}
M32(esp,48)=eax;
M32(edi+0x24534u,0)=eax;
eax=M32(edi+0x20714u,0);
eax=eax+ecx;
{u32 a=M32(edi+0x1c2e0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi+0x24524u,0)=eax;
M32(edi+0x2070cu,0)=eax;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(edi+0x20720u,0)));
eax=S_tt(v_g(x0));
x0=v_q(M64(esp,96));
x0=S_subsd(x0,v_q(M64(esp,128)));
M32(edi+0x23104u,0)=eax;
eax=S_tt(v_g(x0));
x0=v_q(M64(esp,160));
x0=S_subsd(x0,v_q(M64(esp,96)));
edx=(u32)((i32)eax>>31);
M32(edi+0x24538u,0)=eax;
M32(edi+0x2453cu,0)=edx;
M64(edi+0x244f8u,0)=v_lo64(x0);
if((fa==fb)){goto L25593a1;}
L2558f30:;
x1=v_q(M64(esp,104));
x0=v_q(M64(esp,120));
x1=S_subsd(x1,v_q(M64(esp,480)));
x0=S_subsd(x0,v_q(M64(esp,488)));
ecx=M32(edi+0x1c254u,0);
eax=M32(edi+0x1c258u,0);
M32(esp,24)=0x0u;
M32(esp,28)=ecx;
x1=S_divsd(x1,x0);
M32(esp,20)=eax;
M64(esp,104)=v_lo64(x1);
{u32 a=M32(edi+0x1a740u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2558f84;}
L2558f7c:;
{u32 a=M32(edi+0x1a744u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2558f8c;}
L2558f84:;
M32(esp,24)=0x1u;
L2558f8c:;
x0=v_q(M64(edi+0x20760u,0));
x1=v_q(M64(esp,72));
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
M32(edi+0x1a748u,0)=0x0u;
M32(edi+0x1a74cu,0)=0x0u;
if((!(da>db))){goto L2558fbc;}
L2558fb4:;
x0=S_subsd(x0,v_q(M64(esp,40)));
goto L2558fc2;
L2558fbc:;
x0=S_addsd(x0,v_q(M64(esp,40)));
L2558fc2:;
eax=M32(edi+0x1c264u,0);
x1=v_d(eax);
x1=S_cvtdq2pd(x1,x1);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(edi+0x1c294u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=S_addsd(x1,v_q(M64(eax*8+0x399a4e0u,0)));
x1=S_divsd(x1,x0);
M64(esp,80)=v_lo64(x1);
if((fa==fb)){goto L2559013;}
L2558fef:;
eax=M32(edi+0x24510u,0);
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,56);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x2559002)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=eax;
CP(0x2559009)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_q(M64(esp,80));
x1=S_maxsd(x1,x0);
L2559013:;
ecx=M32(edi+0x1c2f8u,0);
eax=0x51eb851fu;
ecx=ecx*M32(edi+0x1c264u,0);
esp=esp-0x8u;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 n=5;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
x0=v_d(edx);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
x0=S_addsd(x0,v_q(M64(edx*8+0x399a4e0u,0)));
x0=S_maxsd(x0,x1);
x1=v_q(M64(esp,112));
M64(esp,0)=v_lo64(x1);
eax=S_tt(v_g(x0));
M64(esp,136)=v_lo64(x0);
x0=v_q(M64(esp,160));
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
M32(esp,116)=eax;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=edi;
CP(0x2559079)g_esp=esp;eax=f_25579d0(0,0);esp+=4;edx=RG(edx);
x1=v_q(M64(esp,152));
esi=eax;
eax=M32(edi+0x2079cu,0);
esp=esp+0x18u;
M32(esp,48)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L25590aa;}
L2559095:;
x0=v_q(M64(0x28dbb80u,0));
ecx=esi;
ecx=ecx-eax;
L25590a1:;
x1=S_mulsd(x1,x0);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L25590a1;}
L25590aa:;
{u32 a=M32(edi+0x1c294u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255916c;}
L25590b7:;
x0=v_d(M32(edi+0x24510u,0));
x1=S_subsd(x1,v_q(M64(esp,80)));
eax=M32(edi+0x20770u,0);
{u32 t=M32(edi+0x1c2acu,0);esp-=4;M32(esp,0)=t;}
x0=S_cvtdq2pd(x0,x0);
{u32 t=M32(edi+0x1c2a8u,0);esp-=4;M32(esp,0)=t;}
x1=S_mulsd(x1,x0);
ecx=S_tt(v_g(x1));
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
M32(esp,40)=eax;
eax=M32(edi+0x1c2e4u,0);
M32(esp,56)=edx;
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x25590fc)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x64u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x2559107)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esp,48),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2559214;}
L2559111:;
if(((i32)fa>(i32)fb)){goto L255911d;}
L2559113:;
{u32 a=M32(esp,32),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2559214;}
L255911d:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2559374;}
L2559128:;
{u32 t=M32(edi+0x1c2acu,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi+0x1c2e8u,0);
{u32 t=M32(edi+0x1c2a8u,0);esp-=4;M32(esp,0)=t;}
edx=(u32)((i32)eax>>31);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x2559142)g_esp=esp;eax=f_269d7e0(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x64u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x255914d)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esp,48),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2559214;}
L2559157:;
if(((i32)fa>(i32)fb)){goto L2559374;}
L255915d:;
{u32 a=M32(esp,32),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2559214;}
L2559167:;
goto L2559374;
L255916c:;
x1=v_q(M64(edi+0x20760u,0));
x0=v_q(M64(esp,72));
{double a=v_g(x0),b=v_g(x1);da=a;db=b;}
if((!(da>db))){goto L2559188;}
L2559180:;
x1=S_subsd(x1,v_q(M64(esp,40)));
goto L255918e;
L2559188:;
x1=S_addsd(x1,v_q(M64(esp,40)));
L255918e:;
{u32 a=M32(esp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L25591a2;}
L2559195:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L2559222;}
L255919d:;
goto L2559374;
L25591a2:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2559374;}
L25591aa:;
eax=M32(edi+0x1c2a0u,0);
{u32 b=M32(edi+0x20770u,0),a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(edi+0x1c2a4u,0);
{u32 c=(ca<cb)?1:0;u32 b=M32(edi+0x20774u,0),a=esi;u32 r=(u32)(a-b-c);esi=r;}
M32(esp,64)=eax;
eax=M32(edi+0x1c264u,0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_mulsd(x0,v_q(M64(edi+0x24390u,0)));
x0=S_divsd(x0,x1);
g_x0=x0;CP(0x25591f1)g_esp=esp;eax=f_269db00(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x25591fc)g_esp=esp;eax=f_269d730(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2559374;}
L2559204:;
if(((i32)fa>(i32)fb)){goto L2559210;}
L2559206:;
{u32 a=M32(esp,64),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L2559374;}
L2559210:;
esi=M32(esp,48);
L2559214:;
eax=M32(edi+0x2079cu,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2559374;}
L2559222:;
eax=0;
L2559224:;
{u32 a=eax,b=0x18u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2559374;}
L255922d:;
ecx=M32(eax+0x3ce534cu,0);
eax=eax+0x4u;
M32(esp,64)=eax;
M32(edi+0x1a74cu,0)=ecx;
eax=M32(eax+0x3ce5364u,0);
M32(edi+0x1a748u,0)=eax;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2559276;}
L2559251:;
switch(eax){case 0:goto L2559276;case 1:goto L2559258;case 2:goto L2559262;case 3:goto L255926c;case 4:goto L25592b7;case 5:goto L2559289;case 6:goto L255929b;case 7:goto L25592ad;default:BADJMP(0x2559251,eax);}
L2559258:;
edx=0x4u;
esi=(edx+1);
goto L255927d;
L2559262:;
edx=0x3u;
esi=(edx+2);
goto L255927d;
L255926c:;
edx=0x1u;
esi=(edx+1);
goto L255927d;
L2559276:;
edx=0x1u;
esi=edx;
L255927d:;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L25592b7;}
L2559282:;
switch(ecx){case 0:goto L25592b7;case 1:goto L2559289;case 2:goto L255929b;case 3:goto L25592ad;default:BADJMP(0x2559282,ecx);}
L2559289:;
M32(esp,20)=0x4u;
M32(esp,32)=0x5u;
goto L25592c7;
L255929b:;
M32(esp,20)=0x3u;
M32(esp,32)=0x5u;
goto L25592c7;
L25592ad:;
M32(esp,32)=0x2u;
goto L25592bf;
L25592b7:;
M32(esp,32)=0x1u;
L25592bf:;
M32(esp,20)=0x1u;
L25592c7:;
edi=M32(edi+0x1c254u,0);
esp=esp-0x8u;
eax=edi;
x0=v_q(M64(esp,112));
eax=eax*edx;
M64(esp,0)=v_lo64(x0);
{u32 t=M32(esp,104);esp-=4;M32(esp,0)=t;}
{u32 a=eax;u32 r=a-1;eax=r;}
esp=esp-0x8u;
eax=eax+esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x25592eb);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=M32(esp,80);
M32(esp,48)=eax;
eax=M32(esp,52);
{u32 a=eax;u32 r=a-1;eax=r;}
esi=M32(esi+0x1c258u,0);
ecx=esi;
ecx=ecx*M32(esp,40);
esi=esi*edi;
edi=M32(esp,80);
eax=eax+ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,52);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2559311);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0=v_d(esi);
ecx=eax;
M32(esp,40)=eax;
ecx=ecx*M32(esp,48);
x0=S_cvtdq2pd(x0,x0);
x1=v_d(ecx);
x1=S_cvtdq2pd(x1,x1);
x1=S_divsd(x1,x0);
x1=S_mulsd(x1,v_q(M64(0x3990630u,0)));
x1=S_addsd(x1,v_q(M64(esp,156)));
x1=S_mulsd(x1,v_q(M64(0x39901e8u,0)));
x1=S_mulsd(x1,v_q(M64(esp,172)));
M64(esp,0)=v_lo64(x1);
esp-=4;M32(esp,0)=edi;
CP(0x2559361)g_esp=esp;eax=f_25579d0(0,0);esp+=4;edx=RG(edx);
esp=esp+0x18u;
{u32 a=eax,b=M32(edi+0x2079cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,64);
if(((i32)fa>=(i32)fb)){goto L2559224;}
L2559374:;
ecx=M32(esp,28);
eax=M32(esp,20);
{u32 a=M32(edi+0x1a740u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L255938c;}
L2559384:;
{u32 a=M32(edi+0x1a744u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L25593a1;}
L255938c:;
esp-=4;M32(esp,0)=edi;
M32(edi+0x1a740u,0)=ecx;
M32(edi+0x1a744u,0)=eax;
CP(0x255939e)g_esp=esp;eax=f_24ae470(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x4u;
L25593a1:;
ecx=M32(esp,684);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=ecx^esp;
if(ecx!=M32(0x3ce9024u,0))TRAP(0x269d721);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
