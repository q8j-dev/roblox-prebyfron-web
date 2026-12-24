#include "web.h"
u32 f_231a720(u32,u32);
u32 f_231a810(u32,u32);
u32 f_231a910(u32,u32);
u32 f_231aa30(u32,u32);
u32 f_26be875(u32,u32);
u32 f_2353f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L2353f60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283ec40u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xaf8u;
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4cu,0)=ecx;
edx=M32(ecx,20);
M32(ebp-0x10u,0)=edi;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x50u,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23540ad;}
L2353fa1:;
esi=M32(ecx,24);
ecx=M32(ebp,28);
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x2353fb3)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4cu,0);
ecx=0;
x4=(V){0,0,0,0};
edi=M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2354092;}
L2353fc5:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L235401d;}
L2353fca:;
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2353fd8;}
L2353fd3:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2353fd8:;
edx=esi;
x1=(V){0,0,0,0};
edx=edx-eax;
x2=(V){0,0,0,0};
L2353fe2:;
x0=MV(edi+ecx*4,0);
x0=S_mulps(x0,x0);
x1=S_addps(x1,x0);
x0=MV(edi+ecx*4,16);
ecx=ecx+0x8u;
x0=S_mulps(x0,x0);
x2=S_addps(x2,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2353fe2;}
L2353ffe:;
x1=S_addps(x1,x2);
x4=x1;
x4=S_movhlps(x4,x1);
x4=S_addps(x4,x1);
x0=x4;
x0=S_shufps(x0,x4,245);
x4=S_addss(x4,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2354092;}
L235401d:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2354080;}
L2354026:;
edx=esi;
eax=(edi+8);
edx=edx-ecx;
eax=(eax+ecx*4);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L2354040:;
x3=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0x4u,0));
x1=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
eax=eax+0x10u;
x3=S_mulss(x3,x3);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x4=S_addss(x4,x3);
x2=S_mulss(x2,x2);
x4=S_addss(x4,x0);
x4=S_addss(x4,x1);
x4=S_addss(x4,x2);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2354040;}
L235407b:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2354092;}
L235407f:;

L2354080:;
x0=v_d(M32(edi+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_mulss(x0,x0);
x4=S_addss(x4,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2354080;}
L2354092:;
eax=M32(ebp-0x10u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M32(eax,0);
M32(eax,0)=x4[0];
eax=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23540ad:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2354731;}
L23540b6:;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ecx,24);
ecx=M32(ecx,28);
M32(ebp-0x20u,0)=esi;
M32(ebp-0x2cu,0)=ecx;
if((fa==fb)){goto L2354514;}
L23540cc:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,28);
edx=M32(edi,8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L23543c9;}
L23540de:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L23540f2;}
L23540e9:;
esp-=4;M32(esp,0)=0x1u;
CP(0x23540f0)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L23540f7;
L23540f2:;
CP(0x23540f7)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L23540f7:;
eax=M32(edi,12);
ecx=(ebp-0x2f0u);
edi=M32(ebp-0x2cu,0);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x2f0u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x2ecu,0)=0x0u;
M32(ebp-0x2e8u,0)=0x0u;
MV(ebp-0x2e4u,0)=x0;
M32(ebp-0x2d4u,0)=0x0u;
M32(ebp-0x2d0u,0)=0x0u;
M32(ebp-0x2ccu,0)=0x0u;
M32(ebp-0x2c8u,0)=0x0u;
CP(0x235415d)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2f0u,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2354359;}
L235416e:;
eax=M32(ebp-0x2c8u,0);
eax=eax*M32(ebp-0x2ccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2354359;}
L2354183:;
ecx=0;
x5=(V){0,0,0,0};
M32(ebp-0x20u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L235434c;}
L2354193:;
eax=M32(ebp-0x1cu,0);
edi=M32(ebp-0x4cu,0);

L23541a0:;
edx=M32(edi,24);
x4=x5;
edx=edx*ecx;
ecx=0;
edx=edx*M32(edi,8);
edx=edx+M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2354288;}
L23541b9:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L235420d;}
L23541be:;
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23541cc;}
L23541c7:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23541cc:;
edi=esi;
x1=(V){0,0,0,0};
edi=edi-eax;
x2=(V){0,0,0,0};
L23541d6:;
x0=MV(edx+ecx*4,0);
x0=S_mulps(x0,x0);
x1=S_addps(x1,x0);
x0=MV(edx+ecx*4,16);
ecx=ecx+0x8u;
x0=S_mulps(x0,x0);
x2=S_addps(x2,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23541d6;}
L23541f2:;
x1=S_addps(x1,x2);
x4=x1;
x4=S_movhlps(x4,x1);
x4=S_addps(x4,x1);
x0=x4;
x0=S_shufps(x0,x4,245);
x4=S_addss(x4,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2354282;}
L235420d:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2354270;}
L2354216:;
edi=esi;
eax=(ecx+2);
edi=edi-ecx;
eax=(edx+eax*4);
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L2354230:;
x3=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0x4u,0));
x1=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
eax=eax+0x10u;
x3=S_mulss(x3,x3);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x4=S_addss(x4,x3);
x2=S_mulss(x2,x2);
x4=S_addss(x4,x0);
x4=S_addss(x4,x1);
x4=S_addss(x4,x2);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2354230;}
L235426b:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2354282;}
L235426f:;

L2354270:;
x0=v_d(M32(edx+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_mulss(x0,x0);
x4=S_addss(x4,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2354270;}
L2354282:;
eax=M32(ebp-0x1cu,0);
edi=M32(ebp-0x4cu,0);
L2354288:;
ecx=M32(ebp-0x20u,0);
edx=M32(ebp-0x2cu,0);
M32(eax+ecx*4,0)=x4[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23542a9;}
L235429b:;
eax=M32(ebp-0x2f0u,0);
M32(ebp-0x1cu,0)=eax;
goto L23541a0;
L23542a9:;
esi=M32(ebp-0x2f0u,0);
ecx=0;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2354301;}
L23542b6:;
eax=edx;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23542c4;}
L23542bf:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23542c4:;
edi=edx;
x1=(V){0,0,0,0};
edi=edi-eax;
x2=(V){0,0,0,0};

L23542d0:;
x0=MV(esi+ecx*4,0);
x1=S_addps(x1,x0);
x0=MV(esi+ecx*4,16);
ecx=ecx+0x8u;
x2=S_addps(x2,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23542d0;}
L23542e6:;
x1=S_addps(x1,x2);
x5=x1;
x5=S_movhlps(x5,x1);
x5=S_addps(x5,x1);
x0=x5;
x0=S_shufps(x0,x5,245);
x5=S_addss(x5,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L235434c;}
L2354301:;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2354342;}
L235430a:;
edx=edx-ecx;
eax=(esi+8);
edx=edx-0x4u;
eax=(eax+ecx*4);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L2354320:;
x5=S_addss(x5,v_d(M32(eax-0x8u,0)));
x5=S_addss(x5,v_d(M32(eax-0x4u,0)));
x5=S_addss(x5,v_d(M32(eax,0)));
x5=S_addss(x5,v_d(M32(eax,4)));
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2354320;}
L235433b:;
edx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L235434c;}
L2354342:;
x5=S_addss(x5,v_d(M32(esi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2354342;}
L235434c:;
eax=M32(ebp-0x10u,0);
esi=0;
eax=M32(eax,0);
M32(eax,0)=x5[0];
goto L235435e;
L2354359:;
esi=0xffffff9cu;
L235435e:;
M32(ebp-0x4u,0)=0x1u;
edx=M32(ebp-0x2ecu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23543b7;}
L235436f:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23543b7;}
L235437b:;
ecx=M32(ebp-0x2e0u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23543a4;}
L2354385:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x2f0u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x2354392)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23543a4:;
ecx=M32(ebp-0x2f0u,0);
L23543aa:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23543b7;}
L23543ae:;
esp-=4;M32(esp,0)=ecx;
CP(0x23543b4)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23543b7:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23543c9:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
if((fa==fb)){goto L23543de;}
L23543d5:;
esp-=4;M32(esp,0)=0x1u;
CP(0x23543dc)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L23543e3;
L23543de:;
CP(0x23543e3)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L23543e3:;
ecx=0;
M32(ebp-0x20u,0)=ecx;
{u32 a=M32(ebp-0x2cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2359f37;}
L23543f1:;
eax=M32(edi,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x4cu,0);

L2354400:;
edx=M32(eax,24);
x4=(V){0,0,0,0};
edx=edx*ecx;
ecx=0;
edx=edx*M32(eax,8);
edx=edx+M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23544e5;}
L2354419:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2354471;}
L235441e:;
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L235442c;}
L2354427:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L235442c:;
edi=esi;
x1=(V){0,0,0,0};
edi=edi-eax;
x2=(V){0,0,0,0};
L2354436:;
x0=MV(edx+ecx*4,0);
x0=S_mulps(x0,x0);
x1=S_addps(x1,x0);
x0=MV(edx+ecx*4,16);
ecx=ecx+0x8u;
x0=S_mulps(x0,x0);
x2=S_addps(x2,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2354436;}
L2354452:;
x1=S_addps(x1,x2);
x4=x1;
x4=S_movhlps(x4,x1);
x4=S_addps(x4,x1);
x0=x4;
x0=S_shufps(x0,x4,245);
x4=S_addss(x4,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23544e2;}
L2354471:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23544d0;}
L235447a:;
edi=esi;
eax=(ecx+2);
edi=edi-ecx;
eax=(edx+eax*4);
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L2354490:;
x3=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0x4u,0));
x1=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
eax=eax+0x10u;
x3=S_mulss(x3,x3);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x4=S_addss(x4,x3);
x2=S_mulss(x2,x2);
x4=S_addss(x4,x0);
x4=S_addss(x4,x1);
x4=S_addss(x4,x2);
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2354490;}
L23544cb:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23544e2;}
L23544cf:;

L23544d0:;
x0=v_d(M32(edx+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_mulss(x0,x0);
x4=S_addss(x4,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23544d0;}
L23544e2:;
eax=M32(ebp-0x4cu,0);
L23544e5:;
edx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x20u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
M32(edx,0)=x4[0];
edx=edx+0x4u;
M32(ebp-0x30u,0)=edx;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2354400;}
L2354502:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2354514:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2359f37;}
L235451e:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,28);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
if((fa==fb)){goto L2354538;}
L235452e:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x2354536)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L235453e;
L2354538:;
esp-=4;M32(esp,0)=esi;
CP(0x235453e)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L235453e:;
eax=M32(ebp-0x10u,0);
edi=M32(edi,0);
M32(ebp-0x1cu,0)=edi;
ecx=M32(eax,40);
ecx=ecx*M32(eax,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2354558;}
L2354551:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x1cu,0);
L2354558:;
ecx=0;
M32(ebp-0x3cu,0)=ecx;
{u32 a=M32(ebp-0x2cu,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2359f37;}
L2354566:;
eax=M32(ebp-0x4cu,0);

L2354570:;
edx=M32(eax,24);
edx=edx*ecx;
ecx=0;
edx=edx*M32(eax,8);
edx=edx+M32(eax,0);
M32(ebp-0x30u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L235470c;}
L2354589:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2354641;}
L2354592:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23545aa;}
L235459c:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2354641;}
L23545aa:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23545b8;}
L23545b3:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23545b8:;
edi=esi;
esi=edx;
edi=edi-eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x38u,0)=edi;
eax=eax+0x10u;
edi=(edx+48);
edx=M32(ebp-0x10u,0);
esi=esi-M32(edx,0);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x20u,0);
edx=M32(ebp-0x14u,0);

L23545e0:;
x1=MV(edi-0x30u,0);
ecx=ecx+0x10u;
x0=MV(eax-0x10u,0);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x1=MV(edx+eax,0);
x0=MV(eax,0);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x1=MV(edi-0x10u,0);
x0=MV(eax,16);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,16)=x1;
x1=MV(edi,0);
edi=edi+0x40u;
x0=MV(eax,32);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23545e0;}
L2354633:;
edx=M32(ebp-0x30u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2354709;}
L2354641:;
edi=M32(ebp-0x1cu,0);
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23546e1;}
L2354651:;
eax=(ecx+3);
M32(ebp-0x24u,0)=edi;
eax=(edx+eax*4);
edx=edx-edi;
M32(ebp-0x14u,0)=eax;
eax=(edi+4);
edi=esi;
M32(ebp-0x38u,0)=edx;
esi=M32(ebp-0x14u,0);
eax=(eax+ecx*4);
edi=edi-ecx;
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L2354680:;
x0=v_d(M32(esi-0xcu,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(edx+eax,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(esi-0x4u,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(esi,0));
esi=esi+0x10u;
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2354680;}
L23546d4:;
esi=M32(ebp-0x20u,0);
edx=M32(ebp-0x30u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2354709;}
L23546de:;
edi=M32(ebp-0x24u,0);
L23546e1:;
eax=(edi+ecx*4);
edx=edx-edi;
edi=esi;
edi=edi-ecx;

L23546f0:;
x0=v_d(M32(edx+eax,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23546f0;}
L2354709:;
eax=M32(ebp-0x4cu,0);
L235470c:;
ecx=M32(ebp-0x3cu,0);
edi=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2354570;}
L235471f:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2354731:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2355fee;}
L235473a:;
edx=M32(ecx,28);
edi=edx;
esi=M32(ecx,24);
ecx=M32(ecx,36);
edi=edi*esi;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x40u,0)=esi;
M32(ebp-0x44u,0)=edx;
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x18u,0)=edi;
if((fa==fb)){goto L2355455;}
L235475e:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2354c7f;}
L2354768:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,28);
ecx=M32(esi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L2354a95;}
L235477d:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L2354790;}
L2354785:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x235478e)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2354795;
L2354790:;
CP(0x2354795)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2354795:;
eax=M32(esi,12);
ecx=(ebp-0x31cu);
esi=M32(ebp-0x34u,0);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x31cu,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x318u,0)=0x0u;
M32(ebp-0x314u,0)=0x0u;
MV(ebp-0x310u,0)=x0;
M32(ebp-0x300u,0)=0x0u;
M32(ebp-0x2fcu,0)=0x0u;
M32(ebp-0x2f8u,0)=0x0u;
M32(ebp-0x2f4u,0)=0x0u;
CP(0x23547fb)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x31cu,0);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2354a37;}
L235480c:;
eax=M32(ebp-0x2f4u,0);
eax=eax*M32(ebp-0x2f8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2354a37;}
L2354821:;
ecx=0;
x5=(V){0,0,0,0};
M32(ebp-0x20u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2354a2a;}
L2354831:;
esi=M32(ebp-0x4cu,0);
L2354834:;
edx=M32(esi,8);
edx=edx*ecx;
edx=edx*M32(esi,40);
edx=edx+M32(esi,0);
x0=(V){0,0,0,0};
M32(ebp-0x52cu,0)=0x0u;
ecx=0;
M32(ebp-0x524u,0)=0x0u;
M32(ebp-0x520u,0)=0x0u;
x4=x5;
M32(ebp-0x508u,0)=0x0u;
M32(ebp-0x504u,0)=0x0u;
M32(ebp-0x528u,0)=0x0u;
MV(ebp-0x518u,0)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2354965;}
L2354893:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23548eb;}
L2354898:;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23548a6;}
L23548a1:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23548a6:;
esi=edi;
x1=(V){0,0,0,0};
esi=esi-eax;
x2=(V){0,0,0,0};
L23548b0:;
x0=MV(edx+ecx*4,0);
x0=S_mulps(x0,x0);
x1=S_addps(x1,x0);
x0=MV(edx+ecx*4,16);
ecx=ecx+0x8u;
x0=S_mulps(x0,x0);
x2=S_addps(x2,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23548b0;}
L23548cc:;
x1=S_addps(x1,x2);
x4=x1;
x4=S_movhlps(x4,x1);
x4=S_addps(x4,x1);
x0=x4;
x0=S_shufps(x0,x4,245);
x4=S_addss(x4,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2354962;}
L23548eb:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2354950;}
L23548f4:;
esi=edi;
eax=(ecx+2);
esi=esi-ecx;
eax=(edx+eax*4);
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);

L2354910:;
x3=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0x4u,0));
x1=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
eax=eax+0x10u;
x3=S_mulss(x3,x3);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x4=S_addss(x4,x3);
x2=S_mulss(x2,x2);
x4=S_addss(x4,x0);
x4=S_addss(x4,x1);
x4=S_addss(x4,x2);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2354910;}
L235494b:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2354962;}
L235494f:;

L2354950:;
x0=v_d(M32(edx+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_mulss(x0,x0);
x4=S_addss(x4,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2354950;}
L2354962:;
esi=M32(ebp-0x4cu,0);
L2354965:;
ecx=M32(ebp-0x20u,0);
eax=M32(ebp-0x30u,0);
M32(eax+ecx*4,0)=x4[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2354987;}
L2354979:;
eax=M32(ebp-0x31cu,0);
M32(ebp-0x30u,0)=eax;
goto L2354834;
L2354987:;
edi=M32(ebp-0x34u,0);
ecx=0;
esi=M32(ebp-0x31cu,0);
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23549e1;}
L2354997:;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23549a5;}
L23549a0:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23549a5:;
edx=edi;
x1=(V){0,0,0,0};
edx=edx-eax;
x2=(V){0,0,0,0};

L23549b0:;
x0=MV(esi+ecx*4,0);
x1=S_addps(x1,x0);
x0=MV(esi+ecx*4,16);
ecx=ecx+0x8u;
x2=S_addps(x2,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23549b0;}
L23549c6:;
x1=S_addps(x1,x2);
x5=x1;
x5=S_movhlps(x5,x1);
x5=S_addps(x5,x1);
x0=x5;
x0=S_shufps(x0,x5,245);
x5=S_addss(x5,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2354a2a;}
L23549e1:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2354a20;}
L23549ea:;
edx=edi;
eax=(esi+8);
edx=edx-ecx;
eax=(eax+ecx*4);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L2354a00:;
x5=S_addss(x5,v_d(M32(eax-0x8u,0)));
x5=S_addss(x5,v_d(M32(eax-0x4u,0)));
x5=S_addss(x5,v_d(M32(eax,0)));
x5=S_addss(x5,v_d(M32(eax,4)));
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2354a00;}
L2354a1b:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2354a2a;}
L2354a1f:;

L2354a20:;
x5=S_addss(x5,v_d(M32(esi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2354a20;}
L2354a2a:;
eax=M32(ebp-0x10u,0);
esi=0;
eax=M32(eax,0);
M32(eax,0)=x5[0];
goto L2354a3c;
L2354a37:;
esi=0xffffff9cu;
L2354a3c:;
M32(ebp-0x4u,0)=0x4u;
edx=M32(ebp-0x318u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23543b7;}
L2354a51:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23543b7;}
L2354a61:;
ecx=M32(ebp-0x30cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2354a8a;}
L2354a6b:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x31cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x2354a78)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2354a8a:;
ecx=M32(ebp-0x31cu,0);
goto L23543aa;
L2354a95:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L2354aa9;}
L2354a9e:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x2354aa7)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2354aae;
L2354aa9:;
CP(0x2354aae)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2354aae:;
esi=0;
M32(ebp-0x18u,0)=esi;
{u32 a=M32(ebp-0x34u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2359f37;}
L2354abc:;

L2354ac0:;
ecx=M32(ebp-0x4cu,0);
edx=M32(ecx,8);
edx=edx*esi;
edx=edx*M32(ecx,40);
edx=edx+M32(ecx,0);
x0=(V){0,0,0,0};
M32(ebp-0x558u,0)=0x0u;
ecx=0;
M32(ebp-0x550u,0)=0x0u;
M32(ebp-0x54cu,0)=0x0u;
x4=(V){0,0,0,0};
M32(ebp-0x534u,0)=0x0u;
M32(ebp-0x530u,0)=0x0u;
M32(ebp-0x554u,0)=0x0u;
MV(ebp-0x544u,0)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2354bf5;}
L2354b22:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2354b7b;}
L2354b27:;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2354b35;}
L2354b30:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2354b35:;
esi=edi;
x1=(V){0,0,0,0};
esi=esi-eax;
x2=(V){0,0,0,0};

L2354b40:;
x0=MV(edx+ecx*4,0);
x0=S_mulps(x0,x0);
x1=S_addps(x1,x0);
x0=MV(edx+ecx*4,16);
ecx=ecx+0x8u;
x0=S_mulps(x0,x0);
x2=S_addps(x2,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2354b40;}
L2354b5c:;
x1=S_addps(x1,x2);
x4=x1;
x4=S_movhlps(x4,x1);
x4=S_addps(x4,x1);
x0=x4;
x0=S_shufps(x0,x4,245);
x4=S_addss(x4,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2354bf2;}
L2354b7b:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2354be0;}
L2354b84:;
esi=edi;
eax=(ecx+2);
esi=esi-ecx;
eax=(edx+eax*4);
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);

L2354ba0:;
x3=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0x4u,0));
x1=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
eax=eax+0x10u;
x3=S_mulss(x3,x3);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x4=S_addss(x4,x3);
x2=S_mulss(x2,x2);
x4=S_addss(x4,x0);
x4=S_addss(x4,x1);
x4=S_addss(x4,x2);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2354ba0;}
L2354bdb:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2354bf2;}
L2354bdf:;

L2354be0:;
x0=v_d(M32(edx+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_mulss(x0,x0);
x4=S_addss(x4,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2354be0;}
L2354bf2:;
esi=M32(ebp-0x18u,0);
L2354bf5:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2354c56;}
L2354bfb:;
edx=M32(ebp-0x10u,0);
ecx=M32(edx,40);
ecx=ecx*M32(edx,8);
ecx=ecx*esi;
ecx=ecx+M32(edx,0);
M32(ecx,0)=x4[0];
x0=(V){0,0,0,0};
M32(ebp-0x584u,0)=0x0u;
M32(ebp-0x57cu,0)=0x0u;
M32(ebp-0x578u,0)=0x0u;
MV(ebp-0x570u,0)=x0;
M32(ebp-0x560u,0)=0x0u;
M32(ebp-0x55cu,0)=0x0u;
M32(ebp-0x580u,0)=0x0u;
goto L2354c60;
L2354c56:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,0);
M32(eax+esi*4,0)=x4[0];
L2354c60:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2354ac0;}
L2354c6d:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2354c7f:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L235519a;}
L2354c94:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2354ca6;}
L2354c9a:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
CP(0x2354ca4)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2354cac;
L2354ca6:;
esp-=4;M32(esp,0)=edx;
CP(0x2354cac)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2354cac:;
eax=M32(edi,12);
ecx=(ebp-0x10cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0x10cu,0)=0x0u;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x108u,0)=0x0u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x104u,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
MV(ebp-0x100u,0)=x0;
M32(ebp-0xf0u,0)=0x0u;
M32(ebp-0xecu,0)=0x0u;
M32(ebp-0xe8u,0)=0x0u;
M32(ebp-0xe4u,0)=0x0u;
CP(0x2354d16)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x10cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L235513c;}
L2354d24:;
ecx=M32(ebp-0xe4u,0);
ecx=ecx*M32(ebp-0xe8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L235513c;}
L2354d39:;
if(((i32)fr<=0)){goto L2354d3f;}
L2354d3b:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2354d3f:;
edx=M32(ebp-0x34u,0);
ecx=0;
M32(ebp-0x30u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2354f35;}
L2354d4f:;

L2354d50:;
edi=M32(ebp-0x4cu,0);
esi=M32(ebp-0x4cu,0);
edi=M32(edi,8);
edi=edi*ecx;
edi=edi*M32(esi,40);
edi=edi+M32(esi,0);
eax=M32(ebp-0xe4u,0);
x0=(V){0,0,0,0};
eax=eax*M32(ebp-0x104u,0);
M32(ebp-0x5b0u,0)=0x0u;
M32(ebp-0x5a8u,0)=0x0u;
M32(ebp-0x5a4u,0)=0x0u;
MV(ebp-0x59cu,0)=x0;
M32(ebp-0x58cu,0)=0x0u;
eax=eax*ecx;
M32(ebp-0x588u,0)=0x0u;
M32(ebp-0x5acu,0)=0x0u;
eax=eax+M32(ebp-0x10cu,0);
M32(ebp-0x18u,0)=eax;
{u32 a=M32(ebp-0x44u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x40u,0);
M32(ebp-0x5dcu,0)=0x0u;
M32(ebp-0x5d4u,0)=0x0u;
M32(ebp-0x5d0u,0)=0x0u;
MV(ebp-0x5c8u,0)=x0;
M32(ebp-0x5b8u,0)=0x0u;
M32(ebp-0x5b4u,0)=0x0u;
M32(ebp-0x5d8u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L2354f29;}
L2354e18:;
edx=(esi*4);

L2354e20:;
ecx=0;
x4=(V){0,0,0,0};
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2354f0c;}
L2354e2d:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2354e8b;}
L2354e32:;
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2354e40;}
L2354e3b:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2354e40:;
edx=esi;
x1=(V){0,0,0,0};
edx=edx-eax;
x2=(V){0,0,0,0};

L2354e50:;
x0=MV(edi+ecx*4,0);
x0=S_mulps(x0,x0);
x1=S_addps(x1,x0);
x0=MV(edi+ecx*4,16);
ecx=ecx+0x8u;
x0=S_mulps(x0,x0);
x2=S_addps(x2,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2354e50;}
L2354e6c:;
x1=S_addps(x1,x2);
x4=x1;
x4=S_movhlps(x4,x1);
x4=S_addps(x4,x1);
x0=x4;
x0=S_shufps(x0,x4,245);
x4=S_addss(x4,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2354f02;}
L2354e8b:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2354ef0;}
L2354e94:;
edx=esi;
eax=(ecx+2);
edx=edx-ecx;
eax=(edi+eax*4);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L2354eb0:;
x3=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0x4u,0));
x1=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
eax=eax+0x10u;
x3=S_mulss(x3,x3);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x4=S_addss(x4,x3);
x2=S_mulss(x2,x2);
x4=S_addss(x4,x0);
x4=S_addss(x4,x1);
x4=S_addss(x4,x2);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2354eb0;}
L2354eeb:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2354f02;}
L2354eef:;

L2354ef0:;
x0=v_d(M32(edi+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_mulss(x0,x0);
x4=S_addss(x4,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2354ef0;}
L2354f02:;
eax=M32(ebp-0x18u,0);
edx=(esi*4);
L2354f0c:;
ecx=M32(ebp-0x20u,0);
edi=edi+edx;
M32(eax+ecx*4,0)=x4[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2354e20;}
L2354f23:;
ecx=M32(ebp-0x30u,0);
edx=M32(ebp-0x34u,0);
L2354f29:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x30u,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2354d50;}
L2354f35:;
edi=M32(ebp-0x10u,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2354f4c;}
L2354f43:;
edi=M32(edi,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x10u,0);
L2354f4c:;
eax=0;
M32(ebp-0x30u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2355138;}
L2354f59:;

L2354f60:;
edx=M32(ebp-0xe4u,0);
edx=edx*M32(ebp-0x104u,0);
edx=edx*eax;
edx=edx+M32(ebp-0x10cu,0);
M32(ebp-0x20u,0)=edx;
eax=M32(ebp-0x44u,0);
x0=(V){0,0,0,0};
ecx=0;
M32(ebp-0x608u,0)=0x0u;
M32(ebp-0x600u,0)=0x0u;
M32(ebp-0x5fcu,0)=0x0u;
M32(ebp-0x5e4u,0)=0x0u;
M32(ebp-0x5e0u,0)=0x0u;
M32(ebp-0x604u,0)=0x0u;
MV(ebp-0x5f4u,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2355125;}
L2354fcc:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L235507a;}
L2354fd5:;
esi=M32(edi,0);
edi=(eax-0x1u);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=(esi+edi*4);
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2354fed;}
L2354fe5:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2355077;}
L2354fed:;
esi=M32(ebp-0x44u,0);
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2354ffe;}
L2354ff9:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2354ffe:;
edi=M32(ebp-0x10u,0);
esi=esi-eax;
M32(ebp-0x14u,0)=esi;
esi=(edx+48);
eax=M32(edi,0);
edi=edx;
edx=M32(ebp-0x10u,0);
eax=eax+0x10u;
edi=edi-M32(edx,0);
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x14u,0);
edx=M32(ebp-0x38u,0);

L2355020:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
x1=MV(esi-0x30u,0);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=MV(edx+eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=MV(esi-0x10u,0);
x1=S_addps(x1,x0);
MV(eax,16)=x1;
x0=MV(eax,32);
x1=MV(esi,0);
esi=esi+0x40u;
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2355020;}
L2355066:;
edx=M32(ebp-0x20u,0);
eax=ecx;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2355125;}
L2355077:;
eax=M32(ebp-0x44u,0);
L235507a:;
esi=M32(ebp-0x10u,0);
eax=eax-ecx;
edi=M32(esi,0);
M32(ebp-0x58u,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23550ff;}
L235508d:;
eax=(edi+4);
esi=(ecx+3);
esi=(edx+esi*4);
edx=edx-edi;
edi=M32(ebp-0x44u,0);
eax=(eax+ecx*4);
edi=edi-ecx;
M32(ebp-0x14u,0)=esi;
edi=edi-0x4u;
M32(ebp-0x38u,0)=edx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);
L23550b0:;
x0=v_d(M32(esi-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+edx,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(esi-0x4u,0));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(esi,0));
esi=esi+0x10u;
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23550b0;}
L23550f4:;
edx=M32(ebp-0x20u,0);
{u32 a=ecx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2355125;}
L23550fc:;
edi=M32(ebp-0x58u,0);
L23550ff:;
esi=M32(ebp-0x44u,0);
eax=(edi+ecx*4);
edx=edx-edi;
esi=esi-ecx;

L2355110:;
x0=v_d(M32(eax+edx,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2355110;}
L2355125:;
eax=M32(ebp-0x30u,0);
edi=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2354f60;}
L2355138:;
esi=0;
goto L2355141;
L235513c:;
esi=0xffffff9cu;
L2355141:;
M32(ebp-0x4u,0)=0xbu;
edx=M32(ebp-0x108u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23543b7;}
L2355156:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23543b7;}
L2355166:;
ecx=M32(ebp-0xfcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L235518f;}
L2355170:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x10cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x235517d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L235518f:;
ecx=M32(ebp-0x10cu,0);
goto L23543aa;
L235519a:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
if((fa==fb)){goto L23551ad;}
L23551a4:;
esp-=4;M32(esp,0)=0x1u;
CP(0x23551ab)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L23551b2;
L23551ad:;
CP(0x23551b2)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L23551b2:;
ecx=0;
M32(ebp-0x3cu,0)=ecx;
{u32 a=M32(ebp-0x34u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2359f37;}
L23551c0:;
eax=M32(ebp-0x1d8u,0);
edx=M32(ebp-0x1e8u,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x1e4u,0);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x2cu,0)=edx;

L23551e0:;
edi=M32(ebp-0x4cu,0);
esi=M32(ebp-0x4cu,0);
{u32 t=(ebp-0x54u),b=0x20000u;M32(t,0)=(u32)(M32(t,0)|b);}
edi=M32(edi,8);
edi=edi*ecx;
edi=edi*M32(esi,40);
edi=edi+M32(esi,0);
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
esi=M32(ebp-0x40u,0);
edx=M32(ebp-0x10u,0);
M32(ebp-0x634u,0)=0x0u;
M32(ebp-0x62cu,0)=0x0u;
M32(ebp-0x628u,0)=0x0u;
MV(ebp-0x620u,0)=x0;
M32(ebp-0x610u,0)=0x0u;
M32(ebp-0x60cu,0)=0x0u;
M32(ebp-0x630u,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
if((fa==fb)){goto L2355294;}
L2355252:;
eax=M32(edx,16);
ecx=0;
esi=M32(edx,8);
M32(ebp-0x24u,0)=eax;
eax=M32(edx,40);
eax=eax*esi;
esi=edx;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x1c8u,0)=0x1u;
ecx=M32(esi,20);
eax=eax*M32(ebp-0x3cu,0);
esi=M32(ebp-0x40u,0);
eax=eax+M32(edx,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x54u,0);
edx=M32(ebp-0x2cu,0);
eax=eax|0x40001u;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x1cu,0)=edx;
goto L23552ae;
L2355294:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,24);
eax=eax*M32(edx,8);
eax=eax*ecx;
ecx=edx;
edx=M32(ebp-0x2cu,0);
eax=eax+M32(ecx,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x54u,0);
L23552ae:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L235530f;}
L23552b2:;
eax=eax&0xfffffffeu;
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x4u,0)=0x12u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23552f6;}
L23552c6:;
ecx=M32(eax,0);
esi=M32(ebp-0x18u,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(ebp-0x40u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23552f6;}
L23552d8:;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23552e9;}
L23552df:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x23552e7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23552f6;
L23552e9:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23552f6;}
L23552ed:;
esp-=4;M32(esp,0)=edx;
CP(0x23552f3)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23552f6:;
edx=0;
M32(ebp-0x4u,0)=0xffffffffu;
x0=(V){0,0,0,0};
M32(ebp-0x2cu,0)=edx;
MV(ebp-0x1d4u,0)=x0;
M32(ebp-0x18u,0)=edx;
L235530f:;
{u32 a=M32(ebp-0x44u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x20u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L2355433;}
L2355320:;
eax=M32(ebp-0x1cu,0);
edx=(esi*4);

L2355330:;
ecx=0;
x4=(V){0,0,0,0};
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L235541c;}
L235533d:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L235539b;}
L2355342:;
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2355350;}
L235534b:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2355350:;
edx=esi;
x1=(V){0,0,0,0};
edx=edx-eax;
x2=(V){0,0,0,0};

L2355360:;
x0=MV(edi+ecx*4,0);
x0=S_mulps(x0,x0);
x1=S_addps(x1,x0);
x0=MV(edi+ecx*4,16);
ecx=ecx+0x8u;
x0=S_mulps(x0,x0);
x2=S_addps(x2,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2355360;}
L235537c:;
x1=S_addps(x1,x2);
x4=x1;
x4=S_movhlps(x4,x1);
x4=S_addps(x4,x1);
x0=x4;
x0=S_shufps(x0,x4,245);
x4=S_addss(x4,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2355412;}
L235539b:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2355400;}
L23553a4:;
edx=esi;
eax=(ecx+2);
edx=edx-ecx;
eax=(edi+eax*4);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L23553c0:;
x3=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0x4u,0));
x1=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
eax=eax+0x10u;
x3=S_mulss(x3,x3);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x4=S_addss(x4,x3);
x2=S_mulss(x2,x2);
x4=S_addss(x4,x0);
x4=S_addss(x4,x1);
x4=S_addss(x4,x2);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23553c0;}
L23553fb:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2355412;}
L23553ff:;

L2355400:;
x0=v_d(M32(edi+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_mulss(x0,x0);
x4=S_addss(x4,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2355400;}
L2355412:;
eax=M32(ebp-0x1cu,0);
edx=(esi*4);
L235541c:;
ecx=M32(ebp-0x20u,0);
edi=edi+edx;
M32(eax+ecx*4,0)=x4[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2355330;}
L2355433:;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23551e0;}
L2355443:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2355455:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2355d97;}
L235545f:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L2355a2a;}
L2355474:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2355486;}
L235547a:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x2355484)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L235548c;
L2355486:;
esp-=4;M32(esp,0)=esi;
CP(0x235548c)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L235548c:;
eax=M32(edi,12);
ecx=(ebp-0x138u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0x138u,0)=0x0u;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x134u,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x130u,0)=0x0u;
MV(ebp-0x12cu,0)=x0;
M32(ebp-0x11cu,0)=0x0u;
M32(ebp-0x118u,0)=0x0u;
M32(ebp-0x114u,0)=0x0u;
M32(ebp-0x110u,0)=0x0u;
CP(0x23554f4)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x138u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23559cc;}
L2355502:;
ecx=M32(ebp-0x110u,0);
ecx=ecx*M32(ebp-0x114u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23559cc;}
L2355517:;
if(((i32)fr<=0)){goto L235551d;}
L2355519:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L235551d:;
edx=M32(ebp-0x34u,0);
ecx=0;
M32(ebp-0x30u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23557b5;}
L235552d:;

L2355530:;
edx=M32(ebp-0x4cu,0);
edi=M32(edx,8);
edi=edi*ecx;
edi=edi*M32(edx,40);
edi=edi+M32(edx,0);
M32(ebp-0x1cu,0)=edi;
edx=M32(ebp-0x110u,0);
x0=(V){0,0,0,0};
edx=edx*M32(ebp-0x130u,0);
M32(ebp-0x660u,0)=0x0u;
M32(ebp-0x658u,0)=0x0u;
M32(ebp-0x654u,0)=0x0u;
MV(ebp-0x64cu,0)=x0;
M32(ebp-0x63cu,0)=0x0u;
edx=edx*ecx;
M32(ebp-0x638u,0)=0x0u;
M32(ebp-0x65cu,0)=0x0u;
edx=edx+M32(ebp-0x138u,0);
M32(ebp-0x2cu,0)=edx;
eax=M32(ebp-0x44u,0);
M32(ebp-0x68cu,0)=0x0u;
M32(ebp-0x684u,0)=0x0u;
M32(ebp-0x680u,0)=0x0u;
M32(ebp-0x668u,0)=0x0u;
M32(ebp-0x664u,0)=0x0u;
M32(ebp-0x688u,0)=0x0u;
MV(ebp-0x678u,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23557a6;}
L23555ef:;
M32(ebp-0x20u,0)=eax;
eax=(esi*4);

L2355600:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2355794;}
L235560a:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23556c4;}
L2355613:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L235562b;}
L235561d:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23556c4;}
L235562b:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2355639;}
L2355634:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2355639:;
edx=esi;
esi=edi;
edx=edx-eax;
eax=M32(ebp-0x2cu,0);
eax=eax+0x10u;
M32(ebp-0x38u,0)=edx;
esi=esi-M32(ebp-0x2cu,0);
edx=(edi+48);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x40u,0);
edi=M32(ebp-0x14u,0);

L2355660:;
x1=MV(edx-0x30u,0);
ecx=ecx+0x10u;
x0=MV(eax-0x10u,0);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x1=MV(edi+eax,0);
x0=MV(eax,0);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x1=MV(edx-0x10u,0);
x0=MV(eax,16);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,16)=x1;
x1=MV(edx,0);
edx=edx+0x40u;
x0=MV(eax,32);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2355660;}
L23556b3:;
edi=M32(ebp-0x1cu,0);
edx=M32(ebp-0x2cu,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L235578d;}
L23556c4:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L235575e;}
L23556d1:;
esi=M32(ebp-0x1cu,0);
eax=(ecx+1);
esi=esi-edx;
eax=(edx+eax*4);
edx=M32(ebp-0x40u,0);
edi=(edi+ecx*4);
edx=edx-ecx;
M32(ebp-0x14u,0)=esi;
edx=edx-0x4u;
edi=edi+0xcu;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);


L2355700:;
x0=v_d(M32(edi-0xcu,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edi-0x4u,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(edi,0));
edi=edi+0x10u;
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2355700;}
L2355754:;
esi=M32(ebp-0x40u,0);
edi=M32(ebp-0x1cu,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L235578a;}
L235575e:;
edx=M32(ebp-0x2cu,0);
M32(ebp-0x24u,0)=edi;
{u32 t=(ebp-0x24u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edx+ecx*4);
edx=esi;
edx=edx-ecx;
ecx=M32(ebp-0x24u,0);
L2355771:;
x0=v_d(M32(eax+ecx,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2355771;}
L235578a:;
edx=M32(ebp-0x2cu,0);
L235578d:;
eax=(esi*4);
L2355794:;
edi=edi+eax;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=edi;
if((fa!=fb)){goto L2355600;}
L23557a3:;
ecx=M32(ebp-0x30u,0);
L23557a6:;
edx=M32(ebp-0x34u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x30u,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2355530;}
L23557b5:;
edi=M32(ebp-0x10u,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23557cc;}
L23557c3:;
edi=M32(edi,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x10u,0);
L23557cc:;
eax=0;
M32(ebp-0x18u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23559c8;}
L23557d9:;

L23557e0:;
edx=M32(ebp-0x110u,0);
edx=edx*M32(ebp-0x130u,0);
edx=edx*eax;
edx=edx+M32(ebp-0x138u,0);
M32(ebp-0x20u,0)=edx;
x0=(V){0,0,0,0};
M32(ebp-0x6b8u,0)=0x0u;
ecx=0;
M32(ebp-0x6b0u,0)=0x0u;
M32(ebp-0x6acu,0)=0x0u;
M32(ebp-0x694u,0)=0x0u;
M32(ebp-0x690u,0)=0x0u;
M32(ebp-0x6b4u,0)=0x0u;
MV(ebp-0x6a4u,0)=x0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23559b5;}
L2355849:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23558f5;}
L2355852:;
edi=M32(edi,0);
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L235586c;}
L235585e:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23558f5;}
L235586c:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L235587a;}
L2355875:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L235587a:;
edi=esi;
esi=M32(ebp-0x10u,0);
edi=edi-eax;
M32(ebp-0x38u,0)=edi;
edi=(edx+48);
eax=M32(esi,0);
esi=edx;
edx=M32(ebp-0x10u,0);
eax=eax+0x10u;
esi=esi-M32(edx,0);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x40u,0);
edx=M32(ebp-0x14u,0);

L23558a0:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
x1=MV(edi-0x30u,0);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=MV(edx+eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=MV(edi-0x10u,0);
x1=S_addps(x1,x0);
MV(eax,16)=x1;
x0=MV(eax,32);
x1=MV(edi,0);
edi=edi+0x40u;
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23558a0;}
L23558e7:;
edx=M32(ebp-0x20u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23559b5;}
L23558f5:;
eax=M32(ebp-0x10u,0);
edi=M32(eax,0);
eax=esi;
eax=eax-ecx;
M32(ebp-0x3cu,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L235598f;}
L235590a:;
eax=M32(ebp-0x3cu,0);
edi=(ecx+3);
M32(ebp-0x24u,0)=edx;
edi=(edx+edi*4);
edx=edx-M32(ebp-0x3cu,0);
M32(ebp-0x24u,0)=edx;
edx=M32(ebp-0x40u,0);
eax=(eax+ecx*4);
esi=M32(ebp-0x24u,0);
edx=edx-ecx;
edx=edx-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x30u,0)=edx;
ecx=(ecx+edx*4);
edx=M32(ebp-0x20u,0);

L2355940:;
x0=v_d(M32(edi-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edi-0x4u,0));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(edi,0));
edi=edi+0x10u;
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2355940;}
L2355985:;
esi=M32(ebp-0x40u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23559b5;}
L235598c:;
edi=M32(ebp-0x3cu,0);
L235598f:;
eax=(edi+ecx*4);
edx=edx-edi;
edi=esi;
edi=edi-ecx;

L23559a0:;
x0=v_d(M32(edx+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23559a0;}
L23559b5:;
eax=M32(ebp-0x18u,0);
edi=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23557e0;}
L23559c8:;
esi=0;
goto L23559d1;
L23559cc:;
esi=0xffffff9cu;
L23559d1:;
M32(ebp-0x4u,0)=0x10u;
edx=M32(ebp-0x134u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23543b7;}
L23559e6:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23543b7;}
L23559f6:;
ecx=M32(ebp-0x128u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2355a1f;}
L2355a00:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x138u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x2355a0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2355a1f:;
ecx=M32(ebp-0x138u,0);
goto L23543aa;
L2355a2a:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L2355a3d;}
L2355a33:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x2355a3b)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2355a43;
L2355a3d:;
esp-=4;M32(esp,0)=esi;
CP(0x2355a43)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2355a43:;
edx=M32(ebp-0x10u,0);
ecx=M32(edx,36);
ecx=ecx*M32(edx,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2355a57;}
L2355a51:;
edi=M32(edx,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2355a57:;
ecx=0;
M32(ebp-0x3cu,0)=ecx;
{u32 a=M32(ebp-0x34u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2359f37;}
L2355a65:;
edi=M32(ebp-0x204u,0);
eax=M32(ebp-0x210u,0);
edx=M32(ebp-0x214u,0);
M32(ebp-0x24u,0)=edi;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=edx;
L2355a80:;
edi=M32(ebp-0x4cu,0);
esi=M32(ebp-0x4cu,0);
{u32 t=(ebp-0x54u),b=0x100000u;M32(t,0)=(u32)(M32(t,0)|b);}
edi=M32(edi,8);
edi=edi*ecx;
edi=edi*M32(esi,40);
edi=edi+M32(esi,0);
M32(ebp-0x2cu,0)=edi;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
esi=M32(ebp-0x40u,0);
M32(ebp-0x6e4u,0)=0x0u;
M32(ebp-0x6dcu,0)=0x0u;
M32(ebp-0x6d8u,0)=0x0u;
MV(ebp-0x6d0u,0)=x0;
M32(ebp-0x6c0u,0)=0x0u;
M32(ebp-0x6bcu,0)=0x0u;
M32(ebp-0x6e0u,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
if((fa==fb)){goto L2355b40;}
L2355af2:;
edi=M32(ebp-0x10u,0);
M32(ebp-0x1f4u,0)=0x1u;
eax=M32(edi,16);
esi=M32(edi,8);
M32(ebp-0x24u,0)=eax;
eax=M32(edi,40);
eax=eax*esi;
eax=eax*M32(ebp-0x3cu,0);
eax=eax+M32(edi,0);
edi=0;
M32(ebp-0x18u,0)=edi;
edi=M32(ebp-0x10u,0);
esi=edi;
edi=M32(ebp-0x2cu,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x54u,0);
ecx=M32(esi,20);

edx=M32(ebp-0x1cu,0);
eax=eax|0x200002u;
esi=M32(ebp-0x40u,0);
M32(ebp-0x54u,0)=eax;
M32(ebp-0x28u,0)=edx;
goto L2355b58;
L2355b40:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,24);
eax=eax*ecx;
ecx=M32(ebp-0x10u,0);
eax=eax*M32(ecx,8);
eax=eax+M32(ecx,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x54u,0);
L2355b58:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2355bb9;}
L2355b5c:;
eax=eax&0xfffffffdu;
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x4u,0)=0x15u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2355ba0;}
L2355b70:;
ecx=M32(eax,0);
edi=M32(ebp-0x18u,0);
eax=(ecx-0x1u);
M32(edi,0)=eax;
edi=M32(ebp-0x2cu,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2355ba0;}
L2355b82:;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2355b93;}
L2355b89:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x2355b91)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2355ba0;
L2355b93:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2355ba0;}
L2355b97:;
esp-=4;M32(esp,0)=edx;
CP(0x2355b9d)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2355ba0:;
edx=0;
M32(ebp-0x4u,0)=0xffffffffu;
x0=(V){0,0,0,0};
M32(ebp-0x1cu,0)=edx;
MV(ebp-0x200u,0)=x0;
M32(ebp-0x18u,0)=edx;
L2355bb9:;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2355d75;}
L2355bc4:;
M32(ebp-0x20u,0)=eax;
eax=(esi*4);

L2355bd0:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2355d63;}
L2355bda:;
edx=M32(ebp-0x28u,0);
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2355c94;}
L2355be6:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2355bfe;}
L2355bf0:;
eax=(edx-0x4u);
eax=(eax+esi*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2355c94;}
L2355bfe:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2355c0c;}
L2355c07:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2355c0c:;
edx=esi;
esi=edi;
edx=edx-eax;
eax=M32(ebp-0x28u,0);
eax=eax+0x10u;
M32(ebp-0x38u,0)=edx;
esi=esi-M32(ebp-0x28u,0);
edx=(edi+48);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x40u,0);
edi=M32(ebp-0x14u,0);

L2355c30:;
x1=MV(edx-0x30u,0);
ecx=ecx+0x10u;
x0=MV(eax-0x10u,0);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x1=MV(edi+eax,0);
x0=MV(eax,0);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x1=MV(edx-0x10u,0);
x0=MV(eax,16);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,16)=x1;
x1=MV(edx,0);
edx=edx+0x40u;
x0=MV(eax,32);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2355c30;}
L2355c83:;
edi=M32(ebp-0x2cu,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2355d5c;}
L2355c91:;
edx=M32(ebp-0x28u,0);
L2355c94:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2355d2e;}
L2355ca1:;
esi=M32(ebp-0x2cu,0);
eax=(ecx+1);
esi=esi-edx;
eax=(edx+eax*4);
edx=M32(ebp-0x40u,0);
edi=(edi+ecx*4);
edx=edx-ecx;
M32(ebp-0x14u,0)=esi;
edx=edx-0x4u;
edi=edi+0xcu;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);


L2355cd0:;
x0=v_d(M32(edi-0xcu,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edi-0x4u,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(edi,0));
edi=edi+0x10u;
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2355cd0;}
L2355d24:;
esi=M32(ebp-0x40u,0);
edi=M32(ebp-0x2cu,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2355d5c;}
L2355d2e:;
eax=M32(ebp-0x28u,0);
edx=edi;
edx=edx-M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=edx;
edx=esi;
edx=edx-ecx;
eax=(eax+ecx*4);
ecx=M32(ebp-0x14u,0);
L2355d43:;
x0=v_d(M32(eax+ecx,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2355d43;}
L2355d5c:;
eax=(esi*4);
L2355d63:;
edi=edi+eax;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=edi;
if((fa!=fb)){goto L2355bd0;}
L2355d72:;
edx=M32(ebp-0x1cu,0);
L2355d75:;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2355a80;}
L2355d85:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2355d97:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2359f37;}
L2355da1:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,28);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L2355dbd;}
L2355db2:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x2355dbb)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2355dc4;
L2355dbd:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x2355dc4)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2355dc4:;
edx=M32(ebp-0x10u,0);
ecx=M32(edx,40);
ecx=ecx*M32(edx,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2355ddb;}
L2355dd2:;
edi=M32(edx,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x18u,0);
L2355ddb:;
ecx=0;
M32(ebp-0x30u,0)=ecx;
{u32 a=M32(ebp-0x34u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2359f37;}
L2355de9:;
esi=M32(ebp-0x4cu,0);

L2355df0:;
edx=M32(esi,8);
edx=edx*ecx;
edx=edx*M32(esi,40);
edx=edx+M32(esi,0);
M32(ebp-0x20u,0)=edx;
x0=(V){0,0,0,0};
M32(ebp-0x710u,0)=0x0u;
ecx=0;
M32(ebp-0x708u,0)=0x0u;
M32(ebp-0x704u,0)=0x0u;
M32(ebp-0x6ecu,0)=0x0u;
M32(ebp-0x6e8u,0)=0x0u;
M32(ebp-0x70cu,0)=0x0u;
MV(ebp-0x6fcu,0)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2355fcc;}
L2355e4f:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2355f06;}
L2355e58:;
eax=M32(ebp-0x10u,0);
esi=M32(eax,0);
eax=(edi-0x1u);
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2355e75;}
L2355e67:;
eax=(esi-0x4u);
eax=(eax+edi*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2355f06;}
L2355e75:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2355e83;}
L2355e7e:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2355e83:;
esi=edi;
edi=M32(ebp-0x10u,0);
esi=esi-eax;
M32(ebp-0x38u,0)=esi;
esi=(edx+48);
eax=M32(edi,0);
edi=edx;
edx=M32(ebp-0x10u,0);
eax=eax+0x10u;
edi=edi-M32(edx,0);
M32(ebp-0x14u,0)=edi;
edi=M32(ebp-0x18u,0);
edx=M32(ebp-0x14u,0);
L2355ea5:;
x1=MV(esi-0x30u,0);
ecx=ecx+0x10u;
x0=MV(eax-0x10u,0);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x1=MV(edx+eax,0);
x0=MV(eax,0);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x1=MV(esi-0x10u,0);
x0=MV(eax,16);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,16)=x1;
x1=MV(esi,0);
esi=esi+0x40u;
x0=MV(eax,32);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2355ea5;}
L2355ef8:;
edx=M32(ebp-0x20u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2355fc9;}
L2355f06:;
eax=M32(ebp-0x10u,0);
esi=M32(eax,0);
eax=edi;
eax=eax-ecx;
M32(ebp-0x58u,0)=esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2355fa2;}
L2355f1b:;
eax=(ecx+3);
eax=(edx+eax*4);
edx=edx-esi;
M32(ebp-0x14u,0)=eax;
eax=(esi+4);
esi=M32(ebp-0x18u,0);
eax=(eax+ecx*4);
edi=M32(ebp-0x14u,0);
esi=esi-ecx;
esi=esi-0x4u;
M32(ebp-0x38u,0)=edx;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);
L2355f41:;
x0=v_d(M32(edi-0xcu,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+edx,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edi-0x4u,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(edi,0));
edi=edi+0x10u;
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2355f41;}
L2355f95:;
edi=M32(ebp-0x18u,0);
edx=M32(ebp-0x20u,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2355fc9;}
L2355f9f:;
esi=M32(ebp-0x58u,0);
L2355fa2:;
eax=(esi+ecx*4);
edx=edx-esi;
esi=edi;
esi=esi-ecx;

L2355fb0:;
x0=v_d(M32(eax+edx,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2355fb0;}
L2355fc9:;
esi=M32(ebp-0x4cu,0);
L2355fcc:;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x30u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2355df0;}
L2355fdc:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2355fee:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2359f37;}
L2355ff7:;
esi=M32(ecx,24);
edx=M32(ecx,28);
ecx=M32(ecx,32);
edi=M32(ebp-0x4cu,0);
M32(ebp-0x44u,0)=ecx;
ecx=ecx*edx;
M32(ebp-0x34u,0)=esi;
edi=M32(edi,36);
M32(ebp-0x48u,0)=edi;
M32(ebp-0x40u,0)=edx;
edi=ecx;
M32(ebp-0x1cu,0)=ecx;
edi=edi*esi;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2357d41;}
L2356027:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2356d54;}
L2356031:;
edx=(edx&0xffffff00u)|(u8)(M8(ebp,16));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L235655f;}
L235603c:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,28);
ecx=M32(esi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L2356375;}
L2356051:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L2356066;}
L2356059:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x2356064)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L235606b;
L2356066:;
CP(0x235606b)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L235606b:;
eax=M32(esi,12);
ecx=(ebp-0x348u);
esi=M32(ebp-0x48u,0);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x348u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x344u,0)=0x0u;
M32(ebp-0x340u,0)=0x0u;
MV(ebp-0x33cu,0)=x0;
M32(ebp-0x32cu,0)=0x0u;
M32(ebp-0x328u,0)=0x0u;
M32(ebp-0x324u,0)=0x0u;
M32(ebp-0x320u,0)=0x0u;
CP(0x23560d1)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x348u,0);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2356317;}
L23560e2:;
eax=M32(ebp-0x320u,0);
eax=eax*M32(ebp-0x324u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2356317;}
L23560f7:;
ecx=0;
x5=(V){0,0,0,0};
M32(ebp-0x20u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L235630a;}
L2356107:;
esi=M32(ebp-0x4cu,0);

L2356110:;
edx=M32(esi,8);
edx=edx*ecx;
edx=edx*M32(esi,40);
edx=edx+M32(esi,0);
x0=(V){0,0,0,0};
M32(ebp-0x73cu,0)=0x0u;
ecx=0;
M32(ebp-0x734u,0)=0x0u;
M32(ebp-0x730u,0)=0x0u;
x4=x5;
M32(ebp-0x718u,0)=0x0u;
M32(ebp-0x714u,0)=0x0u;
M32(ebp-0x738u,0)=0x0u;
MV(ebp-0x728u,0)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2356245;}
L235616f:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23561cb;}
L2356174:;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2356182;}
L235617d:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2356182:;
esi=edi;
x2=(V){0,0,0,0};
esi=esi-eax;
x1=(V){0,0,0,0};

L2356190:;
x0=MV(edx+ecx*4,0);
x0=S_mulps(x0,x0);
x2=S_addps(x2,x0);
x0=MV(edx+ecx*4,16);
ecx=ecx+0x8u;
x0=S_mulps(x0,x0);
x1=S_addps(x1,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2356190;}
L23561ac:;
x1=S_addps(x1,x2);
x4=x1;
x4=S_movhlps(x4,x1);
x4=S_addps(x4,x1);
x0=x4;
x0=S_shufps(x0,x4,245);
x4=S_addss(x4,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2356242;}
L23561cb:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2356230;}
L23561d4:;
esi=edi;
eax=(ecx+2);
esi=esi-ecx;
eax=(edx+eax*4);
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);

L23561f0:;
x3=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0x4u,0));
x1=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
eax=eax+0x10u;
x3=S_mulss(x3,x3);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x4=S_addss(x4,x3);
x2=S_mulss(x2,x2);
x4=S_addss(x4,x0);
x4=S_addss(x4,x1);
x4=S_addss(x4,x2);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23561f0;}
L235622b:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2356242;}
L235622f:;

L2356230:;
x0=v_d(M32(edx+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_mulss(x0,x0);
x4=S_addss(x4,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2356230;}
L2356242:;
esi=M32(ebp-0x4cu,0);
L2356245:;
ecx=M32(ebp-0x20u,0);
eax=M32(ebp-0x30u,0);
M32(eax+ecx*4,0)=x4[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2356267;}
L2356259:;
eax=M32(ebp-0x348u,0);
M32(ebp-0x30u,0)=eax;
goto L2356110;
L2356267:;
edi=M32(ebp-0x48u,0);
ecx=0;
esi=M32(ebp-0x348u,0);
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23562c1;}
L2356277:;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2356285;}
L2356280:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2356285:;
edx=edi;
x1=(V){0,0,0,0};
edx=edx-eax;
x2=(V){0,0,0,0};

L2356290:;
x0=MV(esi+ecx*4,0);
x1=S_addps(x1,x0);
x0=MV(esi+ecx*4,16);
ecx=ecx+0x8u;
x2=S_addps(x2,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2356290;}
L23562a6:;
x1=S_addps(x1,x2);
x5=x1;
x5=S_movhlps(x5,x1);
x5=S_addps(x5,x1);
x0=x5;
x0=S_shufps(x0,x5,245);
x5=S_addss(x5,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L235630a;}
L23562c1:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2356300;}
L23562ca:;
edx=edi;
eax=(esi+8);
edx=edx-ecx;
eax=(eax+ecx*4);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L23562e0:;
x5=S_addss(x5,v_d(M32(eax-0x8u,0)));
x5=S_addss(x5,v_d(M32(eax-0x4u,0)));
x5=S_addss(x5,v_d(M32(eax,0)));
x5=S_addss(x5,v_d(M32(eax,4)));
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23562e0;}
L23562fb:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L235630a;}
L23562ff:;

L2356300:;
x5=S_addss(x5,v_d(M32(esi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2356300;}
L235630a:;
eax=M32(ebp-0x10u,0);
esi=0;
eax=M32(eax,0);
M32(eax,0)=x5[0];
goto L235631c;
L2356317:;
esi=0xffffff9cu;
L235631c:;
M32(ebp-0x4u,0)=0x18u;
edx=M32(ebp-0x344u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23543b7;}
L2356331:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23543b7;}
L2356341:;
ecx=M32(ebp-0x338u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L235636a;}
L235634b:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x348u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x2356358)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L235636a:;
ecx=M32(ebp-0x348u,0);
goto L23543aa;
L2356375:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L235638b;}
L235637e:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x2356389)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2356390;
L235638b:;
CP(0x2356390)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2356390:;
esi=0;
M32(ebp-0x18u,0)=esi;
{u32 a=M32(ebp-0x48u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2359f37;}
L235639e:;

L23563a0:;
ecx=M32(ebp-0x4cu,0);
edx=M32(ecx,8);
edx=edx*esi;
edx=edx*M32(ecx,40);
edx=edx+M32(ecx,0);
x0=(V){0,0,0,0};
M32(ebp-0x768u,0)=0x0u;
ecx=0;
M32(ebp-0x760u,0)=0x0u;
M32(ebp-0x75cu,0)=0x0u;
x4=(V){0,0,0,0};
M32(ebp-0x744u,0)=0x0u;
M32(ebp-0x740u,0)=0x0u;
M32(ebp-0x764u,0)=0x0u;
MV(ebp-0x754u,0)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23564d5;}
L2356402:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L235645b;}
L2356407:;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2356415;}
L2356410:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2356415:;
esi=edi;
x1=(V){0,0,0,0};
esi=esi-eax;
x2=(V){0,0,0,0};

L2356420:;
x0=MV(edx+ecx*4,0);
x0=S_mulps(x0,x0);
x1=S_addps(x1,x0);
x0=MV(edx+ecx*4,16);
ecx=ecx+0x8u;
x0=S_mulps(x0,x0);
x2=S_addps(x2,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2356420;}
L235643c:;
x1=S_addps(x1,x2);
x4=x1;
x4=S_movhlps(x4,x1);
x4=S_addps(x4,x1);
x0=x4;
x0=S_shufps(x0,x4,245);
x4=S_addss(x4,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23564d2;}
L235645b:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23564c0;}
L2356464:;
esi=edi;
eax=(ecx+2);
esi=esi-ecx;
eax=(edx+eax*4);
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);

L2356480:;
x3=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0x4u,0));
x1=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
eax=eax+0x10u;
x3=S_mulss(x3,x3);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x4=S_addss(x4,x3);
x2=S_mulss(x2,x2);
x4=S_addss(x4,x0);
x4=S_addss(x4,x1);
x4=S_addss(x4,x2);
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2356480;}
L23564bb:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23564d2;}
L23564bf:;

L23564c0:;
x0=v_d(M32(edx+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_mulss(x0,x0);
x4=S_addss(x4,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23564c0;}
L23564d2:;
esi=M32(ebp-0x18u,0);
L23564d5:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2356536;}
L23564db:;
edx=M32(ebp-0x10u,0);
ecx=M32(edx,40);
ecx=ecx*M32(edx,8);
ecx=ecx*esi;
ecx=ecx+M32(edx,0);
M32(ecx,0)=x4[0];
x0=(V){0,0,0,0};
M32(ebp-0x794u,0)=0x0u;
M32(ebp-0x78cu,0)=0x0u;
M32(ebp-0x788u,0)=0x0u;
MV(ebp-0x780u,0)=x0;
M32(ebp-0x770u,0)=0x0u;
M32(ebp-0x76cu,0)=0x0u;
M32(ebp-0x790u,0)=0x0u;
goto L2356540;
L2356536:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,0);
M32(eax+esi*4,0)=x4[0];
L2356540:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x18u,0)=esi;
{u32 a=esi,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23563a0;}
L235654d:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L235655f:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,20));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2356a8a;}
L235656a:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L235658b;}
L235657b:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x2356589)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2356593;
L235658b:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
CP(0x2356593)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2356593:;
eax=M32(edi,12);
ecx=(ebp-0x164u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0x164u,0)=0x0u;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x160u,0)=0x0u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x15cu,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
MV(ebp-0x158u,0)=x0;
M32(ebp-0x148u,0)=0x0u;
M32(ebp-0x144u,0)=0x0u;
M32(ebp-0x140u,0)=0x0u;
M32(ebp-0x13cu,0)=0x0u;
CP(0x23565fd)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x164u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2356a2c;}
L235660b:;
ecx=M32(ebp-0x13cu,0);
ecx=ecx*M32(ebp-0x140u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2356a2c;}
L2356620:;
if(((i32)fr<=0)){goto L2356626;}
L2356622:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2356626:;
edx=M32(ebp-0x48u,0);
ecx=0;
M32(ebp-0x20u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2356822;}
L2356636:;
edx=M32(ebp-0x4cu,0);

L2356640:;
edi=M32(edx,8);
edi=edi*ecx;
edi=edi*M32(edx,40);
edi=edi+M32(edx,0);
eax=M32(ebp-0x13cu,0);
x0=(V){0,0,0,0};
eax=eax*M32(ebp-0x15cu,0);
M32(ebp-0x7c0u,0)=0x0u;
M32(ebp-0x7b8u,0)=0x0u;
M32(ebp-0x7b4u,0)=0x0u;
MV(ebp-0x7acu,0)=x0;
M32(ebp-0x79cu,0)=0x0u;
eax=eax*ecx;
M32(ebp-0x798u,0)=0x0u;
M32(ebp-0x7bcu,0)=0x0u;
eax=eax+M32(ebp-0x164u,0);
M32(ebp-0x18u,0)=eax;
{u32 a=M32(ebp-0x44u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x7ecu,0)=0x0u;
M32(ebp-0x7e4u,0)=0x0u;
M32(ebp-0x7e0u,0)=0x0u;
MV(ebp-0x7d8u,0)=x0;
M32(ebp-0x7c8u,0)=0x0u;
M32(ebp-0x7c4u,0)=0x0u;
M32(ebp-0x7e8u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L2356812;}
L23566ff:;
edx=M32(ebp-0x40u,0);
edx=edx*esi;
esi=M32(ebp-0x14u,0);
M32(ebp-0x38u,0)=edx;

L2356710:;
ecx=0;
x4=(V){0,0,0,0};
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23567f7;}
L235671d:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L235677b;}
L2356722:;
eax=edx;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2356730;}
L235672b:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2356730:;
M32(ebp-0x24u,0)=edx;
x1=(V){0,0,0,0};
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
x2=(V){0,0,0,0};
eax=M32(ebp-0x24u,0);

L2356740:;
x0=MV(edi+ecx*4,0);
x0=S_mulps(x0,x0);
x1=S_addps(x1,x0);
x0=MV(edi+ecx*4,16);
ecx=ecx+0x8u;
x0=S_mulps(x0,x0);
x2=S_addps(x2,x0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2356740;}
L235675c:;
x1=S_addps(x1,x2);
x4=x1;
x4=S_movhlps(x4,x1);
x4=S_addps(x4,x1);
x0=x4;
x0=S_shufps(x0,x4,245);
x4=S_addss(x4,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23567f4;}
L235677b:;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23567e2;}
L2356784:;
edx=edx-ecx;
eax=(ecx+2);
edx=edx-0x4u;
eax=(edi+eax*4);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L23567a0:;
x3=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0x4u,0));
x1=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
eax=eax+0x10u;
x3=S_mulss(x3,x3);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x4=S_addss(x4,x3);
x2=S_mulss(x2,x2);
x4=S_addss(x4,x0);
x4=S_addss(x4,x1);
x4=S_addss(x4,x2);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23567a0;}
L23567db:;
edx=M32(ebp-0x38u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23567f4;}
L23567e2:;
x0=v_d(M32(edi+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_mulss(x0,x0);
x4=S_addss(x4,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23567e2;}
L23567f4:;
eax=M32(ebp-0x18u,0);
L23567f7:;
M32(eax+esi*4,0)=x4[0];
edi=(edi+edx*4);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2356710;}
L2356809:;
esi=M32(ebp-0x34u,0);
ecx=M32(ebp-0x20u,0);
edx=M32(ebp-0x4cu,0);
L2356812:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2356640;}
L235681f:;
edx=M32(ebp-0x48u,0);
L2356822:;
edi=M32(ebp-0x10u,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2356839;}
L2356830:;
edi=M32(edi,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x10u,0);
L2356839:;
eax=0;
M32(ebp-0x30u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2356a28;}
L2356846:;

L2356850:;
edx=M32(ebp-0x13cu,0);
edx=edx*M32(ebp-0x15cu,0);
edx=edx*eax;
edx=edx+M32(ebp-0x164u,0);
M32(ebp-0x20u,0)=edx;
eax=M32(ebp-0x44u,0);
x0=(V){0,0,0,0};
ecx=0;
M32(ebp-0x818u,0)=0x0u;
M32(ebp-0x810u,0)=0x0u;
M32(ebp-0x80cu,0)=0x0u;
M32(ebp-0x7f4u,0)=0x0u;
M32(ebp-0x7f0u,0)=0x0u;
M32(ebp-0x814u,0)=0x0u;
MV(ebp-0x804u,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2356a15;}
L23568bc:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2356967;}
L23568c5:;
esi=M32(edi,0);
edi=(eax-0x1u);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=(esi+edi*4);
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23568dd;}
L23568d5:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2356967;}
L23568dd:;
esi=M32(ebp-0x44u,0);
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23568ee;}
L23568e9:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23568ee:;
edi=M32(ebp-0x10u,0);
esi=esi-eax;
M32(ebp-0x14u,0)=esi;
esi=(edx+48);
eax=M32(edi,0);
edi=edx;
edx=M32(ebp-0x10u,0);
eax=eax+0x10u;
edi=edi-M32(edx,0);
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x14u,0);
edx=M32(ebp-0x38u,0);

L2356910:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
x1=MV(esi-0x30u,0);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=MV(edx+eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=MV(esi-0x10u,0);
x1=S_addps(x1,x0);
MV(eax,16)=x1;
x0=MV(eax,32);
x1=MV(esi,0);
esi=esi+0x40u;
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2356910;}
L2356956:;
edx=M32(ebp-0x20u,0);
eax=ecx;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2356a15;}
L2356967:;
eax=M32(ebp-0x10u,0);
edi=M32(eax,0);
eax=M32(ebp-0x44u,0);
eax=eax-ecx;
M32(ebp-0x58u,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23569ef;}
L2356979:;
eax=(edi+4);
esi=(ecx+3);
esi=(edx+esi*4);
edx=edx-edi;
edi=M32(ebp-0x44u,0);
eax=(eax+ecx*4);
edi=edi-ecx;
M32(ebp-0x14u,0)=esi;
edi=edi-0x4u;
M32(ebp-0x38u,0)=edx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L23569a0:;
x0=v_d(M32(esi-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+edx,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(esi-0x4u,0));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_addss(x0,v_d(M32(esi,0)));
esi=esi+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23569a0;}
L23569e4:;
edx=M32(ebp-0x20u,0);
{u32 a=ecx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2356a15;}
L23569ec:;
edi=M32(ebp-0x58u,0);
L23569ef:;
esi=M32(ebp-0x44u,0);
eax=(edi+ecx*4);
edx=edx-edi;
esi=esi-ecx;

L2356a00:;
x0=v_d(M32(edx+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2356a00;}
L2356a15:;
eax=M32(ebp-0x30u,0);
edi=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2356850;}
L2356a28:;
esi=0;
goto L2356a31;
L2356a2c:;
esi=0xffffff9cu;
L2356a31:;
M32(ebp-0x4u,0)=0x1fu;
edx=M32(ebp-0x160u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23543b7;}
L2356a46:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23543b7;}
L2356a56:;
ecx=M32(ebp-0x154u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2356a7f;}
L2356a60:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x164u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x2356a6d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2356a7f:;
ecx=M32(ebp-0x164u,0);
goto L23543aa;
L2356a8a:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2359f37;}
L2356a92:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2359f37;}
L2356a9a:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,28);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L2356abc;}
L2356ab1:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x2356aba)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2356ac1;
L2356abc:;
CP(0x2356ac1)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2356ac1:;
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=M32(ebp-0x48u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2359f37;}
L2356acf:;
eax=M32(ebp-0x230u,0);
edx=M32(ebp-0x240u,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x23cu,0);
M32(ebp-0x18u,0)=eax;
M32(ebp-0x2cu,0)=edx;

L2356af0:;
edi=M32(ebp-0x4cu,0);
esi=M32(ebp-0x4cu,0);
edi=M32(edi,8);
edi=edi*ecx;
edi=edi*M32(esi,40);
edi=edi+M32(esi,0);
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
esi=M32(ebp-0x34u,0);
M32(ebp-0x844u,0)=0x0u;
M32(ebp-0x83cu,0)=0x0u;
M32(ebp-0x838u,0)=0x0u;
MV(ebp-0x830u,0)=x0;
M32(ebp-0x820u,0)=0x0u;
M32(ebp-0x81cu,0)=0x0u;
M32(ebp-0x840u,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
if((fa==fb)){goto L2356b9b;}
L2356b58:;
edx=M32(ebp-0x10u,0);
ecx=0;
M32(ebp-0x18u,0)=ecx;
M32(ebp-0x220u,0)=0x1u;
eax=M32(edx,16);
esi=M32(edx,8);
M32(ebp-0x24u,0)=eax;
eax=M32(edx,40);
eax=eax*M32(ebp-0x28u,0);
eax=eax*esi;
esi=edx;
ecx=M32(esi,20);
eax=eax+M32(edx,0);
esi=M32(ebp-0x34u,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x54u,0);
edx=M32(ebp-0x2cu,0);
eax=eax|0x4u;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x1cu,0)=edx;
goto L2356bb3;
L2356b9b:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,24);
eax=eax*ecx;
ecx=M32(ebp-0x10u,0);
eax=eax*M32(ecx,8);
eax=eax+M32(ecx,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x54u,0);
L2356bb3:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2356c14;}
L2356bb7:;
eax=eax&0xfffffffbu;
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x4u,0)=0x2bu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2356bfb;}
L2356bcb:;
ecx=M32(eax,0);
esi=M32(ebp-0x18u,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2356bfb;}
L2356bdd:;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2356bee;}
L2356be4:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x2356bec)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2356bfb;
L2356bee:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2356bfb;}
L2356bf2:;
esp-=4;M32(esp,0)=edx;
CP(0x2356bf8)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2356bfb:;
edx=0;
M32(ebp-0x4u,0)=0xffffffffu;
x0=(V){0,0,0,0};
M32(ebp-0x2cu,0)=edx;
MV(ebp-0x22cu,0)=x0;
M32(ebp-0x18u,0)=edx;
L2356c14:;
{u32 a=M32(ebp-0x44u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L2356d32;}
L2356c25:;
edx=M32(ebp-0x40u,0);
eax=M32(ebp-0x1cu,0);
edx=edx*esi;
esi=M32(ebp-0x14u,0);
M32(ebp-0x38u,0)=edx;
L2356c34:;
ecx=0;
x4=(V){0,0,0,0};
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2356d17;}
L2356c41:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2356c9a;}
L2356c46:;
eax=edx;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2356c54;}
L2356c4f:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2356c54:;
M32(ebp-0x3cu,0)=edx;
x1=(V){0,0,0,0};
{u32 t=(ebp-0x3cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
x2=(V){0,0,0,0};
eax=M32(ebp-0x3cu,0);
L2356c63:;
x0=MV(edi+ecx*4,0);
x0=S_mulps(x0,x0);
x1=S_addps(x1,x0);
x0=MV(edi+ecx*4,16);
ecx=ecx+0x8u;
x0=S_mulps(x0,x0);
x2=S_addps(x2,x0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2356c63;}
L2356c7f:;
x1=S_addps(x1,x2);
x4=x1;
x4=S_movhlps(x4,x1);
x4=S_addps(x4,x1);
x0=x4;
x0=S_shufps(x0,x4,245);
x4=S_addss(x4,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2356d14;}
L2356c9a:;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2356d02;}
L2356ca3:;
edx=edx-ecx;
eax=(ecx+2);
edx=edx-0x4u;
eax=(edi+eax*4);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L2356cc0:;
x3=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0x4u,0));
x1=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
eax=eax+0x10u;
x3=S_mulss(x3,x3);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x4=S_addss(x4,x3);
x2=S_mulss(x2,x2);
x4=S_addss(x4,x0);
x4=S_addss(x4,x1);
x4=S_addss(x4,x2);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2356cc0;}
L2356cfb:;
edx=M32(ebp-0x38u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2356d14;}
L2356d02:;
x0=v_d(M32(edi+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_mulss(x0,x0);
x4=S_addss(x4,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2356d02;}
L2356d14:;
eax=M32(ebp-0x1cu,0);
L2356d17:;
M32(eax+esi*4,0)=x4[0];
ecx=(edx*4);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+ecx;
{u32 a=esi,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2356c34;}
L2356d2f:;
edx=M32(ebp-0x2cu,0);
L2356d32:;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2356af0;}
L2356d42:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2356d54:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23574fb;}
L2356d5e:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L235723a;}
L2356d73:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2356d87;}
L2356d79:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
CP(0x2356d85)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2356d8d;
L2356d87:;
esp-=4;M32(esp,0)=edx;
CP(0x2356d8d)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2356d8d:;
eax=M32(edi,12);
ecx=(ebp-0x190u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0x190u,0)=0x0u;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18cu,0)=0x0u;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x188u,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
MV(ebp-0x184u,0)=x0;
M32(ebp-0x174u,0)=0x0u;
M32(ebp-0x170u,0)=0x0u;
M32(ebp-0x16cu,0)=0x0u;
M32(ebp-0x168u,0)=0x0u;
CP(0x2356df7)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x190u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23571dc;}
L2356e05:;
ecx=M32(ebp-0x168u,0);
ecx=ecx*M32(ebp-0x16cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23571dc;}
L2356e1a:;
if(((i32)fr<=0)){goto L2356e20;}
L2356e1c:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2356e20:;
edx=M32(ebp-0x48u,0);
edi=0;
M32(ebp-0x3cu,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2356fd8;}
L2356e30:;
ecx=M32(ebp-0x4cu,0);
edx=M32(ecx,8);
edx=edx*edi;
edx=edx*M32(ecx,40);
edx=edx+M32(ecx,0);
M32(ebp-0x20u,0)=edx;
ecx=M32(ebp-0x168u,0);
x0=(V){0,0,0,0};
ecx=ecx*M32(ebp-0x188u,0);
M32(ebp-0x870u,0)=0x0u;
M32(ebp-0x868u,0)=0x0u;
M32(ebp-0x864u,0)=0x0u;
MV(ebp-0x85cu,0)=x0;
M32(ebp-0x84cu,0)=0x0u;
ecx=ecx*edi;
M32(ebp-0x848u,0)=0x0u;
M32(ebp-0x86cu,0)=0x0u;
ecx=ecx+M32(ebp-0x190u,0);
M32(ebp-0x14u,0)=ecx;
eax=M32(ebp-0x44u,0);
M32(ebp-0x89cu,0)=0x0u;
M32(ebp-0x894u,0)=0x0u;
M32(ebp-0x890u,0)=0x0u;
M32(ebp-0x878u,0)=0x0u;
M32(ebp-0x874u,0)=0x0u;
M32(ebp-0x898u,0)=0x0u;
MV(ebp-0x888u,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2356fc9;}
L2356eef:;
edi=M32(ebp-0x40u,0);
M32(ebp-0x24u,0)=eax;
L2356ef5:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2356fba;}
L2356efd:;
M32(ebp-0x30u,0)=edi;
L2356f00:;
eax=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2356f71;}
L2356f07:;
x1=v_d(M32(ecx,0));
edi=(esi-0x4u);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edx=edx+0x8u;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=(edi*4);

L2356f20:;
x0=v_d(M32(edx-0x8u,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
M32(ecx,0)=x0[0];
x1=v_d(M32(edx-0x4u,0));
x1=S_mulss(x1,x1);
x1=S_addss(x1,x0);
M32(ecx,0)=x1[0];
x0=v_d(M32(edx,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
M32(ecx,0)=x0[0];
x1=v_d(M32(edx,4));
edx=edx+0x10u;
x1=S_mulss(x1,x1);
x1=S_addss(x1,x0);
M32(ecx,0)=x1[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2356f20;}
L2356f6b:;
edx=M32(ebp-0x20u,0);
edi=M32(ebp-0x30u,0);
L2356f71:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2356f96;}
L2356f75:;
x1=v_d(M32(ecx,0));

L2356f80:;
x0=v_d(M32(edx+eax*4,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x0=S_mulss(x0,x0);
x1=S_addss(x1,x0);
M32(ecx,0)=x1[0];
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2356f80;}
L2356f96:;
eax=(esi*4);
ecx=ecx+0x4u;
edx=edx+eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=edx;
M32(ebp-0x30u,0)=edi;
if((fa!=fb)){goto L2356f00;}
L2356fb1:;
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x24u,0);
edi=M32(ebp-0x40u,0);
L2356fba:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if((fa!=fb)){goto L2356ef5;}
L2356fc6:;
edi=M32(ebp-0x3cu,0);
L2356fc9:;
edx=M32(ebp-0x48u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x3cu,0)=edi;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2356e30;}
L2356fd8:;
edi=M32(ebp-0x10u,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2356fef;}
L2356fe6:;
edi=M32(edi,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x10u,0);
L2356fef:;
eax=0;
M32(ebp-0x30u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23571d8;}
L2356ffc:;

L2357000:;
edx=M32(ebp-0x168u,0);
edx=edx*M32(ebp-0x188u,0);
edx=edx*eax;
edx=edx+M32(ebp-0x190u,0);
M32(ebp-0x20u,0)=edx;
eax=M32(ebp-0x40u,0);
x0=(V){0,0,0,0};
ecx=0;
M32(ebp-0x8c8u,0)=0x0u;
M32(ebp-0x8c0u,0)=0x0u;
M32(ebp-0x8bcu,0)=0x0u;
M32(ebp-0x8a4u,0)=0x0u;
M32(ebp-0x8a0u,0)=0x0u;
M32(ebp-0x8c4u,0)=0x0u;
MV(ebp-0x8b4u,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23571c5;}
L235706c:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L235711a;}
L2357075:;
esi=M32(edi,0);
edi=(eax-0x1u);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=(esi+edi*4);
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L235708d;}
L2357085:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2357117;}
L235708d:;
esi=M32(ebp-0x40u,0);
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L235709e;}
L2357099:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L235709e:;
edi=M32(ebp-0x10u,0);
esi=esi-eax;
M32(ebp-0x14u,0)=esi;
esi=(edx+48);
eax=M32(edi,0);
edi=edx;
edx=M32(ebp-0x10u,0);
eax=eax+0x10u;
edi=edi-M32(edx,0);
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x14u,0);
edx=M32(ebp-0x38u,0);

L23570c0:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
x1=MV(esi-0x30u,0);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=MV(edx+eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=MV(esi-0x10u,0);
x1=S_addps(x1,x0);
x0=MV(esi,0);
esi=esi+0x40u;
MV(eax,16)=x1;
x1=MV(eax,32);
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23570c0;}
L2357106:;
edx=M32(ebp-0x20u,0);
eax=ecx;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23571c5;}
L2357117:;
eax=M32(ebp-0x40u,0);
L235711a:;
esi=M32(ebp-0x10u,0);
eax=eax-ecx;
edi=M32(esi,0);
M32(ebp-0x58u,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L235719f;}
L2357129:;
eax=(edi+4);
esi=(ecx+3);
esi=(edx+esi*4);
edx=edx-edi;
edi=M32(ebp-0x40u,0);
eax=(eax+ecx*4);
edi=edi-ecx;
M32(ebp-0x14u,0)=esi;
edi=edi-0x4u;
M32(ebp-0x38u,0)=edx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L2357150:;
x0=v_d(M32(esi-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(edx+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(esi-0x4u,0));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_addss(x0,v_d(M32(esi,0)));
esi=esi+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2357150;}
L2357194:;
edx=M32(ebp-0x20u,0);
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23571c5;}
L235719c:;
edi=M32(ebp-0x58u,0);
L235719f:;
esi=M32(ebp-0x40u,0);
eax=(edi+ecx*4);
edx=edx-edi;
esi=esi-ecx;

L23571b0:;
x0=v_d(M32(edx+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23571b0;}
L23571c5:;
eax=M32(ebp-0x30u,0);
edi=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2357000;}
L23571d8:;
esi=0;
goto L23571e1;
L23571dc:;
esi=0xffffff9cu;
L23571e1:;
M32(ebp-0x4u,0)=0x24u;
edx=M32(ebp-0x18cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23543b7;}
L23571f6:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23543b7;}
L2357206:;
ecx=M32(ebp-0x180u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L235722f;}
L2357210:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x190u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x235721d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L235722f:;
ecx=M32(ebp-0x190u,0);
goto L23543aa;
L235723a:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L235724f;}
L2357243:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
CP(0x235724d)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2357255;
L235724f:;
esp-=4;M32(esp,0)=edx;
CP(0x2357255)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2357255:;
ecx=0;
M32(ebp-0x3cu,0)=ecx;
{u32 a=M32(ebp-0x48u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2359f37;}
L2357263:;
edi=M32(ebp-0x25cu,0);
eax=M32(ebp-0x268u,0);
edx=M32(ebp-0x26cu,0);
M32(ebp-0x24u,0)=edi;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x2cu,0)=edx;

L2357280:;
edi=M32(ebp-0x4cu,0);
esi=M32(ebp-0x4cu,0);
edi=M32(edi,8);
edi=edi*ecx;
edi=edi*M32(esi,40);
edi=edi+M32(esi,0);
M32(ebp-0x1cu,0)=edi;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
esi=M32(ebp-0x34u,0);
M32(ebp-0x8f4u,0)=0x0u;
M32(ebp-0x8ecu,0)=0x0u;
M32(ebp-0x8e8u,0)=0x0u;
MV(ebp-0x8e0u,0)=x0;
M32(ebp-0x8d0u,0)=0x0u;
M32(ebp-0x8ccu,0)=0x0u;
M32(ebp-0x8f0u,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
if((fa==fb)){goto L2357337;}
L23572eb:;
edi=M32(ebp-0x10u,0);
M32(ebp-0x24cu,0)=0x1u;
eax=M32(edi,16);
esi=M32(edi,8);
M32(ebp-0x24u,0)=eax;
eax=M32(edi,40);
eax=eax*M32(ebp-0x3cu,0);
eax=eax*esi;
eax=eax+M32(edi,0);
edi=0;
M32(ebp-0x18u,0)=edi;
edi=M32(ebp-0x10u,0);
esi=edi;
edi=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x54u,0);
ecx=M32(esi,20);

edx=M32(ebp-0x2cu,0);
eax=eax|0x10u;
esi=M32(ebp-0x34u,0);
M32(ebp-0x54u,0)=eax;
M32(ebp-0x28u,0)=edx;
goto L235734f;
L2357337:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,24);
eax=eax*ecx;
ecx=M32(ebp-0x10u,0);
eax=eax*M32(ecx,8);
eax=eax+M32(ecx,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x54u,0);
L235734f:;
{u8 a=(u8)eax,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L23573e2;}
L2357357:;
eax=eax&0xffffffefu;
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x4u,0)=0x38u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L235739b;}
L235736b:;
ecx=M32(eax,0);
esi=M32(ebp-0x18u,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L235739b;}
L235737d:;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L235738e;}
L2357384:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x235738c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L235739b;
L235738e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L235739b;}
L2357392:;
esp-=4;M32(esp,0)=edx;
CP(0x2357398)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L235739b:;
x0=(V){0,0,0,0};
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x264u,0)=0x0u;
M32(ebp-0x260u,0)=0x0u;
MV(ebp-0x258u,0)=x0;
M32(ebp-0x248u,0)=0x0u;
M32(ebp-0x244u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
L23573e2:;
ecx=M32(ebp-0x40u,0);
edx=M32(ebp-0x28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23573f8;}
L23573ec:;
eax=0;
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x40u,0);
L23573f8:;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23574d6;}
L2357403:;
M32(ebp-0x30u,0)=eax;
L2357406:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23574c7;}
L235740e:;
ecx=edx;
edx=M32(ebp-0x40u,0);
M32(ebp-0x20u,0)=edx;
L2357416:;
eax=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2357480;}
L235741d:;
x1=v_d(M32(ecx,0));
edx=(edi+8);
edi=(esi-0x4u);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
eax=(edi*4);
L2357432:;
x0=v_d(M32(edx-0x8u,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
M32(ecx,0)=x0[0];
x1=v_d(M32(edx-0x4u,0));
x1=S_mulss(x1,x1);
x1=S_addss(x1,x0);
M32(ecx,0)=x1[0];
x0=v_d(M32(edx,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
M32(ecx,0)=x0[0];
x1=v_d(M32(edx,4));
edx=edx+0x10u;
x1=S_mulss(x1,x1);
x1=S_addss(x1,x0);
M32(ecx,0)=x1[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2357432;}
L235747d:;
edx=M32(ebp-0x20u,0);
L2357480:;
edi=M32(ebp-0x1cu,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23574a6;}
L2357487:;
x1=v_d(M32(ecx,0));

L2357490:;
x0=v_d(M32(edi+eax*4,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x0=S_mulss(x0,x0);
x1=S_addss(x1,x0);
M32(ecx,0)=x1[0];
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2357490;}
L23574a6:;
eax=(esi*4);
ecx=ecx+0x4u;
edi=edi+eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=edi;
M32(ebp-0x20u,0)=edx;
if((fa!=fb)){goto L2357416;}
L23574c1:;
eax=M32(ebp-0x30u,0);
ecx=M32(ebp-0x40u,0);
L23574c7:;
edx=M32(ebp-0x28u,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x30u,0)=eax;
if((fa!=fb)){goto L2357406;}
L23574d6:;
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp-0x2cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2357280;}
L23574e9:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23574fb:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2357b21;}
L2357505:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L2357525;}
L2357516:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
CP(0x2357523)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L235752e;
L2357525:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x235752e)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L235752e:;
eax=M32(edi,12);
ecx=(ebp-0x88u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0x88u,0)=0x0u;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x84u,0)=0x0u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x80u,0)=0x0u;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
MV(ebp-0x7cu,0)=x0;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
CP(0x2357587)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x88u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2357ac6;}
L2357595:;
ecx=M32(ebp-0x60u,0);
ecx=ecx*M32(ebp-0x64u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2357ac6;}
L23575a4:;
if(((i32)fr<=0)){goto L23575aa;}
L23575a6:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L23575aa:;
eax=M32(ebp-0x80u,0);
ecx=0;
M32(ebp-0x3cu,0)=ecx;
M32(ebp-0x50u,0)=eax;
{u32 a=M32(ebp-0x48u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2357790;}
L23575be:;

L23575c0:;
edi=M32(ebp-0x4cu,0);
edx=M32(edi,8);
edx=edx*ecx;
edx=edx*M32(edi,40);
edx=edx+M32(edi,0);
M32(ebp-0x20u,0)=edx;
edi=M32(ebp-0x60u,0);
x0=(V){0,0,0,0};
edi=edi*M32(ebp-0x50u,0);
eax=M32(ebp-0x70u,0);
M32(ebp-0x14u,0)=eax;
eax=0;
M32(ebp-0x920u,0)=0x0u;
M32(ebp-0x918u,0)=0x0u;
edi=edi*ecx;
M32(ebp-0x914u,0)=0x0u;
MV(ebp-0x90cu,0)=x0;
M32(ebp-0x8fcu,0)=0x0u;
M32(ebp-0x8f8u,0)=0x0u;
edi=edi+M32(ebp-0x88u,0);
M32(ebp-0x91cu,0)=0x0u;
M32(ebp-0x38u,0)=edi;
M32(ebp-0x420u,0)=0x0u;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ebp-0x44u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L235773d;}
L2357649:;

L2357650:;
ecx=M32(ebp-0x14u,0);
ecx=ecx*M32(ebp-0x50u,0);
ecx=ecx*eax;
ecx=ecx+edi;
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2357727;}
L2357666:;
edi=M32(ebp-0x40u,0);
M32(ebp-0x30u,0)=edi;

L2357670:;
eax=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23576e1;}
L2357677:;
x1=v_d(M32(ecx,0));
edi=(esi-0x4u);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edx=edx+0x8u;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=(edi*4);

L2357690:;
x0=v_d(M32(edx-0x8u,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
M32(ecx,0)=x0[0];
x1=v_d(M32(edx-0x4u,0));
x1=S_mulss(x1,x1);
x1=S_addss(x1,x0);
M32(ecx,0)=x1[0];
x0=v_d(M32(edx,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
M32(ecx,0)=x0[0];
x1=v_d(M32(edx,4));
edx=edx+0x10u;
x1=S_mulss(x1,x1);
x1=S_addss(x1,x0);
M32(ecx,0)=x1[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2357690;}
L23576db:;
edx=M32(ebp-0x20u,0);
edi=M32(ebp-0x30u,0);
L23576e1:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2357706;}
L23576e5:;
x1=v_d(M32(ecx,0));

L23576f0:;
x0=v_d(M32(edx+eax*4,0));
{u32 a=eax;u32 r=a+1;eax=r;}
x0=S_mulss(x0,x0);
x1=S_addss(x1,x0);
M32(ecx,0)=x1[0];
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23576f0;}
L2357706:;
eax=(esi*4);
ecx=ecx+0x4u;
edx=edx+eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=edx;
M32(ebp-0x30u,0)=edi;
if((fa!=fb)){goto L2357670;}
L2357721:;
eax=M32(ebp-0x24u,0);
edi=M32(ebp-0x38u,0);
L2357727:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2357650;}
L2357734:;
eax=M32(ebp-0x80u,0);
ecx=M32(ebp-0x3cu,0);
M32(ebp-0x50u,0)=eax;
L235773d:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x424u,0)=0x0u;
x0=(V){0,0,0,0};
M32(ebp-0x41cu,0)=0x0u;
M32(ebp-0x418u,0)=0x0u;
MV(ebp-0x410u,0)=x0;
M32(ebp-0x400u,0)=0x0u;
M32(ebp-0x3fcu,0)=0x0u;
M32(ebp-0x420u,0)=0x0u;
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23575c0;}
L2357790:;
edx=M32(ebp-0x10u,0);
ecx=M32(edx,40);
ecx=ecx*M32(edx,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23577aa;}
L235779e:;
edi=M32(edx,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
eax=M32(ebp-0x80u,0);
M32(ebp-0x50u,0)=eax;
L23577aa:;
edi=0;
M32(ebp-0x3cu,0)=edi;
{u32 a=M32(ebp-0x48u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2357ac2;}
L23577b8:;
eax=M32(ebp-0x364u,0);
ecx=M32(ebp-0x370u,0);
edx=M32(ebp-0x374u,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x50u,0);
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x2cu,0)=edx;
L23577d6:;
esi=M32(ebp-0x60u,0);
esi=esi*eax;
eax=0;
M32(ebp-0x44cu,0)=0x0u;
M32(ebp-0x24u,0)=eax;
esi=esi*edi;
edi=M32(ebp-0x70u,0);
M32(ebp-0x34u,0)=edi;
esi=esi+M32(ebp-0x88u,0);
M32(ebp-0x28u,0)=esi;
{u32 a=M32(ebp-0x44u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2357a69;}
L2357806:;
edi=edi*M32(ebp-0x50u,0);
edi=edi*eax;
edi=edi+esi;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x10u,0);
M32(ebp-0x30u,0)=edi;
if((fa==fb)){goto L235787a;}
L235781b:;
eax=M32(esi,16);
edx=M32(esi,28);
ecx=M32(ebp-0x24u,0);
edi=M32(ebp-0x10u,0);
M32(ebp-0x20u,0)=eax;
eax=M32(esi,8);
esi=M32(esi,24);
ecx=ecx*esi;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x360u,0)=0x2u;
M32(ebp-0x354u,0)=0x1u;
M32(ebp-0x350u,0)=0x1u;
ecx=ecx*edx;
ecx=ecx*eax;
eax=M32(ebp-0x54u,0);
eax=eax|0x8u;
M32(ebp-0x54u,0)=eax;
ecx=ecx+M32(edi,0);
edi=M32(ebp-0x30u,0);
edx=ecx;
M32(ebp-0x2cu,0)=ecx;
esi=edx;
M32(ebp-0x18u,0)=edx;
ecx=0;
goto L235788f;
L235787a:;
esi=M32(esi,24);
esi=esi*eax;
eax=M32(ebp-0x10u,0);
esi=esi*M32(eax,8);
esi=esi+M32(eax,0);
eax=M32(ebp-0x54u,0);
M32(ebp-0x18u,0)=esi;
L235788f:;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L23578e6;}
L2357893:;
eax=eax&0xfffffff7u;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x4u,0)=0x2fu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23578d4;}
L23578a4:;
ecx=M32(ecx,0);
esi=M32(ebp-0x1cu,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(ebp-0x18u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23578d4;}
L23578b6:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23578c7;}
L23578bd:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x23578c5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23578d4;
L23578c7:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23578d4;}
L23578cb:;
esp-=4;M32(esp,0)=edx;
CP(0x23578d1)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23578d4:;
edx=0;
x0=(V){0,0,0,0};
M32(ebp-0x2cu,0)=edx;
MV(ebp-0x360u,0)=x0;
M32(ebp-0x1cu,0)=edx;
L23578e6:;
eax=M32(ebp-0x40u,0);
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2357a48;}
L23578f3:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L235799b;}
L23578fc:;
edx=(eax-0x1u);
{u32 a=eax;u32 r=a-1;eax=r;}
edx=(esi+edx*4);
eax=(edi+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2357912;}
L235790a:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2357998;}
L2357912:;
edx=M32(ebp-0x40u,0);
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2357923;}
L235791e:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2357923:;
edx=edx-eax;
eax=(esi+16);
M32(ebp-0x58u,0)=edx;
edx=(edi+48);
M32(ebp-0x14u,0)=edx;
edx=edi;
edx=edx-esi;
M32(ebp-0x38u,0)=edx;
edx=M32(ebp-0x14u,0);
esi=M32(ebp-0x38u,0);

L2357940:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
x1=MV(edx-0x30u,0);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=MV(esi+eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=MV(edx-0x10u,0);
x1=S_addps(x1,x0);
MV(eax,16)=x1;
x0=MV(eax,32);
x1=MV(edx,0);
edx=edx+0x40u;
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x58u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2357940;}
L2357987:;
esi=M32(ebp-0x18u,0);
eax=ecx;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2357a45;}
L2357998:;
eax=M32(ebp-0x40u,0);
L235799b:;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2357a1d;}
L23579a6:;
edx=(ecx+3);
edx=(edi+edx*4);
M32(ebp-0x14u,0)=edx;
eax=(ecx+1);
eax=(esi+eax*4);
edx=edi;
edx=edx-esi;
esi=M32(ebp-0x40u,0);
esi=esi-ecx;
M32(ebp-0x38u,0)=edx;
edx=M32(ebp-0x14u,0);
esi=esi-0x4u;
edi=M32(ebp-0x38u,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);
L23579d1:;
x0=v_d(M32(edx-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+edi,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edx-0x4u,0));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(edx,0));
edx=edx+0x10u;
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23579d1;}
L2357a15:;
edi=M32(ebp-0x30u,0);
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2357a45;}
L2357a1d:;
edx=M32(ebp-0x18u,0);
edi=edi-edx;
eax=(edx+ecx*4);
edx=M32(ebp-0x40u,0);
edx=edx-ecx;

L2357a30:;
x0=v_d(M32(eax+edi,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2357a30;}
L2357a45:;
edx=M32(ebp-0x2cu,0);
L2357a48:;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(ebp-0x28u,0);
edi=M32(ebp-0x34u,0);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2357806;}
L2357a61:;
eax=M32(ebp-0x80u,0);
M32(ebp-0x50u,0)=eax;
goto L2357a6c;
L2357a69:;
eax=M32(ebp-0x50u,0);
L2357a6c:;
edi=M32(ebp-0x3cu,0);
x0=(V){0,0,0,0};
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x450u,0)=0x0u;
M32(ebp-0x448u,0)=0x0u;
M32(ebp-0x444u,0)=0x0u;
MV(ebp-0x43cu,0)=x0;
M32(ebp-0x42cu,0)=0x0u;
M32(ebp-0x428u,0)=0x0u;
M32(ebp-0x44cu,0)=0x0u;
M32(ebp-0x3cu,0)=edi;
{u32 a=edi,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23577d6;}
L2357ac2:;
esi=0;
goto L2357acb;
L2357ac6:;
esi=0xffffff9cu;
L2357acb:;
M32(ebp-0x4u,0)=0x31u;
edx=M32(ebp-0x84u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23543b7;}
L2357ae0:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23543b7;}
L2357af0:;
ecx=M32(ebp-0x78u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2357b16;}
L2357af7:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x88u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x2357b04)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2357b16:;
ecx=M32(ebp-0x88u,0);
goto L23543aa;
L2357b21:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,28);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
if((fa==fb)){goto L2357b42;}
L2357b39:;
esp-=4;M32(esp,0)=0x1u;
CP(0x2357b40)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2357b47;
L2357b42:;
CP(0x2357b47)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2357b47:;
edx=0;
M32(ebp-0x30u,0)=edx;
{u32 a=M32(ebp-0x48u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2359f37;}
L2357b55:;
ecx=M32(ebp-0x4cu,0);
edi=M32(ecx,8);
edi=edi*edx;
edi=edi*M32(ecx,40);
edi=edi+M32(ecx,0);
ecx=M32(ebp-0x10u,0);
x0=(V){0,0,0,0};
esi=M32(ebp-0x10u,0);
M32(ebp-0x94cu,0)=0x0u;
M32(ebp-0x944u,0)=0x0u;
ecx=M32(ecx,40);
ecx=ecx*edx;
M32(ebp-0x940u,0)=0x0u;
MV(ebp-0x938u,0)=x0;
M32(ebp-0x928u,0)=0x0u;
M32(ebp-0x924u,0)=0x0u;
ecx=ecx*M32(esi,8);
M32(ebp-0x948u,0)=0x0u;
ecx=ecx+M32(esi,0);
M32(ebp-0x18u,0)=ecx;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x34u,0);
M32(ebp-0x978u,0)=0x0u;
M32(ebp-0x970u,0)=0x0u;
M32(ebp-0x96cu,0)=0x0u;
MV(ebp-0x964u,0)=x0;
M32(ebp-0x954u,0)=0x0u;
M32(ebp-0x950u,0)=0x0u;
M32(ebp-0x974u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L2357d22;}
L2357c16:;
edx=M32(ebp-0x1cu,0);
eax=(esi*4);
M32(ebp-0x14u,0)=eax;
eax=ecx;
L2357c25:;
ecx=0;
x4=(V){0,0,0,0};
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2357d08;}
L2357c32:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2357c8b;}
L2357c37:;
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2357c45;}
L2357c40:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2357c45:;
edx=esi;
x1=(V){0,0,0,0};
edx=edx-eax;
x2=(V){0,0,0,0};

L2357c50:;
x0=MV(edi+ecx*4,0);
x0=S_mulps(x0,x0);
x1=S_addps(x1,x0);
x0=MV(edi+ecx*4,16);
ecx=ecx+0x8u;
x0=S_mulps(x0,x0);
x2=S_addps(x2,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2357c50;}
L2357c6c:;
x1=S_addps(x1,x2);
x4=x1;
x4=S_movhlps(x4,x1);
x4=S_addps(x4,x1);
x0=x4;
x0=S_shufps(x0,x4,245);
x4=S_addss(x4,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2357d02;}
L2357c8b:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2357cf0;}
L2357c94:;
edx=esi;
eax=(ecx+2);
edx=edx-ecx;
eax=(edi+eax*4);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L2357cb0:;
x3=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0x4u,0));
x1=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
eax=eax+0x10u;
x3=S_mulss(x3,x3);
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x4=S_addss(x4,x3);
x2=S_mulss(x2,x2);
x4=S_addss(x4,x0);
x4=S_addss(x4,x1);
x4=S_addss(x4,x2);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2357cb0;}
L2357ceb:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2357d02;}
L2357cef:;

L2357cf0:;
x0=v_d(M32(edi+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_mulss(x0,x0);
x4=S_addss(x4,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2357cf0;}
L2357d02:;
eax=M32(ebp-0x18u,0);
edx=M32(ebp-0x1cu,0);
L2357d08:;
ecx=M32(ebp-0x20u,0);
edi=edi+M32(ebp-0x14u,0);
M32(eax+ecx*4,0)=x4[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2357c25;}
L2357d1f:;
edx=M32(ebp-0x30u,0);
L2357d22:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2357b55;}
L2357d2f:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2357d41:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23590d0;}
L2357d4b:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L235870f;}
L2357d55:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L235833a;}
L2357d5f:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L2357d7e;}
L2357d70:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x2357d7c)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2357d84;
L2357d7e:;
esp-=4;M32(esp,0)=esi;
CP(0x2357d84)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2357d84:;
eax=M32(edi,12);
ecx=(ebp-0x1bcu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0x1bcu,0)=0x0u;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x1b8u,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x1b4u,0)=0x0u;
MV(ebp-0x1b0u,0)=x0;
M32(ebp-0x1a0u,0)=0x0u;
M32(ebp-0x19cu,0)=0x0u;
M32(ebp-0x198u,0)=0x0u;
M32(ebp-0x194u,0)=0x0u;
CP(0x2357dec)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x1bcu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23582dc;}
L2357dfa:;
ecx=M32(ebp-0x194u,0);
ecx=ecx*M32(ebp-0x198u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23582dc;}
L2357e0f:;
if(((i32)fr<=0)){goto L2357e15;}
L2357e11:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2357e15:;
edx=M32(ebp-0x48u,0);
ecx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23580c9;}
L2357e25:;
edx=M32(ebp-0x4cu,0);
edi=M32(edx,8);
edi=edi*ecx;
edi=edi*M32(edx,40);
edi=edi+M32(edx,0);
M32(ebp-0x1cu,0)=edi;
edx=M32(ebp-0x194u,0);
x0=(V){0,0,0,0};
edx=edx*M32(ebp-0x1b4u,0);
M32(ebp-0x9a4u,0)=0x0u;
M32(ebp-0x99cu,0)=0x0u;
M32(ebp-0x998u,0)=0x0u;
MV(ebp-0x990u,0)=x0;
M32(ebp-0x980u,0)=0x0u;
edx=edx*ecx;
M32(ebp-0x97cu,0)=0x0u;
M32(ebp-0x9a0u,0)=0x0u;
edx=edx+M32(ebp-0x1bcu,0);
M32(ebp-0x28u,0)=edx;
eax=M32(ebp-0x44u,0);
M32(ebp-0x9d0u,0)=0x0u;
M32(ebp-0x9c8u,0)=0x0u;
M32(ebp-0x9c4u,0)=0x0u;
M32(ebp-0x9acu,0)=0x0u;
M32(ebp-0x9a8u,0)=0x0u;
M32(ebp-0x9ccu,0)=0x0u;
MV(ebp-0x9bcu,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23580ba;}
L2357ee4:;
ecx=M32(ebp-0x40u,0);
M32(ebp-0x30u,0)=eax;

L2357ef0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23580ab;}
L2357ef8:;
eax=M32(ebp-0x40u,0);
M32(ebp-0x20u,0)=eax;
eax=(esi*4);
L2357f05:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2358096;}
L2357f0f:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2357fc4;}
L2357f18:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2357f30;}
L2357f22:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2357fc4;}
L2357f30:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2357f3e;}
L2357f39:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2357f3e:;
edx=esi;
esi=edi;
edx=edx-eax;
eax=M32(ebp-0x28u,0);
eax=eax+0x10u;
M32(ebp-0x38u,0)=edx;
esi=esi-M32(ebp-0x28u,0);
edx=(edi+48);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x34u,0);
edi=M32(ebp-0x14u,0);

L2357f60:;
x1=MV(edx-0x30u,0);
ecx=ecx+0x10u;
x0=MV(eax-0x10u,0);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x1=MV(eax+edi,0);
x0=MV(eax,0);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x1=MV(edx-0x10u,0);
x0=MV(eax,16);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,16)=x1;
x1=MV(edx,0);
edx=edx+0x40u;
x0=MV(eax,32);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2357f60;}
L2357fb3:;
edi=M32(ebp-0x1cu,0);
edx=M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L235808f;}
L2357fc4:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L235805e;}
L2357fd1:;
esi=M32(ebp-0x1cu,0);
eax=(ecx+1);
esi=esi-edx;
eax=(edx+eax*4);
edx=M32(ebp-0x34u,0);
edi=(edi+ecx*4);
edx=edx-ecx;
M32(ebp-0x14u,0)=esi;
edx=edx-0x4u;
edi=edi+0xcu;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);


L2358000:;
x0=v_d(M32(edi-0xcu,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edi-0x4u,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(edi,0));
edi=edi+0x10u;
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2358000;}
L2358054:;
esi=M32(ebp-0x34u,0);
edi=M32(ebp-0x1cu,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L235808c;}
L235805e:;
eax=M32(ebp-0x28u,0);
edx=edi;
edx=edx-M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=edx;
edx=esi;
edx=edx-ecx;
eax=(eax+ecx*4);
ecx=M32(ebp-0x14u,0);
L2358073:;
x0=v_d(M32(eax+ecx,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2358073;}
L235808c:;
edx=M32(ebp-0x28u,0);
L235808f:;
eax=(esi*4);
L2358096:;
edi=edi+eax;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=edi;
if((fa!=fb)){goto L2357f05;}
L23580a5:;
eax=M32(ebp-0x30u,0);
ecx=M32(ebp-0x40u,0);
L23580ab:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x30u,0)=eax;
if((fa!=fb)){goto L2357ef0;}
L23580b7:;
ecx=M32(ebp-0x24u,0);
L23580ba:;
edx=M32(ebp-0x48u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2357e25;}
L23580c9:;
edi=M32(ebp-0x10u,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23580e0;}
L23580d7:;
edi=M32(edi,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x10u,0);
L23580e0:;
eax=0;
M32(ebp-0x18u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23582d8;}
L23580ed:;

L23580f0:;
edx=M32(ebp-0x194u,0);
edx=edx*M32(ebp-0x1b4u,0);
edx=edx*eax;
edx=edx+M32(ebp-0x1bcu,0);
M32(ebp-0x20u,0)=edx;
x0=(V){0,0,0,0};
M32(ebp-0x9fcu,0)=0x0u;
ecx=0;
M32(ebp-0x9f4u,0)=0x0u;
M32(ebp-0x9f0u,0)=0x0u;
M32(ebp-0x9d8u,0)=0x0u;
M32(ebp-0x9d4u,0)=0x0u;
M32(ebp-0x9f8u,0)=0x0u;
MV(ebp-0x9e8u,0)=x0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23582c5;}
L2358159:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2358205;}
L2358162:;
edi=M32(edi,0);
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L235817c;}
L235816e:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2358205;}
L235817c:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L235818a;}
L2358185:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L235818a:;
edi=esi;
esi=M32(ebp-0x10u,0);
edi=edi-eax;
M32(ebp-0x38u,0)=edi;
edi=(edx+48);
eax=M32(esi,0);
esi=edx;
edx=M32(ebp-0x10u,0);
eax=eax+0x10u;
esi=esi-M32(edx,0);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x34u,0);
edx=M32(ebp-0x14u,0);

L23581b0:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
x1=MV(edi-0x30u,0);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=MV(edx+eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=MV(edi-0x10u,0);
x1=S_addps(x1,x0);
MV(eax,16)=x1;
x0=MV(eax,32);
x1=MV(edi,0);
edi=edi+0x40u;
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23581b0;}
L23581f7:;
edx=M32(ebp-0x20u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23582c5;}
L2358205:;
eax=M32(ebp-0x10u,0);
edi=M32(eax,0);
eax=esi;
eax=eax-ecx;
M32(ebp-0x3cu,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L235829f;}
L235821a:;
eax=M32(ebp-0x3cu,0);
edi=(ecx+3);
M32(ebp-0x24u,0)=edx;
edi=(edx+edi*4);
edx=edx-M32(ebp-0x3cu,0);
M32(ebp-0x24u,0)=edx;
edx=M32(ebp-0x34u,0);
eax=(eax+ecx*4);
esi=M32(ebp-0x24u,0);
edx=edx-ecx;
edx=edx-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x30u,0)=edx;
ecx=(ecx+edx*4);
edx=M32(ebp-0x20u,0);

L2358250:;
x0=v_d(M32(edi-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edi-0x4u,0));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(edi,0));
edi=edi+0x10u;
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2358250;}
L2358295:;
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23582c5;}
L235829c:;
edi=M32(ebp-0x3cu,0);
L235829f:;
eax=(edi+ecx*4);
edx=edx-edi;
edi=esi;
edi=edi-ecx;

L23582b0:;
x0=v_d(M32(eax+edx,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23582b0;}
L23582c5:;
eax=M32(ebp-0x18u,0);
edi=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23580f0;}
L23582d8:;
esi=0;
goto L23582e1;
L23582dc:;
esi=0xffffff9cu;
L23582e1:;
M32(ebp-0x4u,0)=0x29u;
edx=M32(ebp-0x1b8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23543b7;}
L23582f6:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23543b7;}
L2358306:;
ecx=M32(ebp-0x1acu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L235832f;}
L2358310:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x1bcu,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x235831d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L235832f:;
ecx=M32(ebp-0x1bcu,0);
goto L23543aa;
L235833a:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,28);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L235835a;}
L235834e:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x2358358)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2358360;
L235835a:;
esp-=4;M32(esp,0)=esi;
CP(0x2358360)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2358360:;
ecx=0;
M32(ebp-0x3cu,0)=ecx;
{u32 a=M32(ebp-0x48u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2359f37;}
L235836e:;
edi=M32(ebp-0x288u,0);
eax=M32(ebp-0x294u,0);
edx=M32(ebp-0x298u,0);
M32(ebp-0x24u,0)=edi;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=edx;

L2358390:;
edi=M32(ebp-0x4cu,0);
esi=M32(ebp-0x4cu,0);
edi=M32(edi,8);
edi=edi*ecx;
edi=edi*M32(esi,40);
edi=edi+M32(esi,0);
M32(ebp-0x50u,0)=edi;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
esi=M32(ebp-0x34u,0);
M32(ebp-0xa28u,0)=0x0u;
M32(ebp-0xa20u,0)=0x0u;
M32(ebp-0xa1cu,0)=0x0u;
MV(ebp-0xa14u,0)=x0;
M32(ebp-0xa04u,0)=0x0u;
M32(ebp-0xa00u,0)=0x0u;
M32(ebp-0xa24u,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
if((fa==fb)){goto L2358447;}
L23583fb:;
edi=M32(ebp-0x10u,0);
M32(ebp-0x278u,0)=0x1u;
eax=M32(edi,16);
esi=M32(edi,8);
M32(ebp-0x24u,0)=eax;
eax=M32(edi,40);
eax=eax*M32(ebp-0x3cu,0);
eax=eax*esi;
eax=eax+M32(edi,0);
edi=0;
M32(ebp-0x18u,0)=edi;
edi=M32(ebp-0x10u,0);
esi=edi;
edi=M32(ebp-0x50u,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x54u,0);
ecx=M32(esi,20);

edx=M32(ebp-0x1cu,0);
eax=eax|0x20u;
esi=M32(ebp-0x34u,0);
M32(ebp-0x54u,0)=eax;
M32(ebp-0x28u,0)=edx;
goto L235845f;
L2358447:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,24);
eax=eax*ecx;
ecx=M32(ebp-0x10u,0);
eax=eax*M32(ecx,8);
eax=eax+M32(ecx,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x54u,0);
L235845f:;
{u8 a=(u8)eax,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L23584f2;}
L2358467:;
eax=eax&0xffffffdfu;
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x4u,0)=0x3fu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23584ab;}
L235847b:;
ecx=M32(eax,0);
edi=M32(ebp-0x18u,0);
eax=(ecx-0x1u);
M32(edi,0)=eax;
edi=M32(ebp-0x50u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23584ab;}
L235848d:;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L235849e;}
L2358494:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x235849c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23584ab;
L235849e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23584ab;}
L23584a2:;
esp-=4;M32(esp,0)=edx;
CP(0x23584a8)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23584ab:;
x0=(V){0,0,0,0};
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x290u,0)=0x0u;
M32(ebp-0x28cu,0)=0x0u;
MV(ebp-0x284u,0)=x0;
M32(ebp-0x274u,0)=0x0u;
M32(ebp-0x270u,0)=0x0u;
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
L23584f2:;
edx=M32(ebp-0x28u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2358504;}
L23584f9:;
ecx=esi;
eax=0;
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x50u,0);
L2358504:;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23586ea;}
L235850f:;
ecx=M32(ebp-0x40u,0);
M32(ebp-0x30u,0)=eax;
L2358515:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23586db;}
L235851d:;
eax=M32(ebp-0x40u,0);
M32(ebp-0x20u,0)=eax;
eax=(esi*4);

L2358530:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23586c3;}
L235853a:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23585f1;}
L2358543:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L235855b;}
L235854d:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23585f1;}
L235855b:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2358569;}
L2358564:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2358569:;
edx=esi;
esi=edi;
edx=edx-eax;
eax=M32(ebp-0x28u,0);
eax=eax+0x10u;
M32(ebp-0x38u,0)=edx;
esi=esi-M32(ebp-0x28u,0);
edx=(edi+48);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x34u,0);
edi=M32(ebp-0x14u,0);

L2358590:;
x1=MV(edx-0x30u,0);
ecx=ecx+0x10u;
x0=MV(eax-0x10u,0);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x1=MV(edi+eax,0);
x0=MV(eax,0);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x1=MV(edx-0x10u,0);
x0=MV(eax,16);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,16)=x1;
x1=MV(edx,0);
edx=edx+0x40u;
x0=MV(eax,32);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2358590;}
L23585e3:;
edi=M32(ebp-0x50u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23586bc;}
L23585f1:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L235868b;}
L23585fe:;
edx=M32(ebp-0x28u,0);
edi=(edi+ecx*4);
esi=M32(ebp-0x50u,0);
edi=edi+0xcu;
esi=esi-edx;
M32(ebp-0x14u,0)=esi;
eax=(edx+4);
edx=M32(ebp-0x34u,0);
edx=edx-ecx;
eax=(eax+ecx*4);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);


L2358630:;
x0=v_d(M32(edi-0xcu,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(esi+eax,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edi-0x4u,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(edi,0));
edi=edi+0x10u;
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2358630;}
L2358684:;
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23586b9;}
L235868b:;
edx=M32(ebp-0x28u,0);
edi=M32(ebp-0x50u,0);
edi=edi-edx;
eax=(edx+ecx*4);
edx=esi;
edx=edx-ecx;

L23586a0:;
x0=v_d(M32(edi+eax,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23586a0;}
L23586b9:;
edi=M32(ebp-0x50u,0);
L23586bc:;
eax=(esi*4);
L23586c3:;
edx=M32(ebp-0x28u,0);
edi=edi+eax;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x50u,0)=edi;
if((fa!=fb)){goto L2358530;}
L23586d5:;
eax=M32(ebp-0x30u,0);
ecx=M32(ebp-0x40u,0);
L23586db:;
edx=M32(ebp-0x28u,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x30u,0)=eax;
if((fa!=fb)){goto L2358515;}
L23586ea:;
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2358390;}
L23586fd:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L235870f:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2358d8c;}
L2358719:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L2358739;}
L235872a:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x2358737)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2358742;
L2358739:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x2358742)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2358742:;
eax=M32(edi,12);
ecx=(ebp-0xb4u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0xb4u,0)=0x0u;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xb0u,0)=0x0u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xacu,0)=0x0u;
esp-=4;M32(esp,0)=esi;
MV(ebp-0xa8u,0)=x0;
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0x94u,0)=0x0u;
M32(ebp-0x90u,0)=0x0u;
M32(ebp-0x8cu,0)=0x0u;
CP(0x23587ab)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0xb4u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2358d2e;}
L23587b9:;
ecx=M32(ebp-0x8cu,0);
ecx=ecx*M32(ebp-0x90u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2358d2e;}
L23587ce:;
if(((i32)fr<=0)){goto L23587d4;}
L23587d0:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L23587d4:;
ecx=0;
M32(ebp-0x3cu,0)=ecx;
{u32 a=M32(ebp-0x48u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2358abb;}
L23587e2:;
edi=M32(ebp-0xacu,0);
M32(ebp-0x50u,0)=edi;
goto L23587f3;
L23587f0:;
edi=M32(ebp-0x50u,0);
L23587f3:;
edx=M32(ebp-0x4cu,0);
esi=M32(ebp-0x4cu,0);
edx=M32(edx,8);
edx=edx*ecx;
edx=edx*M32(esi,40);
edx=edx+M32(esi,0);
M32(ebp-0x28u,0)=edx;
ecx=ecx*M32(ebp-0x8cu,0);
x0=(V){0,0,0,0};
eax=M32(ebp-0x9cu,0);
esi=M32(ebp-0x34u,0);
M32(ebp-0x14u,0)=eax;
eax=0;
M32(ebp-0xa54u,0)=0x0u;
ecx=ecx*edi;
M32(ebp-0xa4cu,0)=0x0u;
M32(ebp-0xa48u,0)=0x0u;
MV(ebp-0xa40u,0)=x0;
M32(ebp-0xa30u,0)=0x0u;
ecx=ecx+M32(ebp-0xb4u,0);
M32(ebp-0xa2cu,0)=0x0u;
M32(ebp-0xa50u,0)=0x0u;
M32(ebp-0x58u,0)=ecx;
M32(ebp-0x478u,0)=0x0u;
M32(ebp-0x30u,0)=eax;
{u32 a=M32(ebp-0x44u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2358a60;}
L2358885:;
edi=eax;
edi=edi*M32(ebp-0x14u,0);
edi=edi*M32(ebp-0x50u,0);
edi=edi+ecx;
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edi;
if(((i32)fa<=(i32)fb)){goto L2358a48;}
L235889e:;
eax=M32(ebp-0x40u,0);
M32(ebp-0x20u,0)=eax;
eax=(esi*4);

L23588b0:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2358a33;}
L23588ba:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2358967;}
L23588c3:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23588db;}
L23588cd:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2358967;}
L23588db:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23588e9;}
L23588e4:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23588e9:;
M32(ebp-0x24u,0)=esi;
edx=edx+0x30u;
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+16);
esi=M32(ebp-0x28u,0);
esi=esi-edi;
M32(ebp-0x38u,0)=esi;
esi=M32(ebp-0x34u,0);
edi=M32(ebp-0x38u,0);
L2358903:;
x1=MV(edx-0x30u,0);
ecx=ecx+0x10u;
x0=MV(eax-0x10u,0);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x1=MV(edi+eax,0);
x0=MV(eax,0);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x1=MV(edx-0x10u,0);
x0=MV(eax,16);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,16)=x1;
x1=MV(edx,0);
edx=edx+0x40u;
x0=MV(eax,32);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2358903;}
L2358956:;
edi=M32(ebp-0x18u,0);
edx=M32(ebp-0x28u,0);
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2358a2c;}
L2358967:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23589fe;}
L2358974:;
esi=M32(ebp-0x28u,0);
edi=(edx+12);
edx=M32(ebp-0x18u,0);
edi=(edi+ecx*4);
esi=esi-edx;
M32(ebp-0x38u,0)=esi;
eax=(edx+4);
edx=M32(ebp-0x34u,0);
edx=edx-ecx;
eax=(eax+ecx*4);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L23589a0:;
x0=v_d(M32(edi-0xcu,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(esi+eax,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edi-0x4u,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(edi,0));
edi=edi+0x10u;
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23589a0;}
L23589f4:;
esi=M32(ebp-0x34u,0);
edi=M32(ebp-0x18u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2358a29;}
L23589fe:;
edx=M32(ebp-0x28u,0);
eax=(edi+ecx*4);
edx=edx-edi;
M32(ebp-0x38u,0)=edx;
edx=esi;
edx=edx-ecx;
ecx=M32(ebp-0x38u,0);
L2358a10:;
x0=v_d(M32(ecx+eax,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2358a10;}
L2358a29:;
edx=M32(ebp-0x28u,0);
L2358a2c:;
eax=(esi*4);
L2358a33:;
edx=edx+eax;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=edx;
if((fa!=fb)){goto L23588b0;}
L2358a42:;
eax=M32(ebp-0x30u,0);
ecx=M32(ebp-0x58u,0);
L2358a48:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2358885;}
L2358a55:;
edx=M32(ebp-0xacu,0);
M32(ebp-0x50u,0)=edx;
goto L2358a63;
L2358a60:;
edx=M32(ebp-0x50u,0);
L2358a63:;
ecx=M32(ebp-0x3cu,0);
x0=(V){0,0,0,0};
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x47cu,0)=0x0u;
M32(ebp-0x474u,0)=0x0u;
M32(ebp-0x470u,0)=0x0u;
MV(ebp-0x468u,0)=x0;
M32(ebp-0x458u,0)=0x0u;
M32(ebp-0x454u,0)=0x0u;
M32(ebp-0x478u,0)=0x0u;
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23587f0;}
L2358ab9:;
goto L2358ac4;
L2358abb:;
edx=M32(ebp-0xacu,0);
M32(ebp-0x50u,0)=edx;
L2358ac4:;
edi=M32(ebp-0x10u,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2358ae1;}
L2358ad2:;
edi=M32(edi,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edx=M32(ebp-0xacu,0);
M32(ebp-0x50u,0)=edx;
L2358ae1:;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x48u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2358d2a;}
L2358aef:;

L2358af0:;
edi=eax;
M32(ebp-0x4a4u,0)=0x0u;
edi=edi*M32(ebp-0x8cu,0);
ecx=0;
eax=M32(ebp-0x9cu,0);
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x18u,0)=ecx;
edi=edi*edx;
edi=edi+M32(ebp-0xb4u,0);
M32(ebp-0x58u,0)=edi;
{u32 a=M32(ebp-0x44u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2358cd4;}
L2358b26:;
edx=eax;
edx=edx*M32(ebp-0x50u,0);
edx=edx*ecx;
edx=edx+edi;
edi=M32(ebp-0x10u,0);
M32(ebp-0x20u,0)=edx;
edi=M32(edi,24);
edi=edi*ecx;
ecx=M32(ebp-0x10u,0);
edi=edi*M32(ecx,8);
edi=edi+M32(ecx,0);
ecx=0;
M32(ebp-0x1cu,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2358cb8;}
L2358b53:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2358bf5;}
L2358b5c:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2358b74;}
L2358b66:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2358bf5;}
L2358b74:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2358b82;}
L2358b7d:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2358b82:;
edi=esi;
esi=edx;
edi=edi-eax;
eax=M32(ebp-0x1cu,0);
eax=eax+0x10u;
M32(ebp-0x38u,0)=edi;
esi=esi-M32(ebp-0x1cu,0);
edi=(edx+48);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x34u,0);
edx=M32(ebp-0x14u,0);
L2358ba0:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
x1=MV(edi-0x30u,0);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=MV(edx+eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=MV(edi-0x10u,0);
x1=S_addps(x1,x0);
x0=MV(edi,0);
edi=edi+0x40u;
MV(eax,16)=x1;
x1=MV(eax,32);
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2358ba0;}
L2358be7:;
edx=M32(ebp-0x20u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2358cb5;}
L2358bf5:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2358c8c;}
L2358c02:;
eax=M32(ebp-0x1cu,0);
edi=(ecx+3);
M32(ebp-0x24u,0)=edx;
edi=(edx+edi*4);
edx=edx-M32(ebp-0x1cu,0);
M32(ebp-0x24u,0)=edx;
edx=M32(ebp-0x34u,0);
eax=(eax+ecx*4);
esi=M32(ebp-0x24u,0);
edx=edx-ecx;
edx=edx-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x30u,0)=edx;
ecx=(ecx+edx*4);
edx=M32(ebp-0x20u,0);


L2358c40:;
x0=v_d(M32(edi-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(esi+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edi-0x4u,0));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_addss(x0,v_d(M32(edi,0)));
edi=edi+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2358c40;}
L2358c85:;
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2358cb5;}
L2358c8c:;
edi=M32(ebp-0x1cu,0);
edx=edx-edi;
eax=(edi+ecx*4);
edi=esi;
edi=edi-ecx;

L2358ca0:;
x0=v_d(M32(edx+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2358ca0;}
L2358cb5:;
eax=M32(ebp-0x3cu,0);
L2358cb8:;
ecx=M32(ebp-0x18u,0);
edi=M32(ebp-0x58u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2358b26;}
L2358ccb:;
edx=M32(ebp-0xacu,0);
M32(ebp-0x50u,0)=edx;
L2358cd4:;
eax=M32(ebp-0x2cu,0);
x0=(V){0,0,0,0};
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4a8u,0)=0x0u;
M32(ebp-0x4a0u,0)=0x0u;
M32(ebp-0x49cu,0)=0x0u;
MV(ebp-0x494u,0)=x0;
M32(ebp-0x484u,0)=0x0u;
M32(ebp-0x480u,0)=0x0u;
M32(ebp-0x4a4u,0)=0x0u;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2358af0;}
L2358d2a:;
esi=0;
goto L2358d33;
L2358d2e:;
esi=0xffffff9cu;
L2358d33:;
M32(ebp-0x4u,0)=0x3du;
edx=M32(ebp-0xb0u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23543b7;}
L2358d48:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23543b7;}
L2358d58:;
ecx=M32(ebp-0xa4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2358d81;}
L2358d62:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xb4u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x2358d6f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2358d81:;
ecx=M32(ebp-0xb4u,0);
goto L23543aa;
L2358d8c:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,28);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L2358dad;}
L2358da3:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x2358dab)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2358db3;
L2358dad:;
esp-=4;M32(esp,0)=esi;
CP(0x2358db3)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2358db3:;
ecx=0;
M32(ebp-0x18u,0)=ecx;
{u32 a=M32(ebp-0x48u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2359f37;}
L2358dc1:;
edx=M32(ebp-0x4cu,0);
edi=M32(edx,8);
edi=edi*ecx;
edi=edi*M32(edx,40);
edi=edi+M32(edx,0);
M32(ebp-0x28u,0)=edi;
esi=M32(ebp-0x10u,0);
x0=(V){0,0,0,0};
M32(ebp-0xa80u,0)=0x0u;
M32(ebp-0xa78u,0)=0x0u;
M32(ebp-0xa74u,0)=0x0u;
edx=M32(esi,40);
edx=edx*M32(ebp-0x18u,0);
ecx=M32(esi,8);
M32(ebp-0x20u,0)=ecx;
MV(ebp-0xa6cu,0)=x0;
M32(ebp-0xa5cu,0)=0x0u;
edx=edx*ecx;
ecx=M32(esi,28);
M32(ebp-0xa58u,0)=0x0u;
M32(ebp-0xa7cu,0)=0x0u;
M32(ebp-0x3c8u,0)=0x0u;
edx=edx+M32(esi,0);
esi=M32(esi,24);
M32(ebp-0x24u,0)=esi;
eax=M32(ebp-0x24u,0);
esi=M32(ebp-0x20u,0);
eax=eax*ecx;
M32(ebp-0x3cu,0)=edx;
edx=0;
eax=eax*esi;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2358e58);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp-0x10u,0);
esi=M32(ebp-0x34u,0);
{u32 a=M32(edx,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2358e6c;}
L2358e66:;
eax=M32(ebp-0x24u,0);
eax=eax*ecx;
L2358e6c:;
eax=eax*M32(edx,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2358e80;}
L2358e74:;
edi=M32(ebp-0x3cu,0);
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x28u,0);
L2358e80:;
eax=0;
M32(ebp-0x1cu,0)=eax;
{u32 a=M32(ebp-0x44u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2359068;}
L2358e8e:;
ecx=M32(ebp-0x3cu,0);
L2358e91:;
edx=eax;
edx=edx*M32(ebp-0x24u,0);
edx=edx*M32(ebp-0x20u,0);
edx=edx+ecx;
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=edx;
if(((i32)fa<=(i32)fb)){goto L235905b;}
L2358eaa:;
eax=M32(ebp-0x40u,0);
M32(ebp-0x30u,0)=eax;
eax=(esi*4);

L2358ec0:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2359046;}
L2358eca:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2358f7a;}
L2358ed3:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2358eeb;}
L2358edd:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2358f7a;}
L2358eeb:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2358ef9;}
L2358ef4:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2358ef9:;
edx=esi;
esi=M32(ebp-0x28u,0);
edx=edx-eax;
M32(ebp-0x14u,0)=edx;
edx=(edi+48);
edi=M32(ebp-0x2cu,0);
esi=esi-edi;
M32(ebp-0x38u,0)=esi;
eax=(edi+16);
edi=M32(ebp-0x14u,0);
L2358f14:;
x1=MV(edx-0x30u,0);
esi=M32(ebp-0x38u,0);
ecx=ecx+0x10u;
x0=MV(eax-0x10u,0);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x1=MV(esi+eax,0);
esi=M32(ebp-0x34u,0);
x0=MV(eax,0);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x1=MV(edx-0x10u,0);
x0=MV(eax,16);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,16)=x1;
x1=MV(edx,0);
edx=edx+0x40u;
x0=MV(eax,32);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2358f14;}
L2358f6c:;
edx=M32(ebp-0x2cu,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L235903c;}
L2358f7a:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L235900b;}
L2358f87:;
esi=M32(ebp-0x28u,0);
eax=(ecx+1);
edi=M32(ebp-0x28u,0);
eax=(edx+eax*4);
esi=esi-edx;
edi=edi+0xcu;
edx=M32(ebp-0x34u,0);
edx=edx-ecx;
M32(ebp-0x14u,0)=esi;
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edi=(edi+ecx*4);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L2358fb0:;
x0=v_d(M32(edi-0xcu,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(esi+eax,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edi-0x4u,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(edi,0));
edi=edi+0x10u;
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2358fb0;}
L2359004:;
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2359039;}
L235900b:;
edx=M32(ebp-0x2cu,0);
edi=M32(ebp-0x28u,0);
edi=edi-edx;
eax=(edx+ecx*4);
edx=esi;
edx=edx-ecx;

L2359020:;
x0=v_d(M32(edi+eax,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2359020;}
L2359039:;
edx=M32(ebp-0x2cu,0);
L235903c:;
edi=M32(ebp-0x28u,0);
eax=(esi*4);
L2359046:;
edi=edi+eax;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=edi;
if((fa!=fb)){goto L2358ec0;}
L2359055:;
eax=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x3cu,0);
L235905b:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2358e91;}
L2359068:;
ecx=M32(ebp-0x18u,0);
x0=(V){0,0,0,0};
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x3ccu,0)=0x0u;
M32(ebp-0x3c4u,0)=0x0u;
M32(ebp-0x3c0u,0)=0x0u;
MV(ebp-0x3b8u,0)=x0;
M32(ebp-0x3a8u,0)=0x0u;
M32(ebp-0x3a4u,0)=0x0u;
M32(ebp-0x3c8u,0)=0x0u;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2358dc1;}
L23590be:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L23590d0:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2359a81;}
L23590da:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L235974c;}
L23590ef:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2359102;}
L23590f5:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x2359100)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2359109;
L2359102:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x2359109)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2359109:;
eax=M32(edi,12);
ecx=(ebp-0xe0u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0xe0u,0)=0x0u;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xdcu,0)=0x0u;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xd8u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
MV(ebp-0xd4u,0)=x0;
M32(ebp-0xc4u,0)=0x0u;
M32(ebp-0xc0u,0)=0x0u;
M32(ebp-0xbcu,0)=0x0u;
M32(ebp-0xb8u,0)=0x0u;
CP(0x2359172)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0xe0u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23596ee;}
L2359180:;
ecx=M32(ebp-0xb8u,0);
ecx=ecx*M32(ebp-0xbcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23596ee;}
L2359195:;
if(((i32)fr<=0)){goto L235919b;}
L2359197:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L235919b:;
edx=M32(ebp-0xd8u,0);
ecx=0;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x28u,0)=edx;
{u32 a=M32(ebp-0x48u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2359479;}
L23591b2:;
edi=M32(ebp-0x4cu,0);
esi=M32(ebp-0x4cu,0);
edi=M32(edi,8);
edi=edi*ecx;
edi=edi*M32(esi,40);
edi=edi+M32(esi,0);
M32(ebp-0x2cu,0)=edi;
eax=M32(ebp-0xb8u,0);
x0=(V){0,0,0,0};
esi=M32(ebp-0x34u,0);
eax=eax*edx;
M32(ebp-0xaacu,0)=0x0u;
M32(ebp-0xaa4u,0)=0x0u;
M32(ebp-0xaa0u,0)=0x0u;
MV(ebp-0xa98u,0)=x0;
M32(ebp-0xa88u,0)=0x0u;
eax=eax*ecx;
M32(ebp-0xa84u,0)=0x0u;
M32(ebp-0xaa8u,0)=0x0u;
M32(ebp-0x4d0u,0)=0x0u;
eax=eax+M32(ebp-0xe0u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0xc8u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2359426;}
L2359243:;
edx=M32(ebp-0x40u,0);
M32(ebp-0x3cu,0)=eax;

L2359250:;
ecx=0;
M32(ebp-0x30u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L235940e;}
L235925d:;
eax=M32(ebp-0x18u,0);
L2359260:;
edx=M32(ebp-0x14u,0);
edx=edx*M32(ebp-0x28u,0);
edx=edx*ecx;
ecx=0;
edx=edx+eax;
M32(ebp-0x20u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23593ed;}
L2359279:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2359326;}
L2359282:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L235929a;}
L235928c:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2359326;}
L235929a:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23592a8;}
L23592a3:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23592a8:;
M32(ebp-0x24u,0)=esi;
edi=edi+0x30u;
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edx+16);
esi=M32(ebp-0x2cu,0);
esi=esi-edx;
M32(ebp-0x38u,0)=esi;
esi=M32(ebp-0x34u,0);
edx=M32(ebp-0x38u,0);
L23592c2:;
x1=MV(edi-0x30u,0);
ecx=ecx+0x10u;
x0=MV(eax-0x10u,0);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x1=MV(edx+eax,0);
x0=MV(eax,0);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x1=MV(edi-0x10u,0);
x0=MV(eax,16);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,16)=x1;
x1=MV(edi,0);
edi=edi+0x40u;
x0=MV(eax,32);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23592c2;}
L2359315:;
edx=M32(ebp-0x20u,0);
edi=M32(ebp-0x2cu,0);
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23593ea;}
L2359326:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23593c1;}
L2359333:;
eax=(ecx+3);
eax=(edi+eax*4);
edi=edi-edx;
M32(ebp-0x58u,0)=edi;
edi=esi;
edi=edi-ecx;
M32(ebp-0x38u,0)=eax;
esi=eax;
eax=(ecx+1);
edi=edi-0x4u;
eax=(edx+eax*4);
edx=M32(ebp-0x58u,0);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L2359360:;
x0=v_d(M32(esi-0xcu,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+edx,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(esi-0x4u,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(esi,0));
esi=esi+0x10u;
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2359360;}
L23593b4:;
esi=M32(ebp-0x34u,0);
edx=M32(ebp-0x20u,0);
edi=M32(ebp-0x2cu,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23593ea;}
L23593c1:;
eax=(edx+ecx*4);
M32(ebp-0x24u,0)=edi;
{u32 t=(ebp-0x24u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
edx=esi;
edx=edx-ecx;
ecx=M32(ebp-0x24u,0);
L23593d1:;
x0=v_d(M32(eax+ecx,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23593d1;}
L23593ea:;
eax=M32(ebp-0x18u,0);
L23593ed:;
edx=M32(ebp-0x40u,0);
ecx=(esi*4);
edi=edi+ecx;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x30u,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2359260;}
L235940b:;
eax=M32(ebp-0x3cu,0);
L235940e:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if((fa!=fb)){goto L2359250;}
L235941a:;
edx=M32(ebp-0xd8u,0);
ecx=M32(ebp-0x1cu,0);
M32(ebp-0x28u,0)=edx;
L2359426:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4d4u,0)=0x0u;
x0=(V){0,0,0,0};
M32(ebp-0x4ccu,0)=0x0u;
M32(ebp-0x4c8u,0)=0x0u;
MV(ebp-0x4c0u,0)=x0;
M32(ebp-0x4b0u,0)=0x0u;
M32(ebp-0x4acu,0)=0x0u;
M32(ebp-0x4d0u,0)=0x0u;
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23591b2;}
L2359479:;
edi=M32(ebp-0x10u,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2359496;}
L2359487:;
edi=M32(edi,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edx=M32(ebp-0xd8u,0);
M32(ebp-0x28u,0)=edx;
L2359496:;
eax=0;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x48u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23596ea;}
L23594a4:;
edi=M32(ebp-0xb8u,0);
ecx=0;
edi=edi*edx;
M32(ebp-0x4fcu,0)=0x0u;
M32(ebp-0x18u,0)=ecx;
edi=edi*eax;
eax=M32(ebp-0xc8u,0);
M32(ebp-0x3cu,0)=eax;
edi=edi+M32(ebp-0xe0u,0);
M32(ebp-0x58u,0)=edi;
{u32 a=M32(ebp-0x40u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2359694;}
L23594da:;

L23594e0:;
edx=eax;
edx=edx*M32(ebp-0x28u,0);
edx=edx*ecx;
edx=edx+edi;
edi=M32(ebp-0x10u,0);
M32(ebp-0x20u,0)=edx;
edi=M32(edi,24);
edi=edi*ecx;
ecx=M32(ebp-0x10u,0);
edi=edi*M32(ecx,8);
edi=edi+M32(ecx,0);
ecx=0;
M32(ebp-0x1cu,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2359678;}
L235950d:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23595b5;}
L2359516:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L235952e;}
L2359520:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23595b5;}
L235952e:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L235953c;}
L2359537:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L235953c:;
edi=esi;
esi=edx;
edi=edi-eax;
eax=M32(ebp-0x1cu,0);
eax=eax+0x10u;
M32(ebp-0x38u,0)=edi;
esi=esi-M32(ebp-0x1cu,0);
edi=(edx+48);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x34u,0);
edx=M32(ebp-0x14u,0);

L2359560:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
x1=MV(edi-0x30u,0);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=MV(edx+eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=MV(edi-0x10u,0);
x1=S_addps(x1,x0);
x0=MV(edi,0);
edi=edi+0x40u;
MV(eax,16)=x1;
x1=MV(eax,32);
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2359560;}
L23595a7:;
edx=M32(ebp-0x20u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2359675;}
L23595b5:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L235964c;}
L23595c2:;
eax=M32(ebp-0x1cu,0);
edi=(ecx+3);
M32(ebp-0x24u,0)=edx;
edi=(edx+edi*4);
edx=edx-M32(ebp-0x1cu,0);
M32(ebp-0x24u,0)=edx;
edx=M32(ebp-0x34u,0);
eax=(eax+ecx*4);
esi=M32(ebp-0x24u,0);
edx=edx-ecx;
edx=edx-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x30u,0)=edx;
ecx=(ecx+edx*4);
edx=M32(ebp-0x20u,0);


L2359600:;
x0=v_d(M32(edi-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edi-0x4u,0));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_addss(x0,v_d(M32(edi,0)));
edi=edi+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2359600;}
L2359645:;
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2359675;}
L235964c:;
edi=M32(ebp-0x1cu,0);
edx=edx-edi;
eax=(edi+ecx*4);
edi=esi;
edi=edi-ecx;

L2359660:;
x0=v_d(M32(eax+edx,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2359660;}
L2359675:;
eax=M32(ebp-0x3cu,0);
L2359678:;
ecx=M32(ebp-0x18u,0);
edi=M32(ebp-0x58u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23594e0;}
L235968b:;
edx=M32(ebp-0xd8u,0);
M32(ebp-0x28u,0)=edx;
L2359694:;
eax=M32(ebp-0x2cu,0);
x0=(V){0,0,0,0};
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x500u,0)=0x0u;
M32(ebp-0x4f8u,0)=0x0u;
M32(ebp-0x4f4u,0)=0x0u;
MV(ebp-0x4ecu,0)=x0;
M32(ebp-0x4dcu,0)=0x0u;
M32(ebp-0x4d8u,0)=0x0u;
M32(ebp-0x4fcu,0)=0x0u;
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23594a4;}
L23596ea:;
esi=0;
goto L23596f3;
L23596ee:;
esi=0xffffff9cu;
L23596f3:;
M32(ebp-0x4u,0)=0x36u;
edx=M32(ebp-0xdcu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23543b7;}
L2359708:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23543b7;}
L2359718:;
ecx=M32(ebp-0xd0u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2359741;}
L2359722:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xe0u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x235972f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2359741:;
ecx=M32(ebp-0xe0u,0);
goto L23543aa;
L235974c:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L2359760;}
L2359755:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x235975e)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2359767;
L2359760:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x2359767)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2359767:;
ecx=0;
M32(ebp-0x18u,0)=ecx;
{u32 a=M32(ebp-0x48u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2359f37;}
L2359775:;
edx=M32(ebp-0x4cu,0);
edi=M32(edx,8);
edi=edi*ecx;
edi=edi*M32(edx,40);
edi=edi+M32(edx,0);
M32(ebp-0x28u,0)=edi;
esi=M32(ebp-0x10u,0);
x0=(V){0,0,0,0};
M32(ebp-0xad8u,0)=0x0u;
M32(ebp-0xad0u,0)=0x0u;
M32(ebp-0xaccu,0)=0x0u;
edx=M32(esi,40);
edx=edx*M32(ebp-0x18u,0);
ecx=M32(esi,8);
M32(ebp-0x20u,0)=ecx;
MV(ebp-0xac4u,0)=x0;
M32(ebp-0xab4u,0)=0x0u;
edx=edx*ecx;
ecx=M32(esi,28);
M32(ebp-0xab0u,0)=0x0u;
M32(ebp-0xad4u,0)=0x0u;
M32(ebp-0x3f4u,0)=0x0u;
edx=edx+M32(esi,0);
esi=M32(esi,24);
M32(ebp-0x24u,0)=esi;
eax=M32(ebp-0x24u,0);
esi=M32(ebp-0x20u,0);
eax=eax*ecx;
M32(ebp-0x30u,0)=edx;
edx=0;
eax=eax*esi;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x235980c);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp-0x10u,0);
esi=M32(ebp-0x34u,0);
{u32 a=M32(edx,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2359820;}
L235981a:;
eax=M32(ebp-0x24u,0);
eax=eax*ecx;
L2359820:;
eax=eax*M32(edx,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2359834;}
L2359828:;
edi=M32(ebp-0x30u,0);
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x28u,0);
L2359834:;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2359a19;}
L235983f:;
edx=M32(ebp-0x40u,0);
M32(ebp-0x50u,0)=eax;
L2359845:;
ecx=0;
M32(ebp-0x2cu,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2359a0d;}
L2359852:;
eax=(esi*4);

L2359860:;
edx=ecx;
ecx=0;
edx=edx*M32(ebp-0x24u,0);
edx=edx*M32(ebp-0x20u,0);
edx=edx+M32(ebp-0x30u,0);
M32(ebp-0x1cu,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23599f3;}
L235987a:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2359924;}
L2359883:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L235989b;}
L235988d:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2359924;}
L235989b:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23598a9;}
L23598a4:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23598a9:;
M32(ebp-0x3cu,0)=esi;
edi=edi+0x30u;
{u32 t=(ebp-0x3cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edx+16);
esi=M32(ebp-0x28u,0);
esi=esi-edx;
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x34u,0);
edx=M32(ebp-0x14u,0);
L23598c3:;
x1=MV(edi-0x30u,0);
ecx=ecx+0x10u;
x0=MV(eax-0x10u,0);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x1=MV(edx+eax,0);
x0=MV(eax,0);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x1=MV(edi-0x10u,0);
x0=MV(eax,16);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,16)=x1;
x1=MV(edi,0);
edi=edi+0x40u;
x0=MV(eax,32);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23598c3;}
L2359916:;
edx=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23599e9;}
L2359924:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23599be;}
L2359931:;
edi=M32(ebp-0x28u,0);
eax=(edi+12);
edi=edi-edx;
M32(ebp-0x38u,0)=edi;
eax=(eax+ecx*4);
edi=esi;
M32(ebp-0x14u,0)=eax;
esi=eax;
eax=(ecx+1);
edi=edi-ecx;
eax=(edx+eax*4);
edx=M32(ebp-0x38u,0);
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L2359960:;
x0=v_d(M32(esi-0xcu,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(edx+eax,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(esi-0x4u,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(esi,0));
esi=esi+0x10u;
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2359960;}
L23599b4:;
esi=M32(ebp-0x34u,0);
edx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23599e9;}
L23599be:;
edi=M32(ebp-0x28u,0);
eax=(edx+ecx*4);
edi=edi-edx;
edx=esi;
edx=edx-ecx;

L23599d0:;
x0=v_d(M32(edi+eax,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23599d0;}
L23599e9:;
edi=M32(ebp-0x28u,0);
eax=(esi*4);
L23599f3:;
ecx=M32(ebp-0x2cu,0);
edi=edi+eax;
edx=M32(ebp-0x40u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=edi;
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2359860;}
L2359a0a:;
eax=M32(ebp-0x50u,0);
L2359a0d:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x50u,0)=eax;
if((fa!=fb)){goto L2359845;}
L2359a19:;
ecx=M32(ebp-0x18u,0);
x0=(V){0,0,0,0};
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x3f8u,0)=0x0u;
M32(ebp-0x3f0u,0)=0x0u;
M32(ebp-0x3ecu,0)=0x0u;
MV(ebp-0x3e4u,0)=x0;
M32(ebp-0x3d4u,0)=0x0u;
M32(ebp-0x3d0u,0)=0x0u;
M32(ebp-0x3f4u,0)=0x0u;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2359775;}
L2359a6f:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2359a81:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2359f37;}
L2359a8b:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,28);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L2359aaa;}
L2359a9c:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x2359aa8)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2359ab4;
L2359aaa:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x2359ab4)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2359ab4:;
edx=M32(ebp-0x10u,0);
ecx=M32(edx,36);
ecx=ecx*M32(edx,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2359ac8;}
L2359ac2:;
edi=M32(edx,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2359ac8:;
edi=0;
M32(ebp-0x14u,0)=edi;
{u32 a=M32(ebp-0x48u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2359f37;}
L2359ad6:;
eax=M32(ebp-0x39cu,0);
edx=M32(ebp-0x390u,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x3a0u,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x2c0u,0);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x2c4u,0);
M32(ebp-0x58u,0)=edx;
edx=M32(ebp-0x4cu,0);
M32(ebp-0x18u,0)=eax;
L2359b06:;
ecx=M32(edx,8);
ecx=ecx*edi;
ecx=ecx*M32(edx,40);
ecx=ecx+M32(edx,0);
M32(ebp-0x28u,0)=ecx;
ecx=0;
M32(ebp-0xb04u,0)=0x0u;
x0=(V){0,0,0,0};
M32(ebp-0xafcu,0)=0x0u;
M32(ebp-0xaf8u,0)=0x0u;
MV(ebp-0xaf0u,0)=x0;
M32(ebp-0xae0u,0)=0x0u;
M32(ebp-0xadcu,0)=0x0u;
M32(ebp-0xb00u,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
M32(ebp-0x20u,0)=ecx;
{u32 a=M32(ebp-0x44u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2359f2a;}
L2359b70:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x10u,0);
esi=M32(ebp-0x10u,0);
edx=M32(edi,16);
edi=M32(edi,8);
M32(ebp-0x24u,0)=edi;
if((fa==fb)){goto L2359be0;}
L2359b85:;
ecx=M32(esi,28);
esi=M32(esi,24);
edi=M32(ebp-0x20u,0);
edi=edi*esi;
M32(ebp-0x50u,0)=esi;
M32(ebp-0x58u,0)=edx;
edx=M32(ebp-0x18u,0);
M32(ebp-0x30u,0)=0x0u;
esi=edi;
M32(ebp-0x1cu,0)=edi;
edi=M32(ebp-0x10u,0);
esi=esi*ecx;
ecx=M32(ebp-0x54u,0);
M32(ebp-0x38cu,0)=0x2u;
M32(ebp-0x380u,0)=0x1u;
M32(ebp-0x37cu,0)=0x1u;
esi=esi*M32(ebp-0x24u,0);
esi=esi+M32(edi,0);
ecx=ecx|0x40u;
edi=esi;
M32(ebp-0x1cu,0)=esi;
M32(ebp-0x2cu,0)=edi;
goto L2359c23;
L2359be0:;
ecx=ecx*edi;
edi=M32(ebp-0x10u,0);
M32(ebp-0x2b4u,0)=edx;
edx=edi;
M32(ebp-0x2a4u,0)=0x1u;
ecx=ecx*M32(esi,40);
ecx=ecx+M32(esi,0);
esi=M32(esi,24);
M32(ebp-0x18u,0)=ecx;
ecx=M32(edx,20);
edx=M32(ebp-0x18u,0);
edi=edx;
M32(ebp-0x50u,0)=esi;
esi=0;

M32(ebp-0x3cu,0)=esi;
ecx=M32(ebp-0x54u,0);
ecx=ecx|0x80u;
M32(ebp-0x2cu,0)=edx;
L2359c23:;
esi=M32(ebp-0x34u,0);
M32(ebp-0x54u,0)=ecx;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L2359cbe;}
L2359c31:;
ecx=ecx&0xffffff7fu;
M32(ebp-0x54u,0)=ecx;
eax=M32(ebp-0x3cu,0);
M32(ebp-0x4u,0)=0x43u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2359c7e;}
L2359c48:;
ecx=M32(eax,0);
edi=M32(ebp-0x3cu,0);
eax=(ecx-0x1u);
M32(edi,0)=eax;
edi=M32(ebp-0x2cu,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2359c7b;}
L2359c5a:;
ecx=M32(ebp-0x2b4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2359c6e;}
L2359c64:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x2359c6c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2359c7b;
L2359c6e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2359c7b;}
L2359c72:;
esp-=4;M32(esp,0)=edx;
CP(0x2359c78)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2359c7b:;
ecx=M32(ebp-0x54u,0);
L2359c7e:;
x0=(V){0,0,0,0};
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x2bcu,0)=0x0u;
M32(ebp-0x2b8u,0)=0x0u;
MV(ebp-0x2b0u,0)=x0;
M32(ebp-0x2a0u,0)=0x0u;
M32(ebp-0x29cu,0)=0x0u;
M32(ebp-0x3cu,0)=0x0u;
L2359cbe:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2359d4a;}
L2359cc7:;
ecx=ecx&0xffffffbfu;
M32(ebp-0x54u,0)=ecx;
M32(ebp-0x4u,0)=0x44u;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2359d0a;}
L2359cdb:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2359d0a;}
L2359ce7:;
ecx=M32(ebp-0x58u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2359cfa;}
L2359cee:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x2359cf8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2359d0a;
L2359cfa:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2359d0a;}
L2359d01:;
esp-=4;M32(esp,0)=eax;
CP(0x2359d07)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2359d0a:;
x0=(V){0,0,0,0};
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x398u,0)=0x0u;
M32(ebp-0x394u,0)=0x0u;
MV(ebp-0x38cu,0)=x0;
M32(ebp-0x37cu,0)=0x0u;
M32(ebp-0x378u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
L2359d4a:;
edx=M32(ebp-0x40u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2359f0d;}
L2359d55:;
ecx=M32(ebp-0x50u,0);
ecx=ecx*M32(ebp-0x24u,0);
M32(ebp-0x38u,0)=edx;
edx=M32(ebp-0x28u,0);
M32(ebp-0x50u,0)=ecx;
eax=ecx;

L2359d70:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2359ef2;}
L2359d7a:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2359e27;}
L2359d83:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2359d9b;}
L2359d8d:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2359e27;}
L2359d9b:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2359da9;}
L2359da4:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2359da9:;
M32(ebp-0x24u,0)=esi;
edx=edx+0x30u;
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+16);
esi=M32(ebp-0x28u,0);
esi=esi-edi;
M32(ebp-0x5cu,0)=esi;
esi=M32(ebp-0x34u,0);
edi=M32(ebp-0x5cu,0);
L2359dc3:;
x1=MV(edx-0x30u,0);
ecx=ecx+0x10u;
x0=MV(eax-0x10u,0);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x1=MV(eax+edi,0);
x0=MV(eax,0);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x1=MV(edx-0x10u,0);
x0=MV(eax,16);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,16)=x1;
x1=MV(edx,0);
edx=edx+0x40u;
x0=MV(eax,32);
x1=S_mulps(x1,x1);
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2359dc3;}
L2359e16:;
edi=M32(ebp-0x2cu,0);
edx=M32(ebp-0x28u,0);
M32(ebp-0x5cu,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2359eef;}
L2359e27:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2359ebb;}
L2359e34:;
esi=M32(ebp-0x28u,0);
edi=(edx+12);
edx=M32(ebp-0x2cu,0);
edi=(edi+ecx*4);
esi=esi-edx;
M32(ebp-0x5cu,0)=esi;
eax=(edx+4);
edx=M32(ebp-0x34u,0);
edx=edx-ecx;
eax=(eax+ecx*4);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L2359e60:;
x0=v_d(M32(edi-0xcu,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edi-0x4u,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(edi,0));
edi=edi+0x10u;
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2359e60;}
L2359eb4:;
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2359ee9;}
L2359ebb:;
edx=M32(ebp-0x2cu,0);
edi=M32(ebp-0x28u,0);
edi=edi-edx;
eax=(edx+ecx*4);
edx=esi;
edx=edx-ecx;

L2359ed0:;
x0=v_d(M32(edi+eax,0));
x0=S_mulss(x0,x0);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2359ed0;}
L2359ee9:;
edx=M32(ebp-0x28u,0);
edi=M32(ebp-0x2cu,0);
L2359eef:;
eax=M32(ebp-0x50u,0);
L2359ef2:;
ecx=(esi*4);
edi=edi+eax;
edx=edx+ecx;
M32(ebp-0x2cu,0)=edi;
{u32 t=(ebp-0x38u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=edx;
if((fa!=fb)){goto L2359d70;}
L2359f0d:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4u,0)=0xffffffffu;
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2359b70;}
L2359f24:;
edi=M32(ebp-0x14u,0);
edx=M32(ebp-0x4cu,0);
L2359f2a:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2359b06;}
L2359f37:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
