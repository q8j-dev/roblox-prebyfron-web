#include "web.h"
u32 f_6fd1c0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_735b80(u32,u32);
u32 f_7393a0(u32,u32);
u32 f_73d220(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_7ef5d0(u32,u32);
u32 f_7f75a0(u32,u32);
u32 f_7f7db0(u32,u32);
u32 f_8917c0(u32,u32);
u32 f_8fdb70(u32,u32);
u32 f_90eb70(u32,u32);
u32 f_922a50(u32,u32);
u32 f_a3e4e0(u32,u32);
u32 f_a40f40(u32,u32);
u32 f_a46740(u32,u32);
u32 f_b3b3a0(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_c7cd80(u32,u32);
u32 f_c7d030(u32,u32);
u32 f_c7e870(u32,u32);
u32 f_c7ecf0(u32,u32);
u32 f_c7f020(u32,u32);
u32 f_c7f940(u32,u32);
u32 f_c81260(u32,u32);
u32 f_c824f0(u32,u32);
u32 f_c82d70(u32,u32);
u32 f_c82df0(u32,u32);
u32 f_c83920(u32,u32);
u32 f_c83f80(u32,u32);
u32 f_11f5190(u32,u32);
u32 f_1209030(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc2c80(u32,u32);
u32 f_1cc3060(u32,u32);
u32 f_1cc5dc0(u32,u32);
u32 f_1cc5ef0(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_c7f390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc7f390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x8u,0)=edi;
CP(0xc7f3a4)g_esp=esp;eax=f_c7e870(ecx,0);esp+=8;
edx=M32(edi,104);
ebx=0;
ecx=M32(edi,100);
eax=edx;
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7f490;}
Lc7f3bb:;

Lc7f3c0:;
esi=M32(ecx+ebx*8,0);
esi=esi+0x90u;
{u32 a=M32(esi,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc7f47a;}
Lc7f3d2:;
{u8 a=M8(0x3cfd8ecu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc7f405;}
Lc7f3db:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0x4u,0)=0x44f464eu;
ecx=M32(ebp-0x4u,0);
eax=M16(0x3cfd8ecu,0);
ecx=ecx-0xd28e26u;
edx=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0xc7f402)g_esp=esp;eax=f_1cc3060(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x14u;
Lc7f405:;
edi=M32(esi,12);
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7f43b;}
Lc7f41a:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc7f43b;}
Lc7f424:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc7f42a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc7f43b;}
Lc7f434:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc7f43b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc7f43b:;
edi=M32(esi,4);
M32(esi,0)=0x0u;
M32(esi,4)=0x0u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7f470;}
Lc7f44f:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc7f470;}
Lc7f459:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc7f45f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc7f470;}
Lc7f469:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc7f470)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc7f470:;
edi=M32(ebp-0x8u,0);
M32(esi,16)=0x0u;
Lc7f47a:;
edx=M32(edi,104);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=M32(edi,100);
eax=edx;
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc7f3c0;}
Lc7f490:;
esp-=4;M32(esp,0)=ecx;
CP(0xc7f496)g_esp=esp;eax=f_735b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,100);
esp=esp+0x4u;
M32(edi,104)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_c7f4b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
Lc7f4b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2731560u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x54u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(eax,0);
edi=ecx;
eax=M32(0x42bbbc0u,0);
M32(ebp-0x14u,0)=edi;
M32(ebp-0x24u,0)=ebx;
{u32 a=eax,b=M32(ebx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc7f8da;}
Lc7f4ef:;
{u32 t=M32(0x42bbbccu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x5cu);
{u32 t=M32(0x42bbbc8u,0);esp-=4;M32(esp,0)=t;}
CP(0xc7f503)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
ecx=M32(ebx,180);
eax=M32(0x40bf7b0u,0);
M32(ebp-0x28u,0)=ecx;
M32(ebx,180)=eax;
M32(ebp-0x2cu,0)=ecx;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
M8(ebp-0x4u,0)=0x2u;
CP(0xc7f52d)g_esp=esp;eax=f_c7e870(ecx,0);esp+=8;
ecx=edi;
CP(0xc7f534)g_esp=esp;eax=f_c7ecf0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,76);
{u32 a=eax,b=M32(edi,80);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc7f585;}
Lc7f53c:;
eax=M32(edi,88);
{u32 a=eax,b=M32(edi,92);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc7f585;}
Lc7f544:;
eax=(edi+136);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x34u);
CP(0xc7f554)g_esp=esp;eax=f_1cc5dc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
ecx=(ebp-0x3cu);
edx=eax;
CP(0xc7f561)g_esp=esp;eax=f_7393a0(ecx,edx);esp+=4;
esp=esp+0x4u;
x0=v_q(M64(eax,0));
x0=S_mulsd(x0,v_q(M64(0x3990910u,0)));
eax=S_tt(v_g(x0));
{u32 a=eax,b=M32(0x3cec81cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto Lc7f59e;}
Lc7f57c:;
ecx=edi;
CP(0xc7f583)g_esp=esp;eax=f_c7f020(ecx,0);esp+=4;
goto Lc7f59e;
Lc7f585:;
ecx=(ebp-0x3cu);
CP(0xc7f58d)g_esp=esp;eax=f_1cc5dc0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
eax=M32(eax,4);
M32(edi,136)=ecx;
M32(edi,140)=eax;
Lc7f59e:;
ecx=M32(edi,80);
esi=ecx;
ebx=M32(edi,76);
esi=esi-ebx;
{u32 n=3;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7f61e;}
Lc7f5af:;
eax=M32(edi,92);
eax=eax-M32(edi,88);
edx=M32(0x3cec820u,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto Lc7f61e;}
Lc7f5c2:;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
edx=edx-eax;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
esp-=4;M32(esp,0)=ecx;
if((ca<cb)){esi=edx;}
eax=(ebx+esi*8);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
CP(0xc7f5d7)g_esp=esp;eax=f_c82d70(0,0);esp+=4;
edx=M32(edi,76);
ecx=(edi+88);
esp=esp+0x10u;
eax=(edx+esi*8);
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(edi,92);esp-=4;M32(esp,0)=t;}
CP(0xc7f5f0)g_esp=esp;eax=f_c83f80(ecx,0);esp+=20;
eax=M32(edi,76);
ecx=(eax+esi*8);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc7f777;}
Lc7f5fe:;
edx=M32(edi,80);
esp-=4;M32(esp,0)=eax;
CP(0xc7f607)g_esp=esp;eax=f_7f7db0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(edi,80);
esi=eax;
ecx=esi;
CP(0xc7f613)g_esp=esp;eax=f_735b80(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(edi,80)=esi;
goto Lc7f777;
Lc7f61e:;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc7f777;}
Lc7f626:;
x1=(V){0,0,0,0};

Lc7f630:;
eax=M32(ebx,0);
x0=v_d(M32(eax,64));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto Lc7f647;}
Lc7f640:;
ebx=ebx+0x8u;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc7f630;}
Lc7f647:;
{u32 a=ebx,b=M32(edi,80);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc7f777;}
Lc7f650:;
edx=M32(edi,92);
ecx=(edi+88);
eax=M32(ecx,0);
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc7f8b8;}
Lc7f66a:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc7f699;}
Lc7f66e:;
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
eax=M32(ebx,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7f686;}
Lc7f682:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lc7f686:;
eax=M32(ebx,0);
M32(edx,0)=eax;
eax=M32(ebx,4);
M32(edx,4)=eax;
{u32 t=(ecx+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
goto Lc7f726;
Lc7f699:;
eax=M32(ebx,4);
M32(ebp-0x48u,0)=ecx;
M32(ebp-0x40u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7f6ae;}
Lc7f6aa:;
{u32 a=AADD32((eax+4),1);u32 r=a+1;(void)r;}
Lc7f6ae:;
ecx=M32(ebp-0x18u,0);
edx=edx+0xfffffff8u;
esi=M32(ebx,0);
edi=M32(ebx,4);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edx,0);
M32(ecx,0)=eax;
eax=M32(edx,4);
M32(ecx,4)=eax;
ecx=M32(ebp-0x20u,0);
M32(edx,0)=0x0u;
M32(edx,4)=0x0u;
{u32 t=(ecx+4),b=0x8u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(ebp-0x1cu,0);
CP(0xc7f6e2)g_esp=esp;eax=f_b3b3a0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x1cu,0);
esp=esp+0x4u;
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x40u,0)=0x0u;
M32(eax,0)=esi;
esi=M32(eax,4);
M32(eax,4)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7f723;}
Lc7f702:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc7f723;}
Lc7f70c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc7f712)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc7f723;}
Lc7f71c:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc7f723)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc7f723:;
edi=M32(ebp-0x14u,0);
Lc7f726:;
edx=M32(edi,80);
ecx=(ebx+8);
esp-=4;M32(esp,0)=ebx;
CP(0xc7f732)g_esp=esp;eax=f_7f7db0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,80);
esp=esp+0x4u;
esi=M32(eax-0x4u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7f760;}
Lc7f73f:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc7f760;}
Lc7f749:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc7f74f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc7f760;}
Lc7f759:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc7f760)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc7f760:;
ecx=M32(edi,80);
x1=(V){0,0,0,0};
ecx=ecx+0xfffffff8u;
M32(edi,80)=ecx;
ebx=M32(edi,76);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc7f630;}
Lc7f777:;
edx=M32(edi,92);
eax=edx;
ecx=M32(edi,88);
eax=eax-ecx;
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0xc7f78d)g_esp=esp;eax=f_c83920(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(edi,92);
esp=esp+0x8u;
ecx=M32(edi,88);
ebx=0;
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7f87e;}
Lc7f7a5:;
esi=M32(ecx+ebx*8,0);
{u32 a=M32(esi,172),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(esi+172);
x1=v_d(M32(0x3990b60u,0));
M32(ebp-0x18u,0)=eax;
x0=v_d(M32(esi,64));
x0=S_addss(x0,x1);
M32(ebp-0x1cu,0)=x0[0];
if((fa!=fb)){goto Lc7f85d;}
Lc7f7d4:;
{u8 a=M8(0x3cfd8ecu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc7f809;}
Lc7f7dd:;
x0=S_cvtps2pd(x0,x0);
esp=esp-0x8u;
M32(ebp-0x20u,0)=0x47341fcu;
eax=M32(ebp-0x20u,0);
eax=eax-0xf68a84u;
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=M16(0x3cfd8ecu,0);
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(edi);CP(0xc7f806)g_esp=esp;eax=f_1cc2c80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x14u;
Lc7f809:;
esp-=4;M32(esp,0)=0x24u;
SG(ebx);CP(0xc7f810)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edx=eax;
esp=esp+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7f8c4;}
Lc7f81d:;
M32(ebp-0x20u,0)=edx;
x0=v_d(M32(ebp-0x1cu,0));
ecx=(esi+68);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
eax=(esi+40);
M32(esp,0)=x0[0];
ecx=edx;
esp-=4;M32(esp,0)=eax;
eax=(esi+32);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,52);esp-=4;M32(esp,0)=t;}
CP(0xc7f845)g_esp=esp;eax=f_c7cd80(ecx,0);esp+=24;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=(esi+172);
M8(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0xc7f855)g_esp=esp;eax=f_c82df0(ecx,edx);esp+=8;
x0=v_d(M32(ebp-0x1cu,0));
eax=M32(ebp-0x18u,0);
Lc7f85d:;
{u32 t=M32(edi,64);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
x2=x0;
g_x2=x2;CP(0xc7f86a)g_esp=esp;eax=f_c7d030(ecx,0);esp+=8;edx=RG(edx);
eax=M32(edi,92);
{u32 a=ebx;u32 r=a+1;ebx=r;}
ecx=M32(edi,88);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc7f7a5;}
Lc7f87e:;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp-0x28u,0);
M32(eax,180)=ecx;
M32(ebp-0x4u,0)=0x6u;
{u32 t=M32(ebp-0x50u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x54u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x58u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x5cu,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc7f8a2)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lc7f8b8:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
CP(0xc7f8bf)g_esp=esp;eax=f_7f75a0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
goto Lc7f726;
Lc7f8c4:;
ecx=(ebp-0x48u);
CP(0xc7f8cc)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=eax;
CP(0xc7f8da)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
Lc7f8da:;
esp-=4;M32(esp,0)=0x42bbbc0u;
CP(0xc7f8e4)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bbbc0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc7f4ef;}
Lc7f8f4:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37cb80cu;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xc7f90c)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bbbc8u,0)=eax;
M32(0x42bbbccu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bbbc0u;
CP(0xc7f92b)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc7f4ef;
}
u32 f_c7f940(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc7f940:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f814du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x14u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax,52);
eax=M32(eax,56);
M32(ebp-0x10u,0)=edi;
M32(ebp-0x18u,0)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc7fa66;}
Lc7f975:;
esi=M32(edi,4);
ecx=0;
eax=0;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x1cu,0)=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7f9aa;}
Lc7f986:;
ecx=M32(esi,4);
esi=esi+0x4u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7f9a7;}
Lc7f990:;
edx=(ecx+1);
eax=ecx;
{u32 e=eax,n=edx,o=ACAS32((esi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc7fa79;}
Lc7f9a1:;
ecx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc7f990;}
Lc7f9a7:;
ecx=M32(ebp-0x20u,0);
Lc7f9aa:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7fa28;}
Lc7f9b5:;
ebx=M32(ecx,56);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7fa28;}
Lc7f9bc:;
esi=M32(ebx,12);
CP(0xc7f9c4)g_esp=esp;eax=f_7ef5d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc7fa28;}
Lc7f9df:;
esi=M32(ebx,48);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7fa28;}
Lc7f9e6:;
eax=M32(esi,4);
esi=M32(esi,0);
M32(ebp-0x14u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc7fa28;}
Lc7f9f2:;
ebx=M32(esi,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7fa1e;}
Lc7f9f8:;
edi=M32(ebx,12);
CP(0xc7fa00)g_esp=esp;eax=f_8fdb70(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(edi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc7fa89;}
Lc7fa1b:;
eax=M32(ebp-0x14u,0);
Lc7fa1e:;
esi=esi+0x8u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc7f9f2;}
Lc7fa25:;
edi=M32(ebp-0x10u,0);
Lc7fa28:;
M32(ebp-0x4u,0)=0xffffffffu;
ebx=M32(ebp-0x1cu,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7fa57;}
Lc7fa36:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc7fa57;}
Lc7fa40:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc7fa46)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc7fa57;}
Lc7fa50:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc7fa57)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc7fa57:;
edi=edi+0x8u;
M32(ebp-0x10u,0)=edi;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc7f975;}
Lc7fa66:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lc7fa79:;
ecx=M32(edi,0);
eax=M32(edi,4);
M32(ebp-0x20u,0)=ecx;
M32(ebp-0x1cu,0)=eax;
goto Lc7f9aa;
Lc7fa89:;
eax=M32(ebp,8);
edi=M32(ebp-0x10u,0);
eax=M32(eax,172);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7fac4;}
Lc7fa99:;
ecx=M32(eax,16);
esi=M32(eax,24);
ecx=ecx-M32(eax,12);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
M32(ebx,1392)=esi;
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
M32(ebx,1396)=eax;
goto Lc7fa28;
Lc7fac4:;
M32(ebx,1392)=0x0u;
M32(ebx,1396)=0x0u;
goto Lc7fa28;
}
u32 f_c7fae0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc7fae0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x273159du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(eax,0);
ebx=ecx;
eax=M32(0x42bbbd0u,0);
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc7fc9c;}
Lc7fb19:;
{u32 t=M32(0x42bbbdcu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x34u);
{u32 t=M32(0x42bbbd8u,0);esp-=4;M32(esp,0)=t;}
CP(0xc7fb2d)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
eax=M32(0x42bbbe0u,0);
{u32 a=eax,b=M32(esi,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto Lc7fcf5;}
Lc7fb45:;
{u32 t=M32(0x42bbbecu,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x24u);
{u32 t=M32(0x42bbbe8u,0);esp-=4;M32(esp,0)=t;}
CP(0xc7fb59)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x3u;
esi=0;
eax=M32(ebx,92);
ecx=M32(ebx,88);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7fc59;}
Lc7fb72:;
{u8 a=M8(0x3cfd84cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ecx+esi*8,0);
if((fa==fb)){goto Lc7fb84;}
Lc7fb7e:;
esp-=4;M32(esp,0)=edi;
CP(0xc7fb84)g_esp=esp;eax=f_c7f940(0,edx);esp+=8;edx=RG(edx);
Lc7fb84:;
eax=M32(edi,172);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7fbb0;}
Lc7fb8e:;
ecx=M32(eax,16);
ecx=ecx-M32(eax,12);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(edi,172);
{u32 n=4;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
{u32 a=M32(ecx,24),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc7fbc5;}
Lc7fbb0:;
eax=M32(ebx,92);
{u32 a=esi;u32 r=a+1;esi=r;}
ecx=M32(ebx,88);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto Lc7fb72;}
Lc7fbc0:;
goto Lc7fc59;
Lc7fbc5:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0xc7fbd1)g_esp=esp;eax=f_c81260(ecx,0);esp+=16;edx=RG(edx);
eax=M32(edi,176);
M32(edi,172)=0x0u;
M32(edi,176)=0x0u;
edi=eax;
M32(ebp,8)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7fc15;}
Lc7fbf4:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc7fc15;}
Lc7fbfe:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc7fc04)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc7fc15;}
Lc7fc0e:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc7fc15)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc7fc15:;
eax=M32(ebx,88);
edx=M32(ebx,92);
ecx=(eax+esi*8);
esp-=4;M32(esp,0)=ecx;
ecx=ecx+0x8u;
CP(0xc7fc27)g_esp=esp;eax=f_7f7db0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,92);
esp=esp+0x4u;
esi=M32(eax-0x4u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7fc55;}
Lc7fc34:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc7fc55;}
Lc7fc40:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc7fc46)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto Lc7fc55;}
Lc7fc4e:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc7fc55)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc7fc55:;
{u32 t=(ebx+92),b=0xfffffff8u;M32(t,0)=(u32)(M32(t,0)+b);}
Lc7fc59:;
M8(ebp-0x4u,0)=0x5u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc7fc6e)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
M32(ebp-0x4u,0)=0x6u;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x2cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x30u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0xc7fc86)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x20u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
Lc7fc9c:;
esp-=4;M32(esp,0)=0x42bbbd0u;
CP(0xc7fca6)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bbbd0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc7fb19;}
Lc7fcb6:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37cb758u;
esp-=4;M32(esp,0)=0x377faf0u;
M32(ebp-0x4u,0)=0x0u;
CP(0xc7fcce)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bbbd8u,0)=eax;
M32(0x42bbbdcu,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x42bbbd0u;
CP(0xc7fced)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc7fb19;
Lc7fcf5:;
esp-=4;M32(esp,0)=0x42bbbe0u;
CP(0xc7fcff)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x42bbbe0u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc7fb45;}
Lc7fd0f:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x37cb758u;
esp-=4;M32(esp,0)=0x376a06cu;
M8(ebp-0x4u,0)=0x2u;
CP(0xc7fd24)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x42bbbe8u,0)=eax;
M32(0x42bbbecu,0)=edx;
M8(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=0x42bbbe0u;
CP(0xc7fd40)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto Lc7fb45;
}
u32 f_c7fd50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc7fd50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27315e5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x54u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=ebx|0xffffffffu;
{u8 a=M8(0x3cfd84cu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=edi;
M32(ebp-0x20u,0)=ecx;
if((fa==fb)){goto Lc7fe52;}
Lc7fd84:;
eax=M32(esi,56);
ebx=M32(esi,52);
M32(ebp-0x18u,0)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc7fe4f;}
Lc7fd95:;
esi=M32(ebx,4);
eax=0;
edi=0;
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x28u,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7fdcd;}
Lc7fda6:;
edx=M32(esi,4);
esi=esi+0x4u;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7fdc7;}
Lc7fdb0:;
ecx=(edx+1);
eax=edx;
{u32 e=eax,n=ecx,o=ACAS32((esi),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc7ffae;}
Lc7fdc1:;
edx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc7fdb0;}
Lc7fdc7:;
eax=M32(ebp-0x2cu,0);
edi=M32(ebp-0x28u,0);
Lc7fdcd:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7fe17;}
Lc7fdd8:;
eax=M32(eax,56);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7fe17;}
Lc7fde2:;
esi=M32(eax,12);
CP(0xc7fdea)g_esp=esp;eax=f_7ef5d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M16(esi,512);
edx=M16(eax,512);
eax=M16(eax,514);
esi=esi-edx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc7fe17;}
Lc7fe05:;
ecx=M32(ebp-0x14u,0);
CP(0xc7fe0d)g_esp=esp;eax=f_90eb70(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7fe17;}
Lc7fe11:;
{u32 t=(eax+1384);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
Lc7fe17:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7fe3d;}
Lc7fe1b:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((edi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc7fe3d;}
Lc7fe27:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,0);CP(0xc7fe2d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=esi;
{u32 b=eax,a=AADD32((edi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc7fe3d;}
Lc7fe36:;
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(eax,4);CP(0xc7fe3d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc7fe3d:;
ebx=ebx+0x8u;
{u32 a=ebx,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc7fd95;}
Lc7fe49:;
esi=M32(ebp,8);
ecx=M32(ebp-0x20u,0);
Lc7fe4f:;
ebx=ebx|0xffffffffu;
Lc7fe52:;
eax=(ebp-0x1cu);
ecx=ecx+0x2cu;
esp-=4;M32(esp,0)=eax;
CP(0xc7fe5e)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
{u32 a=M32(ebp-0x1cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc7ff76;}
Lc7fe6f:;
eax=(esi+52);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x38u);
CP(0xc7fe7b)g_esp=esp;eax=f_c824f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x2u;
CP(0xc7fe84)g_esp=esp;eax=f_1cc5ef0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp-0x28u;
eax=(ebp-0x38u);
esi=esp;
ecx=(ebp-0x5cu);
MD(ebp-0x2cu,0)=ST(0);fp_pop();
M32(ebp,8)=esi;
esp-=4;M32(esp,0)=eax;
CP(0xc7fe9b)g_esp=esp;eax=f_c824f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp-0x2cu,0));
M64(ebp-0x4cu,0)=v_lo64(x0);
M32(esi,36)=0x0u;
esp-=4;M32(esp,0)=0x20u;
M8(ebp-0x4u,0)=0x4u;
SG(ebx);CP(0xc7feb7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7ffbe;}
Lc7fec4:;
M32(ebp-0x20u,0)=edi;
eax=(ebp-0x5cu);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
ecx=(edi+8);
M32(edi,0)=0x37cbaf8u;
CP(0xc7fedd)g_esp=esp;eax=f_c824f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
x0=v_q(M64(ebp-0x4cu,0));
eax=esi;
M8(ebp-0x4u,0)=0x2u;
ecx=M32(ebp-0x5cu,0);
M64(edi,24)=v_lo64(x0);
M32(eax,36)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7ff2e;}
Lc7fef7:;
edi=M32(ebp-0x58u,0);
esi=ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc7ff1f;}
Lc7ff00:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7ff15;}
Lc7ff07:;
eax=ebx;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc7ff15;}
Lc7ff10:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc7ff15)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc7ff15:;
esi=esi+0x8u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc7ff00;}
Lc7ff1c:;
ecx=M32(ebp-0x5cu,0);
Lc7ff1f:;
eax=M32(ebp-0x54u,0);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xc7ff2e)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc7ff2e:;
ecx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=0x1u;
SG(ebx);CP(0xc7ff38)g_esp=esp;eax=f_11f5190(ecx,edx);esp+=48;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0x38u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7ff76;}
Lc7ff3f:;
edi=M32(ebp-0x34u,0);
esi=ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc7ff67;}
Lc7ff48:;
ecx=M32(esi,4);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7ff5d;}
Lc7ff4f:;
eax=ebx;
{u32 b=eax,a=AADD32((ecx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc7ff5d;}
Lc7ff58:;
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0xc7ff5d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc7ff5d:;
esi=esi+0x8u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc7ff48;}
Lc7ff64:;
ecx=M32(ebp-0x38u,0);
Lc7ff67:;
eax=M32(ebp-0x30u,0);
eax=eax-ecx;
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0xc7ff76)g_esp=esp;eax=f_6fd1c0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
Lc7ff76:;
esi=M32(ebp-0x18u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc7ff9b;}
Lc7ff7d:;
eax=ebx;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc7ff9b;}
Lc7ff86:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0xc7ff8c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=ebx,a=AADD32((esi+8),b);u32 r=a+b;(void)r;ebx=a;}
{u32 a=ebx;u32 r=a-1;ebx=r;fr=r;}
if(!((i32)fr==0)){goto Lc7ff9b;}
Lc7ff94:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0xc7ff9b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
Lc7ff9b:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
Lc7ffae:;
eax=M32(ebx,0);
edi=M32(ebx,4);
M32(ebp-0x2cu,0)=eax;
M32(ebp-0x28u,0)=edi;
goto Lc7fdcd;
Lc7ffbe:;
ecx=(ebp-0x44u);
CP(0xc7ffc6)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
CP(0xc7ffd4)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0xc7ffd4);
}
u32 f_c7ffe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
Lc7ffe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2731615u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=M32(eax,0);
edi=0;
M32(ebp-0x24u,0)=eax;
eax=M32(eax,4);
M32(ebp-0x14u,0)=esi;
M32(ebp-0x20u,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc80195;}
Lc80018:;
ecx=M32(esi,4);
eax=0;
ebx=0;
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc80050;}
Lc80029:;
edx=M32(ecx,4);
ebx=(ecx+4);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc8004a;}
Lc80033:;
ecx=(edx+1);
eax=edx;
{u32 e=eax,n=ecx,o=ACAS32((ebx),e,n);u32 r=e-o;(void)r;eax=o;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc80124;}
Lc80044:;
edx=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto Lc80033;}
Lc8004a:;
eax=M32(ebp-0x30u,0);
ebx=M32(ebp-0x2cu,0);
Lc80050:;
M32(ebp-0x4u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc800d9;}
Lc8005b:;
eax=M32(eax,56);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc800d9;}
Lc80065:;
esi=M32(eax,12);
CP(0xc8006d)g_esp=esp;eax=f_7ef5d0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(esi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto Lc800d6;}
Lc80088:;
esi=M32(ebp-0x10u,0);
esi=M32(esi,48);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc800d4;}
Lc80092:;
eax=M32(esi,4);
esi=M32(esi,0);
M32(ebp-0x1cu,0)=eax;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc800d4;}
Lc8009e:;

Lc800a0:;
eax=M32(esi,0);
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc800cc;}
Lc800a9:;
edi=M32(eax,12);
CP(0xc800b1)g_esp=esp;eax=f_8fdb70(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M16(edi,512);
ecx=M16(eax,512);
eax=M16(eax,514);
edx=edx-ecx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto Lc80134;}
Lc800cc:;
esi=esi+0x8u;
{u32 a=esi,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc800a0;}
Lc800d4:;
edi=0;
Lc800d6:;
esi=M32(ebp-0x14u,0);
Lc800d9:;
M32(ebp-0x4u,0)=0xffffffffu;
eax=edi;
M32(ebp-0x10u,0)=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc8010d;}
Lc800e9:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc8010a;}
Lc800f3:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc800f9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc8010a;}
Lc80103:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc8010a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc8010a:;
eax=M32(ebp-0x10u,0);
Lc8010d:;
esi=esi+0x8u;
M32(ebp-0x14u,0)=esi;
{u32 a=esi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc80018;}
Lc8011c:;
edi=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc80195;}
Lc80122:;
goto Lc80163;
Lc80124:;
eax=M32(esi,0);
ebx=M32(esi,4);
M32(ebp-0x30u,0)=eax;
M32(ebp-0x2cu,0)=ebx;
goto Lc80050;
Lc80134:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc80160;}
Lc8013f:;
esi=esi|0xffffffffu;
eax=esi;
{u32 b=eax,a=AADD32((ebx+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto Lc80160;}
Lc8014b:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,0);CP(0xc80151)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=esi,a=AADD32((ebx+8),b);u32 r=a+b;(void)r;esi=a;}
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
if(!((i32)fr==0)){goto Lc80160;}
Lc80159:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(eax,4);CP(0xc80160)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
Lc80160:;
edi=M32(ebp-0x10u,0);
Lc80163:;
eax=M32(ebp-0x24u,0);
ecx=M32(ebp,8);
ecx=ecx+0xe4u;
M32(ebp-0x24u,0)=edi;
x0=v_q(M64(eax,16));
M64(ebp-0x38u,0)=v_lo64(x0);
eax=M32(ecx,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc80195;}
Lc80182:;
{u32 a=M32(eax,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc80195;}
Lc80188:;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0xc80195)g_esp=esp;eax=f_1209030(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
Lc80195:;
{u8 a=M8(0x3cf95c4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc8028d;}
Lc801a2:;
ecx=0x41b4d5cu;
M32(ebp-0x1cu,0)=0x41b4d5cu;
CP(0xc801b3)g_esp=esp;eax=f_922a50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
esi=M32(0x41b4db4u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc80282;}
Lc801c8:;
M32(ebp,8)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc80282;}
Lc801d3:;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+2528);
CP(0xc801e6)g_esp=esp;eax=f_8917c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=M32(esi,2532);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc80282;}
Lc801f5:;
ecx=M32(eax,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc80272;}
Lc801fc:;
{u32 a=M32(ecx,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc80272;}
Lc80202:;
{u32 b=0x10u,a=eax;u32 r=a+b;eax=r;fa=a;fb=b;fr=r;}
if(((i32)fr==0)){goto Lc80282;}
Lc80207:;
M8(eax,25)=0x0u;
esi=M32(0x41b4db4u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc80282;}
Lc80215:;
ebx=M32(esi,2640);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc8024c;}
Lc8021f:;
CP(0xc80224)g_esp=esp;eax=f_1cc5ef0(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ST(0)=ST(0)-MD(esi,176);
esp=esp-0x8u;
ecx=ebx;
MD(ebp-0x18u,0)=ST(0);fp_pop();
x0=v_q(M64(ebp-0x18u,0));
M64(esp,0)=v_lo64(x0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
CP(0xc80246)g_esp=esp;eax=f_a3e4e0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
esi=M32(0x41b4db4u,0);
Lc8024c:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto Lc80282;}
Lc80250:;
{u32 a=M32(esi,2640),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc80282;}
Lc80259:;
{u8 a=M8(0x3cf94e4u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto Lc8026b;}
Lc80262:;
{u8 a=M8(esi,186),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto Lc80282;}
Lc8026b:;
CP(0xc80270)g_esp=esp;eax=f_a40f40(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
goto Lc80282;
Lc80272:;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+2528);
CP(0xc80282)g_esp=esp;eax=f_a46740(ecx,0);esp+=12;edx=RG(edx);
Lc80282:;

M32(0x41b4d5cu,0)=0x0u;
Lc8028d:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
