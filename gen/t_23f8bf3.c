#include "web.h"
u32 f_a90160(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_231a720(u32,u32);
u32 f_231a810(u32,u32);
u32 f_231a910(u32,u32);
u32 f_231ab50(u32,u32);
u32 f_231ac40(u32,u32);
u32 f_231ad40(u32,u32);
u32 f_231bc10(u32,u32);
u32 f_231bf10(u32,u32);
u32 f_2322070(u32,u32);
u32 f_2323240(u32,u32);
u32 f_2323f70(u32,u32);
u32 f_232c1a0(u32,u32);
u32 f_23fb1b0(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_26bd17f(u32,u32);
u32 f_26be875(u32,u32);
u32 f_26be88f(u32,u32);
u32 f_26dffc0(u32,u32);
u32 f_26e0a75(u32,u32);
u32 f_26e0de2(u32,u32);
u32 f_23f8bf3(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto L23f8bf3;
L23f7140:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x28401f0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x18u,0)=edi;
ecx=M32(esi,12);
eax=M32(esi,20);
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7848;}
L23f7188:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f73bc;}
L23f7191:;
eax=M32(esi,24);
ecx=M32(ebx,12);
esi=(eax+eax);
eax=M32(ebx,16);
M32(ebp-0x24u,0)=esi;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=esi;
CP(0x23f71ad)g_esp=esp;eax=f_231ab50(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f8be4;}
L23f71b9:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f8be4;}
L23f71c8:;
eax=M32(edi-0x8u,0);
ecx=M32(eax,4);
{u32 a=M32(ecx+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f72b0;}
L23f71d9:;
eax=M32(ecx+edi,84);
x2=v_d(M32(eax,0));
eax=M32(ecx+edi,80);
x2=S_shufps(x2,x2,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23f7229;}
L23f71ed:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f71f1:;
edi=0;
L23f71f3:;
eax=M32(ebx,8);
edi=(edi+16);
ecx=M32(edx,0);
eax=M32(eax,0);
x0=MV(eax+edi-0x10u,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
MV(ecx+edi-0x10u,0)=x0;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f71f3;}
L23f7212:;
eax=0;
L23f7214:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23f7229:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7265;}
L23f722e:;
eax=M32(ecx+edi,128);
x1=v_d(M32(eax,0));
x1=S_shufps(x1,x1,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f7241:;
edi=0;
L23f7243:;
eax=M32(ebx,8);
ecx=M32(edx,0);
eax=M32(eax,0);
x0=MV(eax+edi,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
x0=S_addps(x0,x1);
MV(ecx+edi,0)=x0;
edi=edi+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7243;}
L23f7263:;
goto L23f7212;
L23f7265:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f7269:;
M32(ebp-0x20u,0)=0x0u;
L23f7270:;
eax=M32(ebx,8);
edx=M32(edx,0);
edx=edx+M32(ebp-0x20u,0);
ecx=M32(eax,0);
ecx=ecx+M32(ebp-0x20u,0);
eax=M32(edi-0x8u,0);
x0=MV(ecx,0);
eax=M32(eax,4);
x0=S_cvtdq2ps(x0,x0);
eax=M32(eax+edi,128);
eax=eax+M32(ebp-0x20u,0);
{u32 t=(ebp-0x20u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=S_mulps(x0,x2);
x1=MV(eax,0);
x0=S_addps(x0,x1);
MV(edx,0)=x0;
edx=M32(ebx,12);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7270;}
L23f72ab:;
goto L23f7212;
L23f72b0:;
eax=M32(ecx+edi,80);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23f7300;}
L23f72b8:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f72c0:;
M32(ebp-0x28u,0)=eax;
L23f72c3:;
ecx=M32(ebx,8);
edx=M32(edx,0);
edx=edx+eax;
ecx=M32(ecx,0);
ecx=ecx+eax;
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
x0=MV(ecx,0);
eax=M32(eax+edi,84);
eax=eax+M32(ebp-0x28u,0);
x0=S_cvtdq2ps(x0,x0);
x1=MV(eax,0);
eax=M32(ebp-0x28u,0);
eax=eax+0x10u;
x0=S_mulps(x0,x1);
M32(ebp-0x28u,0)=eax;
MV(edx,0)=x0;
edx=M32(ebx,12);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f72c3;}
L23f72fb:;
goto L23f7212;
L23f7300:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7360;}
L23f7305:;
eax=M32(ecx+edi,128);
x2=v_d(M32(eax,0));
x2=S_shufps(x2,x2,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f731c:;
M32(ebp-0x20u,0)=0x0u;
L23f7323:;
eax=M32(ebx,8);
edx=M32(edx,0);
edx=edx+M32(ebp-0x20u,0);
ecx=M32(eax,0);
eax=M32(edi-0x8u,0);
ecx=ecx+M32(ebp-0x20u,0);
eax=M32(eax,4);
x0=MV(ecx,0);
eax=M32(eax+edi,84);
eax=eax+M32(ebp-0x20u,0);
{u32 t=(ebp-0x20u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=S_cvtdq2ps(x0,x0);
x1=MV(eax,0);
x0=S_mulps(x0,x1);
x0=S_addps(x0,x2);
MV(edx,0)=x0;
edx=M32(ebx,12);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7323;}
L23f735b:;
goto L23f7212;
L23f7360:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f7368:;
ecx=0;
M32(ebp-0x28u,0)=ecx;

L23f7370:;
eax=M32(ebx,8);
edx=M32(eax,0);
eax=M32(ebx,12);
edx=edx+ecx;
esi=M32(eax,0);
eax=M32(edi-0x8u,0);
esi=esi+ecx;
x0=MV(edx,0);
ecx=M32(eax,4);
x0=S_cvtdq2ps(x0,x0);
eax=M32(ecx+edi,84);
eax=eax+M32(ebp-0x28u,0);
x2=MV(eax,0);
eax=M32(ecx+edi,128);
ecx=M32(ebp-0x28u,0);
x0=S_mulps(x0,x2);
x1=MV(eax+ecx,0);
ecx=ecx+0x10u;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=ecx;
x0=S_addps(x0,x1);
MV(esi,0)=x0;
if((fa!=fb)){goto L23f7370;}
L23f73b7:;
goto L23f7212;
L23f73bc:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f75fb;}
L23f73c5:;
eax=M32(esi,28);
edx=M32(esi,24);
M32(ebp-0x20u,0)=eax;
M32(ebp-0x14u,0)=edx;
ecx=(eax+eax);
eax=M32(ebx,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=edx;
CP(0x23f73e8)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f8be4;}
L23f73f4:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f8be4;}
L23f7403:;
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f74ed;}
L23f7414:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f7212;}
L23f7422:;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x24u,0)=0x1u;

L23f7430:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x23f7438)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
edx=M32(edx,24);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebx,12);
ecx=M32(eax,8);
esi=M32(eax,0);
M32(ebp-0x18u,0)=ecx;
ecx=ecx*edx;
ecx=ecx*M32(ebp-0x28u,0);
eax=(esi+ecx*2);
ecx=M32(ebp-0x18u,0);
ecx=ecx*edx;
M32(ebp-0x30u,0)=eax;
eax=M32(edi-0x8u,0);
ecx=ecx*M32(ebp-0x24u,0);
eax=M32(eax,4);
ecx=ecx+esi;
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax+edi,84);
if((fa!=fb)){goto L23f7485;}
L23f7473:;
x3=v_d(M32(eax,0));
x4=v_d(M32(eax,0));
x3=S_shufps(x3,x3,0);
x4=S_shufps(x4,x4,0);
goto L23f7491;
L23f7485:;
edx=M32(ebp-0x1cu,0);
x3=MV(eax+edx,0);
x4=MV(eax+edx,16);
L23f7491:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f74ca;}
L23f7498:;
edx=M32(ebp-0x30u,0);
esi=eax;
eax=M32(ebp-0x2cu,0);
L23f74a0:;
eax=(eax+32);
edx=(edx+16);
ecx=(ecx+16);
x0=MV(eax-0x20u,0);
x1=MV(eax-0x10u,0);
x2=S_cvtdq2ps(x2,x0);
x0=S_cvtdq2ps(x0,x1);
x2=S_mulps(x2,x3);
x0=S_mulps(x0,x4);
MV(edx-0x10u,0)=x2;
MV(ecx-0x10u,0)=x0;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f74a0;}
L23f74ca:;
eax=M32(ebp-0x28u,0);
{u32 t=(ebp-0x24u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 t=(ebp-0x1cu),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebx,8);
edx=M32(ebx,12);
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f7430;}
L23f74e8:;
goto L23f7212;
L23f74ed:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f7212;}
L23f74fb:;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x24u,0)=0x1u;
L23f7505:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x23f750d)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
edx=M32(edx,24);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebx,12);
ecx=M32(eax,8);
esi=M32(eax,0);
M32(ebp-0x30u,0)=ecx;
ecx=ecx*edx;
ecx=ecx*M32(ebp-0x28u,0);
eax=(esi+ecx*2);
ecx=M32(ebp-0x30u,0);
ecx=ecx*edx;
M32(ebp-0x34u,0)=eax;
eax=M32(edi-0x8u,0);
ecx=ecx*M32(ebp-0x24u,0);
edx=M32(eax,4);
eax=M32(edx+edi,84);
ecx=ecx+esi;
{u32 a=M32(edx+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x1cu,0);
if((fa!=fb)){goto L23f755d;}
L23f754b:;
x5=v_d(M32(eax,0));
x6=v_d(M32(eax,0));
x5=S_shufps(x5,x5,0);
x6=S_shufps(x6,x6,0);
goto L23f7566;
L23f755d:;
x5=MV(esi+eax,0);
x6=MV(esi+eax,16);
L23f7566:;
{u32 a=M32(edx+edi,80),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edx+edi,128);
if((fa!=fb)){goto L23f7586;}
L23f7574:;
x3=v_d(M32(eax,0));
x4=v_d(M32(eax,0));
x3=S_shufps(x3,x3,0);
x4=S_shufps(x4,x4,0);
goto L23f758f;
L23f7586:;
x3=MV(esi+eax,0);
x4=MV(esi+eax,16);
L23f758f:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f75d6;}
L23f7596:;
edi=M32(ebp-0x34u,0);
edx=eax;
eax=M32(ebp-0x2cu,0);

L23f75a0:;
x0=MV(eax,0);
x1=MV(eax,16);
eax=eax+0x20u;
x0=S_cvtdq2ps(x0,x0);
x2=x3;
x0=S_mulps(x0,x5);
x2=S_addps(x2,x0);
x0=S_cvtdq2ps(x0,x1);
x1=x4;
x0=S_mulps(x0,x6);
MV(edi,0)=x2;
edi=edi+0x10u;
x1=S_addps(x1,x0);
MV(ecx,0)=x1;
ecx=ecx+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f75a0;}
L23f75d3:;
edi=M32(ebp-0x18u,0);
L23f75d6:;
eax=M32(ebp-0x28u,0);
esi=esi+0x20u;
{u32 t=(ebp-0x24u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(ebx,12);
M32(ebp-0x1cu,0)=esi;
esi=M32(ebx,8);
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f7505;}
L23f75f6:;
goto L23f7212;
L23f75fb:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7212;}
L23f7604:;
eax=M32(ebx,8);
esi=M32(esi,24);
ecx=M32(eax,36);
edx=M32(eax,28);
eax=edx;
eax=eax*esi;
M32(ebp-0x1cu,0)=ecx;
ecx=ecx+ecx;
M32(ebp-0x14u,0)=eax;
eax=M32(ebx,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x23f7632)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f8be4;}
L23f763e:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f8be4;}
L23f764d:;
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7738;}
L23f765e:;
ecx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f7212;}
L23f766c:;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x20u,0)=0x1u;
L23f7676:;
eax=M32(ebx,8);
esi=M32(eax,40);
esi=esi*ecx;
esi=esi*M32(eax,8);
esi=esi+M32(eax,0);
eax=M32(edx,8);
ecx=M32(edx,40);
edx=M32(edx,0);
M32(ebp-0x28u,0)=eax;
eax=eax*ecx;
eax=eax*M32(ebp-0x24u,0);
eax=(edx+eax*2);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x28u,0);
eax=eax*M32(ebp-0x20u,0);
eax=eax*ecx;
ecx=eax;
M32(ebp-0x28u,0)=eax;
ecx=ecx+edx;
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(eax+edi,84);
if((fa!=fb)){goto L23f76d1;}
L23f76bf:;
x2=v_d(M32(edx,0));
x3=v_d(M32(edx,0));
x2=S_shufps(x2,x2,0);
x3=S_shufps(x3,x3,0);
goto L23f76dd;
L23f76d1:;
eax=M32(ebp-0x18u,0);
x2=MV(eax+edx,0);
x3=MV(eax+edx,16);
L23f76dd:;
edx=M32(ebp-0x14u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7718;}
L23f76e4:;
eax=M32(ebp-0x34u,0);
ecx=ecx-eax;

L23f76f0:;
esi=(esi+32);
eax=(eax+16);
x0=MV(esi-0x20u,0);
x1=MV(esi-0x10u,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
MV(eax-0x10u,0)=x0;
x0=S_cvtdq2ps(x0,x1);
x0=S_mulps(x0,x3);
MV(ecx+eax-0x10u,0)=x0;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f76f0;}
L23f7718:;
ecx=M32(ebp-0x24u,0);
{u32 t=(ebp-0x20u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 t=(ebp-0x18u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebx,12);
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f7676;}
L23f7733:;
goto L23f7212;
L23f7738:;
edx=0;
M32(ebp-0x28u,0)=edx;
{u32 a=M32(ebp-0x1cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f7212;}
L23f7746:;
eax=0;
M32(ebp-0x24u,0)=0x1u;
M32(ebp-0x20u,0)=eax;
L23f7752:;
ecx=M32(ebx,8);
eax=M32(ecx,40);
eax=eax*edx;
eax=eax*M32(ecx,8);
eax=eax+M32(ecx,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebx,12);
esi=M32(eax,8);
ecx=M32(eax,40);
edx=M32(eax,0);
eax=ecx;
eax=eax*M32(ebp-0x28u,0);
eax=eax*esi;
eax=(edx+eax*2);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x24u,0);
eax=eax*ecx;
eax=eax*esi;
eax=eax+edx;
M32(ebp-0x30u,0)=eax;
eax=M32(edi-0x8u,0);
edx=M32(eax,4);
eax=M32(ebp-0x20u,0);
{u32 a=M32(edx+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edx+edi,84);
if((fa!=fb)){goto L23f77b2;}
L23f77a0:;
x4=v_d(M32(ecx,0));
x5=v_d(M32(ecx,0));
x4=S_shufps(x4,x4,0);
x5=S_shufps(x5,x5,0);
goto L23f77bb;
L23f77b2:;
x4=MV(eax+ecx,0);
x5=MV(eax+ecx,16);
L23f77bb:;
{u32 a=M32(edx+edi,80),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(edx+edi,128);
if((fa!=fb)){goto L23f77db;}
L23f77c9:;
x2=v_d(M32(ecx,0));
x3=v_d(M32(ecx,0));
x2=S_shufps(x2,x2,0);
x3=S_shufps(x3,x3,0);
goto L23f77e4;
L23f77db:;
x2=MV(eax+ecx,0);
x3=MV(eax+ecx,16);
L23f77e4:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f782b;}
L23f77eb:;
edx=M32(ebp-0x30u,0);
esi=eax;
ecx=M32(ebp-0x34u,0);
edx=edx-ecx;
eax=M32(ebp-0x2cu,0);

L23f7800:;
x0=MV(eax,16);
x1=S_cvtdq2ps(x1,x0);
x0=MV(eax,0);
eax=eax+0x20u;
x1=S_mulps(x1,x5);
x0=S_cvtdq2ps(x0,x0);
x1=S_addps(x1,x3);
x0=S_mulps(x0,x4);
x0=S_addps(x0,x2);
MV(ecx,0)=x0;
MV(edx+ecx,0)=x1;
ecx=ecx+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7800;}
L23f782b:;
edx=M32(ebp-0x28u,0);
{u32 t=(ebp-0x24u),b=0x2u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebp-0x20u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f7752;}
L23f7843:;
goto L23f7212;
L23f7848:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7dc1;}
L23f7851:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7a8c;}
L23f785a:;
eax=M32(ebx,16);
esi=M32(esi,24);
M32(ebp-0x24u,0)=esi;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=esi;
CP(0x23f7872)g_esp=esp;eax=f_231ab50(ecx,0);esp+=20;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f8be4;}
L23f787e:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f8be4;}
L23f788d:;
eax=M32(edi-0x8u,0);
ecx=M32(eax,4);
{u32 a=M32(ecx+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7976;}
L23f789e:;
eax=M32(ecx+edi,84);
x2=v_d(M32(eax,0));
eax=M32(ecx+edi,80);
x2=S_shufps(x2,x2,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23f78e4;}
L23f78b2:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f78ba:;
edi=0;

L23f78c0:;
eax=M32(ebx,8);
edi=(edi+16);
ecx=M32(edx,0);
eax=M32(eax,0);
x0=MV(eax+edi-0x10u,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
MV(ecx+edi-0x10u,0)=x0;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f78c0;}
L23f78df:;
goto L23f7212;
L23f78e4:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7927;}
L23f78e9:;
eax=M32(ecx+edi,128);
x1=v_d(M32(eax,0));
x1=S_shufps(x1,x1,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f7900:;
edi=0;
L23f7902:;
eax=M32(ebx,8);
ecx=M32(edx,0);
eax=M32(eax,0);
x0=MV(eax+edi,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
x0=S_addps(x0,x1);
MV(ecx+edi,0)=x0;
edi=edi+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7902;}
L23f7922:;
goto L23f7212;
L23f7927:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f792f:;
M32(ebp-0x20u,0)=0x0u;
L23f7936:;
eax=M32(ebx,8);
edx=M32(edx,0);
edx=edx+M32(ebp-0x20u,0);
ecx=M32(eax,0);
ecx=ecx+M32(ebp-0x20u,0);
eax=M32(edi-0x8u,0);
x0=MV(ecx,0);
eax=M32(eax,4);
x0=S_cvtdq2ps(x0,x0);
eax=M32(eax+edi,128);
eax=eax+M32(ebp-0x20u,0);
{u32 t=(ebp-0x20u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=S_mulps(x0,x2);
x1=MV(eax,0);
x0=S_addps(x0,x1);
MV(edx,0)=x0;
edx=M32(ebx,12);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7936;}
L23f7971:;
goto L23f7212;
L23f7976:;
eax=M32(ecx+edi,80);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23f79cd;}
L23f797e:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f7986:;
M32(ebp-0x28u,0)=eax;

L23f7990:;
ecx=M32(ebx,8);
edx=M32(edx,0);
edx=edx+eax;
ecx=M32(ecx,0);
ecx=ecx+eax;
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
x0=MV(ecx,0);
eax=M32(eax+edi,84);
eax=eax+M32(ebp-0x28u,0);
x0=S_cvtdq2ps(x0,x0);
x1=MV(eax,0);
eax=M32(ebp-0x28u,0);
eax=eax+0x10u;
x0=S_mulps(x0,x1);
M32(ebp-0x28u,0)=eax;
MV(edx,0)=x0;
edx=M32(ebx,12);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7990;}
L23f79c8:;
goto L23f7212;
L23f79cd:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7a2d;}
L23f79d2:;
eax=M32(ecx+edi,128);
x2=v_d(M32(eax,0));
x2=S_shufps(x2,x2,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f79e9:;
M32(ebp-0x20u,0)=0x0u;
L23f79f0:;
eax=M32(ebx,8);
edx=M32(edx,0);
edx=edx+M32(ebp-0x20u,0);
ecx=M32(eax,0);
eax=M32(edi-0x8u,0);
ecx=ecx+M32(ebp-0x20u,0);
eax=M32(eax,4);
x0=MV(ecx,0);
eax=M32(eax+edi,84);
eax=eax+M32(ebp-0x20u,0);
{u32 t=(ebp-0x20u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
x0=S_cvtdq2ps(x0,x0);
x1=MV(eax,0);
x0=S_mulps(x0,x1);
x0=S_addps(x0,x2);
MV(edx,0)=x0;
edx=M32(ebx,12);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f79f0;}
L23f7a28:;
goto L23f7212;
L23f7a2d:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f7a35:;
ecx=0;
M32(ebp-0x28u,0)=ecx;

L23f7a40:;
eax=M32(ebx,8);
edx=M32(eax,0);
eax=M32(ebx,12);
edx=edx+ecx;
esi=M32(eax,0);
eax=M32(edi-0x8u,0);
esi=esi+ecx;
x0=MV(edx,0);
ecx=M32(eax,4);
x0=S_cvtdq2ps(x0,x0);
eax=M32(ecx+edi,84);
eax=eax+M32(ebp-0x28u,0);
x2=MV(eax,0);
eax=M32(ecx+edi,128);
ecx=M32(ebp-0x28u,0);
x0=S_mulps(x0,x2);
x1=MV(eax+ecx,0);
ecx=ecx+0x10u;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=ecx;
x0=S_addps(x0,x1);
MV(esi,0)=x0;
if((fa!=fb)){goto L23f7a40;}
L23f7a87:;
goto L23f7212;
L23f7a8c:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7c1f;}
L23f7a95:;
eax=M32(ebx,16);
edx=M32(esi,28);
ecx=M32(esi,24);
M32(ebp-0x18u,0)=ecx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x1cu,0)=edx;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
CP(0x23f7ab5)g_esp=esp;eax=f_231ac40(ecx,0);esp+=24;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f8be4;}
L23f7ac1:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f8be4;}
L23f7ad0:;
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7b6b;}
L23f7ae1:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f7212;}
L23f7aef:;
M32(ebp-0x24u,0)=eax;
L23f7af2:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x23f7afa)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
edx=M32(edx,8);
esi=eax;
edx=edx*M32(ebp-0x28u,0);
eax=M32(ebx,12);
ecx=M32(edi-0x8u,0);
edx=edx*M32(eax,24);
edx=edx+M32(eax,0);
eax=M32(ecx,4);
ecx=M32(ebp-0x24u,0);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax+edi,84);
if((fa!=fb)){goto L23f7b2a;}
L23f7b20:;
x1=v_d(M32(eax,0));
x1=S_shufps(x1,x1,0);
goto L23f7b2e;
L23f7b2a:;
x1=MV(eax+ecx,0);
L23f7b2e:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7b4e;}
L23f7b35:;
esi=(esi+16);
edx=(edx+16);
x0=MV(esi-0x10u,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x1);
MV(edx-0x10u,0)=x0;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7b35;}
L23f7b4e:;
eax=M32(ebp-0x28u,0);
ecx=ecx+0x10u;
edx=M32(ebx,12);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(ebx,8);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f7af2;}
L23f7b66:;
goto L23f7212;
L23f7b6b:;
eax=0;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f7212;}
L23f7b79:;
M32(ebp-0x20u,0)=eax;

L23f7b80:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x23f7b88)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
edx=M32(edx,8);
esi=eax;
edx=edx*M32(ebp-0x28u,0);
eax=M32(ebx,12);
ecx=M32(edi-0x8u,0);
edx=edx*M32(eax,24);
ecx=M32(ecx,4);
edx=edx+M32(eax,0);
{u32 a=M32(ecx+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx+edi,84);
if((fa!=fb)){goto L23f7bb5;}
L23f7bab:;
x3=v_d(M32(eax,0));
x3=S_shufps(x3,x3,0);
goto L23f7bbb;
L23f7bb5:;
eax=eax+M32(ebp-0x20u,0);
x3=MV(eax,0);
L23f7bbb:;
eax=M32(ecx+edi,128);
{u32 a=M32(ecx+edi,80),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x20u,0);
if((fa!=fb)){goto L23f7bd6;}
L23f7bcc:;
x2=v_d(M32(eax,0));
x2=S_shufps(x2,x2,0);
goto L23f7bda;
L23f7bd6:;
x2=MV(eax+ecx,0);
L23f7bda:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7bfe;}
L23f7be1:;
x0=MV(esi,0);
esi=esi+0x10u;
x1=x2;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x3);
x1=S_addps(x1,x0);
MV(edx,0)=x1;
edx=edx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7be1;}
L23f7bfe:;
eax=M32(ebp-0x28u,0);
ecx=ecx+0x10u;
edx=M32(ebx,12);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(ebx,8);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f7b80;}
L23f7c1a:;
goto L23f7212;
L23f7c1f:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7212;}
L23f7c28:;
ecx=M32(esi,28);
eax=ecx;
edx=M32(esi,24);
esi=M32(esi,36);
eax=eax*edx;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x14u,0)=eax;
eax=M32(ebx,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=edx;
CP(0x23f7c51)g_esp=esp;eax=f_231ad40(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f8be4;}
L23f7c5d:;
eax=M32(edx,36);
eax=eax*M32(edx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f8be4;}
L23f7c6c:;
eax=M32(edi-0x8u,0);
esi=0;
eax=M32(eax,4);
{u32 a=M32(eax+edi,80),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7d0c;}
L23f7c7e:;
M32(ebp-0x20u,0)=esi;
{u32 a=M32(ebp-0x1cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f7212;}
L23f7c8a:;
M32(ebp-0x28u,0)=esi;

L23f7c90:;
eax=M32(ebx,8);
ecx=M32(eax,40);
ecx=ecx*esi;
ecx=ecx*M32(eax,8);
ecx=ecx+M32(eax,0);
eax=M32(ebx,12);
edx=M32(edx,8);
edx=edx*M32(eax,40);
edx=edx*esi;
edx=edx+M32(eax,0);
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(eax+edi,84);
if((fa!=fb)){goto L23f7cc9;}
L23f7cbf:;
x1=v_d(M32(eax,0));
x1=S_shufps(x1,x1,0);
goto L23f7cd0;
L23f7cc9:;
esi=M32(ebp-0x28u,0);
x1=MV(eax+esi,0);
L23f7cd0:;
eax=M32(ebp-0x14u,0);
esi=M32(ebp-0x20u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7cf7;}
L23f7cda:;
edx=edx-ecx;

L23f7ce0:;
ecx=(ecx+16);
x0=MV(ecx-0x10u,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x1);
MV(edx+ecx-0x10u,0)=x0;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7ce0;}
L23f7cf7:;
{u32 t=(ebp-0x28u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi;u32 r=a+1;esi=r;}
edx=M32(ebx,12);
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f7c90;}
L23f7d07:;
goto L23f7212;
L23f7d0c:;
M32(ebp-0x28u,0)=esi;
{u32 a=M32(ebp-0x1cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f7212;}
L23f7d18:;
M32(ebp-0x20u,0)=esi;

L23f7d20:;
eax=M32(ebx,8);
ecx=M32(eax,40);
ecx=ecx*esi;
ecx=ecx*M32(eax,8);
ecx=ecx+M32(eax,0);
eax=M32(ebx,12);
edx=M32(edx,8);
edx=edx*M32(eax,40);
edx=edx*esi;
edx=edx+M32(eax,0);
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(eax+edi,84);
if((fa!=fb)){goto L23f7d59;}
L23f7d4f:;
x2=v_d(M32(esi,0));
x2=S_shufps(x2,x2,0);
goto L23f7d63;
L23f7d59:;
edi=M32(ebp-0x20u,0);
x2=MV(esi+edi,0);
edi=M32(ebp-0x18u,0);
L23f7d63:;
{u32 a=M32(eax+edi,80),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(eax+edi,128);
if((fa!=fb)){goto L23f7d7b;}
L23f7d71:;
x1=v_d(M32(esi,0));
x1=S_shufps(x1,x1,0);
goto L23f7d82;
L23f7d7b:;
eax=M32(ebp-0x20u,0);
x1=MV(esi+eax,0);
L23f7d82:;
eax=M32(ebp-0x14u,0);
esi=M32(ebp-0x28u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7da8;}
L23f7d8c:;
edx=edx-ecx;

L23f7d90:;
x0=MV(ecx,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
x0=S_addps(x0,x1);
MV(ecx+edx,0)=x0;
ecx=ecx+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7d90;}
L23f7da8:;
{u32 t=(ebp-0x20u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=esi;u32 r=a+1;esi=r;}
edx=M32(ebx,12);
M32(ebp-0x28u,0)=esi;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f7d20;}
L23f7dbc:;
goto L23f7212;
L23f7dc1:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f82b6;}
L23f7dca:;
eax=M32(ebx,16);
ecx=M32(esi,24);
M32(ebp-0x14u,0)=ecx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
CP(0x23f7de1)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,12);
esi=M32(ecx,0);
M32(ebp-0x24u,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f8be4;}
L23f7df1:;
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f8be4;}
L23f7e00:;
eax=M32(ebx,8);
edx=M32(eax,0);
eax=M32(edi-0x8u,0);
M32(ebp-0x1cu,0)=edx;
ecx=M32(eax,4);
{u32 a=M32(ecx+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f81a8;}
L23f7e19:;
eax=M32(ecx+edi,84);
x1=v_d(M32(eax,0));
eax=M32(ecx+edi,80);
x2=x1;
x2=S_shufps(x2,x2,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23f7fae;}
L23f7e34:;
ecx=M32(ebp-0x14u,0);
edi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f7e41:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f7eda;}
L23f7e4a:;
eax=(ecx-0x1u);
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f7e5e;}
L23f7e54:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f7eda;}
L23f7e5e:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f7e6c;}
L23f7e67:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f7e6c:;
M32(ebp-0x28u,0)=ecx;
ecx=edx;
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-esi;
M32(ebp-0x34u,0)=ecx;
eax=(esi+16);
esi=M32(ebp-0x34u,0);
ecx=(edx+48);
L23f7e82:;
x0=MV(ecx-0x30u,0);
edi=edi+0x10u;
eax=(eax+64);
ecx=(ecx+64);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
MV(eax-0x50u,0)=x0;
x0=MV(esi+eax-0x40u,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
MV(eax-0x40u,0)=x0;
x0=MV(ecx-0x50u,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
MV(eax-0x30u,0)=x0;
x0=MV(ecx-0x40u,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
MV(eax-0x20u,0)=x0;
{u32 a=edi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f7e82;}
L23f7ec9:;
ecx=M32(ebp-0x14u,0);
esi=M32(ebp-0x24u,0);
M32(ebp-0x34u,0)=edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f7212;}
L23f7eda:;
eax=ecx;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f7f7f;}
L23f7ee7:;
ecx=edx;
eax=(edx+12);
ecx=ecx-esi;
eax=(eax+edi*4);
M32(ebp-0x30u,0)=ecx;
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x30u,0);
ecx=ecx-edi;
ecx=ecx-0x4u;
M32(ebp-0x34u,0)=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(edi+1);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(esi+eax*4);
M32(ebp-0x20u,0)=ecx;
edi=(edi+ecx*4);
ecx=M32(ebp-0x34u,0);

L23f7f20:;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax+16);
x0=v_d(M32(ecx-0xcu,0));
ecx=(ecx+16);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(eax-0x14u,0)=x0[0];
x0=v_d(M32(eax+edx-0x10u,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(eax-0x10u,0)=x0[0];
x0=v_d(M32(ecx-0x14u,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(eax-0xcu,0)=x0[0];
x0=v_d(M32(ecx-0x10u,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(eax-0x8u,0)=x0[0];
if((fa!=fb)){goto L23f7f20;}
L23f7f71:;
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x1cu,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f7212;}
L23f7f7f:;
edx=edx-esi;
eax=(esi+edi*4);
ecx=ecx-edi;

L23f7f90:;
x0=v_d(M32(eax+edx,0));
eax=(eax+4);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(eax-0x4u,0)=x0[0];
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7f90;}
L23f7fa9:;
goto L23f7212;
L23f7fae:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f8154;}
L23f7fb7:;
eax=M32(ecx+edi,128);
edi=0;
ecx=M32(ebp-0x14u,0);
x3=v_d(M32(eax,0));
x4=x3;
x4=S_shufps(x4,x4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f7fd6:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f8081;}
L23f7fdf:;
eax=(ecx-0x1u);
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f7ff7;}
L23f7fe9:;
eax=(ecx-0x1u);
eax=(esi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f8081;}
L23f7ff7:;
eax=ecx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f8005;}
L23f8000:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f8005:;
M32(ebp-0x28u,0)=ecx;
ecx=edx;
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx-esi;
M32(ebp-0x34u,0)=ecx;
eax=(esi+16);
esi=M32(ebp-0x34u,0);
ecx=(edx+48);

L23f8020:;
x0=MV(ecx-0x30u,0);
edi=edi+0x10u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
x0=S_addps(x0,x4);
MV(eax-0x10u,0)=x0;
x0=MV(eax+esi,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
x0=S_addps(x0,x4);
MV(eax,0)=x0;
x0=MV(ecx-0x10u,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
x0=S_addps(x0,x4);
MV(eax,16)=x0;
x0=MV(ecx,0);
ecx=ecx+0x40u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
x0=S_addps(x0,x4);
MV(eax,32)=x0;
eax=eax+0x40u;
{u32 a=edi,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f8020;}
L23f8070:;
ecx=M32(ebp-0x14u,0);
esi=M32(ebp-0x24u,0);
M32(ebp-0x34u,0)=edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f7212;}
L23f8081:;
eax=ecx;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f812c;}
L23f808e:;
ecx=edx;
eax=(edx+12);
ecx=ecx-esi;
eax=(eax+edi*4);
M32(ebp-0x30u,0)=ecx;
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x30u,0);
ecx=ecx-edi;
ecx=ecx-0x4u;
M32(ebp-0x34u,0)=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
eax=(edi+1);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(esi+eax*4);
M32(ebp-0x20u,0)=ecx;
edi=(edi+ecx*4);
ecx=M32(ebp-0x34u,0);

L23f80c0:;
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(ecx-0xcu,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x3);
M32(eax-0x4u,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(edx+eax,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x3);
M32(eax,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(ecx-0x4u,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x3);
M32(eax,4)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(ecx,0));
ecx=ecx+0x10u;
x0=S_mulss(x0,x1);
x0=S_addss(x0,x3);
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f80c0;}
L23f811e:;
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x1cu,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f7212;}
L23f812c:;
edx=edx-esi;
eax=(esi+edi*4);
ecx=ecx-edi;
L23f8133:;
x0=v_d(M32(edx+eax,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
x0=S_addss(x0,x3);
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f8133;}
L23f814f:;
goto L23f7212;
L23f8154:;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x28u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f8166:;
edx=edx-esi;

L23f8170:;
eax=M32(edi-0x8u,0);
x0=v_d(M32(edx+esi,0));
ecx=M32(ebp-0x28u,0);
x0=S_cvtdq2ps(x0,x0);
eax=M32(eax,4);
eax=M32(eax+edi,128);
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(eax+ecx*4,0)));
eax=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
M32(esi,0)=x0[0];
esi=esi+0x4u;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f8170;}
L23f81a3:;
goto L23f7212;
L23f81a8:;
eax=M32(ecx+edi,80);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23f81f3;}
L23f81b0:;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x28u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f81be:;
edx=edx-esi;
L23f81c0:;
eax=M32(edi-0x8u,0);
esi=(esi+4);
x0=v_d(M32(edx+esi-0x4u,0));
ecx=M32(ebp-0x28u,0);
x0=S_cvtdq2ps(x0,x0);
eax=M32(eax,4);
eax=M32(eax+edi,84);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
eax=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
M32(esi-0x4u,0)=x0[0];
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f81c0;}
L23f81ee:;
goto L23f7212;
L23f81f3:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f8255;}
L23f81f8:;
eax=M32(ecx+edi,128);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x28u,0)=0x0u;
x1=v_d(M32(eax,0));
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f7212;}
L23f8215:;
edx=edx-esi;

L23f8220:;
eax=M32(edi-0x8u,0);
x0=v_d(M32(esi+edx,0));
ecx=M32(ebp-0x28u,0);
x0=S_cvtdq2ps(x0,x0);
eax=M32(eax,4);
eax=M32(eax+edi,84);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
eax=ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x28u,0)=eax;
x0=S_addss(x0,x1);
M32(esi,0)=x0[0];
esi=esi+0x4u;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f8220;}
L23f8250:;
goto L23f7212;
L23f8255:;
ecx=0;
M32(ebp-0x20u,0)=ecx;
{u32 a=M32(ebp-0x14u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f7212;}
L23f8263:;
edx=edx-esi;
M32(ebp-0x1cu,0)=edx;

L23f8270:;
eax=M32(edi-0x8u,0);
ecx=(esi+ecx*4);
edx=M32(eax,4);
eax=M32(ebp-0x1cu,0);
x0=v_d(M32(ecx+eax,0));
eax=M32(edx+edi,84);
edi=M32(ebp-0x20u,0);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(eax+edi*4,0)));
edi=M32(ebp-0x18u,0);
eax=M32(edx+edi,128);
edx=M32(ebp-0x20u,0);
x0=S_addss(x0,v_d(M32(eax+edx*4,0)));
M32(ecx,0)=x0[0];
ecx=edx;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f8270;}
L23f82b1:;
goto L23f7212;
L23f82b6:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f8744;}
L23f82bf:;
eax=M32(ebx,16);
edx=M32(esi,28);
ecx=M32(esi,24);
M32(ebp-0x14u,0)=ecx;
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
M32(ebp-0x28u,0)=edx;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
CP(0x23f82dd)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,12);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f8be4;}
L23f82e9:;
eax=M32(ecx,40);
eax=eax*M32(ecx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f8be4;}
L23f82f8:;
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f84f1;}
L23f8309:;
eax=0;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f7212;}
L23f8317:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x23f831f)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
ecx=M32(ebx,12);
edx=eax;
eax=M32(ebp-0x24u,0);
esi=M32(ecx,8);
esi=esi*M32(ebp-0x24u,0);
esi=esi*M32(ecx,24);
esi=esi+M32(ecx,0);
ecx=M32(edi-0x8u,0);
ecx=M32(ecx,4);
{u32 a=M32(ecx+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f834b;}
L23f8341:;
eax=M32(ecx+edi,84);
x1=v_d(M32(eax,0));
goto L23f8354;
L23f834b:;
ecx=M32(ecx+edi,84);
x1=v_d(M32(ecx+eax*4,0));
L23f8354:;
eax=M32(ebp-0x14u,0);
ecx=0;
M32(ebp-0x1cu,0)=ecx;
x2=x1;
x2=S_shufps(x2,x2,0);
x3=x1;
x3=S_shufps(x3,x3,0);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f8397;}
L23f836f:;
M32(ebp-0x20u,0)=0x3u;
L23f8376:;
x0=MV(edx,0);
{u32 t=(ebp-0x20u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+0x10u;
ecx=ecx+0x4u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x3);
MV(esi,0)=x0;
esi=esi+0x10u;
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f8376;}
L23f8394:;
M32(ebp-0x1cu,0)=ecx;
L23f8397:;
M32(ebp-0x20u,0)=eax;
{u32 t=(ebp-0x20u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f84d9;}
L23f83a5:;
{u32 a=M32(ebp-0x20u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f843f;}
L23f83af:;
edi=(eax-0x1u);
{u32 a=eax;u32 r=a-1;eax=r;}
ecx=(edx+ecx*4);
M32(ebp-0x34u,0)=ecx;
edi=(esi+edi*4);
M32(ebp-0x30u,0)=edi;
edi=M32(ebp-0x18u,0);
ecx=(edx+eax*4);
eax=M32(ebp-0x1cu,0);
eax=(esi+eax*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f83d7;}
L23f83cf:;
eax=M32(ebp-0x34u,0);
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f8439;}
L23f83d7:;
ecx=M32(ebp-0x20u,0);
{u32 b=0x8000000fu,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L23f83e7;}
L23f83e2:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffff0u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L23f83e7:;
eax=M32(ebp-0x14u,0);
M32(ebp-0x20u,0)=eax;
{u32 t=(ebp-0x20u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x1cu,0);
L23f83f3:;
x0=MV(edx,0);
ecx=ecx+0x10u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
MV(esi,0)=x0;
x0=MV(edx,16);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
MV(esi,16)=x0;
x0=MV(edx,32);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
MV(esi,32)=x0;
x0=MV(edx,48);
edx=edx+0x40u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
MV(esi,48)=x0;
esi=esi+0x40u;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f83f3;}
L23f8437:;
goto L23f843f;
L23f8439:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x14u,0);
L23f843f:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f84d9;}
L23f8447:;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if(((i32)fa<(i32)fb)){goto L23f84b7;}
L23f8451:;
edi=eax;
edi=edi-ecx;
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x20u,0)=edi;
ecx=(ecx+edi*4);
edi=M32(ebp-0x18u,0);
L23f8465:;
x0=v_d(M32(edx,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(esi,0)=x0[0];
x0=v_d(M32(edx,4));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(esi,4)=x0[0];
x0=v_d(M32(edx,8));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(esi,8)=x0[0];
x0=v_d(M32(edx,12));
edx=edx+0x10u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(esi,12)=x0[0];
esi=esi+0x10u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f8465;}
L23f84b3:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f84d9;}
L23f84b7:;
esi=esi-edx;
eax=eax-ecx;

L23f84c0:;
x0=v_d(M32(edx,0));
edx=(edx+4);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(esi+edx-0x4u,0)=x0[0];
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f84c0;}
L23f84d9:;
eax=M32(ebp-0x24u,0);
esi=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f8317;}
L23f84ec:;
goto L23f7212;
L23f84f1:;
eax=0;
M32(ebp-0x20u,0)=eax;
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f7212;}
L23f84ff:;

L23f8500:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x23f8508)g_esp=esp;eax=f_232c1a0(ecx,0);esp+=8;
ecx=M32(edi-0x8u,0);
edx=eax;
eax=M32(ebx,12);
esi=M32(eax,8);
esi=esi*M32(ebp-0x20u,0);
esi=esi*M32(eax,24);
esi=esi+M32(eax,0);
eax=M32(ecx,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(eax+edi,84);
if((fa!=fb)){goto L23f8531;}
L23f852b:;
x1=v_d(M32(ecx,0));
goto L23f8540;
L23f8531:;
edi=M32(eax+edi,84);
ecx=M32(ebp-0x20u,0);
x1=v_d(M32(edi+ecx*4,0));
edi=M32(ebp-0x18u,0);
L23f8540:;
{u32 a=M32(eax+edi,80),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
x3=x1;
ecx=M32(ebp-0x20u,0);
eax=M32(eax+edi,128);
x3=S_shufps(x3,x3,0);
if((fa!=fb)){goto L23f855e;}
L23f8558:;
x2=v_d(M32(eax,0));
goto L23f8563;
L23f855e:;
x2=v_d(M32(eax+ecx*4,0));
L23f8563:;
ecx=M32(ebp-0x14u,0);
eax=0;
M32(ebp-0x1cu,0)=eax;
x4=x2;
x4=S_shufps(x4,x4,0);
x5=x1;
x5=S_shufps(x5,x5,0);
x6=x2;
x6=S_shufps(x6,x6,0);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f85b4;}
L23f8585:;
M32(ebp-0x24u,0)=0x3u;

L23f8590:;
x0=MV(edx,0);
{u32 t=(ebp-0x24u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+0x10u;
eax=eax+0x4u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x5);
x0=S_addps(x0,x6);
MV(esi,0)=x0;
esi=esi+0x10u;
{u32 a=M32(ebp-0x24u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f8590;}
L23f85b1:;
M32(ebp-0x1cu,0)=eax;
L23f85b4:;
M32(ebp-0x24u,0)=ecx;
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f872c;}
L23f85c2:;
{u32 a=M32(ebp-0x24u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f866b;}
L23f85cc:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=(esi+ecx*4);
M32(ebp-0x30u,0)=ecx;
ecx=(edx+eax*4);
M32(ebp-0x34u,0)=ecx;
ecx=(esi+eax*4);
eax=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=(edx+eax*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f85ef;}
L23f85e7:;
eax=M32(ebp-0x34u,0);
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f8665;}
L23f85ef:;
eax=M32(ebp-0x24u,0);
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f85fe;}
L23f85f9:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f85fe:;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x24u,0)=ecx;
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x1cu,0);

L23f8610:;
x0=MV(edx,0);
eax=eax+0x10u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x3);
x0=S_addps(x0,x4);
MV(esi,0)=x0;
x0=MV(edx,16);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x3);
x0=S_addps(x0,x4);
MV(esi,16)=x0;
x0=MV(edx,32);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x3);
x0=S_addps(x0,x4);
MV(esi,32)=x0;
x0=MV(edx,48);
edx=edx+0x40u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x3);
x0=S_addps(x0,x4);
MV(esi,48)=x0;
esi=esi+0x40u;
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f8610;}
L23f8660:;
M32(ebp-0x1cu,0)=eax;
goto L23f866b;
L23f8665:;
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x1cu,0);
L23f866b:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f872c;}
L23f8673:;
edi=M32(ebp-0x18u,0);
eax=ecx;
eax=eax-M32(ebp-0x1cu,0);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f8706;}
L23f8684:;
edi=M32(ebp-0x1cu,0);
eax=ecx;
eax=eax-edi;
eax=eax-0x4u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
edi=(edi+eax*4);
M32(ebp-0x1cu,0)=edi;
edi=M32(ebp-0x18u,0);

L23f86a0:;
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(edx,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
M32(esi,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(edx,4));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
M32(esi,4)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(edx,8));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
M32(esi,8)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(edx,12));
edx=edx+0x10u;
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
M32(esi,12)=x0[0];
esi=esi+0x10u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f86a0;}
L23f86fd:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f872c;}
L23f8704:;
goto L23f8709;
L23f8706:;
eax=M32(ebp-0x1cu,0);
L23f8709:;
esi=esi-edx;
ecx=ecx-eax;

L23f8710:;
x0=v_d(M32(edx,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
M32(edx+esi,0)=x0[0];
edx=edx+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f8710;}
L23f872c:;
eax=M32(ebp-0x20u,0);
esi=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f8500;}
L23f873f:;
goto L23f7212;
L23f8744:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f7212;}
L23f874d:;
ecx=M32(esi,28);
eax=M32(esi,36);
edx=M32(esi,24);
M32(ebp-0x20u,0)=eax;
eax=ecx;
eax=eax*edx;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebx,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=edx;
CP(0x23f8776)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,12);
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f8be4;}
L23f8782:;
eax=M32(ecx,36);
eax=eax*M32(ecx,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f8be4;}
L23f8791:;
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f8994;}
L23f87a2:;
eax=0;
M32(ebp-0x14u,0)=eax;
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f7212;}
L23f87b0:;
edx=M32(esi,40);
edx=edx*eax;
edx=edx*M32(esi,8);
edx=edx+M32(esi,0);
esi=M32(ecx,8);
esi=esi*M32(ecx,40);
esi=esi*eax;
esi=esi+M32(ecx,0);
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(eax+edi,84);
if((fa!=fb)){goto L23f87df;}
L23f87d9:;
x1=v_d(M32(ecx,0));
goto L23f87e7;
L23f87df:;
eax=M32(ebp-0x14u,0);
x1=v_d(M32(ecx+eax*4,0));
L23f87e7:;
eax=M32(ebp-0x1cu,0);
ecx=0;
M32(ebp-0x24u,0)=ecx;
x3=x1;
x3=S_shufps(x3,x3,0);
x2=x1;
x2=S_shufps(x2,x2,0);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f8831;}
L23f8802:;
M32(ebp-0x28u,0)=0x3u;

L23f8810:;
x0=MV(edx,0);
{u32 t=(ebp-0x28u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+0x10u;
ecx=ecx+0x4u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x2);
MV(esi,0)=x0;
esi=esi+0x10u;
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f8810;}
L23f882e:;
M32(ebp-0x24u,0)=ecx;
L23f8831:;
M32(ebp-0x28u,0)=eax;
{u32 t=(ebp-0x28u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f8979;}
L23f883f:;
{u32 a=M32(ebp-0x28u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f88dc;}
L23f8849:;
edi=(eax-0x1u);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=(esi+edi*4);
M32(ebp-0x30u,0)=edi;
edi=(edx+ecx*4);
ecx=(esi+ecx*4);
M32(ebp-0x34u,0)=edi;
edi=M32(ebp-0x18u,0);
eax=(edx+eax*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f886e;}
L23f8866:;
eax=M32(ebp-0x34u,0);
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f88d6;}
L23f886e:;
ecx=M32(ebp-0x28u,0);
{u32 b=0x8000000fu,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L23f887e;}
L23f8879:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffff0u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L23f887e:;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x28u,0)=eax;
{u32 t=(ebp-0x28u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=M32(ebp-0x24u,0);

L23f8890:;
x0=MV(edx,0);
ecx=ecx+0x10u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x3);
MV(esi,0)=x0;
x0=MV(edx,16);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x3);
MV(esi,16)=x0;
x0=MV(edx,32);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x3);
MV(esi,32)=x0;
x0=MV(edx,48);
edx=edx+0x40u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x3);
MV(esi,48)=x0;
esi=esi+0x40u;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f8890;}
L23f88d4:;
goto L23f88dc;
L23f88d6:;
ecx=M32(ebp-0x24u,0);
eax=M32(ebp-0x1cu,0);
L23f88dc:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f8979;}
L23f88e4:;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x1cu,0);
if(((i32)fa<(i32)fb)){goto L23f8954;}
L23f88ee:;
edi=eax;
edi=edi-ecx;
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x28u,0)=edi;
ecx=(ecx+edi*4);
edi=M32(ebp-0x18u,0);
L23f8902:;
x0=v_d(M32(edx,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(esi,0)=x0[0];
x0=v_d(M32(edx,4));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(esi,4)=x0[0];
x0=v_d(M32(edx,8));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(esi,8)=x0[0];
x0=v_d(M32(edx,12));
edx=edx+0x10u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(esi,12)=x0[0];
esi=esi+0x10u;
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f8902;}
L23f8950:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f8979;}
L23f8954:;
esi=esi-edx;
eax=eax-ecx;

L23f8960:;
x0=v_d(M32(edx,0));
edx=(edx+4);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
M32(esi+edx-0x4u,0)=x0[0];
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f8960;}
L23f8979:;
eax=M32(ebp-0x14u,0);
esi=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebx,12);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f87b0;}
L23f898f:;
goto L23f7212;
L23f8994:;
eax=0;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ebp-0x20u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f7212;}
L23f89a2:;
goto L23f89a7;
L23f89a4:;
ecx=M32(ebx,12);
L23f89a7:;
edx=M32(esi,40);
edx=edx*eax;
edx=edx*M32(esi,8);
edx=edx+M32(esi,0);
esi=M32(ecx,8);
esi=esi*M32(ecx,40);
esi=esi*eax;
esi=esi+M32(ecx,0);
eax=M32(edi-0x8u,0);
eax=M32(eax,4);
{u32 a=M32(eax+edi,76),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(eax+edi,84);
if((fa!=fb)){goto L23f89d6;}
L23f89d0:;
x1=v_d(M32(ecx,0));
goto L23f89e1;
L23f89d6:;
edi=M32(ebp-0x24u,0);
x1=v_d(M32(ecx+edi*4,0));
edi=M32(ebp-0x18u,0);
L23f89e1:;
{u32 a=M32(eax+edi,80),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
x5=x1;
ecx=M32(eax+edi,128);
x5=S_shufps(x5,x5,0);
if((fa!=fb)){goto L23f89fc;}
L23f89f6:;
x2=v_d(M32(ecx,0));
goto L23f8a04;
L23f89fc:;
eax=M32(ebp-0x24u,0);
x2=v_d(M32(ecx+eax*4,0));
L23f8a04:;
ecx=M32(ebp-0x1cu,0);
eax=0;
M32(ebp-0x14u,0)=eax;
x6=x2;
x6=S_shufps(x6,x6,0);
x3=x1;
x3=S_shufps(x3,x3,0);
x4=x2;
x4=S_shufps(x4,x4,0);
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f8a54;}
L23f8a26:;
M32(ebp-0x28u,0)=0x3u;

L23f8a30:;
x0=MV(edx,0);
{u32 t=(ebp-0x28u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+0x10u;
eax=eax+0x4u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x3);
x0=S_addps(x0,x4);
MV(esi,0)=x0;
esi=esi+0x10u;
{u32 a=M32(ebp-0x28u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f8a30;}
L23f8a51:;
M32(ebp-0x14u,0)=eax;
L23f8a54:;
M32(ebp-0x28u,0)=ecx;
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f8bcc;}
L23f8a62:;
{u32 a=M32(ebp-0x28u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f8b0b;}
L23f8a6c:;
edi=(ecx-0x1u);
{u32 a=ecx;u32 r=a-1;ecx=r;}
edi=(esi+edi*4);
M32(ebp-0x30u,0)=edi;
edi=(edx+eax*4);
eax=(esi+eax*4);
M32(ebp-0x34u,0)=edi;
edi=M32(ebp-0x18u,0);
ecx=(edx+ecx*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23f8a91;}
L23f8a89:;
eax=M32(ebp-0x34u,0);
{u32 a=M32(ebp-0x30u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23f8b05;}
L23f8a91:;
eax=M32(ebp-0x28u,0);
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23f8aa0;}
L23f8a9b:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23f8aa0:;
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x28u,0)=ecx;
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x14u,0);

L23f8ab0:;
x0=MV(edx,0);
eax=eax+0x10u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x5);
x0=S_addps(x0,x6);
MV(esi,0)=x0;
x0=MV(edx,16);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x5);
x0=S_addps(x0,x6);
MV(esi,16)=x0;
x0=MV(edx,32);
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x5);
x0=S_addps(x0,x6);
MV(esi,32)=x0;
x0=MV(edx,48);
edx=edx+0x40u;
x0=S_cvtdq2ps(x0,x0);
x0=S_mulps(x0,x5);
x0=S_addps(x0,x6);
MV(esi,48)=x0;
esi=esi+0x40u;
{u32 a=eax,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f8ab0;}
L23f8b00:;
M32(ebp-0x14u,0)=eax;
goto L23f8b0b;
L23f8b05:;
ecx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x14u,0);
L23f8b0b:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f8bcc;}
L23f8b13:;
eax=ecx;
eax=eax-M32(ebp-0x14u,0);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if(((i32)fa<(i32)fb)){goto L23f8ba2;}
L23f8b24:;
edi=ecx;
M32(ebp-0x28u,0)=ecx;
edi=edi-eax;
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x28u,0)=edi;
eax=(eax+edi*4);
edi=M32(ebp-0x18u,0);

L23f8b40:;
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(edx,0));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
M32(esi,0)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(edx,4));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
M32(esi,4)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(edx,8));
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
M32(esi,8)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)M32(edx,12));
edx=edx+0x10u;
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
M32(esi,12)=x0[0];
esi=esi+0x10u;
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f8b40;}
L23f8b9e:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f8bcc;}
L23f8ba2:;
M32(ebp-0x28u,0)=ecx;
esi=esi-edx;
{u32 t=(ebp-0x28u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x28u,0);

L23f8bb0:;
x0=v_d(M32(edx,0));
x0=S_cvtdq2ps(x0,x0);
x0=S_mulss(x0,x1);
x0=S_addss(x0,x2);
M32(edx+esi,0)=x0[0];
edx=edx+0x4u;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23f8bb0;}
L23f8bcc:;
eax=M32(ebp-0x24u,0);
esi=M32(ebx,8);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f89a4;}
L23f8bdf:;
goto L23f7212;
L23f8be4:;
eax=0xffffff9cu;
goto L23f7214;
L23f8bf3:;
ecx=ecx-M32(ecx-0x4u,0);
goto L23f7140;
}
u32 f_23f8c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L23f8c00:;
eax=M32(ecx,0);
eax=M32(eax,4);
M32(ecx+eax,0)=0x398ed90u;
eax=M32(ecx,0);
edx=M32(eax,4);
eax=(edx-0x8u);
M32(edx+ecx-0x4u,0)=eax;
eax=M32(ecx,0);
eax=M32(eax,4);
M8(eax+ecx,7)=0x1u;
eax=ecx;
esp+=8;SG(edx);return eax;
}
u32 f_23f9a46(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto L23f9a46;
L23f8c30:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xffffffe0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e89b0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x68u;
edx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(edx,28);
eax=eax*M32(edx,24);
ecx=M32(edx,12);
edi=M32(edx,36);
M32(ebp-0x30u,0)=edi;
M32(ebp-0x28u,0)=eax;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f9013;}
L23f8c80:;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f9a27;}
L23f8c8a:;

L23f8c90:;
ecx=M32(edx,8);
ecx=ecx*M32(edx,40);
ecx=ecx*esi;
ecx=ecx+M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f9005;}
L23f8ca4:;
M32(ebp-0x24u,0)=eax;

TRAP(0x23f8cb0);
L23f9005:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f8c90;}
L23f900e:;
goto L23f9a27;
L23f9013:;
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f9306;}
L23f901c:;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f9a27;}
L23f9026:;
ecx=M32(edx,8);
ecx=ecx*M32(edx,40);
ecx=ecx*esi;
ecx=ecx+M32(edx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f92f8;}
L23f903a:;
edi=eax;

TRAP(0x23f9040);
L23f92f8:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f9026;}
L23f9301:;
goto L23f9a27;
L23f9306:;
ecx=0;
M32(ebp-0x2cu,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f9a27;}
L23f9313:;
esi=M32(edx,8);
esi=esi*M32(edx,40);
esi=esi*ecx;
esi=esi+M32(edx,0);
edi=0;
{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f9687;}
L23f932a:;
ecx=(edi+7);

TRAP(0x23f9330);
L23f9687:;
ecx=(edi+3);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f994a;}
L23f9692:;
TRAP(0x23f9692);
L23f994a:;
ecx=eax;
ecx=ecx-edi;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23f9a17;}
L23f9956:;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23f99ba;}
L23f995b:;
{u32 b=0x80000001u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L23f9968;}
L23f9963:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffffeu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L23f9968:;
eax=eax-ecx;
M32(ebp-0x24u,0)=eax;

TRAP(0x23f9970);
L23f99ba:;
eax=eax-edi;
M32(ebp-0x24u,0)=eax;

TRAP(0x23f99c0);
L23f9a17:;
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f9313;}
L23f9a27:;
eax=0;
TRAP(0x23f9a29);
L23f9a46:;
ecx=ecx-M32(ecx-0x4u,0);
goto L23f8c30;
}
u32 f_23f9a50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;
L23f9a50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
x0=v_d(M32(0x398fe6cu,0));
edx=M32(eax,4);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f9a6d;}
L23f9a66:;
x1=v_d(M32(edx,4));
goto L23f9a70;
L23f9a6d:;
x1=x0;
L23f9a70:;
M32(ecx,84)=x1[0];
edx=M32(eax,4);
{u32 a=M32(edx,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f9a83;}
L23f9a7e:;
x0=v_d(M32(edx,56));
L23f9a83:;
M32(ecx,88)=x0[0];
edx=M32(eax,4);
{u32 a=M32(edx,104),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f9a96;}
L23f9a91:;
edx=M32(edx,108);
goto L23f9a98;
L23f9a96:;
edx=0;
L23f9a98:;
M32(ecx,92)=edx;
eax=M32(eax,4);
{u32 a=M32(eax,156),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f9ab6;}
L23f9aa7:;
eax=M32(eax,160);
M32(ecx,96)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L23f9ab6:;
M32(ecx,96)=0x0u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_23f9ad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L23f9ad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2840218u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x9cu;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0;
esp-=4;M32(esp,0)=edi;
eax=ecx;
M32(ebp-0xa0u,0)=0x0u;
x0=(V){0,0,0,0};
M32(ebp-0x44u,0)=eax;
esi=M32(esi,0);
M32(ebp-0x9cu,0)=edx;
M32(ebp-0x34u,0)=edx;
M32(ebp-0x98u,0)=edx;
ecx=M32(esi,8);
edi=(esi+44);
M32(ebp-0x3cu,0)=edi;
M32(ebp-0x10u,0)=ecx;
MV(ebp-0x94u,0)=x0;
M32(ebp-0x14u,0)=edx;
M32(ebp-0x84u,0)=edx;
M32(ebp-0x80u,0)=edx;
M32(ebp-0x7cu,0)=edx;
M32(ebp-0x78u,0)=edx;
M32(ebp-0x4u,0)=edx;
{u32 a=M32(eax,92),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f9bdd;}
L23f9b49:;
eax=(ebp-0xa0u);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f9bc6;}
L23f9b53:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f9b5c;}
L23f9b5a:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23f9b5c:;
eax=M32(esi,0);
edx=M32(esi,16);
M32(ebp-0xa0u,0)=eax;
eax=M32(esi,4);
M32(ebp-0x9cu,0)=eax;
eax=M32(esi,8);
M32(ebp-0x34u,0)=eax;
M32(ebp-0x98u,0)=eax;
eax=M32(esi,12);
M32(ebp-0x94u,0)=eax;
eax=M32(esi,20);
M32(ebp-0x8cu,0)=eax;
eax=M32(esi,24);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x88u,0)=eax;
eax=M32(esi,28);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x84u,0)=eax;
eax=M32(esi,32);
M32(ebp-0x80u,0)=eax;
eax=M32(esi,36);
M32(ebp-0x7cu,0)=eax;
eax=M32(esi,40);
M32(ebp-0x38u,0)=edx;
M32(ebp-0x90u,0)=edx;
M32(ebp-0x78u,0)=eax;
goto L23f9d04;
L23f9bc6:;
eax=M32(ebp-0x88u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x90u,0);
M32(ebp-0x38u,0)=eax;
goto L23f9d04;
L23f9bdd:;
eax=M32(ebp,16);
edx=0;
ecx=M32(esi,28);
M32(ebp-0x9cu,0)=edx;
edx=M32(ebp-0x10u,0);
edi=edx;
eax=M32(eax,12);
M32(ebp-0x38u,0)=eax;
eax=M32(esi,24);
M32(ebp-0x14u,0)=eax;
M32(ebp-0x84u,0)=eax;
eax=ecx;
eax=eax*M32(ebp-0x14u,0);
M32(ebp-0x34u,0)=edi;
M32(ebp-0x98u,0)=edi;
edi=M32(ebp-0x38u,0);
M32(ebp-0x90u,0)=edi;
edi=(esi+44);
M32(ebp-0x18u,0)=ecx;
M32(ebp-0xa0u,0)=0x0u;
M32(ebp-0x94u,0)=0x1u;
M32(ebp-0x8cu,0)=0x2u;
M32(ebp-0x88u,0)=ecx;
M32(ebp-0x80u,0)=0x1u;
M32(ebp-0x7cu,0)=0x1u;
M32(ebp-0x78u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f9ca5;}
L23f9c59:;
eax=eax*edx;
edx=M32(ebp-0x38u,0);
eax=eax+0x3u;
eax=eax&0xfffffffcu;
M32(ebp-0x40u,0)=eax;
ecx=(eax+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f9c7b;}
L23f9c6f:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
eax=M32(eax,4);
{u32 t=eax;CP(0x23f9c79)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23f9c86;
L23f9c7b:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x23f9c83)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L23f9c86:;
edx=M32(ebp-0x10u,0);
ecx=eax;
eax=M32(ebp-0x40u,0);
eax=eax+ecx;
M32(ebp-0xa0u,0)=ecx;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x9cu,0)=eax;
M32(eax,0)=0x1u;
L23f9ca5:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f9d01;}
L23f9cab:;
eax=M32(ebp-0xa0u,0);
ecx=ecx*edx;
edi=0;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x20u,0)=ecx;

L23f9cc0:;
edx=0;
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f9cf3;}
L23f9cc7:;

L23f9cd0:;
eax=M32(esi,24);
eax=eax*M32(esi,8);
eax=eax*edx;
ecx=(eax+edi*4);
eax=M32(esi,0);
eax=M32(ecx+eax,0);
ecx=M32(ebp-0x28u,0);
M32(ecx+edx*4,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f9cd0;}
L23f9cee:;
eax=ecx;
ecx=M32(ebp-0x20u,0);
L23f9cf3:;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=eax+ecx;
M32(ebp-0x28u,0)=eax;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f9cc0;}
L23f9cfe:;
edi=M32(ebp-0x3cu,0);
L23f9d01:;
ecx=M32(ebp-0x10u,0);
L23f9d04:;
eax=0;
M32(ebp-0x74u,0)=0x0u;
x0=(V){0,0,0,0};
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
MV(ebp-0x68u,0)=x0;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x58u,0)=eax;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x50u,0)=eax;
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x44u,0);
M8(ebp-0x4u,0)=0x1u;
{u32 a=M32(eax,96),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f9e30;}
L23f9d42:;
eax=M32(ebp,16);
edx=M32(edi,28);
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x74u,0)=0x0u;
esi=M32(eax,12);
eax=M32(edi,24);
M32(ebp-0x28u,0)=esi;
M32(ebp-0x64u,0)=esi;
esi=edx;
esi=esi*eax;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=ecx;
M32(ebp-0x68u,0)=0x1u;
M32(ebp-0x60u,0)=0x2u;
M32(ebp-0x5cu,0)=edx;
M32(ebp-0x58u,0)=eax;
M32(ebp-0x54u,0)=0x1u;
M32(ebp-0x50u,0)=0x1u;
M32(ebp-0x4cu,0)=esi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f9dda;}
L23f9d99:;
edx=M32(ebp-0x28u,0);
esi=esi*ecx;
esi=esi+0x3u;
esi=esi&0xfffffffcu;
ecx=(esi+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f9db8;}
L23f9dac:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
eax=M32(eax,4);
{u32 t=eax;CP(0x23f9db6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23f9dc3;
L23f9db8:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x23f9dc0)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L23f9dc3:;
ecx=M32(ebp-0x10u,0);
edx=M32(ebp-0x2cu,0);
M32(ebp-0x74u,0)=eax;
eax=eax+esi;
M32(ebp-0x70u,0)=eax;
M32(eax,0)=0x1u;
eax=M32(ebp-0x1cu,0);
L23f9dda:;
esi=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23f9e98;}
L23f9de4:;
eax=edx;
eax=eax*ecx;
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x74u,0);
ecx=M32(ebp-0x20u,0);
M32(ebp-0x24u,0)=eax;
L23f9df5:;
edx=0;
{u32 a=M32(ebp-0x2cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23f9e23;}
L23f9dfc:;

L23f9e00:;
eax=M32(edi,8);
eax=eax*M32(edi,24);
eax=eax*edx;
ecx=(eax+esi*4);
eax=M32(edi,0);
eax=M32(ecx+eax,0);
ecx=M32(ebp-0x24u,0);
M32(ecx+edx*4,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f9e00;}
L23f9e1e:;
eax=ecx;
ecx=M32(ebp-0x20u,0);
L23f9e23:;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax+ecx;
M32(ebp-0x24u,0)=eax;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f9df5;}
L23f9e2e:;
goto L23f9e98;
L23f9e30:;
eax=(ebp-0x74u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23f9e8c;}
L23f9e37:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23f9e40;}
L23f9e3e:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23f9e40:;
eax=M32(edi,0);
M32(ebp-0x74u,0)=eax;
eax=M32(edi,4);
M32(ebp-0x70u,0)=eax;
eax=M32(edi,8);
M32(ebp-0x6cu,0)=eax;
eax=M32(edi,12);
M32(ebp-0x68u,0)=eax;
eax=M32(edi,16);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x64u,0)=eax;
eax=M32(edi,20);
M32(ebp-0x60u,0)=eax;
eax=M32(edi,24);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x5cu,0)=eax;
eax=M32(edi,28);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x58u,0)=eax;
eax=M32(edi,32);
M32(ebp-0x54u,0)=eax;
eax=M32(edi,36);
M32(ebp-0x50u,0)=eax;
eax=M32(edi,40);
M32(ebp-0x4cu,0)=eax;
goto L23f9e98;
L23f9e8c:;
eax=M32(ebp-0x5cu,0);
esi=M32(ebp-0x64u,0);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x28u,0)=esi;
L23f9e98:;
eax=M32(ebp,8);
edi=0;
M32(ebp-0x30u,0)=0x0u;
M32(ebp,8)=edi;
ecx=M32(eax,4);
esi=M32(eax,0);
ecx=ecx-esi;
eax=0x2e8ba2e9u;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0xa4u,0)=eax;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f9f36;}
L23f9eca:;
eax=M32(esi,88);
M32(ebp-0x30u,0)=eax;
eax=M32(esi,108);
M32(ebp,8)=edi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f9eed;}
L23f9edb:;
eax=M32(ebp-0x14u,0);
M32(ebp,8)=edi;
{u32 a=M32(esi,112),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f9f36;}
L23f9ee6:;
edi=0x1u;
goto L23f9f33;
L23f9eed:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f9f36;}
L23f9ef2:;
eax=M32(esi,112);
edx=M32(ebp-0x14u,0);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f9f0b;}
L23f9efd:;
{u32 a=M32(esi,116),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x2u;
if((fa==fb)){edi=ecx;}
M32(ebp,8)=edi;
L23f9f0b:;
ecx=M32(ebp-0x1cu,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f9f36;}
L23f9f12:;
{u32 a=M32(esi,116),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,8)=0x3u;
if((fa==fb)){edi=M32(ebp,8);}
M32(ebp,8)=edi;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f9f36;}
L23f9f27:;
{u32 a=M32(esi,116),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x4u;
if((fa==fb)){edi=eax;}
L23f9f33:;
M32(ebp,8)=edi;
L23f9f36:;
eax=M32(ebp,12);
esi=M32(eax,0);
ecx=esi;
eax=M32(ebp,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
CP(0x23f9f51)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,0);
M32(ebp-0x3cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa1c6;}
L23f9f5e:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa1c6;}
L23f9f6d:;
edx=0;
M32(ebp-0x24u,0)=edx;
{u32 a=M32(ebp-0x14u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23fa1c2;}
L23f9f7b:;
eax=M32(ebp-0x34u,0);
esi=M32(ebp-0x18u,0);
ecx=M32(ebp-0x74u,0);
eax=eax*esi;
M32(ebp-0x20u,0)=edx;
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0xa0u,0);
ecx=ecx-eax;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x48u,0)=ecx;

L23f9fa0:;
ecx=0;
M32(ebp-0x40u,0)=ecx;
{u32 a=M32(ebp-0x1cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23fa19e;}
L23f9fae:;
eax=M32(ebp-0x6cu,0);
eax=eax*M32(ebp-0x2cu,0);
edx=M32(ebp-0x74u,0);
M32(ebp,12)=edx;
M32(ebp-0xa8u,0)=eax;
eax=M32(ebp-0x48u,0);
M32(ebp,16)=eax;

L23f9fd0:;
{u32 a=M32(ebp-0xa4u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=(V){0,0,0,0};
if((fa!=fb)){goto L23fa029;}
L23f9fdc:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L23f9fe9;}
L23f9fe0:;
eax=M32(ebp-0x30u,0);
x2=v_d(M32(eax,0));
goto L23fa01e;
L23f9fe9:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f9ff3;}
L23f9fee:;
ecx=M32(ebp-0x24u,0);
goto L23fa016;
L23f9ff3:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23f9ffd;}
L23f9ff8:;
ecx=M32(ebp-0x24u,0);
goto L23fa016;
L23f9ffd:;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23fa011;}
L23fa002:;
eax=M32(ebp-0x20u,0);
eax=eax+ecx;
ecx=M32(ebp-0x30u,0);
x2=v_d(M32(ecx+eax*4,0));
goto L23fa01e;
L23fa011:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23fa021;}
L23fa016:;
eax=M32(ebp-0x30u,0);
x2=v_d(M32(eax+ecx*4,0));
L23fa01e:;
eax=M32(ebp,16);
L23fa021:;
ecx=M32(ebp-0x44u,0);
x2=S_mulss(x2,v_d(M32(ecx,88)));
L23fa029:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23fa15e;}
L23fa033:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23fa0a6;}
L23fa038:;
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23fa046;}
L23fa041:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23fa046:;
edi=M32(ebp,12);
edx=esi;
esi=M32(ebp,16);
edx=edx-eax;
eax=M32(ebp-0x10u,0);
x3=(V){0,0,0,0};
x4=(V){0,0,0,0};
eax=eax+0x10u;

L23fa060:;
x0=MV(eax-0x10u,0);
x1=MV(edi+ecx*4,0);
ecx=ecx+0x8u;
x1=S_mulps(x1,x0);
x0=MV(eax,0);
x3=S_addps(x3,x1);
x1=MV(esi+eax,0);
eax=eax+0x20u;
x1=S_mulps(x1,x0);
x4=S_addps(x4,x1);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fa060;}
L23fa085:;
esi=M32(ebp-0x18u,0);
x3=S_addps(x3,x4);
edx=M32(ebp,12);
x1=x3;
x1=S_movhlps(x1,x3);
x1=S_addps(x1,x3);
x0=x1;
x0=S_shufps(x0,x1,245);
x1=S_addss(x1,x0);
x2=S_addss(x2,x1);
L23fa0a6:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23fa15b;}
L23fa0ae:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fa124;}
L23fa0b7:;
eax=M32(ebp-0x10u,0);
edx=(edx+ecx*4);
edi=M32(ebp,12);
esi=esi-ecx;
edi=edi-M32(ebp-0x10u,0);
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
edx=edx+0xcu;
eax=(eax+ecx*4);
eax=eax+0x4u;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);

L23fa0e0:;
x1=v_d(M32(eax-0x4u,0));
x1=S_mulss(x1,v_d(M32(edx-0xcu,0)));
x0=v_d(M32(edi+eax,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
x0=v_d(M32(eax,4));
x0=S_mulss(x0,v_d(M32(edx-0x4u,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(eax,8));
x0=S_mulss(x0,v_d(M32(edx,0)));
eax=eax+0x10u;
edx=edx+0x10u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23fa0e0;}
L23fa121:;
esi=M32(ebp-0x18u,0);
L23fa124:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23fa158;}
L23fa128:;
edx=M32(ebp-0x10u,0);
esi=M32(ebp,12);
esi=esi-edx;
eax=(edx+ecx*4);
edx=M32(ebp-0x18u,0);
edx=edx-ecx;

L23fa140:;
x0=v_d(M32(esi+eax,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=eax+0x4u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23fa140;}
L23fa155:;
esi=M32(ebp-0x18u,0);
L23fa158:;
edx=M32(ebp,12);
L23fa15b:;
eax=M32(ebp,16);
L23fa15e:;
ecx=M32(ebp-0x44u,0);
edx=edx+M32(ebp-0xa8u,0);
eax=eax+M32(ebp-0xa8u,0);
edi=M32(ebp,8);
x2=S_mulss(x2,v_d(M32(ecx,84)));
ecx=M32(ebp-0x3cu,0);
M32(ebp,12)=edx;
M32(ebp,16)=eax;
M32(ecx,0)=x2[0];
ecx=ecx+0x4u;
M32(ebp-0x3cu,0)=ecx;
ecx=M32(ebp-0x40u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x40u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f9fd0;}
L23fa198:;
eax=M32(ebp-0x10u,0);
edx=M32(ebp-0x24u,0);
L23fa19e:;
edi=M32(ebp-0x34u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=M32(ebp-0x20u,0);
eax=eax+edi;
{u32 t=(ebp-0x48u),b=edi;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx+M32(ebp-0x1cu,0);
edi=M32(ebp,8);
M32(ebp-0x24u,0)=edx;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x20u,0)=ecx;
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23f9fa0;}
L23fa1c2:;
esi=0;
goto L23fa1cb;
L23fa1c6:;
esi=0xffffff9cu;
L23fa1cb:;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x70u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa203;}
L23fa1d6:;
edx=M32(ecx,0);
eax=(edx-0x1u);
M32(ecx,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23fa203;}
L23fa1e2:;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa1f3;}
L23fa1e9:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x74u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23fa1f1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23fa203;
L23fa1f3:;
eax=M32(ebp-0x74u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa203;}
L23fa1fa:;
esp-=4;M32(esp,0)=eax;
CP(0x23fa200)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23fa203:;
M32(ebp-0x4u,0)=0x5u;
ecx=M32(ebp-0x9cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa25b;}
L23fa214:;
edx=M32(ecx,0);
eax=(edx-0x1u);
M32(ecx,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23fa25b;}
L23fa220:;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa248;}
L23fa227:;
edx=M32(eax,0);
ecx=eax;
{u32 t=M32(ebp-0xa0u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,8);CP(0x23fa234)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L23fa248:;
eax=M32(ebp-0xa0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa25b;}
L23fa252:;
esp-=4;M32(esp,0)=eax;
CP(0x23fa258)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23fa25b:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_23fa270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L23fa270:;
CP(0x23fa275)g_esp=esp;eax=f_2323240(ecx,0);esp+=4;
M32(ecx,0)=0x398ede0u;
eax=ecx;
M32(ecx,104)=0x0u;
M32(ecx,108)=0x0u;
M32(ecx,112)=0x0u;
M32(ecx,116)=0x0u;
M32(ecx,120)=0x0u;
M32(ecx,124)=0x0u;
M32(ecx,128)=0x0u;
M32(ecx,132)=0x0u;
M32(ecx,136)=0x0u;
M32(ecx,140)=0x0u;
M32(ecx,144)=0x0u;
M32(ecx,148)=0x0u;
M32(ecx,152)=0x0u;
M32(ecx,156)=0x0u;
M32(ecx,160)=0x0u;
M32(ecx,164)=0x0u;
M32(ecx,168)=0x0u;
M32(ecx,172)=0x0u;
M32(ecx,176)=0x0u;
M32(ecx,180)=0x0u;
M32(ecx,184)=0x0u;
M32(ecx,188)=0x0u;
M32(ecx,192)=0x0u;
M32(ecx,196)=0x0u;
M32(ecx,200)=0x0u;
M32(ecx,204)=0x0u;
M32(ecx,208)=0x0u;
M32(ecx,212)=0x0u;
M32(ecx,216)=0x0u;
M32(ecx,220)=0x0u;
M32(ecx,224)=0x0u;
M32(ecx,228)=0x0u;
M32(ecx,232)=0x0u;
M16(ecx,4)=0x1u;
esp+=4;return eax;
}
u32 f_23fa3c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L23fa3c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
SG(ebx);CP(0x23fa3e0)g_esp=esp;eax=f_2322070(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L23fa3f6;}
L23fa3e6:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x23fa3f3)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23fa3f6:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_23fa410(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L23fa410:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283eae5u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=M32(ebp,8);
eax=M32(ecx,4);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23fa43e;}
L23fa439:;
eax=M32(eax,4);
goto L23fa440;
L23fa43e:;
eax=0;
L23fa440:;
M32(edi,84)=eax;
eax=M32(ecx,4);
{u32 a=M32(eax,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23fa451;}
L23fa44c:;
eax=M32(eax,56);
goto L23fa453;
L23fa451:;
eax=0;
L23fa453:;
M32(edi,88)=eax;
eax=M32(ecx,4);
{u32 a=M32(eax,104),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23fa464;}
L23fa45f:;
eax=M32(eax,108);
goto L23fa466;
L23fa464:;
eax=0;
L23fa466:;
M32(edi,92)=eax;
eax=M32(ecx,4);
{u32 a=M32(eax,416),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23fa47d;}
L23fa475:;
eax=M32(eax,420);
goto L23fa47f;
L23fa47d:;
eax=0;
L23fa47f:;
M32(edi,96)=eax;
eax=M32(ecx,4);
{u32 a=M32(eax,468),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23fa496;}
L23fa48e:;
eax=M32(eax,472);
goto L23fa498;
L23fa496:;
eax=0;
L23fa498:;
esp-=4;M32(esp,0)=ebx;
x0=(V){0,0,0,0};
M32(edi,100)=eax;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x38u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
MV(ebp-0x2cu,0)=x0;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
eax=(ebp-0x38u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0xau;
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
CP(0x23fa4eb)g_esp=esp;eax=f_2323f70(ecx,0);esp+=16;
ebx=eax;
esi=(edi+104);
M8(ebp-0x4u,0)=0x1u;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23fa5bc;}
L23fa4fc:;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa505;}
L23fa503:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23fa505:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa537;}
L23fa50c:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23fa537;}
L23fa518:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa528;}
L23fa51f:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23fa526)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23fa537;
L23fa528:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa537;}
L23fa52e:;
esp-=4;M32(esp,0)=eax;
CP(0x23fa534)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23fa537:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,4)=0x0u;
eax=M32(ebx,0);
M32(esi,0)=eax;
eax=M32(ebx,4);
M32(esi,4)=eax;
eax=M32(ebx,8);
M32(esi,8)=eax;
eax=M32(ebx,12);
M32(esi,12)=eax;
eax=M32(ebx,16);
M32(esi,16)=eax;
eax=M32(ebx,20);
M32(esi,20)=eax;
eax=M32(ebx,24);
M32(esi,24)=eax;
eax=M32(ebx,28);
M32(esi,28)=eax;
eax=M32(ebx,32);
M32(esi,32)=eax;
eax=M32(ebx,36);
M32(esi,36)=eax;
eax=M32(ebx,40);
M32(esi,40)=eax;
L23fa5bc:;
M8(ebp-0x4u,0)=0x2u;
edx=M32(ebp-0x60u,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa5f6;}
L23fa5c9:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23fa5f6;}
L23fa5d5:;
ecx=M32(ebp-0x54u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa5e6;}
L23fa5dc:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23fa5e4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23fa5f6;
L23fa5e6:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa5f6;}
L23fa5ed:;
esp-=4;M32(esp,0)=eax;
CP(0x23fa5f3)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23fa5f6:;
x0=(V){0,0,0,0};
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x58u,0)=0x0u;
MV(ebp-0x50u,0)=x0;
M32(ebp-0x40u,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x4u,0)=0x3u;
edx=M32(ebp-0x34u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa662;}
L23fa635:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23fa662;}
L23fa641:;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa652;}
L23fa648:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23fa650)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23fa662;
L23fa652:;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa662;}
L23fa659:;
esp-=4;M32(esp,0)=eax;
CP(0x23fa65f)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23fa662:;
eax=M32(edi,96);
ecx=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
edi=M32(esp,0);esp+=4;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_23fa680(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L23fa680:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283c2d5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x58u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=ecx;
edx=(ebp-0x38u);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebx,92);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,12);CP(0x23fa6b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=eax;
esi=(ebx+148);
M32(ebp-0x4u,0)=0x0u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23fa788;}
L23fa6c8:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa6d1;}
L23fa6cf:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23fa6d1:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa703;}
L23fa6d8:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23fa703;}
L23fa6e4:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa6f4;}
L23fa6eb:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23fa6f2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23fa703;
L23fa6f4:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa703;}
L23fa6fa:;
esp-=4;M32(esp,0)=eax;
CP(0x23fa700)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23fa703:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,4)=0x0u;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
M32(esi,8)=eax;
eax=M32(edi,12);
M32(esi,12)=eax;
eax=M32(edi,16);
M32(esi,16)=eax;
eax=M32(edi,20);
M32(esi,20)=eax;
eax=M32(edi,24);
M32(esi,24)=eax;
eax=M32(edi,28);
M32(esi,28)=eax;
eax=M32(edi,32);
M32(esi,32)=eax;
eax=M32(edi,36);
M32(esi,36)=eax;
eax=M32(edi,40);
M32(esi,40)=eax;
L23fa788:;
M32(ebp-0x4u,0)=0x1u;
edx=M32(ebp-0x34u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa7c3;}
L23fa796:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23fa7c3;}
L23fa7a2:;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa7b3;}
L23fa7a9:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23fa7b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23fa7c3;
L23fa7b3:;
eax=M32(ebp-0x38u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa7c3;}
L23fa7ba:;
esp-=4;M32(esp,0)=eax;
CP(0x23fa7c0)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23fa7c3:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23fa934;}
L23fa7d3:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa934;}
L23fa7e2:;
{u32 a=M32(ebx,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23fa91f;}
L23fa7ec:;
ecx=M32(ebp,8);
edx=(ebp-0x64u);
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebx,84);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,12);CP(0x23fa7fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edi=eax;
esi=(ebx+192);
M32(ebp-0x4u,0)=0x2u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23fa8d4;}
L23fa814:;
eax=M32(edi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa81d;}
L23fa81b:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23fa81d:;
edx=M32(esi,4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa84f;}
L23fa824:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23fa84f;}
L23fa830:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa840;}
L23fa837:;
eax=M32(ecx,0);
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23fa83e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23fa84f;
L23fa840:;
eax=M32(esi,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa84f;}
L23fa846:;
esp-=4;M32(esp,0)=eax;
CP(0x23fa84c)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23fa84f:;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,20)=0x0u;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,32)=0x0u;
M32(esi,36)=0x0u;
M32(esi,40)=0x0u;
M32(esi,4)=0x0u;
eax=M32(edi,0);
M32(esi,0)=eax;
eax=M32(edi,4);
M32(esi,4)=eax;
eax=M32(edi,8);
M32(esi,8)=eax;
eax=M32(edi,12);
M32(esi,12)=eax;
eax=M32(edi,16);
M32(esi,16)=eax;
eax=M32(edi,20);
M32(esi,20)=eax;
eax=M32(edi,24);
M32(esi,24)=eax;
eax=M32(edi,28);
M32(esi,28)=eax;
eax=M32(edi,32);
M32(esi,32)=eax;
eax=M32(edi,36);
M32(esi,36)=eax;
eax=M32(edi,40);
M32(esi,40)=eax;
L23fa8d4:;
M32(ebp-0x4u,0)=0x3u;
edx=M32(ebp-0x60u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa90f;}
L23fa8e2:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23fa90f;}
L23fa8ee:;
ecx=M32(ebp-0x54u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa8ff;}
L23fa8f5:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x64u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23fa8fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L23fa90f;
L23fa8ff:;
eax=M32(ebp-0x64u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa90f;}
L23fa906:;
esp-=4;M32(esp,0)=eax;
CP(0x23fa90c)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23fa90f:;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23fa934;}
L23fa914:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fa934;}
L23fa91f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L23fa934:;
ecx=M32(ebp-0xcu,0);
eax=0xffffff9cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_23fa950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L23fa950:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
edx=ecx;
M32(ebp-0x20u,0)=edx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(edx,92);
ecx=M32(edx,84);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23fa98d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=M32(ebx,8);
edi=M32(edx,28);
esi=M32(edx,24);
edx=M32(edx,36);
M32(ebp-0x28u,0)=edi;
edi=edi*esi;
M32(ebp-0x30u,0)=edx;
edx=M32(ebx,8);
M32(ebp-0x18u,0)=esi;
M32(ebp-0x24u,0)=edi;
edi=M32(ebx,8);
edx=M32(edx,8);
{u32 a=M32(edi,20),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x24u,0);
if((fa!=fb)){goto L23fad48;}
L23fa9c0:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23fad48;}
L23fa9c8:;
{u32 a=M32(ebp-0x28u,0),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23fad48;}
L23fa9d2:;
eax=M32(ebx,16);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebx,12);
CP(0x23fa9e5)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edx=M32(ebx,12);
{u32 a=M32(edx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23fb0aa;}
L23fa9f1:;
eax=M32(edx,40);
eax=eax*M32(edx,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fb0aa;}
L23faa00:;
edi=M32(ebp-0x20u,0);
ecx=0;
M32(ebp-0x24u,0)=ecx;
x0=(V){0,0,0,0};

L23faa10:;
eax=M32(ebx,8);
esi=M32(ebx,8);
eax=M32(eax,24);
eax=eax*ecx;
eax=eax*M32(esi,8);
eax=eax+M32(esi,0);
esi=M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,8);
eax=eax*ecx;
ecx=0;
M32(ebp-0x30u,0)=ecx;
eax=eax*M32(edx,24);
eax=eax+M32(edx,0);
M32(ebp-0x3cu,0)=eax;
{u32 a=M32(edi,84),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23fad31;}
L23faa45:;
eax=0;
edx=(esi*4);
M32(ebp-0x2cu,0)=eax;
L23faa51:;
edi=M32(edi,148);
x2=x0;
edi=edi+eax;
M32(ebp-0x14u,0)=x0[0];
eax=M32(ebp-0x20u,0);
M32(ebp-0x34u,0)=edi;
{u32 a=M32(eax,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23faa7d;}
L23faa6d:;
eax=M32(eax,192);
x2=v_d(M32(eax+ecx*4,0));
M32(ebp-0x14u,0)=x2[0];
L23faa7d:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23fabc4;}
L23faa87:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23fab00;}
L23faa8c:;
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23faa9a;}
L23faa95:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23faa9a:;
edx=esi;
x4=(V){0,0,0,0};
edx=edx-eax;
esi=edi;
eax=M32(ebp-0x1cu,0);
x3=(V){0,0,0,0};
eax=eax+0x10u;
esi=esi-M32(ebp-0x1cu,0);

L23faab0:;
x0=MV(eax-0x10u,0);
x1=MV(edi+ecx*4,0);
ecx=ecx+0x8u;
x1=S_mulps(x1,x0);
x0=MV(eax,0);
x4=S_addps(x4,x1);
x1=MV(esi+eax,0);
eax=eax+0x20u;
x1=S_mulps(x1,x0);
x3=S_addps(x3,x1);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23faab0;}
L23faad5:;
x3=S_addps(x3,x4);
esi=M32(ebp-0x18u,0);
x1=x3;
x1=S_movhlps(x1,x3);
x1=S_addps(x1,x3);
x0=x1;
x0=S_shufps(x0,x1,245);
x1=S_addss(x1,x0);
x2=S_addss(x2,x1);
M32(ebp-0x14u,0)=x2[0];
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23fabba;}
L23fab00:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fab90;}
L23fab0d:;
eax=M32(ebp-0x1cu,0);
edx=(ecx+3);
esi=edi;
edx=(edi+edx*4);
esi=esi-M32(ebp-0x1cu,0);
M32(ebp-0x38u,0)=esi;
esi=M32(ebp-0x18u,0);
eax=(eax+ecx*4);
edi=M32(ebp-0x38u,0);
esi=esi-ecx;
esi=esi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);

L23fab40:;
x1=v_d(M32(eax-0x4u,0));
x1=S_mulss(x1,v_d(M32(edx-0xcu,0)));
x0=v_d(M32(eax+edi,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
x0=v_d(M32(eax,4));
x0=S_mulss(x0,v_d(M32(edx-0x4u,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(eax,8));
x0=S_mulss(x0,v_d(M32(edx,0)));
eax=eax+0x10u;
edx=edx+0x10u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23fab40;}
L23fab81:;
esi=M32(ebp-0x18u,0);
edi=M32(ebp-0x34u,0);
M32(ebp-0x14u,0)=x2[0];
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23fabba;}
L23fab90:;
edx=M32(ebp-0x1cu,0);
edi=edi-edx;
eax=(edx+ecx*4);
edx=esi;
edx=edx-ecx;

L23faba0:;
x0=v_d(M32(edi+eax,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=eax+0x4u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23faba0;}
L23fabb5:;
M32(ebp-0x14u,0)=x2[0];
L23fabba:;
x0=(V){0,0,0,0};
edx=(esi*4);
L23fabc4:;
edi=M32(ebp-0x20u,0);
eax=M32(edi,100);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23fad06;}
L23fabd4:;
switch(eax){case 0:goto L23fabdb;case 1:goto L23fac0f;case 2:goto L23fac24;case 3:goto L23fac3c;case 4:goto L23fac73;case 5:goto L23facba;case 6:goto L23faf6c;case 7:goto L23faf96;case 8:goto L23fafab;case 9:goto L23fafbc;case 10:goto L23fafec;case 11:goto L23fb02c;default:BADJMP(0x23fabd4,eax);}
L23fabdb:;
esp=esp-0x10u;
x0=(V){0,0,0,0};
M64(esp,8)=v_lo64(x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x2);
M64(esp,0)=v_lo64(x0);
CP(0x23fabf8)g_esp=esp;eax=f_26bd17f(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MF(ebp-0x38u,0)=(float)ST(0);fp_pop();
x2=v_d(M32(ebp-0x38u,0));
edx=(esi*4);
esp=esp+0x10u;
goto L23fad0b;
L23fac0f:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L23fad06;}
L23fac18:;
eax=M32(edi,104);
x2=S_mulss(x2,v_d(M32(eax,0)));
goto L23fad01;
L23fac24:;
eax=M32(edi,104);
x0=v_d(M32(eax,0));
x0=S_maxss(x0,x2);
x0=S_minss(x0,v_d(M32(eax,4)));
x2=x0;
goto L23fad0b;
L23fac3c:;
x2=S_xorps(x2,MV(0x399a9d0u,0));
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x2);
g_x0=x0;CP(0x23fac4f)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
x1=v_q(M64(0x3990480u,0));
edx=(esi*4);
x1=S_divsd(x1,x0);
x2=S_cvtpd2ps(x2,x1);
goto L23fad0b;
L23fac73:;
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x2);
g_x0=x0;CP(0x23fac7f)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
g_x0=x0;g_x2=x2;CP(0x23fac8c)g_esp=esp;eax=f_26e0de2(0,0);esp+=4;ecx=RG(ecx);x0=g_x0;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M64(ebp-0x48u,0)=v_lo64(x0);
fp_push(MD(ebp-0x48u,0));
SG(eax);SG(ebx);SG(ebp);CP(0x23fac99)g_esp=esp;eax=f_26dffc0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x2=v_d(M32(ebp-0x14u,0));
edx=(esi*4);
x1=S_cvtps2pd(x1,x2);
MD(ebp-0x48u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x48u,0));
x0=S_mulsd(x0,x1);
x2=S_cvtpd2ps(x2,x0);
goto L23fad0b;
L23facba:;
eax=M32(edi,104);
x3=v_d(M32(0x3990f4cu,0));
x1=v_d(M32(eax,0));
x3=S_divss(x3,x1);
x4=v_d(M32(eax,4));
x3=S_mulss(x3,x4);
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L23face0;}
L23facdb:;
x2=x0;
goto L23fad0b;
L23face0:;
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x1);
x0=S_addss(x0,x3);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L23fad06;}
L23facf5:;
x1=S_mulss(x1,x2);
x1=S_addss(x1,x4);
x2=S_mulss(x2,x1);
L23fad01:;
M32(ebp-0x14u,0)=x2[0];
L23fad06:;
x2=v_d(M32(ebp-0x14u,0));
L23fad0b:;
ecx=M32(ebp-0x30u,0);
x0=(V){0,0,0,0};
eax=M32(ebp-0x3cu,0);
M32(eax+ecx*4,0)=x2[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(ebp-0x2cu,0);
eax=eax+edx;
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x2cu,0)=eax;
{u32 a=ecx,b=M32(edi,84);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23faa51;}
L23fad2e:;
edx=M32(ebx,12);
L23fad31:;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23faa10;}
L23fad41:;
eax=0;
goto L23fb0af;
L23fad48:;
eax=M32(ebx,16);
esi=M32(ebx,12);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
CP(0x23fad5a)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23fb0aa;}
L23fad63:;
eax=M32(esi,40);
eax=eax*M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fb0aa;}
L23fad72:;
eax=M32(ebp-0x20u,0);
esi=0;
M32(ebp-0x38u,0)=esi;
{u32 a=M32(eax,84),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23fb0a6;}
L23fad83:;
ecx=M32(ebp-0x30u,0);
edx=0;
M32(ebp-0x2cu,0)=edx;
x0=(V){0,0,0,0};
edx=edi;
edx=edx*ecx;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x44u,0)=edx;
edx=esi;

L23fada0:;
{u32 a=M32(eax,88),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=(V){0,0,0,0};
M32(ebp-0x14u,0)=x2[0];
if((fa==fb)){goto L23fadc1;}
L23fadae:;
eax=M32(eax,192);
x2=v_d(M32(eax+esi*4,0));
eax=M32(ebp-0x20u,0);
M32(ebp-0x14u,0)=x2[0];
L23fadc1:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23faf55;}
L23fadc9:;
esi=M32(ebx,8);
eax=M32(eax,148);
ecx=M32(esi,40);
ecx=ecx*M32(esi,8);
esi=M32(esi,0);
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x3cu,0)=ecx;
ecx=(eax+edx);
edx=edx+0x10u;
M32(ebp-0x18u,0)=ecx;
eax=eax+edx;
edx=M32(ebp-0x30u,0);
M32(ebp-0x28u,0)=eax;
eax=ecx;
M32(ebp-0x34u,0)=edx;

L23fae00:;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23faf2b;}
L23fae0a:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23fae7e;}
L23fae0f:;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23fae1d;}
L23fae18:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23fae1d:;
edx=edi;
x4=(V){0,0,0,0};
edi=M32(ebp-0x1cu,0);
edx=edx-eax;
eax=M32(ebp-0x28u,0);
x3=(V){0,0,0,0};
esi=esi-M32(ebp-0x18u,0);
L23fae30:;
x0=MV(eax-0x10u,0);
x1=MV(edi+ecx*4,0);
ecx=ecx+0x8u;
x1=S_mulps(x1,x0);
x0=MV(eax,0);
x4=S_addps(x4,x1);
x1=MV(eax+esi,0);
eax=eax+0x20u;
x1=S_mulps(x1,x0);
x3=S_addps(x3,x1);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fae30;}
L23fae55:;
edi=M32(ebp-0x24u,0);
x3=S_addps(x3,x4);
esi=M32(ebp-0x1cu,0);
x1=x3;
x1=S_movhlps(x1,x3);
x1=S_addps(x1,x3);
x0=x1;
x0=S_shufps(x0,x1,245);
x1=S_addss(x1,x0);
x2=S_addss(x2,x1);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23faf28;}
L23fae7e:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23faef8;}
L23fae87:;
eax=M32(ebp-0x18u,0);
edx=(ecx+3);
edi=esi;
edx=(esi+edx*4);
esi=M32(ebp-0x24u,0);
edi=edi-M32(ebp-0x18u,0);
esi=esi-ecx;
esi=esi-0x4u;
eax=(eax+ecx*4);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
eax=eax+0x4u;
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);

L23faeb0:;
x1=v_d(M32(eax-0x4u,0));
x1=S_mulss(x1,v_d(M32(edx-0xcu,0)));
x0=v_d(M32(eax+edi,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
x0=v_d(M32(eax,4));
x0=S_mulss(x0,v_d(M32(edx-0x4u,0)));
x2=S_addss(x2,x0);
x0=v_d(M32(eax,8));
x0=S_mulss(x0,v_d(M32(edx,0)));
eax=eax+0x10u;
edx=edx+0x10u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23faeb0;}
L23faef1:;
edi=M32(ebp-0x24u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23faf25;}
L23faef8:;
edx=M32(ebp-0x18u,0);
esi=M32(ebp-0x1cu,0);
esi=esi-edx;
eax=(edx+ecx*4);
edx=edi;
edx=edx-ecx;

L23faf10:;
x0=v_d(M32(eax+esi,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=eax+0x4u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23faf10;}
L23faf25:;
esi=M32(ebp-0x1cu,0);
L23faf28:;
eax=M32(ebp-0x18u,0);
L23faf2b:;
esi=esi+M32(ebp-0x3cu,0);
ecx=(edi*4);
{u32 t=(ebp-0x28u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+ecx;
{u32 t=(ebp-0x34u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=esi;
if((fa!=fb)){goto L23fae00;}
L23faf4a:;
esi=M32(ebp-0x38u,0);
x0=(V){0,0,0,0};
M32(ebp-0x14u,0)=x2[0];
L23faf55:;
edx=M32(ebp-0x20u,0);
eax=M32(edx,100);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23fb078;}
L23faf65:;
switch(eax){case 0:goto L23faf6c;case 1:goto L23faf96;case 2:goto L23fafab;case 3:goto L23fafbc;case 4:goto L23fafec;case 5:goto L23fb02c;default:BADJMP(0x23faf65,eax);}
L23faf6c:;
esp=esp-0x10u;
M64(esp,8)=v_lo64(x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x2);
M64(esp,0)=v_lo64(x0);
CP(0x23faf86)g_esp=esp;eax=f_26bd17f(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
MF(ebp-0x3cu,0)=(float)ST(0);fp_pop();
x2=v_d(M32(ebp-0x3cu,0));
esp=esp+0x10u;
goto L23fb07d;
L23faf96:;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L23fb078;}
L23faf9f:;
eax=M32(edx,104);
x2=S_mulss(x2,v_d(M32(eax,0)));
goto L23fb073;
L23fafab:;
eax=M32(edx,104);
x2=S_maxss(x2,v_d(M32(eax,0)));
x2=S_minss(x2,v_d(M32(eax,4)));
goto L23fb073;
L23fafbc:;
x2=S_xorps(x2,MV(0x399a9d0u,0));
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x2);
g_x0=x0;CP(0x23fafcf)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
x1=v_q(M64(0x3990480u,0));
x1=S_divsd(x1,x0);
x2=S_cvtpd2ps(x2,x1);
goto L23fb07d;
L23fafec:;
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x2);
g_x0=x0;CP(0x23faff8)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
g_x0=x0;g_x2=x2;CP(0x23fb005)g_esp=esp;eax=f_26e0de2(0,0);esp+=4;ecx=RG(ecx);x0=g_x0;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M64(ebp-0x40u,0)=v_lo64(x0);
fp_push(MD(ebp-0x40u,0));
SG(eax);SG(ebx);SG(ebp);CP(0x23fb012)g_esp=esp;eax=f_26dffc0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x2=v_d(M32(ebp-0x14u,0));
x1=S_cvtps2pd(x1,x2);
MD(ebp-0x40u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x40u,0));
x0=S_mulsd(x0,x1);
x2=S_cvtpd2ps(x2,x0);
goto L23fb07d;
L23fb02c:;
eax=M32(edx,104);
x3=v_d(M32(0x3990f4cu,0));
x1=v_d(M32(eax,0));
x3=S_divss(x3,x1);
x4=v_d(M32(eax,4));
x3=S_mulss(x3,x4);
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L23fb052;}
L23fb04d:;
x2=(V){0,0,0,0};
goto L23fb07d;
L23fb052:;
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x1);
x0=S_addss(x0,x3);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L23fb078;}
L23fb067:;
x1=S_mulss(x1,x2);
x1=S_addss(x1,x4);
x2=S_mulss(x2,x1);
L23fb073:;
M32(ebp-0x14u,0)=x2[0];
L23fb078:;
x2=v_d(M32(ebp-0x14u,0));
L23fb07d:;
eax=M32(ebx,12);
x0=(V){0,0,0,0};
edx=M32(ebp-0x2cu,0);
edx=edx+M32(ebp-0x44u,0);
ecx=M32(ebp-0x30u,0);
eax=M32(eax,0);
M32(ebp-0x2cu,0)=edx;
M32(eax+esi*4,0)=x2[0];
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(ebp-0x20u,0);
M32(ebp-0x38u,0)=esi;
{u32 a=esi,b=M32(eax,84);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fada0;}
L23fb0a6:;
eax=0;
goto L23fb0af;
L23fb0aa:;
eax=0xffffff9cu;
L23fb0af:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_23fb100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L23fb100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
edx=ecx;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0;
esi=M32(ebx,28);
eax=M32(ebx,36);
esi=esi*M32(ebx,24);
M32(ebp,8)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23fb18f;}
L23fb133:;
ecx=M32(ebx,8);
ecx=ecx*M32(ebx,40);
ecx=ecx*edi;
ecx=ecx+M32(ebx,0);
eax=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23fb189;}
L23fb145:;

L23fb150:;
x1=v_d(M32(ecx+eax*4,0));
x0=v_d(M32(edx,92));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L23fb168;}
L23fb15f:;
M32(ecx+eax*4,0)=0x0u;
goto L23fb184;
L23fb168:;
{double a=v_f(x1),b=MF(edx,96);da=a;db=b;}
if((da>db)){goto L23fb184;}
L23fb16e:;
x0=x1;
x0=S_mulss(x0,v_d(M32(edx,84)));
x0=S_addss(x0,v_d(M32(edx,88)));
x0=S_mulss(x0,x1);
M32(ecx+eax*4,0)=x0[0];
L23fb184:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fb150;}
L23fb189:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fb133;}
L23fb18f:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_23fb1b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L23fb1b0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2840240u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x268u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=edx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x7cu,0)=eax;
M32(ebp-0x14u,0)=esi;
edi=M32(esi,24);
ecx=M32(esi,28);
edx=M32(esi,36);
esi=M32(eax,36);
eax=M32(ebx,12);
M32(ebp-0x30u,0)=edi;
M32(ebp-0x40u,0)=ecx;
M32(ebp-0x3cu,0)=edx;
eax=M32(eax,0);
M32(ebp-0x74u,0)=esi;
M32(ebp-0x6cu,0)=eax;
eax=M32(ebx,16);
esi=0x4u;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0xe4u,0)=esi;
M32(ebp-0xe0u,0)=0x1u;
eax=M32(eax,12);
M32(ebp-0x68u,0)=eax;
M32(ebp-0xd8u,0)=0x3u;
M32(ebp-0xccu,0)=0x1u;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fb2e0;}
L23fb24f:;
eax=edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23fb252);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=edx+eax;
eax=(ecx*4);
ecx=0;
M32(ebp-0xd4u,0)=eax;
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0xecu,0)=ecx;
M32(ebp-0x78u,0)=ecx;
M32(ebp-0xe8u,0)=ecx;
ecx=M32(ebp-0x68u,0);
M32(ebp-0xdcu,0)=ecx;
ecx=M32(ebp-0x3cu,0);
eax=eax*ecx;
M32(ebp-0xd0u,0)=ecx;
M32(ebp-0xc8u,0)=edx;
ecx=(eax*4+15);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x3ffffffcu;
edx=edx*ecx;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0xc4u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fb379;}
L23fb2b6:;
eax=(edx*4+3);
edx=M32(ebp-0x68u,0);
eax=eax&0xfffffffcu;
M32(ebp-0x54u,0)=eax;
ecx=(eax+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fb35c;}
L23fb2d1:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
eax=M32(eax,4);
{u32 t=eax;CP(0x23fb2db)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23fb367;
L23fb2e0:;
M32(ebp-0x68u,0)=eax;
eax=0;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0xecu,0)=eax;
M32(ebp-0x78u,0)=eax;
M32(ebp-0xe8u,0)=eax;
eax=M32(ebp-0x68u,0);
M32(ebp-0xdcu,0)=eax;
eax=edx;
eax=eax*ecx;
M32(ebp-0xd4u,0)=ecx;
M32(ebp-0xd0u,0)=edx;
M32(ebp-0xc8u,0)=edi;
ecx=(eax*4+15);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx&0x3ffffffcu;
eax=ecx;
M32(ebp-0x4cu,0)=ecx;
eax=eax*edi;
M32(ebp-0xc4u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fb379;}
L23fb339:;
edx=M32(ebp-0x68u,0);
eax=(eax*4+3);
eax=eax&0xfffffffcu;
M32(ebp-0x54u,0)=eax;
ecx=(eax+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fb35c;}
L23fb350:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
eax=M32(eax,4);
{u32 t=eax;CP(0x23fb35a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23fb367;
L23fb35c:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x23fb364)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L23fb367:;
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x2cu,0)=eax;
eax=eax+M32(ebp-0x54u,0);
M32(ebp-0x78u,0)=eax;
M32(eax,0)=0x1u;
L23fb379:;
esi=M32(ebp-0x14u,0);
eax=edi;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
edx=edx+eax;
{u32 n=2;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x60u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23fb40d;}
L23fb38e:;
eax=0;
M32(ebp-0x18u,0)=edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x64u,0)=ecx;
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x50u,0)=ecx;
L23fb3a2:;
edx=0;
M32(ebp-0x28u,0)=edx;
{u32 a=M32(ebp-0x3cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23fb3f8;}
L23fb3ac:;

L23fb3b0:;
eax=M32(esi,8);
eax=eax*M32(esi,40);
eax=eax*edx;
eax=eax+M32(esi,0);
eax=eax+M32(ebp-0x1cu,0);
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x14u,0);
if(((i32)fa<=(i32)fb)){goto L23fb3e9;}
L23fb3c8:;
edx=(edi*4);
M32(ebp-0x54u,0)=edx;
edx=M32(ebp-0x40u,0);
L23fb3d5:;
x0=MV(eax,0);
eax=eax+M32(ebp-0x54u,0);
MV(ecx,0)=x0;
ecx=ecx+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23fb3d5;}
L23fb3e6:;
edx=M32(ebp-0x28u,0);
L23fb3e9:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fb3b0;}
L23fb3f2:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x50u,0);
L23fb3f8:;
ecx=ecx+M32(ebp-0x64u,0);
eax=eax+0x10u;
{u32 t=(ebp-0x18u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x1cu,0)=eax;
if((fa!=fb)){goto L23fb3a2;}
L23fb40a:;
edx=M32(ebp-0x60u,0);
L23fb40d:;
eax=(edx*4);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23fb4f3;}
L23fb41f:;

L23fb420:;
edx=(u32)((i32)eax>>31);
ecx=0x4u;
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23fb426);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp-0x2cu,0);
eax=eax+edx;
eax=eax*M32(ebp-0x4cu,0);
edx=(ecx+eax*4);
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=M32(ebp-0x3cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23fb4e4;}
L23fb442:;
eax=M32(esi,8);
eax=eax*M32(esi,40);
eax=eax*ecx;
ecx=M32(ebp-0x18u,0);
eax=eax+M32(esi,0);
ecx=(eax+ecx*4);
esi=M32(ebp-0x40u,0);
eax=0;
M32(ebp-0x1cu,0)=eax;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fb4ac;}
L23fb461:;
esi=(edi*4);
edi=M32(ebp-0x40u,0);
edi=(edi-0x4u);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
eax=(edi*4);
M32(ebp-0x1cu,0)=eax;

L23fb480:;
eax=M32(ecx,0);
ecx=ecx+esi;
M32(edx,0)=eax;
eax=M32(ecx,0);
ecx=ecx+esi;
M32(edx,4)=eax;
eax=M32(ecx,0);
ecx=ecx+esi;
M32(edx,8)=eax;
eax=M32(ecx,0);
ecx=ecx+esi;
M32(edx,12)=eax;
edx=edx+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23fb480;}
L23fb4a3:;
edi=M32(ebp-0x30u,0);
eax=M32(ebp-0x1cu,0);
esi=M32(ebp-0x40u,0);
L23fb4ac:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23fb4d1;}
L23fb4b0:;
esi=esi-M32(ebp-0x1cu,0);
eax=(edi*4);
M32(ebp-0x54u,0)=eax;
edi=eax;

L23fb4c0:;
eax=M32(ecx,0);
ecx=ecx+edi;
M32(edx,0)=eax;
edx=edx+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23fb4c0;}
L23fb4ce:;
edi=M32(ebp-0x30u,0);
L23fb4d1:;
ecx=M32(ebp-0x28u,0);
esi=M32(ebp-0x14u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fb442;}
L23fb4e4:;
eax=M32(ebp-0x18u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fb420;}
L23fb4f3:;
eax=M32(ebp-0x74u,0);
edi=M32(ebx,8);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x64u,0)=eax;
edx=(eax*8);
M32(ebp-0x54u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23fbd7e;}
L23fb511:;
eax=M32(ebp-0x6cu,0);
M32(ebp-0x50u,0)=0x2u;
M32(ebp-0x28u,0)=eax;

L23fb520:;
eax=M32(ebp-0x7cu,0);
edi=M32(ebp-0x50u,0);
ecx=M32(eax,8);
ecx=ecx*M32(eax,40);
esi=(edi-0x2u);
eax=M32(eax,0);
M32(ebp-0x80u,0)=esi;
edx=ecx;
edx=edx*esi;
edx=edx+eax;
M32(ebp-0x38u,0)=edx;
esi=(edi-0x1u);
esi=esi*ecx;
esi=esi+eax;
M32(ebp-0x20u,0)=esi;
esi=ecx;
esi=esi*edi;
esi=esi+eax;
M32(ebp-0x24u,0)=esi;
esi=(edi+1);
esi=esi*ecx;
esi=esi+eax;
M32(ebp-0x58u,0)=esi;
esi=(edi+2);
esi=esi*ecx;
esi=esi+eax;
M32(ebp-0x14u,0)=esi;
esi=(edi+3);
esi=esi*ecx;
esi=esi+eax;
M32(ebp-0x5cu,0)=esi;
esi=(edi+4);
esi=esi*ecx;
esi=esi+eax;
edi=edi+0x5u;
edi=edi*ecx;
M32(ebp-0x48u,0)=edi;
{u32 t=(ebp-0x48u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=M32(ebp-0x6cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0xe0u);
edi=M32(ebx,8);
x0=(V){0,0,0,0};
if((fa!=fb)){eax=M32(ebp-0x28u,0);}
ecx=0;
M32(ebp-0x60u,0)=eax;
eax=M32(ebp-0x30u,0);
M32(ebp-0x1cu,0)=ecx;
MV(ebp-0xe0u,0)=x0;
MV(ebp-0xd0u,0)=x0;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23fbb7a;}
L23fb5bf:;
eax=M32(ebp-0x20u,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x24u,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x58u,0);
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x5cu,0);
M32(ebp-0x5cu,0)=eax;
eax=M32(ebp-0x48u,0);
M32(ebp-0x48u,0)=eax;
eax=M32(ebp-0x80u,0);
M32(ebp-0x38u,0)=edx;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
edx=M32(ebp-0x3cu,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx*M32(ebp-0x40u,0);
M32(ebp-0x70u,0)=eax;
M32(ebp-0x44u,0)=edx;

L23fb600:;
eax=ecx;
ecx=M32(ebp-0x2cu,0);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x4cu,0);
ecx=(ecx+eax*4);
eax=M32(edi,8);
eax=eax*M32(edi,40);
eax=eax*M32(ebp-0x70u,0);
eax=eax+M32(edi,0);
edx=M32(ebp-0x60u,0);
M32(ebp-0x34u,0)=0x0u;
x0=v_d(M32(edx,20));
x3=v_d(M32(edx,0));
x4=v_d(M32(edx,4));
x5=v_d(M32(edx,8));
x6=v_d(M32(edx,12));
x7=v_d(M32(edx,16));
x1=v_d(M32(edx,28));
x0=S_shufps(x0,x0,0);
MV(ebp-0x100u,0)=x0;
x0=v_d(M32(edx,24));
edx=M32(ebp-0x44u,0);
x3=S_shufps(x3,x3,0);
x4=S_shufps(x4,x4,0);
x5=S_shufps(x5,x5,0);
x6=S_shufps(x6,x6,0);
x7=S_shufps(x7,x7,0);
x0=S_shufps(x0,x0,0);
x1=S_shufps(x1,x1,0);
MV(ebp-0x130u,0)=x3;
MV(ebp-0x140u,0)=x4;
MV(ebp-0x150u,0)=x5;
MV(ebp-0xa0u,0)=x6;
MV(ebp-0xc0u,0)=x7;
MV(ebp-0x90u,0)=x0;
MV(ebp-0xb0u,0)=x1;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23fba46;}
L23fb6b7:;
M32(ebp-0x18u,0)=0x3u;

L23fb6c0:;
x0=MV(ecx,0);
x1=v_d(M32(eax,0));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
x2=v_d(M32(eax,64));
x3=v_d(M32(eax,68));
x4=v_d(M32(eax,72));
MV(ebp-0x160u,0)=x1;
x1=v_d(M32(eax,4));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
x5=v_d(M32(eax,76));
x6=v_d(M32(eax,80));
x2=S_shufps(x2,x2,0);
MV(ebp-0x220u,0)=x1;
x1=v_d(M32(eax,8));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
x3=S_shufps(x3,x3,0);
x4=S_shufps(x4,x4,0);
x5=S_shufps(x5,x5,0);
MV(ebp-0x240u,0)=x1;
x1=v_d(M32(eax,12));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
x6=S_shufps(x6,x6,0);
MV(ebp-0x250u,0)=x1;
x1=v_d(M32(eax,16));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
MV(ebp-0x170u,0)=x1;
x1=v_d(M32(eax,20));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
MV(ebp-0x190u,0)=x1;
x1=v_d(M32(eax,24));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
MV(ebp-0x1c0u,0)=x1;
x1=v_d(M32(eax,28));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
x0=MV(ecx,16);
MV(ebp-0x1f0u,0)=x1;
x1=v_d(M32(eax,32));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
MV(ebp-0x210u,0)=x1;
x1=v_d(M32(eax,36));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
MV(ebp-0x230u,0)=x1;
x1=v_d(M32(eax,40));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
MV(ebp-0x270u,0)=x1;
x1=v_d(M32(eax,44));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
MV(ebp-0x260u,0)=x1;
x1=v_d(M32(eax,48));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
MV(ebp-0x180u,0)=x1;
x1=v_d(M32(eax,52));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
MV(ebp-0x1a0u,0)=x1;
x1=v_d(M32(eax,56));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
MV(ebp-0x1d0u,0)=x1;
x1=v_d(M32(eax,60));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
x0=MV(ecx,32);
MV(ebp-0x110u,0)=x1;
x2=S_mulps(x2,x0);
x3=S_mulps(x3,x0);
x4=S_mulps(x4,x0);
x5=S_mulps(x5,x0);
x7=v_d(M32(eax,84));
x1=v_d(M32(eax,88));
x6=S_mulps(x6,x0);
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
x7=S_shufps(x7,x7,0);
x7=S_mulps(x7,x0);
MV(ebp-0x1e0u,0)=x1;
x1=v_d(M32(eax,92));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
x0=MV(ecx,48);
MV(ebp-0x1b0u,0)=x7;
x7=MV(ebp-0x160u,0);
x7=S_addps(x7,MV(ebp-0x130u,0));
MV(ebp-0x200u,0)=x0;
x0=v_d(M32(eax,96));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,MV(ebp-0x200u,0));
x7=S_addps(x7,MV(ebp-0x210u,0));
MV(ebp-0x120u,0)=x1;
x1=v_d(M32(eax,100));
x1=S_shufps(x1,x1,0);
x7=S_addps(x7,x2);
MV(ebp-0x160u,0)=x7;
x2=MV(ebp-0x160u,0);
x2=S_addps(x2,x0);
x0=MV(ebp-0x220u,0);
x0=S_addps(x0,MV(ebp-0x140u,0));
MV(ebp-0x130u,0)=x2;
x0=S_addps(x0,MV(ebp-0x230u,0));
x2=MV(ecx,48);
x1=S_mulps(x1,x2);
x0=S_addps(x0,x3);
x3=MV(ebp-0x240u,0);
x3=S_addps(x3,MV(ebp-0x150u,0));
x0=S_addps(x0,x1);
x1=v_d(M32(eax,108));
x3=S_addps(x3,MV(ebp-0x270u,0));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x2);
MV(ebp-0x140u,0)=x0;
x0=v_d(M32(eax,104));
x3=S_addps(x3,x4);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x2);
x3=S_addps(x3,x0);
x0=MV(ebp-0x250u,0);
x0=S_addps(x0,MV(ebp-0xa0u,0));
MV(ebp-0x150u,0)=x3;
x0=S_addps(x0,MV(ebp-0x260u,0));
x3=MV(ebp-0x170u,0);
x3=S_addps(x3,MV(ebp-0xc0u,0));
x0=S_addps(x0,x5);
x3=S_addps(x3,MV(ebp-0x180u,0));
x0=S_addps(x0,x1);
x1=v_d(M32(eax,116));
x1=S_shufps(x1,x1,0);
x3=S_addps(x3,x6);
x1=S_mulps(x1,x2);
MV(ebp-0xa0u,0)=x0;
x0=v_d(M32(eax,112));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x2);
x3=S_addps(x3,x0);
x0=MV(ebp-0x190u,0);
x0=S_addps(x0,MV(ebp-0x100u,0));
MV(ebp-0xc0u,0)=x3;
x0=S_addps(x0,MV(ebp-0x1a0u,0));
x3=MV(ebp-0x1c0u,0);
x3=S_addps(x3,MV(ebp-0x90u,0));
x0=S_addps(x0,MV(ebp-0x1b0u,0));
x3=S_addps(x3,MV(ebp-0x1d0u,0));
x0=S_addps(x0,x1);
x1=v_d(M32(eax,124));
x1=S_shufps(x1,x1,0);
x3=S_addps(x3,MV(ebp-0x1e0u,0));
MV(ebp-0x100u,0)=x0;
x0=v_d(M32(eax,120));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x2);
{u32 t=(ebp-0x18u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
x3=S_addps(x3,x0);
x0=MV(ebp-0x1f0u,0);
ecx=ecx+0x40u;
x0=S_addps(x0,MV(ebp-0xb0u,0));
{u32 t=(ebp-0x34u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax-0xffffff80u;
x1=S_mulps(x1,x2);
MV(ebp-0x90u,0)=x3;
x0=S_addps(x0,MV(ebp-0x110u,0));
x0=S_addps(x0,MV(ebp-0x120u,0));
x1=S_addps(x1,x0);
MV(ebp-0xb0u,0)=x1;
{u32 a=M32(ebp-0x18u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fb6c0;}
L23fba23:;
x3=MV(ebp-0x130u,0);
x4=MV(ebp-0x140u,0);
x5=MV(ebp-0x150u,0);
x6=MV(ebp-0xa0u,0);
x7=MV(ebp-0xc0u,0);
L23fba46:;
{u32 a=M32(ebp-0x34u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23fbaff;}
L23fba4f:;
eax=eax+0x8u;
edx=edx-M32(ebp-0x34u,0);
L23fba55:;
x2=MV(ecx,0);
ecx=ecx+0x10u;
x1=v_d(M32(eax-0x4u,0));
x0=v_d(M32(eax-0x8u,0));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x2);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x2);
x4=S_addps(x4,x1);
x1=v_d(M32(eax,4));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x2);
x3=S_addps(x3,x0);
x0=v_d(M32(eax,0));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x2);
x6=S_addps(x6,x1);
x1=v_d(M32(eax,12));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x2);
x5=S_addps(x5,x0);
x0=v_d(M32(eax,8));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x2);
x1=S_addps(x1,MV(ebp-0x100u,0));
x7=S_addps(x7,x0);
x0=v_d(M32(eax,16));
x0=S_shufps(x0,x0,0);
MV(ebp-0x100u,0)=x1;
x1=v_d(M32(eax,20));
eax=eax+0x20u;
x1=S_shufps(x1,x1,0);
x0=S_mulps(x0,x2);
x1=S_mulps(x1,x2);
x0=S_addps(x0,MV(ebp-0x90u,0));
x1=S_addps(x1,MV(ebp-0xb0u,0));
MV(ebp-0x90u,0)=x0;
MV(ebp-0xb0u,0)=x1;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23fba55;}
L23fbaff:;
edx=M32(ebp-0x38u,0);
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x24u,0);
edi=M32(ebp-0x58u,0);
x0=MV(ebp-0x100u,0);
{u32 t=(ebp-0x38u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x58u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
MV(edx,0)=x3;
edx=M32(ebp-0x5cu,0);
{u32 t=(ebp-0x5cu),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
MV(eax,0)=x4;
eax=eax+0x10u;
MV(ecx,0)=x5;
ecx=ecx+0x10u;
M32(ebp-0x20u,0)=eax;
MV(edi,0)=x6;
edi=M32(ebp-0x14u,0);
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp-0x1cu,0);
ecx=ecx+0x4u;
MV(edi,0)=x7;
edi=edi+0x10u;
M32(ebp-0x1cu,0)=ecx;
MV(edx,0)=x0;
edx=M32(ebp-0x48u,0);
eax=(ecx+3);
x0=MV(ebp-0x90u,0);
{u32 t=(ebp-0x48u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
MV(esi,0)=x0;
esi=esi+0x10u;
M32(ebp-0x14u,0)=edi;
edi=M32(ebx,8);
MV(edx,0)=x1;
{u32 a=eax,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fb600;}
L23fbb77:;
eax=M32(ebp-0x30u,0);
L23fbb7a:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23fbd69;}
L23fbb82:;
eax=M32(ebp-0x80u,0);
{u32 t=(ebp-0x38u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x20u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x24u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x58u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x14u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x5cu),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x3cu,0);
eax=eax*M32(ebp-0x40u,0);
{u32 t=(ebp-0x48u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x34u,0)=eax;
L23fbbb0:;
eax=ecx;
ecx=0x4u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23fbbb8);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp-0x2cu,0);
eax=eax+edx;
eax=eax*M32(ebp-0x4cu,0);
ecx=(ecx+eax*4);
eax=M32(edi,8);
eax=eax*M32(edi,40);
eax=eax*M32(ebp-0x44u,0);
eax=eax+M32(edi,0);
edx=M32(ebp-0x60u,0);
x3=MV(edx,0);
x4=MV(edx,16);
edx=0;
{u32 a=M32(ebp-0x34u,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
MV(ebp-0xc0u,0)=x3;
M32(ebp-0x18u,0)=edx;
MV(ebp-0xa0u,0)=x4;
if(((i32)fa<=(i32)fb)){goto L23fbcc0;}
L23fbbfa:;
edx=0x3u;

L23fbc00:;
x0=v_d(M32(ecx,0));
edx=edx+0x4u;
x7=MV(eax,0);
{u32 t=(ebp-0x18u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
x1=MV(eax,16);
x6=MV(eax,48);
x5=MV(eax,32);
x3=MV(eax,64);
x4=MV(eax,80);
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x7=S_mulps(x7,x0);
x0=v_d(M32(ecx,4));
x0=S_shufps(x0,x0,0);
x2=MV(eax,112);
x6=S_mulps(x6,x0);
x5=S_mulps(x5,x0);
x0=v_d(M32(ecx,8));
MV(ebp-0x110u,0)=x6;
x6=MV(ebp-0xc0u,0);
x0=S_shufps(x0,x0,0);
x3=S_mulps(x3,x0);
x7=S_addps(x7,x6);
x4=S_mulps(x4,x0);
x0=MV(eax,96);
eax=eax-0xffffff80u;
MV(ebp-0x120u,0)=x1;
x7=S_addps(x7,x5);
x1=v_d(M32(ecx,12));
ecx=ecx+0x10u;
x1=S_shufps(x1,x1,0);
x0=S_mulps(x0,x1);
x3=S_addps(x3,x7);
x2=S_mulps(x2,x1);
x1=MV(ebp-0xa0u,0);
x3=S_addps(x3,x0);
x0=MV(ebp-0x120u,0);
x0=S_addps(x0,x1);
MV(ebp-0xc0u,0)=x3;
x0=S_addps(x0,MV(ebp-0x110u,0));
x4=S_addps(x4,x0);
x4=S_addps(x4,x2);
MV(ebp-0xa0u,0)=x4;
{u32 a=edx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fbc00;}
L23fbcbd:;
edx=M32(ebp-0x18u,0);
L23fbcc0:;
{u32 a=edx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23fbcf6;}
L23fbcc5:;
edx=M32(ebp-0x34u,0);
edx=edx-M32(ebp-0x18u,0);

L23fbcd0:;
x2=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=MV(eax,0);
x1=MV(eax,16);
eax=eax+0x20u;
x2=S_shufps(x2,x2,0);
x0=S_mulps(x0,x2);
x1=S_mulps(x1,x2);
x3=S_addps(x3,x0);
x4=S_addps(x4,x1);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23fbcd0;}
L23fbcf6:;
eax=M32(ebp-0x38u,0);
x0=x3;
x0=S_shufps(x0,x3,85);
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(eax+esi,0)=x3[0];
eax=M32(ebp-0x20u,0);
M32(ebp-0x1cu,0)=ecx;
M32(eax+esi,0)=x0[0];
x0=x3;
eax=M32(ebp-0x24u,0);
x0=S_shufps(x0,x3,170);
x3=S_shufps(x3,x3,255);
M32(eax+esi,0)=x0[0];
x0=x4;
eax=M32(ebp-0x58u,0);
x0=S_shufps(x0,x4,85);
M32(eax+esi,0)=x3[0];
eax=M32(ebp-0x14u,0);
M32(eax+esi,0)=x4[0];
eax=M32(ebp-0x5cu,0);
M32(eax+esi,0)=x0[0];
x0=x4;
eax=M32(ebp-0x48u,0);
x0=S_shufps(x0,x4,170);
M32(esi,0)=x0[0];
x4=S_shufps(x4,x4,255);
M32(eax+esi,0)=x4[0];
esi=esi+0x4u;
{u32 a=ecx,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fbbb0;}
L23fbd69:;
{u32 t=(ebp-0x50u),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x28u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x64u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23fb520;}
L23fbd7b:;
edx=M32(ebp-0x54u,0);
L23fbd7e:;
eax=M32(ebp-0x74u,0);
ecx=eax;
ecx=ecx-edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x70u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23fc2bd;}
L23fbd93:;
eax=M32(ebp-0x6cu,0);
x0=(V){0,0,0,0};
esi=edx;
M32(ebp-0x60u,0)=ecx;
MV(ebp-0x120u,0)=x0;
M32(ebp-0x38u,0)=esi;
eax=(eax+edx*4);
M32(ebp-0x28u,0)=eax;

L23fbdb0:;
eax=M32(ebp-0x7cu,0);
edx=M32(eax,8);
edx=edx*M32(eax,40);
ecx=M32(eax,0);
eax=esi;
eax=eax*edx;
eax=eax+ecx;
M32(ebp-0x14u,0)=eax;
eax=(esi+2);
esi=(eax-0x1u);
esi=esi*edx;
esi=esi+ecx;
M32(ebp-0x24u,0)=esi;
esi=eax;
esi=esi*edx;
esi=esi+ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*edx;
eax=eax+ecx;
M32(ebp-0x20u,0)=eax;
{u32 a=M32(ebp-0x6cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x120u);
if((fa!=fb)){eax=M32(ebp-0x28u,0);}
edx=0;
M32(ebp-0x64u,0)=eax;
eax=M32(ebp-0x30u,0);
M32(ebp-0x34u,0)=edx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23fc149;}
L23fbe06:;
eax=M32(ebp-0x14u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x24u,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x38u,0);
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23fbe27;}
L23fbe22:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23fbe27:;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L23fbe30;}
L23fbe2d:;
ecx=ecx+0x3u;
L23fbe30:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=M32(ebp-0x38u,0);

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L23fbe3f;}
L23fbe3c:;
eax=eax+0x7u;
L23fbe3f:;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x3cu,0);
eax=eax*M32(ebp-0x40u,0);
M32(ebp-0x1cu,0)=eax;
L23fbe51:;
ecx=M32(ebp-0x2cu,0);
eax=edx;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x4cu,0);
ecx=(ecx+eax*4);
eax=M32(edi,8);
eax=eax*M32(ebp-0x44u,0);
eax=eax*M32(edi,40);
eax=eax+M32(edi,0);
edx=M32(ebp-0x64u,0);
x5=v_d(M32(edx,0));
x0=v_d(M32(edx,4));
x6=v_d(M32(edx,8));
x7=v_d(M32(edx,12));
edx=0;
{u32 a=M32(ebp-0x1cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
x5=S_shufps(x5,x5,0);
x0=S_shufps(x0,x0,0);
x6=S_shufps(x6,x6,0);
x7=S_shufps(x7,x7,0);
MV(ebp-0xb0u,0)=x5;
MV(ebp-0x90u,0)=x0;
MV(ebp-0xc0u,0)=x6;
MV(ebp-0xa0u,0)=x7;
M32(ebp-0x18u,0)=edx;
if(((i32)fa<=(i32)fb)){goto L23fc09b;}
L23fbec4:;
edx=0x3u;

L23fbed0:;
x0=MV(ecx,0);
x1=v_d(M32(eax,0));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
x7=v_d(M32(eax,40));
x5=v_d(M32(eax,32));
x6=v_d(M32(eax,36));
MV(ebp-0x110u,0)=x1;
x1=v_d(M32(eax,4));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
x4=MV(ecx,48);
x7=S_shufps(x7,x7,0);
MV(ebp-0x1e0u,0)=x1;
x1=v_d(M32(eax,8));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
x5=S_shufps(x5,x5,0);
x6=S_shufps(x6,x6,0);
x2=v_d(M32(eax,56));
MV(ebp-0x1c0u,0)=x1;
x1=v_d(M32(eax,12));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
x0=MV(ecx,16);
x3=v_d(M32(eax,60));
MV(ebp-0x190u,0)=x1;
x1=v_d(M32(eax,16));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x4);
MV(ebp-0x1f0u,0)=x1;
x1=v_d(M32(eax,20));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
x3=S_shufps(x3,x3,0);
MV(ebp-0x1d0u,0)=x1;
x1=v_d(M32(eax,24));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
MV(ebp-0x1b0u,0)=x1;
x1=v_d(M32(eax,28));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
x0=MV(ecx,32);
x7=S_mulps(x7,x0);
x5=S_mulps(x5,x0);
x6=S_mulps(x6,x0);
MV(ebp-0x1a0u,0)=x7;
x7=MV(ebp-0xb0u,0);
x7=S_addps(x7,MV(ebp-0x110u,0));
MV(ebp-0x180u,0)=x1;
x1=v_d(M32(eax,44));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
x7=S_addps(x7,MV(ebp-0x1f0u,0));
x0=v_d(M32(eax,48));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x4);
x7=S_addps(x7,x5);
MV(ebp-0x170u,0)=x1;
x1=v_d(M32(eax,52));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x4);
MV(ebp-0xb0u,0)=x7;
x5=MV(ebp-0xb0u,0);
x5=S_addps(x5,x0);
x0=MV(ebp-0x90u,0);
x0=S_addps(x0,MV(ebp-0x1e0u,0));
MV(ebp-0xb0u,0)=x5;
x0=S_addps(x0,MV(ebp-0x1d0u,0));
x0=S_addps(x0,x6);
x6=MV(ebp-0xc0u,0);
x6=S_addps(x6,MV(ebp-0x1c0u,0));
x0=S_addps(x0,x1);
x6=S_addps(x6,MV(ebp-0x1b0u,0));
MV(ebp-0x90u,0)=x0;
x6=S_addps(x6,MV(ebp-0x1a0u,0));
x6=S_addps(x6,x2);
MV(ebp-0xc0u,0)=x6;
x7=MV(ebp-0xa0u,0);
edx=edx+0x4u;
x7=S_addps(x7,MV(ebp-0x190u,0));
{u32 t=(ebp-0x18u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0x40u;
x3=S_mulps(x3,x4);
eax=eax+0x40u;
x7=S_addps(x7,MV(ebp-0x180u,0));
x7=S_addps(x7,MV(ebp-0x170u,0));
x7=S_addps(x7,x3);
MV(ebp-0xa0u,0)=x7;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fbed0;}
L23fc098:;
edx=M32(ebp-0x18u,0);
L23fc09b:;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23fc107;}
L23fc0a0:;
edx=M32(ebp-0x1cu,0);
eax=eax+0x8u;
edx=edx-M32(ebp-0x18u,0);

L23fc0b0:;
x4=MV(ecx,0);
ecx=ecx+0x10u;
x0=v_d(M32(eax-0x8u,0));
x1=v_d(M32(eax-0x4u,0));
x2=v_d(M32(eax,0));
x3=v_d(M32(eax,4));
eax=eax+0x10u;
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x4);
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x4);
x2=S_shufps(x2,x2,0);
x5=S_addps(x5,x0);
x0=MV(ebp-0x90u,0);
x3=S_shufps(x3,x3,0);
x2=S_mulps(x2,x4);
x0=S_addps(x0,x1);
x3=S_mulps(x3,x4);
MV(ebp-0x90u,0)=x0;
x6=S_addps(x6,x2);
x7=S_addps(x7,x3);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23fc0b0;}
L23fc107:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x20u,0);
MV(eax,0)=x5;
eax=eax+0x10u;
MV(ecx,0)=x0;
M32(ebp-0x14u,0)=eax;
ecx=ecx+0x10u;
MV(esi,0)=x6;
esi=esi+0x10u;
M32(ebp-0x24u,0)=ecx;
MV(edx,0)=x7;
edx=edx+0x10u;
M32(ebp-0x20u,0)=edx;
edx=M32(ebp-0x34u,0);
edx=edx+0x4u;
M32(ebp-0x34u,0)=edx;
eax=(edx+3);
{u32 a=eax,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fbe51;}
L23fc146:;
eax=M32(ebp-0x30u,0);
L23fc149:;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23fc29d;}
L23fc151:;
eax=M32(ebp-0x38u,0);
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23fc160;}
L23fc15b:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23fc160:;
ecx=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L23fc169;}
L23fc166:;
ecx=ecx+0x3u;
L23fc169:;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=M32(ebp-0x38u,0);

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L23fc178;}
L23fc175:;
eax=eax+0x7u;
L23fc178:;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x14u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
eax=eax+ecx;
{u32 t=(ebp-0x24u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x3cu,0);
eax=eax*M32(ebp-0x40u,0);
{u32 t=(ebp-0x20u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x1cu,0)=eax;
L23fc193:;
eax=edx;
ecx=0x4u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23fc19b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp-0x2cu,0);
eax=eax+edx;
eax=eax*M32(ebp-0x4cu,0);
ecx=(ecx+eax*4);
eax=M32(edi,8);
eax=eax*M32(ebp-0x44u,0);
eax=eax*M32(edi,40);
eax=eax+M32(edi,0);
edx=M32(ebp-0x64u,0);
x5=MV(edx,0);
edx=0;
{u32 a=M32(ebp-0x1cu,0),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edx;
if(((i32)fa<=(i32)fb)){goto L23fc22f;}
L23fc1c7:;
edx=0x3u;

L23fc1d0:;
x0=v_d(M32(ecx,0));
edx=edx+0x4u;
x4=MV(eax,0);
{u32 t=(ebp-0x18u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
x3=MV(eax,16);
x2=MV(eax,32);
x1=MV(eax,48);
eax=eax+0x40u;
x0=S_shufps(x0,x0,0);
x4=S_mulps(x4,x0);
x0=v_d(M32(ecx,4));
x0=S_shufps(x0,x0,0);
x3=S_mulps(x3,x0);
x0=v_d(M32(ecx,8));
x5=S_addps(x5,x4);
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
x0=v_d(M32(ecx,12));
ecx=ecx+0x10u;
x5=S_addps(x5,x3);
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x5=S_addps(x5,x2);
x5=S_addps(x5,x1);
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fc1d0;}
L23fc22c:;
edx=M32(ebp-0x18u,0);
L23fc22f:;
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23fc25c;}
L23fc234:;
edx=M32(ebp-0x1cu,0);
edx=edx-M32(ebp-0x18u,0);

L23fc240:;
x1=v_d(M32(ecx,0));
ecx=ecx+0x4u;
x0=MV(eax,0);
eax=eax+0x10u;
x1=S_shufps(x1,x1,0);
x0=S_mulps(x0,x1);
x5=S_addps(x5,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23fc240;}
L23fc25c:;
eax=M32(ebp-0x14u,0);
x0=x5;
edx=M32(ebp-0x34u,0);
x0=S_shufps(x0,x5,85);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x34u,0)=edx;
M32(esi+eax,0)=x5[0];
eax=M32(ebp-0x24u,0);
M32(esi+eax,0)=x0[0];
x0=x5;
eax=M32(ebp-0x20u,0);
x0=S_shufps(x0,x5,170);
M32(esi,0)=x0[0];
x5=S_shufps(x5,x5,255);
M32(esi+eax,0)=x5[0];
esi=esi+0x4u;
{u32 a=edx,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fc193;}
L23fc29d:;
esi=M32(ebp-0x38u,0);
{u32 t=(ebp-0x28u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0x4u;
{u32 t=(ebp-0x60u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x38u,0)=esi;
if((fa!=fb)){goto L23fbdb0;}
L23fc2b4:;
ecx=M32(ebp-0x70u,0);
edx=M32(ebp-0x54u,0);
eax=M32(ebp-0x74u,0);
L23fc2bd:;
esi=(edx+ecx*4);
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23fc571;}
L23fc2cb:;

L23fc2d0:;
eax=M32(ebp-0x7cu,0);
edx=M32(eax,8);
edx=edx*esi;
edx=edx*M32(eax,40);
edx=edx+M32(eax,0);
M32(ebp-0x24u,0)=edx;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fc2f0;}
L23fc2e9:;
x7=v_d(M32(eax+esi*4,0));
goto L23fc2f3;
L23fc2f0:;
x7=(V){0,0,0,0};
L23fc2f3:;
eax=M32(ebp-0x30u,0);
ecx=0;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23fc436;}
L23fc304:;
eax=esi;
M32(ebp-0x24u,0)=edx;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23fc315;}
L23fc310:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23fc315:;
ecx=M32(ebp-0x20u,0);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
esi=(edx+eax);
eax=ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi+eax;
{u32 b=0x80000003u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L23fc33c;}
L23fc337:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffffcu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L23fc33c:;
eax=M32(ebp-0x3cu,0);
esi=esi+ecx;
eax=eax*M32(ebp-0x40u,0);
x6=x7;
ecx=M32(ebp-0x14u,0);
M32(ebp-0x44u,0)=esi;
x6=S_shufps(x6,x6,0);
M32(ebp-0x28u,0)=eax;
L23fc355:;
eax=ecx;
ecx=M32(ebp-0x2cu,0);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax*M32(ebp-0x4cu,0);
ecx=(ecx+eax*4);
eax=M32(edi,8);
eax=eax*esi;
eax=eax*M32(edi,40);
eax=eax+M32(edi,0);
edx=M32(ebp-0x28u,0);
esi=0;
x5=x6;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23fc3e4;}
L23fc383:;
edx=(esi+3);
L23fc386:;
x0=MV(ecx,0);
edx=edx+0x4u;
esi=esi+0x4u;
x4=v_d(M32(eax,0));
x3=v_d(M32(eax,4));
x2=v_d(M32(eax,8));
x1=v_d(M32(eax,12));
eax=eax+0x10u;
x4=S_shufps(x4,x4,0);
x4=S_mulps(x4,x0);
x0=MV(ecx,16);
x3=S_shufps(x3,x3,0);
x3=S_mulps(x3,x0);
x5=S_addps(x5,x4);
x0=MV(ecx,32);
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x0);
x5=S_addps(x5,x3);
x0=MV(ecx,48);
ecx=ecx+0x40u;
x1=S_shufps(x1,x1,0);
x5=S_addps(x5,x2);
x1=S_mulps(x1,x0);
x5=S_addps(x5,x1);
{u32 a=edx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fc386;}
L23fc3e1:;
edx=M32(ebp-0x28u,0);
L23fc3e4:;
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23fc40c;}
L23fc3e8:;
edx=edx-esi;

L23fc3f0:;
x0=MV(ecx,0);
ecx=ecx+0x10u;
x1=v_d(M32(eax,0));
eax=eax+0x4u;
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x0);
x5=S_addps(x5,x1);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23fc3f0;}
L23fc40c:;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x14u,0);
esi=M32(ebp-0x44u,0);
ecx=ecx+0x4u;
M32(ebp-0x14u,0)=ecx;
MV(eax,0)=x5;
eax=eax+0x10u;
M32(ebp-0x24u,0)=eax;
eax=(ecx+3);
{u32 a=eax,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fc355;}
L23fc430:;
eax=M32(ebp-0x30u,0);
esi=M32(ebp-0x20u,0);
L23fc436:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23fc564;}
L23fc43e:;
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23fc44c;}
L23fc447:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23fc44c:;
ecx=M32(ebp-0x20u,0);
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
esi=(edx+eax);
eax=ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi+eax;
{u32 b=0x80000003u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L23fc473;}
L23fc46e:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffffcu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L23fc473:;
eax=(esi+ecx);
esi=M32(ebp-0x14u,0);
M32(ebp-0x44u,0)=eax;
eax=M32(ebp-0x3cu,0);
eax=eax*M32(ebp-0x40u,0);
M32(ebp-0x28u,0)=eax;
L23fc486:;
eax=esi;
ecx=0x4u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x23fc48e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=M32(ebp-0x2cu,0);
eax=eax+edx;
eax=eax*M32(ebp-0x4cu,0);
eax=(ecx+eax*4);
M32(ebp-0x70u,0)=eax;
edx=M32(edi,8);
edx=edx*M32(ebp-0x44u,0);
edx=edx*M32(edi,40);
edx=edx+M32(edi,0);
{u32 a=M32(ebp-0x28u,0),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=x7;
M32(ebp-0x50u,0)=0x0u;
ecx=edx;
if(((i32)fa<(i32)fb)){goto L23fc525;}
L23fc4be:;
esi=M32(ebp-0x28u,0);
edx=edx-eax;
esi=esi+0xfffffffcu;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
edi=(esi*4);
M32(ebp-0x50u,0)=edi;
edi=M32(ebx,8);

L23fc4e0:;
x0=v_d(M32(eax,0));
x0=S_mulss(x0,v_d(M32(ecx,0)));
x1=v_d(M32(eax+edx,4));
x1=S_mulss(x1,v_d(M32(eax,4)));
x2=S_addss(x2,x0);
x0=v_d(M32(ecx,8));
x0=S_mulss(x0,v_d(M32(eax,8)));
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
x0=v_d(M32(ecx,12));
x0=S_mulss(x0,v_d(M32(eax,12)));
ecx=ecx+0x10u;
eax=eax+0x10u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23fc4e0;}
L23fc522:;
esi=M32(ebp-0x14u,0);
L23fc525:;
edx=M32(ebp-0x28u,0);
{u32 a=M32(ebp-0x50u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23fc547;}
L23fc52d:;
ecx=ecx-eax;
edx=edx-M32(ebp-0x50u,0);
L23fc532:;
x0=v_d(M32(ecx+eax,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
eax=eax+0x4u;
x2=S_addss(x2,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23fc532;}
L23fc547:;
eax=M32(ebp-0x24u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x14u,0)=esi;
M32(eax,0)=x2[0];
eax=eax+0x4u;
M32(ebp-0x24u,0)=eax;
{u32 a=esi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fc486;}
L23fc561:;
esi=M32(ebp-0x20u,0);
L23fc564:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=M32(ebp-0x74u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fc2d0;}
L23fc571:;
M32(ebp-0x4u,0)=0x1eu;
ecx=M32(ebp-0x78u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fc5bd;}
L23fc57f:;
edx=M32(ecx,0);
eax=(edx-0x1u);
M32(ecx,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23fc5bd;}
L23fc58b:;
ecx=M32(ebp-0x68u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fc5ad;}
L23fc592:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23fc59a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L23fc5ad:;
eax=M32(ebp-0x2cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fc5bd;}
L23fc5b4:;
esp-=4;M32(esp,0)=eax;
CP(0x23fc5ba)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23fc5bd:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_23fc5d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L23fc5d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283f9ddu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x60u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
M32(ebp-0x40u,0)=esi;
edx=ecx;
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x6cu,0)=0x0u;
ecx=M32(ebp,40);
edi=M32(esi,24);
eax=M32(edx,36);
M32(ebp-0x14u,0)=eax;
eax=M32(esi,28);
esi=eax;
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,16);
eax=eax*M32(ebp,20);
esi=esi*edi;
ecx=M32(ecx,12);
ebx=M32(edx,24);
M32(ebp-0x10u,0)=edi;
edi=M32(ebp-0x14u,0);
M32(ebp-0x50u,0)=eax;
eax=eax*esi;
M32(ebp-0x48u,0)=edi;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x4u;
M32(ebp-0x60u,0)=0x1u;
M32(ebp-0x5cu,0)=ecx;
M32(ebp-0x58u,0)=0x3u;
eax=(eax*4+15);
M32(ebp-0x54u,0)=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3ffffffcu;
M32(ebp-0x4cu,0)=0x1u;
M32(ebp-0x44u,0)=eax;
eax=eax*edi;
edi=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fc6ac;}
L23fc677:;
esi=(eax*4+3);
esi=esi&0xfffffffcu;
edx=(esi+4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fc690;}
L23fc688:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,4);CP(0x23fc68e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23fc69b;
L23fc690:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x23fc698)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L23fc69b:;
edx=M32(ebp-0x2cu,0);
M32(ebp-0x6cu,0)=eax;
eax=eax+esi;
M32(ebp-0x68u,0)=eax;
M32(eax,0)=0x1u;
L23fc6ac:;
esi=M32(ebp,32);
eax=edi;
ebx=ebx*M32(ebp,36);
eax=eax*esi;
M32(ebp-0x4u,0)=0x0u;
ebx=ebx-eax;
eax=0;
M32(ebp-0x38u,0)=ebx;
M32(ebp-0x28u,0)=eax;
{u32 a=M32(ebp-0x14u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23fc81d;}
L23fc6d2:;
ecx=M32(edx,8);
ebx=ecx;
ebx=ebx*eax;
M32(ebp-0x30u,0)=ecx;
ecx=M32(edx,24);
M32(ebp-0x34u,0)=ecx;
ebx=ebx*M32(edx,40);
ebx=ebx+M32(edx,0);
edx=M32(ebp-0x44u,0);
edx=edx*M32(ebp-0x64u,0);
M32(ebp-0x3cu,0)=ebx;
edx=edx*eax;
edx=edx+M32(ebp-0x6cu,0);
ecx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=M32(ebp,20),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23fc809;}
L23fc707:;

L23fc710:;
{u32 a=M32(ebp,16),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23fc7f9;}
L23fc71a:;
eax=M32(ebp-0x30u,0);
eax=eax*M32(ebp-0x34u,0);
eax=eax*ecx;
eax=eax*M32(ebp,28);
eax=eax+ebx;
ebx=M32(ebp,16);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x20u,0)=ebx;
L23fc733:;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
if(((i32)fa<=(i32)fb)){goto L23fc7d5;}
L23fc73f:;
eax=M32(ebp-0x18u,0);
M32(ebp,36)=eax;
L23fc745:;
ebx=0;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fc78c;}
L23fc74c:;
edi=edi+0xfffffffcu;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=(edi*4);

L23fc760:;
eax=M32(ecx,0);
ecx=ecx+esi;
M32(edx,0)=eax;
eax=M32(ecx,0);
ecx=ecx+esi;
M32(edx,4)=eax;
eax=M32(ecx,0);
ecx=ecx+esi;
M32(edx,8)=eax;
eax=M32(ecx,0);
ecx=ecx+esi;
M32(edx,12)=eax;
edx=edx+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23fc760;}
L23fc783:;
edi=M32(ebp-0x10u,0);
eax=M32(ebp,36);
esi=M32(ebp,32);
L23fc78c:;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23fc7b4;}
L23fc790:;
edi=(esi*4);
esi=M32(ebp-0x10u,0);
esi=esi-ebx;

L23fc7a0:;
eax=M32(ecx,0);
ecx=ecx+edi;
M32(edx,0)=eax;
edx=edx+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23fc7a0;}
L23fc7ae:;
edi=M32(ebp-0x10u,0);
eax=M32(ebp,36);
L23fc7b4:;
esi=M32(ebp-0x38u,0);
ebx=(esi*4);
esi=M32(ebp,32);
ecx=ecx+ebx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp,36)=eax;
if((fa!=fb)){goto L23fc745;}
L23fc7cf:;
eax=M32(ebp-0x1cu,0);
ebx=M32(ebp-0x20u,0);
L23fc7d5:;
edi=M32(ebp,24);
ecx=(edi*4);
edi=M32(ebp-0x10u,0);
eax=eax+ecx;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x20u,0)=ebx;
if((fa!=fb)){goto L23fc733;}
L23fc7f3:;
ecx=M32(ebp-0x24u,0);
ebx=M32(ebp-0x3cu,0);
L23fc7f9:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fc710;}
L23fc806:;
eax=M32(ebp-0x28u,0);
L23fc809:;
edx=M32(ebp-0x2cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M8(ebp-0x4u,0)=0x0u;
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fc6d2;}
L23fc81d:;
{u32 t=M32(ebp,40);esp-=4;M32(esp,0)=t;}
edx=M32(ebp-0x40u,0);
ecx=(ebp-0x6cu);
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x23fc831)g_esp=esp;eax=f_23fb1b0(ecx,edx);esp+=4;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
M32(ebp-0x4u,0)=0x3u;
edx=M32(ebp-0x68u,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fc87e;}
L23fc845:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23fc87e;}
L23fc851:;
ecx=M32(ebp-0x5cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fc86e;}
L23fc858:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x6cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23fc860)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23fc86e:;
eax=M32(ebp-0x6cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fc87e;}
L23fc875:;
esp-=4;M32(esp,0)=eax;
CP(0x23fc87b)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23fc87e:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_23fc890(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L23fc890:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x20u,0)=ecx;
ecx=edx;
esp-=4;M32(esp,0)=0x10u;
M32(ebp-0x14u,0)=edx;
CP(0x23fc8c8)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
eax=0;
M32(ebp-0x10u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23fcac2;}
L23fc8d5:;
ecx=0;
edx=(ebx+ebx*8);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x24u,0)=edx;
esp-=4;M32(esp,0)=edi;
L23fc8e4:;
edi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23fcab0;}
L23fc8ee:;
ebx=ecx;
L23fc8f0:;
ecx=M32(ebp-0x20u,0);
edx=M32(ebp-0x14u,0);
esi=M32(ecx,0);
ecx=M32(edx,8);
esi=esi+ebx;
edx=M32(edx,40);
edx=edx*ecx;
edx=edx*eax;
eax=M32(ebp-0x14u,0);
edx=edx+M32(eax,0);
eax=M32(eax,24);
ecx=ecx*eax;
ecx=ecx*edi;
ecx=ecx+edx;
x4=v_d(M32(esi,4));
edx=(ecx+12);
x5=v_d(M32(esi,0));
eax=(ebp-0x4cu);
x3=v_d(M32(esi,8));
x0=x4;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
x6=v_d(M32(esi,16));
x7=v_d(M32(esi,12));
x2=v_d(M32(esi,20));
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
M32(ebp-0x54u,0)=x5[0];
x5=S_mulss(x5,v_d(M32(0x398fc00u,0)));
x4=S_mulss(x4,v_d(M32(0x398fc00u,0)));
x0=S_addss(x0,x5);
x1=v_d(M32(esi,24));
M32(ebp-0x50u,0)=x7[0];
x7=S_mulss(x7,v_d(M32(0x398fc00u,0)));
x5=S_subss(x5,x4);
M32(ebp-0x4cu,0)=x1[0];
x0=S_addss(x0,x3);
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x5=S_addss(x5,x3);
M32(ebp-0x18u,0)=x1[0];
M32(ebp-0x48u,0)=x0[0];
x0=x6;
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x1=v_d(M32(esi,32));
x1=S_mulss(x1,v_d(M32(0x398fc00u,0)));
x0=S_addss(x0,x7);
M32(ebp-0x3cu,0)=x5[0];
x5=v_d(M32(0x398fc00u,0));
x6=S_mulss(x6,x5);
x0=S_addss(x0,x2);
x7=S_subss(x7,x6);
M32(ebp-0x44u,0)=x0[0];
x0=v_d(M32(esi,28));
x7=S_addss(x7,x2);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x2=v_d(M32(ebp-0x18u,0));
x0=S_addss(x0,v_d(M32(ebp-0x18u,0)));
M32(ebp-0x38u,0)=x7[0];
x0=S_addss(x0,x1);
M32(ebp-0x40u,0)=x0[0];
x0=v_d(M32(esi,28));
x0=S_mulss(x0,x5);
x2=S_subss(x2,x0);
x0=v_d(M32(esi,8));
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(esi,20));
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(esi,32));
esi=0x4u;
x2=S_addss(x2,x1);
M32(ebp-0x28u,0)=x0[0];
M32(ebp-0x34u,0)=x2[0];

L23fca40:;
x2=v_d(M32(eax-0x4u,0));
x3=v_d(M32(eax-0x8u,0));
x0=x2;
x4=v_d(M32(eax,0));
eax=eax+0xcu;
M32(ecx,0)=x3[0];
x1=x4;
x3=S_mulss(x3,x5);
x0=S_mulss(x0,x5);
x2=S_mulss(x2,x5);
x0=S_addss(x0,x3);
x1=S_mulss(x1,x5);
x3=S_subss(x3,x2);
M32(edx,0)=x4[0];
x0=S_addss(x0,x1);
x3=S_addss(x3,x1);
M32(ecx,4)=x0[0];
ecx=ecx+0x10u;
M32(edx-0x4u,0)=x3[0];
edx=edx+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23fca40;}
L23fca94:;
eax=M32(ebp-0x10u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
ebx=ebx+0x24u;
{u32 a=edi,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fc8f0;}
L23fcaa4:;
ebx=M32(ebp,8);
ecx=M32(ebp-0x1cu,0);
esi=M32(ebp,12);
edx=M32(ebp-0x24u,0);
L23fcab0:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+edx;
M32(ebp-0x10u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fc8e4;}
L23fcac1:;
edi=M32(esp,0);esp+=4;
L23fcac2:;
ecx=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_23fcae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L23fcae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2840297u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x350u;
eax=edx;
M32(ebp-0x138u,0)=eax;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp-0x138u,0);
esp-=4;M32(esp,0)=edi;
edi=M32(eax,24);
eax=M32(eax,28);
edx=M32(esi,36);
M32(ebp-0x84u,0)=eax;
eax=M32(ecx,36);
ecx=M32(esi,4);
M32(ebp-0x78u,0)=eax;
eax=M32(esi,0);
M32(ebp-0x19cu,0)=eax;
eax=M32(esi,8);
M32(ebp-0x194u,0)=eax;
eax=M32(esi,12);
M32(ebp-0x190u,0)=eax;
eax=M32(esi,16);
M32(ebp-0x18cu,0)=eax;
eax=M32(esi,20);
M32(ebp-0x188u,0)=eax;
eax=M32(esi,24);
M32(ebp-0x184u,0)=eax;
eax=M32(esi,28);
M32(ebp-0x180u,0)=eax;
eax=M32(esi,32);
M32(ebp-0x17cu,0)=eax;
eax=M32(esi,40);
M32(ebp-0x44u,0)=edx;
M32(ebp-0x198u,0)=ecx;
M32(ebp-0x178u,0)=edx;
M32(ebp-0x174u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fcb8d;}
L23fcb8b:;
{u32 t=(ecx);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L23fcb8d:;
eax=(edi+1);
M32(ebp-0x4u,0)=0x0u;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
ecx=eax;
eax=M32(ebp-0x84u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx&0xfffffffeu;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
M32(ebp-0x9cu,0)=ecx;
edi=eax;
eax=M32(ebp,16);
edx=(ecx+2);
edi=edi&0xfffffffeu;
edx=edx-M32(esi,24);
M32(ebp-0x84u,0)=edi;
x0=MV(eax,0);
ecx=(edi+2);
ecx=ecx-M32(esi,28);
MV(ebp-0x35cu,0)=x0;
x0=MV(eax,16);
MV(ebp-0x34cu,0)=x0;
x0=MV(eax,32);
MV(ebp-0x33cu,0)=x0;
x0=v_q(M64(eax,48));
eax=M32(eax,12);
M32(ebp-0x354u,0)=eax;
eax=(ebp-0x35cu);
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
M64(ebp-0x32cu,0)=v_lo64(x0);
M32(esp,4)=0x0u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
edx=(ebp-0x19cu);
ecx=esi;
CP(0x23fcc24)g_esp=esp;eax=f_231bc10(ecx,edx);esp+=4;
eax=M32(ebp,12);
esp=esp+0x1cu;
eax=M32(eax,0);
M32(ebp-0x218u,0)=eax;
eax=M32(ebp-0x9cu,0);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
M8(ebp-0x4u,0)=0x1u;
ecx=eax;
M32(ebp-0x164u,0)=0x4u;
eax=edi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=(u32)((i32)eax>>31);
eax=eax-edx;
M32(ebp-0xa0u,0)=ecx;
edx=M32(ebp,16);
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=eax;
M32(ebp-0xf0u,0)=eax;
esi=esi*ecx;
eax=M32(edx,12);
edx=0;
M32(ebp-0xacu,0)=eax;
M32(ebp-0x15cu,0)=eax;
eax=M32(ebp-0x44u,0);
edi=esi;
M32(ebp-0x94u,0)=esi;
{u32 n=6;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+0xfu;
M32(ebp-0x16cu,0)=edx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
M32(ebp-0x168u,0)=edx;
edi=edi&0x3ffffffcu;
M32(ebp-0x160u,0)=0x1u;
M32(ebp-0x158u,0)=0x3u;
M32(ebp-0x154u,0)=0x10u;
M32(ebp-0x150u,0)=esi;
M32(ebp-0x14cu,0)=0x1u;
M32(ebp-0x148u,0)=eax;
esi=edi;
M32(ebp-0x20u,0)=edi;
esi=esi*eax;
M32(ebp-0x144u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fcd2a;}
L23fcce5:;
edx=M32(ebp-0xacu,0);
esi=(esi*4+3);
esi=esi&0xfffffffcu;
ecx=(esi+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fcd08;}
L23fccfc:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
eax=M32(eax,4);
{u32 t=eax;CP(0x23fcd06)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23fcd13;
L23fcd08:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x23fcd10)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L23fcd13:;
edx=eax;
ecx=(esi+edx);
M32(ebp-0x16cu,0)=edx;
M32(ebp-0x168u,0)=ecx;
M32(ecx,0)=0x1u;
L23fcd2a:;
eax=0;
M32(ebp-0x4cu,0)=eax;
{u32 a=M32(ebp-0x44u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23fd0f5;}
L23fcd38:;
esi=M32(ebp-0x44u,0);
ecx=(edi*4);
M32(ebp-0x50u,0)=ecx;
ecx=edx;
edx=M32(ebp-0x50u,0);
M32(ebp-0x28u,0)=ecx;

L23fcd50:;
edi=M32(ebp-0x174u,0);
edi=edi*M32(ebp-0x194u,0);
edi=edi*eax;
edi=edi+M32(ebp-0x19cu,0);
M32(ebp-0x5cu,0)=edi;
{u32 a=M32(ebp-0xf0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23fd0e1;}
L23fcd76:;
eax=M32(ebp-0x9cu,0);
esi=M32(ebp-0xf0u,0);
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x54u,0)=esi;
ecx=(eax*4+8);
edx=(eax*8+16);
M32(ebp-0x40u,0)=ecx;
eax=(edi+ecx*2);
M32(ebp-0x60u,0)=edx;
M32(ebp-0x58u,0)=eax;
L23fcda2:;
{u32 a=M32(ebp-0xa0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edi+ecx);
M32(ebp-0x3cu,0)=edx;
edx=(eax+ecx);
M32(ebp-0x70u,0)=edx;
edx=M32(ebp-0x60u,0);
M32(ebp,12)=edi;
M32(ebp-0x38u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L23fd0bf;}
L23fcdc4:;
eax=M32(ebp-0xa0u,0);
esi=edi;
edx=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x38u,0);
M32(ebp-0x64u,0)=eax;
eax=M32(ebp-0x70u,0);

L23fcde0:;
x0=v_d(M32(esi,0));
M32(ebp-0x254u,0)=x0[0];
x0=v_d(M32(edx,0));
M32(ebp-0x264u,0)=x0[0];
x0=v_d(M32(ecx,0));
M32(ebp-0x234u,0)=x0[0];
x0=v_d(M32(eax,0));
M32(ebp-0x244u,0)=x0[0];
x0=v_d(M32(esi,4));
esi=esi+0x8u;
M32(ebp-0x250u,0)=x0[0];
x0=v_d(M32(edx,4));
edx=edx+0x8u;
M32(ebp-0x260u,0)=x0[0];
x0=v_d(M32(ecx,4));
ecx=ecx+0x8u;
M32(ebp-0x230u,0)=x0[0];
x0=v_d(M32(eax,4));
eax=eax+0x8u;
edi=M32(ebp,12);
M32(ebp-0x240u,0)=x0[0];
x0=v_d(M32(esi,0));
M32(ebp-0x24cu,0)=x0[0];
x0=v_d(M32(edx,0));
M32(ebp-0x25cu,0)=x0[0];
x0=v_d(M32(ecx,0));
M32(ebp-0x22cu,0)=x0[0];
x0=v_d(M32(eax,0));
M32(ebp-0x23cu,0)=x0[0];
x0=v_d(M32(edi,12));
edi=M32(ebp-0x3cu,0);
M32(ebp-0x248u,0)=x0[0];
x1=MV(ebp-0x254u,0);
x0=v_d(M32(edi,12));
edi=M32(ebp-0x38u,0);
M32(ebp-0x258u,0)=x0[0];
x0=v_d(M32(edi,12));
edi=M32(ebp-0x70u,0);
M32(ebp-0x228u,0)=x0[0];
x3=MV(ebp-0x234u,0);
x0=v_d(M32(edi,12));
M32(ebp-0x238u,0)=x0[0];
x1=S_subps(x1,x3);
x0=MV(ebp-0x264u,0);
x4=MV(ebp-0x244u,0);
x2=x3;
x3=S_subps(x3,x0);
x2=S_addps(x2,x0);
M32(ebp-0x1e8u,0)=x1[0];
x4=S_subps(x4,x0);
x0=x1;
x0=S_shufps(x0,x1,85);
M32(ebp-0x1f8u,0)=x0[0];
x0=x1;
x0=S_shufps(x0,x1,170);
M32(ebp-0x1d8u,0)=x0[0];
x0=x2;
x0=S_shufps(x0,x2,85);
M32(ebp-0x1f4u,0)=x0[0];
x0=x2;
x0=S_shufps(x0,x2,170);
M32(ebp-0x1d4u,0)=x0[0];
x0=x3;
x0=S_shufps(x0,x3,85);
M32(ebp-0x1f0u,0)=x0[0];
x0=x3;
x0=S_shufps(x0,x3,170);
M32(ebp-0x1d0u,0)=x0[0];
x0=x4;
x0=S_shufps(x0,x4,85);
M32(ebp-0x1e4u,0)=x2[0];
M32(ebp-0x1e0u,0)=x3[0];
x1=S_shufps(x1,x1,255);
x2=S_shufps(x2,x2,255);
x3=S_shufps(x3,x3,255);
M32(ebp-0x1ecu,0)=x0[0];
x0=x4;
M32(ebp-0x208u,0)=x1[0];
M32(ebp-0x204u,0)=x2[0];
M32(ebp-0x200u,0)=x3[0];
M32(ebp-0x1dcu,0)=x4[0];
edi=M32(ebp-0x30u,0);
x2=MV(ebp-0x1e8u,0);
M32(ebp,12)=esi;
x0=S_shufps(x0,x4,170);
M32(ebp-0x1ccu,0)=x0[0];
x0=MV(ebp-0x1f8u,0);
M32(ebp-0x3cu,0)=edx;
x4=S_shufps(x4,x4,255);
x1=x0;
M32(ebp-0x1fcu,0)=x4[0];
x4=MV(ebp-0x1d8u,0);
M32(ebp-0x38u,0)=ecx;
x3=MV(ebp-0x208u,0);
M32(ebp-0x70u,0)=eax;
x2=S_subps(x2,x4);
x3=S_subps(x3,x0);
x1=S_addps(x1,x4);
x4=S_subps(x4,x0);
x0=x2;
M32(edi,0)=x2[0];
x0=S_shufps(x0,x2,85);
M32(edi,4)=x0[0];
x0=x1;
x0=S_shufps(x0,x1,85);
M32(edi,20)=x0[0];
x0=x4;
x0=S_shufps(x0,x4,85);
M32(edi,36)=x0[0];
x0=x3;
x0=S_shufps(x0,x3,85);
M32(edi,52)=x0[0];
x0=x2;
x0=S_shufps(x0,x2,170);
M32(edi,8)=x0[0];
x0=x1;
x0=S_shufps(x0,x1,170);
M32(edi,24)=x0[0];
x0=x4;
x0=S_shufps(x0,x4,170);
M32(edi,40)=x0[0];
x0=x3;
M32(edi,16)=x1[0];
M32(edi,32)=x4[0];
M32(edi,48)=x3[0];
x0=S_shufps(x0,x3,170);
MV(ebp-0x254u,0)=x2;
MV(ebp-0x264u,0)=x1;
MV(ebp-0x234u,0)=x4;
MV(ebp-0x244u,0)=x3;
x2=S_shufps(x2,x2,255);
x1=S_shufps(x1,x1,255);
x4=S_shufps(x4,x4,255);
x3=S_shufps(x3,x3,255);
M32(edi,56)=x0[0];
M32(edi,12)=x2[0];
M32(edi,28)=x1[0];
M32(edi,44)=x4[0];
M32(edi,60)=x3[0];
edi=edi+0x40u;
{u32 t=(ebp-0x64u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x30u,0)=edi;
if((fa!=fb)){goto L23fcde0;}
L23fd0b0:;
edi=M32(ebp-0x5cu,0);
eax=M32(ebp-0x58u,0);
ecx=M32(ebp-0x40u,0);
edx=M32(ebp-0x60u,0);
esi=M32(ebp-0x54u,0);
L23fd0bf:;
edi=edi+edx;
eax=eax+edx;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M32(ebp-0x5cu,0)=edi;
M32(ebp-0x58u,0)=eax;
M32(ebp-0x54u,0)=esi;
if((fa!=fb)){goto L23fcda2;}
L23fd0d5:;
eax=M32(ebp-0x4cu,0);
ecx=M32(ebp-0x28u,0);
edx=M32(ebp-0x50u,0);
esi=M32(ebp-0x44u,0);
L23fd0e1:;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+edx;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x28u,0)=ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fcd50;}
L23fd0f2:;
edi=M32(ebp-0x20u,0);
L23fd0f5:;
x0=(V){0,0,0,0};
M32(ebp-0x1c8u,0)=0x0u;
M32(ebp-0x1c4u,0)=0x0u;
M32(ebp-0x1c0u,0)=0x0u;
MV(ebp-0x1bcu,0)=x0;
M32(ebp-0x1acu,0)=0x0u;
M32(ebp-0x1a8u,0)=0x0u;
M32(ebp-0x1a4u,0)=0x0u;
M32(ebp-0x1a0u,0)=0x0u;
M8(ebp-0x4u,0)=0x4u;
edx=M32(ebp-0x198u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fd189;}
L23fd153:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23fd189;}
L23fd15f:;
ecx=M32(ebp-0x18cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fd176;}
L23fd169:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x19cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23fd174)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23fd189;
L23fd176:;
eax=M32(ebp-0x19cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fd189;}
L23fd180:;
esp-=4;M32(esp,0)=eax;
CP(0x23fd186)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23fd189:;
x0=(V){0,0,0,0};
M32(ebp-0x19cu,0)=0x0u;
M32(ebp-0x198u,0)=0x0u;
M32(ebp-0x194u,0)=0x0u;
MV(ebp-0x190u,0)=x0;
M32(ebp-0x180u,0)=0x0u;
M32(ebp-0x17cu,0)=0x0u;
M32(ebp-0x178u,0)=0x0u;
M32(ebp-0x174u,0)=0x0u;
eax=M32(ebp,16);
esi=edi;
M8(ebp-0x4u,0)=0x6u;
ecx=0;
M32(ebp-0x1c8u,0)=ecx;
M32(ebp-0x1c4u,0)=ecx;
edx=M32(eax,12);
eax=M32(ebp-0x94u,0);
M32(ebp-0x1acu,0)=eax;
eax=M32(ebp-0x78u,0);
esi=esi*eax;
M32(ebp-0x224u,0)=edx;
M32(ebp-0x1c0u,0)=0x4u;
M32(ebp-0x1bcu,0)=0x1u;
M32(ebp-0x1b8u,0)=edx;
M32(ebp-0x1b4u,0)=0x3u;
M32(ebp-0x1b0u,0)=0x10u;
M32(ebp-0x1a8u,0)=0x1u;
M32(ebp-0x1a4u,0)=eax;
M32(ebp-0x1a0u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fd294;}
L23fd253:;
esi=(esi*4+3);
esi=esi&0xfffffffcu;
ecx=(esi+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fd270;}
L23fd264:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
eax=M32(eax,4);
{u32 t=eax;CP(0x23fd26e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23fd27b;
L23fd270:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x23fd278)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L23fd27b:;
ecx=eax;
eax=M32(ebp-0x78u,0);
M32(ebp-0x1c8u,0)=ecx;
ecx=ecx+esi;
M32(ebp-0x1c4u,0)=ecx;
M32(ecx,0)=0x1u;
L23fd294:;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x40u,0)=eax;
edx=(eax*4);
M32(ebp-0x98u,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23fdc29;}
L23fd2af:;
esi=M32(ebp-0x1c8u,0);
ecx=(edi*4);
eax=(ecx*4);
M32(ebp-0x38u,0)=esi;
M32(ebp-0xbcu,0)=eax;
edx=0x2u;
eax=edi;
M32(ebp-0x3cu,0)=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x8cu,0)=eax;
eax=(edi+edi*2);
eax=(esi+eax*4);
M32(ebp-0x30u,0)=eax;
eax=(esi+edi*8);
M32(ebp-0x64u,0)=eax;
esi=esi+ecx;
eax=edi;
M32(ebp-0x5cu,0)=esi;
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x88u,0)=eax;
eax=M32(ebp-0x16cu,0);
eax=eax-M32(ebp-0x38u,0);
eax=eax-ecx;
M32(ebp-0x60u,0)=eax;

L23fd310:;
edi=M32(ebp,8);
edx=edx+0xfffffffeu;
eax=M32(edi,8);
ecx=M32(edi,40);
ecx=ecx*eax;
M32(ebp-0xb8u,0)=eax;
eax=M32(edi,0);
edx=edx*ecx;
edx=edx+eax;
M32(ebp-0x6cu,0)=edx;
edx=M32(ebp-0x3cu,0);
edi=(edx-0x1u);
edx=edx*ecx;
edi=edi*ecx;
edx=edx+eax;
M32(ebp-0x68u,0)=edx;
edi=edi+eax;
edx=M32(ebp-0x3cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x70u,0)=edi;
edx=edx*ecx;
edx=edx+eax;
{u32 a=M32(ebp-0x94u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,8);
M32(ebp-0xa8u,0)=edx;
eax=M32(eax,24);
M32(ebp-0x170u,0)=eax;
if(((i32)fa<=(i32)fb)){goto L23fdbea;}
L23fd36d:;
edi=M32(ebp-0x30u,0);
eax=0;
ecx=M32(ebp-0x38u,0);
edx=M32(ebp-0x64u,0);
ecx=ecx-esi;
M32(ebp-0x134u,0)=edi;
edx=edx-esi;
edi=M32(ebp-0x94u,0);
{u32 t=(ebp-0x134u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x74u,0)=edi;
edi=M32(ebp-0x70u,0);
M32(ebp-0x58u,0)=0x0u;
M32(ebp-0xecu,0)=eax;
M32(ebp-0xb4u,0)=ecx;
M32(ebp-0xb0u,0)=edx;

L23fd3b0:;
esi=esi+eax;
M32(ebp-0x130u,0)=0x0u;
esp-=4;M32(esp,0)=0x3cu;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x4cu,0)=esi;
eax=(esi+ecx);
M32(ebp-0x90u,0)=eax;
eax=(esi+edx);
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x134u,0);
eax=eax+esi;
M32(ebp-0x54u,0)=eax;
eax=(ebp-0x12cu);
esp-=4;M32(esp,0)=eax;
CP(0x23fd3e9)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x3cu;
eax=(ebp-0x2e0u);
M32(ebp-0x2e4u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x23fd403)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x3cu;
eax=(ebp-0x320u);
M32(ebp-0x324u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x23fd41d)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x3cu;
eax=(ebp-0x2a0u);
M32(ebp-0x2a4u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x23fd437)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x44u,0);
eax=0;
esp=esp+0x30u;
M32(ebp-0x2cu,0)=eax;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23fd6d7;}
L23fd44b:;
eax=M32(ebp-0x170u,0);
edi=edi-0xffffff80u;
eax=eax*M32(ebp-0xb8u,0);
ecx=M32(ebp-0x20u,0);
edx=M32(ebp-0xa8u,0);
edx=edx-0xffffff80u;
M32(ebp-0xa4u,0)=0x3u;
M32(ebp-0x1cu,0)=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x48u,0)=eax;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x13cu,0)=eax;
eax=M32(ebp-0x60u,0);
edx=M32(ebp-0x16cu,0);
eax=eax+esi;
M32(ebp,12)=eax;
eax=M32(ebp-0x6cu,0);
eax=eax-0xffffff80u;
esi=M32(ebp-0x68u,0);
M32(ebp-0x24u,0)=eax;
esi=esi-0xffffff80u;
eax=(ecx+ecx*2);
M32(ebp-0x34u,0)=esi;
ecx=M32(ebp-0xecu,0);
eax=(ecx+eax*4);
eax=eax+edx;
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x20u,0);
eax=(ecx+eax*8);
eax=eax+edx;
M32(ebp-0x80u,0)=eax;
eax=M32(ebp-0x20u,0);
eax=(ecx+eax*4);
eax=eax+edx;
M32(ebp-0x7cu,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x140u,0)=eax;
eax=edx;
eax=eax+ecx;
{u32 a=eax;u32 r=0-a;eax=r;}
M32(ebp-0x18u,0)=eax;
L23fd4e3:;
edx=M32(ebp,12);
ecx=0;
esi=M32(ebp-0x24u,0);
eax=edx;
esi=esi-edx;
M32(ebp-0x20cu,0)=esi;
esi=M32(ebp-0x7cu,0);
esi=esi-edx;
M32(ebp-0x214u,0)=esi;
esi=M32(ebp-0x80u,0);
esi=esi-edx;
M32(ebp-0x210u,0)=esi;
esi=M32(ebp-0x28u,0);
esi=esi-edx;
M32(ebp-0x220u,0)=esi;
esi=edi;
esi=esi-edx;
M32(ebp-0x21cu,0)=esi;
esi=M32(ebp-0x34u,0);
M32(ebp-0x14u,0)=esi;
{u32 t=(ebp-0x14u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=M32(ebp-0x1cu,0);
edx=edx-eax;
M32(ebp-0x10u,0)=edx;
L23fd531:;
edx=M32(ebp-0x214u,0);
x6=v_d(M32(eax,0));
esi=M32(ebp-0x18u,0);
x2=x6;
x3=v_d(M32(eax+edx,0));
edx=M32(ebp-0x210u,0);
x0=x3;
x5=v_d(M32(eax+edx,0));
edx=M32(ebp-0x220u,0);
x4=v_d(M32(eax+edx,0));
edx=M32(ebp-0x20cu,0);
x1=x4;
x2=S_mulss(x2,v_d(M32(edx+eax-0x80u,0)));
edx=(ebp-0x130u);
edx=edx+esi;
x2=S_addss(x2,v_d(M32(eax+edx,0)));
edx=M32(ebp-0x24u,0);
x0=S_mulss(x0,v_d(M32(ecx+edx-0x40u,0)));
x1=S_mulss(x1,v_d(M32(ecx+edx,64)));
x2=S_addss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(ecx+edx,0)));
edx=(ebp-0x130u);
edx=edx+esi;
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,v_d(M32(ecx+edi-0x40u,0)));
x2=S_addss(x2,x1);
x1=x4;
x1=S_mulss(x1,v_d(M32(ecx+edi,64)));
M32(eax+edx,0)=x2[0];
x2=x6;
edx=M32(ebp-0x21cu,0);
x2=S_mulss(x2,v_d(M32(edx+eax-0x80u,0)));
edx=(ebp-0x2e4u);
edx=edx+esi;
x2=S_addss(x2,v_d(M32(eax+edx,0)));
x2=S_addss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(ecx+edi,0)));
x1=S_addss(x1,x0);
x0=x3;
x2=S_addss(x2,x1);
x1=x4;
M32(eax+edx,0)=x2[0];
x2=x6;
edx=M32(ebp-0x14u,0);
x2=S_mulss(x2,v_d(M32(edx+eax-0x80u,0)));
edx=(ebp-0x324u);
edx=edx+esi;
esi=M32(ebp-0x34u,0);
x2=S_addss(x2,v_d(M32(eax+edx,0)));
x0=S_mulss(x0,v_d(M32(ecx+esi-0x40u,0)));
x1=S_mulss(x1,v_d(M32(ecx+esi,64)));
x2=S_addss(x2,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(ecx+esi,0)));
x1=S_addss(x1,x0);
x2=S_addss(x2,x1);
M32(eax+edx,0)=x2[0];
edx=M32(ebp-0x10u,0);
x6=S_mulss(x6,v_d(M32(edx+eax-0x80u,0)));
edx=(ebp-0x2a4u);
edx=edx+M32(ebp-0x18u,0);
x6=S_addss(x6,v_d(M32(eax+edx,0)));
edx=M32(ebp-0x1cu,0);
x3=S_mulss(x3,v_d(M32(ecx+edx-0x40u,0)));
x4=S_mulss(x4,v_d(M32(ecx+edx,64)));
x5=S_mulss(x5,v_d(M32(ecx+edx,0)));
x6=S_addss(x6,x3);
edx=(ebp-0x2a4u);
ecx=ecx+0x4u;
edx=edx+M32(ebp-0x18u,0);
x4=S_addss(x4,x5);
x6=S_addss(x6,x4);
M32(eax+edx,0)=x6[0];
eax=eax+0x4u;
{u32 a=ecx,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fd531;}
L23fd68d:;
eax=M32(ebp-0x140u,0);
{u32 t=(ebp-0x18u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0x48u,0);
edi=edi+eax;
ecx=M32(ebp-0x13cu,0);
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x34u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x1cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=M32(ebp-0xa4u,0);
{u32 t=(ebp+12),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+0x4u;
{u32 t=(ebp-0x7cu),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x80u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x28u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x2cu),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x44u,0);
M32(ebp-0xa4u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fd4e3;}
L23fd6d4:;
eax=M32(ebp-0x2cu,0);
L23fd6d7:;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23fdb3f;}
L23fd6df:;
ecx=M32(ebp-0x170u,0);
ecx=ecx*M32(ebp-0xb8u,0);
esi=M32(ebp-0xa8u,0);
edi=M32(ebp-0x68u,0);
edx=M32(ebp-0x6cu,0);
M32(ebp-0x34u,0)=ecx;
ecx=ecx*eax;
eax=M32(ebp-0x70u,0);
eax=eax+ecx;
edx=edx+ecx;
esi=esi+ecx;
M32(ebp-0x14u,0)=eax;
edi=edi+ecx;
M32(ebp-0x10u,0)=edx;
eax=(ebp-0x130u);
ecx=ecx-eax;
edx=(ebp-0x130u);
ecx=ecx+M32(ebp-0x70u,0);
eax=M32(ebp-0x2cu,0);
eax=eax*M32(ebp-0x20u,0);
M32(ebp-0x24u,0)=ecx;
ecx=M32(ebp-0xecu,0);
ecx=(ecx+eax*4);
eax=eax+M32(ebp-0x58u,0);
ecx=ecx+M32(ebp-0x16cu,0);
M32(ebp,12)=ecx;
ecx=(eax*4);
ecx=ecx-edx;
ecx=ecx+M32(ebp-0x16cu,0);
M32(ebp-0x18u,0)=ecx;
ecx=M32(ebp-0x16cu,0);
ecx=ecx+0x3cu;
eax=(ecx+eax*4);
ecx=M32(ebp-0x44u,0);
ecx=ecx-M32(ebp-0x2cu,0);
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp,12);
M32(ebp-0x1cu,0)=eax;

L23fd770:;
edx=(ebp-0x2a4u);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x10u,0);
if((fa>fb)){goto L23fd78b;}
L23fd77d:;
eax=(ebp-0x268u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23fd9e0;}
L23fd78b:;
eax=(esi+60);
ecx=(ebp-0x2a4u);
M32(ebp-0x28u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,12);
if((fa>fb)){goto L23fd7ac;}
L23fd79e:;
eax=(ebp-0x268u);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23fd9e0;}
L23fd7ac:;
eax=(edi+60);
edx=(ebp-0x2a4u);
M32(ebp-0x80u,0)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x10u,0);
if((fa>fb)){goto L23fd7cd;}
L23fd7bf:;
eax=(ebp-0x268u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23fd9e0;}
L23fd7cd:;
eax=M32(ebp-0x14u,0);
ecx=(ebp-0x2a4u);
edx=(eax+60);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp-0x7cu,0)=edx;
edx=M32(ebp-0x10u,0);
ecx=M32(ebp,12);
if((fa>fb)){goto L23fd7f7;}
L23fd7e6:;
edx=(ebp-0x268u);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x10u,0);
if((ca>=cb)){goto L23fd9e0;}
L23fd7f7:;
ecx=(edx+60);
eax=(ebp-0x2a4u);
M32(ebp-0xa4u,0)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,12);
if((fa>fb)){goto L23fd81b;}
L23fd80d:;
eax=(ebp-0x268u);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23fd9e0;}
L23fd81b:;
edx=(ebp-0x324u);
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x10u,0);
if((fa>fb)){goto L23fd83a;}
L23fd829:;
edx=(ebp-0x2e8u);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x10u,0);
if((ca>=cb)){goto L23fd9e0;}
L23fd83a:;
ecx=(ebp-0x324u);
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,12);
if((fa>fb)){goto L23fd859;}
L23fd848:;
ecx=(ebp-0x2e8u);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,12);
if((ca>=cb)){goto L23fd9e0;}
L23fd859:;
eax=(ebp-0x324u);
{u32 a=eax,b=M32(ebp-0x80u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if((fa>fb)){goto L23fd878;}
L23fd867:;
edx=(ebp-0x2e8u);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x10u,0);
if((ca>=cb)){goto L23fd9e0;}
L23fd878:;
ecx=(ebp-0x324u);
{u32 a=ecx,b=M32(ebp-0x7cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,12);
if((fa>fb)){goto L23fd897;}
L23fd886:;
ecx=(ebp-0x2e8u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,12);
if((ca>=cb)){goto L23fd9e0;}
L23fd897:;
eax=(ebp-0x324u);
{u32 a=eax,b=M32(ebp-0xa4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23fd8b3;}
L23fd8a5:;
eax=(ebp-0x2e8u);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23fd9e0;}
L23fd8b3:;
edx=(ebp-0x2e4u);
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x10u,0);
if((fa>fb)){goto L23fd8d2;}
L23fd8c1:;
edx=(ebp-0x2a8u);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x10u,0);
if((ca>=cb)){goto L23fd9e0;}
L23fd8d2:;
ecx=(ebp-0x2e4u);
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,12);
if((fa>fb)){goto L23fd8f1;}
L23fd8e0:;
ecx=(ebp-0x2a8u);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,12);
if((ca>=cb)){goto L23fd9e0;}
L23fd8f1:;
eax=(ebp-0x2e4u);
{u32 a=eax,b=M32(ebp-0x80u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if((fa>fb)){goto L23fd910;}
L23fd8ff:;
edx=(ebp-0x2a8u);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x10u,0);
if((ca>=cb)){goto L23fd9e0;}
L23fd910:;
ecx=(ebp-0x2e4u);
{u32 a=ecx,b=M32(ebp-0x7cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,12);
if((fa>fb)){goto L23fd92f;}
L23fd91e:;
ecx=(ebp-0x2a8u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,12);
if((ca>=cb)){goto L23fd9e0;}
L23fd92f:;
eax=(ebp-0x2e4u);
{u32 a=eax,b=M32(ebp-0xa4u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if((fa>fb)){goto L23fd951;}
L23fd940:;
eax=(ebp-0x2a8u);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if((ca>=cb)){goto L23fd9e0;}
L23fd951:;
edx=(ebp-0x130u);
{u32 a=edx,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x10u,0);
if((fa>fb)){goto L23fd96c;}
L23fd95f:;
eax=(ebp-0xf4u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if((ca>=cb)){goto L23fd9e0;}
L23fd96c:;
ecx=(ebp-0x130u);
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,12);
if((fa>fb)){goto L23fd987;}
L23fd97a:;
edx=(ebp-0xf4u);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x10u,0);
if((ca>=cb)){goto L23fd9e0;}
L23fd987:;
ecx=(ebp-0x130u);
{u32 a=ecx,b=M32(ebp-0x80u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,12);
if((fa>fb)){goto L23fd9a2;}
L23fd995:;
eax=(ebp-0xf4u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
if((ca>=cb)){goto L23fd9e0;}
L23fd9a2:;
ecx=(ebp-0x130u);
{u32 a=ecx,b=M32(ebp-0x7cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp,12);
if((fa>fb)){goto L23fd9bd;}
L23fd9b0:;
edx=(ebp-0xf4u);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x10u,0);
if((ca>=cb)){goto L23fd9e0;}
L23fd9bd:;
eax=(ebp-0x130u);
M32(ebp-0x48u,0)=eax;
eax=(edx+60);
{u32 a=M32(ebp-0x48u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23fda7b;}
L23fd9d2:;
eax=(ebp-0xf4u);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23fda7b;}
L23fd9e0:;
edx=edx-ecx;
M32(ebp-0x48u,0)=edx;
edx=0;

L23fd9f0:;
eax=M32(ebp-0x18u,0);
ecx=(ebp-0x130u);
ecx=ecx+edx;
eax=eax+ecx;
ecx=M32(ebp-0x48u,0);
x1=v_d(M32(eax,0));
x0=x1;
x0=S_mulss(x0,v_d(M32(ecx+eax,0)));
ecx=(ebp-0x130u);
eax=M32(ebp-0x24u,0);
ecx=ecx+edx;
x0=S_addss(x0,v_d(M32(ecx,0)));
M32(ecx,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(eax+ecx,0)));
x0=S_addss(x0,v_d(M32(ebp+edx-0x2e4u,0)));
M32(ebp+edx-0x2e4u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(edi+edx,0)));
x1=S_mulss(x1,v_d(M32(esi+edx,0)));
x0=S_addss(x0,v_d(M32(ebp+edx-0x324u,0)));
x1=S_addss(x1,v_d(M32(ebp+edx-0x2a4u,0)));
M32(ebp+edx-0x324u,0)=x0[0];
M32(ebp+edx-0x2a4u,0)=x1[0];
edx=edx+0x4u;
{u32 a=edx,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fd9f0;}
L23fda76:;
goto L23fdb0c;
L23fda7b:;
eax=edx;
eax=eax-ecx;
edx=0;
M32(ebp-0x48u,0)=eax;
L23fda84:;
eax=M32(ebp-0x18u,0);
ecx=(ebp-0x130u);
ecx=ecx+edx;
eax=eax+ecx;
ecx=M32(ebp-0x48u,0);
x1=MV(ecx+eax,0);
ecx=(ebp-0x130u);
x2=MV(eax,0);
eax=M32(ebp-0x24u,0);
ecx=ecx+edx;
x1=S_mulps(x1,x2);
x0=MV(ecx,0);
x1=S_addps(x1,x0);
x0=MV(ebp+edx-0x2e4u,0);
MV(ecx,0)=x1;
x1=MV(eax+ecx,0);
x1=S_mulps(x1,x2);
x1=S_addps(x1,x0);
x0=MV(ebp+edx-0x324u,0);
MV(ebp+edx-0x2e4u,0)=x1;
x1=MV(edi+edx,0);
x1=S_mulps(x1,x2);
x1=S_addps(x1,x0);
x0=MV(ebp+edx-0x2a4u,0);
MV(ebp+edx-0x324u,0)=x1;
x1=MV(esi+edx,0);
x1=S_mulps(x1,x2);
x1=S_addps(x1,x0);
MV(ebp+edx-0x2a4u,0)=x1;
edx=edx+0x10u;
{u32 a=edx,b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fda84;}
L23fdb0c:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x34u,0);
edi=edi+ecx;
{u32 t=(ebp-0x10u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+ecx;
{u32 t=(ebp-0x14u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x24u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
edx=(eax*4);
{u32 t=(ebp+12),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x1cu),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x18u),b=edx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
ecx=M32(ebp,12);
eax=M32(ebp-0x1cu,0);
if((fa!=fb)){goto L23fd770;}
L23fdb3f:;
ecx=M32(ebp-0x90u,0);
eax=(ebp-0x324u);
{u32 t=(ebp-0x4cu),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
esi=(ebp-0x130u);
{u32 t=(ebp-0x50u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
edi=(ebp-0x2e4u);
eax=eax-ecx;
esi=esi-ecx;
M32(ebp,12)=eax;
edi=edi-ecx;
eax=(ebp-0x2a4u);
M32(ebp-0x48u,0)=esi;
eax=eax-ecx;
edx=0x10u;
{u32 t=(ebp-0x54u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x90u,0)=eax;

L23fdb80:;
eax=M32(esi+ecx,0);
ecx=(ecx+4);
esi=M32(ebp-0x4cu,0);
M32(ecx-0x4u,0)=eax;
eax=M32(edi+ecx-0x4u,0);
M32(esi+ecx-0x4u,0)=eax;
eax=M32(ebp,12);
esi=M32(ebp-0x50u,0);
eax=M32(eax+ecx-0x4u,0);
M32(esi+ecx-0x4u,0)=eax;
eax=M32(ebp-0x90u,0);
esi=M32(ebp-0x54u,0);
eax=M32(eax+ecx-0x4u,0);
M32(esi+ecx-0x4u,0)=eax;
esi=M32(ebp-0x48u,0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23fdb80;}
L23fdbbb:;
eax=M32(ebp-0xecu,0);
{u32 t=(ebp-0x58u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+0x40u;
{u32 t=(ebp-0x74u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
edi=M32(ebp-0x70u,0);
esi=M32(ebp-0x5cu,0);
ecx=M32(ebp-0xb4u,0);
edx=M32(ebp-0xb0u,0);
M32(ebp-0xecu,0)=eax;
if((fa!=fb)){goto L23fd3b0;}
L23fdbea:;
eax=M32(ebp-0x8cu,0);
esi=esi+eax;
{u32 t=(ebp-0x64u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x30u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x88u,0);
edx=edx+0x4u;
eax=M32(ebp-0xbcu,0);
{u32 t=(ebp-0x60u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x40u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x5cu,0)=esi;
M32(ebp-0x3cu,0)=edx;
if((fa!=fb)){goto L23fd310;}
L23fdc20:;
edi=M32(ebp-0x20u,0);
edx=M32(ebp-0x98u,0);
L23fdc29:;
{u32 a=edx,b=M32(ebp-0x78u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23fe1dc;}
L23fdc32:;
esi=M32(ebp,8);
ecx=edi;
ecx=ecx*edx;
edx=M32(ebp-0x16cu,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-edx;
ecx=ecx+M32(ebp-0x1c8u,0);
M32(ebp-0xb8u,0)=ecx;
L23fdc51:;
eax=M32(esi,8);
edi=eax;
edi=edi*M32(ebp-0x98u,0);
M32(ebp-0x68u,0)=eax;
eax=M32(esi,24);
M32(ebp-0x6cu,0)=eax;
edi=edi*M32(esi,40);
edi=edi+M32(esi,0);
{u32 a=M32(ebp-0x94u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=edi;
if(((i32)fa<=(i32)fb)){goto L23fe1b5;}
L23fdc7c:;
ecx=M32(ebp-0x20u,0);
eax=(ebp-0x130u);
eax=eax-edx;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x54u,0)=eax;
esi=0;
M32(ebp-0x10u,0)=esi;
eax=(ecx*8);
M32(ebp-0xbcu,0)=eax;
eax=eax+0x3cu;
eax=eax+edx;
M32(ebp-0x58u,0)=eax;
eax=(ecx+15);
eax=(edx+eax*4);
M32(ebp-0x4cu,0)=eax;
eax=M32(ebp-0x94u,0);
M32(ebp-0xa8u,0)=eax;
L23fdcc0:;
esp-=4;M32(esp,0)=0x3cu;
eax=(ebp-0x12cu);
M32(ebp-0x130u,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x23fdcda)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x44u,0);
ecx=0;
esp=esp+0xcu;
M32(ebp-0x38u,0)=ecx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23fdfa8;}
L23fdcee:;
eax=M32(ebp-0x6cu,0);
eax=eax*M32(ebp-0x68u,0);
edx=M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=edi;
edi=M32(ebp-0x16cu,0);
M32(ebp-0x5cu,0)=0x3u;
ecx=(eax*4);
esi=(edx+eax*2);
M32(ebp-0x74u,0)=ecx;
ecx=M32(ebp-0x20u,0);
esi=esi+eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x140u,0)=ecx;
ecx=(edx+eax*2);
eax=eax+edx;
M32(ebp-0x2cu,0)=ecx;
edx=M32(ebp-0x10u,0);
M32(ebp,12)=eax;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x16cu,0);
ecx=ecx+edx;
M32(ebp-0x3cu,0)=esi;
M32(ebp-0x1cu,0)=ecx;
eax=(eax+eax*2);
eax=(edi+eax*4);
eax=eax+edx;
M32(ebp-0x18u,0)=eax;
eax=edi;
eax=eax+edx;
eax=eax+M32(ebp-0xbcu,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x20u,0);
eax=(edi+eax*4);
eax=eax+edx;
edx=M32(ebp-0x54u,0);
M32(ebp-0x34u,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=0-a;eax=r;}
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x13cu,0)=eax;
eax=M32(ebp-0x4cu,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x58u,0);
M32(ebp-0x64u,0)=eax;
eax=M32(ebp-0x20u,0);
eax=(eax+eax*2);
eax=(eax+15);
eax=(edi+eax*4);
eax=eax+M32(ebp-0x10u,0);
M32(ebp-0x60u,0)=eax;
eax=M32(ebp-0x18u,0);

L23fdda0:;
ecx=(ebp-0x130u);
{u32 a=ecx,b=M32(ebp-0x60u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0x1cu,0);
if((fa>fb)){goto L23fddbf;}
L23fddae:;
edi=(ebp-0xf4u);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp-0x14u,0);
if((ca>=cb)){goto L23fe26c;}
L23fddbf:;
edi=(ebp-0x130u);
eax=(esi+60);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp-0x14u,0);
if((fa>fb)){goto L23fdddd;}
L23fddcf:;
eax=(ebp-0xf4u);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23fe26c;}
L23fdddd:;
eax=(ebp-0x130u);
{u32 a=eax,b=M32(ebp-0x64u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23fddf7;}
L23fdde8:;
eax=(ebp-0xf4u);
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23fe26c;}
L23fddf7:;
esi=M32(ebp-0x2cu,0);
edi=(ebp-0x130u);
eax=(esi+60);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp-0x14u,0);
if((fa>fb)){goto L23fde18;}
L23fde0a:;
eax=(ebp-0xf4u);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23fe26c;}
L23fde18:;
eax=(ebp-0x130u);
{u32 a=eax,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23fde32;}
L23fde23:;
eax=(ebp-0xf4u);
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23fe26c;}
L23fde32:;
esi=M32(ebp,12);
ecx=(ebp-0x130u);
eax=(esi+60);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ebp-0x1cu,0);
if((fa>fb)){goto L23fde53;}
L23fde45:;
eax=(ebp-0xf4u);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23fe26f;}
L23fde53:;
edi=(ebp-0x130u);
eax=(ecx+60);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp-0x14u,0);
if((fa>fb)){goto L23fde71;}
L23fde63:;
eax=(ebp-0xf4u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23fe26f;}
L23fde71:;
esi=(ebp-0x130u);
eax=(edi+60);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp,12);
if((fa>fb)){goto L23fde8f;}
L23fde81:;
eax=(ebp-0xf4u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23fe26f;}
L23fde8f:;
esi=esi-ecx;
edi=edi-ecx;
M32(ebp-0x40u,0)=esi;
eax=ecx;
esi=M32(ebp-0x34u,0);
esi=esi-ecx;
M32(ebp-0x88u,0)=esi;
esi=M32(ebp-0x2cu,0);
esi=esi-ecx;
M32(ebp-0xb0u,0)=esi;
esi=M32(ebp-0x24u,0);
esi=esi-ecx;
M32(ebp-0x8cu,0)=esi;
esi=M32(ebp-0x3cu,0);
esi=esi-ecx;
M32(ebp-0x90u,0)=esi;
esi=M32(ebp-0x18u,0);
esi=esi-ecx;
M32(ebp-0xb4u,0)=esi;
esi=0x4u;


L23fdee0:;
x0=MV(eax,0);
ecx=M32(ebp-0x88u,0);
x2=MV(eax+edi,0);
x1=MV(ecx+eax,0);
ecx=M32(ebp-0x40u,0);
x2=S_mulps(x2,x0);
x0=MV(edx+eax,0);
x2=S_addps(x2,x0);
x0=MV(eax+ecx,0);
ecx=M32(ebp-0x8cu,0);
x1=S_mulps(x1,x0);
x2=S_addps(x2,x1);
x1=MV(ecx+eax,0);
ecx=M32(ebp-0xb0u,0);
x0=MV(eax+ecx,0);
ecx=M32(ebp-0xb4u,0);
x1=S_mulps(x1,x0);
x2=S_addps(x2,x1);
x1=MV(ecx+eax,0);
ecx=M32(ebp-0x90u,0);
x0=MV(eax+ecx,0);
x1=S_mulps(x1,x0);
x2=S_addps(x2,x1);
MV(edx+eax,0)=x2;
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23fdee0;}
L23fdf48:;
esi=M32(ebp-0x140u,0);
eax=M32(ebp-0x74u,0);
{u32 t=(ebp+12),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x2cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x18u,0);
ecx=ecx+esi;
{u32 t=(ebp-0x34u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+esi;
{u32 t=(ebp-0x30u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x24u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x64u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x60u),b=esi;M32(t,0)=(u32)(M32(t,0)+b);}
esi=M32(ebp-0x3cu,0);
{u32 t=(ebp-0x5cu),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+M32(ebp-0x74u,0);
{u32 t=(ebp-0x38u),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=edx+M32(ebp-0x13cu,0);
M32(ebp-0x1cu,0)=ecx;
ecx=M32(ebp-0x44u,0);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x3cu,0)=esi;
{u32 a=M32(ebp-0x5cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fdda0;}
L23fdf9c:;
ecx=M32(ebp-0x38u,0);
esi=M32(ebp-0x10u,0);
edi=M32(ebp-0x28u,0);
eax=M32(ebp-0x44u,0);
L23fdfa8:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23fe150;}
L23fdfb0:;
edx=M32(ebp-0x6cu,0);
esi=(edi+16);
edx=edx*M32(ebp-0x68u,0);
eax=ecx;
M32(ebp-0x8cu,0)=edx;
edx=edx*ecx;
ecx=M32(ebp-0x20u,0);
eax=eax*ecx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp-0x88u,0)=ecx;
esi=esi+edx;
edx=M32(ebp-0x16cu,0);
M32(ebp-0x18u,0)=esi;
esi=(ebp-0x130u);
edi=(edx+eax*4);
eax=eax+M32(ebp-0x50u,0);
edi=edi+M32(ebp-0x10u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=eax;
M32(ebp,12)=edi;
ecx=ecx-esi;
ecx=ecx+edx;
edx=(ebp-0x12cu);
edx=edx-eax;
M32(ebp-0x30u,0)=ecx;
eax=M32(ebp-0x44u,0);
edx=edx-M32(ebp-0x16cu,0);
eax=eax-M32(ebp-0x38u,0);
M32(ebp-0x40u,0)=eax;

L23fe020:;
esi=(ebp-0x130u);
ecx=0;
eax=(edi+60);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esi=M32(ebp-0x18u,0);
if((fa>fb)){goto L23fe03c;}
L23fe032:;
eax=(ebp-0xf4u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23fe064;}
L23fe03c:;
edi=(ebp-0x130u);
eax=(esi+44);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp,12);
if((fa>fb)){goto L23fe31f;}
L23fe050:;
edi=(ebp-0xf4u);
eax=(esi-0x10u);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=M32(ebp,12);
if((ca<cb)){goto L23fe31f;}
L23fe064:;
eax=(edi+4);
esi=esi+0xfffffffcu;
edi=M32(ebp-0x18u,0);
edi=edi-M32(ebp,12);
L23fe070:;
x0=v_d(M32(eax-0x4u,0));
x0=S_mulss(x0,v_d(M32(esi-0xcu,0)));
x0=S_addss(x0,v_d(M32(ebp+ecx*4-0x130u,0)));
M32(ebp+ecx*4-0x130u,0)=x0[0];
ecx=ecx+0x4u;
x0=v_d(M32(edi+eax-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
x0=S_addss(x0,v_d(M32(eax+edx-0x4u,0)));
M32(eax+edx-0x4u,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_mulss(x0,v_d(M32(esi-0x4u,0)));
x0=S_addss(x0,v_d(M32(eax+edx,0)));
M32(eax+edx,0)=x0[0];
x0=v_d(M32(eax,8));
x0=S_mulss(x0,v_d(M32(esi,0)));
esi=esi+0x10u;
x0=S_addss(x0,v_d(M32(eax+edx,4)));
M32(eax+edx,4)=x0[0];
eax=eax+0x10u;
{u32 a=ecx,b=0xdu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fe070;}
L23fe0d9:;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23fe11c;}
L23fe0de:;
esi=M32(ebp-0x30u,0);


L23fe0f0:;
eax=(esi+ecx*4);
eax=(ebp+eax-0x130u);
x0=v_d(M32(edi+eax-0x10u,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
x0=S_addss(x0,v_d(M32(ebp+ecx*4-0x130u,0)));
M32(ebp+ecx*4-0x130u,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fe0f0;}
L23fe11c:;
esi=M32(ebp-0x18u,0);
edi=M32(ebp,12);
L23fe122:;
ecx=M32(ebp-0x20u,0);
esi=esi+M32(ebp-0x8cu,0);
edx=edx+M32(ebp-0x88u,0);
M32(ebp-0x18u,0)=esi;
eax=(ecx*4);
{u32 t=(ebp-0x30u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
edi=edi+eax;
{u32 t=(ebp-0x40u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp,12)=edi;
if((fa!=fb)){goto L23fe020;}
L23fe14d:;
esi=M32(ebp-0x10u,0);
L23fe150:;
ecx=M32(ebp-0xb8u,0);
edx=M32(ebp-0x16cu,0);
x0=MV(ebp-0x130u,0);
{u32 t=(ebp-0x58u),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x54u),b=0x40u;M32(t,0)=(u32)(M32(t,0)-b);}
{u32 t=(ebp-0x50u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=(ecx+edx);
{u32 t=(ebp-0x4cu),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
eax=eax+esi;
edi=M32(ebp-0x28u,0);
esi=esi+0x40u;
{u32 t=(ebp-0xa8u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x10u,0)=esi;
MV(eax,0)=x0;
x0=MV(ebp-0x120u,0);
MV(eax,16)=x0;
x0=MV(ebp-0x110u,0);
MV(eax,32)=x0;
x0=MV(ebp-0x100u,0);
MV(eax,48)=x0;
if((fa!=fb)){goto L23fdcc0;}
L23fe1b2:;
esi=M32(ebp,8);
L23fe1b5:;
edi=M32(ebp-0x20u,0);
{u32 t=(ebp-0x98u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
eax=(edi*4);
ecx=ecx+eax;
eax=M32(ebp-0x78u,0);
M32(ebp-0xb8u,0)=ecx;
{u32 a=M32(ebp-0x98u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fdc51;}
L23fe1dc:;
x0=(V){0,0,0,0};
M32(ebp-0x11cu,0)=0x0u;
M32(ebp-0x118u,0)=0x0u;
M32(ebp-0x114u,0)=0x0u;
MV(ebp-0x110u,0)=x0;
M32(ebp-0x100u,0)=0x0u;
M32(ebp-0xfcu,0)=0x0u;
M32(ebp-0xf8u,0)=0x0u;
M32(ebp-0xf4u,0)=0x0u;
M8(ebp-0x4u,0)=0x1bu;
ecx=M32(ebp-0x168u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fe3a5;}
L23fe23e:;
edx=M32(ecx,0);
eax=(edx-0x1u);
M32(ecx,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23fe3a5;}
L23fe24e:;
ecx=M32(ebp-0xacu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fe392;}
L23fe25c:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x16cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23fe267)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23fe3a5;
L23fe26c:;
esi=M32(ebp,12);
L23fe26f:;
esi=esi-ecx;
edi=edi-ecx;
M32(ebp-0x48u,0)=esi;
eax=ecx;
esi=M32(ebp-0x34u,0);
esi=esi-ecx;
M32(ebp-0x90u,0)=esi;
esi=M32(ebp-0x2cu,0);
esi=esi-ecx;
M32(ebp-0xb4u,0)=esi;
esi=M32(ebp-0x24u,0);
esi=esi-ecx;
M32(ebp-0xb0u,0)=esi;
esi=M32(ebp-0x3cu,0);
esi=esi-ecx;
M32(ebp-0x8cu,0)=esi;
esi=M32(ebp-0x18u,0);
esi=esi-ecx;
M32(ebp-0x88u,0)=esi;
esi=0x10u;
L23fe2b4:;
ecx=M32(ebp-0x88u,0);
x2=v_d(M32(eax+ecx,0));
ecx=M32(ebp-0x8cu,0);
x2=S_mulss(x2,v_d(M32(eax+ecx,0)));
ecx=M32(ebp-0xb0u,0);
x0=v_d(M32(eax+ecx,0));
ecx=M32(ebp-0xb4u,0);
x0=S_mulss(x0,v_d(M32(eax+ecx,0)));
ecx=M32(ebp-0x90u,0);
x2=S_addss(x2,x0);
x0=v_d(M32(eax+edi,0));
x1=v_d(M32(eax+ecx,0));
x0=S_mulss(x0,v_d(M32(eax,0)));
ecx=M32(ebp-0x48u,0);
x0=S_addss(x0,v_d(M32(eax+edx,0)));
x1=S_mulss(x1,v_d(M32(eax+ecx,0)));
x1=S_addss(x1,x0);
x2=S_addss(x2,x1);
M32(eax+edx,0)=x2[0];
eax=eax+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23fe2b4;}
L23fe31a:;
goto L23fdf48;
L23fe31f:;
x0=MV(edi,0);
x1=MV(esi-0x10u,0);
x1=S_mulps(x1,x0);
x0=MV(ebp-0x130u,0);
x1=S_addps(x1,x0);
x0=MV(esi,0);
MV(ebp-0x130u,0)=x1;
x1=MV(edi,16);
x1=S_mulps(x1,x0);
x0=MV(ebp-0x120u,0);
x1=S_addps(x1,x0);
x0=MV(esi,16);
MV(ebp-0x120u,0)=x1;
x1=MV(edi,32);
x1=S_mulps(x1,x0);
x0=MV(ebp-0x110u,0);
x1=S_addps(x1,x0);
x0=MV(esi,32);
MV(ebp-0x110u,0)=x1;
x1=MV(edi,48);
x1=S_mulps(x1,x0);
x0=MV(ebp-0x100u,0);
x1=S_addps(x1,x0);
MV(ebp-0x100u,0)=x1;
goto L23fe122;
L23fe392:;
eax=M32(ebp-0x16cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fe3a5;}
L23fe39c:;
esp-=4;M32(esp,0)=eax;
CP(0x23fe3a2)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23fe3a5:;
x0=(V){0,0,0,0};
M32(ebp-0x16cu,0)=0x0u;
M32(ebp-0x168u,0)=0x0u;
M32(ebp-0x164u,0)=0x0u;
MV(ebp-0x160u,0)=x0;
M32(ebp-0x150u,0)=0x0u;
M32(ebp-0x14cu,0)=0x0u;
M32(ebp-0x148u,0)=0x0u;
M32(ebp-0x144u,0)=0x0u;
ecx=0;
M32(ebp-0xe8u,0)=0x0u;
M32(ebp-0xe4u,0)=0x0u;
M32(ebp-0xe0u,0)=ecx;
MV(ebp-0xdcu,0)=x0;
M32(ebp-0xccu,0)=ecx;
M32(ebp-0xc8u,0)=ecx;
M32(ebp-0xc4u,0)=ecx;
M32(ebp-0xc0u,0)=ecx;
esi=M32(ebp-0x138u,0);
eax=M32(ebp-0x9cu,0);
M8(ebp-0x4u,0)=0x1du;
{u32 a=eax,b=M32(esi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x84u,0);
if((fa!=fb)){goto L23fe516;}
L23fe44f:;
{u32 a=eax,b=M32(esi,28);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23fe516;}
L23fe458:;
eax=(ebp-0xe8u);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23fe5df;}
L23fe466:;
eax=M32(esi,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fe4af;}
L23fe46d:;
{u32 t=(eax);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
edx=M32(ebp-0xe4u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fe4af;}
L23fe479:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23fe4af;}
L23fe485:;
ecx=M32(ebp-0xd8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fe49c;}
L23fe48f:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xe8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23fe49a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23fe4af;
L23fe49c:;
eax=M32(ebp-0xe8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fe4af;}
L23fe4a6:;
esp-=4;M32(esp,0)=eax;
CP(0x23fe4ac)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23fe4af:;
eax=M32(esi,0);
ecx=M32(esi,8);
M32(ebp-0xe8u,0)=eax;
eax=M32(esi,4);
M32(ebp-0xe4u,0)=eax;
eax=M32(esi,12);
M32(ebp-0xdcu,0)=eax;
eax=M32(esi,16);
M32(ebp-0xd8u,0)=eax;
eax=M32(esi,20);
M32(ebp-0xd4u,0)=eax;
eax=M32(esi,24);
M32(ebp-0xd0u,0)=eax;
eax=M32(esi,28);
M32(ebp-0xccu,0)=eax;
eax=M32(esi,32);
M32(ebp-0xc8u,0)=eax;
eax=M32(esi,36);
M32(ebp-0xc4u,0)=eax;
eax=M32(esi,40);
M32(ebp-0xe0u,0)=ecx;
M32(ebp-0xc0u,0)=eax;
goto L23fe5df;
L23fe516:;
esi=M32(ebp-0x9cu,0);
ecx=0x4u;
edx=M32(ebp,16);
M32(ebp-0xccu,0)=eax;
eax=eax*M32(ebp-0x9cu,0);
M32(ebp-0xd0u,0)=esi;
esi=M32(ebp-0x78u,0);
edx=M32(edx,12);
M32(ebp-0xe8u,0)=0x0u;
M32(ebp-0xe4u,0)=0x0u;
M32(ebp-0xe0u,0)=ecx;
M32(ebp-0xdcu,0)=0x1u;
eax=(eax*4+15);
M32(ebp-0xd8u,0)=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x3ffffffcu;
M32(ebp-0xd4u,0)=0x3u;
M32(ebp-0xc0u,0)=eax;
eax=eax*esi;
M32(ebp-0xc8u,0)=0x1u;
M32(ebp-0xc4u,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fe5df;}
L23fe59d:;
esi=(eax*4+3);
esi=esi&0xfffffffcu;
ecx=(esi+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fe5ba;}
L23fe5ae:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
eax=M32(eax,4);
{u32 t=eax;CP(0x23fe5b8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23fe5c5;
L23fe5ba:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x23fe5c2)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L23fe5c5:;
M32(ebp-0xe8u,0)=eax;
eax=eax+esi;
M32(ebp-0xe4u,0)=eax;
M32(eax,0)=0x1u;
ecx=M32(ebp-0xe0u,0);
L23fe5df:;
eax=0;
M32(ebp-0x68u,0)=eax;
{u32 a=M32(ebp-0x78u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23fe865;}
L23fe5ed:;
edx=(edi*4);
M32(ebp-0x6cu,0)=edx;
edx=M32(ebp-0x1c8u,0);
esi=M32(ebp-0x6cu,0);
edx=edx+0x20u;
M32(ebp,12)=edx;

L23fe610:;
edx=M32(ebp-0x218u,0);
edi=eax;
edi=edi*M32(ebp-0xc0u,0);
edi=edi*ecx;
edi=edi+M32(ebp-0xe8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fe633;}
L23fe62c:;
x6=v_d(M32(edx+eax*4,0));
goto L23fe636;
L23fe633:;
x6=(V){0,0,0,0};
L23fe636:;
{u32 a=M32(ebp-0xf0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp,12);
if(((i32)fa<=(i32)fb)){goto L23fe84f;}
L23fe646:;
eax=M32(ebp-0xa0u,0);
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0xbcu,0)=eax;
eax=M32(ebp-0xd0u,0);
eax=eax*ecx;
M32(ebp-0xacu,0)=edx;
ecx=(eax+eax);
esi=(edi+eax);
M32(ebp-0x84u,0)=ecx;
eax=M32(ebp-0xf0u,0);
M32(ebp-0x74u,0)=eax;
eax=ecx;
M32(ebp-0x40u,0)=esi;

L23fe680:;
{u32 a=M32(ebp-0xa0u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=edi;
if(((i32)fa<=(i32)fb)){goto L23fe823;}
L23fe68f:;
eax=edx;
edx=esi;
esi=M32(ebp-0xa0u,0);
edx=edx-edi;

L23fe6a0:;
x0=v_d(M32(eax-0x20u,0));
M32(ebp-0x208u,0)=x0[0];
x0=v_d(M32(eax-0x10u,0));
M32(ebp-0x1f8u,0)=x0[0];
x0=v_d(M32(eax,0));
M32(ebp-0x1d8u,0)=x0[0];
x0=v_d(M32(eax,16));
M32(ebp-0x1e8u,0)=x0[0];
x0=v_d(M32(eax-0x1cu,0));
M32(ebp-0x204u,0)=x0[0];
x0=v_d(M32(eax-0xcu,0));
M32(ebp-0x1f4u,0)=x0[0];
x0=v_d(M32(eax,4));
M32(ebp-0x1d4u,0)=x0[0];
x0=v_d(M32(eax,20));
M32(ebp-0x1e4u,0)=x0[0];
x0=v_d(M32(eax-0x18u,0));
M32(ebp-0x200u,0)=x0[0];
x0=v_d(M32(eax-0x8u,0));
M32(ebp-0x1f0u,0)=x0[0];
x0=v_d(M32(eax,8));
M32(ebp-0x1d0u,0)=x0[0];
x0=v_d(M32(eax,24));
M32(ebp-0x1e0u,0)=x0[0];
x0=v_d(M32(eax-0x14u,0));
M32(ebp-0x1fcu,0)=x0[0];
x0=v_d(M32(eax-0x4u,0));
x1=MV(ebp-0x208u,0);
M32(ebp-0x1ecu,0)=x0[0];
x0=v_d(M32(eax,12));
x5=MV(ebp-0x1f8u,0);
M32(ebp-0x1ccu,0)=x0[0];
x0=v_d(M32(eax,28));
x1=S_addps(x1,x5);
M32(ebp-0x1dcu,0)=x0[0];
eax=eax+0x40u;
x0=MV(ebp-0x1d8u,0);
x1=S_addps(x1,x0);
x5=S_subps(x5,x0);
x0=MV(ebp-0x1e8u,0);
x4=x1;
x4=S_shufps(x4,x1,85);
x5=S_addps(x5,x0);
x0=x1;
x3=x4;
x0=S_shufps(x0,x1,170);
x3=S_addss(x3,x1);
x4=S_subss(x4,x0);
x1=S_shufps(x1,x1,255);
x2=x5;
x2=S_shufps(x2,x5,85);
x3=S_addss(x3,x0);
x0=x5;
x4=S_addss(x4,x1);
x0=S_shufps(x0,x5,170);
x1=x2;
x2=S_subss(x2,x0);
x1=S_addss(x1,x5);
x5=S_shufps(x5,x5,255);
x3=S_addss(x3,x6);
x4=S_addss(x4,x6);
x2=S_addss(x2,x5);
x1=S_addss(x1,x0);
M32(ecx,0)=x3[0];
x2=S_addss(x2,x6);
x1=S_addss(x1,x6);
M32(ecx,4)=x1[0];
M32(edx+ecx,0)=x4[0];
M32(edx+ecx,4)=x2[0];
ecx=ecx+0x8u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23fe6a0;}
L23fe814:;
edx=M32(ebp-0xacu,0);
esi=M32(ebp-0x40u,0);
eax=M32(ebp-0x84u,0);
L23fe823:;
edx=edx+M32(ebp-0xbcu,0);
esi=esi+eax;
edi=edi+eax;
M32(ebp-0xacu,0)=edx;
{u32 t=(ebp-0x74u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x40u,0)=esi;
if((fa!=fb)){goto L23fe680;}
L23fe840:;
ecx=M32(ebp-0xe0u,0);
eax=M32(ebp-0x68u,0);
edx=M32(ebp,12);
esi=M32(ebp-0x6cu,0);
L23fe84f:;
{u32 a=eax;u32 r=a+1;eax=r;}
M8(ebp-0x4u,0)=0x1du;
edx=edx+esi;
M32(ebp-0x68u,0)=eax;
M32(ebp,12)=edx;
{u32 a=eax,b=M32(ebp-0x78u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fe610;}
L23fe865:;
ecx=M32(ebp-0x138u,0);
edx=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
eax=M32(ebp-0xd0u,0);
eax=eax-M32(ecx,24);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0xccu,0);
eax=eax-M32(ecx,28);
ecx=(ebp-0xe8u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
CP(0x23fe893)g_esp=esp;eax=f_231bf10(ecx,edx);esp+=4;
esp=esp+0x14u;
M8(ebp-0x4u,0)=0x20u;
edx=M32(ebp-0xe4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fe8dc;}
L23fe8a6:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23fe8dc;}
L23fe8b2:;
ecx=M32(ebp-0xd8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fe8c9;}
L23fe8bc:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xe8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23fe8c7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23fe8dc;
L23fe8c9:;
eax=M32(ebp-0xe8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fe8dc;}
L23fe8d3:;
esp-=4;M32(esp,0)=eax;
CP(0x23fe8d9)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23fe8dc:;
x0=(V){0,0,0,0};
M32(ebp-0xe8u,0)=0x0u;
M32(ebp-0xe0u,0)=0x0u;
M32(ebp-0xdcu,0)=0x0u;
MV(ebp-0xd4u,0)=x0;
M32(ebp-0xc4u,0)=0x0u;
M32(ebp-0xc0u,0)=0x0u;
M32(ebp-0xe4u,0)=0x0u;
M8(ebp-0x4u,0)=0x21u;
ecx=M32(ebp-0x1c4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fe966;}
L23fe930:;
edx=M32(ecx,0);
eax=(edx-0x1u);
M32(ecx,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23fe966;}
L23fe93c:;
ecx=M32(ebp-0x224u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fe953;}
L23fe946:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x1c8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23fe951)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23fe966;
L23fe953:;
eax=M32(ebp-0x1c8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fe966;}
L23fe95d:;
esp-=4;M32(esp,0)=eax;
CP(0x23fe963)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23fe966:;
M32(ebp-0x4u,0)=0x23u;
edx=M32(ebp-0x198u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fe9b9;}
L23fe977:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23fe9b9;}
L23fe983:;
ecx=M32(ebp-0x18cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fe9a6;}
L23fe98d:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x19cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x23fe998)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23fe9a6:;
eax=M32(ebp-0x19cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23fe9b9;}
L23fe9b0:;
esp-=4;M32(esp,0)=eax;
CP(0x23fe9b6)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23fe9b9:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_23fe9d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L23fe9d0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e89a0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x50u,0)=edi;
eax=M32(esi,24);
M32(ebp-0x14u,0)=eax;
eax=M32(esi,36);
edx=M32(edi,24);
M32(ebp-0x30u,0)=eax;
eax=M32(edi,28);
M32(ebp-0x48u,0)=eax;
eax=M32(edi,36);
edi=M32(ebx,16);
edi=edi*M32(ebx,20);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x6cu);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x4cu,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x23fea3a)g_esp=esp;eax=f_a90160(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x14u,0);
edx=0;
ecx=ecx*M32(ebx,28);
eax=M32(ebx,16);
eax=eax*M32(ebx,24);
M32(ebp-0x28u,0)=0x0u;
ecx=ecx-eax;
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0x6cu,0);
{u32 a=M32(ebx,20),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23fea8c;}
L23fea5e:;
eax=M32(ebx,16);
L23fea61:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23fea83;}
L23fea65:;
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x28u,0);

L23fea70:;
M32(ecx+eax*4,0)=edx;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+M32(ebx,24);
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23fea70;}
L23fea7d:;
M32(ebp-0x28u,0)=eax;
eax=M32(ebx,16);
L23fea83:;
edx=edx+M32(ebp-0x14u,0);
{u32 t=(ebx+20);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23fea61;}
L23fea8c:;
eax=M32(ebx,12);
edx=0;
M32(ebp-0x28u,0)=edx;
eax=M32(eax,0);
M32(ebp-0x54u,0)=eax;
{u32 a=M32(ebp-0x4cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ff01c;}
L23feaa2:;
M32(ebp-0x2cu,0)=eax;
L23feaa5:;
eax=M32(ebp-0x50u,0);
ecx=M32(eax,8);
ecx=ecx*edx;
ecx=ecx*M32(eax,40);
ecx=ecx+M32(eax,0);
M32(ebp-0x44u,0)=ecx;
eax=0;
M32(ebp-0x4u,0)=0xffffffffu;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ebp-0x48u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ff008;}
L23feacc:;
edx=M32(ebp-0x1cu,0);
M32(ebp-0x20u,0)=edx;
{u32 t=(ebp-0x20u);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
L23fead6:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23feff2;}
L23feade:;
edx=M32(ebx,32);
eax=0;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
x3=(V){0,0,0,0};
M32(ebp-0x60u,0)=edx;
edx=M32(ebp-0x1cu,0);
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x40u,0)=edx;

L23feb00:;
{u32 a=M32(ebp-0x54u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=(V){0,0,0,0};
MV(ebp-0x80u,0)=x2;
if((fa==fb)){goto L23feb17;}
L23feb0d:;
edx=M32(ebp-0x2cu,0);
x2=MV(edx,0);
MV(ebp-0x80u,0)=x2;
L23feb17:;
edx=M32(ebx,8);
esi=M32(ebx,8);
edx=M32(edx,40);
edx=edx*M32(ebp-0x28u,0);
edx=edx*M32(esi,8);
edx=edx+M32(esi,0);
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x18u,0);
M32(ebp-0x4u,0)=0xffffffffu;
if(((i32)fa<=(i32)fb)){goto L23fec08;}
L23feb3e:;
ecx=M32(esi,8);
eax=ecx;
eax=eax*M32(esi,24);
esi=M32(ebp-0x14u,0);
eax=eax*M32(ebp-0x24u,0);
eax=eax*M32(ebx,36);
esi=esi+eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x5cu,0)=esi;
eax=M32(eax,40);
eax=eax*ecx;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x18u,0);
eax=M32(eax,0);
M32(ebp-0x34u,0)=eax;
L23feb71:;
esi=esi+eax;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23febe5;}
L23feb79:;

L23feb80:;
eax=M32(ebp-0x6cu,0);
x7=MV(edx,0);
x2=MV(edx,16);
x1=MV(edx,32);
eax=M32(eax+ecx*4,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=MV(edx,48);
edx=edx+0x40u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+esi;
x3=v_d(M32(eax,0));
x4=v_d(M32(eax,4));
x5=v_d(M32(eax,8));
x6=v_d(M32(eax,12));
x3=S_shufps(x3,x3,0);
x7=S_mulps(x7,x3);
x4=S_shufps(x4,x4,0);
x2=S_mulps(x2,x4);
x5=S_shufps(x5,x5,0);
x1=S_mulps(x1,x5);
x6=S_shufps(x6,x6,0);
x0=S_mulps(x0,x6);
x7=S_addps(x7,MV(ebp-0x80u,0));
x2=S_addps(x2,x7);
x2=S_addps(x2,x1);
x2=S_addps(x2,x0);
MV(ebp-0x80u,0)=x2;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23feb80;}
L23febe2:;
eax=M32(ebp-0x34u,0);
L23febe5:;
eax=eax+M32(ebp-0x58u,0);
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
esi=M32(ebp-0x5cu,0);
M32(ebp-0x4u,0)=0xffffffffu;
M32(ebp-0x34u,0)=eax;
if((fa!=fb)){goto L23feb71;}
L23febff:;
ecx=M32(ebp-0x3cu,0);
x3=(V){0,0,0,0};
eax=M32(ebp-0x14u,0);
L23fec08:;
edx=M32(ebx,40);
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23fefcd;}
L23fec15:;
switch(edx){case 0:goto L23fec1c;case 1:goto L23fec24;case 2:goto L23fec48;case 3:goto L23fec69;case 4:goto L23fed33;case 5:goto L23fefa1;default:BADJMP(0x23fec15,edx);}
L23fec1c:;
x2=S_maxps(x2,x3);
goto L23fefcd;
L23fec24:;
eax=M32(ebx,44);
x0=(V){0,0,0,0};
x0=S_minps(x0,x2);
eax=M32(eax,0);
x1=(V){0,0,0,0};
x1=S_maxps(x1,x2);
x2=v_d(M32(eax,0));
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x0);
x2=S_addps(x2,x1);
goto L23fefca;
L23fec48:;
eax=M32(ebx,44);
eax=M32(eax,0);
x1=v_d(M32(eax,0));
x0=v_d(M32(eax,4));
x1=S_shufps(x1,x1,0);
x2=S_maxps(x2,x1);
x0=S_shufps(x0,x0,0);
x2=S_minps(x2,x0);
goto L23fefca;
L23fec69:;
x4=(V){0,0,0,0};
x4=S_subps(x4,x2);
x2=MV(0x37d63c0u,0);
x4=S_minps(x4,MV(0x375f650u,0));
x4=S_maxps(x4,MV(0x375f5b0u,0));
x1=x4;
x1=S_mulps(x1,MV(0x375f6b0u,0));
x1=S_addps(x1,MV(0x375f6e0u,0));
x0=S_cvttps2dq(x0,x1);
x3=S_cvtdq2ps(x3,x0);
x1=S_cmpps(x1,x3,1);
x1=S_andps(x1,MV(0x375f6f0u,0));
x3=S_subps(x3,x1);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(0x375f660u,0));
x0=S_mulps(x0,MV(0x375f740u,0));
x4=S_subps(x4,x1);
x4=S_subps(x4,x0);
x1=x4;
x0=x4;
x1=S_mulps(x1,MV(0x375f5d0u,0));
x0=S_mulps(x0,x4);
x1=S_addps(x1,MV(0x375f550u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375f630u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375f680u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375f5f0u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375f7e0u,0));
x1=S_mulps(x1,x0);
x0=S_cvttps2dq(x0,x3);
x1=S_addps(x1,x4);
x0=S_paddd(x0,MV(0x375f6d0u,0));
x0=S_pslld(x0,0x17ull);
x1=S_addps(x1,MV(0x375f6f0u,0));
x0=S_mulps(x0,x1);
x0=S_addps(x0,MV(0x37d63c0u,0));
x2=S_divps(x2,x0);
goto L23fefcd;
L23fed33:;
x3=x2;
x7=MV(0x375f6d0u,0);
x3=S_minps(x3,MV(0x375f650u,0));
x3=S_maxps(x3,MV(0x375f5b0u,0));
x1=x3;
x1=S_mulps(x1,MV(0x375f6b0u,0));
x1=S_addps(x1,MV(0x375f6e0u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,MV(0x375f6f0u,0));
x2=S_subps(x2,x1);
x1=x2;
x0=x2;
x1=S_mulps(x1,MV(0x375f660u,0));
x0=S_mulps(x0,MV(0x375f740u,0));
x2=S_cvttps2dq(x2,x2);
x3=S_subps(x3,x1);
x2=S_paddd(x2,x7);
x2=S_pslld(x2,0x17ull);
x3=S_subps(x3,x0);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(0x375f5d0u,0));
x0=S_mulps(x0,x3);
x1=S_addps(x1,MV(0x375f550u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375f630u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375f680u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375f5f0u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375f7e0u,0));
x1=S_mulps(x1,x0);
x0=(V){0,0,0,0};
x1=S_addps(x1,x3);
x3=MV(0x375f6f0u,0);
x1=S_addps(x1,x3);
x2=S_mulps(x2,x1);
x2=S_addps(x2,MV(0x37d63c0u,0));
x6=x2;
x2=S_maxps(x2,MV(0x375f7f0u,0));
x6=S_cmpps(x6,x0,2);
x5=x2;
x2=S_psrld(x2,0x17ull);
x5=S_andps(x5,MV(0x375f5e0u,0));
x5=S_orps(x5,MV(0x375f6e0u,0));
x2=S_psubd(x2,x7);
x0=x5;
x0=S_cmpps(x0,MV(0x375f7d0u,0),1);
x4=S_cvtdq2ps(x4,x2);
x1=x0;
x0=S_andps(x0,x3);
x4=S_addps(x4,x3);
x1=S_andps(x1,x5);
x5=S_subps(x5,x3);
x3=MV(0x375f610u,0);
x4=S_subps(x4,x0);
x5=S_addps(x5,x1);
x1=MV(0x375f800u,0);
x1=S_mulps(x1,x4);
x3=S_mulps(x3,x5);
x2=x5;
x2=S_mulps(x2,x5);
x3=S_addps(x3,MV(0x375f700u,0));
x0=x2;
x0=S_mulps(x0,MV(0x375f6e0u,0));
x3=S_mulps(x3,x5);
x3=S_addps(x3,MV(0x375f620u,0));
x3=S_mulps(x3,x5);
x3=S_addps(x3,MV(0x375f670u,0));
x3=S_mulps(x3,x5);
x3=S_addps(x3,MV(0x375f770u,0));
x3=S_mulps(x3,x5);
x3=S_addps(x3,MV(0x375f5c0u,0));
x3=S_mulps(x3,x5);
x3=S_addps(x3,MV(0x375f5a0u,0));
x3=S_mulps(x3,x5);
x3=S_addps(x3,MV(0x375f560u,0));
x3=S_mulps(x3,x5);
x3=S_addps(x3,MV(0x375f640u,0));
x3=S_mulps(x3,x5);
x3=S_mulps(x3,x2);
x3=S_addps(x3,x1);
x3=S_subps(x3,x0);
x0=MV(0x375f7a0u,0);
x0=S_mulps(x0,x4);
x3=S_addps(x3,x5);
x3=S_addps(x3,x0);
x6=S_orps(x6,x3);
x3=(V){0,0,0,0};
x6=S_addps(x6,x6);
x3=S_subps(x3,x6);
x3=S_minps(x3,MV(0x375f650u,0));
x3=S_maxps(x3,MV(0x375f5b0u,0));
x1=x3;
x1=S_mulps(x1,MV(0x375f6b0u,0));
x1=S_addps(x1,MV(0x375f6e0u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,MV(0x375f6f0u,0));
x2=S_subps(x2,x1);
x1=x2;
x0=x2;
x1=S_mulps(x1,MV(0x375f660u,0));
x0=S_mulps(x0,MV(0x375f740u,0));
x3=S_subps(x3,x1);
x3=S_subps(x3,x0);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(0x375f5d0u,0));
x0=S_mulps(x0,x3);
x1=S_addps(x1,MV(0x375f550u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375f630u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375f680u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375f5f0u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375f7e0u,0));
x1=S_mulps(x1,x0);
x0=S_cvttps2dq(x0,x2);
x2=MV(0x37d63c0u,0);
x1=S_addps(x1,x3);
x0=S_paddd(x0,x7);
x0=S_pslld(x0,0x17ull);
x1=S_addps(x1,MV(0x375f6f0u,0));
x0=S_mulps(x0,x1);
x1=x2;
x0=S_addps(x0,x2);
x1=S_divps(x1,x0);
x1=S_addps(x1,x1);
x1=S_subps(x1,x2);
x1=S_mulps(x1,MV(ebp-0x80u,0));
x2=x1;
goto L23fefcd;
L23fefa1:;
eax=M32(ebx,44);
eax=M32(eax,0);
x1=v_d(M32(eax,0));
x0=v_d(M32(eax,4));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x2);
x0=S_shufps(x0,x0,0);
x0=S_addps(x0,x1);
x0=S_maxps(x0,x3);
x0=S_minps(x0,MV(0x37d63c0u,0));
x2=S_mulps(x2,x0);
L23fefca:;
eax=M32(ebp-0x14u,0);
L23fefcd:;
eax=eax+M32(ebp-0x60u,0);
x3=(V){0,0,0,0};
MV(ecx,0)=x2;
ecx=ecx+0x10u;
M32(ebp-0x14u,0)=eax;
{u32 t=(ebp-0x40u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=ecx;
if((fa!=fb)){goto L23feb00;}
L23fefe9:;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x44u,0);
edx=M32(ebp-0x1cu,0);
L23feff2:;
ecx=ecx+M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fead6;}
L23ff005:;
edx=M32(ebp-0x28u,0);
L23ff008:;
{u32 t=(ebp-0x2cu),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23feaa5;}
L23ff019:;
ecx=M32(ebp-0x6cu,0);
L23ff01c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ff04e;}
L23ff020:;
eax=M32(ebp-0x64u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23ff03e;}
L23ff031:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ff061;}
L23ff03e:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x23ff04b)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23ff04e:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L23ff061:;
SG(ebx);SG(edi);CP(0x23ff066)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x23ff066);
}
u32 f_23ff090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L23ff090:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e89a0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x50u,0)=edi;
eax=M32(esi,24);
M32(ebp-0x14u,0)=eax;
eax=M32(esi,36);
edx=M32(edi,24);
M32(ebp-0x30u,0)=eax;
eax=M32(edi,28);
M32(ebp-0x48u,0)=eax;
eax=M32(edi,36);
edi=M32(ebx,16);
edi=edi*M32(ebx,20);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x68u);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x4cu,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x23ff0fa)g_esp=esp;eax=f_a90160(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x14u,0);
edx=0;
ecx=ecx*M32(ebx,28);
eax=M32(ebx,16);
eax=eax*M32(ebx,24);
M32(ebp-0x28u,0)=0x0u;
ecx=ecx-eax;
M32(ebp-0x14u,0)=ecx;
ecx=M32(ebp-0x68u,0);
{u32 a=M32(ebx,20),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ff14c;}
L23ff11e:;
eax=M32(ebx,16);
L23ff121:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ff143;}
L23ff125:;
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x28u,0);

L23ff130:;
M32(ecx+eax*4,0)=edx;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=edx+M32(ebx,24);
{u32 t=(ebp-0x2cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ff130;}
L23ff13d:;
M32(ebp-0x28u,0)=eax;
eax=M32(ebx,16);
L23ff143:;
edx=edx+M32(ebp-0x14u,0);
{u32 t=(ebx+20);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ff121;}
L23ff14c:;
eax=M32(ebx,12);
edx=0;
M32(ebp-0x28u,0)=edx;
eax=M32(eax,0);
M32(ebp-0x54u,0)=eax;
{u32 a=M32(ebp-0x4cu,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ff693;}
L23ff162:;
M32(ebp-0x2cu,0)=eax;
L23ff165:;
eax=M32(ebp-0x50u,0);
ecx=M32(eax,8);
ecx=ecx*edx;
ecx=ecx*M32(eax,40);
ecx=ecx+M32(eax,0);
M32(ebp-0x44u,0)=ecx;
eax=0;
M32(ebp-0x4u,0)=0xffffffffu;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ebp-0x48u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ff67f;}
L23ff18c:;
edx=M32(ebp-0x1cu,0);
M32(ebp-0x20u,0)=edx;
{u32 t=(ebp-0x20u);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
L23ff196:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ff669;}
L23ff19e:;
edx=M32(ebp-0x1cu,0);
eax=0;
x3=(V){0,0,0,0};
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x40u,0)=edx;

L23ff1b0:;
{u32 a=M32(ebp-0x54u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=x3;
MV(ebp-0x80u,0)=x3;
if((fa==fb)){goto L23ff1c7;}
L23ff1bd:;
edx=M32(ebp-0x2cu,0);
x2=MV(edx,0);
MV(ebp-0x80u,0)=x2;
L23ff1c7:;
edx=M32(ebx,8);
esi=M32(ebx,8);
edx=M32(edx,40);
edx=edx*M32(ebp-0x28u,0);
edx=edx*M32(esi,8);
edx=edx+M32(esi,0);
{u32 a=M32(ebp-0x30u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x18u,0);
M32(ebp-0x4u,0)=0xffffffffu;
if(((i32)fa<=(i32)fb)){goto L23ff273;}
L23ff1ee:;
ecx=M32(esi,8);
eax=ecx;
eax=eax*M32(esi,24);
esi=M32(ebp-0x14u,0);
eax=eax*M32(ebp-0x24u,0);
eax=eax*M32(ebx,36);
esi=esi+eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x5cu,0)=esi;
eax=M32(eax,40);
eax=eax*ecx;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x18u,0);
eax=M32(eax,0);
M32(ebp-0x34u,0)=eax;
L23ff221:;
esi=esi+eax;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ff257;}
L23ff229:;

L23ff230:;
eax=M32(ebp-0x68u,0);
x1=MV(edx,0);
edx=edx+0x10u;
eax=M32(eax+ecx*4,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=v_d(M32(esi+eax*4,0));
x0=S_shufps(x0,x0,0);
x1=S_mulps(x1,x0);
x2=S_addps(x2,x1);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ff230;}
L23ff250:;
eax=M32(ebp-0x34u,0);
MV(ebp-0x80u,0)=x2;
L23ff257:;
eax=eax+M32(ebp-0x58u,0);
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
esi=M32(ebp-0x5cu,0);
M32(ebp-0x4u,0)=0xffffffffu;
M32(ebp-0x34u,0)=eax;
if((fa!=fb)){goto L23ff221;}
L23ff26d:;
ecx=M32(ebp-0x3cu,0);
eax=M32(ebp-0x14u,0);
L23ff273:;
edx=M32(ebx,40);
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ff63e;}
L23ff280:;
switch(edx){case 0:goto L23ff287;case 1:goto L23ff28f;case 2:goto L23ff2b3;case 3:goto L23ff2d4;case 4:goto L23ff3a1;case 5:goto L23ff612;default:BADJMP(0x23ff280,edx);}
L23ff287:;
x2=S_maxps(x2,x3);
goto L23ff63e;
L23ff28f:;
eax=M32(ebx,44);
x0=x3;
x0=S_minps(x0,x2);
eax=M32(eax,0);
x1=x3;
x1=S_maxps(x1,x2);
x2=v_d(M32(eax,0));
x2=S_shufps(x2,x2,0);
x2=S_mulps(x2,x0);
x2=S_addps(x2,x1);
goto L23ff63b;
L23ff2b3:;
eax=M32(ebx,44);
eax=M32(eax,0);
x1=v_d(M32(eax,0));
x0=v_d(M32(eax,4));
x1=S_shufps(x1,x1,0);
x2=S_maxps(x2,x1);
x0=S_shufps(x0,x0,0);
x2=S_minps(x2,x0);
goto L23ff63b;
L23ff2d4:;
x4=x3;
x4=S_subps(x4,x2);
x2=MV(0x37d63c0u,0);
x4=S_minps(x4,MV(0x375f650u,0));
x4=S_maxps(x4,MV(0x375f5b0u,0));
x1=x4;
x1=S_mulps(x1,MV(0x375f6b0u,0));
x1=S_addps(x1,MV(0x375f6e0u,0));
x0=S_cvttps2dq(x0,x1);
x3=S_cvtdq2ps(x3,x0);
x1=S_cmpps(x1,x3,1);
x1=S_andps(x1,MV(0x375f6f0u,0));
x3=S_subps(x3,x1);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(0x375f660u,0));
x0=S_mulps(x0,MV(0x375f740u,0));
x4=S_subps(x4,x1);
x4=S_subps(x4,x0);
x1=x4;
x0=x4;
x1=S_mulps(x1,MV(0x375f5d0u,0));
x0=S_mulps(x0,x4);
x1=S_addps(x1,MV(0x375f550u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375f630u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375f680u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375f5f0u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x375f7e0u,0));
x1=S_mulps(x1,x0);
x0=S_cvttps2dq(x0,x3);
x1=S_addps(x1,x4);
x3=(V){0,0,0,0};
x0=S_paddd(x0,MV(0x375f6d0u,0));
x0=S_pslld(x0,0x17ull);
x1=S_addps(x1,MV(0x375f6f0u,0));
x0=S_mulps(x0,x1);
x0=S_addps(x0,MV(0x37d63c0u,0));
x2=S_divps(x2,x0);
goto L23ff63e;
L23ff3a1:;
x3=x2;
x7=MV(0x375f6d0u,0);
x3=S_minps(x3,MV(0x375f650u,0));
x3=S_maxps(x3,MV(0x375f5b0u,0));
x1=x3;
x1=S_mulps(x1,MV(0x375f6b0u,0));
x1=S_addps(x1,MV(0x375f6e0u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,MV(0x375f6f0u,0));
x2=S_subps(x2,x1);
x1=x2;
x0=x2;
x1=S_mulps(x1,MV(0x375f660u,0));
x0=S_mulps(x0,MV(0x375f740u,0));
x2=S_cvttps2dq(x2,x2);
x3=S_subps(x3,x1);
x2=S_paddd(x2,x7);
x2=S_pslld(x2,0x17ull);
x3=S_subps(x3,x0);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(0x375f5d0u,0));
x0=S_mulps(x0,x3);
x1=S_addps(x1,MV(0x375f550u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375f630u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375f680u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375f5f0u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375f7e0u,0));
x1=S_mulps(x1,x0);
x0=(V){0,0,0,0};
x1=S_addps(x1,x3);
x3=MV(0x375f6f0u,0);
x1=S_addps(x1,x3);
x2=S_mulps(x2,x1);
x2=S_addps(x2,MV(0x37d63c0u,0));
x6=x2;
x2=S_maxps(x2,MV(0x375f7f0u,0));
x6=S_cmpps(x6,x0,2);
x5=x2;
x2=S_psrld(x2,0x17ull);
x5=S_andps(x5,MV(0x375f5e0u,0));
x5=S_orps(x5,MV(0x375f6e0u,0));
x2=S_psubd(x2,x7);
x0=x5;
x0=S_cmpps(x0,MV(0x375f7d0u,0),1);
x4=S_cvtdq2ps(x4,x2);
x1=x0;
x0=S_andps(x0,x3);
x4=S_addps(x4,x3);
x1=S_andps(x1,x5);
x5=S_subps(x5,x3);
x3=MV(0x375f610u,0);
x4=S_subps(x4,x0);
x5=S_addps(x5,x1);
x1=MV(0x375f800u,0);
x1=S_mulps(x1,x4);
x3=S_mulps(x3,x5);
x2=x5;
x2=S_mulps(x2,x5);
x3=S_addps(x3,MV(0x375f700u,0));
x0=x2;
x0=S_mulps(x0,MV(0x375f6e0u,0));
x3=S_mulps(x3,x5);
x3=S_addps(x3,MV(0x375f620u,0));
x3=S_mulps(x3,x5);
x3=S_addps(x3,MV(0x375f670u,0));
x3=S_mulps(x3,x5);
x3=S_addps(x3,MV(0x375f770u,0));
x3=S_mulps(x3,x5);
x3=S_addps(x3,MV(0x375f5c0u,0));
x3=S_mulps(x3,x5);
x3=S_addps(x3,MV(0x375f5a0u,0));
x3=S_mulps(x3,x5);
x3=S_addps(x3,MV(0x375f560u,0));
x3=S_mulps(x3,x5);
x3=S_addps(x3,MV(0x375f640u,0));
x3=S_mulps(x3,x5);
x3=S_mulps(x3,x2);
x3=S_addps(x3,x1);
x3=S_subps(x3,x0);
x0=MV(0x375f7a0u,0);
x0=S_mulps(x0,x4);
x3=S_addps(x3,x5);
x3=S_addps(x3,x0);
x6=S_orps(x6,x3);
x3=(V){0,0,0,0};
x6=S_addps(x6,x6);
x3=S_subps(x3,x6);
x3=S_minps(x3,MV(0x375f650u,0));
x3=S_maxps(x3,MV(0x375f5b0u,0));
x1=x3;
x1=S_mulps(x1,MV(0x375f6b0u,0));
x1=S_addps(x1,MV(0x375f6e0u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,MV(0x375f6f0u,0));
x2=S_subps(x2,x1);
x1=x2;
x0=x2;
x1=S_mulps(x1,MV(0x375f660u,0));
x0=S_mulps(x0,MV(0x375f740u,0));
x3=S_subps(x3,x1);
x3=S_subps(x3,x0);
x1=x3;
x0=x3;
x1=S_mulps(x1,MV(0x375f5d0u,0));
x0=S_mulps(x0,x3);
x1=S_addps(x1,MV(0x375f550u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375f630u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375f680u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375f5f0u,0));
x1=S_mulps(x1,x3);
x1=S_addps(x1,MV(0x375f7e0u,0));
x1=S_mulps(x1,x0);
x0=S_cvttps2dq(x0,x2);
x2=MV(0x37d63c0u,0);
x1=S_addps(x1,x3);
x0=S_paddd(x0,x7);
x3=(V){0,0,0,0};
x0=S_pslld(x0,0x17ull);
x1=S_addps(x1,MV(0x375f6f0u,0));
x0=S_mulps(x0,x1);
x1=x2;
x0=S_addps(x0,x2);
x1=S_divps(x1,x0);
x1=S_addps(x1,x1);
x1=S_subps(x1,x2);
x1=S_mulps(x1,MV(ebp-0x80u,0));
x2=x1;
goto L23ff63e;
L23ff612:;
eax=M32(ebx,44);
eax=M32(eax,0);
x1=v_d(M32(eax,0));
x0=v_d(M32(eax,4));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,x2);
x0=S_shufps(x0,x0,0);
x0=S_addps(x0,x1);
x0=S_maxps(x0,x3);
x0=S_minps(x0,MV(0x37d63c0u,0));
x2=S_mulps(x2,x0);
L23ff63b:;
eax=M32(ebp-0x14u,0);
L23ff63e:;
esi=M32(ebx,32);
MV(ecx,0)=x2;
ecx=ecx+0x10u;
M32(ebp-0x3cu,0)=ecx;
edx=(esi*4);
eax=eax+edx;
{u32 t=(ebp-0x40u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=eax;
if((fa!=fb)){goto L23ff1b0;}
L23ff660:;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x44u,0);
edx=M32(ebp-0x1cu,0);
L23ff669:;
ecx=ecx+M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x44u,0)=ecx;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ff196;}
L23ff67c:;
edx=M32(ebp-0x28u,0);
L23ff67f:;
{u32 t=(ebp-0x2cu),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=M32(ebp-0x4cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ff165;}
L23ff690:;
ecx=M32(ebp-0x68u,0);
L23ff693:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ff6c5;}
L23ff697:;
eax=M32(ebp-0x60u,0);
edx=ecx;
eax=eax-ecx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23ff6b5;}
L23ff6a8:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ff6d8;}
L23ff6b5:;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x23ff6c2)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23ff6c5:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L23ff6d8:;
SG(ebx);SG(edi);CP(0x23ff6dd)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x23ff6dd);
}
u32 f_23ff700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L23ff700:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e89a0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x78u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4cu,0)=edx;
M32(ebp-0x24u,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x6cu);
eax=M32(edi,36);
esi=M32(edi,24);
edi=M32(ebx,16);
M32(ebp-0x28u,0)=eax;
eax=M32(edx,24);
M32(ebp-0x1cu,0)=eax;
eax=M32(edx,28);
M32(ebp-0x44u,0)=eax;
eax=M32(edx,36);
M32(ebp-0x48u,0)=eax;
eax=edi;
eax=eax*M32(ebx,20);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x18u,0)=eax;
CP(0x23ff76a)g_esp=esp;eax=f_a90160(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=esi*M32(ebx,28);
eax=edi;
eax=eax*M32(ebx,24);
edx=0;
ecx=0;
M32(ebp-0x14u,0)=esi;
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebx,20);
esi=M32(ebx,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ff7ad;}
L23ff788:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ff7a2;}
L23ff78c:;
eax=edi;
edi=M32(ebp-0x6cu,0);
L23ff791:;
M32(edi+edx*4,0)=ecx;
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+esi;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ff791;}
L23ff79c:;
edi=M32(ebx,16);
eax=M32(ebx,20);
L23ff7a2:;
ecx=ecx+M32(ebp-0x14u,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebx,20)=eax;
if((fa!=fb)){goto L23ff788;}
L23ff7ad:;
eax=M32(ebx,12);
ecx=0;
M32(ebp-0x20u,0)=ecx;
edx=M32(eax,0);
M32(ebp-0x3cu,0)=edx;
{u32 a=M32(ebp-0x48u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ffa77;}
L23ff7c3:;
x6=v_d(M32(0x399a9d0u,0));
x5=(V){0,0,0,0};
esi=M32(ebp-0x44u,0);
L23ff7d1:;
edi=M32(ebp-0x4cu,0);
eax=M32(edi,8);
eax=eax*ecx;
eax=eax*M32(edi,40);
eax=eax+M32(edi,0);
M32(ebp-0x40u,0)=eax;
edi=0;
M32(ebp-0x4u,0)=0xffffffffu;
M32(ebp-0x14u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ffa6a;}
L23ff7f7:;
esi=M32(ebp-0x1cu,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x60u,0)=esi;
L23ff800:;
esi=0;
M32(ebp-0x34u,0)=esi;
{u32 a=M32(ebp-0x1cu,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23ffa55;}
L23ff80e:;
eax=M32(ebx,32);
edi=0;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x38u,0)=edi;
M32(ebp-0x5cu,0)=eax;

L23ff820:;
x3=x5;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ff82c;}
L23ff827:;
x3=v_d(M32(edx+ecx*4,0));
L23ff82c:;
eax=M32(ebx,8);
x2=(V){0,0,0,0};
edx=M32(eax,8);
edx=edx*ecx;
edx=edx*M32(eax,40);
edx=edx+M32(eax,0);
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=0xffffffffu;
if(((i32)fa<=(i32)fb)){goto L23ff8cc;}
L23ff84f:;
esi=M32(ebp-0x24u,0);
ecx=M32(esi,8);
eax=ecx;
eax=eax*M32(esi,24);
eax=eax*M32(ebp-0x14u,0);
eax=eax*M32(ebx,36);
esi=(eax+edi);
edi=M32(ebp-0x24u,0);
M32(ebp-0x54u,0)=esi;
eax=M32(edi,40);
edi=M32(edi,0);
eax=eax*ecx;
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x18u,0);
L23ff883:;
esi=esi+edi;
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ff8b0;}
L23ff88b:;
edi=M32(ebp-0x18u,0);

L23ff890:;
eax=M32(ebp-0x6cu,0);
x1=MV(edx,0);
edx=edx+0x10u;
eax=M32(eax+ecx*4,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+eax;
x1=S_mulps(x1,MV(esi+eax*8,0));
x2=S_addps(x2,x1);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ff890;}
L23ff8aa:;
edi=M32(ebp-0x2cu,0);
eax=M32(ebp-0x18u,0);
L23ff8b0:;
edi=edi+M32(ebp-0x50u,0);
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
esi=M32(ebp-0x54u,0);
M32(ebp-0x4u,0)=0xffffffffu;
M32(ebp-0x2cu,0)=edi;
if((fa!=fb)){goto L23ff883;}
L23ff8c6:;
esi=M32(ebp-0x34u,0);
edi=M32(ebp-0x38u,0);
L23ff8cc:;
edx=M32(ebx,40);
x1=x2;
x1=S_movhlps(x1,x2);
{u32 a=edx;u32 r=a-1;edx=r;}
x1=S_addps(x1,x2);
x0=x1;
x0=S_shufps(x0,x1,85);
x1=S_addss(x1,x0);
x1=S_addss(x1,x3);
MV(ebp-0x80u,0)=x1;
{u32 a=edx,b=0x5u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ffa31;}
L23ff8f5:;
switch(edx){case 0:goto L23ff8fc;case 1:goto L23ff934;case 2:goto L23ff94f;case 3:goto L23ff969;case 4:goto L23ff9a0;case 5:goto L23ff9ee;default:BADJMP(0x23ff8f5,edx);}
L23ff8fc:;
esp=esp-0x10u;
x0=(V){0,0,0,0};
M64(esp,8)=v_lo64(x0);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
M64(esp,0)=v_lo64(x0);
CP(0x23ff919)g_esp=esp;eax=f_26bd17f(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
x6=v_d(M32(0x399a9d0u,0));
esp=esp+0x10u;
MF(ebp-0x54u,0)=(float)ST(0);fp_pop();
x1=v_d(M32(ebp-0x54u,0));
x5=(V){0,0,0,0};
goto L23ffa31;
L23ff934:;
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
eax=M32(ebx,44);
eax=M32(eax,0);
x0=v_d(M32(eax,0));
if((da>db)){goto L23ffa31;}
L23ff946:;
x1=S_mulss(x1,x0);
goto L23ffa31;
L23ff94f:;
eax=M32(ebx,44);
eax=M32(eax,0);
x0=v_d(M32(eax,0));
x0=S_maxss(x0,x1);
x0=S_minss(x0,v_d(M32(eax,4)));
x1=x0;
goto L23ffa31;
L23ff969:;
x1=S_xorps(x1,x6);
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
g_x0=x0;CP(0x23ff978)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
x1=v_q(M64(0x3990480u,0));
x5=(V){0,0,0,0};
x6=v_d(M32(0x399a9d0u,0));
x1=S_divsd(x1,x0);
x1=S_cvtpd2ps(x1,x1);
goto L23ffa31;
L23ff9a0:;
x0=(V){0,0,0,0};
x0=S_cvtss2sd(x0,x1);
g_x0=x0;CP(0x23ff9ac)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
g_x0=x0;g_x2=x2;CP(0x23ff9b9)g_esp=esp;eax=f_26e0de2(0,0);esp+=4;ecx=RG(ecx);x0=g_x0;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M64(ebp-0x58u,0)=v_lo64(x0);
fp_push(MD(ebp-0x58u,0));
SG(eax);SG(ebx);SG(ebp);CP(0x23ff9c6)g_esp=esp;eax=f_26dffc0(ecx,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
x2=MV(ebp-0x80u,0);
x1=(V){0,0,0,0};
x6=v_d(M32(0x399a9d0u,0));
x5=(V){0,0,0,0};
x1=S_cvtss2sd(x1,x2);
MD(ebp-0x58u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x58u,0));
x0=S_mulsd(x0,x1);
x1=S_cvtpd2ps(x1,x0);
goto L23ffa31;
L23ff9ee:;
eax=M32(ebx,44);
x3=v_d(M32(0x398fe6cu,0));
eax=M32(eax,0);
x2=v_d(M32(eax,0));
x3=S_divss(x3,x2);
x4=v_d(M32(eax,4));
x0=x3;
x0=S_mulss(x0,x4);
x0=S_xorps(x0,x6);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
x3=S_addss(x3,x0);
if((!(da>db))){goto L23ffa20;}
L23ffa1b:;
x1=x5;
goto L23ffa31;
L23ffa20:;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
if((da>db)){goto L23ffa31;}
L23ffa25:;
x2=S_mulss(x2,x1);
x2=S_addss(x2,x4);
x1=S_mulss(x1,x2);
L23ffa31:;
eax=M32(ebp-0x40u,0);
edi=edi+M32(ebp-0x5cu,0);
ecx=M32(ebp-0x20u,0);
edx=M32(ebp-0x3cu,0);
M32(eax+esi*4,0)=x1[0];
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x34u,0)=esi;
M32(ebp-0x38u,0)=edi;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ff820;}
L23ffa52:;
edi=M32(ebp-0x14u,0);
L23ffa55:;
eax=eax+M32(ebp-0x60u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
esi=M32(ebp-0x44u,0);
M32(ebp-0x40u,0)=eax;
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ff800;}
L23ffa6a:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ff7d1;}
L23ffa77:;
edx=M32(ebp-0x6cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ffaac;}
L23ffa7e:;
eax=M32(ebp-0x64u,0);
ecx=edx;
eax=eax-edx;
eax=eax&0xfffffffcu;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23ffa9c;}
L23ffa8f:;
edx=M32(edx-0x4u,0);
ecx=ecx-edx;
eax=(ecx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23ffabf;}
L23ffa9c:;
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x23ffaa9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23ffaac:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L23ffabf:;
SG(ebx);SG(edi);CP(0x23ffac4)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x23ffac4);
}
u32 f_23ffaf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L23ffaf0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283fa5du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x1c8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=edx;
M32(ebp-0xc4u,0)=eax;
M32(ebp-0x24u,0)=edi;
esi=M32(edi,24);
ecx=M32(edi,28);
edx=M32(edi,36);
edi=M32(eax,36);
eax=M32(ebx,12);
M32(ebp-0x2cu,0)=esi;
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x20u,0)=edx;
eax=M32(eax,0);
M32(ebp-0xa8u,0)=edi;
M32(ebp-0xa4u,0)=eax;
eax=M32(ebx,16);
M32(ebp-0x4u,0)=0x0u;
eax=M32(eax,12);
M32(ebp-0x40u,0)=eax;
{u32 a=esi,b=0xcu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2400c45;}
L23ffb70:;
ecx=M32(ebp-0x2cu,0);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
eax=(esi+esi*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
eax=ecx;
M32(ebp-0x14u,0)=ecx;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23ffb9c;}
L23ffb97:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23ffb9c:;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
ecx=(edx+eax);
eax=M32(ebp-0x14u,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23ffbb5;}
L23ffbb0:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L23ffbb5:;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp-0x14u,0);
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+esi;
esi=M32(ebp-0x14u,0);
{u32 b=0x80000001u,a=esi;u32 r=a&b;esi=r;fr=r;}
if(!((i32)fr<0)){goto L23ffbda;}
L23ffbd5:;
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi|0xfffffffeu;
{u32 a=esi;u32 r=a+1;esi=r;}
L23ffbda:;
eax=eax+ecx;
edx=M32(ebp-0x40u,0);
ecx=M32(ebp-0x34u,0);
esi=esi+eax;
M32(ebp-0x58u,0)=esi;
M32(ebp-0x74u,0)=0x10u;
M32(ebp-0x70u,0)=0x4u;
eax=(ecx+ecx*2);
M32(ebp-0x6cu,0)=edx;
ecx=0;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x64u,0)=eax;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x7cu,0)=ecx;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x78u,0)=ecx;
ecx=M32(ebp-0x20u,0);
eax=eax*ecx;
M32(ebp-0x68u,0)=0x3u;
M32(ebp-0x60u,0)=ecx;
M32(ebp-0x5cu,0)=0x1u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xfu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi*eax;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x54u,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2400f5c;}
L23ffc40:;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+0x3u;
esi=esi&0xfffffffcu;
ecx=(esi+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ffc5c;}
L23ffc50:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
eax=M32(eax,4);
{u32 t=eax;CP(0x23ffc5a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23ffc67;
L23ffc5c:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x23ffc64)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
L23ffc67:;
M32(ebp-0x18u,0)=eax;
eax=eax+esi;
esi=M32(ebp-0x2cu,0);
L23ffc6f:;
M32(ebp-0x4cu,0)=eax;
M32(eax,0)=0x1u;
L23ffc78:;
ecx=M32(ebp-0x20u,0);
L23ffc7b:;
edi=M32(ebp-0x24u,0);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x28u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ffee7;}
L23ffc99:;
edx=M32(ebp-0x3cu,0);
eax=0;
edi=M32(ebp-0x28u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
M32(ebp-0x38u,0)=edx;
edx=M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=edi;
edi=M32(ebp-0x24u,0);
M32(ebp-0x48u,0)=eax;
M32(ebp-0x44u,0)=edx;

L23ffcc0:;
M32(ebp-0x1cu,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ffecc;}
L23ffccf:;
ecx=edx;
edx=M32(ebp-0x34u,0);
L23ffcd4:;
eax=M32(edi,8);
eax=eax*M32(edi,40);
eax=eax*M32(ebp-0x1cu,0);
eax=eax+M32(edi,0);
eax=eax+M32(ebp-0x48u,0);
edi=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23ffeb3;}
L23ffcef:;
M32(ebp-0x14u,0)=esi;
{u32 t=(ebp-0x14u);u32 n=4;u32 a=M32(t,0);u32 r=(u32)((u32)a<<n);M32(t,0)=r;}
M32(ebp-0x50u,0)=edx;

L23ffd00:;
x5=MV(eax,128);
x0=MV(eax,0);
x3=MV(eax,32);
x6=MV(eax,144);
x2=MV(eax,64);
x7=MV(eax,96);
MV(ebp-0x90u,0)=x0;
x0=x3;
x0=S_shufps(x0,MV(eax,48),68);
x3=S_shufps(x3,MV(eax,48),238);
MV(ebp-0xa0u,0)=x5;
x5=MV(eax,160);
MV(ebp-0x130u,0)=x5;
x5=MV(eax,176);
MV(ebp-0x120u,0)=x5;
x5=MV(ebp-0x90u,0);
x5=S_shufps(x5,MV(eax,16),68);
MV(ebp-0x140u,0)=x6;
x1=x5;
x6=MV(ebp-0x90u,0);
x6=S_shufps(x6,MV(eax,16),238);
x1=S_shufps(x1,x0,136);
x5=S_shufps(x5,x0,221);
MV(ebp-0x110u,0)=x1;
MV(ebp-0x90u,0)=x6;
x1=MV(ebp-0x90u,0);
x6=MV(ebp-0x130u,0);
x0=x1;
x1=S_shufps(x1,x3,221);
x0=S_shufps(x0,x3,136);
MV(ebp-0x90u,0)=x1;
MV(ebp-0xc0u,0)=x2;
x1=MV(ebp-0xc0u,0);
MV(ebp-0xf0u,0)=x0;
x0=x7;
x7=S_shufps(x7,MV(eax,112),238);
x0=S_shufps(x0,MV(eax,112),68);
MV(ebp-0x100u,0)=x5;
x5=x1;
x1=S_shufps(x1,MV(eax,80),238);
x5=S_shufps(x5,MV(eax,80),68);
x4=x1;
x1=S_shufps(x1,x7,221);
x3=x5;
x4=S_shufps(x4,x7,136);
x7=MV(ebp-0xa0u,0);
x3=S_shufps(x3,x0,136);
x2=x7;
x2=S_shufps(x2,MV(ebp-0x140u,0),68);
x7=S_shufps(x7,MV(ebp-0x140u,0),238);
x5=S_shufps(x5,x0,221);
x0=x6;
x0=S_shufps(x0,MV(ebp-0x120u,0),68);
x6=S_shufps(x6,MV(ebp-0x120u,0),238);
eax=eax+M32(ebp-0x14u,0);
MV(ebp-0xc0u,0)=x1;
x1=x2;
x1=S_shufps(x1,x0,136);
x2=S_shufps(x2,x0,221);
x0=x7;
x0=S_shufps(x0,x6,136);
x7=S_shufps(x7,x6,221);
x6=MV(ebp-0x110u,0);
MV(ecx,0)=x6;
MV(ecx,16)=x3;
MV(ecx,32)=x1;
x1=MV(ebp-0x100u,0);
MV(ecx,48)=x1;
x1=MV(ebp-0xf0u,0);
MV(ecx,64)=x5;
MV(ecx,80)=x2;
x2=MV(ebp-0xc0u,0);
MV(ecx,96)=x1;
MV(ecx,112)=x4;
MV(ecx,128)=x0;
x0=MV(ebp-0x90u,0);
MV(ecx,144)=x0;
MV(ecx,160)=x2;
MV(ecx,176)=x7;
ecx=ecx+0xc0u;
{u32 t=(ebp-0x50u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23ffd00;}
L23ffeb3:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23ffcd4;}
L23ffec3:;
ecx=M32(ebp-0x20u,0);
eax=M32(ebp-0x48u,0);
edx=M32(ebp-0x44u,0);
L23ffecc:;
edx=edx+M32(ebp-0x38u,0);
eax=eax+0xc0u;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x44u,0)=edx;
M32(ebp-0x48u,0)=eax;
if((fa!=fb)){goto L23ffcc0;}
L23ffee4:;
eax=M32(ebp-0x28u,0);
L23ffee7:;
eax=(eax+eax*2);
edx=esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=edx-eax;
M32(ebp-0x50u,0)=eax;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x38u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2400088;}
L23fff02:;
ecx=eax;
M32(ebp-0x44u,0)=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x1cu,0)=eax;
L23fff10:;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0x14u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
ecx=(esi+esi*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
ecx=(edx+eax);
{u32 n=3;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+esi;
ecx=ecx*M32(ebp-0x3cu,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx+M32(ebp-0x18u,0);
esi=0;
M32(ebp-0x30u,0)=esi;
{u32 a=M32(ebp-0x20u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2400068;}
L23fff4f:;
edx=M32(ebp-0x34u,0);
L23fff52:;
eax=M32(edi,8);
eax=eax*M32(edi,40);
eax=eax*esi;
eax=eax+M32(edi,0);
eax=eax+M32(ebp-0x1cu,0);
edi=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L240005b;}
L23fff6c:;
esi=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(ebp-0x28u,0)=edx;
L23fff75:;
x6=MV(eax,0);
x2=MV(eax,32);
x4=x6;
x4=S_shufps(x4,MV(eax,16),68);
x0=x2;
x0=S_shufps(x0,MV(eax,48),68);
x6=S_shufps(x6,MV(eax,16),238);
x2=S_shufps(x2,MV(eax,48),238);
x3=MV(eax,64);
x7=MV(eax,96);
MV(ebp-0x90u,0)=x6;
x6=x4;
x4=S_shufps(x4,x0,221);
x6=S_shufps(x6,x0,136);
x0=MV(ebp-0x90u,0);
MV(ebp-0xa0u,0)=x4;
x4=x0;
x0=S_shufps(x0,x2,221);
MV(ebp-0x90u,0)=x0;
MV(ebp-0xc0u,0)=x3;
x0=MV(ebp-0xc0u,0);
x4=S_shufps(x4,x2,136);
x2=x0;
x0=S_shufps(x0,MV(eax,80),238);
x2=S_shufps(x2,MV(eax,80),68);
MV(ebp-0xc0u,0)=x0;
x1=x2;
x3=MV(ebp-0xc0u,0);
x0=x7;
x0=S_shufps(x0,MV(eax,112),68);
x7=S_shufps(x7,MV(eax,112),238);
eax=eax+esi;
MV(ecx,0)=x6;
x1=S_shufps(x1,x0,136);
MV(ecx,16)=x1;
x1=MV(ebp-0xa0u,0);
x2=S_shufps(x2,x0,221);
x0=x3;
MV(ecx,32)=x1;
MV(ecx,48)=x2;
MV(ecx,64)=x4;
x0=S_shufps(x0,x7,136);
MV(ecx,80)=x0;
x0=MV(ebp-0x90u,0);
x3=S_shufps(x3,x7,221);
MV(ecx,96)=x0;
MV(ecx,112)=x3;
ecx=ecx-0xffffff80u;
{u32 t=(ebp-0x28u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L23fff75;}
L2400058:;
esi=M32(ebp-0x30u,0);
L240005b:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x30u,0)=esi;
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23fff52;}
L2400068:;
ecx=M32(ebp-0x14u,0);
{u32 t=(ebp-0x1cu),b=0xffffff80u;M32(t,0)=(u32)(M32(t,0)-b);}
ecx=ecx+0x8u;
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x14u,0)=ecx;
if((fa!=fb)){goto L23fff10;}
L240007f:;
esi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x38u,0);
eax=M32(ebp-0x50u,0);
L2400088:;
eax=(eax+edx*8);
ecx=esi;
ecx=ecx-eax;
M32(ebp-0x50u,0)=eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24001af;}
L24000a0:;
esi=eax;
M32(ebp-0x44u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=esi;
M32(ebp-0x14u,0)=eax;

L24000b0:;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)esi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
ecx=(edi+edi*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi-ecx;
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L24000d6;}
L24000d1:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L24000d6:;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
ecx=(edx+eax);
eax=esi;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx+eax;
ecx=ecx+edi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+ecx;
edx=edx*M32(ebp-0x3cu,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(ebp-0x18u,0);
esi=0;
M32(ebp-0x28u,0)=esi;
{u32 a=M32(ebp-0x20u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L240018f;}
L2400107:;
edi=M32(ebp-0x24u,0);
ecx=M32(ebp-0x34u,0);

L2400110:;
eax=M32(edi,8);
eax=eax*esi;
eax=eax*M32(edi,40);
eax=eax+M32(edi,0);
eax=eax+M32(ebp-0x14u,0);
edi=M32(ebp-0x24u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2400186;}
L2400126:;
esi=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}

L2400130:;
x4=MV(eax,0);
x2=MV(eax,32);
x3=x4;
x3=S_shufps(x3,MV(eax,16),68);
x0=x2;
x0=S_shufps(x0,MV(eax,48),68);
x1=x3;
x4=S_shufps(x4,MV(eax,16),238);
x2=S_shufps(x2,MV(eax,48),238);
eax=eax+esi;
x1=S_shufps(x1,x0,136);
x3=S_shufps(x3,x0,221);
x0=x4;
MV(edx,0)=x1;
MV(edx,16)=x3;
x0=S_shufps(x0,x2,136);
x4=S_shufps(x4,x2,221);
MV(edx,32)=x0;
MV(edx,48)=x4;
edx=edx+0x40u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2400130;}
L2400180:;
ecx=M32(ebp-0x34u,0);
esi=M32(ebp-0x28u,0);
L2400186:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x28u,0)=esi;
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2400110;}
L240018f:;
esi=M32(ebp-0x30u,0);
{u32 t=(ebp-0x14u),b=0x40u;M32(t,0)=(u32)(M32(t,0)+b);}
esi=esi+0x4u;
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x30u,0)=esi;
if((fa!=fb)){goto L24000b0;}
L24001a6:;
esi=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x38u,0);
eax=M32(ebp-0x50u,0);
L24001af:;
eax=(eax+ecx*4);
edx=esi;
edx=edx-eax;
M32(ebp-0x1cu,0)=eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
M32(ebp-0x50u,0)=edx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24002c0;}
L24001c6:;
ecx=eax;
M32(ebp-0x44u,0)=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x14u,0)=eax;
L24001d4:;
eax=0x2aaaaaabu;
edi=ecx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x38u,0)=eax;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi-eax;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L24001ff;}
L24001fa:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L24001ff:;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
esi=(edx+eax);
eax=edi;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2400217;}
L2400212:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2400217:;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
ecx=eax;
eax=edi;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx+M32(ebp-0x38u,0);
edx=edx+eax;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=ecx+esi;
edx=edx+ecx;
edx=edx*M32(ebp-0x3cu,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(ebp-0x18u,0);
edi=0;
M32(ebp-0x28u,0)=edi;
{u32 a=M32(ebp-0x20u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24002a0;}
L2400244:;
ecx=M32(ebp-0x24u,0);
esi=M32(ebp-0x34u,0);

L2400250:;
eax=M32(ecx,8);
eax=eax*edi;
eax=eax*M32(ecx,40);
eax=eax+M32(ecx,0);
eax=eax+M32(ebp-0x14u,0);
ecx=M32(ebp-0x24u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2400297;}
L2400266:;
edi=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}

L2400270:;
x2=MV(eax,0);
x0=MV(eax,16);
x1=x2;
x1=S_unpcklps(x1,x0);
eax=eax+edi;
x2=S_unpckhps(x2,x0);
MV(edx,0)=x1;
MV(edx,16)=x2;
edx=edx+0x20u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2400270;}
L2400291:;
esi=M32(ebp-0x34u,0);
edi=M32(ebp-0x28u,0);
L2400297:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x28u,0)=edi;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2400250;}
L24002a0:;
ecx=M32(ebp-0x30u,0);
{u32 t=(ebp-0x14u),b=0x20u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx+0x2u;
{u32 t=(ebp-0x44u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x30u,0)=ecx;
if((fa!=fb)){goto L24001d4;}
L24002b7:;
esi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x50u,0);
eax=M32(ebp-0x1cu,0);
L24002c0:;
ecx=(eax+edx*2);
M32(ebp-0x30u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24003a6;}
L24002ce:;
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x14u,0)=eax;
L24002d6:;
eax=0x2aaaaaabu;
edi=ecx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
eax=(esi+esi*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi-eax;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L24002fe;}
L24002f9:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L24002fe:;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
ecx=(edx+eax);
eax=edi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2400316;}
L2400311:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2400316:;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
eax=edi;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+esi;
{u32 b=0x80000001u,a=edi;u32 r=a&b;edi=r;fr=r;}
if(!((i32)fr<0)){goto L2400337;}
L2400332:;
{u32 a=edi;u32 r=a-1;edi=r;}
edi=edi|0xfffffffeu;
{u32 a=edi;u32 r=a+1;edi=r;}
L2400337:;
eax=eax+ecx;
edi=edi+eax;
edi=edi*M32(ebp-0x3cu,0);
{u32 n=4;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(ebp-0x18u,0);
esi=0;
M32(ebp-0x28u,0)=esi;
{u32 a=M32(ebp-0x20u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2400390;}
L240034f:;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x34u,0);
L2400355:;
eax=M32(ecx,8);
eax=eax*esi;
eax=eax*M32(ecx,40);
eax=eax+M32(ecx,0);
eax=eax+M32(ebp-0x14u,0);
ecx=M32(ebp-0x24u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2400387;}
L240036b:;
esi=M32(ebp-0x2cu,0);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
L2400371:;
x0=MV(eax,0);
eax=eax+esi;
MV(edi,0)=x0;
edi=edi+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2400371;}
L2400381:;
edx=M32(ebp-0x34u,0);
esi=M32(ebp-0x28u,0);
L2400387:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x28u,0)=esi;
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2400355;}
L2400390:;
ecx=M32(ebp-0x30u,0);
{u32 t=(ebp-0x14u),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx;u32 r=a+1;ecx=r;}
esi=M32(ebp-0x2cu,0);
M32(ebp-0x30u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24002d6;}
L24003a6:;
eax=0;
M32(ebp-0x48u,0)=eax;
{u32 a=M32(ebp-0xa8u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2400bfd;}
L24003b7:;
ecx=M32(ebp-0xa4u,0);
x0=(V){0,0,0,0};
MV(ebp-0x180u,0)=x0;
M32(ebp-0x44u,0)=ecx;

L24003d0:;
edx=M32(ebp-0xc4u,0);
edi=M32(edx,8);
edi=edi*eax;
edi=edi*M32(edx,40);
edi=edi+M32(edx,0);
M32(ebp-0x1cu,0)=edi;
{u32 a=M32(ebp-0xa4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebp-0x180u);
if((fa!=fb)){eax=ecx;}
ecx=0;
M32(ebp-0x14u,0)=eax;
M32(ebp-0x24u,0)=ecx;
{u32 a=esi,b=0xbu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L24006ee;}
L2400406:;
eax=M32(ebp-0x20u,0);
eax=eax*M32(ebp-0x34u,0);
esi=M32(ebx,8);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;
L2400416:;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
eax=eax*M32(ebp-0x3cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0x8u;
edx=M32(esi,8);
edx=edx*M32(ebp-0x48u,0);
edx=edx*M32(esi,40);
edx=edx+M32(esi,0);
{u32 a=M32(ebp-0x28u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x14u,0);
x0=MV(ecx,0);
ecx=M32(ebp-0x24u,0);
x2=x0;
MV(ebp-0xc0u,0)=x0;
x3=x0;
MV(ebp-0x90u,0)=x0;
x4=x0;
MV(ebp-0x100u,0)=x2;
x5=x0;
MV(ebp-0x110u,0)=x3;
x1=x0;
MV(ebp-0x120u,0)=x4;
MV(ebp-0x130u,0)=x5;
x6=x0;
MV(ebp-0x140u,0)=x0;
x7=x0;
MV(ebp-0xa0u,0)=x0;
MV(ebp-0x160u,0)=x0;
MV(ebp-0x170u,0)=x0;
MV(ebp-0x150u,0)=x0;
MV(ebp-0xe0u,0)=x0;
if(((i32)fa<=(i32)fb)){goto L2400679;}
L24004b9:;
esi=M32(ebp-0x28u,0);
eax=eax+M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=esi;
esi=M32(ebx,8);
L24004c5:;
x0=MV(edx,0);
edx=edx+0x10u;
x1=v_d(M32(eax-0x4u,0));
x7=v_d(M32(eax,20));
MV(ebp-0xf0u,0)=x0;
x0=v_d(M32(eax-0x8u,0));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,MV(ebp-0xf0u,0));
x7=S_shufps(x7,x7,0);
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,MV(ebp-0xf0u,0));
x0=S_addps(x0,MV(ebp-0xc0u,0));
MV(ebp-0x190u,0)=x7;
x7=v_d(M32(eax,24));
x1=S_addps(x1,MV(ebp-0x90u,0));
x7=S_shufps(x7,x7,0);
MV(ebp-0xc0u,0)=x0;
MV(ebp-0x1a0u,0)=x7;
x0=MV(ebp-0x1a0u,0);
x7=v_d(M32(eax,28));
MV(ebp-0x90u,0)=x1;
x1=MV(ebp-0xf0u,0);
x0=S_mulps(x0,x1);
x7=S_shufps(x7,x7,0);
MV(ebp-0x1b0u,0)=x7;
x7=v_d(M32(eax,32));
x0=S_addps(x0,MV(ebp-0x160u,0));
x2=v_d(M32(eax,0));
x3=v_d(M32(eax,4));
x4=v_d(M32(eax,8));
x5=v_d(M32(eax,12));
MV(ebp-0x160u,0)=x0;
x0=MV(ebp-0x1b0u,0);
x6=v_d(M32(eax,16));
x0=S_mulps(x0,x1);
x7=S_shufps(x7,x7,0);
MV(ebp-0x1c0u,0)=x7;
x7=v_d(M32(eax,36));
eax=eax+0x30u;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x0=S_addps(x0,MV(ebp-0x170u,0));
x7=S_shufps(x7,x7,0);
MV(ebp-0x1d0u,0)=x7;
x7=MV(ebp-0x190u,0);
x2=S_shufps(x2,x2,0);
MV(ebp-0x170u,0)=x0;
x0=MV(ebp-0x1c0u,0);
x0=S_mulps(x0,x1);
x3=S_shufps(x3,x3,0);
x4=S_shufps(x4,x4,0);
x5=S_shufps(x5,x5,0);
x0=S_addps(x0,MV(ebp-0x150u,0));
x6=S_shufps(x6,x6,0);
x2=S_mulps(x2,x1);
x3=S_mulps(x3,x1);
MV(ebp-0x150u,0)=x0;
x0=MV(ebp-0x1d0u,0);
x2=S_addps(x2,MV(ebp-0x100u,0));
x3=S_addps(x3,MV(ebp-0x110u,0));
x4=S_mulps(x4,x1);
x5=S_mulps(x5,x1);
x6=S_mulps(x6,x1);
x4=S_addps(x4,MV(ebp-0x120u,0));
x5=S_addps(x5,MV(ebp-0x130u,0));
x7=S_mulps(x7,x1);
x6=S_addps(x6,MV(ebp-0x140u,0));
x0=S_mulps(x0,x1);
x7=S_addps(x7,MV(ebp-0xa0u,0));
MV(ebp-0x100u,0)=x2;
MV(ebp-0x110u,0)=x3;
x0=S_addps(x0,MV(ebp-0xe0u,0));
MV(ebp-0x120u,0)=x4;
MV(ebp-0x130u,0)=x5;
MV(ebp-0x140u,0)=x6;
MV(ebp-0xa0u,0)=x7;
MV(ebp-0xe0u,0)=x0;
if((fa!=fb)){goto L24004c5;}
L240066b:;
x0=MV(ebp-0xc0u,0);
x1=MV(ebp-0x90u,0);
L2400679:;
MV(edi,0)=x0;
ecx=ecx+0xcu;
x0=MV(ebp-0x160u,0);
MV(edi,16)=x1;
MV(edi,32)=x2;
MV(edi,48)=x3;
eax=(ecx+11);
MV(edi,64)=x4;
MV(edi,80)=x5;
MV(edi,96)=x6;
MV(edi,112)=x7;
MV(edi,128)=x0;
x0=MV(ebp-0x170u,0);
MV(edi,144)=x0;
x0=MV(ebp-0x150u,0);
MV(edi,160)=x0;
x0=MV(ebp-0xe0u,0);
MV(edi,176)=x0;
edi=edi+0xc0u;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2400416;}
L24006e8:;
esi=M32(ebp-0x2cu,0);
M32(ebp-0x1cu,0)=edi;
L24006ee:;
eax=(ecx+7);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L24008e6;}
L24006f9:;
eax=M32(ebp-0x20u,0);
eax=eax*M32(ebp-0x34u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x38u,0)=eax;
L2400706:;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=M32(ebp-0x24u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
ecx=(esi+esi*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+esi;
eax=eax*M32(ebp-0x3cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0x8u;
esi=M32(ebx,8);
ecx=M32(esi,8);
ecx=ecx*M32(ebp-0x48u,0);
ecx=ecx*M32(esi,40);
ecx=ecx+M32(esi,0);
edx=M32(ebp-0x14u,0);
x0=MV(edx,0);
edx=M32(ebp-0x38u,0);
MV(ebp-0xe0u,0)=x0;
x1=x0;
MV(ebp-0x140u,0)=x1;
x2=x0;
MV(ebp-0x130u,0)=x2;
x3=x0;
MV(ebp-0x120u,0)=x3;
x4=x0;
MV(ebp-0x110u,0)=x4;
x5=x0;
MV(ebp-0x100u,0)=x5;
x6=x0;
MV(ebp-0xf0u,0)=x6;
x7=x0;
MV(ebp-0x150u,0)=x7;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24008aa;}
L24007a4:;
eax=eax+M32(ebp-0x18u,0);

L24007b0:;
x0=MV(ecx,0);
ecx=ecx+0x10u;
x1=v_d(M32(eax-0x4u,0));
x2=v_d(M32(eax,0));
x3=v_d(M32(eax,4));
x4=v_d(M32(eax,8));
x5=v_d(M32(eax,12));
x6=v_d(M32(eax,16));
x7=v_d(M32(eax,20));
MV(ebp-0xa0u,0)=x0;
x0=v_d(M32(eax-0x8u,0));
eax=eax+0x20u;
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,MV(ebp-0xa0u,0));
x1=S_shufps(x1,x1,0);
x2=S_shufps(x2,x2,0);
x3=S_shufps(x3,x3,0);
x4=S_shufps(x4,x4,0);
x5=S_shufps(x5,x5,0);
x6=S_shufps(x6,x6,0);
x7=S_shufps(x7,x7,0);
x0=S_addps(x0,MV(ebp-0xe0u,0));
MV(ebp-0xe0u,0)=x0;
x0=MV(ebp-0xa0u,0);
x1=S_mulps(x1,x0);
x2=S_mulps(x2,x0);
x3=S_mulps(x3,x0);
x4=S_mulps(x4,x0);
x5=S_mulps(x5,x0);
x6=S_mulps(x6,x0);
x7=S_mulps(x7,x0);
x1=S_addps(x1,MV(ebp-0x140u,0));
x2=S_addps(x2,MV(ebp-0x130u,0));
x3=S_addps(x3,MV(ebp-0x120u,0));
x4=S_addps(x4,MV(ebp-0x110u,0));
x5=S_addps(x5,MV(ebp-0x100u,0));
MV(ebp-0x140u,0)=x1;
MV(ebp-0x130u,0)=x2;
MV(ebp-0x120u,0)=x3;
MV(ebp-0x110u,0)=x4;
MV(ebp-0x100u,0)=x5;
x6=S_addps(x6,MV(ebp-0xf0u,0));
x7=S_addps(x7,MV(ebp-0x150u,0));
MV(ebp-0xf0u,0)=x6;
MV(ebp-0x150u,0)=x7;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L24007b0;}
L24008a3:;
x0=MV(ebp-0xe0u,0);
L24008aa:;
ecx=M32(ebp-0x24u,0);
esi=M32(ebp-0x2cu,0);
ecx=ecx+0x8u;
MV(edi,0)=x0;
MV(edi,16)=x1;
MV(edi,32)=x2;
MV(edi,48)=x3;
eax=(ecx+7);
MV(edi,64)=x4;
MV(edi,80)=x5;
MV(edi,96)=x6;
MV(edi,112)=x7;
edi=edi-0xffffff80u;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2400706;}
L24008e3:;
M32(ebp-0x1cu,0)=edi;
L24008e6:;
eax=(ecx+3);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2400a05;}
L24008f1:;
eax=M32(ebp-0x20u,0);
eax=eax*M32(ebp-0x34u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x38u,0)=eax;

L2400900:;
esi=M32(ebp-0x24u,0);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=edx;
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi+edx;
ecx=(edi+edi*2);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi-ecx;
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2400929;}
L2400924:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2400929:;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
ecx=(edx+eax);
eax=esi;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx+eax;
ecx=ecx+edi;
{u32 n=3;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+ecx;
edx=edx*M32(ebp-0x3cu,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(ebp-0x18u,0);
esi=M32(ebx,8);
ecx=M32(esi,8);
ecx=ecx*M32(ebp-0x48u,0);
ecx=ecx*M32(esi,40);
ecx=ecx+M32(esi,0);
eax=M32(ebp-0x14u,0);
esi=M32(ebp-0x38u,0);
x5=MV(eax,0);
x0=x5;
x6=x5;
MV(ebp-0xa0u,0)=x0;
x7=x5;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L24009d6;}
L2400979:;
eax=(edx+8);
ecx=ecx-edx;
edx=esi;
L2400980:;
x4=MV(ecx+eax-0x8u,0);
x3=v_d(M32(eax,4));
x0=v_d(M32(eax-0x8u,0));
x1=v_d(M32(eax-0x4u,0));
x2=v_d(M32(eax,0));
eax=eax+0x10u;
x3=S_shufps(x3,x3,0);
x3=S_mulps(x3,x4);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x4);
x1=S_shufps(x1,x1,0);
x2=S_shufps(x2,x2,0);
x1=S_mulps(x1,x4);
x2=S_mulps(x2,x4);
x5=S_addps(x5,x0);
x3=S_addps(x3,MV(ebp-0xa0u,0));
x6=S_addps(x6,x1);
x7=S_addps(x7,x2);
x0=x3;
MV(ebp-0xa0u,0)=x0;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2400980;}
L24009d6:;
edi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x24u,0);
esi=M32(ebp-0x2cu,0);
ecx=ecx+0x4u;
M32(ebp-0x24u,0)=ecx;
MV(edi,0)=x5;
MV(edi,16)=x6;
MV(edi,32)=x7;
eax=(ecx+3);
MV(edi,48)=x0;
edi=edi+0x40u;
M32(ebp-0x1cu,0)=edi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2400900;}
L2400a05:;
eax=(ecx+1);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2400aff;}
L2400a10:;
eax=M32(ebp-0x20u,0);
eax=eax*M32(ebp-0x34u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x28u,0)=eax;

L2400a20:;
eax=0x2aaaaaabu;
edi=ecx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebp-0x38u,0)=eax;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=edi-eax;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2400a4b;}
L2400a46:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2400a4b:;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
esi=(edx+eax);
eax=edi;
{u32 n=2;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2400a63;}
L2400a5e:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2400a63:;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
ecx=eax;
eax=edi;
edx=(u32)((i32)eax>>31);
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=edx&0x7u;
ecx=ecx+M32(ebp-0x38u,0);
eax=eax+edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+esi;
eax=eax+ecx;
eax=eax*M32(ebp-0x3cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebp-0x18u,0);
esi=M32(ebx,8);
ecx=M32(esi,8);
ecx=ecx*M32(ebp-0x48u,0);
ecx=ecx*M32(esi,40);
ecx=ecx+M32(esi,0);
edx=M32(ebp-0x14u,0);
x3=MV(edx,0);
edx=M32(ebp-0x28u,0);
x4=x3;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2400ad8;}
L2400aa6:;

L2400ab0:;
x0=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
eax=eax+0x8u;
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,MV(ecx,0));
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,MV(ecx,0));
ecx=ecx+0x10u;
x3=S_addps(x3,x0);
x4=S_addps(x4,x1);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2400ab0;}
L2400ad8:;
edi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x24u,0);
esi=M32(ebp-0x2cu,0);
ecx=ecx+0x2u;
M32(ebp-0x24u,0)=ecx;
MV(edi,0)=x3;
MV(edi,16)=x4;
edi=edi+0x20u;
eax=(ecx+1);
M32(ebp-0x1cu,0)=edi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2400a20;}
L2400aff:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2400be1;}
L2400b07:;
eax=M32(ebp-0x20u,0);
eax=eax*M32(ebp-0x34u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x38u,0)=eax;
L2400b14:;
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=edx;
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+edx;
eax=(esi+esi*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=ecx-eax;
eax=ecx;
M32(ebp-0x1cu,0)=ecx;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2400b3d;}
L2400b38:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2400b3d:;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
ecx=(edx+eax);
eax=M32(ebp-0x1cu,0);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2400b56;}
L2400b51:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2400b56:;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
eax=M32(ebp-0x1cu,0);
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
edx=M32(ebp-0x1cu,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+esi;
{u32 b=0x80000001u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(!((i32)fr<0)){goto L2400b7b;}
L2400b76:;
{u32 a=edx;u32 r=a-1;edx=r;}
edx=edx|0xfffffffeu;
{u32 a=edx;u32 r=a+1;edx=r;}
L2400b7b:;
eax=eax+ecx;
edx=edx+eax;
edx=edx*M32(ebp-0x3cu,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+M32(ebp-0x18u,0);
ecx=M32(ebx,8);
eax=M32(ecx,8);
eax=eax*M32(ebp-0x48u,0);
eax=eax*M32(ecx,40);
eax=eax+M32(ecx,0);
ecx=M32(ebp-0x14u,0);
x2=MV(ecx,0);
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2400bc9;}
L2400ba6:;

L2400bb0:;
x1=v_d(M32(edx,0));
edx=edx+0x4u;
x1=S_shufps(x1,x1,0);
x1=S_mulps(x1,MV(eax,0));
eax=eax+0x10u;
x2=S_addps(x2,x1);
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2400bb0;}
L2400bc9:;
ecx=M32(ebp-0x24u,0);
esi=M32(ebp-0x2cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
MV(edi,0)=x2;
edi=edi+0x10u;
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2400b14;}
L2400be1:;
eax=M32(ebp-0x48u,0);
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x10u;
M32(ebp-0x48u,0)=eax;
M32(ebp-0x44u,0)=ecx;
{u32 a=eax,b=M32(ebp-0xa8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L24003d0;}
L2400bfd:;
M32(ebp-0x4u,0)=0x16u;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2400f74;}
L2400c0f:;
edx=M32(ecx,0);
eax=(edx-0x1u);
M32(ecx,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2400f74;}
L2400c1f:;
ecx=M32(ebp-0x40u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2400f64;}
L2400c2a:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x2400c32)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L2400c45:;
M32(ebp-0x40u,0)=eax;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2400d40;}
L2400c51:;
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2400c5f;}
L2400c5a:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2400c5f:;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x1cu,0)=eax;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2400c79;}
L2400c74:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2400c79:;
edx=(u32)((i32)eax>>31);
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 t=(ebp-0x1cu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
eax=esi;
edx=(u32)((i32)eax>>31);
edx=edx&0x7u;
eax=eax+edx;
edx=M32(ebp-0x1cu,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+eax;
eax=esi;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2400c9f;}
L2400c9a:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2400c9f:;
edx=edx+eax;
M32(ebp-0x74u,0)=0x10u;
eax=(ecx*8);
M32(ebp-0x58u,0)=edx;
ecx=0;
M32(ebp-0x64u,0)=eax;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x7cu,0)=ecx;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x78u,0)=ecx;
ecx=M32(ebp-0x40u,0);
M32(ebp-0x6cu,0)=ecx;
ecx=M32(ebp-0x20u,0);
eax=eax*ecx;
M32(ebp-0x70u,0)=0x4u;
M32(ebp-0x68u,0)=0x3u;
M32(ebp-0x60u,0)=ecx;
M32(ebp-0x5cu,0)=0x1u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xfu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx*eax;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x54u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ffc7b;}
L2400d01:;
ecx=M32(ebp-0x40u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x3u;
edx=edx&0xfffffffcu;
M32(ebp-0x1cu,0)=edx;
edx=edx+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2400d2a;}
L2400d17:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,4);
{u32 t=eax;CP(0x2400d1f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x18u,0)=eax;
eax=eax+M32(ebp-0x1cu,0);
goto L23ffc6f;
L2400d2a:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x2400d32)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
M32(ebp-0x18u,0)=eax;
eax=eax+M32(ebp-0x1cu,0);
goto L23ffc6f;
L2400d40:;
M32(ebp-0x40u,0)=eax;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2400e29;}
L2400d4c:;
eax=esi;
{u32 b=0x80000003u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2400d5a;}
L2400d55:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffcu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2400d5a:;
edx=(u32)((i32)eax>>31);
ecx=esi;
eax=eax-edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x14u,0)=eax;
eax=esi;
edx=(u32)((i32)eax>>31);
edx=edx&0x3u;
eax=eax+edx;
edx=M32(ebp-0x14u,0);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
edx=edx+eax;
{u32 b=0x80000001u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(!((i32)fr<0)){goto L2400d81;}
L2400d7c:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=ecx|0xfffffffeu;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L2400d81:;
eax=M32(ebp-0x34u,0);
edx=edx+ecx;
ecx=0;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x7cu,0)=ecx;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x78u,0)=ecx;
ecx=M32(ebp-0x40u,0);
M32(ebp-0x64u,0)=eax;
M32(ebp-0x6cu,0)=ecx;
ecx=M32(ebp-0x20u,0);
eax=eax*ecx;
M32(ebp-0x58u,0)=edx;
M32(ebp-0x74u,0)=0x10u;
M32(ebp-0x70u,0)=0x4u;
M32(ebp-0x68u,0)=0x3u;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xfu;
M32(ebp-0x60u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx*eax;
M32(ebp-0x5cu,0)=0x1u;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x54u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ffc7b;}
L2400de2:;
ecx=M32(ebp-0x40u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x3u;
edx=edx&0xfffffffcu;
M32(ebp-0x14u,0)=edx;
edx=edx+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2400e0f;}
L2400df8:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,4);
{u32 t=eax;CP(0x2400e00)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
ecx=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=ecx;
eax=eax+ecx;
goto L23ffc6f;
L2400e0f:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x2400e17)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=eax;
esp=esp+0x8u;
eax=M32(ebp-0x14u,0);
M32(ebp-0x18u,0)=ecx;
eax=eax+ecx;
goto L23ffc6f;
L2400e29:;
M32(ebp-0x40u,0)=eax;
M32(ebp-0x74u,0)=0x10u;
M32(ebp-0x70u,0)=0x4u;
M32(ebp-0x68u,0)=0x3u;
M32(ebp-0x5cu,0)=0x1u;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2400edc;}
L2400e51:;
eax=esi;
edi=0x2u;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x2400e59);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edx=edx+eax;
eax=(ecx+ecx);
ecx=0;
M32(ebp-0x64u,0)=eax;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x7cu,0)=ecx;
M32(ebp-0x4cu,0)=ecx;
M32(ebp-0x78u,0)=ecx;
ecx=M32(ebp-0x40u,0);
M32(ebp-0x6cu,0)=ecx;
ecx=M32(ebp-0x20u,0);
eax=eax*ecx;
M32(ebp-0x58u,0)=edx;
M32(ebp-0x60u,0)=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xfu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=edx*eax;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x54u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ffc7b;}
L2400e9d:;
ecx=M32(ebp-0x40u,0);
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
edx=edx+0x3u;
edx=edx&0xfffffffcu;
M32(ebp-0x28u,0)=edx;
edx=edx+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2400ec6;}
L2400eb3:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,4);
{u32 t=eax;CP(0x2400ebb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x18u,0)=eax;
eax=eax+M32(ebp-0x28u,0);
goto L23ffc6f;
L2400ec6:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=edx;
SG(ebx);CP(0x2400ece)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
M32(ebp-0x18u,0)=eax;
eax=eax+M32(ebp-0x28u,0);
goto L23ffc6f;
L2400edc:;
M32(ebp-0x40u,0)=eax;
eax=0;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x7cu,0)=eax;
M32(ebp-0x4cu,0)=eax;
M32(ebp-0x78u,0)=eax;
eax=M32(ebp-0x40u,0);
M32(ebp-0x6cu,0)=eax;
eax=edx;
eax=eax*ecx;
M32(ebp-0x64u,0)=ecx;
M32(ebp-0x60u,0)=edx;
M32(ebp-0x58u,0)=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0xfu;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x54u,0)=eax;
eax=eax*esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23ffc78;}
L2400f1b:;
edx=M32(ebp-0x40u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+0x3u;
eax=eax&0xfffffffcu;
M32(ebp-0x28u,0)=eax;
ecx=(eax+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2400f46;}
L2400f31:;
eax=M32(edx,0);
esp-=4;M32(esp,0)=ecx;
ecx=edx;
eax=M32(eax,4);
{u32 t=eax;CP(0x2400f3b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
M32(ebp-0x18u,0)=eax;
eax=eax+M32(ebp-0x28u,0);
goto L23ffc6f;
L2400f46:;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x2400f4e)g_esp=esp;eax=f_26be88f(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
M32(ebp-0x18u,0)=eax;
eax=eax+M32(ebp-0x28u,0);
goto L23ffc6f;
L2400f5c:;
esi=M32(ebp-0x2cu,0);
goto L23ffc7b;
L2400f64:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2400f74;}
L2400f6b:;
esp-=4;M32(esp,0)=eax;
CP(0x2400f71)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2400f74:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
