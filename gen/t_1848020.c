#include "web.h"
u32 f_6f8130(u32,u32);
u32 f_6fcbe0(u32,u32);
u32 f_701950(u32,u32);
u32 f_702040(u32,u32);
u32 f_704710(u32,u32);
u32 f_704c20(u32,u32);
u32 f_704d80(u32,u32);
u32 f_7076b0(u32,u32);
u32 f_718ee0(u32,u32);
u32 f_719260(u32,u32);
u32 f_719470(u32,u32);
u32 f_7196c0(u32,u32);
u32 f_7197a0(u32,u32);
u32 f_7197f0(u32,u32);
u32 f_719860(u32,u32);
u32 f_726b00(u32,u32);
u32 f_726c80(u32,u32);
u32 f_79f380(u32,u32);
u32 f_79f7e0(u32,u32);
u32 f_7efcb0(u32,u32);
u32 f_828820(u32,u32);
u32 f_9b5820(u32,u32);
u32 f_a10e30(u32,u32);
u32 f_a61f30(u32,u32);
u32 f_a85780(u32,u32);
u32 f_a85860(u32,u32);
u32 f_b55720(u32,u32);
u32 f_b55a30(u32,u32);
u32 f_de26e0(u32,u32);
u32 f_de2890(u32,u32);
u32 f_de3e50(u32,u32);
u32 f_de4000(u32,u32);
u32 f_de4050(u32,u32);
u32 f_de40e0(u32,u32);
u32 f_de9350(u32,u32);
u32 f_de95c0(u32,u32);
u32 f_1598610(u32,u32);
u32 f_16421b0(u32,u32);
u32 f_164c670(u32,u32);
u32 f_17f75b0(u32,u32);
u32 f_17fe350(u32,u32);
u32 f_181a380(u32,u32);
u32 f_1834840(u32,u32);
u32 f_1848240(u32,u32);
u32 f_18482f0(u32,u32);
u32 f_1848790(u32,u32);
u32 f_1848af0(u32,u32);
u32 f_1848de0(u32,u32);
u32 f_1849190(u32,u32);
u32 f_1849240(u32,u32);
u32 f_18493d0(u32,u32);
u32 f_18495d0(u32,u32);
u32 f_184ace0(u32,u32);
u32 f_184b8c0(u32,u32);
u32 f_184bd90(u32,u32);
u32 f_184c220(u32,u32);
u32 f_184c880(u32,u32);
u32 f_184cb30(u32,u32);
u32 f_184d8a0(u32,u32);
u32 f_184da90(u32,u32);
u32 f_184e220(u32,u32);
u32 f_184e3b0(u32,u32);
u32 f_184e670(u32,u32);
u32 f_184e990(u32,u32);
u32 f_184e9d0(u32,u32);
u32 f_184ed30(u32,u32);
u32 f_184f0b0(u32,u32);
u32 f_184f190(u32,u32);
u32 f_184f810(u32,u32);
u32 f_184fc80(u32,u32);
u32 f_184fcf0(u32,u32);
u32 f_184feb0(u32,u32);
u32 f_1850060(u32,u32);
u32 f_18501f0(u32,u32);
u32 f_18503c0(u32,u32);
u32 f_1850640(u32,u32);
u32 f_1870cc0(u32,u32);
u32 f_1b2d210(u32,u32);
u32 f_1b2d910(u32,u32);
u32 f_1b2dcd0(u32,u32);
u32 f_1b2e020(u32,u32);
u32 f_1cc1510(u32,u32);
u32 f_1cc1690(u32,u32);
u32 f_1cd7ff0(u32,u32);
u32 f_1cd8450(u32,u32);
u32 f_2688088(u32,u32);
u32 f_26883c4(u32,u32);
u32 f_268841f(u32,u32);
u32 f_268860d(u32,u32);
u32 f_269d13a(u32,u32);
u32 f_269d184(u32,u32);
u32 f_26a06ca(u32,u32);
u32 f_26a94ad(u32,u32);
u32 f_1848020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1848020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x0=v_d(M32(esi,208));
ecx=(esi+220);
{double a=v_f(x0),b=MF(ecx,36);da=a;db=b;}
esp-=4;M32(esp,0)=edi;
edi=(esi+172);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L184807f;}
L184804b:;
x0=v_d(M32(edi,40));
{double a=v_f(x0),b=MF(ecx,40);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L184807f;}
L184805a:;
x0=v_d(M32(edi,44));
{double a=v_f(x0),b=MF(ecx,44);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L184807f;}
L1848069:;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1848071)g_esp=esp;eax=f_de4000(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L184807f;}
L1848075:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L184807f:;
eax=M32(ebp,8);
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18481b5;}
L184808b:;
x1=v_d(M32(esi,256));
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)M32(0x3cefc3cu,0));
x2=v_d(M32(esi,260));
x0=S_mulsd(x0,v_q(M64(0x398fd30u,0)));
x2=S_subss(x2,v_d(M32(esi,212)));
x1=S_subss(x1,v_d(M32(esi,208)));
x7=S_cvtpd2ps(x7,x0);
x0=v_d(M32(esi,264));
x0=S_subss(x0,v_d(M32(esi,216)));
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x2=S_addss(x2,x1);
x7=S_mulss(x7,x7);
x2=S_addss(x2,x0);
{double a=v_f(x2),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L18481b2;}
L18480f3:;
eax=(esp+48);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x18480ff)g_esp=esp;eax=f_de26e0(ecx,0);esp+=8;edx=RG(edx);
ecx=(esp+12);
edx=eax;
esp-=4;M32(esp,0)=ecx;
ecx=(esi+220);
CP(0x1848111)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
x3=v_d(M32(esp,16));
esp=esp+0x4u;
x3=S_addss(x3,v_d(M32(esp,28)));
x4=v_d(M32(esp,16));
x4=S_subss(x4,v_d(M32(esp,24)));
x1=v_d(M32(esp,20));
x1=S_subss(x1,v_d(M32(esp,36)));
x3=S_addss(x3,v_d(M32(esp,44)));
x2=v_d(M32(esp,32));
x2=S_subss(x2,v_d(M32(esp,40)));
eax=M32(esi,132);
ecx=M32(esi,128);
x3=S_subss(x3,v_d(M32(0x398fe6cu,0)));
x4=S_mulss(x4,x4);
x5=v_d(M32(eax,500));
x5=S_maxss(x5,v_d(M32(ecx,500)));
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
x1=S_mulss(x1,x1);
x3=S_subss(x3,v_d(M32(0x398fe6cu,0)));
x2=S_mulss(x2,x2);
x4=S_addss(x4,x1);
x5=S_mulss(x5,x5);
x3=S_mulss(x3,x3);
x4=S_addss(x4,x2);
x4=S_mulss(x4,v_d(M32(0x398fae0u,0)));
x4=S_addss(x4,x3);
x4=S_mulss(x4,x5);
{double a=v_f(x4),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto L18481b5;}
L18481af:;
eax=M32(ebp,8);
L18481b2:;
M8(eax,0)=0x1u;
L18481b5:;
x0=MV(esi,220);
eax=(esp+48);
ecx=esi;
esp-=4;M32(esp,0)=eax;
MV(edi,0)=x0;
x0=MV(esi,236);
MV(edi,16)=x0;
x0=MV(esi,252);
MV(edi,32)=x0;
CP(0x18481e1)g_esp=esp;eax=f_1848240(ecx,0);esp+=8;edx=RG(edx);
eax=0x21u;
eax=eax-M32(esi,268);
esi=M32(esi+eax*4,0);
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=(esi+48);
ecx=ecx&eax;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1848233;}
L18481ff:;
x0=MV(esp,48);
edx=0x1u;
MV(ecx,60)=x0;
x0=MV(esp,64);
MV(ecx,76)=x0;
x0=MV(esp,80);
MV(ecx,92)=x0;
ecx=M32(ecx,32);
{u32 b=edx,a=AADD32((0x3f2d750u),b);u32 r=a+b;(void)r;edx=a;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0xa4u;
{u32 t=edx;t=AXCHG32((ecx),t);edx=t;}
L1848233:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1848240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1848240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
eax=M32(ecx,268);
esp=esp-0x68u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=0x20u;
edi=0x50u;
edx=esi;
if(!((i32)fr==0)){edx=edi;}
edx=edx+ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){esi=edi;}
esi=esi+ecx;
ecx=ecx+0xacu;
esp-=4;M32(esp,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=edx;
eax=(esp+68);
esp-=4;M32(esp,0)=eax;
if(((i32)fr==0)){goto L1848285;}
L184827e:;
CP(0x1848283)g_esp=esp;eax=f_de95c0(ecx,0);esp+=12;
goto L184828a;
L1848285:;
CP(0x184828a)g_esp=esp;eax=f_de9350(ecx,0);esp+=12;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
L184828a:;
x0=MV(esp,64);
ecx=(esp+16);
MV(esp,16)=x0;
x0=MV(esp,80);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
MV(esp,36)=x0;
x0=MV(esp,100);
esp-=4;M32(esp,0)=esi;
MV(esp,56)=x0;
CP(0x18482b6)g_esp=esp;eax=f_de95c0(ecx,0);esp+=12;
ecx=esi;
CP(0x18482bd)g_esp=esp;eax=f_de4050(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L18482c6;}
L18482c1:;
CP(0x18482c6)g_esp=esp;eax=f_de2890(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L18482c6:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_18482d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L18482d0:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cefc3cu;
esp-=4;M32(esp,0)=0x38d4ca0u;
SG(edi);CP(0x18482e8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_18482f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L18482f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x3cu;
eax=(esp+12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esi=ecx;
CP(0x1848306)g_esp=esp;eax=f_1848af0(ecx,0);esp+=8;edx=RG(edx);
eax=M8(esi,228);
edx=0x21u;
edx=edx-eax;
ecx=M32(esi+edx*4,0);
eax=(ecx+48);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1848358;}
L1848325:;
x0=MV(esp,16);
eax=M32(ecx,32);
MV(ecx,60)=x0;
x0=MV(esp,32);
MV(ecx,76)=x0;
x0=MV(esp,48);
MV(ecx,92)=x0;
ecx=0x1u;
{u32 b=ecx,a=AADD32((0x3f2d750u),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0xa4u;
{u32 t=ecx;t=AXCHG32((eax),t);ecx=t;}
L1848358:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
}
u32 f_1848360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fr=0;double da=0,db=0;
L1848360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x5=v_d(M32(0x399a940u,0));
edx=ecx;
esp=esp-0xcu;
x3=v_d(M32(edx,232));
eax=M32(edx,136);
x3=S_andps(x3,x5);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18483a9;}
L1848385:;
x0=v_q(M64(ebp,8));
x0=S_subsd(x0,v_q(M64(eax,296)));
x1=S_cvtpd2ps(x1,x0);
x0=v_d(M32(edx,172));
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x0);
x3=S_mulss(x3,x1);
L18483a9:;
x2=v_d(M32(edx,236));
x4=v_d(M32(edx,224));
x1=x2;
x1=S_subss(x1,x4);
x0=x1;
x0=S_andps(x0,x5);
x5=(V){0,0,0,0};
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L18483e0;}
L18483ce:;
{double a=v_f(x1),b=v_f(x5);da=a;db=b;}
x2=x4;
if((!(da>db))){goto L18483dc;}
L18483d6:;
x2=S_addss(x2,x3);
goto L18483e0;
L18483dc:;
x2=S_subss(x2,x3);
L18483e0:;
x2=S_mulss(x2,v_d(M32(edx,200)));
esp=esp-0xcu;
ecx=esp;
esp=esp-0xcu;
x1=v_d(M32(edx,188));
x0=v_d(M32(edx,192));
x1=S_addss(x1,x5);
x2=S_addss(x2,v_d(M32(edx,196)));
x0=S_addss(x0,x5);
M32(ebp-0x4u,0)=x2[0];
eax=M32(ebp-0x4u,0);
x1=S_unpcklps(x1,x0);
x0=v_q(M64(edx,176));
M64(ecx,0)=v_lo64(x1);
M32(ecx,8)=eax;
ecx=esp;
eax=M32(edx,184);
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=eax;
ecx=edx;
CP(0x1848440)g_esp=esp;eax=f_1848790(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1848450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1848450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
x5=v_d(M32(0x399a940u,0));
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
x2=v_d(M32(edi,232));
eax=M32(edi,136);
x2=S_andps(x2,x5);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184849e;}
L184847a:;
x0=v_q(M64(ebp,12));
x0=S_subsd(x0,v_q(M64(eax,296)));
x1=S_cvtpd2ps(x1,x0);
x0=v_d(M32(edi,172));
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x1);
L184849e:;
x1=v_d(M32(edi,236));
x4=v_d(M32(edi,224));
x3=x1;
x3=S_subss(x3,x4);
x0=x3;
x0=S_andps(x0,x5);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
x0=(V){0,0,0,0};
if((da>db)){goto L18484d5;}
L18484c3:;
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
x1=x4;
if((!(da>db))){goto L18484d1;}
L18484cb:;
x1=S_addss(x1,x2);
goto L18484d5;
L18484d1:;
x1=S_subss(x1,x2);
L18484d5:;
x4=v_d(M32(edi,204));
{double a=v_f(x4),b=MF(edi,176);da=a;db=b;}
x1=S_mulss(x1,v_d(M32(edi,200)));
x2=v_d(M32(edi,188));
x3=v_d(M32(edi,192));
x2=S_addss(x2,x0);
x1=S_addss(x1,v_d(M32(edi,196)));
x3=S_addss(x3,x0);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
M32(esp,24)=x2[0];
M32(esp,36)=x2[0];
M32(esp,28)=x3[0];
M32(esp,40)=x3[0];
M32(esp,44)=x1[0];
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1848597;}
L1848530:;
x0=v_d(M32(edi,208));
{double a=v_f(x0),b=MF(edi,180);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1848597;}
L1848545:;
x0=v_d(M32(edi,212));
{double a=v_f(x0),b=MF(edi,184);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1848597;}
L184855a:;
x0=v_d(M32(edi,216));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1848597;}
L184856b:;
x0=v_d(M32(edi,220));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1848597;}
L184857c:;
x0=v_d(M32(edi,224));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1848597;}
L184858d:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1848597:;
eax=M32(ebp,8);
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18486e8;}
L18485a3:;
eax=M32(edi,128);
x1=v_d(M32(edi,212));
esi=M32(edi,132);
x4=S_mulss(x4,x4);
x0=v_d(M32(eax,500));
M32(esp,32)=x0[0];
x0=(V){0,0,0,0};
x0=S_cvtsi2sd(x0,(i32)M32(0x3cefc3cu,0));
x1=S_mulss(x1,x1);
x0=S_mulsd(x0,v_q(M64(0x398fd30u,0)));
x0=S_cvtpd2ps(x0,x0);
M32(esp,16)=x0[0];
x0=v_d(M32(edi,208));
x0=S_mulss(x0,x0);
x0=S_addss(x0,x4);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1848603)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(edi,176));
M32(esp,20)=x0[0];
x0=v_d(M32(edi,180));
x0=S_mulss(x0,x0);
x1=S_mulss(x1,x1);
x1=S_addss(x1,x0);
x0=v_d(M32(edi,184));
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x184863a)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,20));
x1=S_subss(x1,x0);
x1=S_andps(x1,MV(0x399a940u,0));
{double a=v_f(x1),b=MF(esp,16);da=a;db=b;}
if((da>db)){goto L18486e2;}
L1848656:;
x2=v_d(M32(edi,220));
x0=v_d(M32(edi,216));
x1=v_d(M32(edi,224));
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1848687)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,28));
M32(esp,20)=x0[0];
x0=v_d(M32(esp,24));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(esp,44));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x18486b8)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(esp,20));
x1=S_subss(x1,x0);
x0=v_d(M32(esi,500));
x0=S_maxss(x0,v_d(M32(esp,32)));
x1=S_mulss(x1,x0);
x1=S_andps(x1,MV(0x399a940u,0));
{double a=v_f(x1),b=MF(esp,16);da=a;db=b;}
if((!(da>db))){goto L18486e8;}
L18486e2:;
eax=M32(ebp,8);
M8(eax,0)=0x1u;
L18486e8:;
x0=v_q(M64(edi,176));
ecx=edi;
eax=M32(edi,184);
M64(edi,204)=v_lo64(x0);
x0=v_q(M64(esp,36));
M32(edi,212)=eax;
eax=M32(esp,44);
M64(edi,216)=v_lo64(x0);
M32(edi,224)=eax;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
CP(0x1848728)g_esp=esp;eax=f_1848af0(ecx,0);esp+=8;edx=RG(edx);
eax=M8(edi,228);
ecx=0x21u;
ecx=ecx-eax;
esi=M32(edi+ecx*4,0);
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=(esi+48);
ecx=ecx&eax;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184877d;}
L1848749:;
x0=MV(esp,48);
edx=0x1u;
MV(ecx,60)=x0;
x0=MV(esp,64);
MV(ecx,76)=x0;
x0=MV(esp,80);
MV(ecx,92)=x0;
ecx=M32(ecx,32);
{u32 b=edx,a=AADD32((0x3f2d750u),b);u32 r=a+b;(void)r;edx=a;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0xa4u;
{u32 t=edx;t=AXCHG32((ecx),t);edx=t;}
L184877d:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1848790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1848790:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
x2=v_d(M32(esi,204));
{double a=v_f(x2),b=MF(ebx,8);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1848826;}
L18487bf:;
x0=v_d(M32(esi,208));
{double a=v_f(x0),b=MF(ebx,12);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1848826;}
L18487d1:;
x0=v_d(M32(esi,212));
{double a=v_f(x0),b=MF(ebx,16);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1848826;}
L18487e3:;
x0=v_d(M32(esi,216));
{double a=v_f(x0),b=MF(ebx,20);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1848826;}
L18487f5:;
x0=v_d(M32(esi,220));
{double a=v_f(x0),b=MF(ebx,24);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1848826;}
L1848807:;
x0=v_d(M32(esi,224));
{double a=v_f(x0),b=MF(ebx,28);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1848826;}
L1848819:;
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
L1848826:;
{u32 a=M32(esi,128),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x0=(V){0,0,0,0};
M32(ebp-0x4u,0)=x0[0];
M32(ebp-0x8u,0)=x0[0];
if((fa==fb)){goto L1848946;}
L1848840:;
edi=M32(esi,132);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1848946;}
L184884e:;
x1=v_d(M32(esi,208));
x0=v_d(M32(esi,212));
x1=S_mulss(x1,x1);
x2=S_mulss(x2,x2);
x0=S_mulss(x0,x0);
x1=S_addss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1848877)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebx,12));
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ebx,8));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(ebx,16));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x18488a4)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x4u,0));
x2=v_d(M32(esi,220));
x1=S_subss(x1,x0);
x0=v_d(M32(esi,216));
x0=S_mulss(x0,x0);
x2=S_mulss(x2,x2);
x1=S_andps(x1,MV(0x399a940u,0));
M32(ebp-0x4u,0)=x1[0];
x1=v_d(M32(esi,224));
x0=S_addss(x0,x2);
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x18488ea)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebx,20));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(ebx,24));
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x0=S_addss(x0,x1);
x1=v_d(M32(ebx,28));
x1=S_mulss(x1,x1);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1848917)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(ebp-0x8u,0));
eax=M32(esi,128);
x1=S_subss(x1,x0);
x0=v_d(M32(edi,500));
x0=S_maxss(x0,v_d(M32(eax,500)));
x1=S_mulss(x1,x0);
x1=S_andps(x1,MV(0x399a940u,0));
M32(ebp-0x8u,0)=x1[0];
L1848946:;
x0=v_q(M64(ebx,8));
x1=v_q(M64(ebx,20));
edi=M32(esi,136);
ecx=M32(ebx,16);
edx=M32(ebx,28);
M64(esi,204)=v_lo64(x0);
M64(esi,216)=v_lo64(x1);
M32(esi,212)=ecx;
M32(esi,224)=edx;
M32(ebp-0xcu,0)=edi;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1848ade;}
L1848983:;
esp=esp-0xcu;
eax=esp;
esp=esp-0xcu;
M64(eax,0)=v_lo64(x1);
M32(eax,8)=edx;
eax=esp;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=ecx;
ecx=esi;
CP(0x18489a2)g_esp=esp;eax=f_18482f0(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(0x3cefc3cu,0));
x0=S_cvtdq2pd(x0,x0);
x0=S_mulsd(x0,v_q(M64(0x398fd30u,0)));
x1=S_cvtpd2ps(x1,x0);
x0=v_d(M32(ebp-0x4u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L18489d2;}
L18489c4:;
x0=v_d(M32(ebp-0x8u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1848ade;}
L18489d2:;
esi=M32(esi,128);
ecx=esi;
CP(0x18489df)g_esp=esp;eax=f_17fe350(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1848aad;}
L18489e7:;
ecx=M32(esi,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18489fc;}
L18489ee:;
ecx=M32(ecx,32);
eax=(ecx-0x8u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
goto L18489fe;
L18489fc:;
ecx=0;
L18489fe:;
CP(0x1848a03)g_esp=esp;eax=f_181a380(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,4);
edi=M32(eax,0);
M32(ebp-0x4u,0)=ecx;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1848ade;}
L1848a13:;
eax=M32(edi,0);
M32(ebp-0x8u,0)=eax;
eax=M32(eax,128);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1848a55;}
L1848a22:;
ecx=M32(eax,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1848a52;}
L1848a29:;
ecx=M32(ecx,32);
eax=(ecx-0x8u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L1848a52;}
L1848a37:;
eax=M32(ebp-0xcu,0);
eax=M32(eax,916);
esi=M32(eax,28);
CP(0x1848a48)g_esp=esp;eax=f_1834840(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1848a52)g_esp=esp;eax=f_1870cc0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1848a52:;
ecx=M32(ebp-0x4u,0);
L1848a55:;
eax=M32(ebp-0x8u,0);
eax=M32(eax,132);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1848a95;}
L1848a62:;
ecx=M32(eax,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1848a92;}
L1848a69:;
ecx=M32(ecx,32);
eax=(ecx-0x8u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L1848a92;}
L1848a77:;
eax=M32(ebp-0xcu,0);
eax=M32(eax,916);
esi=M32(eax,28);
CP(0x1848a88)g_esp=esp;eax=f_1834840(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1848a92)g_esp=esp;eax=f_1870cc0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1848a92:;
ecx=M32(ebp-0x4u,0);
L1848a95:;
edi=edi+0x4u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1848a13;}
L1848aa0:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
L1848aad:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1848ade;}
L1848ab1:;
ecx=M32(esi,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1848ade;}
L1848ab8:;
ecx=M32(ecx,32);
eax=(ecx-0x8u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L1848ade;}
L1848ac6:;
eax=M32(edi,916);
esi=M32(eax,28);
CP(0x1848ad4)g_esp=esp;eax=f_1834840(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1848ade)g_esp=esp;eax=f_1870cc0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1848ade:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=28;SG(ecx);SG(edx);return eax;
}
u32 f_1848af0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1848af0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x88u;
eax=ecx;
edx=0x50u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0x20u;
M32(esp,44)=eax;
ecx=(ecx&0xffffff00u)|(u8)(M8(eax,228));
esi=edi;
x0=v_q(M64(eax,216));
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
M64(esp,28)=v_lo64(x0);
x1=v_d(M32(esp,28));
if(!((i8)fr==0)){esi=edx;}
x2=v_d(M32(esp,32));
x0=x1;
x0=S_mulss(x0,x1);
esi=esi+eax;
{u8 a=(u8)ecx,b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,11)=(u8)ecx;
M32(esp,24)=x1[0];
x1=x2;
x1=S_mulss(x1,x2);
if((fa!=fb)){edi=edx;}
edi=edi+eax;
eax=M32(eax,224);
M32(esp,16)=x2[0];
M32(esp,36)=eax;
x2=v_d(M32(esp,36));
x0=S_addss(x0,x1);
x1=x2;
M32(esp,20)=x2[0];
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1848b87)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=x0;
M32(esp,12)=x0[0];
{double a=v_f(x2),b=MF(0x398f76cu,0);da=a;db=b;}
if((!(da>db))){goto L1848bd3;}
L1848b99:;
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x2);
x1=v_d(M32(esp,28));
x1=S_mulss(x1,x0);
M32(esp,24)=x1[0];
x1=v_d(M32(esp,32));
x1=S_mulss(x1,x0);
x0=S_mulss(x0,v_d(M32(esp,36)));
M32(esp,16)=x1[0];
M32(esp,20)=x0[0];
goto L1848bdc;
L1848bd3:;
x2=(V){0,0,0,0};
M32(esp,12)=x2[0];
L1848bdc:;
x0=x2;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1848be4)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esp,40)=x0[0];
x0=v_d(M32(esp,12));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1848bf5)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u8 a=M8(esp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x5=x0;
x7=v_d(M32(esp,40));
x3=x5;
x0=v_d(M32(esp,24));
x1=x5;
x4=v_d(M32(0x398fe6cu,0));
x2=x0;
x2=S_mulss(x2,v_d(M32(esp,16)));
x4=S_subss(x4,x7);
eax=M32(esp,44);
ecx=esi;
x6=x0;
x3=S_mulss(x3,x0);
x5=S_mulss(x5,v_d(M32(esp,20)));
x0=S_mulss(x0,x0);
x6=S_mulss(x6,v_d(M32(esp,20)));
x1=S_mulss(x1,v_d(M32(esp,16)));
M32(esp,12)=x4[0];
x0=S_mulss(x0,v_d(M32(esp,12)));
x2=S_mulss(x2,x4);
x0=S_addss(x0,x7);
x6=S_mulss(x6,x4);
x4=v_d(M32(esp,16));
x4=S_mulss(x4,v_d(M32(esp,20)));
M32(esp,48)=x0[0];
x0=x2;
x0=S_subss(x0,x5);
x4=S_mulss(x4,v_d(M32(esp,12)));
x5=S_addss(x5,x2);
M32(esp,52)=x0[0];
x0=x1;
x0=S_addss(x0,x6);
M32(esp,60)=x5[0];
x6=S_subss(x6,x1);
M32(esp,56)=x0[0];
x0=v_d(M32(esp,16));
x0=S_mulss(x0,x0);
M32(esp,72)=x6[0];
x0=S_mulss(x0,v_d(M32(esp,12)));
x0=S_addss(x0,x7);
M32(esp,64)=x0[0];
x0=x4;
x0=S_subss(x0,x3);
x3=S_addss(x3,x4);
M32(esp,68)=x0[0];
x0=v_d(M32(esp,20));
x0=S_mulss(x0,x0);
M32(esp,76)=x3[0];
x0=S_mulss(x0,v_d(M32(esp,12)));
x0=S_addss(x0,x7);
M32(esp,80)=x0[0];
x0=v_q(M64(eax,204));
eax=M32(eax,212);
M32(esp,92)=eax;
eax=(esp+48);
esp-=4;M32(esp,0)=eax;
eax=(esp+100);
M64(esp,88)=v_lo64(x0);
esp-=4;M32(esp,0)=eax;
if((fa==fb)){goto L1848d1b;}
L1848d14:;
CP(0x1848d19)g_esp=esp;eax=f_de95c0(ecx,0);esp+=12;
goto L1848d20;
L1848d1b:;
CP(0x1848d20)g_esp=esp;eax=f_de9350(ecx,0);esp+=12;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
L1848d20:;
x0=MV(esp,96);
ecx=(esp+48);
esi=M32(ebp,8);
MV(esp,48)=x0;
x0=MV(esp,112);
MV(esp,64)=x0;
x0=MV(esp,128);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
MV(esp,88)=x0;
CP(0x1848d4f)g_esp=esp;eax=f_de95c0(ecx,0);esp+=12;
ecx=esi;
CP(0x1848d56)g_esp=esp;eax=f_de4050(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1848d5f;}
L1848d5a:;
CP(0x1848d5f)g_esp=esp;eax=f_de2890(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1848d5f:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1848d70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1848d70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=esi;
CP(0x1848d7f)g_esp=esp;eax=f_17f75b0(ecx,0);esp+=4;edx=RG(edx);
M32(esi,0)=0x38d4d34u;
eax=esi;
M32(esi,8)=0x38d4d18u;
M32(esi,172)=0x3cu;
M32(esi,176)=0x0u;
M32(esi,180)=0x0u;
M32(esi,184)=0x3f800000u;
M32(esi,188)=0x0u;
M8(esi,192)=0x0u;
M32(esi,196)=0x0u;
M32(esi,200)=0x0u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1848de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;
L1848de0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x3cu;
eax=(esp+12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
esi=ecx;
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1848df6)g_esp=esp;eax=f_1849240(ecx,0);esp+=8;edx=RG(edx);
eax=M8(esi,192);
edx=0x21u;
edx=edx-eax;
ecx=M32(esi+edx*4,0);
eax=(ecx+48);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1848e48;}
L1848e15:;
x0=MV(esp,16);
eax=M32(ecx,32);
MV(ecx,60)=x0;
x0=MV(esp,32);
MV(ecx,76)=x0;
x0=MV(esp,48);
MV(ecx,92)=x0;
ecx=0x1u;
{u32 b=ecx,a=AADD32((0x3f2d750u),b);u32 r=a+b;(void)r;ecx=a;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0xa4u;
{u32 t=ecx;t=AXCHG32((eax),t);ecx=t;}
L1848e48:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1848e50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1848e50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
x5=v_d(M32(0x399a940u,0));
esp=esp-0x3cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
x2=v_d(M32(esi,196));
eax=M32(esi,136);
x2=S_andps(x2,x5);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1848e9d;}
L1848e79:;
x0=v_q(M64(ebp,12));
x0=S_subsd(x0,v_q(M64(eax,296)));
x1=S_cvtpd2ps(x1,x0);
x0=v_d(M32(esi,172));
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x1);
L1848e9d:;
x1=v_d(M32(esi,200));
x6=(V){0,0,0,0};
x3=v_d(M32(esi,176));
x4=x1;
x4=S_subss(x4,x3);
x0=x4;
x0=S_andps(x0,x5);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1848ed4;}
L1848ec2:;
{double a=v_f(x4),b=v_f(x6);da=a;db=b;}
x1=x3;
if((!(da>db))){goto L1848ed0;}
L1848eca:;
x1=S_addss(x1,x2);
goto L1848ed4;
L1848ed0:;
x1=S_subss(x1,x2);
L1848ed4:;
x2=v_d(M32(esi,184));
x4=v_d(M32(0x398fe6cu,0));
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1848ef6;}
L1848ee9:;
x0=v_d(M32(esi,180));
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L1848f66;}
L1848ef6:;
x2=S_addss(x2,v_d(M32(0x398f930u,0)));
x0=v_d(M32(esi,180));
ecx=(esp+12);
x0=S_mulss(x0,v_d(M32(0x398fe08u,0)));
eax=(esp+8);
M32(esp,12)=0x3f800000u;
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
x0=S_subss(x0,v_d(M32(0x398f8a4u,0)));
M32(esp,8)=x2[0];
if((!(da>db))){eax=ecx;}
ecx=(esp+8);
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
x2=v_d(M32(eax,0));
eax=(esp+12);
M32(esp,12)=x0[0];
if((!(da>db))){eax=ecx;}
M32(esp,8)=0x0u;
M32(esi,184)=x2[0];
x0=v_d(M32(eax,0));
M32(esi,180)=x0[0];
L1848f66:;
x2=S_mulss(x2,x1);
x2=S_addss(x2,x0);
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1848f80;}
L1848f77:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1848f80:;
ecx=M32(ebp,8);
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1848fe9;}
L1848f88:;
eax=M32(esi,132);
edx=(esp+8);
x3=S_subss(x3,x2);
x1=v_d(M32(eax,500));
eax=M32(esi,128);
M32(esp,12)=x1[0];
x0=v_d(M32(eax,500));
eax=(esp+12);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
M32(esp,8)=x0[0];
x0=v_d(M32(0x3cefc3cu,0));
x0=S_cvtdq2pd(x0,x0);
if((!(da>db))){eax=edx;}
x3=S_mulss(x3,v_d(M32(eax,0)));
x0=S_mulsd(x0,v_q(M64(0x398fd30u,0)));
x3=S_andps(x3,x5);
x0=S_cvtpd2ps(x0,x0);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1848fe9;}
L1848fe6:;
M8(ecx,0)=0x1u;
L1848fe9:;
eax=(esp+16);
M32(esi,176)=x2[0];
esp-=4;M32(esp,0)=eax;
ecx=esi;
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1848ffd)g_esp=esp;eax=f_1849240(ecx,0);esp+=8;edx=RG(edx);
eax=M8(esi,192);
ecx=0x21u;
ecx=ecx-eax;
esi=M32(esi+ecx*4,0);
ecx=esi;
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
eax=(esi+48);
ecx=ecx&eax;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1849052;}
L184901e:;
x0=MV(esp,16);
edx=0x1u;
MV(ecx,60)=x0;
x0=MV(esp,32);
MV(ecx,76)=x0;
x0=MV(esp,48);
MV(ecx,92)=x0;
ecx=M32(ecx,32);
{u32 b=edx,a=AADD32((0x3f2d750u),b);u32 r=a+b;(void)r;edx=a;}
{u32 a=edx;u32 r=a+1;edx=r;}
ecx=ecx+0xa4u;
{u32 t=edx;t=AXCHG32((ecx),t);edx=t;}
L1849052:;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1849060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7=g_x7;u32 fr=0;double da=0,db=0;
L1849060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x2=v_d(M32(ecx,196));
x5=v_d(M32(0x399a940u,0));
eax=M32(ecx,136);
x2=S_andps(x2,x5);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18490a5;}
L1849081:;
x0=v_q(M64(ebp,8));
x0=S_subsd(x0,v_q(M64(eax,296)));
x1=S_cvtpd2ps(x1,x0);
x0=v_d(M32(ecx,172));
x0=S_cvtdq2ps(x0,x0);
x1=S_mulss(x1,x0);
x2=S_mulss(x2,x1);
L18490a5:;
x1=v_d(M32(ecx,200));
x4=v_d(M32(ecx,176));
x3=x1;
x3=S_subss(x3,x4);
x0=x3;
x0=S_andps(x0,x5);
x5=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L18490dc;}
L18490ca:;
{double a=v_f(x3),b=v_f(x5);da=a;db=b;}
x1=x4;
if((!(da>db))){goto L18490d8;}
L18490d2:;
x1=S_addss(x1,x2);
goto L18490dc;
L18490d8:;
x1=S_subss(x1,x2);
L18490dc:;
eax=M32(ecx,188);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L18490f2;}
L18490e6:;
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ecx,188)=eax;
goto L1849174;
L18490f2:;
x2=v_d(M32(ecx,184));
x3=v_d(M32(0x398fe6cu,0));
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1849114;}
L1849107:;
x0=v_d(M32(ecx,180));
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L1849174;}
L1849114:;
x2=S_addss(x2,v_d(M32(0x398f930u,0)));
x0=v_d(M32(ecx,180));
edx=(ebp-0x4u);
x0=S_mulss(x0,v_d(M32(0x398fe08u,0)));
eax=(ebp+12);
M32(ebp-0x4u,0)=0x3f800000u;
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
x0=S_subss(x0,v_d(M32(0x398f8a4u,0)));
M32(ebp,12)=x2[0];
if((!(da>db))){eax=edx;}
edx=(ebp-0x4u);
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
eax=M32(eax,0);
M32(ecx,184)=eax;
eax=(ebp+12);
M32(ebp-0x4u,0)=0x0u;
M32(ebp,12)=x0[0];
if((!(da>db))){eax=edx;}
eax=M32(eax,0);
M32(ecx,180)=eax;
L1849174:;
x1=S_mulss(x1,v_d(M32(ecx,184)));
x1=S_addss(x1,v_d(M32(ecx,180)));
g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x1849189)g_esp=esp;eax=f_1849190(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1849190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2=g_x2;V x3=g_x3;V x4=g_x4;V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1849190:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
x0=v_d(M32(edi,176));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1849235;}
L18491aa:;
ebx=M32(edi,136);
M32(edi,176)=x1[0];
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184922f;}
L18491bc:;
g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x18491c1)g_esp=esp;eax=f_1848de0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,128);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18491f8;}
L18491cb:;
ecx=M32(eax,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L18491f8;}
L18491d2:;
ecx=M32(ecx,32);
eax=(ecx-0x8u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L18491f8;}
L18491e0:;
eax=M32(ebx,916);
esi=M32(eax,28);
CP(0x18491ee)g_esp=esp;eax=f_1834840(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x18491f8)g_esp=esp;eax=f_1870cc0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L18491f8:;
eax=M32(edi,132);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184922f;}
L1849202:;
ecx=M32(eax,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184922f;}
L1849209:;
ecx=M32(ecx,32);
eax=(ecx-0x8u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L184922f;}
L1849217:;
eax=M32(ebx,916);
esi=M32(eax,28);
CP(0x1849225)g_esp=esp;eax=f_1834840(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x184922f)g_esp=esp;eax=f_1870cc0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L184922f:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1849235:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1849240(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2=g_x2;V x3=g_x3;V x4=g_x4;V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 fa=0,fb=0;u32 fr=0;
L1849240:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x78u;
x1=MV(0x29a4dd4u,0);
eax=(eax&0xffffff00u)|(u8)(M8(ecx,192));
edx=0x50u;
x0=v_d(M32(ecx,176));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=0x20u;
M8(esp,23)=(u8)eax;
eax=M32(0x29a4df4u,0);
esi=edi;
MV(esp,32)=x1;
if(!((i8)fr==0)){esi=edx;}
M32(esp,24)=ecx;
x1=MV(0x29a4de4u,0);
esi=esi+ecx;
M32(esp,64)=eax;
MV(esp,48)=x1;
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x184929a)g_esp=esp;eax=f_9b5820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esp,24);
M32(esp,28)=x0[0];
x0=v_d(M32(eax,176));
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;CP(0x18492b1)g_esp=esp;eax=f_828820(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(esp,28));
eax=(esp+80);
M32(esp,44)=x2[0];
edx=(esp+32);
x2=S_xorps(x2,MV(0x399a9d0u,0));
ecx=esi;
esp-=4;M32(esp,0)=eax;
M32(esp,36)=x0[0];
M32(esp,60)=0x0u;
M32(esp,40)=x2[0];
M32(esp,52)=x0[0];
M32(esp,64)=0x0u;
CP(0x18492f6)g_esp=esp;eax=f_de3e50(ecx,edx);esp+=4;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;
x0=MV(esp,84);
eax=M32(esp,116);
ecx=(esp+36);
esp=esp+0x4u;
M32(esp,64)=eax;
eax=M32(esi,44);
{u8 a=M8(esp,23),b=0x1u;u8 r=a-b;(void)r;fa=a;fb=b;}
MV(esp,32)=x0;
M32(esp,76)=eax;
eax=0x50u;
x0=MV(esp,96);
if((fa!=fb)){edi=eax;}
edi=edi+M32(esp,24);
MV(esp,48)=x0;
esp-=4;M32(esp,0)=edi;
x0=v_q(M64(esi,36));
esi=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
M64(esp,76)=v_lo64(x0);
CP(0x1849346)g_esp=esp;eax=f_de95c0(ecx,0);esp+=12;
ecx=esi;
CP(0x184934d)g_esp=esp;eax=f_de4050(ecx,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1849356;}
L1849351:;
CP(0x1849356)g_esp=esp;eax=f_de2890(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1849356:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1849360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1849360:;
M32(ecx,4)=0x10u;
esp+=8;g_esp=esp;return eax;
}
u32 f_1849370(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1849370:;
{u32 t=(ecx+4);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
esp+=4;g_esp=esp;return eax;
}
u32 f_1849380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1849380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,28);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,12);
edx=(eax+esi*8);
eax=M32(ebp,12);
edx=M8(edx+eax,4);
eax=M32(ecx,24);
ecx=(eax+edx*4);
eax=M8(ecx,2);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L18493b8;}
L18493a7:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,0));
eax=(u8)eax;
eax=(eax+eax*2);
eax=(edi+eax*4);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
L18493b8:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,1));
eax=(u8)eax;
eax=(eax+eax*2);
eax=(edi+eax*4);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
}
u32 f_18493d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;
L18493d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,28);
esi=M32(ebx,24);
edi=M32(ebx,12);
edx=(eax+ecx*8);
eax=M32(ebp,16);
edx=M8(edx+eax,4);
eax=M8(esi+edx*4,2);
M32(ebp-0x14u,0)=eax;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1849413;}
L18493fe:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx*4,1));
M8(ebp,19)=(u8)eax;
eax=(u8)eax;
ecx=(eax+eax*2);
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx*4,0));
M8(ebp-0x1u,0)=(u8)eax;
goto L1849426;
L1849413:;
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx*4,0));
M8(ebp-0x1u,0)=(u8)eax;
eax=(u8)eax;
ecx=(eax+eax*2);
eax=(eax&0xffffff00u)|(u8)(M8(esi+edx*4,1));
M8(ebp,19)=(u8)eax;
L1849426:;
x1=v_d(M32(edi+ecx*4,4));
x2=v_d(M32(edi+ecx*4,0));
x3=v_d(M32(edi+ecx*4,8));
eax=(u8)eax;
eax=(eax+eax*2);
x1=S_subss(x1,v_d(M32(edi+eax*4,4)));
x2=S_subss(x2,v_d(M32(edi+eax*4,0)));
x3=S_subss(x3,v_d(M32(edi+eax*4,8)));
x0=x1;
M32(ebp-0xcu,0)=x1[0];
x0=S_mulss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
M32(ebp-0x10u,0)=x3[0];
M32(ebp-0x8u,0)=x2[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x184947f)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x7=v_d(M32(0x398fe6cu,0));
x7=S_divss(x7,x0);
edx=M32(ebp,12);
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ebx,16);
{u32 a=edx,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M8(ebp-0x1u,0);
x6=x7;
x4=x7;
x7=S_mulss(x7,v_d(M32(ebp-0x10u,0)));
x4=S_mulss(x4,v_d(M32(ebp-0xcu,0)));
x6=S_mulss(x6,v_d(M32(ebp-0x8u,0)));
x0=x7;
x0=S_mulss(x0,v_d(M32(eax,4)));
x5=x4;
x5=S_mulss(x5,v_d(M32(eax,8)));
x7=S_mulss(x7,v_d(M32(eax,0)));
x4=S_mulss(x4,v_d(M32(eax,0)));
x5=S_subss(x5,x0);
x0=x6;
x6=S_mulss(x6,v_d(M32(eax,4)));
x0=S_mulss(x0,v_d(M32(eax,8)));
eax=M8(ebp,19);
x1=x5;
M32(ebp-0xcu,0)=x5[0];
x6=S_subss(x6,x4);
x1=S_mulss(x1,x5);
if((fa!=fb)){ecx=eax;}
x7=S_subss(x7,x0);
M32(ebp-0x10u,0)=x6[0];
esi=(ecx+ecx*2);
x0=x7;
M32(ebp,12)=x7[0];
x0=S_mulss(x0,x7);
x0=S_addss(x0,x1);
x1=x6;
x1=S_mulss(x1,x6);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x184951e)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
eax=M32(ebp,8);
x3=v_d(M32(ebp,12));
x2=v_d(M32(ebp-0x10u,0));
x0=v_d(M32(ebp-0xcu,0));
x3=S_mulss(x3,x1);
x2=S_mulss(x2,x1);
x0=S_mulss(x0,x1);
M32(eax,4)=x3[0];
M32(eax,8)=x2[0];
M32(eax,0)=x0[0];
x3=S_mulss(x3,v_d(M32(edi+esi*4,4)));
x0=S_mulss(x0,v_d(M32(edi+esi*4,0)));
x2=S_mulss(x2,v_d(M32(edi+esi*4,8)));
edi=M32(esp,0);esp+=4;
x3=S_addss(x3,x0);
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
x3=S_addss(x3,x2);
M32(eax,12)=x3[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_18495d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L18495d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp=esp-0xcu;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=(eax+eax*2);
esi=ecx;
eax=M32(ebp,12);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
eax=eax+edi;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x18495f1)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184963c;}
L18495f8:;
M32(esi,8)=eax;
M32(esi,12)=eax;
eax=eax+edi;
M32(esi,16)=eax;
eax=M16(ebp,20);
M16(esi,6)=(u16)eax;
edi=M32(esp,0);esp+=4;
ecx=(eax+eax*2);
eax=M32(ecx*4+0x3d1403cu,0);
M32(esi,20)=eax;
eax=M32(ecx*4+0x3d14040u,0);
M32(esi,24)=eax;
eax=(eax&0xffff0000u)|(u16)(M16(ebp,16));
M16(esi,2)=(u16)eax;
eax=M32(ecx*4+0x3d14044u,0);
M32(esi,28)=eax;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;return eax;
L184963c:;
ecx=(ebp-0xcu);
CP(0x1849644)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
CP(0x1849652)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x1849652);
}
u32 f_1849660(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1849660:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x38u;
eax=M32(ebx,8);
x0=v_d(M32(0x398fc00u,0));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
x1=v_d(M32(eax,0));
esi=ecx;
x1=S_mulss(x1,x0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=0x6u;
MV(ebp-0x30u,0)=x1;
x1=v_d(M32(eax,4));
x1=S_mulss(x1,x0);
esp-=4;M32(esp,0)=0x8u;
M32(ebp-0x4u,0)=esi;
M32(ebp-0xcu,0)=x1[0];
x1=v_d(M32(eax,8));
x1=S_mulss(x1,x0);
M32(ebp-0x8u,0)=x1[0];
SG(ebx);CP(0x18496c0)g_esp=esp;eax=f_18495d0(ecx,edx);esp+=20;
ecx=M16(esi,0);
x6=MV(ebp-0x30u,0);
x5=v_d(M32(ebp-0x8u,0));
x0=x6;
x4=v_d(M32(ebp-0xcu,0));
x3=x5;
x1=v_d(M32(0x399a9d0u,0));
eax=(ecx+1);
M16(esi,0)=(u16)eax;
x3=S_xorps(x3,x1);
eax=ecx;
x0=S_unpcklps(x0,x4);
ecx=M32(esi,12);
x2=x4;
M32(ebp-0x14u,0)=x5[0];
x2=S_xorps(x2,x1);
edx=(eax+eax*2);
eax=M32(ebp-0x14u,0);
M64(ecx+edx*4,0)=v_lo64(x0);
x0=x6;
M32(ecx+edx*4,8)=eax;
ecx=M16(esi,0);
x0=S_unpcklps(x0,x4);
M32(ebp-0x14u,0)=x3[0];
eax=(ecx+1);
M16(esi,0)=(u16)eax;
eax=ecx;
ecx=M32(esi,12);
edx=(eax+eax*2);
eax=M32(ebp-0x14u,0);
M64(ecx+edx*4,0)=v_lo64(x0);
x0=x6;
M32(ecx+edx*4,8)=eax;
ecx=M16(esi,0);
x0=S_unpcklps(x0,x2);
M32(ebp-0x14u,0)=x5[0];
eax=(ecx+1);
M16(esi,0)=(u16)eax;
eax=ecx;
ecx=M32(esi,12);
edx=(eax+eax*2);
eax=M32(ebp-0x14u,0);
M64(ecx+edx*4,0)=v_lo64(x0);
x0=x6;
M32(ecx+edx*4,8)=eax;
x6=S_xorps(x6,x1);
ecx=M16(esi,0);
M32(ebp-0x14u,0)=x3[0];
x0=S_unpcklps(x0,x2);
eax=(ecx+1);
M16(esi,0)=(u16)eax;
eax=ecx;
ecx=M32(esi,12);
edx=(eax+eax*2);
eax=M32(ebp-0x14u,0);
M64(ecx+edx*4,0)=v_lo64(x0);
M32(ecx+edx*4,8)=eax;
ecx=M16(esi,0);
M32(ebp-0x14u,0)=x5[0];
eax=(ecx+1);
M16(esi,0)=(u16)eax;
eax=ecx;
x0=x6;
ecx=M32(esi,12);
x0=S_unpcklps(x0,x4);
edx=(eax+eax*2);
eax=M32(ebp-0x14u,0);
M64(ecx+edx*4,0)=v_lo64(x0);
x0=x6;
M32(ecx+edx*4,8)=eax;
ecx=M16(esi,0);
x0=S_unpcklps(x0,x4);
M32(ebp-0x14u,0)=x3[0];
eax=(ecx+1);
M16(esi,0)=(u16)eax;
eax=ecx;
ecx=M32(esi,12);
edx=(eax+eax*2);
eax=M32(ebp-0x14u,0);
M64(ecx+edx*4,0)=v_lo64(x0);
x0=x6;
M32(ecx+edx*4,8)=eax;
ecx=M16(esi,0);
x0=S_unpcklps(x0,x2);
M32(ebp-0x14u,0)=x5[0];
x6=S_unpcklps(x6,x2);
eax=(ecx+1);
M16(esi,0)=(u16)eax;
eax=ecx;
ecx=M32(esi,12);
edx=(eax+eax*2);
eax=M32(ebp-0x14u,0);
M64(ecx+edx*4,0)=v_lo64(x0);
M32(ecx+edx*4,8)=eax;
ecx=M16(esi,0);
M32(ebp-0x14u,0)=x3[0];
eax=(ecx+1);
M16(esi,0)=(u16)eax;
eax=ecx;
ecx=M32(esi,12);
edx=(eax+eax*2);
eax=M32(ebp-0x14u,0);
M64(ecx+edx*4,0)=v_lo64(x6);
M32(ecx+edx*4,8)=eax;
eax=M16(esi,4);
edi=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M16(esi,4)=(u16)eax;
esi=M32(esi,12);
x6=v_d(M32(esi,28));
x6=S_subss(x6,v_d(M32(esi,16)));
x3=v_d(M32(esi,24));
x1=v_d(M32(esi,32));
x1=S_subss(x1,v_d(M32(esi,20)));
x2=v_d(M32(esi,8));
x2=S_subss(x2,v_d(M32(esi,20)));
x3=S_subss(x3,v_d(M32(esi,12)));
x5=v_d(M32(esi,0));
x0=x6;
x4=v_d(M32(esi,4));
x7=x1;
x5=S_subss(x5,v_d(M32(esi,12)));
x4=S_subss(x4,v_d(M32(esi,16)));
M32(ebp-0x8u,0)=x6[0];
x6=x3;
x0=S_mulss(x0,x2);
x6=S_mulss(x6,x2);
x2=v_d(M32(ebp-0x8u,0));
x1=S_mulss(x1,x5);
x7=S_mulss(x7,x4);
x6=S_subss(x6,x1);
x2=S_mulss(x2,x5);
x7=S_subss(x7,x0);
x3=S_mulss(x3,x4);
x0=x6;
M32(ebp-0x10u,0)=x6[0];
x2=S_subss(x2,x3);
x0=S_mulss(x0,x6);
x1=x7;
M32(ebp-0xcu,0)=x7[0];
x1=S_mulss(x1,x7);
M32(ebp-0x8u,0)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x18498d3)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=edi;
x1=S_divss(x1,x0);
ecx=M32(ebp-0x4u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ecx,16);
x2=v_d(M32(ebp-0xcu,0));
x0=v_d(M32(ebp-0x10u,0));
x6=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,x1);
x2=S_mulss(x2,x1);
x6=S_mulss(x6,x1);
M32(ebp-0x1cu,0)=x0[0];
x0=S_mulss(x0,v_d(M32(esi,16)));
M32(ebp-0x20u,0)=x2[0];
x2=S_mulss(x2,v_d(M32(esi,12)));
M32(ebp-0x18u,0)=x6[0];
x6=S_mulss(x6,v_d(M32(esi,20)));
x0=S_addss(x0,x2);
x0=S_addss(x0,x6);
M32(ebp-0x14u,0)=x0[0];
x0=MV(ebp-0x20u,0);
MV(eax,0)=x0;
esi=M32(ecx,12);
eax=M16(ecx,4);
edi=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M16(ecx,4)=(u16)eax;
x6=v_d(M32(esi,52));
x6=S_subss(x6,v_d(M32(esi,16)));
x1=v_d(M32(esi,56));
x1=S_subss(x1,v_d(M32(esi,20)));
x3=v_d(M32(esi,48));
x2=v_d(M32(esi,68));
x2=S_subss(x2,v_d(M32(esi,20)));
x3=S_subss(x3,v_d(M32(esi,12)));
x5=v_d(M32(esi,60));
x7=x1;
x4=v_d(M32(esi,64));
x0=x6;
x5=S_subss(x5,v_d(M32(esi,12)));
x4=S_subss(x4,v_d(M32(esi,16)));
M32(ebp-0x8u,0)=x6[0];
x6=x3;
x0=S_mulss(x0,x2);
x6=S_mulss(x6,x2);
x2=v_d(M32(ebp-0x8u,0));
x1=S_mulss(x1,x5);
x7=S_mulss(x7,x4);
x6=S_subss(x6,x1);
x2=S_mulss(x2,x5);
x7=S_subss(x7,x0);
x3=S_mulss(x3,x4);
x0=x6;
M32(ebp-0xcu,0)=x6[0];
x2=S_subss(x2,x3);
x0=S_mulss(x0,x6);
x1=x7;
M32(ebp-0x10u,0)=x7[0];
x1=S_mulss(x1,x7);
M32(ebp-0x8u,0)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x18499e9)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x2=v_d(M32(ebp-0x10u,0));
x0=v_d(M32(ebp-0xcu,0));
x6=v_d(M32(ebp-0x8u,0));
x2=S_mulss(x2,x1);
x0=S_mulss(x0,x1);
x6=S_mulss(x6,x1);
M32(ebp-0x20u,0)=x2[0];
M32(ebp-0x1cu,0)=x0[0];
x0=S_mulss(x0,v_d(M32(esi,16)));
eax=edi;
ecx=M32(ebp-0x4u,0);
x2=S_mulss(x2,v_d(M32(esi,12)));
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x18u,0)=x6[0];
x6=S_mulss(x6,v_d(M32(esi,20)));
eax=eax+M32(ecx,16);
x0=S_addss(x0,x2);
x0=S_addss(x0,x6);
M32(ebp-0x14u,0)=x0[0];
x0=MV(ebp-0x20u,0);
MV(eax,0)=x0;
esi=M32(ecx,12);
eax=M16(ecx,4);
edi=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M16(ecx,4)=(u16)eax;
x6=v_d(M32(esi,76));
x6=S_subss(x6,v_d(M32(esi,4)));
x1=v_d(M32(esi,80));
x1=S_subss(x1,v_d(M32(esi,8)));
x3=v_d(M32(esi,72));
x2=v_d(M32(esi,56));
x2=S_subss(x2,v_d(M32(esi,8)));
x3=S_subss(x3,v_d(M32(esi,0)));
x5=v_d(M32(esi,48));
x7=x1;
x4=v_d(M32(esi,52));
x0=x6;
x5=S_subss(x5,v_d(M32(esi,0)));
x4=S_subss(x4,v_d(M32(esi,4)));
M32(ebp-0x8u,0)=x6[0];
x6=x3;
x0=S_mulss(x0,x2);
x6=S_mulss(x6,x2);
x2=v_d(M32(ebp-0x8u,0));
x1=S_mulss(x1,x5);
x7=S_mulss(x7,x4);
x6=S_subss(x6,x1);
x2=S_mulss(x2,x5);
x7=S_subss(x7,x0);
x3=S_mulss(x3,x4);
x0=x6;
M32(ebp-0xcu,0)=x6[0];
x2=S_subss(x2,x3);
x0=S_mulss(x0,x6);
x1=x7;
M32(ebp-0x10u,0)=x7[0];
x1=S_mulss(x1,x7);
M32(ebp-0x8u,0)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1849afd)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=edi;
x1=S_divss(x1,x0);
ecx=M32(ebp-0x4u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ecx,16);
x0=v_d(M32(ebp-0xcu,0));
x2=v_d(M32(ebp-0x10u,0));
x6=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,x1);
x2=S_mulss(x2,x1);
x6=S_mulss(x6,x1);
x1=v_d(M32(esi,4));
x1=S_mulss(x1,x0);
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,0));
x0=S_mulss(x0,x2);
M32(ebp-0x20u,0)=x2[0];
M32(ebp-0x18u,0)=x6[0];
x1=S_addss(x1,x0);
x0=v_d(M32(esi,8));
x0=S_mulss(x0,x6);
x1=S_addss(x1,x0);
M32(ebp-0x14u,0)=x1[0];
x0=MV(ebp-0x20u,0);
MV(eax,0)=x0;
esi=M32(ecx,12);
eax=M16(ecx,4);
edi=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M16(ecx,4)=(u16)eax;
x4=v_d(M32(esi,88));
x4=S_subss(x4,v_d(M32(esi,52)));
x1=v_d(M32(esi,92));
x1=S_subss(x1,v_d(M32(esi,56)));
x3=v_d(M32(esi,84));
x2=v_d(M32(esi,68));
x2=S_subss(x2,v_d(M32(esi,56)));
x3=S_subss(x3,v_d(M32(esi,48)));
x7=v_d(M32(esi,60));
x6=x1;
x5=v_d(M32(esi,64));
x0=x4;
x7=S_subss(x7,v_d(M32(esi,48)));
x5=S_subss(x5,v_d(M32(esi,52)));
M32(ebp-0x8u,0)=x4[0];
x4=x3;
x0=S_mulss(x0,x2);
x4=S_mulss(x4,x2);
x2=v_d(M32(ebp-0x8u,0));
x1=S_mulss(x1,x7);
x6=S_mulss(x6,x5);
x4=S_subss(x4,x1);
x2=S_mulss(x2,x7);
x6=S_subss(x6,x0);
x3=S_mulss(x3,x5);
x0=x4;
M32(ebp-0xcu,0)=x4[0];
x2=S_subss(x2,x3);
x0=S_mulss(x0,x4);
x1=x6;
M32(ebp-0x10u,0)=x6[0];
x1=S_mulss(x1,x6);
M32(ebp-0x8u,0)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1849c1e)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(0x398fe6cu,0));
eax=edi;
x2=S_divss(x2,x0);
ecx=M32(ebp-0x4u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ecx,16);
x3=v_d(M32(esi,52));
x0=x2;
x1=x2;
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x10u,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x8u,0)));
x3=S_mulss(x3,x0);
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,48));
x0=S_mulss(x0,x1);
M32(ebp-0x18u,0)=x2[0];
M32(ebp-0x20u,0)=x1[0];
x3=S_addss(x3,x0);
x0=v_d(M32(esi,56));
x0=S_mulss(x0,x2);
x3=S_addss(x3,x0);
M32(ebp-0x14u,0)=x3[0];
x0=MV(ebp-0x20u,0);
MV(eax,0)=x0;
esi=M32(ecx,12);
eax=M16(ecx,4);
edi=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M16(ecx,4)=(u16)eax;
x7=v_d(M32(esi,36));
x5=v_d(M32(esi,40));
x2=v_d(M32(esi,44));
x7=S_subss(x7,v_d(M32(esi,84)));
x5=S_subss(x5,v_d(M32(esi,88)));
x2=S_subss(x2,v_d(M32(esi,92)));
x3=v_d(M32(esi,24));
x4=v_d(M32(esi,28));
x4=S_subss(x4,v_d(M32(esi,88)));
x1=v_d(M32(esi,32));
x1=S_subss(x1,v_d(M32(esi,92)));
x3=S_subss(x3,v_d(M32(esi,84)));
M32(ebp-0x8u,0)=x4[0];
x0=x4;
x0=S_mulss(x0,x2);
x6=x1;
x4=x3;
x1=S_mulss(x1,x7);
x4=S_mulss(x4,x2);
x2=v_d(M32(ebp-0x8u,0));
x6=S_mulss(x6,x5);
x4=S_subss(x4,x1);
x2=S_mulss(x2,x7);
x6=S_subss(x6,x0);
x3=S_mulss(x3,x5);
x0=x4;
M32(ebp-0xcu,0)=x4[0];
x2=S_subss(x2,x3);
x0=S_mulss(x0,x4);
x1=x6;
M32(ebp-0x10u,0)=x6[0];
x1=S_mulss(x1,x6);
M32(ebp-0x8u,0)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1849d3a)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(0x398fe6cu,0));
eax=edi;
x2=S_divss(x2,x0);
ecx=M32(ebp-0x4u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ecx,16);
x0=x2;
x1=x2;
x1=S_mulss(x1,v_d(M32(ebp-0xcu,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x10u,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x1cu,0)=x1[0];
x1=S_mulss(x1,v_d(M32(esi,88)));
M32(ebp-0x20u,0)=x0[0];
x0=S_mulss(x0,v_d(M32(esi,84)));
M32(ebp-0x18u,0)=x2[0];
x2=S_mulss(x2,v_d(M32(esi,92)));
x1=S_addss(x1,x0);
x1=S_addss(x1,x2);
M32(ebp-0x14u,0)=x1[0];
x0=MV(ebp-0x20u,0);
MV(eax,0)=x0;
esi=M32(ecx,12);
eax=M16(ecx,4);
edi=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M16(ecx,4)=(u16)eax;
x4=v_d(M32(esi,40));
x4=S_subss(x4,v_d(M32(esi,64)));
x1=v_d(M32(esi,44));
x1=S_subss(x1,v_d(M32(esi,68)));
x5=v_d(M32(esi,16));
x2=v_d(M32(esi,20));
x2=S_subss(x2,v_d(M32(esi,68)));
x5=S_subss(x5,v_d(M32(esi,64)));
x3=v_d(M32(esi,36));
x0=x4;
x7=v_d(M32(esi,12));
x6=x1;
x3=S_subss(x3,v_d(M32(esi,60)));
x7=S_subss(x7,v_d(M32(esi,60)));
x6=S_mulss(x6,x5);
x0=S_mulss(x0,x2);
M32(ebp-0x8u,0)=x4[0];
x4=x3;
x4=S_mulss(x4,x2);
x6=S_subss(x6,x0);
x1=S_mulss(x1,x7);
x4=S_subss(x4,x1);
M32(ebp-0x10u,0)=x6[0];
x2=v_d(M32(ebp-0x8u,0));
x1=x6;
x2=S_mulss(x2,x7);
x0=x4;
x3=S_mulss(x3,x5);
x1=S_mulss(x1,x6);
x2=S_subss(x2,x3);
x0=S_mulss(x0,x4);
M32(ebp-0xcu,0)=x4[0];
x0=S_addss(x0,x1);
x1=x2;
M32(ebp-0x8u,0)=x2[0];
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x1849e4a)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(0x398fe6cu,0));
eax=edi;
x2=S_divss(x2,x0);
ecx=M32(ebp-0x4u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=M32(esp,0);esp+=4;
eax=eax+M32(ecx,16);
x0=x2;
x1=x2;
x1=S_mulss(x1,v_d(M32(ebp-0xcu,0)));
x0=S_mulss(x0,v_d(M32(ebp-0x10u,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x1cu,0)=x1[0];
x1=S_mulss(x1,v_d(M32(esi,64)));
M32(ebp-0x20u,0)=x0[0];
x0=S_mulss(x0,v_d(M32(esi,60)));
M32(ebp-0x18u,0)=x2[0];
x2=S_mulss(x2,v_d(M32(esi,68)));
esi=M32(esp,0);esp+=4;
x1=S_addss(x1,x0);
x1=S_addss(x1,x2);
M32(ebp-0x14u,0)=x1[0];
x0=MV(ebp-0x20u,0);
MV(eax,0)=x0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1849ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L1849ec0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x38u;
eax=M32(ebx,8);
x0=v_d(M32(0x398fc00u,0));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
x1=v_d(M32(eax,0));
esi=ecx;
x1=S_mulss(x1,x0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x9u;
esp-=4;M32(esp,0)=0x5u;
MV(ebp-0x30u,0)=x1;
x1=v_d(M32(eax,4));
x1=S_mulss(x1,x0);
esp-=4;M32(esp,0)=0x6u;
M32(ebp-0x4u,0)=esi;
M32(ebp-0xcu,0)=x1[0];
x1=v_d(M32(eax,8));
x1=S_mulss(x1,x0);
M32(ebp-0x8u,0)=x1[0];
SG(ebx);CP(0x1849f20)g_esp=esp;eax=f_18495d0(ecx,edx);esp+=20;
ecx=M16(esi,0);
x6=MV(ebp-0x30u,0);
x5=v_d(M32(ebp-0x8u,0));
x0=x6;
x3=v_d(M32(ebp-0xcu,0));
x2=x5;
x1=v_d(M32(0x399a9d0u,0));
eax=(ecx+1);
M16(esi,0)=(u16)eax;
x4=x3;
eax=ecx;
x0=S_unpcklps(x0,x3);
ecx=M32(esi,12);
x4=S_xorps(x4,x1);
M32(ebp-0x14u,0)=x5[0];
x2=S_xorps(x2,x1);
edx=(eax+eax*2);
eax=M32(ebp-0x14u,0);
M64(ecx+edx*4,0)=v_lo64(x0);
x0=x6;
M32(ecx+edx*4,8)=eax;
ecx=M16(esi,0);
x0=S_unpcklps(x0,x4);
M32(ebp-0x14u,0)=x5[0];
eax=(ecx+1);
M16(esi,0)=(u16)eax;
eax=ecx;
ecx=M32(esi,12);
edx=(eax+eax*2);
eax=M32(ebp-0x14u,0);
M64(ecx+edx*4,0)=v_lo64(x0);
x0=x6;
M32(ecx+edx*4,8)=eax;
x6=S_xorps(x6,x1);
ecx=M16(esi,0);
x0=S_unpcklps(x0,x4);
M32(ebp-0x14u,0)=x2[0];
eax=(ecx+1);
M16(esi,0)=(u16)eax;
eax=ecx;
ecx=M32(esi,12);
edx=(eax+eax*2);
eax=M32(ebp-0x14u,0);
M64(ecx+edx*4,0)=v_lo64(x0);
x0=x6;
M32(ecx+edx*4,8)=eax;
ecx=M16(esi,0);
M32(ebp-0x14u,0)=x5[0];
x0=S_unpcklps(x0,x3);
eax=(ecx+1);
M16(esi,0)=(u16)eax;
eax=ecx;
ecx=M32(esi,12);
edx=(eax+eax*2);
eax=M32(ebp-0x14u,0);
M64(ecx+edx*4,0)=v_lo64(x0);
M32(ecx+edx*4,8)=eax;
ecx=M16(esi,0);
M32(ebp-0x14u,0)=x5[0];
eax=(ecx+1);
M16(esi,0)=(u16)eax;
eax=ecx;
x0=x6;
ecx=M32(esi,12);
x0=S_unpcklps(x0,x4);
x6=S_unpcklps(x6,x4);
edx=(eax+eax*2);
eax=M32(ebp-0x14u,0);
M64(ecx+edx*4,0)=v_lo64(x0);
M32(ecx+edx*4,8)=eax;
ecx=M16(esi,0);
M32(ebp-0x14u,0)=x2[0];
eax=(ecx+1);
M16(esi,0)=(u16)eax;
eax=ecx;
ecx=M32(esi,12);
edx=(eax+eax*2);
eax=M32(ebp-0x14u,0);
M64(ecx+edx*4,0)=v_lo64(x6);
M32(ecx+edx*4,8)=eax;
eax=M16(esi,4);
edi=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M16(esi,4)=(u16)eax;
esi=M32(esi,12);
x4=v_d(M32(esi,52));
x4=S_subss(x4,v_d(M32(esi,4)));
x1=v_d(M32(esi,56));
x1=S_subss(x1,v_d(M32(esi,8)));
x3=v_d(M32(esi,48));
x2=v_d(M32(esi,44));
x2=S_subss(x2,v_d(M32(esi,8)));
x3=S_subss(x3,v_d(M32(esi,0)));
x7=v_d(M32(esi,36));
x6=x1;
x5=v_d(M32(esi,40));
x0=x4;
x7=S_subss(x7,v_d(M32(esi,0)));
x5=S_subss(x5,v_d(M32(esi,4)));
M32(ebp-0x8u,0)=x4[0];
x4=x3;
x0=S_mulss(x0,x2);
x4=S_mulss(x4,x2);
x2=v_d(M32(ebp-0x8u,0));
x1=S_mulss(x1,x7);
x6=S_mulss(x6,x5);
x4=S_subss(x4,x1);
x2=S_mulss(x2,x7);
x6=S_subss(x6,x0);
x3=S_mulss(x3,x5);
x0=x4;
M32(ebp-0x10u,0)=x4[0];
x2=S_subss(x2,x3);
x0=S_mulss(x0,x4);
x1=x6;
M32(ebp-0xcu,0)=x6[0];
x1=S_mulss(x1,x6);
M32(ebp-0x8u,0)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x184a0e2)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(0x398fe6cu,0));
x2=S_divss(x2,x0);
x3=v_d(M32(esi,4));
x0=x2;
x1=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x10u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0xcu,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x8u,0)));
x3=S_mulss(x3,x0);
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,0));
x0=S_mulss(x0,x1);
M32(ebp-0x20u,0)=x1[0];
M32(ebp-0x18u,0)=x2[0];
x3=S_addss(x3,x0);
x0=v_d(M32(esi,8));
x0=S_mulss(x0,x2);
x3=S_addss(x3,x0);
M32(ebp-0x14u,0)=x3[0];
ecx=M32(ebp-0x4u,0);
eax=edi;
x0=MV(ebp-0x20u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ecx,16);
MV(eax,0)=x0;
esi=M32(ecx,12);
eax=M16(ecx,4);
edi=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M16(ecx,4)=(u16)eax;
x7=v_d(M32(esi,28));
x7=S_subss(x7,v_d(M32(esi,40)));
x1=v_d(M32(esi,32));
x1=S_subss(x1,v_d(M32(esi,44)));
x3=v_d(M32(esi,24));
x2=v_d(M32(esi,8));
x2=S_subss(x2,v_d(M32(esi,44)));
x3=S_subss(x3,v_d(M32(esi,36)));
x6=v_d(M32(esi,0));
x5=x1;
x4=v_d(M32(esi,4));
x0=x7;
x6=S_subss(x6,v_d(M32(esi,36)));
x4=S_subss(x4,v_d(M32(esi,40)));
M32(ebp-0x8u,0)=x7[0];
x7=x3;
x0=S_mulss(x0,x2);
x7=S_mulss(x7,x2);
x2=v_d(M32(ebp-0x8u,0));
x1=S_mulss(x1,x6);
x5=S_mulss(x5,x4);
x7=S_subss(x7,x1);
x2=S_mulss(x2,x6);
x5=S_subss(x5,x0);
x3=S_mulss(x3,x4);
x0=x7;
M32(ebp-0xcu,0)=x7[0];
x2=S_subss(x2,x3);
x0=S_mulss(x0,x7);
x1=x5;
M32(ebp-0x10u,0)=x5[0];
x1=S_mulss(x1,x5);
M32(ebp-0x8u,0)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x184a1fc)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=edi;
x1=S_divss(x1,x0);
ecx=M32(ebp-0x4u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ecx,16);
x2=v_d(M32(ebp-0xcu,0));
x7=v_d(M32(ebp-0x8u,0));
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x10u,0)));
x2=S_mulss(x2,x1);
x7=S_mulss(x7,x1);
x1=v_d(M32(esi,40));
x1=S_mulss(x1,x2);
M32(ebp-0x1cu,0)=x2[0];
x2=v_d(M32(esi,36));
x2=S_mulss(x2,x0);
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(esi,44));
x1=S_addss(x1,x2);
x0=S_mulss(x0,x7);
M32(ebp-0x18u,0)=x7[0];
x1=S_addss(x1,x0);
M32(ebp-0x14u,0)=x1[0];
x0=MV(ebp-0x20u,0);
MV(eax,0)=x0;
eax=M16(ecx,4);
esi=M32(ecx,12);
edi=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M16(ecx,4)=(u16)eax;
x5=v_d(M32(esi,12));
x6=v_d(M32(esi,28));
x6=S_subss(x6,v_d(M32(esi,4)));
x1=v_d(M32(esi,32));
x1=S_subss(x1,v_d(M32(esi,8)));
x3=v_d(M32(esi,24));
x2=v_d(M32(esi,20));
x2=S_subss(x2,v_d(M32(esi,8)));
x3=S_subss(x3,v_d(M32(esi,0)));
x4=v_d(M32(esi,16));
x7=x1;
x5=S_subss(x5,v_d(M32(esi,0)));
x4=S_subss(x4,v_d(M32(esi,4)));
M32(ebp-0x8u,0)=x6[0];
x0=x6;
x0=S_mulss(x0,x2);
x6=x3;
x6=S_mulss(x6,x2);
x2=v_d(M32(ebp-0x8u,0));
x1=S_mulss(x1,x5);
x7=S_mulss(x7,x4);
x6=S_subss(x6,x1);
x2=S_mulss(x2,x5);
x7=S_subss(x7,x0);
x3=S_mulss(x3,x4);
x0=x6;
M32(ebp-0xcu,0)=x6[0];
x2=S_subss(x2,x3);
x0=S_mulss(x0,x6);
x1=x7;
M32(ebp-0x10u,0)=x7[0];
x1=S_mulss(x1,x7);
M32(ebp-0x8u,0)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x184a31b)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=edi;
x1=S_divss(x1,x0);
ecx=M32(ebp-0x4u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ecx,16);
x0=v_d(M32(ebp-0xcu,0));
x6=v_d(M32(ebp-0x8u,0));
x2=v_d(M32(ebp-0x10u,0));
x0=S_mulss(x0,x1);
x2=S_mulss(x2,x1);
x6=S_mulss(x6,x1);
x1=v_d(M32(esi,4));
x1=S_mulss(x1,x0);
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(esi,0));
x0=S_mulss(x0,x2);
M32(ebp-0x20u,0)=x2[0];
M32(ebp-0x18u,0)=x6[0];
x1=S_addss(x1,x0);
x0=v_d(M32(esi,8));
x0=S_mulss(x0,x6);
x1=S_addss(x1,x0);
M32(ebp-0x14u,0)=x1[0];
x0=MV(ebp-0x20u,0);
MV(eax,0)=x0;
esi=M32(ecx,12);
eax=M16(ecx,4);
edi=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M16(ecx,4)=(u16)eax;
x6=v_d(M32(esi,52));
x6=S_subss(x6,v_d(M32(esi,40)));
x5=v_d(M32(esi,60));
x4=v_d(M32(esi,64));
x2=v_d(M32(esi,68));
x3=v_d(M32(esi,48));
x1=v_d(M32(esi,56));
x5=S_subss(x5,v_d(M32(esi,36)));
x4=S_subss(x4,v_d(M32(esi,40)));
x2=S_subss(x2,v_d(M32(esi,44)));
x3=S_subss(x3,v_d(M32(esi,36)));
x1=S_subss(x1,v_d(M32(esi,44)));
M32(ebp-0x8u,0)=x6[0];
x7=x1;
x0=x6;
x0=S_mulss(x0,x2);
x6=x3;
x6=S_mulss(x6,x2);
x2=v_d(M32(ebp-0x8u,0));
x1=S_mulss(x1,x5);
x7=S_mulss(x7,x4);
x6=S_subss(x6,x1);
x2=S_mulss(x2,x5);
x7=S_subss(x7,x0);
x3=S_mulss(x3,x4);
x0=x6;
M32(ebp-0xcu,0)=x6[0];
x2=S_subss(x2,x3);
x0=S_mulss(x0,x6);
x1=x7;
M32(ebp-0x10u,0)=x7[0];
x1=S_mulss(x1,x7);
M32(ebp-0x8u,0)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x184a43c)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=edi;
x1=S_divss(x1,x0);
ecx=M32(ebp-0x4u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ecx,16);
x2=v_d(M32(ebp-0x10u,0));
x0=v_d(M32(ebp-0xcu,0));
x6=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,x1);
x2=S_mulss(x2,x1);
x6=S_mulss(x6,x1);
M32(ebp-0x20u,0)=x2[0];
x2=S_mulss(x2,v_d(M32(esi,36)));
M32(ebp-0x1cu,0)=x0[0];
x0=S_mulss(x0,v_d(M32(esi,40)));
M32(ebp-0x18u,0)=x6[0];
x6=S_mulss(x6,v_d(M32(esi,44)));
x0=S_addss(x0,x2);
x0=S_addss(x0,x6);
M32(ebp-0x14u,0)=x0[0];
x0=MV(ebp-0x20u,0);
MV(eax,0)=x0;
esi=M32(ecx,12);
eax=M16(ecx,4);
edi=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M16(ecx,4)=(u16)eax;
x3=v_d(M32(esi,12));
x2=v_d(M32(esi,32));
x2=S_subss(x2,v_d(M32(esi,68)));
x3=S_subss(x3,v_d(M32(esi,60)));
x0=v_d(M32(esi,16));
x0=S_subss(x0,v_d(M32(esi,64)));
x1=v_d(M32(esi,20));
x1=S_subss(x1,v_d(M32(esi,68)));
x5=v_d(M32(esi,24));
x6=x3;
x4=v_d(M32(esi,28));
x5=S_subss(x5,v_d(M32(esi,60)));
x4=S_subss(x4,v_d(M32(esi,64)));
M32(ebp-0x8u,0)=x0[0];
x7=x1;
x0=S_mulss(x0,x2);
x6=S_mulss(x6,x2);
x2=v_d(M32(ebp-0x8u,0));
x7=S_mulss(x7,x4);
x1=S_mulss(x1,x5);
x2=S_mulss(x2,x5);
x7=S_subss(x7,x0);
x3=S_mulss(x3,x4);
x6=S_subss(x6,x1);
M32(ebp-0x10u,0)=x7[0];
x2=S_subss(x2,x3);
M32(ebp-0xcu,0)=x6[0];
M32(ebp-0x8u,0)=x2[0];
x1=x7;
x0=x6;
x1=S_mulss(x1,x7);
x0=S_mulss(x0,x6);
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x184a54f)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(0x398fe6cu,0));
eax=edi;
x3=S_divss(x3,x0);
ecx=M32(ebp-0x4u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
edi=M32(esp,0);esp+=4;
eax=eax+M32(ecx,16);
x0=v_d(M32(ebp-0xcu,0));
x1=v_d(M32(ebp-0x10u,0));
x2=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,x3);
x1=S_mulss(x1,x3);
M32(ebp-0x1cu,0)=x0[0];
x0=S_mulss(x0,v_d(M32(esi,64)));
M32(ebp-0x20u,0)=x1[0];
x1=S_mulss(x1,v_d(M32(esi,60)));
x2=S_mulss(x2,x3);
x0=S_addss(x0,x1);
M32(ebp-0x18u,0)=x2[0];
x2=S_mulss(x2,v_d(M32(esi,68)));
esi=M32(esp,0);esp+=4;
x0=S_addss(x0,x2);
M32(ebp-0x14u,0)=x0[0];
x0=MV(ebp-0x20u,0);
MV(eax,0)=x0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_184a5c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};
L184a5c0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x30u;
eax=M32(ebx,8);
x1=v_d(M32(0x398fc00u,0));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
x0=v_d(M32(eax,0));
esi=ecx;
x0=S_mulss(x0,x1);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x8u;
esp-=4;M32(esp,0)=0x5u;
M32(ebp-0xcu,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_mulss(x0,x1);
esp-=4;M32(esp,0)=0x5u;
M32(ebp-0x4u,0)=esi;
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(eax,8));
x0=S_mulss(x0,x1);
M32(ebp-0x10u,0)=x0[0];
SG(ebx);CP(0x184a621)g_esp=esp;eax=f_18495d0(ecx,edx);esp+=20;
ecx=M16(esi,0);
x4=v_d(M32(ebp-0x8u,0));
x2=v_d(M32(0x399a9d0u,0));
x6=x4;
x7=v_d(M32(ebp-0xcu,0));
x6=S_xorps(x6,x2);
x3=v_d(M32(ebp-0x10u,0));
eax=(ecx+1);
M16(esi,0)=(u16)eax;
x0=x7;
eax=ecx;
x0=S_unpcklps(x0,x6);
ecx=M32(esi,12);
x5=x3;
M32(ebp-0x24u,0)=x3[0];
x5=S_xorps(x5,x2);
x1=x7;
M32(ebp-0x18u,0)=x6[0];
edx=(eax+eax*2);
M32(ebp-0x1cu,0)=x5[0];
eax=M32(ebp-0x24u,0);
x1=S_xorps(x1,x2);
M64(ecx+edx*4,0)=v_lo64(x0);
x0=x7;
M32(ecx+edx*4,8)=eax;
ecx=M16(esi,0);
x0=S_unpcklps(x0,x6);
M32(ebp-0x24u,0)=x5[0];
eax=(ecx+1);
M16(esi,0)=(u16)eax;
eax=ecx;
ecx=M32(esi,12);
edx=(eax+eax*2);
eax=M32(ebp-0x24u,0);
M64(ecx+edx*4,0)=v_lo64(x0);
x0=x1;
M32(ecx+edx*4,8)=eax;
ecx=M16(esi,0);
M32(ebp-0x24u,0)=x5[0];
x0=S_unpcklps(x0,x6);
x1=S_unpcklps(x1,x6);
eax=(ecx+1);
M16(esi,0)=(u16)eax;
eax=ecx;
ecx=M32(esi,12);
edx=(eax+eax*2);
eax=M32(ebp-0x24u,0);
M64(ecx+edx*4,0)=v_lo64(x0);
M32(ecx+edx*4,8)=eax;
ecx=M16(esi,0);
M32(ebp-0x24u,0)=x3[0];
eax=(ecx+1);
M16(esi,0)=(u16)eax;
eax=ecx;
ecx=M32(esi,12);
edx=(eax+eax*2);
eax=M32(ebp-0x24u,0);
M64(ecx+edx*4,0)=v_lo64(x1);
M32(ecx+edx*4,8)=eax;
ecx=M16(esi,0);
eax=(ecx+1);
M16(esi,0)=(u16)eax;
x0=x7;
x0=S_unpcklps(x0,x4);
eax=ecx;
ecx=M32(esi,12);
M32(ebp-0x24u,0)=x5[0];
edx=(eax+eax*2);
eax=M32(ebp-0x24u,0);
M64(ecx+edx*4,0)=v_lo64(x0);
M32(ecx+edx*4,8)=eax;
eax=M16(esi,4);
edi=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M16(esi,4)=(u16)eax;
esi=M32(esi,12);
x4=v_d(M32(esi,52));
x4=S_subss(x4,v_d(M32(esi,4)));
x1=v_d(M32(esi,56));
x1=S_subss(x1,v_d(M32(esi,8)));
x3=v_d(M32(esi,48));
x2=v_d(M32(esi,20));
x2=S_subss(x2,v_d(M32(esi,8)));
x3=S_subss(x3,v_d(M32(esi,0)));
x7=v_d(M32(esi,12));
x6=x1;
x5=v_d(M32(esi,16));
x0=x4;
x7=S_subss(x7,v_d(M32(esi,0)));
x5=S_subss(x5,v_d(M32(esi,4)));
M32(ebp-0x8u,0)=x4[0];
x4=x3;
x0=S_mulss(x0,x2);
x4=S_mulss(x4,x2);
x2=v_d(M32(ebp-0x8u,0));
x1=S_mulss(x1,x7);
x6=S_mulss(x6,x5);
x4=S_subss(x4,x1);
x2=S_mulss(x2,x7);
x6=S_subss(x6,x0);
x3=S_mulss(x3,x5);
x0=x4;
M32(ebp-0x14u,0)=x4[0];
x2=S_subss(x2,x3);
x0=S_mulss(x0,x4);
x1=x6;
M32(ebp-0x10u,0)=x6[0];
x1=S_mulss(x1,x6);
M32(ebp-0x8u,0)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x184a7c9)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x2=v_d(M32(0x398fe6cu,0));
eax=edi;
x2=S_divss(x2,x0);
ecx=M32(ebp-0x4u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ecx,16);
x3=v_d(M32(esi,4));
x0=x2;
x1=x2;
x0=S_mulss(x0,v_d(M32(ebp-0x14u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x10u,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x8u,0)));
x3=S_mulss(x3,x0);
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(esi,0));
x0=S_mulss(x0,x1);
M32(ebp-0x30u,0)=x1[0];
M32(ebp-0x28u,0)=x2[0];
x3=S_addss(x3,x0);
x0=v_d(M32(esi,8));
x0=S_mulss(x0,x2);
x3=S_addss(x3,x0);
M32(ebp-0x24u,0)=x3[0];
x0=MV(ebp-0x30u,0);
MV(eax,0)=x0;
eax=M16(ecx,4);
edi=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
esi=M32(ecx,12);
M16(ecx,4)=(u16)eax;
x6=v_d(M32(esi,40));
x6=S_subss(x6,v_d(M32(esi,4)));
x1=v_d(M32(esi,44));
x1=S_subss(x1,v_d(M32(esi,8)));
x3=v_d(M32(esi,36));
x2=v_d(M32(esi,56));
x2=S_subss(x2,v_d(M32(esi,8)));
x3=S_subss(x3,v_d(M32(esi,0)));
x5=v_d(M32(esi,48));
x7=x1;
x4=v_d(M32(esi,52));
x0=x6;
x5=S_subss(x5,v_d(M32(esi,0)));
x4=S_subss(x4,v_d(M32(esi,4)));
M32(ebp-0x8u,0)=x6[0];
x6=x3;
x0=S_mulss(x0,x2);
x6=S_mulss(x6,x2);
x2=v_d(M32(ebp-0x8u,0));
x1=S_mulss(x1,x5);
x7=S_mulss(x7,x4);
x6=S_subss(x6,x1);
x2=S_mulss(x2,x5);
x7=S_subss(x7,x0);
x3=S_mulss(x3,x4);
x0=x6;
M32(ebp-0x10u,0)=x6[0];
x2=S_subss(x2,x3);
x0=S_mulss(x0,x6);
x1=x7;
M32(ebp-0x14u,0)=x7[0];
x1=S_mulss(x1,x7);
M32(ebp-0x8u,0)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x184a8e2)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=edi;
x1=S_divss(x1,x0);
ecx=M32(ebp-0x4u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ecx,16);
x0=v_d(M32(ebp-0x10u,0));
x2=v_d(M32(ebp-0x14u,0));
x6=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,x1);
x2=S_mulss(x2,x1);
x6=S_mulss(x6,x1);
x1=v_d(M32(esi,4));
x1=S_mulss(x1,x0);
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(esi,0));
x0=S_mulss(x0,x2);
M32(ebp-0x30u,0)=x2[0];
M32(ebp-0x28u,0)=x6[0];
x1=S_addss(x1,x0);
x0=v_d(M32(esi,8));
x0=S_mulss(x0,x6);
x1=S_addss(x1,x0);
M32(ebp-0x24u,0)=x1[0];
x0=MV(ebp-0x30u,0);
MV(eax,0)=x0;
esi=M32(ecx,12);
eax=M16(ecx,4);
edi=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M16(ecx,4)=(u16)eax;
x5=v_d(M32(esi,36));
x4=v_d(M32(esi,40));
x2=v_d(M32(esi,44));
x3=v_d(M32(esi,48));
x6=v_d(M32(esi,52));
x5=S_subss(x5,v_d(M32(esi,24)));
x4=S_subss(x4,v_d(M32(esi,28)));
x2=S_subss(x2,v_d(M32(esi,32)));
x3=S_subss(x3,v_d(M32(esi,24)));
x6=S_subss(x6,v_d(M32(esi,28)));
x1=v_d(M32(esi,56));
x0=x6;
x1=S_subss(x1,v_d(M32(esi,32)));
M32(ebp-0x8u,0)=x6[0];
x6=x3;
x0=S_mulss(x0,x2);
x6=S_mulss(x6,x2);
x2=v_d(M32(ebp-0x8u,0));
x7=x1;
x1=S_mulss(x1,x5);
x7=S_mulss(x7,x4);
x6=S_subss(x6,x1);
x2=S_mulss(x2,x5);
x7=S_subss(x7,x0);
x3=S_mulss(x3,x4);
x0=x6;
M32(ebp-0x10u,0)=x6[0];
x2=S_subss(x2,x3);
x0=S_mulss(x0,x6);
x1=x7;
M32(ebp-0x14u,0)=x7[0];
x1=S_mulss(x1,x7);
M32(ebp-0x8u,0)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x184aa03)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=edi;
x1=S_divss(x1,x0);
ecx=M32(ebp-0x4u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ecx,16);
x2=v_d(M32(ebp-0x14u,0));
x0=v_d(M32(ebp-0x10u,0));
x6=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,x1);
x2=S_mulss(x2,x1);
x6=S_mulss(x6,x1);
x1=v_d(M32(esi,32));
M32(ebp-0x2cu,0)=x0[0];
x0=S_mulss(x0,v_d(M32(esi,28)));
M32(ebp-0x30u,0)=x2[0];
x2=S_mulss(x2,v_d(M32(esi,24)));
x1=S_mulss(x1,x6);
x0=S_addss(x0,x2);
M32(ebp-0x28u,0)=x6[0];
x0=S_addss(x0,x1);
M32(ebp-0x24u,0)=x0[0];
x0=MV(ebp-0x30u,0);
MV(eax,0)=x0;
esi=M32(ecx,12);
eax=M16(ecx,4);
edi=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M16(ecx,4)=(u16)eax;
x6=v_d(M32(esi,40));
x6=S_subss(x6,v_d(M32(esi,16)));
x3=v_d(M32(esi,36));
x1=v_d(M32(esi,44));
x1=S_subss(x1,v_d(M32(esi,20)));
x5=v_d(M32(esi,0));
x4=v_d(M32(esi,4));
x0=x6;
x2=v_d(M32(esi,8));
x3=S_subss(x3,v_d(M32(esi,12)));
x2=S_subss(x2,v_d(M32(esi,20)));
x5=S_subss(x5,v_d(M32(esi,12)));
x4=S_subss(x4,v_d(M32(esi,16)));
M32(ebp-0x8u,0)=x6[0];
x7=x1;
x6=x3;
x0=S_mulss(x0,x2);
x7=S_mulss(x7,x4);
x6=S_mulss(x6,x2);
x1=S_mulss(x1,x5);
x7=S_subss(x7,x0);
x6=S_subss(x6,x1);
M32(ebp-0x14u,0)=x7[0];
M32(ebp-0x10u,0)=x6[0];
x2=v_d(M32(ebp-0x8u,0));
x1=x7;
x2=S_mulss(x2,x5);
x0=x6;
x3=S_mulss(x3,x4);
x1=S_mulss(x1,x7);
x2=S_subss(x2,x3);
x0=S_mulss(x0,x6);
x0=S_addss(x0,x1);
x1=x2;
M32(ebp-0x8u,0)=x2[0];
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x184ab1c)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=edi;
x1=S_divss(x1,x0);
ecx=M32(ebp-0x4u,0);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+M32(ecx,16);
x2=v_d(M32(ebp-0x14u,0));
x0=v_d(M32(ebp-0x10u,0));
x6=v_d(M32(ebp-0x8u,0));
x0=S_mulss(x0,x1);
x2=S_mulss(x2,x1);
x6=S_mulss(x6,x1);
M32(ebp-0x2cu,0)=x0[0];
x0=S_mulss(x0,v_d(M32(esi,16)));
M32(ebp-0x30u,0)=x2[0];
x2=S_mulss(x2,v_d(M32(esi,12)));
M32(ebp-0x28u,0)=x6[0];
x6=S_mulss(x6,v_d(M32(esi,20)));
x0=S_addss(x0,x2);
x0=S_addss(x0,x6);
M32(ebp-0x24u,0)=x0[0];
x0=MV(ebp-0x30u,0);
MV(eax,0)=x0;
esi=M32(ecx,12);
eax=M16(ecx,4);
edi=eax;
{u32 a=eax;u32 r=a+1;eax=r;}
M16(ecx,4)=(u16)eax;
x1=v_d(M32(esi,56));
x1=S_subss(x1,v_d(M32(esi,20)));
x3=v_d(M32(esi,48));
x2=v_d(M32(esi,32));
x2=S_subss(x2,v_d(M32(esi,20)));
x3=S_subss(x3,v_d(M32(esi,12)));
x0=v_d(M32(esi,52));
x7=x1;
x0=S_subss(x0,v_d(M32(esi,16)));
x5=v_d(M32(esi,24));
x4=v_d(M32(esi,28));
x5=S_subss(x5,v_d(M32(esi,12)));
x4=S_subss(x4,v_d(M32(esi,16)));
M32(ebp-0x8u,0)=x0[0];
x6=x3;
x0=S_mulss(x0,x2);
x6=S_mulss(x6,x2);
x2=v_d(M32(ebp-0x8u,0));
x1=S_mulss(x1,x5);
x7=S_mulss(x7,x4);
x6=S_subss(x6,x1);
x2=S_mulss(x2,x5);
x7=S_subss(x7,x0);
x3=S_mulss(x3,x4);
x0=x6;
M32(ebp-0x10u,0)=x6[0];
x2=S_subss(x2,x3);
x0=S_mulss(x0,x6);
x1=x7;
M32(ebp-0x14u,0)=x7[0];
x1=S_mulss(x1,x7);
M32(ebp-0x8u,0)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x184ac2f)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=v_d(M32(0x398fe6cu,0));
x3=S_divss(x3,x0);
x1=v_d(M32(ebp-0x14u,0));
eax=edi;
x0=v_d(M32(ebp-0x10u,0));
x2=v_d(M32(ebp-0x8u,0));
ecx=M32(ebp-0x4u,0);
x0=S_mulss(x0,x3);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x1=S_mulss(x1,x3);
eax=eax+M32(ecx,16);
M32(ebp-0x2cu,0)=x0[0];
x0=S_mulss(x0,v_d(M32(esi,16)));
edi=M32(esp,0);esp+=4;
M32(ebp-0x30u,0)=x1[0];
x1=S_mulss(x1,v_d(M32(esi,12)));
x2=S_mulss(x2,x3);
x3=v_d(M32(ebp-0xcu,0));
x0=S_addss(x0,x1);
x3=S_mulss(x3,v_d(M32(0x398fae0u,0)));
x1=v_d(M32(ebp-0x1cu,0));
x1=S_mulss(x1,v_d(M32(0x398fae0u,0)));
M32(ebp-0x28u,0)=x2[0];
x2=S_mulss(x2,v_d(M32(esi,20)));
esi=M32(esp,0);esp+=4;
x0=S_addss(x0,x2);
x2=v_d(M32(ebp-0x18u,0));
x2=S_mulss(x2,v_d(M32(0x398fc00u,0)));
M32(ebp-0x24u,0)=x0[0];
x0=MV(ebp-0x30u,0);
MV(eax,0)=x0;
eax=M32(ebx,12);
M32(eax,0)=x3[0];
M32(eax,4)=x2[0];
M32(eax,8)=x1[0];
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;return eax;
}
u32 f_184ace0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;double da=0,db=0;
L184ace0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x28u;
eax=M32(ebx,16);
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebx,8);
edx=ecx;
{u32 n=4;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esp-=4;M32(esp,0)=edi;
edx=edx+M32(esi,16);
x4=v_d(M32(edx,4));
x5=v_d(M32(edx,8));
x7=x4;
x7=S_mulss(x7,v_d(M32(eax,8)));
x0=x5;
x0=S_mulss(x0,v_d(M32(eax,4)));
x6=v_d(M32(edx,0));
x5=S_mulss(x5,v_d(M32(eax,0)));
x4=S_mulss(x4,v_d(M32(eax,0)));
x7=S_subss(x7,x0);
x0=x6;
x6=S_mulss(x6,v_d(M32(eax,4)));
x0=S_mulss(x0,v_d(M32(eax,8)));
eax=M32(esi,12);
M32(ebp-0x14u,0)=eax;
x6=S_subss(x6,x4);
eax=M32(esi,28);
x5=S_subss(x5,x0);
M32(ebp-0x4u,0)=x7[0];
ecx=(eax+ecx*8);
M32(ebp-0xcu,0)=x6[0];
eax=M32(ebx,20);
M32(ebp-0x8u,0)=x5[0];
edi=M8(ecx+eax,4);
eax=M32(esi,24);
M32(ebp-0x10u,0)=eax;
ecx=M8(eax+edi*4,2);
M32(ebp-0x18u,0)=ecx;
{u32 a=M32(ebx,8),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L184ad85;}
L184ad80:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+edi*4,0));
goto L184ad89;
L184ad85:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+edi*4,1));
L184ad89:;
x1=x7;
eax=(u8)eax;
x0=x5;
x1=S_mulss(x1,x7);
x0=S_mulss(x0,x5);
esi=(eax+eax*2);
x0=S_addss(x0,x1);
x1=x6;
x1=S_mulss(x1,x6);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x184adb1)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x5=v_d(M32(0x398fe6cu,0));
eax=M32(ebx,12);
x1=v_d(M32(0x3990e64u,0));
x5=S_divss(x5,x0);
x6=v_d(M32(ebp-0x8u,0));
x2=x1;
x0=v_q(M64(eax,0));
x4=x5;
eax=M32(eax,8);
x3=x5;
x3=S_mulss(x3,v_d(M32(ebp-0x4u,0)));
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x14u,0);
M64(ebp-0x24u,0)=v_lo64(x0);
x0=v_d(M32(0x39911bcu,0));
x0=S_maxss(x0,v_d(M32(ebp-0x24u,0)));
x7=v_d(M32(ebp-0xcu,0));
x4=S_mulss(x4,x6);
x5=S_mulss(x5,x7);
x2=S_minss(x2,x0);
x0=v_d(M32(0x39911bcu,0));
x0=S_maxss(x0,v_d(M32(ebp-0x20u,0)));
x2=S_mulss(x2,x3);
x3=S_mulss(x3,v_d(M32(eax+esi*4,0)));
x1=S_minss(x1,x0);
x0=v_d(M32(0x39911bcu,0));
x0=S_maxss(x0,v_d(M32(ebp-0x1cu,0)));
x1=S_mulss(x1,x4);
x4=S_mulss(x4,v_d(M32(eax+esi*4,4)));
x2=S_addss(x2,x1);
x1=v_d(M32(0x3990e64u,0));
x1=S_minss(x1,x0);
x4=S_addss(x4,x3);
x1=S_mulss(x1,x5);
x5=S_mulss(x5,v_d(M32(eax+esi*4,8)));
x2=S_addss(x2,x1);
x4=S_addss(x4,x5);
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto L184af7e;}
L184ae6b:;
eax=M32(ebp-0x18u,0);
{u32 a=M32(ebx,8),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x10u,0);
if((fa!=fb)){goto L184ae7c;}
L184ae76:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+edi*4,1));
goto L184ae7f;
L184ae7c:;
eax=(eax&0xffffff00u)|(u8)(M8(eax+edi*4,0));
L184ae7f:;
x0=v_d(M32(0x399a9d0u,0));
x2=v_d(M32(ebp-0x4u,0));
x7=S_xorps(x7,x0);
x2=S_xorps(x2,x0);
eax=(u8)eax;
x6=S_xorps(x6,x0);
M32(ebp-0x4u,0)=x2[0];
x1=x2;
M32(ebp-0x8u,0)=x6[0];
x0=x6;
x1=S_mulss(x1,x2);
esi=(eax+eax*2);
x0=S_mulss(x0,x6);
M32(ebp-0xcu,0)=x7[0];
x0=S_addss(x0,x1);
x1=x7;
x1=S_mulss(x1,x7);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x184aecc)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=M32(ebx,12);
x7=v_d(M32(0x39911bcu,0));
x1=S_divss(x1,x0);
x0=v_q(M64(eax,0));
x6=v_d(M32(0x3990e64u,0));
x5=v_d(M32(ebp-0x4u,0));
x2=x6;
x3=v_d(M32(ebp-0x8u,0));
x4=v_d(M32(ebp-0xcu,0));
eax=M32(eax,8);
M64(ebp-0x24u,0)=v_lo64(x0);
x0=x7;
x0=S_maxss(x0,v_d(M32(ebp-0x20u,0)));
x3=S_mulss(x3,x1);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x14u,0);
x4=S_mulss(x4,x1);
x2=S_minss(x2,x0);
x5=S_mulss(x5,x1);
x0=x7;
x1=x6;
x0=S_maxss(x0,v_d(M32(ebp-0x24u,0)));
x7=S_maxss(x7,v_d(M32(ebp-0x1cu,0)));
x2=S_mulss(x2,x3);
x3=S_mulss(x3,v_d(M32(eax+esi*4,4)));
x1=S_minss(x1,x0);
x6=S_minss(x6,x7);
x1=S_mulss(x1,x5);
x5=S_mulss(x5,v_d(M32(eax+esi*4,0)));
x6=S_mulss(x6,x4);
x2=S_addss(x2,x1);
x4=S_mulss(x4,v_d(M32(eax+esi*4,8)));
x3=S_addss(x3,x5);
x2=S_addss(x2,x6);
x3=S_addss(x3,x4);
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L184af7e;}
L184af71:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L184af7e:;
edi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_184af90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L184af90:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x78u;
eax=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esi=0;
ecx=M32(eax,28);
M32(ebp-0x4u,0)=eax;
M32(ebp-0x18u,0)=ecx;
{u32 a=M32(ecx+edi*8,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L184b239;}
L184afc4:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x58u);
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x184afd1)g_esp=esp;eax=f_18493d0(ecx,0);esp+=16;
edx=M32(ebx,12);
x4=v_d(M32(0x39911bcu,0));
x5=v_d(M32(0x3990e64u,0));
x2=x5;
x3=v_d(M32(ebp-0x4cu,0));
eax=M32(edx,8);
x1=x5;
x0=v_q(M64(edx,0));
M64(ebp-0x30u,0)=v_lo64(x0);
M32(ebp-0x28u,0)=eax;
eax=M32(ebx,16);
M32(ebp-0x14u,0)=x3[0];
x0=v_q(M64(eax,0));
M64(ebp-0x3cu,0)=v_lo64(x0);
x0=x4;
x0=S_maxss(x0,v_d(M32(ebp-0x30u,0)));
eax=M32(eax,8);
M32(ebp-0x34u,0)=eax;
x2=S_minss(x2,x0);
x0=x4;
x0=S_maxss(x0,v_d(M32(ebp-0x2cu,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x58u,0)));
x1=S_minss(x1,x0);
x0=x4;
x0=S_maxss(x0,v_d(M32(ebp-0x28u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x54u,0)));
x2=S_addss(x2,x1);
x1=x5;
x1=S_minss(x1,x0);
x0=x4;
x0=S_maxss(x0,v_d(M32(ebp-0x3cu,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x50u,0)));
x2=S_addss(x2,x1);
x1=x5;
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
x2=x5;
x2=S_minss(x2,x0);
x0=x4;
x0=S_maxss(x0,v_d(M32(ebp-0x38u,0)));
ecx=(ecx&0xffffff00u)|(u8)(((da>=db)?1:0));
x2=S_mulss(x2,v_d(M32(ebp-0x58u,0)));
x1=S_minss(x1,x0);
x0=x4;
x0=S_maxss(x0,v_d(M32(ebp-0x34u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x54u,0)));
x2=S_addss(x2,x1);
x1=x5;
x1=S_minss(x1,x0);
x1=S_mulss(x1,v_d(M32(ebp-0x50u,0)));
x2=S_addss(x2,x1);
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
{u8 a=(u8)ecx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184b21b;}
L184b0ab:;
eax=M32(ebx,16);
x1=v_d(M32(eax,4));
x1=S_subss(x1,v_d(M32(edx,4)));
x2=v_d(M32(eax,0));
x2=S_subss(x2,v_d(M32(edx,0)));
x3=v_d(M32(eax,8));
x3=S_subss(x3,v_d(M32(edx,8)));
x0=x1;
M32(ebp-0xcu,0)=x1[0];
x0=S_mulss(x0,x1);
x1=x2;
M32(ebp-0x8u,0)=x2[0];
x1=S_mulss(x1,x2);
M32(ebp-0x10u,0)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x184b0fb)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=(ebp-0x48u);
x1=S_divss(x1,x0);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x48u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x10u,0)));
M32(ebp-0x44u,0)=x0[0];
M32(ebp-0x40u,0)=x1[0];
CP(0x184b13a)g_esp=esp;eax=f_de40e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
x5=v_d(M32(ebp-0x60u,0));
x6=v_d(M32(ebp-0x64u,0));
x3=x5;
x1=v_d(M32(ebp-0x54u,0));
x0=x6;
x2=v_d(M32(ebp-0x58u,0));
x7=v_d(M32(ebp-0x5cu,0));
x0=S_mulss(x0,x2);
x3=S_mulss(x3,x1);
x3=S_addss(x3,x0);
x0=x7;
x0=S_mulss(x0,v_d(M32(ebp-0x50u,0)));
x3=S_addss(x3,x0);
x0=(V){0,0,0,0};
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L184b194;}
L184b17d:;
M32(ebp-0x24u,0)=0x7f800000u;
M32(ebp-0x20u,0)=0x7f800000u;
M32(ebp-0x1cu,0)=0x7f800000u;
goto L184b205;
L184b194:;
x0=v_d(M32(ebp-0x70u,0));
x4=v_d(M32(ebp-0x6cu,0));
x0=S_mulss(x0,x2);
x4=S_mulss(x4,x1);
x4=S_addss(x4,x0);
x0=v_d(M32(ebp-0x68u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x50u,0)));
x4=S_addss(x4,x0);
x0=v_d(M32(ebp-0x14u,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_cvtss2sd(x0,x0);
x0=S_cvtsd2ss(x0,x0);
x4=S_addss(x4,x0);
x4=S_xorps(x4,MV(0x399a9d0u,0));
x4=S_divss(x4,x3);
x6=S_mulss(x6,x4);
x5=S_mulss(x5,x4);
x6=S_addss(x6,v_d(M32(ebp-0x70u,0)));
x7=S_mulss(x7,x4);
x5=S_addss(x5,v_d(M32(ebp-0x6cu,0)));
x7=S_addss(x7,v_d(M32(ebp-0x68u,0)));
M32(ebp-0x24u,0)=x6[0];
M32(ebp-0x20u,0)=x5[0];
M32(ebp-0x1cu,0)=x7[0];
L184b205:;
ecx=M32(ebp-0x4u,0);
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x184b217)g_esp=esp;eax=f_184ace0(ecx,0);esp+=20;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L184b22c;}
L184b21b:;
eax=M32(ebp-0x18u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(eax+edi*8,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L184b239;}
L184b224:;
eax=M32(ebp-0x4u,0);
goto L184afc4;
L184b22c:;
eax=esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L184b239:;
edi=M32(esp,0);esp+=4;
eax=eax|0xffffffffu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_184b250(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L184b250:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x78u;
eax=M32(ecx,28);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esi=0;
M32(ebp-0x4u,0)=ecx;
M32(ebp-0x18u,0)=eax;
{u32 a=M32(eax+edi*8,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L184b55b;}
L184b282:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
CP(0x184b28d)g_esp=esp;eax=f_18493d0(ecx,0);esp+=16;
edx=M32(ebx,12);
x3=v_d(M32(0x39911bcu,0));
x4=v_d(M32(0x3990e64u,0));
x2=x4;
x1=x4;
eax=M32(edx,8);
x0=v_q(M64(edx,0));
M64(ebp-0x3cu,0)=v_lo64(x0);
M32(ebp-0x34u,0)=eax;
eax=M32(ebx,16);
x0=v_q(M64(eax,0));
M64(ebp-0x30u,0)=v_lo64(x0);
x0=x3;
x0=S_maxss(x0,v_d(M32(ebp-0x30u,0)));
eax=M32(eax,8);
M32(ebp-0x28u,0)=eax;
x2=S_minss(x2,x0);
x0=x3;
x0=S_maxss(x0,v_d(M32(ebp-0x2cu,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x58u,0)));
x1=S_minss(x1,x0);
x0=x3;
x0=S_maxss(x0,v_d(M32(ebp-0x28u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x54u,0)));
x2=S_addss(x2,x1);
x1=x4;
x1=S_minss(x1,x0);
x0=v_d(M32(ebp-0x4cu,0));
M32(ebp-0x14u,0)=x0[0];
x1=S_mulss(x1,v_d(M32(ebp-0x50u,0)));
x2=S_addss(x2,x1);
x1=x4;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
x0=x3;
x2=x4;
x0=S_maxss(x0,v_d(M32(ebp-0x3cu,0)));
ecx=(ecx&0xffffff00u)|(u8)(((da>=db)?1:0));
x2=S_minss(x2,x0);
x0=x3;
x0=S_maxss(x0,v_d(M32(ebp-0x38u,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x58u,0)));
x1=S_minss(x1,x0);
x0=x3;
x0=S_maxss(x0,v_d(M32(ebp-0x34u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x54u,0)));
x2=S_addss(x2,x1);
x1=x4;
x1=S_minss(x1,x0);
x1=S_mulss(x1,v_d(M32(ebp-0x50u,0)));
x2=S_addss(x2,x1);
{double a=v_f(x2),b=MF(ebp-0x4cu,0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
{u8 a=(u8)eax,b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184b54b;}
L184b368:;
eax=M32(ebx,16);
x1=v_d(M32(eax,4));
x1=S_subss(x1,v_d(M32(edx,4)));
x2=v_d(M32(eax,0));
x2=S_subss(x2,v_d(M32(edx,0)));
x3=v_d(M32(eax,8));
x3=S_subss(x3,v_d(M32(edx,8)));
x0=x1;
M32(ebp-0xcu,0)=x1[0];
x0=S_mulss(x0,x1);
x1=x2;
M32(ebp-0x8u,0)=x2[0];
x1=S_mulss(x1,x2);
M32(ebp-0x10u,0)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x184b3b8)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=(ebp-0x48u);
x1=S_divss(x1,x0);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x48u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x10u,0)));
M32(ebp-0x44u,0)=x0[0];
M32(ebp-0x40u,0)=x1[0];
CP(0x184b3f7)g_esp=esp;eax=f_de40e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
x6=v_d(M32(ebp-0x60u,0));
x7=v_d(M32(ebp-0x64u,0));
x3=x6;
x1=v_d(M32(ebp-0x54u,0));
x0=x7;
x2=v_d(M32(ebp-0x58u,0));
x5=v_d(M32(ebp-0x5cu,0));
x0=S_mulss(x0,x2);
x3=S_mulss(x3,x1);
x3=S_addss(x3,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(ebp-0x50u,0)));
x3=S_addss(x3,x0);
x0=(V){0,0,0,0};
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L184b462;}
L184b43a:;
x0=v_d(M32(0x3990e68u,0));
M32(ebp-0x24u,0)=0x7f800000u;
x5=x0;
M32(ebp-0x20u,0)=0x7f800000u;
x6=x0;
M32(ebp-0x1cu,0)=0x7f800000u;
x7=x0;
goto L184b4d3;
L184b462:;
x0=v_d(M32(ebp-0x70u,0));
x4=v_d(M32(ebp-0x6cu,0));
x0=S_mulss(x0,x2);
x4=S_mulss(x4,x1);
x4=S_addss(x4,x0);
x0=v_d(M32(ebp-0x68u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x50u,0)));
x4=S_addss(x4,x0);
x0=v_d(M32(ebp-0x14u,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_cvtss2sd(x0,x0);
x0=S_cvtsd2ss(x0,x0);
x4=S_addss(x4,x0);
x4=S_xorps(x4,MV(0x399a9d0u,0));
x4=S_divss(x4,x3);
x7=S_mulss(x7,x4);
x6=S_mulss(x6,x4);
x7=S_addss(x7,v_d(M32(ebp-0x70u,0)));
x5=S_mulss(x5,x4);
x6=S_addss(x6,v_d(M32(ebp-0x6cu,0)));
x5=S_addss(x5,v_d(M32(ebp-0x68u,0)));
M32(ebp-0x24u,0)=x7[0];
M32(ebp-0x20u,0)=x6[0];
M32(ebp-0x1cu,0)=x5[0];
L184b4d3:;
x3=v_d(M32(0x39911bcu,0));
eax=edi;
x4=v_d(M32(0x3990e64u,0));
x0=x3;
ecx=M32(ebp-0x4u,0);
x0=S_maxss(x0,x6);
x2=x4;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x1=x4;
eax=eax+M32(ecx,16);
x2=S_minss(x2,x0);
x0=x3;
x0=S_maxss(x0,x7);
x2=S_mulss(x2,v_d(M32(eax,4)));
x1=S_minss(x1,x0);
x0=x3;
x0=S_maxss(x0,x5);
x1=S_mulss(x1,v_d(M32(eax,0)));
x2=S_addss(x2,x1);
x1=x4;
x1=S_minss(x1,x0);
x0=v_d(M32(eax,12));
x1=S_mulss(x1,v_d(M32(eax,8)));
x2=S_addss(x2,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L184b54e;}
L184b538:;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x184b547)g_esp=esp;eax=f_184ace0(ecx,0);esp+=20;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L184b569;}
L184b54b:;
ecx=M32(ebp-0x4u,0);
L184b54e:;
eax=M32(ebp-0x18u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(eax+edi*8,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184b282;}
L184b55b:;
eax=eax|0xffffffffu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L184b569:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_184b580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L184b580:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x78u;
eax=M32(ebx,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
esi=0;
M32(eax,0)=0xffffffffu;
eax=M32(ebx,24);
M32(ebp-0x4u,0)=ecx;
M32(eax,0)=0xffffffffu;
eax=M32(ecx,28);
M32(ebp-0x18u,0)=eax;
{u32 a=M32(eax+edi*8,0),b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L184b8b3;}
L184b5c4:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
CP(0x184b5cf)g_esp=esp;eax=f_18493d0(ecx,0);esp+=16;
edx=M32(ebx,12);
x3=v_d(M32(0x39911bcu,0));
x4=v_d(M32(0x3990e64u,0));
x2=x4;
x1=x4;
eax=M32(edx,8);
x0=v_q(M64(edx,0));
M64(ebp-0x3cu,0)=v_lo64(x0);
M32(ebp-0x34u,0)=eax;
eax=M32(ebx,16);
x0=v_q(M64(eax,0));
M64(ebp-0x30u,0)=v_lo64(x0);
x0=x3;
x0=S_maxss(x0,v_d(M32(ebp-0x30u,0)));
eax=M32(eax,8);
M32(ebp-0x28u,0)=eax;
x2=S_minss(x2,x0);
x0=x3;
x0=S_maxss(x0,v_d(M32(ebp-0x2cu,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x58u,0)));
x1=S_minss(x1,x0);
x0=x3;
x0=S_maxss(x0,v_d(M32(ebp-0x28u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x54u,0)));
x2=S_addss(x2,x1);
x1=x4;
x1=S_minss(x1,x0);
x0=v_d(M32(ebp-0x4cu,0));
M32(ebp-0x14u,0)=x0[0];
x1=S_mulss(x1,v_d(M32(ebp-0x50u,0)));
x2=S_addss(x2,x1);
x1=x4;
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
x0=x3;
x2=x4;
x0=S_maxss(x0,v_d(M32(ebp-0x3cu,0)));
ecx=(ecx&0xffffff00u)|(u8)(((da>=db)?1:0));
x2=S_minss(x2,x0);
x0=x3;
x0=S_maxss(x0,v_d(M32(ebp-0x38u,0)));
x2=S_mulss(x2,v_d(M32(ebp-0x58u,0)));
x1=S_minss(x1,x0);
x0=x3;
x0=S_maxss(x0,v_d(M32(ebp-0x34u,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x54u,0)));
x2=S_addss(x2,x1);
x1=x4;
x1=S_minss(x1,x0);
x1=S_mulss(x1,v_d(M32(ebp-0x50u,0)));
x2=S_addss(x2,x1);
{double a=v_f(x2),b=MF(ebp-0x4cu,0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>=db)?1:0));
{u8 a=(u8)eax,b=(u8)ecx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184b8a3;}
L184b6aa:;
eax=M32(ebx,16);
x1=v_d(M32(eax,4));
x1=S_subss(x1,v_d(M32(edx,4)));
x2=v_d(M32(eax,0));
x2=S_subss(x2,v_d(M32(edx,0)));
x3=v_d(M32(eax,8));
x3=S_subss(x3,v_d(M32(edx,8)));
x0=x1;
M32(ebp-0xcu,0)=x1[0];
x0=S_mulss(x0,x1);
x1=x2;
M32(ebp-0x8u,0)=x2[0];
x1=S_mulss(x1,x2);
M32(ebp-0x10u,0)=x3[0];
x0=S_addss(x0,x1);
x1=x3;
x1=S_mulss(x1,x3);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x184b6fa)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
eax=(ebp-0x48u);
x1=S_divss(x1,x0);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x74u);
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x48u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,v_d(M32(ebp-0xcu,0)));
x1=S_mulss(x1,v_d(M32(ebp-0x10u,0)));
M32(ebp-0x44u,0)=x0[0];
M32(ebp-0x40u,0)=x1[0];
CP(0x184b739)g_esp=esp;eax=f_de40e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
x6=v_d(M32(ebp-0x60u,0));
x7=v_d(M32(ebp-0x64u,0));
x3=x6;
x1=v_d(M32(ebp-0x54u,0));
x0=x7;
x2=v_d(M32(ebp-0x58u,0));
x5=v_d(M32(ebp-0x5cu,0));
x0=S_mulss(x0,x2);
x3=S_mulss(x3,x1);
x3=S_addss(x3,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(ebp-0x50u,0)));
x3=S_addss(x3,x0);
x0=(V){0,0,0,0};
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L184b7a4;}
L184b77c:;
x0=v_d(M32(0x3990e68u,0));
M32(ebp-0x24u,0)=0x7f800000u;
x5=x0;
M32(ebp-0x20u,0)=0x7f800000u;
x6=x0;
M32(ebp-0x1cu,0)=0x7f800000u;
x7=x0;
goto L184b815;
L184b7a4:;
x0=v_d(M32(ebp-0x70u,0));
x4=v_d(M32(ebp-0x6cu,0));
x0=S_mulss(x0,x2);
x4=S_mulss(x4,x1);
x4=S_addss(x4,x0);
x0=v_d(M32(ebp-0x68u,0));
x0=S_mulss(x0,v_d(M32(ebp-0x50u,0)));
x4=S_addss(x4,x0);
x0=v_d(M32(ebp-0x14u,0));
x0=S_xorps(x0,MV(0x399a9d0u,0));
x0=S_cvtss2sd(x0,x0);
x0=S_cvtsd2ss(x0,x0);
x4=S_addss(x4,x0);
x4=S_xorps(x4,MV(0x399a9d0u,0));
x4=S_divss(x4,x3);
x7=S_mulss(x7,x4);
x6=S_mulss(x6,x4);
x7=S_addss(x7,v_d(M32(ebp-0x70u,0)));
x5=S_mulss(x5,x4);
x6=S_addss(x6,v_d(M32(ebp-0x6cu,0)));
x5=S_addss(x5,v_d(M32(ebp-0x68u,0)));
M32(ebp-0x24u,0)=x7[0];
M32(ebp-0x20u,0)=x6[0];
M32(ebp-0x1cu,0)=x5[0];
L184b815:;
x3=v_d(M32(0x39911bcu,0));
eax=edi;
x4=v_d(M32(0x3990e64u,0));
x0=x3;
ecx=M32(ebp-0x4u,0);
x0=S_maxss(x0,x6);
x2=x4;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x1=x4;
eax=eax+M32(ecx,16);
x2=S_minss(x2,x0);
x0=x3;
x0=S_maxss(x0,x7);
x2=S_mulss(x2,v_d(M32(eax,4)));
x1=S_minss(x1,x0);
x0=x3;
x0=S_maxss(x0,x5);
x1=S_mulss(x1,v_d(M32(eax,0)));
x2=S_addss(x2,x1);
x1=x4;
x1=S_minss(x1,x0);
x0=v_d(M32(eax,12));
x1=S_mulss(x1,v_d(M32(eax,8)));
x2=S_addss(x2,x1);
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L184b8a6;}
L184b87a:;
esp-=4;M32(esp,0)=esi;
eax=(ebp-0x58u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
CP(0x184b889)g_esp=esp;eax=f_184ace0(ecx,0);esp+=20;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L184b8a3;}
L184b88d:;
eax=M32(ebx,20);
ecx=M32(ebp-0x4u,0);
{u32 a=M32(eax,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L184b89c;}
L184b898:;
M32(eax,0)=esi;
goto L184b8a6;
L184b89c:;
eax=M32(ebx,24);
M32(eax,0)=esi;
goto L184b8a6;
L184b8a3:;
ecx=M32(ebp-0x4u,0);
L184b8a6:;
eax=M32(ebp-0x18u,0);
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(eax+edi*8,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184b5c4;}
L184b8b3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_184b8c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L184b8c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,28);
esp=esp-0xcu;
edx=0;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(eax+ebx*8,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184b989;}
L184b8dc:;
eax=M32(ecx,16);
x1=v_d(M32(0x39911bcu,0));
x2=v_d(M32(0x3990e64u,0));
esi=M32(ecx,24);
x3=x2;
M32(ebp,8)=eax;
x4=x2;
eax=M32(ebp,12);
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(ebp-0xcu,0)=v_lo64(x0);
x0=x1;
x0=S_maxss(x0,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x4u,0)=eax;
eax=M32(ecx,28);
x3=S_minss(x3,x0);
x0=x1;
x0=S_maxss(x0,v_d(M32(ebp-0xcu,0)));
x1=S_maxss(x1,v_d(M32(ebp-0x4u,0)));
eax=(eax+ebx*8);
eax=eax+0x4u;
M32(ebp,12)=eax;
x4=S_minss(x4,x0);
x2=S_minss(x2,x1);

L184b940:;
ecx=M8(eax+edx,0);
eax=M8(esi+ecx*4,2);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L184b952;}
L184b94d:;
eax=M8(esi+ecx*4,3);
L184b952:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
x0=x4;
eax=eax+M32(ebp,8);
x1=x3;
x0=S_mulss(x0,v_d(M32(eax,0)));
x1=S_mulss(x1,v_d(M32(eax,4)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L184b994;}
L184b981:;
eax=M32(ebp,12);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184b940;}
L184b989:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0x1u);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L184b994:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_184b9a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L184b9a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x2=v_d(M32(0x39911bcu,0));
edx=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M16(ecx,0);
esi=esi|0xffffffffu;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184ba0f;}
L184b9b9:;
eax=M32(ebp,8);
ecx=M32(ecx,12);
x4=v_d(M32(eax,4));
x5=v_d(M32(eax,0));
x6=v_d(M32(eax,8));

L184b9d0:;
eax=(edx+edx*2);
x0=x5;
x0=S_mulss(x0,v_d(M32(ecx+eax*4,0)));
x1=x4;
x1=S_mulss(x1,v_d(M32(ecx+eax*4,4)));
x3=x2;
x1=S_addss(x1,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(ecx+eax*4,8)));
x1=S_addss(x1,x0);
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L184ba00;}
L184b9fd:;
x2=x1;
L184ba00:;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=edx;
if((!(da>db))){eax=esi;}
{u32 a=edx;u32 r=a+1;edx=r;}
esi=eax;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184b9d0;}
L184ba0f:;
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_184ba20(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L184ba20:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
edx=0;
esp-=4;M32(esp,0)=esi;
esi=M16(ecx,4);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184bab2;}
L184ba35:;
eax=M32(ebp,8);
x1=v_d(M32(0x39911bcu,0));
x2=v_d(M32(0x3990e64u,0));
x3=x2;
x4=x2;
x0=v_q(M64(eax,0));
eax=M32(eax,8);
M64(ebp-0xcu,0)=v_lo64(x0);
x0=x1;
x0=S_maxss(x0,v_d(M32(ebp-0x8u,0)));
M32(ebp-0x4u,0)=eax;
eax=M32(ecx,16);
x3=S_minss(x3,x0);
x0=x1;
x0=S_maxss(x0,v_d(M32(ebp-0xcu,0)));
x1=S_maxss(x1,v_d(M32(ebp-0x4u,0)));
x4=S_minss(x4,x0);
x2=S_minss(x2,x1);
L184ba81:;
x0=x4;
x1=x3;
x0=S_mulss(x0,v_d(M32(eax,0)));
x1=S_mulss(x1,v_d(M32(eax,4)));
x1=S_addss(x1,x0);
x0=x2;
x0=S_mulss(x0,v_d(M32(eax,8)));
x1=S_addss(x1,x0);
x0=v_d(M32(eax,12));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L184babb;}
L184baaa:;
{u32 a=edx;u32 r=a+1;edx=r;}
eax=eax+0x10u;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184ba81;}
L184bab2:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L184babb:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_184bad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L184bad0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff0u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x58u;
x0=v_d(M32(0x3990e64u,0));
edx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(ecx&0xffffff00u)|(u8)(0);
M32(ebp-0x38u,0)=0x0u;
eax=M16(edx,4);
x5=(V){0,0,0,0};
edi=0;
M32(ebp-0x34u,0)=0x0u;
x6=v_q(M64(ebp-0x38u,0));
M32(ebp-0x14u,0)=edx;
MV(ebp-0x50u,0)=x5;
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x30u,0)=0x0u;
M32(ebp-0x8u,0)=x0[0];
M8(ebp-0x1u,0)=(u8)ecx;
M32(ebp-0xcu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184bcc7;}
L184bb49:;
esi=M32(edx,16);
edx=M32(ebp-0x30u,0);
esi=esi+0x8u;
eax=M32(ebx,12);
ecx=M32(ebp-0xcu,0);
M32(ebp-0x10u,0)=edx;
M64(ebp-0x20u,0)=v_lo64(x6);
L184bb60:;
x3=v_d(M32(esi-0x4u,0));
x2=v_d(M32(esi-0x8u,0));
x0=x3;
x0=S_mulss(x0,v_d(M32(eax,16)));
x1=x2;
M32(ebp-0x38u,0)=0x0u;
x1=S_mulss(x1,v_d(M32(eax,12)));
M32(ebp-0x34u,0)=0x0u;
x4=v_d(M32(esi,0));
M32(ebp-0x30u,0)=0x0u;
x1=S_addss(x1,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(eax,20)));
x1=S_addss(x1,x0);
{double a=v_f(x1),b=MF(0x3990ea4u,0);da=a;db=b;}
if((da>db)){goto L184bca3;}
L184bbb0:;
x6=v_d(M32(eax,4));
x7=v_d(M32(eax,0));
x4=S_mulss(x4,v_d(M32(eax,8)));
x0=v_d(M32(esi,4));
x2=S_mulss(x2,x7);
x3=S_mulss(x3,x6);
x2=S_addss(x2,x3);
x2=S_addss(x2,x4);
x0=S_subss(x0,x2);
x0=S_divss(x0,x1);
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
if((da>=db)){goto L184bc9e;}
L184bbe4:;
x5=v_d(M32(eax,12));
ecx=M32(ebp-0x14u,0);
x5=S_mulss(x5,x0);
x5=S_addss(x5,x7);
x7=v_d(M32(eax,16));
x7=S_mulss(x7,x0);
x7=S_addss(x7,x6);
M32(ebp-0x38u,0)=x5[0];
x6=v_d(M32(eax,20));
x6=S_mulss(x6,x0);
M32(ebp-0x34u,0)=x7[0];
x6=S_addss(x6,v_d(M32(eax,8)));
eax=(ebp-0x38u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x30u,0)=x6[0];
CP(0x184bc28)g_esp=esp;eax=f_184b8c0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp-0xcu,0);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebx,12);
if(((i8)fr==0)){goto L184bc97;}
L184bc32:;
x1=x5;
x2=x7;
x2=S_subss(x2,v_d(M32(eax,4)));
x1=S_subss(x1,v_d(M32(eax,0)));
x0=x6;
x0=S_subss(x0,v_d(M32(eax,8)));
x2=S_mulss(x2,x2);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x2=S_addss(x2,x1);
x2=S_addss(x2,x0);
x0=v_d(M32(ebp-0x8u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L184bcb9;}
L184bc67:;
edx=M32(esi,0);
x0=x2;
M32(ebp-0x24u,0)=x6[0];
x6=v_q(M64(esi-0x8u,0));
M32(ebp-0x2cu,0)=x5[0];
x5=MV(ebp-0x50u,0);
M8(ebp-0x1u,0)=0x1u;
M32(ebp-0x8u,0)=x0[0];
M32(ebp-0x28u,0)=x7[0];
M64(ebp-0x20u,0)=v_lo64(x6);
M32(ebp-0x10u,0)=edx;
goto L184bca8;
L184bc97:;
x5=MV(ebp-0x50u,0);
edx=M32(ebp-0x10u,0);
L184bc9e:;
x6=v_q(M64(ebp-0x20u,0));
L184bca3:;
x0=v_d(M32(ebp-0x8u,0));
L184bca8:;
{u32 a=edi;u32 r=a+1;edi=r;}
esi=esi+0x10u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184bb60;}
L184bcb4:;
ecx=(ecx&0xffffff00u)|(u8)(M8(ebp-0x1u,0));
goto L184bcca;
L184bcb9:;
x5=MV(ebp-0x50u,0);
x6=v_q(M64(ebp-0x20u,0));
edx=M32(ebp-0x10u,0);
goto L184bca8;
L184bcc7:;
edx=M32(ebp-0x30u,0);
L184bcca:;
esi=M32(ebx,8);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L184bd03;}
L184bcd1:;
x1=v_q(M64(ebp-0x2cu,0));
eax=M32(ebp-0x24u,0);
M64(esi,0)=v_lo64(x1);
M64(esi,12)=v_lo64(x6);
M32(esi,8)=eax;
M32(esi,20)=edx;
g_x0=x0;CP(0x184bced)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(esi,24)=x0[0];
eax=esi;
M8(esi,28)=0x2u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L184bd03:;
x0=x5;
M32(ebp-0x30u,0)=0x0u;
eax=M32(ebp-0x30u,0);
x0=S_unpcklps(x0,x5);
M64(esi,0)=v_lo64(x0);
M32(esi,8)=eax;
x5=S_unpcklps(x5,x5);
M32(ebp-0x24u,0)=0x0u;
eax=M32(ebp-0x24u,0);
M64(esi,12)=v_lo64(x5);
M32(esi,20)=eax;
eax=esi;
edi=M32(esp,0);esp+=4;
M32(esi,24)=0x7f800000u;
M8(esi,28)=0x0u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_184bd50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L184bd50:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3cefc40u;
esp-=4;M32(esp,0)=0x38d4d6cu;
SG(edi);CP(0x184bd68)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_184bd70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L184bd70:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3d14068u;
esp-=4;M32(esp,0)=0x38d4d8cu;
SG(edi);CP(0x184bd88)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_184bd90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L184bd90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x20u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ebx=0x10u;
x5=v_d(M32(eax,8));
x3=v_d(M32(eax,4));
x1=v_d(M32(eax,0));
eax=0x8u;
ecx=M32(ebp,12);
x0=v_d(M32(esi,8));
x6=v_d(M32(esi,0));
x7=v_d(M32(esi,4));
x4=v_d(M32(ecx,8));
x2=v_d(M32(ecx,4));
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(ecx,0));
ecx=0;
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
M32(ebp-0x8u,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=0x4u;
M32(ebp-0x14u,0)=esi;
if((da>db)){ecx=eax;}
eax=0;
{double a=v_f(x1),b=v_f(x6);da=a;db=b;}
x6=v_d(M32(esi,8));
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
ecx=ecx|eax;
eax=0;
{double a=v_f(x7),b=v_f(x2);da=a;db=b;}
if((da>db)){eax=ebx;}
ebx=0x2u;
ecx=ecx|eax;
M32(ebp-0xcu,0)=ebx;
eax=0;
{double a=v_f(x3),b=v_f(x7);da=a;db=b;}
x7=v_d(M32(edx,4));
if((da>db)){eax=ebx;}
ebx=0x20u;
ecx=ecx|eax;
eax=0;
{double a=v_f(x6),b=v_f(x4);da=a;db=b;}
if((da>db)){eax=ebx;}
ecx=ecx|eax;
eax=0;
{double a=v_f(x5),b=v_f(x6);da=a;db=b;}
x6=v_d(M32(edx,0));
if((da>db)){eax=edi;}
ebx=0;
ecx=ecx|eax;
eax=0x8u;
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
M32(ebp-0x4u,0)=ecx;
x0=v_d(M32(edx,8));
edx=0x20u;
if((da>db)){ebx=eax;}
eax=0;
{double a=v_f(x1),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
ebx=ebx|eax;
eax=0;
{double a=v_f(x7),b=v_f(x2);da=a;db=b;}
if((da>db)){eax=M32(ebp-0x8u,0);}
ebx=ebx|eax;
eax=0;
{double a=v_f(x3),b=v_f(x7);da=a;db=b;}
if((da>db)){eax=M32(ebp-0xcu,0);}
ebx=ebx|eax;
eax=0;
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
if((da>db)){eax=edx;}
ebx=ebx|eax;
eax=0;
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
if((da>db)){eax=edi;}
ebx=ebx|eax;
M32(ebp-0xcu,0)=ebx;
{u32 a=ecx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L184bf52;}
L184be93:;
eax=M32(ebp,16);
ecx=(edi-0x3u);
x6=S_subss(x6,v_d(M32(esi,0)));
x7=S_subss(x7,v_d(M32(esi,4)));
x0=S_subss(x0,v_d(M32(ebp-0x10u,0)));
x1=v_d(M32(eax,0));
edi=(ebp-0x20u);
eax=M32(ebp,20);
ebx=0;
M32(ebp-0x20u,0)=x6[0];
edi=edi-esi;
M32(ebp-0x1cu,0)=x7[0];
M32(ebp-0x18u,0)=x0[0];
x2=v_d(M32(eax,0));
M32(ebp-0x8u,0)=ebx;

L184bed0:;
edx=M32(ebp,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
ebx=M32(ebp-0x4u,0);
eax=esi;
if(!((i32)fr==0)){edx=M32(ebp,12);}
edx=edx-esi;
esi=0x3u;
L184bee5:;
{u32 a=ebx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184bf00;}
L184bee9:;
x0=v_d(M32(edx+eax,0));
x0=S_subss(x0,v_d(M32(eax,0)));
x0=S_divss(x0,v_d(M32(edi+eax,0)));
x0=S_minss(x0,x1);
x1=x0;
goto L184bf1d;
L184bf00:;
ebx=M32(ebp-0x4u,0);
{u32 a=M32(ebp-0xcu,0),b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184bf1d;}
L184bf08:;
x0=v_d(M32(edx+eax,0));
x0=S_subss(x0,v_d(M32(eax,0)));
x0=S_divss(x0,v_d(M32(edi+eax,0)));
x0=S_maxss(x0,x2);
x2=x0;
L184bf1d:;
ecx=ecx+ecx;
eax=eax+0x4u;
{u32 b=0x1u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
if((fa!=fb)){goto L184bee5;}
L184bf27:;
ebx=M32(ebp-0x8u,0);
esi=M32(ebp-0x14u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(ebp-0x8u,0)=ebx;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L184bed0;}
L184bf36:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L184bf52;}
L184bf3b:;
eax=M32(ebp,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=x1[0];
eax=M32(ebp,20);
M32(eax,0)=x2[0];
eax=(eax&0xffffff00u)|(u8)(0x1u);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L184bf52:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(0);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_184bf60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L184bf60:;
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
esp-=4;M32(esp,0)=0x27dc070u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x118u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x2cu,0)=edx;
eax=(ebp-0xe0u);
M32(ebp-0x20u,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0xecu,0)=eax;
M32(ebp-0xe8u,0)=0x0u;
M32(ebp-0xe4u,0)=0x20u;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=0x0u;
edx=(ebp-0x18u);
ecx=(ebp-0xecu);
M32(ebp-0x18u,0)=0x0u;
CP(0x184bfd9)g_esp=esp;eax=f_16421b0(ecx,edx);esp+=4;
ecx=M32(ebp-0xe8u,0);
esp=esp+0x4u;
edx=M32(eax,0);
eax=M32(ebp-0xecu,0);
M32(eax+ecx*4,0)=edx;
edx=M32(ebp-0xe8u,0);
{u32 b=0x1u,a=edx;u32 r=a+b;edx=r;fa=a;fb=b;fr=r;}
M32(ebp-0xe8u,0)=edx;
if(((i32)fr==0)){goto L184c1ec;}
L184c002:;
eax=M32(ebp-0xecu,0);
eax=M32(eax+edx*4-0x4u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp-0xe8u,0)=edx;
ecx=(eax+eax*2);
eax=M32(esi,20);
edi=(eax+ecx*4);
eax=M32(edi,8);
esi=eax;
esi=esi&0x3u;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
M32(ebp-0x24u,0)=edi;
M32(ebp-0x18u,0)=eax;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L184c15c;}
L184c036:;
esi=0;
M32(ebp-0x1cu,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184c1e1;}
L184c043:;
M32(ebp-0x34u,0)=esi;
M32(ebp-0x44u,0)=esi;
M32(ebp-0x54u,0)=esi;

L184c050:;
edi=M32(edi+esi*4,0);
eax=M32(ebp-0x20u,0);
edx=M32(eax,16);
ecx=edx;
esi=M32(eax,8);
ecx=ecx*edi;
eax=(esi+ecx*2);
ecx=M32(ecx+eax,0);
eax=(edi*2+1);
eax=eax+edi;
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0x1cu,0);
eax=eax*edx;
edi=M32(eax+esi,0);
M32(ebp-0x14u,0)=edi;
edi=M32(ebp-0x24u,0);
eax=M32(edi+ecx*4,0);
edi=M32(ebp-0x20u,0);
eax=(eax+eax*2);
eax=eax+0x2u;
ecx=M32(edi,12);
eax=eax*edx;
edx=M32(eax+esi,0);
esi=M32(edi,0);
eax=M32(edi,12);
eax=eax*M32(ebp-0x28u,0);
edi=M32(ebp-0x24u,0);
x0=v_d(M32(eax+esi,0));
M32(ebp-0x40u,0)=x0[0];
x0=v_d(M32(eax+esi,4));
M32(ebp-0x3cu,0)=x0[0];
x0=v_d(M32(eax+esi,8));
eax=ecx;
eax=eax*M32(ebp-0x14u,0);
M32(ebp-0x38u,0)=x0[0];
x0=MV(ebp-0x40u,0);
MV(ebp-0x120u,0)=x0;
ecx=ecx*edx;
edx=(ebp-0x120u);
x0=v_d(M32(eax+esi,0));
M32(ebp-0x50u,0)=x0[0];
x0=v_d(M32(eax+esi,4));
M32(ebp-0x4cu,0)=x0[0];
x0=v_d(M32(eax+esi,8));
M32(ebp-0x48u,0)=x0[0];
x0=MV(ebp-0x50u,0);
MV(ebp-0x110u,0)=x0;
x0=v_d(M32(ecx+esi,0));
M32(ebp-0x60u,0)=x0[0];
x0=v_d(M32(ecx+esi,4));
M32(ebp-0x5cu,0)=x0[0];
x0=v_d(M32(ecx+esi,8));
esi=M32(ebp-0x1cu,0);
ecx=M32(ebp-0x2cu,0);
M32(ebp-0x58u,0)=x0[0];
x0=MV(ebp-0x60u,0);
{u32 t=M32(edi+esi*4,0);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=edx;
MV(ebp-0x100u,0)=x0;
{u32 t=M32(eax,4);CP(0x184c144)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x1cu,0)=esi;
{u32 a=esi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184c050;}
L184c151:;
edx=M32(ebp-0xe8u,0);
goto L184c1e1;
L184c15c:;
ecx=M32(ebx,12);
x0=v_d(M32(ecx+esi*4,0));
{double a=v_f(x0),b=MF(edi,4);da=a;db=b;}
if((!(da>=db))){goto L184c1a1;}
L184c16a:;
{u32 a=eax;u32 r=a+1;eax=r;}
edx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0xecu);
M32(ebp-0x14u,0)=eax;
CP(0x184c17d)g_esp=esp;eax=f_16421b0(ecx,edx);esp+=4;
ecx=M32(ebp-0xe8u,0);
esp=esp+0x4u;
edx=M32(eax,0);
eax=M32(ebp-0xecu,0);
M32(eax+ecx*4,0)=edx;
edx=M32(ebp-0xe8u,0);
eax=M32(ebp-0x18u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0xe8u,0)=edx;
L184c1a1:;
ecx=M32(ebx,8);
x0=v_d(M32(edi,0));
{double a=v_f(x0),b=MF(ecx+esi*4,0);da=a;db=b;}
if((!(da>=db))){goto L184c1e1;}
L184c1ae:;
esp-=4;M32(esp,0)=ecx;
edx=(ebp-0x14u);
M32(ebp-0x14u,0)=eax;
ecx=(ebp-0xecu);
CP(0x184c1c0)g_esp=esp;eax=f_16421b0(ecx,edx);esp+=4;
ecx=M32(ebp-0xe8u,0);
esp=esp+0x4u;
edx=M32(eax,0);
eax=M32(ebp-0xecu,0);
M32(eax+ecx*4,0)=edx;
edx=M32(ebp-0xe8u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0xe8u,0)=edx;
L184c1e1:;
esi=M32(ebp-0x20u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L184c002;}
L184c1ec:;
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0xe0u);
eax=M32(ebp-0xecu,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184c20c;}
L184c203:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x184c209)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L184c20c:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_184c220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L184c220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x28u;
eax=M32(ebp,8);
x0=v_d(M32(ecx,0));
x6=v_d(M32(edx,0));
x6=S_subss(x6,x0);
x7=v_d(M32(ecx,8));
x5=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
x5=S_subss(x5,x0);
x4=v_d(M32(eax,8));
eax=M32(ebp,12);
x4=S_subss(x4,x7);
x3=v_d(M32(edx,8));
x2=v_d(M32(edx,4));
x3=S_subss(x3,x7);
x2=S_subss(x2,v_d(M32(ecx,4)));
x0=S_subss(x0,v_d(M32(eax,0)));
x7=S_subss(x7,v_d(M32(eax,8)));
x1=S_subss(x1,v_d(M32(ecx,4)));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(ecx,4));
x0=S_subss(x0,v_d(M32(eax,4)));
M32(ebp-0x1cu,0)=x7[0];
x7=x2;
x7=S_mulss(x7,x2);
M32(ebp-0x4u,0)=x0[0];
x0=x6;
x0=S_mulss(x0,x6);
x7=S_addss(x7,x0);
x0=x3;
x0=S_mulss(x0,x3);
x7=S_addss(x7,x0);
x0=x5;
x0=S_mulss(x0,x6);
M32(ebp,12)=x7[0];
x7=x1;
x7=S_mulss(x7,x2);
x7=S_addss(x7,x0);
x0=x4;
x0=S_mulss(x0,x3);
x7=S_addss(x7,x0);
x0=x1;
x0=S_mulss(x0,x1);
M32(ebp-0xcu,0)=x0[0];
x0=x5;
x0=S_mulss(x0,x5);
M32(ebp,8)=x7[0];
x7=v_d(M32(ebp-0xcu,0));
x7=S_addss(x7,x0);
x0=x4;
x0=S_mulss(x0,x4);
x7=S_addss(x7,x0);
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x2);
x2=v_d(M32(ebp-0x24u,0));
M32(ebp-0x14u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,x6);
x6=v_d(M32(ebp-0x14u,0));
M32(ebp-0xcu,0)=x7[0];
x7=v_d(M32(ebp-0x1cu,0));
x6=S_addss(x6,x0);
x0=x7;
x0=S_mulss(x0,x3);
x3=v_d(M32(ebp-0x4u,0));
x6=S_addss(x6,x0);
x0=x3;
x0=S_mulss(x0,x1);
x3=S_mulss(x3,x3);
M32(ebp-0x10u,0)=x0[0];
x0=x2;
x0=S_mulss(x0,x5);
x5=v_d(M32(ebp-0x10u,0));
x2=S_mulss(x2,x2);
x5=S_addss(x5,x0);
M32(ebp-0x14u,0)=x6[0];
x0=x7;
x7=S_mulss(x7,x7);
x0=S_mulss(x0,x4);
x3=S_addss(x3,x2);
x5=S_addss(x5,x0);
M32(ebp-0x10u,0)=x5[0];
x2=v_d(M32(ebp,8));
x3=S_addss(x3,x7);
x4=v_d(M32(ebp-0xcu,0));
x0=x2;
x1=v_d(M32(ebp,12));
x7=x4;
x7=S_mulss(x7,x1);
x0=S_mulss(x0,x2);
M32(ebp-0x4u,0)=x3[0];
x7=S_subss(x7,x0);
x0=x6;
x0=S_mulss(x0,x4);
M32(ebp-0x24u,0)=x7[0];
x7=x5;
x7=S_mulss(x7,x2);
x7=S_subss(x7,x0);
x0=x5;
x0=S_mulss(x0,x1);
M32(ebp-0x8u,0)=x7[0];
x7=x6;
x7=S_mulss(x7,x2);
x7=S_subss(x7,x0);
x0=x7;
M32(ebp-0x1cu,0)=x7[0];
x0=S_addss(x0,v_d(M32(ebp-0x8u,0)));
x7=v_d(M32(ebp-0x24u,0));
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
x7=(V){0,0,0,0};
if((!(da>=db))){goto L184c543;}
L184c3ec:;
{double a=v_f(x7),b=MF(ebp-0x8u,0);da=a;db=b;}
if((!(da>db))){goto L184c487;}
L184c3f6:;
{double a=v_f(x7),b=MF(ebp-0x1cu,0);da=a;db=b;}
if((!(da>db))){goto L184c43d;}
L184c3fc:;
{double a=v_f(x7),b=v_f(x6);da=a;db=b;}
if((!(da>db))){goto L184c43d;}
L184c401:;
x2=x6;
x2=S_xorps(x2,MV(0x399a9d0u,0));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L184c75b;}
L184c414:;
x0=v_d(M32(ebp,12));
x1=S_cvtps2pd(x1,x6);
x0=S_cvtps2pd(x0,x0);
x1=S_addsd(x1,x1);
x1=S_addsd(x1,x0);
x0=S_cvtps2pd(x0,x3);
x1=S_addsd(x1,x0);
x2=S_cvtpd2ps(x2,x1);
x7=S_maxss(x7,x2);
x0=x7;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L184c43d:;
{double a=v_f(x5),b=v_f(x7);da=a;db=b;}
if((!(da>=db))){goto L184c450;}
L184c442:;
x2=x3;
x7=S_maxss(x7,x2);
x0=x7;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L184c450:;
x2=x5;
x2=S_xorps(x2,MV(0x399a9d0u,0));
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
if((!(da>=db))){goto L184c637;}
L184c463:;
x1=S_cvtps2pd(x1,x5);
x0=S_cvtps2pd(x0,x4);
x1=S_addsd(x1,x1);
x1=S_addsd(x1,x0);
x0=S_cvtps2pd(x0,x3);
x1=S_addsd(x1,x0);
x2=S_cvtpd2ps(x2,x1);
x7=S_maxss(x7,x2);
x0=x7;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L184c487:;
x2=v_d(M32(ebp-0x1cu,0));
{double a=v_f(x7),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L184c4a8;}
L184c491:;
{double a=v_f(x6),b=v_f(x7);da=a;db=b;}
if((!(da>=db))){goto L184c401;}
L184c49a:;
x2=x3;
x7=S_maxss(x7,x2);
x0=x7;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L184c4a8:;
x0=v_d(M32(ebp-0x24u,0));
x1=v_q(M64(0x3990480u,0));
x0=S_cvtps2pd(x0,x0);
x1=S_divsd(x1,x0);
x0=v_d(M32(ebp-0x10u,0));
x5=S_cvtpd2ps(x5,x1);
x6=x5;
x5=S_mulss(x5,x2);
x6=S_mulss(x6,v_d(M32(ebp-0x8u,0)));
x2=S_cvtps2pd(x2,x0);
x0=v_d(M32(ebp-0x14u,0));
x1=x5;
x3=S_cvtps2pd(x3,x0);
x1=S_mulss(x1,x4);
x2=S_addsd(x2,x2);
x0=x6;
x3=S_addsd(x3,x3);
x0=S_mulss(x0,v_d(M32(ebp,8)));
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x5);
x5=S_mulss(x5,v_d(M32(ebp,8)));
x4=S_cvtps2pd(x4,x1);
x4=S_addsd(x4,x2);
x4=S_mulsd(x4,x0);
x0=x6;
x0=S_mulss(x0,v_d(M32(ebp,12)));
x5=S_addss(x5,x0);
x0=S_cvtps2pd(x0,x6);
x1=S_cvtps2pd(x1,x5);
x1=S_addsd(x1,x3);
x1=S_mulsd(x1,x0);
x0=v_d(M32(ebp-0x4u,0));
x0=S_cvtps2pd(x0,x0);
x4=S_addsd(x4,x1);
x4=S_addsd(x4,x0);
x2=S_cvtpd2ps(x2,x4);
x7=S_maxss(x7,x2);
x0=x7;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L184c543:;
{double a=v_f(x7),b=MF(ebp-0x8u,0);da=a;db=b;}
if((!(da>db))){goto L184c64e;}
L184c54d:;
x0=x6;
x0=S_addss(x0,x2);
x2=x5;
x2=S_addss(x2,x4);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L184c61b;}
L184c564:;
x2=S_subss(x2,x0);
x0=v_d(M32(ebp,8));
x0=S_cvtps2pd(x0,x0);
x1=S_cvtps2pd(x1,x1);
x0=S_addsd(x0,x0);
M64(ebp-0x28u,0)=v_lo64(x1);
x1=S_subsd(x1,x0);
x0=S_cvtps2pd(x0,x4);
x1=S_addsd(x1,x0);
x0=S_cvtpd2ps(x0,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L184c5b2;}
L184c590:;
x1=S_cvtps2pd(x1,x6);
x0=S_cvtps2pd(x0,x3);
x1=S_addsd(x1,x1);
x1=S_addsd(x1,v_q(M64(ebp-0x28u,0)));
x1=S_addsd(x1,x0);
x2=S_cvtpd2ps(x2,x1);
x7=S_maxss(x7,x2);
x0=x7;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L184c5b2:;
x2=S_divss(x2,x0);
x1=v_d(M32(0x398fe6cu,0));
x5=S_addss(x5,x5);
x1=S_subss(x1,x2);
M32(ebp-0x24u,0)=x2[0];
x6=S_addss(x6,x6);
x2=x1;
x2=S_mulss(x2,x4);
x4=v_d(M32(ebp-0x24u,0));
x0=x4;
x0=S_mulss(x0,v_d(M32(ebp,8)));
x2=S_addss(x2,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(ebp,12)));
x2=S_addss(x2,x5);
x2=S_mulss(x2,x1);
x1=S_mulss(x1,v_d(M32(ebp,8)));
x1=S_addss(x1,x0);
x1=S_addss(x1,x6);
x1=S_mulss(x1,x4);
x2=S_addss(x2,x1);
x2=S_addss(x2,x3);
x7=S_maxss(x7,x2);
x0=x7;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L184c61b:;
{double a=v_f(x7),b=v_f(x2);da=a;db=b;}
if((da>=db)){goto L184c463;}
L184c624:;
{double a=v_f(x5),b=v_f(x7);da=a;db=b;}
if((da>=db)){goto L184c442;}
L184c62d:;
x2=x5;
x2=S_xorps(x2,MV(0x399a9d0u,0));
L184c637:;
x2=S_divss(x2,x4);
x2=S_mulss(x2,x5);
x2=S_addss(x2,x3);
x7=S_maxss(x7,x2);
x0=x7;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L184c64e:;
{double a=v_f(x7),b=MF(ebp-0x1cu,0);da=a;db=b;}
if((!(da>db))){goto L184c772;}
L184c658:;
x0=x5;
x0=S_addss(x0,x2);
x2=x6;
x2=S_addss(x2,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L184c73f;}
L184c66f:;
x1=v_d(M32(ebp,8));
x2=S_subss(x2,x0);
x0=S_cvtps2pd(x0,x4);
x1=S_cvtps2pd(x1,x1);
M64(ebp-0x28u,0)=v_lo64(x0);
x0=v_d(M32(ebp,12));
x1=S_addsd(x1,x1);
x0=S_cvtps2pd(x0,x0);
x3=S_cvtps2pd(x3,x3);
x0=S_subsd(x0,x1);
x1=S_cvtps2pd(x1,x4);
M64(ebp-0x18u,0)=v_lo64(x3);
x0=S_addsd(x0,x1);
x1=S_cvtps2pd(x1,x5);
x0=S_cvtpd2ps(x0,x0);
x1=S_addsd(x1,x1);
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
M64(ebp-0x20u,0)=v_lo64(x1);
if((da>=db)){goto L184c723;}
L184c6b7:;
x2=S_divss(x2,x0);
x3=v_d(M32(0x398fe6cu,0));
x3=S_subss(x3,x2);
M32(ebp-0x24u,0)=x2[0];
x5=v_d(M32(ebp-0x24u,0));
x1=x5;
x1=S_mulss(x1,v_d(M32(ebp,8)));
x0=x3;
x0=S_mulss(x0,v_d(M32(ebp,12)));
x2=S_cvtps2pd(x2,x6);
x1=S_addss(x1,x0);
x2=S_addsd(x2,x2);
x0=S_cvtps2pd(x0,x3);
x3=S_mulss(x3,v_d(M32(ebp,8)));
x1=S_cvtps2pd(x1,x1);
x1=S_addsd(x1,x2);
x1=S_mulsd(x1,x0);
x0=x5;
x0=S_mulss(x0,x4);
M64(ebp-0x28u,0)=v_lo64(x1);
x0=S_addss(x0,x3);
x3=v_q(M64(ebp-0x18u,0));
x1=S_cvtps2pd(x1,x0);
x0=S_cvtps2pd(x0,x5);
x1=S_addsd(x1,v_q(M64(ebp-0x20u,0)));
x1=S_mulsd(x1,x0);
L184c723:;
x0=v_q(M64(ebp-0x28u,0));
x0=S_addsd(x0,x1);
x3=S_addsd(x3,x0);
x2=S_cvtpd2ps(x2,x3);
x7=S_maxss(x7,x2);
x0=x7;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L184c73f:;
{double a=v_f(x7),b=v_f(x2);da=a;db=b;}
if((da>=db)){goto L184c414;}
L184c748:;
{double a=v_f(x6),b=v_f(x7);da=a;db=b;}
if((da>=db)){goto L184c442;}
L184c751:;
x2=x6;
x2=S_xorps(x2,MV(0x399a9d0u,0));
L184c75b:;
x2=S_divss(x2,x1);
x2=S_mulss(x2,x6);
x2=S_addss(x2,x3);
x7=S_maxss(x7,x2);
x0=x7;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L184c772:;
x0=v_d(M32(ebp,8));
x2=x5;
x2=S_addss(x2,x4);
x4=S_cvtps2pd(x4,x4);
x2=S_subss(x2,x0);
x3=S_cvtps2pd(x3,x3);
x2=S_subss(x2,x6);
M64(ebp-0x28u,0)=v_lo64(x4);
M64(ebp-0x18u,0)=v_lo64(x3);
{double a=v_f(x7),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L184c7ba;}
L184c79b:;
x4=S_cvtps2pd(x4,x5);
x4=S_addsd(x4,x4);
x4=S_addsd(x4,v_q(M64(ebp-0x28u,0)));
x3=S_addsd(x3,x4);
x2=S_cvtpd2ps(x2,x3);
x7=S_maxss(x7,x2);
x0=x7;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L184c7ba:;
x4=S_cvtps2pd(x4,x1);
x1=S_cvtps2pd(x1,x0);
x0=x4;
x1=S_addsd(x1,x1);
x0=S_subsd(x0,x1);
x0=S_addsd(x0,v_q(M64(ebp-0x28u,0)));
x1=S_cvtpd2ps(x1,x0);
x0=S_cvtps2pd(x0,x6);
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
x0=S_addsd(x0,x0);
M64(ebp-0x20u,0)=v_lo64(x0);
if((!(da>=db))){goto L184c7fc;}
L184c7e5:;
x4=S_addsd(x4,x0);
x3=S_addsd(x3,x4);
x2=S_cvtpd2ps(x2,x3);
x7=S_maxss(x7,x2);
x0=x7;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
L184c7fc:;
x2=S_divss(x2,x1);
x3=v_d(M32(0x398fe6cu,0));
x3=S_subss(x3,x2);
M32(ebp-0x24u,0)=x2[0];
x2=S_cvtps2pd(x2,x5);
x5=v_d(M32(ebp-0x24u,0));
x1=x3;
x1=S_mulss(x1,v_d(M32(ebp-0xcu,0)));
x2=S_addsd(x2,x2);
x0=x5;
x0=S_mulss(x0,v_d(M32(ebp,8)));
x1=S_addss(x1,x0);
x0=S_cvtps2pd(x0,x3);
x3=S_mulss(x3,v_d(M32(ebp,8)));
x4=S_cvtps2pd(x4,x1);
x4=S_addsd(x4,x2);
x4=S_mulsd(x4,x0);
x0=x5;
x0=S_mulss(x0,v_d(M32(ebp,12)));
x3=S_addss(x3,x0);
x0=S_cvtps2pd(x0,x5);
x1=S_cvtps2pd(x1,x3);
x3=v_q(M64(ebp-0x18u,0));
x1=S_addsd(x1,v_q(M64(ebp-0x20u,0)));
x1=S_mulsd(x1,x0);
x4=S_addsd(x4,x1);
x3=S_addsd(x3,x4);
x2=S_cvtpd2ps(x2,x3);
x7=S_maxss(x7,x2);
x0=x7;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;g_x0=x0;return eax;
}
u32 f_184c880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L184c880:;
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
esp-=4;M32(esp,0)=0x27dc090u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x1d8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
M32(ebp-0x1e0u,0)=0x0u;
edi=ecx;
M32(ebp-0x30u,0)=esi;
eax=(ebp-0x1d8u);
M32(ebp-0x14u,0)=edi;
M32(ebp-0x1e4u,0)=eax;
M32(ebp-0x1dcu,0)=0x20u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x1e4u);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x7f7fffffu;
CP(0x184c909)g_esp=esp;eax=f_164c670(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edx=M32(ebp-0x1e0u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184cafa;}
L184c917:;

L184c920:;
eax=M32(ebp-0x1e4u,0);
ecx=(edx+edx*2);
x3=v_d(M32(esi,0));
{u32 a=edx;u32 r=a-1;edx=r;}
x0=v_q(M64(eax+ecx*4-0xcu,0));
eax=M32(eax+ecx*4-0x4u,0);
M64(ebp-0x2cu,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x28u,0));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
M32(ebp-0x24u,0)=eax;
M32(ebp-0x1e0u,0)=edx;
if((da>=db)){goto L184caf2;}
L184c954:;
eax=M32(ebp-0x2cu,0);
ecx=(eax+eax*2);
eax=M32(edi,20);
edi=(eax+ecx*4);
ecx=M32(edi,8);
eax=ecx;
eax=eax&0x3u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x20u,0)=edi;
M32(ebp-0x34u,0)=ecx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L184ca26;}
L184c97a:;
eax=0;
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184caef;}
L184c987:;
eax=M32(edi+eax*4,0);
ecx=M32(ebp-0x14u,0);
M32(ebp-0x1cu,0)=eax;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
esi=M32(ecx,16);
edi=M32(ecx,8);
ecx=esi;
ecx=ecx*eax;
eax=(edi+ecx*2);
edx=M32(ecx+eax,0);
eax=M32(ebp-0x1cu,0);
eax=(eax+eax*2);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*esi;
ecx=M32(eax+edi,0);
eax=M32(ebp-0x1cu,0);
eax=(eax+eax*2);
eax=eax+0x2u;
eax=eax*esi;
esi=M32(eax+edi,0);
edi=M32(ebp-0x14u,0);
eax=M32(edi,0);
edi=M32(edi,12);
edi=edi*edx;
edx=M32(ebp-0x14u,0);
edx=M32(edx,12);
edi=edi+eax;
M32(ebp-0x38u,0)=edi;
edi=M32(ebp-0x14u,0);
edx=edx*ecx;
ecx=M32(edi,12);
ecx=ecx*esi;
edx=edx+eax;
ecx=ecx+eax;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x38u,0);
CP(0x184c9ef)g_esp=esp;eax=f_184c220(ecx,edx);esp+=4;x0=g_x0;
esi=M32(ebp-0x30u,0);
esp=esp+0x8u;
x1=v_d(M32(esi,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L184ca0e;}
L184c9fe:;
M32(ebp-0x58u,0)=x0[0];
eax=M32(ebp-0x58u,0);
M32(esi,0)=eax;
eax=M32(ebp-0x1cu,0);
M32(esi,4)=eax;
L184ca0e:;
eax=M32(ebp-0x18u,0);
edi=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp-0x34u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184c987;}
L184ca21:;
goto L184cae9;
L184ca26:;
esi=M32(ebx,8);
x1=v_d(M32(edi,0));
x2=v_d(M32(esi+eax*4,0));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L184ca3c;}
L184ca37:;
x1=(V){0,0,0,0};
goto L184ca40;
L184ca3c:;
x1=S_subss(x1,x2);
L184ca40:;
x0=v_d(M32(edi,4));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L184ca4f;}
L184ca4a:;
x0=(V){0,0,0,0};
goto L184ca53;
L184ca4f:;
x0=S_subss(x0,x2);
L184ca53:;
x1=S_mulss(x1,x1);
eax=0;
edi=0x1u;
x0=S_mulss(x0,x0);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((!(da>db))?1:0));
edi=edi-eax;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L184ca78;}
L184ca71:;
M32(ebp-0x18u,0)=x1[0];
goto L184ca80;
L184ca78:;
M32(ebp-0x18u,0)=x0[0];
x0=x1;
L184ca80:;
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
esi=M32(ebp-0x30u,0);
if((!(da>=db))){goto L184cab8;}
L184ca88:;
eax=(edi+ecx);
M32(ebp-0x40u,0)=x0[0];
x0=v_d(M32(ebp-0x24u,0));
ecx=(ebp-0x1e4u);
M32(ebp-0x44u,0)=eax;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x3cu,0)=x0[0];
CP(0x184caac)g_esp=esp;eax=f_164c670(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebp-0x34u,0);
edx=M32(ebp-0x1e0u,0);
eax=M32(ebp-0x20u,0);
L184cab8:;
x0=v_d(M32(esi,0));
x1=v_d(M32(ebp-0x18u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L184caef;}
L184cac6:;
x0=v_d(M32(ebp-0x24u,0));
eax=eax+ecx;
M32(ebp-0x50u,0)=eax;
ecx=(ebp-0x1e4u);
eax=(ebp-0x50u);
M32(ebp-0x4cu,0)=x1[0];
esp-=4;M32(esp,0)=eax;
M32(ebp-0x48u,0)=x0[0];
CP(0x184cae9)g_esp=esp;eax=f_164c670(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
L184cae9:;
edx=M32(ebp-0x1e0u,0);
L184caef:;
edi=M32(ebp-0x14u,0);
L184caf2:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L184c920;}
L184cafa:;
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x1d8u);
eax=M32(ebp-0x1e4u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184cb1a;}
L184cb11:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x184cb17)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L184cb1a:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_184cb30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L184cb30:;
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
esp-=4;M32(esp,0)=0x27dc0b0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x200u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
M32(ebp-0x20cu,0)=0x0u;
edi=ecx;
M32(ebp-0x34u,0)=esi;
eax=(ebp-0x204u);
M32(ebp-0x14u,0)=edi;
M32(ebp-0x210u,0)=eax;
M32(ebp-0x208u,0)=0x20u;
M32(ebp-0x4u,0)=0x0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x210u);
M32(ebp-0x2cu,0)=0x0u;
M32(ebp-0x28u,0)=0x0u;
M32(ebp-0x24u,0)=0x7f7fffffu;
CP(0x184cbb9)g_esp=esp;eax=f_164c670(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebx,8);
eax=M32(ebx,12);
edx=M32(ebp-0x20cu,0);
x2=v_d(M32(ecx,0));
x1=v_d(M32(ecx,4));
x0=v_d(M32(ecx,8));
x2=S_mulss(x2,v_d(M32(eax,0)));
x1=S_mulss(x1,v_d(M32(eax,4)));
x0=S_mulss(x0,v_d(M32(eax,8)));
M32(ebp-0x40u,0)=x2[0];
M32(ebp-0x3cu,0)=x1[0];
M32(ebp-0x38u,0)=x0[0];
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184ce72;}
L184cbf8:;

L184cc00:;
eax=M32(ebp-0x210u,0);
ecx=(edx+edx*2);
x3=v_d(M32(esi,0));
{u32 a=edx;u32 r=a-1;edx=r;}
x0=v_q(M64(eax+ecx*4-0xcu,0));
eax=M32(eax+ecx*4-0x4u,0);
M64(ebp-0x2cu,0)=v_lo64(x0);
x0=v_d(M32(ebp-0x28u,0));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
M32(ebp-0x24u,0)=eax;
M32(ebp-0x20cu,0)=edx;
if((da>=db)){goto L184ce6a;}
L184cc34:;
eax=M32(ebp-0x2cu,0);
ecx=(eax+eax*2);
eax=M32(edi,20);
edi=(eax+ecx*4);
ecx=M32(edi,8);
eax=ecx;
eax=eax&0x3u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x20u,0)=edi;
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L184cd8b;}
L184cc5a:;
eax=0;
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184ce67;}
L184cc67:;
edi=M32(edi+eax*4,0);
eax=M32(ebp-0x14u,0);
M32(ebp-0x30u,0)=edi;
edx=M32(eax,16);
ecx=edx;
esi=M32(eax,8);
ecx=ecx*edi;
eax=(esi+ecx*2);
ecx=M32(ecx+eax,0);
eax=(edi*2+1);
eax=eax+edi;
eax=eax*edx;
edi=M32(eax+esi,0);
eax=M32(ebp-0x30u,0);
eax=(eax+eax*2);
eax=eax+0x2u;
eax=eax*edx;
esi=M32(eax+esi,0);
eax=M32(ebp-0x14u,0);
edx=M32(eax,0);
eax=M32(eax,12);
eax=eax*ecx;
ecx=M32(ebx,12);
x5=v_d(M32(ecx,0));
x4=v_d(M32(ecx,4));
x2=x5;
x3=v_d(M32(ecx,8));
x1=x4;
x2=S_mulss(x2,v_d(M32(eax+edx,0)));
x0=x3;
x1=S_mulss(x1,v_d(M32(eax+edx,4)));
x0=S_mulss(x0,v_d(M32(eax+edx,8)));
eax=M32(ebp-0x14u,0);
M32(ebp-0x64u,0)=x2[0];
x2=x5;
M32(ebp-0x60u,0)=x1[0];
x1=x4;
M32(ebp-0x5cu,0)=x0[0];
x0=x3;
ecx=M32(eax,12);
eax=ecx;
eax=eax*edi;
ecx=ecx*esi;
x2=S_mulss(x2,v_d(M32(eax+edx,0)));
x1=S_mulss(x1,v_d(M32(eax+edx,4)));
x0=S_mulss(x0,v_d(M32(eax+edx,8)));
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
x5=S_mulss(x5,v_d(M32(ecx+edx,0)));
eax=(ebp-0x4cu);
esp-=4;M32(esp,0)=eax;
x4=S_mulss(x4,v_d(M32(ecx+edx,4)));
x3=S_mulss(x3,v_d(M32(ecx+edx,8)));
edx=(ebp-0x58u);
ecx=(ebp-0x64u);
M32(ebp-0x58u,0)=x2[0];
M32(ebp-0x54u,0)=x1[0];
M32(ebp-0x50u,0)=x0[0];
M32(ebp-0x4cu,0)=x5[0];
M32(ebp-0x48u,0)=x4[0];
M32(ebp-0x44u,0)=x3[0];
CP(0x184cd4e)g_esp=esp;eax=f_184c220(ecx,edx);esp+=4;x0=g_x0;
esi=M32(ebp-0x34u,0);
esp=esp+0x8u;
x1=v_d(M32(esi,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L184cd73;}
L184cd5d:;
M32(ebp-0x84u,0)=x0[0];
eax=M32(ebp-0x84u,0);
M32(esi,0)=eax;
eax=M32(ebp-0x30u,0);
M32(esi,4)=eax;
L184cd73:;
eax=M32(ebp-0x18u,0);
edi=M32(ebp-0x20u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184cc67;}
L184cd86:;
goto L184ce61;
L184cd8b:;
ecx=M32(ebx,8);
x1=v_d(M32(edi,0));
x2=v_d(M32(ecx+eax*4,0));
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L184cda1;}
L184cd9c:;
x1=(V){0,0,0,0};
goto L184cdb0;
L184cda1:;
esi=M32(ebx,12);
x1=S_subss(x1,x2);
x1=S_mulss(x1,v_d(M32(esi+eax*4,0)));
esi=M32(ebp-0x34u,0);
L184cdb0:;
x0=v_d(M32(edi,4));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L184cdbf;}
L184cdba:;
x0=(V){0,0,0,0};
goto L184cdcb;
L184cdbf:;
edi=M32(ebx,12);
x0=S_subss(x0,x2);
x0=S_mulss(x0,v_d(M32(edi+eax*4,0)));
L184cdcb:;
x1=S_mulss(x1,x1);
eax=0;
edi=0x1u;
x0=S_mulss(x0,x0);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((!(da>db))?1:0));
edi=edi-eax;
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L184cdf0;}
L184cde9:;
M32(ebp-0x18u,0)=x1[0];
goto L184cdf8;
L184cdf0:;
M32(ebp-0x18u,0)=x0[0];
x0=x1;
L184cdf8:;
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
ecx=M32(ebp-0x1cu,0);
if((!(da>=db))){goto L184ce30;}
L184ce00:;
eax=(edi+ecx);
M32(ebp-0x6cu,0)=x0[0];
x0=v_d(M32(ebp-0x24u,0));
ecx=(ebp-0x210u);
M32(ebp-0x70u,0)=eax;
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x68u,0)=x0[0];
CP(0x184ce24)g_esp=esp;eax=f_164c670(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ecx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x20cu,0);
eax=M32(ebp-0x20u,0);
L184ce30:;
x0=v_d(M32(esi,0));
x1=v_d(M32(ebp-0x18u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L184ce67;}
L184ce3e:;
x0=v_d(M32(ebp-0x24u,0));
eax=eax+ecx;
M32(ebp-0x7cu,0)=eax;
ecx=(ebp-0x210u);
eax=(ebp-0x7cu);
M32(ebp-0x78u,0)=x1[0];
esp-=4;M32(esp,0)=eax;
M32(ebp-0x74u,0)=x0[0];
CP(0x184ce61)g_esp=esp;eax=f_164c670(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
L184ce61:;
edx=M32(ebp-0x20cu,0);
L184ce67:;
edi=M32(ebp-0x14u,0);
L184ce6a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L184cc00;}
L184ce72:;
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x204u);
eax=M32(ebp-0x210u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184ce92;}
L184ce89:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x184ce8f)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L184ce92:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_184ceb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L184ceb0:;
M32(ecx,0)=0x0u;
eax=ecx;
M32(ecx,4)=0x0u;
M32(ecx,8)=0x0u;
M32(ecx,20)=0x0u;
M32(ecx,24)=0x0u;
M32(ecx,28)=0x0u;
M32(ecx,32)=0x0u;
M32(ecx,36)=0x0u;
M32(ecx,40)=0x0u;
M32(ecx,44)=0x0u;
M32(ecx,48)=0x0u;
M32(ecx,52)=0x0u;
M32(ecx,56)=0x0u;
esp+=4;return eax;
}
u32 f_184cf10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L184cf10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=M32(ecx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184cfc6;}
L184cf22:;
{u8 a=M8(0x3d14068u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184cfb8;}
L184cf2f:;
edi=M32(ebp,16);
x1=v_d(M32(0x398fe6cu,0));
x2=v_d(M32(edi,0));
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L184cf63;}
L184cf47:;
x0=v_d(M32(edi,4));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L184cf63;}
L184cf55:;
x0=v_d(M32(edi,8));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L184cfb8;}
L184cf63:;
x0=v_d(M32(edi,4));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L184cfa2;}
L184cf71:;
{double a=v_f(x0),b=MF(edi,8);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L184cfa2;}
L184cf7b:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
esi=M32(ebp,8);
edx=esi;
CP(0x184cf88)g_esp=esp;eax=f_184c880(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
x0=v_d(M32(edi,0));
esp=esp+0x4u;
x0=S_mulss(x0,x0);
x0=S_mulss(x0,v_d(M32(esi,0)));
M32(esi,0)=x0[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L184cfa2:;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x184cfae)g_esp=esp;eax=f_184cb30(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x8u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L184cfb8:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
edx=M32(ebp,8);
CP(0x184cfc3)g_esp=esp;eax=f_184c880(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L184cfc6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_184cfd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L184cfd0:;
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
esp-=4;M32(esp,0)=0x27dc0d8u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x220u;
eax=M32(ecx,20);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x20u,0)=ecx;
{u32 a=eax,b=M32(ecx,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L184d02b;}
L184d00f:;
eax=M32(ebx,8);
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
goto L184d44f;
L184d02b:;
edx=M32(ebx,16);
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x44u);
M32(ebp-0x44u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(ecx+48);
M32(ebp-0x40u,0)=0x3f800000u;
esp-=4;M32(esp,0)=eax;
eax=(ecx+36);
ecx=M32(ebx,12);
esp-=4;M32(esp,0)=eax;
CP(0x184d054)g_esp=esp;eax=f_184bd90(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L184d00f;}
L184d05b:;
eax=0;
esi=0;
edi=0;
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x54u,0)=eax;
M32(ebp-0x24u,0)=esi;
M32(ebp-0x50u,0)=esi;
M32(ebp-0x28u,0)=edi;
M32(ebp-0x4cu,0)=edi;
eax=M32(ebx,16);
ecx=M32(ebx,12);
M32(ebp-0x4u,0)=edi;
M32(ebp-0x228u,0)=edi;
x2=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
x0=v_d(M32(eax,8));
eax=(ebp-0x220u);
x2=S_subss(x2,v_d(M32(ecx,0)));
x1=S_subss(x1,v_d(M32(ecx,4)));
x0=S_subss(x0,v_d(M32(ecx,8)));
M32(ebp-0x22cu,0)=eax;
M32(ebp-0x224u,0)=0x20u;
M32(ebp-0x70u,0)=x2[0];
M32(ebp-0x6cu,0)=x1[0];
M32(ebp-0x68u,0)=x0[0];
M8(ebp-0x4u,0)=0x1u;
eax=(ebp-0x3cu);
x0=v_d(M32(ebp-0x44u,0));
ecx=(ebp-0x22cu);
M32(ebp-0x38u,0)=x0[0];
x0=v_d(M32(ebp-0x40u,0));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x3cu,0)=edi;
M32(ebp-0x34u,0)=x0[0];
CP(0x184d0ed)g_esp=esp;eax=f_164c670(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=M32(ebp-0x228u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184d3ef;}
L184d0f9:;

L184d100:;
eax=M32(ebp-0x228u,0);
ecx=(eax+eax*2);
eax=M32(ebp-0x22cu,0);
x0=v_q(M64(eax+ecx*4-0xcu,0));
eax=M32(eax+ecx*4-0x4u,0);
{u32 t=(ebp-0x228u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M64(ebp-0x3cu,0)=v_lo64(x0);
x1=v_d(M32(ebp-0x38u,0));
{double a=v_f(x1),b=MF(ebp-0x40u,0);da=a;db=b;}
M32(ebp-0x34u,0)=eax;
if((da>=db)){goto L184d3da;}
L184d136:;
eax=M32(ebp-0x3cu,0);
ecx=(eax+eax*2);
eax=M32(ebp-0x20u,0);
eax=M32(eax,20);
edx=(eax+ecx*4);
ecx=M32(edx,8);
eax=ecx;
eax=eax&0x3u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x14u,0)=edx;
M32(ebp-0x1cu,0)=ecx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L184d272;}
L184d15f:;
eax=0;
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184d3da;}
L184d16c:;

L184d170:;
eax=M32(edx+eax*4,0);
ecx=M32(ebp-0x20u,0);
M32(ebp-0x64u,0)=0x3f800000u;
M32(ebp-0x60u,0)=0x0u;
M32(ebp-0x5cu,0)=0x0u;
edx=M32(ecx,16);
edi=M32(ecx,8);
ecx=edx;
ecx=ecx*eax;
M8(ebp-0x58u,0)=0x0u;
eax=(edi+ecx*2);
esi=M32(ecx+eax,0);
ecx=M32(ebp-0x18u,0);
M32(ebp-0x2cu,0)=esi;
esi=M32(ebp-0x14u,0);
eax=M32(esi+ecx*4,0);
esi=M32(ebp-0x18u,0);
eax=(eax+eax*2);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*edx;
ecx=M32(eax+edi,0);
M32(ebp-0x30u,0)=ecx;
ecx=M32(ebp-0x14u,0);
eax=M32(ecx+esi*4,0);
ecx=M32(ebp-0x20u,0);
eax=(eax+eax*2);
esi=M32(ecx,12);
eax=eax+0x2u;
eax=eax*edx;
esi=esi*M32(ebp-0x30u,0);
edx=M32(eax+edi,0);
edi=M32(ecx,12);
edi=edi*M32(ebp-0x2cu,0);
eax=M32(ecx,0);
esi=esi+eax;
edi=edi+eax;
M32(ebp-0x2cu,0)=edi;
edi=ecx;
ecx=M32(edi,12);
edi=M32(ebp-0x14u,0);
ecx=ecx*edx;
edx=M32(ebp-0x18u,0);
ecx=ecx+eax;
eax=M32(edi+edx*4,0);
edi=M32(ebp-0x2cu,0);
edx=M32(ebx,12);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x70u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x64u);
CP(0x184d214)g_esp=esp;eax=f_184e670(ecx,edx);esp+=4;
esi=M32(ebp-0x24u,0);
esp=esp+0x18u;
{u32 a=M32(ebp-0x60u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(ebp-0x28u,0);
if((fa==fb)){goto L184d25a;}
L184d223:;
x0=v_d(M32(ebp-0x64u,0));
{double a=v_f(x0),b=MF(ebp-0x44u,0);da=a;db=b;}
if((!(da>db))){goto L184d25a;}
L184d22e:;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184d241;}
L184d232:;
x0=MV(ebp-0x64u,0);
MV(esi,0)=x0;
esi=esi+0x10u;
M32(ebp-0x50u,0)=esi;
goto L184d257;
L184d241:;
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
ecx=(ebp-0x54u);
CP(0x184d24e)g_esp=esp;eax=f_a10e30(ecx,0);esp+=12;edx=RG(edx);
edi=M32(ebp-0x4cu,0);
esi=M32(ebp-0x50u,0);
M32(ebp-0x28u,0)=edi;
L184d257:;
M32(ebp-0x24u,0)=esi;
L184d25a:;
eax=M32(ebp-0x18u,0);
edx=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp-0x1cu,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184d170;}
L184d26d:;
goto L184d3da;
L184d272:;
x4=v_d(M32(ebp+eax*4-0x70u,0));
x0=(V){0,0,0,0};
edi=M32(ebx,12);
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
x2=v_d(M32(edi+eax*4,0));
edi=M32(ebp-0x28u,0);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
M32(ebp-0x30u,0)=x2[0];
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L184d2fe;}
L184d294:;
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L184d2ce;}
L184d29d:;
x0=v_d(M32(ebp-0x34u,0));
eax=(ebp-0x7cu);
M32(ebp-0x7cu,0)=ecx;
ecx=(ebp-0x22cu);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x78u,0)=x1[0];
M32(ebp-0x74u,0)=x0[0];
CP(0x184d2be)g_esp=esp;eax=f_164c670(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x1=v_d(M32(ebp-0x38u,0));
x2=v_d(M32(ebp-0x30u,0));
ecx=M32(ebp-0x1cu,0);
edx=M32(ebp-0x14u,0);
L184d2ce:;
{double a=v_f(x2),b=MF(edx,4);da=a;db=b;}
if((!(da>=db))){goto L184d3da;}
L184d2d8:;
x0=v_d(M32(ebp-0x34u,0));
eax=(ecx+1);
M32(ebp-0x88u,0)=eax;
eax=(ebp-0x88u);
M32(ebp-0x84u,0)=x1[0];
M32(ebp-0x80u,0)=x0[0];
goto L184d3ce;
L184d2fe:;
eax=0;
M32(ebp-0x14u,0)=0x1u;
{double a=v_f(x4),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((!(da>db))?1:0));
{u32 t=(ebp-0x14u),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
M32(ebp-0x48u,0)=eax;
x0=v_d(M32(edx+eax*4,0));
eax=M32(ebp-0x14u,0);
x0=S_subss(x0,x2);
x3=v_d(M32(edx+eax*4,0));
x3=S_subss(x3,x2);
x2=v_d(M32(ebp-0x34u,0));
x0=S_divss(x0,x4);
x3=S_divss(x3,x4);
M32(ebp-0x2cu,0)=x0[0];
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
M32(ebp-0x18u,0)=x0[0];
M32(ebp-0x30u,0)=x3[0];
if((!(da>=db))){goto L184d398;}
L184d349:;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
edx=(ebp-0x30u);
eax=(ebp-0x38u);
M32(ebp-0x8cu,0)=x2[0];
if((!(da>db))){eax=edx;}
x0=v_d(M32(eax,0));
eax=M32(ebp-0x14u,0);
eax=eax+ecx;
M32(ebp-0x90u,0)=x0[0];
M32(ebp-0x94u,0)=eax;
ecx=(ebp-0x22cu);
eax=(ebp-0x94u);
esp-=4;M32(esp,0)=eax;
CP(0x184d386)g_esp=esp;eax=f_164c670(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x1=v_d(M32(ebp-0x38u,0));
x0=v_d(M32(ebp-0x2cu,0));
x2=v_d(M32(ebp-0x34u,0));
ecx=M32(ebp-0x1cu,0);
L184d398:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L184d3da;}
L184d39d:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(ebp-0x34u);
edx=(ebp-0x18u);
M32(ebp-0x9cu,0)=x1[0];
if((!(da>db))){eax=edx;}
x0=v_d(M32(eax,0));
eax=M32(ebp-0x48u,0);
eax=eax+ecx;
M32(ebp-0x98u,0)=x0[0];
M32(ebp-0xa0u,0)=eax;
eax=(ebp-0xa0u);
L184d3ce:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x22cu);
CP(0x184d3da)g_esp=esp;eax=f_164c670(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
L184d3da:;
{u32 a=M32(ebp-0x228u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L184d100;}
L184d3e7:;
ecx=M32(ebp-0x54u,0);
M32(ebp-0x1cu,0)=ecx;
goto L184d3f1;
L184d3ef:;
ecx=0;
L184d3f1:;
eax=esi;
M8(ebp-0x48u,0)=0x0u;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
eax=eax-ecx;
edx=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
CP(0x184d407)g_esp=esp;eax=f_1598610(ecx,edx);esp+=4;ecx=RG(ecx);
ecx=M32(ebx,8);
esp=esp+0x8u;
eax=M32(ebp-0x1cu,0);
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x50u,0)=0x0u;
M32(ebp-0x54u,0)=0x0u;
M32(ecx,0)=eax;
M32(ecx,4)=esi;
M32(ecx,8)=edi;
M8(ebp-0x4u,0)=0x2u;
edx=(ebp-0x220u);
eax=M32(ebp-0x22cu,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184d44d;}
L184d441:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x184d447)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebx,8);
esp=esp+0x4u;
L184d44d:;
eax=ecx;
L184d44f:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_184d470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L184d470:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,20);
{u32 a=eax,b=M32(esi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184d51b;}
L184d485:;
edx=M32(ebp,16);
eax=(ebp-0x8u);
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esi+48);
M32(ebp-0x8u,0)=0x3f800000u;
esp-=4;M32(esp,0)=eax;
eax=(esi+36);
esp-=4;M32(esp,0)=eax;
CP(0x184d4ae)g_esp=esp;eax=f_184bd90(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L184d51b;}
L184d4b5:;
eax=M32(0x3cefc40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184d4f0;}
L184d4be:;
x1=v_d(eax);
x2=(V){0,0,0,0};
x1=S_cvtdq2ps(x1,x1);
x0=v_d(M32(ebp-0x4u,0));
x1=S_divss(x1,v_d(M32(0x3990cf4u,0)));
x0=S_subss(x0,x1);
x1=S_addss(x1,v_d(M32(ebp-0x8u,0)));
x2=S_maxss(x2,x0);
x0=v_d(M32(0x398fe6cu,0));
x0=S_minss(x0,x1);
goto L184d4fa;
L184d4f0:;
x2=v_d(M32(ebp-0x4u,0));
x0=v_d(M32(ebp-0x8u,0));
L184d4fa:;
edx=M32(ebp,8);
esp=esp-0x8u;
ecx=esi;
M32(esp,4)=x0[0];
M32(esp,0)=x2[0];
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
CP(0x184d518)g_esp=esp;eax=f_184e9d0(ecx,edx);esp+=4;edx=RG(edx);
esp=esp+0x10u;
L184d51b:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_184d530(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L184d530:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x1cu;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x18u,0)=0x3f800000u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x10u,0)=0x0u;
M8(ebp-0xcu,0)=0x0u;
eax=M32(esi,20);
{u32 a=eax,b=M32(esi,24);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L184d563;}
L184d55a:;
eax=(eax&0xffffff00u)|(u8)(0);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L184d563:;
edx=M32(ebp,12);
eax=(ebp-0x8u);
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x4u);
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(esi+48);
M32(ebp-0x8u,0)=0x3f800000u;
esp-=4;M32(esp,0)=eax;
eax=(esi+36);
esp-=4;M32(esp,0)=eax;
CP(0x184d58c)g_esp=esp;eax=f_184bd90(ecx,edx);esp+=4;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x10u;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L184d55a;}
L184d593:;
eax=M32(0x3cefc40u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184d5ce;}
L184d59c:;
x1=v_d(eax);
x2=(V){0,0,0,0};
x1=S_cvtdq2ps(x1,x1);
x0=v_d(M32(ebp-0x4u,0));
x1=S_divss(x1,v_d(M32(0x3990cf4u,0)));
x0=S_subss(x0,x1);
x1=S_addss(x1,v_d(M32(ebp-0x8u,0)));
x2=S_maxss(x2,x0);
x0=v_d(M32(0x398fe6cu,0));
x0=S_minss(x0,x1);
goto L184d5d8;
L184d5ce:;
x2=v_d(M32(ebp-0x4u,0));
x0=v_d(M32(ebp-0x8u,0));
L184d5d8:;
esp=esp-0x8u;
edx=(ebp-0x18u);
ecx=esi;
M32(esp,4)=x0[0];
M32(esp,0)=x2[0];
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x184d5f6)g_esp=esp;eax=f_184ed30(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x10u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_184d600(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};double da=0,db=0;
L184d600:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
edx=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ecx,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,16);
M32(ebp-0x4u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,8);
ecx=esi;
ecx=ecx*edx;
eax=(edi+ecx*2);
eax=M32(ecx+eax,0);
eax=eax*ebx;
eax=eax+M32(ebp-0x4u,0);
M32(ebp,12)=eax;
eax=(edx*2+1);
eax=eax+edx;
eax=eax*esi;
ecx=M32(eax+edi,0);
eax=(edx+1);
eax=(edx+eax*2);
ecx=ecx*ebx;
edx=M32(ebp,12);
eax=eax*esi;
esi=M32(ebp,8);
ecx=ecx+M32(ebp-0x4u,0);
x5=v_d(M32(ecx,4));
eax=M32(eax+edi,0);
x3=v_d(M32(ecx,8));
x5=S_subss(x5,v_d(M32(edx,4)));
x3=S_subss(x3,v_d(M32(edx,8)));
x6=v_d(M32(ecx,0));
x6=S_subss(x6,v_d(M32(edx,0)));
eax=eax*ebx;
eax=eax+M32(ebp-0x4u,0);
x2=v_d(M32(eax,4));
x1=v_d(M32(eax,8));
x1=S_subss(x1,v_d(M32(edx,8)));
x2=S_subss(x2,v_d(M32(edx,4)));
x4=v_d(M32(eax,0));
x4=S_subss(x4,v_d(M32(edx,0)));
x7=x1;
x1=S_mulss(x1,x6);
x0=x2;
x7=S_mulss(x7,x5);
x0=S_mulss(x0,x3);
x2=S_mulss(x2,x6);
x7=S_subss(x7,x0);
x0=x4;
x0=S_mulss(x0,x3);
x4=S_mulss(x4,x5);
x0=S_subss(x0,x1);
M32(ebp-0x4u,0)=x7[0];
x1=x7;
M32(esi,0)=x7[0];
x2=S_subss(x2,x4);
x1=S_mulss(x1,x7);
M32(ebp,12)=x0[0];
M32(esi,4)=x0[0];
x0=S_mulss(x0,x0);
M32(ebp,8)=x2[0];
M32(esi,8)=x2[0];
x0=S_addss(x0,x1);
x1=x2;
x1=S_mulss(x1,x2);
x0=S_addss(x0,x1);
g_x0=x0;CP(0x184d6fa)g_esp=esp;eax=f_79f380(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{double a=v_f(x0),b=MF(0x398f76cu,0);da=a;db=b;}
eax=esi;
if((!(da>db))){goto L184d73a;}
L184d705:;
x1=v_d(M32(0x398fe6cu,0));
x1=S_divss(x1,x0);
x0=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x1);
M32(esi,0)=x0[0];
x0=v_d(M32(ebp,12));
x0=S_mulss(x0,x1);
M32(esi,4)=x0[0];
x0=v_d(M32(ebp,8));
x0=S_mulss(x0,x1);
M32(esi,8)=x0[0];
L184d73a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_184d750(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fr=0;double da=0,db=0;
L184d750:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
eax=M32(ecx,4);
M32(ebp-0x4u,0)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L184d768;}
L184d760:;
eax=(eax&0xffffff00u)|(u8)(0);
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L184d768:;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,16);
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,8);
ecx=esi;
ecx=ecx*edx;
eax=(edi+ecx*2);
eax=M32(ecx+eax,0);
M32(ebp,8)=eax;
eax=(edx*2+1);
eax=eax+edx;
eax=eax*esi;
ebx=M32(eax+edi,0);
eax=(edx+1);
eax=(edx+eax*2);
eax=eax*esi;
ecx=M32(eax+edi,0);
eax=M32(ebp-0x4u,0);
edi=M32(eax,12);
edx=edi;
eax=M32(eax,0);
esi=edi;
edx=edx*M32(ebp,8);
edi=edi*ecx;
edx=edx+eax;
esi=esi*ebx;
esi=esi+eax;
x1=v_d(M32(edx,0));
x5=v_d(M32(edx,4));
edi=edi+eax;
x0=v_d(M32(edx,8));
M32(ebp-0x8u,0)=edi;
edi=M32(ebp-0x4u,0);
x6=v_d(M32(esi,4));
eax=M32(edi,4);
edi=M32(ebp-0x8u,0);
ebx=(ebx&0xffffff00u)|(u8)(M8(eax+ebx,0));
ecx=(ecx&0xffffff00u)|(u8)(M8(eax+ecx,0));
eax=M32(ebp,12);
x4=v_d(M32(eax,0));
x3=v_d(M32(eax,4));
x1=S_subss(x1,x4);
x2=v_d(M32(eax,8));
x5=S_subss(x5,x3);
x0=S_subss(x0,x2);
x6=S_subss(x6,x3);
x1=S_mulss(x1,x1);
x5=S_mulss(x5,x5);
x0=S_mulss(x0,x0);
x5=S_addss(x5,x1);
x6=S_mulss(x6,x6);
x1=v_d(M32(esi,0));
x1=S_subss(x1,x4);
x5=S_addss(x5,x0);
x0=v_d(M32(esi,8));
x0=S_subss(x0,x2);
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x0);
x6=S_addss(x6,x1);
x1=v_d(M32(edi,0));
x1=S_subss(x1,x4);
x4=v_d(M32(edi,4));
x4=S_subss(x4,x3);
x6=S_addss(x6,x0);
x0=v_d(M32(edi,8));
x0=S_subss(x0,x2);
x1=S_mulss(x1,x1);
x4=S_mulss(x4,x4);
{double a=v_f(x6),b=v_f(x5);da=a;db=b;}
x4=S_addss(x4,x1);
x0=S_mulss(x0,x0);
x4=S_addss(x4,x0);
if((!(da>db))){goto L184d885;}
L184d86b:;
{double a=v_f(x4),b=v_f(x5);da=a;db=b;}
if((!(da>db))){goto L184d885;}
L184d870:;
ecx=M32(ebp-0x4u,0);
edx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=M32(ecx,4);
ebx=M32(esp,0);esp+=4;
eax=(eax&0xffffff00u)|(u8)(M8(eax+edx,0));
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L184d885:;
{double a=v_f(x4),b=v_f(x6);da=a;db=b;}
edi=M32(esp,0);esp+=4;
eax=(u8)ecx;
ecx=(u8)ebx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
if((da>db)){eax=ecx;}
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_184d8a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L184d8a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x28u;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
eax=ecx;
M32(esp,8)=eax;
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L184d8e0;}
L184d8b8:;
eax=M32(ebp,8);
x1=v_d(M32(0x39911bcu,0));
x0=MV(0x399d9c0u,0);
x1=S_unpcklps(x1,x1);
MV(eax,4)=x0;
M32(eax,0)=esi;
M64(eax,20)=v_lo64(x1);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L184d8e0:;
ecx=M32(eax,24);
edi=(eax+20);
edx=M32(edi,0);
ecx=ecx-edx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L184d8fa;}
L184d8f1:;
eax=esi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax+edx;
goto L184d928;
L184d8fa:;
if((fa<=fb)){goto L184d92f;}
L184d8fc:;
eax=M32(edi,8);
eax=eax-edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L184d917;}
L184d908:;
eax=(esp+24);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x184d915)g_esp=esp;eax=f_184f0b0(ecx,0);esp+=12;
goto L184d92b;
L184d917:;
{u32 t=M32(esp,24);esp-=4;M32(esp,0)=t;}
eax=esi;
eax=eax-ecx;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(edi,4);esp-=4;M32(esp,0)=t;}
CP(0x184d928)g_esp=esp;eax=f_184e990(0,0);esp+=16;
L184d928:;
M32(edi,4)=eax;
L184d92b:;
eax=M32(esp,12);
L184d92f:;
edi=0;
M32(esp,20)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184da2f;}
L184d93d:;
x3=v_d(M32(0x398fb38u,0));
M32(esp,24)=edi;
M32(esp,16)=0x2u;
goto L184d957;
L184d953:;
eax=M32(esp,12);
L184d957:;
edx=M32(eax,12);
ecx=edx;
esi=M32(eax,8);
ecx=ecx*edi;
eax=(esi+ecx*2);
ecx=M32(ecx+eax,0);
eax=M32(esp,16);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax*edx;
edi=M32(eax+esi,0);
eax=M32(esp,16);
eax=eax*edx;
{u32 t=(esp+16),b=0x3u;M32(t,0)=(u32)(M32(t,0)+b);}
edx=M32(eax+esi,0);
esi=M32(esp,12);
eax=M32(esi,20);
eax=eax+M32(esp,24);
esi=M32(esp,20);
M32(esp,32)=eax;
{u32 t=(esp+24),b=0x10u;M32(t,0)=(u32)(M32(t,0)+b);}
M32(eax,0)=esi;
esi=M32(esp,12);
eax=M32(esi,0);
esi=M32(esi,4);
esi=esi*ecx;
ecx=M32(esp,12);
ecx=M32(ecx,4);
esi=esi+eax;
ecx=ecx*edi;
M32(esp,28)=esi;
esi=M32(esp,12);
edi=M32(esi,4);
esi=M32(esp,28);
edi=edi*edx;
x2=v_d(M32(esi,0));
x2=S_addss(x2,v_d(M32(ecx+eax,0)));
x1=v_d(M32(esi,4));
x1=S_addss(x1,v_d(M32(ecx+eax,4)));
x0=v_d(M32(esi,8));
x0=S_addss(x0,v_d(M32(ecx+eax,8)));
x2=S_addss(x2,v_d(M32(edi+eax,0)));
ecx=M32(esp,32);
x1=S_addss(x1,v_d(M32(edi+eax,4)));
esi=M32(ebp,16);
x0=S_addss(x0,v_d(M32(edi+eax,8)));
edi=M32(esp,20);
x2=S_mulss(x2,x3);
{u32 a=edi;u32 r=a+1;edi=r;}
M32(esp,20)=edi;
x1=S_mulss(x1,x3);
x0=S_mulss(x0,x3);
x2=S_unpcklps(x2,x1);
M64(ecx,4)=v_lo64(x2);
M32(esp,44)=x0[0];
eax=M32(esp,44);
M32(ecx,12)=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184d953;}
L184da2f:;
edi=M32(esp,12);
edx=0;
x0=(V){0,0,0,0};
M32(esp,44)=edx;
M64(esp,36)=v_lo64(x0);
ecx=M32(edi,16);
eax=M32(ecx,0);
M32(ecx,4)=eax;
ecx=M32(edi,16);
eax=M32(ecx,4);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184da62;}
L184da55:;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=edx;
{u32 t=(ecx+4),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
goto L184da6d;
L184da62:;
edx=(esp+36);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x184da6d)g_esp=esp;eax=f_a61f30(ecx,0);esp+=12;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L184da6d:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
CP(0x184da7d)g_esp=esp;eax=f_184da90(ecx,0);esp+=20;edx=RG(edx);
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_184da90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;double da=0,db=0;
L184da90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x84u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,16);
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(ebp,20);
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=esi;
edi=edi-ebx;
M32(ebp-0xcu,0)=edi;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L184dd72;}
L184dab7:;
eax=M32(ebp,12);
edx=M32(esi,16);
x7=v_d(M32(0x39911bcu,0));
x0=MV(0x399d9c0u,0);
x1=x7;
ecx=(eax+eax*2);
M32(ebp-0x38u,0)=x7[0];
eax=M32(edx,0);
MV(ebp-0x48u,0)=x0;
M32(ebp-0x10u,0)=x1[0];
ecx=(eax+ecx*4);
M32(ebp-0x34u,0)=x1[0];
eax=(edi*4);
M32(ebp,12)=ecx;
eax=eax|0x3u;
M32(ecx,8)=eax;
{u32 a=ebx,b=M32(ebp,20);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L184dd52;}
L184db03:;
x6=v_d(M32(ebp-0x3cu,0));
x5=v_d(M32(ebp-0x40u,0));
x0=v_d(M32(ebp-0x44u,0));
x4=v_d(M32(ebp-0x48u,0));
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
M32(ebp,16)=ebx;

L184db20:;
eax=M32(esi,20);
edx=M32(esi,12);
ecx=edx;
esi=M32(esi,8);
edi=M32(ebx+eax,0);
ecx=ecx*edi;
eax=(esi+ecx*2);
ecx=M32(ecx+eax,0);
eax=(edi*2+1);
eax=eax+edi;
eax=eax*edx;
ebx=M32(eax+esi,0);
eax=(edi+1);
eax=(edi+eax*2);
eax=eax*edx;
eax=M32(eax+esi,0);
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp,12);
M32(eax,0)=edi;
eax=M32(ebp-0x4u,0);
edx=M32(eax,4);
edi=M32(eax,0);
eax=(ebp-0x48u);
edx=edx*ecx;
edx=edx+edi;
x1=v_d(M32(edx,4));
ecx=(edx+4);
esi=(edx+8);
x2=v_d(M32(edx,0));
{double a=v_f(x2),b=v_f(x4);da=a;db=b;}
if((!(da>db))){eax=edx;}
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
x3=v_d(M32(eax,0));
eax=(ebp-0x44u);
x0=v_d(M32(esi,0));
if((!(da>db))){eax=ecx;}
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x4=v_d(M32(eax,0));
eax=(ebp-0x40u);
if((!(da>db))){eax=esi;}
{double a=v_f(x6),b=v_f(x2);da=a;db=b;}
x5=v_d(M32(eax,0));
eax=(ebp-0x3cu);
M32(ebp-0x48u,0)=x3[0];
if((!(da>db))){eax=edx;}
M32(ebp-0x44u,0)=x4[0];
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
x1=v_d(M32(ebp-0x10u,0));
M32(ebp-0x40u,0)=x5[0];
x6=v_d(M32(eax,0));
eax=(ebp-0x38u);
if((!(da>db))){eax=ecx;}
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
x7=v_d(M32(eax,0));
eax=(ebp-0x34u);
if((!(da>db))){eax=esi;}
x0=v_d(M32(eax,0));
eax=M32(ebp-0x4u,0);
M32(ebp-0x34u,0)=x0[0];
M32(ebp-0x20u,0)=x0[0];
M32(ebp-0x3cu,0)=x6[0];
ecx=M32(eax,4);
eax=(ebp-0x48u);
ecx=ecx*ebx;
ecx=ecx+edi;
M32(ebp-0x38u,0)=x7[0];
x1=v_d(M32(ecx,4));
edx=(ecx+4);
esi=(ecx+8);
x2=v_d(M32(ecx,0));
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((!(da>db))){eax=ecx;}
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
x0=v_d(M32(eax,0));
eax=(ebp-0x44u);
M32(ebp,20)=x0[0];
x0=v_d(M32(esi,0));
if((!(da>db))){eax=edx;}
{double a=v_f(x0),b=v_f(x5);da=a;db=b;}
x3=v_d(M32(eax,0));
eax=(ebp-0x40u);
if((!(da>db))){eax=esi;}
x5=v_d(M32(ebp,20));
{double a=v_f(x6),b=v_f(x2);da=a;db=b;}
x4=v_d(M32(eax,0));
eax=(ebp-0x3cu);
M32(ebp-0x48u,0)=x5[0];
if((!(da>db))){eax=ecx;}
M32(ebp-0x44u,0)=x3[0];
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
x1=v_d(M32(ebp-0x20u,0));
M32(ebp-0x40u,0)=x4[0];
x2=v_d(M32(eax,0));
eax=(ebp-0x38u);
if((!(da>db))){eax=edx;}
M32(ebp-0x18u,0)=x2[0];
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
x5=v_d(M32(eax,0));
eax=(ebp-0x34u);
if((!(da>db))){eax=esi;}
esi=M32(ebp-0x4u,0);
ebx=M32(esi,4);
ebx=ebx*M32(ebp-0x1cu,0);
x6=v_d(M32(eax,0));
ebx=ebx+edi;
x1=v_d(M32(ebx,4));
ecx=(ebx+4);
x0=v_d(M32(ebx,8));
edx=(ebx+8);
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
eax=(ebp-0x44u);
M32(ebp-0x3cu,0)=x2[0];
x2=v_d(M32(ebx,0));
if((!(da>db))){eax=ecx;}
M32(ebp-0x38u,0)=x5[0];
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
M32(ebp-0x34u,0)=x6[0];
x7=v_d(M32(eax,0));
eax=(ebp-0x40u);
if((!(da>db))){eax=edx;}
M32(ebp-0x1cu,0)=x7[0];
{double a=v_f(x2),b=MF(ebp,20);da=a;db=b;}
x3=v_d(M32(eax,0));
eax=(ebp-0x48u);
M32(ebp-0x20u,0)=x3[0];
if((!(da>db))){eax=ebx;}
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
x4=v_d(M32(eax,0));
x5=x3;
eax=(ebp-0x38u);
M32(ebp-0x48u,0)=x4[0];
if((!(da>db))){eax=ecx;}
M32(ebp-0x44u,0)=x7[0];
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
x0=v_d(M32(ebp-0x18u,0));
M32(ebp-0x40u,0)=x3[0];
x7=v_d(M32(eax,0));
eax=(ebp-0x34u);
if((!(da>db))){eax=edx;}
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x3cu);
x0=v_d(M32(ebp-0x1cu,0));
if((!(da>db))){eax=ebx;}
M32(ebp-0x10u,0)=x1[0];
ebx=M32(ebp,16);
{u32 t=(ebp+12),b=0x4u;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ebx+0x10u;
{u32 t=(ebp-0xcu);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
x6=v_d(M32(eax,0));
M32(ebp-0x3cu,0)=x6[0];
M32(ebp-0x38u,0)=x7[0];
M32(ebp-0x34u,0)=x1[0];
M32(ebp,16)=ebx;
if((fa!=fb)){goto L184db20;}
L184dd4e:;
x0=MV(ebp-0x48u,0);
L184dd52:;
eax=M32(ebp,8);
MV(eax,4)=x0;
M32(eax,0)=0x1u;
x0=v_q(M64(ebp-0x38u,0));
M64(eax,20)=v_lo64(x0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
L184dd72:;
x5=v_d(M32(0x39911bcu,0));
x6=v_d(M32(0x3990e64u,0));
x0=x5;
M32(ebp-0x14u,0)=x0[0];
x3=x6;
M32(ebp-0x34u,0)=x0[0];
x0=(V){0,0,0,0};
M32(ebp-0x30u,0)=x6[0];
x4=x6;
M32(ebp-0x2cu,0)=x3[0];
x7=x5;
M32(ebp-0x28u,0)=x4[0];
x1=x5;
M32(ebp-0x3cu,0)=x5[0];
M32(ebp-0x38u,0)=x7[0];
M32(ebp-0x8u,0)=x0[0];
M32(ebp-0xcu,0)=x0[0];
M32(ebp-0x10u,0)=x0[0];
M32(ebp-0x18u,0)=x5[0];
M32(ebp-0x1cu,0)=x6[0];
M32(ebp-0x20u,0)=x6[0];
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L184ded0;}
L184dddd:;
esi=M32(esi,20);
ecx=ebx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+0x8u;
esi=esi+ecx;
ebx=edi;

L184ddf0:;
x2=v_d(M32(esi-0x4u,0));
edx=(esi-0x4u);
x1=v_d(M32(esi,0));
eax=(ebp-0x30u);
x0=v_d(M32(esi,4));
ecx=(esi+4);
{double a=v_f(x2),b=v_f(x6);da=a;db=b;}
if((!(da>db))){eax=edx;}
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
x6=v_d(M32(eax,0));
eax=(ebp-0x2cu);
M32(ebp-0x20u,0)=x6[0];
if((!(da>db))){eax=esi;}
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x3=v_d(M32(eax,0));
eax=(ebp-0x28u);
if((!(da>db))){eax=ecx;}
{double a=v_f(x5),b=v_f(x2);da=a;db=b;}
x4=v_d(M32(eax,0));
eax=(ebp-0x3cu);
x2=S_addss(x2,v_d(M32(ebp-0x8u,0)));
if((!(da>db))){eax=edx;}
M32(ebp-0x30u,0)=x6[0];
x6=v_d(M32(ebp-0x14u,0));
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
x5=v_d(M32(eax,0));
eax=(ebp-0x38u);
x1=S_addss(x1,v_d(M32(ebp-0xcu,0)));
if((!(da>db))){eax=esi;}
M32(ebp-0x2cu,0)=x3[0];
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
x7=v_d(M32(eax,0));
eax=(ebp-0x34u);
x0=S_addss(x0,v_d(M32(ebp-0x10u,0)));
if((!(da>db))){eax=ecx;}
M32(ebp-0x28u,0)=x4[0];
esi=esi+0x10u;
M32(ebp-0x8u,0)=x2[0];
M32(ebp-0xcu,0)=x1[0];
x6=v_d(M32(eax,0));
M32(ebp-0x14u,0)=x6[0];
M32(ebp-0x24u,0)=x6[0];
M32(ebp-0x34u,0)=x6[0];
x6=v_d(M32(ebp-0x20u,0));
M32(ebp-0x3cu,0)=x5[0];
M32(ebp-0x38u,0)=x7[0];
M32(ebp-0x10u,0)=x0[0];
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L184ddf0;}
L184deb3:;
x1=v_d(M32(ebp-0x24u,0));
ebx=M32(ebp,16);
esi=M32(ebp-0x4u,0);
ecx=M32(ebp,20);
M32(ebp-0x1cu,0)=x3[0];
M32(ebp-0x20u,0)=x4[0];
M32(ebp-0x18u,0)=x7[0];
L184ded0:;
x2=v_d(M32(0x398fe6cu,0));
x5=S_subss(x5,x6);
x0=(V){0,0,0,0};
eax=edi;
x0=S_cvtsi2sd(x0,(i32)edi);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x1=S_subss(x1,v_d(M32(ebp-0x20u,0)));
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x2=S_divss(x2,x0);
x0=v_d(M32(ebp-0x18u,0));
x0=S_subss(x0,v_d(M32(ebp-0x1cu,0)));
x3=x2;
x4=x2;
x3=S_mulss(x3,v_d(M32(ebp-0x8u,0)));
x4=S_mulss(x4,v_d(M32(ebp-0xcu,0)));
{double a=v_f(x5),b=v_f(x0);da=a;db=b;}
x2=S_mulss(x2,v_d(M32(ebp-0x10u,0)));
if((!(da>db))){goto L184df75;}
L184df22:;
{double a=v_f(x5),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L184df75;}
L184df27:;
eax=0;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
M32(ebp,16)=eax;
eax=M32(esi,20);
esi=ebx;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esi=esi+eax;
ecx=ecx+eax;

L184df40:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184dff2;}
L184df48:;
{double a=v_f(x3),b=MF(esi,4);da=a;db=b;}
if((!(da>db))){goto L184df53;}
L184df4e:;
esi=esi+0x10u;
goto L184df40;
L184df53:;
ecx=ecx-0x10u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184dff2;}
L184df5e:;
{double a=v_f(x3),b=MF(ecx,4);da=a;db=b;}
if((!(da>db))){goto L184df53;}
L184df64:;
x1=MV(esi,0);
x0=MV(ecx,0);
MV(esi,0)=x0;
esi=esi+0x10u;
MV(ecx,0)=x1;
goto L184df40;
L184df75:;
eax=M32(esi,20);
esi=ebx;
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+eax;
ecx=ecx+eax;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L184dfbe;}
L184df89:;
M32(ebp,16)=0x1u;
L184df90:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184dff2;}
L184df94:;
{double a=v_f(x4),b=MF(esi,8);da=a;db=b;}
if((!(da>db))){goto L184dfa0;}
L184df9a:;
esi=esi+0x10u;
goto L184df90;
L184dfa0:;
ecx=ecx-0x10u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184dff2;}
L184dfa7:;
{double a=v_f(x4),b=MF(ecx,8);da=a;db=b;}
if((!(da>db))){goto L184dfa0;}
L184dfad:;
x1=MV(esi,0);
x0=MV(ecx,0);
MV(esi,0)=x0;
esi=esi+0x10u;
MV(ecx,0)=x1;
goto L184df90;
L184dfbe:;
M32(ebp,16)=0x2u;
L184dfc5:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184dff2;}
L184dfc9:;
{double a=v_f(x2),b=MF(esi,12);da=a;db=b;}
if((!(da>db))){goto L184dfd4;}
L184dfcf:;
esi=esi+0x10u;
goto L184dfc5;
L184dfd4:;
ecx=ecx-0x10u;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184dff2;}
L184dfdb:;
{double a=v_f(x2),b=MF(ecx,12);da=a;db=b;}
if((!(da>db))){goto L184dfd4;}
L184dfe1:;
x1=MV(esi,0);
x0=MV(ecx,0);
MV(esi,0)=x0;
esi=esi+0x10u;
MV(ecx,0)=x1;
goto L184dfc5;
L184dff2:;
eax=M32(ebp-0x4u,0);
edx=edi;
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
esi=esi-M32(eax,20);
{u32 n=4;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ecx=esi;
ecx=ecx-ebx;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L184e010;}
L184e008:;
eax=edi;
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184e016;}
L184e010:;
esi=edi;
{u32 n=1;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi+ebx;
L184e016:;
edi=M32(ebp-0x4u,0);
x0=(V){0,0,0,0};
M64(ebp-0x3cu,0)=v_lo64(x0);
eax=M32(edi,16);
M32(ebp-0x24u,0)=eax;
ecx=M32(eax,4);
M32(ebp-0x20u,0)=ecx;
ecx=ecx-M32(eax,0);
eax=0x2aaaaaabu;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=M32(ebp-0x20u,0);
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
edx=0;
M32(ebp-0x1cu,0)=eax;
eax=M32(ebp-0x24u,0);
M32(ebp-0x34u,0)=edx;
{u32 a=ecx,b=M32(eax,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184e05f;}
L184e052:;
M64(ecx,0)=v_lo64(x0);
M32(ecx,8)=edx;
{u32 t=(eax+4),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
goto L184e06b;
L184e05f:;
edx=(ebp-0x3cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
ecx=eax;
CP(0x184e06b)g_esp=esp;eax=f_a61f30(ecx,0);esp+=12;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L184e06b:;
ecx=M32(edi,16);
edx=0;
x0=(V){0,0,0,0};
M32(ebp-0x34u,0)=edx;
M64(ebp-0x3cu,0)=v_lo64(x0);
eax=M32(ecx,4);
{u32 a=eax,b=M32(ecx,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184e090;}
L184e083:;
M64(eax,0)=v_lo64(x0);
M32(eax,8)=edx;
{u32 t=(ecx+4),b=0xcu;M32(t,0)=(u32)(M32(t,0)+b);}
goto L184e09a;
L184e090:;
edx=(ebp-0x3cu);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
CP(0x184e09a)g_esp=esp;eax=f_a61f30(ecx,0);esp+=12;edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L184e09a:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp-0x1cu,0);
eax=(ebp-0x80u);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x184e0ab)g_esp=esp;eax=f_184da90(ecx,0);esp+=20;edx=RG(edx);
eax=M32(ebp,20);
ecx=edi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
eax=(ebx+1);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x64u);
esp-=4;M32(esp,0)=eax;
CP(0x184e0bf)g_esp=esp;eax=f_184da90(ecx,0);esp+=20;edx=RG(edx);
eax=M32(ebp,12);
esi=M32(ebp,16);
edx=(eax+eax*2);
eax=M32(edi,16);
ecx=M32(eax,0);
eax=M32(ebp+esi*4-0x70u,0);
M32(ecx+edx*4,0)=eax;
eax=M32(ebp+esi*4-0x60u,0);
esi=esi&0x3u;
M32(ecx+edx*4,4)=eax;
eax=(ebx*4);
eax=eax|esi;
M32(ecx+edx*4,8)=eax;
ecx=(ebp-0x5cu);
x3=MV(ebp-0x7cu,0);
eax=(ebp-0x44u);
x0=v_q(M64(ebp-0x6cu,0));
x1=v_d(M32(ebp-0x5cu,0));
M64(ebp-0x38u,0)=v_lo64(x0);
x0=x3;
x0=S_shufps(x0,x3,85);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
x1=v_d(M32(ebp-0x58u,0));
x0=x3;
x0=S_shufps(x0,x3,170);
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x58u);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
x0=v_d(M32(ebp-0x60u,0));
MV(ebp-0x48u,0)=x3;
x2=v_d(M32(eax,0));
eax=(ebp-0x40u);
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x60u);
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x48u);
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x50u);
x0=v_d(M32(eax,0));
eax=(ebp-0x38u);
M32(ebp-0x48u,0)=x0[0];
x0=v_d(M32(ebp-0x38u,0));
{double a=v_f(x0),b=MF(ebp-0x50u,0);da=a;db=b;}
x0=v_d(M32(ebp-0x34u,0));
M32(ebp-0x44u,0)=x2[0];
if((!(da>db))){eax=ecx;}
M32(ebp-0x40u,0)=x1[0];
{double a=v_f(x0),b=MF(ebp-0x4cu,0);da=a;db=b;}
ecx=(ebp-0x4cu);
x0=v_d(M32(ebp-0x3cu,0));
x2=v_d(M32(eax,0));
eax=(ebp-0x34u);
if((!(da>db))){eax=ecx;}
ecx=(ebp-0x54u);
{double a=v_f(x0),b=MF(ebp-0x54u,0);da=a;db=b;}
x1=v_d(M32(eax,0));
eax=(ebp-0x3cu);
if((!(da>db))){eax=ecx;}
ecx=M32(ebp-0x80u,0);
{u32 a=ecx,b=M32(ebp-0x64u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){ecx=M32(ebp-0x64u,0);}
x0=v_d(M32(eax,0));
M32(ebp-0x3cu,0)=x0[0];
eax=M32(ebp,8);
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=MV(ebp-0x48u,0);
edi=M32(esp,0);esp+=4;
x2=S_unpcklps(x2,x1);
esi=M32(esp,0);esp+=4;
MV(eax,4)=x0;
M32(eax,0)=ecx;
M64(eax,20)=v_lo64(x2);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(edx);return eax;
}
u32 f_184e1d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L184e1d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(esi,100);
eax=M32(eax,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L184e1fb;}
L184e1e5:;
ecx=M32(esi,28);
eax=0x2aaaaaabu;
ecx=ecx-M32(esi,24);
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax+edx;
L184e1fb:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,24);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x28u;
{u32 t=M32(esi,0);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x184e20e)g_esp=esp;eax=f_184e220(ecx,0);esp+=32;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ecx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_184e220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L184e220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27dc111u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x54u;
eax=M32(g_fs,44);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edx=M32(eax,0);
eax=M32(0x4301ce8u,0);
M32(ebp-0x14u,0)=ecx;
{u32 a=eax,b=M32(edx,32);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L184e357;}
L184e25a:;
{u32 t=M32(0x4301cf4u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x24u);
{u32 t=M32(0x4301cf0u,0);esp-=4;M32(esp,0)=t;}
CP(0x184e26e)g_esp=esp;eax=f_79f7e0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M32(ebp-0x4u,0)=0x1u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
eax=M32(ebp-0x14u,0);
{u32 t=M32(ebp,32);esp-=4;M32(esp,0)=t;}
edi=M32(ebp,8);
eax=eax+0x14u;
ebx=M32(ebp,12);
esi=M32(ebp,24);
M8(ebp-0x4u,0)=0x2u;
M32(ebp-0x50u,0)=eax;
eax=(ebp-0x40u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x60u);
M32(ebp-0x60u,0)=edi;
M32(ebp-0x5cu,0)=ebx;
M32(ebp-0x58u,0)=esi;
M32(ebp-0x54u,0)=0x4u;
CP(0x184e2c0)g_esp=esp;eax=f_184d8a0(ecx,0);esp+=16;edx=RG(edx);
ecx=M32(ebp-0x14u,0);
eax=M32(ebp,16);
x0=v_q(M64(ebp-0x3cu,0));
M32(ecx,4)=eax;
eax=M32(ebp-0x40u,0);
M32(ecx,32)=eax;
eax=M32(ebp-0x34u,0);
M64(ecx,36)=v_lo64(x0);
x0=v_q(M64(ebp-0x30u,0));
M32(ecx,44)=eax;
eax=M32(ebp-0x28u,0);
M64(ecx,48)=v_lo64(x0);
M32(ecx,0)=edi;
M32(ecx,8)=esi;
M32(ecx,12)=ebx;
M32(ecx,16)=0x4u;
M32(ecx,56)=eax;
ecx=M32(ebp-0x4cu,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184e329;}
L184e305:;
eax=M32(ebp-0x44u,0);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x184e314)g_esp=esp;eax=f_7efcb0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0x0u;
M32(ebp-0x44u,0)=0x0u;
L184e329:;
M32(ebp-0x4u,0)=0x3u;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp-0x24u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x184e341)g_esp=esp;eax=f_b55a30(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x10u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=32;SG(ecx);SG(edx);return eax;
L184e357:;
esp-=4;M32(esp,0)=0x4301ce8u;
CP(0x184e361)g_esp=esp;eax=f_269d184(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=M32(0x4301ce8u,0),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L184e25a;}
L184e371:;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x38d4dacu;
esp-=4;M32(esp,0)=0x3774b38u;
M32(ebp-0x4u,0)=0x0u;
CP(0x184e389)g_esp=esp;eax=f_b55720(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0xcu;
M32(0x4301cf0u,0)=eax;
M32(0x4301cf4u,0)=edx;
M32(ebp-0x4u,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x4301ce8u;
CP(0x184e3a8)g_esp=esp;eax=f_269d13a(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
goto L184e25a;
}
u32 f_184e3b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L184e3b0:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x48u;
x0=v_d(M32(0x399a940u,0));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
M32(ebp-0xcu,0)=edx;
M32(ebp-0x1cu,0)=ecx;
x3=v_d(M32(edi,0));
x2=v_d(M32(edi,4));
x3=S_andps(x3,x0);
x1=v_d(M32(edi,8));
x2=S_andps(x2,x0);
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
x1=S_andps(x1,x0);
if((!(da>db))){goto L184e407;}
L184e3f8:;
eax=0;
ecx=0x2u;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((da>db)){ecx=eax;}
goto L184e410;
L184e407:;
ecx=0;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
ecx=(ecx&0xffffff00u)|(u8)(((!(da>db))?1:0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
L184e410:;
x4=v_d(M32(edi+ecx*4,0));
eax=(ecx+1);
edx=0;
x6=(V){0,0,0,0};
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=eax;}
esi=0;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=edx;
eax=(edx+1);
if((fa!=fb)){esi=eax;}
{double a=v_f(x6),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L184e43b;}
L184e436:;
M32(ebp-0x4u,0)=esi;
esi=edx;
L184e43b:;
edx=M32(ebp-0xcu,0);
eax=M32(ebx,12);
x3=v_d(M32(edx,0));
x0=v_d(M32(eax,0));
x0=S_subss(x0,x3);
x2=v_d(M32(edx,4));
x1=v_d(M32(edx,8));
M32(ebp-0x40u,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_subss(x0,x2);
M32(ebp-0x3cu,0)=x0[0];
x0=v_d(M32(eax,8));
eax=M32(ebx,16);
x0=S_subss(x0,x1);
M32(ebp-0x38u,0)=x0[0];
x0=v_d(M32(eax,0));
x0=S_subss(x0,x3);
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_subss(x0,x2);
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(eax,8));
eax=M32(ebx,20);
x0=S_subss(x0,x1);
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(eax,0));
x0=S_subss(x0,x3);
M32(ebp-0x34u,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_subss(x0,x2);
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(eax,8));
x0=S_subss(x0,x1);
eax=M32(ebp-0x4u,0);
x1=v_d(M32(ebp+ecx*4-0x28u,0));
x3=v_d(M32(ebp+eax*4-0x28u,0));
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x4);
x7=v_d(M32(ebp+ecx*4-0x34u,0));
x5=x0;
M32(ebp-0x18u,0)=x0[0];
x5=S_mulss(x5,v_d(M32(edi+eax*4,0)));
x2=x0;
x2=S_mulss(x2,v_d(M32(edi+esi*4,0)));
x0=x1;
x0=S_mulss(x0,x5);
M32(ebp-0x8u,0)=x2[0];
M32(ebp-0x10u,0)=x5[0];
x3=S_subss(x3,x0);
x4=v_d(M32(ebp+ecx*4-0x40u,0));
x0=x1;
x0=S_mulss(x0,x2);
x2=v_d(M32(ebp+esi*4-0x28u,0));
x2=S_subss(x2,x0);
x0=x7;
x0=S_mulss(x0,x5);
x5=v_d(M32(ebp+eax*4-0x34u,0));
x5=S_subss(x5,x0);
M32(ebp-0x14u,0)=x2[0];
x0=x7;
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
M32(ebp-0xcu,0)=x5[0];
x5=v_d(M32(ebp+esi*4-0x34u,0));
x5=S_subss(x5,x0);
x0=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,x2);
M32(ebp-0x4u,0)=x0[0];
x0=x5;
x2=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x3);
x2=S_subss(x2,x0);
{double a=v_f(x6),b=v_f(x2);da=a;db=b;}
M32(ebp-0x4u,0)=x2[0];
if((da>db)){goto L184e659;}
L184e58b:;
x2=v_d(M32(ebp+eax*4-0x40u,0));
x0=x4;
x0=S_mulss(x0,v_d(M32(ebp-0x10u,0)));
x6=v_d(M32(ebp+esi*4-0x40u,0));
x2=S_subss(x2,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x6=S_subss(x6,x0);
x5=S_mulss(x5,x2);
M32(ebp-0x10u,0)=x6[0];
x0=x6;
x6=v_d(M32(ebp-0xcu,0));
x6=S_mulss(x6,x0);
x5=S_subss(x5,x6);
x6=(V){0,0,0,0};
{double a=v_f(x6),b=v_f(x5);da=a;db=b;}
if((da>db)){goto L184e659;}
L184e5d4:;
x3=S_mulss(x3,x0);
x0=v_d(M32(ebp-0x14u,0));
x0=S_mulss(x0,x2);
x3=S_subss(x3,x0);
{double a=v_f(x6),b=v_f(x3);da=a;db=b;}
if((da>db)){goto L184e659;}
L184e5ea:;
x2=x5;
x2=S_addss(x2,v_d(M32(ebp-0x4u,0)));
x2=S_addss(x2,x3);
{double a=v_f(x2),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L184e659;}
L184e5ff:;
x0=v_d(M32(ebp-0x18u,0));
x1=S_mulss(x1,x0);
x4=S_mulss(x4,x0);
x1=S_mulss(x1,x5);
x4=S_mulss(x4,v_d(M32(ebp-0x4u,0)));
x7=S_mulss(x7,x0);
x1=S_addss(x1,x4);
x7=S_mulss(x7,x3);
x1=S_addss(x1,x7);
{double a=v_f(x6),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L184e659;}
L184e62a:;
ecx=M32(ebp-0x1cu,0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx,0)));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L184e659;}
L184e639:;
eax=M32(ebx,24);
x1=S_divss(x1,x2);
M32(ebp-0x40u,0)=eax;
eax=M32(ebx,28);
M32(ebp-0x3cu,0)=eax;
M8(ebp-0x38u,0)=0x0u;
M32(ebp-0x44u,0)=x1[0];
x0=MV(ebp-0x44u,0);
MV(ecx,0)=x0;
L184e659:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_184e670(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L184e670:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x38u;
eax=M32(ebx,8);
x0=v_d(M32(0x399a940u,0));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
x3=v_d(M32(eax,0));
esi=ecx;
x2=v_d(M32(eax,4));
x3=S_andps(x3,x0);
x1=v_d(M32(eax,8));
x2=S_andps(x2,x0);
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
M32(ebp-0x4u,0)=edx;
x1=S_andps(x1,x0);
if((!(da>db))){goto L184e6c6;}
L184e6b7:;
eax=0;
ecx=0x2u;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((da>db)){ecx=eax;}
goto L184e6cf;
L184e6c6:;
ecx=0;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
ecx=(ecx&0xffffff00u)|(u8)(((!(da>db))?1:0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
L184e6cf:;
edx=0;
eax=(ecx+1);
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
x7=(V){0,0,0,0};
if((fa!=fb)){edx=eax;}
edi=0;
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=edx;
eax=(edx+1);
if((fa!=fb)){edi=eax;}
eax=M32(ebx,8);
x4=v_d(M32(eax+ecx*4,0));
{double a=v_f(x7),b=v_f(x4);da=a;db=b;}
if((!(da>db))){goto L184e6fd;}
L184e6f8:;
M32(ebp-0x8u,0)=edi;
edi=edx;
L184e6fd:;
edx=M32(ebp-0x4u,0);
eax=M32(ebx,12);
x3=v_d(M32(edx,0));
x0=v_d(M32(eax,0));
x0=S_subss(x0,x3);
x2=v_d(M32(edx,4));
x1=v_d(M32(edx,8));
edx=M32(ebp-0x8u,0);
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_subss(x0,x2);
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(eax,8));
x0=S_subss(x0,x1);
eax=M32(ebx,16);
M32(ebp-0x1cu,0)=x0[0];
x0=v_d(M32(eax,0));
x0=S_subss(x0,x3);
x5=v_d(M32(ebp+edx*4-0x24u,0));
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_subss(x0,x2);
M32(ebp-0x2cu,0)=x0[0];
x0=v_d(M32(eax,8));
eax=M32(ebx,20);
x0=S_subss(x0,x1);
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(eax,0));
x0=S_subss(x0,x3);
x6=v_d(M32(ebp+ecx*4-0x30u,0));
M32(ebp-0x18u,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_subss(x0,x2);
x2=v_d(M32(ebp+ecx*4-0x24u,0));
M32(ebp-0x14u,0)=x0[0];
x0=v_d(M32(eax,8));
x0=S_subss(x0,x1);
eax=M32(ebx,8);
M32(ebp-0x10u,0)=x0[0];
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x4);
x4=v_d(M32(ebp+edi*4-0x24u,0));
x1=x0;
M32(ebp-0xcu,0)=x0[0];
x1=S_mulss(x1,v_d(M32(eax+edx*4,0)));
x3=x0;
x3=S_mulss(x3,v_d(M32(eax+edi*4,0)));
x0=x2;
x0=S_mulss(x0,x1);
x5=S_subss(x5,x0);
x0=x2;
x2=v_d(M32(ebp+edx*4-0x30u,0));
x0=S_mulss(x0,x3);
x4=S_subss(x4,x0);
x0=x6;
x0=S_mulss(x0,x1);
x2=S_subss(x2,x0);
x0=x6;
x0=S_mulss(x0,x3);
M32(ebp-0x4u,0)=x2[0];
x2=v_d(M32(ebp+edi*4-0x30u,0));
x2=S_subss(x2,x0);
x0=v_d(M32(ebp+ecx*4-0x18u,0));
x0=S_mulss(x0,x1);
x1=v_d(M32(ebp+edx*4-0x18u,0));
x1=S_subss(x1,x0);
x0=v_d(M32(ebp+ecx*4-0x18u,0));
x0=S_mulss(x0,x3);
x3=v_d(M32(ebp+edi*4-0x18u,0));
x3=S_subss(x3,x0);
x0=x1;
x0=S_mulss(x0,x2);
x1=S_mulss(x1,x4);
M32(ebp-0x8u,0)=x0[0];
x0=x3;
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x7=v_d(M32(ebp-0x8u,0));
x3=S_mulss(x3,x5);
x7=S_subss(x7,x0);
x3=S_subss(x3,x1);
M32(ebp-0x8u,0)=x7[0];
x0=v_d(M32(ebp-0x4u,0));
x1=x3;
x2=S_mulss(x2,x5);
x0=S_mulss(x0,x4);
x0=S_subss(x0,x2);
x2=x7;
x1=S_addss(x1,x2);
x7=(V){0,0,0,0};
M32(ebp-0x4u,0)=x0[0];
x1=S_addss(x1,x0);
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L184e97e;}
L184e898:;
{double a=v_f(x1),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto L184e8bd;}
L184e89d:;
{double a=v_f(x7),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L184e97e;}
L184e8a6:;
{double a=v_f(x7),b=v_f(x3);da=a;db=b;}
if((da>db)){goto L184e97e;}
L184e8af:;
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L184e8d8;}
L184e8b4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L184e8bd:;
{double a=v_f(x2),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L184e97e;}
L184e8c6:;
{double a=v_f(x3),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L184e97e;}
L184e8cf:;
{double a=v_f(x0),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L184e97e;}
L184e8d8:;
{double a=v_f(x7),b=v_f(x1);da=a;db=b;}
x4=v_d(M32(ebp-0xcu,0));
x0=v_d(M32(ebp+ecx*4-0x24u,0));
x0=S_mulss(x0,x4);
x6=S_mulss(x6,x4);
x0=S_mulss(x0,x2);
x6=S_mulss(x6,x3);
x6=S_addss(x6,x0);
x0=v_d(M32(ebp+ecx*4-0x18u,0));
x0=S_mulss(x0,x4);
x0=S_mulss(x0,v_d(M32(ebp-0x4u,0)));
x6=S_addss(x6,x0);
if((!(da>db))){goto L184e94d;}
L184e90f:;
{double a=v_f(x6),b=v_f(x7);da=a;db=b;}
if((da>db)){goto L184e97e;}
L184e914:;
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,0)));
{double a=v_f(x0),b=v_f(x6);da=a;db=b;}
if((da>db)){goto L184e97e;}
L184e920:;
eax=M32(ebx,24);
x6=S_divss(x6,x1);
M32(ebp-0x30u,0)=eax;
eax=M32(ebx,28);
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x28u,0)=0x0u;
M32(ebp-0x34u,0)=x6[0];
x0=MV(ebp-0x34u,0);
MV(esi,0)=x0;
M8(esi,12)=0x1u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
L184e94d:;
{double a=v_f(x7),b=v_f(x6);da=a;db=b;}
if((da>db)){goto L184e97e;}
L184e952:;
x0=x1;
x0=S_mulss(x0,v_d(M32(esi,0)));
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L184e97e;}
L184e95e:;
eax=M32(ebx,24);
x6=S_divss(x6,x1);
M32(ebp-0x30u,0)=eax;
eax=M32(ebx,28);
M32(ebp-0x2cu,0)=eax;
M8(ebp-0x28u,0)=0x0u;
M32(ebp-0x34u,0)=x6[0];
x0=MV(ebp-0x34u,0);
MV(esi,0)=x0;
L184e97e:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_184e990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L184e990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
eax=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184e9c6;}
L184e99d:;
ecx=(eax+12);
L184e9a0:;
x0=(V){0,0,0,0};
ecx=(ecx+16);
MV(eax,0)=x0;
eax=eax+0x10u;
M32(ecx-0x18u,0)=0x0u;
M32(ecx-0x14u,0)=0x0u;
M32(ecx-0x10u,0)=0x0u;
{u32 b=0x1u,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if((fa!=fb)){goto L184e9a0;}
L184e9c6:;
ebp=M32(esp,0);esp+=4;
esp+=16;return eax;
}
u32 f_184e9d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L184e9d0:;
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
esp-=4;M32(esp,0)=0x27dc130u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x1f8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esi=edx;
M32(ebp-0x14u,0)=esi;
edi=ecx;
M32(ebp-0x1cu,0)=edi;
eax=M32(ebx,12);
M32(ebp-0x200u,0)=0x0u;
ecx=M32(ebx,8);
x2=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
x0=v_d(M32(eax,8));
eax=(ebp-0x1f8u);
x2=S_subss(x2,v_d(M32(ecx,0)));
x1=S_subss(x1,v_d(M32(ecx,4)));
x0=S_subss(x0,v_d(M32(ecx,8)));
M32(ebp-0x48u,0)=x2[0];
M32(ebp-0x44u,0)=x1[0];
M32(ebp-0x40u,0)=x0[0];
M32(ebp-0x204u,0)=eax;
M32(ebp-0x1fcu,0)=0x20u;
x0=v_d(M32(ebx,16));
eax=(ebp-0x34u);
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x204u);
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(ebx,20));
esp-=4;M32(esp,0)=eax;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x2cu,0)=x0[0];
CP(0x184ea90)g_esp=esp;eax=f_164c670(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=M32(ebp-0x200u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184ecfa;}
L184ea9d:;
x3=(V){0,0,0,0};
L184eaa0:;
eax=M32(ebp-0x200u,0);
ecx=(eax+eax*2);
eax=M32(ebp-0x204u,0);
x0=v_q(M64(eax+ecx*4-0xcu,0));
eax=M32(eax+ecx*4-0x4u,0);
{u32 t=(ebp-0x200u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M64(ebp-0x34u,0)=v_lo64(x0);
x1=v_d(M32(ebp-0x30u,0));
{double a=v_f(x1),b=MF(esi,0);da=a;db=b;}
M32(ebp-0x2cu,0)=eax;
if((da>=db)){goto L184ecea;}
L184ead5:;
eax=M32(ebp-0x34u,0);
ecx=(eax+eax*2);
eax=M32(edi,20);
esi=(eax+ecx*4);
ecx=M32(esi,8);
eax=ecx;
eax=eax&0x3u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x20u,0)=esi;
M32(ebp-0x38u,0)=ecx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L184ebab;}
L184eafb:;
eax=0;
M32(ebp-0x18u,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184ece7;}
L184eb08:;
eax=M32(esi+eax*4,0);
esi=M32(edi,16);
ecx=esi;
edi=M32(edi,8);
ecx=ecx*eax;
eax=(edi+ecx*2);
edx=M32(ecx+eax,0);
ecx=M32(ebp-0x20u,0);
M32(ebp-0x24u,0)=edx;
edx=M32(ebp-0x18u,0);
eax=M32(ecx+edx*4,0);
edx=M32(ebp-0x20u,0);
eax=(eax+eax*2);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*esi;
ecx=M32(eax+edi,0);
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0x18u,0);
eax=M32(edx+ecx*4,0);
ecx=M32(ebp-0x1cu,0);
eax=(eax+eax*2);
edx=M32(ecx,12);
eax=eax+0x2u;
edx=edx*M32(ebp-0x28u,0);
eax=eax*esi;
esi=M32(eax+edi,0);
edi=M32(ecx,12);
edi=edi*M32(ebp-0x24u,0);
eax=M32(ecx,0);
edx=edx+eax;
edi=edi+eax;
M32(ebp-0x24u,0)=edi;
edi=ecx;
ecx=M32(edi,12);
edi=M32(ebp-0x18u,0);
ecx=ecx*esi;
esi=M32(ebp-0x20u,0);
ecx=ecx+eax;
eax=M32(esi+edi*4,0);
edi=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=edx;
edx=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
CP(0x184eb90)g_esp=esp;eax=f_184e3b0(ecx,edx);esp+=4;edx=RG(edx);
eax=M32(ebp-0x18u,0);
esp=esp+0x18u;
edi=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x18u,0)=eax;
{u32 a=eax,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184eb08;}
L184eba6:;
goto L184ece7;
L184ebab:;
x4=v_d(M32(ebp+eax*4-0x48u,0));
edx=M32(ebx,8);
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
x2=v_d(M32(edx+eax*4,0));
M32(ebp-0x28u,0)=x2[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L184ec25;}
L184ebc7:;
x0=v_d(M32(esi,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((!(da>=db))){goto L184ebfe;}
L184ebd0:;
x0=v_d(M32(ebp-0x2cu,0));
eax=(ebp-0x54u);
M32(ebp-0x54u,0)=ecx;
ecx=(ebp-0x204u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x50u,0)=x1[0];
M32(ebp-0x4cu,0)=x0[0];
CP(0x184ebf1)g_esp=esp;eax=f_164c670(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x1=v_d(M32(ebp-0x30u,0));
x2=v_d(M32(ebp-0x28u,0));
ecx=M32(ebp-0x38u,0);
L184ebfe:;
{double a=v_f(x2),b=MF(esi,4);da=a;db=b;}
if((!(da>=db))){goto L184ece7;}
L184ec08:;
x0=v_d(M32(ebp-0x2cu,0));
eax=(ecx+1);
M32(ebp-0x60u,0)=eax;
eax=(ebp-0x60u);
M32(ebp-0x5cu,0)=x1[0];
M32(ebp-0x58u,0)=x0[0];
goto L184ecdb;
L184ec25:;
edx=0;
eax=0x1u;
{double a=v_f(x4),b=v_f(x3);da=a;db=b;}
edx=(edx&0xffffff00u)|(u8)(((!(da>db))?1:0));
eax=eax-edx;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x24u,0)=eax;
x0=v_d(M32(esi+edx*4,0));
x3=v_d(M32(esi+eax*4,0));
x0=S_subss(x0,x2);
x3=S_subss(x3,x2);
x2=v_d(M32(ebp-0x2cu,0));
x0=S_divss(x0,x4);
x3=S_divss(x3,x4);
M32(ebp-0x20u,0)=x0[0];
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
M32(ebp-0x3cu,0)=x0[0];
M32(ebp-0x28u,0)=x3[0];
if((!(da>=db))){goto L184ecb3;}
L184ec6d:;
{double a=v_f(x1),b=v_f(x3);da=a;db=b;}
edx=(ebp-0x28u);
eax=(ebp-0x30u);
M32(ebp-0x64u,0)=x2[0];
if((!(da>db))){eax=edx;}
x0=v_d(M32(eax,0));
eax=M32(ebp-0x24u,0);
eax=eax+ecx;
M32(ebp-0x68u,0)=x0[0];
M32(ebp-0x6cu,0)=eax;
ecx=(ebp-0x204u);
eax=(ebp-0x6cu);
esp-=4;M32(esp,0)=eax;
CP(0x184ec9e)g_esp=esp;eax=f_164c670(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x1=v_d(M32(ebp-0x30u,0));
x0=v_d(M32(ebp-0x20u,0));
x2=v_d(M32(ebp-0x2cu,0));
ecx=M32(ebp-0x38u,0);
edx=M32(ebp-0x18u,0);
L184ecb3:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L184ece7;}
L184ecb8:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(ebp-0x2cu);
esi=(ebp-0x3cu);
M32(ebp-0x74u,0)=x1[0];
if((!(da>db))){eax=esi;}
x0=v_d(M32(eax,0));
eax=(edx+ecx);
M32(ebp-0x78u,0)=eax;
eax=(ebp-0x78u);
M32(ebp-0x70u,0)=x0[0];
L184ecdb:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x204u);
CP(0x184ece7)g_esp=esp;eax=f_164c670(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
L184ece7:;
esi=M32(ebp-0x14u,0);
L184ecea:;
{u32 a=M32(ebp-0x200u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x3=(V){0,0,0,0};
if((fa!=fb)){goto L184eaa0;}
L184ecfa:;
M32(ebp-0x4u,0)=0x1u;
ecx=(ebp-0x1f8u);
eax=M32(ebp-0x204u,0);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184ed1a;}
L184ed11:;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x184ed17)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L184ed1a:;
ecx=M32(ebp-0xcu,0);
eax=(eax&0xffffff00u)|(u8)(0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_184ed30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L184ed30:;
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
esp-=4;M32(esp,0)=0x27dc130u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x1f8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=edx;
M32(ebp-0x3cu,0)=edi;
esi=ecx;
M32(ebp-0x18u,0)=esi;
eax=M32(ebx,12);
M32(ebp-0x200u,0)=0x0u;
ecx=M32(ebx,8);
x2=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
x0=v_d(M32(eax,8));
eax=(ebp-0x1f8u);
x2=S_subss(x2,v_d(M32(ecx,0)));
x1=S_subss(x1,v_d(M32(ecx,4)));
x0=S_subss(x0,v_d(M32(ecx,8)));
M32(ebp-0x48u,0)=x2[0];
M32(ebp-0x44u,0)=x1[0];
M32(ebp-0x40u,0)=x0[0];
M32(ebp-0x204u,0)=eax;
M32(ebp-0x1fcu,0)=0x20u;
x0=v_d(M32(ebx,16));
eax=(ebp-0x34u);
M32(ebp-0x4u,0)=0x0u;
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(ebx,20));
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x2cu,0)=x0[0];
L184ede4:;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x204u);
CP(0x184edf0)g_esp=esp;eax=f_164c670(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
L184edf0:;
{u32 a=M32(ebp-0x200u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184f06a;}
L184edfd:;
eax=M32(ebp-0x200u,0);
x2=(V){0,0,0,0};
ecx=(eax+eax*2);
eax=M32(ebp-0x204u,0);
x0=v_q(M64(eax+ecx*4-0xcu,0));
eax=M32(eax+ecx*4-0x4u,0);
{u32 t=(ebp-0x200u);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
M64(ebp-0x34u,0)=v_lo64(x0);
x1=v_d(M32(ebp-0x30u,0));
{double a=v_f(x1),b=MF(edi,0);da=a;db=b;}
M32(ebp-0x2cu,0)=eax;
if((da>=db)){goto L184edf0;}
L184ee31:;
eax=M32(ebp-0x34u,0);
ecx=(eax+eax*2);
eax=M32(esi,20);
edx=(eax+ecx*4);
ecx=M32(edx,8);
eax=ecx;
eax=eax&0x3u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
M32(ebp-0x1cu,0)=edx;
M32(ebp-0x38u,0)=ecx;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L184ef22;}
L184ee57:;
esi=0;
M32(ebp-0x20u,0)=esi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184f05e;}
L184ee64:;
eax=M32(edx+esi*4,0);
ecx=M32(ebp-0x18u,0);
esi=M32(ecx,16);
edi=M32(ecx,8);
ecx=esi;
ecx=ecx*eax;
eax=(edi+ecx*2);
edx=M32(ecx+eax,0);
ecx=M32(ebp-0x20u,0);
M32(ebp-0x24u,0)=edx;
edx=M32(ebp-0x1cu,0);
eax=M32(edx+ecx*4,0);
edx=M32(ebp-0x20u,0);
eax=(eax+eax*2);
{u32 a=eax;u32 r=a+1;eax=r;}
eax=eax*esi;
ecx=M32(eax+edi,0);
M32(ebp-0x28u,0)=ecx;
ecx=M32(ebp-0x1cu,0);
eax=M32(ecx+edx*4,0);
ecx=M32(ebp-0x18u,0);
eax=(eax+eax*2);
edx=M32(ecx,12);
eax=eax+0x2u;
edx=edx*M32(ebp-0x28u,0);
eax=eax*esi;
esi=M32(eax+edi,0);
edi=M32(ecx,12);
edi=edi*M32(ebp-0x24u,0);
eax=M32(ecx,0);
edx=edx+eax;
edi=edi+eax;
M32(ebp-0x24u,0)=edi;
edi=ecx;
ecx=M32(edi,12);
edi=M32(ebp-0x1cu,0);
ecx=ecx*esi;
esi=M32(ebp-0x20u,0);
ecx=ecx+eax;
eax=M32(edi+esi*4,0);
edi=M32(ebp-0x24u,0);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
edx=M32(ebx,8);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp-0x3cu,0);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x184eef1)g_esp=esp;eax=f_184f190(ecx,edx);esp+=4;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp=esp+0x18u;
{u32 a=M32(edi,4),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184ef0a;}
L184eefa:;
x0=v_d(M32(edi,0));
x1=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L184f066;}
L184ef0a:;
edx=M32(ebp-0x1cu,0);
{u32 a=esi;u32 r=a+1;esi=r;}
M32(ebp-0x20u,0)=esi;
{u32 a=esi,b=M32(ebp-0x38u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184ee64;}
L184ef1a:;
esi=M32(ebp-0x18u,0);
goto L184edf0;
L184ef22:;
x4=v_d(M32(ebp+eax*4-0x48u,0));
edi=M32(ebx,8);
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
x3=v_d(M32(edi+eax*4,0));
edi=M32(ebp-0x3cu,0);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
M32(ebp-0x28u,0)=x3[0];
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L184efa2;}
L184ef41:;
x0=v_d(M32(edx,0));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
if((!(da>=db))){goto L184ef7b;}
L184ef4a:;
x0=v_d(M32(ebp-0x2cu,0));
eax=(ebp-0x54u);
M32(ebp-0x54u,0)=ecx;
ecx=(ebp-0x204u);
esp-=4;M32(esp,0)=eax;
M32(ebp-0x50u,0)=x1[0];
M32(ebp-0x4cu,0)=x0[0];
CP(0x184ef6b)g_esp=esp;eax=f_164c670(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x1=v_d(M32(ebp-0x30u,0));
x3=v_d(M32(ebp-0x28u,0));
ecx=M32(ebp-0x38u,0);
edx=M32(ebp-0x1cu,0);
L184ef7b:;
{double a=v_f(x3),b=MF(edx,4);da=a;db=b;}
if((!(da>=db))){goto L184edf0;}
L184ef85:;
x0=v_d(M32(ebp-0x2cu,0));
eax=(ecx+1);
M32(ebp-0x60u,0)=eax;
eax=(ebp-0x60u);
M32(ebp-0x5cu,0)=x1[0];
M32(ebp-0x58u,0)=x0[0];
goto L184ede4;
L184efa2:;
eax=0;
esi=0x1u;
{double a=v_f(x4),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((!(da>db))?1:0));
esi=esi-eax;
M32(ebp-0x1cu,0)=eax;
x0=v_d(M32(edx+eax*4,0));
x2=v_d(M32(edx+esi*4,0));
x0=S_subss(x0,x3);
x2=S_subss(x2,x3);
x3=v_d(M32(ebp-0x2cu,0));
x0=S_divss(x0,x4);
x2=S_divss(x2,x4);
M32(ebp-0x24u,0)=x0[0];
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
M32(ebp-0x20u,0)=x0[0];
M32(ebp-0x28u,0)=x2[0];
if((!(da>=db))){goto L184f028;}
L184efe7:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
edx=(ebp-0x28u);
eax=(ebp-0x30u);
M32(ebp-0x64u,0)=x3[0];
if((!(da>db))){eax=edx;}
x0=v_d(M32(eax,0));
eax=(esi+ecx);
M32(ebp-0x6cu,0)=eax;
ecx=(ebp-0x204u);
eax=(ebp-0x6cu);
M32(ebp-0x68u,0)=x0[0];
esp-=4;M32(esp,0)=eax;
CP(0x184f016)g_esp=esp;eax=f_164c670(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
x1=v_d(M32(ebp-0x30u,0));
x0=v_d(M32(ebp-0x24u,0));
x3=v_d(M32(ebp-0x2cu,0));
ecx=M32(ebp-0x38u,0);
L184f028:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>=db))){goto L184f05e;}
L184f02d:;
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
edx=(ebp-0x20u);
eax=(ebp-0x2cu);
M32(ebp-0x74u,0)=x1[0];
if((!(da>db))){eax=edx;}
x0=v_d(M32(eax,0));
eax=M32(ebp-0x1cu,0);
eax=eax+ecx;
M32(ebp-0x70u,0)=x0[0];
M32(ebp-0x78u,0)=eax;
ecx=(ebp-0x204u);
eax=(ebp-0x78u);
esp-=4;M32(esp,0)=eax;
CP(0x184f05e)g_esp=esp;eax=f_164c670(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
L184f05e:;
esi=M32(ebp-0x18u,0);
goto L184edf0;
L184f066:;
eax=(eax&0xffffff00u)|(u8)(0x1u);
goto L184f06c;
L184f06a:;
eax=(eax&0xffffff00u)|(u8)(0);
L184f06c:;
M8(ebp-0x11u,0)=(u8)eax;
M32(ebp-0x4u,0)=0x1u;
edx=(ebp-0x1f8u);
ecx=M32(ebp-0x204u,0);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184f092;}
L184f086:;
esp-=4;M32(esp,0)=ecx;
SG(ebx);CP(0x184f08c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=(eax&0xffffff00u)|(u8)(M8(ebp-0x11u,0));
esp=esp+0x4u;
L184f092:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_184f0b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L184f0b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L184f186;}
L184f0c8:;
ecx=M32(edi,4);
eax=0xfffffffu;
ecx=ecx-M32(edi,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x4u,0)=ecx;
ecx=M32(edi,8);
ecx=ecx-M32(edi,0);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=ecx;
{u32 n=1;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
eax=eax-edx;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L184f167;}
L184f0ea:;
ebx=0xfffffffu;
L184f0ef:;
{u32 n=4;u32 a=ebx;u32 r=(u32)((u32)a<<n);ebx=r;}
esp-=4;M32(esp,0)=ebx;
SG(ebx);CP(0x184f0f8)g_esp=esp;eax=f_7197f0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
esp=esp+0x4u;
edx=eax;
eax=M32(ebp-0x4u,0);
M32(ebp,8)=edx;
ecx=M8(ecx,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
ecx=ecx-eax;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esp-=4;M32(esp,0)=ecx;
eax=eax+edx;
esp-=4;M32(esp,0)=eax;
CP(0x184f11a)g_esp=esp;eax=f_184e990(0,0);esp+=16;
edx=M32(edi,4);
eax=M32(edi,0);
ecx=M32(ebp,8);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184f137;}
L184f126:;
x0=MV(eax,0);
eax=eax+0x10u;
ecx=(ecx+16);
MV(ecx-0x10u,0)=x0;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L184f126;}
L184f137:;
ecx=M32(edi,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184f14c;}
L184f13d:;
eax=M32(edi,8);
eax=eax-ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
SG(ebx);SG(edi);CP(0x184f14c)g_esp=esp;eax=f_7efcb0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L184f14c:;
eax=M32(ebp,8);
{u32 n=4;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
M32(edi,0)=eax;
esi=esi+eax;
M32(edi,4)=esi;
eax=eax+ebx;
M32(edi,8)=eax;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L184f167:;
ebx=(edx+ecx);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L184f175;}
L184f16e:;
ebx=esi;
goto L184f0ef;
L184f175:;
{u32 a=ebx,b=0xfffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L184f0ef;}
L184f181:;
CP(0x184f186)g_esp=esp;eax=f_7197a0(0,edx);esp=RG(esp);
TRAP(0x184f186);
L184f186:;
CP(0x184f18b)g_esp=esp;eax=f_704710(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x184f18b);
}
u32 f_184f190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L184f190:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
esp=esp-0x48u;
x0=v_d(M32(0x399a940u,0));
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebx,8);
M32(ebp-0xcu,0)=edx;
M32(ebp-0x1cu,0)=ecx;
x3=v_d(M32(edi,0));
x2=v_d(M32(edi,4));
x3=S_andps(x3,x0);
x1=v_d(M32(edi,8));
x2=S_andps(x2,x0);
{double a=v_f(x3),b=v_f(x2);da=a;db=b;}
x1=S_andps(x1,x0);
if((!(da>db))){goto L184f1e7;}
L184f1d8:;
eax=0;
edx=0x2u;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((da>db)){edx=eax;}
goto L184f1f0;
L184f1e7:;
edx=0;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
edx=(edx&0xffffff00u)|(u8)(((!(da>db))?1:0));
{u32 a=edx;u32 r=a+1;edx=r;}
L184f1f0:;
x7=v_d(M32(edi+edx*4,0));
eax=(edx+1);
ecx=0;
x6=(V){0,0,0,0};
{u32 a=edx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
esi=0;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x4u,0)=ecx;
eax=(ecx+1);
if((fa!=fb)){esi=eax;}
{double a=v_f(x6),b=v_f(x7);da=a;db=b;}
if((!(da>db))){goto L184f21b;}
L184f216:;
M32(ebp-0x4u,0)=esi;
esi=ecx;
L184f21b:;
ecx=M32(ebp-0xcu,0);
eax=M32(ebx,12);
x5=v_d(M32(ecx,0));
x0=v_d(M32(eax,0));
x0=S_subss(x0,x5);
x4=v_d(M32(ecx,4));
x3=v_d(M32(ecx,8));
M32(ebp-0x34u,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_subss(x0,x4);
M32(ebp-0x30u,0)=x0[0];
x0=v_d(M32(eax,8));
eax=M32(ebx,16);
x0=S_subss(x0,x3);
x2=v_d(M32(eax,0));
x1=v_d(M32(eax,4));
x2=S_subss(x2,x5);
M32(ebp-0x2cu,0)=x0[0];
x1=S_subss(x1,x4);
x0=v_d(M32(eax,8));
eax=M32(ebx,20);
x0=S_subss(x0,x3);
x2=S_unpcklps(x2,x1);
M64(ebp-0x28u,0)=v_lo64(x2);
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(eax,0));
x0=S_subss(x0,x5);
ecx=M32(ebp-0x20u,0);
M64(ebp-0x40u,0)=v_lo64(x2);
M32(ebp-0x38u,0)=ecx;
M32(ebp-0x28u,0)=x0[0];
x0=v_d(M32(eax,4));
x0=S_subss(x0,x4);
x4=v_d(M32(ebp+edx*4-0x34u,0));
M32(ebp-0x24u,0)=x0[0];
x0=v_d(M32(eax,8));
x0=S_subss(x0,x3);
eax=M32(ebp-0x4u,0);
M32(ebp-0x20u,0)=x0[0];
x0=v_d(M32(0x398fe6cu,0));
x0=S_divss(x0,x7);
x1=v_d(M32(ebp+edx*4-0x28u,0));
x3=v_d(M32(ebp+eax*4-0x28u,0));
x5=x0;
x5=S_mulss(x5,v_d(M32(edi+eax*4,0)));
x2=x0;
x2=S_mulss(x2,v_d(M32(edi+esi*4,0)));
x7=v_d(M32(ebp+edx*4-0x40u,0));
M32(ebp-0x18u,0)=x0[0];
x0=x1;
x0=S_mulss(x0,x5);
M32(ebp-0x8u,0)=x2[0];
M32(ebp-0x10u,0)=x5[0];
x3=S_subss(x3,x0);
x0=x1;
x0=S_mulss(x0,x2);
x2=v_d(M32(ebp+esi*4-0x28u,0));
x2=S_subss(x2,x0);
x0=x7;
x0=S_mulss(x0,x5);
x5=v_d(M32(ebp+eax*4-0x40u,0));
x5=S_subss(x5,x0);
M32(ebp-0x14u,0)=x2[0];
x0=x7;
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
M32(ebp-0xcu,0)=x5[0];
x5=v_d(M32(ebp+esi*4-0x40u,0));
x5=S_subss(x5,x0);
x0=v_d(M32(ebp-0xcu,0));
x0=S_mulss(x0,x2);
M32(ebp-0x4u,0)=x0[0];
x0=x5;
x2=v_d(M32(ebp-0x4u,0));
x0=S_mulss(x0,x3);
x2=S_subss(x2,x0);
{double a=v_f(x6),b=v_f(x2);da=a;db=b;}
M32(ebp-0x4u,0)=x2[0];
if((da>db)){goto L184f442;}
L184f374:;
x2=v_d(M32(ebp+eax*4-0x34u,0));
x0=x4;
x0=S_mulss(x0,v_d(M32(ebp-0x10u,0)));
x6=v_d(M32(ebp+esi*4-0x34u,0));
x2=S_subss(x2,x0);
x0=x4;
x0=S_mulss(x0,v_d(M32(ebp-0x8u,0)));
x6=S_subss(x6,x0);
x5=S_mulss(x5,x2);
M32(ebp-0x10u,0)=x6[0];
x0=x6;
x6=v_d(M32(ebp-0xcu,0));
x6=S_mulss(x6,x0);
x5=S_subss(x5,x6);
x6=(V){0,0,0,0};
{double a=v_f(x6),b=v_f(x5);da=a;db=b;}
if((da>db)){goto L184f442;}
L184f3bd:;
x3=S_mulss(x3,x0);
x0=v_d(M32(ebp-0x14u,0));
x0=S_mulss(x0,x2);
x3=S_subss(x3,x0);
{double a=v_f(x6),b=v_f(x3);da=a;db=b;}
if((da>db)){goto L184f442;}
L184f3d3:;
x2=x5;
x2=S_addss(x2,v_d(M32(ebp-0x4u,0)));
x2=S_addss(x2,x3);
{double a=v_f(x2),b=v_f(x6);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L184f442;}
L184f3e8:;
x0=v_d(M32(ebp-0x18u,0));
x1=S_mulss(x1,x0);
x4=S_mulss(x4,x0);
x1=S_mulss(x1,x5);
x4=S_mulss(x4,v_d(M32(ebp-0x4u,0)));
x7=S_mulss(x7,x0);
x1=S_addss(x1,x4);
x7=S_mulss(x7,x3);
x1=S_addss(x1,x7);
{double a=v_f(x6),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L184f442;}
L184f413:;
ecx=M32(ebp-0x1cu,0);
x0=x2;
x0=S_mulss(x0,v_d(M32(ecx,0)));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L184f442;}
L184f422:;
eax=M32(ebx,24);
x1=S_divss(x1,x2);
M32(ebp-0x40u,0)=eax;
eax=M32(ebx,28);
M32(ebp-0x3cu,0)=eax;
M8(ebp-0x38u,0)=0x0u;
M32(ebp-0x44u,0)=x1[0];
x0=MV(ebp-0x44u,0);
MV(ecx,0)=x0;
L184f442:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_184f450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L184f450:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3d140b4u;
esp-=4;M32(esp,0)=0x38d4e24u;
SG(edi);CP(0x184f468)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_184f470(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L184f470:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3d14080u;
esp-=4;M32(esp,0)=0x38d4db8u;
SG(edi);CP(0x184f488)g_esp=esp;eax=f_1cd8450(ecx,0);esp+=20;edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_184f490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L184f490:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(0x41e4920u,0);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x3ef6c64u;
esp-=4;M32(esp,0)=0x38d4de4u;
SG(edi);CP(0x184f4a8)g_esp=esp;eax=f_1cd7ff0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_184f4b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L184f4b0:;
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
esp-=4;M32(esp,0)=0x27dc17du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x58u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x1cu,0)=esi;
CP(0x184f4ec)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L184f7f2;}
L184f4f7:;
x0=(V){0,0,0,0};
M32(ebp-0x4u,0)=eax;
ecx=(ebp-0x64u);
MV(ebp-0x64u,0)=x0;
MV(ebp-0x54u,0)=x0;
CP(0x184f50d)g_esp=esp;eax=f_184f810(ecx,edx);esp+=4;edx=RG(edx);
edi=eax;
M8(ebp-0x4u,0)=0x1u;
ecx=M32(ebx,12);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184f53f;}
L184f533:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x44u);
CP(0x184f53f)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L184f53f:;
esp-=4;M32(esp,0)=edi;
eax=(ebp-0x44u);
M8(ebp-0x4u,0)=0x2u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+48);
CP(0x184f554)g_esp=esp;eax=f_1850060(ecx,0);esp+=16;
M8(ebp-0x4u,0)=0x1u;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184f58b;}
L184f560:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184f57e;}
L184f56d:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L184f7f8;}
L184f57e:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x3u;
SG(ebx);CP(0x184f588)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L184f58b:;
ecx=(ebp-0x58u);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
SG(ebx);SG(edi);CP(0x184f5a5)g_esp=esp;eax=f_6f8130(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
edx=M32(ebp-0x60u,0);
SG(ebx);CP(0x184f5ad)g_esp=esp;eax=f_701950(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x4u;
{u32 t=M32(ebp-0x60u,0);esp-=4;M32(esp,0)=t;}
SG(ebx);CP(0x184f5b9)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x4u,0)=0x0u;
esp=esp+0x4u;
eax=M32(ebx,12);
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184f5ec;}
L184f5e0:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
CP(0x184f5ec)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L184f5ec:;
eax=(ebp-0x5cu);
M8(ebp-0x4u,0)=0x5u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x24u);
esp-=4;M32(esp,0)=eax;
ecx=(esi+48);
CP(0x184f600)g_esp=esp;eax=f_18503c0(ecx,0);esp+=12;edx=RG(edx);
edi=M32(eax,0);
eax=M32(ebx,20);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184f635;}
L184f629:;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
CP(0x184f635)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L184f635:;
eax=(ebp-0x14u);
M8(ebp-0x4u,0)=0x6u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
ecx=(edi+32);
CP(0x184f64d)g_esp=esp;eax=f_18501f0(ecx,0);esp+=16;edx=RG(edx);
M8(ebp-0x4u,0)=0x5u;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184f684;}
L184f659:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184f677;}
L184f666:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L184f7fd;}
L184f677:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x184f681)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L184f684:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x48u,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184f6d1;}
L184f6a2:;
ecx=M32(ebp-0x5cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184f6c0;}
L184f6af:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L184f7fd;}
L184f6c0:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x8u;
SG(ebx);CP(0x184f6ca)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x0u;
L184f6d1:;
eax=M32(ebx,12);
M32(ebp-0x5cu,0)=0x0u;
M32(ebp-0x4cu,0)=0x0u;
M32(ebp-0x48u,0)=0xfu;
M8(ebp-0x5cu,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184f6fd;}
L184f6f1:;
{u32 t=M32(ebx,16);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x5cu);
esp-=4;M32(esp,0)=eax;
CP(0x184f6fd)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L184f6fd:;
eax=(ebp-0x5cu);
M8(ebp-0x4u,0)=0x9u;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
ecx=(esi+48);
CP(0x184f711)g_esp=esp;eax=f_18503c0(ecx,0);esp+=12;edx=RG(edx);
edi=M32(eax,0);
eax=M32(ebx,20);
M32(ebp-0x44u,0)=0x0u;
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184f73f;}
L184f733:;
{u32 t=M32(ebx,24);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x44u);
esp-=4;M32(esp,0)=eax;
CP(0x184f73f)g_esp=esp;eax=f_719860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x4=g_x4;x6=g_x6;x7=g_x7;
L184f73f:;
eax=(ebp-0x44u);
M8(ebp-0x4u,0)=0xau;
esp-=4;M32(esp,0)=eax;
ecx=(edi+32);
CP(0x184f74f)g_esp=esp;eax=f_184fcf0(ecx,0);esp+=8;edx=RG(edx);
ecx=0x1u;
{u32 b=ecx,a=AADD32((eax),b);u32 r=a+b;(void)r;ecx=a;}
M8(ebp-0x4u,0)=0x9u;
eax=M32(ebp-0x30u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184f78f;}
L184f764:;
ecx=M32(ebp-0x44u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184f782;}
L184f771:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L184f802;}
L184f782:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xbu;
SG(ebx);CP(0x184f78c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L184f78f:;
M8(ebp-0x4u,0)=0x0u;
eax=M32(ebp-0x48u,0);
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x30u,0)=0xfu;
M8(ebp-0x44u,0)=0x0u;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184f7d4;}
L184f7ad:;
ecx=M32(ebp-0x5cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184f7c7;}
L184f7ba:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L184f802;}
L184f7c7:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0xcu;
SG(ebx);CP(0x184f7d1)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L184f7d4:;
esp-=4;M32(esp,0)=esi;
CP(0x184f7da)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);return eax;
L184f7f2:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x184f7f8)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x184f7f8);
L184f7f8:;
SG(ebx);SG(edi);CP(0x184f7fd)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x184f7fd);
L184f7fd:;
SG(ebx);SG(edi);CP(0x184f802)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x184f802);
L184f802:;
SG(ebx);SG(edi);CP(0x184f807)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x184f807);
}
u32 f_184f810(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;u32 df=0;
L184f810:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26f026bu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x24u;
M32(ebx,0)=0x0u;
M32(ebp-0x10u,0)=ebx;
M32(ebp-0x14u,0)=ebx;
M32(ebx,4)=0x0u;
M32(ebx,8)=0x0u;
SG(ebx);CP(0x184f851)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184f91f;}
L184f85c:;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(ebx,4)=eax;
M32(ebp-0x4u,0)=0x0u;
M32(ebx,12)=0x0u;
M32(ebx,16)=0x0u;
M32(ebx,20)=0x0u;
M8(ebp-0x4u,0)=0x1u;
esi=eax;
M32(ebx,24)=0x7u;
M32(ebx,28)=0x8u;
M32(ebx,0)=0x3f800000u;
ecx=M32(ebx,16);
eax=ecx;
{u32 n=2;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L184f8fc;}
L184f8aa:;
esp-=4;M32(esp,0)=0x40u;
SG(ebx);CP(0x184f8b1)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
edi=eax;
esp=esp+0x4u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184f935;}
L184f8ba:;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184f8ca;}
L184f8c1:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
SG(ebx);SG(edi);CP(0x184f8ca)g_esp=esp;eax=f_6fcbe0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L184f8ca:;
eax=(edi+64);
M32(ebx,12)=edi;
M32(ebx,16)=eax;
M32(ebx,20)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184f90c;}
L184f8da:;

L184f8e0:;
M32(edi,0)=esi;
edi=edi+0x4u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L184f8e0;}
L184f8e9:;
eax=ebx;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L184f8fc:;
ecx=ecx+0x3u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184f90c;}
L184f906:;
eax=esi;
edi=0;
rep_stos4(edi,eax,ecx,df);if(df)edi-=ecx*4;else edi+=ecx*4;ecx=0;
L184f90c:;
ecx=M32(ebp-0xcu,0);
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L184f91f:;
ecx=(ebp-0x20u);
CP(0x184f927)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=eax;
CP(0x184f935)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
L184f935:;
ecx=(ebp-0x2cu);
CP(0x184f93d)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x184f94b)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x184f94b);
}
u32 f_184f950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L184f950:;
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
esp-=4;M32(esp,0)=0x27dc1c3u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x120u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x14u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x44u,0)=esi;
M32(ebp-0x48u,0)=esi;
CP(0x184f999)g_esp=esp;eax=f_26883c4(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L184fc66;}
L184f9a4:;
M32(ebp-0x4u,0)=eax;
ecx=(ebp-0x120u);
eax=M32(0x3d140b0u,0);
esp-=4;M32(esp,0)=0x3d14098u;
M32(ebp-0x130u,0)=0x376930cu;
M32(ebp-0x12cu,0)=0x3u;
M32(ebp-0x128u,0)=eax;
M32(ebp-0x124u,0)=0x0u;
CP(0x184f9e0)g_esp=esp;eax=f_719470(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
M8(ebp-0x104u,0)=0x0u;
M8(ebp-0xfcu,0)=0x0u;
ecx=(ebp-0xf8u);
M8(ebp-0x4u,0)=0x1u;
SG(ebx);CP(0x184f9fd)g_esp=esp;eax=f_726b00(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x130u,0)=0x37692fcu;
M32(ebp-0x64u,0)=0x0u;
M8(ebp-0x4u,0)=0x2u;
{u8 a=M8(0x3d14080u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L184fa26;}
L184fa1b:;
ecx=(ebp-0x130u);
SG(ebx);CP(0x184fa26)g_esp=esp;eax=f_1b2e020(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L184fa26:;
eax=M32(esi,52);
M32(ebp-0x18u,0)=eax;
edi=M32(eax,0);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184fbc2;}
L184fa36:;
ecx=eax;
L184fa38:;
eax=M32(edi,36);
M32(ebp-0x40u,0)=eax;
esi=M32(eax,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184fbb3;}
L184fa48:;

L184fa50:;
eax=(esi+8);
M32(ebp-0x1cu,0)=eax;
eax=M32(eax,24);

edx=(u32)((i32)eax>>31);
ecx=0x7fffffffu;
M32(ebp-0x38u,0)=edx;
edx=M32(edi,24);
ecx=ecx-edx;
M32(ebp-0x3cu,0)=eax;
{u32 a=ecx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184fc71;}
L184fa74:;
{u32 a=M32(edi,28),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=(edi+8);
if((ca<cb)){goto L184fa80;}
L184fa7d:;
ecx=M32(edi,8);
L184fa80:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x295eb84u;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x48u,0);esp-=4;M32(esp,0)=t;}
ecx=(ebp-0x60u);
CP(0x184fa95)g_esp=esp;eax=f_704d80(ecx,edx);esp+=28;ecx=RG(ecx);edx=RG(edx);
{u32 t=(ebp-0x14u),b=0x1u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebp-0x1cu,0);
M8(ebp-0x4u,0)=0x3u;
{u32 a=M32(eax,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(eax,16);
if((ca<cb)){goto L184faab;}
L184faa9:;
eax=M32(eax,0);
L184faab:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x60u);
CP(0x184fab5)g_esp=esp;eax=f_719260(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 t=(ebp-0x14u),b=0x2u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(ebp-0x34u,0)=0x0u;
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0x0u;
x0=MV(eax,0);
MV(ebp-0x34u,0)=x0;
x0=v_q(M64(eax,16));
M64(ebp-0x24u,0)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
esp=esp-0x8u;
M8(ebp-0x4u,0)=0x4u;
ecx=M32(ebp-0x24u,0);
eax=(ebp-0x34u);
{u32 a=M32(ebp-0x20u,0),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=esp;
if((ca>=cb)){eax=M32(ebp-0x34u,0);}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x38u,0);esp-=4;M32(esp,0)=t;}
M32(edx,4)=ecx;
ecx=(ebp-0xf8u);
{u32 t=M32(ebp-0x3cu,0);esp-=4;M32(esp,0)=t;}
M32(edx,0)=eax;
CP(0x184fb1e)g_esp=esp;eax=f_1b2d210(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);
M8(ebp-0x4u,0)=0x3u;
eax=M32(ebp-0x20u,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184fb55;}
L184fb2a:;
ecx=M32(ebp-0x34u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184fb48;}
L184fb37:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L184fc6c;}
L184fb48:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x5u;
SG(ebx);CP(0x184fb52)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L184fb55:;
M8(ebp-0x4u,0)=0x2u;
ecx=M32(ebp-0x4cu,0);
M32(ebp-0x24u,0)=0x0u;
M32(ebp-0x20u,0)=0xfu;
M8(ebp-0x34u,0)=0x0u;
{u32 a=ecx,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184fba3;}
L184fb73:;
eax=M32(ebp-0x60u,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
edx=eax;
{u32 a=ecx,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184fb92;}
L184fb81:;
eax=M32(eax-0x4u,0);
edx=edx-eax;
ecx=(edx-0x4u);
{u32 a=ecx,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L184fc6c;}
L184fb92:;
esp-=4;M32(esp,0)=eax;
M8(ebp-0x4u,0)=0x6u;
SG(ebx);CP(0x184fb9c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M8(ebp-0x4u,0)=0x2u;
L184fba3:;
eax=M32(esi,0);
esi=eax;
{u32 a=eax,b=M32(ebp-0x40u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L184fa50;}
L184fbb0:;
ecx=M32(ebp-0x18u,0);
L184fbb3:;
eax=M32(edi,0);
edi=eax;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L184fa38;}
L184fbbf:;
esi=M32(ebp-0x44u,0);
L184fbc2:;
ecx=(ebp-0xf8u);
SG(ebx);CP(0x184fbcd)g_esp=esp;eax=f_1b2d910(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0xf8u);
SG(ebx);CP(0x184fbd8)g_esp=esp;eax=f_1b2dcd0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(ebp-0x130u);
SG(ebx);CP(0x184fbe3)g_esp=esp;eax=f_1b2e020(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
ecx=(esi+48);
SG(ebx);CP(0x184fbeb)g_esp=esp;eax=f_184fc80(ecx,0);esp+=4;
ecx=(ebp-0xf8u);
M8(ebp-0x4u,0)=0x0u;
SG(ebx);CP(0x184fbfa)g_esp=esp;eax=f_726c80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x10cu,0);
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184fc2f;}
L184fc05:;
ecx=M32(ebp-0x120u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=ecx;
{u32 a=eax,b=0x1000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184fc22;}
L184fc15:;
ecx=M32(ecx-0x4u,0);
edx=edx-ecx;
eax=(edx-0x4u);
{u32 a=eax,b=0x1fu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L184fc6c;}
L184fc22:;
esp-=4;M32(esp,0)=ecx;
M8(ebp-0x4u,0)=0x7u;
SG(ebx);CP(0x184fc2c)g_esp=esp;eax=f_1cc1690(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
L184fc2f:;
esp-=4;M32(esp,0)=esi;
M32(ebp-0x110u,0)=0x0u;
M32(ebp-0x10cu,0)=0xfu;
M8(ebp-0x120u,0)=0x0u;
CP(0x184fc50)g_esp=esp;eax=f_268841f(0,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp-0xcu,0);
esp=esp+0x4u;
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L184fc66:;
esp-=4;M32(esp,0)=eax;
SG(ebx);SG(esi);SG(edi);CP(0x184fc6c)g_esp=esp;eax=f_2688088(0,edx);esp=RG(esp);edx=RG(edx);
TRAP(0x184fc6c);
L184fc6c:;
SG(ebx);SG(edi);CP(0x184fc71)g_esp=esp;eax=f_26a94ad(0,0);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
TRAP(0x184fc71);
L184fc71:;
CP(0x184fc76)g_esp=esp;eax=f_7196c0(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x184fc76);
}
u32 f_184fc80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L184fc80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184fcdc;}
L184fc8e:;
eax=M32(esi,28);
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L184fcaa;}
L184fc98:;
eax=M32(esi,4);
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
CP(0x184fca5)g_esp=esp;eax=f_184feb0(ecx,0);esp+=12;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L184fcaa:;
edx=M32(esi,4);
SG(ebx);CP(0x184fcb2)g_esp=esp;eax=f_a85780(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,4);
M32(eax,0)=eax;
eax=M32(esi,4);
M32(eax,4)=eax;
M32(esi,8)=0x0u;
eax=M32(esi,4);
edx=M32(esi,16);
ecx=M32(esi,12);
M32(ebp-0x4u,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
CP(0x184fcd9)g_esp=esp;eax=f_702040(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L184fcdc:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_184fcf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L184fcf0:;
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
esp-=4;M32(esp,0)=0x26f4fa5u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
edx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x14u,0)=edx;
{u32 a=M32(edx,20),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(edx,16);
M32(ebp-0x20u,0)=edi;
M32(ebp-0x1cu,0)=eax;
if((ca<cb)){goto L184fd3d;}
L184fd38:;
eax=M32(edx,0);
M32(ebp-0x14u,0)=eax;
L184fd3d:;
ecx=0;
esi=0x811c9dc5u;
{u32 a=M32(edx,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L184fd67;}
L184fd49:;
edx=M32(ebp-0x14u,0);
edi=M32(ebp-0x1cu,0);

L184fd50:;
eax=M8(ecx+edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax^esi;
esi=eax*0x1000193u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184fd50;}
L184fd61:;
edi=M32(ebp-0x20u,0);
edx=M32(ebx,8);
L184fd67:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edx;
eax=(ebp-0x18u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x184fd74)g_esp=esp;eax=f_7076b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L184fe72;}
L184fd7f:;
{u32 a=M32(edi,8),b=0x71c71c7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184fe8a;}
L184fd8c:;
eax=(edi+4);
M32(ebp-0x28u,0)=eax;
M32(ebp-0x4u,0)=0x0u;
esp-=4;M32(esp,0)=0x24u;
M32(ebp-0x24u,0)=0x0u;
SG(ebx);CP(0x184fda7)g_esp=esp;eax=f_1cc1510(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0x4u;
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184fe94;}
L184fdb5:;
ecx=(eax+8);
M32(ebp-0x24u,0)=eax;
M32(ecx,0)=0x0u;
eax=M32(ebx,8);
M32(ecx,16)=0x0u;
M32(ecx,20)=0x0u;
M32(ebp-0x20u,0)=ecx;
x0=MV(eax,0);
MV(ecx,0)=x0;
x0=v_q(M64(eax,16));
M64(ecx,16)=v_lo64(x0);
M32(eax,16)=0x0u;
M32(eax,20)=0xfu;
M8(eax,0)=0x0u;
M32(ecx,24)=0x0u;
M32(ebp-0x4u,0)=0x1u;
eax=M32(edi,8);
{u32 a=eax;u32 r=a+1;eax=r;}
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
eax=M32(edi,28);
x1=S_cvtpd2ps(x1,x0);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x1=S_divss(x1,x0);
{double a=v_f(x1),b=MF(edi,0);da=a;db=b;}
eax=(eax&0xffffff00u)|(u8)(((da>db)?1:0));
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L184fe63;}
L184fe49:;
ecx=edi;
CP(0x184fe50)g_esp=esp;eax=f_1850640(ecx,0);esp+=4;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x20u,0);esp-=4;M32(esp,0)=t;}
eax=(ebp-0x28u);
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x184fe5f)g_esp=esp;eax=f_7076b0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
ecx=M32(eax,0);
goto L184fe66;
L184fe63:;
ecx=M32(ebp-0x18u,0);
L184fe66:;
{u32 t=M32(ebp-0x1cu,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x184fe72)g_esp=esp;eax=f_704c20(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
L184fe72:;
ecx=M32(ebp-0xcu,0);
eax=eax+0x20u;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L184fe8a:;
esp-=4;M32(esp,0)=0x295f094u;
CP(0x184fe94)g_esp=esp;eax=f_268860d(0,0);esp=RG(esp);edx=RG(edx);
TRAP(0x184fe94);
L184fe94:;
ecx=(ebp-0x34u);
CP(0x184fe9c)g_esp=esp;eax=f_718ee0(ecx,0);esp+=4;
esp-=4;M32(esp,0)=0x3cdf7a0u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=eax;
CP(0x184feaa)g_esp=esp;eax=f_26a06ca(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;
TRAP(0x184feaa);
}
u32 f_184feb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L184feb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x24u;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x20u,0)=edi;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184ff86;}
L184fecc:;
{u32 a=M32(eax,28),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(eax+8);
ecx=M32(edi,4);
M32(ebp-0x18u,0)=ecx;
ecx=M32(edi,12);
M32(ebp-0x14u,0)=ecx;
ecx=M32(eax,4);
eax=M32(edx,16);
M32(ebp-0x4u,0)=ecx;
if((ca<cb)){goto L184feec;}
L184feea:;
edx=M32(edx,0);
L184feec:;
ecx=0;
esi=0x811c9dc5u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184ff14;}
L184fef7:;
ebx=eax;

L184ff00:;
eax=M8(ecx+edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax^esi;
esi=eax*0x1000193u;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184ff00;}
L184ff11:;
ebx=M32(ebp,12);
L184ff14:;
eax=M32(edi,24);
ecx=M32(ebp-0x14u,0);
eax=eax&esi;
eax=(ecx+eax*8);
ecx=M32(eax,0);
M32(ebp-0x8u,0)=eax;
eax=M32(eax,4);
M32(ebp-0xcu,0)=eax;
eax=M32(ebp,8);
edx=eax;
M32(ebp-0x10u,0)=ecx;
esi=M32(eax,0);
SG(ebx);CP(0x184ff39)g_esp=esp;eax=f_a85860(ecx,edx);esp+=4;ecx=RG(ecx);
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(ebp,8);
{u32 a=eax,b=M32(ebp-0xcu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184ff62;}
L184ff44:;
M32(ebp-0x1cu,0)=esi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184ff71;}
L184ff4b:;
edx=esi;
esi=M32(esi,0);
SG(ebx);CP(0x184ff54)g_esp=esp;eax=f_a85860(ecx,edx);esp+=4;ecx=RG(ecx);
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(ebp-0xcu,0);
{u32 a=M32(ebp-0x1cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L184ff44;}
L184ff5f:;
eax=M32(ebp,8);
L184ff62:;
ecx=M32(ebp-0x8u,0);
{u32 a=M32(ebp-0x10u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L184ff91;}
L184ff6a:;
eax=M32(ebp-0x18u,0);
M32(ecx,0)=eax;
goto L184ff94;
L184ff71:;
eax=M32(ebp,8);
{u32 a=M32(ebp-0x10u,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L184ff7e;}
L184ff79:;
ecx=M32(ebp-0x8u,0);
M32(ecx,0)=esi;
L184ff7e:;
eax=M32(ebp-0x4u,0);
M32(eax,0)=esi;
M32(esi,4)=eax;
L184ff86:;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L184ff91:;
eax=M32(ebp-0x4u,0);
L184ff94:;
M32(ecx,4)=eax;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L184ff7e;}
L184ff9b:;

L184ffa0:;
{u32 a=M32(esi,28),b=0x10u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=(esi+8);
eax=M32(edx,16);
M32(ebp-0x1cu,0)=esi;
M32(ebp,8)=eax;
if((ca<cb)){goto L184ffb4;}
L184ffb2:;
edx=M32(edx,0);
L184ffb4:;
ecx=0;
ebx=0x811c9dc5u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L184ffd6;}
L184ffbf:;
edi=M32(ebp,8);
L184ffc2:;
eax=M8(ecx+edx,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax^ebx;
ebx=eax*0x1000193u;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L184ffc2;}
L184ffd3:;
edi=M32(ebp-0x20u,0);
L184ffd6:;
eax=M32(edi,24);
edx=esi;
ecx=M32(ebp-0x14u,0);
eax=eax&ebx;
ebx=M32(ecx+eax*8,4);
esi=M32(esi,0);
M32(ebp-0x10u,0)=ebx;
eax=(ecx+eax*8);
M32(ebp,8)=eax;
SG(ebx);CP(0x184fff4)g_esp=esp;eax=f_a85860(ecx,edx);esp+=4;ecx=RG(ecx);
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=M32(ebp-0x1cu,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L185001a;}
L184fffc:;

L1850000:;
eax=M32(ebp,12);
ebx=esi;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1850043;}
L1850009:;
edx=esi;
esi=M32(esi,0);
SG(ebx);CP(0x1850012)g_esp=esp;eax=f_a85860(ecx,edx);esp+=4;ecx=RG(ecx);
{u32 t=(edi+8);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 a=ebx,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1850000;}
L185001a:;
ecx=M32(ebp,8);
eax=M32(ebp-0x18u,0);
ebx=M32(ebp,12);
M32(ecx,0)=eax;
M32(ecx,4)=eax;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L184ffa0;}
L1850030:;
eax=M32(ebp-0x4u,0);
M32(eax,0)=esi;
M32(esi,4)=eax;
eax=ebx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
L1850043:;
ecx=M32(ebp,8);
edi=M32(esp,0);esp+=4;
M32(ecx,0)=esi;
ecx=M32(ebp-0x4u,0);
M32(ecx,0)=esi;
M32(esi,4)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;return eax;
}
