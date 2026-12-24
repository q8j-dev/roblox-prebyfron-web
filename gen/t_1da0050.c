#include "web.h"
u32 f_1d8cfa0(u32,u32);
u32 f_1d8d060(u32,u32);
u32 f_1d8d0b0(u32,u32);
u32 f_1d8e9b0(u32,u32);
u32 f_1d91d60(u32,u32);
u32 f_1d92700(u32,u32);
u32 f_1d92860(u32,u32);
u32 f_1d932f0(u32,u32);
u32 f_1d93f60(u32,u32);
u32 f_1d93f90(u32,u32);
u32 f_1d93fc0(u32,u32);
u32 f_1d94020(u32,u32);
u32 f_1d94080(u32,u32);
u32 f_1d946d0(u32,u32);
u32 f_1d948a0(u32,u32);
u32 f_1d94ca0(u32,u32);
u32 f_1d97650(u32,u32);
u32 f_1d9ad40(u32,u32);
u32 f_1d9b520(u32,u32);
u32 f_1d9cfc0(u32,u32);
u32 f_1d9cff0(u32,u32);
u32 f_1d9eac0(u32,u32);
u32 f_1d9ed90(u32,u32);
u32 f_1d9ef80(u32,u32);
u32 f_1da0b30(u32,u32);
u32 f_1da0b80(u32,u32);
u32 f_1da0bb0(u32,u32);
u32 f_1da0be0(u32,u32);
u32 f_1da0fd0(u32,u32);
u32 f_1da1a40(u32,u32);
u32 f_1da3490(u32,u32);
u32 f_1da3580(u32,u32);
u32 f_1da36f0(u32,u32);
u32 f_1da3820(u32,u32);
u32 f_1da3a00(u32,u32);
u32 f_1da3ba0(u32,u32);
u32 f_1da3c50(u32,u32);
u32 f_1da3fa0(u32,u32);
u32 f_1da4220(u32,u32);
u32 f_1da43a0(u32,u32);
u32 f_1da4700(u32,u32);
u32 f_1da4a00(u32,u32);
u32 f_1da4b70(u32,u32);
u32 f_1da51b0(u32,u32);
u32 f_1da5a40(u32,u32);
u32 f_1da5cf0(u32,u32);
u32 f_1da6080(u32,u32);
u32 f_1da6270(u32,u32);
u32 f_1da65f0(u32,u32);
u32 f_1da6740(u32,u32);
u32 f_1da68e0(u32,u32);
u32 f_1da6b10(u32,u32);
u32 f_1da72d0(u32,u32);
u32 f_1da7ce0(u32,u32);
u32 f_1da82f0(u32,u32);
u32 f_1dad580(u32,u32);
u32 f_1dafc60(u32,u32);
u32 f_1db1b40(u32,u32);
u32 f_1dbbb20(u32,u32);
u32 f_1dde9b0(u32,u32);
u32 f_1de4670(u32,u32);
u32 f_1de46d0(u32,u32);
u32 f_1de9240(u32,u32);
u32 f_1def190(u32,u32);
u32 f_1def310(u32,u32);
u32 f_1def640(u32,u32);
u32 f_1defdc0(u32,u32);
u32 f_269d820(u32,u32);
u32 f_269d890(u32,u32);
u32 f_269d8e0(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_1da0050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1da0050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,76);CP(0x1da0064)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da01ed;}
L1da006c:;
{u8 a=M8(ebp-0x4u,0),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da007e;}
L1da0072:;
eax=0x28u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da007e:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
edx=0x1du;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da0136;}
L1da0090:;
x3=v_d(M32(edi,8));
ebx=0;
x2=v_d(M32(edi,4));
x1=v_d(M32(edi,0));
M32(ebp,8)=x3[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
M32(ebp-0x4u,0)=x2[0];
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=x1[0];
eax=M32(ebp-0x4u,0);
if((fa==fb)){ebx=edx;}
ecx=0;
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1du;
if((fa==fb)){ecx=edx;}
edx=0;
ebx=ebx|ecx;
ecx=M32(ebp-0x8u,0);
ecx=ecx&0x7f800000u;
{u32 a=ecx,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
{u32 b=edx,a=ebx;u32 r=a|b;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L1da01a1;}
L1da00f4:;
x0=v_d(M32(esi,80));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1da011e;}
L1da0102:;
x0=v_d(M32(esi,84));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1da011e;}
L1da0110:;
x0=v_d(M32(esi,88));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1da0122;}
L1da011e:;
{u32 t=(esi+44),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
L1da0122:;
x0=v_q(M64(edi,0));
edx=0x1du;
M64(esi,80)=v_lo64(x0);
eax=M32(edi,8);
M32(esi,88)=eax;
L1da0136:;
edi=M32(ebp,12);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da01e9;}
L1da0141:;
x1=v_d(M32(edi,8));
ebx=0;
x3=v_d(M32(edi,4));
x2=v_d(M32(edi,0));
M32(ebp,8)=x1[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
M32(ebp,12)=x3[0];
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=x2[0];
eax=M32(ebp,12);
if((fa==fb)){ebx=edx;}
ecx=0;
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1du;
if((fa==fb)){ecx=edx;}
edx=0;
ebx=ebx|ecx;
ecx=M32(ebp-0x8u,0);
ecx=ecx&0x7f800000u;
{u32 a=ecx,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
{u32 b=edx,a=ebx;u32 r=a|b;ebx=r;fr=r;}
if(((i32)fr==0)){goto L1da01ac;}
L1da01a1:;
edi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da01ac:;
x0=v_d(M32(esi,92));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1da01d6;}
L1da01ba:;
x0=v_d(M32(esi,96));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1da01d6;}
L1da01c8:;
x0=v_d(M32(esi,100));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1da01da;}
L1da01d6:;
{u32 t=(esi+44),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
L1da01da:;
x0=v_q(M64(edi,0));
M64(esi,92)=v_lo64(x0);
eax=M32(edi,8);
M32(esi,100)=eax;
L1da01e9:;
edi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
L1da01ed:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da0200(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da0200:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,76);CP(0x1da0212)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da025a;}
L1da0216:;
{u8 a=M8(ebp-0x4u,0),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da0228;}
L1da021c:;
eax=0x28u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da0228:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da0240;}
L1da022f:;
eax=M32(esi,80);
M32(ecx,0)=eax;
eax=M32(esi,84);
M32(ecx,4)=eax;
eax=M32(esi,88);
M32(ecx,8)=eax;
L1da0240:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da0258;}
L1da0247:;
eax=M32(esi,92);
M32(ecx,0)=eax;
eax=M32(esi,96);
M32(ecx,4)=eax;
eax=M32(esi,100);
M32(ecx,8)=eax;
L1da0258:;
eax=0;
L1da025a:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da0270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1da0270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,76);CP(0x1da0282)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da0380;}
L1da028a:;
{u8 a=M8(ebp-0x4u,0),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da029c;}
L1da0290:;
eax=0x28u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da029c:;
x1=v_d(M32(ebp,8));
M32(ebp,8)=x1[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1du;
if((fa==fb)){goto L1da0380;}
L1da02be:;
x2=v_d(M32(ebp,12));
edx=0;
M32(ebp,8)=x2[0];
ecx=M32(ebp,8);
ecx=ecx&0x7f800000u;
{u32 a=ecx,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
if((fa==fb)){goto L1da0372;}
L1da02e2:;
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1da037b;}
L1da02ee:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1da037b;}
L1da02f7:;
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1da037b;}
L1da02fc:;
x0=v_d(M32(esi,108));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1da0318;}
L1da030a:;
x0=v_d(M32(esi,112));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1da0372;}
L1da0318:;
{u32 a=M32(ebp-0x4u,0),b=0x4f00000u;u32 r=a&b;(void)r;fr=r;}
M32(esi,108)=x1[0];
M32(esi,112)=x2[0];
if(!((i32)fr==0)){goto L1da0344;}
L1da032b:;
eax=M32(esi,8);
{u32 a=M32(eax+0x10db4u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da0344;}
L1da0337:;
{u32 t=(esi+44),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=edx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da0344:;
{u32 t=(esi+44),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
ecx=esi;
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x8u;
CP(0x1da0354)g_esp=esp;eax=f_1d9eac0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da0380;}
L1da0358:;
eax=M32(esi,0);
x0=v_d(M32(esi,28));
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(esp,0)=x0[0];
{u32 t=M32(eax,16);CP(0x1da036c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
edx=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da0380;}
L1da0372:;
eax=edx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da037b:;
eax=0x1fu;
L1da0380:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da0390(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da0390:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,76);CP(0x1da03a2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da03d2;}
L1da03a6:;
{u8 a=M8(ebp-0x4u,0),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da03b8;}
L1da03ac:;
eax=0x28u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da03b8:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da03c4;}
L1da03bf:;
eax=M32(esi,108);
M32(ecx,0)=eax;
L1da03c4:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da03d0;}
L1da03cb:;
eax=M32(esi,112);
M32(ecx,0)=eax;
L1da03d0:;
eax=0;
L1da03d2:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da03e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1da03e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,76);CP(0x1da03f2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da04a7;}
L1da03fa:;
{u8 a=M8(ebp-0x4u,0),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da040c;}
L1da0400:;
eax=0x28u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1da040c:;
x0=v_d(M32(ebp,8));
M32(ebp,8)=x0[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da04a2;}
L1da0425:;
x1=v_d(M32(ebp,12));
M32(ebp,8)=x1[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da04a2;}
L1da043e:;
x2=v_d(M32(ebp,16));
eax=0;
M32(ebp,8)=x2[0];
edx=0x1du;
ecx=M32(ebp,8);
ecx=ecx&0x7f800000u;
{u32 a=ecx,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
if((fa==fb)){goto L1da04a7;}
L1da0463:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1da0472;}
L1da0468:;
eax=(edx+2);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1da0472:;
{u32 t=(esi+44),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(esi,124)=x1[0];
x1=v_d(M32(0x398fe6cu,0));
x1=S_minss(x1,x2);
M32(esi,120)=x0[0];
x0=(V){0,0,0,0};
x0=S_maxss(x0,x1);
M32(esi,128)=x0[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1da04a2:;
eax=0x1du;
L1da04a7:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1da04b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da04b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,76);CP(0x1da04c2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da0501;}
L1da04c6:;
{u8 a=M8(ebp-0x4u,0),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da04d8;}
L1da04cc:;
eax=0x28u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1da04d8:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da04e4;}
L1da04df:;
eax=M32(esi,120);
M32(ecx,0)=eax;
L1da04e4:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da04f0;}
L1da04eb:;
eax=M32(esi,124);
M32(ecx,0)=eax;
L1da04f0:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da04ff;}
L1da04f7:;
eax=M32(esi,128);
M32(ecx,0)=eax;
L1da04ff:;
eax=0;
L1da0501:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1da0510(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da0510:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,76);CP(0x1da0524)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da05d4;}
L1da052c:;
{u8 a=M8(ebp-0x4u,0),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da053e;}
L1da0532:;
eax=0x28u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da053e:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da0551;}
L1da0546:;
eax=(edi+31);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da0551:;
x0=v_d(M32(edi,0));
edx=0x1du;
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(edi,4));
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(edi,8));
M32(ebp,8)=x0[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
esp-=4;M32(esp,0)=ebx;
ebx=0;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp-0x4u,0);
if((fa==fb)){ebx=edx;}
ecx=0;
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1du;
if((fa==fb)){ecx=edx;}
edx=0;
ebx=ebx|ecx;
ecx=M32(ebp-0x8u,0);
ecx=ecx&0x7f800000u;
{u32 a=ecx,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=eax;}
{u32 b=edx,a=ebx;u32 r=a|b;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L1da05d0;}
L1da05b7:;
x0=v_q(M64(edi,0));
M64(esi,132)=v_lo64(x0);
eax=M32(edi,8);
{u32 t=(esi+44),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(esi,140)=eax;
L1da05d0:;
eax=ebx;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
L1da05d4:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da05e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L1da05e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,76);CP(0x1da05f2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da0626;}
L1da05f6:;
{u8 a=M8(ebp-0x4u,0),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da0608;}
L1da05fc:;
eax=0x28u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da0608:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da0624;}
L1da060f:;
x0=v_q(M64(esi,132));
M64(ecx,0)=v_lo64(x0);
eax=M32(esi,140);
M32(ecx,8)=eax;
L1da0624:;
eax=0;
L1da0626:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da0630(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1da0630:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,12);
eax=ecx;
M32(ebp-0xcu,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1da0725;}
L1da0649:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da06ff;}
L1da0654:;
edx=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1da06ff;}
L1da065e:;
x4=v_d(M32(0x398fe6cu,0));
esi=(ecx+8);
ecx=(edx+29);
x3=(V){0,0,0,0};

L1da0670:;
x0=v_d(M32(esi,0));
ebx=0;
x1=v_d(M32(esi-0x4u,0));
x2=v_d(M32(esi-0x8u,0));
M32(ebp,12)=x0[0];
eax=M32(ebp,12);
eax=eax&0x7f800000u;
M32(ebp-0x4u,0)=x1[0];
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(ebp-0x8u,0)=x2[0];
eax=M32(ebp-0x4u,0);
if((fa==fb)){ebx=ecx;}
eax=eax&0x7f800000u;
ecx=0;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1du;
if((fa==fb)){ecx=eax;}
eax=M32(ebp-0x8u,0);
ebx=ebx|ecx;
eax=eax&0x7f800000u;
ecx=0;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=0x1du;
if((fa==fb)){ecx=eax;}
{u32 b=ecx,a=ebx;u32 r=a|b;ebx=r;fr=r;}
if(!((i32)fr==0)){goto L1da071a;}
L1da06d3:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1da06e1;}
L1da06d7:;
x0=v_d(M32(esi-0x14u,0));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>=db)){goto L1da0725;}
L1da06e1:;
{double a=v_f(x3),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1da0725;}
L1da06e6:;
{double a=v_f(x1),b=v_f(x4);da=a;db=b;}
if((da>db)){goto L1da0725;}
L1da06eb:;
{u32 a=edx;u32 r=a+1;edx=r;}
esi=esi+0xcu;
ecx=eax;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1da0670;}
L1da06f9:;
eax=M32(ebp-0xcu,0);
ecx=M32(ebp,8);
L1da06ff:;
{u32 t=(eax+44),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
M32(eax,180)=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,176)=ecx;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da071a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da0725:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1fu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da0740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da0740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da0755;}
L1da074d:;
eax=M32(esi,176);
M32(edx,0)=eax;
L1da0755:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da0764;}
L1da075c:;
eax=M32(esi,180);
M32(ecx,0)=eax;
L1da0764:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da0770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1da0770:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,76);CP(0x1da0782)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da07e2;}
L1da0786:;
{u8 a=M8(ebp-0x4u,0),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da0798;}
L1da078c:;
eax=0x28u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da0798:;
x1=v_d(M32(ebp,8));
eax=0;
M32(ebp,8)=x1[0];
edx=0x1du;
ecx=M32(ebp,8);
ecx=ecx&0x7f800000u;
{u32 a=ecx,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
if((fa==fb)){goto L1da07e2;}
L1da07bd:;
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1da07dd;}
L1da07c5:;
{double a=v_f(x1),b=MF(0x3990ca8u,0);da=a;db=b;}
if((da>db)){goto L1da07dd;}
L1da07ce:;
M32(esi,184)=x1[0];
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da07dd:;
eax=0x1fu;
L1da07e2:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da07f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da07f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,76);CP(0x1da0802)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da0833;}
L1da0806:;
{u8 a=M8(ebp-0x4u,0),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da0818;}
L1da080c:;
eax=0x28u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da0818:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da0829;}
L1da081f:;
eax=(ecx+31);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da0829:;
eax=M32(esi,184);
M32(ecx,0)=eax;
eax=0;
L1da0833:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da0840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1da0840:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,76);CP(0x1da0852)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da08b4;}
L1da0856:;
{u8 a=M8(ebp-0x4u,0),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da0868;}
L1da085c:;
eax=0x28u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da0868:;
x1=v_d(M32(ebp,8));
M32(ebp,8)=x1[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da088d;}
L1da0881:;
eax=0x1du;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da088d:;
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1da08af;}
L1da0895:;
{double a=v_f(x1),b=MF(0x398fe6cu,0);da=a;db=b;}
if((da>db)){goto L1da08af;}
L1da089e:;
M32(esi,188)=x1[0];
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da08af:;
eax=0x1fu;
L1da08b4:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da08c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da08c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,76);CP(0x1da08d2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da0903;}
L1da08d6:;
{u8 a=M8(ebp-0x4u,0),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da08e8;}
L1da08dc:;
eax=0x28u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da08e8:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da08f9;}
L1da08ef:;
eax=(ecx+31);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da08f9:;
eax=M32(esi,188);
M32(ecx,0)=eax;
eax=0;
L1da0903:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da0910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1da0910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,76);CP(0x1da0922)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da0984;}
L1da0926:;
{u8 a=M8(ebp-0x4u,0),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da0938;}
L1da092c:;
eax=0x28u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da0938:;
x1=v_d(M32(ebp,8));
M32(ebp,8)=x1[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da095d;}
L1da0951:;
eax=0x1du;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da095d:;
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1da097f;}
L1da0965:;
{double a=v_f(x1),b=MF(0x3990948u,0);da=a;db=b;}
if((da>db)){goto L1da097f;}
L1da096e:;
M32(esi,192)=x1[0];
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da097f:;
eax=0x1fu;
L1da0984:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da0990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da0990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,76);CP(0x1da09a2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da09d3;}
L1da09a6:;
{u8 a=M8(ebp-0x4u,0),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da09b8;}
L1da09ac:;
eax=0x28u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da09b8:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da09c9;}
L1da09bf:;
eax=(ecx+31);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da09c9:;
eax=M32(esi,192);
M32(ecx,0)=eax;
eax=0;
L1da09d3:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da09e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1da09e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,8));
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,76);CP(0x1da09f5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da0ac5;}
L1da09fd:;
{u8 a=M8(ebp,8),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da0a0e;}
L1da0a03:;
esi=M32(esp,0);esp+=4;
eax=0x28u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1da0a0e:;
x2=v_d(M32(ebp,12));
M32(ebp,12)=x2[0];
eax=M32(ebp,12);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da0ac0;}
L1da0a2b:;
x1=v_d(M32(ebp,16));
M32(ebp,12)=x1[0];
eax=M32(ebp,12);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da0ac0;}
L1da0a44:;
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1da0ab5;}
L1da0a4c:;
{double a=v_f(x2),b=MF(0x398fe6cu,0);da=a;db=b;}
if((da>db)){goto L1da0ab5;}
L1da0a55:;
x0=v_d(M32(0x398f7b0u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1da0a6f;}
L1da0a62:;
eax=M32(esi,8);
x1=v_d(M32(eax+0x10f7cu,0));
goto L1da0a85;
L1da0a6f:;
x0=v_d(M32(0x3990a34u,0));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1da0ab5;}
L1da0a7c:;
{double a=v_f(x1),b=MF(0x3990d90u,0);da=a;db=b;}
if((da>db)){goto L1da0ab5;}
L1da0a85:;
ecx=M32(esi,44);
eax=ecx;
eax=eax&0xffefffffu;
M32(esi,196)=x2[0];
ecx=ecx|0x100000u;
M32(esi,200)=x1[0];
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){ecx=eax;}
eax=0;
M32(esi,44)=ecx;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1da0ab5:;
esi=M32(esp,0);esp+=4;
eax=0x1fu;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1da0ac0:;
eax=0x1du;
L1da0ac5:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1da0ad0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da0ad0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,76);CP(0x1da0ae2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da0b29;}
L1da0ae6:;
{u8 a=M8(ebp-0x4u,0),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da0af8;}
L1da0aec:;
eax=0x28u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1da0af8:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da0b09;}
L1da0aff:;
eax=M32(esi,44);
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
M8(ecx,0)=(u8)eax;
L1da0b09:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da0b18;}
L1da0b10:;
eax=M32(esi,196);
M32(ecx,0)=eax;
L1da0b18:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da0b27;}
L1da0b1f:;
eax=M32(esi,200);
M32(ecx,0)=eax;
L1da0b27:;
eax=0;
L1da0b29:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1da0b30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1da0b30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=0x0u;
ecx=M32(esi,8);
CP(0x1da0b40)g_esp=esp;eax=f_1d93fc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da0b6c;}
L1da0b44:;
eax=M32(esi,276);
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1da0b5b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,8);
edi=eax;
CP(0x1da0b65)g_esp=esp;eax=f_1d94020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da0b6b;}
L1da0b69:;
eax=edi;
L1da0b6b:;
edi=M32(esp,0);esp+=4;
L1da0b6c:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1da0b80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1da0b80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
eax=M32(ebp,12);
{u32 t=M32(eax,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,4);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ecx,0);esp-=4;M32(esp,0)=t;}
CP(0x1da0b98)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(ebp,8);
M32(ecx,0)=eax;
eax=ecx;
M32(ecx,4)=edx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);return eax;
}
u32 f_1da0bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1da0bb0:;
edx=M32(ecx,4);
eax=M32(ecx,0);
M32(edx,0)=eax;
edx=M32(ecx,0);
eax=M32(ecx,4);
M32(edx,4)=eax;
M32(ecx,4)=ecx;
M32(ecx,0)=ecx;
M32(ecx,12)=0xffffffffu;
M32(ecx,8)=0x0u;
esp+=4;SG(edx);return eax;
}
u32 f_1da0be0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;
L1da0be0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
edx=ecx;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,16);
eax=M32(eax,0);
L1da0bf1:;
{u32 a=esi,b=M32(eax,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1da0c15;}
L1da0bf6:;
eax=M32(eax,0);
{u32 a=M32(eax,4),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da0bf1;}
L1da0bfd:;
M32(edx,12)=esi;
eax=M32(ecx,4);
M32(edx,4)=eax;
M32(edx,0)=ecx;
M32(ecx,4)=edx;
eax=M32(edx,4);
esi=M32(esp,0);esp+=4;
M32(eax,0)=edx;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1da0c15:;
M32(edx,12)=esi;
ecx=M32(eax,4);
M32(edx,4)=ecx;
M32(edx,0)=eax;
M32(eax,4)=edx;
eax=M32(edx,4);
esi=M32(esp,0);esp+=4;
M32(eax,0)=edx;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_1da0c30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1da0c30:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,200);
M32(esi,216)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da0c58;}
L1da0c47:;
{u32 t=M32(esi,212);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1da0c55)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1da0c58:;
eax=M32(esi,120);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da0c64;}
L1da0c5f:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1da0c62)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1da0c64:;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1da0c70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1da0c70:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(edi,12)=0x0u;
eax=(edi+4);
M32(eax,4)=eax;
edx=(edi+64);
M32(eax,0)=eax;
esi=(edi+196);
M32(edi,0)=0x3930c7cu;
ecx=(edi+188);
M32(edx,0)=0x0u;
eax=0;
M32(ecx,0)=0x0u;
M32(esi,4)=esi;
M32(esi,0)=esi;
M32(esi,8)=0x0u;
M32(edi,16)=0xacc01adeu;
M32(edi,28)=0x0u;
M32(edi,24)=0x0u;
M32(edi,32)=0x0u;
M32(edi,76)=0x1u;
M32(edi,92)=0x3f800000u;
M32(edi,96)=0x461c4000u;
M32(edi,100)=0x43b40000u;
M32(edi,104)=0x43b40000u;
M32(edi,108)=0x3f800000u;
M32(edi,80)=0x472c4400u;
M32(edi,84)=0x80u;
M32(edi,52)=0x0u;
M32(edi,56)=0x0u;
M32(edi,60)=0xffffffffu;
M32(edi,148)=0x0u;
M32(edi,160)=0x0u;
M32(edi,72)=0x0u;
M32(edi,120)=0x0u;
M32(edi,136)=0x0u;
M32(edi,128)=0x0u;
M32(edi,132)=0x0u;
M32(edi,184)=0x0u;
M32(edi,164)=0x0u;
{u32 t=eax;t=AXCHG32((ecx),t);eax=t;}
M32(edi,112)=0x0u;
eax=0;
M32(edi,116)=0x0u;
M32(edi,172)=0x0u;
M32(edi,176)=0x0u;
M32(edi,220)=0x0u;
M32(edi,224)=0x0u;
M32(edi,228)=0x0u;
{u32 t=eax;t=AXCHG32((edx),t);eax=t;}
M16(edi,68)=0x0u;
eax=edi;
edi=M32(esp,0);esp+=4;
M32(esi,4)=esi;
M32(esi,0)=esi;
M32(esi,8)=0x0u;
esi=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1da0dd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1da0dd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x54u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x10u,0)=0x1u;
{u32 a=M32(edi,28),b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da0e1e;}
L1da0deb:;
eax=M32(edi,24);
ecx=M32(edi,76);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1da0e13;}
L1da0df7:;
switch(eax){case 0:goto L1da0e13;case 1:goto L1da0dfe;case 2:goto L1da0e05;case 3:case 4:goto L1da0e0c;default:BADJMP(0x1da0df7,eax);}
L1da0dfe:;
eax=0x2u;
goto L1da0e18;
L1da0e05:;
eax=0x3u;
goto L1da0e18;
L1da0e0c:;
eax=0x4u;
goto L1da0e18;
L1da0e13:;
eax=0x1u;
L1da0e18:;
ecx=ecx*eax;
M32(ebp-0x10u,0)=ecx;
L1da0e1e:;
eax=M32(ebp,16);
ebx=M32(ebp,8);
M32(edi,40)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da0e31;}
L1da0e2b:;
M32(eax,0)=0x0u;
L1da0e31:;
esp-=4;M32(esp,0)=0x34u;
eax=(ebp-0x54u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1da0e3e)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,72);
edx=(ebp-0x54u);
esp=esp+0xcu;
ecx=M32(eax,92);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,180);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1da0e54)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da0f70;}
L1da0e5e:;
eax=M32(ebp-0x10u,0);
edx=0;
ecx=eax;
M32(ebp-0x18u,0)=edx;
ecx=ecx*M32(ebp,12);
eax=eax*ebx;
M32(ebp-0x1cu,0)=ecx;
M32(ebp-0x20u,0)=ecx;
M32(ebp-0xcu,0)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da0f5e;}
L1da0e80:;
eax=M32(edi,0);
ebx=0;
{u32 a=ecx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=M32(eax,20);
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
eax=ecx;
ecx=edi;
if((fa>fb)){eax=M32(ebp-0x20u,0);}
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=edx;CP(0x1da0ea8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da0f6e;}
L1da0eb2:;
ecx=M32(ebp-0x8u,0);
edx=M32(ebp-0x4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da0ec4;}
L1da0ebc:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da0f79;}
L1da0ec4:;
{u32 a=M32(ebp,12),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da0ef7;}
L1da0ec9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da0ef7;}
L1da0ecd:;
eax=M32(edi,0);
edx=(ebp-0x14u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
M32(ebp-0x14u,0)=ebx;
{u32 t=M32(eax,100);CP(0x1da0edf)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da0eee;}
L1da0ee5:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da0f98;}
L1da0eee:;
ebx=M32(ebp-0x14u,0);
edx=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
L1da0ef7:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da0f2b;}
L1da0efd:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da0f2b;}
L1da0f01:;
eax=M32(edi,0);
ecx=(ebp-0x14u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
M32(ebp-0x14u,0)=0x0u;
{u32 t=M32(eax,100);CP(0x1da0f17)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da0f22;}
L1da0f1d:;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da0f98;}
L1da0f22:;
ebx=ebx+M32(ebp-0x14u,0);
edx=M32(ebp-0x4u,0);
ecx=M32(ebp-0x8u,0);
L1da0f2b:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,24);CP(0x1da0f3a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da0f70;}
L1da0f3e:;
edx=M32(ebp-0x18u,0);
ecx=M32(ebp-0x1cu,0);
edx=edx+ebx;
{u32 t=(ebp-0xcu),b=ebx;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=ecx-ebx;
M32(ebp-0x18u,0)=edx;
M32(ebp-0x1cu,0)=ecx;
{u32 a=esi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da0f5e;}
L1da0f56:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da0e80;}
L1da0f5e:;
edi=M32(ebp,16);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da0f6e;}
L1da0f65:;
eax=edx;
edx=0;
{u32 d=M32(ebp-0x10u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1da0f69);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(edi,0)=eax;
L1da0f6e:;
eax=esi;
L1da0f70:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);return eax;
L1da0f79:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,24);CP(0x1da0f8a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0xdu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);return eax;
L1da0f98:;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
eax=M32(edi,0);
ecx=edi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,24);CP(0x1da0fab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
eax=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);return eax;
}
u32 f_1da0fd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1da0fd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,72);
{u32 a=M32(ecx,236),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da0ff8;}
L1da0fe3:;
{u32 a=M32(ecx,44),b=0x400u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da0ff8;}
L1da0fec:;
eax=0xeu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1da0ff8:;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
M32(esi,40)=eax;
CP(0x1da1009)g_esp=esp;eax=f_1def640(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da1053;}
L1da100d:;
eax=M32(esi,72);
M32(ebp-0x4u,0)=0x0u;
ecx=M32(eax,84);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1037;}
L1da101e:;
{u8 a=M8(eax,60),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da1037;}
L1da1024:;
esp-=4;M32(esp,0)=0x2u;
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1da102d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da1037;}
L1da1031:;
eax=M32(ebp-0x4u,0);
M32(esi,40)=eax;
L1da1037:;
eax=M32(esi,224);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1051;}
L1da1041:;
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(esi,228);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1da1051)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1da1051:;
eax=0;
L1da1053:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1da1060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1da1060:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=0x1u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
{u32 a=M32(esi,28),b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da10b1;}
L1da107e:;
eax=M32(esi,24);
edx=M32(esi,76);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1da10a6;}
L1da108a:;
switch(eax){case 0:goto L1da10a6;case 1:goto L1da1091;case 2:goto L1da1098;case 3:case 4:goto L1da109f;default:BADJMP(0x1da108a,eax);}
L1da1091:;
eax=0x2u;
goto L1da10ab;
L1da1098:;
eax=0x3u;
goto L1da10ab;
L1da109f:;
eax=0x4u;
goto L1da10ab;
L1da10a6:;
eax=0x1u;
L1da10ab:;
edx=edx*eax;
M32(ebp-0x4u,0)=edx;
L1da10b1:;
ebx=M32(ebp,12);
ecx=M32(ebp,8);
M32(esi,40)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da116a;}
L1da10c2:;
eax=M32(esi,0);
edi=0;
edx=M32(eax,20);
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x4u,0);
eax=eax*ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x4u,0);
eax=eax*ecx;
ecx=esi;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1da10eb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da116c;}
L1da10ef:;
edx=M32(ebp-0x8u,0);
ecx=M32(ebp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1117;}
L1da10f9:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1117;}
L1da10fd:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edx;
CP(0x1da1105)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=M32(ebp,12);
edx=0;
eax=ecx;
esp=esp+0xcu;
{u32 d=M32(ebp-0x4u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1da110f);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp-0x8u,0);
edi=eax;
L1da1117:;
eax=M32(ebp-0x10u,0);
esi=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1143;}
L1da1121:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1143;}
L1da1125:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1da112e)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esi=M32(ebp-0xcu,0);
edx=0;
eax=esi;
ecx=M32(ebp,12);
{u32 d=M32(ebp-0x4u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1da1138);eax=(u32)(n/d);edx=(u32)(n%d);}
edx=M32(ebp-0x8u,0);
esp=esp+0xcu;
edi=edi+eax;
L1da1143:;
eax=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
eax=M32(eax,0);
ecx=esi;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,24);CP(0x1da1156)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da116c;}
L1da115a:;
ecx=M32(ebp,8);
ecx=ecx+edi;
M32(ebp,8)=ecx;
{u32 b=edi,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
if((fa!=fb)){goto L1da10c2;}
L1da116a:;
eax=0;
L1da116c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1da1190(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da1190:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27faccdu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x20u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M8(ebp-0x24u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x28u,0)=0xau;
ecx=M32(esi,156);
M32(ebp-0x14u,0)=ecx;
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da11e3;}
L1da11cb:;
eax=M32(ecx+0x10ef0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da11df;}
L1da11d5:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
ecx=M32(ebp-0x14u,0);
L1da11df:;
M8(ebp-0x24u,0)=0x1u;
L1da11e3:;
edi=(esi+64);
M32(ebp-0x4u,0)=0x0u;
eax=M32(edi,0);

{u8 a=(u8)eax,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da1204;}
L1da11f4:;
ebx=M32(0x28b6214u,0);
edi=0x1eu;
goto L1da17c6;
L1da1204:;
eax=M32(esi,124);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1231;}
L1da120b:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da1231;}
L1da120f:;
eax=M32(esi,136);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1231;}
L1da1219:;
eax=M32(eax,64);

{u8 a=(u8)eax,b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da1231;}
L1da1221:;
ebx=M32(0x28b6214u,0);
edi=0x3eu;
goto L1da17c6;
L1da1231:;
eax=0x20u;
{u32 b=eax;u32 a=AOR32((edi),b);u32 r=a|b;(void)r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1258;}
L1da123d:;
{u8 a=M8(ebp-0x24u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da1258;}
L1da1243:;
eax=M32(ecx+0x10ef0u,0);
M8(ebp-0x24u,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1258;}
L1da1251:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1da1258:;
ecx=M32(esi,72);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1279;}
L1da125f:;
ecx=M32(ecx,236);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1279;}
L1da1269:;
edx=M32(ecx,0);
eax=(ecx+372);
esp-=4;M32(esp,0)=eax;
M8(ecx,36)=0x1u;
{u32 t=M32(edx,32);CP(0x1da1279)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1da1279:;
ebx=M32(0x28b62c0u,0);

L1da1280:;
eax=M32(esi,188);

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1297;}
L1da128b:;
eax=M32(esi,188);

{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da129d;}
L1da1297:;
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da12a3;}
L1da129d:;
esp-=4;M32(esp,0)=0x2u;
time_sleep(M32(esp,0));esp+=4;
goto L1da1280;
L1da12a3:;
ecx=M32(esi,156);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da12c7;}
L1da12ad:;
esp-=4;M32(esp,0)=esi;
CP(0x1da12b3)g_esp=esp;eax=f_1dde9b0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da12c4;}
L1da12b9:;
ebx=M32(0x28b6214u,0);
goto L1da17c6;
L1da12c4:;
edi=(esi+64);
L1da12c7:;
eax=M32(esi,172);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1365;}
L1da12d5:;
edx=M32(eax,0);
{u32 a=edx,b=M32(esi,176);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da133c;}
L1da12df:;

L1da12e0:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da132c;}
L1da12e4:;
{u32 a=esi,b=M32(edx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da132c;}
L1da12e9:;
ecx=M32(edx,4);
eax=M32(edx,0);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
{u32 a=M32(edx,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edx,4)=edx;
M32(edx,0)=edx;
M32(edx,12)=0xffffffffu;
M32(edx,8)=0x0u;
if((fa!=fb)){goto L1da1326;}
L1da1311:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=edx;
CP(0x1da1326)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1da1326:;
{u32 t=(esi+164);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L1da132c:;
eax=M32(esi,172);
edx=M32(eax,0);
{u32 a=edx,b=M32(esi,176);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da12e0;}
L1da133c:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1da1351)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,172)=0x0u;
M32(esi,176)=0x0u;
L1da1365:;
eax=M32(esi,168);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da138e;}
L1da136f:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1da1384)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,168)=0x0u;
L1da138e:;
eax=M32(esi,180);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da13b7;}
L1da1398:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1da13ad)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,180)=0x0u;
L1da13b7:;
eax=M32(esi,72);
ecx=esi;
M32(ebp-0x18u,0)=eax;
eax=M32(esi,184);
M32(ebp-0x1cu,0)=eax;
eax=M32(esi,0);
M32(ebp-0x10u,0)=0x0u;
eax=M32(eax,0);
{u32 t=eax;CP(0x1da13d5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da14b6;}
L1da13dd:;
ecx=M32(esi,72);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da14b6;}
L1da13e8:;
eax=M32(esi,136);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da13ff;}
L1da13f2:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da13ff;}
L1da13f6:;
{u32 a=ecx,b=M32(eax,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da14b6;}
L1da13ff:;
eax=M32(esi,244);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da141c;}
L1da1409:;
M8(eax,100)=0x1u;
eax=M32(edi,0);

{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da141c;}
L1da1414:;
eax=0x40u;
{u32 b=eax;u32 a=AOR32((edi),b);u32 r=a|b;(void)r;}
L1da141c:;
eax=M32(esi,156);
{u8 a=M8(eax,64),b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da1444;}
L1da1428:;
eax=(esi+232);
{u32 a=M32(eax,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da1437;}
L1da1432:;
{u32 a=M32(eax,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da1444;}
L1da1437:;
eax=M32(edi,0);

{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da1444;}
L1da143e:;
esp-=4;M32(esp,0)=0x2u;
time_sleep(M32(esp,0));esp+=4;
goto L1da1437;
L1da1444:;
ecx=M32(esi,156);
esp-=4;M32(esp,0)=0xau;
CP(0x1da1451)g_esp=esp;eax=f_1d93f60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,236);
edx=(esi+232);
eax=M32(edx,0);
esp-=4;M32(esp,0)=0xau;
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
M32(edx,4)=edx;
M32(edx,0)=edx;
M32(esi,240)=0x0u;
ecx=M32(esi,156);
CP(0x1da1485)g_esp=esp;eax=f_1d93f90(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=M32(esi,244);
M32(ebp-0x10u,0)=eax;
eax=M32(esi,248);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da14b6;}
L1da1498:;
M32(eax,72)=0x0u;
ecx=M32(esi,248);
esp-=4;M32(esp,0)=0x1u;
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1da14ac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(esi,248)=0x0u;
L1da14b6:;
eax=M32(esi,128);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da15f6;}
L1da14c4:;
{u32 a=M32(esi,120),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da15f6;}
L1da14ce:;
{u32 a=M32(esi,132),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da15b5;}
L1da14db:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1da15b5;}
L1da14e3:;
edi=0;
ebx=0x1u;

L1da14f0:;
eax=M32(esi,120);
M32(ebp-0x20u,0)=ebx;
eax=M32(edi+eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da15a2;}
L1da1501:;
ecx=M32(ebp-0x18u,0);
{u32 a=M32(eax,72),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da1510;}
L1da1509:;
M32(eax,72)=0x0u;
L1da1510:;
eax=M32(esi,120);
ecx=M32(ebp-0x1cu,0);
eax=M32(edi+eax,0);
{u32 a=M32(eax,184),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da152b;}
L1da1521:;
M32(eax,184)=0x0u;
L1da152b:;
eax=M32(esi,120);
ecx=M32(edi+eax,0);
eax=M32(ecx,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1da1537)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da1556;}
L1da153b:;
eax=M32(esi,120);
ecx=M32(ebp-0x10u,0);
eax=M32(edi+eax,0);
{u32 a=M32(eax,244),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da1556;}
L1da154c:;
M32(eax,244)=0x0u;
L1da1556:;
eax=M32(esi,120);
eax=M32(edi+eax,0);
{u32 a=M32(eax,124),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da158b;}
L1da1562:;
edx=ebx;
{u32 a=ebx,b=M32(esi,128);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1da158b;}
L1da156c:;

L1da1570:;
ecx=M32(esi,120);
eax=M32(ecx+edx*4,0);
{u32 a=eax,b=M32(edi+ecx,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da1582;}
L1da157b:;
M32(ecx+edx*4,0)=0x0u;
L1da1582:;
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 a=edx,b=M32(esi,128);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1da1570;}
L1da158b:;
eax=M32(esi,120);
esp-=4;M32(esp,0)=0x1u;
ecx=M32(edi+eax,0);
eax=M32(ecx,0);
{u32 t=M32(eax,12);CP(0x1da1598)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,120);
M32(edi+eax,0)=0x0u;
L1da15a2:;
eax=M32(ebp-0x20u,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=edi+0x4u;
{u32 a=eax,b=M32(esi,128);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1da14f0;}
L1da15b5:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(esi,120);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1da15cc)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,124);
M32(esi,120)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da15f6;}
L1da15da:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1da15ef)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,124)=0x0u;
L1da15f6:;
ecx=M32(esi,72);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da161e;}
L1da15fd:;
eax=M32(esi,136);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1610;}
L1da1607:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da1610;}
L1da160b:;
{u32 a=ecx,b=M32(eax,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da161e;}
L1da1610:;
esp-=4;M32(esp,0)=0x1u;
CP(0x1da1617)g_esp=esp;eax=f_1def190(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esi,72)=0x0u;
L1da161e:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,0);
{u32 t=eax;CP(0x1da1626)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da1675;}
L1da162a:;
eax=M32(esi,136);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da164c;}
L1da1634:;
eax=M32(eax,244);
{u32 a=eax,b=M32(esi,244);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da164c;}
L1da1642:;
M32(esi,244)=0x0u;
L1da164c:;
eax=M32(esi,244);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1675;}
L1da1656:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1da166b)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,244)=0x0u;
L1da1675:;
eax=M32(esi,184);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da16d0;}
L1da167f:;
ecx=M32(esi,136);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1691;}
L1da1689:;
{u32 a=M32(ecx,184),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da16c6;}
L1da1691:;
eax=M32(eax,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da16ac;}
L1da1697:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1da16ac)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1da16ac:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
{u32 t=M32(esi,184);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx,324);
CP(0x1da16c6)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1da16c6:;
M32(esi,184)=0x0u;
L1da16d0:;
edi=M32(esi,136);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da170b;}
L1da16da:;
edx=M32(edi,128);
eax=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1da170b;}
L1da16e6:;
ecx=M32(edi,120);

L1da16f0:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da16f9;}
L1da16f4:;
{u32 a=M32(ecx+eax*4,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da1700;}
L1da16f9:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1da16f0;}
L1da16fe:;
goto L1da170b;
L1da1700:;
esp=esp-0x8u;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1da170b)g_esp=esp;eax=f_1da1a40(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
L1da170b:;
eax=M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da172e;}
L1da1712:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1da1727)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,36)=0x0u;
L1da172e:;
eax=M32(0x3cf3208u,0);
M32(esi,32)=0x0u;
eax=M32(eax,260);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da174b;}
L1da1744:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1da174b:;
ecx=M32(esi,8);
edx=(esi+4);
eax=M32(edx,0);
ebx=M32(0x28b6214u,0);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
ecx=M32(esi,200);
eax=M32(esi,196);
M32(edx,4)=edx;
M32(edx,0)=edx;
edx=(esi+196);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
ecx=M32(0x3cf3208u,0);
M32(edx,4)=edx;
M32(edx,0)=edx;
eax=M32(ecx,260);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da17a2;}
L1da1799:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(0x3cf3208u,0);
L1da17a2:;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da17c4;}
L1da17a8:;
{u32 a=M32(esi,124),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da17c4;}
L1da17ae:;
esp=esp-0x8u;
M32(esi,16)=0xdead5eedu;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=esi;
CP(0x1da17c4)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1da17c4:;
edi=0;
L1da17c6:;
{u8 a=M8(ebp-0x24u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da17e0;}
L1da17cc:;
eax=M32(ebp-0x14u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da17e0;}
L1da17d3:;
eax=M32(eax+0x10ef0u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da17e0;}
L1da17dd:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1da17e0:;
ecx=M32(ebp-0xcu,0);
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da1800(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da1800:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da1813;}
L1da180a:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da1813:;
eax=M32(ecx,156);
M32(edx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da1830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1da1830:;
eax=0x1u;
esp+=28;g_esp=esp;return eax;
}
u32 f_1da1840(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1da1840:;
eax=0x1u;
esp+=20;g_esp=esp;return eax;
}
u32 f_1da1850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da1850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
edx=0;
x0=v_d(M32(ebp,8));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(ecx,80)=x0[0];
if(!((i32)fr<0)){edx=eax;}
eax=0x100u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=eax;}
eax=0;
M32(ecx,84)=edx;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da1880(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da1880:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1892;}
L1da188d:;
eax=M32(esi,80);
M32(edx,0)=eax;
L1da1892:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da189e;}
L1da1899:;
eax=M32(esi,84);
M32(ecx,0)=eax;
L1da189e:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da18b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};double da=0,db=0;
L1da18b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x1=v_d(M32(ebp,8));
x2=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1da18df;}
L1da18c0:;
x0=v_d(M32(ebp,12));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1da18df;}
L1da18ca:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1da18df;}
L1da18cf:;
M32(ecx,92)=x1[0];
eax=0;
M32(ecx,96)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
L1da18df:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;return eax;
}
u32 f_1da18f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da18f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1902;}
L1da18fd:;
eax=M32(esi,92);
M32(edx,0)=eax;
L1da1902:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da190e;}
L1da1909:;
eax=M32(esi,96);
M32(ecx,0)=eax;
L1da190e:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da1920(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};
L1da1920:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x2=v_d(M32(0x3990ca8u,0));
x1=(V){0,0,0,0};
x1=S_maxss(x1,v_d(M32(ebp,8)));
x0=x2;
x3=(V){0,0,0,0};
x3=S_maxss(x3,v_d(M32(ebp,16)));
eax=0;
x0=S_minss(x0,x1);
M32(ecx,100)=x0[0];
x0=(V){0,0,0,0};
x0=S_maxss(x0,v_d(M32(ebp,12)));
x2=S_minss(x2,x0);
x0=v_d(M32(0x398fe6cu,0));
x0=S_minss(x0,x3);
M32(ecx,104)=x2[0];
M32(ecx,108)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1da1970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da1970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da197f;}
L1da197a:;
eax=M32(ecx,100);
M32(edx,0)=eax;
L1da197f:;
edx=M32(ebp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da198b;}
L1da1986:;
eax=M32(ecx,104);
M32(edx,0)=eax;
L1da198b:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1997;}
L1da1992:;
eax=M32(ecx,108);
M32(edx,0)=eax;
L1da1997:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1da19a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1da19a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,12);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1da19ff;}
L1da19ae:;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da19f1;}
L1da19b5:;
ecx=0x1u;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1da19f1;}
L1da19be:;
x1=v_d(M32(0x398fe6cu,0));
eax=(esi+16);
x2=(V){0,0,0,0};

L1da19d0:;
x0=v_d(M32(eax-0x10u,0));
{double a=v_f(x0),b=MF(eax-0x4u,0);da=a;db=b;}
if((da>=db)){goto L1da19ff;}
L1da19db:;
x0=v_d(M32(eax,0));
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1da19ff;}
L1da19e4:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1da19ff;}
L1da19e9:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0xcu;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1da19d0;}
L1da19f1:;
M32(edi,112)=esi;
eax=0;
M32(edi,116)=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da19ff:;
edi=M32(esp,0);esp+=4;
eax=0x1fu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da1a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da1a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1a22;}
L1da1a1d:;
eax=M32(esi,112);
M32(edx,0)=eax;
L1da1a22:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1a2e;}
L1da1a29:;
eax=M32(esi,116);
M32(ecx,0)=eax;
L1da1a2e:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da1a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da1a40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1da1b9d;}
L1da1a55:;
{u32 a=ebx,b=M32(esi,128);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1da1b9d;}
L1da1a61:;
{u32 a=M32(esi,124),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da1a74;}
L1da1a67:;
esi=M32(esp,0);esp+=4;
eax=0x3eu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1da1a74:;
eax=M32(esi,0);
M8(ebp,11)=0x0u;
eax=M32(eax,0);
{u32 t=eax;CP(0x1da1a7e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da1ac4;}
L1da1a82:;
eax=M32(esi,124);
ecx=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1a8f;}
L1da1a8b:;
ecx=eax;
goto L1da1aa3;
L1da1a8f:;
edx=M32(esi,120);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1aa3;}
L1da1a96:;
eax=M32(esi,140);
ecx=M32(edx+eax*4,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1ac4;}
L1da1aa3:;
eax=M32(ecx,64);

{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da1ac4;}
L1da1aab:;
eax=M32(ecx,64);

{u8 a=(u8)eax,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da1ac4;}
L1da1ab3:;
ecx=M32(esi,156);
esp-=4;M32(esp,0)=0x9u;
M8(ebp,11)=0x1u;
CP(0x1da1ac4)g_esp=esp;eax=f_1d93f60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
L1da1ac4:;
eax=M32(esi,120);
esp-=4;M32(esp,0)=edi;
edi=M32(eax+ebx*4,0);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1b3e;}
L1da1acf:;
{u32 a=M32(edi,124),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da1af3;}
L1da1ad5:;
esp-=4;M32(esp,0)=0x34u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1da1ae2)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,72);
ecx=(ebp-0x34u);
esp=esp+0xcu;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=eax;
eax=M32(eax,92);
{u32 t=eax;CP(0x1da1af3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1da1af3:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,0);
{u32 t=eax;CP(0x1da1afb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da1b19;}
L1da1aff:;
eax=M32(esi,248);
{u32 a=eax,b=M32(edi,248);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da1b2e;}
L1da1b0d:;
M32(eax,136)=0x0u;
goto L1da1b2e;
L1da1b19:;
eax=M32(edi,136);
eax=M32(eax,72);
{u32 a=eax,b=M32(edi,72);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da1b2e;}
L1da1b27:;
M32(edi,72)=0x0u;
L1da1b2e:;
M32(edi,136)=0x0u;
{u32 t=(esi+132);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
L1da1b3e:;
eax=M32(esi,120);
ecx=esi;
M32(eax+ebx*4,0)=0x0u;
eax=M32(esi,44);
M32(esi,56)=eax;
eax=M32(esi,0);
M32(esi,52)=0x0u;
eax=M32(eax,0);
{u32 t=eax;CP(0x1da1b5d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da1b74;}
L1da1b62:;
ecx=M32(esi,244);
eax=M32(esi,44);
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=eax;
edx=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(edx,68);CP(0x1da1b74)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1da1b74:;
eax=M32(esi,0);
ecx=esi;
eax=M32(eax,0);
{u32 t=eax;CP(0x1da1b7c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da1b93;}
L1da1b80:;
{u8 a=M8(ebp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da1b93;}
L1da1b86:;
ecx=M32(esi,156);
esp-=4;M32(esp,0)=0x9u;
CP(0x1da1b93)g_esp=esp;eax=f_1d93f90(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
L1da1b93:;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
L1da1b9d:;
esi=M32(esp,0);esp+=4;
eax=0x1fu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);return eax;
}
u32 f_1da1bb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1da1bb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1d95;}
L1da1bc5:;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1da1d95;}
L1da1bd0:;
{u32 a=edx,b=M32(edi,128);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1da1d95;}
L1da1bdc:;
M32(ebx,0)=0x0u;
eax=M32(edi,120);
esp-=4;M32(esp,0)=esi;
esi=(edx*4);
M32(ebp-0x8u,0)=esi;
esi=M32(esi+eax,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1d7f;}
L1da1bfb:;
{u32 a=M32(esi,124),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da1d7f;}
L1da1c05:;
eax=M32(esi,136);
M32(ebp-0x4u,0)=eax;
eax=M32(esi,64);

{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da1c22;}
L1da1c16:;
eax=M32(esi,64);

{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da1d3e;}
L1da1c22:;
{u32 a=M32(edi,28),b=0x10000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1d4c;}
L1da1c2f:;
eax=M32(esi,188);

{u32 a=eax,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da1d3e;}
L1da1c3f:;
eax=M32(esi,188);

{u32 a=eax,b=0x7u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da1d3e;}
L1da1c4f:;
eax=M32(esi,248);
ebx=M32(esi,44);
ecx=M32(ebp-0x4u,0);
eax=M32(eax,44);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=M32(ecx,140);
if((ca>=cb)){ebx=eax;}
eax=ebx;
ebx=M32(ebp-0x4u,0);
eax=eax+M32(ebx,264);
M32(ebp,8)=eax;
eax=M32(esi,40);
M32(ebp-0x4u,0)=eax;
eax=M32(esi,64);

ebx=M32(ebp,12);
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da1c9b;}
L1da1c88:;
ecx=M32(ebp-0x4u,0);
{u32 a=ecx,b=M32(ebp,8);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da1c9b;}
L1da1c90:;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da1d7f;}
L1da1c9b:;
ecx=0x5u;
M32(esi,140)=edx;
eax=ecx;
edx=(esi+188);
{u32 t=eax;t=AXCHG32((edx),t);eax=t;}
eax=(edi+188);
{u32 t=ecx;t=AXCHG32((eax),t);ecx=t;}
eax=M32(esi,184);
eax=M32(eax,12);
eax=M32(eax,312);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1cd2;}
L1da1ccb:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1da1cd2:;
eax=M32(esi,184);
M32(eax,24)=esi;
eax=M32(esi,184);
ecx=M32(eax,12);
edx=(eax+16);
eax=M32(ecx,304);
ecx=ecx+0x12cu;
M32(edx,4)=eax;
M32(edx,0)=ecx;
M32(ecx,4)=edx;
eax=M32(edx,4);
M32(eax,0)=edx;
eax=M32(esi,184);
eax=M32(eax,12);
eax=M32(eax,312);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1d1a;}
L1da1d13:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1da1d1a:;
ecx=M32(esi,184);
ecx=M32(ecx,12);
CP(0x1da1d28)g_esp=esp;eax=f_1d94ca0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(edi,120);
ecx=M32(ebp-0x8u,0);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=M32(ecx+eax,0);
M32(ebx,0)=eax;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da1d3e:;
eax=0x2eu;
L1da1d43:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da1d4c:;
esp-=4;M32(esp,0)=edx;
ecx=esi;
CP(0x1da1d54)g_esp=esp;eax=f_1da3490(ecx,edx);esp+=8;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da1d43;}
L1da1d58:;
ecx=M32(esi,72);
eax=M32(esi,140);
{u32 a=eax,b=M32(ecx,180);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da1d7f;}
L1da1d69:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
CP(0x1da1d74)g_esp=esp;eax=f_1de46d0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da1d7f;}
L1da1d78:;
ecx=esi;
CP(0x1da1d7f)g_esp=esp;eax=f_1de4670(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
L1da1d7f:;
eax=M32(edi,120);
ecx=M32(ebp-0x8u,0);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=M32(ecx+eax,0);
M32(ebx,0)=eax;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da1d95:;
edi=M32(esp,0);esp+=4;
eax=0x1fu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da1db0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da1db0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da1dc3;}
L1da1dba:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da1dc3:;
eax=M32(ecx,136);
M32(edx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da1de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1da1de0:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,36);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da1e1b;}
L1da1dea:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x588u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3930c20u;
esp-=4;M32(esp,0)=0x100u;
CP(0x1da1e0d)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(esi,36)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da1e1b;}
L1da1e14:;
eax=0x26u;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da1e1b:;
M32(esi,32)=eax;
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1da1e30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1da1e30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=ecx;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da1e43;}
L1da1e3c:;
eax=(ecx+31);
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da1e43:;
eax=M32(edx,32);
edx=0x3766da3u;
esp-=4;M32(esp,0)=esi;
esi=0x100u;
{u32 a=M32(ebp,12),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=M32(ebp,12);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esp-=4;M32(esp,0)=esi;
if(!((i32)fr==0)){edx=eax;}
CP(0x1da1e63)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da1e70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1da1e70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1fb6;}
L1da1e84:;
eax=M32(ebp,12);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da1e9c;}
L1da1e8c:;
esi=M32(ecx,44);
eax=0;
edi=M32(esp,0);esp+=4;
M32(ebx,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da1e9c:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da1ee3;}
L1da1ea1:;
x0=v_d(M32(ecx,80));
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1da1ef0;}
L1da1eb3:;
eax=M32(ecx,44);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da1ef0;}
L1da1ebb:;
ecx=0x3e8u;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
edi=eax;
esi=edx;
g_x0=x0;CP(0x1da1ecb)g_esp=esp;eax=f_269d8e0(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1da1ed4)g_esp=esp;eax=f_269d820(0,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
esi=eax;
eax=0;
edi=M32(esp,0);esp+=4;
M32(ebx,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da1ee3:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da1f53;}
L1da1ee8:;
esi=M32(ecx,44);
{u32 a=esi,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da1f00;}
L1da1ef0:;
esi=esi|0xffffffffu;
eax=0;
edi=M32(esp,0);esp+=4;
M32(ebx,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da1f00:;
eax=M32(ecx,76);
M32(ebp,8)=eax;
eax=M32(ecx,24);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1da1f42;}
L1da1f0f:;
switch(eax){case 0:goto L1da1f16;case 1:goto L1da1f1d;case 2:goto L1da1f24;case 3:case 4:goto L1da1f2b;default:BADJMP(0x1da1f0f,eax);}
L1da1f16:;
edi=0x8u;
goto L1da1f30;
L1da1f1d:;
edi=0x10u;
goto L1da1f30;
L1da1f24:;
edi=0x18u;
goto L1da1f30;
L1da1f2b:;
edi=0x20u;
L1da1f30:;
eax=0;
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
eax=edi;
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx+edx;
esi=eax;
{u32 n=3,b=ecx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
L1da1f42:;
esi=esi*M32(ebp,8);
eax=0;
edi=M32(esp,0);esp+=4;
M32(ebx,0)=esi;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da1f53:;
esi=M32(ecx,72);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1fb6;}
L1da1f5a:;
{u32 a=eax,b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da1f93;}
L1da1f5f:;
esp-=4;M32(esp,0)=0x34u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1da1f6c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,92);
ecx=(ebp-0x34u);
esp=esp+0xcu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(esi,180);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1da1f7f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da1fbb;}
L1da1f83:;
eax=M32(ebp-0x24u,0);
edi=M32(esp,0);esp+=4;
M32(ebx,0)=eax;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da1f93:;
ecx=M32(esi,76);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da1fa8;}
L1da1f9a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,0)=ecx;
eax=(ecx+68);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da1fa8:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=ecx;CP(0x1da1fad)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da1fb6:;
eax=0x1fu;
L1da1fbb:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da1fe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1da1fe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=ecx;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da1ff1;}
L1da1fec:;
eax=M32(edx,20);
M32(ecx,0)=eax;
L1da1ff1:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2014;}
L1da1ff8:;
{u32 a=M32(edx,28),b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da200f;}
L1da2001:;
{u32 a=M32(edx,128),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x6u;
if((fa==fb)){goto L1da2012;}
L1da200f:;
ecx=M32(edx,24);
L1da2012:;
M32(eax,0)=ecx;
L1da2014:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2020;}
L1da201b:;
eax=M32(edx,76);
M32(ecx,0)=eax;
L1da2020:;
ecx=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2067;}
L1da2027:;
eax=M32(edx,24);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ecx,0)=0x0u;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1da2067;}
L1da2036:;
switch(eax){case 0:goto L1da203d;case 1:goto L1da2049;case 2:goto L1da2055;case 3:case 4:goto L1da2061;default:BADJMP(0x1da2036,eax);}
L1da203d:;
M32(ecx,0)=0x8u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1da2049:;
M32(ecx,0)=0x10u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1da2055:;
M32(ecx,0)=0x18u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1da2061:;
M32(ecx,0)=0x20u;
L1da2067:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1da2090(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da2090:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da20a3;}
L1da209a:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da20a3:;
eax=M32(ecx,128);
M32(edx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da20c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1da20c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da20dc;}
L1da20ce:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da20e6;}
L1da20d2:;
eax=0x1fu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da20dc:;
M32(eax,0)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da20ec;}
L1da20e6:;
M32(esi,0)=0x0u;
L1da20ec:;
esp-=4;M32(esp,0)=edi;
edi=M32(ecx,72);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2133;}
L1da20f4:;
edi=M32(edi,232);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2133;}
L1da20fe:;
ecx=M32(edi,0);
edx=0;
esp-=4;M32(esp,0)=ebx;
ebx=0;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da2126;}
L1da2109:;

L1da2110:;
{u32 a=ebx;u32 r=a+1;ebx=r;}
eax=(edx+1);
{u8 a=M8(ecx,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(ecx,0);
if((fa==fb)){eax=edx;}
edx=eax;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da2110;}
L1da2123:;
eax=M32(ebp,8);
L1da2126:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da212c;}
L1da212a:;
M32(eax,0)=ebx;
L1da212c:;
ebx=M32(esp,0);esp+=4;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2133;}
L1da2131:;
M32(esi,0)=edx;
L1da2133:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da2140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da2140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da2153;}
L1da214a:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1da2153:;
eax=M32(ecx,72);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da216d;}
L1da215a:;
ecx=M32(eax,232);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da216d;}
L1da2164:;
M32(ebp,16)=edx;
ebp=M32(esp,0);esp+=4;
g_esp=esp;eax=f_1defdc0(ecx,edx);esp+=16;edx=RG(edx);g_esp=esp;SG(edx);return eax;
L1da216d:;
eax=0x3fu;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1da2180(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1da2180:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ebx=0;
esi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da22a4;}
L1da2195:;
eax=M32(esi,188);

M32(edi,0)=eax;
eax=M32(esi,64);

{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da22a4;}
L1da21aa:;
eax=M32(esi,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1da21b0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da227f;}
L1da21b8:;
{u32 a=M32(edi,0),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da22a4;}
L1da21c0:;
eax=M32(esi,72);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da22a4;}
L1da21cb:;
eax=M32(eax,236);
ecx=(ecx&0xffffff00u)|(u8)(0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da221c;}
L1da21d7:;
ecx=M32(eax,364);
eax=M32(esi,72);
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx&0x1u);
eax=M32(eax,236);
eax=M32(eax,352);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da221c;}
L1da21f6:;
{u32 a=eax,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da221c;}
L1da21fb:;
M32(edi,0)=0x2u;
ebx=eax;
ecx=M32(esi,184);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da22a4;}
L1da2211:;
M32(ecx,188)=eax;
goto L1da22a4;
L1da221c:;
eax=M32(esi,64);

{u8 a=(u8)eax,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da229e;}
L1da2224:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da229e;}
L1da2228:;
eax=M32(esi,124);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da223d;}
L1da222f:;
ecx=M32(eax,216);
eax=M32(eax,208);
goto L1da226b;
L1da223d:;
ecx=M32(esi,120);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da225f;}
L1da2244:;
eax=M32(esi,140);
eax=M32(ecx+eax*4,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da225f;}
L1da2251:;
ecx=M32(eax,216);
eax=M32(eax,208);
goto L1da226b;
L1da225f:;
ecx=M32(esi,216);
eax=M32(esi,208);
L1da226b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da229e;}
L1da226f:;
eax=M32(esi,156);
eax=M32(eax+0x11004u,0);
eax=eax-ecx;
goto L1da2299;
L1da227f:;
{u32 a=M32(esi,208),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da229e;}
L1da2287:;
eax=M32(esi,156);
eax=M32(eax+0x11004u,0);
eax=eax-M32(esi,216);
L1da2299:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1da22a4;}
L1da229e:;
M32(edi,0)=0x6u;
L1da22a4:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da22eb;}
L1da22ab:;
eax=M32(esi,72);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da22e5;}
L1da22b2:;
{u32 a=M32(eax,236),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da22e5;}
L1da22bb:;
eax=M32(esi,188);

{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da22d2;}
L1da22c7:;
eax=M32(esi,188);

{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da22e5;}
L1da22d2:;
eax=M32(esi,72);
eax=M32(eax,236);
eax=M32(eax,348);
M32(ecx,0)=eax;
goto L1da22eb;
L1da22e5:;
M32(ecx,0)=0x0u;
L1da22eb:;
ecx=M32(ebp,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2313;}
L1da22f2:;
M8(ecx,0)=0x0u;
eax=M32(esi,72);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2313;}
L1da22fc:;
eax=M32(eax,236);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2313;}
L1da2306:;
eax=M32(eax,364);
{u32 n=5;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
M8(ecx,0)=(u8)eax;
L1da2313:;
ecx=M32(ebp,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2338;}
L1da231a:;
eax=M32(esi,72);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2338;}
L1da2321:;
eax=M32(eax,236);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2338;}
L1da232b:;
eax=M32(eax,364);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
M8(ecx,0)=(u8)eax;
L1da2338:;
eax=M32(esi,184);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da234f;}
L1da2342:;
eax=M32(eax,188);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1da234f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1da2360(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1da2360:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x48u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x8u,0)=0x0u;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x14u,0)=esi;
M32(ebp-0xcu,0)=0x0u;
edi=M32(esi,72);
M32(ebp-0x4u,0)=0x1u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da2394;}
L1da2389:;
eax=(edi+54);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1da2394:;
{u32 a=M32(ebp,8),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da23a7;}
L1da239a:;
edi=M32(esp,0);esp+=4;
eax=0x1fu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1da23a7:;
eax=M32(esi,28);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr<0)){goto L1da23c4;}
L1da23ae:;
{u32 a=M32(edi,236),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da23c4;}
L1da23b7:;
edi=M32(esp,0);esp+=4;
eax=0x44u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
L1da23c4:;
esp-=4;M32(esp,0)=ebx;
{u32 a=eax,b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da23ff;}
L1da23cc:;
eax=M32(esi,24);
ebx=M32(esi,76);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1da23f4;}
L1da23d8:;
switch(eax){case 0:goto L1da23f4;case 1:goto L1da23df;case 2:goto L1da23e6;case 3:case 4:goto L1da23ed;case 5:goto L1da245a;case 6:goto L1da2445;case 7:goto L1da244c;case 8:case 9:goto L1da2453;default:BADJMP(0x1da23d8,eax);}
L1da23df:;
eax=0x2u;
goto L1da23f9;
L1da23e6:;
eax=0x3u;
goto L1da23f9;
L1da23ed:;
eax=0x4u;
goto L1da23f9;
L1da23f4:;
eax=0x1u;
L1da23f9:;
ebx=ebx*eax;
M32(ebp-0x4u,0)=ebx;
L1da23ff:;
esp-=4;M32(esp,0)=0x34u;
eax=(ebp-0x48u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1da240c)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(edi,92);
ecx=(ebp-0x48u);
esp=esp+0xcu;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,180);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
{u32 t=eax;CP(0x1da241f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da254a;}
L1da2429:;
{u32 a=M32(esi,28),b=0x200u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da2472;}
L1da2432:;
eax=M32(esi,24);
ecx=M32(esi,76);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1da245a;}
L1da243e:;
switch(eax){case 0:goto L1da245a;case 1:goto L1da2445;case 2:goto L1da244c;case 3:case 4:goto L1da2453;default:BADJMP(0x1da243e,eax);}
L1da2445:;
eax=0x2u;
goto L1da245f;
L1da244c:;
eax=0x3u;
goto L1da245f;
L1da2453:;
eax=0x4u;
goto L1da245f;
L1da245a:;
eax=0x1u;
L1da245f:;
ebx=M32(ebp,12);
edx=0;
ecx=ecx*eax;
eax=ebx;
{u32 d=ecx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1da2469);eax=(u32)(n/d);edx=(u32)(n%d);}
M32(ebp-0x4u,0)=ecx;
ebx=ebx-edx;
goto L1da2475;
L1da2472:;
ebx=M32(ebp,12);
L1da2475:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da253c;}
L1da247d:;

L1da2480:;
ecx=M32(ebp,8);
ecx=ecx+M32(ebp-0x8u,0);
{u32 a=M32(esi,28),b=0x200u;u32 r=a&b;(void)r;fr=r;}
edi=M32(esi,72);
M32(ebp,12)=0x0u;
if(((i32)fr==0)){goto L1da24c0;}
L1da2499:;
eax=(ebp+12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,236);
CP(0x1da24ac)g_esp=esp;eax=f_1db1b40(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da24bb;}
L1da24b2:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da2548;}
L1da24bb:;
eax=M32(ebp,12);
goto L1da24e9;
L1da24c0:;
eax=(ebp-0x10u);
edx=0;
esp-=4;M32(esp,0)=eax;
eax=ebx;
{u32 d=M32(ebp-0x4u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1da24c8);eax=(u32)(n/d);edx=(u32)(n%d);}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
CP(0x1da24d4)g_esp=esp;eax=f_1def310(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da24df;}
L1da24da:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da2548;}
L1da24df:;
eax=M32(ebp-0x10u,0);
eax=eax*M32(ebp-0x4u,0);
M32(ebp,12)=eax;
L1da24e9:;
ecx=M32(esi,220);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da250d;}
L1da24f3:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da250d;}
L1da24f7:;
esi=M32(ebp-0x14u,0);
esp-=4;M32(esp,0)=eax;
eax=M32(ebp-0x8u,0);
eax=eax+M32(ebp,8);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,228);esp-=4;M32(esp,0)=t;}
{u32 t=ecx;CP(0x1da250a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
eax=M32(ebp,12);
L1da250d:;
{u32 a=edi,b=0x10u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=eax;
if((fa!=fb)){ecx=ebx;}
{u32 t=(ebp-0x8u),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(ebp-0xcu),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ebx=ecx;
edx=0;
ebx=ebx-eax;
{u32 d=M32(ebp-0x4u,0);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1da2521);eax=(u32)(n/d);edx=(u32)(n%d);}
{u32 t=(esi+40),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=M32(esi,40);
{u32 a=ecx,b=M32(esi,44);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){ecx=M32(esi,44);}
M32(esi,40)=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da2480;}
L1da253c:;
eax=M32(ebp,16);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2548;}
L1da2543:;
ecx=M32(ebp-0xcu,0);
M32(eax,0)=ecx;
L1da2548:;
eax=edi;
L1da254a:;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_1da2580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1da2580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,72);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da25bd;}
L1da258e:;
eax=M32(esi,200);
M32(esi,216)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da25b3;}
L1da25a2:;
{u32 t=M32(esi,212);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1da25b0)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
L1da25b3:;
eax=M32(esi,120);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da25bd;}
L1da25ba:;
esp-=4;M32(esp,0)=esi;
{u32 t=eax;CP(0x1da25bd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1da25bd:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(edi,140);esp-=4;M32(esp,0)=t;}
CP(0x1da25cd)g_esp=esp;eax=f_1da0fd0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da25e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1da25e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=0;
eax=M32(esi,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1da25ef)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da25f9;}
L1da25f3:;
edi=M32(esi,248);
L1da25f9:;
eax=M32(ebp,8);
M32(esi,192)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da260c;}
L1da2606:;
M32(edi,192)=eax;
L1da260c:;
{u32 a=M32(esi,192),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da2637;}
L1da2615:;
ecx=M32(esi,156);
eax=M32(ecx+0x11020u,0);
M32(esi,192)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2637;}
L1da262b:;
eax=M32(ecx+0x11020u,0);
M32(edi,192)=eax;
L1da2637:;
edi=M32(0x3cf3208u,0);
eax=M32(edi,260);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2654;}
L1da2647:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
edi=M32(0x3cf3208u,0);
L1da2654:;
ecx=M32(esi,200);
edx=(esi+196);
eax=M32(edx,0);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
ecx=M32(esi,192);
M32(edx,4)=edx;
ecx=ecx+0x14u;
M32(edx,0)=edx;
eax=M32(ecx,4);
M32(edx,0)=ecx;
M32(edx,4)=eax;
M32(ecx,4)=edx;
eax=M32(edx,4);
M32(eax,0)=edx;
edx=M32(esi,192);
M32(esi,204)=esi;
ecx=M32(edx,4);
eax=M32(edx,0);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
M32(edx,4)=edx;
M32(edx,0)=edx;
ecx=M32(esi,156);
edx=M32(esi,192);
ecx=ecx+0x11024u;
eax=M32(ecx,0);
M32(edx,0)=eax;
M32(edx,4)=ecx;
M32(eax,4)=edx;
eax=M32(edx,4);
M32(eax,0)=edx;
eax=M32(edi,260);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da26de;}
L1da26d7:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1da26de:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da26f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da26f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da2703;}
L1da26fa:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da2703:;
eax=M32(ecx,192);
M32(edx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da2720(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1da2720:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da2735;}
L1da272d:;
eax=(esi+31);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da2735:;
{u32 a=M32(edx,124),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da2790;}
L1da273b:;
ecx=M32(edx,168);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2757;}
L1da2745:;
eax=M32(edx,140);
eax=M32(ecx+eax*4,0);
M32(esi,0)=eax;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da2757:;
M32(esi,0)=0x0u;
ecx=M32(edx,172);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2798;}
L1da2767:;
ecx=M32(ecx,0);
{u32 a=ecx,b=M32(edx,176);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da2798;}
L1da2771:;
eax=M16(ecx,28);
{u32 a=eax,b=M32(edx,140);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da277f;}
L1da277d:;
{u32 t=(esi);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
L1da277f:;
ecx=M32(ecx,0);
{u32 a=ecx,b=M32(edx,176);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da2771;}
L1da2789:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da2790:;
eax=M32(edx,164);
M32(esi,0)=eax;
L1da2798:;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da27a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1da27a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
eax=M32(edi,0);
{u32 t=M32(eax,116);CP(0x1da27b2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da281e;}
L1da27b6:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1da2818;}
L1da27be:;
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1da2818;}
L1da27c3:;
{u32 a=M32(ebp,12),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da2818;}
L1da27c8:;
eax=M32(edi,172);
edx=0;
esp-=4;M32(esp,0)=ebx;
ebx=M32(edi,176);
ecx=M32(eax,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da280d;}
L1da27dd:;

L1da27e0:;
{u32 a=M32(edi,124),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da27f2;}
L1da27e6:;
eax=M16(ecx,28);
{u32 a=eax,b=M32(edi,140);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da27f7;}
L1da27f2:;
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1da2808;}
L1da27f6:;
{u32 a=edx;u32 r=a+1;edx=r;}
L1da27f7:;
ecx=M32(ecx,0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da27e0;}
L1da27fd:;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da2808:;
eax=M32(ebp,12);
M32(eax,0)=ecx;
L1da280d:;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da2818:;
eax=0x1fu;
esi=M32(esp,0);esp+=4;
L1da281e:;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da2830(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1da2830:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
M32(ebp-0x4u,0)=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da284e;}
L1da2843:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da285b;}
L1da2847:;
esi=M32(ebp,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da2883;}
L1da284e:;
edi=M32(esp,0);esp+=4;
eax=0x1fu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L1da285b:;
eax=M32(edi,16);
edx=0x3766da3u;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=esi;
if(!((i32)fr==0)){edx=eax;}
CP(0x1da2872)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(ebp,20);
esp=esp+0x4u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da292a;}
L1da2880:;
ecx=M32(ebp-0x4u,0);
L1da2883:;
eax=M32(ebp,24);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da289a;}
L1da288b:;
eax=M32(edi,24);
M32(esi,0)=eax;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L1da289a:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da28f6;}
L1da289f:;
eax=M32(ecx,76);
M32(ebp,20)=eax;
eax=M32(ecx,24);
{u32 a=eax;u32 r=a-1;eax=r;}
esp-=4;M32(esp,0)=ebx;
ebx=M32(edi,24);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1da28e5;}
L1da28b2:;
switch(eax){case 0:goto L1da28b9;case 1:goto L1da28c0;case 2:goto L1da28c7;case 3:case 4:goto L1da28ce;default:BADJMP(0x1da28b2,eax);}
L1da28b9:;
edi=0x8u;
goto L1da28d3;
L1da28c0:;
edi=0x10u;
goto L1da28d3;
L1da28c7:;
edi=0x18u;
goto L1da28d3;
L1da28ce:;
edi=0x20u;
L1da28d3:;
eax=0;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
eax=edi;
{u64 r=(u64)eax*ebx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx+edx;
ebx=eax;
{u32 n=3,b=ecx,a=ebx,r;r=(u32)((((u64)b<<32)|a)>>n);ebx=r;}
L1da28e5:;
ebx=ebx*M32(ebp,20);
eax=0;
M32(esi,0)=ebx;
ebx=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L1da28f6:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da292a;}
L1da28fb:;
eax=M32(edi,24);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,v_d(M32(0x3990cf4u,0)));
x0=S_divss(x0,v_d(M32(ecx,80)));
g_x0=x0;CP(0x1da2928)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
M32(esi,0)=eax;
L1da292a:;
edi=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_1da2950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da2950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2960;}
L1da295a:;
M32(edx,0)=0x0u;
L1da2960:;
eax=M32(ecx,0);
M32(ebp,20)=edx;
ebp=M32(esp,0);esp+=4;
{u32 t=M32(eax,132);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_1da2970(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1da2970:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=M32(edi,172),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da2a3c;}
L1da2988:;
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x899u;
ecx=M32(eax,324);
esp-=4;M32(esp,0)=0x3930c20u;
esp-=4;M32(esp,0)=0x48u;
CP(0x1da29a8)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
ecx=eax;
M32(edi,172)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2c28;}
L1da29b8:;
eax=(ecx+36);
M32(edi,176)=eax;
M32(ecx,12)=0xffffffffu;
M32(ecx,0)=ecx;
M32(ecx,4)=ecx;
M32(ecx,8)=0x0u;
eax=M32(edi,176);
M32(eax,12)=0xffffffffu;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=0x0u;
eax=M32(edi,172);
M32(eax,24)=0x0u;
eax=M32(edi,172);
M32(eax,16)=0x0u;
eax=M32(edi,176);
M32(eax,24)=0xffffffffu;
eax=M32(edi,176);
M32(eax,16)=0x0u;
eax=M32(edi,172);
edx=M32(edi,176);
ecx=M32(eax,0);
M32(edx,4)=eax;
M32(edx,0)=ecx;
M32(ecx,4)=edx;
eax=M32(edx,4);
M32(eax,0)=edx;
L1da2a3c:;
ebx=M32(ebp,20);
eax=M32(ebp,16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2a6b;}
L1da2a46:;
esi=M32(ebx,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2a6b;}
L1da2a4c:;
M32(esi,12)=0xffffffffu;
M32(esi,0)=esi;
M32(esi,4)=esi;
M32(esi,8)=0x0u;
M32(esi,32)=0x1u;
goto L1da2af9;
L1da2a6b:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=M32(0x3cf3208u,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
ecx=M32(eax,324);
if(((i32)fr==0)){goto L1da2ab7;}
L1da2a7e:;
esp-=4;M32(esp,0)=0x8beu;
esp-=4;M32(esp,0)=0x3930c20u;
esp-=4;M32(esp,0)=0x124u;
CP(0x1da2a92)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2c28;}
L1da2a9c:;
eax=(esi+36);
M32(esi,12)=0xffffffffu;
M32(esi,0)=esi;
M32(esi,4)=esi;
M32(esi,8)=0x0u;
M32(esi,16)=eax;
goto L1da2aec;
L1da2ab7:;
esp-=4;M32(esp,0)=0x8c7u;
esp-=4;M32(esp,0)=0x3930c20u;
esp-=4;M32(esp,0)=0x24u;
CP(0x1da2ac8)g_esp=esp;eax=f_1d946d0(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=eax;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2c28;}
L1da2ad2:;
M32(esi,12)=0xffffffffu;
M32(esi,0)=esi;
M32(esi,4)=esi;
M32(esi,8)=0x0u;
M32(esi,16)=0x0u;
L1da2aec:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2af2;}
L1da2af0:;
M32(ebx,0)=esi;
L1da2af2:;
M32(esi,32)=0x0u;
L1da2af9:;
eax=M32(ebp,12);
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da2b09;}
L1da2b01:;
ebx=M32(ebp,8);
goto L1da2bb5;
L1da2b09:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da2b79;}
L1da2b0e:;
ebx=M32(edi,76);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2bb3;}
L1da2b19:;
eax=M32(edi,24);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1da2b01;}
L1da2b22:;
switch(eax){case 0:goto L1da2b29;case 1:goto L1da2b30;case 2:goto L1da2b37;case 3:case 4:goto L1da2b3e;default:BADJMP(0x1da2b22,eax);}
L1da2b29:;
edx=0x8u;
goto L1da2b43;
L1da2b30:;
edx=0x10u;
goto L1da2b43;
L1da2b37:;
edx=0x18u;
goto L1da2b43;
L1da2b3e:;
edx=0x20u;
L1da2b43:;
eax=M32(ebp,8);
ecx=0;
{u32 n=3,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
M32(ebp-0x8u,0)=edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x10u,0)=eax;
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x18u);
M32(ebp-0xcu,0)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(ebp-0x10u);
M32(ebp-0x4u,0)=0x0u;
CP(0x1da2b6f)g_esp=esp;eax=f_1da0b80(ecx,0);esp+=12;ecx=RG(ecx);
edx=0;
eax=M32(eax,0);
{u32 d=ebx;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1da2b73);eax=(u32)(n/d);edx=(u32)(n%d);}
ebx=eax;
goto L1da2bb5;
L1da2b79:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da2c1a;}
L1da2b82:;
eax=M32(ebp,8);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_divss(x0,v_d(M32(0x3990cf4u,0)));
x0=S_mulss(x0,v_d(M32(edi,80)));
g_x0=x0;CP(0x1da2baf)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ebx=eax;
goto L1da2bb5;
L1da2bb3:;
ebx=0;
L1da2bb5:;
ecx=M32(esi,16);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2bd0;}
L1da2bbc:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2bd0;}
L1da2bc3:;
esp-=4;M32(esp,0)=0x100u;
CP(0x1da2bcd)g_esp=esp;eax=f_1dafc60(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x4u;
L1da2bd0:;
esp-=4;M32(esp,0)=ebx;
M32(esi,24)=ebx;
ecx=esi;
{u32 t=M32(edi,176);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,172);esp-=4;M32(esp,0)=t;}
CP(0x1da2be7)g_esp=esp;eax=f_1da0be0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=M32(ebp,24);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da2bf5;}
L1da2bef:;
eax=M32(edi,140);
L1da2bf5:;
M16(esi,28)=(u16)eax;
M32(esi,20)=edi;
{u32 t=(edi+164);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u8 a=M8(ebp,28),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da2c0f;}
L1da2c08:;
ecx=edi;
CP(0x1da2c0f)g_esp=esp;eax=f_1da3580(ecx,edx);esp+=4;edx=RG(edx);
L1da2c0f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L1da2c1a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1fu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
L1da2c28:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x26u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=28;g_esp=esp;SG(edx);return eax;
}
u32 f_1da2c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da2c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da2c65;}
L1da2c5d:;
eax=(edx+31);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da2c65:;
{u32 a=esi,b=M32(edx,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da2c74;}
L1da2c6a:;
eax=0x22u;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da2c74:;
ecx=M32(edx,4);
eax=M32(edx,0);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
{u32 a=M32(edx,32),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edx,4)=edx;
M32(edx,0)=edx;
M32(edx,12)=0xffffffffu;
M32(edx,8)=0x0u;
if((fa!=fb)){goto L1da2cb1;}
L1da2c9c:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=edx;
CP(0x1da2cb1)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1da2cb1:;
{u32 t=(esi+164);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
ecx=esi;
CP(0x1da2cbe)g_esp=esp;eax=f_1da3580(ecx,edx);esp+=4;edx=RG(edx);
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da2cd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da2cd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u8 a=(u8)ebx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da2d52;}
L1da2cdf:;
eax=M32(esi,28);
eax=eax&0xfffffff8u;
M32(esi,28)=eax;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da2cf2;}
L1da2ced:;
eax=eax|0x1u;
goto L1da2d04;
L1da2cf2:;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da2cfc;}
L1da2cf7:;
eax=eax|0x2u;
goto L1da2d04;
L1da2cfc:;
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da2d07;}
L1da2d01:;
eax=eax|0x4u;
L1da2d04:;
M32(esi,28)=eax;
L1da2d07:;
eax=M32(esi,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1da2d0d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da2d52;}
L1da2d11:;
{u8 a=(u8)ebx,b=0x6u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da2d39;}
L1da2d16:;
eax=M32(esi,64);
ecx=(esi+64);

{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr<0)){goto L1da2d39;}
L1da2d21:;
edx=0xffffffb7u;
{u32 b=edx;u32 a=AAND32((ecx),b);u32 r=a&b;(void)r;}
eax=M32(esi,136);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2d39;}
L1da2d33:;
eax=eax+0x40u;
{u32 b=edx;u32 a=AAND32((eax),b);u32 r=a&b;(void)r;}
L1da2d39:;
eax=M32(esi,244);
{u32 t=(eax+32),b=0xfffffff8u;M32(t,0)=(u32)(M32(t,0)&b);}
ecx=M32(esi,244);
eax=M32(esi,28);
eax=eax&0x7u;
{u32 t=(ecx+32),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
L1da2d52:;
{u32 a=ebx,b=0x40000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2d69;}
L1da2d5a:;
eax=M32(esi,28);
eax=eax&0xfff7ffffu;
eax=eax|0x40000u;
goto L1da2d7e;
L1da2d69:;
{u32 a=ebx,b=0x80000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2d81;}
L1da2d71:;
eax=M32(esi,28);
eax=eax&0xfffbffffu;
eax=eax|0x80000u;
L1da2d7e:;
M32(esi,28)=eax;
L1da2d81:;
{u32 a=ebx,b=0x100000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2d98;}
L1da2d89:;
eax=M32(esi,28);
eax=eax&0xfb1fffffu;
eax=eax|0x100000u;
goto L1da2df2;
L1da2d98:;
{u32 a=ebx,b=0x200000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2daf;}
L1da2da0:;
eax=M32(esi,28);
eax=eax&0xfb2fffffu;
eax=eax|0x200000u;
goto L1da2df2;
L1da2daf:;
{u32 a=ebx,b=0x400000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2dc6;}
L1da2db7:;
eax=M32(esi,28);
eax=eax&0xfb4fffffu;
eax=eax|0x400000u;
goto L1da2df2;
L1da2dc6:;
{u32 a=ebx,b=0x800000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2ddd;}
L1da2dce:;
eax=M32(esi,28);
eax=eax&0xfb8fffffu;
eax=eax|0x800000u;
goto L1da2df2;
L1da2ddd:;
{u32 a=ebx,b=0x4000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2df5;}
L1da2de5:;
eax=M32(esi,28);
eax=eax&0xff0fffffu;
eax=eax|0x4000000u;
L1da2df2:;
M32(esi,28)=eax;
L1da2df5:;
edx=M32(esi,28);
ecx=ebx;
eax=edx;
edx=edx|0x40000000u;
eax=eax&0xbfffffffu;
{u32 b=0x40000000u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
ecx=esi;
if(((i32)fr==0)){edx=eax;}
eax=edx;
edx=edx|0x80000000u;
eax=eax&0x7fffffffu;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){edx=eax;}
eax=M32(esi,0);
M32(esi,28)=edx;
eax=M32(eax,0);
{u32 t=eax;CP(0x1da2e2d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da2e4b;}
L1da2e31:;
eax=M32(esi,28);
{u32 a=ebx,b=0x20000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da2e43;}
L1da2e3c:;
eax=eax|0x20000u;
goto L1da2e48;
L1da2e43:;
eax=eax&0xfffdffffu;
L1da2e48:;
M32(esi,28)=eax;
L1da2e4b:;
{u8 a=(u8)ebx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da2e64;}
L1da2e50:;
eax=M32(esi,28);
eax=eax&0xffffffefu;
eax=eax|0x8u;
M32(esi,28)=eax;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da2e64:;
{u8 a=(u8)ebx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da2e75;}
L1da2e69:;
eax=M32(esi,28);
eax=eax&0xfffffff7u;
eax=eax|0x10u;
M32(esi,28)=eax;
L1da2e75:;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da2e80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da2e80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da2e93;}
L1da2e8a:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da2e93:;
eax=M32(ecx,28);
M32(edx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da2ea0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1da2ea0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1da2eb4;}
L1da2eab:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
L1da2eb4:;
M32(ecx,60)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1da2ec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da2ec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da2ed3;}
L1da2eca:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da2ed3:;
eax=M32(ecx,60);
M32(edx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da2ee0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1da2ee0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
ebx=0;
M32(esp,12)=0x0u;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da2f0a;}
L1da2f00:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da2f0a;}
L1da2f05:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da2f1c;}
L1da2f0a:;
edi=M32(ebp,20);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da2f2a;}
L1da2f12:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da2f2a;}
L1da2f17:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da2f2a;}
L1da2f1c:;
eax=0x13u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1da2f2a:;
x1=v_d(M32(0x3990cf4u,0));
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da2f3f;}
L1da2f37:;
eax=M32(ebp,8);
goto L1da2fe5;
L1da2f3f:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da2faf;}
L1da2f44:;
{u32 a=M32(esi,76),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da2fe9;}
L1da2f4d:;
eax=M32(esi,24);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1da2f37;}
L1da2f56:;
switch(eax){case 0:goto L1da2f5d;case 1:goto L1da2f64;case 2:goto L1da2f6b;case 3:case 4:goto L1da2f72;case 5:goto L1da3016;case 6:goto L1da301d;case 7:goto L1da3024;case 8:case 9:goto L1da302b;default:BADJMP(0x1da2f56,eax);}
L1da2f5d:;
edx=0x8u;
goto L1da2f77;
L1da2f64:;
edx=0x10u;
goto L1da2f77;
L1da2f6b:;
edx=0x18u;
goto L1da2f77;
L1da2f72:;
edx=0x20u;
L1da2f77:;
eax=M32(ebp,8);
ecx=0;
{u32 n=3,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
M32(esp,16)=edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,24)=eax;
eax=(esp+16);
esp-=4;M32(esp,0)=eax;
eax=(esp+36);
M32(esp,32)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(esp+32);
M32(esp,28)=ebx;
CP(0x1da2fa6)g_esp=esp;eax=f_1da0b80(ecx,0);esp+=12;ecx=RG(ecx);
edx=0;
eax=M32(eax,0);
{u32 d=M32(esi,76);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1da2faa);eax=(u32)(n/d);edx=(u32)(n%d);}
goto L1da2fdd;
L1da2faf:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da2fe9;}
L1da2fb4:;
eax=M32(ebp,8);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_divss(x0,x1);
x0=S_mulss(x0,v_d(M32(esi,80)));
g_x0=x0;CP(0x1da2fdd)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
L1da2fdd:;
x1=v_d(M32(0x3990cf4u,0));
L1da2fe5:;
M32(esp,16)=eax;
L1da2fe9:;
{u32 a=edi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da2ff6;}
L1da2fee:;
ebx=M32(ebp,16);
goto L1da3097;
L1da2ff6:;
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da3067;}
L1da2ffb:;
edi=M32(esi,76);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da3097;}
L1da3006:;
eax=M32(esi,24);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1da2fee;}
L1da300f:;
switch(eax){case 0:goto L1da3016;case 1:goto L1da301d;case 2:goto L1da3024;case 3:case 4:goto L1da302b;default:BADJMP(0x1da300f,eax);}
L1da3016:;
edx=0x8u;
goto L1da3030;
L1da301d:;
edx=0x10u;
goto L1da3030;
L1da3024:;
edx=0x18u;
goto L1da3030;
L1da302b:;
edx=0x20u;
L1da3030:;
eax=M32(ebp,16);
ecx=0;
{u32 n=3,b=eax,a=ecx,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);ecx=r;}
M32(esp,24)=edx;
{u32 n=3;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,32)=eax;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
eax=(esp+44);
M32(esp,40)=ecx;
esp-=4;M32(esp,0)=eax;
ecx=(esp+40);
M32(esp,36)=ebx;
CP(0x1da305f)g_esp=esp;eax=f_1da0b80(ecx,0);esp+=12;ecx=RG(ecx);
edx=0;
eax=M32(eax,0);
{u32 d=edi;u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1da3063);eax=(u32)(n/d);edx=(u32)(n%d);}
goto L1da3095;
L1da3067:;
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da3097;}
L1da306c:;
eax=M32(ebp,16);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_divss(x0,x1);
x0=S_mulss(x0,v_d(M32(esi,80)));
g_x0=x0;CP(0x1da3095)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
L1da3095:;
ebx=eax;
L1da3097:;
ecx=M32(esi,44);
{u32 a=M32(esp,16),b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
edi=edi&M32(esp,16);
edx=(ecx-0x1u);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=edx;
if((ca<cb)){eax=ebx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){edx=eax;}
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1da30c5;}
L1da30b7:;
eax=0x1fu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1da30c5:;
eax=M32(esi,0);
edx=edx-edi;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(esi,52)=edi;
ecx=esi;
M32(esi,56)=edx;
eax=M32(eax,0);
{u32 t=eax;CP(0x1da30d6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da30f9;}
L1da30da:;
{u32 a=M32(esi,52),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da30e8;}
L1da30e0:;
eax=M32(esi,56);
{u32 a=eax,b=M32(esi,44);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da30f9;}
L1da30e8:;
{u8 a=M8(esi,28),b=0x6u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da30f9;}
L1da30ee:;
ecx=0x10u;
eax=(esi+64);
{u32 b=ecx;u32 a=AOR32((eax),b);u32 r=a|b;(void)r;}
L1da30f9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1da3130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1da3130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,12);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da3149;}
L1da313f:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da3149;}
L1da3144:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da315b;}
L1da3149:;
ebx=M32(ebp,20);
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da3166;}
L1da3151:;
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da3166;}
L1da3156:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da3166;}
L1da315b:;
edi=M32(esp,0);esp+=4;
eax=0x13u;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1da3166:;
x1=v_d(M32(0x3990cf4u,0));
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da3212;}
L1da317a:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da3187;}
L1da317f:;
eax=M32(edi,52);
goto L1da3210;
L1da3187:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da31da;}
L1da318c:;
eax=M32(edi,24);
edx=M32(edi,52);
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp,12)=edx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1da31d2;}
L1da319b:;
switch(eax){case 0:goto L1da31a2;case 1:goto L1da31a9;case 2:goto L1da31b0;case 3:case 4:goto L1da31b7;case 5:goto L1da3241;case 6:goto L1da3248;case 7:goto L1da324f;case 8:case 9:goto L1da3256;default:BADJMP(0x1da319b,eax);}
L1da31a2:;
esi=0x8u;
goto L1da31bc;
L1da31a9:;
esi=0x10u;
goto L1da31bc;
L1da31b0:;
esi=0x18u;
goto L1da31bc;
L1da31b7:;
esi=0x20u;
L1da31bc:;
eax=0;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
eax=esi;
{u64 r=(u64)eax*M32(ebp,12);eax=(u32)r;edx=(u32)(r>>32);}
esi=M32(ebp,8);
ecx=ecx+edx;
edx=eax;
{u32 n=3,b=ecx,a=edx,r;r=(u32)((((u64)b<<32)|a)>>n);edx=r;}
L1da31d2:;
edx=edx*M32(edi,76);
M32(esi,0)=edx;
goto L1da3212;
L1da31da:;
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da3212;}
L1da31df:;
eax=M32(edi,52);
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,x1);
x0=S_divss(x0,v_d(M32(edi,80)));
g_x0=x0;CP(0x1da3208)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
x1=v_d(M32(0x3990cf4u,0));
L1da3210:;
M32(esi,0)=eax;
L1da3212:;
edx=M32(ebp,16);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da32ae;}
L1da321d:;
esi=M32(edi,52);
{u32 a=esi;u32 r=a-1;esi=r;}
esi=esi+M32(edi,56);
{u32 a=ebx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da3273;}
L1da3229:;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da327e;}
L1da322e:;
eax=M32(edi,24);
ebx=M32(edi,76);
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1da3270;}
L1da323a:;
switch(eax){case 0:goto L1da3241;case 1:goto L1da3248;case 2:goto L1da324f;case 3:case 4:goto L1da3256;default:BADJMP(0x1da323a,eax);}
L1da3241:;
edi=0x8u;
goto L1da325b;
L1da3248:;
edi=0x10u;
goto L1da325b;
L1da324f:;
edi=0x18u;
goto L1da325b;
L1da3256:;
edi=0x20u;
L1da325b:;
eax=0;
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
ecx=eax;
eax=edi;
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
ecx=ecx+edx;
esi=eax;
edx=M32(ebp,16);
{u32 n=3,b=ecx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
L1da3270:;
esi=esi*ebx;
L1da3273:;
M32(edx,0)=esi;
eax=0;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
L1da327e:;
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da32ae;}
L1da3283:;
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
x0=S_addsd(x0,v_q(M64(esi*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_mulss(x0,x1);
x0=S_divss(x0,v_d(M32(edi,80)));
g_x0=x0;CP(0x1da32a9)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
ecx=M32(ebp,16);
M32(ecx,0)=eax;
L1da32ae:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=20;g_esp=esp;SG(edx);return eax;
}
u32 f_1da32e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1da32e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(ecx,40)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1da32f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da32f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da3303;}
L1da32fa:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da3303:;
eax=M32(ecx,40);
M32(edx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da3310(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da3310:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,72);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da332e;}
L1da331a:;
ecx=M32(eax,128);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da332e;}
L1da3324:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1da332a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da332e:;
eax=0x13u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da3340(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fr=0;
L1da3340:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,72);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da3369;}
L1da334a:;
ecx=M32(eax,132);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da3369;}
L1da3354:;
x0=v_d(M32(ebp,12));
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1da3365)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da3369:;
eax=0x13u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da3380(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da3380:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,72);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da33a1;}
L1da338a:;
ecx=M32(eax,136);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da33a1;}
L1da3394:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1da339d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da33a1:;
eax=0x13u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da33b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fr=0;
L1da33b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,72);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da33ea;}
L1da33ba:;
ecx=M32(eax,144);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da33ea;}
L1da33c4:;
x0=v_d(M32(0x398f8a4u,0));
x0=S_maxss(x0,v_d(M32(ebp,8)));
x1=v_d(M32(0x3990bd0u,0));
esp-=4;M32(esp,0)=ecx;
x1=S_minss(x1,x0);
M32(esp,0)=x1[0];
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1da33e6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da33ea:;
eax=0x13u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da3400(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da3400:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da3413;}
L1da340a:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da3413:;
ecx=M32(ecx,72);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da342c;}
L1da341a:;
edx=M32(ecx,148);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da342c;}
L1da3424:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
{u32 t=edx;CP(0x1da3428)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da342c:;
M32(eax,0)=0x0u;
eax=0x13u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da3440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1da3440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M32(ecx,148)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1da3460(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da3460:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da3473;}
L1da346a:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da3473:;
eax=M32(ecx,148);
M32(edx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da3490(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1da3490:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x34u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=0xffffffb3u;
esp-=4;M32(esp,0)=edi;
eax=(esi+64);
{u32 b=ecx;u32 a=AAND32((eax),b);u32 r=a&b;(void)r;}
eax=M32(esi,136);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da34cd;}
L1da34af:;
ecx=0xffffffb7u;
eax=eax+0x40u;
{u32 b=ecx;u32 a=AAND32((eax),b);u32 r=a&b;(void)r;}
eax=M32(esi,136);
{u32 t=(esi+28),b=0xfffffff8u;M32(t,0)=(u32)(M32(t,0)&b);}
eax=M32(eax,28);
eax=eax&0x7u;
{u32 t=(esi+28),b=eax;M32(t,0)=(u32)(M32(t,0)|b);}
L1da34cd:;
edi=M32(ebp,8);
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=0x34u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
M32(esi,140)=edi;
CP(0x1da34e3)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,72);
edx=(ebp-0x34u);
esp=esp+0xcu;
ecx=M32(eax,92);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1da34f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da356c;}
L1da34f8:;
eax=M32(ebp-0x34u,0);
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x18u,0);
x0=v_d(M32(ebp-0x28u,0));
M32(esi,32)=eax;
eax=M32(ebp-0x30u,0);
M32(esi,24)=eax;
eax=M32(ebp-0x2cu,0);
M32(esi,76)=eax;
eax=ecx;
eax=eax-edx;
M32(esi,52)=edx;
x0=S_cvtdq2ps(x0,x0);
{u32 a=eax;u32 r=a+1;eax=r;}
esp-=4;M32(esp,0)=0x2u;
M32(esi,56)=eax;
eax=M32(ebp-0x20u,0);
esp-=4;M32(esp,0)=ecx;
M32(esi,44)=eax;
ecx=esi;
eax=M32(esi,0);
M32(esi,80)=x0[0];
x0=v_d(M32(ebp-0x4u,0));
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=edx;
M32(esi,212)=x0[0];
{u32 t=M32(eax,156);CP(0x1da354b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,248);
x0=v_d(M32(ebp-0x4u,0));
M32(ecx,212)=x0[0];
eax=M32(ebp-0x2cu,0);
M32(ecx,76)=eax;
eax=0;
M32(ecx,140)=edi;
L1da356c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1da3580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1da3580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x4u,0)=0x0u;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
eax=M32(edi,0);
{u32 t=M32(eax,116);CP(0x1da359b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da35cc;}
L1da359f:;
esp-=4;M32(esp,0)=esi;
esi=0;
{u32 a=M32(ebp-0x4u,0),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1da35c4;}
L1da35a7:;
eax=M32(edi,0);
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
{u32 t=M32(eax,120);CP(0x1da35b3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da35be;}
L1da35b7:;
eax=M32(ebp-0x8u,0);
M16(eax,30)=(u16)esi;
L1da35be:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x4u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1da35a7;}
L1da35c4:;
esi=M32(esp,0);esp+=4;
eax=0;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1da35cc:;
eax=0;
edi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1da35e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1da35e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
M8(eax,0)=0x0u;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1da35f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1da35f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=ecx;
M32(ebp-0x8u,0)=ecx;
eax=ecx;
{u32 n=17;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
ebx=edx;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edi=edi&0xfffu;
edx=(u16)eax;
M32(ebp-0xcu,0)=ebx;
M32(ebp-0x4u,0)=edx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da3624;}
L1da3619:;
edi=M32(esp,0);esp+=4;
eax=(ebx+31);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1da3624:;
M32(ebx,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da36d9;}
L1da3633:;
eax=M32(0x3cf3208u,0);
{u32 n=29;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
esi=M32(eax+ecx*4,292);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da36d9;}
L1da364a:;
{u32 a=M32(esi,308),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da3661;}
L1da3653:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0x43u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1da3661:;
{u32 a=edi,b=M32(esi,300);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1da36d9;}
L1da3669:;
ebx=M32(ebp,8);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da3685;}
L1da3670:;
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da36bb;}
L1da3675:;
ecx=esi;
CP(0x1da367c)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da36de;}
L1da3680:;
edx=M32(ebp-0x4u,0);
M32(ebx,0)=esi;
L1da3685:;
ecx=edi*0x188u;
ecx=ecx+M32(esi,308);
{u32 a=edx,b=0xffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da36c9;}
L1da3699:;
eax=M32(ecx,48);
{u32 a=eax,b=M32(ebp-0x8u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da36c9;}
L1da36a1:;
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(u16)eax;
eax=eax-edx;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1da36d9;}
L1da36ad:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0x3u;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1da36bb:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
eax=0x1cu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1da36c9:;
eax=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
L1da36d9:;
eax=0x1eu;
L1da36de:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x3=x3;g_x4=x4;g_x5=x5;g_x7=x7;return eax;
}
u32 f_1da36f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da36f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=0;
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x4u,0)=eax;
ebx=0;
ecx=M32(esi,332);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da3810;}
L1da3712:;
{u32 a=M32(esi,20),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da3810;}
L1da371b:;
eax=M32(ecx,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da3732;}
L1da3722:;
ecx=M32(eax,84);
x1=v_d(M32(eax,80));
eax=M32(eax,88);
M32(ebp-0x4u,0)=eax;
goto L1da374e;
L1da3732:;
{u32 a=M32(ecx,28),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da3804;}
L1da373b:;
eax=M32(esi,8);
ecx=0x80u;
x1=v_d(M32(eax,1184));
x1=S_cvtdq2ps(x1,x1);
L1da374e:;
M32(esi,336)=ecx;
ecx=esi;
M32(esi,144)=ebx;
M32(esi,152)=ebx;
M32(esi,160)=ebx;
M32(esi,148)=ebx;
M32(esi,156)=ebx;
M32(esi,164)=ebx;
M32(esi,168)=ebx;
M32(esi,172)=ebx;
g_x1=x1;CP(0x1da378b)g_esp=esp;eax=f_1da51b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(esp,0)=0x3f800000u;
{u32 t=M32(eax,16);CP(0x1da379c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(esp,0)=0x3f800000u;
{u32 t=M32(eax,36);CP(0x1da37ab)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0xffffffffu;
ecx=esi;
{u32 t=M32(eax,144);CP(0x1da37bb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da3815;}
L1da37bf:;
eax=M32(ebp-0x4u,0);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da37e3;}
L1da37c7:;
ebx=0x2u;
edi=0x1u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x8u,0);
CP(0x1da37dc)g_esp=esp;eax=f_1d8d060(ecx,0);esp+=16;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1da37e3:;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da37f2;}
L1da37e8:;
edi=0x2u;
ebx=0x3u;
L1da37f2:;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp-0x8u,0);
CP(0x1da37fd)g_esp=esp;eax=f_1d8d060(ecx,0);esp+=16;edx=RG(edx);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1da3804:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1cu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
L1da3810:;
eax=0x1eu;
L1da3815:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1da3820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1da3820:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ebx=(ebx&0xffffff00u)|(u8)(0);
{u32 a=M32(edi,44),b=0x40000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da39eb;}
L1da383a:;
eax=M32(edi,332);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da39f4;}
L1da3848:;
esi=M32(edi,20);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da39f4;}
L1da3853:;
{u32 a=M32(eax,36),b=0x10000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da39eb;}
L1da3860:;
eax=M32(eax,24);
M32(ebp-0xcu,0)=eax;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1da3871)g_esp=esp;eax=f_1da5cf0(ecx,0);esp+=12;edx=RG(edx);
x1=v_d(M32(0x398fe6cu,0));
x4=v_d(M32(ebp-0x4u,0));
x0=x1;
x0=S_subss(x0,v_d(M32(edi,144)));
eax=M32(edi,8);
x2=x1;
x2=S_subss(x2,v_d(M32(edi,160)));
x4=S_mulss(x4,v_d(M32(edi,368)));
x3=x1;
x3=S_subss(x3,v_d(M32(edi,164)));
x1=S_subss(x1,v_d(M32(edi,148)));
x2=S_mulss(x2,x0);
x0=v_d(M32(eax+0x10f6cu,0));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
x2=S_mulss(x2,v_d(M32(esi,348)));
x3=S_mulss(x3,x1);
M32(ebp-0x8u,0)=x4[0];
x3=S_mulss(x3,v_d(M32(esi,352)));
if((!(da>=db))){goto L1da38ee;}
L1da38dc:;
{u32 a=M32(eax,64),b=0x20000u;u32 r=a&b;(void)r;fr=r;}
eax=0x1u;
ebx=(u8)ebx;
if(!((i32)fr==0)){ebx=eax;}
L1da38ee:;
x0=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1da3905;}
L1da38fa:;
ecx=0;
ebx=(u8)ebx;
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((da>db)){ebx=ecx;}
L1da3905:;
ecx=0;
eax=(u8)ebx;
{u32 a=M32(edi,336),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
eax=(u8)ecx;
ecx=edi;
esp-=4;M32(esp,0)=eax;
CP(0x1da391e)g_esp=esp;eax=f_1da3a00(ecx,edx);esp+=8;
x1=v_d(M32(ebp-0x8u,0));
x1=S_mulss(x1,v_d(M32(0x398f9f4u,0)));
eax=M32(edi,344);
edx=M32(edi,336)*0x2711u;
esi=M32(edi,340);
x1=S_mulss(x1,v_d(M32(0x3990d68u,0)));
M32(ebp-0x10u,0)=eax;
ecx=edx;
eax=S_tt(v_f(x1));
x1=v_d(M32(ebp-0x4u,0));
x1=S_mulss(x1,v_d(M32(0x3990d68u,0)));
ecx=ecx-eax;
ecx=ecx+0x2710u;
M32(edi,340)=ecx;
eax=S_tt(v_f(x1));
edx=edx-eax;
edx=edx+0x2710u;
M32(edi,344)=edx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da39a9;}
L1da3983:;
ecx=(edi+292);
CP(0x1da398e)g_esp=esp;eax=f_1da0bb0(ecx,0);esp+=4;edx=RG(edx);
eax=M32(edi,8);
{u32 t=M32(edi,340);esp-=4;M32(esp,0)=t;}
eax=eax+0x448u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
CP(0x1da39a3)g_esp=esp;eax=f_1da0be0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(edi,300)=edi;
L1da39a9:;
ebx=M32(ebp-0xcu,0);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da39eb;}
L1da39b0:;
{u32 a=M32(ebx,192),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da39eb;}
L1da39b9:;
eax=M32(ebp-0x10u,0);
{u32 a=M32(edi,344),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da39eb;}
L1da39c4:;
ecx=(edi+308);
CP(0x1da39cf)g_esp=esp;eax=f_1da0bb0(ecx,0);esp+=4;edx=RG(edx);
eax=M32(ebx,192);
{u32 t=M32(edi,344);esp-=4;M32(esp,0)=t;}
eax=eax+0x20u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
CP(0x1da39e5)g_esp=esp;eax=f_1da0be0(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);
M32(edi,316)=edi;
L1da39eb:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1da39f4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1eu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1da3a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da3a00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,44);
if((fa==fb)){goto L1da3b74;}
L1da3a18:;
{u32 a=eax,b=0x200000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da3b8d;}
L1da3a23:;
eax=M32(esi,0);
ecx=(ebp+11);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,84);CP(0x1da3a2e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da3b8f;}
L1da3a36:;
ecx=M32(esi,44);
{u32 a=ecx,b=0x20000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da3b8d;}
L1da3a45:;
{u8 a=M8(ebp,11),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da3b8d;}
L1da3a4e:;
eax=M32(esi,8);
eax=M32(eax,1112);
edx=M32(eax,684);
eax=M32(esi,384);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da3a81;}
L1da3a67:;
M32(esi,384)=edx;
L1da3a6d:;
ecx=ecx|0x1000000u;
eax=0;
M32(esi,44)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1da3a81:;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da3a6d;}
L1da3a85:;
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da3a6d;}
L1da3a8a:;
eax=M32(esi,0);
ecx=(ebp-0x1u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,248);CP(0x1da3a98)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da3b8f;}
L1da3aa0:;
ebx=M32(esi,44);
ebx=ebx|0x20000u;
M32(esi,384)=eax;
M32(esi,44)=ebx;
{u8 a=M8(ebp-0x1u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da3b8d;}
L1da3abb:;
eax=M32(esi,332);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da3b8d;}
L1da3ac9:;
ecx=M32(eax,24);
edi=M32(eax,28);
eax=M32(esi,8);
M32(ebp-0x10u,0)=ecx;
ecx=(ebp-0xcu);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,1168);
{u32 n=18;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx&0x1u);
CP(0x1da3aec)g_esp=esp;eax=f_1dbbb20(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da3b8f;}
L1da3af4:;
eax=M32(esi,20);
ecx=esi;
M32(ebp-0x8u,0)=eax;
eax=(ebp-0x2cu);
esp-=4;M32(esp,0)=eax;
CP(0x1da3b05)g_esp=esp;eax=f_1da3ba0(ecx,edx);esp+=8;edx=RG(edx);
esp-=4;M32(esp,0)=0x4u;
ecx=esi;
CP(0x1da3b0e)g_esp=esp;eax=f_1da4b70(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=M32(ebp-0xcu,0);
M32(esi,332)=eax;
eax=M32(ebp-0x10u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da3b30;}
L1da3b1e:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1da3b2e)g_esp=esp;eax=f_1da3fa0(ecx,edx);esp+=24;edx=RG(edx);
goto L1da3b42;
L1da3b30:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da3b5e;}
L1da3b34:;
esp=esp-0xcu;
ecx=esi;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=edi;
CP(0x1da3b42)g_esp=esp;eax=f_1da4220(ecx,0);esp+=24;edx=RG(edx);
L1da3b42:;
eax=(ebp-0x2cu);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1da3b4d)g_esp=esp;eax=f_1da3c50(ecx,edx);esp+=8;edx=RG(edx);
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(ebp-0x14u,0);esp-=4;M32(esp,0)=t;}
{u32 t=(esi+44),b=0xfffbffffu;M32(t,0)=(u32)(M32(t,0)&b);}
{u32 t=M32(eax,8);CP(0x1da3b5e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1da3b5e:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da3b8d;}
L1da3b62:;
{u32 t=(esi+44),b=0x10000u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
L1da3b74:;
M32(esi,384)=0x0u;
{u32 a=eax,b=0x20000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da3b8d;}
L1da3b85:;
eax=eax&0xfffdffffu;
M32(esi,44)=eax;
L1da3b8d:;
eax=0;
L1da3b8f:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;return eax;
}
u32 f_1da3ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da3ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,332);
eax=M32(ecx,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1da3bb3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,332);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da3bc3;}
L1da3bbd:;
ecx=M32(ecx,136);
L1da3bc3:;
edi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
M32(edi,16)=ecx;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,76);CP(0x1da3bd1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=0x2u;
eax=(edi+4);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x1da3bde)g_esp=esp;eax=f_1da6270(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=M32(esi,332);
edx=(edi+12);
ecx=(edi+8);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da3c12;}
L1da3bee:;
{u32 a=M32(eax,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da3c12;}
L1da3bf4:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da3bfd;}
L1da3bf8:;
eax=M32(eax,64);
M32(ecx,0)=eax;
L1da3bfd:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da3c12;}
L1da3c01:;
eax=M32(esi,332);
ecx=M32(eax,68);
eax=M32(eax,64);
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax+ecx;
M32(edx,0)=eax;
L1da3c12:;
edx=(edi+20);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da3c29;}
L1da3c19:;
ecx=M32(esi,332);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da3c29;}
L1da3c23:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,76);CP(0x1da3c29)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
L1da3c29:;
edx=M32(esi,0);
eax=(edi+24);
esp-=4;M32(esp,0)=eax;
ecx=esi;
{u32 t=M32(edx,12);CP(0x1da3c34)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,16);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
{u32 t=(eax+36),b=0x8000u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1da3c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da3c50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(ebx,0);esp-=4;M32(esp,0)=t;}
eax=M32(esi,0);
{u32 t=M32(eax,72);CP(0x1da3c65)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
x1=v_d(M32(esi,388));
ecx=esi;
g_x1=x1;CP(0x1da3c74)g_esp=esp;eax=f_1da51b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=M32(esi,0);
x0=v_d(M32(esi,32));
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(esp,0)=x0[0];
{u32 t=M32(eax,36);CP(0x1da3c86)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebx,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1da3c95)g_esp=esp;eax=f_1da65f0(ecx,0);esp+=20;ecx=RG(ecx);edx=RG(edx);
ecx=M32(esi,332);
edx=M32(ebx,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da3cb3;}
L1da3ca2:;
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da3cb3;}
L1da3ca8:;
{u32 a=edx,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1da3cb3;}
L1da3cad:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,72);CP(0x1da3cb3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1da3cb3:;
esp-=4;M32(esp,0)=0x2u;
{u32 t=M32(ebx,4);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1da3cbf)g_esp=esp;eax=f_1da6080(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,0);
x0=v_d(M32(esi,28));
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(esp,0)=x0[0];
{u32 t=M32(eax,16);CP(0x1da3cd3)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=0;
L1da3cd5:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=edi;
{u32 t=M32(eax,60);CP(0x1da3cdd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1da3cd5;}
L1da3ce3:;
{u32 a=M32(esi,276),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da3d64;}
L1da3cec:;
eax=M32(esi,0);
ecx=(ebp+11);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,248);CP(0x1da3cfa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esi,8);
eax=0;
{u8 a=M8(ebp,11),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(ebp-0x4u,0)=eax;
eax=M32(esi,48);
M32(ebp-0x8u,0)=eax;
eax=M32(edi+0x10f04u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da3d81;}
L1da3d18:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
{u32 a=M32(edi+0x11110u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da3d2f;}
L1da3d28:;
eax=0x1cu;
goto L1da3d60;
L1da3d2f:;
eax=thread_id();
M32(edi+0x11110u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da3d46;}
L1da3d3f:;
eax=0x1cu;
goto L1da3d60;
L1da3d46:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x100002u;
ecx=edi;
M8(edi+0x11114u,0)=0x0u;
CP(0x1da3d5c)g_esp=esp;eax=f_1d97650(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da3d81;}
L1da3d60:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da3d78;}
L1da3d64:;
ecx=M32(ebx,16);
eax=M32(ecx,0);
{u32 t=M32(eax,100);CP(0x1da3d6c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(ebx,16);
{u32 t=(eax+36),b=0xffff7fffu;M32(t,0)=(u32)(M32(t,0)&b);}
eax=0;
L1da3d78:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
L1da3d81:;
eax=M32(esi,276);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1da3d95)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,8);
edi=eax;
CP(0x1da3d9f)g_esp=esp;eax=f_1d94020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da3d78;}
L1da3da3:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da3d64;}
L1da3da7:;
eax=edi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(edx);return eax;
}
u32 f_1da3dc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1da3dc0:;
eax=0;
M32(ecx,220)=0x0u;
M32(ecx,36)=eax;
eax=(ecx+212);
M32(eax,4)=eax;
M32(eax,0)=eax;
eax=(ecx+280);
M32(eax,4)=eax;
M32(eax,0)=eax;
M32(eax,8)=0x0u;
eax=(ecx+292);
M32(eax,12)=0xffffffffu;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=0x0u;
eax=(ecx+308);
M32(eax,12)=0xffffffffu;
M32(eax,0)=eax;
M32(eax,4)=eax;
M32(eax,8)=0x0u;
eax=(ecx+356);
M32(eax,4)=eax;
M32(eax,0)=eax;
M32(eax,8)=0x0u;
eax=ecx;
M32(ecx,40)=0x0u;
M32(ecx,0)=0x3930d50u;
M32(ecx,8)=0x0u;
M32(ecx,48)=0x0u;
M32(ecx,328)=0x0u;
M32(ecx,332)=0x0u;
M32(ecx,336)=0x80u;
M32(ecx,340)=0xffffffffu;
M32(ecx,324)=0x0u;
M32(ecx,12)=0x0u;
M32(ecx,28)=0x3f800000u;
M32(ecx,368)=0x3f800000u;
M32(ecx,372)=0x3f800000u;
M32(ecx,388)=0x472c4400u;
M32(ecx,32)=0x3f800000u;
M32(ecx,72)=0x3f800000u;
M32(ecx,76)=0x3f800000u;
M32(ecx,116)=0x3f800000u;
M32(ecx,144)=0x0u;
M32(ecx,80)=0x0u;
M32(ecx,84)=0x0u;
M32(ecx,88)=0x0u;
M32(ecx,92)=0x0u;
M32(ecx,96)=0x0u;
M32(ecx,100)=0x0u;
M32(ecx,108)=0x3f800000u;
M32(ecx,112)=0x4e6e6b28u;
M32(ecx,176)=0x0u;
M32(ecx,180)=0x0u;
M32(ecx,44)=0x0u;
M32(ecx,376)=0x3f800000u;
M32(ecx,196)=0x0u;
M32(ecx,200)=0x44bb8000u;
M32(ecx,224)=0x0u;
M32(ecx,228)=0x0u;
M32(ecx,232)=0x0u;
M32(ecx,236)=0x0u;
M8(ecx,240)=0x0u;
M32(ecx,276)=0x0u;
esp+=4;return eax;
}
u32 f_1da3f80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da3f80:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da3f93;}
L1da3f8a:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da3f93:;
eax=M32(ecx,8);
M32(edx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da3fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da3fa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da3fbe;}
L1da3fb2:;
eax=(edi+31);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1da3fbe:;
eax=M32(esi,332);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da3fd6;}
L1da3fc8:;
eax=0x1eu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1da3fd6:;
{u32 a=M32(edi,128),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da3fed;}
L1da3fdf:;
eax=0x3cu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1da3fed:;
ebx=M32(ebp,12);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4006;}
L1da3ff4:;
{u32 a=M32(eax,36),b=0x10000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4006;}
L1da3ffd:;
eax=M32(esi,8);
ebx=M32(eax+0x11000u,0);
L1da4006:;
eax=M32(esi,0);
ecx=(ebp+12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
{u32 t=M32(eax,144);CP(0x1da4016)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da420a;}
L1da401e:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1da4028)g_esp=esp;eax=f_1da5a40(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da420a;}
L1da4030:;
eax=M32(ebp,20);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
M32(ebp,8)=eax;
CP(0x1da403f)g_esp=esp;eax=f_1da43a0(ecx,edx);esp+=12;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da420a;}
L1da4047:;
eax=M32(esi,0);
ecx=esi;
{u32 t=(esi+44),b=0x40000u;M32(t,0)=(u32)(M32(t,0)|b);}
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,8);CP(0x1da4057)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da420a;}
L1da405f:;
x0=(V){0,0,0,0};
{u8 a=M8(ebp,8),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da40c3;}
L1da4067:;
ebx=0;
{u8 a=M8(ebp,24),b=(u8)ebx;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da4076;}
L1da406e:;
x0=v_d(M32(0x398fe6cu,0));
L1da4076:;
M32(esi,368)=x0[0];
ecx=esi;
M32(esi,372)=x0[0];
CP(0x1da408d)g_esp=esp;eax=f_1da36f0(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da420a;}
L1da4095:;
eax=M32(edi,0);
ecx=edi;
eax=M32(eax,0);
{u32 t=eax;CP(0x1da409d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da40b1;}
L1da40a1:;
eax=M32(edi,136);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da40b1;}
L1da40ab:;
ebx=M32(eax,264);
L1da40b1:;
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=ebx;
ecx=esi;
CP(0x1da40bb)g_esp=esp;eax=f_1da6080(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da420a;}
L1da40c3:;
ecx=M32(esi,332);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da3fc8;}
L1da40d1:;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x1da40d6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da420a;}
L1da40de:;
{u32 t=(edi+208);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(edi,192),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da4161;}
L1da40ec:;
eax=M32(esi,332);
{u32 a=M32(eax,36),b=0x10000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4161;}
L1da40fb:;
ebx=M32(0x3cf3208u,0);
eax=M32(ebx,260);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da4118;}
L1da410b:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
ebx=M32(0x3cf3208u,0);
L1da4118:;
edx=M32(edi,192);
ecx=M32(edx,4);
eax=M32(edx,0);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
M32(edx,4)=edx;
M32(edx,0)=edx;
ecx=M32(esi,8);
edx=M32(edi,192);
ecx=ecx+0x11024u;
eax=M32(ecx,0);
M32(edx,0)=eax;
M32(edx,4)=ecx;
M32(eax,4)=edx;
eax=M32(edx,4);
M32(eax,0)=edx;
eax=M32(ebx,260);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da4161;}
L1da415a:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1da4161:;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da41e3;}
L1da4167:;
eax=M32(edi,0);
ecx=(ebp+24);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,144);CP(0x1da4175)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(ebp,24),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da41ad;}
L1da417b:;
eax=M32(esi,0);
ecx=esi;
M32(ebp-0xcu,0)=0x0u;
M32(ebp-0x8u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
edx=M32(eax,160);
eax=(ebp-0xcu);
esp-=4;M32(esp,0)=eax;
eax=M32(esi,8);
eax=eax+0x10a24u;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1da41a9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da420a;}
L1da41ad:;
eax=M32(esi,8);
eax=M32(eax+0x11000u,0);
{u8 a=M8(eax,44),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da41e3;}
L1da41bc:;
eax=M32(esi,332);
{u32 a=M32(eax,36),b=0x10000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da41e3;}
L1da41cb:;
eax=M32(esi,0);
ecx=esi;
edx=M32(eax,44);
eax=M32(esi,44);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1da41df)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da420a;}
L1da41e3:;
eax=M32(edi,172);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da4208;}
L1da41ed:;
{u32 a=M32(edi,164),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da4208;}
L1da41f6:;
eax=M32(eax,0);
M32(esi,348)=eax;
M32(esi,352)=0x0u;
L1da4208:;
eax=0;
L1da420a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1da4220(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1da4220:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
ecx=M32(esi,332);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4243;}
L1da4235:;
eax=0x1eu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1da4243:;
eax=M32(ebp,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da425c;}
L1da424a:;
{u32 a=M32(ecx,36),b=0x10000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da425c;}
L1da4253:;
eax=M32(esi,8);
eax=M32(eax+0x11000u,0);
L1da425c:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1da4267)g_esp=esp;eax=f_1da5a40(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4383;}
L1da426f:;
eax=M32(esi,332);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da4235;}
L1da4279:;
edx=M32(ebp,8);
M32(eax,24)=0x0u;
eax=M32(esi,332);
M32(eax,28)=edx;
eax=M32(esi,332);
M32(eax,64)=0x0u;
eax=M32(esi,332);
M32(eax,68)=0xffffffffu;
eax=M32(esi,332);
M32(eax,60)=0xffffffffu;
eax=M32(esi,332);
M32(eax,32)=0x8u;
eax=M32(esi,332);
M32(eax,16)=esi;
ebx=M32(esi,60);
eax=M32(ebx,92);
edi=(ebx+92);

{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 b=0x1u,a=(u8)eax;u8 r=a&b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
if(((i8)fr==0)){goto L1da4334;}
L1da42da:;
eax=M32(edi,0);

{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da42ee;}
L1da42e4:;
eax=0xffffdfffu;
{u32 b=eax;u32 a=AAND32((edi),b);u32 r=a&b;(void)r;}
goto L1da432c;
L1da42ee:;
ecx=M32(ebx,128);
eax=(ebp+12);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
CP(0x1da4301)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4383;}
L1da4305:;
eax=M32(ebp,12);
M8(eax,0)=0xeu;
M8(eax,8)=0x0u;
M32(eax,4)=ebx;
eax=M32(ebx,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da438c;}
L1da4322:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
edx=M32(ebp,8);
L1da432c:;
eax=0xffffff7fu;
{u32 b=eax;u32 a=AAND32((edi),b);u32 r=a&b;(void)r;}
L1da4334:;
ecx=M32(esi,332);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,16);CP(0x1da4340)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4383;}
L1da4344:;
eax=M32(esi,0);
ecx=esi;
{u32 t=(esi+44),b=0x40000u;M32(t,0)=(u32)(M32(t,0)|b);}
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(eax,8);CP(0x1da4354)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4383;}
L1da4358:;
M32(esi,368)=0x3f800000u;
M32(esi,372)=0x3f800000u;
ecx=M32(esi,332);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da4235;}
L1da437a:;
eax=M32(ecx,0);
{u32 t=M32(eax,24);CP(0x1da437f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4383;}
L1da4383:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
L1da438c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1cu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;SG(edx);return eax;
}
u32 f_1da43a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fr=0;
L1da43a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=(edx&0xffffff00u)|(u8)(M8(ebp,12));
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da4557;}
L1da43b9:;
eax=M32(esi,332);
M32(esi,348)=0x0u;
M32(esi,16)=0x1u;
M32(esi,12)=0x0u;
M32(esi,24)=0x0u;
{u32 a=M32(eax,36),b=0x10000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da43f6;}
L1da43e7:;
eax=M32(esi,8);
eax=M32(eax+0x11120u,0);
M32(esi,380)=eax;
L1da43f6:;
{u32 t=(esi+44),b=0xfeedffd8u;M32(t,0)=(u32)(M32(t,0)&b);}
ecx=M32(esi,8);
M32(esi,384)=0x0u;
M32(esi,376)=0x3f800000u;
M32(esi,32)=0x3f800000u;
M32(esi,72)=0x3f800000u;
M32(esi,116)=0x3f800000u;
M32(esi,76)=0x3f800000u;
M32(esi,144)=0x0u;
eax=M32(edi,92);
M32(esi,108)=eax;
eax=M32(edi,96);
M32(esi,112)=eax;
M32(esi,104)=0x0u;
eax=M32(edi,100);
M32(esi,120)=eax;
eax=M32(edi,104);
M32(esi,124)=eax;
eax=M32(edi,108);
M32(esi,128)=eax;
M32(esi,132)=0x0u;
M32(esi,136)=0x0u;
M32(esi,140)=0x3f800000u;
eax=M32(edi,112);
M32(esi,176)=eax;
eax=M32(edi,116);
M32(esi,180)=eax;
M32(esi,188)=0x3f800000u;
M32(esi,192)=0x3f800000u;
M32(esi,204)=0x0u;
M32(esi,196)=0x0u;
eax=M32(ecx+0x10f7cu,0);
M32(esi,200)=eax;
M32(esi,52)=0x3f800000u;
M32(esi,56)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da4528;}
L1da44d8:;
M32(esi,244)=0x3f800000u;
M32(esi,260)=0x0u;
M32(esi,248)=0x3f800000u;
M32(esi,264)=0x0u;
M32(esi,252)=0x3f800000u;
M32(esi,268)=0x0u;
M32(esi,256)=0x3f800000u;
M32(esi,272)=0x0u;
L1da4528:;
M32(esi,224)=0x0u;
M32(esi,228)=0x0u;
M32(esi,232)=0x0u;
M32(esi,236)=0x0u;
M8(esi,240)=0x0u;
L1da4557:;
eax=M32(esi,332);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da456f;}
L1da4561:;
eax=0x1eu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1da456f:;
M32(eax,24)=edi;
eax=M32(esi,332);
M32(eax,28)=0x0u;
ecx=M32(esi,332);
eax=M32(edi,28);
M32(ecx,32)=eax;
ecx=M32(esi,332);
eax=M32(edi,52);
M32(ecx,64)=eax;
ecx=M32(esi,332);
eax=M32(edi,56);
M32(ecx,68)=eax;
ecx=M32(esi,332);
eax=M32(edi,60);
M32(ecx,60)=eax;
ecx=M32(esi,332);
eax=M32(edi,44);
M32(ecx,72)=eax;
ecx=0xfffff7ffu;
eax=M32(esi,332);
M32(eax,16)=esi;
eax=(edi+64);
{u32 b=ecx;u32 a=AAND32((eax),b);u32 r=a&b;(void)r;}
ecx=M32(esi,60);
eax=M32(ecx,92);
ebx=(ecx+92);
M32(ebp-0x8u,0)=ecx;

{u32 n=7;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 b=0x1u,a=(u8)eax;u8 r=a&b;eax=(eax&0xffffff00u)|(u8)(r);fr=r;}
if(((i8)fr==0)){goto L1da4648;}
L1da45e3:;
eax=M32(ebx,0);

{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da45f7;}
L1da45ed:;
eax=0xffffdfffu;
{u32 b=eax;u32 a=AAND32((ebx),b);u32 r=a&b;(void)r;}
goto L1da4640;
L1da45f7:;
ecx=M32(ecx,128);
eax=(ebp+8);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0xcu;
esp-=4;M32(esp,0)=eax;
CP(0x1da460a)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da46db;}
L1da4612:;
eax=M32(ebp,8);
ecx=M32(ebp-0x8u,0);
M8(eax,0)=0xeu;
M8(eax,8)=0x0u;
M32(eax,4)=ecx;
eax=M32(ecx,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da46e4;}
L1da4636:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
edx=(edx&0xffffff00u)|(u8)(M8(ebp,12));
L1da4640:;
eax=0xffffff7fu;
{u32 b=eax;u32 a=AAND32((ebx),b);u32 r=a&b;(void)r;}
L1da4648:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da46af;}
L1da464c:;
eax=M32(esi,332);
{u32 a=M32(eax,36),b=0x10000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da4669;}
L1da465b:;
eax=M32(esi,60);
ecx=0x100u;
eax=eax+0x5cu;
{u32 b=ecx;u32 a=AOR32((eax),b);u32 r=a|b;(void)r;}
L1da4669:;
ecx=M32(esi,60);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x1da4677)g_esp=esp;eax=f_1d92700(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da46db;}
L1da467b:;
ecx=M32(esi,68);
CP(0x1da4683)g_esp=esp;eax=f_1de9240(ecx,edx);esp+=4;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da46db;}
L1da4687:;
ecx=M32(esi,20);
edx=(ebp+12);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0xfffffffdu;
eax=M32(ecx,0);
{u32 t=M32(eax,144);CP(0x1da4698)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da46db;}
L1da469c:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
CP(0x1da46ab)g_esp=esp;eax=f_1d91d60(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da46db;}
L1da46af:;
ecx=M32(esi,332);
eax=M32(ecx,0);
{u32 t=M32(eax,20);CP(0x1da46ba)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da46db;}
L1da46be:;
ecx=0x4u;
eax=(edi+64);
{u32 b=ecx;u32 a=AOR32((eax),b);u32 r=a|b;(void)r;}
eax=M32(edi,136);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da46d9;}
L1da46d3:;
eax=eax+0x40u;
{u32 b=ecx;u32 a=AOR32((eax),b);u32 r=a|b;(void)r;}
L1da46d9:;
eax=0;
L1da46db:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1da46e4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1cu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1da4700(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1da4700:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
eax=M32(esi,332);
edi=M32(eax,24);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da49f4;}
L1da471c:;
eax=M32(edi,172);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da4740;}
L1da4726:;
{u32 a=M32(edi,164),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da4740;}
L1da472f:;
{u32 a=M32(esi,348),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da474d;}
L1da4738:;
eax=M32(eax,0);
M32(esi,348)=eax;
L1da4740:;
{u32 a=M32(esi,348),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da49f4;}
L1da474d:;
esp-=4;M32(esp,0)=0x2u;
eax=(ebp-0x4u);
esp-=4;M32(esp,0)=eax;
CP(0x1da4758)g_esp=esp;eax=f_1da6270(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da49eb;}
L1da4760:;
x1=(V){0,0,0,0};
x0=v_d(M32(esi,388));
{u8 a=M8(ebp,8),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da4818;}
L1da4774:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1da4783;}
L1da4779:;
eax=M32(edi,172);
eax=M32(eax,0);
goto L1da478c;
L1da4783:;
eax=M32(edi,176);
eax=M32(eax,4);
L1da478c:;
M32(esi,348)=eax;
edx=M32(ebp-0x4u,0);
L1da4795:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1da47a5;}
L1da479a:;
eax=M32(esi,348);
{u32 a=edx,b=M32(eax,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1da47bd;}
L1da47a5:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1da49ee;}
L1da47ae:;
eax=M32(esi,348);
{u32 a=edx,b=M32(eax,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1da49ee;}
L1da47bd:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
ecx=M32(eax,24);
if((!(da>db))){goto L1da47ee;}
L1da47c5:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1da49ee;}
L1da47cd:;
eax=M32(eax,0);
M32(esi,348)=eax;
{u32 a=eax,b=M32(edi,176);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da4795;}
L1da47dd:;
edi=M32(esp,0);esp+=4;
M32(esi,352)=edx;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1da47ee:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1da49ee;}
L1da47f6:;
eax=M32(eax,4);
M32(esi,348)=eax;
{u32 a=eax,b=M32(edi,172);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da4795;}
L1da4807:;
edi=M32(esp,0);esp+=4;
M32(esi,352)=edx;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1da4818:;
edx=M32(ebp-0x4u,0);
ebx=(ebx&0xffffff00u)|(u8)(0);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M8(ebp,11)=(u8)ebx;
if((!(da>db))){goto L1da482d;}
L1da4825:;
{u32 a=edx,b=M32(esi,352);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1da483a;}
L1da482d:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1da4840;}
L1da4832:;
{u32 a=edx,b=M32(esi,352);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L1da4840;}
L1da483a:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L1da483c:;
M8(ebp,11)=(u8)ebx;

L1da4840:;
x0=v_d(M32(esi,388));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1da4858;}
L1da484d:;
eax=M32(esi,348);
{u32 a=edx,b=M32(eax,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1da4870;}
L1da4858:;
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1da4868;}
L1da485d:;
eax=M32(esi,348);
{u32 a=edx,b=M32(eax,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1da4870;}
L1da4868:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da49ee;}
L1da4870:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
ecx=M32(esi,348);
if((!(da>db))){goto L1da4936;}
L1da487f:;
{u32 a=ecx,b=M32(edi,176);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da490d;}
L1da488b:;
{u32 a=M32(edi,124),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ecx,0);
M32(ebp-0x10u,0)=eax;
if((fa==fb)){goto L1da48a2;}
L1da4896:;
eax=M16(ecx,28);
{u32 a=eax,b=M32(edi,140);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da4902;}
L1da48a2:;
{u32 a=M32(esi,276),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da4902;}
L1da48ab:;
eax=M16(ecx,30);
ecx=M32(esi,8);
M32(ebp-0x8u,0)=eax;
eax=M32(esi,48);
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0xcu,0)=eax;
CP(0x1da48c2)g_esp=esp;eax=f_1d93fc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da49f6;}
L1da48ca:;
eax=M32(esi,276);
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0x8u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1da48de)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,8);
M32(ebp-0xcu,0)=eax;
CP(0x1da48e9)g_esp=esp;eax=f_1d94020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da49f6;}
L1da48f1:;
eax=M32(ebp-0xcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da49f6;}
L1da48fc:;
edx=M32(ebp-0x4u,0);
x1=(V){0,0,0,0};
L1da4902:;
eax=M32(ebp-0x10u,0);
ecx=eax;
M32(esi,348)=eax;
L1da490d:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da4840;}
L1da4915:;
{u32 a=ecx,b=M32(edi,176);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da4840;}
L1da4921:;
eax=M32(edi,172);
ebx=(ebx&0xffffff00u)|(u8)(0);
eax=M32(eax,0);
M32(esi,348)=eax;
goto L1da483c;
L1da4936:;
{u32 a=ecx,b=M32(edi,172);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da49b4;}
L1da493e:;
{u32 a=M32(edi,124),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(ecx,4);
M32(ebp-0x8u,0)=ebx;
if((fa==fb)){goto L1da4956;}
L1da494a:;
eax=M16(ecx,28);
{u32 a=eax,b=M32(edi,140);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da49a9;}
L1da4956:;
{u32 a=M32(esi,276),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da49a9;}
L1da495f:;
eax=M16(ecx,30);
ecx=M32(esi,8);
M32(ebp-0x10u,0)=eax;
eax=M32(esi,48);
esp-=4;M32(esp,0)=0x0u;
M32(ebp-0xcu,0)=eax;
CP(0x1da4976)g_esp=esp;eax=f_1d93fc0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
ebx=eax;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da49e0;}
L1da497c:;
eax=M32(esi,276);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
{u32 t=eax;CP(0x1da498e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ecx=M32(esi,8);
ebx=eax;
CP(0x1da4998)g_esp=esp;eax=f_1d94020(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x6=g_x6;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da49de;}
L1da499c:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da49e0;}
L1da49a0:;
edx=M32(ebp-0x4u,0);
x1=(V){0,0,0,0};
ebx=M32(ebp-0x8u,0);
L1da49a9:;
M32(esi,348)=ebx;
ecx=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,11));
L1da49b4:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da4840;}
L1da49bc:;
{u32 a=ecx,b=M32(edi,172);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da4840;}
L1da49c8:;
eax=M32(edi,176);
ebx=(ebx&0xffffff00u)|(u8)(0);
eax=M32(eax,4);
M32(esi,348)=eax;
goto L1da483c;
L1da49de:;
ebx=eax;
L1da49e0:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1da49eb:;
edx=M32(ebp-0x4u,0);
L1da49ee:;
M32(esi,352)=edx;
L1da49f4:;
eax=0;
L1da49f6:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1da4a00(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da4a00:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x8u;
esi=ecx;
CP(0x1da4a14)g_esp=esp;eax=f_1d9eac0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4b56;}
L1da4a1c:;
{u32 a=M32(esi,332),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da4a31;}
L1da4a24:;
eax=0x1eu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1da4a31:;
eax=M32(esi,0);
ecx=(ebp-0x1u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,12);CP(0x1da4a3c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4b56;}
L1da4a44:;
{u8 a=M8(ebp-0x1u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da4a76;}
L1da4a49:;
ecx=M32(esi,332);
edx=(ebp-0x1u);
esp-=4;M32(esp,0)=edx;
eax=M32(ecx,0);
{u32 t=M32(eax,44);CP(0x1da4a58)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4b56;}
L1da4a60:;
{u8 a=M8(ebp-0x1u,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da4a76;}
L1da4a65:;
eax=M32(esi,44);
{u32 a=eax,b=0x40000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4a76;}
L1da4a6f:;
eax=eax&0xff3fffffu;
goto L1da4aad;
L1da4a76:;
eax=M32(esi,44);
{u32 a=eax,b=0x400000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da4aa8;}
L1da4a80:;
{u32 a=eax,b=0x20000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4aa3;}
L1da4a87:;
eax=eax&0xfffbffffu;
ecx=esi;
eax=eax|0x800000u;
M32(esi,44)=eax;
CP(0x1da4a9b)g_esp=esp;eax=f_1da3820(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4b56;}
L1da4aa3:;
eax=M32(esi,44);
goto L1da4ab0;
L1da4aa8:;
eax=eax|0x400000u;
L1da4aad:;
M32(esi,44)=eax;
L1da4ab0:;
{u32 a=eax,b=0x40000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4b54;}
L1da4abb:;
eax=M32(esi,0);
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,76);CP(0x1da4ac6)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4b56;}
L1da4ace:;
{u8 a=M8(ebp-0x8u,0),b=0x8u;u8 r=a&b;(void)r;fr=r;}
edi=M32(ebp,8);
if(!((i8)fr==0)){goto L1da4afd;}
L1da4ad7:;
{u8 a=M8(ebp,12),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da4aee;}
L1da4adc:;
eax=M32(esi,332);
eax=M32(eax,36);
eax=eax&0x60u;
{u8 a=(u8)eax,b=0x60u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(ebp,12)=((fa==fb)?1:0);
L1da4aee:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=esi;
esp-=4;M32(esp,0)=edi;
CP(0x1da4af9)g_esp=esp;eax=f_1d9cff0(ecx,edx);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4b56;}
L1da4afd:;
ecx=M32(esi,332);
esp-=4;M32(esp,0)=edi;
eax=M32(ecx,0);
{u32 t=M32(eax,28);CP(0x1da4b09)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4b56;}
L1da4b0d:;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x1da4b15)g_esp=esp;eax=f_1da4700(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4b56;}
L1da4b19:;
eax=M32(esi,332);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da4b29;}
L1da4b23:;
{u8 a=M8(eax,36),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da4b54;}
L1da4b29:;
edi=M32(esi,44);
{u32 a=edi,b=0x1000004u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4b40;}
L1da4b34:;
ecx=M32(esi,8);
CP(0x1da4b3c)g_esp=esp;eax=f_1d9cfc0(ecx,0);esp+=4;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da4b54;}
L1da4b40:;
edi=edi&0xfefffffbu;
ecx=esi;
M32(esi,44)=edi;
CP(0x1da4b50)g_esp=esp;eax=f_1da3820(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4b56;}
L1da4b54:;
eax=0;
L1da4b56:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1da4b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};
L1da4b60:;
esp-=4;M32(esp,0)=0x5bu;
CP(0x1da4b67)g_esp=esp;eax=f_1da4b70(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1da4b70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1da4b70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
eax=M32(edi,332);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4b94;}
L1da4b86:;
eax=0x1eu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1da4b94:;
{u8 a=M8(eax,36),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da4ea3;}
L1da4b9e:;
ebx=M32(ebp,8);
{u8 a=(u8)ebx,b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da4bad;}
L1da4ba6:;
esp-=4;M32(esp,0)=0x0u;
CP(0x1da4bad)g_esp=esp;eax=f_1da4700(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
L1da4bad:;
eax=ebx;
{u32 b=0x4u,a=eax;u32 r=a&b;eax=r;fr=r;}
M32(esp,12)=eax;
if(!((i32)fr==0)){goto L1da4c14;}
L1da4bb8:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,112);CP(0x1da4bc9)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xfff00000u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,128);CP(0x1da4bde)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4ea5;}
L1da4be6:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,140);CP(0x1da4bf2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4ea5;}
L1da4bfa:;
ecx=M32(edi,60);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da4c14;}
L1da4c01:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x1da4c09)g_esp=esp;eax=f_1d8cfa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
esp-=4;M32(esp,0)=ecx;
ecx=M32(edi,60);
esp-=4;M32(esp,0)=0x0u;
CP(0x1da4c14)g_esp=esp;eax=f_1d92860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L1da4c14:;
ecx=M32(edi,332);
eax=M32(ecx,0);
{u32 t=M32(eax,36);CP(0x1da4c1f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4ea5;}
L1da4c27:;
{u8 a=(u8)ebx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da4c3e;}
L1da4c2c:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1da4c36)g_esp=esp;eax=f_1da5a40(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4ea5;}
L1da4c3e:;
eax=M32(edi,332);
eax=M32(eax,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da4c72;}
L1da4c4b:;
{u32 t=(eax+208);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
eax=M32(edi,332);
ecx=M32(eax,24);
{u32 a=M32(ecx,208),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da4c72;}
L1da4c63:;
eax=M32(edi,8);
eax=M32(eax+0x11004u,0);
M32(ecx,216)=eax;
L1da4c72:;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da4d39;}
L1da4c7b:;
esi=M32(edi,8);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da4db9;}
L1da4c86:;
ecx=M32(edi,296);
edx=(edi+292);
eax=M32(edx,0);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
ecx=M32(edi,312);
eax=M32(edi,308);
M32(edx,4)=edx;
M32(edx,0)=edx;
M32(edx,12)=0xffffffffu;
M32(edx,8)=0x0u;
edx=(edi+308);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
ecx=M32(edi,284);
eax=M32(edi,280);
M32(edx,4)=edx;
M32(edx,0)=edx;
M32(edx,12)=0xffffffffu;
M32(edx,8)=0x0u;
edx=(edi+280);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
ecx=(esi+704);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
M32(edx,4)=edx;
M32(edx,0)=edx;
eax=(esi+984);
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
ecx=ecx&eax;
eax=M32(ecx,0);
M32(edx,0)=eax;
M32(edx,4)=ecx;
M32(eax,4)=edx;
eax=M32(edx,4);
M32(eax,0)=edx;
{u32 t=(esi+304);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
{u32 t=(edi+44),b=0xfffeffffu;M32(t,0)=(u32)(M32(t,0)&b);}
M32(edi,340)=0xffffffffu;
L1da4d39:;
{u32 t=(edi+44),b=0xfffbffffu;M32(t,0)=(u32)(M32(t,0)&b);}
esi=M32(edi,332);
{u8 a=(u8)ebx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da4d6d;}
L1da4d4b:;
{u32 a=M32(edi,276),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da4d6d;}
L1da4d54:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(edi,48);esp-=4;M32(esp,0)=t;}
ecx=edi;
CP(0x1da4d65)g_esp=esp;eax=f_1da0b30(ecx,edx);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4ea5;}
L1da4d6d:;
eax=M32(edi,332);
{u8 a=M8(eax,36),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da4d7d;}
L1da4d79:;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da4ddc;}
L1da4d7d:;
ecx=M32(esi,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da4dc7;}
L1da4d84:;
eax=M32(ecx,0);
eax=M32(eax,0);
{u32 t=eax;CP(0x1da4d8a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da4dc7;}
L1da4d8e:;
ecx=M32(edi,8);
esp-=4;M32(esp,0)=0x8u;
CP(0x1da4d98)g_esp=esp;eax=f_1d93f60(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,16)=0x0u;
ecx=M32(edi,8);
esp-=4;M32(esp,0)=0x8u;
CP(0x1da4db7)g_esp=esp;eax=f_1d93f90(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
goto L1da4ddc;
L1da4db9:;
eax=0x1fu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1da4dc7:;
M32(esi,24)=0x0u;
M32(esi,28)=0x0u;
M32(esi,16)=0x0u;
L1da4ddc:;
esi=M32(esp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4e31;}
L1da4de4:;
eax=M32(edi,68);
M32(edi,64)=eax;
M32(edi,60)=eax;
eax=M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da4e11;}
L1da4df4:;
ecx=M32(edi,8);
esp=esp-0x8u;
ecx=ecx+0x10784u;
esp-=4;M32(esp,0)=eax;
CP(0x1da4e06)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=(eax&0xffff0000u)|(u16)(M16(edi,38));
M16(edi,38)=(u16)eax;
M32(edi,40)=esi;
L1da4e11:;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da4e31;}
L1da4e18:;
ecx=M32(edi,8);
esp=esp-0x8u;
ecx=ecx+0x105b4u;
esp-=4;M32(esp,0)=eax;
CP(0x1da4e2a)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,12)=0x0u;
L1da4e31:;
{u32 a=M32(edi,340),b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da4ea3;}
L1da4e3a:;
{u32 a=M32(edi,44),b=0x40000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4ea3;}
L1da4e43:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr<0)){goto L1da4ea3;}
L1da4e47:;
M32(edi,332)=0x0u;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4e61;}
L1da4e55:;
M32(edi,276)=esi;
M32(edi,348)=esi;
L1da4e61:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da4ea3;}
L1da4e66:;
esi=M32(edi,48);
edx=esi;
eax=M32(edi,328);
{u32 n=17;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
esi=esi&0xfffu;
{u32 n=29;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 n=12;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
esi=esi|edx;
ecx=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 n=16;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=ecx,b=0xffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x1u;
if((ca<cb)){eax=ecx;}
esi=esi|eax;
esi=esi+esi;
esi=esi|0x1u;
M32(edi,48)=esi;
L1da4ea3:;
eax=0;
L1da4ea5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1da4eb0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da4eb0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=M32(esi,332),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da500e;}
L1da4ec4:;
ecx=M32(esi,20);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da500e;}
L1da4ecf:;
edx=(edx&0xffffff00u)|(u8)(M8(ebp,8));
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,44);
eax=edi;
eax=eax&0xfffffffeu;
edi=edi|0x1u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){edi=eax;}
eax=(u8)edx;
M32(esi,44)=edi;
{u8 a=M8(ecx,44),b=0x10u;u8 r=a&b;(void)r;fr=r;}
ecx=0x1u;
if(((i8)fr==0)){ecx=eax;}
ebx=(ebx&0xffffff00u)|(u8)((u8)ecx);
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da4f45;}
L1da4efc:;
{u32 a=edi,b=0x40000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da4f45;}
L1da4f04:;
edi=edi&0xfffbffffu;
M32(ebp-0x4u,0)=0x0u;
ecx=esi;
M32(esi,44)=edi;
CP(0x1da4f1b)g_esp=esp;eax=f_1da3820(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=M32(esi,0);
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,76);CP(0x1da4f26)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(ebp-0x4u,0),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da4f45;}
L1da4f2c:;
{u32 t=(esi+44),b=0x80000u;M32(t,0)=(u32)(M32(t,0)|b);}
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
CP(0x1da4f3e)g_esp=esp;eax=f_1da4a00(ecx,edx);esp+=12;edx=RG(edx);
{u32 t=(esi+44),b=0xfff7ffffu;M32(t,0)=(u32)(M32(t,0)&b);}
L1da4f45:;
eax=M32(esi,0);
ecx=(ebp+11);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,248);CP(0x1da4f53)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5005;}
L1da4f5b:;
eax=M32(esi,20);
{u8 a=M8(eax,44),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da4f9b;}
L1da4f64:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da4f9b;}
L1da4f68:;
{u8 a=M8(ebp,11),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da4f9b;}
L1da4f6e:;
ecx=M32(esi,60);
eax=(eax&0xffffff00u)|(u8)((u8)ebx);
eax=(eax&0xffffff00u)|(u8)((u8)eax^0x1u);
M8(ebp-0x4u,0)=(u8)eax;
edi=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
CP(0x1da4f83)g_esp=esp;eax=f_1d8cfa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5005;}
L1da4f87:;
ecx=M32(esi,68);
{u32 a=ecx,b=M32(esi,60);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da4f9b;}
L1da4f8f:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=edi;
CP(0x1da4f97)g_esp=esp;eax=f_1d8cfa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5005;}
L1da4f9b:;
ecx=M32(esi,332);
esp-=4;M32(esp,0)=ebx;
eax=M32(ecx,0);
{u32 t=M32(eax,40);CP(0x1da4fa7)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5005;}
L1da4fab:;
eax=M32(esi,20);
eax=M32(eax,44);
eax=eax&0x10u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da5003;}
L1da4fb8:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da4fe6;}
L1da4fbc:;
{u8 a=M8(ebp,11),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da4fe6;}
L1da4fc1:;
ecx=M32(esi,68);
{u32 a=ecx,b=M32(esi,60);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da4fd6;}
L1da4fc9:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x1da4fd2)g_esp=esp;eax=f_1d8cfa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5005;}
L1da4fd6:;
ecx=M32(esi,60);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
CP(0x1da4fe2)g_esp=esp;eax=f_1d8cfa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5005;}
L1da4fe6:;
eax=M32(esi,44);
{u32 a=eax,b=0x800000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da5003;}
L1da4ff0:;
eax=eax&0xff3fffffu;
ecx=esi;
M32(esi,44)=eax;
CP(0x1da4fff)g_esp=esp;eax=f_1da3820(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5005;}
L1da5003:;
eax=0;
L1da5005:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da500e:;
eax=0x1eu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da5020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1da5020:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5031;}
L1da502a:;
eax=(edx+31);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da5031:;
{u32 a=M32(ecx,332),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da5043;}
L1da503a:;
eax=0x1eu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da5043:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,44));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
M8(edx,0)=(u8)eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da5050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1da5050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
x1=v_d(M32(ebp,8));
M32(ebp,8)=x1[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da5079;}
L1da506f:;
eax=0x1du;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da5079:;
ecx=M32(esi,332);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da50ea;}
L1da5083:;
{u32 a=M32(esi,68),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da50ea;}
L1da5089:;
x0=v_d(M32(esi,28));
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(0);
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1da509c;}
L1da509a:;
ebx=(ebx&0xffffff00u)|(u8)(0x1u);
L1da509c:;
{u8 a=M8(esi,44),b=0x2u;u8 r=a&b;(void)r;fr=r;}
M32(esi,28)=x1[0];
if(((i8)fr==0)){goto L1da50aa;}
L1da50a7:;
x1=(V){0,0,0,0};
L1da50aa:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x1[0];
{u32 t=M32(eax,48);CP(0x1da50b5)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da50e4;}
L1da50b9:;
ecx=M32(ebp,12);
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da50c4;}
L1da50c0:;
{u8 a=(u8)ecx,b=(u8)ecx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da50e2;}
L1da50c4:;
eax=M32(esi,332);
{u32 a=M32(eax,36),b=0x10000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da50e2;}
L1da50d3:;
esp-=4;M32(esp,0)=ecx;
esp=esp-0x8u;
ecx=esi;
CP(0x1da50de)g_esp=esp;eax=f_1d9eac0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da50e4;}
L1da50e2:;
eax=0;
L1da50e4:;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da50ea:;
eax=0x1eu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da5100(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1da5100:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5111;}
L1da510a:;
eax=(edx+31);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da5111:;
{u32 a=M32(ecx,332),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da5123;}
L1da511a:;
eax=0x1eu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da5123:;
eax=M32(ecx,28);
M32(edx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da5130(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da5130:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
x1=v_d(M32(ebp,8));
esp-=4;M32(esp,0)=esi;
esi=ecx;
M32(ebp-0x4u,0)=x1[0];
ecx=M32(ebp-0x4u,0);
eax=ecx;
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da5166;}
L1da5152:;
{u32 a=ecx,b=0x7fffffu;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da5166;}
L1da515a:;
eax=0x1du;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da5166:;
eax=M32(esi,0);
ecx=(ebp-0x4u);
x0=(V){0,0,0,0};
x0=S_maxss(x0,x1);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
M32(esi,32)=x0[0];
{u32 t=M32(eax,144);CP(0x1da5182)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da51a8;}
L1da5186:;
x1=v_d(M32(ebp,8));
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=0x1u;
g_x1=x1;CP(0x1da5195)g_esp=esp;eax=f_1d932f0(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da51a8;}
L1da5199:;
x1=v_d(M32(esi,388));
ecx=esi;
g_x1=x1;CP(0x1da51a8)g_esp=esp;eax=f_1da51b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
L1da51a8:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da51b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1=g_x1;V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1da51b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
M32(ebp-0x4u,0)=x1[0];
eax=M32(ebp-0x4u,0);
eax=eax&0x7f800000u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da51d5;}
L1da51cb:;
eax=0x1du;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1da51d5:;
ecx=M32(esi,332);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da525b;}
L1da51df:;
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da525b;}
L1da51e5:;
x0=v_d(M32(esi,388));
M32(ebp-0x4u,0)=x0[0];
x0=v_d(M32(ecx,80));
x0=S_maxss(x0,x1);
x1=v_d(M32(ecx,76));
esp-=4;M32(esp,0)=ecx;
x1=S_minss(x1,x0);
M32(esi,388)=x1[0];
eax=M32(ecx,0);
M32(esp,0)=x1[0];
{u32 t=M32(eax,52);CP(0x1da5217)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5260;}
L1da521b:;
{u32 a=M32(esi,348),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da5254;}
L1da5223:;
x2=v_d(M32(ebp-0x4u,0));
x1=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1da523d;}
L1da5230:;
x0=v_d(M32(esi,388));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1da524b;}
L1da523d:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1da5254;}
L1da5242:;
{double a=v_f(x1),b=MF(esi,388);da=a;db=b;}
if((!(da>db))){goto L1da5254;}
L1da524b:;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1da5254)g_esp=esp;eax=f_1da4700(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
L1da5254:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1da525b:;
eax=0x1eu;
L1da5260:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1da5270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da5270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x1000u;
esp=esp-0x1000u;
x0=v_d(M32(ebp,8));
esp-=4;M32(esp,0)=esi;
M32(ebp,8)=x0[0];
esi=ecx;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
eax=eax&0x7f800000u;
edi=0;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da5424;}
L1da52a0:;
x1=v_d(M32(ebp,12));
M32(ebp,8)=x1[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da5424;}
L1da52bd:;
x2=v_d(M32(ebp,16));
M32(ebp,8)=x2[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da5424;}
L1da52da:;
x3=v_d(M32(ebp,20));
M32(ebp,8)=x3[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da5424;}
L1da52f7:;
x4=v_d(M32(ebp,24));
M32(ebp,8)=x4[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da5424;}
L1da5314:;
x5=v_d(M32(ebp,28));
M32(ebp,8)=x5[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da5424;}
L1da5331:;
x6=v_d(M32(ebp,32));
M32(ebp,8)=x6[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da5424;}
L1da534e:;
x7=v_d(M32(ebp,36));
M32(ebp,8)=x7[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da5424;}
L1da536b:;
eax=M32(esi,332);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da5417;}
L1da5379:;
{u32 a=M32(esi,20),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da5417;}
L1da5382:;
ecx=M32(eax,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da5391;}
L1da5389:;
edx=M32(ecx,76);
edi=M32(ecx,88);
goto L1da539f;
L1da5391:;
eax=M32(eax,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da5417;}
L1da5398:;
edx=M16(eax,192);
L1da539f:;
ecx=M32(esi,380);
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1000u);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=edi;
esp=esp-0x10u;
M32(esp,12)=x7[0];
M32(esp,8)=x6[0];
M32(esp,4)=x5[0];
M32(esp,0)=x4[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;CP(0x1da53d0)g_esp=esp;eax=f_1d8e9b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5429;}
L1da53d7:;
eax=M32(esi,380);
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da53f4;}
L1da53e2:;
{u32 a=eax,b=0x3e8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da53f4;}
L1da53e9:;
eax=M32(esi,8);
ecx=M32(eax,1188);
goto L1da53f9;
L1da53f4:;
ecx=0x2u;
L1da53f9:;
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=(ebp-0x1000u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,100);CP(0x1da540f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
L1da5417:;
edi=M32(esp,0);esp+=4;
eax=0x1eu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
L1da5424:;
eax=0x1du;
L1da5429:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_1da5440(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da5440:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x100cu;
esp=esp-0x100cu;
eax=M32(ecx,332);
M32(ebp-0xcu,0)=ecx;
esp-=4;M32(esp,0)=ebx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da55d5;}
L1da545f:;
{u32 a=M32(ecx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da55d5;}
L1da5469:;
edx=M32(eax,24);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da5475;}
L1da5470:;
ebx=M32(edx,76);
goto L1da5487;
L1da5475:;
eax=M32(eax,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da55d5;}
L1da5480:;
ebx=M16(eax,192);
L1da5487:;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,12);
M32(ebp-0x4u,0)=ebx;
{u32 a=esi,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1da54a0;}
L1da5493:;
esi=M32(esp,0);esp+=4;
eax=0x1fu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da54a0:;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
ecx=0;
M32(ebp-0x8u,0)=0x1du;

L1da54b0:;
x0=v_d(M32(edi+ecx*4,0));
edx=0;
M32(ebp,12)=x0[0];
eax=M32(ebp,12);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=M32(ebp-0x8u,0);}
if((fa==fb)){goto L1da55ca;}
L1da54d3:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1da54b0;}
L1da54d8:;
esp-=4;M32(esp,0)=0x1000u;
eax=(ebp-0x100cu);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1da54eb)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=v_d(M32(0x398fe6cu,0));
esp=esp+0xcu;
ecx=0;
{u32 a=ebx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1da5581;}
L1da5501:;
edx=M32(ebp,8);
edi=(ebp-0xf88u);
ebx=ebx+0xfffffffdu;
edx=edx+0x8u;
M32(ebp,12)=ebx;
ebx=(ecx+2);
L1da5516:;
x0=x1;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1da5522;}
L1da551d:;
x0=v_d(M32(edx-0x8u,0));
L1da5522:;
eax=(ebx-0x1u);
M32(edi-0x84u,0)=x0[0];
x0=x1;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1da5539;}
L1da5534:;
x0=v_d(M32(edx-0x4u,0));
L1da5539:;
M32(edi,0)=x0[0];
x0=x1;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1da5548;}
L1da5544:;
x0=v_d(M32(edx,0));
L1da5548:;
eax=(ebx+1);
M32(edi,132)=x0[0];
x0=x1;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1da555f;}
L1da555a:;
x0=v_d(M32(edx,4));
L1da555f:;
M32(edi,264)=x0[0];
ecx=ecx+0x4u;
edx=edx+0x10u;
ebx=ebx+0x4u;
edi=edi+0x210u;
{u32 a=ecx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1da5516;}
L1da557b:;
ebx=M32(ebp-0x4u,0);
edi=M32(ebp,8);
L1da5581:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1da55ac;}
L1da5585:;
eax=ecx*0x84u;
eax=(ebp+eax-0x100cu);
L1da5592:;
x0=x1;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1da559e;}
L1da5599:;
x0=v_d(M32(edi+ecx*4,0));
L1da559e:;
M32(eax,0)=x0[0];
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x84u;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1da5592;}
L1da55ac:;
ecx=M32(ebp-0xcu,0);
edx=(ebp-0x100cu);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x20u;
esp-=4;M32(esp,0)=ebx;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,100);CP(0x1da55c1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da55ca:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=edx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da55d5:;
eax=0x1eu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da55f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1da55f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp,24);esp-=4;M32(esp,0)=t;}
esi=ecx;
M8(ebp-0x1u,0)=0x0u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1da5611)g_esp=esp;eax=f_1d9ef80(ecx,edx);esp+=24;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da56b8;}
L1da5619:;
eax=M32(esi,332);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da56b3;}
L1da5627:;
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da56b3;}
L1da5631:;
{u8 a=M8(ebp,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da563d;}
L1da5637:;
{u8 a=M8(eax,32),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da5651;}
L1da563d:;
eax=M32(esi,0);
ecx=(ebp-0x1u);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
{u32 t=M32(eax,248);CP(0x1da564b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da565a;}
L1da5651:;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L1da565a:;
eax=M32(esi,0);
ecx=(ebp-0x8u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0xfffffffeu;
ecx=esi;
{u32 t=M32(eax,144);CP(0x1da566a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da56b8;}
L1da566e:;
eax=M32(ebp-0x8u,0);
ecx=M32(eax,344);
eax=M32(esi,332);
eax=(eax&0xffffff00u)|(u8)(M8(eax,38));
eax=(eax&0xffffff00u)|(u8)((u8)eax^0xffu);
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
eax=M32(esi,44);
eax=eax&0xc0000u;
{u32 a=eax;u32 r=0-a;eax=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
eax=eax&0xffffffc0u;
eax=eax+0x40u;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1da56ac)g_esp=esp;eax=f_1dad580(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
L1da56b3:;
eax=0x1eu;
L1da56b8:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_1da56c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da56c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ecx,332);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da5721;}
L1da56cd:;
{u32 a=M32(ecx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da5721;}
L1da56d3:;
x1=v_d(M32(ebp,8));
M32(ebp,8)=x1[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da56f5;}
L1da56ec:;
eax=0x1du;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da56f5:;
x0=(V){0,0,0,0};
x0=S_maxss(x0,x1);
x1=v_d(M32(0x398fe6cu,0));
esp-=4;M32(esp,0)=ecx;
x1=S_minss(x1,x0);
M32(ecx,376)=x1[0];
ecx=edx;
eax=M32(edx,0);
M32(esp,0)=x1[0];
{u32 t=M32(eax,80);CP(0x1da571d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da5721:;
eax=0x1eu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da5730(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1da5730:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=ecx;
{u32 a=M32(eax,332),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da5747;}
L1da573e:;
eax=0x1eu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
L1da5747:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5757;}
L1da574e:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
L1da5757:;
eax=M32(eax,376);
M32(ecx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1da5770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1da5770:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,332);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da57e6;}
L1da577d:;
{u32 a=M32(ecx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da57e6;}
L1da5783:;
{u8 a=M8(eax,32),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da5792;}
L1da5789:;
eax=0x28u;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1da5792:;
x2=v_d(M32(0x398fe6cu,0));
x0=(V){0,0,0,0};
x1=x2;
x1=S_minss(x1,v_d(M32(ebp,8)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1da57ad;}
L1da57aa:;
x1=(V){0,0,0,0};
L1da57ad:;
x2=S_minss(x2,v_d(M32(ebp,12)));
M32(ecx,144)=x1[0];
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
if((da>db)){goto L1da57c2;}
L1da57bf:;
x0=x2;
L1da57c2:;
{u8 a=M8(ebp,16),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M32(ecx,148)=x0[0];
if((fa==fb)){goto L1da57e0;}
L1da57d0:;
M32(ecx,152)=x1[0];
M32(ecx,156)=x0[0];
L1da57e0:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
L1da57e6:;
eax=0x1eu;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;return eax;
}
u32 f_1da57f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1da57f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,332);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da58b7;}
L1da5801:;
{u32 a=M32(ecx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da58b7;}
L1da580b:;
{u8 a=M8(eax,32),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da581a;}
L1da5811:;
eax=0x28u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da581a:;
x2=v_d(M32(ebp,8));
M32(ebp,8)=x2[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da58ae;}
L1da5833:;
x3=v_d(M32(ebp,12));
M32(ebp,8)=x3[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da58ae;}
L1da584c:;
x1=v_d(M32(0x398fe6cu,0));
x0=x1;
x0=S_minss(x0,x2);
x2=(V){0,0,0,0};
{double a=v_f(x2),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1da5866;}
L1da5863:;
x0=(V){0,0,0,0};
L1da5866:;
x1=S_minss(x1,x3);
M32(ecx,160)=x0[0];
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1da587a;}
L1da5877:;
x2=x1;
L1da587a:;
x0=v_d(M32(ecx,148));
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x8u;
M32(ecx,164)=x2[0];
M32(esp,4)=x0[0];
x0=v_d(M32(ecx,144));
M32(esp,0)=x0[0];
{u32 t=M32(eax,204);CP(0x1da58aa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da58ae:;
eax=0x1du;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da58b7:;
eax=0x1eu;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da58c0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1da58c0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,332);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da5906;}
L1da58cd:;
{u32 a=M32(ecx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da5906;}
L1da58d3:;
{u8 a=M8(eax,32),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da58e2;}
L1da58d9:;
eax=0x28u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da58e2:;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da58f1;}
L1da58e9:;
eax=M32(ecx,160);
M32(edx,0)=eax;
L1da58f1:;
edx=M32(ebp,12);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da5900;}
L1da58f8:;
eax=M32(ecx,164);
M32(edx,0)=eax;
L1da5900:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da5906:;
eax=0x1eu;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da5910(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1da5910:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ecx,332);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da5998;}
L1da591d:;
{u32 a=M32(ecx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da5998;}
L1da5923:;
{u8 a=M8(edx,32),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da5932;}
L1da5929:;
eax=0x28u;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da5932:;
x1=v_d(M32(ebp,8));
M32(ebp,8)=x1[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da5954;}
L1da594b:;
eax=0x1du;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da5954:;
x0=(V){0,0,0,0};
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1da598f;}
L1da595c:;
x0=v_d(M32(0x398fe6cu,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((da>db)){goto L1da598f;}
L1da5969:;
M32(ecx,188)=x1[0];
{u8 a=M8(edx,36),b=0x20u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da5989;}
L1da5977:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1da5989;}
L1da597c:;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x1da5985)g_esp=esp;eax=f_1da4a00(ecx,edx);esp+=12;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da5989:;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da598f:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da5998:;
eax=0x1eu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da59b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da59b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=ecx;
eax=M32(esi,332);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da59ff;}
L1da59c0:;
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da59ff;}
L1da59c6:;
{u32 a=M32(eax,36),b=0x10000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da59d9;}
L1da59cf:;
eax=0x3au;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da59d9:;
x0=v_d(M32(ebp,12));
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=x0[0];
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1da59ec)g_esp=esp;eax=f_1d9ed90(ecx,0);esp+=12;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5a04;}
L1da59f0:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,60);CP(0x1da59fa)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da59ff:;
eax=0x1eu;
L1da5a04:;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da5a10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};
L1da5a10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,332);
esp-=4;M32(esp,0)=ecx;
eax=M32(esi,0);
edx=M32(eax,84);
eax=M32(ebp,8);
x0=v_d(M32(ecx+eax*4,244));
ecx=esi;
M32(esp,0)=x0[0];
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1da5a36)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da5a40(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da5a40:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,20);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da5a7f;}
L1da5a52:;
edx=(esi+356);
{u32 a=M32(edx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da5a65;}
L1da5a5c:;
{u32 a=M32(edx,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da5bbb;}
L1da5a65:;
{u32 t=(edi+332);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;}
ecx=M32(edx,4);
eax=M32(edx,0);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
M32(edx,4)=edx;
M32(edx,0)=edx;
L1da5a7f:;
M32(esi,20)=ebx;
M32(esi,364)=esi;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da5bbb;}
L1da5a90:;
eax=M32(ebx,304);
ecx=(ebx+304);
edx=(esi+356);
M32(edx,0)=eax;
M32(edx,4)=ecx;
M32(eax,4)=edx;
eax=M32(edx,4);
M32(eax,0)=edx;
eax=M32(esi,20);
{u32 t=(eax+332);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
{u32 a=M32(esi,332),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da5acd;}
L1da5ac1:;
eax=0x1eu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1da5acd:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da5bbb;}
L1da5ad7:;
ebx=M32(esi,20);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da5b46;}
L1da5ade:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da5b13;}
L1da5ae2:;
eax=M32(edi,0);
ecx=(ebp+12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0xfffffffdu;
ecx=edi;
{u32 t=M32(eax,144);CP(0x1da5af2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5bbd;}
L1da5afa:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da5b13;}
L1da5b01:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
CP(0x1da5b0b)g_esp=esp;eax=f_1d92700(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5bbd;}
L1da5b13:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da5b46;}
L1da5b17:;
eax=M32(ebx,0);
ecx=(ebp+12);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0xfffffffdu;
ecx=ebx;
{u32 t=M32(eax,144);CP(0x1da5b27)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5bbd;}
L1da5b2f:;
ecx=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da5b46;}
L1da5b36:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,60);esp-=4;M32(esp,0)=t;}
CP(0x1da5b42)g_esp=esp;eax=f_1d91d60(ecx,0);esp+=24;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5bbd;}
L1da5b46:;
eax=M32(esi,0);
ecx=esi;
edx=M32(eax,44);
eax=M32(esi,44);
{u32 n=1;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1da5b5a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5bbd;}
L1da5b5e:;
eax=M32(esi,0);
ecx=esi;
edx=M32(eax,8);
eax=(eax&0xffffff00u)|(u8)(M8(esi,44));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1da5b70)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5bbd;}
L1da5b74:;
eax=M32(esi,0);
x0=v_d(M32(esi,28));
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(esp,0)=x0[0];
{u32 t=M32(eax,16);CP(0x1da5b88)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,332);
{u8 a=M8(eax,32),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da5bac;}
L1da5b94:;
eax=(u32)(i32)(i16)M16(esi,36);
ecx=esi;
edx=M32(esi,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
eax=(u32)(i32)(i16)M16(esi,38);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,100);CP(0x1da5bac)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1da5bac:;
x1=v_d(M32(esi,388));
ecx=esi;
g_x1=x1;CP(0x1da5bbb)g_esp=esp;eax=f_1da51b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
L1da5bbb:;
eax=0;
L1da5bbd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1da5bd0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1da5bd0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5be7;}
L1da5bde:;
edi=M32(esp,0);esp+=4;
eax=(esi+31);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da5be7:;
M8(esi,0)=0x0u;
ecx=M32(edi,332);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5bfd;}
L1da5bf4:;
edi=M32(esp,0);esp+=4;
eax=(ecx+30);
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da5bfd:;
{u8 a=M8(ecx,36),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da5cb5;}
L1da5c07:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,88);CP(0x1da5c0f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5cb7;}
L1da5c17:;
{u8 a=M8(esi,0),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da5cb5;}
L1da5c1f:;
eax=M32(edi,332);
{u32 a=M32(eax,36),b=0x10000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5cb5;}
L1da5c32:;
{u32 a=M32(edi,300),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(edi,340)=0xffffffffu;
if((fa==fb)){goto L1da5c71;}
L1da5c45:;
esi=(edi+292);
ecx=esi;
CP(0x1da5c52)g_esp=esp;eax=f_1da0bb0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(edi,8);
ecx=ecx+0x448u;
eax=M32(ecx,4);
M32(esi,4)=eax;
M32(esi,0)=ecx;
M32(ecx,4)=esi;
eax=M32(esi,4);
M32(eax,0)=esi;
M32(edi,300)=edi;
L1da5c71:;
{u32 a=M32(edi,316),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da5cb5;}
L1da5c7a:;
eax=M32(edi,332);
esp-=4;M32(esp,0)=ebx;
ebx=M32(eax,24);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da5cb4;}
L1da5c88:;
esi=(edi+308);
ecx=esi;
CP(0x1da5c95)g_esp=esp;eax=f_1da0bb0(ecx,0);esp+=4;edx=RG(edx);
ecx=M32(ebx,192);
ecx=ecx+0x20u;
eax=M32(ecx,4);
M32(esi,4)=eax;
M32(esi,0)=ecx;
M32(ecx,4)=esi;
eax=M32(esi,4);
M32(eax,0)=esi;
M32(edi,316)=edi;
L1da5cb4:;
ebx=M32(esp,0);esp+=4;
L1da5cb5:;
eax=0;
L1da5cb7:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da5cc0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da5cc0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5cd1;}
L1da5cca:;
eax=(edx+31);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da5cd1:;
ecx=M32(ecx,332);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5ce4;}
L1da5cdb:;
M8(edx,0)=(u8)ecx;
eax=(ecx+30);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da5ce4:;
eax=M32(ecx,0);
M32(ebp,8)=edx;
ebp=M32(esp,0);esp+=4;
{u32 t=M32(eax,92);g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_1da5cf0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1da5cf0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5d01;}
L1da5cfa:;
eax=(edx+31);
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1da5d01:;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,332);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da5e7d;}
L1da5d10:;
eax=M32(ecx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da5e7d;}
L1da5d1b:;
{u32 a=M32(ecx,44),b=0x800002u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da5d31;}
L1da5d24:;
M32(edx,0)=0x0u;
eax=0;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1da5d31:;
{u8 a=M8(esi,32),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da5e0d;}
L1da5d3b:;
x3=v_d(M32(ecx,188));
x2=v_d(M32(0x398fe6cu,0));
{double a=v_f(x2),b=v_f(x3);da=a;db=b;}
if((!(da>db))){goto L1da5dc7;}
L1da5d50:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x4=x2;
x4=S_subss(x4,x3);
if((fa==fb)){goto L1da5d67;}
L1da5d5d:;
x5=v_d(M32(ecx,368));
goto L1da5d6a;
L1da5d67:;
x5=x2;
L1da5d6a:;
x0=x3;
x1=x3;
x1=S_mulss(x1,v_d(M32(ecx,116)));
x0=S_mulss(x0,v_d(M32(ecx,72)));
x1=S_addss(x1,x4);
x0=S_addss(x0,x4);
x1=S_mulss(x1,x0);
x0=x2;
x0=S_subss(x0,v_d(M32(ecx,144)));
x2=S_subss(x2,v_d(M32(ecx,160)));
x0=S_mulss(x0,x3);
x2=S_mulss(x2,x3);
x3=S_mulss(x3,v_d(M32(eax,348)));
x0=S_addss(x0,x4);
x2=S_addss(x2,x4);
x3=S_addss(x3,x4);
x1=S_mulss(x1,x0);
x1=S_mulss(x1,x2);
x1=S_mulss(x1,x5);
x1=S_mulss(x1,x3);
goto L1da5e25;
L1da5dc7:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da5dd7;}
L1da5dcd:;
x3=v_d(M32(ecx,368));
goto L1da5dda;
L1da5dd7:;
x3=x2;
L1da5dda:;
x1=v_d(M32(ecx,116));
x0=x2;
x1=S_mulss(x1,v_d(M32(ecx,72)));
x0=S_subss(x0,v_d(M32(ecx,144)));
x2=S_subss(x2,v_d(M32(ecx,160)));
x1=S_mulss(x1,x0);
x1=S_mulss(x1,x2);
x1=S_mulss(x1,x3);
x1=S_mulss(x1,v_d(M32(eax,348)));
goto L1da5e25;
L1da5e0d:;
{u8 a=M8(ebp,12),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da5e1d;}
L1da5e13:;
x1=v_d(M32(ecx,368));
goto L1da5e25;
L1da5e1d:;
x1=v_d(M32(0x398fe6cu,0));
L1da5e25:;
x1=S_mulss(x1,v_d(M32(eax,344)));
x2=(V){0,0,0,0};
x0=(V){0,0,0,0};
M32(edx,0)=x1[0];
x1=S_mulss(x1,v_d(M32(ecx,52)));
M32(edx,0)=x1[0];
x1=S_addss(x1,v_d(M32(ecx,56)));
M32(edx,0)=x1[0];
eax=M32(ecx,332);
eax=M32(eax,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da5e5e;}
L1da5e56:;
x0=v_d(M32(eax,212));
L1da5e5e:;
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1da5e6b;}
L1da5e67:;
x1=S_mulss(x1,x0);
L1da5e6b:;
x1=S_andps(x1,MV(0x399a940u,0));
eax=0;
M32(edx,0)=x1[0];
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1da5e7d:;
eax=0x1eu;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1da5e90(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da5e90:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esp+16);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
eax=M32(esi,64);
edi=M32(esi,60);
M32(esp,28)=eax;
eax=M32(esi,68);
M32(esp,20)=eax;
eax=M32(esi,0);
{u32 t=M32(eax,12);CP(0x1da5ebb)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5f95;}
L1da5ec3:;
ecx=M32(ebp,8);
ebx=edi;
eax=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
edx=M32(esp,24);
if(!((i32)fr==0)){ebx=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(esi,60)=ebx;
if(!((i32)fr==0)){edx=eax;}
eax=M32(esp,16);
M32(esi,64)=edx;
M32(esi,68)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da5f93;}
L1da5eee:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,72));
ecx=ebx;
{u8 a=M8(esp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,28)=(u8)eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
M8(esp,28)=((fa==fb)?1:0);
{u32 t=M32(edi,68);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,56);esp-=4;M32(esp,0)=t;}
CP(0x1da5f16)g_esp=esp;eax=f_1d8d0b0(ecx,0);esp+=24;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5f95;}
L1da5f1a:;
x1=v_d(M32(esi,32));
ecx=ebx;
esp-=4;M32(esp,0)=0x1u;
g_x1=x1;CP(0x1da5f28)g_esp=esp;eax=f_1d932f0(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5f95;}
L1da5f2c:;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
ecx=ebx;
CP(0x1da5f39)g_esp=esp;eax=f_1d8cfa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5f95;}
L1da5f3d:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1da5f49)g_esp=esp;eax=f_1d8d0b0(ecx,0);esp+=24;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5f95;}
L1da5f4d:;
x1=v_d(M32(0x398fe6cu,0));
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
g_x1=x1;CP(0x1da5f5e)g_esp=esp;eax=f_1d932f0(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5f95;}
L1da5f62:;
{u32 a=edi,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da5f77;}
L1da5f68:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=edi;
CP(0x1da5f73)g_esp=esp;eax=f_1d8cfa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5f95;}
L1da5f77:;
ecx=M32(esi,332);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da5f93;}
L1da5f81:;
edx=M32(esp,20);
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da5f93;}
L1da5f89:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,40);CP(0x1da5f8f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da5f95;}
L1da5f93:;
eax=0;
L1da5f95:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da5fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da5fa0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,332);
esp=esp-0x34u;
esp-=4;M32(esp,0)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6012;}
L1da5fb1:;
{u32 a=M32(ecx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da6012;}
L1da5fb7:;
esi=M32(eax,24);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da5ff6;}
L1da5fbe:;
esp-=4;M32(esp,0)=0x34u;
eax=(ebp-0x34u);
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=eax;
CP(0x1da5fcb)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(esi,72);
edx=(ebp-0x34u);
esp=esp+0xcu;
ecx=M32(eax,92);
esp-=4;M32(esp,0)=edx;
{u32 t=M32(esi,140);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1da5fe1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da6017;}
L1da5fe5:;
ecx=M32(ebp,8);
eax=M32(ebp-0x2cu,0);
esi=M32(esp,0);esp+=4;
M32(ecx,0)=eax;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da5ff6:;
eax=M32(eax,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6012;}
L1da5ffd:;
ecx=M16(eax,192);
eax=M32(ebp,8);
esi=M32(esp,0);esp+=4;
M32(eax,0)=ecx;
eax=0;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da6012:;
eax=0x1eu;
L1da6017:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da6020(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1da6020:;
{u32 t=(ecx+44),b=0x1000000u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=0;
esp+=4;g_esp=esp;return eax;
}
u32 f_1da6030(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1da6030:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0x1u;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1da603d)g_esp=esp;eax=f_1da5cf0(ecx,0);esp+=12;edx=RG(edx);
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da6050(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1da6050:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(ecx,332),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da6071;}
L1da605c:;
{u32 a=M32(ecx,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da6071;}
L1da6062:;
eax=M32(ebp,8);
M32(ecx,276)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
L1da6071:;
eax=0x1eu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_1da6080(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1da6080:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x24u;
eax=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(eax,332);
M32(esp,20)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6248;}
L1da60a0:;
{u32 a=M32(eax,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da6248;}
L1da60aa:;
ebx=M32(ebp,12);
{u32 a=ebx,b=0x600u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da60c3;}
L1da60b5:;
eax=0x44u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1da60c3:;
ecx=M32(ecx,24);
esi=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da60fd;}
L1da60cd:;
{u8 a=(u8)ebx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da60fd;}
L1da60d2:;
eax=M32(ecx,0);
edx=(esp+16);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edx;
{u32 t=M32(eax,76);CP(0x1da60dd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da624d;}
L1da60e5:;
{u32 a=esi,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1da60f9;}
L1da60eb:;
eax=0x20u;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1da60f9:;
eax=M32(esp,20);
L1da60fd:;
edi=M32(eax,332);
{u8 a=(u8)ebx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da6225;}
L1da610c:;
ecx=M32(edi,24);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6120;}
L1da6113:;
edx=M32(ecx,76);
eax=M32(ecx,24);
x1=v_d(M32(ecx,80));
goto L1da6145;
L1da6120:;
ecx=M32(edi,28);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6248;}
L1da612b:;
eax=M32(eax,8);
edx=M16(ecx,192);
x1=v_d(M32(eax,1184));
eax=0x5u;
x1=S_cvtdq2ps(x1,x1);
L1da6145:;
M32(esp,16)=edx;
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da6155;}
L1da614e:;
ecx=0;
goto L1da620f;
L1da6155:;
{u8 a=(u8)ebx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da61cb;}
L1da615a:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da61c3;}
L1da615e:;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1da61c7;}
L1da6164:;
switch(eax){case 0:goto L1da616b;case 1:goto L1da6172;case 2:goto L1da6179;case 3:case 4:goto L1da6180;default:BADJMP(0x1da6164,eax);}
L1da616b:;
ecx=0x8u;
goto L1da6185;
L1da6172:;
ecx=0x10u;
goto L1da6185;
L1da6179:;
ecx=0x18u;
goto L1da6185;
L1da6180:;
ecx=0x20u;
L1da6185:;
eax=0;
M32(esp,24)=ecx;
{u32 n=3,b=esi,a=eax,r;r=(u32)(((((u64)a<<32)|b)<<n)>>32);eax=r;}
ecx=(esp+32);
M32(esp,28)=0x0u;
M32(esp,36)=eax;
eax=(esp+24);
esp-=4;M32(esp,0)=eax;
eax=(esp+44);
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
esp-=4;M32(esp,0)=eax;
M32(esp,40)=esi;
CP(0x1da61b5)g_esp=esp;eax=f_1da0b80(ecx,0);esp+=12;ecx=RG(ecx);
edx=0;
eax=M32(eax,0);
{u32 d=M32(esp,16);u64 n=((u64)edx<<32)|eax;if(!d)DIVZ(0x1da61b9);eax=(u32)(n/d);edx=(u32)(n%d);}
ecx=0;
esi=eax;
goto L1da620f;
L1da61c3:;
esi=M32(esp,36);
L1da61c7:;
ecx=0;
goto L1da620f;
L1da61cb:;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da6207;}
L1da61d0:;
x0=v_d(esi);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
x0=S_addsd(x0,v_q(M64(esi*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_divss(x0,v_d(M32(0x3990cf4u,0)));
x0=S_mulss(x0,x1);
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
g_x0=x0;CP(0x1da6201)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
esi=eax;
ecx=0;
goto L1da620f;
L1da6207:;
esi=M32(esp,36);
ecx=M32(esp,32);
L1da620f:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,60);CP(0x1da6218)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6234;}
L1da621c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1da6225:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,104);CP(0x1da6230)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da624d;}
L1da6234:;
ecx=M32(esp,20);
esp-=4;M32(esp,0)=0x1u;
CP(0x1da623f)g_esp=esp;eax=f_1da4700(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
L1da6248:;
eax=0x1eu;
L1da624d:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);return eax;
}
u32 f_1da6270(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1da6270:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da628c;}
L1da6281:;
esi=M32(esp,0);esp+=4;
eax=(ebx+31);
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1da628c:;
ecx=M32(esi,332);
esp-=4;M32(esp,0)=edi;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da63bd;}
L1da629b:;
edx=M32(ebp,12);
{u8 a=(u8)edx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da63a9;}
L1da62a7:;
eax=M32(ecx,24);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da62be;}
L1da62ae:;
edx=M32(eax,76);
edi=M32(eax,24);
x0=v_d(M32(eax,80));
M32(ebp,8)=edx;
goto L1da62e6;
L1da62be:;
eax=M32(ecx,28);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da63bd;}
L1da62c9:;
eax=M16(eax,192);
edi=0x5u;
M32(ebp,8)=eax;
eax=M32(esi,8);
x0=v_d(M32(eax,1184));
x0=S_cvtdq2ps(x0,x0);
L1da62e6:;
eax=M32(ecx,0);
edx=(ebp-0xcu);
esp-=4;M32(esp,0)=edx;
M32(ebp-0x4u,0)=x0[0];
{u32 t=M32(eax,64);CP(0x1da62f4)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da63c2;}
L1da62fc:;
eax=M32(ebp,12);
{u8 a=(u8)eax,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da6363;}
L1da6303:;
eax=(edi-0x1u);
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1da634f;}
L1da630b:;
switch(eax){case 0:goto L1da6312;case 1:goto L1da6319;case 2:goto L1da6320;case 3:case 4:goto L1da6327;default:BADJMP(0x1da630b,eax);}
L1da6312:;
edi=0x8u;
goto L1da632c;
L1da6319:;
edi=0x10u;
goto L1da632c;
L1da6320:;
edi=0x18u;
goto L1da632c;
L1da6327:;
edi=0x20u;
L1da632c:;
eax=0;
{u64 r=(u64)eax*M32(ebp-0x8u,0);eax=(u32)r;edx=(u32)(r>>32);}
esi=eax;
eax=edi;
{u64 r=(u64)eax*M32(ebp-0x8u,0);eax=(u32)r;edx=(u32)(r>>32);}
edi=M32(esp,0);esp+=4;
esi=esi+edx;
{u32 n=3,b=esi,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
esi=M32(esp,0);esp+=4;
eax=eax*M32(ebp,8);
M32(ebx,0)=eax;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1da634f:;
eax=M32(ebp-0x8u,0);
eax=eax*M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(ebx,0)=eax;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1da6363:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
eax=M32(ebp-0x8u,0);
if(((i8)fr==0)){goto L1da639c;}
L1da636a:;
x0=v_d(eax);
x0=S_cvtdq2pd(x0,x0);
{u32 n=31;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
x0=S_addsd(x0,v_q(M64(eax*8+0x399a4e0u,0)));
x0=S_cvtpd2ps(x0,x0);
x0=S_divss(x0,v_d(M32(ebp-0x4u,0)));
x0=S_mulss(x0,v_d(M32(0x3990cf4u,0)));
x0=S_addss(x0,v_d(M32(0x398fc00u,0)));
g_x0=x0;CP(0x1da639c)g_esp=esp;eax=f_269d890(0,0);esp+=4;ecx=RG(ecx);
L1da639c:;
edi=M32(esp,0);esp+=4;
M32(ebx,0)=eax;
eax=0;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1da63a9:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,108);CP(0x1da63b0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da63c2;}
L1da63b4:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1da63bd:;
eax=0x1eu;
L1da63c2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1da63e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da63e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6430;}
L1da63ef:;
eax=M32(edi,0);
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0xfffffffdu;
ecx=edi;
{u32 t=M32(eax,144);CP(0x1da63ff)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da646b;}
L1da6403:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da6425;}
L1da640a:;
eax=M32(edi,0);
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0xffffffffu;
ecx=edi;
{u32 t=M32(eax,144);CP(0x1da641a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da646b;}
L1da641e:;
ecx=M32(ebp-0x4u,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6473;}
L1da6425:;
eax=M32(ecx,16);
ecx=M32(ecx,20);
M32(esi,4)=ecx;
M32(esi,0)=eax;
L1da6430:;
esi=M32(ebp,12);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6469;}
L1da6437:;
ecx=M32(edi,20);
M32(ebp,8)=0x0u;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6473;}
L1da6445:;
eax=M32(ecx,0);
edx=(ebp+8);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0xfffffffdu;
{u32 t=M32(eax,144);CP(0x1da6453)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da646b;}
L1da6457:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6473;}
L1da645e:;
eax=M32(ecx,16);
ecx=M32(ecx,20);
M32(esi,0)=eax;
M32(esi,4)=ecx;
L1da6469:;
eax=0;
L1da646b:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da6473:;
edi=M32(esp,0);esp+=4;
eax=0x9u;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da6480(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da6480:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=M32(esi,332);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da659d;}
L1da6497:;
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da659d;}
L1da64a1:;
eax=M32(ecx,32);
M32(ebp-0x4u,0)=eax;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,96);CP(0x1da64b1)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da6595;}
L1da64b9:;
ecx=M32(ebp-0x4u,0);
{u8 a=(u8)ecx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da64fa;}
L1da64c1:;
{u8 a=(u8)ebx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da64fa;}
L1da64c6:;
eax=M32(esi,0);
x0=v_d(M32(esi,28));
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
M32(esp,0)=x0[0];
{u32 t=M32(eax,16);CP(0x1da64da)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da6595;}
L1da64e2:;
edx=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
eax=(u32)(i32)(i16)M16(esi,36);
esp-=4;M32(esp,0)=eax;
eax=(u32)(i32)(i16)M16(esi,38);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esi,40);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edx,100);CP(0x1da64f8)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
goto L1da6544;
L1da64fa:;
{u8 a=(u8)ecx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da6504;}
L1da64ff:;
{u8 a=(u8)ebx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da650f;}
L1da6504:;
eax=ecx;
eax=eax^ebx;
{u32 a=eax,b=0x4f00000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6547;}
L1da650f:;
eax=M32(esi,88);
ecx=esi;
x0=v_q(M64(esi,80));
M32(ebp-0x8u,0)=eax;
eax=M32(esi,0);
M64(ebp-0x10u,0)=v_lo64(x0);
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
edx=M32(eax,160);
eax=(esi+92);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=eax;
M32(esi,80)=x0[0];
{u32 t=edx;CP(0x1da6540)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da6595;}
L1da6544:;
ecx=M32(ebp-0x4u,0);
L1da6547:;
ebx=ebx&0x40000000u;
ecx=ecx&0x40000000u;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da6593;}
L1da6557:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da658f;}
L1da655b:;
x0=v_d(M32(esi,164));
ecx=esi;
eax=M32(esi,0);
esp-=4;M32(esp,0)=0x1u;
esp=esp-0x8u;
M32(esp,4)=x0[0];
x0=v_d(M32(esi,160));
M32(esp,0)=x0[0];
{u32 t=M32(eax,204);CP(0x1da6585)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebx=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da658f:;
{u32 t=(esi+44),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
L1da6593:;
eax=0;
L1da6595:;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da659d:;
eax=0x1eu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da65b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da65b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da65c3;}
L1da65ba:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da65c3:;
eax=M32(ecx,332);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da65d6;}
L1da65cd:;
eax=0x1eu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da65d6:;
eax=M32(eax,32);
M32(edx,0)=eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da65f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1da65f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
eax=ecx;
esp-=4;M32(esp,0)=esi;
ecx=M32(eax,332);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6637;}
L1da6604:;
{u32 a=M32(eax,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da6637;}
L1da660a:;
{u32 a=M32(ecx,24),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da662b;}
L1da6610:;
esi=M32(ebp,8);
edx=M32(ebp,16);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca>=cb)){goto L1da662b;}
L1da661a:;
eax=M32(ecx,0);
edx=edx-esi;
{u32 a=edx;u32 r=a+1;edx=r;}
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(eax,68);CP(0x1da6624)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L1da662b:;
eax=0x1fu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
L1da6637:;
eax=0x1eu;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=20;SG(ecx);SG(edx);return eax;
}
u32 f_1da6650(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da6650:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(esp+15);
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=ecx;
ecx=esi;
eax=M32(esi,64);
edi=M32(esi,60);
M32(esp,24)=eax;
eax=M32(esi,68);
M32(esp,28)=eax;
eax=M32(esi,0);
{u32 t=M32(eax,12);CP(0x1da667b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da6730;}
L1da6683:;
ecx=M32(ebp,8);
ebx=edi;
eax=M32(ebp,12);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
edx=M32(esp,20);
if(!((i32)fr==0)){ebx=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(esi,60)=ebx;
if(!((i32)fr==0)){edx=eax;}
eax=M32(esp,24);
M32(esi,64)=edx;
M32(esi,68)=eax;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da672e;}
L1da66ae:;
eax=(eax&0xffffff00u)|(u8)(M8(edi,72));
ecx=ebx;
M8(esp,28)=(u8)eax;
{u32 t=M32(esp,28);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,68);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,64);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,60);esp-=4;M32(esp,0)=t;}
{u32 t=M32(edi,56);esp-=4;M32(esp,0)=t;}
CP(0x1da66cc)g_esp=esp;eax=f_1d8d0b0(ecx,0);esp+=24;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da6730;}
L1da66d0:;
x1=v_d(M32(esi,32));
ecx=ebx;
esp-=4;M32(esp,0)=0x1u;
g_x1=x1;CP(0x1da66de)g_esp=esp;eax=f_1d932f0(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da6730;}
L1da66e2:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
ecx=edi;
CP(0x1da66ee)g_esp=esp;eax=f_1d8d0b0(ecx,0);esp+=24;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da6730;}
L1da66f2:;
x1=v_d(M32(0x398fe6cu,0));
ecx=edi;
esp-=4;M32(esp,0)=0x1u;
g_x1=x1;CP(0x1da6703)g_esp=esp;eax=f_1d932f0(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da6730;}
L1da6707:;
{u8 a=M8(esp,19),b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=ebx;
esp-=4;M32(esp,0)=0x1u;
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1da671b)g_esp=esp;eax=f_1d8cfa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da6730;}
L1da671f:;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
ecx=edi;
CP(0x1da672a)g_esp=esp;eax=f_1d8cfa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da6730;}
L1da672e:;
eax=0;
L1da6730:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da6740(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1da6740:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da6783;}
L1da6751:;
ebx=0;
{u32 a=M32(esi,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1da67a0;}
L1da6758:;
eax=M32(esi,12);
ecx=M32(edi,0);
edx=M32(edi,4);
eax=M32(eax+ebx*4,0);
M32(eax,8)=ecx;
M32(eax,12)=edx;
eax=M32(esi,12);
ecx=M32(edi,8);
edx=M32(edi,12);
eax=M32(eax+ebx*4,0);
{u32 a=ebx;u32 r=a+1;ebx=r;}
M32(eax,16)=ecx;
M32(eax,20)=edx;
{u32 a=ebx,b=M32(esi,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1da6758;}
L1da6781:;
goto L1da67a0;
L1da6783:;
eax=M32(esi,60);
ecx=M32(edi,0);
edx=M32(edi,4);
M32(eax,8)=ecx;
M32(eax,12)=edx;
eax=M32(esi,60);
ecx=M32(edi,8);
edx=M32(edi,12);
M32(eax,16)=ecx;
M32(eax,20)=edx;
L1da67a0:;
ebx=(esi+292);
esi=M32(ebx,0);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da67c3;}
L1da67ac:;

L1da67b0:;
ecx=M32(esi,8);
esp-=4;M32(esp,0)=edi;
CP(0x1da67b9)g_esp=esp;eax=f_1da6740(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da67c5;}
L1da67bd:;
esi=M32(esi,0);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da67b0;}
L1da67c3:;
eax=0;
L1da67c5:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1da67d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L1da67d0:;
g_esp=esp;eax=f_1da72d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);g_esp=esp;SG(edx);return eax;
}
u32 f_1da67e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1da67e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
eax=M32(ecx,0);
edx=(ebp-0x4u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0xfffffffeu;
{u32 t=M32(eax,144);CP(0x1da67f2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da6816;}
L1da67f6:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6809;}
L1da67fd:;
eax=M32(ebp-0x4u,0);
eax=M16(eax,192);
M32(ecx,0)=eax;
L1da6809:;
{u32 a=M32(ecx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da6814;}
L1da680e:;
M32(ecx,0)=0x1u;
L1da6814:;
eax=0;
L1da6816:;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da6820(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1da6820:;
esp-=4;M32(esp,0)=esi;
esi=ecx;
edx=(esi+316);
{u32 a=M32(edx,0),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da6851;}
L1da682d:;
{u32 a=M32(edx,4),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da6851;}
L1da6832:;
ecx=M32(esi,8);
ecx=ecx+0x11014u;
eax=M32(ecx,4);
M32(edx,4)=eax;
M32(edx,0)=ecx;
M32(ecx,4)=edx;
eax=M32(edx,4);
M32(eax,0)=edx;
M32(esi,324)=esi;
L1da6851:;
{u32 t=(esi+44),b=0x80u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=0;
esi=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1da6860(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1da6860:;
{u8 a=M8(ecx,44),b=0x40u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da688a;}
L1da6866:;
{u8 a=M8(ecx,364),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da688a;}
L1da686f:;
eax=(ecx+212);
{u32 a=M32(eax,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da688a;}
L1da6879:;
{u32 a=M32(eax,4),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da688a;}
L1da687e:;
eax=M32(ecx,68);
{u32 a=M32(eax,468),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da68a1;}
L1da688a:;
{u32 a=M32(ecx,364),b=0x1000000u;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da68a1;}
L1da6896:;
eax=M32(ecx,0);
{u32 t=M32(eax,260);CP(0x1da689e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=0;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da68a1:;
eax=M32(ecx,44);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr<0)){goto L1da68b3;}
L1da68a8:;
eax=eax&0xffffff7fu;
M32(ecx,44)=eax;
eax=0;
esp+=4;g_esp=esp;SG(edx);return eax;
L1da68b3:;
eax=M32(ecx,316);
edx=(ecx+316);
ecx=M32(edx,4);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
eax=0;
M32(edx,4)=edx;
M32(edx,0)=edx;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_1da68e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da68e0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
{u8 a=M8(ebp,8),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
if((fa==fb)){goto L1da691c;}
L1da68f2:;
ecx=M32(edi,292);
ebx=(edi+292);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da691c;}
L1da6902:;
esi=M32(ecx,0);
ecx=M32(ecx,8);
esp-=4;M32(esp,0)=0x1u;
CP(0x1da690e)g_esp=esp;eax=f_1da68e0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da6afd;}
L1da6916:;
ecx=esi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da6902;}
L1da691c:;
eax=M32(edi,0);
ecx=edi;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0xfff00000u;
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(eax,128);CP(0x1da6931)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(edi,8);
{u32 a=edi,b=M32(eax+0x11000u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da6970;}
L1da693c:;
ebx=0;
esi=0x11b68u;
L1da6943:;
eax=M32(edi,8);
{u32 a=M32(esi+eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da6964;}
L1da694c:;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
M32(esp,0)=0x0u;
ecx=edi;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(eax,52);CP(0x1da695c)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da6afd;}
L1da6964:;
esi=esi+0xcu;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 a=esi,b=0x11b98u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1da6943;}
L1da6970:;
eax=M32(edi,8);
eax=M32(eax+0x11000u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da69b9;}
L1da697d:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da69b9;}
L1da6981:;
eax=M32(edi,304);
esi=(edi+304);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da69b9;}
L1da6991:;
ecx=M32(eax,8);
eax=M32(edi,8);
eax=M32(eax+0x11000u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da69aa;}
L1da69a1:;
eax=M32(ecx,8);
eax=M32(eax+0x11000u,0);
L1da69aa:;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x1da69b3)g_esp=esp;eax=f_1da5a40(ecx,0);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=M32(esi,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da6991;}
L1da69b9:;
{u16 a=M16(edi,360),b=0xffffu;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da69d2;}
L1da69c3:;
ecx=edi;
CP(0x1da69ca)g_esp=esp;eax=f_1da6b10(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da6afd;}
L1da69d2:;
ecx=M32(edi,320);
edx=(edi+316);
eax=M32(edx,0);
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
M32(ecx,4)=eax;
M32(edx,4)=edx;
M32(edx,0)=edx;
eax=M32(edi,68);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6a22;}
L1da69f6:;
ecx=0xffffffdfu;
eax=eax+0x5cu;
{u32 b=ecx;u32 a=AAND32((eax),b);u32 r=a&b;(void)r;}
eax=M32(edi,68);
ecx=0xffffffbfu;
eax=eax+0x5cu;
{u32 b=ecx;u32 a=AAND32((eax),b);u32 r=a&b;(void)r;}
ecx=M32(edi,68);
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1da6a17)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da6afd;}
L1da6a1f:;
M32(edi,68)=eax;
L1da6a22:;
eax=M32(edi,336);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6a41;}
L1da6a2c:;
ecx=M32(0x3cf3208u,0);
esp=esp-0x8u;
ecx=M32(ecx,324);
esp-=4;M32(esp,0)=eax;
CP(0x1da6a41)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1da6a41:;
eax=M32(edi,40);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6a62;}
L1da6a48:;
ecx=M32(edi,8);
esp=esp-0x8u;
ecx=ecx+0x10784u;
esp-=4;M32(esp,0)=eax;
CP(0x1da6a5a)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=0;
M32(edi,36)=eax;
M32(edi,40)=eax;
L1da6a62:;
eax=M32(edi,12);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6a82;}
L1da6a69:;
ecx=M32(edi,8);
esp=esp-0x8u;
ecx=ecx+0x105b4u;
esp-=4;M32(esp,0)=eax;
CP(0x1da6a7b)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
M32(edi,12)=0x0u;
L1da6a82:;
eax=M32(edi,8);
eax=M32(eax+0x11000u,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6abf;}
L1da6a8f:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da6abf;}
L1da6a93:;
eax=M32(edi,292);
ebx=(edi+292);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da6abf;}
L1da6aa3:;
ecx=M32(edi,8);
esp=esp-0x8u;
esi=M32(eax,0);
{u32 t=M32(eax,8);esp-=4;M32(esp,0)=t;}
ecx=M32(ecx+0x11000u,0);
CP(0x1da6ab9)g_esp=esp;eax=f_1da82f0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);
eax=esi;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da6aa3;}
L1da6abf:;
ecx=M32(edi,284);
edx=(edi+280);
eax=M32(edx,0);
esp=esp-0x8u;
M32(ecx,0)=eax;
ecx=M32(edx,0);
eax=M32(edx,4);
esp-=4;M32(esp,0)=edi;
M32(ecx,4)=eax;
ecx=M32(0x3cf3208u,0);
M32(edx,4)=edx;
M32(edx,0)=edx;
M32(edi,328)=0xdeadba11u;
ecx=M32(ecx,324);
CP(0x1da6afb)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=0;
L1da6afd:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1da6b10(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1da6b10:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27facedu;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x28u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
M32(ebp-0x18u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=(ebp-0x18u);
M32(ebp-0x20u,0)=ebx;
eax=M32(ebx,0);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0xffffffffu;
ecx=ebx;
{u32 t=M32(eax,144);CP(0x1da6b4a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da6d70;}
L1da6b52:;
ecx=M32(ebx,20);
edx=(ebp-0x24u);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=0xfffffffdu;
eax=M32(ecx,0);
{u32 t=M32(eax,144);CP(0x1da6b63)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da6d70;}
L1da6b6b:;
esi=M32(ebp-0x18u,0);
esp-=4;M32(esp,0)=0x1u;
ecx=M32(esi,128);
CP(0x1da6b7b)g_esp=esp;eax=f_1d9ad40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(esi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6b92;}
L1da6b8b:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1da6b92:;
eax=M16(esi,274);
eax=(u32)(i32)(i16)eax;
M32(ebp-0x14u,0)=eax;
eax=M32(esi,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6bb4;}
L1da6bad:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1da6bb4:;
edi=0;
{u32 a=M32(ebp-0x14u,0),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1da6d3e;}
L1da6bbf:;

L1da6bc0:;
eax=M32(ebp-0x18u,0);
M32(ebp-0x1cu,0)=eax;
M32(ebp-0x30u,0)=0x1u;
ebx=M32(eax,128);
eax=(eax&0xffffff00u)|(u8)(0);
M8(ebp-0xdu,0)=(u8)eax;
M8(ebp-0x2cu,0)=(u8)eax;
M32(ebp-0x34u,0)=ebx;
esp-=4;M32(esp,0)=0x1u;
ecx=ebx;
M32(ebp-0x4u,0)=0x0u;
esi=0;
CP(0x1da6bf0)g_esp=esp;eax=f_1d9ad40(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6c0c;}
L1da6bf4:;
eax=M32(ebx+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6c05;}
L1da6bfe:;
esp-=4;M32(esp,0)=eax;
lock_enter(M32(esp,0));esp+=4;
L1da6c05:;
edx=(edx&0xffffff00u)|(u8)(0x1u);
M8(ebp-0xdu,0)=(u8)edx;
goto L1da6c0f;
L1da6c0c:;
edx=(edx&0xffffff00u)|(u8)(M8(ebp-0xdu,0));
L1da6c0f:;
ecx=M32(ebp-0x1cu,0);
eax=M16(ecx,274);
eax=(u32)(i32)(i16)eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1da6c44;}
L1da6c1e:;
eax=(ecx+260);
ecx=M32(eax,0);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da6c44;}
L1da6c2a:;
eax=0;
L1da6c2c:;
esi=M32(ecx,8);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1da6c38;}
L1da6c33:;
ecx=M32(ecx,0);
{u32 a=eax;u32 r=a+1;eax=r;}
goto L1da6c2c;
L1da6c38:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6c44;}
L1da6c3c:;
eax=M32(esi,48);
M32(ebp-0x1cu,0)=eax;
goto L1da6c4b;
L1da6c44:;
M32(ebp-0x1cu,0)=0x0u;
L1da6c4b:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6c68;}
L1da6c4f:;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da6c68;}
L1da6c53:;
eax=M32(ebx+0x10eccu,0);
M8(ebp-0xdu,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6c68;}
L1da6c61:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1da6c68:;
M32(ebp-0x4u,0)=0xffffffffu;
{u8 a=M8(ebp-0xdu,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da6c8e;}
L1da6c75:;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6c8e;}
L1da6c79:;
eax=M32(ebx+0x10eccu,0);
M8(ebp-0x2cu,0)=0x0u;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6c8e;}
L1da6c87:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1da6c8e:;
ebx=M32(ebp-0x20u,0);
eax=(u32)(i32)(i16)M16(ebx,360);
eax=eax|0xfeed0000u;
{u32 a=M32(esi,84),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da6cba;}
L1da6ca2:;
ecx=M32(ebp-0x1cu,0);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=esi;
{u32 t=M32(ebp-0x18u,0);esp-=4;M32(esp,0)=t;}
CP(0x1da6cb0)g_esp=esp;eax=f_1d92700(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
eax=M32(ebp-0x14u,0);
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
M32(ebp-0x14u,0)=eax;
goto L1da6d35;
L1da6cba:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax,b=M32(ebp-0x24u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da6d32;}
L1da6cc2:;
{u8 a=M8(ebx,362),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da6d32;}
L1da6ccb:;
x0=v_d(M32(esi,88));
{double a=v_f(x0),b=MF(0x398fe6cu,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1da6ce3;}
L1da6cdd:;
{u32 a=M32(esi,92),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da6d32;}
L1da6ce3:;
ecx=M32(esi,0);
eax=(ebp-0x28u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=eax;
CP(0x1da6cf2)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da6d32;}
L1da6cf6:;
eax=M32(ebp-0x28u,0);
M8(eax,0)=0xdu;
M32(eax,4)=esi;
M32(eax,8)=0x3f800000u;
M32(eax,12)=0x0u;
M8(eax,16)=0x0u;
eax=M32(esi,0);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6d32;}
L1da6d1d:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
M32(esi,88)=0x3f800000u;
M32(esi,92)=0x0u;
L1da6d32:;
eax=M32(ebp-0x14u,0);
L1da6d35:;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1da6bc0;}
L1da6d3e:;
eax=M32(ebx,8);
ecx=(u32)(i32)(i16)M16(ebx,360);
edx=M32(eax,1112);
eax=M32(edx,36);
eax=eax+0x498u;
esi=M32(eax,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da6d6b;}
L1da6d5c:;

L1da6d60:;
{u32 a=M32(esi,28),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da6d81;}
L1da6d65:;
esi=M32(esi,0);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da6d60;}
L1da6d6b:;
eax=0x1eu;
L1da6d70:;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1da6d81:;
{u32 t=(esi+32);u32 b=0xffffffffu,a=M32(t,0);u32 r=a+b;M32(t,0)=r;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L1da6e15;}
L1da6d8b:;
ecx=M32(esi,4);
eax=M32(esi,0);
M32(ecx,0)=eax;
ecx=M32(esi,0);
eax=M32(esi,4);
M32(ecx,4)=eax;
M32(esi,4)=esi;
M32(esi,0)=esi;
ecx=M32(edx,776);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6db6;}
L1da6da9:;
{u32 t=M32(esi,28);esp-=4;M32(esp,0)=t;}
eax=(edx+4);
esp-=4;M32(esp,0)=eax;
{u32 t=ecx;CP(0x1da6db2)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da6d70;}
L1da6db6:;
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi,8);
esp-=4;M32(esp,0)=0x1u;
CP(0x1da6dc1)g_esp=esp;eax=f_1d92860(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da6d70;}
L1da6dc5:;
ecx=M32(esi,8);
eax=M32(ecx,0);
{u32 t=M32(eax,8);CP(0x1da6dcd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da6d70;}
L1da6dd1:;
ecx=M32(esi,44);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6dec;}
L1da6dd8:;
eax=M32(0x3cf3208u,0);
esp=esp-0x8u;
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,324);
CP(0x1da6dec)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1da6dec:;
ecx=M32(esi,4);
esp=esp-0x8u;
eax=M32(esi,0);
M32(ecx,0)=eax;
ecx=M32(esi,0);
eax=M32(esi,4);
esp-=4;M32(esp,0)=esi;
M32(ecx,4)=eax;
ecx=M32(0x3cf3208u,0);
M32(esi,4)=esi;
M32(esi,0)=esi;
ecx=M32(ecx,324);
CP(0x1da6e15)g_esp=esp;eax=f_1d948a0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1da6e15:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1da6e30(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da6e30:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x8u;
edi=ecx;
CP(0x1da6e43)g_esp=esp;eax=f_1d9eac0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da6f97;}
L1da6e4b:;
{u8 a=M8(edi,364),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da6e69;}
L1da6e54:;
{u32 t=M32(ebp,12);esp-=4;M32(esp,0)=t;}
ecx=edi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
CP(0x1da6e61)g_esp=esp;eax=f_1d9cff0(ecx,edx);esp+=12;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da6f97;}
L1da6e69:;
eax=M32(edi,0);
ecx=(ebp+12);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,148);CP(0x1da6e77)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da6f97;}
L1da6e7f:;
esi=0;
{u32 a=M32(ebp,12),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1da6f3f;}
L1da6e8a:;

L1da6e90:;
eax=M32(edi,0);
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=esi;
ecx=edi;
{u32 t=M32(eax,144);CP(0x1da6e9f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da6f97;}
L1da6ea7:;
ecx=M32(ebp,8);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6f35;}
L1da6eb2:;
{u32 a=M32(ecx,180),b=0x23u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da6f35;}
L1da6ebb:;
eax=M32(edi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6ecc;}
L1da6ec2:;
x1=v_d(M32(eax,340));
goto L1da6ed4;
L1da6ecc:;
x1=v_d(M32(0x398fe6cu,0));
L1da6ed4:;
edx=M32(ecx,164);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6f35;}
L1da6ede:;
{u32 a=M32(edx,72),b=0x8u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1da6f35;}
L1da6ee4:;
{u32 a=M32(edx,80),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da6f35;}
L1da6eea:;
ebx=M32(edx,76);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da6f1f;}
L1da6ef1:;
ebx=M32(ebx,32);
{u32 a=M32(ebx,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da6f35;}
L1da6ef9:;
M32(ebp-0x4u,0)=x1[0];
eax=M32(ebp-0x4u,0);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da6f35;}
L1da6f0d:;
x0=v_d(M32(ebx,40));
x0=S_maxss(x0,x1);
x1=v_d(M32(ebx,44));
x1=S_minss(x1,x0);
L1da6f1f:;
esp-=4;M32(esp,0)=ecx;
eax=(ecx+132);
M32(esp,0)=x1[0];
esp-=4;M32(esp,0)=0x8u;
M32(eax,0)=ecx;
esp-=4;M32(esp,0)=eax;
eax=M32(edx,80);
{u32 t=eax;CP(0x1da6f35)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1da6f35:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1da6e90;}
L1da6f3f:;
{u8 a=M8(edi,44),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da6f78;}
L1da6f45:;
eax=M32(edi,8);
ecx=0;
edx=M32(eax+0x10da4u,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1da6f95;}
L1da6f54:;
eax=eax+0x10a90u;

L1da6f60:;
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da6f78;}
L1da6f65:;
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=eax+0x70u;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1da6f60;}
L1da6f6d:;
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
L1da6f78:;
{u32 a=M32(0x3ef730cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da6f91;}
L1da6f81:;
esi=0;
L1da6f83:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1da6f8b)g_esp=esp;eax=f_1da7ce0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1da6f83;}
L1da6f91:;
{u32 t=(edi+44),b=0xfffffffbu;M32(t,0)=(u32)(M32(t,0)&b);}
L1da6f95:;
eax=0;
L1da6f97:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;SG(edx);return eax;
}
u32 f_1da6fa0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1da6fa0:;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebx,292);
esp-=4;M32(esp,0)=edi;
edi=(ebx+292);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da6fc3;}
L1da6fb5:;
ecx=M32(esi,8);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1da6fbd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esi,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da6fb5;}
L1da6fc3:;
esi=M32(ebx,304);
edi=(ebx+304);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da6fe1;}
L1da6fd3:;
ecx=M32(esi,8);
esi=M32(esi,0);
eax=M32(ecx,0);
{u32 t=M32(eax,4);CP(0x1da6fdd)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da6fd3;}
L1da6fe1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
