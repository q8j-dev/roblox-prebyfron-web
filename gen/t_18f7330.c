#include "web.h"
u32 f_18e28d0(u32,u32);
u32 f_18e2930(u32,u32);
u32 f_18f59f0(u32,u32);
u32 f_18f5c00(u32,u32);
u32 f_18f6ff0(u32,u32);
u32 f_18f7580(u32,u32);
u32 f_18f7a30(u32,u32);
u32 f_18f7aa0(u32,u32);
u32 f_18f7b10(u32,u32);
u32 f_18f7b80(u32,u32);
u32 f_18fa860(u32,u32);
u32 f_1cc1a00(u32,u32);
u32 f_1cc1b90(u32,u32);
u32 f_18f7330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L18f7330:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,20);
ebx=ecx;
M32(ebp-0x14u,0)=ebx;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f756f;}
L18f7349:;
edx=M32(ebx,52);
edx=edx+esi;
{u32 a=M32(ebx,56),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18f7368;}
L18f7353:;
CP(0x18f7358)g_esp=esp;eax=f_18f5c00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f7368;}
L18f735c:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(ecx);SG(edx);return eax;
L18f7368:;
edi=0;
M32(ebp-0x8u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f756f;}
L18f7375:;
eax=(ebp-0xcu);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x18f738a)g_esp=esp;eax=f_18f6ff0(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f7571;}
L18f7392:;
ecx=M32(ebx,52);
eax=M32(ebx,44);
edx=M32(ebp-0xcu,0);
M32(eax+ecx*4,0)=edx;
eax=M32(ebx,0);
ecx=(edx+edx*2);
{u32 t=(ebx+52);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u8 a=M8(ebp,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=(eax+ecx*8);
M32(ebp-0x4u,0)=esi;
if((fa==fb)){goto L18f74df;}
L18f73b6:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f73d2;}
L18f73ba:;
x0=MV(esi,0);
eax=M32(ebp,28);
MV(eax,0)=x0;
x0=v_q(M64(esi,16));
M64(eax,16)=v_lo64(x0);
goto L18f74df;
L18f73d2:;
edi=M32(ebp,28);
ecx=(esi+4);
eax=edi;
edx=M32(ebp-0x4u,0);
ebx=(edi+16);
M32(ebp-0x10u,0)=ebx;
x0=v_d(M32(edi,0));
{double a=v_f(x0),b=MF(esi,0);da=a;db=b;}
if((da>db)){eax=esi;}
x6=v_d(M32(eax,0));
eax=(edi+12);
M32(edi,0)=x6[0];
x0=v_d(M32(esi,0));
{double a=v_f(x0),b=MF(edi,12);da=a;db=b;}
if((da>db)){eax=esi;}
x5=v_d(M32(eax,0));
eax=(edi+4);
M32(edi,12)=x5[0];
x0=v_d(M32(edi,4));
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
if((da>db)){eax=ecx;}
x4=v_d(M32(eax,0));
eax=ebx;
M32(edi,4)=x4[0];
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=MF(ebx,0);da=a;db=b;}
if((da>db)){eax=ecx;}
ecx=(esi+8);
esi=edi;
x3=v_d(M32(eax,0));
eax=(edi+8);
M32(ebx,0)=x3[0];
ebx=esi;
x0=v_d(M32(edi,8));
{double a=v_f(x0),b=MF(ecx,0);da=a;db=b;}
if((da>db)){eax=ecx;}
x2=v_d(M32(eax,0));
eax=(esi+20);
M32(edi,8)=x2[0];
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=MF(esi,20);da=a;db=b;}
if((da>db)){eax=ecx;}
edx=edx+0xcu;
ecx=esi;
x1=v_d(M32(eax,0));
eax=ecx;
M32(esi,20)=x1[0];
{double a=v_f(x6),b=MF(edx,0);da=a;db=b;}
if((da>db)){eax=edx;}
eax=M32(eax,0);
M32(ecx,0)=eax;
eax=(ecx+12);
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((da>db)){eax=edx;}
eax=M32(eax,0);
M32(ecx,12)=eax;
ecx=(edx+4);
{double a=v_f(x4),b=MF(ecx,0);da=a;db=b;}
eax=(ebx+4);
if((da>db)){eax=ecx;}
eax=M32(eax,0);
M32(ebx,4)=eax;
x0=v_d(M32(ecx,0));
ebx=M32(ebp-0x10u,0);
eax=ebx;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((da>db)){eax=ecx;}
ecx=(edx+8);
eax=M32(eax,0);
M32(ebx,0)=eax;
eax=(edi+8);
{double a=v_f(x2),b=MF(ecx,0);da=a;db=b;}
if((da>db)){eax=ecx;}
eax=M32(eax,0);
M32(edi,8)=eax;
eax=(esi+20);
x0=v_d(M32(ecx,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){eax=ecx;}
eax=M32(eax,0);
ebx=M32(ebp-0x14u,0);
edi=M32(ebp-0x8u,0);
M32(esi,20)=eax;
esi=M32(ebp-0x4u,0);
L18f74df:;
x1=v_d(M32(esi,12));
{u32 a=edi;u32 r=a+1;edi=r;}
x1=S_addss(x1,v_d(M32(esi,0)));
eax=M32(ebp,32);
x2=v_d(M32(0x398fc00u,0));
M32(ebp-0x8u,0)=edi;
x1=S_mulss(x1,x2);
x0=x1;
x1=S_mulss(x1,x1);
x0=S_addss(x0,v_d(M32(eax,0)));
x1=S_addss(x1,v_d(M32(eax,12)));
M32(eax,0)=x0[0];
M32(eax,12)=x1[0];
x1=v_d(M32(esi,4));
x1=S_addss(x1,v_d(M32(esi,16)));
x1=S_mulss(x1,x2);
x0=x1;
x1=S_mulss(x1,x1);
x0=S_addss(x0,v_d(M32(eax,4)));
x1=S_addss(x1,v_d(M32(eax,16)));
M32(eax,4)=x0[0];
M32(eax,16)=x1[0];
x1=v_d(M32(esi,20));
x1=S_addss(x1,v_d(M32(esi,8)));
x1=S_mulss(x1,x2);
x0=x1;
x1=S_mulss(x1,x1);
x0=S_addss(x0,v_d(M32(eax,8)));
x1=S_addss(x1,v_d(M32(eax,20)));
M32(eax,8)=x0[0];
M32(eax,20)=x1[0];
{u32 a=edi,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f7375;}
L18f756f:;
eax=0;
L18f7571:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(ecx);SG(edx);return eax;
}
u32 f_18f7580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f7580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,8);
M32(ebp-0xcu,0)=esi;
ebx=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,44);
edi=M32(esi,8);
edx=(eax+ecx*4);
eax=M32(edx,0);
M32(ebp-0x8u,0)=edx;
eax=M32(edi+eax*4,0);
M32(ebp-0x4u,0)=eax;
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f75cc;}
L18f75ac:;
ecx=M32(esi,8);
edi=edx;
edx=eax;
L18f75b3:;
eax=M32(edi,0);
{u32 a=M32(ecx+eax*4,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f75c3;}
L18f75ba:;
{u32 a=ebx;u32 r=a-1;ebx=r;}
edi=edi-0x4u;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f75b3;}
L18f75c3:;
ecx=M32(ebp,8);
edx=M32(ebp-0x8u,0);
edi=M32(esi,8);
L18f75cc:;
eax=M32(esi,52);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x8u,0)=ebx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18f75f5;}
L18f75d7:;
esi=M32(ebp-0x4u,0);
ebx=eax;

L18f75e0:;
eax=M32(edx,0);
{u32 a=M32(edi+eax*4,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f75ef;}
L18f75e7:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=edx+0x4u;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f75e0;}
L18f75ef:;
esi=M32(ebp-0xcu,0);
ebx=M32(ebp-0x8u,0);
L18f75f5:;
{u32 a=ecx;u32 r=a-1;ecx=r;}
M32(ebp,8)=ecx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f76d1;}
L18f7601:;
eax=M32(esi,48);
M8(ebx+eax,0)=0x1u;
edi=M32(esi,116);
{u32 a=M32(esi,112),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f768f;}
L18f7610:;
eax=0x400u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f761c;}
L18f7619:;
eax=(edi+edi);
L18f761c:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
ecx=(esi+96);
M32(ebp-0x4u,0)=eax;
edx=0x4u;
CP(0x18f762e)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f76dc;}
L18f763a:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=(esi+100);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18f764b)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f76dc;}
L18f7657:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=(esi+104);
edx=0x4u;
esp-=4;M32(esp,0)=edi;
CP(0x18f7668)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f76dc;}
L18f7670:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
ecx=(esi+108);
edx=0x1u;
esp-=4;M32(esp,0)=edi;
CP(0x18f7681)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f76dc;}
L18f7689:;
eax=M32(ebp-0x4u,0);
M32(esi,116)=eax;
L18f768f:;
eax=M32(esi,44);
edi=M32(esi,112);
edx=M32(eax+ebx*4,0);
eax=M32(esi,96);
M32(eax+edi*4,0)=edx;
eax=M32(esi,8);
ecx=M32(esi,100);
eax=M32(eax+edx*4,0);
M32(ecx+edi*4,0)=eax;
eax=M32(esi,104);
ecx=M32(ebp,12);
M32(eax+edi*4,0)=ecx;
{u32 a=ebx,b=M32(esi,84);u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esi,108);
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
M8(edi+eax,0)=(u8)ecx;
{u32 t=(esi+112);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=edi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f76dc;}
L18f76c7:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=ebx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L18f7601;}
L18f76d1:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L18f76dc:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_18f76f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f76f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27e2105u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x80u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=ebx;
ecx=M32(ecx,0);
edx=(ebx+120);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x18f7724)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(ebx,88);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f7743;}
L18f772b:;
M32(ebx,112)=edi;
L18f772e:;
eax=0;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
L18f7743:;
edi=edi+edi;
eax=0x400u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){edi=eax;}
{u32 a=M32(ebx,116),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18f7852;}
L18f7758:;
ecx=M32(ebx,96);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f7764;}
L18f775f:;
SG(ebx);CP(0x18f7764)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f7764:;
eax=M32(g_fs,44);
ecx=M32(eax,0);
eax=M32(0x40f77c8u,0);
M32(ebp-0x18u,0)=ecx;
esi=M32(ecx,180);
M32(ecx,180)=eax;
M32(ebp-0x28u,0)=esi;
edx=0x10u;
M32(ebp-0x4u,0)=0x0u;
ecx=(edi*4);
SG(ebx);CP(0x18f779b)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x4u,0)=0xffffffffu;
M32(ecx,180)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f7a19;}
L18f77b3:;
M32(ebx,96)=eax;
eax=M32(ebx,100);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f77c7;}
L18f77bd:;
ecx=eax;
SG(ebx);CP(0x18f77c4)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x18u,0);
L18f77c7:;
esi=M32(ecx,180);
eax=M32(0x40f77c8u,0);
M32(ecx,180)=eax;
M32(ebp-0x28u,0)=esi;
edx=0x10u;
M32(ebp-0x4u,0)=0x1u;
ecx=(edi*4);
SG(ebx);CP(0x18f77f3)g_esp=esp;eax=f_1cc1a00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=M32(ebp-0x18u,0);
M32(ebp-0x4u,0)=0xffffffffu;
M32(ecx,180)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f7a19;}
L18f780b:;
ecx=M32(ebx,104);
M32(ebx,100)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f781a;}
L18f7815:;
SG(ebx);CP(0x18f781a)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f781a:;
ecx=(edi*4);
SG(ebx);CP(0x18f7826)g_esp=esp;eax=f_18e28d0(ecx,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f7a19;}
L18f782e:;
ecx=M32(ebx,108);
M32(ebx,104)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f783d;}
L18f7838:;
SG(ebx);CP(0x18f783d)g_esp=esp;eax=f_1cc1b90(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L18f783d:;
ecx=edi;
SG(ebx);CP(0x18f7844)g_esp=esp;eax=f_18e28d0(ecx,0);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f7a19;}
L18f784c:;
M32(ebx,108)=eax;
M32(ebx,116)=edi;
L18f7852:;
ecx=0;
M32(ebx,112)=0x0u;
M32(ebp-0x18u,0)=ecx;
{u32 a=M32(ebx,88),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L18f772e;}
L18f7867:;

L18f7870:;
eax=M32(ebx,80);
edx=M32(eax+ecx*8,0);
edi=M32(eax+ecx*8,4);
eax=M32(ebx,48);
M32(ebp-0x24u,0)=edx;
M32(ebp-0x28u,0)=edi;
ebx=(ebx&0xffffff00u)|(u8)(M8(eax+edx,0));
eax=(eax&0xffffff00u)|(u8)(M8(eax+edi,0));
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
M8(ebp-0xdu,0)=(u8)ebx;
ebx=M32(ebp-0x14u,0);
M8(ebp-0xeu,0)=(u8)eax;
if(((i8)fr==0)){goto L18f789e;}
L18f7896:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18f7a07;}
L18f789e:;
eax=M32(ebx,44);
esi=M32(eax+edx*4,0);
edi=M32(eax+edi*4,0);
eax=M32(ebp,8);
ecx=M32(eax,0);
eax=(ebp-0x1cu);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
edx=M32(ecx,0);
{u32 t=M32(eax+esi*4,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,24);CP(0x18f78bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp,8);
ecx=M32(eax,0);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebx,8);
edx=M32(ecx,0);
{u32 t=M32(eax+edi*4,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,24);CP(0x18f78cf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=M32(ebp-0x14u,0);
ecx=(esi+esi*2);
esi=M32(ebp,12);
M32(ebp-0x5cu,0)=0x3f800000u;
M32(ebp-0x6cu,0)=0x3f800000u;
edx=M32(edx,4);
M32(ebp-0x7cu,0)=0x3f800000u;
M32(ebp-0x2cu,0)=0x3f800000u;
M32(ebp-0x3cu,0)=0x3f800000u;
M32(ebp-0x4cu,0)=0x3f800000u;
eax=M32(edx+ecx*4,0);
ebx=M32(ebx,120);
eax=(eax+eax*2);
x0=v_q(M64(esi+eax*4,0));
M64(ebp-0x58u,0)=v_lo64(x0);
eax=M32(esi+eax*4,8);
M32(ebp-0x50u,0)=eax;
eax=M32(edx+ecx*4,4);
eax=(eax+eax*2);
x0=v_q(M64(esi+eax*4,0));
M64(ebp-0x48u,0)=v_lo64(x0);
eax=M32(esi+eax*4,8);
M32(ebp-0x40u,0)=eax;
eax=M32(edx+ecx*4,8);
ecx=(edi+edi*2);
eax=(eax+eax*2);
x0=v_q(M64(esi+eax*4,0));
M64(ebp-0x38u,0)=v_lo64(x0);
eax=M32(esi+eax*4,8);
M32(ebp-0x30u,0)=eax;
eax=M32(edx+ecx*4,0);
eax=(eax+eax*2);
x0=v_q(M64(esi+eax*4,0));
M64(ebp-0x88u,0)=v_lo64(x0);
eax=M32(esi+eax*4,8);
M32(ebp-0x80u,0)=eax;
eax=M32(edx+ecx*4,4);
eax=(eax+eax*2);
x0=v_q(M64(esi+eax*4,0));
M64(ebp-0x78u,0)=v_lo64(x0);
eax=M32(esi+eax*4,8);
M32(ebp-0x70u,0)=eax;
eax=M32(edx+ecx*4,8);
eax=(eax+eax*2);
x0=v_q(M64(esi+eax*4,0));
M64(ebp-0x68u,0)=v_lo64(x0);
eax=M32(esi+eax*4,8);
M32(ebp-0x60u,0)=eax;
eax=M32(ebp-0x1cu,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+ebx;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x68u);
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x78u);
ecx=(ebp-0x88u);
CP(0x18f79cc)g_esp=esp;eax=f_18fa860(ecx,edx);esp+=4;
ebx=M32(ebp-0x14u,0);
esp=esp+0x18u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L18f7a04;}
L18f79d6:;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f79ed;}
L18f79dc:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
CP(0x18f79e9)g_esp=esp;eax=f_18f7580(ecx,0);esp+=12;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f7a19;}
L18f79ed:;
{u8 a=M8(ebp-0xeu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f7a04;}
L18f79f3:;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
ecx=ebx;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
CP(0x18f7a00)g_esp=esp;eax=f_18f7580(ecx,0);esp+=12;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f7a19;}
L18f7a04:;
ecx=M32(ebp-0x18u,0);
L18f7a07:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x18u,0)=ecx;
{u32 a=ecx,b=M32(ebx,88);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f7870;}
L18f7a14:;
goto L18f772e;
L18f7a19:;
ecx=M32(ebp-0xcu,0);
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
}
u32 f_18f7a30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f7a30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,144);
{u32 a=M32(esi,140),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f7a77;}
L18f7a44:;
ecx=0x400u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f7a50;}
L18f7a4d:;
ecx=(eax+eax);
L18f7a50:;
esp-=4;M32(esp,0)=ecx;
M32(esi,144)=ecx;
edx=0x4u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+136);
CP(0x18f7a68)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f7a77;}
L18f7a70:;
eax=eax|eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L18f7a77:;
eax=M32(esi,140);
edx=M32(esi,136);
ecx=M32(ebp,8);
M32(edx+eax*4,0)=ecx;
{u32 t=(esi+140);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_18f7aa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f7aa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,156);
{u32 a=M32(esi,152),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f7ae7;}
L18f7ab4:;
ecx=0x400u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f7ac0;}
L18f7abd:;
ecx=(eax+eax);
L18f7ac0:;
esp-=4;M32(esp,0)=ecx;
M32(esi,156)=ecx;
edx=0x4u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+148);
CP(0x18f7ad8)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f7ae7;}
L18f7ae0:;
eax=eax|eax;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L18f7ae7:;
eax=M32(esi,152);
edx=M32(esi,148);
ecx=M32(ebp,8);
M32(edx+eax*4,0)=ecx;
{u32 t=(esi+152);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_18f7b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L18f7b10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x4u,0)=edx;
M32(ebp-0x8u,0)=ecx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18f7b76;}
L18f7b29:;
eax=ecx;
eax=eax&0x7ffffffu;
M32(ebp,8)=eax;
esp-=4;M32(esp,0)=ebx;
L18f7b34:;
eax=(esi+edi);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
ebx=eax;
eax=M32(ebp-0x4u,0);
{u32 n=1;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
ecx=M32(eax+ebx*8,0);
edx=ecx;
edx=edx&0x7ffffffu;
{u32 a=edx,b=M32(ebp,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L18f7b61;}
L18f7b51:;
eax=M32(ebp-0x8u,0);
ecx=ecx&0xf8000000u;
eax=eax&0xf8000000u;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L18f7b61:;
ecx=(ecx&0xffffff00u)|(u8)(((ca<cb)?1:0));
eax=(ebx+1);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){eax=edi;}
if(((i8)fr==0)){esi=ebx;}
edi=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18f7b34;}
L18f7b75:;
ebx=M32(esp,0);esp+=4;
L18f7b76:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_18f7b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3={0,0,0,0};V x4=g_x4;V x5=g_x5;V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L18f7b80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x58u;
{u8 a=M8(0x3d14bb4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x1cu,0)=esi;
if((fa==fb)){goto L18f7ba1;}
L18f7b97:;
x3=v_d(M32(esi,172));
goto L18f7ba9;
L18f7ba1:;
x3=v_d(M32(esi,168));
L18f7ba9:;
edx=M32(ebp,12);
eax=(ebp-0x54u);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
g_x2=x2;g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x18f7bbb)g_esp=esp;eax=f_18f59f0(ecx,edx);esp+=4;
x1=v_d(M32(ebp-0x54u,0));
eax=(ebp-0x3cu);
x6=v_d(M32(ebp-0x48u,0));
ecx=(ebp-0x38u);
x0=v_d(M32(0x398fc00u,0));
x1=S_addss(x1,x6);
x5=v_d(M32(ebp-0x44u,0));
esp=esp+0x8u;
x6=S_subss(x6,v_d(M32(ebp-0x54u,0)));
x4=v_d(M32(ebp-0x40u,0));
x7=v_d(M32(ebp-0x4cu,0));
x1=S_mulss(x1,x0);
x7=S_addss(x7,x4);
esp-=4;M32(esp,0)=0xffffffffu;
x4=S_subss(x4,v_d(M32(ebp-0x4cu,0)));
M32(ebp-0x3cu,0)=x6[0];
M32(ebp-0x28u,0)=x1[0];
x1=v_d(M32(ebp-0x50u,0));
x1=S_addss(x1,x5);
x7=S_mulss(x7,x0);
x5=S_subss(x5,v_d(M32(ebp-0x50u,0)));
M32(ebp-0x34u,0)=x4[0];
M32(ebp-0x2cu,0)=x7[0];
x1=S_mulss(x1,x0);
{double a=v_f(x5),b=v_f(x6);da=a;db=b;}
M32(ebp-0x38u,0)=x5[0];
M32(ebp-0x24u,0)=x1[0];
if((!(da>db))){ecx=eax;}
eax=(ebp-0x34u);
{double a=v_f(x4),b=MF(ecx,0);da=a;db=b;}
if((!(da>db))){eax=ecx;}
ecx=esi;
x0=v_d(M32(eax,0));
eax=M32(esi,140);
x0=S_mulss(x0,x0);
M32(ebp-0x20u,0)=eax;
ebx=(eax-0x1u);
M32(ebp-0x30u,0)=x0[0];
M32(ebp-0x14u,0)=ebx;
CP(0x18f7c63)g_esp=esp;eax=f_18f7a30(ecx,0);esp+=8;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f819d;}
L18f7c6c:;
edx=edx|0xffffffffu;
edi=0;
ecx=0;
M32(ebp-0x18u,0)=edi;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x10u,0)=edx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f7d8b;}
L18f7c84:;
eax=M32(esi,136);
ebx=M32(eax+ebx*4,0);
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f7d88;}
L18f7c96:;
eax=M32(esi,96);
edx=(ebp-0x48u);
eax=M32(eax+ebx*4,0);
ecx=(eax+eax*2);
eax=M32(esi,0);
eax=(eax+ecx*8);
ecx=0;
edx=edx-eax;

L18f7cb0:;
x0=v_d(M32(eax+edx-0xcu,0));
{double a=v_f(x0),b=MF(eax,12);da=a;db=b;}
if((da>db)){goto L18f7d78;}
L18f7cc0:;
x0=v_d(M32(eax,0));
{double a=v_f(x0),b=MF(eax+edx,0);da=a;db=b;}
if((da>db)){goto L18f7d78;}
L18f7cce:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x4u;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18f7cb0;}
L18f7cd7:;
eax=M32(esi,104);
x0=v_d(M32(ebp-0x28u,0));
x2=v_d(M32(ebp-0x24u,0));
ecx=M32(eax+ebx*4,0);
eax=M32(esi,120);
ecx=ecx+ecx;
x3=v_d(M32(eax+ecx*8,0));
x4=v_d(M32(eax+ecx*8,4));
x1=v_d(M32(eax+ecx*8,8));
x2=S_mulss(x2,x4);
x0=S_mulss(x0,x3);
x4=S_mulss(x4,x4);
x2=S_addss(x2,x0);
x3=S_mulss(x3,x3);
x0=v_d(M32(ebp-0x2cu,0));
x0=S_mulss(x0,x1);
x4=S_addss(x4,x3);
x1=S_mulss(x1,x1);
x2=S_addss(x2,x0);
x4=S_addss(x4,x1);
x2=S_addss(x2,v_d(M32(eax+ecx*8,12)));
x4=S_mulss(x4,v_d(M32(ebp-0x30u,0)));
x2=S_mulss(x2,x2);
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L18f7d78;}
L18f7d3e:;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x18f7d46)g_esp=esp;eax=f_18f7a30(ecx,0);esp+=8;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f819d;}
L18f7d4f:;
eax=M32(esi,100);
ecx=M32(eax+ebx*4,0);
eax=M32(esi,108);
eax=(u32)(i32)(i8)M8(eax+ebx,0);
ebx=M32(ebp-0xcu,0);
{u32 n=eax&31,a=edi;edi=a|(1u<<n);}
{u32 a=M32(ebp-0x10u,0),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x18u,0)=edi;
if((fa==fb)){ecx=M32(ebp-0x10u,0);}
eax=(ebx+1);
M32(ebp-0x10u,0)=ecx;
if((fa==fb)){eax=ebx;}
M32(ebp-0xcu,0)=eax;
L18f7d78:;
ebx=M32(ebp-0x14u,0);
{u32 a=ebx;u32 r=a-1;ebx=r;}
M32(ebp-0x14u,0)=ebx;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f7c84;}
L18f7d88:;
ecx=M32(ebp-0xcu,0);
L18f7d8b:;
eax=M32(esi,140);
eax=eax-M32(ebp-0x20u,0);
ebx=M32(ebp,20);
{u32 a=eax;u32 r=a-1;eax=r;}
edx=M32(ebp,24);
M32(ebp-0x14u,0)=eax;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax-ebx;
eax=eax+edx;
edx=M32(ebp-0x10u,0);
M32(ebp-0x24u,0)=eax;
eax=M32(ebp,24);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f7df8;}
L18f7db0:;
ecx=M32(esi,100);
edi=(ebx*8+4);
edi=edi+M32(esi,124);
eax=eax-ebx;
ebx=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x2cu,0)=ecx;
esi=eax;
L18f7dc8:;
eax=M32(edi,0);
edi=(edi+8);
ecx=M32(ecx+eax*4,0);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(ebx+1);
if((fa==fb)){ecx=edx;}
if((fa==fb)){eax=ebx;}
edx=ecx;
ecx=M32(ebp-0x2cu,0);
ebx=eax;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L18f7dc8;}
L18f7de7:;
esi=M32(ebp-0x1cu,0);
ecx=eax;
edi=M32(ebp-0x18u,0);
eax=M32(ebp,24);
M32(ebp-0xcu,0)=ebx;
ebx=M32(ebp,20);
L18f7df8:;
{u32 a=M32(ebp-0x24u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f8189;}
L18f7e02:;
{u32 a=ecx,b=M32(esi,164);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f8065;}
L18f7e0e:;
ecx=M32(ebp,8);
{u32 n=27;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x28u,0)=ecx;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L18f8065;}
L18f7e20:;
ecx=M32(esi,124);
edx=ecx;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x2cu,0)=ecx;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
CP(0x18f7e32)g_esp=esp;eax=f_18f7b10(ecx,edx);esp+=4;
edx=eax;
esp=esp+0x8u;
eax=M32(ebp,24);
ecx=ebx;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0xcu,0)=edx;
M32(ebp-0x10u,0)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L18f7e9d;}
L18f7e47:;
eax=M32(ebp,8);
ebx=M32(ebp-0x10u,0);
eax=eax&0x7ffffffu;
esi=M32(ebp-0x2cu,0);
edi=eax;
L18f7e57:;
eax=(ebx+ecx);
edx=(u32)((i32)eax>>31);
eax=eax-edx;
edx=eax;
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=M32(esi+edx*8,0);
M32(ebp-0x10u,0)=eax;
{u32 t=(ebp-0x10u),b=0x7ffffffu;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=edi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa!=fb)){goto L18f7e79;}
L18f7e73:;
{u32 n=27;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=M32(ebp-0x28u,0),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
L18f7e79:;
M8(ebp-0x5u,0)=((ca<cb)?1:0);
eax=edx;
{u8 a=M8(ebp-0x5u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ebx;}
ebx=eax;
eax=(edx+1);
if((fa==fb)){ecx=eax;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L18f7e57;}
L18f7e92:;
esi=M32(ebp-0x1cu,0);
edi=M32(ebp-0x18u,0);
edx=M32(ebp-0xcu,0);
goto L18f7e9f;
L18f7e9d:;
ebx=eax;
L18f7e9f:;
eax=(ebx-0x1u);
M32(ebp-0x30u,0)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f7f2c;}
L18f7ead:;

L18f7eb0:;
eax=M32(esi,124);
ebx=M32(eax+edx*8,4);
eax=M32(esi,144);
{u32 a=M32(esi,140),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f7ef8;}
L18f7ec5:;
ecx=0x400u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f7ed1;}
L18f7ece:;
ecx=(eax+eax);
L18f7ed1:;
esp-=4;M32(esp,0)=ecx;
M32(esi,144)=ecx;
edx=0x4u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+136);
CP(0x18f7ee9)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f819d;}
L18f7ef5:;
edx=M32(ebp-0xcu,0);
L18f7ef8:;
ecx=M32(esi,140);
eax=M32(esi,136);
M32(eax+ecx*4,0)=ebx;
{u32 t=(esi+140);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f819d;}
L18f7f16:;
eax=M32(esi,108);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebp-0x14u);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
M32(ebp-0xcu,0)=edx;
eax=(u32)(i32)(i8)M8(eax+ebx,0);
{u32 n=eax&31,a=edi;edi=a|(1u<<n);}
{u32 a=edx,b=M32(ebp-0x30u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L18f7eb0;}
L18f7f2c:;
eax=M32(ebp,8);
ebx=eax;
ebx=ebx&0xf8000000u;
eax=eax&0x7ffffffu;
ebx=ebx+0x8000000u;
ebx=ebx|eax;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f8189;}
L18f7f4d:;

L18f7f50:;
eax=M32(esi,124);
edx=ebx;
{u32 n=27;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=0x1bu;
M32(ebp-0x30u,0)=eax;
eax=(edx+edx*2);
ecx=ecx-eax;
eax=ebx;
eax=eax&0x7ffffffu;
M32(ebp-0x24u,0)=ecx;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp,8)=eax;
{u32 t=(ebp+8),b=0x7u;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 a=M32(ebp,8),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x28u,0)=eax;
if((fa==fb)){goto L18f7faf;}
L18f7f81:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=27;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax&0x7ffffffu;
eax=eax|edx;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f7faf;}
L18f7f93:;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
edx=M32(esi,124);
ecx=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0x18f7fa3)g_esp=esp;eax=f_18f7b10(ecx,edx);esp+=4;
esp=esp+0x8u;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x18u,0)=eax;
eax=M32(ebp,24);
goto L18f7fb5;
L18f7faf:;
eax=M32(ebp,24);
M32(ebp-0x18u,0)=eax;
L18f7fb5:;
edx=M32(esi,124);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
CP(0x18f7fc3)g_esp=esp;eax=f_18f7b10(ecx,edx);esp+=4;
ecx=eax;
esp=esp+0x8u;
eax=M32(ebp-0x18u,0);
M32(ebp-0x10u,0)=ecx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L18f7fd8;}
L18f7fd2:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f802c;}
L18f7fd8:;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f8014;}
L18f7fdd:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f802c;}
L18f7fe1:;
edx=M32(ebp-0x30u,0);
esi=M32(esi,108);
edx=(edx+ecx*8);
ecx=eax;
ecx=ecx-M32(ebp-0x10u,0);
edx=edx+0x4u;
{u32 a=ecx;u32 r=a+1;ecx=r;}
L18f7ff3:;
eax=M32(edx,0);
edx=(edx+8);
eax=(u32)(i32)(i8)M8(eax+esi,0);
{u32 n=eax&31,a=edi;edi=a|(1u<<n);}
eax=edi;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if((fa!=fb)){goto L18f7ff3;}
L18f8006:;
esi=M32(ebp-0x1cu,0);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f802c;}
L18f800e:;
eax=M32(ebp-0x18u,0);
ecx=M32(ebp-0x10u,0);
L18f8014:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=esi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ebx;
g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;CP(0x18f8024)g_esp=esp;eax=f_18f7b80(ecx,0);esp+=24;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L18f81a0;}
L18f802c:;
{u32 a=M32(ebp,8),b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f8189;}
L18f8036:;
eax=M32(ebp-0x28u,0);
ecx=M32(ebp-0x24u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax^ebx;
eax=eax&0x7ffffffu;
ebx=ebx^eax;
{u32 a=ebx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18f7f50;}
L18f8051:;
eax=M32(ebp-0x20u,0);
M32(esi,140)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L18f8065:;
eax=M32(esi,152);
ecx=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(ebp,16)=eax;
CP(0x18f8078)g_esp=esp;eax=f_18f7aa0(ecx,0);esp+=8;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f819d;}
L18f8081:;
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x18f808b)g_esp=esp;eax=f_18f7aa0(ecx,0);esp+=8;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f819d;}
L18f8094:;
{u32 a=M32(ebp-0x14u,0),b=0x0u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
M32(ebp,8)=0x0u;
if((fa<=fb)){goto L18f80df;}
L18f80a1:;
eax=M32(ebp-0x20u,0);
ecx=(eax*4);
M32(ebp,20)=ecx;

L18f80b0:;
eax=M32(esi,136);
{u32 t=M32(ecx+eax,4);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x18f80c1)g_esp=esp;eax=f_18f7aa0(ecx,0);esp+=8;x2=g_x2;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f819d;}
L18f80ca:;
eax=M32(ebp,8);
ecx=M32(ebp,20);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=ecx+0x4u;
M32(ebp,8)=eax;
M32(ebp,20)=ecx;
{u32 a=eax,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f80b0;}
L18f80df:;
{u32 a=ebx,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L18f8161;}
L18f80e4:;


L18f80f0:;
eax=M32(esi,124);
edx=M32(eax+ebx*8,4);
eax=M32(esi,156);
M32(ebp,8)=edx;
{u32 a=M32(esi,152),b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L18f8137;}
L18f8108:;
ecx=0x400u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18f8114;}
L18f8111:;
ecx=(eax+eax);
L18f8114:;
esp-=4;M32(esp,0)=ecx;
M32(esi,156)=ecx;
edx=0x4u;
esp-=4;M32(esp,0)=eax;
ecx=(esi+148);
CP(0x18f812c)g_esp=esp;eax=f_18e2930(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x8u;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f819d;}
L18f8134:;
edx=M32(ebp,8);
L18f8137:;
ecx=M32(esi,152);
eax=M32(esi,148);
M32(eax+ecx*4,0)=edx;
{u32 t=(esi+152);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=ecx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f819d;}
L18f8151:;
eax=M32(esi,108);
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=(u32)(i32)(i8)M8(eax+edx,0);
{u32 n=eax&31,a=edi;edi=a|(1u<<n);}
{u32 a=ebx,b=M32(ebp,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L18f80f0;}
L18f8161:;
{u32 a=edi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L18f8183;}
L18f8166:;
eax=M32(ebp,16);
M32(esi,152)=eax;
eax=M32(ebp-0x20u,0);
M32(esi,140)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L18f8183:;
{u32 t=(esi+160);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L18f8189:;
eax=M32(ebp-0x20u,0);
M32(esi,140)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L18f819d:;
eax=eax|0xffffffffu;
L18f81a0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_x2=x2;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
