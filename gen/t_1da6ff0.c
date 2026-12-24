#include "web.h"
u32 f_1d8c140(u32,u32);
u32 f_1d8cfa0(u32,u32);
u32 f_1d8d060(u32,u32);
u32 f_1d8e9b0(u32,u32);
u32 f_1d92700(u32,u32);
u32 f_1d932f0(u32,u32);
u32 f_1d94080(u32,u32);
u32 f_1d9b520(u32,u32);
u32 f_1d9eac0(u32,u32);
u32 f_1d9ef80(u32,u32);
u32 f_1da35f0(u32,u32);
u32 f_1da4700(u32,u32);
u32 f_1da6e30(u32,u32);
u32 f_1da70b0(u32,u32);
u32 f_1da72d0(u32,u32);
u32 f_1da7450(u32,u32);
u32 f_1da7ca0(u32,u32);
u32 f_1da7ce0(u32,u32);
u32 f_1daa7f0(u32,u32);
u32 f_1dabb80(u32,u32);
u32 f_1dad580(u32,u32);
u32 f_1dafe00(u32,u32);
u32 f_1da6ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da6ff0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
{u32 a=M32(0x3ef730cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
esp-=4;M32(esp,0)=ebx;
ebx=(ebx&0xffffff00u)|(u8)(M8(ebp,8));
esp-=4;M32(esp,0)=esi;
esi=ecx;
if((fa==fb)){goto L1da7010;}
L1da7003:;
eax=(eax&0xffffff00u)|(u8)(M8(esi,44));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
{u8 a=(u8)ebx,b=(u8)eax;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da70a1;}
L1da7010:;
ecx=M32(esi,44);
eax=ecx;
eax=eax&0xfffffffeu;
M8(ebp,8)=0x0u;
ecx=ecx|0x1u;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){ecx=eax;}
eax=M32(esi,20);
M32(esi,44)=ecx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da7039;}
L1da702e:;
eax=M32(eax,44);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
M8(ebp,8)=(u8)eax;
L1da7039:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1da7043)g_esp=esp;eax=f_1da70b0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da70a3;}
L1da7047:;
{u32 a=M32(0x3ef730cu,0),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da7078;}
L1da704f:;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da7078;}
L1da7053:;
{u8 a=M8(esi,364),b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da7078;}
L1da705c:;
{u32 t=(esi+44),b=0x80000u;M32(t,0)=(u32)(M32(t,0)|b);}
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=eax;
CP(0x1da706d)g_esp=esp;eax=f_1da6e30(ecx,edx);esp+=12;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da70a3;}
L1da7071:;
{u32 t=(esi+44),b=0xfff7ffffu;M32(t,0)=(u32)(M32(t,0)&b);}
L1da7078:;
eax=M32(esi,0);
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
{u32 t=M32(eax,144);CP(0x1da7088)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da70a3;}
L1da708c:;
ecx=M32(ebp,8);
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx^0x1u);
esp-=4;M32(esp,0)=0x1u;
eax=(u8)ebx;
esp-=4;M32(esp,0)=eax;
CP(0x1da709d)g_esp=esp;eax=f_1d8cfa0(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da70a3;}
L1da70a1:;
eax=0;
L1da70a3:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da70b0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1da70b0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M8(ebp,8);
edx=0x1u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
esi=M32(edi,292);
ebx=(edi+292);
ecx=M32(edi,44);
{u8 a=(u8)ecx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){edx=eax;}
eax=ecx;
eax=eax&0xffffffefu;
ecx=ecx|0x10u;
{u8 a=(u8)edx,b=(u8)edx;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){ecx=eax;}
M32(edi,44)=ecx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da710a;}
L1da70ea:;

L1da70f0:;
eax=M32(edi,44);
ecx=M32(esi,8);
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
eax=(u8)eax;
esp-=4;M32(esp,0)=eax;
CP(0x1da7104)g_esp=esp;eax=f_1da70b0(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);
esi=M32(esi,0);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da70f0;}
L1da710a:;
ebx=(edi+304);
edi=M32(ebx,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da7134;}
L1da7116:;
esi=M32(edi,8);
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
ecx=esi;
eax=M32(esi,0);
{u32 t=M32(eax,12);CP(0x1da7124)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
eax=M32(esi,0);
ecx=esi;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,8);CP(0x1da712e)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=M32(edi,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da7116;}
L1da7134:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);return eax;
}
u32 f_1da7140(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fr=0;
L1da7140:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
edx=M32(ebp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da7153;}
L1da714a:;
eax=0x1fu;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da7153:;
eax=(eax&0xffffff00u)|(u8)(M8(ecx,44));
eax=(eax&0xffffff00u)|(u8)((u8)eax&0x1u);
M8(edx,0)=(u8)eax;
eax=0;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da7160(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1da7160:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
x3=v_d(M32(ebp,8));
M32(ebp,8)=x3[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
M8(ebp-0x1u,0)=0x0u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da7192;}
L1da7186:;
eax=0x1du;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da7192:;
x0=v_d(M32(esi,28));
{double a=v_f(x0),b=v_f(x3);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1da71a4;}
L1da71a0:;
M8(ebp-0x1u,0)=0x1u;
L1da71a4:;
esp-=4;M32(esp,0)=ebx;
ebx=M32(esi,44);
M32(esi,28)=x3[0];
{u8 a=(u8)ebx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da71b5;}
L1da71b2:;
x3=(V){0,0,0,0};
L1da71b5:;
x0=v_d(M32(0x398fe6cu,0));
eax=0x30u;
x2=v_d(M32(esi,188));
x4=x0;
x4=S_subss(x4,v_d(M32(esi,160)));
{u32 a=M32(0x3ef730cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x1=x0;
x0=S_subss(x0,v_d(M32(esi,144)));
x1=S_subss(x1,x2);
ecx=0x80030u;
if((fa!=fb)){eax=ecx;}
ebx=ebx&eax;
eax=M32(esi,68);
{u32 a=ebx;u32 r=0-a;ebx=r;ca=0;cb=a;fa=0;fb=a;}
x4=S_mulss(x4,x0);
x0=x2;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
x0=S_mulss(x0,v_d(M32(esi,72)));
ebx=ebx&0xffffffc0u;
ebx=ebx+0x40u;
x2=S_mulss(x2,v_d(M32(esi,116)));
esp-=4;M32(esp,0)=edi;
edi=M32(eax,344);
x0=S_addss(x0,x1);
x2=S_addss(x2,x1);
x0=S_mulss(x0,x3);
x0=S_mulss(x0,x2);
x4=S_mulss(x4,x0);
x0=v_d(M32(edi,88));
{double a=v_f(x0),b=v_f(x4);da=a;db=b;}
M32(ebp,8)=x4[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1da7246;}
L1da7241:;
{u32 a=M32(edi,92),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da7293;}
L1da7246:;
ecx=M32(edi,0);
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=eax;
CP(0x1da7255)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da72bf;}
L1da7259:;
eax=M32(ebp-0x8u,0);
x0=v_d(M32(ebp,8));
M8(eax,0)=0xdu;
M32(eax,4)=edi;
M32(eax,8)=x0[0];
M32(eax,12)=ebx;
M8(eax,16)=0x0u;
eax=M32(edi,0);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da72ba;}
L1da727f:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
x0=v_d(M32(ebp,8));
M32(edi,88)=x0[0];
M32(edi,92)=ebx;
L1da7293:;
{u8 a=M8(ebp-0x1u,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(ebp,12);
if((fa!=fb)){goto L1da72a0;}
L1da729c:;
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da72af;}
L1da72a0:;
esp-=4;M32(esp,0)=eax;
esp=esp-0x8u;
ecx=esi;
CP(0x1da72ab)g_esp=esp;eax=f_1d9eac0(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da72bf;}
L1da72af:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
eax=0;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da72ba:;
eax=0x1cu;
L1da72bf:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da72d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1da72d0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp&0xfffffff8u;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u8 a=M8(edi,44),b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da72ea;}
L1da72e2:;
x1=(V){0,0,0,0};
x0=(V){0,0,0,0};
goto L1da731f;
L1da72ea:;
eax=M32(edi,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da7308;}
L1da72f1:;
x0=v_d(M32(eax,344));
x1=v_d(M32(eax,340));
x0=S_mulss(x0,v_d(M32(edi,52)));
goto L1da7315;
L1da7308:;
x1=v_d(M32(0x398fe6cu,0));
x0=v_d(M32(edi,52));
L1da7315:;
x0=S_addss(x0,v_d(M32(edi,56)));
x1=S_mulss(x1,v_d(M32(edi,28)));
L1da731f:;
{double a=v_f(x0),b=MF(edi,344);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1da733d;}
L1da732c:;
{double a=v_f(x1),b=MF(edi,340);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1da73bf;}
L1da733d:;
M32(edi,340)=x1[0];
esi=0;
M32(edi,344)=x0[0];

L1da7350:;
esp-=4;M32(esp,0)=esi;
ecx=edi;
CP(0x1da7358)g_esp=esp;eax=f_1da7ce0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da73c1;}
L1da735c:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1da7350;}
L1da7362:;
esi=M32(edi,292);
ebx=(edi+292);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da7384;}
L1da7372:;
ecx=M32(esi,8);
CP(0x1da737a)g_esp=esp;eax=f_1da72d0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da73c1;}
L1da737e:;
esi=M32(esi,0);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da7372;}
L1da7384:;
esi=M32(edi,304);
ebx=(edi+304);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da73a9;}
L1da7394:;
ecx=M32(esi,8);
eax=M32(ecx,0);
{u32 t=M32(eax,256);CP(0x1da739f)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da73c1;}
L1da73a3:;
esi=M32(esi,0);
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da7394;}
L1da73a9:;
ecx=M32(edi,412);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da73bf;}
L1da73b3:;
eax=M32(edi,344);
M32(ecx,400)=eax;
L1da73bf:;
eax=0;
L1da73c1:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1da73d0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da73d0:;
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
if((fa!=fb)){goto L1da7406;}
L1da73f2:;
{u32 a=ecx,b=0x7fffffu;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da7406;}
L1da73fa:;
eax=0x1du;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da7406:;
x0=(V){0,0,0,0};
ecx=esi;
x0=S_maxss(x0,x1);
M32(esi,32)=x0[0];
CP(0x1da7419)g_esp=esp;eax=f_1da7450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da7440;}
L1da741d:;
eax=M32(esi,0);
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x0u;
ecx=esi;
{u32 t=M32(eax,144);CP(0x1da742d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da7440;}
L1da7431:;
x1=v_d(M32(ebp,8));
ecx=M32(ebp-0x4u,0);
esp-=4;M32(esp,0)=0x1u;
g_x1=x1;CP(0x1da7440)g_esp=esp;eax=f_1d932f0(ecx,edx);esp+=8;edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
L1da7440:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da7450(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1da7450:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
eax=M32(ebx,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da746c;}
L1da7462:;
x0=v_d(M32(eax,356));
goto L1da7474;
L1da746c:;
x0=v_d(M32(0x398fe6cu,0));
L1da7474:;
x0=S_mulss(x0,v_d(M32(ebx,32)));
edi=(ebx+292);
esi=M32(edi,0);
M32(ebx,356)=x0[0];
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da749e;}
L1da748d:;

L1da7490:;
ecx=M32(esi,8);
CP(0x1da7498)g_esp=esp;eax=f_1da7450(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esi=M32(esi,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da7490;}
L1da749e:;
edi=M32(ebx,304);
ebx=ebx+0x130u;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da756a;}
L1da74b2:;
esi=M32(edi,8);
ecx=M32(esi,332);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da74ce;}
L1da74bf:;
x1=v_d(M32(esi,388));
M32(ebp-0x4u,0)=x1[0];
goto L1da74d3;
L1da74ce:;
x1=v_d(M32(ebp-0x4u,0));
L1da74d3:;
M32(ebp-0x8u,0)=x1[0];
eax=M32(ebp-0x8u,0);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da7560;}
L1da74e7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da7560;}
L1da74eb:;
{u32 a=M32(esi,20),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da7560;}
L1da74f1:;
x0=v_d(M32(esi,388));
M32(ebp-0x8u,0)=x0[0];
x0=v_d(M32(ecx,80));
x0=S_maxss(x0,x1);
x1=v_d(M32(ecx,76));
esp-=4;M32(esp,0)=ecx;
x1=S_minss(x1,x0);
M32(esi,388)=x1[0];
eax=M32(ecx,0);
M32(esp,0)=x1[0];
{u32 t=M32(eax,52);CP(0x1da7523)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da7560;}
L1da7527:;
{u32 a=M32(esi,348),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da7560;}
L1da752f:;
x2=v_d(M32(ebp-0x8u,0));
x1=(V){0,0,0,0};
{double a=v_f(x1),b=v_f(x2);da=a;db=b;}
if((!(da>db))){goto L1da7549;}
L1da753c:;
x0=v_d(M32(esi,388));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
if((da>db)){goto L1da7557;}
L1da7549:;
{double a=v_f(x2),b=v_f(x1);da=a;db=b;}
if((!(da>db))){goto L1da7560;}
L1da754e:;
{double a=v_f(x1),b=MF(esi,388);da=a;db=b;}
if((!(da>db))){goto L1da7560;}
L1da7557:;
esp-=4;M32(esp,0)=0x1u;
ecx=esi;
CP(0x1da7560)g_esp=esp;eax=f_1da4700(ecx,0);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
L1da7560:;
edi=M32(edi,0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da74b2;}
L1da756a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
u32 f_1da7580(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da7580:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27c0d8du;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x120u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
edx=0;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x28u,0)=ecx;
M32(ebp-0x10u,0)=edx;
M8(esi,0)=0x0u;
eax=M32(ecx,332);
M32(ebp-0x20u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1da770e;}
L1da75c0:;
ebx=(ecx+304);
M32(ebp-0x24u,0)=ebx;

L1da75d0:;
eax=M32(ebx,0);
ecx=0;
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da75e3;}
L1da75d8:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da75fb;}
L1da75dc:;
eax=M32(eax,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da75d8;}
L1da75e3:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1fu;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da75fb:;
eax=M32(eax,8);
ebx=M32(eax,48);
M8(esi,0)=0x0u;
esi=0;
M32(ebp-0x14u,0)=esi;
M32(ebp-0x4u,0)=esi;
{u8 a=(u8)ebx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da7626;}
L1da7611:;
eax=(ebp-0x14u);
ecx=ebx;
esp-=4;M32(esp,0)=eax;
edx=(ebp-0x18u);
CP(0x1da761f)g_esp=esp;eax=f_1da35f0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esi=M32(ebp-0x14u,0);
edi=eax;
goto L1da7669;
L1da7626:;
M32(ebp-0x18u,0)=ebx;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da7664;}
L1da762d:;
{u8 a=(u8)ebx,b=0x3u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da7664;}
L1da7632:;
{u32 a=M32(ebx,328),b=0xca5cade5u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da7664;}
L1da763e:;
eax=M32(ebx,8);
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da765d;}
L1da7648:;
ecx=eax;
CP(0x1da764f)g_esp=esp;eax=f_1d94080(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da767e;}
L1da7655:;
esi=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=esi;
goto L1da7669;
L1da765d:;
edi=0x1cu;
goto L1da7669;
L1da7664:;
edi=0x1eu;
L1da7669:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da767e;}
L1da766d:;
ecx=M32(ebp-0x18u,0);
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
eax=M32(ecx,0);
{u32 t=M32(eax,84);CP(0x1da7678)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
edi=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da76d0;}
L1da767e:;
eax=M32(0x3cf3208u,0);
{u8 a=M8(eax,12),b=0x80u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da76d0;}
L1da7689:;
ecx=M32(ebp,8);
edx=0x29607bcu;
eax=0x29607c4u;
{u8 a=M8(ecx,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=edx;}
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0x39309d0u;
eax=(ebp-0x12cu);
esp-=4;M32(esp,0)=0x100u;
esp-=4;M32(esp,0)=eax;
SG(ebx);CP(0x1da76b4)g_esp=esp;eax=f_1dafe00(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);
eax=(ebp-0x12cu);
edx=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x39305f4u;
esp-=4;M32(esp,0)=ebx;
ecx=edi;
CP(0x1da76cd)g_esp=esp;eax=f_1d8c140(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
esp=esp+0x20u;
L1da76d0:;
M32(ebp-0x4u,0)=0xffffffffu;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da76ec;}
L1da76db:;
eax=M32(esi+0x10efcu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da76ec;}
L1da76e5:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
L1da76ec:;
esi=M32(ebp,8);
{u8 a=M8(esi,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da778a;}
L1da76f8:;
edx=M32(ebp-0x10u,0);
ebx=M32(ebp-0x24u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp-0x10u,0)=edx;
{u32 a=edx,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1da75d0;}
L1da770b:;
ecx=M32(ebp-0x28u,0);
L1da770e:;
eax=M32(ecx,292);
edi=(ecx+292);
ecx=0;
M32(ebp-0x10u,0)=ecx;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da772d;}
L1da7723:;
eax=M32(eax,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da7723;}
L1da772a:;
M32(ebp-0x10u,0)=ecx;
L1da772d:;
esi=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1da778a;}
L1da7733:;
ebx=M32(ebp-0x2cu,0);
L1da7736:;
eax=M32(edi,0);
ecx=0;
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da7747;}
L1da773e:;

L1da7740:;
eax=M32(eax,0);
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da7740;}
L1da7747:;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L1da75e3;}
L1da774f:;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1da75e3;}
L1da7757:;
edx=M32(edi,0);
eax=0;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1da776e;}
L1da775f:;

L1da7760:;
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da7767;}
L1da7764:;
ebx=M32(edx,8);
L1da7767:;
edx=M32(edx,0);
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1da7760;}
L1da776e:;
eax=M32(ebx,0);
ecx=ebx;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
{u32 t=M32(eax,84);CP(0x1da7778)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da778c;}
L1da777c:;
eax=M32(ebp,8);
{u8 a=M8(eax,0),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da778a;}
L1da7784:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=M32(ebp-0x10u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1da7736;}
L1da778a:;
eax=0;
L1da778c:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da77a0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da77a0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=0x1000u;
esp=esp-0x1000u;
x0=v_d(M32(ebp,8));
M32(ebp,8)=x0[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da7919;}
L1da77cd:;
x1=v_d(M32(ebp,12));
M32(ebp,8)=x1[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da7919;}
L1da77ea:;
x2=v_d(M32(ebp,16));
M32(ebp,8)=x2[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da7919;}
L1da7807:;
x3=v_d(M32(ebp,20));
M32(ebp,8)=x3[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da7919;}
L1da7824:;
x4=v_d(M32(ebp,24));
M32(ebp,8)=x4[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da7919;}
L1da7841:;
x5=v_d(M32(ebp,28));
M32(ebp,8)=x5[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da7919;}
L1da785e:;
x6=v_d(M32(ebp,32));
M32(ebp,8)=x6[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da7919;}
L1da787b:;
x7=v_d(M32(ebp,36));
M32(ebp,8)=x7[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da7919;}
L1da7898:;
ecx=M32(esi,8);
eax=(ebp+8);
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1000u);
esp-=4;M32(esp,0)=eax;
edx=M32(ecx,1188);
ecx=M32(ecx+0x11120u,0);
esp-=4;M32(esp,0)=0x0u;
esp=esp-0x10u;
M32(esp,12)=x7[0];
M32(esp,8)=x6[0];
M32(esp,4)=x5[0];
M32(esp,0)=x4[0];
g_x0=x0;g_x1=x1;g_x2=x2;g_x3=x3;CP(0x1da78d3)g_esp=esp;eax=f_1d8e9b0(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x1cu;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da791e;}
L1da78da:;
eax=M32(esi,8);
{u32 t=M32(eax+0x11120u,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(esi,68);
CP(0x1da78ef)g_esp=esp;eax=f_1d8d060(ecx,0);esp+=16;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da791e;}
L1da78f3:;
eax=M32(esi,0);
ecx=esi;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x0u;
edx=M32(eax,100);
eax=M32(esi,8);
eax=M32(eax,1188);
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=eax;
eax=(ebp-0x1000u);
esp-=4;M32(esp,0)=eax;
{u32 t=edx;CP(0x1da7912)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
L1da7919:;
eax=0x1du;
L1da791e:;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=36;g_esp=esp;SG(edx);return eax;
}
u32 f_1da7930(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1da7930:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=M32(ebp,8);
esi=ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da7943;}
L1da793e:;
{u32 a=M32(esi,40),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da7984;}
L1da7943:;
eax=M32(ebp,24);
ecx=M32(ebp,16);
edx=M32(ebp,12);
{u8 a=(u8)eax,b=(u8)eax;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da7968;}
L1da7950:;
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
ecx=esi;
CP(0x1da795e)g_esp=esp;eax=f_1d9ef80(ecx,edx);esp+=24;edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da7986;}
L1da7962:;
ecx=M32(ebp,16);
edx=M32(ebp,12);
L1da7968:;
eax=M32(esi,68);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x40u;
{u32 t=M32(ebp,20);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
ecx=M32(eax,344);
esp-=4;M32(esp,0)=edx;
esp-=4;M32(esp,0)=edi;
CP(0x1da7980)g_esp=esp;eax=f_1dad580(ecx,0);esp+=28;ecx=RG(ecx);edx=RG(edx);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da7986;}
L1da7984:;
eax=0;
L1da7986:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=24;g_esp=esp;SG(edx);return eax;
}
u32 f_1da7990(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;
L1da7990:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ecx,8);
edx=M32(ebp,8);
{u32 a=ecx,b=M32(eax+0x11000u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da79aa;}
L1da79a1:;
eax=0x5u;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da79aa:;
x0=v_d(M32(ebp,12));
M32(ebp,8)=x0[0];
eax=M32(ebp,8);
eax=eax&0x7f800000u;
{u32 a=eax,b=0x7f800000u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da79cc;}
L1da79c3:;
eax=0x1du;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da79cc:;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1da79e4;}
L1da79d1:;
eax=M32(ecx,0);
esp-=4;M32(esp,0)=edx;
M32(ecx+edx*4,244)=x0[0];
{u32 t=M32(eax,60);CP(0x1da79e0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L1da79e4:;
eax=0x3bu;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_1da79f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1da79f0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x27fad15u;
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0x2cu;
eax=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
ebx=(eax+eax*2);
eax=eax+0x41u;
esp-=4;M32(esp,0)=esi;
esi=ecx;
esp-=4;M32(esp,0)=edi;
edi=(esi+eax*4);
eax=M32(esi,8);
{u32 a=M32(eax+ebx*4+0x11b68u,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da7c7b;}
L1da7a2d:;
eax=M32(ebp,8);
ecx=M32(edi,0);
x0=v_d(M32(esi+eax*4,244));
{double a=v_f(x0),b=MF(0x3934bb8u,0);da=a;db=b;}
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(!parity((u8)fr)){goto L1da7c49;}
L1da7a4c:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da7c28;}
L1da7a54:;
eax=M32(esi,0);
ecx=(ebp-0x1cu);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0xfffffffeu;
ecx=esi;
{u32 t=M32(eax,144);CP(0x1da7a64)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da7c83;}
L1da7a6c:;
eax=M32(esi,8);
ebx=M32(eax+ebx*4+0x11b68u,0);
eax=M32(ebp-0x1cu,0);
M32(ebp-0x14u,0)=eax;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da7a98;}
L1da7a80:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1fu;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da7a98:;
ecx=M32(ebx,164);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da7ac0;}
L1da7aa2:;
{u32 a=M32(ecx,40),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da7ac0;}
L1da7aa8:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x5u;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da7ac0:;
eax=M32(eax,164);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da7ad0;}
L1da7aca:;
{u32 a=M32(eax,44),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da7aa8;}
L1da7ad0:;
ecx=M32(ebx,128);
eax=(ebp-0x10u);
esp-=4;M32(esp,0)=0x1u;
ecx=ecx+0x4ecu;
esp-=4;M32(esp,0)=eax;
CP(0x1da7ae7)g_esp=esp;eax=f_1daa7f0(ecx,0);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da7c83;}
L1da7aef:;
eax=M32(ebp-0x10u,0);
ecx=eax;
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x1u;
M32(ebp-0x18u,0)=eax;
CP(0x1da7b00)g_esp=esp;eax=f_1dabb80(ecx,edx);esp+=12;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
eax=M32(ebp-0x18u,0);
{u32 t=(eax+72),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
eax=M32(ebx,92);

{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da7b8e;}
L1da7b12:;
eax=M32(ebp-0x14u,0);
eax=M32(eax,92);

{u32 n=8;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da7b8e;}
L1da7b20:;
ecx=M32(ebx,128);
eax=(ebp-0x20u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=eax;
CP(0x1da7b33)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da7c83;}
L1da7b3b:;
eax=M32(ebp-0x20u,0);
ecx=M32(ebp-0x14u,0);
edx=M32(ebp-0x10u,0);
M8(eax,0)=0x0u;
M32(eax,4)=ebx;
M32(eax,8)=ecx;
M32(eax,12)=edx;
M32(eax,16)=0x2u;
eax=M32(ebx,128);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da7b76;}
L1da7b67:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
ecx=M32(ebp-0x10u,0);
goto L1da7c22;
L1da7b76:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1cu;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da7b8e:;
eax=M32(ebx,108);
edx=M32(ebp-0x10u,0);
M32(edx,8)=eax;
ecx=(edx+4);
eax=(ebx+104);
edx=edx+0x10u;
M32(ecx,0)=eax;
M32(eax,4)=ecx;
eax=M32(ecx,4);
M32(eax,0)=ecx;
{u32 t=(ebx+272);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
ecx=M32(ebp-0x14u,0);
ecx=ecx+0x104u;
eax=M32(ecx,4);
M32(edx,4)=eax;
M32(edx,0)=ecx;
M32(ecx,4)=edx;
eax=M32(edx,4);
ecx=M32(ebp-0x10u,0);
M32(eax,0)=edx;
edx=0;
eax=M32(ebp-0x14u,0);
{u32 t=(eax+274);u16 a=M16(t,0);u16 r=a+1;M16(t,0)=r;}
M32(ecx,44)=eax;
eax=M32(ebp-0x18u,0);
M32(ecx,48)=ebx;
{u32 t=(eax+72),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
{u16 a=M16(ebx,272),b=0x1u;u16 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da7bff;}
L1da7bf0:;
eax=M32(ebx,104);
eax=M32(eax,8);
{u8 a=M8(eax,72),b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da7bff;}
L1da7bfc:;
edx=M32(eax,44);
L1da7bff:;
eax=M32(ebx,128);
M32(ebx,100)=edx;
eax=M32(eax+0x10548u,0);
M32(eax,32)=0x1u;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da7c1b;}
L1da7c19:;
M32(edi,0)=ecx;
L1da7c1b:;
M32(ebp-0x4u,0)=0xffffffffu;
L1da7c22:;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da7c28;}
L1da7c26:;
M32(edi,0)=ecx;
L1da7c28:;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1da7c32)g_esp=esp;eax=f_1da7ce0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da7c81;}
L1da7c36:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ecx=M32(ebp-0xcu,0);
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
L1da7c49:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da7c81;}
L1da7c4d:;
eax=M32(esi,0);
ecx=(ebp+8);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0xfffffffeu;
ecx=esi;
{u32 t=M32(eax,144);CP(0x1da7c5d)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da7c83;}
L1da7c61:;
eax=M32(esi,8);
esp-=4;M32(esp,0)=0x4u;
{u32 t=M32(edi,0);esp-=4;M32(esp,0)=t;}
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
ecx=M32(eax+ebx*4+0x11b68u,0);
CP(0x1da7c77)g_esp=esp;eax=f_1d92700(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da7c83;}
L1da7c7b:;
M32(edi,0)=0x0u;
L1da7c81:;
eax=0;
L1da7c83:;
ecx=M32(ebp-0xcu,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
u32 f_1da7ca0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1da7ca0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edi=ecx;
esp-=4;M32(esp,0)=ebx;
eax=M32(edi,0);
{u32 t=M32(eax,60);CP(0x1da7cb0)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da7cd7;}
L1da7cb4:;
edi=edi+0x124u;
esp-=4;M32(esp,0)=esi;
esi=M32(edi,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da7cd4;}
L1da7cc1:;
ecx=M32(esi,8);
esp-=4;M32(esp,0)=ebx;
CP(0x1da7cca)g_esp=esp;eax=f_1da7ca0(ecx,edx);esp+=8;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da7cd6;}
L1da7cce:;
esi=M32(esi,0);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1da7cc1;}
L1da7cd4:;
eax=0;
L1da7cd6:;
esi=M32(esp,0);esp+=4;
L1da7cd7:;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1da7ce0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1da7ce0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=M32(ebp,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
{u32 a=M32(edi+ebx*4,260),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da7dc7;}
L1da7cfc:;
{u32 a=M32(0x3ef730cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(edi,20);
x0=v_d(M32(edi+ebx*4,244));
M32(ebp-0x4u,0)=x0[0];
x1=v_d(M32(eax,344));
M32(ebp,8)=x1[0];
if((fa==fb)){goto L1da7d4e;}
L1da7d23:;
esi=M32(edi,44);
ecx=(ebp+8);
eax=esi;
eax=eax&0xffffffefu;
M32(edi,44)=eax;
eax=M32(edi,0);
esp-=4;M32(esp,0)=ecx;
ecx=edi;
{u32 t=M32(eax,32);CP(0x1da7d39)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
M32(edi,44)=esi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da7dc9;}
L1da7d44:;
x1=v_d(M32(ebp,8));
x0=v_d(M32(ebp-0x4u,0));
L1da7d4e:;
esi=M32(edi+ebx*4,260);
x1=S_mulss(x1,x0);
x0=v_d(M32(esi,88));
{double a=v_f(x0),b=v_f(x1);da=a;db=b;}
M32(ebp-0x4u,0)=x1[0];
eax=(eax&0xffff00ffu)|(((!(da>=db))?0x100:0)|((da!=da||db!=db)?0x400:0)|((!(da<db||da>db))?0x4000:0)|(0?0x8000:0)|0x200);
{u8 a=(u8)(eax>>8),b=0x44u;u8 r=a&b;(void)r;fr=r;}
if(parity((u8)fr)){goto L1da7d72;}
L1da7d6c:;
{u32 a=M32(esi,92),b=0x40u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1da7dc7;}
L1da7d72:;
ecx=M32(esi,0);
eax=(ebp-0x8u);
esp-=4;M32(esp,0)=0x1u;
esp-=4;M32(esp,0)=0x14u;
esp-=4;M32(esp,0)=eax;
CP(0x1da7d81)g_esp=esp;eax=f_1d9b520(ecx,edx);esp+=16;ecx=RG(ecx);edx=RG(edx);x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x7=g_x7;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da7dc9;}
L1da7d85:;
eax=M32(ebp-0x8u,0);
x0=v_d(M32(ebp-0x4u,0));
M8(eax,0)=0xdu;
M32(eax,4)=esi;
M32(eax,8)=x0[0];
M32(eax,12)=0x40u;
M8(eax,16)=0x0u;
eax=M32(esi,0);
eax=M32(eax+0x10eccu,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da7dd2;}
L1da7daf:;
esp-=4;M32(esp,0)=eax;
lock_leave(M32(esp,0));esp+=4;
x0=v_d(M32(ebp-0x4u,0));
M32(esi,88)=x0[0];
M32(esi,92)=0x40u;
L1da7dc7:;
eax=0;
L1da7dc9:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
L1da7dd2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0x1cu;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;SG(ecx);SG(edx);g_x1=x1;g_x2=x2;g_x3=x3;g_x4=x4;g_x7=x7;return eax;
}
u32 f_1da7de0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1da7de0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=ecx;
ecx=(ebp-0x4u);
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=0xfffffffeu;
ecx=esi;
eax=M32(esi,0);
ebx=M32(esi,364);
{u32 t=M32(eax,144);CP(0x1da7dfe)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr==0)){goto L1da7fed;}
L1da7e06:;
edx=M32(ebp,8);
{u8 a=(u8)edx,b=0x7u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da7e3f;}
L1da7e0e:;
eax=M32(esi,364);
eax=eax&0xfffffff8u;
M32(esi,364)=eax;
{u8 a=(u8)edx,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da7e27;}
L1da7e22:;
eax=eax|0x1u;
goto L1da7e39;
L1da7e27:;
{u8 a=(u8)edx,b=0x2u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da7e31;}
L1da7e2c:;
eax=eax|0x2u;
goto L1da7e39;
L1da7e31:;
{u8 a=(u8)edx,b=0x4u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da7e3f;}
L1da7e36:;
eax=eax|0x4u;
L1da7e39:;
M32(esi,364)=eax;
L1da7e3f:;
{u32 a=edx,b=0x40000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da7e59;}
L1da7e47:;
eax=M32(esi,364);
eax=eax&0xfff7ffffu;
eax=eax|0x40000u;
goto L1da7e71;
L1da7e59:;
{u32 a=edx,b=0x80000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da7e77;}
L1da7e61:;
eax=M32(esi,364);
eax=eax&0xfffbffffu;
eax=eax|0x80000u;
L1da7e71:;
M32(esi,364)=eax;
L1da7e77:;
{u32 a=edx,b=0x100000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da7e91;}
L1da7e7f:;
eax=M32(esi,364);
eax=eax&0xfb1fffffu;
eax=eax|0x100000u;
goto L1da7ef7;
L1da7e91:;
{u32 a=edx,b=0x200000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da7eab;}
L1da7e99:;
eax=M32(esi,364);
eax=eax&0xfb2fffffu;
eax=eax|0x200000u;
goto L1da7ef7;
L1da7eab:;
{u32 a=edx,b=0x400000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da7ec5;}
L1da7eb3:;
eax=M32(esi,364);
eax=eax&0xfb4fffffu;
eax=eax|0x400000u;
goto L1da7ef7;
L1da7ec5:;
{u32 a=edx,b=0x800000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da7edf;}
L1da7ecd:;
eax=M32(esi,364);
eax=eax&0xfb8fffffu;
eax=eax|0x800000u;
goto L1da7ef7;
L1da7edf:;
{u32 a=edx,b=0x4000000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da7efd;}
L1da7ee7:;
eax=M32(esi,364);
eax=eax&0xff0fffffu;
eax=eax|0x4000000u;
L1da7ef7:;
M32(esi,364)=eax;
L1da7efd:;
esp-=4;M32(esp,0)=edi;
edi=M32(esi,364);
ecx=edx;
eax=edi;
edi=edi|0x40000000u;
eax=eax&0xbfffffffu;
{u32 b=0x40000000u,a=ecx;u32 r=a&b;ecx=r;fr=r;}
if(((i32)fr==0)){edi=eax;}
eax=edi;
edi=edi|0x80000000u;
eax=eax&0x7fffffffu;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){edi=eax;}
M32(esi,364)=edi;
{u8 a=(u8)edx,b=0x8u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da7f75;}
L1da7f39:;
eax=M32(ebp-0x4u,0);
edi=edi&0xffffffefu;
edi=edi|0x8u;
M32(esi,72)=0x3f800000u;
M32(esi,364)=edi;
ecx=0;
M32(esi,144)=0x0u;
M32(esi,116)=0x3f800000u;
M32(esi,76)=0x3f800000u;
M32(eax,144)=0x0u;
goto L1da7f98;
L1da7f75:;
{u8 a=(u8)edx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(((i8)fr==0)){goto L1da7f9f;}
L1da7f7a:;
eax=M32(ebp-0x4u,0);
edi=edi&0xfffffff7u;
edi=edi|0x10u;
ecx=0x1u;
M32(esi,364)=edi;
M32(eax,144)=0x2u;
L1da7f98:;
M16(eax,192)=(u16)ecx;
L1da7f9f:;
{u32 a=M32(0x3ef730cu,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,0);esp+=4;
if((fa==fb)){goto L1da7fc1;}
L1da7fa9:;
{u8 a=(u8)ebx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da7fb3;}
L1da7fae:;
{u8 a=(u8)edx,b=0x10u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1da7fbd;}
L1da7fb3:;
ebx=ebx^edx;
{u32 a=ebx,b=0x4f00000u;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1da7fc1;}
L1da7fbd:;
{u32 t=(esi+44),b=0x4u;M32(t,0)=(u32)(M32(t,0)|b);}
L1da7fc1:;
ecx=M32(esi,364);
eax=ecx;
eax=eax&0xfeffffffu;
ecx=ecx|0x1000000u;
{u32 b=0x1000000u,a=edx;u32 r=a&b;edx=r;fr=r;}
if(((i32)fr==0)){ecx=eax;}
eax=M32(esi,0);
M32(esi,364)=ecx;
ecx=esi;
{u32 t=M32(eax,260);CP(0x1da7fed)g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}
L1da7fed:;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;SG(edx);return eax;
}
