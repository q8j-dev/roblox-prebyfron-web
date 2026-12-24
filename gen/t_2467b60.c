#include "web.h"
u32 f_26d9980(u32,u32);
u32 f_26e0a75(u32,u32);
u32 f_2467b60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};u32 fa=0,fb=0;
L2467b60:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
eax=M32(ebp,8);
eax=M32(eax,4);
{u32 a=M32(eax,0),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L2467b7e;}
L2467b6e:;
x0=v_d(M32(eax,4));
eax=0;
M32(ecx,84)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
L2467b7e:;
x0=v_d(M32(0x398f9f4u,0));
eax=0;
M32(ecx,84)=x0[0];
ebp=M32(esp,0);esp+=4;
esp+=8;g_esp=esp;return eax;
}
u32 f_2467ba0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;
L2467ba0:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=0xffffffffu;
esp-=4;M32(esp,0)=0x26e4ca0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp=esp-0xcu;
M32(ebp-0x14u,0)=ecx;
eax=0;
ecx=M32(ebp,8);
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ebx=M32(ecx,28);
edx=M32(ecx,36);
ebx=ebx*M32(ecx,24);
M32(ebp-0x18u,0)=edx;
M32(ebp-0x10u,0)=eax;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2467c40;}
L2467bda:;

L2467be0:;
edi=M32(ecx,8);
edi=edi*M32(ecx,40);
edi=edi*eax;
edi=edi+M32(ecx,0);
esi=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2467c38;}
L2467bf2:;
x1=(V){0,0,0,0};
L2467bf5:;
x0=v_d(M32(edi+esi*4,0));
{double a=v_f(x1),b=v_f(x0);da=a;db=b;}
if((!(da>db))){goto L2467c2a;}
L2467bff:;
x0=S_cvtps2pd(x0,x0);
g_x0=x0;CP(0x2467c07)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
eax=M32(ebp-0x14u,0);
x0=S_subsd(x0,v_q(M64(0x3990480u,0)));
x1=v_d(M32(eax,84));
x1=S_cvtps2pd(x1,x1);
x0=S_mulsd(x0,x1);
x1=(V){0,0,0,0};
x0=S_cvtsd2ss(x0,x0);
M32(edi+esi*4,0)=x0[0];
L2467c2a:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2467bf5;}
L2467c2f:;
eax=M32(ebp-0x10u,0);
ecx=M32(ebp,8);
edx=M32(ebp-0x18u,0);
L2467c38:;
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x10u,0)=eax;
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2467be0;}
L2467c40:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
esi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
ebx=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
}
u32 f_2467fda(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
goto L2467fda;
L2467c60:;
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
esp-=4;M32(esp,0)=0x26e86e0u;
eax=M32(g_fs,0);
esp-=4;M32(esp,0)=eax;
M32(g_fs,0)=esp;
esp-=4;M32(esp,0)=ebx;
esp=esp-0x28u;
edx=M32(ebx,8);
esp-=4;M32(esp,0)=esi;
esp-=4;M32(esp,0)=edi;
ecx=M32(edx,28);
ecx=ecx*M32(edx,24);
{u32 a=M32(edx,12),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(edx,36);
M32(ebp-0x20u,0)=edi;
M32(ebp-0x18u,0)=ecx;
if((fa!=fb)){goto L2467dc3;}
L2467cae:;
esi=0;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2467fbe;}
L2467cb8:;

L2467cc0:;
eax=M32(edx,8);
eax=eax*M32(edx,40);
eax=eax*esi;
eax=eax+M32(edx,0);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2467db5;}
L2467cd4:;
x6=MV(0x37d63c0u,0);
x7=(V){0,0,0,0};
edi=ecx;
L2467ce0:;
x5=MV(eax,0);
x4=x7;
x4=S_subps(x4,x5);
x4=S_minps(x4,MV(0x3762050u,0));
x4=S_maxps(x4,MV(0x3761fa0u,0));
x1=x4;
x1=S_mulps(x1,MV(0x3761dd0u,0));
x1=S_addps(x1,MV(0x3761e00u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,MV(0x3761ea0u,0));
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x3762070u,0));
x4=S_subps(x4,x0);
x0=x2;
x0=S_mulps(x0,MV(0x3761e40u,0));
x2=S_cvttps2dq(x2,x2);
x4=S_subps(x4,x0);
x2=S_paddd(x2,MV(0x3761df0u,0));
x2=S_pslld(x2,0x17ull);
x1=x4;
x0=x4;
x1=S_mulps(x1,MV(0x3761fb0u,0));
x0=S_mulps(x0,x4);
x1=S_addps(x1,MV(0x3761f60u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x3762020u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x3761e20u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x3762040u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x3761ee0u,0));
x1=S_mulps(x1,x0);
x0=x6;
x1=S_addps(x1,x4);
x1=S_addps(x1,MV(0x3761ea0u,0));
x1=S_mulps(x1,x2);
x1=S_addps(x1,x6);
x0=S_divps(x0,x1);
x0=S_mulps(x0,x5);
MV(eax,0)=x0;
eax=eax+0x10u;
{u32 b=0x1u,a=edi;u32 r=a-b;edi=r;fa=a;fb=b;}
if((fa!=fb)){goto L2467ce0;}
L2467db2:;
edi=M32(ebp-0x20u,0);
L2467db5:;
{u32 a=esi;u32 r=a+1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2467cc0;}
L2467dbe:;
goto L2467fbe;
L2467dc3:;
eax=0;
M32(ebp-0x1cu,0)=eax;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){goto L2467fbe;}
L2467dd0:;
x6=MV(0x399a9d0u,0);

L2467de0:;
esi=M32(edx,8);
esi=esi*M32(edx,40);
esi=esi*eax;
esi=esi+M32(edx,0);
edi=0;
{u32 a=ecx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L2467ee2;}
L2467df7:;
x7=MV(0x37d63c0u,0);
eax=(edi+3);
x6=(V){0,0,0,0};
L2467e04:;
x5=MV(esi,0);
eax=eax+0x4u;
edi=edi+0x4u;
x4=x6;
x4=S_subps(x4,x5);
x4=S_minps(x4,MV(0x3762050u,0));
x4=S_maxps(x4,MV(0x3761fa0u,0));
x1=x4;
x1=S_mulps(x1,MV(0x3761dd0u,0));
x1=S_addps(x1,MV(0x3761e00u,0));
x0=S_cvttps2dq(x0,x1);
x2=S_cvtdq2ps(x2,x0);
x1=S_cmpps(x1,x2,1);
x1=S_andps(x1,MV(0x3761ea0u,0));
x2=S_subps(x2,x1);
x0=x2;
x0=S_mulps(x0,MV(0x3762070u,0));
x4=S_subps(x4,x0);
x0=x2;
x0=S_mulps(x0,MV(0x3761e40u,0));
x2=S_cvttps2dq(x2,x2);
x4=S_subps(x4,x0);
x2=S_paddd(x2,MV(0x3761df0u,0));
x2=S_pslld(x2,0x17ull);
x1=x4;
x0=x4;
x1=S_mulps(x1,MV(0x3761fb0u,0));
x0=S_mulps(x0,x4);
x1=S_addps(x1,MV(0x3761f60u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x3762020u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x3761e20u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x3762040u,0));
x1=S_mulps(x1,x4);
x1=S_addps(x1,MV(0x3761ee0u,0));
x1=S_mulps(x1,x0);
x0=x7;
x1=S_addps(x1,x4);
x1=S_addps(x1,MV(0x3761ea0u,0));
x1=S_mulps(x1,x2);
x1=S_addps(x1,x7);
x0=S_divps(x0,x1);
x0=S_mulps(x0,x5);
MV(esi,0)=x0;
esi=esi+0x10u;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2467e04;}
L2467edb:;
x6=MV(0x399a9d0u,0);
L2467ee2:;
eax=ecx;
eax=eax-edi;
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2467fae;}
L2467eee:;
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((ca<cb)){goto L2467f52;}
L2467ef3:;
{u32 b=0x80000001u,a=eax;u32 r=a&b;eax=r;fr=r;}
if(!((i32)fr<0)){goto L2467eff;}
L2467efa:;
{u32 a=eax;u32 r=a-1;eax=r;}
eax=eax|0xfffffffeu;
{u32 a=eax;u32 r=a+1;eax=r;}
L2467eff:;
ecx=ecx-eax;
M32(ebp-0x14u,0)=ecx;
L2467f04:;
x1=v_q(M64(esi,0));
x0=S_cvtps2pd(x0,x1);
x1=S_xorps(x1,x6);
MV(ebp-0x30u,0)=x0;
x0=S_cvtps2pd(x0,x1);
SG(ebx);SG(esi);SG(edi);g_x0=x0;CP(0x2467f1a)g_esp=esp;eax=f_26d9980(ecx,0);esp+=4;ecx=RG(ecx);edx=RG(edx);ebx=RG(ebx);esi=RG(esi);edi=RG(edi);x0=g_x0;x3=g_x3;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addpd(x0,MV(0x399a120u,0));
edi=edi+0x2u;
x1=MV(ebp-0x30u,0);
x1=S_divpd(x1,x0);
x6=MV(0x399a9d0u,0);
x0=S_cvtpd2ps(x0,x1);
M64(esi,0)=v_lo64(x0);
esi=esi+0x8u;
{u32 a=edi,b=M32(ebp-0x14u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2467f04;}
L2467f44:;
ecx=M32(ebp-0x18u,0);
x6=MV(0x399a9d0u,0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L2467fab;}
L2467f52:;
ecx=ecx-edi;
M32(ebp-0x14u,0)=ecx;

L2467f60:;
x0=v_d(M32(esi,0));
x1=S_cvtps2pd(x1,x0);
x0=S_xorps(x0,x6);
x0=S_cvtss2sd(x0,x0);
M64(ebp-0x28u,0)=v_lo64(x1);
g_x0=x0;CP(0x2467f78)g_esp=esp;eax=f_26e0a75(0,0);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x0=S_addsd(x0,v_q(M64(0x3990480u,0)));
x1=v_q(M64(ebp-0x28u,0));
x6=MV(0x399a9d0u,0);
x1=S_divsd(x1,x0);
x0=S_cvtpd2ps(x0,x1);
M32(esi,0)=x0[0];
esi=esi+0x4u;
{u32 t=(ebp-0x14u);u32 b=0x1u,a=M32(t,0);u32 r=a-b;M32(t,0)=r;fa=a;fb=b;}
if((fa!=fb)){goto L2467f60;}
L2467fa1:;
x6=MV(0x399a9d0u,0);
ecx=M32(ebp-0x18u,0);
L2467fab:;
edx=M32(ebx,8);
L2467fae:;
eax=M32(ebp-0x1cu,0);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(ebp-0x1cu,0)=eax;
{u32 a=eax,b=M32(ebp-0x20u,0);u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L2467de0;}
L2467fbe:;
ecx=M32(ebp-0xcu,0);
eax=0;
edi=M32(esp,0);esp+=4;
M32(g_fs,0)=ecx;
esi=M32(esp,0);esp+=4;
esp=ebp;
ebp=M32(esp,0);esp+=4;
esp=ebx;
ebx=M32(esp,0);esp+=4;
esp+=12;g_esp=esp;SG(edx);return eax;
L2467fda:;
ecx=ecx-M32(ecx-0x4u,0);
goto L2467c60;
}
u32 f_2467ff0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;

L2467ff0:;
eax=M32(ecx,0);
eax=M32(eax,4);
M32(ecx+eax,0)=0x398f498u;
eax=M32(ecx,0);
edx=M32(eax,4);
eax=(edx-0x8u);
M32(edx+ecx-0x4u,0)=eax;
eax=M32(ecx,0);
eax=M32(eax,4);
M8(eax+ecx,7)=0x1u;
eax=ecx;
esp+=8;SG(edx);return eax;
}
