#include "web.h"
u32 f_1ac8f10(u32,u32);
u32 f_1ae4a40(u32,u32);
u32 f_1ae4a90(u32,u32);
u32 f_1ae9e40(u32,u32);
u32 f_1aeb460(u32,u32);
u32 f_1aed1d0(u32,u32);
u32 f_1af11d0(u32,u32);
u32 f_1af1800(u32,u32);
u32 f_1af20d0(u32,u32);
u32 f_1af2280(u32,u32);
u32 f_1af2450(u32,u32);
u32 f_269dc60(u32,u32);
u32 f_26a0570(u32,u32);
u32 f_1aef570(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3=g_x3;V x5={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L1aef570:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x6b8u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
edi=ecx;
x0=x3;
ebx=edx;
M32(ebp-0x14u,0)=x0[0];
edx=M32(ebp,8);
ecx=(ebp-0xb4u);
x2=x0;
M32(ebp-0x10u,0)=ebx;
esi=M32(edi,4640);
eax=M32(edi,4588);
esp-=4;M32(esp,0)=esi;
{u32 t=M32(edi,4580);esp-=4;M32(esp,0)=t;}
eax=eax+esi;
M8(edi,4767)=0x4u;
esi=eax;
esp-=4;M32(esp,0)=esi;
SG(ebx);g_x2=x2;CP(0x1aef5bb)g_esp=esp;eax=f_1af1800(ecx,edx);esp+=4;x0=g_x0;
esp=esp+0xcu;
M32(ebp-0x8u,0)=x0[0];
{u32 a=M32(edi,4632),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aef6ff;}
L1aef5d0:;
{u32 a=M32(edi,4664),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aef6ff;}
L1aef5dd:;
{u32 a=M32(edi,4580),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aef6ff;}
L1aef5ea:;
{u32 t=M32(edi,4640);esp-=4;M32(esp,0)=t;}
eax=M32(ebp,8);
ecx=(ebp-0x54u);
x2=v_d(M32(ebp-0x14u,0));
esp-=4;M32(esp,0)=0x2u;
esp-=4;M32(esp,0)=esi;
edx=(eax+esi*8);
SG(ebx);g_x2=x2;CP(0x1aef606)g_esp=esp;eax=f_1af1800(ecx,edx);esp+=4;x0=g_x0;
x1=v_d(M32(ebp-0x8u,0));
edx=(ebp-0x54u);
esp=esp+0xcu;
x1=S_subss(x1,x0);
ecx=ebx;
{u32 t=M32(edi,4640);esp-=4;M32(esp,0)=t;}
M32(ebp-0x8u,0)=x1[0];
CP(0x1aef627)g_esp=esp;eax=f_1ae4a40(ecx,edx);esp+=4;
x0=v_d(M32(0x3990e64u,0));
ecx=(edi+4500);
eax=M32(edi,4640);
esp=esp+0x4u;
M32(ebp-0xcu,0)=x0[0];
ebx=0x3u;
L1aef648:;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=ebx;
{u32 t=M32(ebp-0x10u,0);esp-=4;M32(esp,0)=t;}
edx=ecx;
ecx=(ebp-0x74u);
CP(0x1aef657)g_esp=esp;eax=f_1af11d0(ecx,edx);esp+=4;
esp=esp+0x8u;
edx=(ebp-0x74u);
ecx=(ebp-0x54u);
{u32 t=M32(edi,4640);esp-=4;M32(esp,0)=t;}
CP(0x1aef66b)g_esp=esp;eax=f_1ae4a90(ecx,edx);esp+=4;
{u32 t=M32(edi,4640);esp-=4;M32(esp,0)=t;}
eax=(esi+esi);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(ebp,8);esp-=4;M32(esp,0)=t;}
edx=(ebp-0x54u);
ecx=(ebp-0x6b4u);
CP(0x1aef686)g_esp=esp;eax=f_1aeb460(ecx,edx);esp+=4;x3=g_x3;x7=g_x7;
eax=M32(edi,4640);
ecx=(ebp-0x6b4u);
edx=esi;
esp=esp+0x14u;
edx=edx-eax;
eax=eax+esi;
ecx=(ecx+eax*4);
CP(0x1aef6a3)g_esp=esp;eax=f_1ae9e40(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
eax=M32(edi,4640);
ecx=(ebp-0x6b4u);
x5=x0;
ecx=(ecx+eax*4);
CP(0x1aef6ba)g_esp=esp;eax=f_1ae9e40(ecx,edx);esp+=4;ecx=RG(ecx);x0=g_x0;
x1=v_d(M32(ebp-0x8u,0));
x5=S_addsd(x5,x0);
x0=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x5);
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L1aef6dc;}
L1aef6cf:;
M32(ebp-0x8u,0)=x0[0];
M8(edi,4767)=(u8)ebx;
goto L1aef6e2;
L1aef6dc:;
{double a=v_f(x0),b=MF(ebp-0xcu,0);da=a;db=b;}
if((da>db)){goto L1aef6fc;}
L1aef6e2:;
{u32 b=0x1u,a=ebx;u32 r=a-b;ebx=r;fa=a;fb=b;}
eax=M32(edi,4640);
M32(ebp-0xcu,0)=x0[0];
ecx=(edi+4500);
if(!((i32)(fa-fb)<0)){goto L1aef648;}
L1aef6fc:;
ebx=M32(ebp-0x10u,0);
L1aef6ff:;
{u8 a=M8(edi,4767),b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aef751;}
L1aef708:;
edx=M32(edi,4640);
ecx=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aef73a;}
L1aef714:;
x2=v_d(M32(0x3990dd8u,0));

L1aef720:;
x1=v_d(M32(ebp+ecx*4-0xb4u,0));
x1=S_mulss(x1,x2);
eax=S_rr(v_f(x1));
M32(ebp+ecx*4-0x54u,0)=eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aef720;}
L1aef73a:;
esp-=4;M32(esp,0)=edx;
edx=(ebp-0x54u);
ecx=ebx;
CP(0x1aef745)g_esp=esp;eax=f_1aed1d0(ecx,edx);esp+=4;
esp=esp+0x4u;
{u8 a=M8(edi,4767),b=0x4u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aef76c;}
L1aef751:;
{u32 a=M32(edi,4632),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L1aef773;}
L1aef75a:;
{u32 a=M32(edi,4664),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aef773;}
L1aef763:;
{u32 a=M32(edi,4580),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1aef773;}
L1aef76c:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1aef773:;
esp-=4;M32(esp,0)=0x67u;
edx=0x3907590u;
ecx=0x39075e8u;
SG(ebx);SG(esi);SG(edi);CP(0x1aef784)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aef784);
}
u32 f_1aef790(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1aef790:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x4u,0)=edx;
edx=0;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
M32(ebp-0x8u,0)=ecx;
M32(ebp-0xcu,0)=edx;
{u32 a=M32(ebp,20),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aef946;}
L1aef7ad:;
esi=M32(ebp,16);
x6=v_d(M32(0x398f8c4u,0));
x5=v_d(M32(0x398fe6cu,0));
edi=M32(ebp,8);
eax=(esi*4);
ebx=(esi+5);
M32(ebp-0x10u,0)=eax;
L1aef7d0:;
eax=M32(ebp,12);
esi=edi;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ecx;
eax=M32(eax+edx*4,0);
edx=M32(ebp,16);
eax=(eax*4+8);
esi=esi-eax;
ecx=esi;
CP(0x1aef7ed)g_esp=esp;eax=f_1af2280(ecx,edx);esp+=4;ecx=RG(ecx);
esp=esp+0x8u;
edx=edi;
{u32 t=M32(ebp-0x4u,0);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=ecx;
{u32 t=M32(ebp,16);esp-=4;M32(esp,0)=t;}
ecx=esi;
CP(0x1aef800)g_esp=esp;eax=f_1af20d0(ecx,edx);esp+=4;
esi=(ebx-0x3u);
esp=esp+0xcu;
ecx=0;
x4=(V){0,0,0,0};
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aef867;}
L1aef80f:;
eax=(esi-0x1u);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
edx=(edi+8);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=(eax*4);
L1aef820:;
x2=v_d(M32(edx-0x4u,0));
x3=v_d(M32(edx-0x8u,0));
x0=v_d(M32(edx,0));
x1=v_d(M32(edx,4));
edx=edx+0x10u;
x3=S_cvtps2pd(x3,x3);
x2=S_cvtps2pd(x2,x2);
x3=S_mulsd(x3,x3);
x2=S_mulsd(x2,x2);
x0=S_cvtps2pd(x0,x0);
x3=S_addsd(x3,x2);
x0=S_mulsd(x0,x0);
x1=S_cvtps2pd(x1,x1);
x3=S_addsd(x3,x0);
x1=S_mulsd(x1,x1);
x3=S_addsd(x3,x1);
x4=S_addsd(x4,x3);
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa!=fb)){goto L1aef820;}
L1aef867:;
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aef8e5;}
L1aef86b:;
eax=ebx;
eax=eax-ecx;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aef8d0;}
L1aef874:;
eax=(ecx+2);
eax=(edi+eax*4);

L1aef880:;
x3=v_d(M32(eax-0x8u,0));
ecx=ecx+0x4u;
x0=v_d(M32(eax-0x4u,0));
edx=ecx;
x1=v_d(M32(eax,0));
x2=v_d(M32(eax,4));
eax=eax+0x10u;
x3=S_cvtps2pd(x3,x3);
x0=S_cvtps2pd(x0,x0);
x3=S_mulsd(x3,x3);
x0=S_mulsd(x0,x0);
x1=S_cvtps2pd(x1,x1);
x4=S_addsd(x4,x3);
x1=S_mulsd(x1,x1);
x2=S_cvtps2pd(x2,x2);
x4=S_addsd(x4,x0);
x2=S_mulsd(x2,x2);
x4=S_addsd(x4,x1);
x4=S_addsd(x4,x2);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aef880;}
L1aef8cb:;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aef8e5;}
L1aef8cf:;

L1aef8d0:;
x0=v_d(M32(edi+ecx*4,0));
{u32 a=ecx;u32 r=a+1;ecx=r;}
x0=S_cvtps2pd(x0,x0);
x0=S_mulsd(x0,x0);
x4=S_addsd(x4,x0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aef8d0;}
L1aef8e5:;
esi=M32(ebp-0x8u,0);
edx=0x19u;
x2=S_cvtpd2ps(x2,x4);
ecx=esi;
x0=v_d(M32(esi,96));
x4=x5;
x0=S_addss(x0,v_d(M32(esi,0)));
x0=S_mulss(x0,x6);
x0=S_addss(x0,x5);
x2=S_maxss(x2,x0);
x4=S_divss(x4,x2);
x1=x4;
g_x1=x1;CP(0x1aef917)g_esp=esp;eax=f_1af2450(ecx,edx);esp+=4;
ecx=M32(ebp-0x4u,0);
edx=0x5u;
x1=x4;
g_x1=x1;CP(0x1aef927)g_esp=esp;eax=f_1af2450(ecx,edx);esp+=4;
edx=M32(ebp-0xcu,0);
esi=esi+0x64u;
edi=edi+M32(ebp-0x10u,0);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(ebp-0x4u),b=0x14u;M32(t,0)=(u32)(M32(t,0)+b);}
ecx=esi;
M32(ebp-0x8u,0)=esi;
M32(ebp-0xcu,0)=edx;
{u32 a=edx,b=M32(ebp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aef7d0;}
L1aef946:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1aef950(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=RG(eax),ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aef950:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0xcu;
esp-=4;M32(esp,0)=ebx;
M32(ebp-0x8u,0)=edx;
edx=M32(ebp,12);
M32(ebp-0xcu,0)=ecx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aef9d7;}
L1aef966:;
{u32 a=edx;if(a){eax=31-__builtin_clz(a);}}
ebx=0x1fu;
edi=0;
ecx=ebx;
esi=ebx;
ebx=M32(ebp,8);
ecx=ecx-eax;
esi=esi-ecx;
ecx=edx;
{u32 a=edx;u32 r=a-1;edx=r;}
M32(ebp-0x4u,0)=ecx;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aef9b1;}
L1aef985:;
edx=(u32)(i32)(i16)M16(ebx+edi*2,2);
ecx=esi;
eax=(u32)(i32)(i16)M16(ebx+edi*2,0);
edi=edi+0x2u;
edx=edx*edx;
eax=eax*eax;
edx=edx+eax;
eax=M32(ebp,12);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
ecx=M32(ebp-0x4u,0);
ecx=ecx+edx;
edx=(eax-0x1u);
M32(ebp-0x4u,0)=ecx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aef985;}
L1aef9af:;
goto L1aef9b3;
L1aef9b1:;
eax=ecx;
L1aef9b3:;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aef9c7;}
L1aef9b7:;
eax=(u32)(i32)(i16)M16(ebx+edi*2,0);
ecx=esi;
eax=eax*eax;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ecx=M32(ebp-0x4u,0);
ecx=ecx+eax;
L1aef9c7:;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L1aef9db;}
L1aef9cb:;
{u32 a=ecx;if(a){eax=31-__builtin_clz(a);}}
ecx=0x1fu;
ecx=ecx-eax;
goto L1aef9e0;
L1aef9d7:;
esi=esi|0xffffffffu;
{u32 a=edx;u32 r=a-1;edx=r;}
L1aef9db:;
ecx=0x20u;
L1aef9e0:;
esi=esi-ecx;
eax=0x0u;
{u32 b=0x3u,a=esi;u32 r=a+b;esi=r;fa=a;fb=b;fr=r;}
if(((i32)fr<0)){esi=eax;}
ebx=0;
edi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aefa25;}
L1aef9f5:;

L1aefa00:;
ecx=M32(ebp,8);
eax=(u32)(i32)(i16)M16(ecx+edi*2,2);
edx=(u32)(i32)(i16)M16(ecx+edi*2,0);
ecx=esi;
eax=eax*eax;
edi=edi+0x2u;
edx=edx*edx;
edx=edx+eax;
eax=M32(ebp,12);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
{u32 a=eax;u32 r=a-1;eax=r;}
ebx=ebx+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aefa00;}
L1aefa25:;
{u32 a=edi,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aefa3a;}
L1aefa2a:;
eax=M32(ebp,8);
ecx=esi;
eax=(u32)(i32)(i16)M16(eax+edi*2,0);
eax=eax*eax;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
ebx=ebx+eax;
L1aefa3a:;
eax=M32(ebp-0x8u,0);
edi=M32(esp,0);esp+=4;
M32(eax,0)=esi;
eax=M32(ebp-0xcu,0);
esi=M32(esp,0);esp+=4;
M32(eax,0)=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1aefa50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aefa50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x18u;
x4=v_d(M32(ebp,8));
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esi=edx;
ebx=0;
edx=ecx;
M32(ebp-0x10u,0)=esi;
ecx=M32(ebp,12);
esp-=4;M32(esp,0)=edi;
edi=0;
M32(ebp-0x8u,0)=edx;
M32(ebp-0xcu,0)=ebx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aefb23;}
L1aefa7a:;
{u32 a=ecx,b=0x8u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1aefb23;}
L1aefa83:;
{u32 a=M32(0x3ee01b8u,0),b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aefb23;}
L1aefa90:;
ebx=ecx;
eax=(edx+8);
ecx=esi;
ebx=ebx&0xfffffff8u;
ecx=ecx-edx;
x3=(V){0,0,0,0};
M32(ebp-0x14u,0)=ecx;
x2=(V){0,0,0,0};
ecx=M32(ebp,12);
edx=M32(ebp-0x14u,0);

L1aefab0:;
x0=v_q(M64(esi+edi*2,0));
eax=(eax+16);
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(eax-0x18u,0));
edi=edi+0x8u;
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_psrad(x0,v_lo64(x4));
x3=S_paddd(x3,x0);
x0=v_q(M64(edx+eax-0x10u,0));
x1=S_pmovsxwd(x1,x0);
x0=v_q(M64(eax-0x10u,0));
x0=S_pmovsxwd(x0,x0);
x0=S_pmulld(x0,x1);
x0=S_psrad(x0,v_lo64(x4));
x2=S_paddd(x2,x0);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aefab0;}
L1aefafd:;
edx=M32(ebp-0x8u,0);
x2=S_paddd(x2,x3);
x0=x2;
x0=S_psrldq(x0,8);
x2=S_paddd(x2,x0);
x0=x2;
x0=S_psrldq(x0,4);
x2=S_paddd(x2,x0);
ebx=x2[0];
M32(ebp-0xcu,0)=ebx;
L1aefb23:;
M32(ebp-0x14u,0)=0x0u;
M32(ebp-0x4u,0)=0x0u;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aefbd2;}
L1aefb39:;
eax=ecx;
eax=eax-edi;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aefbae;}
L1aefb42:;
eax=(ecx-0x1u);
ecx=M32(ebp,8);
M32(ebp-0x18u,0)=eax;
esi=(esi+edi*2);
eax=edx;
esi=esi+0x2u;
eax=eax-M32(ebp-0x10u,0);
ebx=0;
M32(ebp-0x14u,0)=eax;

L1aefb60:;
edx=(u32)(i32)(i16)M16(edx+edi*2,0);
esi=(esi+4);
eax=(u32)(i32)(i16)M16(esi-0x6u,0);
edi=edi+0x2u;
edx=edx*eax;
eax=M32(ebp-0x14u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ebx=ebx+edx;
edx=(u32)(i32)(i16)M16(eax+esi-0x4u,0);
eax=(u32)(i32)(i16)M16(esi-0x4u,0);
edx=edx*eax;
eax=M32(ebp-0x4u,0);
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=eax+edx;
edx=M32(ebp-0x8u,0);
M32(ebp-0x4u,0)=eax;
{u32 a=edi,b=M32(ebp-0x18u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aefb60;}
L1aefb96:;
edx=edi;
M32(ebp-0x14u,0)=ebx;
ebx=M32(ebp-0xcu,0);
M32(ebp-0x18u,0)=edi;
M32(ebp-0x4u,0)=eax;
{u32 a=edx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aefbc3;}
L1aefba9:;
edx=M32(ebp-0x8u,0);
goto L1aefbb1;
L1aefbae:;
ecx=M32(ebp,8);
L1aefbb1:;
eax=M32(ebp-0x10u,0);
esi=(u32)(i32)(i16)M16(edx+edi*2,0);
edx=(u32)(i32)(i16)M16(eax+edi*2,0);
esi=esi*edx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
ebx=ebx+esi;
L1aefbc3:;
eax=M32(ebp-0x14u,0);
eax=eax+M32(ebp-0x4u,0);
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=eax+ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1aefbd2:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=ebx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1aefbe0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;
L1aefbe0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x8u;
esp-=4;M32(esp,0)=ebx;
ebx=0;
M32(ebp-0x8u,0)=edx;
eax=ecx;
M32(ebp-0x4u,0)=eax;
{u32 a=M32(ebp,16),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aefc5c;}
L1aefbf6:;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;

L1aefc00:;
ecx=M32(ebp,8);
edi=(u32)(i32)(i16)M16(ecx+ebx*2,0);
{u32 n=8;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
edi=edi+M32(eax,0);
eax=M32(ebp,12);
M32(edx+ebx*4,0)=edi;
{u32 a=ebx;u32 r=a+1;ebx=r;}
{u32 n=2;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
esi=(u16)edi;
ecx=(u32)(i32)(i16)M16(eax,0);
edx=ecx;
{u32 n=16;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
edx=edx*esi;
eax=edi;
eax=eax*ecx;
{u32 n=16;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edx=edx+eax;
eax=M32(ebp-0x4u,0);
edx=edx+M32(eax,4);
M32(eax,0)=edx;
eax=M32(ebp,12);
edx=M32(ebp-0x8u,0);
ecx=(u32)(i32)(i16)M16(eax,2);
eax=ecx;
ecx=ecx*edi;
eax=eax*esi;
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
eax=eax+ecx;
ecx=M32(ebp-0x4u,0);
M32(ecx,4)=eax;
eax=ecx;
{u32 a=ebx,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aefc00;}
L1aefc5a:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
L1aefc5c:;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
}
u32 f_1aefc70(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=0,esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;
L1aefc70:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x14u;
eax=M32(ebp,16);
M32(ebp-0xcu,0)=ecx;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
{u32 a=eax,b=0x6u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aefdab;}
L1aefc88:;
{u8 a=(u8)eax,b=0x1u;u8 r=a&b;(void)r;fr=r;}
if(!((i8)fr==0)){goto L1aefdbc;}
L1aefc90:;
{u32 a=eax,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aefdcd;}
L1aefc99:;
M32(ebp-0x4u,0)=eax;
if(((i32)fa>=(i32)fb)){goto L1aefd94;}
L1aefca2:;
edi=M32(ebp,8);
edx=(edx+eax*2);
edx=edx+0xfffffff6u;
esi=eax;
M32(ebp-0x8u,0)=edx;
ecx=(edi+2);
M32(ebp-0x10u,0)=ecx;

L1aefcc0:;
eax=(u32)(i32)(i16)M16(edi,10);
ebx=(u32)(i32)(i16)M16(edx-0x2u,0);
ecx=(u32)(i32)(i16)M16(edx,6);
ebx=ebx*eax;
eax=(u32)(i32)(i16)M16(edi,2);
ecx=ecx*eax;
eax=(u32)(i32)(i16)M16(edi,4);
ebx=ebx+ecx;
ecx=(u32)(i32)(i16)M16(edx,4);
ecx=ecx*eax;
eax=(u32)(i32)(i16)M16(edi,6);
ebx=ebx+ecx;
ecx=(u32)(i32)(i16)M16(edx,2);
ecx=ecx*eax;
eax=(u32)(i32)(i16)M16(edx,0);
ebx=ebx+ecx;
ecx=(u32)(i32)(i16)M16(edi,8);
ecx=ecx*eax;
eax=(u32)(i32)(i16)M16(edi,0);
edi=0x6u;
ebx=ebx+ecx;
ecx=(u32)(i32)(i16)M16(edx,8);
ecx=ecx*eax;
ebx=ebx+ecx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aefd47;}
L1aefd13:;
esi=(edx-0x4u);
L1aefd16:;
eax=M32(ebp-0x10u,0);
esi=(esi-0x4u);
edx=(u32)(i32)(i16)M16(eax+edi*2,0);
eax=(u32)(i32)(i16)M16(esi,2);
edx=edx*eax;
eax=M32(ebp,8);
ecx=(u32)(i32)(i16)M16(eax+edi*2,0);
edi=edi+0x2u;
eax=(u32)(i32)(i16)M16(esi,4);
ecx=ecx*eax;
ebx=ebx+ecx;
ebx=ebx+edx;
{u32 a=edi,b=M32(ebp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aefd16;}
L1aefd41:;
edx=M32(ebp-0x8u,0);
esi=M32(ebp,16);
L1aefd47:;
eax=(u32)(i32)(i16)M16(edx,10);
{u32 n=12;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
eax=eax-ebx;
{u32 n=11;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aefd64;}
L1aefd5d:;
eax=0x7fffu;
goto L1aefd71;
L1aefd64:;
{u32 a=eax,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0xffff8000u;
if(((i32)fa<(i32)fb)){eax=ecx;}
L1aefd71:;
ecx=M32(ebp-0x4u,0);
edx=edx+0x2u;
ebx=M32(ebp-0xcu,0);
edi=M32(ebp,8);
M32(ebp-0x8u,0)=edx;
M16(ebx+ecx*2,0)=(u16)eax;
{u32 a=ecx;u32 r=a+1;ecx=r;}
M32(ebp-0x4u,0)=ecx;
{u32 a=ecx,b=M32(ebp,12);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aefcc0;}
L1aefd91:;
eax=M32(ebp,16);
L1aefd94:;
eax=eax+eax;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=0x0u;
{u32 t=M32(ebp-0xcu,0);esp-=4;M32(esp,0)=t;}
CP(0x1aefda1)g_esp=esp;eax=f_26a0570(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;return eax;
L1aefdab:;
esp-=4;M32(esp,0)=0x43u;
edx=0x39076d0u;
ecx=0x3907728u;
SG(ebx);SG(esi);SG(edi);CP(0x1aefdbc)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aefdbc);
L1aefdbc:;
esp-=4;M32(esp,0)=0x44u;
edx=0x39076d0u;
ecx=0x3907690u;
SG(ebx);SG(esi);SG(edi);CP(0x1aefdcd)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aefdcd);
L1aefdcd:;
esp-=4;M32(esp,0)=0x45u;
edx=0x39076d0u;
ecx=0x39076b0u;
SG(ebx);SG(esi);SG(edi);CP(0x1aefdde)g_esp=esp;eax=f_1ac8f10(ecx,edx);esp=RG(esp);
TRAP(0x1aefdde);
}
u32 f_1aefde0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 fa=0,fb=0;u32 fr=0;
L1aefde0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ecx;
esp-=4;M32(esp,0)=ebx;
eax=edx;
esp-=4;M32(esp,0)=esi;
esi=M32(ebp,8);
esp-=4;M32(esp,0)=edi;
edx=(eax-0x1u);
M32(ebp-0x4u,0)=eax;
edi=0;
ebx=(esi-0x10000u);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1aefe26;}
L1aefdfe:;

L1aefe00:;
eax=(u32)(i32)(i16)M16(ecx+edi*2,0);
eax=eax*esi;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx+edi*2,0)=(u16)eax;
eax=ebx;
eax=eax*esi;
{u32 a=edi;u32 r=a+1;edi=r;}
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=esi+eax;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aefe00;}
L1aefe23:;
eax=M32(ebp-0x4u,0);
L1aefe26:;
eax=(u32)(i32)(i16)M16(ecx+eax*2-0x2u,0);
edx=M32(ebp-0x4u,0);
eax=eax*esi;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
{u32 n=15;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 a=eax;u32 r=a+1;eax=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M16(ecx+edx*2-0x2u,0)=(u16)eax;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(edx);return eax;
}
u32 f_1aefe50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L1aefe50:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp=esp-0x30u;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
eax=(edx-0x1u);
M32(ebp-0x1cu,0)=edx;
M32(ebp-0xcu,0)=ecx;
M32(ebp-0x18u,0)=eax;
esp-=4;M32(esp,0)=edi;
edi=0x40000000u;
ebx=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af01d3;}
L1aefe74:;
M32(ebp-0x28u,0)=0x80000000u;

L1aefe80:;
ecx=M32(ecx+eax*4,0);
{u32 a=ecx,b=0xffef9eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1af0209;}
L1aefe8f:;
{u32 a=ecx,b=0xff001062u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af0209;}
L1aefe9b:;
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=ebx;
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=ecx;
M32(ebp-0x8u,0)=ecx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=esi-edx;
eax=esi;
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
eax=edx;
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x30u,0)=eax;
{u32 a=eax,b=0x1a36eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af0209;}
L1aefec2:;
eax=esi;
edx=(u32)((i32)eax>>31);
eax=eax^edx;
{u32 b=edx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if((fa==fb)){goto L1aefedb;}
L1aefecb:;
{u32 a=eax;if(a){ebx=31-__builtin_clz(a);}}
{u32 a=eax;if(a){eax=31-__builtin_clz(a);}}
edx=0x1eu;
edx=edx-eax;
{u32 a=ebx;u32 r=a+1;ebx=r;}
goto L1aefee2;
L1aefedb:;
edx=0x1fu;
ebx=0;
L1aefee2:;
ecx=edx;
M32(ebp-0x14u,0)=edx;
{u32 n=(ecx&31);u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
eax=0x1fffffffu;
ecx=esi;
edx=(u32)((i32)eax>>31);
{u32 n=16;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x1aefef4);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=(u16)esi;
edi=eax;
edx=(u32)(i32)(i16)(u16)edi;
esi=esi*edx;
ecx=ecx*edx;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
esi=esi+ecx;
ecx=edi;
{u32 a=esi;u32 r=0-a;esi=r;}
{u32 n=15;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 n=3;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=(u16)esi;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ecx=ecx*esi;
{u32 n=16;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax*edx;
esi=esi*edx;
{u32 n=16;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
{u32 n=16;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
ecx=ecx+eax;
ecx=ecx+esi;
esi=0x1fu;
esi=esi-M32(ebp-0x14u,0);
ecx=ecx+edi;
esi=esi-ebx;
M32(ebp-0x10u,0)=ecx;
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1aeff94;}
L1aeff42:;
ecx=esi;
eax=0x80000000u;
{u32 a=ecx;u32 r=0-a;ecx=r;}
edx=0x7fffffffu;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 n=(ecx&31);u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
ecx=M32(ebp-0x10u,0);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aeff71;}
L1aeff5b:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1aeff89;}
L1aeff5f:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=ecx;
if(((i32)fa<(i32)fb)){eax=edx;}
{u32 a=esi;u32 r=0-a;esi=r;}
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x4u,0)=eax;
goto L1aeffab;
L1aeff71:;
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L1aeff82;}
L1aeff75:;
{u32 a=esi;u32 r=0-a;esi=r;}
eax=edx;
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x4u,0)=eax;
goto L1aeffab;
L1aeff82:;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=ecx;
L1aeff89:;
{u32 a=esi;u32 r=0-a;esi=r;}
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(ebp-0x4u,0)=eax;
goto L1aeffab;
L1aeff94:;
{u32 a=esi,b=0x20u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L1aeffa4;}
L1aeff99:;
eax=ecx;
ecx=esi;
{u32 n=(ecx&31);u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
M32(ebp-0x4u,0)=eax;
goto L1aeffab;
L1aeffa4:;
M32(ebp-0x4u,0)=0x0u;
L1aeffab:;
edx=M32(ebp-0x1cu,0);
eax=0;
ecx=edx;
M32(ebp-0x14u,0)=eax;
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(ebp-0x2cu,0)=ecx;
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L1af01b5;}
L1aeffc2:;
edx=M32(ebp-0xcu,0);
ecx=(ebx-0x1u);
M32(ebp-0x20u,0)=ecx;
ecx=M32(ebp-0x18u,0);
{u32 a=ecx;u32 r=a-1;ecx=r;}
ecx=(edx+ecx*4);
M32(ebp-0x24u,0)=ecx;
goto L1aeffda;
L1aeffd7:;
edx=M32(ebp-0xcu,0);
L1aeffda:;
edi=M32(edx+eax*4,0);
esi=M32(ecx,0);
eax=esi;
{i64 r=(i64)(i32)eax*(i32)M32(ebp-0x8u,0);eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af004f;}
L1aeffe9:;
ecx=eax;
{u32 n=30,b=edx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 n=30;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 b=ebx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=1,b=edx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
edx=edi;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L1af001e;}
L1af0001:;
eax=ecx;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 a=eax;u32 r=~a;eax=r;}
{u32 a=edi,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=edx;
if(((i32)fr<0)){eax=M32(ebp-0x28u,0);}
{u32 a=edi,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(ebp-0x10u,0)=eax;
eax=0x80000000u;
if(((i32)fr<0)){edx=eax;}
goto L1af002e;
L1af001e:;
eax=edi;
{u32 a=eax;u32 r=~a;eax=r;}
{u32 a=ecx,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>=0)){goto L1af002b;}
L1af0026:;
edx=0x7fffffffu;
L1af002b:;
M32(ebp-0x10u,0)=edx;
L1af002e:;
eax=edx;
{i64 r=(i64)(i32)eax*(i32)M32(ebp-0x4u,0);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=eax;
eax=M32(ebp-0x10u,0);
{i64 r=(i64)(i32)eax*(i32)M32(ebp-0x4u,0);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=ecx&0x1u;
{u32 n=1,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=0x0u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a+b+c);eax=r;}
goto L1af009c;
L1af004f:;
{u32 n=30,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=30;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=1,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
edx=edi;
{u32 b=eax,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L1af0071;}
L1af0066:;
{u32 a=eax;u32 r=~a;eax=r;}
{u32 a=edi,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=0x80000000u;
goto L1af007c;
L1af0071:;
ecx=edi;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 a=eax,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=0x7fffffffu;
L1af007c:;
ecx=M32(ebp-0x20u,0);
if(((i32)fr<0)){edx=eax;}
eax=edx;
{i64 r=(i64)(i32)eax*(i32)M32(ebp-0x4u,0);eax=(u32)r;edx=(u32)((u64)r>>32);}
SG(eax);CP(0x1af008c)g_esp=esp;eax=f_269dc60(ecx,edx);esp+=4;edx=RG(edx);
ecx=eax;
eax=edx;
{u32 b=0x1u,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=eax;u32 r=(u32)(a+b+c);eax=r;}
{u32 n=1,b=eax,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 n=1;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
L1af009c:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1af0209;}
L1af00a4:;
if(((i32)fr<0)){goto L1af00b2;}
L1af00a6:;
{u32 a=ecx,b=0x7fffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1af0209;}
L1af00b2:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af0209;}
L1af00bb:;
if(((i32)fa>(i32)fb)){goto L1af00c9;}
L1af00bd:;
{u32 a=ecx,b=0x80000000u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L1af0209;}
L1af00c9:;
eax=M32(ebp-0x14u,0);
edx=M32(ebp-0xcu,0);
M32(edx+eax*4,0)=ecx;
eax=edi;
{i64 r=(i64)(i32)eax*(i32)M32(ebp-0x8u,0);eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 a=ebx,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L1af0137;}
L1af00dc:;
ecx=eax;
{u32 n=30,b=edx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
{u32 n=30;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 b=ebx,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=1,b=edx,a=ecx,r;r=(u32)((((u64)b<<32)|a)>>n);ecx=r;}
edx=esi;
{u32 b=ecx,a=edx;u32 r=a-b;edx=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L1af010d;}
L1af00f4:;
eax=ecx;
edi=edx;
{u32 a=eax;u32 r=~a;eax=r;}
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 a=esi,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=0x80000000u;
if(((i32)fr<0)){edi=eax;}
{u32 a=esi,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){edx=eax;}
goto L1af011a;
L1af010d:;
{u32 a=esi;u32 r=~a;esi=r;}
{u32 a=ecx,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>=0)){goto L1af0118;}
L1af0113:;
edx=0x7fffffffu;
L1af0118:;
edi=edx;
L1af011a:;
eax=edx;
ecx=0;
{i64 r=(i64)(i32)eax*(i32)M32(ebp-0x4u,0);eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=eax;
eax=edi;
{i64 r=(i64)(i32)eax*(i32)M32(ebp-0x4u,0);eax=(u32)r;edx=(u32)((u64)r>>32);}
esi=esi&0x1u;
{u32 n=1,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 n=1;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 b=eax,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edx,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
goto L1af0182;
L1af0137:;
{u32 n=30,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
ecx=esi;
{u32 n=30;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
{u32 b=0x1u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 n=1,b=edx,a=eax,r;r=(u32)((((u64)b<<32)|a)>>n);eax=r;}
{u32 b=eax,a=ecx;u32 r=a-b;ecx=r;fa=a;fb=b;}
if(((i32)(fa-fb)<0)){goto L1af0159;}
L1af014e:;
{u32 a=eax;u32 r=~a;eax=r;}
{u32 a=esi,b=eax;u32 r=a&b;(void)r;fr=r;}
eax=0x80000000u;
goto L1af0162;
L1af0159:;
{u32 a=esi;u32 r=~a;esi=r;}
{u32 a=eax,b=esi;u32 r=a&b;(void)r;fr=r;}
eax=0x7fffffffu;
L1af0162:;
if(((i32)fr<0)){ecx=eax;}
eax=ecx;
ecx=M32(ebp-0x20u,0);
{i64 r=(i64)(i32)eax*(i32)M32(ebp-0x4u,0);eax=(u32)r;edx=(u32)((u64)r>>32);}
SG(eax);CP(0x1af0172)g_esp=esp;eax=f_269dc60(ecx,edx);esp+=4;edx=RG(edx);
esi=eax;
ecx=edx;
{u32 b=0x1u,a=esi;u32 r=a+b;esi=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 n=1,b=ecx,a=esi,r;r=(u32)((((u64)b<<32)|a)>>n);esi=r;}
{u32 n=1;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
L1af0182:;
eax=esi;
{u32 b=0x80000000u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(!(0||((i32)fr==0))){goto L1af0209;}
L1af0190:;
if(0){goto L1af0197;}
L1af0192:;
{u32 a=eax,b=0xffffffffu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa>fb)){goto L1af0209;}
L1af0197:;
ecx=M32(ebp-0x24u,0);
eax=M32(ebp-0x14u,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x14u,0)=eax;
M32(ecx,0)=esi;
ecx=ecx-0x4u;
M32(ebp-0x24u,0)=ecx;
{u32 a=eax,b=M32(ebp-0x2cu,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1aeffd7;}
L1af01b2:;
edx=M32(ebp-0x1cu,0);
L1af01b5:;
eax=M32(ebp-0x18u,0);
{u32 a=edx;u32 r=a-1;edx=r;}
ecx=M32(ebp-0xcu,0);
{u32 a=eax;u32 r=a-1;eax=r;}
edi=M32(ebp-0x30u,0);
ebx=0x40000000u;
M32(ebp-0x18u,0)=eax;
M32(ebp-0x1cu,0)=edx;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr>0)){goto L1aefe80;}
L1af01d3:;
eax=M32(ecx+eax*4,0);
{u32 a=eax,b=0xffef9eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L1af0209;}
L1af01dd:;
{u32 a=eax,b=0xff001062u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af0209;}
L1af01e4:;
ecx=M32(ecx,0);
{u32 n=7;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
{u32 a=ecx;u32 r=0-a;ecx=r;}
eax=ecx;
{i64 r=(i64)(i32)eax*(i32)ecx;eax=(u32)r;edx=(u32)((u64)r>>32);}
ebx=ebx-edx;
eax=ebx;
{i64 r=(i64)(i32)eax*(i32)edi;eax=(u32)r;edx=(u32)((u64)r>>32);}
{u32 n=2;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
{u32 a=edx,b=0x1a36eu;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L1af0209;}
L1af0200:;
eax=edx;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
L1af0209:;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
eax=0;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=4;SG(ecx);SG(edx);return eax;
}
