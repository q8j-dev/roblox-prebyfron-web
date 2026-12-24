#include "web.h"
u32 f_73d220(u32,u32);
u32 f_881eb0(u32,u32);
u32 f_8823b0(u32,u32);
u32 f_8d8200(u32,u32);
u32 f_de4000(u32,u32);
u32 f_1834840(u32,u32);
u32 f_1870cc0(u32,u32);
u32 f_1896710(u32,u32);
u32 f_1cd0d90(u32,u32);
u32 f_26bfd80(u32,u32);
u32 f_26bfe80(u32,u32);
u32 f_12bf850(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L12bf850:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff0u;
esp=esp-0x78u;
x2=(V){0,0,0,0};
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
x0=v_d(M32(esi,364));
{double a=v_f(x0),b=v_f(x2);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L12bfc49;}
L12bf875:;
x1=x0;
x0=S_andps(x0,MV(0x399a940u,0));
x0=S_addss(x0,v_d(M32(0x398fe6cu,0)));
x1=S_subss(x1,x2);
{double a=v_f(x0),b=MF(0x3990e68u,0);da=a;db=b;}
x1=S_andps(x1,MV(0x399a940u,0));
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L12bf8a9;}
L12bf89f:;
x0=v_d(M32(0x398f77cu,0));
goto L12bf8b1;
L12bf8a9:;
x0=S_mulss(x0,v_d(M32(0x398f77cu,0)));
L12bf8b1:;
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>=db)){goto L12bfc49;}
L12bf8ba:;
edi=M32(ebp,12);
ecx=edi;
CP(0x12bf8c4)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
{u8 a=M8(0x3d137f0u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
x3=v_d(M32(0x399a9d0u,0));
x5=v_d(M32(esi,380));
x0=MV(edi,240);
x1=MV(edi,252);
x5=S_xorps(x5,x3);
x6=v_d(M32(esi,352));
x5=S_shufps(x5,x5,0);
x2=x1;
x2=v_setlo(x2,M64(edi,268));
x5=S_mulps(x5,x0);
x0=v_d(M32(esi,392));
x0=S_xorps(x0,x3);
x2=S_shufps(x2,x2,19);
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x1);
M32(esp,20)=x6[0];
x5=S_addps(x5,x0);
x0=v_d(M32(esi,404));
x0=S_xorps(x0,x3);
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
x5=S_addps(x5,x2);
x2=v_d(M32(esi,356));
M32(esp,16)=x2[0];
MV(esp,32)=x5;
if((fa==fb)){goto L12bf96b;}
L12bf94e:;
{u8 a=M8(0x3d137e8u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L12bf961;}
L12bf957:;
x4=v_d(M32(0x398f834u,0));
goto L12bf979;
L12bf961:;
x4=v_d(M32(0x398f854u,0));
goto L12bf979;
L12bf96b:;
eax=M32(esi,340);
x4=v_d(M32(eax,716));
L12bf979:;
x0=x2;
M32(esp,24)=x4[0];
x1=x6;
x0=S_mulss(x0,x2);
x1=S_mulss(x1,v_d(M32(0x39908ecu,0)));
x1=S_subss(x1,x0);
x0=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>=db))){goto L12bf9f1;}
L12bf99d:;
x0=S_cvtps2pd(x0,x1);
x1=(V){0,0,0,0};
{double a=v_g(x1),b=v_g(x0);da=a;db=b;}
if((da>db)){goto L12bf9af;}
L12bf9a9:;
x0=S_sqrtsd(x0,x0);
goto L12bf9b4;
L12bf9af:;
g_x0=x0;CP(0x12bf9b4)g_esp=esp;eax=f_26bfd80(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
L12bf9b4:;
x1=v_d(M32(0x398fc0cu,0));
x5=MV(esp,32);
x0=S_cvtsd2ss(x0,x0);
x0=S_mulss(x0,v_d(M32(0x398fc00u,0)));
x0=S_mulss(x0,v_d(M32(esp,24)));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L12bfa33;}
L12bf9d8:;
x1=S_divss(x1,x0);
x0=x1;
x1=S_mulss(x1,x1);
x0=S_mulss(x0,v_d(M32(esp,16)));
x1=S_mulss(x1,v_d(M32(esp,20)));
goto L12bfa27;
L12bf9f1:;
x1=v_d(M32(0x398fd1cu,0));
x3=x2;
x3=S_mulss(x3,v_d(M32(0x398fc00u,0)));
x0=x1;
x0=S_divss(x0,x4);
{double a=v_f(x3),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L12bfa33;}
L12bfa10:;
x3=S_mulss(x3,x4);
x1=S_divss(x1,x3);
x0=x1;
x1=S_mulss(x1,x1);
x0=S_mulss(x0,x2);
x1=S_mulss(x1,x6);
L12bfa27:;
M32(esp,20)=x1[0];
M32(esp,16)=x0[0];
L12bfa33:;
x2=v_d(M32(esi,444));
x1=x5;
x3=v_d(M32(esi,448));
x0=x2;
x6=v_d(M32(0x399a940u,0));
x0=S_addss(x0,x3);
x4=x5;
ecx=edi;
x4=S_andps(x4,x6);
x0=S_addss(x0,v_d(M32(esi,452)));
x1=S_subss(x1,x0);
x0=S_andps(x0,x6);
x0=S_maxss(x0,x4);
x1=S_andps(x1,x6);
x1=S_mulss(x1,v_d(M32(esi,440)));
x0=S_addss(x0,v_d(M32(0x398f77cu,0)));
x1=S_divss(x1,x0);
M32(esp,24)=x1[0];
x1=x5;
x1=S_subss(x1,x2);
x0=x1;
x0=S_subss(x0,x3);
M32(esi,452)=x0[0];
x0=v_d(M32(esi,440));
M32(esi,448)=x1[0];
x1=v_d(M32(0x398fe6cu,0));
x1=S_subss(x1,x0);
M32(esi,444)=x5[0];
x1=S_mulss(x1,v_d(M32(0x398f9f4u,0)));
x1=S_addss(x1,x0);
x0=v_d(M32(esi,456));
M32(esi,440)=x1[0];
x1=(V){0,0,0,0};
x0=S_mulss(x0,x1);
x0=S_addss(x0,x4);
M32(esi,456)=x0[0];
CP(0x12bfafb)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
ecx=edi;
CP(0x12bfb02)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x3=MV(edi,240);
eax=(esp+92);
ecx=M32(ebp,16);
x0=v_d(M32(edi,300));
x1=MV(edi,252);
esp-=4;M32(esp,0)=eax;
x0=S_shufps(x0,x0,0);
x3=S_mulps(x3,x0);
x2=x1;
x0=v_d(M32(edi,304));
x2=v_setlo(x2,M64(edi,268));
x0=S_shufps(x0,x0,0);
x0=S_mulps(x0,x1);
x2=S_shufps(x2,x2,19);
x3=S_addps(x3,x0);
x0=v_d(M32(edi,308));
x0=S_shufps(x0,x0,0);
x2=S_mulps(x2,x0);
x3=S_addps(x3,x2);
x3=S_shufps(x3,x3,85);
MV(esp,52)=x3;
CP(0x12bfb67)g_esp=esp;eax=f_881eb0(ecx,0);esp+=8;edx=RG(edx);
ecx=edi;
x0=v_d(M32(eax,16));
M32(esp,28)=x0[0];
CP(0x12bfb79)g_esp=esp;eax=f_8823b0(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=MV(edi,252);
x0=MV(edi,240);
x0=S_unpcklps(x0,x1);
MV(esp,64)=x0;
x0=v_d(M32(esp,24));
x0=S_mulss(x0,v_d(M32(0x3991018u,0)));
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x12bfba5)g_esp=esp;eax=f_26bfe80(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x1=MV(esp,32);
x4=(V){0,0,0,0};
x1=S_mulss(x1,v_d(M32(esp,20)));
x4=S_cvtsd2ss(x4,x0);
x0=MV(esp,48);
x4=S_xorps(x4,MV(0x399a9d0u,0));
x4=S_mulss(x4,v_d(M32(esp,28)));
x0=S_mulss(x0,v_d(M32(esp,16)));
x3=MV(esp,64);
x0=S_addss(x0,x1);
x1=v_d(M32(edi,268));
x2=x3;
x2=S_shufps(x2,x1,78);
x1=v_d(M32(edi,272));
eax=M32(ebp,8);
x4=S_mulss(x4,x0);
x0=MV(edi,252);
x4=S_shufps(x4,x4,0);
x3=S_shufps(x3,x0,244);
x4=S_mulps(x4,x2);
x2=(V){0,0,0,0};
x3=S_mulps(x3,x2);
x4=S_addps(x4,x3);
x3=MV(edi,240);
x3=S_unpckhps(x3,x0);
x3=S_shufps(x3,x1,68);
x3=S_mulps(x3,x2);
x4=S_addps(x4,x3);
x1=x4;
M32(eax,0)=x4[0];
x0=x4;
x1=S_shufps(x1,x4,170);
x0=S_shufps(x0,x4,85);
M32(eax,4)=x0[0];
M32(eax,8)=x1[0];
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
L12bfc49:;
eax=M32(ebp,8);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(eax,0)=0x0u;
M32(eax,4)=0x0u;
M32(eax,8)=0x0u;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;SG(edx);return eax;
}
u32 f_12bfc70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L12bfc70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecc0du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
x0=v_d(M32(ebp,8));
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
{double a=v_f(x0),b=MF(esi,360);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L12bfcc9;}
L12bfca1:;
x0=v_d(M32(ebp,12));
{double a=v_f(x0),b=MF(esi,364);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L12bfcc9;}
L12bfcb3:;
x0=v_d(M32(ebp,16));
{double a=v_f(x0),b=MF(esi,368);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L12bfd6a;}
L12bfcc9:;
x0=v_q(M64(ebp,8));
eax=M32(ebp,16);
M64(esi,360)=v_lo64(x0);
esp-=4;M32(esp,0)=0x40cf678u;
M32(esi,368)=eax;
SG(esi);CP(0x12bfce9)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
edi=M32(esi,340);
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12bfd6a;}
L12bfcf3:;
eax=(ebp-0x18u);
ecx=(esi+344);
esp-=4;M32(esp,0)=eax;
CP(0x12bfd02)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
eax=M32(eax,0);
ecx=M32(eax,196);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12bfd42;}
L12bfd15:;
ecx=M32(ecx,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12bfd42;}
L12bfd1c:;
ecx=M32(ecx,32);
eax=(ecx-0x8u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L12bfd42;}
L12bfd2a:;
eax=M32(edi,916);
esi=M32(eax,28);
CP(0x12bfd38)g_esp=esp;eax=f_1834840(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x12bfd42)g_esp=esp;eax=f_1870cc0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L12bfd42:;
esi=M32(ebp-0x14u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12bfd6a;}
L12bfd49:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L12bfd6a;}
L12bfd55:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x12bfd5b)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L12bfd6a;}
L12bfd63:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x12bfd6a)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L12bfd6a:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=16;g_esp=esp;SG(edx);return eax;
}
u32 f_12bfd80(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L12bfd80:;
esp-=4;M32(esp,0)=ebx;
ebx=esp;
esp=esp-0x8u;
esp=esp&0xfffffff8u;
esp=esp+0x4u;
esp-=4;M32(esp,0)=ebp;
ebp=M32(ebx,4);
M32(esp,4)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecc0du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
x0=v_d(M32(ebx,44));
esp-=4;M32(esp,0)=ebx;
esp=esp-0x8u;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{double a=v_f(x0),b=MF(edi,408);da=a;db=b;}
esi=(edi+372);
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L12bfdfa;}
L12bfdcb:;
x0=v_d(M32(ebx,48));
{double a=v_f(x0),b=MF(esi,40);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L12bfdfa;}
L12bfdda:;
x0=v_d(M32(ebx,52));
{double a=v_f(x0),b=MF(esi,44);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L12bfdfa;}
L12bfde9:;
esp-=4;M32(esp,0)=esi;
ecx=(ebx+8);
CP(0x12bfdf2)g_esp=esp;eax=f_de4000(ecx,0);esp+=8;edx=RG(edx);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L12bfe9e;}
L12bfdfa:;
x0=MV(ebx,8);
esp-=4;M32(esp,0)=0x40cf6e0u;
ecx=edi;
MV(esi,0)=x0;
x0=MV(ebx,24);
MV(esi,16)=x0;
x0=MV(ebx,40);
MV(esi,32)=x0;
SG(esi);CP(0x12bfe1d)g_esp=esp;eax=f_1896710(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x5=g_x5;x6=g_x6;
esi=M32(edi,340);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12bfe9e;}
L12bfe27:;
eax=(ebp-0x18u);
ecx=(edi+344);
esp-=4;M32(esp,0)=eax;
CP(0x12bfe36)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
eax=M32(eax,0);
ecx=M32(eax,196);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12bfe76;}
L12bfe49:;
ecx=M32(ecx,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12bfe76;}
L12bfe50:;
ecx=M32(ecx,32);
eax=(ecx-0x8u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L12bfe76;}
L12bfe5e:;
eax=M32(esi,916);
esi=M32(eax,28);
CP(0x12bfe6c)g_esp=esp;eax=f_1834840(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x12bfe76)g_esp=esp;eax=f_1870cc0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L12bfe76:;
esi=M32(ebp-0x14u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12bfe9e;}
L12bfe7d:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L12bfe9e;}
L12bfe89:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x12bfe8f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L12bfe9e;}
L12bfe97:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x12bfe9e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L12bfe9e:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=52;g_esp=esp;SG(edx);return eax;
}
u32 f_12bfec0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L12bfec0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26ecc0du;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x10u;
esp-=4;M32(esp,0)=esi;
esi=M32(ecx,340);
esp-=4;M32(esp,0)=edi;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12bff5e;}
L12bfee7:;
eax=(ebp-0x18u);
ecx=ecx+0x158u;
esp-=4;M32(esp,0)=eax;
CP(0x12bfef6)g_esp=esp;eax=f_73d220(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
M32(ebp-0x4u,0)=0x0u;
eax=M32(eax,0);
ecx=M32(eax,196);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12bff36;}
L12bff09:;
ecx=M32(ecx,40);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12bff36;}
L12bff10:;
ecx=M32(ecx,32);
eax=(ecx-0x8u);
{u32 a=ecx;u32 r=0-a;ecx=r;ca=0;cb=a;fa=0;fb=a;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
{u32 b=eax,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L12bff36;}
L12bff1e:;
eax=M32(esi,916);
esi=M32(eax,28);
CP(0x12bff2c)g_esp=esp;eax=f_1834840(ecx,0);esp+=4;edx=RG(edx);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
ecx=esi;
CP(0x12bff36)g_esp=esp;eax=f_1870cc0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);
L12bff36:;
esi=M32(ebp-0x14u,0);
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L12bff5e;}
L12bff3d:;
edi=edi|0xffffffffu;
eax=edi;
{u32 b=eax,a=AADD32((esi+4),b);u32 r=a+b;(void)r;eax=a;fa=a;fb=b;fr=r;}
if(!((i32)fr==0)){goto L12bff5e;}
L12bff49:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,0);CP(0x12bff4f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 b=edi,a=AADD32((esi+8),b);u32 r=a+b;(void)r;edi=a;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
if(!((i32)fr==0)){goto L12bff5e;}
L12bff57:;
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(eax,4);CP(0x12bff5e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L12bff5e:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_12bff70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L12bff70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
ecx=ebx;
eax=M32(edi,368);
x0=v_q(M64(edi,360));
M32(esp,28)=eax;
eax=(esp+20);
esp-=4;M32(esp,0)=eax;
M64(esp,24)=v_lo64(x0);
CP(0x12bffa5)g_esp=esp;eax=f_8d8200(ecx,edx);esp+=8;edx=RG(edx);x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebx,0);
x0=v_d(M32(edi,352));
M32(esp,16)=x0[0];
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L12bffcc;}
L12bffbe:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x12bffcc)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L12bffcc:;
edx=M32(esi,4);
ecx=M32(esi,0);
eax=M32(esp,16);
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(ebx,0);
x0=v_d(M32(edi,356));
M32(esp,16)=x0[0];
eax=M32(esi,4);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=M32(esi,8);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L12c0002;}
L12bfff4:;
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
eax=(esi+12);
ecx=esi;
esp-=4;M32(esp,0)=eax;
CP(0x12c0002)g_esp=esp;eax=f_1cd0d90(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L12c0002:;
edx=M32(esi,4);
ecx=M32(esi,0);
eax=M32(esp,16);
edi=M32(esp,0);esp+=4;
M32(ecx+edx*4,0)=eax;
{u32 t=(esi+4);u32 a=M32(t,0);u32 r=a+1;M32(t,0)=r;}
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
