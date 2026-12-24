#include "web.h"
u32 f_718ee0(u32,u32);
u32 f_719100(u32,u32);
u32 f_745300(u32,u32);
u32 f_763870(u32,u32);
u32 f_79f380(u32,u32);
u32 f_852300(u32,u32);
u32 f_9d80e0(u32,u32);
u32 f_9de900(u32,u32);
u32 f_a79300(u32,u32);
u32 f_a793c0(u32,u32);
u32 f_a79460(u32,u32);
u32 f_a794d0(u32,u32);
u32 f_da76e0(u32,u32);
u32 f_de2890(u32,u32);
u32 f_1a25480(u32,u32);
u32 f_1a25740(u32,u32);
u32 f_1a25780(u32,u32);
u32 f_1a27c00(u32,u32);
u32 f_1a27df0(u32,u32);
u32 f_1a281ac(u32,u32);
u32 f_1a2a840(u32,u32);
u32 f_1a2a940(u32,u32);
u32 f_1a2aae0(u32,u32);
u32 f_1a2ab70(u32,u32);
u32 f_1c2e390(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc6370(u32,u32);
u32 f_1cc64e0(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_1a27330(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1a27330:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
edi=ecx;
CP(0x1a2733b)g_esp=esp;eax=f_852300(ecx,0);esp+=4;
eax=M32(esi,0);
ecx=edi;
M32(edi,0)=eax;
eax=M32(esi,12);
M32(edi,12)=eax;
eax=M32(esi,24);
M32(edi,24)=eax;
eax=M32(esi,4);
M32(edi,4)=eax;
eax=M32(esi,16);
M32(edi,16)=eax;
eax=M32(esi,28);
M32(edi,28)=eax;
eax=M32(esi,8);
M32(edi,8)=eax;
eax=M32(esi,20);
M32(edi,20)=eax;
eax=M32(esi,32);
M32(edi,32)=eax;
eax=M32(esi,36);
M32(edi,36)=eax;
eax=M32(esi,40);
M32(edi,40)=eax;
eax=M32(esi,44);
M32(edi,44)=eax;
CP(0x1a27388)g_esp=esp;eax=f_de2890(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1a27390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1a27390:;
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
esp-=4;M32(esp,0)=0x27e4f30u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=edx;
M32(ebp-0x34u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x244u;
M32(ebp-0x30u,0)=esi;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x24u,0)=0x0u;
SG(ebx);CP(0x1a273e6)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a27780;}
L1a273f1:;
M32(ebp-0x2cu,0)=eax;
ecx=eax;
M32(ebp-0x4u,0)=0x1u;
CP(0x1a27402)g_esp=esp;eax=f_9d80e0(ecx,edx);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=eax;
ecx=edi;
M8(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1a2740e)g_esp=esp;eax=f_da76e0(ecx,edx);esp+=8;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4u,0)=0x0u;
edx=M32(ebx,8);
M32(ebp-0x24u,0)=0x1u;
eax=(edx+16);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a2778f;}
L1a2742e:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=esi;
if((ca<cb)){goto L1a27438;}
L1a27436:;
ecx=M32(esi,0);
L1a27438:;
x0=MV(ecx+edx,0);
M32(ebx,8)=eax;
eax=x0[0];
MV(ebp-0x44u,0)=x0;
{u16 a=(u16)eax,b=0x10u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a27771;}
L1a27451:;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0xcu;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a27771;}
L1a2745c:;
eax=M32(ebp-0x40u,0);
{u16 a=(u16)eax,b=0x4u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a27771;}
L1a27469:;
edi=M32(ebp-0x3cu,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a27762;}
L1a27474:;
{u32 a=M32(ebp-0x38u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a27762;}
L1a2747e:;
{u32 n=16;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a27762;}
L1a2748a:;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
ecx=M32(ecx,0);
CP(0x1a27495)g_esp=esp;eax=f_a794d0(ecx,0);esp+=8;edx=RG(edx);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x42u,0));
{u8 a=(u8)ecx,b=0x28u;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa==fb)){goto L1a2751c;}
L1a2749d:;
eax=(u8)ecx;
edx=0x28u;
if((ca<cb)){edx=eax;}
eax=(u8)ecx;
ecx=eax;
M32(ebp-0x2cu,0)=eax;
eax=M32(ebp-0x18u,0);
ecx=ecx*edi;
eax=eax+ecx;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a274c3;}
L1a274bd:;
esp-=4;M32(esp,0)=ecx;
goto L1a27791;
L1a274c3:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a27537;}
L1a274c7:;
eax=(u8)edx;
ecx=0;
M32(ebp-0x20u,0)=edi;
edi=M32(ebp-0x18u,0);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x1cu,0)=ecx;

L1a274e0:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(ebp-0x14u,0);
edx=M32(eax,0);
eax=esi;
if((ca<cb)){goto L1a274ef;}
L1a274ed:;
eax=M32(esi,0);
L1a274ef:;
{u32 t=M32(ebp-0x28u,0);esp-=4;M32(esp,0)=t;}
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
eax=M32(edx,0);
eax=eax+ecx;
esp-=4;M32(esp,0)=eax;
CP(0x1a274ff)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0x1cu,0);
esp=esp+0xcu;
edi=edi+M32(ebp-0x2cu,0);
ecx=ecx+0x28u;
{u32 t=(ebp-0x20u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
M32(ebp-0x1cu,0)=ecx;
if((fa!=fb)){goto L1a274e0;}
L1a27514:;
M32(ebx,8)=edi;
edi=M32(ebp-0x3cu,0);
goto L1a27537;
L1a2751c:;
eax=(edi+edi*4);
ecx=esi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(ebx+8);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1a27534)g_esp=esp;eax=f_1a25480(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
L1a27537:;
eax=M32(ebp-0x14u,0);
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
ecx=ecx+0x18u;
CP(0x1a27547)g_esp=esp;eax=f_a793c0(ecx,0);esp+=8;
eax=M8(ebp-0x41u,0);
edx=(ebx+8);
eax=eax*M32(ebp-0x38u,0);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
CP(0x1a27562)g_esp=esp;eax=f_1a25480(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x14u,0);
esp=esp+0x8u;
esi=M16(ebp-0x3eu,0);
ecx=M32(eax,0);
esp-=4;M32(esp,0)=esi;
ecx=ecx+0x64u;
CP(0x1a27577)g_esp=esp;eax=f_763870(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=(esi*4);
esi=M32(ebp-0x30u,0);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
edx=(ebx+8);
ecx=esi;
eax=M32(eax,0);
{u32 t=M32(eax,100);esp-=4;M32(esp,0)=t;}
CP(0x1a27594)g_esp=esp;eax=f_1a25480(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebx,8);
esp=esp+0x8u;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a275b1;}
L1a2759f:;
esp-=4;M32(esp,0)=0x38f9b40u;
ecx=(ebp-0x40u);
CP(0x1a275ac)g_esp=esp;eax=f_719100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L1a277a2;
L1a275b1:;
eax=M32(ebp-0x14u,0);
edx=M32(eax,0);
eax=M32(edx,24);
ecx=M32(edx,28);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a275d5;}
L1a275c0:;
{u32 a=M32(eax,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a2760a;}
L1a275c4:;
{u32 a=M32(eax,4),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a2760a;}
L1a275c9:;
{u32 a=M32(eax,8),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a2760a;}
L1a275ce:;
eax=eax+0xcu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a275c0;}
L1a275d5:;
eax=M32(edx,100);
ecx=M32(edx,104);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a275ed;}
L1a275df:;
edi=M32(ebp-0x38u,0);
L1a275e2:;
{u32 a=M32(eax,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a2761c;}
L1a275e6:;
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a275e2;}
L1a275ed:;
ecx=ecx-M32(edx,100);
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a2762e;}
L1a275f8:;
esp-=4;M32(esp,0)=0x38f9a9cu;
ecx=(ebp-0x40u);
CP(0x1a27605)g_esp=esp;eax=f_719100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L1a277a2;
L1a2760a:;
esp-=4;M32(esp,0)=0x38f9b0cu;
ecx=(ebp-0x40u);
CP(0x1a27617)g_esp=esp;eax=f_719100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L1a277a2;
L1a2761c:;
esp-=4;M32(esp,0)=0x38f9ad4u;
ecx=(ebp-0x40u);
CP(0x1a27629)g_esp=esp;eax=f_719100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L1a277a2;
L1a2762e:;
{u8 a=M8(0x3d15d98u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a27643;}
L1a27637:;
ecx=edx;
CP(0x1a2763e)g_esp=esp;eax=f_1a25780(ecx,0);esp+=4;
goto L1a27726;
L1a27643:;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x29b3154u;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
CP(0x1a27655)g_esp=esp;eax=f_1a2a940(ecx,0);esp+=20;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1a27726;}
L1a2765d:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
edi=M32(eax,4);
esi=M32(eax,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a27726;}
L1a2766f:;
x4=(V){0,0,0,0};
L1a27672:;
x0=v_d(M32(esi,12));
x2=v_d(M32(esi,16));
x1=x0;
x3=v_d(M32(esi,20));
x1=S_mulss(x1,x0);
M32(ebp-0x30u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,x2);
M32(ebp-0x2cu,0)=x2[0];
M32(ebp-0x28u,0)=x3[0];
x1=S_addss(x1,x0);
x0=x3;
x0=S_mulss(x0,x3);
x1=S_addss(x1,x0);
x0=v_d(M32(0x398f7a0u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1a2771b;}
L1a276ba:;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1a276da;}
L1a276c3:;
M32(esi,12)=0x0u;
M32(esi,16)=0x0u;
M32(esi,20)=0x3f800000u;
goto L1a2771b;
L1a276da:;
x0=x1;
g_x0=x0;CP(0x1a276e2)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x4=(V){0,0,0,0};
x1=S_divss(x1,x0);
x0=v_d(M32(ebp-0x30u,0));
x0=S_mulss(x0,x1);
M32(esi,12)=x0[0];
x0=v_d(M32(ebp-0x2cu,0));
x0=S_mulss(x0,x1);
M32(esi,16)=x0[0];
x0=v_d(M32(ebp-0x28u,0));
x0=S_mulss(x0,x1);
M32(esi,20)=x0[0];
L1a2771b:;
esi=esi+0x28u;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a27672;}
L1a27726:;
esi=M32(ebp-0x14u,0);
ecx=M32(esi,0);
eax=M32(ecx,104);
eax=eax-M32(ecx,100);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M8(ecx,124)=(u8)eax;
esi=M32(esi,0);
ecx=esi;
CP(0x1a27742)g_esp=esp;eax=f_1a25740(ecx,0);esp+=4;
eax=(u8)eax;
eax=(eax&0xffff0000u)|(u16)((u16)eax+(u16)eax);
M16(esi,96)=(u16)eax;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1a27762:;
esp-=4;M32(esp,0)=0x38f9b78u;
ecx=(ebp-0x40u);
CP(0x1a2776f)g_esp=esp;eax=f_719100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L1a277a2;
L1a27771:;
esp-=4;M32(esp,0)=0x38f9b9cu;
ecx=(ebp-0x40u);
CP(0x1a2777e)g_esp=esp;eax=f_719100(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
goto L1a277a2;
L1a27780:;
ecx=(ebp-0x40u);
CP(0x1a27788)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
goto L1a277a7;
L1a2778f:;
esp-=4;M32(esp,0)=0x10u;
L1a27791:;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=0x38f9bd0u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1a2779f)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
L1a277a2:;
esp-=4;M32(esp,0)=0x3cdea2cu;
L1a277a7:;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
CP(0x1a277b0)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1a277b0);
}
u32 f_1a277c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a277c0:;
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
esp-=4;M32(esp,0)=0x27e4f5eu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=edx;
M32(ebp-0x14u,0)=edi;
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x18u,0)=esi;
M32(ebp-0x24u,0)=0x0u;
CP(0x1a2780e)g_esp=esp;eax=f_1a2aae0(ecx,edx);esp+=4;
M32(ebp-0x4u,0)=0x0u;
ecx=M32(ebx,8);
M32(ebp-0x24u,0)=0x1u;
edx=(ecx+24);
{u32 a=edx,b=M32(esi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a27b92;}
L1a2782b:;
{u32 a=M32(esi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=esi;
if((ca<cb)){goto L1a27835;}
L1a27833:;
eax=M32(esi,0);
L1a27835:;
x1=MV(eax+ecx,0);
M32(ebx,8)=edx;
x0=v_q(M64(eax+ecx,16));
eax=M32(edi,0);
ecx=x1[0];
MV(ebp-0x44u,0)=x1;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M16(eax,96)=(u16)ecx;
eax=x1[0];
M64(ebp-0x34u,0)=v_lo64(x0);
{u16 a=(u16)eax,b=0x18u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a27bb3;}
L1a27866:;
edi=M32(ebp-0x40u,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a27b88;}
L1a27871:;
{u32 a=M32(ebp-0x3cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a27b88;}
L1a2787b:;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
ecx=M32(ecx,0);
CP(0x1a27886)g_esp=esp;eax=f_a794d0(ecx,0);esp+=8;edx=RG(edx);
eax=(edi+edi*4);
ecx=esi;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(ebx+8);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x1a2789e)g_esp=esp;eax=f_1a25480(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
{u16 a=M16(ebp-0x36u,0),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a278d3;}
L1a278a8:;
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,0);
ecx=ecx+0xcu;
CP(0x1a278b6)g_esp=esp;eax=f_a79460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=(edi*8);
ecx=esi;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
edx=(ebx+8);
eax=M32(eax,0);
{u32 t=M32(eax,12);esp-=4;M32(esp,0)=t;}
CP(0x1a278d0)g_esp=esp;eax=f_1a25480(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
L1a278d3:;
eax=M32(ebp-0x14u,0);
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
ecx=M32(eax,0);
ecx=ecx+0x18u;
CP(0x1a278e3)g_esp=esp;eax=f_a793c0(ecx,0);esp+=8;
eax=M32(ebp-0x3cu,0);
edx=(ebx+8);
ecx=esi;
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
{u32 t=M32(eax,24);esp-=4;M32(esp,0)=t;}
CP(0x1a278ff)g_esp=esp;eax=f_1a25480(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x14u,0);
esp=esp+0x8u;
esi=M16(ebp-0x38u,0);
ecx=M32(eax,0);
esp-=4;M32(esp,0)=esi;
ecx=ecx+0x64u;
CP(0x1a27914)g_esp=esp;eax=f_763870(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebp-0x18u,0);
eax=(esi*4);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
edx=(ebx+8);
eax=M32(eax,0);
{u32 t=M32(eax,100);esp-=4;M32(esp,0)=t;}
CP(0x1a2792f)g_esp=esp;eax=f_1a25480(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x14u,0);
esp=esp+0x8u;
esi=M16(ebp-0x36u,0);
ecx=M32(eax,0);
esp-=4;M32(esp,0)=esi;
ecx=ecx+0x30u;
CP(0x1a27944)g_esp=esp;eax=f_a79300(ecx,0);esp+=8;
ecx=M32(ebp-0x18u,0);
edx=(ebx+8);
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-esi;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
eax=M32(eax,0);
{u32 t=M32(eax,48);esp-=4;M32(esp,0)=t;}
CP(0x1a27962)g_esp=esp;eax=f_1a25480(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x14u,0);
esp=esp+0x8u;
ecx=M32(eax,0);
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
ecx=ecx+0x3cu;
CP(0x1a27975)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
edx=(ebx+8);
{u32 t=M32(ebp-0x34u,0);esp-=4;M32(esp,0)=t;}
ecx=M32(ebp-0x18u,0);
eax=M32(eax,0);
{u32 t=M32(eax,60);esp-=4;M32(esp,0)=t;}
CP(0x1a2798b)g_esp=esp;eax=f_1a25480(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x14u,0);
esp=esp+0x8u;
esi=M16(ebp-0x30u,0);
ecx=M32(eax,0);
esp-=4;M32(esp,0)=esi;
ecx=ecx+0x24u;
CP(0x1a279a0)g_esp=esp;eax=f_1a2a840(ecx,0);esp+=8;
eax=(esi+esi*8);
esi=M32(ebp-0x18u,0);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(ebx+8);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x14u,0);
ecx=esi;
eax=M32(eax,0);
{u32 t=M32(eax,36);esp-=4;M32(esp,0)=t;}
CP(0x1a279bc)g_esp=esp;eax=f_1a25480(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebx,8);
esp=esp+0x8u;
{u32 a=eax,b=M32(esi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a27bbd;}
L1a279cb:;
eax=M32(ebp-0x14u,0);
esi=M32(eax,0);
M32(ebp-0x1cu,0)=esi;
eax=M32(esi,24);
ecx=M32(esi,28);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a27a01;}
L1a279dd:;

L1a279e0:;
{u32 a=M32(eax,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a27be5;}
L1a279e8:;
{u32 a=M32(eax,4),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a27be5;}
L1a279f1:;
{u32 a=M32(eax,8),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a27be5;}
L1a279fa:;
eax=eax+0xcu;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a279e0;}
L1a27a01:;
edx=M32(esi,100);
eax=edx;
ecx=M32(esi,104);
edi=M32(ebp-0x3cu,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a27a1f;}
L1a27a10:;
{u32 a=M32(eax,0),b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a27bd1;}
L1a27a18:;
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a27a10;}
L1a27a1f:;
ecx=ecx-edx;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a27bc7;}
L1a27a2d:;
eax=M32(esi,48);
edx=M32(esi,52);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a27a67;}
L1a27a37:;
esi=M32(ebp-0x34u,0);
M32(ebp-0x20u,0)=0xffffu;
L1a27a41:;
{u32 a=M32(eax,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a27bdb;}
L1a27a49:;
ecx=M16(eax,4);
{u16 a=(u16)ecx,b=M16(ebp-0x20u,0);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a27a5d;}
L1a27a53:;
{u16 a=(u16)ecx,b=M16(ebp-0x36u,0);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a27bdb;}
L1a27a5d:;
eax=eax+0x3cu;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a27a41;}
L1a27a64:;
esi=M32(ebp-0x1cu,0);
L1a27a67:;
edx=M32(esi,36);
eax=M32(esi,40);
M32(ebp-0x18u,0)=edx;
M32(ebp-0x2cu,0)=eax;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a27b3f;}
L1a27a7b:;

L1a27a80:;
ecx=M32(edx,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a27bef;}
L1a27a8a:;
eax=M32(edx,4);
eax=eax+ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a27bef;}
L1a27a97:;
edi=M32(edx,8);
ecx=M32(ebp-0x40u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a27bef;}
L1a27aa5:;
eax=M32(edx,12);
eax=eax+edi;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a27bef;}
L1a27ab5:;
esi=M32(edx,16);
{u32 a=esi,b=0x1au;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a27bef;}
L1a27ac1:;
ecx=0;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a27aeb;}
L1a27ac7:;
eax=(edx+20);

L1a27ad0:;
edx=(edx&0xffff0000u)|(u16)(M16(ebp-0x36u,0));
{u16 a=M16(eax,0),b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(ebp-0x18u,0);
if((ca>=cb)){goto L1a27bef;}
L1a27ae0:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x2u;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a27ad0;}
L1a27ae8:;
eax=M32(ebp-0x20u,0);
L1a27aeb:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a27b29;}
L1a27aef:;
eax=M32(ebp-0x1cu,0);
eax=M32(eax,12);
M32(ebp-0x28u,0)=eax;

L1a27b00:;
edx=0;
eax=(eax+edi*8);
L1a27b05:;
{u8 a=M8(eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a27b16;}
L1a27b0b:;
ecx=M8(eax,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a27be5;}
L1a27b16:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1a27b05;}
L1a27b1d:;
eax=M32(ebp-0x28u,0);
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a27b00;}
L1a27b26:;
edx=M32(ebp-0x18u,0);
L1a27b29:;
edx=edx+0x48u;
M32(ebp-0x18u,0)=edx;
{u32 a=edx,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a27b3c;}
L1a27b34:;
edi=M32(ebp-0x3cu,0);
goto L1a27a80;
L1a27b3c:;
esi=M32(ebp-0x1cu,0);
L1a27b3f:;
eax=M32(esi,104);
eax=eax-M32(esi,100);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x2eu,0));
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
edx=(u8)ecx;
M32(ebp-0x2cu,0)=eax;
{u8 a=M8(ebp-0x2cu,0),b=(u8)ecx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)eax;
if((ca<cb)){edx=eax;}
M8(esi,124)=(u8)edx;
{u8 a=M8(0x3d15d98u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a27b72;}
L1a27b68:;
eax=M32(ebp-0x14u,0);
ecx=M32(eax,0);
CP(0x1a27b72)g_esp=esp;eax=f_1a25780(ecx,0);esp+=4;
L1a27b72:;
eax=M32(ebp-0x14u,0);
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L1a27b88:;
esp-=4;M32(esp,0)=0x38f9b78u;
SG(ebx);SG(edi);CP(0x1a27b92)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a27b92);
L1a27b92:;
esp-=4;M32(esp,0)=0x18u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=0x38f9bd0u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1a27ba2)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0x1a27bb3)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1a27bb3:;
esp-=4;M32(esp,0)=0x38f9a68u;
SG(ebx);SG(edi);CP(0x1a27bbd)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a27bbd);
L1a27bbd:;
esp-=4;M32(esp,0)=0x38f9b40u;
SG(ebx);SG(edi);CP(0x1a27bc7)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a27bc7);
L1a27bc7:;
esp-=4;M32(esp,0)=0x38f9a9cu;
SG(ebx);SG(edi);CP(0x1a27bd1)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a27bd1);
L1a27bd1:;
esp-=4;M32(esp,0)=0x38f9ad4u;
SG(ebx);SG(edi);CP(0x1a27bdb)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a27bdb);
L1a27bdb:;
esp-=4;M32(esp,0)=0x38f9914u;
SG(ebx);SG(edi);CP(0x1a27be5)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a27be5);
L1a27be5:;
esp-=4;M32(esp,0)=0x38f9b0cu;
SG(ebx);SG(edi);CP(0x1a27bef)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a27bef);
L1a27bef:;
esp-=4;M32(esp,0)=0x38f98d0u;
SG(ebx);SG(edi);CP(0x1a27bf9)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a27bf9);
}
u32 f_1a27c00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1a27c00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ebx=edx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=esi;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
CP(0x1a27c1a)g_esp=esp;eax=f_a794d0(ecx,0);esp+=8;edx=RG(edx);
eax=M32(ebx,4);
edx=M32(ebp,12);
eax=(eax+eax*4);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(eax+edx);
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a27dc7;}
L1a27c35:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
if((ca<cb)){goto L1a27c3f;}
L1a27c3d:;
ecx=M32(edi,0);
L1a27c3f:;
esp-=4;M32(esp,0)=eax;
eax=(ecx+edx);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
CP(0x1a27c4b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x4u,0);
esp=esp+0xcu;
{u16 a=M16(ebx,14),b=0x0u;u16 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp,12)=eax;
if((fa==fb)){goto L1a27c83;}
L1a27c5b:;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
ecx=(esi+12);
CP(0x1a27c66)g_esp=esp;eax=f_a79460(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebx,4);
edx=(ebp+12);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,12);esp-=4;M32(esp,0)=t;}
CP(0x1a27c7a)g_esp=esp;eax=f_1a25480(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp,12);
esp=esp+0x8u;
M32(ebp-0x4u,0)=eax;
L1a27c83:;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=(esi+24);
CP(0x1a27c8e)g_esp=esp;eax=f_a793c0(ecx,0);esp+=8;
eax=M32(ebx,8);
ecx=M32(ebp-0x4u,0);
eax=(eax+eax*2);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edx=(eax+ecx);
M32(ebp,12)=edx;
{u32 a=edx,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a27dc7;}
L1a27ca9:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=edi;
if((ca<cb)){goto L1a27cb3;}
L1a27cb1:;
edx=M32(edi,0);
L1a27cb3:;
esp-=4;M32(esp,0)=eax;
eax=(edx+ecx);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
CP(0x1a27cc0)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp,8);
esp=esp+0xcu;
eax=M16(ebx,12);
esp-=4;M32(esp,0)=eax;
ecx=(esi+100);
CP(0x1a27cd3)g_esp=esp;eax=f_763870(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=M16(ebx,12);
edx=M32(ebp,12);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=(edx+eax);
M32(ebp,12)=ecx;
{u32 a=ecx,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a27dc7;}
L1a27cec:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
if((ca<cb)){goto L1a27cf6;}
L1a27cf4:;
ecx=M32(edi,0);
L1a27cf6:;
esp-=4;M32(esp,0)=eax;
eax=(edx+ecx);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,100);esp-=4;M32(esp,0)=t;}
CP(0x1a27d03)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M16(ebx,14);
ecx=(esi+48);
esp=esp+0xcu;
esp-=4;M32(esp,0)=eax;
CP(0x1a27d13)g_esp=esp;eax=f_a79300(ecx,0);esp+=8;
eax=M16(ebx,14);
edx=M32(ebp,12);
ecx=eax;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
ecx=ecx-eax;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=(edx+ecx);
M32(ebp,12)=eax;
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1a27d35;}
L1a27d2f:;
esp-=4;M32(esp,0)=ecx;
goto L1a27dc8;
L1a27d35:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
if((ca<cb)){goto L1a27d3f;}
L1a27d3d:;
eax=M32(edi,0);
L1a27d3f:;
esp-=4;M32(esp,0)=ecx;
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,48);esp-=4;M32(esp,0)=t;}
CP(0x1a27d4b)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
ecx=(esi+60);
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
CP(0x1a27d59)g_esp=esp;eax=f_9de900(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp,12);
eax=M32(ebx,16);
ecx=(edx+eax);
M32(ebp,12)=ecx;
{u32 a=ecx,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a27dc7;}
L1a27d6a:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=edi;
if((ca<cb)){goto L1a27d74;}
L1a27d72:;
ecx=M32(edi,0);
L1a27d74:;
esp-=4;M32(esp,0)=eax;
eax=(edx+ecx);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
CP(0x1a27d81)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M16(ebx,20);
ecx=(esi+36);
esp=esp+0xcu;
esp-=4;M32(esp,0)=eax;
CP(0x1a27d91)g_esp=esp;eax=f_1a2a840(ecx,0);esp+=8;
eax=M16(ebx,20);
ecx=M32(ebp,12);
edx=M32(esi,36);
eax=(eax+eax*8);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=(ecx+eax);
{u32 a=esi,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a27dc7;}
L1a27da9:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a27db1;}
L1a27daf:;
edi=M32(edi,0);
L1a27db1:;
esp-=4;M32(esp,0)=eax;
ecx=ecx+edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
CP(0x1a27dbb)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1a27dc7:;
esp-=4;M32(esp,0)=eax;
L1a27dc8:;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=0x38f9bd0u;
esp-=4;M32(esp,0)=eax;
SG(edi);CP(0x1a27dd6)g_esp=esp;eax=f_1cc6370(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=0x3cdea2cu;
esp-=4;M32(esp,0)=eax;
CP(0x1a27de7)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1a27de7);
}
u32 f_1a27df0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a27df0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(esp,16)=ebx;
eax=M32(ebx,24);
esi=M32(ebx,28);
M32(esp,24)=edi;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a27e36;}
L1a27e12:;
ecx=M32(edi,4);
L1a27e15:;
{u32 a=M32(eax,0),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a27fa0;}
L1a27e1d:;
{u32 a=M32(eax,4),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a27fa0;}
L1a27e26:;
{u32 a=M32(eax,8),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a27fa0;}
L1a27e2f:;
eax=eax+0xcu;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a27e15;}
L1a27e36:;
esi=M32(ebx,100);
eax=esi;
ecx=M32(ebx,104);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a27e54;}
L1a27e42:;
edx=M32(edi,8);
L1a27e45:;
{u32 a=M32(eax,0),b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a27f8c;}
L1a27e4d:;
eax=eax+0x4u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a27e45;}
L1a27e54:;
ecx=ecx-esi;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a27f82;}
L1a27e62:;
eax=M32(ebx,48);
edx=M32(ebx,52);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a27e9b;}
L1a27e6c:;
esi=M32(edi,16);
M32(esp,20)=0xffffu;
L1a27e77:;
{u32 a=M32(eax,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a27f96;}
L1a27e7f:;
ecx=M16(eax,4);
{u16 a=(u16)ecx,b=M16(esp,20);u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a27e94;}
L1a27e8a:;
{u16 a=(u16)ecx,b=M16(edi,14);u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a27f96;}
L1a27e94:;
eax=eax+0x3cu;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a27e77;}
L1a27e9b:;
eax=M32(esp,16);
ebx=M32(ebx,36);
eax=M32(eax,40);
M32(esp,32)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a27f7b;}
L1a27eb1:;
edx=M32(edi,8);
M32(esp,36)=edx;

L1a27ec0:;
ecx=M32(ebx,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a27faa;}
L1a27eca:;
eax=M32(ebx,4);
eax=eax+ecx;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a27faa;}
L1a27ed7:;
esi=M32(ebx,8);
ecx=M32(edi,4);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a27faa;}
L1a27ee5:;
eax=M32(ebx,12);
eax=eax+esi;
M32(esp,20)=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a27faa;}
L1a27ef6:;
edi=M32(ebx,16);
{u32 a=edi,b=0x1au;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1a27faa;}
L1a27f02:;
ecx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a27f28;}
L1a27f08:;
eax=M32(esp,24);
edx=M16(eax,14);
eax=(ebx+20);
L1a27f13:;
{u16 a=M16(eax,0),b=(u16)edx;u16 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a27faa;}
L1a27f1c:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x2u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a27f13;}
L1a27f24:;
eax=M32(esp,20);
L1a27f28:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a27f65;}
L1a27f2c:;
eax=M32(esp,16);
ecx=M32(eax,12);
M32(esp,28)=ecx;

L1a27f40:;
eax=0;
edx=(ecx+esi*8);
L1a27f45:;
{u8 a=M8(edx+eax,4),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a27f54;}
L1a27f4c:;
ecx=M8(edx+eax,0);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1a27fa0;}
L1a27f54:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1a27f45;}
L1a27f5a:;
ecx=M32(esp,28);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(esp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1a27f40;}
L1a27f65:;
ebx=ebx+0x48u;
{u32 a=ebx,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a27f7b;}
L1a27f6e:;
edi=M32(esp,24);
edx=M32(esp,36);
goto L1a27ec0;
L1a27f7b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1a27f82:;
esp-=4;M32(esp,0)=0x38f9a9cu;
SG(ebx);SG(edi);CP(0x1a27f8c)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a27f8c);
L1a27f8c:;
esp-=4;M32(esp,0)=0x38f9ad4u;
SG(ebx);SG(edi);CP(0x1a27f96)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a27f96);
L1a27f96:;
esp-=4;M32(esp,0)=0x38f9914u;
SG(ebx);SG(edi);CP(0x1a27fa0)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a27fa0);
L1a27fa0:;
esp-=4;M32(esp,0)=0x38f9b0cu;
SG(ebx);SG(edi);CP(0x1a27faa)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a27faa);
L1a27faa:;
esp-=4;M32(esp,0)=0x38f98d0u;
SG(ebx);SG(edi);CP(0x1a27fb4)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a27fb4);
}
u32 f_1a27fc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1a27fc0:;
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
esp-=4;M32(esp,0)=0x27e4f96u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x4u,0)=0x0u;
edi=edx;
M32(ebp-0x1cu,0)=0x0u;
CP(0x1a2800b)g_esp=esp;eax=f_1a2aae0(ecx,edx);esp+=4;
ecx=M32(ebx,8);
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x1cu,0)=0x1u;
eax=(ecx+32);
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){SG(ebx);SG(ebp);SG(edi);g_esp=esp;eax=f_1a281ac(ecx,edx);esp=RG(esp);edx=RG(edx);SG(ebp);SG(edi);return eax;}
L1a2802b:;
{u32 a=M32(edi,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edi;
if((ca<cb)){goto L1a28035;}
L1a28033:;
eax=M32(edi,0);
L1a28035:;
x1=MV(eax+ecx,0);
x2=MV(eax+ecx,16);
eax=M32(esi,0);
edx=x1[0];
MV(ebp-0x68u,0)=x1;
ecx=edx;
{u32 n=16;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M16(eax,96)=(u16)ecx;
MV(ebp-0x30u,0)=x2;
MV(ebp-0x58u,0)=x2;
{u16 a=(u16)edx,b=0x20u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a281cd;}
L1a28063:;
x0=x1;
x0=S_psrldq(x0,4);
eax=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a281a2;}
L1a28077:;
x0=x1;
x0=S_psrldq(x0,8);
eax=x0[0];
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a281a2;}
L1a2808b:;
eax=M32(esi,0);
edx=(ebp-0x48u);
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
ecx=0x18u;
M32(ebp-0x20u,0)=eax;
MV(ebp-0x48u,0)=x1;
M16(ebp-0x48u,0)=(u16)ecx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
M64(ebp-0x38u,0)=v_lo64(x2);
CP(0x1a280b0)g_esp=esp;eax=f_1a27c00(ecx,edx);esp+=4;
x0=MV(ebp-0x30u,0);
esp=esp+0x8u;
M32(ebp-0x18u,0)=eax;
x0=S_psrldq(x0,8);
ecx=x0[0];
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a28142;}
L1a280c7:;
{u32 a=M32(ebp-0x4cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1a28142;}
L1a280cd:;
edx=(ebp-0x50u);
ecx=(ebp-0x28u);
CP(0x1a280d8)g_esp=esp;eax=f_1a2ab70(ecx,edx);esp+=4;edx=RG(edx);
M32(ebp-0x4u,0)=0x1u;
esi=M32(ebp-0x28u,0);
ecx=M32(esi,0);
eax=M32(ecx,4);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1a280f9;}
L1a280ec:;
{u32 t=M32(ebp-0x4cu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x1a280f9)g_esp=esp;eax=f_1c2e390(ecx,0);esp+=16;edx=RG(edx);
L1a280f9:;
eax=M32(esi,0);
eax=(eax&0xffffff00u)|(u8)(M8(eax,0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1a28113;}
L1a28101:;
ecx=M32(ebp-0x20u,0);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=eax;
ecx=ecx+0x230u;
CP(0x1a28113)g_esp=esp;eax=f_745300(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1a28113:;
M8(ebp-0x4u,0)=0x0u;
esi=M32(ebp-0x24u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1a2813f;}
L1a2811e:;
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a2813f;}
L1a28128:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x1a2812e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=eax|0xffffffffu;
{u32 b=eax,a=AADD32((esi+8),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1a2813f;}
L1a28138:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x1a2813f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1a2813f:;
esi=M32(ebp-0x14u,0);
L1a28142:;
eax=M32(ebp-0x18u,0);
{u32 a=eax,b=M32(edi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1a281d7;}
L1a2814e:;
ecx=M32(esi,0);
edx=(ebp-0x68u);
CP(0x1a28158)g_esp=esp;eax=f_1a27df0(ecx,edx);esp+=4;
esi=M32(esi,0);
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x52u,0));
edx=(u8)ecx;
eax=M32(esi,104);
eax=eax-M32(esi,100);
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u8 a=(u8)eax;u8 r=a-1;eax=(eax&0xffffff00u)|(u8)(r);}
M32(ebp-0x20u,0)=eax;
{u8 a=M8(ebp-0x20u,0),b=(u8)ecx;u8 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(u8)eax;
if((ca<cb)){edx=eax;}
M8(esi,124)=(u8)edx;
{u8 a=M8(0x3d15d98u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(ebp-0x14u,0);
if((fa!=fb)){goto L1a2818d;}
L1a28186:;
ecx=M32(esi,0);
CP(0x1a2818d)g_esp=esp;eax=f_1a25780(ecx,0);esp+=4;
L1a2818d:;
ecx=M32(ebp-0xcu,0);
eax=esi;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ebp);SG(edi);return eax;
L1a281a2:;
esp-=4;M32(esp,0)=0x38f9b78u;
SG(ebx);SG(edi);CP(0x1a281ac)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a281ac);
L1a281cd:;
esp-=4;M32(esp,0)=0x38f9a68u;
SG(ebx);SG(edi);CP(0x1a281d7)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a281d7);
L1a281d7:;
esp-=4;M32(esp,0)=0x38f9b40u;
SG(ebx);SG(edi);CP(0x1a281e1)g_esp=esp;eax=f_1cc64e0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x1a281e1);
}
