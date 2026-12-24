#include "web.h"
u32 f_710400(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_718fa0(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1faff20(u32,u32);
u32 f_20684e0(u32,u32);
u32 f_20686f0(u32,u32);
u32 f_2068740(u32,u32);
u32 f_2068990(u32,u32);
u32 f_2068a80(u32,u32);
u32 f_269dc10(u32,u32);
u32 f_269e2e0(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26bad5b(u32,u32);
u32 f_26bece0(u32,u32);
u32 f_26e2fb0(u32,u32);
u32 f_1faf880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};
L1faf880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
x1=(V){0,0,0,0};
M32(ebp-0x1cu,0)=0x0u;
MV(ebp-0x14u,0)=x1;
M32(ebp-0x18u,0)=0xc2b40000u;
x0=MV(ebp-0x1cu,0);
M32(ecx,4980)=0x0u;
x1=S_unpckhpd(x1,x1);
MV(ecx,5004)=x0;
M32(ecx,4984)=0xc1f00000u;
M64(ecx,5020)=v_lo64(x1);
M32(ecx,4988)=0x0u;
M32(ecx,4992)=0x0u;
M32(ecx,5028)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;return eax;
}
u32 f_1faf8f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1faf8f0:;
fp_push((double)MF(ecx,9736));
esp+=4;g_esp=esp;return eax;
}
u32 f_1faf900(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1faf900:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x2811a9bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x38u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=edi;
x0=v_q(M64(0x39907c8u,0));
esp-=4;M32(esp,0)=0x290u;
M32(edi,0)=0x3958180u;
M64(edi,8)=v_lo64(x0);
M32(edi,16)=0xffffffeeu;
SG(ebx);CP(0x1faf946)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fafa88;}
L1faf953:;
M32(ebp-0x14u,0)=esi;
esp-=4;M32(esp,0)=0x268u;
M32(ebp-0x4u,0)=0x0u;
eax=(esi+16);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esi,0)=0x0u;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
CP(0x1faf981)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp-=4;M32(esp,0)=0x190u;
SG(ebx);CP(0x1faf98b)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x10u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fafaca;}
L1faf996:;
M32(esi,632)=eax;
esp-=4;M32(esp,0)=0x190u;
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1faf9aa)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fafab4;}
L1faf9b5:;
M32(esi,636)=eax;
M32(esi,640)=0x0u;
M32(esi,644)=0x0u;
M32(esi,648)=0x64u;
M32(esi,652)=0x0u;
M32(edi,20)=esi;
esp-=4;M32(esp,0)=0x290u;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1faf9f7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=eax;
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fafa9e;}
L1fafa04:;
esp-=4;M32(esp,0)=0x268u;
eax=(esi+16);
M32(esi,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
CP(0x1fafa28)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,632)=0x0u;
esp=esp+0xcu;
M32(esi,636)=0x0u;
M32(esi,640)=0x0u;
M32(esi,644)=0x0u;
M32(esi,648)=0x0u;
M32(esi,652)=0x0u;
M32(edi,24)=esi;
ecx=(edi+32);
M8(ebp-0x4u,0)=0x3u;
CP(0x1fafa76)g_esp=esp;eax=f_2068740(ecx,edx);esp+=4;edx=RG(edx);
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1fafa88:;
ecx=(ebp-0x44u);
CP(0x1fafa90)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
CP(0x1fafa9e)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1fafa9e:;
ecx=(ebp-0x20u);
CP(0x1fafaa6)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x1fafab4)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1fafab4:;
ecx=(ebp-0x2cu);
CP(0x1fafabc)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x1fafaca)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L1fafaca:;
ecx=(ebp-0x38u);
CP(0x1fafad2)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
CP(0x1fafae0)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1fafae0);
}
u32 f_1fafaf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1fafaf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ab0u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esi+32);
M32(esi,0)=0x3958180u;
SG(ebx);CP(0x1fafb19)g_esp=esp;eax=f_2068990(ecx,edx);esp+=4;edx=RG(edx);
ecx=(esi+24);
SG(ebx);CP(0x1fafb21)g_esp=esp;eax=f_1faff20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+20);
SG(ebx);CP(0x1fafb29)g_esp=esp;eax=f_1faff20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=M8(ebp,8),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1fafb3f;}
L1fafb2f:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1fafb3c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1fafb3f:;
ecx=M32(ebp-0xcu,0);
eax=esi;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fafb90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1fafb90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
edi=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=(edi+32);
SG(edi);CP(0x1fafbad)g_esp=esp;eax=f_2068a80(ecx,0);esp+=16;edx=RG(edx);
eax=M32(edi,48);
esi=0;
eax=eax-M32(edi,44);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fafbe6;}
L1fafbbc:;

L1fafbc0:;
ecx=M32(edi,44);
eax=M32(edi,32);
x1=v_q(M64(ecx+esi*8,0));
x2=v_q(M64(eax+esi*8,0));
ecx=M32(edi,20);
g_x1=x1;g_x2=x2;CP(0x1fafbd8)g_esp=esp;eax=f_20684e0(ecx,0);esp+=4;edx=RG(edx);
eax=M32(edi,48);
{u32 a=esi;u32 r=a+1;esi=r;}
eax=eax-M32(edi,44);
{u32 n=3;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1fafbc0;}
L1fafbe6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1fafbf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1fafbf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xffffffc0u;
esp=esp-0x34u;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(esp,44)=eax;
if((fa==fb)){goto L1fafe5d;}
L1fafc0c:;
edi=M32(eax,20);
{u32 a=M32(edi,0),b=0x64u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1fafe5d;}
L1fafc18:;
esi=M32(edi,8);
ecx=esi;
ebx=M32(edi,12);
edx=ebx;
CP(0x1fafc27)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_q(M64(0x39907a0u,0));
x3=x0;
x2=x3;
x2=S_mulsd(x2,v_q(M64(0x398fd28u,0)));
{double a=v_g(x1),b=v_g(x2);da=a;db=b;}
if((da>db)){goto L1fafe5d;}
L1fafc47:;
x0=(V){0,0,0,0};
M64(esp,56)=v_lo64(x0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1fafdee;}
L1fafc58:;
if(((i32)fr>0)){goto L1fafc62;}
L1fafc5a:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1fafdee;}
L1fafc62:;
x0=v_q(M64(0x3990480u,0));
esi=(edi+24);
x0=S_divsd(x0,x3);
eax=0x31acfe0u;
ebx=0x31acfe8u;
eax=eax-edi;
M32(esp,24)=eax;
eax=ebx;
eax=eax-edi;
M32(esp,32)=eax;
eax=0x31acff0u;
eax=eax-edi;
M32(esp,36)=eax;
eax=0x31acff8u;
eax=eax-edi;
edi=M32(esp,24);
M32(esp,40)=eax;
M64(esp,48)=v_lo64(x0);

L1fafcb0:;
edx=M32(esi-0x4u,0);
ecx=M32(esi-0x8u,0);
CP(0x1fafcbb)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_mulsd(x0,v_q(M64(esp,48)));
edx=M32(esi,4);
ecx=M32(esi,0);
x0=S_mulsd(x0,v_q(M64(ebx-0x8u,0)));
x0=S_addsd(x0,v_q(M64(esp,56)));
M64(esp,24)=v_lo64(x0);
CP(0x1fafcdc)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_mulsd(x0,v_q(M64(esp,48)));
edx=M32(esi,12);
x1=v_q(M64(esp,24));
ecx=M32(esi,8);
x0=S_mulsd(x0,v_q(M64(ebx,0)));
x1=S_addsd(x1,x0);
M64(esp,24)=v_lo64(x1);
CP(0x1fafd01)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_mulsd(x0,v_q(M64(esp,48)));
edx=M32(esi,20);
x1=v_q(M64(esp,24));
ecx=M32(esi,16);
x0=S_mulsd(x0,v_q(M64(ebx,8)));
x1=S_addsd(x1,x0);
M64(esp,24)=v_lo64(x1);
CP(0x1fafd27)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_mulsd(x0,v_q(M64(esp,48)));
edx=M32(esi,28);
x1=v_q(M64(esp,24));
ecx=M32(esi,24);
x0=S_mulsd(x0,v_q(M64(esi+edi,0)));
x1=S_addsd(x1,x0);
M64(esp,24)=v_lo64(x1);
CP(0x1fafd4d)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_mulsd(x0,v_q(M64(esp,48)));
eax=M32(esp,32);
x1=v_q(M64(esp,24));
edx=M32(esi,36);
ecx=M32(esi,32);
x0=S_mulsd(x0,v_q(M64(esi+eax,0)));
x1=S_addsd(x1,x0);
M64(esp,24)=v_lo64(x1);
CP(0x1fafd77)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_mulsd(x0,v_q(M64(esp,48)));
eax=M32(esp,36);
x1=v_q(M64(esp,24));
edx=M32(esi,44);
ecx=M32(esi,40);
x0=S_mulsd(x0,v_q(M64(esi+eax,0)));
x1=S_addsd(x1,x0);
M64(esp,24)=v_lo64(x1);
CP(0x1fafda1)g_esp=esp;f_269dc10(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x0=S_mulsd(x0,v_q(M64(esp,48)));
ebx=ebx+0x38u;
eax=M32(esp,40);
x0=S_mulsd(x0,v_q(M64(esi+eax,0)));
esi=esi+0x38u;
x0=S_addsd(x0,v_q(M64(esp,24)));
M64(esp,56)=v_lo64(x0);
{u32 a=ebx,b=0x31ad250u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1fafcb0;}
L1fafdce:;
{double a=v_g(x0),b=MD(0x398f6f0u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1fafdf6;}
L1fafddc:;
x0=v_q(M64(0x3991068u,0));
x2=v_q(M64(0x39906a8u,0));
goto L1fafe07;
L1fafdee:;
x0=v_q(M64(0x3990070u,0));
L1fafdf6:;
g_x0=x0;g_x2=x2;CP(0x1fafdfb)g_esp=esp;eax=f_26bece0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
x2=v_q(M64(0x39906a8u,0));
x0=S_mulsd(x0,x2);
L1fafe07:;
esi=M32(esp,44);
esp=esp-0x8u;
x1=v_q(M64(esi,8));
x1=S_subsd(x1,x0);
x1=S_mulsd(x1,v_q(M64(0x3990708u,0)));
x1=S_divsd(x1,x2);
x1=S_addsd(x1,v_q(M64(0x39902e0u,0)));
M64(esp,64)=v_lo64(x1);
fp_push(MD(esp,64));
MD(esp,0)=ST(0);fp_pop();
CP(0x1fafe3d)g_esp=esp;eax=f_26e2fb0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x8u;
CP(0x1fafe45)g_esp=esp;eax=f_269e2e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
M32(ecx,0)=eax;
ecx=M32(esi,20);
CP(0x1fafe52)g_esp=esp;eax=f_20686f0(ecx,edx);esp+=4;edx=RG(edx);
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1fafe5d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1fafe70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1fafe70:;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,20);
esp-=4;M32(esp,0)=0x268u;
esp-=4;M32(esp,0)=0x0u;
eax=(esi+16);
esp-=4;M32(esp,0)=eax;
CP(0x1fafe84)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
M32(esi,8)=0x0u;
M32(esi,12)=0x0u;
M32(esi,0)=0x0u;
M32(esi,640)=0x0u;
M32(esi,644)=0x0u;
M32(esi,652)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1fafec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1fafec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
eax=(edx+99);
{u32 a=eax,b=0x62u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1fafefc;}
L1fafece:;
x0=v_d(edx);
eax=0;
x0=S_cvtdq2pd(x0,x0);
M32(ecx,16)=edx;
x0=S_addsd(x0,v_q(M64(0x3990840u,0)));
x0=S_mulsd(x0,v_q(M64(0x39906a8u,0)));
x0=S_divsd(x0,v_q(M64(0x3990708u,0)));
M64(ecx,8)=v_lo64(x0);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1fafefc:;
eax=eax|0xffffffffu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1faff10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1faff10:;
fp_push((double)MF(ecx,56));
esp+=4;g_esp=esp;return eax;
}
u32 f_1faff20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1faff20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e5050u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1faff83;}
L1faff3f:;
eax=M32(esi,636);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1faff59;}
L1faff49:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x1faff56)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1faff59:;
eax=M32(esi,632);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1faff73;}
L1faff63:;
esp-=4;M32(esp,0)=eax;
M32(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x1faff70)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1faff73:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x4u,0)=0x2u;
SG(ebx);CP(0x1faff80)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L1faff83:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1faffa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1faffa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xffffffffu;
ebx=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfde9u;
eax=utf8_to_wide(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=24;
esi=eax;
ecx=(esp+8);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x1faffcf)g_esp=esp;eax=f_710400(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=M32(esp,28),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(esp+8);
esp-=4;M32(esp,0)=esi;
if((ca>=cb)){ecx=M32(esp,12);}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xfde9u;
eax=utf8_to_wide(M32(esp,8),M32(esp,12),M32(esp,16),M32(esp,20));esp+=24;
{u32 a=M32(esp,28),b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=(esp+8);
esp-=4;M32(esp,0)=0x37c2d64u;
if((ca>=cb)){eax=M32(esp,12);}
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1fb0008)g_esp=esp;eax=f_26bad5b(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esp,36);
esp=esp+0x8u;
esi=eax;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1fb0027;}
L1fb0016:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
ecx=(esp+16);
SG(ebx);SG(edi);CP(0x1fb0025)g_esp=esp;eax=f_718fa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=esi;
L1fb0027:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
