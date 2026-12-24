#include "web.h"
u32 f_231a720(u32,u32);
u32 f_231a810(u32,u32);
u32 f_231a910(u32,u32);
u32 f_231aa30(u32,u32);
u32 f_234872c(u32,u32);
u32 f_234ddb0(u32,u32);
u32 f_234e290(u32,u32);
u32 f_26be875(u32,u32);
u32 f_2348190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fr=0;double da=0,db=0;
L2348190:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebx,36);esp-=4;M32(esp,0)=t;}
x2=(V){0,0,0,0};
esi=edx;
{u32 t=M32(ebx,32);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
CP(0x23481c4)g_esp=esp;eax=f_234e290(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x18u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2348200;}
L23481cb:;
x1=v_d(M32(ebx,28));
x0=x1;
x0=S_subss(x0,v_d(M32(0x398fe6cu,0)));
x0=S_andps(x0,MV(0x399a940u,0));
{double a=v_f(x0),b=MF(0x398f754u,0);da=a;db=b;}
if((!(da>db))){goto L23481f6;}
L23481eb:;
ecx=esi;
g_x1=x1;CP(0x23481f2)g_esp=esp;eax=f_234ddb0(ecx,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L2348200;}
L23481f6:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L2348200:;
eax=0xffffff9cu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_2348210(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L2348210:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x283ec40u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xaf4u;
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4cu,0)=ecx;
edx=M32(ecx,20);
M32(ebp-0x10u,0)=edi;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x2cu,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2348325;}
L2348251:;
edi=M32(ecx,24);
ecx=M32(ebp,28);
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x2348264)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4cu,0);
ecx=0;
x1=(V){0,0,0,0};
esi=M32(eax,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234830a;}
L2348276:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23482c1;}
L234827b:;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2348289;}
L2348284:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2348289:;
edx=edi;
x2=(V){0,0,0,0};
edx=edx-eax;
L2348290:;
x0=MV(esi+ecx*4,0);
x2=S_addps(x2,x0);
x0=MV(esi+ecx*4,16);
ecx=ecx+0x8u;
x1=S_addps(x1,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2348290;}
L23482a6:;
x2=S_addps(x2,x1);
x1=x2;
x1=S_movhlps(x1,x2);
x1=S_addps(x1,x2);
x0=x1;
x0=S_shufps(x0,x1,245);
x1=S_addss(x1,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234830a;}
L23482c1:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2348300;}
L23482ca:;
edx=edi;
eax=(esi+8);
edx=edx-ecx;
eax=(eax+ecx*4);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L23482e0:;
x1=S_addss(x1,v_d(M32(eax-0x8u,0)));
x1=S_addss(x1,v_d(M32(eax-0x4u,0)));
x1=S_addss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,v_d(M32(eax,4)));
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23482e0;}
L23482fb:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234830a;}
L23482ff:;

L2348300:;
x1=S_addss(x1,v_d(M32(esi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2348300;}
L234830a:;
eax=M32(ebp-0x10u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M32(eax,0);
M32(eax,0)=x1[0];
eax=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L2348325:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2348932;}
L234832e:;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ecx,24);
ecx=M32(ecx,28);
M32(ebp-0x38u,0)=esi;
M32(ebp-0x28u,0)=ecx;
if((fa==fb)){SG(eax);SG(ebp);SG(esi);SG(edi);g_esp=esp;eax=f_234872c(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;}
L2348344:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,28);
edx=M32(edi,8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L2348619;}
L2348356:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L234836a;}
L2348361:;
esp-=4;M32(esp,0)=0x1u;
CP(0x2348368)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L234836f;
L234836a:;
CP(0x234836f)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L234836f:;
eax=M32(edi,12);
ecx=(ebp-0x2ecu);
edi=M32(ebp-0x28u,0);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x2ecu,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x2e8u,0)=0x0u;
M32(ebp-0x2e4u,0)=0x0u;
MV(ebp-0x2e0u,0)=x0;
M32(ebp-0x2d0u,0)=0x0u;
M32(ebp-0x2ccu,0)=0x0u;
M32(ebp-0x2c8u,0)=0x0u;
M32(ebp-0x2c4u,0)=0x0u;
CP(0x23483d5)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2ecu,0);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23485a9;}
L23483e6:;
eax=M32(ebp-0x2c4u,0);
eax=eax*M32(ebp-0x2c8u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23485a9;}
L23483fb:;
ecx=0;
x2=(V){0,0,0,0};
M32(ebp-0x24u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234859c;}
L234840b:;
eax=M32(ebp-0x18u,0);
edi=M32(ebp-0x4cu,0);
L2348411:;
edx=M32(edi,24);
x1=x2;
edx=edx*ecx;
ecx=0;
edx=edx*M32(edi,8);
edx=edx+M32(edi,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23484d0;}
L234842a:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2348481;}
L234842f:;
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234843d;}
L2348438:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234843d:;
edi=esi;
x3=(V){0,0,0,0};
edi=edi-eax;
x1=(V){0,0,0,0};

L2348450:;
x0=MV(edx+ecx*4,0);
x3=S_addps(x3,x0);
x0=MV(edx+ecx*4,16);
ecx=ecx+0x8u;
x1=S_addps(x1,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2348450;}
L2348466:;
x3=S_addps(x3,x1);
x1=x3;
x1=S_movhlps(x1,x3);
x1=S_addps(x1,x3);
x0=x1;
x0=S_shufps(x0,x1,245);
x1=S_addss(x1,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23484ca;}
L2348481:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23484c0;}
L234848a:;
edi=esi;
eax=(ecx+2);
edi=edi-ecx;
eax=(edx+eax*4);
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L23484a0:;
x1=S_addss(x1,v_d(M32(eax-0x8u,0)));
x1=S_addss(x1,v_d(M32(eax-0x4u,0)));
x1=S_addss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,v_d(M32(eax,4)));
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23484a0;}
L23484bb:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23484ca;}
L23484bf:;

L23484c0:;
x1=S_addss(x1,v_d(M32(edx+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23484c0;}
L23484ca:;
eax=M32(ebp-0x18u,0);
edi=M32(ebp-0x4cu,0);
L23484d0:;
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x28u,0);
M32(eax+ecx*4,0)=x1[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23484f1;}
L23484e3:;
eax=M32(ebp-0x2ecu,0);
M32(ebp-0x18u,0)=eax;
goto L2348411;
L23484f1:;
esi=M32(ebp-0x2ecu,0);
ecx=0;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2348551;}
L23484fe:;
eax=edx;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234850c;}
L2348507:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234850c:;
edi=edx;
x1=(V){0,0,0,0};
edi=edi-eax;
x2=(V){0,0,0,0};

L2348520:;
x0=MV(esi+ecx*4,0);
x1=S_addps(x1,x0);
x0=MV(esi+ecx*4,16);
ecx=ecx+0x8u;
x2=S_addps(x2,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2348520;}
L2348536:;
x1=S_addps(x1,x2);
x2=x1;
x2=S_movhlps(x2,x1);
x2=S_addps(x2,x1);
x0=x2;
x0=S_shufps(x0,x2,245);
x2=S_addss(x2,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234859c;}
L2348551:;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2348592;}
L234855a:;
edx=edx-ecx;
eax=(esi+8);
edx=edx-0x4u;
eax=(eax+ecx*4);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L2348570:;
x2=S_addss(x2,v_d(M32(eax-0x8u,0)));
x2=S_addss(x2,v_d(M32(eax-0x4u,0)));
x2=S_addss(x2,v_d(M32(eax,0)));
x2=S_addss(x2,v_d(M32(eax,4)));
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2348570;}
L234858b:;
edx=M32(ebp-0x28u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234859c;}
L2348592:;
x2=S_addss(x2,v_d(M32(esi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2348592;}
L234859c:;
eax=M32(ebp-0x10u,0);
esi=0;
eax=M32(eax,0);
M32(eax,0)=x2[0];
goto L23485ae;
L23485a9:;
esi=0xffffff9cu;
L23485ae:;
M32(ebp-0x4u,0)=0x1u;
edx=M32(ebp-0x2e8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2348607;}
L23485bf:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2348607;}
L23485cb:;
ecx=M32(ebp-0x2dcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23485f4;}
L23485d5:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x2ecu,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x23485e2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L23485f4:;
ecx=M32(ebp-0x2ecu,0);
L23485fa:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2348607;}
L23485fe:;
esp-=4;M32(esp,0)=ecx;
CP(0x2348604)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2348607:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L2348619:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
if((fa==fb)){goto L234862e;}
L2348625:;
esp-=4;M32(esp,0)=0x1u;
CP(0x234862c)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2348633;
L234862e:;
CP(0x2348633)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2348633:;
ecx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=M32(ebp-0x28u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234dd8e;}
L2348641:;
eax=M32(edi,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x4cu,0);

L2348650:;
edx=M32(eax,24);
x1=(V){0,0,0,0};
edx=edx*ecx;
ecx=0;
edx=edx*M32(eax,8);
edx=edx+M32(eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23486fd;}
L2348669:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23486b4;}
L234866e:;
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234867c;}
L2348677:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234867c:;
edi=esi;
x2=(V){0,0,0,0};
edi=edi-eax;
L2348683:;
x0=MV(edx+ecx*4,0);
x2=S_addps(x2,x0);
x0=MV(edx+ecx*4,16);
ecx=ecx+0x8u;
x1=S_addps(x1,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2348683;}
L2348699:;
x2=S_addps(x2,x1);
x1=x2;
x1=S_movhlps(x1,x2);
x1=S_addps(x1,x2);
x0=x1;
x0=S_shufps(x0,x1,245);
x1=S_addss(x1,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23486fa;}
L23486b4:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23486f0;}
L23486bd:;
edi=esi;
eax=(ecx+2);
edi=edi-ecx;
eax=(edx+eax*4);
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);
L23486d1:;
x1=S_addss(x1,v_d(M32(eax-0x8u,0)));
x1=S_addss(x1,v_d(M32(eax-0x4u,0)));
x1=S_addss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,v_d(M32(eax,4)));
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23486d1;}
L23486ec:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23486fa;}
L23486f0:;
x1=S_addss(x1,v_d(M32(edx+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23486f0;}
L23486fa:;
eax=M32(ebp-0x4cu,0);
L23486fd:;
edx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x24u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
M32(edx,0)=x1[0];
edx=edx+0x4u;
M32(ebp-0x30u,0)=edx;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2348650;}
L234871a:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L2348932:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234a0ba;}
L234893b:;
edx=M32(ecx,28);
edi=edx;
esi=M32(ecx,24);
ecx=M32(ecx,36);
edi=edi*esi;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x48u,0)=esi;
M32(ebp-0x40u,0)=edx;
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x1cu,0)=edi;
if((fa==fb)){goto L2349570;}
L234895f:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2348e17;}
L2348969:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,28);
ecx=M32(esi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L2348c65;}
L234897e:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L2348991;}
L2348986:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x234898f)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2348996;
L2348991:;
CP(0x2348996)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2348996:;
eax=M32(esi,12);
ecx=(ebp-0x318u);
esi=M32(ebp-0x34u,0);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x318u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x314u,0)=0x0u;
M32(ebp-0x310u,0)=0x0u;
MV(ebp-0x30cu,0)=x0;
M32(ebp-0x2fcu,0)=0x0u;
M32(ebp-0x2f8u,0)=0x0u;
M32(ebp-0x2f4u,0)=0x0u;
M32(ebp-0x2f0u,0)=0x0u;
CP(0x23489fc)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x318u,0);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2348c07;}
L2348a0d:;
eax=M32(ebp-0x2f0u,0);
eax=eax*M32(ebp-0x2f4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2348c07;}
L2348a22:;
ecx=0;
x2=(V){0,0,0,0};
M32(ebp-0x24u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2348bfa;}
L2348a32:;
esi=M32(ebp-0x4cu,0);
L2348a35:;
edx=M32(esi,40);
edx=edx*ecx;
edx=edx*M32(esi,8);
edx=edx+M32(esi,0);
x0=(V){0,0,0,0};
M32(ebp-0x528u,0)=0x0u;
ecx=0;
M32(ebp-0x520u,0)=0x0u;
M32(ebp-0x51cu,0)=0x0u;
x1=x2;
M32(ebp-0x504u,0)=0x0u;
M32(ebp-0x500u,0)=0x0u;
M32(ebp-0x524u,0)=0x0u;
MV(ebp-0x514u,0)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2348b2d;}
L2348a94:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2348ae2;}
L2348a99:;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2348aa7;}
L2348aa2:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2348aa7:;
esi=edi;
x1=(V){0,0,0,0};
esi=esi-eax;
x3=(V){0,0,0,0};
L2348ab1:;
x0=MV(edx+ecx*4,0);
x1=S_addps(x1,x0);
x0=MV(edx+ecx*4,16);
ecx=ecx+0x8u;
x3=S_addps(x3,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2348ab1;}
L2348ac7:;
x3=S_addps(x3,x1);
x1=x3;
x1=S_movhlps(x1,x3);
x1=S_addps(x1,x3);
x0=x1;
x0=S_shufps(x0,x1,245);
x1=S_addss(x1,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2348b2a;}
L2348ae2:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2348b20;}
L2348aeb:;
esi=edi;
eax=(ecx+2);
esi=esi-ecx;
eax=(edx+eax*4);
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);

L2348b00:;
x1=S_addss(x1,v_d(M32(eax-0x8u,0)));
x1=S_addss(x1,v_d(M32(eax-0x4u,0)));
x1=S_addss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,v_d(M32(eax,4)));
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2348b00;}
L2348b1b:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2348b2a;}
L2348b1f:;

L2348b20:;
x1=S_addss(x1,v_d(M32(edx+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2348b20;}
L2348b2a:;
esi=M32(ebp-0x4cu,0);
L2348b2d:;
ecx=M32(ebp-0x24u,0);
eax=M32(ebp-0x30u,0);
M32(eax+ecx*4,0)=x1[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2348b4f;}
L2348b41:;
eax=M32(ebp-0x318u,0);
M32(ebp-0x30u,0)=eax;
goto L2348a35;
L2348b4f:;
edi=M32(ebp-0x34u,0);
ecx=0;
esi=M32(ebp-0x318u,0);
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2348bb1;}
L2348b5f:;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2348b6d;}
L2348b68:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2348b6d:;
edx=edi;
x2=(V){0,0,0,0};
edx=edx-eax;
x1=(V){0,0,0,0};

L2348b80:;
x0=MV(esi+ecx*4,0);
x2=S_addps(x2,x0);
x0=MV(esi+ecx*4,16);
ecx=ecx+0x8u;
x1=S_addps(x1,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2348b80;}
L2348b96:;
x1=S_addps(x1,x2);
x2=x1;
x2=S_movhlps(x2,x1);
x2=S_addps(x2,x1);
x0=x2;
x0=S_shufps(x0,x2,245);
x2=S_addss(x2,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2348bfa;}
L2348bb1:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2348bf0;}
L2348bba:;
edx=edi;
eax=(esi+8);
edx=edx-ecx;
eax=(eax+ecx*4);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L2348bd0:;
x2=S_addss(x2,v_d(M32(eax-0x8u,0)));
x2=S_addss(x2,v_d(M32(eax-0x4u,0)));
x2=S_addss(x2,v_d(M32(eax,0)));
x2=S_addss(x2,v_d(M32(eax,4)));
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2348bd0;}
L2348beb:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2348bfa;}
L2348bef:;

L2348bf0:;
x2=S_addss(x2,v_d(M32(esi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2348bf0;}
L2348bfa:;
eax=M32(ebp-0x10u,0);
esi=0;
eax=M32(eax,0);
M32(eax,0)=x2[0];
goto L2348c0c;
L2348c07:;
esi=0xffffff9cu;
L2348c0c:;
M32(ebp-0x4u,0)=0x4u;
edx=M32(ebp-0x314u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2348607;}
L2348c21:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2348607;}
L2348c31:;
ecx=M32(ebp-0x308u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2348c5a;}
L2348c3b:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x318u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x2348c48)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L2348c5a:;
ecx=M32(ebp-0x318u,0);
goto L23485fa;
L2348c65:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L2348c79;}
L2348c6e:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x2348c77)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2348c7e;
L2348c79:;
CP(0x2348c7e)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2348c7e:;
esi=0;
M32(ebp-0x1cu,0)=esi;
{u32 a=M32(ebp-0x34u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234dd8e;}
L2348c8c:;

L2348c90:;
ecx=M32(ebp-0x4cu,0);
edx=M32(ecx,40);
edx=edx*esi;
edx=edx*M32(ecx,8);
edx=edx+M32(ecx,0);
x0=(V){0,0,0,0};
M32(ebp-0x554u,0)=0x0u;
ecx=0;
M32(ebp-0x54cu,0)=0x0u;
M32(ebp-0x548u,0)=0x0u;
x1=(V){0,0,0,0};
M32(ebp-0x530u,0)=0x0u;
M32(ebp-0x52cu,0)=0x0u;
M32(ebp-0x550u,0)=0x0u;
MV(ebp-0x540u,0)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2348d8d;}
L2348cf2:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2348d41;}
L2348cf7:;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2348d05;}
L2348d00:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2348d05:;
esi=edi;
x2=(V){0,0,0,0};
esi=esi-eax;

L2348d10:;
x0=MV(edx+ecx*4,0);
x1=S_addps(x1,x0);
x0=MV(edx+ecx*4,16);
ecx=ecx+0x8u;
x2=S_addps(x2,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2348d10;}
L2348d26:;
x2=S_addps(x2,x1);
x1=x2;
x1=S_movhlps(x1,x2);
x1=S_addps(x1,x2);
x0=x1;
x0=S_shufps(x0,x1,245);
x1=S_addss(x1,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2348d8a;}
L2348d41:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2348d80;}
L2348d4a:;
esi=edi;
eax=(ecx+2);
esi=esi-ecx;
eax=(edx+eax*4);
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);

L2348d60:;
x1=S_addss(x1,v_d(M32(eax-0x8u,0)));
x1=S_addss(x1,v_d(M32(eax-0x4u,0)));
x1=S_addss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,v_d(M32(eax,4)));
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2348d60;}
L2348d7b:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2348d8a;}
L2348d7f:;

L2348d80:;
x1=S_addss(x1,v_d(M32(edx+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2348d80;}
L2348d8a:;
esi=M32(ebp-0x1cu,0);
L2348d8d:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2348dee;}
L2348d93:;
edx=M32(ebp-0x10u,0);
ecx=M32(edx,40);
ecx=ecx*M32(edx,8);
ecx=ecx*esi;
ecx=ecx+M32(edx,0);
M32(ecx,0)=x1[0];
x0=(V){0,0,0,0};
M32(ebp-0x580u,0)=0x0u;
M32(ebp-0x578u,0)=0x0u;
M32(ebp-0x574u,0)=0x0u;
MV(ebp-0x56cu,0)=x0;
M32(ebp-0x55cu,0)=0x0u;
M32(ebp-0x558u,0)=0x0u;
M32(ebp-0x57cu,0)=0x0u;
goto L2348df8;
L2348dee:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,0);
M32(eax+esi*4,0)=x1[0];
L2348df8:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x1cu,0)=esi;
{u32 a=esi,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2348c90;}
L2348e05:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L2348e17:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L23492fa;}
L2348e2c:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2348e3e;}
L2348e32:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
CP(0x2348e3c)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2348e44;
L2348e3e:;
esp-=4;M32(esp,0)=edx;
CP(0x2348e44)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2348e44:;
eax=M32(edi,12);
ecx=(ebp-0x108u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0x108u,0)=0x0u;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x104u,0)=0x0u;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x100u,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
MV(ebp-0xfcu,0)=x0;
M32(ebp-0xecu,0)=0x0u;
M32(ebp-0xe8u,0)=0x0u;
M32(ebp-0xe4u,0)=0x0u;
M32(ebp-0xe0u,0)=0x0u;
CP(0x2348eae)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x108u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234929c;}
L2348ebc:;
ecx=M32(ebp-0xe0u,0);
ecx=ecx*M32(ebp-0xe4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234929c;}
L2348ed1:;
if(((i32)fr<=0)){goto L2348ed7;}
L2348ed3:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2348ed7:;
edx=M32(ebp-0x34u,0);
ecx=0;
M32(ebp-0x30u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234908d;}
L2348ee7:;
edi=M32(ebp-0x4cu,0);
esi=M32(ebp-0x4cu,0);
edi=M32(edi,40);
edi=edi*ecx;
edi=edi*M32(esi,8);
edi=edi+M32(esi,0);
eax=M32(ebp-0xe0u,0);
x0=(V){0,0,0,0};
eax=eax*M32(ebp-0x100u,0);
M32(ebp-0x5acu,0)=0x0u;
M32(ebp-0x5a4u,0)=0x0u;
M32(ebp-0x5a0u,0)=0x0u;
MV(ebp-0x598u,0)=x0;
M32(ebp-0x588u,0)=0x0u;
eax=eax*ecx;
M32(ebp-0x584u,0)=0x0u;
M32(ebp-0x5a8u,0)=0x0u;
eax=eax+M32(ebp-0x108u,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x48u,0);
M32(ebp-0x5d8u,0)=0x0u;
M32(ebp-0x5d0u,0)=0x0u;
M32(ebp-0x5ccu,0)=0x0u;
MV(ebp-0x5c4u,0)=x0;
M32(ebp-0x5b4u,0)=0x0u;
M32(ebp-0x5b0u,0)=0x0u;
M32(ebp-0x5d4u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L2349081;}
L2348faf:;
edx=(esi*4);
L2348fb6:;
ecx=0;
x1=(V){0,0,0,0};
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2349064;}
L2348fc3:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2349011;}
L2348fc8:;
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2348fd6;}
L2348fd1:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2348fd6:;
edx=esi;
x2=(V){0,0,0,0};
edx=edx-eax;

L2348fe0:;
x0=MV(edi+ecx*4,0);
x1=S_addps(x1,x0);
x0=MV(edi+ecx*4,16);
ecx=ecx+0x8u;
x2=S_addps(x2,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2348fe0;}
L2348ff6:;
x2=S_addps(x2,x1);
x1=x2;
x1=S_movhlps(x1,x2);
x1=S_addps(x1,x2);
x0=x1;
x0=S_shufps(x0,x1,245);
x1=S_addss(x1,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234905a;}
L2349011:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2349050;}
L234901a:;
edx=esi;
eax=(ecx+2);
edx=edx-ecx;
eax=(edi+eax*4);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L2349030:;
x1=S_addss(x1,v_d(M32(eax-0x8u,0)));
x1=S_addss(x1,v_d(M32(eax-0x4u,0)));
x1=S_addss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,v_d(M32(eax,4)));
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2349030;}
L234904b:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234905a;}
L234904f:;

L2349050:;
x1=S_addss(x1,v_d(M32(edi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2349050;}
L234905a:;
eax=M32(ebp-0x1cu,0);
edx=(esi*4);
L2349064:;
ecx=M32(ebp-0x24u,0);
edi=edi+edx;
M32(eax+ecx*4,0)=x1[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2348fb6;}
L234907b:;
ecx=M32(ebp-0x30u,0);
edx=M32(ebp-0x34u,0);
L2349081:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x30u,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2348ee7;}
L234908d:;
edi=M32(ebp-0x10u,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23490a4;}
L234909b:;
edi=M32(edi,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x10u,0);
L23490a4:;
eax=0;
M32(ebp-0x30u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2349298;}
L23490b1:;


L23490c0:;
edx=M32(ebp-0xe0u,0);
edx=edx*M32(ebp-0x100u,0);
edx=edx*eax;
edx=edx+M32(ebp-0x108u,0);
M32(ebp-0x24u,0)=edx;
eax=M32(ebp-0x40u,0);
x0=(V){0,0,0,0};
ecx=0;
M32(ebp-0x604u,0)=0x0u;
M32(ebp-0x5fcu,0)=0x0u;
M32(ebp-0x5f8u,0)=0x0u;
M32(ebp-0x5e0u,0)=0x0u;
M32(ebp-0x5dcu,0)=0x0u;
M32(ebp-0x600u,0)=0x0u;
MV(ebp-0x5f0u,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2349285;}
L234912c:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23491da;}
L2349135:;
esi=M32(edi,0);
edi=(eax-0x1u);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=(esi+edi*4);
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L234914d;}
L2349145:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23491d7;}
L234914d:;
esi=M32(ebp-0x40u,0);
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234915e;}
L2349159:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234915e:;
edi=M32(ebp-0x10u,0);
esi=esi-eax;
M32(ebp-0x14u,0)=esi;
esi=(edx+48);
eax=M32(edi,0);
edi=edx;
edx=M32(ebp-0x10u,0);
eax=eax+0x10u;
edi=edi-M32(edx,0);
M32(ebp-0x3cu,0)=edi;
edi=M32(ebp-0x14u,0);
edx=M32(ebp-0x3cu,0);

L2349180:;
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
if(((i32)fa<(i32)fb)){goto L2349180;}
L23491c6:;
edx=M32(ebp-0x24u,0);
eax=ecx;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2349285;}
L23491d7:;
eax=M32(ebp-0x40u,0);
L23491da:;
esi=M32(ebp-0x10u,0);
eax=eax-ecx;
edi=M32(esi,0);
M32(ebp-0x20u,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234925f;}
L23491e9:;
eax=(edi+4);
esi=(ecx+3);
esi=(edx+esi*4);
edx=edx-edi;
edi=M32(ebp-0x40u,0);
eax=(eax+ecx*4);
edi=edi-ecx;
M32(ebp-0x14u,0)=esi;
edi=edi-0x4u;
M32(ebp-0x3cu,0)=edx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L2349210:;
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
if((fa!=fb)){goto L2349210;}
L2349254:;
edx=M32(ebp-0x24u,0);
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2349285;}
L234925c:;
edi=M32(ebp-0x20u,0);
L234925f:;
esi=M32(ebp-0x40u,0);
eax=(edi+ecx*4);
edx=edx-edi;
esi=esi-ecx;

L2349270:;
x0=v_d(M32(eax+edx,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2349270;}
L2349285:;
eax=M32(ebp-0x30u,0);
edi=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23490c0;}
L2349298:;
esi=0;
goto L23492a1;
L234929c:;
esi=0xffffff9cu;
L23492a1:;
M32(ebp-0x4u,0)=0xbu;
edx=M32(ebp-0x104u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2348607;}
L23492b6:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2348607;}
L23492c6:;
ecx=M32(ebp-0xf8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23492ef;}
L23492d0:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x108u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x23492dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L23492ef:;
ecx=M32(ebp-0x108u,0);
goto L23485fa;
L23492fa:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
if((fa==fb)){goto L234930d;}
L2349304:;
esp-=4;M32(esp,0)=0x1u;
CP(0x234930b)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2349312;
L234930d:;
CP(0x2349312)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2349312:;
ecx=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=M32(ebp-0x34u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234dd8e;}
L2349320:;
eax=M32(ebp-0x1d4u,0);
edx=M32(ebp-0x1e4u,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x1e0u,0);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x50u,0)=edx;

L2349340:;
edi=M32(ebp-0x4cu,0);
esi=M32(ebp-0x4cu,0);
{u32 t=(ebp-0x54u),b=0x20000u;M32(t,0)=(u32)(M32(t,0)|b);}
edi=M32(edi,40);
edi=edi*ecx;
edi=edi*M32(esi,8);
edi=edi+M32(esi,0);
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
esi=M32(ebp-0x48u,0);
M32(ebp-0x630u,0)=0x0u;
M32(ebp-0x628u,0)=0x0u;
M32(ebp-0x624u,0)=0x0u;
MV(ebp-0x61cu,0)=x0;
M32(ebp-0x60cu,0)=0x0u;
M32(ebp-0x608u,0)=0x0u;
M32(ebp-0x62cu,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
if((fa==fb)){goto L23493f4;}
L23493af:;
edx=M32(ebp-0x10u,0);
ecx=0;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x1c4u,0)=0x1u;
eax=M32(edx,16);
esi=M32(edx,8);
M32(ebp-0x20u,0)=eax;
eax=M32(edx,40);
eax=eax*esi;
esi=edx;
ecx=M32(esi,20);
eax=eax*M32(ebp-0x38u,0);
esi=M32(ebp-0x48u,0);
eax=eax+M32(edx,0);
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x54u,0);
edx=M32(ebp-0x50u,0);
eax=eax|0x40001u;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x18u,0)=edx;
goto L234940c;
L23493f4:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,24);
eax=eax*ecx;
ecx=M32(ebp-0x10u,0);
eax=eax*M32(ecx,8);
eax=eax+M32(ecx,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x54u,0);
L234940c:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L234946d;}
L2349410:;
eax=eax&0xfffffffeu;
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x4u,0)=0x12u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2349454;}
L2349424:;
ecx=M32(eax,0);
esi=M32(ebp-0x1cu,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(ebp-0x48u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2349454;}
L2349436:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2349447;}
L234943d:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x2349445)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2349454;
L2349447:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2349454;}
L234944b:;
esp-=4;M32(esp,0)=edx;
CP(0x2349451)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2349454:;
edx=0;
M32(ebp-0x4u,0)=0xffffffffu;
x0=(V){0,0,0,0};
M32(ebp-0x50u,0)=edx;
MV(ebp-0x1d0u,0)=x0;
M32(ebp-0x1cu,0)=edx;
L234946d:;
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x24u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L234954e;}
L234947e:;
eax=M32(ebp-0x18u,0);
edx=(esi*4);
L2349488:;
ecx=0;
x1=(V){0,0,0,0};
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2349534;}
L2349495:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23494e1;}
L234949a:;
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23494a8;}
L23494a3:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23494a8:;
edx=esi;
x2=(V){0,0,0,0};
edx=edx-eax;

L23494b0:;
x0=MV(edi+ecx*4,0);
x1=S_addps(x1,x0);
x0=MV(edi+ecx*4,16);
ecx=ecx+0x8u;
x2=S_addps(x2,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23494b0;}
L23494c6:;
x2=S_addps(x2,x1);
x1=x2;
x1=S_movhlps(x1,x2);
x1=S_addps(x1,x2);
x0=x1;
x0=S_shufps(x0,x1,245);
x1=S_addss(x1,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234952a;}
L23494e1:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2349520;}
L23494ea:;
edx=esi;
eax=(ecx+2);
edx=edx-ecx;
eax=(edi+eax*4);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L2349500:;
x1=S_addss(x1,v_d(M32(eax-0x8u,0)));
x1=S_addss(x1,v_d(M32(eax-0x4u,0)));
x1=S_addss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,v_d(M32(eax,4)));
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2349500;}
L234951b:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234952a;}
L234951f:;

L2349520:;
x1=S_addss(x1,v_d(M32(edi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2349520;}
L234952a:;
eax=M32(ebp-0x18u,0);
edx=(esi*4);
L2349534:;
ecx=M32(ebp-0x24u,0);
edi=edi+edx;
M32(eax+ecx*4,0)=x1[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2349488;}
L234954b:;
edx=M32(ebp-0x50u,0);
L234954e:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2349340;}
L234955e:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L2349570:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2349e73;}
L234957a:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L2349b2a;}
L234958f:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L23495a1;}
L2349595:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x234959f)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L23495a7;
L23495a1:;
esp-=4;M32(esp,0)=esi;
CP(0x23495a7)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L23495a7:;
eax=M32(edi,12);
ecx=(ebp-0x134u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0x134u,0)=0x0u;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x130u,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x12cu,0)=0x0u;
MV(ebp-0x128u,0)=x0;
M32(ebp-0x118u,0)=0x0u;
M32(ebp-0x114u,0)=0x0u;
M32(ebp-0x110u,0)=0x0u;
M32(ebp-0x10cu,0)=0x0u;
CP(0x234960f)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x134u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2349acc;}
L234961d:;
ecx=M32(ebp-0x10cu,0);
ecx=ecx*M32(ebp-0x110u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2349acc;}
L2349632:;
if(((i32)fr<=0)){goto L2349638;}
L2349634:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2349638:;
edx=M32(ebp-0x34u,0);
ecx=0;
M32(ebp-0x30u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23498b1;}
L2349648:;

L2349650:;
edx=M32(ebp-0x4cu,0);
edi=M32(edx,40);
edi=edi*ecx;
edi=edi*M32(edx,8);
edi=edi+M32(edx,0);
M32(ebp-0x1cu,0)=edi;
edx=M32(ebp-0x10cu,0);
x0=(V){0,0,0,0};
edx=edx*M32(ebp-0x12cu,0);
M32(ebp-0x65cu,0)=0x0u;
M32(ebp-0x654u,0)=0x0u;
M32(ebp-0x650u,0)=0x0u;
MV(ebp-0x648u,0)=x0;
M32(ebp-0x638u,0)=0x0u;
edx=edx*ecx;
M32(ebp-0x634u,0)=0x0u;
M32(ebp-0x658u,0)=0x0u;
edx=edx+M32(ebp-0x134u,0);
M32(ebp-0x28u,0)=edx;
eax=M32(ebp-0x40u,0);
M32(ebp-0x688u,0)=0x0u;
M32(ebp-0x680u,0)=0x0u;
M32(ebp-0x67cu,0)=0x0u;
M32(ebp-0x664u,0)=0x0u;
M32(ebp-0x660u,0)=0x0u;
M32(ebp-0x684u,0)=0x0u;
MV(ebp-0x674u,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23498a2;}
L234970f:;
M32(ebp-0x24u,0)=eax;
eax=(esi*4);

L2349720:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2349890;}
L234972a:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23497d5;}
L2349733:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L234974b;}
L234973d:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23497d5;}
L234974b:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2349759;}
L2349754:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2349759:;
edx=esi;
esi=edi;
edx=edx-eax;
eax=M32(ebp-0x28u,0);
eax=eax+0x10u;
M32(ebp-0x3cu,0)=edx;
esi=esi-M32(ebp-0x28u,0);
edx=(edi+48);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x48u,0);
edi=M32(ebp-0x14u,0);

L2349780:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
x1=MV(edx-0x30u,0);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=MV(edi+eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=MV(edx-0x10u,0);
x1=S_addps(x1,x0);
x0=MV(edx,0);
edx=edx+0x40u;
MV(eax,16)=x1;
x1=MV(eax,32);
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2349780;}
L23497c7:;
edi=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2349886;}
L23497d5:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234985e;}
L23497e2:;
eax=M32(ebp-0x28u,0);
edx=(ecx+3);
edx=(edi+edx*4);
edi=edi-M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=edi;
edi=esi;
esi=M32(ebp-0x14u,0);
edi=edi-ecx;
edi=edi-0x4u;
eax=(eax+ecx*4);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=eax+0x4u;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L2349810:;
x0=v_d(M32(edx-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(esi+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edx-0x4u,0));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_addss(x0,v_d(M32(edx,0)));
edx=edx+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2349810;}
L2349854:;
esi=M32(ebp-0x48u,0);
edi=M32(ebp-0x1cu,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2349886;}
L234985e:;
edx=M32(ebp-0x28u,0);
M32(ebp-0x20u,0)=edi;
{u32 t=(ebp-0x20u),b=edx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edx+ecx*4);
edx=esi;
edx=edx-ecx;
ecx=M32(ebp-0x20u,0);
L2349871:;
x0=v_d(M32(ecx+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2349871;}
L2349886:;
edx=M32(ebp-0x28u,0);
eax=(esi*4);
L2349890:;
edi=edi+eax;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=edi;
if((fa!=fb)){goto L2349720;}
L234989f:;
ecx=M32(ebp-0x30u,0);
L23498a2:;
edx=M32(ebp-0x34u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x30u,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2349650;}
L23498b1:;
edi=M32(ebp-0x10u,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23498c8;}
L23498bf:;
edi=M32(edi,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x10u,0);
L23498c8:;
eax=0;
M32(ebp-0x1cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2349ac8;}
L23498d5:;

L23498e0:;
edx=M32(ebp-0x10cu,0);
edx=edx*M32(ebp-0x12cu,0);
edx=edx*eax;
edx=edx+M32(ebp-0x134u,0);
M32(ebp-0x24u,0)=edx;
x0=(V){0,0,0,0};
M32(ebp-0x6b4u,0)=0x0u;
ecx=0;
M32(ebp-0x6acu,0)=0x0u;
M32(ebp-0x6a8u,0)=0x0u;
M32(ebp-0x690u,0)=0x0u;
M32(ebp-0x68cu,0)=0x0u;
M32(ebp-0x6b0u,0)=0x0u;
MV(ebp-0x6a0u,0)=x0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2349ab5;}
L2349949:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23499f5;}
L2349952:;
edi=M32(edi,0);
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L234996c;}
L234995e:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23499f5;}
L234996c:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234997a;}
L2349975:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234997a:;
edi=esi;
esi=M32(ebp-0x10u,0);
edi=edi-eax;
M32(ebp-0x3cu,0)=edi;
edi=(edx+48);
eax=M32(esi,0);
esi=edx;
edx=M32(ebp-0x10u,0);
eax=eax+0x10u;
esi=esi-M32(edx,0);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x48u,0);
edx=M32(ebp-0x14u,0);

L23499a0:;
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
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23499a0;}
L23499e7:;
edx=M32(ebp-0x24u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2349ab5;}
L23499f5:;
eax=M32(ebp-0x10u,0);
edi=M32(eax,0);
eax=esi;
eax=eax-ecx;
M32(ebp-0x38u,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2349a8f;}
L2349a0a:;
eax=M32(ebp-0x38u,0);
edi=(ecx+3);
M32(ebp-0x20u,0)=edx;
edi=(edx+edi*4);
edx=edx-M32(ebp-0x38u,0);
M32(ebp-0x20u,0)=edx;
edx=M32(ebp-0x48u,0);
eax=(eax+ecx*4);
esi=M32(ebp-0x20u,0);
edx=edx-ecx;
edx=edx-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x30u,0)=edx;
ecx=(ecx+edx*4);
edx=M32(ebp-0x24u,0);

L2349a40:;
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
if((fa!=fb)){goto L2349a40;}
L2349a85:;
esi=M32(ebp-0x48u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2349ab5;}
L2349a8c:;
edi=M32(ebp-0x38u,0);
L2349a8f:;
eax=(edi+ecx*4);
edx=edx-edi;
edi=esi;
edi=edi-ecx;

L2349aa0:;
x0=v_d(M32(eax+edx,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2349aa0;}
L2349ab5:;
eax=M32(ebp-0x1cu,0);
edi=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23498e0;}
L2349ac8:;
esi=0;
goto L2349ad1;
L2349acc:;
esi=0xffffff9cu;
L2349ad1:;
M32(ebp-0x4u,0)=0x10u;
edx=M32(ebp-0x130u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2348607;}
L2349ae6:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2348607;}
L2349af6:;
ecx=M32(ebp-0x124u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2349b1f;}
L2349b00:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x134u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x2349b0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L2349b1f:;
ecx=M32(ebp-0x134u,0);
goto L23485fa;
L2349b2a:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L2349b3d;}
L2349b33:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x2349b3b)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2349b43;
L2349b3d:;
esp-=4;M32(esp,0)=esi;
CP(0x2349b43)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2349b43:;
edx=M32(ebp-0x10u,0);
ecx=M32(edx,36);
ecx=ecx*M32(edx,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2349b57;}
L2349b51:;
edi=M32(edx,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2349b57:;
ecx=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=M32(ebp-0x34u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234dd8e;}
L2349b65:;
edi=M32(ebp-0x200u,0);
eax=M32(ebp-0x20cu,0);
edx=M32(ebp-0x210u,0);
M32(ebp-0x20u,0)=edi;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x50u,0)=edx;
L2349b80:;
edi=M32(ebp-0x4cu,0);
esi=M32(ebp-0x4cu,0);
{u32 t=(ebp-0x54u),b=0x100000u;M32(t,0)=(u32)(M32(t,0)|b);}
edi=M32(edi,40);
edi=edi*ecx;
edi=edi*M32(esi,8);
edi=edi+M32(esi,0);
M32(ebp-0x18u,0)=edi;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
esi=M32(ebp-0x48u,0);
M32(ebp-0x6e0u,0)=0x0u;
M32(ebp-0x6d8u,0)=0x0u;
M32(ebp-0x6d4u,0)=0x0u;
MV(ebp-0x6ccu,0)=x0;
M32(ebp-0x6bcu,0)=0x0u;
M32(ebp-0x6b8u,0)=0x0u;
M32(ebp-0x6dcu,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
if((fa==fb)){goto L2349c3e;}
L2349bf2:;
edi=M32(ebp-0x10u,0);
M32(ebp-0x1f0u,0)=0x1u;
eax=M32(edi,16);
M32(ebp-0x20u,0)=eax;
eax=M32(edi,8);
eax=eax*M32(ebp-0x38u,0);
eax=eax*M32(edi,40);
eax=eax+M32(edi,0);
edi=0;
M32(ebp-0x1cu,0)=edi;
edi=M32(ebp-0x10u,0);
esi=edi;
edi=M32(ebp-0x18u,0);
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x54u,0);
ecx=M32(esi,20);

edx=M32(ebp-0x50u,0);
eax=eax|0x200002u;
esi=M32(ebp-0x48u,0);
M32(ebp-0x54u,0)=eax;
M32(ebp-0x28u,0)=edx;
goto L2349c56;
L2349c3e:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,24);
eax=eax*ecx;
ecx=M32(ebp-0x10u,0);
eax=eax*M32(ecx,8);
eax=eax+M32(ecx,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x54u,0);
L2349c56:;
{u8 a=(u8)eax,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2349cb7;}
L2349c5a:;
eax=eax&0xfffffffdu;
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x4u,0)=0x15u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2349c9e;}
L2349c6e:;
ecx=M32(eax,0);
edi=M32(ebp-0x1cu,0);
eax=(ecx-0x1u);
M32(edi,0)=eax;
edi=M32(ebp-0x18u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2349c9e;}
L2349c80:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2349c91;}
L2349c87:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x2349c8f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2349c9e;
L2349c91:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2349c9e;}
L2349c95:;
esp-=4;M32(esp,0)=edx;
CP(0x2349c9b)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2349c9e:;
edx=0;
M32(ebp-0x4u,0)=0xffffffffu;
x0=(V){0,0,0,0};
M32(ebp-0x50u,0)=edx;
MV(ebp-0x1fcu,0)=x0;
M32(ebp-0x1cu,0)=edx;
L2349cb7:;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2349e51;}
L2349cc2:;
M32(ebp-0x24u,0)=eax;
eax=(esi*4);

L2349cd0:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2349e3f;}
L2349cda:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2349d85;}
L2349ce3:;
edx=M32(ebp-0x28u,0);
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2349cfe;}
L2349cf0:;
eax=(edx-0x4u);
eax=(eax+esi*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2349d85;}
L2349cfe:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2349d0c;}
L2349d07:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2349d0c:;
edx=esi;
esi=edi;
edx=edx-eax;
eax=M32(ebp-0x28u,0);
eax=eax+0x10u;
M32(ebp-0x3cu,0)=edx;
esi=esi-M32(ebp-0x28u,0);
edx=(edi+48);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x48u,0);
edi=M32(ebp-0x14u,0);

L2349d30:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
x1=MV(edx-0x30u,0);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=MV(edi+eax,0);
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
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2349d30;}
L2349d77:;
edi=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2349e38;}
L2349d85:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2349e0e;}
L2349d92:;
eax=M32(ebp-0x28u,0);
edx=(ecx+3);
edx=(edi+edx*4);
edi=edi-M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=edi;
edi=esi;
esi=M32(ebp-0x14u,0);
edi=edi-ecx;
edi=edi-0x4u;
eax=(eax+ecx*4);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=eax+0x4u;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L2349dc0:;
x0=v_d(M32(edx-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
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
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2349dc0;}
L2349e04:;
esi=M32(ebp-0x48u,0);
edi=M32(ebp-0x18u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2349e38;}
L2349e0e:;
eax=M32(ebp-0x28u,0);
edx=edi;
edx=edx-M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=edx;
edx=esi;
edx=edx-ecx;
eax=(eax+ecx*4);
ecx=M32(ebp-0x14u,0);
L2349e23:;
x0=v_d(M32(eax+ecx,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2349e23;}
L2349e38:;
eax=(esi*4);
L2349e3f:;
edi=edi+eax;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edi;
if((fa!=fb)){goto L2349cd0;}
L2349e4e:;
edx=M32(ebp-0x50u,0);
L2349e51:;
ecx=M32(ebp-0x38u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2349b80;}
L2349e61:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L2349e73:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234dd8e;}
L2349e7d:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,28);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L2349e99;}
L2349e8e:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x2349e97)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2349ea0;
L2349e99:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x2349ea0)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2349ea0:;
edx=M32(ebp-0x10u,0);
ecx=M32(edx,40);
ecx=ecx*M32(edx,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2349eb7;}
L2349eae:;
edi=M32(edx,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x1cu,0);
L2349eb7:;
ecx=0;
M32(ebp-0x18u,0)=ecx;
{u32 a=M32(ebp-0x34u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234dd8e;}
L2349ec5:;
esi=M32(ebp-0x4cu,0);

L2349ed0:;
edx=M32(esi,40);
edx=edx*ecx;
edx=edx*M32(esi,8);
edx=edx+M32(esi,0);
M32(ebp-0x24u,0)=edx;
x0=(V){0,0,0,0};
M32(ebp-0x70cu,0)=0x0u;
ecx=0;
M32(ebp-0x704u,0)=0x0u;
M32(ebp-0x700u,0)=0x0u;
M32(ebp-0x6e8u,0)=0x0u;
M32(ebp-0x6e4u,0)=0x0u;
M32(ebp-0x708u,0)=0x0u;
MV(ebp-0x6f8u,0)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234a098;}
L2349f2f:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2349fda;}
L2349f38:;
eax=M32(ebp-0x10u,0);
esi=M32(eax,0);
eax=(edi-0x1u);
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2349f55;}
L2349f47:;
eax=(esi-0x4u);
eax=(eax+edi*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2349fda;}
L2349f55:;
eax=edi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2349f63;}
L2349f5e:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2349f63:;
esi=edi;
edi=M32(ebp-0x10u,0);
esi=esi-eax;
M32(ebp-0x3cu,0)=esi;
esi=(edx+48);
eax=M32(edi,0);
edi=edx;
edx=M32(ebp-0x10u,0);
eax=eax+0x10u;
edi=edi-M32(edx,0);
M32(ebp-0x14u,0)=edi;
edi=M32(ebp-0x1cu,0);
edx=M32(ebp-0x14u,0);
L2349f85:;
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
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2349f85;}
L2349fcc:;
edx=M32(ebp-0x24u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234a095;}
L2349fda:;
eax=M32(ebp-0x10u,0);
esi=M32(eax,0);
eax=edi;
eax=eax-ecx;
M32(ebp-0x38u,0)=esi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234a06f;}
L2349fef:;
eax=M32(ebp-0x38u,0);
esi=(ecx+3);
M32(ebp-0x20u,0)=edx;
esi=(edx+esi*4);
edx=edx-M32(ebp-0x38u,0);
M32(ebp-0x20u,0)=edx;
edx=M32(ebp-0x1cu,0);
eax=(eax+ecx*4);
edi=M32(ebp-0x20u,0);
edx=edx-ecx;
edx=edx-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x30u,0)=edx;
ecx=(ecx+edx*4);
edx=M32(ebp-0x24u,0);

L234a020:;
x0=v_d(M32(esi-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+edi,0));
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
{u32 t=(ebp-0x30u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L234a020;}
L234a065:;
edi=M32(ebp-0x1cu,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234a095;}
L234a06c:;
esi=M32(ebp-0x38u,0);
L234a06f:;
eax=(esi+ecx*4);
edx=edx-esi;
esi=edi;
esi=esi-ecx;

L234a080:;
x0=v_d(M32(eax+edx,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L234a080;}
L234a095:;
esi=M32(ebp-0x4cu,0);
L234a098:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2349ed0;}
L234a0a8:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L234a0ba:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234dd8e;}
L234a0c3:;
esi=M32(ecx,24);
edx=M32(ecx,28);
ecx=M32(ecx,32);
edi=M32(ebp-0x4cu,0);
M32(ebp-0x40u,0)=ecx;
ecx=ecx*edx;
M32(ebp-0x34u,0)=esi;
edi=M32(edi,36);
M32(ebp-0x44u,0)=edi;
M32(ebp-0x48u,0)=edx;
edi=ecx;
M32(ebp-0x18u,0)=ecx;
edi=edi*esi;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234bc79;}
L234a0f3:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234ad2c;}
L234a0fd:;
edx=(edx&0xffffff00u)|(u8)(M8(ebp,16));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L234a5b7;}
L234a108:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp,28);
ecx=M32(esi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L234a405;}
L234a11d:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L234a132;}
L234a125:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x234a130)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L234a137;
L234a132:;
CP(0x234a137)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L234a137:;
eax=M32(esi,12);
ecx=(ebp-0x344u);
esi=M32(ebp-0x44u,0);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x344u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x340u,0)=0x0u;
M32(ebp-0x33cu,0)=0x0u;
MV(ebp-0x338u,0)=x0;
M32(ebp-0x328u,0)=0x0u;
M32(ebp-0x324u,0)=0x0u;
M32(ebp-0x320u,0)=0x0u;
M32(ebp-0x31cu,0)=0x0u;
CP(0x234a19d)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x344u,0);
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234a3a7;}
L234a1ae:;
eax=M32(ebp-0x31cu,0);
eax=eax*M32(ebp-0x320u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234a3a7;}
L234a1c3:;
ecx=0;
x2=(V){0,0,0,0};
M32(ebp-0x24u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234a39a;}
L234a1d3:;
esi=M32(ebp-0x4cu,0);
L234a1d6:;
edx=M32(esi,40);
edx=edx*ecx;
edx=edx*M32(esi,8);
edx=edx+M32(esi,0);
x0=(V){0,0,0,0};
M32(ebp-0x738u,0)=0x0u;
ecx=0;
M32(ebp-0x730u,0)=0x0u;
M32(ebp-0x72cu,0)=0x0u;
x1=x2;
M32(ebp-0x714u,0)=0x0u;
M32(ebp-0x710u,0)=0x0u;
M32(ebp-0x734u,0)=0x0u;
MV(ebp-0x724u,0)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234a2cd;}
L234a235:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234a283;}
L234a23a:;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234a248;}
L234a243:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234a248:;
esi=edi;
x1=(V){0,0,0,0};
esi=esi-eax;
x3=(V){0,0,0,0};
L234a252:;
x0=MV(edx+ecx*4,0);
x1=S_addps(x1,x0);
x0=MV(edx+ecx*4,16);
ecx=ecx+0x8u;
x3=S_addps(x3,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234a252;}
L234a268:;
x3=S_addps(x3,x1);
x1=x3;
x1=S_movhlps(x1,x3);
x1=S_addps(x1,x3);
x0=x1;
x0=S_shufps(x0,x1,245);
x1=S_addss(x1,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234a2ca;}
L234a283:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234a2c0;}
L234a28c:;
esi=edi;
eax=(ecx+2);
esi=esi-ecx;
eax=(edx+eax*4);
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);
L234a2a0:;
x1=S_addss(x1,v_d(M32(eax-0x8u,0)));
x1=S_addss(x1,v_d(M32(eax-0x4u,0)));
x1=S_addss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,v_d(M32(eax,4)));
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L234a2a0;}
L234a2bb:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234a2ca;}
L234a2bf:;

L234a2c0:;
x1=S_addss(x1,v_d(M32(edx+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234a2c0;}
L234a2ca:;
esi=M32(ebp-0x4cu,0);
L234a2cd:;
ecx=M32(ebp-0x24u,0);
eax=M32(ebp-0x30u,0);
M32(eax+ecx*4,0)=x1[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234a2ef;}
L234a2e1:;
eax=M32(ebp-0x344u,0);
M32(ebp-0x30u,0)=eax;
goto L234a1d6;
L234a2ef:;
edi=M32(ebp-0x44u,0);
ecx=0;
esi=M32(ebp-0x344u,0);
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234a351;}
L234a2ff:;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234a30d;}
L234a308:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234a30d:;
edx=edi;
x2=(V){0,0,0,0};
edx=edx-eax;
x1=(V){0,0,0,0};

L234a320:;
x0=MV(esi+ecx*4,0);
x2=S_addps(x2,x0);
x0=MV(esi+ecx*4,16);
ecx=ecx+0x8u;
x1=S_addps(x1,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234a320;}
L234a336:;
x1=S_addps(x1,x2);
x2=x1;
x2=S_movhlps(x2,x1);
x2=S_addps(x2,x1);
x0=x2;
x0=S_shufps(x0,x2,245);
x2=S_addss(x2,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234a39a;}
L234a351:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234a390;}
L234a35a:;
edx=edi;
eax=(esi+8);
edx=edx-ecx;
eax=(eax+ecx*4);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L234a370:;
x2=S_addss(x2,v_d(M32(eax-0x8u,0)));
x2=S_addss(x2,v_d(M32(eax-0x4u,0)));
x2=S_addss(x2,v_d(M32(eax,0)));
x2=S_addss(x2,v_d(M32(eax,4)));
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L234a370;}
L234a38b:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234a39a;}
L234a38f:;

L234a390:;
x2=S_addss(x2,v_d(M32(esi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234a390;}
L234a39a:;
eax=M32(ebp-0x10u,0);
esi=0;
eax=M32(eax,0);
M32(eax,0)=x2[0];
goto L234a3ac;
L234a3a7:;
esi=0xffffff9cu;
L234a3ac:;
M32(ebp-0x4u,0)=0x18u;
edx=M32(ebp-0x340u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2348607;}
L234a3c1:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2348607;}
L234a3d1:;
ecx=M32(ebp-0x334u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234a3fa;}
L234a3db:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x344u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x234a3e8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L234a3fa:;
ecx=M32(ebp-0x344u,0);
goto L23485fa;
L234a405:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L234a41b;}
L234a40e:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x234a419)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L234a420;
L234a41b:;
CP(0x234a420)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L234a420:;
esi=0;
M32(ebp-0x1cu,0)=esi;
{u32 a=M32(ebp-0x44u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234dd8e;}
L234a42e:;

L234a430:;
ecx=M32(ebp-0x4cu,0);
edx=M32(ecx,40);
edx=edx*esi;
edx=edx*M32(ecx,8);
edx=edx+M32(ecx,0);
x0=(V){0,0,0,0};
M32(ebp-0x764u,0)=0x0u;
ecx=0;
M32(ebp-0x75cu,0)=0x0u;
M32(ebp-0x758u,0)=0x0u;
x1=(V){0,0,0,0};
M32(ebp-0x740u,0)=0x0u;
M32(ebp-0x73cu,0)=0x0u;
M32(ebp-0x760u,0)=0x0u;
MV(ebp-0x750u,0)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234a52d;}
L234a492:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234a4e1;}
L234a497:;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234a4a5;}
L234a4a0:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234a4a5:;
esi=edi;
x2=(V){0,0,0,0};
esi=esi-eax;

L234a4b0:;
x0=MV(edx+ecx*4,0);
x1=S_addps(x1,x0);
x0=MV(edx+ecx*4,16);
ecx=ecx+0x8u;
x2=S_addps(x2,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234a4b0;}
L234a4c6:;
x2=S_addps(x2,x1);
x1=x2;
x1=S_movhlps(x1,x2);
x1=S_addps(x1,x2);
x0=x1;
x0=S_shufps(x0,x1,245);
x1=S_addss(x1,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234a52a;}
L234a4e1:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234a520;}
L234a4ea:;
esi=edi;
eax=(ecx+2);
esi=esi-ecx;
eax=(edx+eax*4);
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);

L234a500:;
x1=S_addss(x1,v_d(M32(eax-0x8u,0)));
x1=S_addss(x1,v_d(M32(eax-0x4u,0)));
x1=S_addss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,v_d(M32(eax,4)));
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L234a500;}
L234a51b:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234a52a;}
L234a51f:;

L234a520:;
x1=S_addss(x1,v_d(M32(edx+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234a520;}
L234a52a:;
esi=M32(ebp-0x1cu,0);
L234a52d:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234a58e;}
L234a533:;
edx=M32(ebp-0x10u,0);
ecx=M32(edx,40);
ecx=ecx*M32(edx,8);
ecx=ecx*esi;
ecx=ecx+M32(edx,0);
M32(ecx,0)=x1[0];
x0=(V){0,0,0,0};
M32(ebp-0x790u,0)=0x0u;
M32(ebp-0x788u,0)=0x0u;
M32(ebp-0x784u,0)=0x0u;
MV(ebp-0x77cu,0)=x0;
M32(ebp-0x76cu,0)=0x0u;
M32(ebp-0x768u,0)=0x0u;
M32(ebp-0x78cu,0)=0x0u;
goto L234a598;
L234a58e:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,0);
M32(eax+esi*4,0)=x1[0];
L234a598:;
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x1cu,0)=esi;
{u32 a=esi,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234a430;}
L234a5a5:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L234a5b7:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp,20));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L234aa9a;}
L234a5c2:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L234a5e3;}
L234a5d3:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x234a5e1)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L234a5eb;
L234a5e3:;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
CP(0x234a5eb)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L234a5eb:;
eax=M32(edi,12);
ecx=(ebp-0x160u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0x160u,0)=0x0u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x15cu,0)=0x0u;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x158u,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
MV(ebp-0x154u,0)=x0;
M32(ebp-0x144u,0)=0x0u;
M32(ebp-0x140u,0)=0x0u;
M32(ebp-0x13cu,0)=0x0u;
M32(ebp-0x138u,0)=0x0u;
CP(0x234a655)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x160u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234aa3c;}
L234a663:;
ecx=M32(ebp-0x138u,0);
ecx=ecx*M32(ebp-0x13cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234aa3c;}
L234a678:;
if(((i32)fr<=0)){goto L234a67e;}
L234a67a:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L234a67e:;
edx=M32(ebp-0x44u,0);
ecx=0;
M32(ebp-0x24u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234a83a;}
L234a68e:;
edx=M32(ebp-0x4cu,0);
L234a691:;
edi=M32(edx,40);
edi=edi*ecx;
edi=edi*M32(edx,8);
edi=edi+M32(edx,0);
eax=M32(ebp-0x138u,0);
x0=(V){0,0,0,0};
eax=eax*M32(ebp-0x158u,0);
M32(ebp-0x7bcu,0)=0x0u;
M32(ebp-0x7b4u,0)=0x0u;
M32(ebp-0x7b0u,0)=0x0u;
MV(ebp-0x7a8u,0)=x0;
M32(ebp-0x798u,0)=0x0u;
eax=eax*ecx;
M32(ebp-0x794u,0)=0x0u;
M32(ebp-0x7b8u,0)=0x0u;
eax=eax+M32(ebp-0x160u,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x7e8u,0)=0x0u;
M32(ebp-0x7e0u,0)=0x0u;
M32(ebp-0x7dcu,0)=0x0u;
MV(ebp-0x7d4u,0)=x0;
M32(ebp-0x7c4u,0)=0x0u;
M32(ebp-0x7c0u,0)=0x0u;
M32(ebp-0x7e4u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L234a82a;}
L234a750:;
edx=M32(ebp-0x48u,0);
edx=edx*esi;
esi=M32(ebp-0x14u,0);
M32(ebp-0x3cu,0)=edx;

L234a760:;
ecx=0;
x1=(V){0,0,0,0};
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234a80f;}
L234a76d:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234a7c1;}
L234a772:;
eax=edx;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234a780;}
L234a77b:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234a780:;
M32(ebp-0x20u,0)=edx;
x2=(V){0,0,0,0};
{u32 t=(ebp-0x20u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x20u,0);

L234a790:;
x0=MV(edi+ecx*4,0);
x1=S_addps(x1,x0);
x0=MV(edi+ecx*4,16);
ecx=ecx+0x8u;
x2=S_addps(x2,x0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234a790;}
L234a7a6:;
x2=S_addps(x2,x1);
x1=x2;
x1=S_movhlps(x1,x2);
x1=S_addps(x1,x2);
x0=x1;
x0=S_shufps(x0,x1,245);
x1=S_addss(x1,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234a80c;}
L234a7c1:;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234a802;}
L234a7ca:;
edx=edx-ecx;
eax=(ecx+2);
edx=edx-0x4u;
eax=(edi+eax*4);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L234a7e0:;
x1=S_addss(x1,v_d(M32(eax-0x8u,0)));
x1=S_addss(x1,v_d(M32(eax-0x4u,0)));
x1=S_addss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,v_d(M32(eax,4)));
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L234a7e0;}
L234a7fb:;
edx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234a80c;}
L234a802:;
x1=S_addss(x1,v_d(M32(edi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234a802;}
L234a80c:;
eax=M32(ebp-0x1cu,0);
L234a80f:;
M32(eax+esi*4,0)=x1[0];
edi=(edi+edx*4);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234a760;}
L234a821:;
esi=M32(ebp-0x34u,0);
ecx=M32(ebp-0x24u,0);
edx=M32(ebp-0x4cu,0);
L234a82a:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234a691;}
L234a837:;
edx=M32(ebp-0x44u,0);
L234a83a:;
edi=M32(ebp-0x10u,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234a851;}
L234a848:;
edi=M32(edi,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x10u,0);
L234a851:;
eax=0;
M32(ebp-0x30u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234aa38;}
L234a85e:;

L234a860:;
edx=M32(ebp-0x138u,0);
edx=edx*M32(ebp-0x158u,0);
edx=edx*eax;
edx=edx+M32(ebp-0x160u,0);
M32(ebp-0x24u,0)=edx;
eax=M32(ebp-0x40u,0);
x0=(V){0,0,0,0};
ecx=0;
M32(ebp-0x814u,0)=0x0u;
M32(ebp-0x80cu,0)=0x0u;
M32(ebp-0x808u,0)=0x0u;
M32(ebp-0x7f0u,0)=0x0u;
M32(ebp-0x7ecu,0)=0x0u;
M32(ebp-0x810u,0)=0x0u;
MV(ebp-0x800u,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234aa25;}
L234a8cc:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234a977;}
L234a8d5:;
esi=M32(edi,0);
edi=(eax-0x1u);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=(esi+edi*4);
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L234a8ed;}
L234a8e5:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L234a977;}
L234a8ed:;
esi=M32(ebp-0x40u,0);
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234a8fe;}
L234a8f9:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234a8fe:;
edi=M32(ebp-0x10u,0);
esi=esi-eax;
M32(ebp-0x14u,0)=esi;
esi=(edx+48);
eax=M32(edi,0);
edi=edx;
edx=M32(ebp-0x10u,0);
eax=eax+0x10u;
edi=edi-M32(edx,0);
M32(ebp-0x3cu,0)=edi;
edi=M32(ebp-0x14u,0);
edx=M32(ebp-0x3cu,0);

L234a920:;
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
if(((i32)fa<(i32)fb)){goto L234a920;}
L234a966:;
edx=M32(ebp-0x24u,0);
eax=ecx;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234aa25;}
L234a977:;
eax=M32(ebp-0x10u,0);
edi=M32(eax,0);
eax=M32(ebp-0x40u,0);
eax=eax-ecx;
M32(ebp-0x20u,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234a9ff;}
L234a98d:;
eax=(edi+4);
esi=(ecx+3);
esi=(edx+esi*4);
edx=edx-edi;
edi=M32(ebp-0x40u,0);
eax=(eax+ecx*4);
edi=edi-ecx;
M32(ebp-0x14u,0)=esi;
edi=edi-0x4u;
M32(ebp-0x3cu,0)=edx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);
L234a9b0:;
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
if((fa!=fb)){goto L234a9b0;}
L234a9f4:;
edx=M32(ebp-0x24u,0);
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234aa25;}
L234a9fc:;
edi=M32(ebp-0x20u,0);
L234a9ff:;
esi=M32(ebp-0x40u,0);
eax=(edi+ecx*4);
edx=edx-edi;
esi=esi-ecx;

L234aa10:;
x0=v_d(M32(eax+edx,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L234aa10;}
L234aa25:;
eax=M32(ebp-0x30u,0);
edi=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234a860;}
L234aa38:;
esi=0;
goto L234aa41;
L234aa3c:;
esi=0xffffff9cu;
L234aa41:;
M32(ebp-0x4u,0)=0x1fu;
edx=M32(ebp-0x15cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2348607;}
L234aa56:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2348607;}
L234aa66:;
ecx=M32(ebp-0x150u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234aa8f;}
L234aa70:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x160u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x234aa7d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L234aa8f:;
ecx=M32(ebp-0x160u,0);
goto L23485fa;
L234aa9a:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L234dd8e;}
L234aaa2:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L234dd8e;}
L234aaaa:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,28);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L234aacc;}
L234aac1:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x234aaca)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L234aad1;
L234aacc:;
CP(0x234aad1)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L234aad1:;
ecx=0;
M32(ebp-0x28u,0)=ecx;
{u32 a=M32(ebp-0x44u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234dd8e;}
L234aadf:;
eax=M32(ebp-0x22cu,0);
edx=M32(ebp-0x23cu,0);
M32(ebp-0x20u,0)=eax;
eax=M32(ebp-0x238u,0);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x50u,0)=edx;

L234ab00:;
edi=M32(ebp-0x4cu,0);
esi=M32(ebp-0x4cu,0);
edi=M32(edi,40);
edi=edi*ecx;
edi=edi*M32(esi,8);
edi=edi+M32(esi,0);
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
esi=M32(ebp-0x34u,0);
M32(ebp-0x840u,0)=0x0u;
M32(ebp-0x838u,0)=0x0u;
M32(ebp-0x834u,0)=0x0u;
MV(ebp-0x82cu,0)=x0;
M32(ebp-0x81cu,0)=0x0u;
M32(ebp-0x818u,0)=0x0u;
M32(ebp-0x83cu,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
if((fa==fb)){goto L234abab;}
L234ab68:;
edx=M32(ebp-0x10u,0);
ecx=0;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x21cu,0)=0x1u;
eax=M32(edx,16);
esi=M32(edx,8);
M32(ebp-0x20u,0)=eax;
eax=M32(edx,40);
eax=eax*esi;
esi=edx;
ecx=M32(esi,20);
eax=eax*M32(ebp-0x28u,0);
esi=M32(ebp-0x34u,0);
eax=eax+M32(edx,0);
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x54u,0);
edx=M32(ebp-0x50u,0);
eax=eax|0x4u;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x18u,0)=edx;
goto L234abc3;
L234abab:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,24);
eax=eax*ecx;
ecx=M32(ebp-0x10u,0);
eax=eax*M32(ecx,8);
eax=eax+M32(ecx,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x54u,0);
L234abc3:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L234ac24;}
L234abc7:;
eax=eax&0xfffffffbu;
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x4u,0)=0x2bu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234ac0b;}
L234abdb:;
ecx=M32(eax,0);
esi=M32(ebp-0x1cu,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234ac0b;}
L234abed:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234abfe;}
L234abf4:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x234abfc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L234ac0b;
L234abfe:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234ac0b;}
L234ac02:;
esp-=4;M32(esp,0)=edx;
CP(0x234ac08)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L234ac0b:;
edx=0;
M32(ebp-0x4u,0)=0xffffffffu;
x0=(V){0,0,0,0};
M32(ebp-0x50u,0)=edx;
MV(ebp-0x228u,0)=x0;
M32(ebp-0x1cu,0)=edx;
L234ac24:;
{u32 a=M32(ebp-0x40u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x14u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L234ad0a;}
L234ac35:;
edx=M32(ebp-0x48u,0);
eax=M32(ebp-0x18u,0);
edx=edx*esi;
esi=M32(ebp-0x14u,0);
M32(ebp-0x3cu,0)=edx;
L234ac44:;
ecx=0;
x1=(V){0,0,0,0};
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234acef;}
L234ac51:;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234aca1;}
L234ac56:;
eax=edx;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234ac64;}
L234ac5f:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234ac64:;
M32(ebp-0x38u,0)=edx;
x2=(V){0,0,0,0};
{u32 t=(ebp-0x38u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=M32(ebp-0x38u,0);
L234ac70:;
x0=MV(edi+ecx*4,0);
x2=S_addps(x2,x0);
x0=MV(edi+ecx*4,16);
ecx=ecx+0x8u;
x1=S_addps(x1,x0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234ac70;}
L234ac86:;
x2=S_addps(x2,x1);
x1=x2;
x1=S_movhlps(x1,x2);
x1=S_addps(x1,x2);
x0=x1;
x0=S_shufps(x0,x1,245);
x1=S_addss(x1,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234acec;}
L234aca1:;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234ace2;}
L234acaa:;
edx=edx-ecx;
eax=(ecx+2);
edx=edx-0x4u;
eax=(edi+eax*4);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L234acc0:;
x1=S_addss(x1,v_d(M32(eax-0x8u,0)));
x1=S_addss(x1,v_d(M32(eax-0x4u,0)));
x1=S_addss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,v_d(M32(eax,4)));
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L234acc0;}
L234acdb:;
edx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234acec;}
L234ace2:;
x1=S_addss(x1,v_d(M32(edi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234ace2;}
L234acec:;
eax=M32(ebp-0x18u,0);
L234acef:;
M32(eax+esi*4,0)=x1[0];
ecx=(edx*4);
{u32 a=esi;u32 r=a+1;esi=r;}
edi=edi+ecx;
{u32 a=esi,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234ac44;}
L234ad07:;
edx=M32(ebp-0x50u,0);
L234ad0a:;
ecx=M32(ebp-0x28u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234ab00;}
L234ad1a:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L234ad2c:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234b493;}
L234ad36:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L234b1fa;}
L234ad4b:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234ad5f;}
L234ad51:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
CP(0x234ad5d)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L234ad65;
L234ad5f:;
esp-=4;M32(esp,0)=edx;
CP(0x234ad65)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L234ad65:;
eax=M32(edi,12);
ecx=(ebp-0x18cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0x18cu,0)=0x0u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x188u,0)=0x0u;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x184u,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
MV(ebp-0x180u,0)=x0;
M32(ebp-0x170u,0)=0x0u;
M32(ebp-0x16cu,0)=0x0u;
M32(ebp-0x168u,0)=0x0u;
M32(ebp-0x164u,0)=0x0u;
CP(0x234adcf)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x18cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234b19c;}
L234addd:;
ecx=M32(ebp-0x164u,0);
ecx=ecx*M32(ebp-0x168u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234b19c;}
L234adf2:;
if(((i32)fr<=0)){goto L234adf8;}
L234adf4:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L234adf8:;
edx=M32(ebp-0x44u,0);
edi=0;
M32(ebp-0x38u,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234af90;}
L234ae08:;

L234ae10:;
ecx=M32(ebp-0x4cu,0);
edx=M32(ecx,40);
edx=edx*edi;
edx=edx*M32(ecx,8);
edx=edx+M32(ecx,0);
M32(ebp-0x24u,0)=edx;
ecx=M32(ebp-0x164u,0);
x0=(V){0,0,0,0};
ecx=ecx*M32(ebp-0x184u,0);
M32(ebp-0x86cu,0)=0x0u;
M32(ebp-0x864u,0)=0x0u;
M32(ebp-0x860u,0)=0x0u;
MV(ebp-0x858u,0)=x0;
M32(ebp-0x848u,0)=0x0u;
ecx=ecx*edi;
M32(ebp-0x844u,0)=0x0u;
M32(ebp-0x868u,0)=0x0u;
ecx=ecx+M32(ebp-0x18cu,0);
M32(ebp-0x14u,0)=ecx;
eax=M32(ebp-0x40u,0);
M32(ebp-0x898u,0)=0x0u;
M32(ebp-0x890u,0)=0x0u;
M32(ebp-0x88cu,0)=0x0u;
M32(ebp-0x874u,0)=0x0u;
M32(ebp-0x870u,0)=0x0u;
M32(ebp-0x894u,0)=0x0u;
MV(ebp-0x884u,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234af81;}
L234aecf:;
edi=M32(ebp-0x48u,0);
M32(ebp-0x20u,0)=eax;
L234aed5:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234af72;}
L234aedd:;
M32(ebp-0x30u,0)=edi;
L234aee0:;
eax=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234af31;}
L234aee7:;
x0=v_d(M32(ecx,0));
edi=(esi-0x4u);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edx=edx+0x8u;
{u32 a=edi;u32 r=a+1;edi=r;}
eax=(edi*4);

L234af00:;
x0=S_addss(x0,v_d(M32(edx-0x8u,0)));
M32(ecx,0)=x0[0];
x0=S_addss(x0,v_d(M32(edx-0x4u,0)));
M32(ecx,0)=x0[0];
x0=S_addss(x0,v_d(M32(edx,0)));
M32(ecx,0)=x0[0];
x0=S_addss(x0,v_d(M32(edx,4)));
edx=edx+0x10u;
M32(ecx,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L234af00;}
L234af2b:;
edx=M32(ebp-0x24u,0);
edi=M32(ebp-0x30u,0);
L234af31:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234af4e;}
L234af35:;
x0=v_d(M32(ecx,0));

L234af40:;
x0=S_addss(x0,v_d(M32(edx+eax*4,0)));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=x0[0];
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234af40;}
L234af4e:;
eax=(esi*4);
ecx=ecx+0x4u;
edx=edx+eax;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=edx;
M32(ebp-0x30u,0)=edi;
if((fa!=fb)){goto L234aee0;}
L234af69:;
ecx=M32(ebp-0x14u,0);
eax=M32(ebp-0x20u,0);
edi=M32(ebp-0x48u,0);
L234af72:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=eax;
if((fa!=fb)){goto L234aed5;}
L234af7e:;
edi=M32(ebp-0x38u,0);
L234af81:;
edx=M32(ebp-0x44u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x38u,0)=edi;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234ae10;}
L234af90:;
edi=M32(ebp-0x10u,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234afa7;}
L234af9e:;
edi=M32(edi,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x10u,0);
L234afa7:;
eax=0;
M32(ebp-0x30u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234b198;}
L234afb4:;


L234afc0:;
edx=M32(ebp-0x164u,0);
edx=edx*M32(ebp-0x184u,0);
edx=edx*eax;
edx=edx+M32(ebp-0x18cu,0);
M32(ebp-0x24u,0)=edx;
eax=M32(ebp-0x48u,0);
x0=(V){0,0,0,0};
ecx=0;
M32(ebp-0x8c4u,0)=0x0u;
M32(ebp-0x8bcu,0)=0x0u;
M32(ebp-0x8b8u,0)=0x0u;
M32(ebp-0x8a0u,0)=0x0u;
M32(ebp-0x89cu,0)=0x0u;
M32(ebp-0x8c0u,0)=0x0u;
MV(ebp-0x8b0u,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234b185;}
L234b02c:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234b0da;}
L234b035:;
esi=M32(edi,0);
edi=(eax-0x1u);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=(esi+edi*4);
eax=(edx+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L234b04d;}
L234b045:;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L234b0d7;}
L234b04d:;
esi=M32(ebp-0x48u,0);
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234b05e;}
L234b059:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234b05e:;
edi=M32(ebp-0x10u,0);
esi=esi-eax;
M32(ebp-0x14u,0)=esi;
esi=(edx+48);
eax=M32(edi,0);
edi=edx;
edx=M32(ebp-0x10u,0);
eax=eax+0x10u;
edi=edi-M32(edx,0);
M32(ebp-0x3cu,0)=edi;
edi=M32(ebp-0x14u,0);
edx=M32(ebp-0x3cu,0);

L234b080:;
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
if(((i32)fa<(i32)fb)){goto L234b080;}
L234b0c6:;
edx=M32(ebp-0x24u,0);
eax=ecx;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234b185;}
L234b0d7:;
eax=M32(ebp-0x48u,0);
L234b0da:;
esi=M32(ebp-0x10u,0);
eax=eax-ecx;
edi=M32(esi,0);
M32(ebp-0x20u,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234b15f;}
L234b0ed:;
eax=(edi+4);
esi=(ecx+3);
esi=(edx+esi*4);
edx=edx-edi;
edi=M32(ebp-0x48u,0);
eax=(eax+ecx*4);
edi=edi-ecx;
M32(ebp-0x14u,0)=esi;
edi=edi-0x4u;
M32(ebp-0x3cu,0)=edx;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);
L234b110:;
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
if((fa!=fb)){goto L234b110;}
L234b154:;
edx=M32(ebp-0x24u,0);
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234b185;}
L234b15c:;
edi=M32(ebp-0x20u,0);
L234b15f:;
esi=M32(ebp-0x48u,0);
eax=(edi+ecx*4);
edx=edx-edi;
esi=esi-ecx;

L234b170:;
x0=v_d(M32(edx+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L234b170;}
L234b185:;
eax=M32(ebp-0x30u,0);
edi=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234afc0;}
L234b198:;
esi=0;
goto L234b1a1;
L234b19c:;
esi=0xffffff9cu;
L234b1a1:;
M32(ebp-0x4u,0)=0x24u;
edx=M32(ebp-0x188u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2348607;}
L234b1b6:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2348607;}
L234b1c6:;
ecx=M32(ebp-0x17cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234b1ef;}
L234b1d0:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x18cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x234b1dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L234b1ef:;
ecx=M32(ebp-0x18cu,0);
goto L23485fa;
L234b1fa:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L234b20f;}
L234b203:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
CP(0x234b20d)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L234b215;
L234b20f:;
esp-=4;M32(esp,0)=edx;
CP(0x234b215)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L234b215:;
ecx=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=M32(ebp-0x44u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234dd8e;}
L234b223:;
edi=M32(ebp-0x258u,0);
eax=M32(ebp-0x264u,0);
edx=M32(ebp-0x268u,0);
M32(ebp-0x20u,0)=edi;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x50u,0)=edx;

L234b240:;
edi=M32(ebp-0x4cu,0);
esi=M32(ebp-0x4cu,0);
edi=M32(edi,40);
edi=edi*ecx;
edi=edi*M32(esi,8);
edi=edi+M32(esi,0);
M32(ebp-0x18u,0)=edi;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
esi=M32(ebp-0x34u,0);
M32(ebp-0x8f0u,0)=0x0u;
M32(ebp-0x8e8u,0)=0x0u;
M32(ebp-0x8e4u,0)=0x0u;
MV(ebp-0x8dcu,0)=x0;
M32(ebp-0x8ccu,0)=0x0u;
M32(ebp-0x8c8u,0)=0x0u;
M32(ebp-0x8ecu,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
if((fa==fb)){goto L234b2f7;}
L234b2ab:;
edi=M32(ebp-0x10u,0);
M32(ebp-0x248u,0)=0x1u;
eax=M32(edi,16);
esi=M32(edi,8);
M32(ebp-0x20u,0)=eax;
eax=M32(edi,40);
eax=eax*esi;
eax=eax*M32(ebp-0x38u,0);
eax=eax+M32(edi,0);
edi=0;
M32(ebp-0x1cu,0)=edi;
edi=M32(ebp-0x10u,0);
esi=edi;
edi=M32(ebp-0x18u,0);
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x54u,0);
ecx=M32(esi,20);

edx=M32(ebp-0x50u,0);
eax=eax|0x10u;
esi=M32(ebp-0x34u,0);
M32(ebp-0x54u,0)=eax;
M32(ebp-0x28u,0)=edx;
goto L234b30f;
L234b2f7:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,24);
eax=eax*ecx;
ecx=M32(ebp-0x10u,0);
eax=eax*M32(ecx,8);
eax=eax+M32(ecx,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x54u,0);
L234b30f:;
{u8 a=(u8)eax,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L234b3a2;}
L234b317:;
eax=eax&0xffffffefu;
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x4u,0)=0x38u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234b35b;}
L234b32b:;
ecx=M32(eax,0);
esi=M32(ebp-0x1cu,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234b35b;}
L234b33d:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234b34e;}
L234b344:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x234b34c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L234b35b;
L234b34e:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234b35b;}
L234b352:;
esp-=4;M32(esp,0)=edx;
CP(0x234b358)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L234b35b:;
x0=(V){0,0,0,0};
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x260u,0)=0x0u;
M32(ebp-0x25cu,0)=0x0u;
MV(ebp-0x254u,0)=x0;
M32(ebp-0x244u,0)=0x0u;
M32(ebp-0x240u,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
L234b3a2:;
ecx=M32(ebp-0x48u,0);
edx=M32(ebp-0x28u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234b3b8;}
L234b3ac:;
eax=0;
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x18u,0);
ecx=M32(ebp-0x48u,0);
L234b3b8:;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234b46e;}
L234b3c3:;
M32(ebp-0x30u,0)=eax;
L234b3c6:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234b45f;}
L234b3ce:;
ecx=edx;
edx=M32(ebp-0x48u,0);
M32(ebp-0x24u,0)=edx;
L234b3d6:;
eax=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234b420;}
L234b3dd:;
x0=v_d(M32(ecx,0));
edx=(edi+8);
edi=(esi-0x4u);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
eax=(edi*4);
L234b3f2:;
x0=S_addss(x0,v_d(M32(edx-0x8u,0)));
M32(ecx,0)=x0[0];
x0=S_addss(x0,v_d(M32(edx-0x4u,0)));
M32(ecx,0)=x0[0];
x0=S_addss(x0,v_d(M32(edx,0)));
M32(ecx,0)=x0[0];
x0=S_addss(x0,v_d(M32(edx,4)));
edx=edx+0x10u;
M32(ecx,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L234b3f2;}
L234b41d:;
edx=M32(ebp-0x24u,0);
L234b420:;
edi=M32(ebp-0x18u,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234b43e;}
L234b427:;
x0=v_d(M32(ecx,0));

L234b430:;
x0=S_addss(x0,v_d(M32(edi+eax*4,0)));
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ecx,0)=x0[0];
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234b430;}
L234b43e:;
eax=(esi*4);
ecx=ecx+0x4u;
edi=edi+eax;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edi;
M32(ebp-0x24u,0)=edx;
if((fa!=fb)){goto L234b3d6;}
L234b459:;
eax=M32(ebp-0x30u,0);
ecx=M32(ebp-0x48u,0);
L234b45f:;
edx=M32(ebp-0x28u,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x30u,0)=eax;
if((fa!=fb)){goto L234b3c6;}
L234b46e:;
ecx=M32(ebp-0x38u,0);
edx=M32(ebp-0x50u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234b240;}
L234b481:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L234b493:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234ba8e;}
L234b49d:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L234b4bd;}
L234b4ae:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
CP(0x234b4bb)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L234b4c6;
L234b4bd:;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x234b4c6)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L234b4c6:;
eax=M32(edi,12);
ecx=(ebp-0x84u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0x84u,0)=0x0u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x80u,0)=0x0u;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x7cu,0)=0x0u;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
MV(ebp-0x78u,0)=x0;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
CP(0x234b51c)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x84u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234ba36;}
L234b52a:;
ecx=M32(ebp-0x5cu,0);
ecx=ecx*M32(ebp-0x60u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234ba36;}
L234b539:;
if(((i32)fr<=0)){goto L234b53f;}
L234b53b:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L234b53f:;
eax=M32(ebp-0x7cu,0);
ecx=0;
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x2cu,0)=eax;
{u32 a=M32(ebp-0x44u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234b6fb;}
L234b553:;
edi=M32(ebp-0x4cu,0);
edx=M32(edi,40);
edx=edx*ecx;
edx=edx*M32(edi,8);
edx=edx+M32(edi,0);
M32(ebp-0x24u,0)=edx;
edi=M32(ebp-0x5cu,0);
x0=(V){0,0,0,0};
edi=edi*M32(ebp-0x2cu,0);
eax=M32(ebp-0x6cu,0);
M32(ebp-0x91cu,0)=0x0u;
M32(ebp-0x914u,0)=0x0u;
M32(ebp-0x910u,0)=0x0u;
edi=edi*ecx;
ecx=0;
MV(ebp-0x908u,0)=x0;
M32(ebp-0x8f8u,0)=0x0u;
M32(ebp-0x8f4u,0)=0x0u;
M32(ebp-0x918u,0)=0x0u;
edi=edi+M32(ebp-0x84u,0);
M32(ebp-0x14u,0)=edi;
M32(ebp-0x41cu,0)=0x0u;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x20u,0)=ecx;
{u32 a=M32(ebp-0x40u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234b6a5;}
L234b5dc:;

L234b5e0:;
eax=eax*M32(ebp-0x2cu,0);
eax=eax*ecx;
eax=eax+edi;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234b68f;}
L234b5f3:;
edi=M32(ebp-0x48u,0);
M32(ebp-0x30u,0)=edi;

L234b600:;
ecx=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234b651;}
L234b607:;
x0=v_d(M32(eax,0));
edi=(esi-0x4u);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edx=edx+0x8u;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(edi*4);

L234b620:;
x0=S_addss(x0,v_d(M32(edx-0x8u,0)));
M32(eax,0)=x0[0];
x0=S_addss(x0,v_d(M32(edx-0x4u,0)));
M32(eax,0)=x0[0];
x0=S_addss(x0,v_d(M32(edx,0)));
M32(eax,0)=x0[0];
x0=S_addss(x0,v_d(M32(edx,4)));
edx=edx+0x10u;
M32(eax,0)=x0[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L234b620;}
L234b64b:;
edx=M32(ebp-0x24u,0);
edi=M32(ebp-0x30u,0);
L234b651:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234b66e;}
L234b655:;
x0=v_d(M32(eax,0));

L234b660:;
x0=S_addss(x0,v_d(M32(edx+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(eax,0)=x0[0];
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234b660;}
L234b66e:;
ecx=(esi*4);
eax=eax+0x4u;
edx=edx+ecx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=edx;
M32(ebp-0x30u,0)=edi;
if((fa!=fb)){goto L234b600;}
L234b689:;
ecx=M32(ebp-0x20u,0);
edi=M32(ebp-0x14u,0);
L234b68f:;
eax=M32(ebp-0x3cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234b5e0;}
L234b69f:;
eax=M32(ebp-0x7cu,0);
M32(ebp-0x2cu,0)=eax;
L234b6a5:;
ecx=M32(ebp-0x38u,0);
x0=(V){0,0,0,0};
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x420u,0)=0x0u;
M32(ebp-0x418u,0)=0x0u;
M32(ebp-0x414u,0)=0x0u;
MV(ebp-0x40cu,0)=x0;
M32(ebp-0x3fcu,0)=0x0u;
M32(ebp-0x3f8u,0)=0x0u;
M32(ebp-0x41cu,0)=0x0u;
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234b553;}
L234b6fb:;
edx=M32(ebp-0x10u,0);
ecx=M32(edx,40);
ecx=ecx*M32(edx,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234b715;}
L234b709:;
edi=M32(edx,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
eax=M32(ebp-0x7cu,0);
M32(ebp-0x2cu,0)=eax;
L234b715:;
edi=0;
M32(ebp-0x38u,0)=edi;
{u32 a=M32(ebp-0x44u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234ba32;}
L234b723:;
eax=M32(ebp-0x360u,0);
ecx=M32(ebp-0x36cu,0);
edx=M32(ebp-0x370u,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x50u,0)=ecx;
M32(ebp-0x18u,0)=edx;
L234b741:;
esi=M32(ebp-0x5cu,0);
esi=esi*eax;
eax=0;
M32(ebp-0x448u,0)=0x0u;
M32(ebp-0x20u,0)=eax;
esi=esi*edi;
edi=M32(ebp-0x6cu,0);
M32(ebp-0x4cu,0)=edi;
esi=esi+M32(ebp-0x84u,0);
M32(ebp-0x34u,0)=esi;
{u32 a=M32(ebp-0x40u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234b9d9;}
L234b771:;
edi=edi*M32(ebp-0x2cu,0);
edi=edi*eax;
edi=edi+esi;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x10u,0);
M32(ebp-0x30u,0)=edi;
if((fa==fb)){goto L234b7e5;}
L234b786:;
eax=M32(esi,16);
edx=M32(esi,28);
edi=M32(ebp-0x10u,0);
M32(ebp-0x24u,0)=eax;
eax=M32(esi,8);
esi=M32(esi,24);
ecx=esi;
ecx=ecx*edx;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x35cu,0)=0x2u;
M32(ebp-0x350u,0)=0x1u;
M32(ebp-0x34cu,0)=0x1u;
ecx=ecx*eax;
eax=M32(ebp-0x54u,0);
eax=eax|0x8u;
M32(ebp-0x54u,0)=eax;
ecx=ecx*M32(ebp-0x20u,0);
ecx=ecx+M32(edi,0);
edi=M32(ebp-0x30u,0);
edx=ecx;
M32(ebp-0x18u,0)=ecx;
esi=edx;
M32(ebp-0x1cu,0)=edx;
ecx=0;
goto L234b7fa;
L234b7e5:;
esi=M32(esi,24);
esi=esi*eax;
eax=M32(ebp-0x10u,0);
esi=esi*M32(eax,8);
esi=esi+M32(eax,0);
eax=M32(ebp-0x54u,0);
M32(ebp-0x1cu,0)=esi;
L234b7fa:;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L234b851;}
L234b7fe:;
eax=eax&0xfffffff7u;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x4u,0)=0x2fu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234b83f;}
L234b80f:;
ecx=M32(ecx,0);
esi=M32(ebp-0x50u,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(ebp-0x1cu,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234b83f;}
L234b821:;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234b832;}
L234b828:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x234b830)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L234b83f;
L234b832:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234b83f;}
L234b836:;
esp-=4;M32(esp,0)=edx;
CP(0x234b83c)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L234b83f:;
edx=0;
x0=(V){0,0,0,0};
M32(ebp-0x18u,0)=edx;
MV(ebp-0x35cu,0)=x0;
M32(ebp-0x50u,0)=edx;
L234b851:;
eax=M32(ebp-0x48u,0);
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234b9b8;}
L234b85e:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234b90b;}
L234b867:;
edx=(eax-0x1u);
{u32 a=eax;u32 r=a-1;eax=r;}
edx=(esi+edx*4);
eax=(edi+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L234b87d;}
L234b875:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L234b908;}
L234b87d:;
edx=M32(ebp-0x48u,0);
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234b88e;}
L234b889:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234b88e:;
edx=edx-eax;
eax=(esi+16);
M32(ebp-0x28u,0)=edx;
edx=(edi+48);
M32(ebp-0x14u,0)=edx;
edx=edi;
edx=edx-esi;
M32(ebp-0x3cu,0)=edx;
edx=M32(ebp-0x14u,0);
esi=M32(ebp-0x3cu,0);

L234b8b0:;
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
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234b8b0;}
L234b8f7:;
esi=M32(ebp-0x1cu,0);
eax=ecx;
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234b9b5;}
L234b908:;
eax=M32(ebp-0x48u,0);
L234b90b:;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234b98d;}
L234b916:;
edx=(ecx+3);
edx=(edi+edx*4);
M32(ebp-0x14u,0)=edx;
eax=(ecx+1);
eax=(esi+eax*4);
edx=edi;
edx=edx-esi;
esi=M32(ebp-0x48u,0);
esi=esi-ecx;
M32(ebp-0x3cu,0)=edx;
edx=M32(ebp-0x14u,0);
esi=esi-0x4u;
edi=M32(ebp-0x3cu,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);
L234b941:;
x0=v_d(M32(edx-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+edi,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edx-0x4u,0));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_addss(x0,v_d(M32(edx,0)));
edx=edx+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L234b941;}
L234b985:;
edi=M32(ebp-0x30u,0);
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234b9b5;}
L234b98d:;
edx=M32(ebp-0x1cu,0);
edi=edi-edx;
eax=(edx+ecx*4);
edx=M32(ebp-0x48u,0);
edx=edx-ecx;

L234b9a0:;
x0=v_d(M32(edi+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L234b9a0;}
L234b9b5:;
edx=M32(ebp-0x18u,0);
L234b9b8:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x50u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(ebp-0x34u,0);
edi=M32(ebp-0x4cu,0);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234b771;}
L234b9d1:;
eax=M32(ebp-0x7cu,0);
M32(ebp-0x2cu,0)=eax;
goto L234b9dc;
L234b9d9:;
eax=M32(ebp-0x2cu,0);
L234b9dc:;
edi=M32(ebp-0x38u,0);
x0=(V){0,0,0,0};
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x44cu,0)=0x0u;
M32(ebp-0x444u,0)=0x0u;
M32(ebp-0x440u,0)=0x0u;
MV(ebp-0x438u,0)=x0;
M32(ebp-0x428u,0)=0x0u;
M32(ebp-0x424u,0)=0x0u;
M32(ebp-0x448u,0)=0x0u;
M32(ebp-0x38u,0)=edi;
{u32 a=edi,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234b741;}
L234ba32:;
esi=0;
goto L234ba3b;
L234ba36:;
esi=0xffffff9cu;
L234ba3b:;
M32(ebp-0x4u,0)=0x31u;
edx=M32(ebp-0x80u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2348607;}
L234ba4d:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2348607;}
L234ba5d:;
ecx=M32(ebp-0x74u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234ba83;}
L234ba64:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x84u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x234ba71)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L234ba83:;
ecx=M32(ebp-0x84u,0);
goto L23485fa;
L234ba8e:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,28);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
if((fa==fb)){goto L234baaf;}
L234baa6:;
esp-=4;M32(esp,0)=0x1u;
CP(0x234baad)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L234bab4;
L234baaf:;
CP(0x234bab4)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L234bab4:;
edx=0;
M32(ebp-0x30u,0)=edx;
{u32 a=M32(ebp-0x44u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234dd8e;}
L234bac2:;
ecx=M32(ebp-0x4cu,0);
edi=M32(ecx,40);
edi=edi*edx;
edi=edi*M32(ecx,8);
edi=edi+M32(ecx,0);
ecx=M32(ebp-0x10u,0);
x0=(V){0,0,0,0};
esi=M32(ebp-0x10u,0);
M32(ebp-0x948u,0)=0x0u;
M32(ebp-0x940u,0)=0x0u;
ecx=M32(ecx,40);
ecx=ecx*edx;
M32(ebp-0x93cu,0)=0x0u;
MV(ebp-0x934u,0)=x0;
M32(ebp-0x924u,0)=0x0u;
M32(ebp-0x920u,0)=0x0u;
ecx=ecx*M32(esi,8);
M32(ebp-0x944u,0)=0x0u;
ecx=ecx+M32(esi,0);
M32(ebp-0x1cu,0)=ecx;
{u32 a=M32(ebp-0x18u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x34u,0);
M32(ebp-0x974u,0)=0x0u;
M32(ebp-0x96cu,0)=0x0u;
M32(ebp-0x968u,0)=0x0u;
MV(ebp-0x960u,0)=x0;
M32(ebp-0x950u,0)=0x0u;
M32(ebp-0x94cu,0)=0x0u;
M32(ebp-0x970u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
if(((i32)fa<=(i32)fb)){goto L234bc5a;}
L234bb83:;
edx=M32(ebp-0x18u,0);
eax=(esi*4);
M32(ebp-0x14u,0)=eax;
eax=ecx;
L234bb92:;
ecx=0;
x1=(V){0,0,0,0};
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234bc40;}
L234bb9f:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234bbf1;}
L234bba4:;
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234bbb2;}
L234bbad:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234bbb2:;
edx=esi;
x2=(V){0,0,0,0};
edx=edx-eax;

L234bbc0:;
x0=MV(edi+ecx*4,0);
x1=S_addps(x1,x0);
x0=MV(edi+ecx*4,16);
ecx=ecx+0x8u;
x2=S_addps(x2,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234bbc0;}
L234bbd6:;
x2=S_addps(x2,x1);
x1=x2;
x1=S_movhlps(x1,x2);
x1=S_addps(x1,x2);
x0=x1;
x0=S_shufps(x0,x1,245);
x1=S_addss(x1,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234bc3a;}
L234bbf1:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234bc30;}
L234bbfa:;
edx=esi;
eax=(ecx+2);
edx=edx-ecx;
eax=(edi+eax*4);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L234bc10:;
x1=S_addss(x1,v_d(M32(eax-0x8u,0)));
x1=S_addss(x1,v_d(M32(eax-0x4u,0)));
x1=S_addss(x1,v_d(M32(eax,0)));
x1=S_addss(x1,v_d(M32(eax,4)));
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L234bc10;}
L234bc2b:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234bc3a;}
L234bc2f:;

L234bc30:;
x1=S_addss(x1,v_d(M32(edi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234bc30;}
L234bc3a:;
eax=M32(ebp-0x1cu,0);
edx=M32(ebp-0x18u,0);
L234bc40:;
ecx=M32(ebp-0x24u,0);
edi=edi+M32(ebp-0x14u,0);
M32(eax+ecx*4,0)=x1[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234bb92;}
L234bc57:;
edx=M32(ebp-0x30u,0);
L234bc5a:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234bac2;}
L234bc67:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L234bc79:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234cf8f;}
L234bc83:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234c60b;}
L234bc8d:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234c25a;}
L234bc97:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L234bcb6;}
L234bca8:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x234bcb4)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L234bcbc;
L234bcb6:;
esp-=4;M32(esp,0)=esi;
CP(0x234bcbc)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L234bcbc:;
eax=M32(edi,12);
ecx=(ebp-0x1b8u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0x1b8u,0)=0x0u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x1b4u,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x1b0u,0)=0x0u;
MV(ebp-0x1acu,0)=x0;
M32(ebp-0x19cu,0)=0x0u;
M32(ebp-0x198u,0)=0x0u;
M32(ebp-0x194u,0)=0x0u;
M32(ebp-0x190u,0)=0x0u;
CP(0x234bd24)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x1b8u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234c1fc;}
L234bd32:;
ecx=M32(ebp-0x190u,0);
ecx=ecx*M32(ebp-0x194u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234c1fc;}
L234bd47:;
if(((i32)fr<=0)){goto L234bd4d;}
L234bd49:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L234bd4d:;
edx=M32(ebp-0x44u,0);
ecx=0;
M32(ebp-0x20u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234bfe5;}
L234bd5d:;

L234bd60:;
edx=M32(ebp-0x4cu,0);
edi=M32(edx,40);
edi=edi*ecx;
edi=edi*M32(edx,8);
edi=edi+M32(edx,0);
M32(ebp-0x18u,0)=edi;
edx=M32(ebp-0x190u,0);
x0=(V){0,0,0,0};
edx=edx*M32(ebp-0x1b0u,0);
M32(ebp-0x9a0u,0)=0x0u;
M32(ebp-0x998u,0)=0x0u;
M32(ebp-0x994u,0)=0x0u;
MV(ebp-0x98cu,0)=x0;
M32(ebp-0x97cu,0)=0x0u;
edx=edx*ecx;
M32(ebp-0x978u,0)=0x0u;
M32(ebp-0x99cu,0)=0x0u;
edx=edx+M32(ebp-0x1b8u,0);
M32(ebp-0x28u,0)=edx;
eax=M32(ebp-0x40u,0);
M32(ebp-0x9ccu,0)=0x0u;
M32(ebp-0x9c4u,0)=0x0u;
M32(ebp-0x9c0u,0)=0x0u;
M32(ebp-0x9a8u,0)=0x0u;
M32(ebp-0x9a4u,0)=0x0u;
M32(ebp-0x9c8u,0)=0x0u;
MV(ebp-0x9b8u,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234bfd6;}
L234be1f:;
ecx=M32(ebp-0x48u,0);
M32(ebp-0x30u,0)=eax;
L234be25:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234bfc7;}
L234be2d:;
eax=M32(ebp-0x48u,0);
M32(ebp-0x24u,0)=eax;
eax=(esi*4);

L234be40:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234bfb2;}
L234be4a:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234bef5;}
L234be53:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L234be6b;}
L234be5d:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L234bef5;}
L234be6b:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234be79;}
L234be74:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234be79:;
edx=esi;
esi=edi;
edx=edx-eax;
eax=M32(ebp-0x28u,0);
eax=eax+0x10u;
M32(ebp-0x3cu,0)=edx;
esi=esi-M32(ebp-0x28u,0);
edx=(edi+48);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x34u,0);
edi=M32(ebp-0x14u,0);

L234bea0:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
x1=MV(edx-0x30u,0);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=MV(edi+eax,0);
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
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234bea0;}
L234bee7:;
edi=M32(ebp-0x18u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234bfa8;}
L234bef5:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234bf7e;}
L234bf02:;
eax=M32(ebp-0x28u,0);
edx=(ecx+3);
edx=(edi+edx*4);
edi=edi-M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=edi;
edi=esi;
esi=M32(ebp-0x14u,0);
edi=edi-ecx;
edi=edi-0x4u;
eax=(eax+ecx*4);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=eax+0x4u;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L234bf30:;
x0=v_d(M32(edx-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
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
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L234bf30;}
L234bf74:;
esi=M32(ebp-0x34u,0);
edi=M32(ebp-0x18u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234bfa8;}
L234bf7e:;
edx=M32(ebp-0x28u,0);
edi=edi-edx;
eax=(edx+ecx*4);
edx=esi;
edx=edx-ecx;

L234bf90:;
x0=v_d(M32(edi+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L234bf90;}
L234bfa5:;
edi=M32(ebp-0x18u,0);
L234bfa8:;
edx=M32(ebp-0x28u,0);
eax=(esi*4);
L234bfb2:;
edi=edi+eax;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edi;
if((fa!=fb)){goto L234be40;}
L234bfc1:;
eax=M32(ebp-0x30u,0);
ecx=M32(ebp-0x48u,0);
L234bfc7:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x30u,0)=eax;
if((fa!=fb)){goto L234be25;}
L234bfd3:;
ecx=M32(ebp-0x20u,0);
L234bfd6:;
edx=M32(ebp-0x44u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234bd60;}
L234bfe5:;
edi=M32(ebp-0x10u,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234bffc;}
L234bff3:;
edi=M32(edi,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x10u,0);
L234bffc:;
eax=0;
M32(ebp-0x1cu,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234c1f8;}
L234c009:;

L234c010:;
edx=M32(ebp-0x190u,0);
edx=edx*M32(ebp-0x1b0u,0);
edx=edx*eax;
edx=edx+M32(ebp-0x1b8u,0);
M32(ebp-0x24u,0)=edx;
x0=(V){0,0,0,0};
M32(ebp-0x9f8u,0)=0x0u;
ecx=0;
M32(ebp-0x9f0u,0)=0x0u;
M32(ebp-0x9ecu,0)=0x0u;
M32(ebp-0x9d4u,0)=0x0u;
M32(ebp-0x9d0u,0)=0x0u;
M32(ebp-0x9f4u,0)=0x0u;
MV(ebp-0x9e4u,0)=x0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234c1e5;}
L234c079:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234c125;}
L234c082:;
edi=M32(edi,0);
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L234c09c;}
L234c08e:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L234c125;}
L234c09c:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234c0aa;}
L234c0a5:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234c0aa:;
edi=esi;
esi=M32(ebp-0x10u,0);
edi=edi-eax;
M32(ebp-0x3cu,0)=edi;
edi=(edx+48);
eax=M32(esi,0);
esi=edx;
edx=M32(ebp-0x10u,0);
eax=eax+0x10u;
esi=esi-M32(edx,0);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x34u,0);
edx=M32(ebp-0x14u,0);

L234c0d0:;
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
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234c0d0;}
L234c117:;
edx=M32(ebp-0x24u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234c1e5;}
L234c125:;
eax=M32(ebp-0x10u,0);
edi=M32(eax,0);
eax=esi;
eax=eax-ecx;
M32(ebp-0x38u,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234c1bf;}
L234c13a:;
eax=M32(ebp-0x38u,0);
edi=(ecx+3);
M32(ebp-0x20u,0)=edx;
edi=(edx+edi*4);
edx=edx-M32(ebp-0x38u,0);
M32(ebp-0x20u,0)=edx;
edx=M32(ebp-0x34u,0);
eax=(eax+ecx*4);
esi=M32(ebp-0x20u,0);
edx=edx-ecx;
edx=edx-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x30u,0)=edx;
ecx=(ecx+edx*4);
edx=M32(ebp-0x24u,0);

L234c170:;
x0=v_d(M32(edi-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(esi+eax,0));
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
if((fa!=fb)){goto L234c170;}
L234c1b5:;
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234c1e5;}
L234c1bc:;
edi=M32(ebp-0x38u,0);
L234c1bf:;
eax=(edi+ecx*4);
edx=edx-edi;
edi=esi;
edi=edi-ecx;

L234c1d0:;
x0=v_d(M32(edx+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L234c1d0;}
L234c1e5:;
eax=M32(ebp-0x1cu,0);
edi=M32(ebp-0x10u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234c010;}
L234c1f8:;
esi=0;
goto L234c201;
L234c1fc:;
esi=0xffffff9cu;
L234c201:;
M32(ebp-0x4u,0)=0x29u;
edx=M32(ebp-0x1b4u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2348607;}
L234c216:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2348607;}
L234c226:;
ecx=M32(ebp-0x1a8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234c24f;}
L234c230:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x1b8u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x234c23d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L234c24f:;
ecx=M32(ebp-0x1b8u,0);
goto L23485fa;
L234c25a:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,28);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L234c27a;}
L234c26e:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x234c278)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L234c280;
L234c27a:;
esp-=4;M32(esp,0)=esi;
CP(0x234c280)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L234c280:;
ecx=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=M32(ebp-0x44u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234dd8e;}
L234c28e:;
edi=M32(ebp-0x284u,0);
eax=M32(ebp-0x290u,0);
edx=M32(ebp-0x294u,0);
M32(ebp-0x20u,0)=edi;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=edx;

L234c2b0:;
edi=M32(ebp-0x4cu,0);
esi=M32(ebp-0x4cu,0);
edi=M32(edi,40);
edi=edi*ecx;
edi=edi*M32(esi,8);
edi=edi+M32(esi,0);
M32(ebp-0x28u,0)=edi;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
esi=M32(ebp-0x34u,0);
M32(ebp-0xa24u,0)=0x0u;
M32(ebp-0xa1cu,0)=0x0u;
M32(ebp-0xa18u,0)=0x0u;
MV(ebp-0xa10u,0)=x0;
M32(ebp-0xa00u,0)=0x0u;
M32(ebp-0x9fcu,0)=0x0u;
M32(ebp-0xa20u,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
if((fa==fb)){goto L234c367;}
L234c31b:;
edi=M32(ebp-0x10u,0);
M32(ebp-0x274u,0)=0x1u;
eax=M32(edi,16);
esi=M32(edi,8);
M32(ebp-0x20u,0)=eax;
eax=M32(edi,40);
eax=eax*esi;
eax=eax*M32(ebp-0x38u,0);
eax=eax+M32(edi,0);
edi=0;
M32(ebp-0x1cu,0)=edi;
edi=M32(ebp-0x10u,0);
esi=edi;
edi=M32(ebp-0x28u,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x54u,0);
ecx=M32(esi,20);

edx=M32(ebp-0x18u,0);
eax=eax|0x20u;
esi=M32(ebp-0x34u,0);
M32(ebp-0x54u,0)=eax;
M32(ebp-0x2cu,0)=edx;
goto L234c37f;
L234c367:;
eax=M32(ebp-0x10u,0);
eax=M32(eax,24);
eax=eax*ecx;
ecx=M32(ebp-0x10u,0);
eax=eax*M32(ecx,8);
eax=eax+M32(ecx,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x54u,0);
L234c37f:;
{u8 a=(u8)eax,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L234c412;}
L234c387:;
eax=eax&0xffffffdfu;
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x4u,0)=0x3fu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234c3cb;}
L234c39b:;
ecx=M32(eax,0);
edi=M32(ebp-0x1cu,0);
eax=(ecx-0x1u);
M32(edi,0)=eax;
edi=M32(ebp-0x28u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234c3cb;}
L234c3ad:;
ecx=M32(ebp-0x20u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234c3be;}
L234c3b4:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x234c3bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L234c3cb;
L234c3be:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234c3cb;}
L234c3c2:;
esp-=4;M32(esp,0)=edx;
CP(0x234c3c8)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L234c3cb:;
x0=(V){0,0,0,0};
M32(ebp-0x18u,0)=0x0u;
M32(ebp-0x28cu,0)=0x0u;
M32(ebp-0x288u,0)=0x0u;
MV(ebp-0x280u,0)=x0;
M32(ebp-0x270u,0)=0x0u;
M32(ebp-0x26cu,0)=0x0u;
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
L234c412:;
edx=M32(ebp-0x2cu,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234c424;}
L234c419:;
ecx=esi;
eax=0;
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x28u,0);
L234c424:;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234c5e6;}
L234c42f:;
ecx=M32(ebp-0x48u,0);
M32(ebp-0x30u,0)=eax;
L234c435:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234c5d7;}
L234c43d:;
eax=M32(ebp-0x48u,0);
M32(ebp-0x24u,0)=eax;
eax=(esi*4);

L234c450:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234c5bf;}
L234c45a:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234c505;}
L234c463:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L234c47b;}
L234c46d:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L234c505;}
L234c47b:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234c489;}
L234c484:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234c489:;
edx=esi;
esi=edi;
edx=edx-eax;
eax=M32(ebp-0x2cu,0);
eax=eax+0x10u;
M32(ebp-0x3cu,0)=edx;
esi=esi-M32(ebp-0x2cu,0);
edx=(edi+48);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x34u,0);
edi=M32(ebp-0x14u,0);

L234c4b0:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
x1=MV(edx-0x30u,0);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=MV(edi+eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=MV(edx-0x10u,0);
x1=S_addps(x1,x0);
x0=MV(edx,0);
edx=edx+0x40u;
MV(eax,16)=x1;
x1=MV(eax,32);
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234c4b0;}
L234c4f7:;
edi=M32(ebp-0x28u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234c5b8;}
L234c505:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234c58b;}
L234c512:;
eax=M32(ebp-0x2cu,0);
edx=(ecx+3);
edx=(edi+edx*4);
edi=edi-M32(ebp-0x2cu,0);
M32(ebp-0x14u,0)=edi;
edi=esi;
esi=M32(ebp-0x14u,0);
edi=edi-ecx;
edi=edi-0x4u;
eax=(eax+ecx*4);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=eax+0x4u;
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L234c540:;
x0=v_d(M32(edx-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edx-0x4u,0));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_addss(x0,v_d(M32(edx,0)));
edx=edx+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L234c540;}
L234c584:;
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234c5b5;}
L234c58b:;
edx=M32(ebp-0x2cu,0);
edi=M32(ebp-0x28u,0);
edi=edi-edx;
eax=(edx+ecx*4);
edx=esi;
edx=edx-ecx;

L234c5a0:;
x0=v_d(M32(eax+edi,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L234c5a0;}
L234c5b5:;
edi=M32(ebp-0x28u,0);
L234c5b8:;
eax=(esi*4);
L234c5bf:;
edx=M32(ebp-0x2cu,0);
edi=edi+eax;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=edi;
if((fa!=fb)){goto L234c450;}
L234c5d1:;
eax=M32(ebp-0x30u,0);
ecx=M32(ebp-0x48u,0);
L234c5d7:;
edx=M32(ebp-0x2cu,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x30u,0)=eax;
if((fa!=fb)){goto L234c435;}
L234c5e6:;
ecx=M32(ebp-0x38u,0);
edx=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234c2b0;}
L234c5f9:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L234c60b:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234cc6c;}
L234c615:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L234c635;}
L234c626:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x234c633)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L234c63e;
L234c635:;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x234c63e)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L234c63e:;
eax=M32(edi,12);
ecx=(ebp-0xb0u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0xb0u,0)=0x0u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xacu,0)=0x0u;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xa8u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
MV(ebp-0xa4u,0)=x0;
M32(ebp-0x94u,0)=0x0u;
M32(ebp-0x90u,0)=0x0u;
M32(ebp-0x8cu,0)=0x0u;
M32(ebp-0x88u,0)=0x0u;
CP(0x234c6a7)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0xb0u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234cc0e;}
L234c6b5:;
ecx=M32(ebp-0x88u,0);
ecx=ecx*M32(ebp-0x8cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234cc0e;}
L234c6ca:;
if(((i32)fr<=0)){goto L234c6d0;}
L234c6cc:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L234c6d0:;
ecx=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=M32(ebp-0x44u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234c99a;}
L234c6de:;
edi=M32(ebp-0xa8u,0);
M32(ebp-0x2cu,0)=edi;
goto L234c6f3;
L234c6f0:;
edi=M32(ebp-0x2cu,0);
L234c6f3:;
edx=M32(ebp-0x4cu,0);
esi=M32(ebp-0x4cu,0);
edx=M32(edx,40);
edx=edx*ecx;
edx=edx*M32(esi,8);
edx=edx+M32(esi,0);
M32(ebp-0x28u,0)=edx;
ecx=ecx*M32(ebp-0x88u,0);
x0=(V){0,0,0,0};
eax=M32(ebp-0x98u,0);
esi=M32(ebp-0x34u,0);
M32(ebp-0x14u,0)=eax;
eax=0;
M32(ebp-0xa50u,0)=0x0u;
ecx=ecx*edi;
M32(ebp-0xa48u,0)=0x0u;
M32(ebp-0xa44u,0)=0x0u;
MV(ebp-0xa3cu,0)=x0;
M32(ebp-0xa2cu,0)=0x0u;
ecx=ecx+M32(ebp-0xb0u,0);
M32(ebp-0xa28u,0)=0x0u;
M32(ebp-0xa4cu,0)=0x0u;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x474u,0)=0x0u;
M32(ebp-0x30u,0)=eax;
{u32 a=M32(ebp-0x40u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234c93f;}
L234c785:;
edi=eax;
edi=edi*M32(ebp-0x14u,0);
edi=edi*M32(ebp-0x2cu,0);
edi=edi+ecx;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edi;
if(((i32)fa<=(i32)fb)){goto L234c927;}
L234c79e:;
eax=M32(ebp-0x48u,0);
M32(ebp-0x24u,0)=eax;
eax=(esi*4);

L234c7b0:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234c912;}
L234c7ba:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234c85b;}
L234c7c3:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L234c7db;}
L234c7cd:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L234c85b;}
L234c7db:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234c7e9;}
L234c7e4:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234c7e9:;
M32(ebp-0x20u,0)=esi;
edx=edx+0x30u;
{u32 t=(ebp-0x20u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+16);
esi=M32(ebp-0x28u,0);
esi=esi-edi;
M32(ebp-0x3cu,0)=esi;
esi=M32(ebp-0x34u,0);
edi=M32(ebp-0x3cu,0);
L234c803:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
x1=MV(edx-0x30u,0);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=MV(edi+eax,0);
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
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234c803;}
L234c84a:;
edi=M32(ebp-0x18u,0);
edx=M32(ebp-0x28u,0);
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234c90b;}
L234c85b:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234c8de;}
L234c868:;
esi=M32(ebp-0x28u,0);
eax=(ecx+1);
esi=esi-edi;
eax=(edi+eax*4);
edi=M32(ebp-0x34u,0);
edx=(edx+ecx*4);
edi=edi-ecx;
M32(ebp-0x3cu,0)=esi;
edi=edi-0x4u;
edx=edx+0xcu;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L234c890:;
x0=v_d(M32(edx-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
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
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L234c890;}
L234c8d4:;
esi=M32(ebp-0x34u,0);
edi=M32(ebp-0x18u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234c908;}
L234c8de:;
eax=(edi+ecx*4);
edx=esi;
edi=M32(ebp-0x28u,0);
edi=edi-M32(ebp-0x18u,0);
edx=edx-ecx;

L234c8f0:;
x0=v_d(M32(eax+edi,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L234c8f0;}
L234c905:;
edi=M32(ebp-0x18u,0);
L234c908:;
edx=M32(ebp-0x28u,0);
L234c90b:;
eax=(esi*4);
L234c912:;
edx=edx+eax;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=edx;
if((fa!=fb)){goto L234c7b0;}
L234c921:;
eax=M32(ebp-0x30u,0);
ecx=M32(ebp-0x1cu,0);
L234c927:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234c785;}
L234c934:;
edx=M32(ebp-0xa8u,0);
M32(ebp-0x2cu,0)=edx;
goto L234c942;
L234c93f:;
edx=M32(ebp-0x2cu,0);
L234c942:;
ecx=M32(ebp-0x38u,0);
x0=(V){0,0,0,0};
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x478u,0)=0x0u;
M32(ebp-0x470u,0)=0x0u;
M32(ebp-0x46cu,0)=0x0u;
MV(ebp-0x464u,0)=x0;
M32(ebp-0x454u,0)=0x0u;
M32(ebp-0x450u,0)=0x0u;
M32(ebp-0x474u,0)=0x0u;
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234c6f0;}
L234c998:;
goto L234c9a3;
L234c99a:;
edx=M32(ebp-0xa8u,0);
M32(ebp-0x2cu,0)=edx;
L234c9a3:;
edi=M32(ebp-0x10u,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234c9c0;}
L234c9b1:;
edi=M32(edi,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edx=M32(ebp-0xa8u,0);
M32(ebp-0x2cu,0)=edx;
L234c9c0:;
eax=0;
M32(ebp-0x50u,0)=eax;
{u32 a=M32(ebp-0x44u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234cc0a;}
L234c9ce:;

L234c9d0:;
edi=eax;
M32(ebp-0x4a0u,0)=0x0u;
edi=edi*M32(ebp-0x88u,0);
ecx=0;
eax=M32(ebp-0x98u,0);
M32(ebp-0x38u,0)=eax;
M32(ebp-0x1cu,0)=ecx;
edi=edi*edx;
edi=edi+M32(ebp-0xb0u,0);
M32(ebp-0x28u,0)=edi;
{u32 a=M32(ebp-0x40u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234cbb4;}
L234ca06:;
edx=ecx;
edx=edx*eax;
edx=edx*M32(ebp-0x2cu,0);
edx=edx+edi;
edi=M32(ebp-0x10u,0);
M32(ebp-0x24u,0)=edx;
edi=M32(edi,24);
edi=edi*ecx;
ecx=M32(ebp-0x10u,0);
edi=edi*M32(ecx,8);
edi=edi+M32(ecx,0);
ecx=0;
M32(ebp-0x18u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234cb98;}
L234ca33:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234cad5;}
L234ca3c:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L234ca54;}
L234ca46:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L234cad5;}
L234ca54:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234ca62;}
L234ca5d:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234ca62:;
edi=esi;
esi=edx;
edi=edi-eax;
eax=M32(ebp-0x18u,0);
eax=eax+0x10u;
M32(ebp-0x3cu,0)=edi;
esi=esi-M32(ebp-0x18u,0);
edi=(edx+48);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x34u,0);
edx=M32(ebp-0x14u,0);
L234ca80:;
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
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234ca80;}
L234cac7:;
edx=M32(ebp-0x24u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234cb95;}
L234cad5:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234cb6c;}
L234cae2:;
eax=M32(ebp-0x18u,0);
edi=(ecx+3);
M32(ebp-0x20u,0)=edx;
edi=(edx+edi*4);
edx=edx-M32(ebp-0x18u,0);
M32(ebp-0x20u,0)=edx;
edx=M32(ebp-0x34u,0);
eax=(eax+ecx*4);
esi=M32(ebp-0x20u,0);
edx=edx-ecx;
edx=edx-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x30u,0)=edx;
ecx=(ecx+edx*4);
edx=M32(ebp-0x24u,0);


L234cb20:;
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
if((fa!=fb)){goto L234cb20;}
L234cb65:;
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234cb95;}
L234cb6c:;
edi=M32(ebp-0x18u,0);
edx=edx-edi;
eax=(edi+ecx*4);
edi=esi;
edi=edi-ecx;

L234cb80:;
x0=v_d(M32(eax+edx,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L234cb80;}
L234cb95:;
eax=M32(ebp-0x38u,0);
L234cb98:;
ecx=M32(ebp-0x1cu,0);
edi=M32(ebp-0x28u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234ca06;}
L234cbab:;
edx=M32(ebp-0xa8u,0);
M32(ebp-0x2cu,0)=edx;
L234cbb4:;
eax=M32(ebp-0x50u,0);
x0=(V){0,0,0,0};
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4a4u,0)=0x0u;
M32(ebp-0x49cu,0)=0x0u;
M32(ebp-0x498u,0)=0x0u;
MV(ebp-0x490u,0)=x0;
M32(ebp-0x480u,0)=0x0u;
M32(ebp-0x47cu,0)=0x0u;
M32(ebp-0x4a0u,0)=0x0u;
M32(ebp-0x50u,0)=eax;
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234c9d0;}
L234cc0a:;
esi=0;
goto L234cc13;
L234cc0e:;
esi=0xffffff9cu;
L234cc13:;
M32(ebp-0x4u,0)=0x3du;
edx=M32(ebp-0xacu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2348607;}
L234cc28:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2348607;}
L234cc38:;
ecx=M32(ebp-0xa0u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234cc61;}
L234cc42:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xb0u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x234cc4f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L234cc61:;
ecx=M32(ebp-0xb0u,0);
goto L23485fa;
L234cc6c:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,28);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L234cc8d;}
L234cc83:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x234cc8b)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L234cc93;
L234cc8d:;
esp-=4;M32(esp,0)=esi;
CP(0x234cc93)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L234cc93:;
edx=0;
M32(ebp-0x28u,0)=edx;
{u32 a=M32(ebp-0x44u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234dd8e;}
L234cca1:;
esi=M32(ebp-0x4cu,0);
ecx=M32(esi,40);
ecx=ecx*edx;
ecx=ecx*M32(esi,8);
ecx=ecx+M32(esi,0);
M32(ebp-0x2cu,0)=ecx;
esi=M32(ebp-0x10u,0);
edi=edx;
x0=(V){0,0,0,0};
M32(ebp-0xa7cu,0)=0x0u;
M32(ebp-0xa74u,0)=0x0u;
M32(ebp-0xa70u,0)=0x0u;
ecx=M32(esi,8);
edx=M32(esi,24);
eax=edx;
edi=edi*ecx;
M32(ebp-0x1cu,0)=ecx;
ecx=M32(esi,28);
eax=eax*ecx;
M32(ebp-0x38u,0)=edx;
edx=0;
edi=edi*M32(esi,40);
MV(ebp-0xa68u,0)=x0;
M32(ebp-0xa58u,0)=0x0u;
M32(ebp-0xa54u,0)=0x0u;
M32(ebp-0xa78u,0)=0x0u;
edi=edi+M32(esi,0);
esi=M32(ebp-0x1cu,0);
eax=eax*esi;
M32(ebp-0x30u,0)=edi;
M32(ebp-0x3c4u,0)=0x0u;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x234cd36);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp-0x10u,0);
esi=M32(ebp-0x34u,0);
{u32 a=M32(edx,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(ebp-0x38u,0);
if((fa!=fb)){goto L234cd4c;}
L234cd47:;
eax=edx;
eax=eax*ecx;
L234cd4c:;
ecx=M32(ebp-0x10u,0);
eax=eax*M32(ecx,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234cd5d;}
L234cd57:;
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L234cd5d:;
eax=0;
M32(ebp-0x50u,0)=eax;
{u32 a=M32(ebp-0x40u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234cf27;}
L234cd6b:;
ecx=M32(ebp-0x30u,0);

L234cd70:;
edi=eax;
edi=edi*edx;
edi=edi*M32(ebp-0x1cu,0);
edi=edi+ecx;
{u32 a=M32(ebp-0x48u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edi;
if(((i32)fa<=(i32)fb)){goto L234cf1a;}
L234cd88:;
eax=M32(ebp-0x48u,0);
edx=M32(ebp-0x2cu,0);
M32(ebp-0x24u,0)=eax;
eax=(esi*4);

L234cda0:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234cf02;}
L234cdaa:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234ce4b;}
L234cdb3:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L234cdcb;}
L234cdbd:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L234ce4b;}
L234cdcb:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234cdd9;}
L234cdd4:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234cdd9:;
M32(ebp-0x20u,0)=esi;
edx=edx+0x30u;
{u32 t=(ebp-0x20u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+16);
esi=M32(ebp-0x2cu,0);
esi=esi-edi;
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x34u,0);
edi=M32(ebp-0x14u,0);
L234cdf3:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
x1=MV(edx-0x30u,0);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=MV(edi+eax,0);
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
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234cdf3;}
L234ce3a:;
edi=M32(ebp-0x18u,0);
edx=M32(ebp-0x2cu,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234cefb;}
L234ce4b:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234cece;}
L234ce58:;
eax=(edi+4);
edi=M32(ebp-0x2cu,0);
edi=edi-M32(ebp-0x18u,0);
edx=(edx+ecx*4);
M32(ebp-0x14u,0)=edi;
eax=(eax+ecx*4);
edi=esi;
edx=edx+0xcu;
esi=M32(ebp-0x14u,0);
edi=edi-ecx;
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L234ce80:;
x0=v_d(M32(edx-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(esi+eax,0));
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
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L234ce80;}
L234cec4:;
esi=M32(ebp-0x34u,0);
edi=M32(ebp-0x18u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234cef8;}
L234cece:;
eax=(edi+ecx*4);
edx=esi;
edi=M32(ebp-0x2cu,0);
edi=edi-M32(ebp-0x18u,0);
edx=edx-ecx;

L234cee0:;
x0=v_d(M32(edi+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L234cee0;}
L234cef5:;
edi=M32(ebp-0x18u,0);
L234cef8:;
edx=M32(ebp-0x2cu,0);
L234cefb:;
eax=(esi*4);
L234cf02:;
edx=edx+eax;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x2cu,0)=edx;
if((fa!=fb)){goto L234cda0;}
L234cf11:;
eax=M32(ebp-0x50u,0);
ecx=M32(ebp-0x30u,0);
edx=M32(ebp-0x38u,0);
L234cf1a:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x50u,0)=eax;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234cd70;}
L234cf27:;
edx=M32(ebp-0x28u,0);
x0=(V){0,0,0,0};
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x3c8u,0)=0x0u;
M32(ebp-0x3c0u,0)=0x0u;
M32(ebp-0x3bcu,0)=0x0u;
MV(ebp-0x3b4u,0)=x0;
M32(ebp-0x3a4u,0)=0x0u;
M32(ebp-0x3a0u,0)=0x0u;
M32(ebp-0x3c4u,0)=0x0u;
M32(ebp-0x28u,0)=edx;
{u32 a=edx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234cca1;}
L234cf7d:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L234cf8f:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234d90e;}
L234cf99:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L234d5fc;}
L234cfae:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234cfc1;}
L234cfb4:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x234cfbf)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L234cfc8;
L234cfc1:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x234cfc8)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L234cfc8:;
eax=M32(edi,12);
ecx=(ebp-0xdcu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0xdcu,0)=0x0u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xd8u,0)=0x0u;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xd4u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
MV(ebp-0xd0u,0)=x0;
M32(ebp-0xc0u,0)=0x0u;
M32(ebp-0xbcu,0)=0x0u;
M32(ebp-0xb8u,0)=0x0u;
M32(ebp-0xb4u,0)=0x0u;
CP(0x234d031)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0xdcu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234d59e;}
L234d03f:;
ecx=M32(ebp-0xb4u,0);
ecx=ecx*M32(ebp-0xb8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234d59e;}
L234d054:;
if(((i32)fr<=0)){goto L234d05a;}
L234d056:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L234d05a:;
edi=0;
M32(ebp-0x1cu,0)=edi;
{u32 a=M32(ebp-0x44u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234d32b;}
L234d068:;
ecx=M32(ebp-0xd4u,0);
M32(ebp-0x2cu,0)=ecx;
goto L234d076;
L234d073:;
ecx=M32(ebp-0x2cu,0);
L234d076:;
edx=M32(ebp-0x4cu,0);
esi=M32(ebp-0x4cu,0);
edx=M32(edx,40);
edx=edx*edi;
edx=edx*M32(esi,8);
edx=edx+M32(esi,0);
M32(ebp-0x28u,0)=edx;
eax=M32(ebp-0xb4u,0);
x0=(V){0,0,0,0};
esi=M32(ebp-0x34u,0);
eax=eax*ecx;
M32(ebp-0xaa8u,0)=0x0u;
M32(ebp-0xaa0u,0)=0x0u;
M32(ebp-0xa9cu,0)=0x0u;
MV(ebp-0xa94u,0)=x0;
M32(ebp-0xa84u,0)=0x0u;
eax=eax*edi;
M32(ebp-0xa80u,0)=0x0u;
M32(ebp-0xaa4u,0)=0x0u;
M32(ebp-0x4ccu,0)=0x0u;
eax=eax+M32(ebp-0xdcu,0);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0xc4u,0);
M32(ebp-0x14u,0)=eax;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234d2d3;}
L234d107:;
edi=M32(ebp-0x48u,0);
M32(ebp-0x38u,0)=eax;

L234d110:;
ecx=0;
M32(ebp-0x30u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234d2b9;}
L234d11d:;
eax=(esi*4);
L234d124:;
edi=M32(ebp-0x14u,0);
edi=edi*M32(ebp-0x2cu,0);
edi=edi*ecx;
ecx=0;
edi=edi+M32(ebp-0x3cu,0);
M32(ebp-0x24u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234d29f;}
L234d13e:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234d1e8;}
L234d147:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L234d15f;}
L234d151:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L234d1e8;}
L234d15f:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234d16d;}
L234d168:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234d16d:;
M32(ebp-0x20u,0)=esi;
edx=edx+0x30u;
{u32 t=(ebp-0x20u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+16);
esi=M32(ebp-0x28u,0);
esi=esi-edi;
M32(ebp-0x18u,0)=esi;
esi=M32(ebp-0x34u,0);
edi=M32(ebp-0x18u,0);

L234d190:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
x1=MV(edx-0x30u,0);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=MV(edi+eax,0);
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
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234d190;}
L234d1d7:;
edi=M32(ebp-0x24u,0);
edx=M32(ebp-0x28u,0);
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234d298;}
L234d1e8:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234d26e;}
L234d1f5:;
esi=M32(ebp-0x28u,0);
eax=(ecx+1);
esi=esi-edi;
eax=(edi+eax*4);
edi=M32(ebp-0x34u,0);
edx=(edx+ecx*4);
edi=edi-ecx;
M32(ebp-0x20u,0)=esi;
edi=edi-0x4u;
edx=edx+0xcu;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L234d220:;
x0=v_d(M32(edx-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edx-0x4u,0));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_addss(x0,v_d(M32(edx,0)));
edx=edx+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L234d220;}
L234d264:;
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234d295;}
L234d26b:;
edi=M32(ebp-0x24u,0);
L234d26e:;
edx=M32(ebp-0x28u,0);
eax=(edi+ecx*4);
edx=edx-edi;
M32(ebp-0x24u,0)=edx;
edx=esi;
edx=edx-ecx;
ecx=M32(ebp-0x24u,0);
L234d280:;
x0=v_d(M32(ecx+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L234d280;}
L234d295:;
edx=M32(ebp-0x28u,0);
L234d298:;
eax=(esi*4);
L234d29f:;
ecx=M32(ebp-0x30u,0);
edx=edx+eax;
edi=M32(ebp-0x48u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x28u,0)=edx;
M32(ebp-0x30u,0)=ecx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234d124;}
L234d2b6:;
eax=M32(ebp-0x38u,0);
L234d2b9:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x38u,0)=eax;
if((fa!=fb)){goto L234d110;}
L234d2c5:;
edx=M32(ebp-0xd4u,0);
edi=M32(ebp-0x1cu,0);
M32(ebp-0x2cu,0)=edx;
goto L234d2d6;
L234d2d3:;
edx=M32(ebp-0x2cu,0);
L234d2d6:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x4d0u,0)=0x0u;
x0=(V){0,0,0,0};
M32(ebp-0x4c8u,0)=0x0u;
M32(ebp-0x4c4u,0)=0x0u;
MV(ebp-0x4bcu,0)=x0;
M32(ebp-0x4acu,0)=0x0u;
M32(ebp-0x4a8u,0)=0x0u;
M32(ebp-0x4ccu,0)=0x0u;
M32(ebp-0x1cu,0)=edi;
{u32 a=edi,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234d073;}
L234d329:;
goto L234d334;
L234d32b:;
edx=M32(ebp-0xd4u,0);
M32(ebp-0x2cu,0)=edx;
L234d334:;
edi=M32(ebp-0x10u,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234d351;}
L234d342:;
edi=M32(edi,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edx=M32(ebp-0xd4u,0);
M32(ebp-0x2cu,0)=edx;
L234d351:;
eax=0;
M32(ebp-0x50u,0)=eax;
{u32 a=M32(ebp-0x44u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234d59a;}
L234d35f:;

L234d360:;
edi=M32(ebp-0xb4u,0);
ecx=0;
edi=edi*edx;
M32(ebp-0x4f8u,0)=0x0u;
M32(ebp-0x1cu,0)=ecx;
edi=edi*eax;
eax=M32(ebp-0xc4u,0);
M32(ebp-0x38u,0)=eax;
edi=edi+M32(ebp-0xdcu,0);
M32(ebp-0x28u,0)=edi;
{u32 a=M32(ebp-0x48u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234d544;}
L234d396:;
edx=eax;
edx=edx*M32(ebp-0x2cu,0);
edx=edx*ecx;
edx=edx+edi;
edi=M32(ebp-0x10u,0);
M32(ebp-0x24u,0)=edx;
edi=M32(edi,24);
edi=edi*ecx;
ecx=M32(ebp-0x10u,0);
edi=edi*M32(ecx,8);
edi=edi+M32(ecx,0);
ecx=0;
M32(ebp-0x18u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234d528;}
L234d3c3:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234d465;}
L234d3cc:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L234d3e4;}
L234d3d6:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L234d465;}
L234d3e4:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234d3f2;}
L234d3ed:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234d3f2:;
edi=esi;
esi=edx;
edi=edi-eax;
eax=M32(ebp-0x18u,0);
eax=eax+0x10u;
M32(ebp-0x3cu,0)=edi;
esi=esi-M32(ebp-0x18u,0);
edi=(edx+48);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x34u,0);
edx=M32(ebp-0x14u,0);
L234d410:;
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
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234d410;}
L234d457:;
edx=M32(ebp-0x24u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234d525;}
L234d465:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234d4fc;}
L234d472:;
eax=M32(ebp-0x18u,0);
edi=(ecx+3);
M32(ebp-0x20u,0)=edx;
edi=(edx+edi*4);
edx=edx-M32(ebp-0x18u,0);
M32(ebp-0x20u,0)=edx;
edx=M32(ebp-0x34u,0);
eax=(eax+ecx*4);
esi=M32(ebp-0x20u,0);
edx=edx-ecx;
edx=edx-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x30u,0)=edx;
ecx=(ecx+edx*4);
edx=M32(ebp-0x24u,0);


L234d4b0:;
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
if((fa!=fb)){goto L234d4b0;}
L234d4f5:;
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234d525;}
L234d4fc:;
edi=M32(ebp-0x18u,0);
edx=edx-edi;
eax=(edi+ecx*4);
edi=esi;
edi=edi-ecx;

L234d510:;
x0=v_d(M32(edx+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L234d510;}
L234d525:;
eax=M32(ebp-0x38u,0);
L234d528:;
ecx=M32(ebp-0x1cu,0);
edi=M32(ebp-0x28u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234d396;}
L234d53b:;
edx=M32(ebp-0xd4u,0);
M32(ebp-0x2cu,0)=edx;
L234d544:;
eax=M32(ebp-0x50u,0);
x0=(V){0,0,0,0};
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4fcu,0)=0x0u;
M32(ebp-0x4f4u,0)=0x0u;
M32(ebp-0x4f0u,0)=0x0u;
MV(ebp-0x4e8u,0)=x0;
M32(ebp-0x4d8u,0)=0x0u;
M32(ebp-0x4d4u,0)=0x0u;
M32(ebp-0x4f8u,0)=0x0u;
M32(ebp-0x50u,0)=eax;
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234d360;}
L234d59a:;
esi=0;
goto L234d5a3;
L234d59e:;
esi=0xffffff9cu;
L234d5a3:;
M32(ebp-0x4u,0)=0x36u;
edx=M32(ebp-0xd8u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2348607;}
L234d5b8:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2348607;}
L234d5c8:;
ecx=M32(ebp-0xccu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234d5f1;}
L234d5d2:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xdcu,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x234d5df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L234d5f1:;
ecx=M32(ebp-0xdcu,0);
goto L23485fa;
L234d5fc:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L234d610;}
L234d605:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x234d60e)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L234d617;
L234d610:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x234d617)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L234d617:;
edx=0;
M32(ebp-0x50u,0)=edx;
{u32 a=M32(ebp-0x44u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234dd8e;}
L234d625:;
esi=M32(ebp-0x4cu,0);
ecx=M32(esi,40);
ecx=ecx*edx;
ecx=ecx*M32(esi,8);
ecx=ecx+M32(esi,0);
M32(ebp-0x2cu,0)=ecx;
esi=M32(ebp-0x10u,0);
edi=edx;
x0=(V){0,0,0,0};
M32(ebp-0xad4u,0)=0x0u;
M32(ebp-0xaccu,0)=0x0u;
M32(ebp-0xac8u,0)=0x0u;
ecx=M32(esi,8);
edx=M32(esi,24);
eax=edx;
edi=edi*ecx;
M32(ebp-0x1cu,0)=ecx;
ecx=M32(esi,28);
eax=eax*ecx;
M32(ebp-0x24u,0)=edx;
edx=0;
edi=edi*M32(esi,40);
MV(ebp-0xac0u,0)=x0;
M32(ebp-0xab0u,0)=0x0u;
M32(ebp-0xaacu,0)=0x0u;
M32(ebp-0xad0u,0)=0x0u;
edi=edi+M32(esi,0);
esi=M32(ebp-0x1cu,0);
eax=eax*esi;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x3f0u,0)=0x0u;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=esi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x234d6ba);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp-0x10u,0);
esi=M32(ebp-0x34u,0);
{u32 a=M32(edx,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234d6ce;}
L234d6c8:;
eax=M32(ebp-0x24u,0);
eax=eax*ecx;
L234d6ce:;
eax=eax*M32(edx,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234d6dc;}
L234d6d6:;
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L234d6dc:;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234d8a6;}
L234d6e7:;
edx=M32(ebp-0x48u,0);
M32(ebp-0x18u,0)=eax;

L234d6f0:;
ecx=0;
M32(ebp-0x38u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234d89a;}
L234d6fd:;
edx=M32(ebp-0x2cu,0);
eax=(esi*4);
L234d707:;
edi=ecx;
ecx=0;
edi=edi*M32(ebp-0x24u,0);
edi=edi*M32(ebp-0x1cu,0);
edi=edi+M32(ebp-0x14u,0);
M32(ebp-0x30u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234d87f;}
L234d721:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234d7c8;}
L234d72a:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L234d742;}
L234d734:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L234d7c8;}
L234d742:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234d750;}
L234d74b:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234d750:;
M32(ebp-0x20u,0)=esi;
edx=edx+0x30u;
{u32 t=(ebp-0x20u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+16);
esi=M32(ebp-0x2cu,0);
esi=esi-edi;
M32(ebp-0x3cu,0)=esi;
esi=M32(ebp-0x34u,0);
edi=M32(ebp-0x3cu,0);

L234d770:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
x1=MV(edx-0x30u,0);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=MV(edi+eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=MV(edx-0x10u,0);
x1=S_addps(x1,x0);
x0=MV(edx,0);
edx=edx+0x40u;
MV(eax,16)=x1;
x1=MV(eax,32);
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234d770;}
L234d7b7:;
edi=M32(ebp-0x30u,0);
edx=M32(ebp-0x2cu,0);
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234d878;}
L234d7c8:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234d84e;}
L234d7d5:;
esi=M32(ebp-0x2cu,0);
eax=(ecx+1);
esi=esi-edi;
eax=(edi+eax*4);
edi=M32(ebp-0x34u,0);
edx=(edx+ecx*4);
edi=edi-ecx;
M32(ebp-0x3cu,0)=esi;
edi=edi-0x4u;
edx=edx+0xcu;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L234d800:;
x0=v_d(M32(edx-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(esi+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edx-0x4u,0));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_addss(x0,v_d(M32(edx,0)));
edx=edx+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L234d800;}
L234d844:;
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234d875;}
L234d84b:;
edi=M32(ebp-0x30u,0);
L234d84e:;
edx=M32(ebp-0x2cu,0);
eax=(edi+ecx*4);
edx=edx-edi;
M32(ebp-0x3cu,0)=edx;
edx=esi;
edx=edx-ecx;
ecx=M32(ebp-0x3cu,0);
L234d860:;
x0=v_d(M32(ecx+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L234d860;}
L234d875:;
edx=M32(ebp-0x2cu,0);
L234d878:;
eax=(esi*4);
L234d87f:;
ecx=M32(ebp-0x38u,0);
edx=edx+eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x38u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234d707;}
L234d894:;
eax=M32(ebp-0x18u,0);
edx=M32(ebp-0x48u,0);
L234d89a:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x18u,0)=eax;
if((fa!=fb)){goto L234d6f0;}
L234d8a6:;
edx=M32(ebp-0x50u,0);
x0=(V){0,0,0,0};
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x3f4u,0)=0x0u;
M32(ebp-0x3ecu,0)=0x0u;
M32(ebp-0x3e8u,0)=0x0u;
MV(ebp-0x3e0u,0)=x0;
M32(ebp-0x3d0u,0)=0x0u;
M32(ebp-0x3ccu,0)=0x0u;
M32(ebp-0x3f0u,0)=0x0u;
M32(ebp-0x50u,0)=edx;
{u32 a=edx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234d625;}
L234d8fc:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L234d90e:;
{u8 a=M8(ebp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234dd8e;}
L234d918:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,28);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x10u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L234d937;}
L234d929:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x234d935)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L234d941;
L234d937:;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x234d941)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L234d941:;
edx=M32(ebp-0x10u,0);
ecx=M32(edx,36);
ecx=ecx*M32(edx,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234d955;}
L234d94f:;
edi=M32(edx,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L234d955:;
edi=0;
M32(ebp-0x14u,0)=edi;
{u32 a=M32(ebp-0x44u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234dd8e;}
L234d963:;
eax=M32(ebp-0x398u,0);
edx=M32(ebp-0x38cu,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x39cu,0);
M32(ebp-0x50u,0)=eax;
eax=M32(ebp-0x2bcu,0);
M32(ebp-0x38u,0)=eax;
eax=M32(ebp-0x2c0u,0);
M32(ebp-0x3cu,0)=edx;
edx=M32(ebp-0x4cu,0);
M32(ebp-0x1cu,0)=eax;
L234d993:;
ecx=M32(edx,40);
ecx=ecx*edi;
ecx=ecx*M32(edx,8);
ecx=ecx+M32(edx,0);
M32(ebp-0x18u,0)=ecx;
ecx=0;
M32(ebp-0xb00u,0)=0x0u;
x0=(V){0,0,0,0};
M32(ebp-0xaf8u,0)=0x0u;
M32(ebp-0xaf4u,0)=0x0u;
MV(ebp-0xaecu,0)=x0;
M32(ebp-0xadcu,0)=0x0u;
M32(ebp-0xad8u,0)=0x0u;
M32(ebp-0xafcu,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
M32(ebp-0x24u,0)=ecx;
{u32 a=M32(ebp-0x40u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234dd81;}
L234d9fd:;

L234da00:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x10u,0);
esi=M32(ebp-0x10u,0);
edx=M32(eax,16);
eax=M32(eax,8);
M32(ebp-0x2cu,0)=eax;
if((fa==fb)){goto L234da6a;}
L234da15:;
eax=esi;
M32(ebp-0x3cu,0)=edx;
edx=M32(ebp-0x1cu,0);
M32(ebp-0x388u,0)=0x2u;
M32(ebp-0x37cu,0)=0x1u;
ecx=M32(eax,28);
eax=M32(eax,24);
M32(ebp-0x20u,0)=eax;
eax=eax*M32(ebp-0x24u,0);
M32(ebp-0x378u,0)=0x1u;
eax=eax*ecx;
ecx=M32(ebp-0x54u,0);
M32(ebp-0x50u,0)=eax;
eax=eax*M32(ebp-0x2cu,0);
eax=eax+M32(esi,0);
M32(ebp-0x50u,0)=eax;
eax=0;
edi=M32(ebp-0x50u,0);
ecx=ecx|0x40u;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x28u,0)=edi;
goto L234daab;
L234da6a:;
ecx=ecx*eax;
M32(ebp-0x2b0u,0)=edx;
edx=M32(ebp-0x10u,0);
M32(ebp-0x2a0u,0)=0x1u;
ecx=ecx*M32(esi,40);
ecx=ecx+M32(esi,0);
esi=M32(esi,24);
M32(ebp-0x1cu,0)=ecx;
ecx=M32(edx,20);
edx=M32(ebp-0x1cu,0);
edi=edx;
M32(ebp-0x20u,0)=esi;
esi=0;

M32(ebp-0x38u,0)=esi;
ecx=M32(ebp-0x54u,0);
ecx=ecx|0x80u;
M32(ebp-0x28u,0)=edx;
L234daab:;
esi=M32(ebp-0x34u,0);
M32(ebp-0x54u,0)=ecx;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L234db46;}
L234dab9:;
ecx=ecx&0xffffff7fu;
M32(ebp-0x54u,0)=ecx;
eax=M32(ebp-0x38u,0);
M32(ebp-0x4u,0)=0x43u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234db06;}
L234dad0:;
ecx=M32(eax,0);
edi=M32(ebp-0x38u,0);
eax=(ecx-0x1u);
M32(edi,0)=eax;
edi=M32(ebp-0x28u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234db03;}
L234dae2:;
ecx=M32(ebp-0x2b0u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234daf6;}
L234daec:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x234daf4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L234db03;
L234daf6:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234db03;}
L234dafa:;
esp-=4;M32(esp,0)=edx;
CP(0x234db00)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L234db03:;
ecx=M32(ebp-0x54u,0);
L234db06:;
x0=(V){0,0,0,0};
M32(ebp-0x1cu,0)=0x0u;
M32(ebp-0x2b8u,0)=0x0u;
M32(ebp-0x2b4u,0)=0x0u;
MV(ebp-0x2acu,0)=x0;
M32(ebp-0x29cu,0)=0x0u;
M32(ebp-0x298u,0)=0x0u;
M32(ebp-0x38u,0)=0x0u;
L234db46:;
{u8 a=(u8)ecx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L234dbd0;}
L234db4f:;
ecx=ecx&0xffffffbfu;
M32(ebp-0x54u,0)=ecx;
M32(ebp-0x4u,0)=0x44u;
edx=M32(ebp-0x30u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234db92;}
L234db63:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234db92;}
L234db6f:;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234db82;}
L234db76:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x234db80)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L234db92;
L234db82:;
eax=M32(ebp-0x50u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234db92;}
L234db89:;
esp-=4;M32(esp,0)=eax;
CP(0x234db8f)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L234db92:;
x0=(V){0,0,0,0};
M32(ebp-0x50u,0)=0x0u;
eax=0;
M32(ebp-0x394u,0)=0x0u;
M32(ebp-0x390u,0)=0x0u;
MV(ebp-0x388u,0)=x0;
M32(ebp-0x378u,0)=0x0u;
M32(ebp-0x374u,0)=0x0u;
M32(ebp-0x30u,0)=eax;
L234dbd0:;
edx=M32(ebp-0x48u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234dd64;}
L234dbdb:;
ecx=M32(ebp-0x2cu,0);
ecx=ecx*M32(ebp-0x20u,0);
M32(ebp-0x20u,0)=edx;
M32(ebp-0x2cu,0)=ecx;
eax=ecx;

L234dbf0:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234dd4b;}
L234dbfa:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234dc94;}
L234dc03:;
eax=M32(ebp-0x18u,0);
edx=(esi-0x1u);
edx=(edi+edx*4);
eax=(eax+esi*4);
eax=eax+0xfffffffcu;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L234dc1f;}
L234dc16:;
{u32 a=edx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L234dc94;}
L234dc1f:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234dc2d;}
L234dc28:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234dc2d:;
edx=esi;
esi=M32(ebp-0x18u,0);
edx=edx-eax;
eax=(edi+16);
M32(ebp-0x58u,0)=edx;
edx=(esi+48);
esi=esi-edi;

L234dc40:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
x1=MV(edx-0x30u,0);
edi=ecx;
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=MV(eax+esi,0);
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
if(((i32)fa<(i32)fb)){goto L234dc40;}
L234dc89:;
esi=M32(ebp-0x34u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234dd45;}
L234dc94:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234dd1b;}
L234dca1:;
edi=M32(ebp-0x18u,0);
eax=M32(ebp-0x28u,0);
edx=(edi+12);
edi=edi-M32(ebp-0x28u,0);
M32(ebp-0x58u,0)=edi;
eax=(eax+ecx*4);
edi=esi;
edx=(edx+ecx*4);
esi=M32(ebp-0x58u,0);
edi=edi-ecx;
edi=edi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L234dcd0:;
x0=v_d(M32(edx-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(esi+eax,0));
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
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L234dcd0;}
L234dd14:;
esi=M32(ebp-0x34u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234dd45;}
L234dd1b:;
edx=M32(ebp-0x28u,0);
edi=M32(ebp-0x18u,0);
edi=edi-edx;
eax=(edx+ecx*4);
edx=esi;
edx=edx-ecx;

L234dd30:;
x0=v_d(M32(edi+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L234dd30;}
L234dd45:;
edi=M32(ebp-0x28u,0);
eax=M32(ebp-0x2cu,0);
L234dd4b:;
ecx=(esi*4);
edi=edi+eax;
{u32 t=(ebp-0x18u),b=ecx;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=edi;
if((fa!=fb)){goto L234dbf0;}
L234dd64:;
ecx=M32(ebp-0x24u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4u,0)=0xffffffffu;
M32(ebp-0x24u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234da00;}
L234dd7b:;
edi=M32(ebp-0x14u,0);
edx=M32(ebp-0x4cu,0);
L234dd81:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x14u,0)=edi;
{u32 a=edi,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234d993;}
L234dd8e:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_234872c(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L234872c:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234dd8e;}
L2348736:;
{u32 a=M32(ebp,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp,28);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
if((fa==fb)){goto L2348750;}
L2348746:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x234874e)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2348756;
L2348750:;
esp-=4;M32(esp,0)=esi;
CP(0x2348756)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2348756:;
eax=M32(ebp-0x10u,0);
edi=M32(edi,0);
M32(ebp-0x18u,0)=edi;
ecx=M32(eax,40);
ecx=ecx*M32(eax,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2348770;}
L2348769:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x18u,0);
L2348770:;
ecx=0;
M32(ebp-0x1cu,0)=ecx;
{u32 a=M32(ebp-0x28u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234dd8e;}
L234877e:;
eax=M32(ebp-0x4cu,0);
L2348781:;
edx=M32(eax,24);
edx=edx*ecx;
ecx=0;
edx=edx*M32(eax,8);
edx=edx+M32(eax,0);
M32(ebp-0x24u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2348908;}
L234879a:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2348845;}
L23487a3:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23487bb;}
L23487ad:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2348845;}
L23487bb:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23487c9;}
L23487c4:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23487c9:;
edi=esi;
esi=edx;
edi=edi-eax;
eax=M32(ebp-0x18u,0);
M32(ebp-0x3cu,0)=edi;
eax=eax+0x10u;
edi=(edx+48);
edx=M32(ebp-0x10u,0);
esi=esi-M32(edx,0);
M32(ebp-0x14u,0)=esi;
esi=M32(ebp-0x38u,0);
edx=M32(ebp-0x14u,0);

L23487f0:;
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
{u32 a=ecx,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23487f0;}
L2348837:;
edx=M32(ebp-0x24u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2348905;}
L2348845:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234892d;}
L2348852:;
esi=M32(ebp-0x18u,0);
edi=(ecx+3);
M32(ebp-0x20u,0)=edx;
edi=(edx+edi*4);
edx=M32(ebp-0x38u,0);
{u32 t=(ebp-0x20u),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx-ecx;
edx=edx-0x4u;
M32(ebp-0x14u,0)=esi;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(esi+4);
esi=M32(ebp-0x20u,0);
eax=(eax+ecx*4);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x30u,0)=edx;
ecx=(ecx+edx*4);
edx=M32(ebp-0x24u,0);


L2348890:;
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
if((fa!=fb)){goto L2348890;}
L23488d5:;
esi=M32(ebp-0x38u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2348905;}
L23488dc:;
edi=M32(ebp-0x14u,0);
L23488df:;
eax=(edi+ecx*4);
edx=edx-edi;
edi=esi;
edi=edi-ecx;

L23488f0:;
x0=v_d(M32(edx+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23488f0;}
L2348905:;
eax=M32(ebp-0x4cu,0);
L2348908:;
ecx=M32(ebp-0x1cu,0);
edi=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x28u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2348781;}
L234891b:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
L234892d:;
edi=M32(ebp-0x18u,0);
goto L23488df;
L234dd8e:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x5=x5;g_x6=x6;g_x7=x7;return eax;
}
u32 f_234ddb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L234ddb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
x2=x1;
x2=S_shufps(x2,x2,0);
x3=x2;
M32(ebp-0x1cu,0)=edi;
x3=S_shufps(x3,x3,0);
eax=M32(edi,20);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234df0b;}
L234ddec:;
edx=M32(edi,24);
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234e274;}
L234ddf9:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234de86;}
L234de02:;
esi=M32(edi,0);
eax=(edx-0x1u);
eax=(esi+eax*4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L234de12;}
L234de0e:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L234de86;}
L234de12:;
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234de20;}
L234de1b:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234de20:;
M32(ebp-0x10u,0)=edx;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=0x20u;

L234de30:;
x0=MV(eax+esi-0x20u,0);
eax=(eax+64);
ecx=ecx+0x10u;
x1=x3;
x1=S_mulps(x1,x0);
MV(eax+esi-0x60u,0)=x1;
x1=x3;
x0=MV(eax+esi-0x50u,0);
x1=S_mulps(x1,x0);
MV(eax+esi-0x50u,0)=x1;
x1=x3;
x0=MV(eax+esi-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax+esi-0x40u,0)=x1;
x1=x3;
x0=MV(eax+esi-0x30u,0);
x1=S_mulps(x1,x0);
MV(eax+esi-0x30u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234de30;}
L234de7b:;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234e274;}
L234de86:;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234dee5;}
L234de8f:;
esi=(edx-0x3u);
L234de92:;
eax=M32(edi,0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
M32(eax+ecx*4,0)=x0[0];
x0=x2;
eax=M32(edi,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,4)));
M32(eax+ecx*4,4)=x0[0];
x0=x2;
eax=M32(edi,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,8)));
M32(eax+ecx*4,8)=x0[0];
x0=x2;
eax=M32(edi,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,12)));
M32(eax+ecx*4,12)=x0[0];
ecx=ecx+0x4u;
eax=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234de92;}
L234dedd:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234e274;}
L234dee5:;
eax=M32(edi,0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
M32(eax+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234dee5;}
L234def9:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L234df0b:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234e03b;}
L234df14:;
edx=M32(edi,28);
ecx=0;
edx=edx*M32(edi,24);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234e274;}
L234df25:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234dfb6;}
L234df2e:;
esi=M32(edi,0);
eax=(esi-0x4u);
eax=(eax+edx*4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L234df3e;}
L234df3a:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L234dfb6;}
L234df3e:;
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234df4c;}
L234df47:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234df4c:;
M32(ebp-0x10u,0)=edx;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=0x20u;

L234df60:;
x0=MV(eax+esi-0x20u,0);
eax=(eax+64);
ecx=ecx+0x10u;
x1=x3;
x1=S_mulps(x1,x0);
MV(eax+esi-0x60u,0)=x1;
x1=x3;
x0=MV(eax+esi-0x50u,0);
x1=S_mulps(x1,x0);
MV(eax+esi-0x50u,0)=x1;
x1=x3;
x0=MV(esi+eax-0x40u,0);
x1=S_mulps(x1,x0);
MV(esi+eax-0x40u,0)=x1;
x1=x3;
x0=MV(eax+esi-0x30u,0);
x1=S_mulps(x1,x0);
MV(eax+esi-0x30u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234df60;}
L234dfab:;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234e274;}
L234dfb6:;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234e015;}
L234dfbf:;
esi=(edx-0x3u);
L234dfc2:;
eax=M32(edi,0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
M32(eax+ecx*4,0)=x0[0];
x0=x2;
eax=M32(edi,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,4)));
M32(eax+ecx*4,4)=x0[0];
x0=x2;
eax=M32(edi,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,8)));
M32(eax+ecx*4,8)=x0[0];
x0=x2;
eax=M32(edi,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,12)));
M32(eax+ecx*4,12)=x0[0];
ecx=ecx+0x4u;
eax=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234dfc2;}
L234e00d:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234e274;}
L234e015:;
eax=M32(edi,0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
M32(eax+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234e015;}
L234e029:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L234e03b:;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234e049;}
L234e040:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234e274;}
L234e049:;
edx=M32(edi,32);
ecx=0;
edx=edx*M32(edi,28);
esi=M32(edi,36);
M32(ebp-0x10u,0)=esi;
edx=edx*M32(edi,24);
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234e17b;}
L234e065:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234e274;}
L234e06d:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234e0f6;}
L234e076:;
esi=M32(edi,0);
eax=(esi-0x4u);
eax=(eax+edx*4);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L234e086;}
L234e082:;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L234e0f6;}
L234e086:;
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234e094;}
L234e08f:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234e094:;
M32(ebp-0x10u,0)=edx;
{u32 t=(ebp-0x10u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=0x20u;

L234e0a0:;
x0=MV(eax+esi-0x20u,0);
eax=(eax+64);
ecx=ecx+0x10u;
x1=x3;
x1=S_mulps(x1,x0);
MV(eax+esi-0x60u,0)=x1;
x1=x3;
x0=MV(eax+esi-0x50u,0);
x1=S_mulps(x1,x0);
MV(eax+esi-0x50u,0)=x1;
x1=x3;
x0=MV(eax+esi-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax+esi-0x40u,0)=x1;
x1=x3;
x0=MV(eax+esi-0x30u,0);
x1=S_mulps(x1,x0);
MV(eax+esi-0x30u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234e0a0;}
L234e0eb:;
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234e274;}
L234e0f6:;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234e155;}
L234e0ff:;
esi=(edx-0x3u);
L234e102:;
eax=M32(edi,0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
M32(eax+ecx*4,0)=x0[0];
x0=x2;
eax=M32(edi,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,4)));
M32(eax+ecx*4,4)=x0[0];
x0=x2;
eax=M32(edi,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,8)));
M32(eax+ecx*4,8)=x0[0];
x0=x2;
eax=M32(edi,0);
x0=S_mulss(x0,v_d(M32(eax+ecx*4,12)));
M32(eax+ecx*4,12)=x0[0];
ecx=ecx+0x4u;
eax=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234e102;}
L234e14d:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234e274;}
L234e155:;
eax=M32(edi,0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax+ecx*4,0)));
M32(eax+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234e155;}
L234e169:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L234e17b:;
M32(ebp-0x18u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234e274;}
L234e186:;
eax=esi;

L234e190:;
esi=M32(edi,40);
esi=esi*M32(edi,8);
esi=esi*ecx;
esi=esi+M32(edi,0);
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234e265;}
L234e1a6:;
{u32 a=edx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234e206;}
L234e1ab:;
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234e1b9;}
L234e1b4:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234e1b9:;
M32(ebp-0x14u,0)=edx;
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(esi+32);
L234e1c2:;
x0=MV(eax-0x20u,0);
eax=(eax+64);
ecx=ecx+0x10u;
x1=x3;
x1=S_mulps(x1,x0);
MV(eax-0x60u,0)=x1;
x1=x3;
x0=MV(eax-0x50u,0);
x0=S_mulps(x0,x3);
MV(eax-0x50u,0)=x0;
x0=MV(eax-0x40u,0);
x1=S_mulps(x1,x0);
MV(eax-0x40u,0)=x1;
x1=x3;
x0=MV(eax-0x30u,0);
x1=S_mulps(x1,x0);
MV(eax-0x30u,0)=x1;
{u32 a=ecx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234e1c2;}
L234e202:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234e262;}
L234e206:;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234e250;}
L234e20f:;
edi=edx;
eax=(ecx+2);
edi=edi-ecx;
eax=(esi+eax*4);
edi=edi-0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x14u,0)=edi;
ecx=(ecx+edi*4);
edi=M32(ebp-0x1cu,0);

L234e230:;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
eax=(eax+16);
x0=MV(eax-0x18u,0);
x0=S_mulps(x0,x2);
MV(eax-0x18u,0)=x0;
if((fa!=fb)){goto L234e230;}
L234e244:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234e262;}
L234e248:;

L234e250:;
x0=x2;
x0=S_mulss(x0,v_d(M32(esi+ecx*4,0)));
M32(esi+ecx*4,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234e250;}
L234e262:;
eax=M32(ebp-0x10u,0);
L234e265:;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234e190;}
L234e274:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_234e290(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L234e290:;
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
esp-=4;M32(esp,0)=0x283ec40u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0xb00u;
eax=M32(ecx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x4cu,0)=ecx;
edx=M32(ecx,20);
M32(ebp-0x14u,0)=edi;
M32(ebp-0x54u,0)=0x0u;
M32(ebp-0x20u,0)=eax;
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234e37f;}
L234e2e5:;
esi=M32(ecx,24);
ecx=M32(ebx,28);
{u32 t=M32(ecx,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x234e2f7)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4cu,0);
ecx=0;
x2=v_d(M32(0x399a940u,0));
x3=(V){0,0,0,0};
edi=M32(eax,0);
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234e357;}
L234e30e:;
edx=(esi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(edi+8);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);

L234e320:;
x1=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0x4u,0));
x1=S_andps(x1,x2);
x3=S_addss(x3,x1);
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
x0=v_d(M32(eax,0));
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
x0=v_d(M32(eax,4));
x0=S_andps(x0,x2);
eax=eax+0x10u;
x3=S_addss(x3,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L234e320;}
L234e357:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234e371;}
L234e35b:;

L234e360:;
x0=v_d(M32(edi+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234e360;}
L234e371:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
M32(eax,0)=x3[0];
goto L2353f46;
L234e37f:;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234e95c;}
L234e388:;
{u8 a=M8(ebx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ecx,24);
ecx=M32(ecx,28);
M32(ebp-0x28u,0)=esi;
M32(ebp-0x54u,0)=ecx;
if((fa==fb)){goto L234e710;}
L234e39e:;
{u8 a=M8(ebx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebx,28);
edx=M32(edi,8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L234e63d;}
L234e3b0:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L234e3c4;}
L234e3bb:;
esp-=4;M32(esp,0)=0x1u;
CP(0x234e3c2)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L234e3c9;
L234e3c4:;
CP(0x234e3c9)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L234e3c9:;
eax=M32(edi,12);
ecx=(ebp-0x2f8u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0x2f8u,0)=0x0u;
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x2f4u,0)=0x0u;
M32(ebp-0x2f0u,0)=0x0u;
MV(ebp-0x2ecu,0)=x0;
M32(ebp-0x2dcu,0)=0x0u;
M32(ebp-0x2d8u,0)=0x0u;
M32(ebp-0x2d4u,0)=0x0u;
M32(ebp-0x2d0u,0)=0x0u;
CP(0x234e42e)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x2f8u,0);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234e5c7;}
L234e43f:;
eax=M32(ebp-0x2d0u,0);
eax=eax*M32(ebp-0x2d4u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234e5c7;}
L234e454:;
edx=M32(ebp-0x54u,0);
eax=0;
M32(ebp-0x1cu,0)=eax;
x2=(V){0,0,0,0};
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234e5ba;}
L234e467:;
x3=v_d(M32(0x399a940u,0));

L234e470:;
ecx=M32(ebp-0x4cu,0);
x4=x2;
edi=M32(ecx,24);
edi=edi*eax;
edi=edi*M32(ecx,8);
edi=edi+M32(ecx,0);
ecx=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234e4dd;}
L234e489:;
edx=(esi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(edi+8);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);

L234e4a0:;
x1=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0x4u,0));
x1=S_andps(x1,x3);
x4=S_addss(x4,x1);
x0=S_andps(x0,x3);
x4=S_addss(x4,x0);
x0=v_d(M32(eax,0));
x0=S_andps(x0,x3);
x4=S_addss(x4,x0);
x0=v_d(M32(eax,4));
x0=S_andps(x0,x3);
eax=eax+0x10u;
x4=S_addss(x4,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L234e4a0;}
L234e4d7:;
edx=M32(ebp-0x54u,0);
eax=M32(ebp-0x1cu,0);
L234e4dd:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234e4f2;}
L234e4e1:;
x0=v_d(M32(edi+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_andps(x0,x3);
x4=S_addss(x4,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234e4e1;}
L234e4f2:;
ecx=M32(ebp-0x24u,0);
M32(ecx+eax*4,0)=x4[0];
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234e510;}
L234e502:;
ecx=M32(ebp-0x2f8u,0);
M32(ebp-0x24u,0)=ecx;
goto L234e470;
L234e510:;
edi=M32(ebp-0x2f8u,0);
ecx=0;
{u32 a=edx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234e571;}
L234e51d:;
eax=edx;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234e52b;}
L234e526:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234e52b:;
esi=edx;
x2=(V){0,0,0,0};
esi=esi-eax;
x1=(V){0,0,0,0};

L234e540:;
x0=MV(edi+ecx*4,0);
x2=S_addps(x2,x0);
x0=MV(edi+ecx*4,16);
ecx=ecx+0x8u;
x1=S_addps(x1,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234e540;}
L234e556:;
x1=S_addps(x1,x2);
x2=x1;
x2=S_movhlps(x2,x1);
x2=S_addps(x2,x1);
x0=x2;
x0=S_shufps(x0,x2,245);
x2=S_addss(x2,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234e5ba;}
L234e571:;
eax=edx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234e5b0;}
L234e57a:;
esi=edx;
eax=(edi+8);
esi=esi-ecx;
eax=(eax+ecx*4);
esi=esi-0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);

L234e590:;
x2=S_addss(x2,v_d(M32(eax-0x8u,0)));
x2=S_addss(x2,v_d(M32(eax-0x4u,0)));
x2=S_addss(x2,v_d(M32(eax,0)));
x2=S_addss(x2,v_d(M32(eax,4)));
eax=eax+0x10u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L234e590;}
L234e5ab:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234e5ba;}
L234e5af:;

L234e5b0:;
x2=S_addss(x2,v_d(M32(edi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234e5b0;}
L234e5ba:;
eax=M32(ebp-0x14u,0);
esi=0;
eax=M32(eax,0);
M32(eax,0)=x2[0];
goto L234e5cc;
L234e5c7:;
esi=0xffffff9cu;
L234e5cc:;
M32(ebp-0x4u,0)=0x1u;
edx=M32(ebp-0x2f4u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234e628;}
L234e5dd:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234e628;}
L234e5e9:;
ecx=M32(ebp-0x2e8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234e615;}
L234e5f3:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x2f8u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x234e600)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L234e615:;
ecx=M32(ebp-0x2f8u,0);
L234e61b:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234e628;}
L234e61f:;
esp-=4;M32(esp,0)=ecx;
CP(0x234e625)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L234e628:;
eax=esi;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L234e63d:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
if((fa==fb)){goto L234e652;}
L234e649:;
esp-=4;M32(esp,0)=0x1u;
CP(0x234e650)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L234e657;
L234e652:;
CP(0x234e657)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L234e657:;
eax=M32(ebp-0x54u,0);
edx=0;
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2353f46;}
L234e667:;
ecx=M32(edi,0);
x2=v_d(M32(0x399a940u,0));
M32(ebp-0x24u,0)=ecx;
L234e674:;
ecx=M32(ebp-0x4cu,0);
x3=(V){0,0,0,0};
edi=M32(ecx,24);
edi=edi*edx;
edi=edi*M32(ecx,8);
edi=edi+M32(ecx,0);
ecx=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234e6dd;}
L234e68d:;
edx=(esi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(edi+8);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);

L234e6a0:;
x1=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0x4u,0));
x1=S_andps(x1,x2);
x3=S_addss(x3,x1);
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
x0=v_d(M32(eax,0));
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
x0=v_d(M32(eax,4));
x0=S_andps(x0,x2);
eax=eax+0x10u;
x3=S_addss(x3,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L234e6a0;}
L234e6d7:;
eax=M32(ebp-0x54u,0);
edx=M32(ebp-0x1cu,0);
L234e6dd:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234e6f2;}
L234e6e1:;
x0=v_d(M32(edi+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234e6e1;}
L234e6f2:;
ecx=M32(ebp-0x24u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x1cu,0)=edx;
M32(ecx,0)=x3[0];
ecx=ecx+0x4u;
M32(ebp-0x24u,0)=ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234e674;}
L234e70b:;
goto L2353f46;
L234e710:;
{u8 a=M8(ebx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2353f46;}
L234e71a:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebx,28);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
if((fa==fb)){goto L234e734;}
L234e72a:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x234e732)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L234e73a;
L234e734:;
esp-=4;M32(esp,0)=esi;
CP(0x234e73a)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L234e73a:;
eax=M32(ebp-0x14u,0);
edi=M32(edi,0);
M32(ebp-0x30u,0)=edi;
ecx=M32(eax,40);
ecx=ecx*M32(eax,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234e754;}
L234e74d:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x30u,0);
L234e754:;
ecx=0;
M32(ebp-0x50u,0)=ecx;
{u32 a=M32(ebp-0x54u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2353f46;}
L234e762:;
x3=v_d(M32(0x399a940u,0));
x4=MV(0x399a950u,0);
eax=M32(ebp-0x4cu,0);
L234e774:;
edx=M32(eax,24);
edx=edx*ecx;
ecx=0;
edx=edx*M32(eax,8);
edx=edx+M32(eax,0);
M32(ebp-0x1cu,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234e93f;}
L234e78d:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234e87d;}
L234e796:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L234e7ae;}
L234e7a0:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L234e87d;}
L234e7ae:;
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234e7bc;}
L234e7b7:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234e7bc:;
edi=esi;
esi=edx;
edi=edi-eax;
eax=M32(ebp-0x30u,0);
M32(ebp-0x48u,0)=edi;
eax=eax+0x8u;
edi=(edx+24);
edx=M32(ebp-0x14u,0);
esi=esi-M32(edx,0);
M32(ebp-0x18u,0)=esi;
esi=M32(ebp-0x28u,0);
edx=M32(ebp-0x18u,0);

L234e7e0:;
x1=v_q(M64(edi-0x18u,0));
ecx=ecx+0x8u;
x2=S_cvtps2pd(x2,x1);
x1=v_q(M64(eax-0x8u,0));
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(edx+eax,0));
x2=S_andps(x2,x4);
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax-0x8u,0)=v_lo64(x0);
x1=v_q(M64(eax,0));
x2=S_andps(x2,x4);
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(edi-0x8u,0));
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax,0)=v_lo64(x0);
x1=v_q(M64(eax,8));
x2=S_andps(x2,x4);
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(edi,0));
edi=edi+0x20u;
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax,8)=v_lo64(x0);
x1=v_q(M64(eax,16));
x2=S_andps(x2,x4);
x0=S_cvtps2pd(x0,x1);
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
M64(eax,16)=v_lo64(x0);
eax=eax+0x20u;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234e7e0;}
L234e86f:;
edx=M32(ebp-0x1cu,0);
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234e93c;}
L234e87d:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234e957;}
L234e88a:;
esi=M32(ebp-0x30u,0);
edi=(ecx+3);
M32(ebp-0x2cu,0)=edx;
edi=(edx+edi*4);
edx=M32(ebp-0x28u,0);
{u32 t=(ebp-0x2cu),b=esi;M32(t,0)=(u32)(M32(t,0)-b);}
edx=edx-ecx;
edx=edx-0x4u;
M32(ebp-0x18u,0)=esi;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(esi+4);
esi=M32(ebp-0x2cu,0);
eax=(eax+ecx*4);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x24u,0)=edx;
ecx=(ecx+edx*4);
edx=M32(ebp-0x1cu,0);

L234e8c0:;
x0=v_d(M32(edi-0xcu,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(esi+eax,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edi-0x4u,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(edi,0));
edi=edi+0x10u;
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L234e8c0;}
L234e911:;
esi=M32(ebp-0x28u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234e93c;}
L234e918:;
edi=M32(ebp-0x18u,0);
L234e91b:;
eax=(edi+ecx*4);
edx=edx-edi;
edi=esi;
edi=edi-ecx;
L234e924:;
x0=v_d(M32(edx+eax,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L234e924;}
L234e93c:;
eax=M32(ebp-0x4cu,0);
L234e93f:;
ecx=M32(ebp-0x50u,0);
edi=M32(ebp-0x30u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x50u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x54u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234e774;}
L234e952:;
goto L2353f46;
L234e957:;
edi=M32(ebp-0x30u,0);
goto L234e91b;
L234e95c:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23500f4;}
L234e965:;
edx=M32(ecx,28);
edi=edx;
esi=M32(ecx,24);
ecx=M32(ecx,36);
edi=edi*esi;
{u8 a=M8(ebx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x44u,0)=esi;
M32(ebp-0x40u,0)=edx;
M32(ebp-0x34u,0)=ecx;
M32(ebp-0x28u,0)=edi;
if((fa==fb)){goto L234f4b2;}
L234e989:;
{u8 a=M8(ebx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234edce;}
L234e993:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebx,28);
ecx=M32(esi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L234ec58;}
L234e9a8:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L234e9bb;}
L234e9b0:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x234e9b9)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L234e9c0;
L234e9bb:;
CP(0x234e9c0)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L234e9c0:;
eax=M32(esi,12);
ecx=(ebp-0x324u);
esi=M32(ebp-0x34u,0);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x324u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x320u,0)=0x0u;
M32(ebp-0x31cu,0)=0x0u;
MV(ebp-0x318u,0)=x0;
M32(ebp-0x308u,0)=0x0u;
M32(ebp-0x304u,0)=0x0u;
M32(ebp-0x300u,0)=0x0u;
M32(ebp-0x2fcu,0)=0x0u;
CP(0x234ea26)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x324u,0);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234ec07;}
L234ea37:;
eax=M32(ebp-0x2fcu,0);
eax=eax*M32(ebp-0x300u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234ec07;}
L234ea4c:;
edx=0;
x2=(V){0,0,0,0};
M32(ebp-0x1cu,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234ebfa;}
L234ea5c:;
x3=v_d(M32(0x399a940u,0));
L234ea64:;
ecx=M32(ebp-0x4cu,0);
esi=M32(ecx,40);
esi=esi*edx;
esi=esi*M32(ecx,8);
esi=esi+M32(ecx,0);
x0=(V){0,0,0,0};
M32(ebp-0x534u,0)=0x0u;
ecx=0;
M32(ebp-0x52cu,0)=0x0u;
M32(ebp-0x528u,0)=0x0u;
x4=x2;
M32(ebp-0x510u,0)=0x0u;
M32(ebp-0x50cu,0)=0x0u;
M32(ebp-0x530u,0)=0x0u;
MV(ebp-0x520u,0)=x0;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234eb1a;}
L234eac3:;
edx=(edi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(esi+8);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);


L234eae0:;
x1=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0x4u,0));
x1=S_andps(x1,x3);
x4=S_addss(x4,x1);
x0=S_andps(x0,x3);
x4=S_addss(x4,x0);
x0=v_d(M32(eax,0));
x0=S_andps(x0,x3);
x4=S_addss(x4,x0);
x0=v_d(M32(eax,4));
x0=S_andps(x0,x3);
eax=eax+0x10u;
x4=S_addss(x4,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L234eae0;}
L234eb17:;
edx=M32(ebp-0x1cu,0);
L234eb1a:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234eb31;}
L234eb1e:;

L234eb20:;
x0=v_d(M32(esi+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_andps(x0,x3);
x4=S_addss(x4,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234eb20;}
L234eb31:;
eax=M32(ebp-0x24u,0);
M32(eax+edx*4,0)=x4[0];
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234eb50;}
L234eb42:;
eax=M32(ebp-0x324u,0);
M32(ebp-0x24u,0)=eax;
goto L234ea64;
L234eb50:;
edi=M32(ebp-0x34u,0);
ecx=0;
esi=M32(ebp-0x324u,0);
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234ebb1;}
L234eb60:;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234eb6e;}
L234eb69:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234eb6e:;
edx=edi;
x2=(V){0,0,0,0};
edx=edx-eax;
x1=(V){0,0,0,0};

L234eb80:;
x0=MV(esi+ecx*4,0);
x2=S_addps(x2,x0);
x0=MV(esi+ecx*4,16);
ecx=ecx+0x8u;
x1=S_addps(x1,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234eb80;}
L234eb96:;
x1=S_addps(x1,x2);
x2=x1;
x2=S_movhlps(x2,x1);
x2=S_addps(x2,x1);
x0=x2;
x0=S_shufps(x0,x2,245);
x2=S_addss(x2,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234ebfa;}
L234ebb1:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234ebf0;}
L234ebba:;
edx=edi;
eax=(esi+8);
edx=edx-ecx;
eax=(eax+ecx*4);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L234ebd0:;
x2=S_addss(x2,v_d(M32(eax-0x8u,0)));
x2=S_addss(x2,v_d(M32(eax-0x4u,0)));
x2=S_addss(x2,v_d(M32(eax,0)));
x2=S_addss(x2,v_d(M32(eax,4)));
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L234ebd0;}
L234ebeb:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234ebfa;}
L234ebef:;

L234ebf0:;
x2=S_addss(x2,v_d(M32(esi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234ebf0;}
L234ebfa:;
eax=M32(ebp-0x14u,0);
esi=0;
eax=M32(eax,0);
M32(eax,0)=x2[0];
goto L234ec0c;
L234ec07:;
esi=0xffffff9cu;
L234ec0c:;
M32(ebp-0x4u,0)=0x4u;
edx=M32(ebp-0x320u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234e628;}
L234ec21:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234e628;}
L234ec31:;
ecx=M32(ebp-0x314u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234ec4d;}
L234ec3b:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x324u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x234ec48)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L234e628;
L234ec4d:;
ecx=M32(ebp-0x324u,0);
goto L234e61b;
L234ec58:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L234ec6c;}
L234ec61:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x234ec6a)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L234ec71;
L234ec6c:;
CP(0x234ec71)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L234ec71:;
edx=0;
M32(ebp-0x1cu,0)=edx;
{u32 a=M32(ebp-0x34u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2353f46;}
L234ec7f:;
x2=v_d(M32(0x399a940u,0));
L234ec87:;
ecx=M32(ebp-0x4cu,0);
esi=M32(ecx,40);
esi=esi*edx;
esi=esi*M32(ecx,8);
esi=esi+M32(ecx,0);
x0=(V){0,0,0,0};
M32(ebp-0x560u,0)=0x0u;
ecx=0;
M32(ebp-0x558u,0)=0x0u;
M32(ebp-0x554u,0)=0x0u;
x3=(V){0,0,0,0};
M32(ebp-0x53cu,0)=0x0u;
M32(ebp-0x538u,0)=0x0u;
M32(ebp-0x55cu,0)=0x0u;
MV(ebp-0x54cu,0)=x0;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234ed3a;}
L234ece6:;
edx=(edi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(esi+8);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);

L234ed00:;
x1=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0x4u,0));
x1=S_andps(x1,x2);
x3=S_addss(x3,x1);
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
x0=v_d(M32(eax,0));
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
x0=v_d(M32(eax,4));
x0=S_andps(x0,x2);
eax=eax+0x10u;
x3=S_addss(x3,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L234ed00;}
L234ed37:;
edx=M32(ebp-0x1cu,0);
L234ed3a:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234ed51;}
L234ed3e:;

L234ed40:;
x0=v_d(M32(esi+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234ed40;}
L234ed51:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234edb2;}
L234ed57:;
esi=M32(ebp-0x14u,0);
ecx=M32(esi,40);
ecx=ecx*M32(esi,8);
ecx=ecx*edx;
ecx=ecx+M32(esi,0);
M32(ecx,0)=x3[0];
x0=(V){0,0,0,0};
M32(ebp-0x58cu,0)=0x0u;
M32(ebp-0x584u,0)=0x0u;
M32(ebp-0x580u,0)=0x0u;
MV(ebp-0x578u,0)=x0;
M32(ebp-0x568u,0)=0x0u;
M32(ebp-0x564u,0)=0x0u;
M32(ebp-0x588u,0)=0x0u;
goto L234edbc;
L234edb2:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
M32(eax+edx*4,0)=x3[0];
L234edbc:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234ec87;}
L234edc9:;
goto L2353f46;
L234edce:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebx,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L234f26d;}
L234ede3:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234edf5;}
L234ede9:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
CP(0x234edf3)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L234edfb;
L234edf5:;
esp-=4;M32(esp,0)=edx;
CP(0x234edfb)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L234edfb:;
eax=M32(edi,12);
ecx=(ebp-0x110u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0x110u,0)=0x0u;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x10cu,0)=0x0u;
{u32 t=M32(ebp-0x40u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x108u,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
MV(ebp-0x104u,0)=x0;
M32(ebp-0xf4u,0)=0x0u;
M32(ebp-0xf0u,0)=0x0u;
M32(ebp-0xecu,0)=0x0u;
M32(ebp-0xe8u,0)=0x0u;
CP(0x234ee65)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x110u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234f21c;}
L234ee73:;
ecx=M32(ebp-0xe8u,0);
ecx=ecx*M32(ebp-0xecu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234f21c;}
L234ee88:;
if(((i32)fr<=0)){goto L234ee8e;}
L234ee8a:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L234ee8e:;
edx=0;
M32(ebp-0x2cu,0)=edx;
{u32 a=M32(ebp-0x34u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234f00f;}
L234ee9c:;
x2=v_d(M32(0x399a940u,0));
ecx=M32(ebp-0x40u,0);
L234eea7:;
edi=M32(ebp-0x4cu,0);
edi=M32(edi,40);
edi=edi*edx;
edx=M32(ebp-0x4cu,0);
edi=edi*M32(edx,8);
edi=edi+M32(edx,0);
edx=M32(ebp-0xe8u,0);
x0=(V){0,0,0,0};
edx=edx*M32(ebp-0x108u,0);
M32(ebp-0x5b8u,0)=0x0u;
M32(ebp-0x5b0u,0)=0x0u;
M32(ebp-0x5acu,0)=0x0u;
MV(ebp-0x5a4u,0)=x0;
M32(ebp-0x594u,0)=0x0u;
edx=edx*M32(ebp-0x2cu,0);
M32(ebp-0x590u,0)=0x0u;
M32(ebp-0x5b4u,0)=0x0u;
edx=edx+M32(ebp-0x110u,0);
M32(ebp-0x18u,0)=edx;
eax=0;
M32(ebp-0x5e4u,0)=0x0u;
M32(ebp-0x5dcu,0)=0x0u;
M32(ebp-0x5d8u,0)=0x0u;
M32(ebp-0x5c0u,0)=0x0u;
M32(ebp-0x5bcu,0)=0x0u;
M32(ebp-0x5e0u,0)=0x0u;
M32(ebp-0x1cu,0)=eax;
MV(ebp-0x5d0u,0)=x0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234efff;}
L234ef69:;

L234ef70:;
ecx=0;
x3=(V){0,0,0,0};
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234efcd;}
L234ef7a:;
edx=(esi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(edi+8);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);

L234ef90:;
x1=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0x4u,0));
x1=S_andps(x1,x2);
x3=S_addss(x3,x1);
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
x0=v_d(M32(eax,0));
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
x0=v_d(M32(eax,4));
x0=S_andps(x0,x2);
eax=eax+0x10u;
x3=S_addss(x3,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L234ef90;}
L234efc7:;
eax=M32(ebp-0x1cu,0);
edx=M32(ebp-0x18u,0);
L234efcd:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234efe2;}
L234efd1:;
x0=v_d(M32(edi+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234efd1;}
L234efe2:;
ecx=(esi*4);
M32(edx+eax*4,0)=x3[0];
edi=edi+ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebp-0x40u,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234ef70;}
L234efff:;
edx=M32(ebp-0x2cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x2cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234eea7;}
L234f00f:;
edi=M32(ebp-0x14u,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234f026;}
L234f01d:;
edi=M32(edi,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x14u,0);
L234f026:;
eax=0;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234f218;}
L234f034:;


L234f040:;
esi=M32(ebp-0xe8u,0);
esi=esi*M32(ebp-0x108u,0);
esi=esi*eax;
esi=esi+M32(ebp-0x110u,0);
M32(ebp-0x1cu,0)=esi;
eax=M32(ebp-0x40u,0);
x0=(V){0,0,0,0};
ecx=0;
M32(ebp-0x610u,0)=0x0u;
M32(ebp-0x608u,0)=0x0u;
M32(ebp-0x604u,0)=0x0u;
M32(ebp-0x5ecu,0)=0x0u;
M32(ebp-0x5e8u,0)=0x0u;
M32(ebp-0x60cu,0)=0x0u;
MV(ebp-0x5fcu,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234f205;}
L234f0ac:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234f15a;}
L234f0b5:;
edx=M32(edi,0);
edi=(eax-0x1u);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=(edx+edi*4);
eax=(esi+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L234f0cd;}
L234f0c5:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L234f157;}
L234f0cd:;
edx=M32(ebp-0x40u,0);
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234f0de;}
L234f0d9:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234f0de:;
edi=M32(ebp-0x14u,0);
edx=edx-eax;
M32(ebp-0x18u,0)=edx;
edx=(esi+48);
eax=M32(edi,0);
edi=esi;
esi=M32(ebp-0x14u,0);
eax=eax+0x10u;
edi=edi-M32(esi,0);
M32(ebp-0x48u,0)=edi;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x48u,0);

L234f100:;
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
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234f100;}
L234f146:;
esi=M32(ebp-0x1cu,0);
eax=ecx;
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234f205;}
L234f157:;
eax=M32(ebp-0x40u,0);
L234f15a:;
edx=M32(ebp-0x14u,0);
eax=eax-ecx;
edi=M32(edx,0);
M32(ebp-0x5cu,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234f1df;}
L234f169:;
eax=(edi+4);
edx=(ecx+3);
edx=(esi+edx*4);
esi=esi-edi;
edi=M32(ebp-0x40u,0);
eax=(eax+ecx*4);
edi=edi-ecx;
M32(ebp-0x18u,0)=edx;
edi=edi-0x4u;
M32(ebp-0x48u,0)=esi;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L234f190:;
x0=v_d(M32(edx-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edx-0x4u,0));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_addss(x0,v_d(M32(edx,0)));
edx=edx+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L234f190;}
L234f1d4:;
esi=M32(ebp-0x1cu,0);
{u32 a=ecx,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234f205;}
L234f1dc:;
edi=M32(ebp-0x5cu,0);
L234f1df:;
edx=M32(ebp-0x40u,0);
eax=(edi+ecx*4);
esi=esi-edi;
edx=edx-ecx;

L234f1f0:;
x0=v_d(M32(eax+esi,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L234f1f0;}
L234f205:;
eax=M32(ebp-0x24u,0);
edi=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234f040;}
L234f218:;
esi=0;
goto L234f221;
L234f21c:;
esi=0xffffff9cu;
L234f221:;
M32(ebp-0x4u,0)=0xbu;
edx=M32(ebp-0x10cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234e628;}
L234f236:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234e628;}
L234f246:;
ecx=M32(ebp-0x100u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234f262;}
L234f250:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x110u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x234f25d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L234e628;
L234f262:;
ecx=M32(ebp-0x110u,0);
goto L234e61b;
L234f26d:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
if((fa==fb)){goto L234f280;}
L234f277:;
esp-=4;M32(esp,0)=0x1u;
CP(0x234f27e)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L234f285;
L234f280:;
CP(0x234f285)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L234f285:;
ecx=0;
M32(ebp-0x30u,0)=ecx;
{u32 a=M32(ebp-0x34u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2353f46;}
L234f293:;
edx=M32(ebp-0x1e0u,0);
eax=M32(ebp-0x1ecu,0);
x2=v_d(M32(0x399a940u,0));
M32(ebp-0x2cu,0)=edx;
edx=M32(ebp-0x1f0u,0);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x3cu,0)=edx;

L234f2c0:;
edi=M32(ebp-0x4cu,0);
esi=M32(ebp-0x4cu,0);
{u32 t=(ebp-0x54u),b=0x20000u;M32(t,0)=(u32)(M32(t,0)|b);}
edi=M32(edi,40);
edi=edi*ecx;
edi=edi*M32(esi,8);
edi=edi+M32(esi,0);
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
esi=M32(ebp-0x44u,0);
eax=M32(ebp-0x14u,0);
M32(ebp-0x63cu,0)=0x0u;
M32(ebp-0x634u,0)=0x0u;
M32(ebp-0x630u,0)=0x0u;
MV(ebp-0x628u,0)=x0;
M32(ebp-0x618u,0)=0x0u;
M32(ebp-0x614u,0)=0x0u;
M32(ebp-0x638u,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
if((fa==fb)){goto L234f377;}
L234f332:;
eax=M32(eax,16);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x1d0u,0)=0x1u;
esi=M32(eax,8);
edx=M32(eax,40);
edx=edx*esi;
esi=eax;
ecx=M32(esi,20);
edx=edx*M32(ebp-0x30u,0);
esi=M32(ebp-0x44u,0);
edx=edx+M32(eax,0);
eax=M32(ebp-0x54u,0);
M32(ebp-0x3cu,0)=edx;
edx=0;
M32(ebp-0x28u,0)=edx;
eax=eax|0x40001u;
edx=M32(ebp-0x3cu,0);
M32(ebp-0x54u,0)=eax;
M32(ebp-0x1cu,0)=edx;
goto L234f391;
L234f377:;
edx=M32(ebp-0x14u,0);
eax=M32(eax,24);
eax=eax*M32(edx,8);
eax=eax*ecx;
ecx=edx;
edx=M32(ebp-0x3cu,0);
eax=eax+M32(ecx,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x54u,0);
L234f391:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L234f3fa;}
L234f395:;
eax=eax&0xfffffffeu;
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x4u,0)=0x12u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234f3e1;}
L234f3a9:;
ecx=M32(eax,0);
esi=M32(ebp-0x28u,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(ebp-0x44u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234f3e1;}
L234f3bb:;
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234f3cc;}
L234f3c2:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x234f3ca)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L234f3d9;
L234f3cc:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234f3e1;}
L234f3d0:;
esp-=4;M32(esp,0)=edx;
CP(0x234f3d6)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L234f3d9:;
x2=v_d(M32(0x399a940u,0));
L234f3e1:;
edx=0;
M32(ebp-0x4u,0)=0xffffffffu;
x0=(V){0,0,0,0};
M32(ebp-0x3cu,0)=edx;
MV(ebp-0x1dcu,0)=x0;
M32(ebp-0x28u,0)=edx;
L234f3fa:;
eax=0;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ebp-0x40u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234f49d;}
L234f408:;
edx=(esi*4);

L234f410:;
ecx=0;
x3=(V){0,0,0,0};
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234f471;}
L234f41a:;
edx=(esi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(edi+8);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);

L234f430:;
x1=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0x4u,0));
x1=S_andps(x1,x2);
x3=S_addss(x3,x1);
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
x0=v_d(M32(eax,0));
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
x0=v_d(M32(eax,4));
x0=S_andps(x0,x2);
eax=eax+0x10u;
x3=S_addss(x3,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L234f430;}
L234f467:;
eax=M32(ebp-0x24u,0);
edx=(esi*4);
L234f471:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234f486;}
L234f475:;
x0=v_d(M32(edi+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234f475;}
L234f486:;
ecx=M32(ebp-0x1cu,0);
edi=edi+edx;
M32(ecx+eax*4,0)=x3[0];
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234f410;}
L234f49d:;
ecx=M32(ebp-0x30u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x30u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234f2c0;}
L234f4ad:;
goto L2353f46;
L234f4b2:;
{u8 a=M8(ebx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234fe53;}
L234f4bc:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebx,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L234faad;}
L234f4d1:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L234f4e3;}
L234f4d7:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x234f4e1)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L234f4e9;
L234f4e3:;
esp-=4;M32(esp,0)=esi;
CP(0x234f4e9)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L234f4e9:;
eax=M32(edi,12);
ecx=(ebp-0x13cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0x13cu,0)=0x0u;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x138u,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x134u,0)=0x0u;
MV(ebp-0x130u,0)=x0;
M32(ebp-0x120u,0)=0x0u;
M32(ebp-0x11cu,0)=0x0u;
M32(ebp-0x118u,0)=0x0u;
M32(ebp-0x114u,0)=0x0u;
CP(0x234f551)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x13cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234fa5c;}
L234f55f:;
ecx=M32(ebp-0x114u,0);
ecx=ecx*M32(ebp-0x118u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234fa5c;}
L234f574:;
if(((i32)fr<=0)){goto L234f57a;}
L234f576:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L234f57a:;
edx=0;
M32(ebp-0x24u,0)=edx;
{u32 a=M32(ebp-0x34u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234f841;}
L234f588:;
x3=v_d(M32(0x399a940u,0));
x4=MV(0x399a950u,0);
L234f597:;
ecx=M32(ebp-0x4cu,0);
edi=M32(ecx,40);
edi=edi*edx;
edi=edi*M32(ecx,8);
edi=edi+M32(ecx,0);
M32(ebp-0x28u,0)=edi;
ecx=M32(ebp-0x114u,0);
x0=(V){0,0,0,0};
ecx=ecx*M32(ebp-0x134u,0);
M32(ebp-0x668u,0)=0x0u;
M32(ebp-0x660u,0)=0x0u;
M32(ebp-0x65cu,0)=0x0u;
MV(ebp-0x654u,0)=x0;
M32(ebp-0x644u,0)=0x0u;
ecx=ecx*edx;
M32(ebp-0x640u,0)=0x0u;
M32(ebp-0x664u,0)=0x0u;
ecx=ecx+M32(ebp-0x13cu,0);
M32(ebp-0x20u,0)=ecx;
eax=M32(ebp-0x40u,0);
M32(ebp-0x694u,0)=0x0u;
M32(ebp-0x68cu,0)=0x0u;
M32(ebp-0x688u,0)=0x0u;
M32(ebp-0x670u,0)=0x0u;
M32(ebp-0x66cu,0)=0x0u;
M32(ebp-0x690u,0)=0x0u;
MV(ebp-0x680u,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234f834;}
L234f656:;
M32(ebp-0x1cu,0)=eax;
eax=(esi*4);
L234f660:;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234f822;}
L234f66a:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234f75d;}
L234f673:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L234f68b;}
L234f67d:;
eax=(esi-0x1u);
eax=(ecx+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L234f75d;}
L234f68b:;
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234f699;}
L234f694:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234f699:;
ecx=esi;
esi=edi;
ecx=ecx-eax;
eax=M32(ebp-0x20u,0);
eax=eax+0x8u;
M32(ebp-0x48u,0)=ecx;
esi=esi-M32(ebp-0x20u,0);
ecx=(edi+24);
M32(ebp-0x18u,0)=esi;
esi=M32(ebp-0x44u,0);
edi=M32(ebp-0x18u,0);

L234f6c0:;
x1=v_q(M64(ecx-0x18u,0));
edx=edx+0x8u;
x2=S_cvtps2pd(x2,x1);
x1=v_q(M64(eax-0x8u,0));
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(edi+eax,0));
x2=S_andps(x2,x4);
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax-0x8u,0)=v_lo64(x0);
x1=v_q(M64(eax,0));
x2=S_andps(x2,x4);
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(ecx-0x8u,0));
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax,0)=v_lo64(x0);
x1=v_q(M64(eax,8));
x2=S_andps(x2,x4);
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(ecx,0));
ecx=ecx+0x20u;
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax,8)=v_lo64(x0);
x1=v_q(M64(eax,16));
x2=S_andps(x2,x4);
x0=S_cvtps2pd(x0,x1);
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
M64(eax,16)=v_lo64(x0);
eax=eax+0x20u;
{u32 a=edx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234f6c0;}
L234f74f:;
edi=M32(ebp-0x28u,0);
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234f818;}
L234f75d:;
eax=esi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234f7ea;}
L234f76a:;
eax=M32(ebp-0x20u,0);
ecx=(edx+3);
ecx=(edi+ecx*4);
edi=edi-M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=edi;
edi=esi;
esi=M32(ebp-0x18u,0);
edi=edi-edx;
edi=edi-0x4u;
eax=(eax+edx*4);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=eax+0x4u;
{u32 a=edi;u32 r=a+1;edi=r;}
edx=(edx+edi*4);
L234f790:;
x0=v_d(M32(ecx-0xcu,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(ecx-0x4u,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(ecx,0));
ecx=ecx+0x10u;
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L234f790;}
L234f7e0:;
esi=M32(ebp-0x44u,0);
edi=M32(ebp-0x28u,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234f818;}
L234f7ea:;
ecx=M32(ebp-0x20u,0);
M32(ebp-0x2cu,0)=edi;
{u32 t=(ebp-0x2cu),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(ecx+edx*4);
ecx=esi;
ecx=ecx-edx;
edx=M32(ebp-0x2cu,0);

L234f800:;
x0=v_d(M32(eax+edx,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L234f800;}
L234f818:;
ecx=M32(ebp-0x20u,0);
eax=(esi*4);
L234f822:;
edi=edi+eax;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=edi;
if((fa!=fb)){goto L234f660;}
L234f831:;
edx=M32(ebp-0x24u,0);
L234f834:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234f597;}
L234f841:;
edx=M32(ebp-0x14u,0);
ecx=M32(edx,40);
ecx=ecx*M32(edx,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234f855;}
L234f84f:;
edi=M32(edx,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L234f855:;
eax=0;
M32(ebp-0x50u,0)=eax;
{u32 a=M32(ebp-0x34u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L234fa58;}
L234f863:;


L234f870:;
edi=M32(ebp-0x114u,0);
edi=edi*M32(ebp-0x134u,0);
edi=edi*eax;
edi=edi+M32(ebp-0x13cu,0);
M32(ebp-0x1cu,0)=edi;
x0=(V){0,0,0,0};
M32(ebp-0x6c0u,0)=0x0u;
ecx=0;
M32(ebp-0x6b8u,0)=0x0u;
M32(ebp-0x6b4u,0)=0x0u;
M32(ebp-0x69cu,0)=0x0u;
M32(ebp-0x698u,0)=0x0u;
M32(ebp-0x6bcu,0)=0x0u;
MV(ebp-0x6acu,0)=x0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234fa48;}
L234f8d9:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234f988;}
L234f8e2:;
edx=M32(edx,0);
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L234f8fc;}
L234f8ee:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L234f985;}
L234f8fc:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234f90a;}
L234f905:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234f90a:;
edx=esi;
esi=M32(ebp-0x14u,0);
edx=edx-eax;
M32(ebp-0x48u,0)=edx;
edx=(edi+48);
eax=M32(esi,0);
esi=edi;
edi=M32(ebp-0x14u,0);
eax=eax+0x10u;
esi=esi-M32(edi,0);
M32(ebp-0x18u,0)=esi;
esi=M32(ebp-0x44u,0);
edi=M32(ebp-0x18u,0);

L234f930:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
x1=MV(edx-0x30u,0);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=MV(edi+eax,0);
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
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234f930;}
L234f977:;
edi=M32(ebp-0x1cu,0);
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234fa45;}
L234f985:;
edx=M32(ebp-0x14u,0);
L234f988:;
edx=M32(edx,0);
eax=esi;
eax=eax-ecx;
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234fa1f;}
L234f99a:;
eax=M32(ebp-0x28u,0);
edx=(ecx+3);
M32(ebp-0x2cu,0)=edi;
edx=(edi+edx*4);
edi=edi-M32(ebp-0x28u,0);
M32(ebp-0x2cu,0)=edi;
edi=M32(ebp-0x44u,0);
eax=(eax+ecx*4);
esi=M32(ebp-0x2cu,0);
edi=edi-ecx;
edi=edi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x24u,0)=edi;
ecx=(ecx+edi*4);
edi=M32(ebp-0x1cu,0);

L234f9d0:;
x0=v_d(M32(edx-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(esi+eax,0));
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
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L234f9d0;}
L234fa15:;
esi=M32(ebp-0x44u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234fa45;}
L234fa1c:;
edx=M32(ebp-0x28u,0);
L234fa1f:;
eax=(edx+ecx*4);
edi=edi-edx;
edx=esi;
edx=edx-ecx;

L234fa30:;
x0=v_d(M32(edi+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L234fa30;}
L234fa45:;
edx=M32(ebp-0x14u,0);
L234fa48:;
eax=M32(ebp-0x50u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x50u,0)=eax;
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234f870;}
L234fa58:;
esi=0;
goto L234fa61;
L234fa5c:;
esi=0xffffff9cu;
L234fa61:;
M32(ebp-0x4u,0)=0x10u;
edx=M32(ebp-0x138u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234e628;}
L234fa76:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234e628;}
L234fa86:;
ecx=M32(ebp-0x12cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234faa2;}
L234fa90:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x13cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x234fa9d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L234e628;
L234faa2:;
ecx=M32(ebp-0x13cu,0);
goto L234e61b;
L234faad:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L234fac0;}
L234fab6:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x234fabe)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L234fac6;
L234fac0:;
esp-=4;M32(esp,0)=esi;
CP(0x234fac6)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L234fac6:;
edx=M32(ebp-0x14u,0);
ecx=M32(edx,36);
ecx=ecx*M32(edx,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234fada;}
L234fad4:;
edi=M32(edx,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L234fada:;
edi=0;
M32(ebp-0x38u,0)=edi;
{u32 a=M32(ebp-0x34u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2353f46;}
L234fae8:;
ecx=M32(ebp-0x20cu,0);
eax=M32(ebp-0x218u,0);
edx=M32(ebp-0x21cu,0);
x3=v_d(M32(0x399a940u,0));
x4=MV(0x399a950u,0);
M32(ebp-0x2cu,0)=ecx;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x3cu,0)=edx;
L234fb12:;
ecx=M32(ebp-0x4cu,0);
esi=M32(ebp-0x4cu,0);
ecx=M32(ecx,40);
ecx=ecx*edi;
ecx=ecx*M32(esi,8);
ecx=ecx+M32(esi,0);
M32(ebp-0x58u,0)=ecx;
ecx=M32(ebp-0x54u,0);
ecx=ecx|0x100000u;
M32(ebp-0x54u,0)=ecx;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
esi=M32(ebp-0x44u,0);
edx=M32(ebp-0x14u,0);
M32(ebp-0x6ecu,0)=0x0u;
M32(ebp-0x6e4u,0)=0x0u;
M32(ebp-0x6e0u,0)=0x0u;
MV(ebp-0x6d8u,0)=x0;
M32(ebp-0x6c8u,0)=0x0u;
M32(ebp-0x6c4u,0)=0x0u;
M32(ebp-0x6e8u,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
if((fa==fb)){goto L234fbce;}
L234fb8c:;
eax=M32(edx,16);
ecx=0;
esi=M32(edx,8);
M32(ebp-0x2cu,0)=eax;
eax=edi;
edi=M32(ebp-0x38u,0);
eax=eax*esi;
esi=M32(ebp-0x44u,0);
M32(ebp-0x28u,0)=ecx;
ecx=M32(edx,20);
ecx=M32(ebp-0x54u,0);
eax=eax*M32(edx,40);
M32(ebp-0x1fcu,0)=0x1u;
eax=eax+M32(edx,0);
ecx=ecx|0x200002u;
edx=eax;
M32(ebp-0x3cu,0)=eax;
M32(ebp-0x54u,0)=ecx;
M32(ebp-0x30u,0)=edx;
goto L234fbe3;
L234fbce:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,24);
eax=eax*M32(edx,8);
eax=eax*edi;
eax=eax+M32(edx,0);
edx=M32(ebp-0x3cu,0);
M32(ebp-0x30u,0)=eax;
L234fbe3:;
{u8 a=(u8)ecx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L234fc54;}
L234fbe8:;
ecx=ecx&0xfffffffdu;
M32(ebp-0x54u,0)=ecx;
eax=M32(ebp-0x28u,0);
M32(ebp-0x4u,0)=0x15u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234fc3b;}
L234fbfc:;
ecx=M32(eax,0);
esi=M32(ebp-0x28u,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(ebp-0x44u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234fc3b;}
L234fc0e:;
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234fc1f;}
L234fc15:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x234fc1d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L234fc2c;
L234fc1f:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234fc3b;}
L234fc23:;
esp-=4;M32(esp,0)=edx;
CP(0x234fc29)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L234fc2c:;
x4=MV(0x399a950u,0);
x3=v_d(M32(0x399a940u,0));
L234fc3b:;
edx=0;
M32(ebp-0x4u,0)=0xffffffffu;
x0=(V){0,0,0,0};
M32(ebp-0x3cu,0)=edx;
MV(ebp-0x208u,0)=x0;
M32(ebp-0x28u,0)=edx;
L234fc54:;
eax=M32(ebp-0x40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234fe41;}
L234fc5f:;
edx=M32(ebp-0x58u,0);
M32(ebp-0x1cu,0)=eax;
eax=(esi*4);

L234fc70:;
edi=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234fe2f;}
L234fc7a:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L234fd6d;}
L234fc83:;
ecx=M32(ebp-0x30u,0);
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L234fc9e;}
L234fc90:;
eax=(ecx-0x4u);
eax=(eax+esi*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L234fd6d;}
L234fc9e:;
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234fcac;}
L234fca7:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234fcac:;
M32(ebp-0x20u,0)=esi;
esi=edx;
{u32 t=(ebp-0x20u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edx+24);
esi=esi-ecx;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x48u,0)=esi;
eax=(ecx+8);
esi=M32(ebp-0x44u,0);
ecx=M32(ebp-0x18u,0);
edx=M32(ebp-0x48u,0);

L234fcd0:;
x1=v_q(M64(ecx-0x18u,0));
edi=edi+0x8u;
x2=S_cvtps2pd(x2,x1);
x1=v_q(M64(eax-0x8u,0));
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(edx+eax,0));
x2=S_andps(x2,x4);
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax-0x8u,0)=v_lo64(x0);
x1=v_q(M64(eax,0));
x2=S_andps(x2,x4);
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(ecx-0x8u,0));
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax,0)=v_lo64(x0);
x1=v_q(M64(eax,8));
x2=S_andps(x2,x4);
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(ecx,0));
ecx=ecx+0x20u;
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax,8)=v_lo64(x0);
x1=v_q(M64(eax,16));
x2=S_andps(x2,x4);
x0=S_cvtps2pd(x0,x1);
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
M64(eax,16)=v_lo64(x0);
eax=eax+0x20u;
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234fcd0;}
L234fd5f:;
edx=M32(ebp-0x58u,0);
M32(ebp-0x18u,0)=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234fe28;}
L234fd6d:;
eax=esi;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234fdfa;}
L234fd7a:;
eax=M32(ebp-0x30u,0);
ecx=(edi+3);
ecx=(edx+ecx*4);
edx=edx-M32(ebp-0x30u,0);
M32(ebp-0x18u,0)=edx;
edx=esi;
esi=M32(ebp-0x18u,0);
edx=edx-edi;
edx=edx-0x4u;
eax=(eax+edi*4);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+0x4u;
{u32 a=edx;u32 r=a+1;edx=r;}
edi=(edi+edx*4);
L234fda0:;
x0=v_d(M32(ecx-0xcu,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(ecx-0x4u,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(ecx,0));
ecx=ecx+0x10u;
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L234fda0;}
L234fdf0:;
esi=M32(ebp-0x44u,0);
edx=M32(ebp-0x58u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L234fe28;}
L234fdfa:;
ecx=M32(ebp-0x30u,0);
M32(ebp-0x58u,0)=edx;
{u32 t=(ebp-0x58u),b=ecx;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(ecx+edi*4);
ecx=esi;
ecx=ecx-edi;
edi=M32(ebp-0x58u,0);

L234fe10:;
x0=v_d(M32(eax+edi,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L234fe10;}
L234fe28:;
eax=(esi*4);
L234fe2f:;
edx=edx+eax;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x58u,0)=edx;
if((fa!=fb)){goto L234fc70;}
L234fe3e:;
edi=M32(ebp-0x38u,0);
L234fe41:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x38u,0)=edi;
{u32 a=edi,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234fb12;}
L234fe4e:;
goto L2353f46;
L234fe53:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2353f46;}
L234fe5d:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebx,28);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L234fe79;}
L234fe6e:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x234fe77)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L234fe80;
L234fe79:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x234fe80)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L234fe80:;
edx=M32(ebp-0x14u,0);
ecx=M32(edx,40);
ecx=ecx*M32(edx,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L234fe97;}
L234fe8e:;
edi=M32(edx,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x28u,0);
L234fe97:;
edx=0;
M32(ebp-0x50u,0)=edx;
{u32 a=M32(ebp-0x34u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2353f46;}
L234fea5:;
x3=v_d(M32(0x399a940u,0));
x4=MV(0x399a950u,0);
ecx=M32(ebp-0x4cu,0);

L234fec0:;
esi=M32(ecx,40);
esi=esi*edx;
esi=esi*M32(ecx,8);
esi=esi+M32(ecx,0);
M32(ebp-0x1cu,0)=esi;
x0=(V){0,0,0,0};
M32(ebp-0x718u,0)=0x0u;
edx=0;
M32(ebp-0x710u,0)=0x0u;
M32(ebp-0x70cu,0)=0x0u;
M32(ebp-0x6f4u,0)=0x0u;
M32(ebp-0x6f0u,0)=0x0u;
M32(ebp-0x714u,0)=0x0u;
MV(ebp-0x704u,0)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23500df;}
L234ff1f:;
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2350012;}
L234ff28:;
eax=M32(ebp-0x14u,0);
ecx=M32(eax,0);
eax=(edi-0x1u);
eax=(esi+eax*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L234ff45;}
L234ff37:;
eax=(ecx-0x4u);
eax=(eax+edi*4);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2350012;}
L234ff45:;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L234ff53;}
L234ff4e:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L234ff53:;
ecx=edi;
edi=M32(ebp-0x14u,0);
ecx=ecx-eax;
M32(ebp-0x48u,0)=ecx;
ecx=(esi+24);
eax=M32(edi,0);
edi=esi;
esi=M32(ebp-0x14u,0);
eax=eax+0x8u;
edi=edi-M32(esi,0);
M32(ebp-0x18u,0)=edi;
edi=M32(ebp-0x28u,0);
esi=M32(ebp-0x18u,0);
L234ff75:;
x1=v_q(M64(ecx-0x18u,0));
edx=edx+0x8u;
x2=S_cvtps2pd(x2,x1);
x1=v_q(M64(eax-0x8u,0));
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(esi+eax,0));
x2=S_andps(x2,x4);
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax-0x8u,0)=v_lo64(x0);
x1=v_q(M64(eax,0));
x2=S_andps(x2,x4);
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(ecx-0x8u,0));
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax,0)=v_lo64(x0);
x1=v_q(M64(eax,8));
x2=S_andps(x2,x4);
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(ecx,0));
ecx=ecx+0x20u;
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax,8)=v_lo64(x0);
x1=v_q(M64(eax,16));
x2=S_andps(x2,x4);
x0=S_cvtps2pd(x0,x1);
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
M64(eax,16)=v_lo64(x0);
eax=eax+0x20u;
{u32 a=edx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234ff75;}
L2350004:;
esi=M32(ebp-0x1cu,0);
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23500dc;}
L2350012:;
eax=M32(ebp-0x14u,0);
ecx=M32(eax,0);
eax=edi;
eax=eax-edx;
M32(ebp-0x30u,0)=ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23500bb;}
L2350027:;
eax=M32(ebp-0x30u,0);
ecx=(edx+3);
M32(ebp-0x2cu,0)=esi;
ecx=(esi+ecx*4);
esi=esi-M32(ebp-0x30u,0);
M32(ebp-0x2cu,0)=esi;
esi=M32(ebp-0x28u,0);
eax=(eax+edx*4);
edi=M32(ebp-0x2cu,0);
esi=esi-edx;
esi=esi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x24u,0)=esi;
edx=(edx+esi*4);
esi=M32(ebp-0x1cu,0);

L2350060:;
x0=v_d(M32(ecx-0xcu,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(edi+eax,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(ecx-0x4u,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(ecx,0));
ecx=ecx+0x10u;
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2350060;}
L23500b1:;
edi=M32(ebp-0x28u,0);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23500dc;}
L23500b8:;
ecx=M32(ebp-0x30u,0);
L23500bb:;
eax=(ecx+edx*4);
esi=esi-ecx;
ecx=edi;
ecx=ecx-edx;
L23500c4:;
x0=v_d(M32(esi+eax,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23500c4;}
L23500dc:;
ecx=M32(ebp-0x4cu,0);
L23500df:;
edx=M32(ebp-0x50u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x50u,0)=edx;
{u32 a=edx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L234fec0;}
L23500ef:;
goto L2353f46;
L23500f4:;
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2353f46;}
L23500fd:;
esi=M32(ecx,24);
edx=M32(ecx,28);
ecx=M32(ecx,32);
edi=M32(ebp-0x4cu,0);
M32(ebp-0x44u,0)=ecx;
ecx=ecx*edx;
M32(ebp-0x40u,0)=esi;
edi=M32(edi,36);
M32(ebp-0x38u,0)=edi;
M32(ebp-0x34u,0)=edx;
edi=ecx;
M32(ebp-0x24u,0)=ecx;
edi=edi*esi;
{u8 a=M8(ebx,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2351be4;}
L235012d:;
{u8 a=M8(ebx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2350c85;}
L2350137:;
edx=(edx&0xffffff00u)|(u8)(M8(ebx,16));
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L235057e;}
L2350142:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebx,28);
ecx=M32(esi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L2350408;}
L2350157:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=0x1u;
if((fa==fb)){goto L235016c;}
L235015f:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x235016a)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2350171;
L235016c:;
CP(0x2350171)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2350171:;
eax=M32(esi,12);
ecx=(ebp-0x350u);
esi=M32(ebp-0x38u,0);
x0=(V){0,0,0,0};
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x350u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x34cu,0)=0x0u;
M32(ebp-0x348u,0)=0x0u;
MV(ebp-0x344u,0)=x0;
M32(ebp-0x334u,0)=0x0u;
M32(ebp-0x330u,0)=0x0u;
M32(ebp-0x32cu,0)=0x0u;
M32(ebp-0x328u,0)=0x0u;
CP(0x23501d7)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x350u,0);
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23503b7;}
L23501e8:;
eax=M32(ebp-0x328u,0);
eax=eax*M32(ebp-0x32cu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23503b7;}
L23501fd:;
edx=0;
x2=(V){0,0,0,0};
M32(ebp-0x1cu,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23503aa;}
L235020d:;
x3=v_d(M32(0x399a940u,0));
L2350215:;
ecx=M32(ebp-0x4cu,0);
esi=M32(ecx,40);
esi=esi*edx;
esi=esi*M32(ecx,8);
esi=esi+M32(ecx,0);
x0=(V){0,0,0,0};
M32(ebp-0x744u,0)=0x0u;
ecx=0;
M32(ebp-0x73cu,0)=0x0u;
M32(ebp-0x738u,0)=0x0u;
x4=x2;
M32(ebp-0x720u,0)=0x0u;
M32(ebp-0x71cu,0)=0x0u;
M32(ebp-0x740u,0)=0x0u;
MV(ebp-0x730u,0)=x0;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23502ca;}
L2350274:;
edx=(edi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(esi+8);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);

L2350290:;
x1=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0x4u,0));
x1=S_andps(x1,x3);
x4=S_addss(x4,x1);
x0=S_andps(x0,x3);
x4=S_addss(x4,x0);
x0=v_d(M32(eax,0));
x0=S_andps(x0,x3);
x4=S_addss(x4,x0);
x0=v_d(M32(eax,4));
x0=S_andps(x0,x3);
eax=eax+0x10u;
x4=S_addss(x4,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2350290;}
L23502c7:;
edx=M32(ebp-0x1cu,0);
L23502ca:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23502e1;}
L23502ce:;

L23502d0:;
x0=v_d(M32(esi+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_andps(x0,x3);
x4=S_addss(x4,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23502d0;}
L23502e1:;
eax=M32(ebp-0x24u,0);
M32(eax+edx*4,0)=x4[0];
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2350300;}
L23502f2:;
eax=M32(ebp-0x350u,0);
M32(ebp-0x24u,0)=eax;
goto L2350215;
L2350300:;
edi=M32(ebp-0x38u,0);
ecx=0;
esi=M32(ebp-0x350u,0);
{u32 a=edi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2350361;}
L2350310:;
eax=edi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L235031e;}
L2350319:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L235031e:;
edx=edi;
x1=(V){0,0,0,0};
edx=edx-eax;
x2=(V){0,0,0,0};

L2350330:;
x0=MV(esi+ecx*4,0);
x1=S_addps(x1,x0);
x0=MV(esi+ecx*4,16);
ecx=ecx+0x8u;
x2=S_addps(x2,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2350330;}
L2350346:;
x1=S_addps(x1,x2);
x2=x1;
x2=S_movhlps(x2,x1);
x2=S_addps(x2,x1);
x0=x2;
x0=S_shufps(x0,x2,245);
x2=S_addss(x2,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23503aa;}
L2350361:;
eax=edi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23503a0;}
L235036a:;
edx=edi;
eax=(esi+8);
edx=edx-ecx;
eax=(eax+ecx*4);
edx=edx-0x4u;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(ecx+edx*4);

L2350380:;
x2=S_addss(x2,v_d(M32(eax-0x8u,0)));
x2=S_addss(x2,v_d(M32(eax-0x4u,0)));
x2=S_addss(x2,v_d(M32(eax,0)));
x2=S_addss(x2,v_d(M32(eax,4)));
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2350380;}
L235039b:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23503aa;}
L235039f:;

L23503a0:;
x2=S_addss(x2,v_d(M32(esi+ecx*4,0)));
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23503a0;}
L23503aa:;
eax=M32(ebp-0x14u,0);
esi=0;
eax=M32(eax,0);
M32(eax,0)=x2[0];
goto L23503bc;
L23503b7:;
esi=0xffffff9cu;
L23503bc:;
M32(ebp-0x4u,0)=0x18u;
edx=M32(ebp-0x34cu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234e628;}
L23503d1:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234e628;}
L23503e1:;
ecx=M32(ebp-0x340u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23503fd;}
L23503eb:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x350u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x23503f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L234e628;
L23503fd:;
ecx=M32(ebp-0x350u,0);
goto L234e61b;
L2350408:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L235041e;}
L2350411:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x235041c)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2350423;
L235041e:;
CP(0x2350423)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2350423:;
edx=0;
M32(ebp-0x1cu,0)=edx;
{u32 a=M32(ebp-0x38u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2353f46;}
L2350431:;
x2=v_d(M32(0x399a940u,0));

L2350440:;
ecx=M32(ebp-0x4cu,0);
esi=M32(ecx,40);
esi=esi*edx;
esi=esi*M32(ecx,8);
esi=esi+M32(ecx,0);
x0=(V){0,0,0,0};
M32(ebp-0x770u,0)=0x0u;
ecx=0;
M32(ebp-0x768u,0)=0x0u;
M32(ebp-0x764u,0)=0x0u;
x3=(V){0,0,0,0};
M32(ebp-0x74cu,0)=0x0u;
M32(ebp-0x748u,0)=0x0u;
M32(ebp-0x76cu,0)=0x0u;
MV(ebp-0x75cu,0)=x0;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23504ea;}
L235049f:;
edx=(edi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(esi+8);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);
L23504b0:;
x1=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0x4u,0));
x1=S_andps(x1,x2);
x3=S_addss(x3,x1);
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
x0=v_d(M32(eax,0));
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
x0=v_d(M32(eax,4));
x0=S_andps(x0,x2);
eax=eax+0x10u;
x3=S_addss(x3,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23504b0;}
L23504e7:;
edx=M32(ebp-0x1cu,0);
L23504ea:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2350501;}
L23504ee:;

L23504f0:;
x0=v_d(M32(esi+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23504f0;}
L2350501:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2350562;}
L2350507:;
esi=M32(ebp-0x14u,0);
ecx=M32(esi,40);
ecx=ecx*M32(esi,8);
ecx=ecx*edx;
ecx=ecx+M32(esi,0);
M32(ecx,0)=x3[0];
x0=(V){0,0,0,0};
M32(ebp-0x79cu,0)=0x0u;
M32(ebp-0x794u,0)=0x0u;
M32(ebp-0x790u,0)=0x0u;
MV(ebp-0x788u,0)=x0;
M32(ebp-0x778u,0)=0x0u;
M32(ebp-0x774u,0)=0x0u;
M32(ebp-0x798u,0)=0x0u;
goto L235056c;
L2350562:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
M32(eax+edx*4,0)=x3[0];
L235056c:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x1cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2350440;}
L2350579:;
goto L2353f46;
L235057e:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebx,20));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2350a2d;}
L2350589:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebx,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L23505aa;}
L235059a:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x23505a8)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L23505b2;
L23505aa:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
CP(0x23505b2)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L23505b2:;
eax=M32(edi,12);
ecx=(ebp-0x168u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0x168u,0)=0x0u;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x164u,0)=0x0u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x160u,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
MV(ebp-0x15cu,0)=x0;
M32(ebp-0x14cu,0)=0x0u;
M32(ebp-0x148u,0)=0x0u;
M32(ebp-0x144u,0)=0x0u;
M32(ebp-0x140u,0)=0x0u;
CP(0x235061c)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x168u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23509dc;}
L235062a:;
ecx=M32(ebp-0x140u,0);
ecx=ecx*M32(ebp-0x144u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23509dc;}
L235063f:;
if(((i32)fr<=0)){goto L2350645;}
L2350641:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2350645:;
ecx=0;
M32(ebp-0x50u,0)=ecx;
{u32 a=M32(ebp-0x38u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23507cd;}
L2350653:;
x2=v_d(M32(0x399a940u,0));
edi=M32(ebp-0x44u,0);

L2350660:;
edx=M32(ebp-0x4cu,0);
esi=M32(ebp-0x4cu,0);
edx=M32(edx,40);
edx=edx*ecx;
edx=edx*M32(esi,8);
edx=edx+M32(esi,0);
M32(ebp-0x1cu,0)=edx;
eax=M32(ebp-0x140u,0);
x0=(V){0,0,0,0};
eax=eax*M32(ebp-0x160u,0);
M32(ebp-0x7c8u,0)=0x0u;
M32(ebp-0x7c0u,0)=0x0u;
M32(ebp-0x7bcu,0)=0x0u;
MV(ebp-0x7b4u,0)=x0;
M32(ebp-0x7a4u,0)=0x0u;
eax=eax*ecx;
M32(ebp-0x7a0u,0)=0x0u;
M32(ebp-0x7c4u,0)=0x0u;
eax=eax+M32(ebp-0x168u,0);
M32(ebp-0x18u,0)=eax;
esi=M32(ebp-0x40u,0);
eax=0;
M32(ebp-0x7f4u,0)=0x0u;
M32(ebp-0x7ecu,0)=0x0u;
M32(ebp-0x7e8u,0)=0x0u;
M32(ebp-0x7d0u,0)=0x0u;
M32(ebp-0x7ccu,0)=0x0u;
M32(ebp-0x7f0u,0)=0x0u;
M32(ebp-0x24u,0)=eax;
MV(ebp-0x7e0u,0)=x0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23507c0;}
L2350727:;
edi=M32(ebp-0x34u,0);
edi=edi*esi;
esi=M32(ebp-0x18u,0);
L2350730:;
ecx=0;
x3=(V){0,0,0,0};
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L235078d;}
L235073a:;
eax=(edx+8);
edx=(edi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);

L2350750:;
x1=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0x4u,0));
x1=S_andps(x1,x2);
x3=S_addss(x3,x1);
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
x0=v_d(M32(eax,0));
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
x0=v_d(M32(eax,4));
x0=S_andps(x0,x2);
eax=eax+0x10u;
x3=S_addss(x3,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2350750;}
L2350787:;
edx=M32(ebp-0x1cu,0);
eax=M32(ebp-0x24u,0);
L235078d:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23507a2;}
L2350791:;
x0=v_d(M32(edx+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2350791;}
L23507a2:;
M32(esi+eax*4,0)=x3[0];
edx=(edx+edi*4);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2350730;}
L23507ba:;
ecx=M32(ebp-0x50u,0);
edi=M32(ebp-0x44u,0);
L23507c0:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x50u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2350660;}
L23507cd:;
edi=M32(ebp-0x14u,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23507e4;}
L23507db:;
edi=M32(edi,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x14u,0);
L23507e4:;
eax=0;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ebp-0x38u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23509d8;}
L23507f2:;


L2350800:;
esi=M32(ebp-0x140u,0);
esi=esi*M32(ebp-0x160u,0);
esi=esi*eax;
esi=esi+M32(ebp-0x168u,0);
M32(ebp-0x1cu,0)=esi;
eax=M32(ebp-0x44u,0);
x0=(V){0,0,0,0};
ecx=0;
M32(ebp-0x820u,0)=0x0u;
M32(ebp-0x818u,0)=0x0u;
M32(ebp-0x814u,0)=0x0u;
M32(ebp-0x7fcu,0)=0x0u;
M32(ebp-0x7f8u,0)=0x0u;
M32(ebp-0x81cu,0)=0x0u;
MV(ebp-0x80cu,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23509c5;}
L235086c:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2350917;}
L2350875:;
edx=M32(edi,0);
edi=(eax-0x1u);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=(edx+edi*4);
eax=(esi+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L235088d;}
L2350885:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2350917;}
L235088d:;
edx=M32(ebp-0x44u,0);
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L235089e;}
L2350899:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L235089e:;
edi=M32(ebp-0x14u,0);
edx=edx-eax;
M32(ebp-0x18u,0)=edx;
edx=(esi+48);
eax=M32(edi,0);
edi=esi;
esi=M32(ebp-0x14u,0);
eax=eax+0x10u;
edi=edi-M32(esi,0);
M32(ebp-0x48u,0)=edi;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x48u,0);

L23508c0:;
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
x0=MV(edx,0);
edx=edx+0x40u;
MV(eax,16)=x1;
x1=MV(eax,32);
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23508c0;}
L2350906:;
esi=M32(ebp-0x1cu,0);
eax=ecx;
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23509c5;}
L2350917:;
eax=M32(ebp-0x14u,0);
edi=M32(eax,0);
eax=M32(ebp-0x44u,0);
eax=eax-ecx;
M32(ebp-0x5cu,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L235099f;}
L2350929:;
eax=(edi+4);
edx=(ecx+3);
edx=(esi+edx*4);
esi=esi-edi;
edi=M32(ebp-0x44u,0);
eax=(eax+ecx*4);
edi=edi-ecx;
M32(ebp-0x18u,0)=edx;
edi=edi-0x4u;
M32(ebp-0x48u,0)=esi;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L2350950:;
x0=v_d(M32(edx-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edx-0x4u,0));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_addss(x0,v_d(M32(edx,0)));
edx=edx+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2350950;}
L2350994:;
esi=M32(ebp-0x1cu,0);
{u32 a=ecx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23509c5;}
L235099c:;
edi=M32(ebp-0x5cu,0);
L235099f:;
edx=M32(ebp-0x44u,0);
eax=(edi+ecx*4);
esi=esi-edi;
edx=edx-ecx;

L23509b0:;
x0=v_d(M32(eax+esi,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23509b0;}
L23509c5:;
eax=M32(ebp-0x24u,0);
edi=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2350800;}
L23509d8:;
esi=0;
goto L23509e1;
L23509dc:;
esi=0xffffff9cu;
L23509e1:;
M32(ebp-0x4u,0)=0x1fu;
edx=M32(ebp-0x164u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234e628;}
L23509f6:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234e628;}
L2350a06:;
ecx=M32(ebp-0x158u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2350a22;}
L2350a10:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x168u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x2350a1d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L234e628;
L2350a22:;
ecx=M32(ebp-0x168u,0);
goto L234e61b;
L2350a2d:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2353f46;}
L2350a35:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L2353f46;}
L2350a3d:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebx,28);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L2350a5f;}
L2350a54:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x2350a5d)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2350a64;
L2350a5f:;
CP(0x2350a64)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2350a64:;
ecx=0;
M32(ebp-0x3cu,0)=ecx;
{u32 a=M32(ebp-0x38u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2353f46;}
L2350a72:;
edx=M32(ebp-0x238u,0);
eax=M32(ebp-0x244u,0);
x2=v_d(M32(0x399a940u,0));
M32(ebp-0x2cu,0)=edx;
edx=M32(ebp-0x248u,0);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x30u,0)=edx;
L2350a95:;
edi=M32(ebp-0x4cu,0);
esi=M32(ebp-0x4cu,0);
edi=M32(edi,40);
edi=edi*ecx;
edi=edi*M32(esi,8);
edi=edi+M32(esi,0);
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
esi=M32(ebp-0x40u,0);
eax=M32(ebp-0x14u,0);
M32(ebp-0x84cu,0)=0x0u;
M32(ebp-0x844u,0)=0x0u;
M32(ebp-0x840u,0)=0x0u;
MV(ebp-0x838u,0)=x0;
M32(ebp-0x828u,0)=0x0u;
M32(ebp-0x824u,0)=0x0u;
M32(ebp-0x848u,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
if((fa==fb)){goto L2350b43;}
L2350b00:;
eax=M32(eax,16);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x14u,0);
M32(ebp-0x228u,0)=0x1u;
edx=M32(eax,40);
edx=edx*M32(ebp-0x3cu,0);
esi=M32(eax,8);
edx=edx*esi;
esi=eax;
ecx=M32(esi,20);
edx=edx+M32(eax,0);
eax=M32(ebp-0x54u,0);
esi=M32(ebp-0x40u,0);
M32(ebp-0x30u,0)=edx;
edx=0;
M32(ebp-0x28u,0)=edx;
eax=eax|0x4u;
edx=M32(ebp-0x30u,0);
M32(ebp-0x54u,0)=eax;
M32(ebp-0x1cu,0)=edx;
goto L2350b58;
L2350b43:;
eax=M32(eax,24);
eax=eax*ecx;
ecx=M32(ebp-0x14u,0);
eax=eax*M32(ecx,8);
eax=eax+M32(ecx,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x54u,0);
L2350b58:;
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2350bc1;}
L2350b5c:;
eax=eax&0xfffffffbu;
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x4u,0)=0x2bu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2350ba8;}
L2350b70:;
ecx=M32(eax,0);
esi=M32(ebp-0x28u,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(ebp-0x40u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2350ba8;}
L2350b82:;
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2350b93;}
L2350b89:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x2350b91)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2350ba0;
L2350b93:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2350ba8;}
L2350b97:;
esp-=4;M32(esp,0)=edx;
CP(0x2350b9d)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2350ba0:;
x2=v_d(M32(0x399a940u,0));
L2350ba8:;
edx=0;
M32(ebp-0x4u,0)=0xffffffffu;
x0=(V){0,0,0,0};
M32(ebp-0x30u,0)=edx;
MV(ebp-0x234u,0)=x0;
M32(ebp-0x28u,0)=edx;
L2350bc1:;
eax=0;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ebp-0x44u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2350c70;}
L2350bcf:;
edx=M32(ebp-0x34u,0);
edx=edx*esi;
esi=M32(ebp-0x1cu,0);
M32(ebp-0x18u,0)=edx;

L2350be0:;
ecx=0;
x3=(V){0,0,0,0};
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2350c3d;}
L2350bea:;
edx=edx+0xfffffffcu;
eax=(edi+8);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);

L2350c00:;
x1=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0x4u,0));
x1=S_andps(x1,x2);
x3=S_addss(x3,x1);
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
x0=v_d(M32(eax,0));
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
x0=v_d(M32(eax,4));
x0=S_andps(x0,x2);
eax=eax+0x10u;
x3=S_addss(x3,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2350c00;}
L2350c37:;
edx=M32(ebp-0x18u,0);
eax=M32(ebp-0x24u,0);
L2350c3d:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2350c52;}
L2350c41:;
x0=v_d(M32(edi+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2350c41;}
L2350c52:;
M32(esi+eax*4,0)=x3[0];
ecx=(edx*4);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=edi+ecx;
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2350be0;}
L2350c6d:;
edx=M32(ebp-0x30u,0);
L2350c70:;
ecx=M32(ebp-0x3cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x3cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2350a95;}
L2350c80:;
goto L2353f46;
L2350c85:;
{u8 a=M8(ebx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2351422;}
L2350c8f:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebx,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L235115d;}
L2350ca4:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2350cb8;}
L2350caa:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
CP(0x2350cb6)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2350cbe;
L2350cb8:;
esp-=4;M32(esp,0)=edx;
CP(0x2350cbe)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2350cbe:;
eax=M32(edi,12);
ecx=(ebp-0x194u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0x194u,0)=0x0u;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x190u,0)=0x0u;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x18cu,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
MV(ebp-0x188u,0)=x0;
M32(ebp-0x178u,0)=0x0u;
M32(ebp-0x174u,0)=0x0u;
M32(ebp-0x170u,0)=0x0u;
M32(ebp-0x16cu,0)=0x0u;
CP(0x2350d28)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x194u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L235110c;}
L2350d36:;
ecx=M32(ebp-0x16cu,0);
ecx=ecx*M32(ebp-0x170u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L235110c;}
L2350d4b:;
if(((i32)fr<=0)){goto L2350d51;}
L2350d4d:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2350d51:;
edi=0;
M32(ebp-0x2cu,0)=edi;
{u32 a=M32(ebp-0x38u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2350f0a;}
L2350d5f:;
x2=v_d(M32(0x399a940u,0));
L2350d67:;
edx=M32(ebp-0x4cu,0);
ecx=M32(edx,40);
ecx=ecx*edi;
ecx=ecx*M32(edx,8);
ecx=ecx+M32(edx,0);
M32(ebp-0x1cu,0)=ecx;
edx=M32(ebp-0x16cu,0);
x0=(V){0,0,0,0};
edx=edx*M32(ebp-0x18cu,0);
M32(ebp-0x878u,0)=0x0u;
M32(ebp-0x870u,0)=0x0u;
M32(ebp-0x86cu,0)=0x0u;
MV(ebp-0x864u,0)=x0;
M32(ebp-0x854u,0)=0x0u;
edx=edx*edi;
M32(ebp-0x850u,0)=0x0u;
M32(ebp-0x874u,0)=0x0u;
edx=edx+M32(ebp-0x194u,0);
M32(ebp-0x18u,0)=edx;
eax=M32(ebp-0x44u,0);
M32(ebp-0x8a4u,0)=0x0u;
M32(ebp-0x89cu,0)=0x0u;
M32(ebp-0x898u,0)=0x0u;
M32(ebp-0x880u,0)=0x0u;
M32(ebp-0x87cu,0)=0x0u;
M32(ebp-0x8a0u,0)=0x0u;
MV(ebp-0x890u,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2350efd;}
L2350e26:;
edi=M32(ebp-0x34u,0);
M32(ebp-0x50u,0)=eax;

L2350e30:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2350eee;}
L2350e38:;
eax=edx;
M32(ebp-0x24u,0)=edi;

L2350e40:;
edx=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2350ead;}
L2350e47:;
x1=v_d(M32(eax,0));
edi=(esi-0x4u);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=ecx+0x8u;
{u32 a=edi;u32 r=a+1;edi=r;}
edx=(edi*4);

L2350e60:;
x0=v_d(M32(ecx-0x8u,0));
x0=S_andps(x0,x2);
x0=S_addss(x0,x1);
M32(eax,0)=x0[0];
x1=v_d(M32(ecx-0x4u,0));
x1=S_andps(x1,x2);
x1=S_addss(x1,x0);
M32(eax,0)=x1[0];
x0=v_d(M32(ecx,0));
x0=S_andps(x0,x2);
x0=S_addss(x0,x1);
M32(eax,0)=x0[0];
x1=v_d(M32(ecx,4));
ecx=ecx+0x10u;
x1=S_andps(x1,x2);
x1=S_addss(x1,x0);
M32(eax,0)=x1[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2350e60;}
L2350ea7:;
ecx=M32(ebp-0x1cu,0);
edi=M32(ebp-0x24u,0);
L2350ead:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2350eca;}
L2350eb1:;
x1=v_d(M32(eax,0));
L2350eb5:;
x0=v_d(M32(ecx+edx*4,0));
{u32 a=edx;u32 r=a+1;edx=r;}
x0=S_andps(x0,x2);
x1=S_addss(x1,x0);
M32(eax,0)=x1[0];
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2350eb5;}
L2350eca:;
edx=(esi*4);
eax=eax+0x4u;
ecx=ecx+edx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x24u,0)=edi;
if((fa!=fb)){goto L2350e40;}
L2350ee5:;
edx=M32(ebp-0x18u,0);
eax=M32(ebp-0x50u,0);
edi=M32(ebp-0x34u,0);
L2350eee:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x50u,0)=eax;
if((fa!=fb)){goto L2350e30;}
L2350efa:;
edi=M32(ebp-0x2cu,0);
L2350efd:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x2cu,0)=edi;
{u32 a=edi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2350d67;}
L2350f0a:;
edi=M32(ebp-0x14u,0);
ecx=M32(edi,40);
ecx=ecx*M32(edi,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2350f21;}
L2350f18:;
edi=M32(edi,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x14u,0);
L2350f21:;
eax=0;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ebp-0x38u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2351108;}
L2350f2f:;

L2350f30:;
esi=M32(ebp-0x16cu,0);
esi=esi*M32(ebp-0x18cu,0);
esi=esi*eax;
esi=esi+M32(ebp-0x194u,0);
M32(ebp-0x1cu,0)=esi;
eax=M32(ebp-0x34u,0);
x0=(V){0,0,0,0};
ecx=0;
M32(ebp-0x8d0u,0)=0x0u;
M32(ebp-0x8c8u,0)=0x0u;
M32(ebp-0x8c4u,0)=0x0u;
M32(ebp-0x8acu,0)=0x0u;
M32(ebp-0x8a8u,0)=0x0u;
M32(ebp-0x8ccu,0)=0x0u;
MV(ebp-0x8bcu,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23510f5;}
L2350f9c:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L235104a;}
L2350fa5:;
edx=M32(edi,0);
edi=(eax-0x1u);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=(edx+edi*4);
eax=(esi+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2350fbd;}
L2350fb5:;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2351047;}
L2350fbd:;
edx=M32(ebp-0x34u,0);
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2350fce;}
L2350fc9:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2350fce:;
edi=M32(ebp-0x14u,0);
edx=edx-eax;
M32(ebp-0x18u,0)=edx;
edx=(esi+48);
eax=M32(edi,0);
edi=esi;
esi=M32(ebp-0x14u,0);
eax=eax+0x10u;
edi=edi-M32(esi,0);
M32(ebp-0x48u,0)=edi;
edi=M32(ebp-0x18u,0);
esi=M32(ebp-0x48u,0);

L2350ff0:;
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
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2350ff0;}
L2351036:;
esi=M32(ebp-0x1cu,0);
eax=ecx;
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23510f5;}
L2351047:;
eax=M32(ebp-0x34u,0);
L235104a:;
edx=M32(ebp-0x14u,0);
eax=eax-ecx;
edi=M32(edx,0);
M32(ebp-0x5cu,0)=edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23510cf;}
L2351059:;
eax=(edi+4);
edx=(ecx+3);
edx=(esi+edx*4);
esi=esi-edi;
edi=M32(ebp-0x34u,0);
eax=(eax+ecx*4);
edi=edi-ecx;
M32(ebp-0x18u,0)=edx;
edi=edi-0x4u;
M32(ebp-0x48u,0)=esi;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
ecx=(ecx+edi*4);

L2351080:;
x0=v_d(M32(edx-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edx-0x4u,0));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_addss(x0,v_d(M32(edx,0)));
edx=edx+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2351080;}
L23510c4:;
esi=M32(ebp-0x1cu,0);
{u32 a=ecx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23510f5;}
L23510cc:;
edi=M32(ebp-0x5cu,0);
L23510cf:;
edx=M32(ebp-0x34u,0);
eax=(edi+ecx*4);
esi=esi-edi;
edx=edx-ecx;

L23510e0:;
x0=v_d(M32(eax+esi,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23510e0;}
L23510f5:;
eax=M32(ebp-0x24u,0);
edi=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2350f30;}
L2351108:;
esi=0;
goto L2351111;
L235110c:;
esi=0xffffff9cu;
L2351111:;
M32(ebp-0x4u,0)=0x24u;
edx=M32(ebp-0x190u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234e628;}
L2351126:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234e628;}
L2351136:;
ecx=M32(ebp-0x184u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2351152;}
L2351140:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x194u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x235114d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L234e628;
L2351152:;
ecx=M32(ebp-0x194u,0);
goto L234e61b;
L235115d:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L2351172;}
L2351166:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
CP(0x2351170)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2351178;
L2351172:;
esp-=4;M32(esp,0)=edx;
CP(0x2351178)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2351178:;
ecx=0;
M32(ebp-0x20u,0)=ecx;
{u32 a=M32(ebp-0x38u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2353f46;}
L2351186:;
edi=M32(ebp-0x264u,0);
eax=M32(ebp-0x270u,0);
edx=M32(ebp-0x274u,0);
x2=v_d(M32(0x399a940u,0));
M32(ebp-0x2cu,0)=edi;
M32(ebp-0x28u,0)=eax;
M32(ebp-0x3cu,0)=edx;

L23511b0:;
edi=M32(ebp-0x4cu,0);
esi=M32(ebp-0x4cu,0);
edi=M32(edi,40);
edi=edi*ecx;
edi=edi*M32(esi,8);
edi=edi+M32(esi,0);
M32(ebp-0x30u,0)=edi;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
esi=M32(ebp-0x40u,0);
M32(ebp-0x8fcu,0)=0x0u;
M32(ebp-0x8f4u,0)=0x0u;
M32(ebp-0x8f0u,0)=0x0u;
MV(ebp-0x8e8u,0)=x0;
M32(ebp-0x8d8u,0)=0x0u;
M32(ebp-0x8d4u,0)=0x0u;
M32(ebp-0x8f8u,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
if((fa==fb)){goto L2351267;}
L235121b:;
edi=M32(ebp-0x14u,0);
M32(ebp-0x254u,0)=0x1u;
eax=M32(edi,16);
esi=M32(edi,8);
M32(ebp-0x2cu,0)=eax;
eax=M32(edi,40);
eax=eax*M32(ebp-0x20u,0);
eax=eax*esi;
eax=eax+M32(edi,0);
edi=0;
M32(ebp-0x28u,0)=edi;
edi=M32(ebp-0x14u,0);
esi=edi;
edi=M32(ebp-0x30u,0);
M32(ebp-0x3cu,0)=eax;
eax=M32(ebp-0x54u,0);
ecx=M32(esi,20);

edx=M32(ebp-0x3cu,0);
eax=eax|0x10u;
esi=M32(ebp-0x40u,0);
M32(ebp-0x54u,0)=eax;
M32(ebp-0x58u,0)=edx;
goto L235127f;
L2351267:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,24);
eax=eax*ecx;
ecx=M32(ebp-0x14u,0);
eax=eax*M32(ecx,8);
eax=eax+M32(ecx,0);
M32(ebp-0x58u,0)=eax;
eax=M32(ebp-0x54u,0);
L235127f:;
{u8 a=(u8)eax,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L235131a;}
L2351287:;
eax=eax&0xffffffefu;
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x4u,0)=0x38u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23512d3;}
L235129b:;
ecx=M32(eax,0);
esi=M32(ebp-0x28u,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(ebp-0x40u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L23512d3;}
L23512ad:;
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23512be;}
L23512b4:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x23512bc)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L23512cb;
L23512be:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23512d3;}
L23512c2:;
esp-=4;M32(esp,0)=edx;
CP(0x23512c8)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L23512cb:;
x2=v_d(M32(0x399a940u,0));
L23512d3:;
x0=(V){0,0,0,0};
M32(ebp-0x3cu,0)=0x0u;
M32(ebp-0x26cu,0)=0x0u;
M32(ebp-0x268u,0)=0x0u;
MV(ebp-0x260u,0)=x0;
M32(ebp-0x250u,0)=0x0u;
M32(ebp-0x24cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
L235131a:;
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x58u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2351330;}
L2351324:;
eax=0;
edi=edx;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0x30u,0);
ecx=M32(ebp-0x34u,0);
L2351330:;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L235140a;}
L235133b:;
M32(ebp-0x24u,0)=eax;

L2351340:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23513fb;}
L2351348:;
eax=edx;
M32(ebp-0x1cu,0)=ecx;

L2351350:;
edx=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23513ba;}
L2351357:;
x1=v_d(M32(eax,0));
ecx=(edi+8);
edi=(esi-0x4u);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
edx=(edi*4);

L2351370:;
x0=v_d(M32(ecx-0x8u,0));
x0=S_andps(x0,x2);
x0=S_addss(x0,x1);
M32(eax,0)=x0[0];
x1=v_d(M32(ecx-0x4u,0));
x1=S_andps(x1,x2);
x1=S_addss(x1,x0);
M32(eax,0)=x1[0];
x0=v_d(M32(ecx,0));
x0=S_andps(x0,x2);
x0=S_addss(x0,x1);
M32(eax,0)=x0[0];
x1=v_d(M32(ecx,4));
ecx=ecx+0x10u;
x1=S_andps(x1,x2);
x1=S_addss(x1,x0);
M32(eax,0)=x1[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2351370;}
L23513b7:;
ecx=M32(ebp-0x1cu,0);
L23513ba:;
edi=M32(ebp-0x30u,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23513da;}
L23513c1:;
x1=v_d(M32(eax,0));
L23513c5:;
x0=v_d(M32(edi+edx*4,0));
{u32 a=edx;u32 r=a+1;edx=r;}
x0=S_andps(x0,x2);
x1=S_addss(x1,x0);
M32(eax,0)=x1[0];
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23513c5;}
L23513da:;
edx=(esi*4);
eax=eax+0x4u;
edi=edi+edx;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
M32(ebp-0x30u,0)=edi;
M32(ebp-0x1cu,0)=ecx;
if((fa!=fb)){goto L2351350;}
L23513f5:;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x34u,0);
L23513fb:;
edx=M32(ebp-0x58u,0);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if((fa!=fb)){goto L2351340;}
L235140a:;
ecx=M32(ebp-0x20u,0);
edx=M32(ebp-0x3cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x20u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23511b0;}
L235141d:;
goto L2353f46;
L2351422:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2351a47;}
L235142c:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebx,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L235144c;}
L235143d:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0x1u;
CP(0x235144a)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2351455;
L235144c:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
CP(0x2351455)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2351455:;
eax=M32(edi,12);
ecx=(ebp-0x8cu);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0x8cu,0)=0x0u;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x88u,0)=0x0u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x84u,0)=0x0u;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
MV(ebp-0x80u,0)=x0;
M32(ebp-0x70u,0)=0x0u;
M32(ebp-0x6cu,0)=0x0u;
M32(ebp-0x68u,0)=0x0u;
M32(ebp-0x64u,0)=0x0u;
CP(0x23514b1)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x8cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23519f9;}
L23514bf:;
ecx=M32(ebp-0x64u,0);
ecx=ecx*M32(ebp-0x68u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23519f9;}
L23514ce:;
if(((i32)fr<=0)){goto L23514d4;}
L23514d0:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L23514d4:;
eax=M32(ebp-0x84u,0);
edx=0;
M32(ebp-0x2cu,0)=edx;
M32(ebp-0x20u,0)=eax;
{u32 a=M32(ebp-0x38u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23516ba;}
L23514eb:;
x2=v_d(M32(0x399a940u,0));
L23514f3:;
edi=M32(ebp-0x4cu,0);
ecx=M32(edi,40);
ecx=ecx*edx;
ecx=ecx*M32(edi,8);
ecx=ecx+M32(edi,0);
M32(ebp-0x1cu,0)=ecx;
edi=M32(ebp-0x64u,0);
x0=(V){0,0,0,0};
edi=edi*M32(ebp-0x20u,0);
eax=M32(ebp-0x74u,0);
M32(ebp-0x928u,0)=0x0u;
M32(ebp-0x920u,0)=0x0u;
M32(ebp-0x91cu,0)=0x0u;
edi=edi*edx;
edx=0;
MV(ebp-0x914u,0)=x0;
M32(ebp-0x904u,0)=0x0u;
M32(ebp-0x900u,0)=0x0u;
M32(ebp-0x924u,0)=0x0u;
edi=edi+M32(ebp-0x8cu,0);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x428u,0)=0x0u;
M32(ebp-0x48u,0)=eax;
M32(ebp-0x50u,0)=edx;
{u32 a=M32(ebp-0x44u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2351664;}
L235157c:;

L2351580:;
eax=eax*M32(ebp-0x20u,0);
eax=eax*edx;
eax=eax+edi;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L235164b;}
L2351593:;
edi=M32(ebp-0x34u,0);
M32(ebp-0x24u,0)=edi;

L23515a0:;
edx=0;
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L235160d;}
L23515a7:;
x1=v_d(M32(eax,0));
edi=(esi-0x4u);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ecx=ecx+0x8u;
{u32 a=edi;u32 r=a+1;edi=r;}
edx=(edi*4);

L23515c0:;
x0=v_d(M32(ecx-0x8u,0));
x0=S_andps(x0,x2);
x0=S_addss(x0,x1);
M32(eax,0)=x0[0];
x1=v_d(M32(ecx-0x4u,0));
x1=S_andps(x1,x2);
x1=S_addss(x1,x0);
M32(eax,0)=x1[0];
x0=v_d(M32(ecx,0));
x0=S_andps(x0,x2);
x0=S_addss(x0,x1);
M32(eax,0)=x0[0];
x1=v_d(M32(ecx,4));
ecx=ecx+0x10u;
x1=S_andps(x1,x2);
x1=S_addss(x1,x0);
M32(eax,0)=x1[0];
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23515c0;}
L2351607:;
ecx=M32(ebp-0x1cu,0);
edi=M32(ebp-0x24u,0);
L235160d:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L235162a;}
L2351611:;
x1=v_d(M32(eax,0));
L2351615:;
x0=v_d(M32(ecx+edx*4,0));
{u32 a=edx;u32 r=a+1;edx=r;}
x0=S_andps(x0,x2);
x1=S_addss(x1,x0);
M32(eax,0)=x1[0];
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2351615;}
L235162a:;
edx=(esi*4);
eax=eax+0x4u;
ecx=ecx+edx;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x24u,0)=edi;
if((fa!=fb)){goto L23515a0;}
L2351645:;
edx=M32(ebp-0x50u,0);
edi=M32(ebp-0x18u,0);
L235164b:;
eax=M32(ebp-0x48u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x50u,0)=edx;
{u32 a=edx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2351580;}
L235165b:;
eax=M32(ebp-0x84u,0);
M32(ebp-0x20u,0)=eax;
L2351664:;
edx=M32(ebp-0x2cu,0);
x0=(V){0,0,0,0};
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x42cu,0)=0x0u;
M32(ebp-0x424u,0)=0x0u;
M32(ebp-0x420u,0)=0x0u;
MV(ebp-0x418u,0)=x0;
M32(ebp-0x408u,0)=0x0u;
M32(ebp-0x404u,0)=0x0u;
M32(ebp-0x428u,0)=0x0u;
M32(ebp-0x2cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23514f3;}
L23516ba:;
edx=M32(ebp-0x14u,0);
ecx=M32(edx,40);
ecx=ecx*M32(edx,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23516d7;}
L23516c8:;
edi=M32(edx,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
eax=M32(ebp-0x84u,0);
M32(ebp-0x20u,0)=eax;
L23516d7:;
edi=0;
M32(ebp-0x50u,0)=edi;
{u32 a=M32(ebp-0x38u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23519f5;}
L23516e5:;
eax=M32(ebp-0x36cu,0);
ecx=M32(ebp-0x378u,0);
edx=M32(ebp-0x37cu,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x20u,0);
M32(ebp-0x30u,0)=ecx;
M32(ebp-0x3cu,0)=edx;
L2351703:;
esi=M32(ebp-0x64u,0);
esi=esi*eax;
eax=0;
M32(ebp-0x454u,0)=0x0u;
M32(ebp-0x2cu,0)=eax;
esi=esi*edi;
edi=M32(ebp-0x74u,0);
M32(ebp-0x4cu,0)=edi;
esi=esi+M32(ebp-0x8cu,0);
M32(ebp-0x58u,0)=esi;
{u32 a=M32(ebp-0x44u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L235199c;}
L2351733:;
edi=edi*M32(ebp-0x20u,0);
edi=edi*eax;
edi=edi+esi;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x14u,0);
M32(ebp-0x24u,0)=edi;
if((fa==fb)){goto L23517a7;}
L2351748:;
eax=M32(esi,16);
edx=M32(esi,28);
ecx=M32(ebp-0x2cu,0);
edi=M32(ebp-0x14u,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(esi,8);
esi=M32(esi,24);
ecx=ecx*esi;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x368u,0)=0x2u;
M32(ebp-0x35cu,0)=0x1u;
M32(ebp-0x358u,0)=0x1u;
ecx=ecx*edx;
ecx=ecx*eax;
eax=M32(ebp-0x54u,0);
eax=eax|0x8u;
M32(ebp-0x54u,0)=eax;
ecx=ecx+M32(edi,0);
edi=M32(ebp-0x24u,0);
edx=ecx;
M32(ebp-0x3cu,0)=ecx;
esi=edx;
M32(ebp-0x28u,0)=edx;
ecx=0;
goto L23517bc;
L23517a7:;
esi=M32(esi,24);
esi=esi*eax;
eax=M32(ebp-0x14u,0);
esi=esi*M32(eax,8);
esi=esi+M32(eax,0);
eax=M32(ebp-0x54u,0);
M32(ebp-0x28u,0)=esi;
L23517bc:;
{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2351813;}
L23517c0:;
eax=eax&0xfffffff7u;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x4u,0)=0x2fu;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2351801;}
L23517d1:;
ecx=M32(ecx,0);
esi=M32(ebp-0x30u,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(ebp-0x28u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2351801;}
L23517e3:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23517f4;}
L23517ea:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x23517f2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2351801;
L23517f4:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2351801;}
L23517f8:;
esp-=4;M32(esp,0)=edx;
CP(0x23517fe)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2351801:;
edx=0;
x0=(V){0,0,0,0};
M32(ebp-0x3cu,0)=edx;
MV(ebp-0x368u,0)=x0;
M32(ebp-0x30u,0)=edx;
L2351813:;
eax=M32(ebp-0x34u,0);
ecx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2351978;}
L2351820:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23518cb;}
L2351829:;
edx=(eax-0x1u);
{u32 a=eax;u32 r=a-1;eax=r;}
edx=(esi+edx*4);
eax=(edi+eax*4);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L235183f;}
L2351837:;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23518c8;}
L235183f:;
edx=M32(ebp-0x34u,0);
eax=edx;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2351850;}
L235184b:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2351850:;
edx=edx-eax;
eax=(esi+16);
M32(ebp-0x5cu,0)=edx;
edx=(edi+48);
M32(ebp-0x18u,0)=edx;
edx=edi;
edx=edx-esi;
M32(ebp-0x48u,0)=edx;
edx=M32(ebp-0x18u,0);
esi=M32(ebp-0x48u,0);

L2351870:;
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
{u32 a=ecx,b=M32(ebp-0x5cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2351870;}
L23518b7:;
esi=M32(ebp-0x28u,0);
eax=ecx;
M32(ebp-0x18u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2351975;}
L23518c8:;
eax=M32(ebp-0x34u,0);
L23518cb:;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L235194c;}
L23518d2:;
edx=(ecx+3);
edx=(edi+edx*4);
M32(ebp-0x18u,0)=edx;
eax=(ecx+1);
eax=(esi+eax*4);
edx=edi;
edx=edx-esi;
esi=M32(ebp-0x34u,0);
esi=esi-ecx;
M32(ebp-0x48u,0)=edx;
edx=M32(ebp-0x18u,0);
esi=esi-0x4u;
edi=M32(ebp-0x48u,0);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=(ecx+esi*4);

L2351900:;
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
if((fa!=fb)){goto L2351900;}
L2351944:;
edi=M32(ebp-0x24u,0);
{u32 a=ecx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2351975;}
L235194c:;
edx=M32(ebp-0x28u,0);
edi=edi-edx;
eax=(edx+ecx*4);
edx=M32(ebp-0x34u,0);
edx=edx-ecx;

L2351960:;
x0=v_d(M32(edi+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2351960;}
L2351975:;
edx=M32(ebp-0x3cu,0);
L2351978:;
eax=M32(ebp-0x2cu,0);
ecx=M32(ebp-0x30u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(ebp-0x58u,0);
edi=M32(ebp-0x4cu,0);
M32(ebp-0x2cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2351733;}
L2351991:;
eax=M32(ebp-0x84u,0);
M32(ebp-0x20u,0)=eax;
goto L235199f;
L235199c:;
eax=M32(ebp-0x20u,0);
L235199f:;
edi=M32(ebp-0x50u,0);
x0=(V){0,0,0,0};
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x458u,0)=0x0u;
M32(ebp-0x450u,0)=0x0u;
M32(ebp-0x44cu,0)=0x0u;
MV(ebp-0x444u,0)=x0;
M32(ebp-0x434u,0)=0x0u;
M32(ebp-0x430u,0)=0x0u;
M32(ebp-0x454u,0)=0x0u;
M32(ebp-0x50u,0)=edi;
{u32 a=edi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2351703;}
L23519f5:;
esi=0;
goto L23519fe;
L23519f9:;
esi=0xffffff9cu;
L23519fe:;
M32(ebp-0x4u,0)=0x31u;
edx=M32(ebp-0x88u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234e628;}
L2351a13:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234e628;}
L2351a23:;
ecx=M32(ebp-0x7cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2351a3c;}
L2351a2a:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x8cu,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x2351a37)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L234e628;
L2351a3c:;
ecx=M32(ebp-0x8cu,0);
goto L234e61b;
L2351a47:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebx,28);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
if((fa==fb)){goto L2351a68;}
L2351a5f:;
esp-=4;M32(esp,0)=0x1u;
CP(0x2351a66)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2351a6d;
L2351a68:;
CP(0x2351a6d)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2351a6d:;
edx=0;
M32(ebp-0x2cu,0)=edx;
{u32 a=M32(ebp-0x38u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2353f46;}
L2351a7b:;
x2=v_d(M32(0x399a940u,0));
ecx=M32(ebp-0x24u,0);
L2351a86:;
esi=M32(ebp-0x4cu,0);
edi=M32(esi,40);
edi=edi*edx;
edi=edi*M32(esi,8);
edi=edi+M32(esi,0);
edx=M32(ebp-0x14u,0);
x0=(V){0,0,0,0};
esi=M32(ebp-0x14u,0);
M32(ebp-0x954u,0)=0x0u;
M32(ebp-0x94cu,0)=0x0u;
edx=M32(edx,8);
edx=edx*M32(ebp-0x2cu,0);
M32(ebp-0x948u,0)=0x0u;
MV(ebp-0x940u,0)=x0;
M32(ebp-0x930u,0)=0x0u;
M32(ebp-0x92cu,0)=0x0u;
edx=edx*M32(esi,40);
M32(ebp-0x950u,0)=0x0u;
edx=edx+M32(esi,0);
M32(ebp-0x18u,0)=edx;
esi=M32(ebp-0x40u,0);
eax=0;
M32(ebp-0x980u,0)=0x0u;
M32(ebp-0x978u,0)=0x0u;
M32(ebp-0x974u,0)=0x0u;
M32(ebp-0x95cu,0)=0x0u;
M32(ebp-0x958u,0)=0x0u;
M32(ebp-0x97cu,0)=0x0u;
M32(ebp-0x1cu,0)=eax;
MV(ebp-0x96cu,0)=x0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2351bcf;}
L2351b44:;
ecx=0;
x3=(V){0,0,0,0};
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2351b9d;}
L2351b4e:;
edx=(esi-0x4u);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=(edi+8);
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=(edx*4);

L2351b60:;
x1=v_d(M32(eax-0x8u,0));
x0=v_d(M32(eax-0x4u,0));
x1=S_andps(x1,x2);
x3=S_addss(x3,x1);
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
x0=v_d(M32(eax,0));
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
x0=v_d(M32(eax,4));
x0=S_andps(x0,x2);
eax=eax+0x10u;
x3=S_addss(x3,x0);
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2351b60;}
L2351b97:;
eax=M32(ebp-0x1cu,0);
edx=M32(ebp-0x18u,0);
L2351b9d:;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2351bb2;}
L2351ba1:;
x0=v_d(M32(edi+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_andps(x0,x2);
x3=S_addss(x3,x0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2351ba1;}
L2351bb2:;
ecx=(esi*4);
M32(edx+eax*4,0)=x3[0];
edi=edi+ecx;
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(ebp-0x24u,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2351b44;}
L2351bcf:;
edx=M32(ebp-0x2cu,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x2cu,0)=edx;
{u32 a=edx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2351a86;}
L2351bdf:;
goto L2353f46;
L2351be4:;
{u8 a=M8(ebx,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2353012;}
L2351bee:;
{u8 a=M8(ebx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2352608;}
L2351bf8:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L235220d;}
L2351c02:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebx,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L2351c21;}
L2351c13:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x2351c1f)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2351c27;
L2351c21:;
esp-=4;M32(esp,0)=esi;
CP(0x2351c27)g_esp=esp;eax=f_231a720(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2351c27:;
eax=M32(edi,12);
ecx=(ebp-0x1c0u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0x1c0u,0)=0x0u;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0x1bcu,0)=0x0u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x1b8u,0)=0x0u;
MV(ebp-0x1b4u,0)=x0;
M32(ebp-0x1a4u,0)=0x0u;
M32(ebp-0x1a0u,0)=0x0u;
M32(ebp-0x19cu,0)=0x0u;
M32(ebp-0x198u,0)=0x0u;
CP(0x2351c8f)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0x1c0u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23521bc;}
L2351c9d:;
ecx=M32(ebp-0x198u,0);
ecx=ecx*M32(ebp-0x19cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23521bc;}
L2351cb2:;
if(((i32)fr<=0)){goto L2351cb8;}
L2351cb4:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2351cb8:;
edx=0;
M32(ebp-0x50u,0)=edx;
{u32 a=M32(ebp-0x38u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2351fa3;}
L2351cc6:;
x3=v_d(M32(0x399a940u,0));
x4=MV(0x399a950u,0);
L2351cd5:;
ecx=M32(ebp-0x4cu,0);
edi=M32(ecx,40);
edi=edi*edx;
edi=edi*M32(ecx,8);
edi=edi+M32(ecx,0);
M32(ebp-0x28u,0)=edi;
ecx=M32(ebp-0x198u,0);
x0=(V){0,0,0,0};
ecx=ecx*M32(ebp-0x1b8u,0);
M32(ebp-0x9acu,0)=0x0u;
M32(ebp-0x9a4u,0)=0x0u;
M32(ebp-0x9a0u,0)=0x0u;
MV(ebp-0x998u,0)=x0;
M32(ebp-0x988u,0)=0x0u;
ecx=ecx*edx;
M32(ebp-0x984u,0)=0x0u;
M32(ebp-0x9a8u,0)=0x0u;
ecx=ecx+M32(ebp-0x1c0u,0);
M32(ebp-0x20u,0)=ecx;
eax=M32(ebp-0x44u,0);
M32(ebp-0x9d8u,0)=0x0u;
M32(ebp-0x9d0u,0)=0x0u;
M32(ebp-0x9ccu,0)=0x0u;
M32(ebp-0x9b4u,0)=0x0u;
M32(ebp-0x9b0u,0)=0x0u;
M32(ebp-0x9d4u,0)=0x0u;
MV(ebp-0x9c4u,0)=x0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2351f96;}
L2351d94:;
edx=M32(ebp-0x34u,0);
M32(ebp-0x24u,0)=eax;

L2351da0:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2351f87;}
L2351da8:;
eax=M32(ebp-0x34u,0);
M32(ebp-0x1cu,0)=eax;
eax=(esi*4);
L2351db5:;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2351f72;}
L2351dbf:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2351ead;}
L2351dc8:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2351de0;}
L2351dd2:;
eax=(esi-0x1u);
eax=(ecx+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2351ead;}
L2351de0:;
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2351dee;}
L2351de9:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2351dee:;
ecx=esi;
esi=edi;
ecx=ecx-eax;
eax=M32(ebp-0x20u,0);
eax=eax+0x8u;
M32(ebp-0x48u,0)=ecx;
esi=esi-M32(ebp-0x20u,0);
ecx=(edi+24);
M32(ebp-0x18u,0)=esi;
esi=M32(ebp-0x40u,0);
edi=M32(ebp-0x18u,0);

L2351e10:;
x1=v_q(M64(ecx-0x18u,0));
edx=edx+0x8u;
x2=S_cvtps2pd(x2,x1);
x1=v_q(M64(eax-0x8u,0));
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(edi+eax,0));
x2=S_andps(x2,x4);
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax-0x8u,0)=v_lo64(x0);
x1=v_q(M64(eax,0));
x2=S_andps(x2,x4);
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(ecx-0x8u,0));
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax,0)=v_lo64(x0);
x1=v_q(M64(eax,8));
x2=S_andps(x2,x4);
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(ecx,0));
ecx=ecx+0x20u;
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax,8)=v_lo64(x0);
x1=v_q(M64(eax,16));
x2=S_andps(x2,x4);
x0=S_cvtps2pd(x0,x1);
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
M64(eax,16)=v_lo64(x0);
eax=eax+0x20u;
{u32 a=edx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2351e10;}
L2351e9f:;
edi=M32(ebp-0x28u,0);
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2351f68;}
L2351ead:;
eax=esi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2351f3a;}
L2351eba:;
eax=M32(ebp-0x20u,0);
ecx=(edx+3);
ecx=(edi+ecx*4);
edi=edi-M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=edi;
edi=esi;
esi=M32(ebp-0x18u,0);
edi=edi-edx;
edi=edi-0x4u;
eax=(eax+edx*4);
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
eax=eax+0x4u;
{u32 a=edi;u32 r=a+1;edi=r;}
edx=(edx+edi*4);
L2351ee0:;
x0=v_d(M32(ecx-0xcu,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(ecx-0x4u,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(ecx,0));
ecx=ecx+0x10u;
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2351ee0;}
L2351f30:;
esi=M32(ebp-0x40u,0);
edi=M32(ebp-0x28u,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2351f68;}
L2351f3a:;
eax=M32(ebp-0x20u,0);
ecx=edi;
ecx=ecx-M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=ecx;
ecx=esi;
ecx=ecx-edx;
eax=(eax+edx*4);
edx=M32(ebp-0x18u,0);

L2351f50:;
x0=v_d(M32(edx+eax,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2351f50;}
L2351f68:;
ecx=M32(ebp-0x20u,0);
eax=(esi*4);
L2351f72:;
edi=edi+eax;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x28u,0)=edi;
if((fa!=fb)){goto L2351db5;}
L2351f81:;
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0x34u,0);
L2351f87:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if((fa!=fb)){goto L2351da0;}
L2351f93:;
edx=M32(ebp-0x50u,0);
L2351f96:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x50u,0)=edx;
{u32 a=edx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2351cd5;}
L2351fa3:;
edx=M32(ebp-0x14u,0);
ecx=M32(edx,40);
ecx=ecx*M32(edx,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2351fb7;}
L2351fb1:;
edi=M32(edx,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2351fb7:;
eax=0;
M32(ebp-0x50u,0)=eax;
{u32 a=M32(ebp-0x38u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23521b8;}
L2351fc5:;

L2351fd0:;
edi=M32(ebp-0x198u,0);
edi=edi*M32(ebp-0x1b8u,0);
edi=edi*eax;
edi=edi+M32(ebp-0x1c0u,0);
M32(ebp-0x1cu,0)=edi;
x0=(V){0,0,0,0};
M32(ebp-0xa04u,0)=0x0u;
ecx=0;
M32(ebp-0x9fcu,0)=0x0u;
M32(ebp-0x9f8u,0)=0x0u;
M32(ebp-0x9e0u,0)=0x0u;
M32(ebp-0x9dcu,0)=0x0u;
M32(ebp-0xa00u,0)=0x0u;
MV(ebp-0x9f0u,0)=x0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23521a8;}
L2352039:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23520e8;}
L2352042:;
edx=M32(edx,0);
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L235205c;}
L235204e:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23520e5;}
L235205c:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L235206a;}
L2352065:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L235206a:;
edx=esi;
esi=M32(ebp-0x14u,0);
edx=edx-eax;
M32(ebp-0x48u,0)=edx;
edx=(edi+48);
eax=M32(esi,0);
esi=edi;
edi=M32(ebp-0x14u,0);
eax=eax+0x10u;
esi=esi-M32(edi,0);
M32(ebp-0x18u,0)=esi;
esi=M32(ebp-0x40u,0);
edi=M32(ebp-0x18u,0);

L2352090:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
x1=MV(edx-0x30u,0);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=MV(edi+eax,0);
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
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2352090;}
L23520d7:;
edi=M32(ebp-0x1cu,0);
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23521a5;}
L23520e5:;
edx=M32(ebp-0x14u,0);
L23520e8:;
edx=M32(edx,0);
eax=esi;
eax=eax-ecx;
M32(ebp-0x28u,0)=edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L235217f;}
L23520fa:;
eax=M32(ebp-0x28u,0);
edx=(ecx+3);
M32(ebp-0x2cu,0)=edi;
edx=(edi+edx*4);
edi=edi-M32(ebp-0x28u,0);
M32(ebp-0x2cu,0)=edi;
edi=M32(ebp-0x40u,0);
eax=(eax+ecx*4);
esi=M32(ebp-0x2cu,0);
edi=edi-ecx;
edi=edi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x24u,0)=edi;
ecx=(ecx+edi*4);
edi=M32(ebp-0x1cu,0);

L2352130:;
x0=v_d(M32(edx-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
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
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2352130;}
L2352175:;
esi=M32(ebp-0x40u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23521a5;}
L235217c:;
edx=M32(ebp-0x28u,0);
L235217f:;
eax=(edx+ecx*4);
edi=edi-edx;
edx=esi;
edx=edx-ecx;

L2352190:;
x0=v_d(M32(edi+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2352190;}
L23521a5:;
edx=M32(ebp-0x14u,0);
L23521a8:;
eax=M32(ebp-0x50u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x50u,0)=eax;
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2351fd0;}
L23521b8:;
esi=0;
goto L23521c1;
L23521bc:;
esi=0xffffff9cu;
L23521c1:;
M32(ebp-0x4u,0)=0x29u;
edx=M32(ebp-0x1bcu,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234e628;}
L23521d6:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234e628;}
L23521e6:;
ecx=M32(ebp-0x1b0u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2352202;}
L23521f0:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x1c0u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x23521fd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L234e628;
L2352202:;
ecx=M32(ebp-0x1c0u,0);
goto L234e61b;
L235220d:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebx,28);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L235222d;}
L2352221:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x235222b)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2352233;
L235222d:;
esp-=4;M32(esp,0)=esi;
CP(0x2352233)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2352233:;
ecx=0;
M32(ebp-0x58u,0)=ecx;
{u32 a=M32(ebp-0x38u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2353f46;}
L2352241:;
eax=M32(ebp-0x290u,0);
x3=v_d(M32(0x399a940u,0));
x4=MV(0x399a950u,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x29cu,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0x2a0u,0);
M32(ebp-0x30u,0)=eax;

L2352270:;
edx=M32(ebp-0x4cu,0);
edi=M32(ebp-0x4cu,0);
edx=M32(edx,40);
edx=edx*ecx;
edx=edx*M32(edi,8);
edx=edx+M32(edi,0);
M32(ebp-0x3cu,0)=edx;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
M32(ebp-0xa30u,0)=0x0u;
M32(ebp-0xa28u,0)=0x0u;
M32(ebp-0xa24u,0)=0x0u;
MV(ebp-0xa1cu,0)=x0;
M32(ebp-0xa0cu,0)=0x0u;
M32(ebp-0xa08u,0)=0x0u;
M32(ebp-0xa2cu,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
if((fa==fb)){goto L235231d;}
L23522d8:;
edi=M32(ebp-0x14u,0);
ecx=0;
edx=edi;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x280u,0)=0x1u;
eax=M32(edi,16);
esi=M32(edi,8);
ecx=M32(edx,20);
M32(ebp-0x2cu,0)=eax;
eax=M32(edi,40);
eax=eax*M32(ebp-0x58u,0);
eax=eax*esi;
esi=M32(ebp-0x40u,0);
eax=eax+M32(edi,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x54u,0);
edx=M32(ebp-0x30u,0);
eax=eax|0x20u;
M32(ebp-0x54u,0)=eax;
edi=edx;
M32(ebp-0x20u,0)=edx;
goto L2352335;
L235231d:;
eax=M32(ebp-0x14u,0);
edx=M32(ebp-0x30u,0);
edi=M32(eax,24);
edi=edi*ecx;
edi=edi*M32(eax,8);
edi=edi+M32(eax,0);
eax=M32(ebp-0x54u,0);
M32(ebp-0x20u,0)=edi;
L2352335:;
{u8 a=(u8)eax,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L23523d7;}
L235233d:;
eax=eax&0xffffffdfu;
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x28u,0);
M32(ebp-0x4u,0)=0x3fu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2352390;}
L2352351:;
ecx=M32(eax,0);
esi=M32(ebp-0x28u,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(ebp-0x40u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2352390;}
L2352363:;
ecx=M32(ebp-0x2cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2352374;}
L235236a:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x2352372)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L2352381;
L2352374:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2352390;}
L2352378:;
esp-=4;M32(esp,0)=edx;
CP(0x235237e)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2352381:;
x4=MV(0x399a950u,0);
x3=v_d(M32(0x399a940u,0));
L2352390:;
x0=(V){0,0,0,0};
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x298u,0)=0x0u;
M32(ebp-0x294u,0)=0x0u;
MV(ebp-0x28cu,0)=x0;
M32(ebp-0x27cu,0)=0x0u;
M32(ebp-0x278u,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
L23523d7:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23523e1;}
L23523db:;
ecx=esi;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L23523e1:;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23525f3;}
L23523ec:;
ecx=M32(ebp-0x34u,0);
M32(ebp-0x24u,0)=eax;
L23523f2:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23525e7;}
L23523fa:;
edx=M32(ebp-0x3cu,0);
eax=(esi*4);
M32(ebp-0x1cu,0)=ecx;

L2352410:;
edi=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23525d2;}
L235241a:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L235250d;}
L2352423:;
ecx=M32(ebp-0x20u,0);
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L235243e;}
L2352430:;
eax=(ecx-0x4u);
eax=(eax+esi*4);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L235250d;}
L235243e:;
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L235244c;}
L2352447:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L235244c:;
ecx=esi;
esi=edx;
ecx=ecx-eax;
eax=M32(ebp-0x20u,0);
eax=eax+0x8u;
M32(ebp-0x48u,0)=ecx;
esi=esi-M32(ebp-0x20u,0);
ecx=(edx+24);
M32(ebp-0x18u,0)=esi;
esi=M32(ebp-0x40u,0);
edx=M32(ebp-0x18u,0);

L2352470:;
x1=v_q(M64(ecx-0x18u,0));
edi=edi+0x8u;
x2=S_cvtps2pd(x2,x1);
x1=v_q(M64(eax-0x8u,0));
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(edx+eax,0));
x2=S_andps(x2,x4);
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax-0x8u,0)=v_lo64(x0);
x1=v_q(M64(eax,0));
x2=S_andps(x2,x4);
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(ecx-0x8u,0));
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax,0)=v_lo64(x0);
x1=v_q(M64(eax,8));
x2=S_andps(x2,x4);
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(ecx,0));
ecx=ecx+0x20u;
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax,8)=v_lo64(x0);
x1=v_q(M64(eax,16));
x2=S_andps(x2,x4);
x0=S_cvtps2pd(x0,x1);
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
M64(eax,16)=v_lo64(x0);
eax=eax+0x20u;
{u32 a=edi,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2352470;}
L23524ff:;
edx=M32(ebp-0x3cu,0);
M32(ebp-0x18u,0)=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23525cb;}
L235250d:;
eax=esi;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2352597;}
L235251a:;
eax=M32(ebp-0x20u,0);
ecx=(edi+3);
ecx=(edx+ecx*4);
edx=edx-M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=edx;
edx=esi;
esi=M32(ebp-0x18u,0);
edx=edx-edi;
edx=edx-0x4u;
eax=(eax+edi*4);
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax+0x4u;
{u32 a=edx;u32 r=a+1;edx=r;}
edi=(edi+edx*4);
L2352540:;
x0=v_d(M32(ecx-0xcu,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(esi+eax,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(ecx-0x4u,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(ecx,0));
ecx=ecx+0x10u;
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2352540;}
L2352590:;
esi=M32(ebp-0x40u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23525c8;}
L2352597:;
ecx=M32(ebp-0x20u,0);
edx=M32(ebp-0x3cu,0);
edx=edx-ecx;
eax=(ecx+edi*4);
ecx=esi;
ecx=ecx-edi;

L23525b0:;
x0=v_d(M32(edx+eax,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23525b0;}
L23525c8:;
edx=M32(ebp-0x3cu,0);
L23525cb:;
eax=(esi*4);
L23525d2:;
edx=edx+eax;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=edx;
if((fa!=fb)){goto L2352410;}
L23525e1:;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x34u,0);
L23525e7:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x24u,0)=eax;
if((fa!=fb)){goto L23523f2;}
L23525f3:;
ecx=M32(ebp-0x58u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x58u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2352270;}
L2352603:;
goto L2353f46;
L2352608:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2352c9f;}
L2352612:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebx,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L2352632;}
L2352623:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x2352630)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L235263b;
L2352632:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
CP(0x235263b)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L235263b:;
eax=M32(edi,12);
ecx=(ebp-0xb8u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0xb8u,0)=0x0u;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xb4u,0)=0x0u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xb0u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
MV(ebp-0xacu,0)=x0;
M32(ebp-0x9cu,0)=0x0u;
M32(ebp-0x98u,0)=0x0u;
M32(ebp-0x94u,0)=0x0u;
M32(ebp-0x90u,0)=0x0u;
CP(0x23526a4)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0xb8u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2352c4e;}
L23526b2:;
ecx=M32(ebp-0x90u,0);
ecx=ecx*M32(ebp-0x94u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2352c4e;}
L23526c7:;
if(((i32)fr<=0)){goto L23526cd;}
L23526c9:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L23526cd:;
edi=M32(ebp-0xb0u,0);
edx=0;
M32(ebp-0x30u,0)=edx;
M32(ebp-0x3cu,0)=edi;
{u32 a=M32(ebp-0x38u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23529e3;}
L23526e4:;
x3=v_d(M32(0x399a940u,0));
x4=MV(0x399a950u,0);
L23526f3:;
ecx=M32(ebp-0x4cu,0);
ecx=M32(ecx,40);
ecx=ecx*edx;
edx=M32(ebp-0x4cu,0);
ecx=ecx*M32(edx,8);
ecx=ecx+M32(edx,0);
M32(ebp-0x20u,0)=ecx;
edx=M32(ebp-0x90u,0);
x0=(V){0,0,0,0};
eax=M32(ebp-0xa0u,0);
edx=edx*edi;
M32(ebp-0x18u,0)=eax;
eax=0;
M32(ebp-0xa5cu,0)=0x0u;
M32(ebp-0xa54u,0)=0x0u;
M32(ebp-0xa50u,0)=0x0u;
edx=edx*M32(ebp-0x30u,0);
MV(ebp-0xa48u,0)=x0;
M32(ebp-0xa38u,0)=0x0u;
M32(ebp-0xa34u,0)=0x0u;
M32(ebp-0xa58u,0)=0x0u;
edx=edx+M32(ebp-0xb8u,0);
M32(ebp-0x5cu,0)=edx;
M32(ebp-0x480u,0)=0x0u;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ebp-0x44u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L235298d;}
L2352785:;
edi=M32(ebp-0x18u,0);
edi=edi*M32(ebp-0x3cu,0);
edi=edi*eax;
edi=edi+edx;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=edi;
if(((i32)fa<=(i32)fb)){goto L2352977;}
L235279e:;
eax=M32(ebp-0x34u,0);
M32(ebp-0x1cu,0)=eax;
eax=(esi*4);

L23527b0:;
edx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2352962;}
L23527ba:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23528a3;}
L23527c3:;
eax=(esi-0x1u);
eax=(ecx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23527db;}
L23527cd:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23528a3;}
L23527db:;
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23527e9;}
L23527e4:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23527e9:;
M32(ebp-0x2cu,0)=esi;
ecx=ecx+0x18u;
{u32 t=(ebp-0x2cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+8);
esi=M32(ebp-0x20u,0);
esi=esi-edi;
M32(ebp-0x48u,0)=esi;
esi=M32(ebp-0x40u,0);
edi=M32(ebp-0x48u,0);
L2352803:;
x1=v_q(M64(ecx-0x18u,0));
edx=edx+0x8u;
x2=S_cvtps2pd(x2,x1);
x1=v_q(M64(eax-0x8u,0));
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(edi+eax,0));
x2=S_andps(x2,x4);
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax-0x8u,0)=v_lo64(x0);
x1=v_q(M64(eax,0));
x2=S_andps(x2,x4);
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(ecx-0x8u,0));
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax,0)=v_lo64(x0);
x1=v_q(M64(eax,8));
x2=S_andps(x2,x4);
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(ecx,0));
ecx=ecx+0x20u;
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax,8)=v_lo64(x0);
x1=v_q(M64(eax,16));
x2=S_andps(x2,x4);
x0=S_cvtps2pd(x0,x1);
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
M64(eax,16)=v_lo64(x0);
eax=eax+0x20u;
{u32 a=edx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2352803;}
L2352892:;
edi=M32(ebp-0x28u,0);
ecx=M32(ebp-0x20u,0);
M32(ebp-0x48u,0)=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L235295b;}
L23528a3:;
eax=esi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L235292d;}
L23528b0:;
esi=M32(ebp-0x20u,0);
eax=(edx+1);
esi=esi-edi;
eax=(edi+eax*4);
edi=M32(ebp-0x40u,0);
ecx=(ecx+edx*4);
edi=edi-edx;
M32(ebp-0x48u,0)=esi;
edi=edi-0x4u;
ecx=ecx+0xcu;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
edx=(edx+edi*4);
L23528d3:;
x0=v_d(M32(ecx-0xcu,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(ecx-0x4u,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(ecx,0));
ecx=ecx+0x10u;
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23528d3;}
L2352923:;
esi=M32(ebp-0x40u,0);
edi=M32(ebp-0x28u,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2352958;}
L235292d:;
ecx=M32(ebp-0x20u,0);
eax=(edi+edx*4);
ecx=ecx-edi;
M32(ebp-0x48u,0)=ecx;
ecx=esi;
ecx=ecx-edx;
edx=M32(ebp-0x48u,0);

L2352940:;
x0=v_d(M32(edx+eax,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2352940;}
L2352958:;
ecx=M32(ebp-0x20u,0);
L235295b:;
eax=(esi*4);
L2352962:;
ecx=ecx+eax;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=ecx;
if((fa!=fb)){goto L23527b0;}
L2352971:;
eax=M32(ebp-0x24u,0);
edx=M32(ebp-0x5cu,0);
L2352977:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2352785;}
L2352984:;
edi=M32(ebp-0xb0u,0);
M32(ebp-0x3cu,0)=edi;
L235298d:;
edx=M32(ebp-0x30u,0);
x0=(V){0,0,0,0};
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x484u,0)=0x0u;
M32(ebp-0x47cu,0)=0x0u;
M32(ebp-0x478u,0)=0x0u;
MV(ebp-0x470u,0)=x0;
M32(ebp-0x460u,0)=0x0u;
M32(ebp-0x45cu,0)=0x0u;
M32(ebp-0x480u,0)=0x0u;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23526f3;}
L23529e3:;
edx=M32(ebp-0x14u,0);
ecx=M32(edx,40);
ecx=ecx*M32(edx,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2352a00;}
L23529f1:;
edi=M32(edx,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0xb0u,0);
M32(ebp-0x3cu,0)=edi;
L2352a00:;
eax=0;
M32(ebp-0x58u,0)=eax;
{u32 a=M32(ebp-0x38u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2352c4a;}
L2352a0e:;

L2352a10:;
edx=M32(ebp-0x90u,0);
ecx=0;
edx=edx*edi;
M32(ebp-0x4acu,0)=0x0u;
M32(ebp-0x50u,0)=ecx;
edx=edx*eax;
eax=M32(ebp-0xa0u,0);
M32(ebp-0x28u,0)=eax;
edx=edx+M32(ebp-0xb8u,0);
M32(ebp-0x5cu,0)=edx;
{u32 a=M32(ebp-0x44u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2352bf4;}
L2352a46:;
edi=eax;
edi=edi*M32(ebp-0x3cu,0);
edi=edi*ecx;
edi=edi+edx;
edx=M32(ebp-0x14u,0);
M32(ebp-0x1cu,0)=edi;
edx=M32(edx,24);
edx=edx*ecx;
ecx=M32(ebp-0x14u,0);
edx=edx*M32(ecx,8);
edx=edx+M32(ecx,0);
ecx=0;
M32(ebp-0x30u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2352bd8;}
L2352a73:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2352b15;}
L2352a7c:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2352a94;}
L2352a86:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2352b15;}
L2352a94:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2352aa2;}
L2352a9d:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2352aa2:;
edx=esi;
esi=edi;
edx=edx-eax;
eax=M32(ebp-0x30u,0);
eax=eax+0x10u;
M32(ebp-0x48u,0)=edx;
esi=esi-M32(ebp-0x30u,0);
edx=(edi+48);
M32(ebp-0x18u,0)=esi;
esi=M32(ebp-0x40u,0);
edi=M32(ebp-0x18u,0);
L2352ac0:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
x1=MV(edx-0x30u,0);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=MV(edi+eax,0);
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
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2352ac0;}
L2352b07:;
edi=M32(ebp-0x1cu,0);
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2352bd5;}
L2352b15:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2352bac;}
L2352b22:;
eax=M32(ebp-0x30u,0);
edx=(ecx+3);
M32(ebp-0x2cu,0)=edi;
edx=(edi+edx*4);
edi=edi-M32(ebp-0x30u,0);
M32(ebp-0x2cu,0)=edi;
edi=M32(ebp-0x40u,0);
eax=(eax+ecx*4);
esi=M32(ebp-0x2cu,0);
edi=edi-ecx;
edi=edi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x24u,0)=edi;
ecx=(ecx+edi*4);
edi=M32(ebp-0x1cu,0);


L2352b60:;
x0=v_d(M32(edx-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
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
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2352b60;}
L2352ba5:;
esi=M32(ebp-0x40u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2352bd5;}
L2352bac:;
edx=M32(ebp-0x30u,0);
edi=edi-edx;
eax=(edx+ecx*4);
edx=esi;
edx=edx-ecx;

L2352bc0:;
x0=v_d(M32(edi+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2352bc0;}
L2352bd5:;
eax=M32(ebp-0x28u,0);
L2352bd8:;
ecx=M32(ebp-0x50u,0);
edx=M32(ebp-0x5cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x50u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2352a46;}
L2352beb:;
edi=M32(ebp-0xb0u,0);
M32(ebp-0x3cu,0)=edi;
L2352bf4:;
eax=M32(ebp-0x58u,0);
x0=(V){0,0,0,0};
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x4b0u,0)=0x0u;
M32(ebp-0x4a8u,0)=0x0u;
M32(ebp-0x4a4u,0)=0x0u;
MV(ebp-0x49cu,0)=x0;
M32(ebp-0x48cu,0)=0x0u;
M32(ebp-0x488u,0)=0x0u;
M32(ebp-0x4acu,0)=0x0u;
M32(ebp-0x58u,0)=eax;
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2352a10;}
L2352c4a:;
esi=0;
goto L2352c53;
L2352c4e:;
esi=0xffffff9cu;
L2352c53:;
M32(ebp-0x4u,0)=0x3du;
edx=M32(ebp-0xb4u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234e628;}
L2352c68:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234e628;}
L2352c78:;
ecx=M32(ebp-0xa8u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2352c94;}
L2352c82:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xb8u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x2352c8f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L234e628;
L2352c94:;
ecx=M32(ebp-0xb8u,0);
goto L234e61b;
L2352c9f:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebx,28);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L2352cc0;}
L2352cb6:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=esi;
CP(0x2352cbe)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2352cc6;
L2352cc0:;
esp-=4;M32(esp,0)=esi;
CP(0x2352cc6)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2352cc6:;
edx=0;
M32(ebp-0x50u,0)=edx;
{u32 a=M32(ebp-0x38u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2353f46;}
L2352cd4:;
x3=v_d(M32(0x399a940u,0));
x4=MV(0x399a950u,0);
L2352ce3:;
esi=M32(ebp-0x4cu,0);
ecx=M32(esi,40);
ecx=ecx*edx;
ecx=ecx*M32(esi,8);
ecx=ecx+M32(esi,0);
M32(ebp-0x20u,0)=ecx;
esi=M32(ebp-0x14u,0);
x0=(V){0,0,0,0};
M32(ebp-0xa88u,0)=0x0u;
M32(ebp-0xa80u,0)=0x0u;
M32(ebp-0xa7cu,0)=0x0u;
edi=M32(esi,8);
edx=edx*edi;
M32(ebp-0x28u,0)=edi;
edi=M32(esi,28);
MV(ebp-0xa74u,0)=x0;
M32(ebp-0xa64u,0)=0x0u;
edx=edx*M32(esi,40);
M32(ebp-0xa60u,0)=0x0u;
M32(ebp-0xa84u,0)=0x0u;
M32(ebp-0x3d0u,0)=0x0u;
edx=edx+M32(esi,0);
esi=M32(esi,24);
eax=esi;
eax=eax*edi;
M32(ebp-0x58u,0)=edx;
edx=M32(ebp-0x28u,0);
M32(ebp-0x2cu,0)=esi;
esi=M32(ebp-0x40u,0);
eax=eax*edx;
edx=0;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=M32(ebp-0x28u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x2352d79);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp-0x14u,0);
{u32 a=M32(edx,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2352d8b;}
L2352d85:;
eax=M32(ebp-0x2cu,0);
eax=eax*edi;
L2352d8b:;
eax=eax*M32(edx,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2352d9f;}
L2352d93:;
edi=M32(ebp-0x58u,0);
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=M32(ebp-0x20u,0);
L2352d9f:;
eax=0;
M32(ebp-0x24u,0)=eax;
{u32 a=M32(ebp-0x44u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2352fb7;}
L2352dad:;
edi=M32(ebp-0x58u,0);
L2352db0:;
edx=eax;
edx=edx*M32(ebp-0x2cu,0);
edx=edx*M32(ebp-0x28u,0);
edx=edx+edi;
{u32 a=M32(ebp-0x34u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x30u,0)=edx;
if(((i32)fa<=(i32)fb)){goto L2352faa;}
L2352dc9:;
eax=M32(ebp-0x34u,0);
M32(ebp-0x1cu,0)=eax;
eax=(esi*4);
L2352dd6:;
edi=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2352f95;}
L2352de0:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2352ed0;}
L2352de9:;
eax=(esi-0x1u);
eax=(ecx+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2352e01;}
L2352df3:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2352ed0;}
L2352e01:;
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2352e0f;}
L2352e0a:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2352e0f:;
M32(ebp-0x3cu,0)=esi;
esi=ecx;
{u32 t=(ebp-0x3cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(ecx+24);
esi=esi-edx;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x48u,0)=esi;
eax=(edx+8);
esi=M32(ebp-0x40u,0);
edx=M32(ebp-0x18u,0);
ecx=M32(ebp-0x48u,0);

L2352e30:;
x1=v_q(M64(edx-0x18u,0));
edi=edi+0x8u;
x2=S_cvtps2pd(x2,x1);
x1=v_q(M64(eax-0x8u,0));
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(ecx+eax,0));
x2=S_andps(x2,x4);
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax-0x8u,0)=v_lo64(x0);
x1=v_q(M64(eax,0));
x2=S_andps(x2,x4);
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(edx-0x8u,0));
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax,0)=v_lo64(x0);
x1=v_q(M64(eax,8));
x2=S_andps(x2,x4);
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(edx,0));
edx=edx+0x20u;
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax,8)=v_lo64(x0);
x1=v_q(M64(eax,16));
x2=S_andps(x2,x4);
x0=S_cvtps2pd(x0,x1);
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
M64(eax,16)=v_lo64(x0);
eax=eax+0x20u;
{u32 a=edi,b=M32(ebp-0x3cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2352e30;}
L2352ebf:;
edx=M32(ebp-0x30u,0);
ecx=M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2352f8e;}
L2352ed0:;
eax=esi;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2352f5a;}
L2352edd:;
esi=M32(ebp-0x20u,0);
eax=(edi+1);
esi=esi-edx;
eax=(edx+eax*4);
edx=M32(ebp-0x40u,0);
ecx=(ecx+edi*4);
edx=edx-edi;
M32(ebp-0x18u,0)=esi;
edx=edx-0x4u;
ecx=ecx+0xcu;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
edi=(edi+edx*4);
L2352f00:;
x0=v_d(M32(ecx-0xcu,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(esi+eax,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(ecx-0x4u,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(ecx,0));
ecx=ecx+0x10u;
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2352f00;}
L2352f50:;
esi=M32(ebp-0x40u,0);
edx=M32(ebp-0x30u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2352f8b;}
L2352f5a:;
eax=(edx+edi*4);
ecx=esi;
edx=M32(ebp-0x20u,0);
edx=edx-M32(ebp-0x30u,0);
ecx=ecx-edi;

L2352f70:;
x0=v_d(M32(edx+eax,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2352f70;}
L2352f88:;
edx=M32(ebp-0x30u,0);
L2352f8b:;
ecx=M32(ebp-0x20u,0);
L2352f8e:;
eax=(esi*4);
L2352f95:;
ecx=ecx+eax;
{u32 t=(ebp-0x1cu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x20u,0)=ecx;
if((fa!=fb)){goto L2352dd6;}
L2352fa4:;
eax=M32(ebp-0x24u,0);
edi=M32(ebp-0x58u,0);
L2352faa:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x24u,0)=eax;
{u32 a=eax,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2352db0;}
L2352fb7:;
edx=M32(ebp-0x50u,0);
x0=(V){0,0,0,0};
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x3d4u,0)=0x0u;
M32(ebp-0x3ccu,0)=0x0u;
M32(ebp-0x3c8u,0)=0x0u;
MV(ebp-0x3c0u,0)=x0;
M32(ebp-0x3b0u,0)=0x0u;
M32(ebp-0x3acu,0)=0x0u;
M32(ebp-0x3d0u,0)=0x0u;
M32(ebp-0x50u,0)=edx;
{u32 a=edx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2352ce3;}
L235300d:;
goto L2353f46;
L2353012:;
{u8 a=M8(ebx,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2353a33;}
L235301c:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebx,28);
ecx=M32(edi,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L23536bf;}
L2353031:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2353044;}
L2353037:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x2353042)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L235304b;
L2353044:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x235304b)g_esp=esp;eax=f_231a810(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L235304b:;
eax=M32(edi,12);
ecx=(ebp-0xe4u);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
x0=(V){0,0,0,0};
M32(ebp-0xe4u,0)=0x0u;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xe0u,0)=0x0u;
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
M32(ebp-0xdcu,0)=0x0u;
esp-=4;M32(esp,0)=esi;
MV(ebp-0xd8u,0)=x0;
M32(ebp-0xc8u,0)=0x0u;
M32(ebp-0xc4u,0)=0x0u;
M32(ebp-0xc0u,0)=0x0u;
M32(ebp-0xbcu,0)=0x0u;
CP(0x23530b4)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
edi=M32(ebp-0xe4u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L235366e;}
L23530c2:;
ecx=M32(ebp-0xbcu,0);
ecx=ecx*M32(ebp-0xc0u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L235366e;}
L23530d7:;
if(((i32)fr<=0)){goto L23530dd;}
L23530d9:;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L23530dd:;
edi=M32(ebp-0xdcu,0);
edx=0;
M32(ebp-0x30u,0)=edx;
M32(ebp-0x3cu,0)=edi;
{u32 a=M32(ebp-0x38u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L23533fa;}
L23530f4:;
x3=v_d(M32(0x399a940u,0));
x4=MV(0x399a950u,0);
L2353103:;
ecx=M32(ebp-0x4cu,0);
esi=M32(ebp-0x4cu,0);
ecx=M32(ecx,40);
ecx=ecx*edx;
ecx=ecx*M32(esi,8);
ecx=ecx+M32(esi,0);
M32(ebp-0x20u,0)=ecx;
eax=M32(ebp-0xbcu,0);
x0=(V){0,0,0,0};
esi=M32(ebp-0x40u,0);
eax=eax*edi;
M32(ebp-0xab4u,0)=0x0u;
M32(ebp-0xaacu,0)=0x0u;
M32(ebp-0xaa8u,0)=0x0u;
MV(ebp-0xaa0u,0)=x0;
M32(ebp-0xa90u,0)=0x0u;
eax=eax*edx;
M32(ebp-0xa8cu,0)=0x0u;
M32(ebp-0xab0u,0)=0x0u;
M32(ebp-0x4d8u,0)=0x0u;
eax=eax+M32(ebp-0xe4u,0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebp-0xccu,0);
M32(ebp-0x18u,0)=eax;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23533a7;}
L2353194:;
edi=M32(ebp-0x34u,0);
M32(ebp-0x50u,0)=eax;

L23531a0:;
edx=0;
M32(ebp-0x24u,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L235338f;}
L23531ad:;
eax=M32(ebp-0x28u,0);
L23531b0:;
edi=M32(ebp-0x18u,0);
edi=edi*M32(ebp-0x3cu,0);
edi=edi*edx;
edx=0;
edi=edi+eax;
M32(ebp-0x1cu,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L235336e;}
L23531c9:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23532b2;}
L23531d2:;
eax=(esi-0x1u);
eax=(ecx+eax*4);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23531ea;}
L23531dc:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23532b2;}
L23531ea:;
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23531f8;}
L23531f3:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23531f8:;
M32(ebp-0x2cu,0)=esi;
ecx=ecx+0x18u;
{u32 t=(ebp-0x2cu),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(edi+8);
esi=M32(ebp-0x20u,0);
esi=esi-edi;
M32(ebp-0x48u,0)=esi;
esi=M32(ebp-0x40u,0);
edi=M32(ebp-0x48u,0);
L2353212:;
x1=v_q(M64(ecx-0x18u,0));
edx=edx+0x8u;
x2=S_cvtps2pd(x2,x1);
x1=v_q(M64(eax-0x8u,0));
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(edi+eax,0));
x2=S_andps(x2,x4);
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax-0x8u,0)=v_lo64(x0);
x1=v_q(M64(eax,0));
x2=S_andps(x2,x4);
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(ecx-0x8u,0));
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax,0)=v_lo64(x0);
x1=v_q(M64(eax,8));
x2=S_andps(x2,x4);
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(ecx,0));
ecx=ecx+0x20u;
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax,8)=v_lo64(x0);
x1=v_q(M64(eax,16));
x2=S_andps(x2,x4);
x0=S_cvtps2pd(x0,x1);
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
M64(eax,16)=v_lo64(x0);
eax=eax+0x20u;
{u32 a=edx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2353212;}
L23532a1:;
edi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x20u,0);
M32(ebp-0x48u,0)=edx;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L235336b;}
L23532b2:;
eax=esi;
eax=eax-edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L235333c;}
L23532bf:;
esi=M32(ebp-0x20u,0);
eax=(edx+1);
esi=esi-edi;
eax=(edi+eax*4);
edi=M32(ebp-0x40u,0);
ecx=(ecx+edx*4);
edi=edi-edx;
M32(ebp-0x48u,0)=esi;
edi=edi-0x4u;
ecx=ecx+0xcu;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
edx=(edx+edi*4);
L23532e2:;
x0=v_d(M32(ecx-0xcu,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(esi+eax,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(ecx-0x4u,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(ecx,0));
ecx=ecx+0x10u;
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L23532e2;}
L2353332:;
esi=M32(ebp-0x40u,0);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2353368;}
L2353339:;
edi=M32(ebp-0x1cu,0);
L235333c:;
ecx=M32(ebp-0x20u,0);
eax=(edi+edx*4);
ecx=ecx-edi;
M32(ebp-0x48u,0)=ecx;
ecx=esi;
ecx=ecx-edx;
edx=M32(ebp-0x48u,0);

L2353350:;
x0=v_d(M32(edx+eax,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2353350;}
L2353368:;
ecx=M32(ebp-0x20u,0);
L235336b:;
eax=M32(ebp-0x28u,0);
L235336e:;
edi=M32(ebp-0x34u,0);
edx=(esi*4);
ecx=ecx+edx;
edx=M32(ebp-0x24u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x24u,0)=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23531b0;}
L235338c:;
eax=M32(ebp-0x50u,0);
L235338f:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x50u,0)=eax;
if((fa!=fb)){goto L23531a0;}
L235339b:;
edi=M32(ebp-0xdcu,0);
edx=M32(ebp-0x30u,0);
M32(ebp-0x3cu,0)=edi;
L23533a7:;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x4dcu,0)=0x0u;
x0=(V){0,0,0,0};
M32(ebp-0x4d4u,0)=0x0u;
M32(ebp-0x4d0u,0)=0x0u;
MV(ebp-0x4c8u,0)=x0;
M32(ebp-0x4b8u,0)=0x0u;
M32(ebp-0x4b4u,0)=0x0u;
M32(ebp-0x4d8u,0)=0x0u;
M32(ebp-0x30u,0)=edx;
{u32 a=edx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2353103;}
L23533fa:;
edx=M32(ebp-0x14u,0);
ecx=M32(edx,40);
ecx=ecx*M32(edx,36);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2353417;}
L2353408:;
edi=M32(edx,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
edi=M32(ebp-0xdcu,0);
M32(ebp-0x3cu,0)=edi;
L2353417:;
eax=0;
M32(ebp-0x58u,0)=eax;
{u32 a=M32(ebp-0x38u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L235366a;}
L2353425:;
edx=M32(ebp-0xbcu,0);
ecx=0;
edx=edx*edi;
M32(ebp-0x504u,0)=0x0u;
M32(ebp-0x50u,0)=ecx;
edx=edx*eax;
eax=M32(ebp-0xccu,0);
M32(ebp-0x28u,0)=eax;
edx=edx+M32(ebp-0xe4u,0);
M32(ebp-0x5cu,0)=edx;
{u32 a=M32(ebp-0x34u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2353614;}
L235345b:;

L2353460:;
edi=eax;
edi=edi*M32(ebp-0x3cu,0);
edi=edi*ecx;
edi=edi+edx;
edx=M32(ebp-0x14u,0);
M32(ebp-0x1cu,0)=edi;
edx=M32(edx,24);
edx=edx*ecx;
ecx=M32(ebp-0x14u,0);
edx=edx*M32(ecx,8);
edx=edx+M32(ecx,0);
ecx=0;
M32(ebp-0x30u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23535f8;}
L235348d:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2353535;}
L2353496:;
eax=(esi-0x1u);
eax=(edi+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L23534ae;}
L23534a0:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2353535;}
L23534ae:;
eax=esi;
{u32 b=0x8000000fu,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L23534bc;}
L23534b7:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff0u;
{u32 a=eax;u32 r=a+1;eax=r;}
L23534bc:;
edx=esi;
esi=edi;
edx=edx-eax;
eax=M32(ebp-0x30u,0);
eax=eax+0x10u;
M32(ebp-0x48u,0)=edx;
esi=esi-M32(ebp-0x30u,0);
edx=(edi+48);
M32(ebp-0x18u,0)=esi;
esi=M32(ebp-0x40u,0);
edi=M32(ebp-0x18u,0);

L23534e0:;
x0=MV(eax-0x10u,0);
ecx=ecx+0x10u;
x1=MV(edx-0x30u,0);
x1=S_addps(x1,x0);
MV(eax-0x10u,0)=x1;
x0=MV(eax,0);
x1=MV(edi+eax,0);
x1=S_addps(x1,x0);
MV(eax,0)=x1;
x0=MV(eax,16);
x1=MV(edx-0x10u,0);
x1=S_addps(x1,x0);
x0=MV(edx,0);
edx=edx+0x40u;
MV(eax,16)=x1;
x1=MV(eax,32);
x1=S_addps(x1,x0);
MV(eax,32)=x1;
eax=eax+0x40u;
{u32 a=ecx,b=M32(ebp-0x48u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23534e0;}
L2353527:;
edi=M32(ebp-0x1cu,0);
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23535f5;}
L2353535:;
eax=esi;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23535cc;}
L2353542:;
eax=M32(ebp-0x30u,0);
edx=(ecx+3);
M32(ebp-0x2cu,0)=edi;
edx=(edi+edx*4);
edi=edi-M32(ebp-0x30u,0);
M32(ebp-0x2cu,0)=edi;
edi=M32(ebp-0x40u,0);
eax=(eax+ecx*4);
esi=M32(ebp-0x2cu,0);
edi=edi-ecx;
edi=edi-0x4u;
eax=eax+0x4u;
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x24u,0)=edi;
ecx=(ecx+edi*4);
edi=M32(ebp-0x1cu,0);


L2353580:;
x0=v_d(M32(edx-0xcu,0));
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(esi+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(edx-0x4u,0));
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(eax,8));
x0=S_addss(x0,v_d(M32(edx,0)));
edx=edx+0x10u;
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 t=(ebp-0x24u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2353580;}
L23535c5:;
esi=M32(ebp-0x40u,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23535f5;}
L23535cc:;
edx=M32(ebp-0x30u,0);
edi=edi-edx;
eax=(edx+ecx*4);
edx=esi;
edx=edx-ecx;

L23535e0:;
x0=v_d(M32(edi+eax,0));
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L23535e0;}
L23535f5:;
eax=M32(ebp-0x28u,0);
L23535f8:;
ecx=M32(ebp-0x50u,0);
edx=M32(ebp-0x5cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x50u,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2353460;}
L235360b:;
edi=M32(ebp-0xdcu,0);
M32(ebp-0x3cu,0)=edi;
L2353614:;
eax=M32(ebp-0x58u,0);
x0=(V){0,0,0,0};
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x508u,0)=0x0u;
M32(ebp-0x500u,0)=0x0u;
M32(ebp-0x4fcu,0)=0x0u;
MV(ebp-0x4f4u,0)=x0;
M32(ebp-0x4e4u,0)=0x0u;
M32(ebp-0x4e0u,0)=0x0u;
M32(ebp-0x504u,0)=0x0u;
M32(ebp-0x58u,0)=eax;
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2353425;}
L235366a:;
esi=0;
goto L2353673;
L235366e:;
esi=0xffffff9cu;
L2353673:;
M32(ebp-0x4u,0)=0x36u;
edx=M32(ebp-0xe0u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L234e628;}
L2353688:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L234e628;}
L2353698:;
ecx=M32(ebp-0xd4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L23536b4;}
L23536a2:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0xe4u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x23536af)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L234e628;
L23536b4:;
ecx=M32(ebp-0xe4u,0);
goto L234e61b;
L23536bf:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
if((fa==fb)){goto L23536d3;}
L23536c8:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x23536d1)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L23536da;
L23536d3:;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x23536da)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L23536da:;
edx=0;
M32(ebp-0x58u,0)=edx;
{u32 a=M32(ebp-0x38u,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2353f46;}
L23536e8:;
x3=v_d(M32(0x399a940u,0));
x4=MV(0x399a950u,0);
L23536f7:;
esi=M32(ebp-0x4cu,0);
ecx=M32(esi,40);
ecx=ecx*edx;
ecx=ecx*M32(esi,8);
ecx=ecx+M32(esi,0);
M32(ebp-0x20u,0)=ecx;
esi=M32(ebp-0x14u,0);
x0=(V){0,0,0,0};
M32(ebp-0xae0u,0)=0x0u;
M32(ebp-0xad8u,0)=0x0u;
M32(ebp-0xad4u,0)=0x0u;
edi=M32(esi,8);
edx=edx*edi;
M32(ebp-0x28u,0)=edi;
edi=M32(esi,28);
MV(ebp-0xaccu,0)=x0;
M32(ebp-0xabcu,0)=0x0u;
edx=edx*M32(esi,40);
M32(ebp-0xab8u,0)=0x0u;
M32(ebp-0xadcu,0)=0x0u;
M32(ebp-0x3fcu,0)=0x0u;
edx=edx+M32(esi,0);
esi=M32(esi,24);
eax=esi;
eax=eax*edi;
M32(ebp-0x1cu,0)=edx;
edx=M32(ebp-0x28u,0);
M32(ebp-0x2cu,0)=esi;
esi=M32(ebp-0x40u,0);
eax=eax*edx;
edx=0;
eax=eax+0xfu;
eax=eax&0xfffffff0u;
{u32 d=M32(ebp-0x28u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x235378d);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp-0x14u,0);
{u32 a=M32(edx,20),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L235379f;}
L2353799:;
eax=M32(ebp-0x2cu,0);
eax=eax*edi;
L235379f:;
eax=eax*M32(edx,32);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23537b3;}
L23537a7:;
edi=M32(ebp-0x1cu,0);
ecx=eax;
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
ecx=M32(ebp-0x20u,0);
L23537b3:;
eax=M32(ebp-0x44u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23539d8;}
L23537be:;
edi=M32(ebp-0x34u,0);
M32(ebp-0x3cu,0)=eax;
L23537c4:;
edx=0;
M32(ebp-0x50u,0)=edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23539cc;}
L23537d1:;
eax=(esi*4);

L23537e0:;
edx=edx*M32(ebp-0x2cu,0);
edi=0;
edx=edx*M32(ebp-0x28u,0);
edx=edx+M32(ebp-0x1cu,0);
M32(ebp-0x24u,0)=edx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L23539b2;}
L23537f8:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L23538f0;}
L2353801:;
eax=(esi-0x1u);
eax=(ecx+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2353819;}
L235380b:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L23538f0;}
L2353819:;
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2353827;}
L2353822:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2353827:;
M32(ebp-0x30u,0)=esi;
esi=ecx;
{u32 t=(ebp-0x30u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(ecx+24);
esi=esi-edx;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x48u,0)=esi;
eax=(edx+8);
esi=M32(ebp-0x40u,0);
edx=M32(ebp-0x18u,0);
ecx=M32(ebp-0x48u,0);

L2353850:;
x1=v_q(M64(edx-0x18u,0));
edi=edi+0x8u;
x2=S_cvtps2pd(x2,x1);
x1=v_q(M64(eax-0x8u,0));
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(ecx+eax,0));
x2=S_andps(x2,x4);
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax-0x8u,0)=v_lo64(x0);
x1=v_q(M64(eax,0));
x2=S_andps(x2,x4);
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(edx-0x8u,0));
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax,0)=v_lo64(x0);
x1=v_q(M64(eax,8));
x2=S_andps(x2,x4);
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(edx,0));
edx=edx+0x20u;
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax,8)=v_lo64(x0);
x1=v_q(M64(eax,16));
x2=S_andps(x2,x4);
x0=S_cvtps2pd(x0,x1);
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
M64(eax,16)=v_lo64(x0);
eax=eax+0x20u;
{u32 a=edi,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2353850;}
L23538df:;
edx=M32(ebp-0x24u,0);
ecx=M32(ebp-0x20u,0);
M32(ebp-0x18u,0)=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23539ab;}
L23538f0:;
eax=esi;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L235397a;}
L23538fd:;
esi=M32(ebp-0x20u,0);
eax=(edi+1);
esi=esi-edx;
eax=(edx+eax*4);
edx=M32(ebp-0x40u,0);
ecx=(ecx+edi*4);
edx=edx-edi;
M32(ebp-0x18u,0)=esi;
edx=edx-0x4u;
ecx=ecx+0xcu;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
edi=(edi+edx*4);
L2353920:;
x0=v_d(M32(ecx-0xcu,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(ecx-0x4u,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(ecx,0));
ecx=ecx+0x10u;
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2353920;}
L2353970:;
esi=M32(ebp-0x40u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L23539a8;}
L2353977:;
edx=M32(ebp-0x24u,0);
L235397a:;
ecx=M32(ebp-0x20u,0);
eax=(edx+edi*4);
ecx=ecx-edx;
M32(ebp-0x18u,0)=ecx;
ecx=esi;
edx=M32(ebp-0x18u,0);
ecx=ecx-edi;

L2353990:;
x0=v_d(M32(eax+edx,0));
x0=S_andps(x0,x3);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2353990;}
L23539a8:;
ecx=M32(ebp-0x20u,0);
L23539ab:;
eax=(esi*4);
L23539b2:;
edx=M32(ebp-0x50u,0);
ecx=ecx+eax;
edi=M32(ebp-0x34u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x50u,0)=edx;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23537e0;}
L23539c9:;
eax=M32(ebp-0x3cu,0);
L23539cc:;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M32(ebp-0x3cu,0)=eax;
if((fa!=fb)){goto L23537c4;}
L23539d8:;
edx=M32(ebp-0x58u,0);
x0=(V){0,0,0,0};
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x400u,0)=0x0u;
M32(ebp-0x3f8u,0)=0x0u;
M32(ebp-0x3f4u,0)=0x0u;
MV(ebp-0x3ecu,0)=x0;
M32(ebp-0x3dcu,0)=0x0u;
M32(ebp-0x3d8u,0)=0x0u;
M32(ebp-0x3fcu,0)=0x0u;
M32(ebp-0x58u,0)=edx;
{u32 a=edx,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L23536f7;}
L2353a2e:;
goto L2353f46;
L2353a33:;
{u8 a=M8(ebx,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2353f46;}
L2353a3d:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ebx,28);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L2353a5c;}
L2353a4e:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x2353a5a)g_esp=esp;eax=f_231aa30(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
goto L2353a66;
L2353a5c:;
{u32 t=M32(ebp-0x44u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
CP(0x2353a66)g_esp=esp;eax=f_231a910(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
L2353a66:;
edx=M32(ebp-0x14u,0);
ecx=M32(edx,36);
ecx=ecx*M32(edx,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2353a7a;}
L2353a74:;
edi=M32(edx,0);
eax=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L2353a7a:;
edi=0;
M32(ebp-0x18u,0)=edi;
{u32 a=M32(ebp-0x38u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2353f46;}
L2353a88:;
eax=M32(ebp-0x3a8u,0);
edx=M32(ebp-0x398u,0);
M32(ebp-0x30u,0)=eax;
eax=M32(ebp-0x2c8u,0);
M32(ebp-0x5cu,0)=edx;
edx=M32(ebp-0x3a4u,0);
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x2ccu,0);
M32(ebp-0x50u,0)=edx;
edx=M32(ebp-0x4cu,0);
M32(ebp-0x28u,0)=eax;

L2353ac0:;
ecx=M32(edx,40);
ecx=ecx*edi;
ecx=ecx*M32(edx,8);
ecx=ecx+M32(edx,0);
M32(ebp-0x58u,0)=ecx;
ecx=0;
M32(ebp-0xb0cu,0)=0x0u;
x0=(V){0,0,0,0};
M32(ebp-0xb04u,0)=0x0u;
M32(ebp-0xb00u,0)=0x0u;
MV(ebp-0xaf8u,0)=x0;
M32(ebp-0xae8u,0)=0x0u;
M32(ebp-0xae4u,0)=0x0u;
M32(ebp-0xb08u,0)=0x0u;
M32(ebp-0x4u,0)=0xffffffffu;
M32(ebp-0x1cu,0)=ecx;
{u32 a=M32(ebp-0x44u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2353f39;}
L2353b2a:;

L2353b30:;
{u32 a=M32(ebx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x14u,0);
eax=M32(ebp-0x54u,0);
edx=M32(edi,16);
edi=M32(edi,8);
M32(ebp-0x24u,0)=edx;
if((fa==fb)){goto L2353b9e;}
L2353b45:;
edx=M32(ebp-0x14u,0);
M32(ebp-0x394u,0)=0x2u;
M32(ebp-0x388u,0)=0x1u;
M32(ebp-0x384u,0)=0x1u;
esi=M32(edx,24);
ecx=M32(edx,28);
edx=M32(ebp-0x1cu,0);
edx=edx*esi;
M32(ebp-0x20u,0)=esi;
esi=edx;
M32(ebp-0x30u,0)=edx;
edx=M32(ebp-0x14u,0);
esi=esi*ecx;
esi=esi*edi;
esi=esi+M32(edx,0);
edx=0;
M32(ebp-0x50u,0)=edx;
eax=eax|0x40u;
edx=M32(ebp-0x24u,0);
M32(ebp-0x5cu,0)=edx;
edx=M32(ebp-0x28u,0);
M32(ebp-0x30u,0)=esi;
M32(ebp-0x3cu,0)=esi;
goto L2353bdf;
L2353b9e:;
esi=M32(ebp-0x14u,0);
edx=M32(ebp-0x24u,0);
ecx=ecx*edi;
M32(ebp-0x2bcu,0)=edx;
edx=M32(ebp-0x14u,0);
M32(ebp-0x2acu,0)=0x1u;
ecx=ecx*M32(esi,40);
ecx=ecx+M32(esi,0);
esi=M32(esi,24);
M32(ebp-0x28u,0)=ecx;
ecx=M32(edx,20);
edx=M32(ebp-0x28u,0);
M32(ebp-0x20u,0)=esi;
esi=0;

M32(ebp-0x2cu,0)=esi;
eax=eax|0x80u;
M32(ebp-0x3cu,0)=edx;
L2353bdf:;
esi=M32(ebp-0x40u,0);
M32(ebp-0x54u,0)=eax;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L2353c79;}
L2353bed:;
eax=eax&0xffffff7fu;
M32(ebp-0x54u,0)=eax;
eax=M32(ebp-0x2cu,0);
M32(ebp-0x4u,0)=0x43u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2353c36;}
L2353c03:;
ecx=M32(eax,0);
esi=M32(ebp-0x2cu,0);
eax=(ecx-0x1u);
M32(esi,0)=eax;
esi=M32(ebp-0x40u,0);
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2353c36;}
L2353c15:;
ecx=M32(ebp-0x2bcu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2353c29;}
L2353c1f:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
eax=M32(eax,8);
{u32 t=eax;CP(0x2353c27)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2353c36;
L2353c29:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2353c36;}
L2353c2d:;
esp-=4;M32(esp,0)=edx;
CP(0x2353c33)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2353c36:;
eax=M32(ebp-0x54u,0);
x0=(V){0,0,0,0};
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x2c4u,0)=0x0u;
M32(ebp-0x2c0u,0)=0x0u;
MV(ebp-0x2b8u,0)=x0;
M32(ebp-0x2a8u,0)=0x0u;
M32(ebp-0x2a4u,0)=0x0u;
M32(ebp-0x2cu,0)=0x0u;
L2353c79:;
{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L2353d02;}
L2353c81:;
eax=eax&0xffffffbfu;
M32(ebp-0x54u,0)=eax;
edx=M32(ebp-0x50u,0);
M32(ebp-0x4u,0)=0x44u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2353cc4;}
L2353c95:;
ecx=M32(edx,0);
eax=(ecx-0x1u);
M32(edx,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L2353cc4;}
L2353ca1:;
ecx=M32(ebp-0x5cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2353cb4;}
L2353ca8:;
eax=M32(ecx,0);
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,8);
{u32 t=eax;CP(0x2353cb2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
goto L2353cc4;
L2353cb4:;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L2353cc4;}
L2353cbb:;
esp-=4;M32(esp,0)=eax;
CP(0x2353cc1)g_esp=esp;eax=f_26be875(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L2353cc4:;
x0=(V){0,0,0,0};
M32(ebp-0x30u,0)=0x0u;
edx=0;
M32(ebp-0x3a0u,0)=0x0u;
M32(ebp-0x39cu,0)=0x0u;
MV(ebp-0x394u,0)=x0;
M32(ebp-0x384u,0)=0x0u;
M32(ebp-0x380u,0)=0x0u;
M32(ebp-0x50u,0)=edx;
L2353d02:;
edx=M32(ebp-0x34u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2353f1c;}
L2353d0d:;
ecx=M32(ebp-0x20u,0);
ecx=ecx*edi;
M32(ebp-0x48u,0)=edx;
edx=M32(ebp-0x3cu,0);
M32(ebp-0x20u,0)=ecx;
ecx=M32(ebp-0x58u,0);
eax=M32(ebp-0x20u,0);
L2353d22:;
edi=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2353f01;}
L2353d2c:;
{u32 a=esi,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2353e30;}
L2353d35:;
eax=(esi-0x1u);
eax=(ecx+eax*4);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L2353d4d;}
L2353d3f:;
eax=(esi-0x1u);
eax=(edx+eax*4);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L2353e30;}
L2353d4d:;
eax=esi;
{u32 b=0x80000007u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2353d5b;}
L2353d56:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffff8u;
{u32 a=eax;u32 r=a+1;eax=r;}
L2353d5b:;
x3=MV(0x399a950u,0);
M32(ebp-0x24u,0)=esi;
esi=ecx;
{u32 t=(ebp-0x24u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=(ecx+24);
esi=esi-edx;
M32(ebp-0x1c4u,0)=eax;
M32(ebp-0x60u,0)=esi;
eax=(edx+8);
esi=M32(ebp-0x40u,0);
edx=M32(ebp-0x1c4u,0);
ecx=M32(ebp-0x60u,0);

L2353d90:;
x1=v_q(M64(edx-0x18u,0));
edi=edi+0x8u;
x2=S_cvtps2pd(x2,x1);
x1=v_q(M64(eax-0x8u,0));
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(ecx+eax,0));
x2=S_andps(x2,x3);
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax-0x8u,0)=v_lo64(x0);
x1=v_q(M64(eax,0));
x2=S_andps(x2,x3);
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(edx-0x8u,0));
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax,0)=v_lo64(x0);
x1=v_q(M64(eax,8));
x2=S_andps(x2,x3);
x0=S_cvtps2pd(x0,x1);
x1=v_q(M64(edx,0));
edx=edx+0x20u;
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
x2=S_cvtps2pd(x2,x1);
M64(eax,8)=v_lo64(x0);
x1=v_q(M64(eax,16));
x2=S_andps(x2,x3);
x0=S_cvtps2pd(x0,x1);
x2=S_addpd(x2,x0);
x0=S_cvtpd2ps(x0,x2);
M64(eax,16)=v_lo64(x0);
eax=eax+0x20u;
{u32 a=edi,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2353d90;}
L2353e1f:;
edx=M32(ebp-0x3cu,0);
ecx=M32(ebp-0x58u,0);
M32(ebp-0x60u,0)=edi;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2353efe;}
L2353e30:;
x1=v_d(M32(0x399a940u,0));
eax=esi;
eax=eax-edi;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2353ec7;}
L2353e45:;
esi=M32(ebp-0x58u,0);
eax=(edi+1);
esi=esi-edx;
eax=(edx+eax*4);
edx=M32(ebp-0x40u,0);
ecx=(ecx+edi*4);
edx=edx-edi;
M32(ebp-0x60u,0)=esi;
edx=edx-0x4u;
ecx=ecx+0xcu;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=edx;u32 r=a+1;edx=r;}
edi=(edi+edx*4);

L2353e70:;
x0=v_d(M32(ecx-0xcu,0));
x0=S_andps(x0,x1);
x0=S_addss(x0,v_d(M32(eax-0x4u,0)));
M32(eax-0x4u,0)=x0[0];
x0=v_d(M32(eax+esi,0));
x0=S_andps(x0,x1);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
x0=v_d(M32(ecx-0x4u,0));
x0=S_andps(x0,x1);
x0=S_addss(x0,v_d(M32(eax,4)));
M32(eax,4)=x0[0];
x0=v_d(M32(ecx,0));
ecx=ecx+0x10u;
x0=S_andps(x0,x1);
x0=S_addss(x0,v_d(M32(eax,8)));
M32(eax,8)=x0[0];
eax=eax+0x10u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2353e70;}
L2353ec0:;
esi=M32(ebp-0x40u,0);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2353ef8;}
L2353ec7:;
ecx=M32(ebp-0x3cu,0);
edx=M32(ebp-0x58u,0);
edx=edx-ecx;
eax=(ecx+edi*4);
ecx=esi;
ecx=ecx-edi;

L2353ee0:;
x0=v_d(M32(edx+eax,0));
x0=S_andps(x0,x1);
x0=S_addss(x0,v_d(M32(eax,0)));
M32(eax,0)=x0[0];
eax=eax+0x4u;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L2353ee0;}
L2353ef8:;
ecx=M32(ebp-0x58u,0);
edx=M32(ebp-0x3cu,0);
L2353efe:;
eax=M32(ebp-0x20u,0);
L2353f01:;
edi=(esi*4);
edx=edx+eax;
ecx=ecx+edi;
M32(ebp-0x3cu,0)=edx;
{u32 t=(ebp-0x48u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x58u,0)=ecx;
if((fa!=fb)){goto L2353d22;}
L2353f1c:;
ecx=M32(ebp-0x1cu,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4u,0)=0xffffffffu;
M32(ebp-0x1cu,0)=ecx;
{u32 a=ecx,b=M32(ebp-0x44u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2353b30;}
L2353f33:;
edi=M32(ebp-0x18u,0);
edx=M32(ebp-0x4cu,0);
L2353f39:;
{u32 a=edi;u32 r=a+1;edi=r;}
M32(ebp-0x18u,0)=edi;
{u32 a=edi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2353ac0;}
L2353f46:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
