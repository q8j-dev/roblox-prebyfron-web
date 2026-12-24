#include "web.h"
u32 f_46dcd0(u32,u32);
u32 f_46ff20(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_481770(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L481770:;
esp-=4;M32(esp,0)=ebp;
ebp=esp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp&0xfffffff0u;
esp=esp-0x3b0u;
ecx=M32(ebp,12);
eax=M32(ebp,16);
esi=M32(eax,4);
edx=M32(eax,8);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+0xfffffffcu;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){esi=ecx;}
edi=M32(eax,16);
esi=esi+M32(eax,12);
M32(esp,448)=edx;
ecx=edx;
ecx=ecx*edi;
edx=M32(eax,20);
M32(esp,444)=edx;
M32(esp,452)=esi;
edx=edx*esi;
ecx=ecx+edx;
esi=M32(eax,56);
M32(esp,440)=esi;
esi=esi*edi;
esi=esi+edx;
edx=M32(eax,48);
ecx=ecx-edx;
esi=esi-edx;
edx=M32(eax,72);
ecx=(ecx+edx+3);
M32(esp,196)=ecx;
ecx=edi;
edx=(esi+edx+3);
M32(esp,192)=edx;
x2=v_q(M64(eax,24));
x0=v_q(M64(eax,32));
M64(esp,760)=v_lo64(x0);
edx=M32(eax,0);
M32(esp,188)=edx;
edx=M32(eax,40);
M32(esp,184)=edx;
edx=M32(eax,44);
esi=M32(eax,52);
M32(esp,180)=esi;
esi=M32(eax,60);
M32(esp,176)=esi;
edi=M32(eax,64);
x3=S_movddup(x3,x2);
eax=ecx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,460)=eax;
x4=v_d(M32(0x3990f10u,0));
M32(esp,200)=edx;
eax=(edx+2);
M32(esp,172)=eax;
edx=0;
M32(esp,204)=ecx;
MV(esp,768)=x2;
MV(esp,272)=x3;
M32(esp,12)=edi;

L481880:;
eax=M32(esp,452);
M32(esp,456)=edx;
eax=eax+edx;
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x0=S_addss(x0,x4);
x0=S_cvtss2sd(x0,x0);
x0=S_divsd(x0,v_q(M64(esp,760)));
M64(esp,520)=v_lo64(x0);
{u32 a=M32(esp,176),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=ecx;
x2=MV(0x3994d50u,0);
x6=MV(0x3995350u,0);
if(((i32)fa<=(i32)fb)){goto L482df3;}
L4818d1:;
x1=v_q(M64(esp,520));
x0=x1;
x0=S_addsd(x0,v_q(M64(0x39902e0u,0)));
eax=S_tt(v_g(x0));
eax=eax-M32(esp,188);
eax=eax*M32(esp,172);
esi=M32(esp,184);
ecx=(eax+esi);
x0=S_roundsd(x0,x0,11);
x1=S_subsd(x1,x0);
x1=S_mulsd(x1,v_q(M64(0x3990b00u,0)));
x1=S_addsd(x1,v_q(M64(0x2958510u,0)));
M64(esp,232)=v_lo64(x1);
fp_push(MD(esp,232));
M64(esp,232)=(u64)fp_trunc(ST(0));fp_pop();
edx=M32(esp,232);
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
MV(esp,864)=x0;
eax=(eax+esi+1);
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,848)=x0;
{u32 a=edx;u32 r=~a;edx=r;}
x0=v_d(edx);
x0=S_insertpsr(x0,x0,42);
MV(esp,832)=x0;
edx=M32(esp,200);
eax=(edx+ecx+2);
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,816)=x0;
eax=(edx+ecx+3);
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,800)=x0;
x0=v_d(M32(esp,232));
x0=S_pshufd(x0,x0,68);
MV(esp,784)=x0;
eax=M32(esp,448);
ecx=M32(esp,196);
M32(esp,8)=ecx;
ecx=M32(esp,176);
M32(esp,464)=ecx;


L4819f0:;
M32(esp,92)=eax;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
x1=x0;
x1=S_paddd(x1,x2);
x2=x0;
x2=S_paddd(x2,MV(0x3995090u,0));
x4=x0;
x4=S_paddd(x4,MV(0x3995230u,0));
x0=S_paddd(x0,x6);
x5=S_cvtdq2ps(x5,x0);
x4=S_cvtdq2ps(x4,x4);
x6=S_cvtdq2ps(x6,x2);
x0=S_cvtdq2ps(x0,x1);
x1=MV(0x399ca60u,0);
x0=S_addps(x0,x1);
x6=S_addps(x6,x1);
x4=S_addps(x4,x1);
MV(esp,16)=x4;
x5=S_addps(x5,x1);
MV(esp,96)=x5;
x1=S_cvtps2pd(x1,x5);
x2=S_cvtps2pd(x2,x4);
x1=S_divpd(x1,x3);
x5=x1;
x7=x1;
x4=MV(0x2958450u,0);
x5=S_addpd(x5,x4);
MV(esp,144)=x5;
x5=S_roundpd(x5,x5,3);
x7=S_subpd(x7,x5);
MV(esp,208)=x7;
x5=S_cvtps2pd(x5,x0);
x0=S_movhlps(x0,x0);
x7=S_cvtps2pd(x7,x0);
x2=S_divpd(x2,x3);
x0=x2;
x0=S_addpd(x0,x4);
x1=x0;
MV(esp,48)=x0;
x0=S_cvtps2pd(x0,x6);
x3=S_roundpd(x3,x1,3);
x2=S_subpd(x2,x3);
MV(esp,240)=x2;
x0=S_divpd(x0,MV(esp,272));
x1=x0;
x1=S_addpd(x1,x4);
MV(esp,256)=x1;
x3=S_roundpd(x3,x1,3);
x0=S_subpd(x0,x3);
x5=S_divpd(x5,MV(esp,272));
x1=x5;
x1=S_addpd(x1,x4);
MV(esp,112)=x1;
x3=S_roundpd(x3,x1,3);
x5=S_subpd(x5,x3);
x7=S_divpd(x7,MV(esp,272));
x1=x7;
x1=S_addpd(x1,x4);
MV(esp,128)=x1;
x3=S_roundpd(x3,x1,3);
x7=S_subpd(x7,x3);
x6=S_movhlps(x6,x6);
x6=S_cvtps2pd(x6,x6);
x6=S_divpd(x6,MV(esp,272));
x1=x6;
x1=S_addpd(x1,x4);
x2=x4;
MV(esp,32)=x1;
x3=S_roundpd(x3,x1,3);
x6=S_subpd(x6,x3);
x1=MV(esp,16);
x1=S_movhlps(x1,x1);
x4=S_cvtps2pd(x4,x1);
x4=S_divpd(x4,MV(esp,272));
x1=x4;
x1=S_addpd(x1,x2);
MV(esp,16)=x1;
x3=S_roundpd(x3,x1,3);
x4=S_subpd(x4,x3);
x1=MV(esp,96);
x1=S_movhlps(x1,x1);
x3=S_cvtps2pd(x3,x1);
x3=S_divpd(x3,MV(esp,272));
x1=x3;
x1=S_addpd(x1,x2);
MV(esp,96)=x1;
x1=S_roundpd(x1,x1,3);
x3=S_subpd(x3,x1);
x2=MV(0x2958520u,0);
x3=S_mulpd(x3,x2);
x1=MV(0x2958530u,0);
x3=S_addpd(x3,x1);
M64(esp,432)=v_lo64(x3);
M64(esp,424)=v_hi64(x3);
x3=x2;
x4=S_mulpd(x4,x2);
x4=S_addpd(x4,x1);
M64(esp,368)=v_lo64(x4);
M64(esp,360)=v_hi64(x4);
x6=S_mulpd(x6,x2);
x6=S_addpd(x6,x1);
M64(esp,384)=v_lo64(x6);
M64(esp,376)=v_hi64(x6);
x7=S_mulpd(x7,x2);
x7=S_addpd(x7,x1);
M64(esp,400)=v_lo64(x7);
M64(esp,392)=v_hi64(x7);
x5=S_mulpd(x5,x2);
x5=S_addpd(x5,x1);
M64(esp,352)=v_lo64(x5);
M64(esp,344)=v_hi64(x5);
x0=S_mulpd(x0,x2);
x0=S_addpd(x0,x1);
M64(esp,336)=v_lo64(x0);
M64(esp,328)=v_hi64(x0);
x2=MV(esp,240);
x2=S_mulpd(x2,x3);
x2=S_addpd(x2,x1);
M64(esp,320)=v_lo64(x2);
M64(esp,312)=v_hi64(x2);
x2=MV(esp,208);
x2=S_mulpd(x2,x3);
x2=S_addpd(x2,x1);
M64(esp,416)=v_lo64(x2);
M64(esp,408)=v_hi64(x2);
fp_push(MD(esp,432));
M64(esp,432)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,424));
M64(esp,424)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,368));
M64(esp,368)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,360));
M64(esp,360)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,384));
M64(esp,384)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,376));
M64(esp,376)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,400));
M64(esp,400)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,392));
M64(esp,392)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,352));
M64(esp,352)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,344));
M64(esp,344)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,336));
M64(esp,336)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,328));
x1=S_cvttpd2dq(x1,MV(esp,112));
M64(esp,328)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,320));
x0=S_cvttpd2dq(x0,MV(esp,128));
M64(esp,320)=(u64)fp_trunc(ST(0));fp_pop();
fp_push(MD(esp,312));
x3=S_cvttpd2dq(x3,MV(esp,256));
M64(esp,312)=(u64)fp_trunc(ST(0));fp_pop();
x1=S_unpcklpd(x1,x0);
x4=x1;
MV(esp,112)=x1;
x0=S_cvttpd2dq(x0,MV(esp,32));
x2=MV(esp,864);
x1=x2;
fp_push(MD(esp,416));
x1=S_paddd(x1,x4);
ecx=x1[1];
M64(esp,416)=(u64)fp_trunc(ST(0));fp_pop();
x3=S_unpcklpd(x3,x0);
x0=x2;
eax=x1[2];
fp_push(MD(esp,408));
x0=S_paddd(x0,x3);
x4=x3;
MV(esp,32)=x3;
M32(esp,128)=x1[3];
M64(esp,408)=(u64)fp_trunc(ST(0));fp_pop();
esi=x1[0];
ebx=x0[1];
x3=v_d(M32(edi+esi*4,0));
M32(esp,208)=x0[2];
M32(esp,256)=x0[3];
esi=x0[0];
x6=v_d(M32(edi+esi*4,0));
x3[1]=M32(edi+ecx*4,0);
x1=S_cvttpd2dq(x1,MV(esp,48));
x0=S_cvttpd2dq(x0,MV(esp,16));
x1=S_unpcklpd(x1,x0);
MV(esp,48)=x1;
x0=x2;
x0=S_paddd(x0,x1);
ecx=x0[1];
edx=x0[2];
M32(esp,16)=x0[3];
esi=x0[0];
x1=v_d(M32(edi+esi*4,0));
x6[1]=M32(edi+ebx*4,0);
x1[1]=M32(edi+ecx*4,0);
x3[2]=M32(edi+eax*4,0);
x5=x3;
x3=S_cvttpd2dq(x3,MV(esp,144));
x0=S_cvttpd2dq(x0,MV(esp,96));
x3=S_unpcklpd(x3,x0);
x0=x2;
x0=S_paddd(x0,x3);
x2=x3;
MV(esp,96)=x3;
ebx=x0[1];
ecx=x0[2];
M32(esp,144)=x0[3];
eax=edi;
edi=x0[0];
x0=v_d(M32(eax+edi*4,0));
esi=M32(esp,208);
x6[2]=M32(eax+esi*4,0);
x0[1]=M32(eax+ebx*4,0);
MV(esp,208)=x0;
x1[2]=M32(eax+edx*4,0);
x3=MV(esp,848);
x0=x3;
x0=S_paddd(x0,x4);
esi=x0[1];
edx=x0[2];
M32(esp,496)=x0[3];
edi=x0[0];
x7=MV(esp,208);
x7[2]=M32(eax+ecx*4,0);
x4=v_d(M32(eax+edi*4,0));
x4[1]=M32(eax+esi*4,0);
ecx=M32(esp,128);
x5[3]=M32(eax+ecx*4,0);
MV(esp,208)=x5;
x0=x3;
x0=S_paddd(x0,MV(esp,48));
ecx=x0[1];
edi=x0[2];
M32(esp,240)=x0[3];
ebx=x0[0];
x4[2]=M32(eax+edx*4,0);
MV(esp,688)=x4;
x4=v_d(M32(eax+ebx*4,0));
x4[1]=M32(eax+ecx*4,0);
ecx=M32(esp,256);
x6[3]=M32(eax+ecx*4,0);
MV(esp,256)=x6;
x0=x3;
x0=S_paddd(x0,x2);
ecx=M32(esp,16);
x1[3]=M32(eax+ecx*4,0);
MV(esp,16)=x1;
ecx=x0[1];
edx=M32(esp,144);
x7[3]=M32(eax+edx*4,0);
edx=x0[2];
esi=x0[3];
ebx=x0[0];
x4[2]=M32(eax+edi*4,0);
x1=v_d(M32(eax+ebx*4,0));
x1[1]=M32(eax+ecx*4,0);
ecx=M32(esp,432);
x5=v_d(M32(esp,416));
x5[1]=M32(esp,408);
x5[2]=ecx;
edi=M32(esp,424);
x0=v_d(ecx);
x0[1]=edi;
MV(esp,128)=x0;
x1[2]=M32(eax+edx*4,0);
edx=M32(esp,368);
x2=v_d(M32(esp,320));
x2[1]=M32(esp,312);
x2[2]=edx;
ecx=M32(esp,360);
x0=v_d(edx);
x0[1]=ecx;
MV(esp,480)=x0;
x0=x3;
x0=S_paddd(x0,MV(esp,112));
x2[3]=ecx;
ecx=x0[1];
x5[3]=edi;
ebx=x0[2];
M32(esp,672)=x0[3];
edi=x0[0];
x1[3]=M32(eax+esi*4,0);
x0=MV(0x399a9d0u,0);
x7=S_pxor(x7,x0);
x6=S_pmovzxdq(x6,x5);
MV(esp,720)=x6;
x0=x5;
x3=S_pcmpeqd(x3,x3);
x0=S_pxor(x0,x3);
x3=S_pmovzxdq(x3,x7);
x5=S_pmovzxdq(x5,x0);
MV(esp,656)=x5;
x3=S_pmuludq(x3,x5);
x1=S_pxor(x1,MV(0x399a9d0u,0));
x5=S_pmovzxdq(x5,x1);
x5=S_pmuludq(x5,x6);
x5=S_paddq(x5,x3);
MV(esp,144)=x5;
x3=S_pshufd(x3,x7,250);
x0=S_pshufd(x0,x0,78);
x5=S_pmovzxdq(x5,x0);
MV(esp,640)=x5;
x1=S_pshufd(x1,x1,250);
x0=S_pmovzxdq(x0,v_q(M64(esp,128)));
MV(esp,128)=x0;
x1=S_pmuludq(x1,x0);
x3=S_pmuludq(x3,x5);
x1=S_paddq(x1,x3);
MV(esp,704)=x1;
edx=M32(esp,240);
x4[3]=M32(eax+edx*4,0);
x3=MV(esp,16);
x5=MV(0x399a9d0u,0);
x3=S_pxor(x3,x5);
x0=S_pmovzxdq(x0,x2);
MV(esp,736)=x0;
x1=S_pcmpeqd(x1,x1);
x2=S_pxor(x2,x1);
x1=S_pmovzxdq(x1,x3);
x6=x3;
x3=S_pmovzxdq(x3,x2);
MV(esp,624)=x3;
x1=S_pmuludq(x1,x3);
x4=S_pxor(x4,x5);
x5=S_pmovzxdq(x5,x4);
x5=S_pmuludq(x5,x0);
x5=S_paddq(x5,x1);
x1=S_pshufd(x1,x6,250);
x2=S_pshufd(x2,x2,78);
x3=S_pmovzxdq(x3,x2);
MV(esp,608)=x3;
x2=S_pshufd(x2,x4,250);
x0=S_pmovzxdq(x0,v_q(M64(esp,480)));
MV(esp,240)=x0;
x2=S_pmuludq(x2,x0);
x1=S_pmuludq(x1,x3);
x2=S_paddq(x2,x1);
MV(esp,480)=x2;
x7=MV(esp,688);
edx=M32(esp,496);
x7[3]=M32(eax+edx*4,0);
edx=M32(esp,384);
x1=v_d(M32(esp,352));
x1[1]=M32(esp,344);
x2=v_d(M32(esp,336));
x2[1]=M32(esp,328);
x2[2]=edx;
esi=M32(esp,376);
x2[3]=esi;
x4=MV(esp,256);
x0=MV(0x399a9d0u,0);
x4=S_pxor(x4,x0);
x0=S_pmovzxdq(x0,x2);
MV(esp,496)=x0;
x3=S_pcmpeqd(x3,x3);
x2=S_pxor(x2,x3);
x3=S_pmovzxdq(x3,x4);
x6=S_pmovzxdq(x6,x2);
MV(esp,592)=x6;
x3=S_pmuludq(x3,x6);
x6=x7;
x6=S_pxor(x6,MV(0x399a9d0u,0));
x7=S_pmovzxdq(x7,x6);
x7=S_pmuludq(x7,x0);
x7=S_paddq(x7,x3);
x3=v_d(edx);
x3[1]=esi;
edx=M32(esp,400);
x1[2]=edx;
esi=M32(esp,392);
x1[3]=esi;
x4=S_pshufd(x4,x4,250);
x2=S_pshufd(x2,x2,78);
x0=v_d(M32(eax+edi*4,0));
x0[1]=M32(eax+ecx*4,0);
x2=S_pmovzxdq(x2,x2);
MV(esp,16)=x2;
x6=S_pshufd(x6,x6,250);
x2=S_pmovzxdq(x2,x3);
MV(esp,688)=x2;
x6=S_pmuludq(x6,x2);
x4=S_pmuludq(x4,MV(esp,16));
x6=S_paddq(x6,x4);
MV(esp,896)=x6;
x0[2]=M32(eax+ebx*4,0);
x2=MV(0x399a9d0u,0);
x4=MV(esp,208);
x4=S_pxor(x4,x2);
x6=S_pmovzxdq(x6,x1);
MV(esp,912)=x6;
ecx=M32(esp,672);
x0[3]=M32(eax+ecx*4,0);
x3=S_pcmpeqd(x3,x3);
x1=S_pxor(x1,x3);
x0=S_pxor(x0,x2);
x3=S_pmovzxdq(x3,x4);
x2=x4;
x4=S_pmovzxdq(x4,x1);
MV(esp,560)=x4;
x3=S_pmuludq(x3,x4);
x4=S_pmovzxdq(x4,x0);
x4=S_pmuludq(x4,x6);
x4=S_paddq(x4,x3);
MV(esp,576)=x4;
x3=v_d(edx);
x3[1]=esi;
x2=S_pshufd(x2,x2,250);
x1=S_pshufd(x1,x1,78);
x4=S_pmovzxdq(x4,x1);
x1=S_pshufd(x1,x0,250);
x0=S_pmovzxdq(x0,x3);
MV(esp,672)=x0;
x2=S_pmuludq(x2,x4);
x1=S_pmuludq(x1,x0);
x1=S_paddq(x1,x2);
MV(esp,880)=x1;
x0=MV(0x2958540u,0);
x2=MV(esp,144);
x2=S_paddq(x2,x0);
x1=x0;
x0=x2;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x2);
MV(esp,208)=x0;
x5=S_paddq(x5,x1);
x0=x5;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x5);
MV(esp,256)=x0;
x7=S_paddq(x7,x1);
x0=x7;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x7);
MV(esp,144)=x0;
x1=MV(esp,816);
x0=x1;
x2=MV(esp,112);
x0=S_paddd(x0,x2);
M32(esp,88)=x0[1];
M32(esp,84)=x0[2];
M32(esp,76)=x0[0];
M32(esp,80)=x0[3];
x0=x1;
x0=S_paddd(x0,MV(esp,32));
M32(esp,72)=x0[1];
M32(esp,68)=x0[2];
M32(esp,472)=x0[0];
M32(esp,476)=x0[3];
x0=x1;
x0=S_paddd(x0,MV(esp,48));
M32(esp,544)=x0[1];
M32(esp,528)=x0[2];
ebx=x0[0];
M32(esp,468)=x0[3];
x0=x1;
x0=S_paddd(x0,MV(esp,96));
edx=x0[1];
esi=x0[2];
ecx=x0[0];
edi=x0[3];
x0=v_d(M32(eax+ecx*4,0));
x0[1]=M32(eax+edx*4,0);
x0[2]=M32(eax+esi*4,0);
x0[3]=M32(eax+edi*4,0);
x7=MV(0x399a9d0u,0);
x0=S_pxor(x0,x7);
x5=S_pmovzxdq(x5,x0);
x5=S_pmuludq(x5,MV(esp,656));
x6=S_pshufd(x6,x0,250);
x6=S_pmuludq(x6,MV(esp,640));
x0=v_d(M32(eax+ebx*4,0));
ecx=M32(esp,544);
x0[1]=M32(eax+ecx*4,0);
ecx=M32(esp,528);
x0[2]=M32(eax+ecx*4,0);
ecx=M32(esp,468);
x0[3]=M32(eax+ecx*4,0);
x0=S_pxor(x0,x7);
x1=S_pmovzxdq(x1,x0);
x1=S_pmuludq(x1,MV(esp,624));
MV(esp,528)=x1;
x0=S_pshufd(x0,x0,250);
x0=S_pmuludq(x0,MV(esp,608));
MV(esp,544)=x0;
ecx=M32(esp,472);
x0=v_d(M32(eax+ecx*4,0));
ecx=M32(esp,72);
x0[1]=M32(eax+ecx*4,0);
ecx=M32(esp,68);
x0[2]=M32(eax+ecx*4,0);
ecx=M32(esp,476);
x0[3]=M32(eax+ecx*4,0);
x0=S_pxor(x0,x7);
x1=S_pmovzxdq(x1,x0);
x1=S_pmuludq(x1,MV(esp,592));
MV(esp,624)=x1;
x0=S_pshufd(x0,x0,250);
x0=S_pmuludq(x0,MV(esp,16));
MV(esp,656)=x0;
ecx=M32(esp,76);
x0=v_d(M32(eax+ecx*4,0));
ecx=M32(esp,88);
x0[1]=M32(eax+ecx*4,0);
ecx=M32(esp,84);
x0[2]=M32(eax+ecx*4,0);
ecx=M32(esp,80);
x0[3]=M32(eax+ecx*4,0);
x0=S_pxor(x0,x7);
x1=S_pmovzxdq(x1,x0);
x1=S_pmuludq(x1,MV(esp,560));
MV(esp,640)=x1;
x0=S_pshufd(x0,x0,250);
x0=S_pmuludq(x0,x4);
MV(esp,16)=x0;
x0=MV(esp,800);
x2=S_paddd(x2,x0);
M32(esp,112)=x2[1];
M32(esp,560)=x2[2];
M32(esp,88)=x2[0];
M32(esp,592)=x2[3];
x7=MV(esp,32);
x7=S_paddd(x7,x0);
M32(esp,32)=x7[1];
M32(esp,84)=x7[2];
M32(esp,76)=x7[0];
M32(esp,80)=x7[3];
x2=MV(esp,48);
x2=S_paddd(x2,x0);
M32(esp,48)=x2[1];
M32(esp,72)=x2[2];
ebx=x2[0];
M32(esp,68)=x2[3];
x2=MV(esp,96);
x2=S_paddd(x2,x0);
edx=x2[1];
esi=x2[2];
ecx=x2[0];
edi=x2[3];
x0=v_d(M32(eax+ecx*4,0));
x0[1]=M32(eax+edx*4,0);
x0[2]=M32(eax+esi*4,0);
x0[3]=M32(eax+edi*4,0);
x7=MV(0x399a9d0u,0);
x0=S_pxor(x0,x7);
x3=S_pmovzxdq(x3,x0);
x3=S_pmuludq(x3,MV(esp,720));
x2=MV(0x2958540u,0);
x1=MV(esp,576);
x1=S_paddq(x1,x2);
x4=x1;
x4=S_psrlq(x4,0x20ull);
x4=S_paddq(x4,x1);
MV(esp,720)=x4;
x3=S_paddq(x3,x5);
MV(esp,576)=x3;
x1=MV(esp,704);
x1=S_paddq(x1,x2);
x3=x2;
x2=x1;
x2=S_psrlq(x2,0x20ull);
x2=S_paddq(x2,x1);
MV(esp,608)=x2;
x0=S_pshufd(x0,x0,250);
x0=S_pmuludq(x0,MV(esp,128));
x0=S_paddq(x0,x6);
MV(esp,96)=x0;
x1=v_d(M32(eax+ebx*4,0));
ebx=M32(esp,204);
edi=eax;
eax=M32(esp,48);
x1[1]=M32(edi+eax*4,0);
eax=M32(esp,72);
x1[2]=M32(edi+eax*4,0);
eax=M32(esp,68);
x1[3]=M32(edi+eax*4,0);
x1=S_pxor(x1,x7);
x4=x7;
x5=S_pmovzxdq(x5,x1);
x5=S_pmuludq(x5,MV(esp,736));
x2=MV(esp,480);
x2=S_paddq(x2,x3);
x0=x2;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x2);
MV(esp,704)=x0;
x5=S_paddq(x5,MV(esp,528));
MV(esp,480)=x5;
x2=MV(esp,896);
x2=S_paddq(x2,x3);
x0=x2;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x2);
MV(esp,736)=x0;
x2=S_pshufd(x2,x1,250);
x2=S_pmuludq(x2,MV(esp,240));
x2=S_paddq(x2,MV(esp,544));
eax=M32(esp,76);
x1=v_d(M32(edi+eax*4,0));
eax=M32(esp,32);
x1[1]=M32(edi+eax*4,0);
eax=M32(esp,84);
x1[2]=M32(edi+eax*4,0);
eax=M32(esp,80);
x1[3]=M32(edi+eax*4,0);
x1=S_pxor(x1,x7);
x5=S_pmovzxdq(x5,x1);
x5=S_pmuludq(x5,MV(esp,496));
x6=MV(esp,880);
x6=S_paddq(x6,x3);
x7=x3;
x0=x6;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x6);
MV(esp,240)=x0;
x5=S_paddq(x5,MV(esp,624));
x1=S_pshufd(x1,x1,250);
x1=S_pmuludq(x1,MV(esp,688));
eax=M32(esp,88);
x3=v_d(M32(edi+eax*4,0));
eax=M32(esp,112);
x3[1]=M32(edi+eax*4,0);
eax=M32(esp,560);
x3[2]=M32(edi+eax*4,0);
x1=S_paddq(x1,MV(esp,656));
eax=M32(esp,592);
x3[3]=M32(edi+eax*4,0);
x3=S_pxor(x3,x4);
x4=S_pmovzxdq(x4,x3);
x4=S_pmuludq(x4,MV(esp,912));
x4=S_paddq(x4,MV(esp,640));
x6=S_pshufd(x6,x3,250);
x6=S_pmuludq(x6,MV(esp,672));
x6=S_paddq(x6,MV(esp,16));
x0=MV(esp,576);
x0=S_paddq(x0,x7);
x3=x0;
x3=S_psrlq(x3,0x20ull);
x3=S_paddq(x3,x0);
MV(esp,128)=x3;
x3=x7;
x0=MV(esp,96);
x0=S_paddq(x0,x3);
x7=x0;
x7=S_psrlq(x7,0x20ull);
x7=S_paddq(x7,x0);
MV(esp,48)=x7;
x7=MV(esp,480);
x7=S_paddq(x7,x3);
x0=x7;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x7);
MV(esp,96)=x0;
x2=S_paddq(x2,x3);
x0=x2;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x2);
MV(esp,32)=x0;
x5=S_paddq(x5,x3);
x0=x5;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x5);
MV(esp,16)=x0;
x1=S_paddq(x1,x3);
x2=x1;
x2=S_psrlq(x2,0x20ull);
x2=S_paddq(x2,x1);
MV(esp,112)=x2;
x4=S_paddq(x4,x3);
x5=x4;
x5=S_psrlq(x5,0x20ull);
x5=S_paddq(x5,x4);
x6=S_paddq(x6,x3);
x0=x6;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x6);
MV(esp,496)=x0;
x0=MV(esp,208);
x0=S_psrlq(x0,0x20ull);
x3=MV(esp,832);
x0=S_pmuludq(x0,x3);
x2=MV(esp,128);
x2=S_psrlq(x2,0x20ull);
x1=x2;
x6=MV(esp,784);
x1=S_pmuludq(x1,x6);
x1=S_paddq(x1,x0);
x7=x6;
x7=S_psrlq(x7,0x20ull);
x2=S_pmuludq(x2,x7);
x2=S_psllq(x2,0x20ull);
x2=S_paddq(x2,x1);
MV(esp,128)=x2;
x0=MV(esp,608);
x0=S_psrlq(x0,0x20ull);
x0=S_pmuludq(x0,x3);
x1=MV(esp,48);
x1=S_psrlq(x1,0x20ull);
MV(esp,48)=x1;
x1=S_pmuludq(x1,x6);
x1=S_paddq(x1,x0);
x2=MV(esp,256);
x2=S_psrlq(x2,0x20ull);
x2=S_pmuludq(x2,x3);
x4=x2;
x0=MV(esp,96);
x0=S_psrlq(x0,0x20ull);
x2=x0;
x2=S_pmuludq(x2,x6);
x2=S_paddq(x2,x4);
x0=S_pmuludq(x0,x7);
x0=S_psllq(x0,0x20ull);
x0=S_paddq(x0,x2);
MV(esp,96)=x0;
x0=MV(esp,704);
x0=S_psrlq(x0,0x20ull);
x0=S_pmuludq(x0,x3);
x2=MV(esp,32);
x2=S_psrlq(x2,0x20ull);
MV(esp,32)=x2;
x2=S_pmuludq(x2,x6);
x2=S_paddq(x2,x0);
x0=MV(esp,144);
x0=S_psrlq(x0,0x20ull);
x4=MV(esp,16);
x4=S_psrlq(x4,0x20ull);
x0=S_pmuludq(x0,x3);
MV(esp,144)=x0;
x0=x4;
x0=S_pmuludq(x0,x6);
x0=S_paddq(x0,MV(esp,144));
x4=S_pmuludq(x4,x7);
x4=S_psllq(x4,0x20ull);
x4=S_paddq(x4,x0);
MV(esp,16)=x4;
x0=MV(esp,48);
x0=S_pmuludq(x0,x7);
x0=S_psllq(x0,0x20ull);
x0=S_paddq(x0,x1);
MV(esp,48)=x0;
x0=MV(esp,736);
x0=S_psrlq(x0,0x20ull);
x0=S_pmuludq(x0,x3);
x1=MV(esp,112);
x1=S_psrlq(x1,0x20ull);
MV(esp,112)=x1;
x1=S_pmuludq(x1,x6);
x1=S_paddq(x1,x0);
x0=MV(esp,32);
x0=S_pmuludq(x0,x7);
x0=S_psllq(x0,0x20ull);
x0=S_paddq(x0,x2);
MV(esp,32)=x0;
x2=MV(esp,720);
x2=S_psrlq(x2,0x20ull);
x2=S_pmuludq(x2,x3);
x4=x2;
x5=S_psrlq(x5,0x20ull);
x2=x5;
x2=S_pmuludq(x2,x6);
x2=S_paddq(x2,x4);
x4=MV(esp,112);
x4=S_pmuludq(x4,x7);
x4=S_psllq(x4,0x20ull);
x4=S_paddq(x4,x1);
MV(esp,112)=x4;
x5=S_pmuludq(x5,x7);
x5=S_psllq(x5,0x20ull);
x5=S_paddq(x5,x2);
x1=MV(esp,240);
x1=S_psrlq(x1,0x20ull);
x1=S_pmuludq(x1,x3);
x2=x1;
x1=MV(esp,496);
x1=S_psrlq(x1,0x20ull);
x7=S_pmuludq(x7,x1);
x1=S_pmuludq(x1,x6);
x1=S_paddq(x1,x2);
x7=S_psllq(x7,0x20ull);
x7=S_paddq(x7,x1);
x2=MV(0x2958540u,0);
x0=MV(esp,128);
x0=S_paddq(x0,x2);
x6=x0;
x6=S_psrlq(x6,0x20ull);
x6=S_paddq(x6,x0);
x1=MV(esp,96);
x0=x2;
x1=S_paddq(x1,x2);
x3=x1;
x3=S_psrlq(x3,0x20ull);
x3=S_paddq(x3,x1);
x2=MV(esp,32);
x2=S_paddq(x2,x0);
x1=x2;
x1=S_psrlq(x1,0x20ull);
x1=S_paddq(x1,x2);
x4=MV(esp,16);
x4=S_paddq(x4,x0);
x2=x4;
x2=S_psrlq(x2,0x20ull);
x2=S_paddq(x2,x4);
x4=MV(esp,112);
x4=S_paddq(x4,x0);
x0=x4;
x0=S_psrlq(x0,0x20ull);
x0=S_paddq(x0,x4);
x4=MV(0x2958540u,0);
x5=S_paddq(x5,x4);
x3=S_shufps(x3,x1,221);
x1=x5;
x1=S_psrlq(x1,0x20ull);
x1=S_paddq(x1,x5);
x7=S_paddq(x7,x4);
x2=S_shufps(x2,x0,221);
x4=x7;
x4=S_psrlq(x4,0x20ull);
x4=S_paddq(x4,x7);
x1=S_shufps(x1,x4,221);
x4=MV(0x399a9d0u,0);
x2=S_xorps(x2,x4);
x1=S_xorps(x1,x4);
x7=MV(0x3996e10u,0);
x1=S_pminsd(x1,x7);
x2=S_pminsd(x2,x7);
x0=(V){0,0,0,0};
x1=S_pmaxsd(x1,x0);
x0=(V){0,0,0,0};
x2=S_pmaxsd(x2,x0);
x1=S_packusdw(x1,x2);
x2=MV(0x3994d50u,0);
x5=MV(esp,48);
x5=S_paddq(x5,MV(0x2958540u,0));
x3=S_xorps(x3,x4);
x3=S_pminsd(x3,x7);
x0=(V){0,0,0,0};
x3=S_pmaxsd(x3,x0);
x3=S_packusdw(x3,x3);
x1=S_packuswb(x1,x3);
x3=MV(esp,272);
x0=x5;
x0=S_psrlq(x0,0x20ull);
ecx=M32(esp,8);
M8(ecx,0)=((v16u8)x1)[0];
x0=S_paddq(x0,x5);
M8(ecx+ebx,0)=((v16u8)x1)[1];
eax=(ecx+ebx);
M8(ebx+eax,0)=((v16u8)x1)[2];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x1)[3];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x1)[4];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x1)[5];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x1)[6];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x1)[7];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x1)[8];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x1)[9];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x1)[10];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x1)[11];
x6=S_shufps(x6,x0,221);
x6=S_xorps(x6,x4);
x6=S_pminsd(x6,x7);
x0=(V){0,0,0,0};
x6=S_pmaxsd(x6,x0);
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x6)[0];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x6)[4];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x6)[8];
eax=eax+ebx;
M8(ebx+eax,0)=((v16u8)x6)[12];
x6=MV(0x3995350u,0);
ecx=ecx+M32(esp,460);
M32(esp,8)=ecx;
eax=M32(esp,92);
eax=eax+0x10u;
{u32 t=(esp+464);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!((i32)fr==0)){goto L4819f0;}
L482df3:;
{u32 a=M32(esp,180),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=ebx;
x2=MV(esp,768);
ebx=edi;
x4=v_d(M32(0x3990f10u,0));
x5=v_q(M64(0x39902e0u,0));
x6=v_q(M64(0x3990b00u,0));
x7=v_q(M64(0x2958510u,0));
eax=0x80000000u;
if(((i32)fa<=(i32)fb)){goto L483020;}
L482e33:;
x1=v_q(M64(esp,520));
x0=x1;
x0=S_addsd(x0,x5);
edx=S_tt(v_g(x0));
edx=edx-M32(esp,188);
edx=edx*M32(esp,172);
edx=edx+M32(esp,184);
M32(esp,16)=edx;
x0=S_roundsd(x0,x0,11);
x1=S_subsd(x1,x0);
x1=S_mulsd(x1,x6);
x1=S_addsd(x1,x7);
M64(esp,304)=v_lo64(x1);
fp_push(MD(esp,304));
M64(esp,304)=(u64)fp_trunc(ST(0));fp_pop();
edx=M32(esp,304);
M32(esp,128)=edx;
{u32 a=edx;u32 r=~a;edx=r;}
M32(esp,8)=edx;
edx=M32(esp,440);
esi=M32(esp,192);
M32(esp,48)=esi;
esi=M32(esp,180);
M32(esp,92)=esi;

L482ec0:;
M32(esp,112)=edx;
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)edx);
x0=S_addss(x0,x4);
x0=S_cvtss2sd(x0,x0);
x0=S_divsd(x0,x2);
x1=x0;
x1=S_addsd(x1,x5);
edi=S_tt(v_g(x1));
edi=edi+M32(esp,16);
x1=S_roundsd(x1,x1,11);
x0=S_subsd(x0,x1);
x0=S_mulsd(x0,x6);
x0=S_addsd(x0,x7);
M64(esp,296)=v_lo64(x0);
fp_push(MD(esp,296));
M64(esp,296)=(u64)fp_trunc(ST(0));fp_pop();
esi=M32(esp,296);
edx=M32(ebx+edi*4,0);
edx=edx^eax;
ebx=esi;
M32(esp,96)=esi;
{u32 a=ebx;u32 r=~a;ebx=r;}
eax=ebx;
{u64 r=(u64)eax*edx;eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,144)=eax;
M32(esp,32)=edx;
eax=M32(esp,12);
ecx=M32(eax+edi*4,4);
eax=0x80000000u;
ecx=ecx^eax;
eax=esi;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,144),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,32),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=0x80000000u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=edx;
{u64 r=(u64)eax*M32(esp,8);eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,144)=eax;
M32(esp,32)=edx;
eax=M32(esp,200);
esi=(edi+eax);
eax=M32(esp,12);
ecx=M32(eax+esi*4,8);
eax=0x80000000u;
ecx=ecx^eax;
eax=ebx;
{u64 r=(u64)eax*ecx;eax=(u32)r;edx=(u32)(r>>32);}
ebx=eax;
ecx=edx;
eax=M32(esp,12);
esi=M32(eax+esi*4,12);
eax=0x80000000u;
esi=esi^eax;
eax=M32(esp,96);
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
esi=0xffu;
{u32 b=ebx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
ebx=M32(esp,12);
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
ecx=M32(esp,204);
{u32 b=0x80000000u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
eax=edx;
{u64 r=(u64)eax*M32(esp,128);eax=(u32)r;edx=(u32)(r>>32);}
{u32 b=M32(esp,144),a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=M32(esp,32),a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=0x80000000u,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
{u32 b=edx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
eax=0x0u;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=0x0u,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^0x80000000u;
{u32 a=edx,b=0x100u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){edx=esi;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){edx=eax;}
eax=0x80000000u;
esi=M32(esp,48);
M8(esi,0)=(u8)edx;
esi=esi+ecx;
M32(esp,48)=esi;
edx=M32(esp,112);
{u32 a=edx;u32 r=a+1;edx=r;}
{u32 t=(esp+92);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!((i32)fr==0)){goto L482ec0;}
L483020:;
edx=M32(esp,456);
{u32 a=edx;u32 r=a+1;edx=r;}
eax=M32(esp,444);
{u32 t=(esp+196),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+192),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=edx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=ebx;
if((fa!=fb)){goto L481880;}
L483048:;
eax=0;
esp=(ebp-0xcu);
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_483060(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 cf=0;u32 sf=0;u32 of=0;
L483060:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0x234u;
esp-=4;M32(esp,0)=0x48306fu;
eax=M32(esp,0);esp+=4;
{u32 a=M32(esp,600),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L484605;}
L48307e:;
M32(esp,180)=eax;
ebp=M32(esp,596);
{u32 a=ebp,b=ebp;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L48460c;}
L483094:;
eax=M32(ebp,12);
M32(esp,176)=eax;
eax=(ebp+24);
esi=(esp+192);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x4830b1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=M32(ebp,32);
ebx=M32(eax,0);
edi=M32(eax,4);
ecx=M32(eax,8);
M32(esp,132)=ecx;
ecx=M32(eax,16);
M32(esp,116)=ecx;
ecx=M32(eax,20);
M32(esp,36)=ecx;
ecx=M32(eax,24);
M32(esp,124)=ecx;
ecx=M32(eax,32);
M32(esp,48)=ecx;
ecx=M32(eax,36);
M32(esp,60)=ecx;
eax=M32(eax,40);
M32(esp,168)=eax;
eax=M32(esp,192);
M32(esp,164)=eax;
eax=M32(ebp,16);
M32(esp,216)=eax;
eax=M32(ebp,28);
M32(esp,144)=eax;
ecx=M32(esp,600);
eax=M32(ecx,12);
M32(esp,172)=eax;
eax=(ecx+24);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x483132)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x7=v_d(M32(esp,600));
esp=esp+0xcu;
M32(esp,120)=ebx;
ecx=(edi+ebx);
M32(esp,84)=ecx;
{u32 a=ebx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=ecx,b=0xffff8001u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
edx=(edi+ebx-0x1u);
M32(esp,152)=edx;
esi=0xffff8000u;
if(((i32)fa<(i32)fb)){esi=edx;}
M32(esp,8)=esi;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(esp,44)=(u8)ecx;
eax=(edi+edi);
ecx=eax;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=0x1u;
if(((i32)fr<=0)){eax=edx;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=(eax-0x1u);
if(((i32)fa<=(i32)fb)){esi=ecx;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
eax=(edi+edi-0x1u);
edx=eax;
if(((i32)fr>0)){edx=esi;}
ecx=esi;
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=(ecx+edi*2);
ebx=ecx;
ebp=0x0u;
if(((i32)fr>0)){ebx=ebp;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=eax;}
eax=0x0u;
if(((i32)fa>(i32)fb)){ecx=eax;}
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edx;}
M32(esp,112)=edi;
eax=(edi-0x1u);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=eax;}
M32(esp,12)=esi;
{u32 a=M32(esp,84),b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=0x7fffu;
if(((i32)fa<(i32)fb)){esi=M32(esp,152);}
edx=(edx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
edi=M32(esp,120);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edi;}
M32(esp,64)=esi;
{u32 a=edi,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffff00ffu)|((u32)(u8)((((i32)fa>(i32)fb)?1:0))<<8);
edx=(edx&0xffff00ffu)|((u32)(u8)((u8)(edx>>8)|(u8)edx)<<8);
M8(esp,40)=(u8)(edx>>8);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=ebx;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
M32(esp,4)=ecx;
eax=M32(esp,8);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edi;}
M32(esp,8)=eax;
edi=M32(esp,600);
eax=M32(edi,32);
ecx=M32(eax,4);
{u32 a=ecx,b=0x11u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x10u;
if(((i32)fa<(i32)fb)){edx=ecx;}
esi=(ecx-0x1u);
esi=esi&0xfffffff0u;
esi=esi+edx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
M32(esp,28)=ecx;
if(((i32)fa<=(i32)fb)){esi=ecx;}
ecx=M32(eax,0);
edx=M32(eax,8);
M32(esp,32)=edx;
edx=M32(eax,16);
M32(esp,52)=edx;
edx=M32(eax,20);
M32(esp,56)=edx;
edx=M32(eax,24);
M32(esp,108)=edx;
edx=M32(eax,32);
M32(esp,148)=edx;
edx=M32(eax,36);
M32(esp,128)=edx;
eax=M32(eax,40);
M32(esp,160)=eax;
x0=(V){0,0,0,0};
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
M32(esp,208)=esi;
eax=(ecx+esi-0x1u);
M32(esp,200)=eax;
x2=S_cvtsi2ss(x2,(i32)eax);
M32(esp,88)=ecx;
x1=S_cvtsi2ss(x1,(i32)ecx);
x3=x2;
eax=M32(esp,192);
M32(esp,156)=eax;
ecx=edi;
eax=M32(edi,16);
M32(esp,212)=eax;
eax=M32(edi,28);
M32(esp,188)=eax;
if((da>db)){goto L4832d3;}
L4832d0:;
x3=x1;
L4832d3:;
x3=S_divss(x3,x7);
esi=S_tt(v_f(x3));
x3=(V){0,0,0,0};
x3=S_cmpss(x3,x7,1);
x4=x3;
x4=S_andnps(x4,x2);
x3=S_andps(x3,x1);
x3=S_orps(x3,x4);
x3=S_divss(x3,x7);
eax=S_tt(v_f(x3));
ebp=M32(esp,152);
{u32 a=ebp,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffff00ffu)|((u32)(u8)((((i32)fa<=(i32)fb)?1:0))<<8);
ecx=M32(esp,120);
ebx=(ecx-0x1u);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)(edx>>8));
M8(esp,76)=(u8)edx;
edx=(esi+2);
edi=M32(esp,84);
{u32 a=edi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=edi;}
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=ecx;}
M32(esp,0)=edx;
{u32 a=ebp,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffff00ffu)|((u32)(u8)((((i32)fa<=(i32)fb)?1:0))<<8);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)(edx>>8));
M8(esp,72)=(u8)edx;
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=ebp;
if(((i32)fa>(i32)fb)){edx=eax;}
M8(esp,24)=(((i32)fa<=(i32)fb)?1:0);
{u32 t=(esp+24),b=(u8)ebx;M8(t,0)=(u8)(M8(t,0)|b);}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=ebp;}
M8(esp,16)=(((i32)fa<=(i32)fb)?1:0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=ecx;}
M32(esp,20)=esi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,80)=(((i32)fa>(i32)fb)?1:0);
ebx=(ebx&0xffffff00u)|(u8)(M8(esp,16));
{u32 t=(esp+80),b=(u8)ebx;M8(t,0)=(u8)(M8(t,0)|b);}
eax=eax+0x2u;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=edi;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
M32(esp,16)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=ecx;}
ebx=M32(esp,12);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
edi=0x0u;
if(((i32)fr<0)){ebx=edi;}
ebx=ebx+ecx;
eax=M32(esp,4);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=edi;}
eax=eax+ecx;
{u8 a=M8(esp,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,64);
ebp=edi;
if((fa!=fb)){ebp=ebx;}
ecx=M32(esp,8);
M32(esp,4)=ecx;
esi=M32(esp,4);
if((fa!=fb)){esi=eax;}
M32(esp,4)=esi;
{u8 a=M8(esp,44),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edi=ebx;}
if((fa!=fb)){ecx=eax;}
{u32 a=edi,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=ebp;}
M32(esp,64)=edi;
edi=M32(esp,4);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=edi;}
M32(esp,8)=ecx;
{u8 a=M8(esp,80),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,20);
ecx=esi;
if((fa!=fb)){ecx=ebx;}
ebp=edx;
if((fa!=fb)){ebp=eax;}
{u8 a=M8(esp,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){esi=ebx;}
if((fa!=fb)){edx=eax;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=ecx;}
{u8 a=M8(esp,72),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,0);
if((fa!=fb)){ecx=ebx;}
edi=M32(esp,16);
if((fa!=fb)){edi=eax;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=esi;}
{u8 a=M8(esp,76),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ebx=M32(esp,0);}
if((fa==fb)){eax=M32(esp,16);}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=ecx;}
M32(esp,12)=ebx;
{u32 a=ebp,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=ebp;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=edi;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=eax;}
M32(esp,72)=edx;
edi=M32(esp,116);
ebx=M32(esp,36);
ecx=(ebx+edi);
M32(esp,16)=ecx;
{u32 a=edi,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=ecx,b=0xffff8001u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(ebx+edi-0x1u);
M32(esp,80)=edx;
ecx=0xffff8000u;
if(((i32)fa<(i32)fb)){ecx=edx;}
M32(esp,4)=ecx;
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(esp,68)=(u8)ecx;
eax=(ebx+ebx);
ecx=eax;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=0x1u;
if(((i32)fr<=0)){eax=edx;}
esi=(eax-0x1u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=ecx;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
ecx=(ebx+ebx-0x1u);
M32(esp,0)=ecx;
if(((i32)fr>0)){ecx=esi;}
edx=esi;
{u32 a=edx;u32 r=~a;edx=r;}
ebp=(edx+ebx*2);
eax=ebp;
edx=0x0u;
if(((i32)fr>0)){eax=edx;}
M32(esp,44)=eax;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=M32(esp,0);}
if(((i32)fa>(i32)fb)){ebp=edx;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=ecx;}
eax=(ebx-0x1u);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=eax;}
M32(esp,0)=esi;
{u32 a=M32(esp,16),b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x7fffu;
if(((i32)fa<(i32)fb)){edx=M32(esp,80);}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=edi;}
M32(esp,24)=edx;
{u32 a=edi,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)ecx);
M8(esp,104)=(u8)edx;
ecx=M32(esp,44);
{u32 a=ecx,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebp=ecx;}
{u32 a=eax,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebp=eax;}
M32(esp,20)=ebp;
eax=M32(esp,4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edi;}
M32(esp,4)=eax;
ecx=M32(esp,56);
edx=(ecx-0x1u);
edx=edx&0xfffffffcu;
eax=(ecx-0x4u);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=0x4u;
if(((i32)fa<(i32)fb)){edi=ecx;}
x6=v_d(M32(esp,592));
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
eax=M32(esp,52);
M32(esp,76)=edx;
ecx=(edx+eax+3);
M32(esp,196)=ecx;
x1=S_cvtsi2ss(x1,(i32)ecx);
M32(esp,204)=edi;
eax=(eax+edi-0x4u);
M32(esp,184)=eax;
x2=S_cvtsi2ss(x2,(i32)eax);
x3=x1;
if((da>db)){goto L483581;}
L48357e:;
x3=x2;
L483581:;
x3=S_divss(x3,x6);
ebx=S_tt(v_f(x3));
x0=S_cmpss(x0,x6,1);
x2=S_andps(x2,x0);
x0=S_andnps(x0,x1);
x0=S_orps(x0,x2);
x0=S_divss(x0,x6);
eax=S_tt(v_f(x0));
ebp=M32(esp,80);
{u32 a=ebp,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
esi=M32(esp,116);
ecx=(esi-0x1u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffff00ffu)|((u32)(u8)((((i32)fa>(i32)fb)?1:0))<<8);
edx=(edx&0xffff00ffu)|((u32)(u8)((u8)(edx>>8)|(u8)edx)<<8);
M8(esp,100)=(u8)(edx>>8);
edi=(ebx+2);
edx=M32(esp,16);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=edx;}
{u32 a=edi;u32 r=a-1;edi=r;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=esi;}
M32(esp,44)=edi;
{u32 a=ebp,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,40)=(((i32)fa<=(i32)fb)?1:0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|M8(esp,40));
M8(esp,96)=(u8)ecx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffff00ffu)|((u32)(u8)((((i32)fa>(i32)fb)?1:0))<<8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=ebp;
if(((i32)fa>(i32)fb)){edi=eax;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)(ecx>>8));
M8(esp,92)=(u8)ecx;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=ebp;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=esi;}
M32(esp,136)=ebx;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffff00ffu)|((u32)(u8)((((i32)fa>(i32)fb)?1:0))<<8);
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)|(u8)ecx)<<8);
M8(esp,140)=(u8)(ecx>>8);
eax=eax+0x2u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=edx;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=esi;}
M32(esp,40)=eax;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=esi;}
edx=M32(esp,0);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
ecx=0x0u;
if(((i32)fr<0)){edx=ecx;}
edx=edx+esi;
eax=M32(esp,20);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
eax=eax+esi;
{u8 a=M8(esp,104),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebp=M32(esp,24);
ecx=ebp;
if((fa!=fb)){ecx=edx;}
esi=M32(esp,4);
M32(esp,0)=esi;
ebx=M32(esp,0);
if((fa!=fb)){ebx=eax;}
M32(esp,0)=ebx;
{u8 a=M8(esp,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ebp=edx;}
if((fa!=fb)){esi=eax;}
{u32 a=ebp,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebp=ecx;}
M32(esp,24)=ebp;
ecx=M32(esp,0);
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=ecx;}
M32(esp,4)=esi;
{u8 a=M8(esp,140),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,136);
ecx=ebx;
if((fa!=fb)){ecx=edx;}
esi=edi;
if((fa!=fb)){esi=eax;}
{u8 a=M8(esp,92),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ebx=edx;}
if((fa!=fb)){edi=eax;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=ecx;}
{u8 a=M8(esp,96),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,44);
if((fa!=fb)){ecx=edx;}
ebp=M32(esp,40);
if((fa!=fb)){ebp=eax;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=ebx;}
{u8 a=M8(esp,100),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=M32(esp,44);}
if((fa==fb)){eax=M32(esp,40);}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=ecx;}
M32(esp,0)=edx;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=esi;}
{u32 a=edi,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edi=ebp;}
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edi=eax;}
{u32 a=M32(esp,584),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,72);
if((fa==fb)){eax=M32(esp,8);}
M32(esp,100)=eax;
M32(esp,92)=edi;
if((fa==fb)){edi=M32(esp,4);}
M32(esp,96)=edi;
esi=M32(esp,48);
edx=M32(esp,60);
eax=(edx+esi);
M32(esp,44)=eax;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edi=(edx+esi-0x1u);
M32(esp,40)=edi;
eax=0x0u;
if(((i32)fr<=0)){eax=edi;}
M32(esp,68)=eax;
eax=(eax&0xffffff00u)|(u8)((((i32)fr<=0)?1:0));
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
M8(esp,20)=(u8)eax;
ecx=(edx+edx);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
edi=0x1u;
if(((i32)fr>0)){edi=ecx;}
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(edi-0x1u);
if(((i32)fa<=(i32)fb)){eax=ecx;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
edi=(edx+edx-0x1u);
M32(esp,104)=edi;
if(((i32)fr>0)){edi=eax;}
ebx=eax;
{u32 a=ebx;u32 r=~a;ebx=r;}
ebp=(ebx+edx*2);
ebx=ebp;
ecx=0x0u;
if(((i32)fr>0)){ebx=ecx;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=M32(esp,104);}
ecx=0x0u;
if(((i32)fa>(i32)fb)){ebp=ecx;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edi;}
edi=(edx-0x1u);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=edi;}
{u32 a=M32(esp,44),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x2u;
if(((i32)fa<(i32)fb)){ecx=M32(esp,40);}
edx=(edx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=esi;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
edx=(edx&0xffff00ffu)|((u32)(u8)((((i32)fr>0)?1:0))<<8);
edx=(edx&0xffff00ffu)|((u32)(u8)((u8)(edx>>8)|(u8)edx)<<8);
{u32 a=ebx,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebp=ebx;}
{u32 a=edi,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebp=edi;}
edi=M32(esp,68);
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=esi;}
ebx=edi;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edi=0x0u;
if(((i32)fr<0)){eax=edi;}
eax=eax+esi;
{u32 a=ebp,b=ebp;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ebp=edi;}
ebp=ebp+esi;
{u8 a=(u8)(edx>>8),b=(u8)(edx>>8);u8 r=a&b;(void)r;fr=r;}
edi=ecx;
if(!((i8)fr==0)){edi=eax;}
edx=ebx;
if(!((i8)fr==0)){ebx=ebp;}
{u8 a=M8(esp,20),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
if((fa==fb)){ebp=edx;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edi;}
M32(esp,20)=eax;
{u32 a=ebx,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebp=ebx;}
M32(esp,68)=ebp;
eax=eax-ebp;
ebp=M32(esp,596);
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,12);
if((fa!=fb)){goto L483826;}
L48381a:;
ecx=M32(ebp,0);
{u32 b=M32(ebp,4),a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L4838d2;}
L483826:;
edi=M32(esp,600);
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L483991;}
L483837:;
ecx=M32(edi,0);
{u32 b=M32(edi,4),a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L483991;}
L483842:;
ecx=M32(esp,76);
ecx=ecx-M32(esp,204);
edx=M32(edi,32);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(edi,4)=0x0u;
M32(edi,0)=0x0u;
M32(edi,12)=0x0u;
M32(edi,8)=0x0u;
M32(edi,24)=0x10801u;
M32(edi,28)=0x3u;
ebx=M32(esp,88);
M32(edx,0)=ebx;
esi=M32(esp,208);
M32(edx,4)=esi;
M32(edx,8)=eax;
ecx=ecx+0x8u;
M32(edx,12)=0x0u;
eax=M32(edi,32);
edx=M32(esp,184);
M32(eax,16)=edx;
M32(eax,20)=ecx;
M32(eax,24)=esi;
M32(eax,28)=0x0u;
eax=M32(edi,32);
x0=MV(0x2958080u,0);
MV(eax,32)=x0;
M32(edi,20)=0x0u;
M32(edi,16)=0x0u;
goto L483991;
L4838d2:;
ecx=M32(esp,24);
ecx=ecx-M32(esp,4);
edx=M32(esp,0);
edx=edx-M32(esp,92);
edi=M32(esp,64);
edi=edi-M32(esp,8);
ebx=ebx-M32(esp,72);
{u32 a=M32(esp,584),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
if((fa==fb)){ebx=edi;}
ecx=M32(ebp,32);
{u32 a=ebx;u32 r=a+1;ebx=r;}
edi=(eax+1);
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,4)=0x0u;
M32(ebp,0)=0x0u;
M32(ebp,12)=0x0u;
M32(ebp,8)=0x0u;
M32(ebp,24)=0x10801u;
M32(ebp,28)=0x3u;
esi=M32(esp,100);
M32(ecx,0)=esi;
M32(ecx,4)=ebx;
M32(ecx,8)=edi;
M32(ecx,12)=0x0u;
ecx=M32(ebp,32);
esi=M32(esp,96);
M32(ecx,16)=esi;
M32(ecx,20)=edx;
M32(ecx,24)=ebx;
M32(ecx,28)=0x0u;
ecx=M32(ebp,32);
edx=M32(esp,68);
M32(ecx,32)=edx;
M32(ecx,36)=edi;
M32(ecx,40)=0x1u;
M32(ecx,44)=0x0u;
M32(ebp,20)=0x0u;
M32(ebp,16)=0x0u;
edi=M32(esp,600);
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L483837;}
L483991:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,36);
if((fa==fb)){goto L48399f;}
L48399b:;
ecx=0;
goto L4839a8;
L48399f:;
eax=M32(ebp,0);
{u32 b=M32(ebp,4),a=eax;u32 r=a|b;eax=r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
L4839a8:;
esi=M32(esp,60);
ebp=M32(esp,144);
eax=0;
{u32 a=M32(edi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x0u;
if((fa==fb)){goto L4839c9;}
L4839c0:;
{u8 b=(u8)edx,a=(u8)ecx;u8 r=a|b;ecx=(ecx&0xffffff00u)|(u8)(r);fr=r;}
if(((i8)fr==0)){goto L4839d9;}
L4839c4:;
goto L4845fa;
L4839c9:;
edx=M32(edi,0);
{u32 b=M32(edi,4),a=edx;u32 r=a|b;edx=r;fr=r;}
edx=(edx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u8 b=(u8)edx,a=(u8)ecx;u8 r=a|b;ecx=(ecx&0xffffff00u)|(u8)(r);fr=r;}
if(!((i8)fr==0)){goto L4845fa;}
L4839d9:;
eax=M32(esp,76);
eax=eax+M32(esp,52);
ecx=ebx;
ebx=eax;
eax=0;
{u32 a=M32(esp,56),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
M32(esp,140)=eax;
eax=0;
{u32 a=M32(esp,164),b=0x10801u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(esp,4)=eax;
eax=0;
{u32 a=ebp,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,104)=eax;
eax=0;
{u32 a=M32(esp,156),b=0x10801u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,72)=eax;
eax=0;
{u32 a=M32(esp,188),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,92)=eax;
{u32 a=M32(esp,584),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,12);
if((fa==fb)){eax=M32(esp,64);}
edi=M32(esp,0);
if((fa==fb)){edi=M32(esp,24);}
edx=0;
M32(esp,12)=eax;
{u32 a=eax,b=M32(esp,84);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
M32(esp,136)=edx;
eax=M32(esp,112);
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffffe0u;
M32(esp,64)=eax;
edx=0;
M32(esp,0)=edi;
{u32 a=edi,b=M32(esp,16);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
eax=ecx;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffff80u;
M32(esp,84)=eax;
ecx=0;
eax=M32(esp,44);
{u32 a=M32(esp,20),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
M32(esp,16)=ecx;
ebp=esi;
{u32 n=22;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
ebp=ebp&0x200u;
eax=M32(esp,28);
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x800u;
M32(esp,24)=eax;
ebx=ebx+0x4u;
M32(esp,76)=ebx;
esi=M32(esp,128);
eax=M32(esp,148);
eax=eax+esi;
ebx=0;
M32(esp,8)=eax;
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
x0=v_d(ebx);
x0=({v16u8 t=(v16u8)x0;t[4]=(u8)M8(esp,140);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)M8(esp,136);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[12]=(u8)edx;(V)t;});
x1=v_d(M32(esp,92));
edx=esi;
{u32 n=17;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx&0x4000u;
ecx=0;
esi=M32(esp,132);
{u32 a=M32(esp,60),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=0;
{u32 a=M32(esp,168),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebx=0;
{u32 a=esi,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)ebx;(V)t;});
x2=v_d(M32(esp,104));
x2=({v16u8 t=(v16u8)x2;t[8]=(u8)ecx;(V)t;});
x3=v_d(M32(esp,16));
ecx=0;
{u32 a=M32(esp,160),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)ecx;(V)t;});
x4=v_d(eax);
x4=({v16u8 t=(v16u8)x4;t[8]=(u8)M8(esp,72);(V)t;});
x5=v_d(M32(esp,148));
x5[1]=M32(esp,76);
x1=S_psllq(x1,0x3full);
x1=S_psrad(x1,0x1full);
x1=S_pshufd(x1,x1,245);
x1=S_pandn(x1,MV(0x2958490u,0));
x2=S_psllq(x2,0x3full);
x2=S_psrad(x2,0x1full);
x2=S_pshufd(x2,x2,245);
x2=S_pandn(x2,MV(0x29584a0u,0));
x2=S_por(x2,x1);
x3=S_psllq(x3,0x3full);
x3=S_psrad(x3,0x1full);
x1=S_pshufd(x1,x3,245);
x1=S_pandn(x1,MV(0x29584b0u,0));
x4=S_psllq(x4,0x3full);
x4=S_psrad(x4,0x1full);
x3=S_pshufd(x3,x4,245);
x3=S_pandn(x3,MV(0x29584c0u,0));
x3=S_por(x3,x1);
x3=S_por(x3,x2);
x1=S_pshufd(x1,x3,78);
x1=S_por(x1,x3);
ecx=x1[0];
ecx=ecx|M32(esp,4);
ecx=ecx|M32(esp,64);
ecx=ecx|M32(esp,84);
ecx=ecx|ebp;
eax=M32(esp,52);
esi=M32(esp,56);
eax=eax+esi;
x2=v_d(M32(esp,96));
x3=v_d(M32(esp,100));
x3=S_unpcklps(x3,x2);
x2=v_d(eax);
x2=S_shufps(x2,x3,65);
x5[2]=M32(esp,120);
x5[3]=M32(esp,116);
x5=S_pcmpgtd(x5,x2);
x0=S_por(x0,x5);
x2=S_pshufd(x2,x0,250);
x2=S_psllq(x2,0x3full);
x2=S_psrad(x2,0x1full);
x2=S_pshufd(x2,x2,245);
x2=S_pand(x2,MV(0x2958470u,0));
x0=S_pmovzxdq(x0,x0);
x0=S_psllq(x0,0x3full);
x0=S_psrad(x0,0x1full);
x0=S_pshufd(x0,x0,245);
x0=S_pand(x0,MV(0x2958480u,0));
x0=S_por(x0,x2);
ecx=ecx|M32(esp,24);
edi=x1[1];
ecx=ecx|edx;
x1=S_pshufd(x1,x0,78);
x1=S_por(x1,x0);
edx=x1[0];
edx=edx|ecx;
ecx=x1[1];
ecx=ecx|edi;
ecx=ecx|0x80000000u;
{u32 a=ecx;if(a){edi=__builtin_ctz(a);}}
edi=edi|0x20u;
{u32 a=edx;if(a){ecx=__builtin_ctz(a);}}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=edi;}
{u32 a=ecx,b=0x12u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L484620;}
L483cb4:;
eax=M32(esp,36);
{i64 r=(i64)(i32)eax*(i32)M32(esp,112);eax=(u32)r;edx=(u32)((u64)r>>32);}
ebx=edx;
M32(esp,0)=edx;
esi=M32(esp,32);
ebp=esi;
{u32 n=31;u32 a=ebp;u32 r=(u32)((i32)(i32)a>>n);ebp=r;}
M32(esp,4)=eax;
edi=eax;
edi=edi*ebp;
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,24)=eax;
ecx=edx;
ecx=ecx+edi;
edi=ebx;
edi=edi*esi;
eax=M32(esp,56);
{i64 r=(i64)(i32)eax*(i32)M32(esp,28);eax=(u32)r;edx=(u32)((u64)r>>32);}
ebx=edx;
M32(esp,64)=edx;
edi=edi+ecx;
M32(esp,84)=edi;
ecx=eax;
M32(esp,12)=eax;
edi=M32(esp,128);
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,60)=eax;
eax=edi;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
esi=eax;
M32(esp,20)=eax;
ecx=ecx*eax;
edx=edx+ecx;
ebx=ebx*edi;
ebx=ebx+edx;
M32(esp,16)=ebx;
esi=M32(esp,32);
eax=esi;
{i64 r=(i64)(i32)eax*(i32)M32(esp,112);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=eax;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^eax;
ecx=ecx^eax;
ebx=0;
eax=0x7fffffffu;
M32(esp,104)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,100)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M8(esp,152)=(cf?1:0);
eax=M32(esp,124);
{i64 r=(i64)(i32)eax*(i32)M32(esp,36);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^ecx;
eax=eax^ecx;
M32(esp,96)=eax;
ecx=0x7fffffffu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,92)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M8(esp,44)=(cf?1:0);
{u32 a=ecx,b=M32(esp,4);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edi=0x7fffffffu;
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,0),a=eax;u32 r=(u32)(a-b-c);eax=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M8(esp,80)=((sf!=of)?1:0);
edx=ebp;
{u32 b=esi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=ebp;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebp,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ecx=ecx^ebp;
edx=edx^ebp;
M32(esp,140)=edx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=0x0u;
M32(esp,136)=ecx;
{u32 c=(ca<cb)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
M8(esp,40)=(cf?1:0);
{u32 a=edi,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,84),a=ecx;u32 r=(u32)(a-b-c);ecx=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M8(esp,76)=((sf!=of)?1:0);
eax=esi;
{i64 r=(i64)(i32)eax*(i32)M32(esp,28);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^ecx;
eax=eax^ecx;
M32(esp,132)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,168)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M8(esp,144)=(cf?1:0);
eax=M32(esp,108);
{i64 r=(i64)(i32)eax*(i32)M32(esp,56);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^ecx;
eax=eax^ecx;
M32(esp,164)=eax;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,160)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
eax=(eax&0xffffff00u)|(u8)((cf?1:0));
eax=(u8)eax;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,72)=eax;
{u32 a=edi,b=M32(esp,12);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,64),a=eax;u32 r=(u32)(a-b-c);eax=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M8(esp,68)=((sf!=of)?1:0);
eax=M32(esp,20);
edx=M32(esp,128);
{u32 b=eax,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=eax;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ecx=ecx^eax;
edx=edx^eax;
M32(esp,128)=edx;
{u32 a=edi,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,156)=ecx;
{u32 c=(ca<cb)?1:0;u32 b=ecx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
eax=(eax&0xffffff00u)|(u8)((cf?1:0));
ebp=(u8)eax;
{u32 n=8;u32 a=ebp;u32 r=(u32)((u32)a<<n);ebp=r;}
{u32 a=edi,b=M32(esp,60);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,16),a=ebx;u32 r=(u32)(a-b-c);ebx=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
eax=(eax&0xffffff00u)|(u8)(((sf!=of)?1:0));
eax=(u8)eax;
{u32 n=9;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,20)=eax;
esi=M32(esp,216);
esi=esi&0x2u;
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=M32(esp,212);
edx=edx&0x2u;
{u32 n=10;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ebx=0;
{u32 a=M32(esp,176),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
ecx=0;
{u32 a=M32(esp,172),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=0;
{u32 a=M32(esp,8),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
edi=M32(esp,148);
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi|eax;
eax=M8(esp,44);
x1=v_d(eax);
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)ecx;(V)t;});
eax=M8(esp,40);
x2=v_d(eax);
eax=M8(esp,76);
x2=({v16u8 t=(v16u8)x2;t[8]=(u8)eax;(V)t;});
eax=M8(esp,144);
x3=v_d(eax);
eax=M8(esp,68);
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)eax;(V)t;});
x0=v_d(ebx);
eax=M8(esp,80);
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)eax;(V)t;});
ebp=ebp|M32(esp,72);
ebp=ebp|M32(esp,20);
ebp=ebp|esi;
ebp=ebp|edx;
eax=M8(esp,152);
ebp=ebp|eax;
x0=S_psllq(x0,0x3full);
x4=MV(0x29579f0u,0);
x4=S_blendvpd(x4,MV(0x2958500u,0),x0);
{u32 n=14;u32 a=edi;u32 r=(u32)((u32)a<<n);edi=r;}
ebp=ebp|edi;
x2=S_psllq(x2,0x3full);
x2=S_psrad(x2,0x1full);
x0=S_pshufd(x0,x2,245);
x0=S_pand(x0,MV(0x29584d0u,0));
x3=S_psllq(x3,0x3full);
x3=S_psrad(x3,0x1full);
x2=S_pshufd(x2,x3,245);
x2=S_pand(x2,MV(0x29584e0u,0));
x1=S_psllq(x1,0x3full);
x1=S_psrad(x1,0x1full);
x1=S_pshufd(x1,x1,245);
x1=S_pand(x1,MV(0x29584f0u,0));
x1=S_por(x1,x2);
x4=S_orpd(x4,x0);
x4=S_orpd(x4,x1);
x0=S_pshufd(x0,x4,78);
x0=S_por(x0,x4);
eax=x0[1];
ecx=x0[0];
ebp=ebp|ecx;
{u32 a=eax;if(a){ecx=__builtin_ctz(a);}}
ecx=ecx+0x20u;
{u32 a=ebp;if(a){eax=__builtin_ctz(a);}}
{u32 a=ebp,b=ebp;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){eax=ecx;}
{u32 a=eax,b=0xeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L484651;}
L483fe3:;
eax=M32(esp,584);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L4841f1;}
L483ff3:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=M32(esp,28);
edx=M32(esp,32);
edi=M32(esp,56);
if(!((i32)fr==0)){goto L4843f7;}
L484007:;
ebx=M32(esp,48);
eax=ebx;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M8(esp,296)=(((i32)fa>(i32)fb)?1:0);
{u32 a=eax;u32 r=0-a;eax=r;}
esi=ecx;
{u32 n=4;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(esp,12)=esi;
esi=ebx;
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
M8(esp,288)=(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))?1:0);
{u32 a=esi;u32 r=0-a;esi=r;}
ebx=(edi+3);
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(esp,4)=ebx;
ebp=eax;
{u32 n=31;u32 a=ebp;u32 r=(u32)((i32)(i32)a>>n);ebp=r;}
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
M32(esp,8)=ebx;
ecx=edx;
{u32 n=30;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=ecx;
{u32 a=edi;u32 r=~a;edi=r;}
ebx=(edx+edx);
ecx=ecx^ebx;
M32(esp,0)=ebx;
ecx=ecx+edi;
eax=eax-ebp;
ebx=ebx|M32(esp,8);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x484062);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebp=ebp&ecx;
ebp=ebp+edx;
edi=esi;
{u32 n=31;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
esi=esi-edi;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x484072);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=edi&ecx;
edi=edi+edx;
eax=M32(esp,48);
{u32 a=eax;u32 r=0-a;eax=r;}
esi=eax;
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax-esi;
esi=esi&ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x484088);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=esi+edx;
eax=M32(esp,8);
{u32 a=eax;u32 r=~a;eax=r;}
ebp=ebp&eax;
edi=edi&eax;
esi=esi&eax;
eax=M32(esp,32);
ebx=M32(esp,88);
eax=eax*ebx;
ecx=M32(esp,108);
ecx=ecx*M32(esp,52);
ecx=ecx+eax;
eax=M32(esp,112);
M32(esp,220)=eax;
eax=M32(esp,36);
M32(esp,224)=eax;
eax=M32(esp,120);
M32(esp,228)=eax;
eax=M32(esp,116);
M32(esp,232)=eax;
edx=M32(esp,28);
eax=edx;
eax=eax&0xfu;
edx=edx&0xfffffff0u;
edx=edx+ebx;
M32(esp,28)=edx;
edx=M32(esp,48);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M32(esp,236)=edx;
edx=M32(esp,124);
M32(esp,240)=edx;
edx=M32(esp,56);
M32(esp,244)=edx;
M32(esp,248)=ebx;
edx=M32(esp,52);
M32(esp,252)=edx;
edx=M32(esp,32);
M32(esp,256)=edx;
edx=M32(esp,108);
M32(esp,260)=edx;
M32(esp,264)=x7[0];
M32(esp,268)=x6[0];
M32(esp,272)=esi;
M32(esp,280)=ecx;
M32(esp,284)=edi;
M32(esp,292)=ebp;
M8(esp,276)=(((i32)fr>0)?1:0);
M32(esp,300)=eax;
eax=M32(esp,28);
M32(esp,304)=eax;
eax=M32(esp,12);
M32(esp,308)=eax;
eax=M32(esp,0);
M32(esp,312)=eax;
eax=M32(esp,176);
M32(esp,316)=eax;
eax=M32(esp,596);
M32(esp,320)=eax;
eax=M32(esp,172);
M32(esp,324)=eax;
eax=M32(esp,600);
M32(esp,328)=eax;
eax=(esp+220);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4849e0u;
esp-=4;M32(esp,0)=0x0u;
CP(0x4841e6)g_esp=esp;eax=f_46dcd0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x248u;
goto L484600;
L4841f1:;
esi=M32(esp,48);
eax=esi;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M8(esp,412)=(((i32)fa>(i32)fb)?1:0);
{u32 a=eax;u32 r=0-a;eax=r;}
ecx=M32(esp,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esp,12)=ecx;
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
M8(esp,404)=(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))?1:0);
{u32 a=esi;u32 r=0-a;esi=r;}
ecx=M32(esp,56);
ecx=ecx+0x3u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esp,4)=ecx;
ebp=eax;
{u32 n=31;u32 a=ebp;u32 r=(u32)((i32)(i32)a>>n);ebp=r;}
edi=M32(esp,32);
{u32 a=edi,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
M32(esp,8)=ecx;
ecx=edi;
{u32 n=30;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=ecx;
{u32 a=edx;u32 r=~a;edx=r;}
ebx=(edi+edi);
M32(esp,0)=ebx;
ecx=ecx^ebx;
ecx=ecx+edx;
eax=eax-ebp;
ebx=ebx|M32(esp,8);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x484254);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebp=ebp&ecx;
ebp=ebp+edx;
edi=esi;
{u32 n=31;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
esi=esi-edi;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x484264);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=edi&ecx;
edi=edi+edx;
eax=M32(esp,48);
{u32 a=eax;u32 r=0-a;eax=r;}
esi=eax;
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax-esi;
esi=esi&ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48427a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=esi+edx;
eax=M32(esp,8);
{u32 a=eax;u32 r=~a;eax=r;}
ebp=ebp&eax;
M32(esp,8)=ebp;
edi=edi&eax;
esi=esi&eax;
edx=M32(esp,32);
eax=edx;
eax=eax*M32(esp,88);
ecx=M32(esp,108);
ecx=ecx*M32(esp,52);
ecx=ecx+eax;
eax=edx;
ebp=M32(esp,120);
eax=eax*ebp;
edx=M32(esp,124);
ebx=M32(esp,116);
edx=edx*ebx;
edx=edx+eax;
eax=M32(esp,112);
M32(esp,332)=eax;
eax=M32(esp,36);
M32(esp,336)=eax;
M32(esp,340)=ebp;
M32(esp,344)=ebx;
ebx=M32(esp,28);
eax=ebx;
eax=eax&0xfu;
M32(esp,36)=eax;
ebx=ebx&0xfffffff0u;
ebp=M32(esp,88);
ebx=ebx+ebp;
eax=M32(esp,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(esp,348)=eax;
eax=M32(esp,124);
M32(esp,352)=eax;
eax=M32(esp,56);
M32(esp,356)=eax;
M32(esp,360)=ebp;
eax=M32(esp,52);
M32(esp,364)=eax;
eax=M32(esp,32);
M32(esp,368)=eax;
eax=M32(esp,108);
M32(esp,372)=eax;
M32(esp,376)=x7[0];
M32(esp,380)=x6[0];
M32(esp,384)=esi;
M32(esp,392)=edx;
M32(esp,396)=ecx;
M32(esp,400)=edi;
eax=M32(esp,8);
M32(esp,408)=eax;
M8(esp,388)=(((i32)fr>0)?1:0);
eax=M32(esp,36);
M32(esp,416)=eax;
M32(esp,420)=ebx;
eax=M32(esp,12);
M32(esp,424)=eax;
eax=M32(esp,0);
M32(esp,428)=eax;
eax=M32(esp,176);
M32(esp,432)=eax;
eax=M32(esp,596);
M32(esp,436)=eax;
eax=M32(esp,172);
M32(esp,440)=eax;
eax=M32(esp,600);
M32(esp,444)=eax;
eax=(esp+332);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x485c50u;
goto L4845f0;
L4843f7:;
ebx=M32(esp,48);
eax=ebx;
{u32 b=0x2u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M8(esp,528)=(((i32)fa>(i32)fb)?1:0);
{u32 a=eax;u32 r=0-a;eax=r;}
esi=ecx;
{u32 n=4;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(esp,12)=esi;
esi=ebx;
{u32 a=esi;u32 r=a-1;esi=r;fr=r;}
M8(esp,520)=(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))?1:0);
{u32 a=esi;u32 r=0-a;esi=r;}
ebx=(edi+3);
{u32 n=2;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
M32(esp,4)=ebx;
ebp=eax;
{u32 n=31;u32 a=ebp;u32 r=(u32)((i32)(i32)a>>n);ebp=r;}
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);edi=r;}
M32(esp,8)=edi;
ecx=edx;
{u32 n=30;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edi=ecx;
{u32 a=edi;u32 r=~a;edi=r;}
ebx=(edx+edx);
ecx=ecx^ebx;
M32(esp,0)=ebx;
ecx=ecx+edi;
eax=eax-ebp;
ebx=ebx|M32(esp,8);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x484452);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebp=ebp&ecx;
ebp=ebp+edx;
edi=esi;
{u32 n=31;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
esi=esi-edi;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x484462);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=edi&ecx;
edi=edi+edx;
eax=M32(esp,48);
{u32 a=eax;u32 r=0-a;eax=r;}
esi=eax;
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax-esi;
esi=esi&ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x484478);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=esi+edx;
eax=M32(esp,8);
{u32 a=eax;u32 r=~a;eax=r;}
ebp=ebp&eax;
M32(esp,8)=ebp;
edi=edi&eax;
esi=esi&eax;
edx=M32(esp,32);
eax=edx;
eax=eax*M32(esp,88);
ecx=M32(esp,108);
ecx=ecx*M32(esp,52);
ecx=ecx+eax;
eax=edx;
ebp=M32(esp,120);
eax=eax*ebp;
edx=M32(esp,124);
ebx=M32(esp,116);
edx=edx*ebx;
edx=edx+eax;
eax=M32(esp,112);
M32(esp,448)=eax;
eax=M32(esp,36);
M32(esp,452)=eax;
M32(esp,456)=ebp;
M32(esp,460)=ebx;
ebx=M32(esp,28);
eax=ebx;
eax=eax&0xfu;
M32(esp,36)=eax;
ebx=ebx&0xfffffff0u;
ebp=M32(esp,88);
ebx=ebx+ebp;
eax=M32(esp,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(esp,464)=eax;
eax=M32(esp,124);
M32(esp,468)=eax;
eax=M32(esp,56);
M32(esp,472)=eax;
M32(esp,476)=ebp;
eax=M32(esp,52);
M32(esp,480)=eax;
eax=M32(esp,32);
M32(esp,484)=eax;
eax=M32(esp,108);
M32(esp,488)=eax;
M32(esp,492)=x7[0];
M32(esp,496)=x6[0];
M32(esp,500)=esi;
M32(esp,508)=edx;
M32(esp,512)=ecx;
M32(esp,516)=edi;
eax=M32(esp,8);
M32(esp,524)=eax;
M8(esp,504)=(((i32)fr>0)?1:0);
eax=M32(esp,36);
M32(esp,532)=eax;
M32(esp,536)=ebx;
eax=M32(esp,12);
M32(esp,540)=eax;
eax=M32(esp,0);
M32(esp,544)=eax;
eax=M32(esp,176);
M32(esp,548)=eax;
eax=M32(esp,596);
M32(esp,552)=eax;
eax=M32(esp,172);
M32(esp,556)=eax;
eax=M32(esp,600);
M32(esp,560)=eax;
eax=(esp+448);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,8);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x485c50u;
L4845f0:;
esp-=4;M32(esp,0)=0x0u;
CP(0x4845f7)g_esp=esp;eax=f_46dcd0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L4845fa:;
esp=esp+0x234u;
L484600:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L484605:;
esp-=4;M32(esp,0)=0x29588a0u;
goto L484611;
L48460c:;
esp-=4;M32(esp,0)=0x29588c0u;
L484611:;
esp-=4;M32(esp,0)=0x0u;
CP(0x484618)g_esp=esp;eax=f_46ff20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x23cu;
goto L484600;
L484620:;
ebx=M32(esp,8);
edi=M32(esp,0);
esi=M32(esp,12);
edx=M32(esp,180);
edx=edx+M32(ecx*4+0x48494cu,0);
{u32 t=edx;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
L484651:;
edi=M32(esp,84);
ebp=M32(esp,24);
ebx=M32(esp,0);
esi=M32(esp,8);
edx=M32(esp,128);
ecx=M32(esp,180);
ecx=ecx+M32(eax*4+0x484998u,0);
{u32 t=ecx;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_4849e0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L4849e0:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0x25cu;
eax=M32(esp,632);
edi=M32(eax,16);
ebx=M32(eax,36);
edx=M32(eax,52);
esi=M32(eax,92);
M32(esp,48)=esi;
eax=edx;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+esi;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=edx;}
ebp=(ebx-0x1u);
{u32 a=ebp,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ebp;}
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=edx;}
eax=eax+edi;
ecx=(ebx+edi);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
M32(esp,336)=ecx;
edx=(ebx+edi-0x1u);
M32(esp,32)=edx;
esi=0x0u;
if(((i32)fr<=0)){esi=edx;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edi;}
edx=M32(esp,632);
{u8 a=M8(edx,56),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){esi=eax;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){esi=eax;}
M32(esp,116)=esi;
ecx=M32(edx,64);
esi=edx;
eax=ecx;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+M32(esp,48);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
{u32 a=ebp,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ebp;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0x0u;
if(((i32)fr<0)){eax=ecx;}
eax=eax+edi;
ecx=M32(esp,336);
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x1u;
if(((i32)fa<(i32)fb)){edx=M32(esp,32);}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=edi;}
{u8 a=M8(esi,68),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=eax;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=ecx;
if(((i32)fa<(i32)fb)){edx=eax;}
eax=M32(esp,632);
ecx=M32(eax,72);
eax=ecx;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+M32(esp,48);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
{u32 a=ebp,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ebp;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0x0u;
if(((i32)fr<0)){eax=ecx;}
eax=eax+edi;
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebp=0x2u;
if(((i32)fa<(i32)fb)){ebp=M32(esp,32);}
{u32 a=ebp,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebp=edi;}
ecx=M32(esp,632);
{u8 a=M8(ecx,76),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ebp=eax;}
{u32 a=esi,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebp=eax;}
eax=M32(esp,628);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
esi=ecx;
ecx=M32(ecx,24);
ecx=ecx+0xfffffffcu;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=eax;}
M32(esp,76)=ecx;
ecx=esi;
eax=M32(esi,12);
M32(esp,108)=eax;
esi=M32(esi,20);
M32(esp,200)=esi;
eax=eax*esi;
eax=eax+edi;
edi=M32(ecx,8);
esi=ecx;
ecx=edi;
ecx=ecx*ebx;
eax=eax+ecx;
ebp=ebp-eax;
M32(esp,216)=ebp;
edx=edx-eax;
M32(esp,220)=edx;
{u32 t=(esp+116),b=eax;M32(t,0)=(u32)(M32(t,0)-b);}
eax=esi;
ecx=M32(esp,76);
ecx=ecx+M32(esi,32);
M32(esp,76)=ecx;
ecx=M32(esi,4);
eax=ecx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,196)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebp=r;}
M32(esp,100)=ebp;
eax=ecx;
M32(esp,104)=ecx;
{u32 n=30;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=(eax+eax);
eax=edx;
eax=eax^ecx;
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx+eax;
M32(esp,192)=ecx;
M32(esp,188)=edx;
edx=edx|ebp;
M32(esp,184)=edx;
ebp=esi;
esi=M32(esi,0);
eax=esi;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,120)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
M32(esp,112)=eax;
ecx=esi;
{u32 n=30;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=(esi+esi);
M32(esp,208)=eax;
eax=eax^ecx;
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx+eax;
M32(esp,308)=ecx;
eax=M32(ebp,28);
M32(esp,288)=eax;
eax=eax*ebx;
ecx=M32(ebp,40);
M32(esp,284)=ecx;
ecx=ecx*M32(esp,76);
eax=eax+ecx;
edx=M32(ebp,84);
M32(esp,280)=edx;
edx=edx*ebx;
edx=edx+ecx;
ecx=M32(ebp,60);
eax=eax-ecx;
edx=edx-ecx;
ecx=M32(ebp,104);
eax=(eax+ecx+2);
M32(esp,180)=eax;
eax=(edx+ecx+2);
M32(esp,176)=eax;
x2=v_d(M32(ebp,44));
edx=ebp;
ebp=M32(esp,208);
x0=v_d(ebp);
x1=v_d(esi);
x3=S_pshufd(x3,x1,0);
x1=x3;
x1=S_pslld(x1,0x1ull);
x4=(V){0,0,0,0};
x0=S_pcmpeqd(x0,x4);
x4=S_pshufd(x4,x0,0);
x4=S_pslld(x4,0x1full);
x4=S_psrad(x4,0x1full);
x5=x1;
x5=S_psrad(x5,0x1full);
x6=x4;
x6=S_por(x6,x1);
x1=S_pxor(x1,x5);
x0=S_pcmpeqd(x0,x0);
x5=S_pxor(x5,x0);
x5=S_paddd(x5,x1);
x1=x2;
x1=S_shufps(x1,x2,0);
x4=S_pxor(x4,x0);
x0=v_d(edi);
x0=S_pshufd(x0,x0,0);
MV(esp,384)=x0;
{u32 t=(esp+100);u32 a=M32(t,0);u32 r=~a;M32(t,0)=r;}
eax=(edi+esi);
M32(esp,236)=eax;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,528)=x0;
eax=(esi+esi-0x1u);
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,512)=x0;
x0=v_d(M32(esp,120));
x0=S_pshufd(x0,x0,0);
MV(esp,336)=x0;
M32(esp,312)=esi;
eax=(edi+esi-0x1u);
M32(esp,296)=eax;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,352)=x0;
x0=v_d(ebx);
x0=S_pshufd(x0,x0,0);
MV(esp,496)=x0;
eax=M32(esp,112);
ebp=ebp|eax;
M32(esp,304)=ebp;
{u32 a=eax;u32 r=~a;eax=r;}
M32(esp,112)=eax;
ecx=ebx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=ebx;
M32(esp,300)=ecx;
eax=eax-ecx;
M32(esp,224)=ebx;
eax=(ebx+eax+1);
M32(esp,232)=eax;
ecx=edx;
eax=M32(edx,80);
M32(esp,172)=eax;
eax=M32(edx,88);
M32(esp,168)=eax;
eax=M32(edx,96);
M32(esp,228)=eax;
ecx=M32(esp,108);
esi=M32(esp,104);
eax=(ecx+esi);
M32(esp,164)=eax;
eax=(ecx+esi-0x1u);
M32(esp,160)=eax;
ecx=0;
x0=v_d(M32(edx,48));
M32(esp,276)=x0[0];
M32(esp,212)=edi;
MV(esp,416)=x2;
MV(esp,480)=x3;
MV(esp,464)=x4;
MV(esp,448)=x6;
MV(esp,400)=x5;
MV(esp,432)=x1;
goto L484df6;
L484dd0:;
ecx=M32(esp,292);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(esp,284);
{u32 t=(esp+180),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+176),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L485c34;}
L484df6:;
eax=M32(esp,76);
M32(esp,292)=ecx;
eax=eax+ecx;
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x0=S_divss(x0,v_d(M32(esp,276)));
x0=S_roundss(x0,x0,12);
eax=S_tt(v_f(x0));
eax=(u32)(i32)(i16)eax;
M32(esp,204)=eax;
{u32 a=M32(esp,168),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L485a5e;}
L484e33:;
edi=M32(esp,204);
eax=edi;
esi=M32(esp,108);
eax=eax-esi;
ecx=eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,184);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x484e4a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=ecx&M32(esp,192);
ecx=ecx+edx;
ecx=ecx&M32(esp,100);
eax=ecx;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+M32(esp,188);
{u32 a=M32(esp,104),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
ecx=M32(esp,196);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0x0u;
if(((i32)fr<0)){eax=ecx;}
eax=eax+esi;
edx=M32(esp,164);
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,160);
if(((i32)fa>(i32)fb)){ecx=edi;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=esi;}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
ecx=ecx*M32(esp,200);
eax=M32(esp,116);
eax=eax+ecx;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,576)=x0;
eax=M32(esp,220);
eax=(ecx+eax);
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,560)=x0;
ecx=ecx+M32(esp,216);
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
MV(esp,544)=x0;
eax=M32(esp,288);
ecx=M32(esp,180);
M32(esp,32)=ecx;
ecx=M32(esp,168);
M32(esp,316)=ecx;

L484f20:;
x7=MV(esp,464);
M32(esp,332)=eax;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
x1=x0;
x1=S_paddd(x1,MV(0x3995350u,0));
x2=x0;
x2=S_paddd(x2,MV(0x3995230u,0));
x3=x0;
x3=S_paddd(x3,MV(0x3995090u,0));
x0=S_paddd(x0,MV(0x3994d50u,0));
x0=S_cvtdq2ps(x0,x0);
x2=S_cvtdq2ps(x2,x2);
x1=S_cvtdq2ps(x1,x1);
x4=MV(esp,432);
x1=S_divps(x1,x4);
x2=S_divps(x2,x4);
x3=S_cvtdq2ps(x3,x3);
x3=S_divps(x3,x4);
x0=S_divps(x0,x4);
x0=S_roundps(x0,x0,0);
x3=S_roundps(x3,x3,0);
x2=S_roundps(x2,x2,0);
x1=S_roundps(x1,x1,0);
x0=S_cvttps2dq(x0,x0);
x0=S_packssdw(x0,x0);
x3=S_cvttps2dq(x3,x3);
x3=S_packssdw(x3,x3);
x2=S_cvttps2dq(x2,x2);
x2=S_packssdw(x2,x2);
x1=S_cvttps2dq(x1,x1);
x1=S_packssdw(x1,x1);
x4=S_pmovsxwd(x4,x1);
MV(esp,80)=x4;
x1=S_pmovsxwd(x1,x2);
MV(esp,240)=x1;
x3=S_pmovsxwd(x3,x3);
MV(esp,144)=x3;
x0=S_pmovsxwd(x0,x0);
MV(esp,48)=x0;
x5=MV(esp,384);
x0=S_psubd(x0,x5);
x2=x4;
x2=S_psubd(x2,x5);
x4=x2;
x4=S_psrad(x4,0x1full);
MV(esp,256)=x4;
x2=S_psubd(x2,x4);
eax=x2[1];
x1=S_psubd(x1,x5);
ecx=x2[0];
edi=x2[2];
M32(esp,24)=x2[3];
x6=x1;
x6=S_psrad(x6,0x1full);
x1=S_psubd(x1,x6);
M32(esp,20)=x1[1];
M32(esp,16)=x1[2];
M32(esp,12)=x1[0];
M32(esp,8)=x1[3];
x1=x3;
x1=S_psubd(x1,x5);
x3=x1;
x3=S_psrad(x3,0x1full);
x2=x0;
x2=S_psrad(x2,0x1full);
x0=S_psubd(x0,x2);
x1=S_psubd(x1,x3);
M32(esp,128)=x1[1];
M32(esp,36)=x1[2];
M32(esp,72)=x1[3];
M32(esp,368)=x0[1];
M32(esp,124)=x1[0];
M32(esp,328)=x0[0];
M32(esp,324)=x0[2];
M32(esp,320)=x0[3];
x0=MV(esp,448);
esi=x0[1];
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4850de);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,28)=edx;
eax=ecx;
edx=(u32)((i32)eax>>31);
ebp=x0[0];
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4850eb);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,44)=edx;
eax=edi;
edx=(u32)((i32)eax>>31);
ecx=x0[2];
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4850fa);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,40)=edx;
eax=M32(esp,24);
edx=(u32)((i32)eax>>31);
edi=x0[3];
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48510b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,24)=edx;
eax=M32(esp,20);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x485116);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,20)=edx;
eax=M32(esp,12);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x485121);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,12)=edx;
eax=M32(esp,16);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48512c);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,16)=edx;
eax=M32(esp,8);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x485137);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,8)=edx;
eax=M32(esp,128);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x485145);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,128)=edx;
eax=M32(esp,124);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x485153);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,124)=edx;
eax=M32(esp,36);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48515e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,36)=edx;
eax=M32(esp,72);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x485169);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,72)=edx;
eax=M32(esp,368);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x485177);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=edx;
eax=M32(esp,328);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x485183);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0=v_d(edx);
x0[1]=esi;
eax=M32(esp,324);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x485197);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0[2]=edx;
eax=M32(esp,320);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4851a7);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0[3]=edx;
x1=MV(esp,400);
x2=S_pand(x2,x1);
x2=S_paddd(x2,x0);
x2=S_pand(x2,x7);
x4=MV(esp,480);
x0=x4;
x0=S_pcmpgtd(x0,x2);
x1=MV(esp,512);
x5=x1;
x5=S_psubd(x5,x2);
x5=S_blendvps(x5,x2,x0);
MV(esp,368)=x5;
x0=v_d(M32(esp,124));
x0[1]=M32(esp,128);
x0[2]=M32(esp,36);
x0[3]=M32(esp,72);
x5=MV(esp,400);
x3=S_pand(x3,x5);
x3=S_paddd(x3,x0);
x2=x7;
x3=S_pand(x3,x7);
x0=x4;
x0=S_pcmpgtd(x0,x3);
x7=x1;
x7=S_psubd(x7,x3);
x7=S_blendvps(x7,x3,x0);
MV(esp,128)=x7;
x0=v_d(M32(esp,12));
x0[1]=M32(esp,20);
x0[2]=M32(esp,16);
x0[3]=M32(esp,8);
x6=S_pand(x6,x5);
x6=S_paddd(x6,x0);
x6=S_pand(x6,x2);
x0=x4;
x0=S_pcmpgtd(x0,x6);
x3=x1;
x3=S_psubd(x3,x6);
x3=S_blendvps(x3,x6,x0);
x0=v_d(M32(esp,44));
x0[1]=M32(esp,28);
x0[2]=M32(esp,40);
x0[3]=M32(esp,24);
x6=MV(esp,256);
x6=S_pand(x6,x5);
x6=S_paddd(x6,x0);
x6=S_pand(x6,x2);
x4=S_pcmpgtd(x4,x6);
x5=x1;
x5=S_psubd(x5,x6);
x0=x4;
x5=S_blendvps(x5,x6,x0);
x7=MV(esp,528);
x0=x7;
x1=MV(esp,48);
x0=S_pcmpgtd(x0,x1);
x6=x7;
x1=MV(esp,144);
x6=S_pcmpgtd(x6,x1);
x0=S_packssdw(x0,x6);
x6=x7;
x2=MV(esp,240);
x6=S_pcmpgtd(x6,x2);
x1=MV(esp,384);
x4=MV(esp,80);
x7=S_pcmpgtd(x7,x4);
x6=S_packssdw(x6,x7);
x0=S_packsswb(x0,x6);
x6=x1;
x4=MV(esp,48);
x6=S_pcmpgtd(x6,x4);
x7=x1;
x4=MV(esp,144);
x7=S_pcmpgtd(x7,x4);
x6=S_packssdw(x6,x7);
x7=x1;
x7=S_pcmpgtd(x7,x2);
x4=x1;
x2=MV(esp,80);
x4=S_pcmpgtd(x4,x2);
x7=S_packssdw(x7,x4);
x6=S_packsswb(x6,x7);
x0=S_pxor(x0,MV(0x3997a40u,0));
x6=S_por(x6,x0);
x0=MV(esp,336);
x2=MV(esp,368);
x2=S_pminsd(x2,x0);
x0=MV(esp,352);
x4=MV(esp,48);
x4=S_pminsd(x4,x0);
x0=(V){0,0,0,0};
x2=S_pmaxsd(x2,x0);
x4=S_pmaxsd(x4,x1);
x0=S_pmovzxbd(x0,x6);
x0=S_pslld(x0,0x1full);
x2=S_paddd(x2,x1);
x4=S_blendvps(x4,x2,x0);
MV(esp,48)=x4;
x0=MV(esp,336);
x2=MV(esp,128);
x2=S_pminsd(x2,x0);
x0=(V){0,0,0,0};
x2=S_pmaxsd(x2,x0);
x2=S_paddd(x2,x1);
x0=MV(esp,352);
x4=MV(esp,144);
x4=S_pminsd(x4,x0);
x4=S_pmaxsd(x4,x1);
x0=S_pshufd(x0,x6,229);
x0=S_pmovzxbd(x0,x0);
x0=S_pslld(x0,0x1full);
x4=S_blendvps(x4,x2,x0);
x7=x4;
x2=(V){0,0,0,0};
x0=MV(esp,336);
x3=S_pminsd(x3,x0);
x0=MV(esp,352);
x4=MV(esp,240);
x4=S_pminsd(x4,x0);
x4=S_pmaxsd(x4,x1);
x3=S_pmaxsd(x3,x2);
x0=S_pshufd(x0,x6,78);
x0=S_pmovzxbd(x0,x0);
x0=S_pslld(x0,0x1full);
x3=S_paddd(x3,x1);
x4=S_blendvps(x4,x3,x0);
x3=x4;
x0=MV(esp,336);
x5=S_pminsd(x5,x0);
x5=S_pmaxsd(x5,x2);
x2=MV(esp,352);
x4=MV(esp,80);
x4=S_pminsd(x4,x2);
x4=S_pmaxsd(x4,x1);
x0=S_pshufd(x0,x6,231);
x5=S_paddd(x5,x1);
x0=S_pmovzxbd(x0,x0);
x0=S_pslld(x0,0x1full);
x4=S_blendvps(x4,x5,x0);
x0=MV(esp,496);
x5=MV(esp,48);
x5=S_pmulld(x5,x0);
x6=x7;
x6=S_pmulld(x6,x0);
x3=S_pmulld(x3,x0);
x4=S_pmulld(x4,x0);
x0=x4;
x7=MV(esp,576);
x0=S_paddd(x0,x7);
x1=x5;
x1=S_paddd(x1,x7);
eax=x1[0];
ecx=x1[1];
M32(esp,48)=x1[2];
M32(esp,80)=x1[3];
x1=x6;
x1=S_paddd(x1,x7);
edx=M32(esp,228);
eax=M8(edx+eax,0);
M8(esp,12)=(u8)eax;
edi=x1[0];
ebp=x1[1];
ebx=(ebx&0xffff00ffu)|((u32)(u8)(M8(edx+ecx,0))<<8);
esi=x1[2];
eax=x1[3];
x1=x3;
x1=S_paddd(x1,x7);
ecx=M32(esp,48);
ecx=M8(edx+ecx,0);
M8(esp,128)=(u8)ecx;
ecx=M32(esp,80);
ecx=M8(edx+ecx,0);
M8(esp,8)=(u8)ecx;
ebx=(ebx&0xffffff00u)|(u8)(M8(edx+edi,0));
ecx=M8(edx+ebp,0);
M8(esp,16)=(u8)ecx;
ecx=M8(edx+esi,0);
M8(esp,40)=(u8)ecx;
esi=x1[0];
eax=M8(edx+eax,0);
M8(esp,24)=(u8)eax;
eax=M8(edx+esi,0);
M8(esp,256)=(u8)eax;
eax=x1[1];
eax=M8(edx+eax,0);
M8(esp,240)=(u8)eax;
eax=x1[2];
M32(esp,48)=x1[3];
edi=x0[1];
ebp=x0[2];
esi=x0[0];
ecx=x0[3];
eax=M8(edx+eax,0);
M8(esp,20)=(u8)eax;
eax=M32(esp,48);
eax=M8(edx+eax,0);
M8(esp,44)=(u8)eax;
eax=M8(edx+esi,0);
M8(esp,28)=(u8)eax;
eax=M8(edx+edi,0);
M8(esp,144)=(u8)eax;
eax=M8(edx+ebp,0);
M8(esp,80)=(u8)eax;
eax=M8(edx+ecx,0);
M8(esp,48)=(u8)eax;
eax=M32(esp,32);
ecx=M8(esp,12);
M8(eax-0x2u,0)=(u8)ecx;
esi=M32(esp,224);
M8(eax+esi-0x2u,0)=(u8)(ebx>>8);
eax=(eax+esi-0x2u);
ecx=M8(esp,128);
M8(esi+eax,0)=(u8)ecx;
eax=eax+esi;
ecx=M8(esp,8);
M8(esi+eax,0)=(u8)ecx;
eax=eax+esi;
M8(esi+eax,0)=(u8)ebx;
eax=eax+esi;
ecx=M8(esp,16);
M8(esi+eax,0)=(u8)ecx;
eax=eax+esi;
ecx=M8(esp,40);
M8(esi+eax,0)=(u8)ecx;
eax=eax+esi;
ecx=M8(esp,24);
M8(esi+eax,0)=(u8)ecx;
eax=eax+esi;
ecx=M8(esp,256);
M8(esi+eax,0)=(u8)ecx;
eax=eax+esi;
ecx=M8(esp,240);
M8(esi+eax,0)=(u8)ecx;
eax=eax+esi;
ecx=M8(esp,20);
M8(esi+eax,0)=(u8)ecx;
eax=eax+esi;
ecx=M8(esp,44);
M8(esi+eax,0)=(u8)ecx;
eax=eax+esi;
ecx=M8(esp,28);
M8(esi+eax,0)=(u8)ecx;
eax=eax+esi;
ecx=M8(esp,144);
M8(esi+eax,0)=(u8)ecx;
eax=eax+esi;
ecx=M8(esp,80);
M8(esi+eax,0)=(u8)ecx;
x0=x4;
x7=MV(esp,560);
x0=S_paddd(x0,x7);
x1=x5;
x1=S_paddd(x1,x7);
eax=eax+esi;
M32(esp,80)=x1[0];
ebp=x1[1];
ecx=M8(esp,48);
M8(esi+eax,0)=(u8)ecx;
ebx=x1[2];
edi=x1[3];
x1=x6;
x1=S_paddd(x1,x7);
ecx=M32(esp,80);
ecx=M8(edx+ecx,0);
M8(esp,72)=(u8)ecx;
ecx=M8(edx+ebp,0);
M8(esp,128)=(u8)ecx;
ecx=M8(edx+ebx,0);
M8(esp,8)=(u8)ecx;
M32(esp,48)=x1[0];
ebp=x1[1];
ecx=M8(edx+edi,0);
M8(esp,12)=(u8)ecx;
edi=x1[2];
ebx=x1[3];
x1=x3;
x1=S_paddd(x1,x7);
ecx=M32(esp,48);
ecx=M8(edx+ecx,0);
M8(esp,36)=(u8)ecx;
ecx=M8(edx+ebp,0);
M8(esp,16)=(u8)ecx;
ecx=M8(edx+edi,0);
M8(esp,40)=(u8)ecx;
ecx=M8(edx+ebx,0);
M8(esp,44)=(u8)ecx;
ecx=x1[0];
edi=x1[1];
ecx=M8(edx+ecx,0);
M8(esp,24)=(u8)ecx;
ecx=M8(edx+edi,0);
M8(esp,28)=(u8)ecx;
ecx=x1[2];
M32(esp,48)=x1[3];
M32(esp,80)=x0[1];
ebp=x0[2];
edi=x0[3];
ebx=x0[0];
ecx=M8(edx+ecx,0);
M8(esp,20)=(u8)ecx;
ecx=M32(esp,48);
ecx=M8(edx+ecx,0);
M8(esp,256)=(u8)ecx;
ecx=M8(edx+ebx,0);
M8(esp,240)=(u8)ecx;
ecx=M32(esp,80);
ecx=M8(edx+ecx,0);
M8(esp,144)=(u8)ecx;
ecx=M8(edx+ebp,0);
M8(esp,80)=(u8)ecx;
ecx=M8(edx+edi,0);
M8(esp,48)=(u8)ecx;
ecx=M32(esp,32);
ebx=M8(esp,72);
M8(ecx-0x1u,0)=(u8)ebx;
eax=eax+esi;
ecx=M32(esp,232);
ebx=M8(esp,128);
M8(ecx+eax,0)=(u8)ebx;
ebx=esi;
eax=eax+ecx;
ecx=M8(esp,8);
M8(esi+eax,0)=(u8)ecx;
eax=eax+esi;
ecx=M8(esp,12);
M8(esi+eax,0)=(u8)ecx;
eax=eax+esi;
ecx=M8(esp,36);
M8(esi+eax,0)=(u8)ecx;
eax=eax+esi;
ecx=M8(esp,16);
M8(esi+eax,0)=(u8)ecx;
eax=eax+esi;
ecx=M8(esp,40);
M8(esi+eax,0)=(u8)ecx;
eax=eax+esi;
ecx=M8(esp,44);
M8(esi+eax,0)=(u8)ecx;
eax=eax+esi;
ecx=M8(esp,24);
M8(esi+eax,0)=(u8)ecx;
eax=eax+esi;
ecx=M8(esp,28);
M8(esi+eax,0)=(u8)ecx;
eax=eax+esi;
ecx=M8(esp,20);
M8(esi+eax,0)=(u8)ecx;
eax=eax+esi;
x0=MV(esp,544);
x5=S_paddd(x5,x0);
esi=x5[1];
ebp=x5[0];
M32(esp,28)=x5[2];
ecx=M8(esp,256);
M8(ebx+eax,0)=(u8)ecx;
edi=x5[3];
eax=eax+ebx;
ecx=M8(esp,240);
M8(ebx+eax,0)=(u8)ecx;
eax=eax+ebx;
ecx=M8(esp,144);
M8(ebx+eax,0)=(u8)ecx;
eax=eax+ebx;
ecx=M8(esp,80);
M8(ebx+eax,0)=(u8)ecx;
eax=eax+ebx;
ecx=M8(esp,48);
M8(ebx+eax,0)=(u8)ecx;
x6=S_paddd(x6,x0);
ecx=M8(edx+ebp,0);
M8(esp,128)=(u8)ecx;
ecx=M8(edx+esi,0);
M8(esp,12)=(u8)ecx;
M32(esp,48)=x6[1];
ecx=M32(esp,28);
ecx=M8(edx+ecx,0);
M8(esp,36)=(u8)ecx;
esi=x6[0];
ebp=x6[2];
ecx=M8(edx+edi,0);
M8(esp,8)=(u8)ecx;
edi=x6[3];
x4=S_paddd(x4,x0);
x3=S_paddd(x3,x0);
ecx=M8(edx+esi,0);
M8(esp,16)=(u8)ecx;
ecx=M32(esp,48);
ecx=M8(edx+ecx,0);
M8(esp,20)=(u8)ecx;
ecx=M8(edx+ebp,0);
M8(esp,44)=(u8)ecx;
ecx=M8(edx+edi,0);
M8(esp,28)=(u8)ecx;
esi=x3[0];
edi=x3[1];
ecx=M8(edx+esi,0);
M8(esp,240)=(u8)ecx;
M32(esp,48)=x3[2];
M32(esp,80)=x3[3];
M32(esp,144)=x4[1];
ebp=x4[2];
ecx=M8(edx+edi,0);
M8(esp,40)=(u8)ecx;
edi=x4[3];
esi=x4[0];
ecx=M32(esp,48);
ecx=M8(edx+ecx,0);
M8(esp,24)=(u8)ecx;
ecx=M32(esp,80);
ecx=M8(edx+ecx,0);
M8(esp,256)=(u8)ecx;
ecx=M8(edx+esi,0);
esi=M32(esp,144);
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(edx+esi,0))<<8);
M8(esp,144)=(u8)(ecx>>8);
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(edx+ebp,0))<<8);
M8(esp,80)=(u8)(ecx>>8);
edx=M8(edx+edi,0);
M8(esp,48)=(u8)edx;
edx=M32(esp,32);
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,128))<<8);
M8(edx,0)=(u8)(ecx>>8);
eax=eax+ebx;
esi=M32(esp,232);
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,12))<<8);
M8(esi+eax,0)=(u8)(ecx>>8);
eax=eax+esi;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,36))<<8);
M8(ebx+eax,0)=(u8)(ecx>>8);
eax=eax+ebx;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,8))<<8);
M8(ebx+eax,0)=(u8)(ecx>>8);
eax=eax+ebx;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,16))<<8);
M8(ebx+eax,0)=(u8)(ecx>>8);
eax=eax+ebx;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,20))<<8);
M8(ebx+eax,0)=(u8)(ecx>>8);
eax=eax+ebx;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,44))<<8);
M8(ebx+eax,0)=(u8)(ecx>>8);
eax=eax+ebx;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,28))<<8);
M8(ebx+eax,0)=(u8)(ecx>>8);
eax=eax+ebx;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,240))<<8);
M8(ebx+eax,0)=(u8)(ecx>>8);
eax=eax+ebx;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,40))<<8);
M8(ebx+eax,0)=(u8)(ecx>>8);
eax=eax+ebx;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,24))<<8);
M8(ebx+eax,0)=(u8)(ecx>>8);
eax=eax+ebx;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,256))<<8);
M8(ebx+eax,0)=(u8)(ecx>>8);
eax=eax+ebx;
M8(ebx+eax,0)=(u8)ecx;
eax=eax+ebx;
ecx=M8(esp,144);
M8(ebx+eax,0)=(u8)ecx;
eax=eax+ebx;
ecx=M8(esp,80);
M8(ebx+eax,0)=(u8)ecx;
eax=eax+ebx;
ecx=M8(esp,48);
M8(ebx+eax,0)=(u8)ecx;
ecx=M32(esp,300);
eax=edx;
eax=eax+ecx;
M32(esp,32)=eax;
eax=M32(esp,332);
eax=eax+0x10u;
{u32 t=(esp+316);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!((i32)fr==0)){goto L484f20;}
L485a5e:;
{u32 a=M32(esp,172),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,212);
x2=MV(esp,416);
if(((i32)fa<=(i32)fb)){goto L484dd0;}
L485a7b:;
ebp=M32(esp,204);
eax=ebp;
esi=M32(esp,108);
eax=eax-esi;
ecx=eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,184);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x485a92);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=ecx&M32(esp,192);
ecx=ecx+edx;
ecx=ecx&M32(esp,100);
eax=ecx;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+M32(esp,188);
{u32 a=M32(esp,104),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
ecx=M32(esp,196);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0x0u;
if(((i32)fr<0)){eax=ecx;}
eax=eax+esi;
ecx=M32(esp,164);
{u32 a=ecx,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=M32(esp,160);
if(((i32)fa>(i32)fb)){edx=ebp;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=esi;}
{u32 a=ebp,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
{u32 a=ecx,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
edx=edx*M32(esp,200);
M32(esp,32)=edx;
esi=M32(esp,280);
ebp=M32(esp,176);
eax=M32(esp,172);
goto L485b7d;
L485b20:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
{u32 a=M32(esp,236),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
ebx=M32(esp,224);
edx=edx*ebx;
edx=edx+M32(esp,32);
eax=M32(esp,116);
eax=eax+edx;
ecx=M32(esp,228);
eax=M8(ecx+eax,0);
M8(ebp-0x2u,0)=(u8)eax;
eax=M32(esp,220);
eax=eax+edx;
eax=M8(ecx+eax,0);
M8(ebp-0x1u,0)=(u8)eax;
edx=edx+M32(esp,216);
eax=M8(ecx+edx,0);
M8(ebp,0)=(u8)eax;
ebp=ebp+ebx;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,48);
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(((i32)fr==0)){goto L484dd0;}
L485b7d:;
M32(esp,48)=eax;
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)esi);
x0=S_divss(x0,x2);
x0=S_roundss(x0,x0,12);
eax=S_tt(v_f(x0));
ecx=(u32)(i32)(i16)(u16)eax;
eax=ecx;
eax=eax-edi;
edi=eax;
{u32 n=31;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=eax-edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,304);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x485ba5);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=edi&M32(esp,308);
edi=edi+edx;
edi=edi&M32(esp,112);
eax=edi;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+M32(esp,208);
{u32 a=M32(esp,312),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=edi;}
{u32 a=M32(esp,120),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L485c00;}
L485bd4:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L485c08;}
L485bd8:;
edx=ecx;
{u32 a=M32(esp,236),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,212);
if(((i32)fa<=(i32)fb)){goto L485c1c;}
L485bea:;
eax=eax+edi;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L485b20;}
L485bf4:;
goto L485c2d;
L485c00:;
eax=M32(esp,120);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L485bd8;}
L485c08:;
eax=0;
edx=ecx;
{u32 a=M32(esp,236),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,212);
if(((i32)fa>(i32)fb)){goto L485bea;}
L485c1c:;
edx=M32(esp,296);
eax=eax+edi;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L485b20;}
L485c2d:;
edx=edi;
goto L485b20;
L485c34:;
eax=0;
esp=esp+0x25cu;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_485c50(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L485c50:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0x3bcu;
ecx=M32(esp,984);
esi=M32(ecx,16);
edi=M32(ecx,36);
eax=M32(ecx,52);
edx=M32(ecx,96);
M32(esp,80)=edx;
ebx=eax;
{u32 a=ebx;u32 r=~a;ebx=r;}
ebx=ebx+edx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebx=eax;}
eax=(edi-0x1u);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=eax;}
ebp=eax;
eax=0;
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){ebx=eax;}
ebx=ebx+esi;
eax=(edi+esi);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=(edi+esi-0x1u);
M32(esp,64)=ecx;
edx=0x0u;
if(((i32)fr<=0)){edx=ecx;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=esi;}
ecx=M32(esp,984);
{u8 a=M8(ecx,56),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=ebx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=eax;
if(((i32)fr<=0)){edx=ebx;}
eax=M32(esp,984);
eax=M32(eax,68);
ebx=eax;
{u32 a=ebx;u32 r=~a;ebx=r;}
ebx=ebx+M32(esp,80);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebx=eax;}
M32(esp,224)=ebp;
{u32 a=ebp,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=ebp;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
eax=0x0u;
if(((i32)fr<0)){ebx=eax;}
ebx=ebx+esi;
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=ecx;
M32(esp,144)=ecx;
ecx=0x1u;
if(((i32)fa<(i32)fb)){ecx=M32(esp,64);}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=esi;}
ebp=M32(esp,984);
{u8 a=M8(ebp,72),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=ebx;}
{u32 a=eax,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=ebx;}
ebx=M32(ebp,76);
eax=ebx;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+M32(esp,80);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ebx;}
ebx=edi;
edi=M32(esp,224);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=edi;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edi=0x0u;
if(((i32)fr<0)){eax=edi;}
eax=eax+esi;
{u32 a=M32(esp,144),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=0x2u;
if(((i32)fa<(i32)fb)){edi=M32(esp,64);}
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=esi;}
ebp=M32(esp,984);
{u8 a=M8(ebp,80),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edi=eax;}
{u32 a=M32(esp,144),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=eax;}
eax=M32(esp,980);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebp=M32(esp,984);
ebp=M32(ebp,24);
ebp=ebp+0xfffffffcu;
{u32 a=ebp,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebp=eax;}
edi=edi-esi;
ecx=ecx-esi;
edx=edx-esi;
esi=M32(esp,984);
eax=M32(esi,60);
edi=edi-eax;
M32(esp,472)=edi;
ecx=ecx-eax;
M32(esp,476)=ecx;
edx=edx-eax;
M32(esp,480)=edx;
ebp=ebp+M32(esi,32);
ecx=M32(esi,4);
M32(esp,168)=ecx;
eax=ecx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,324)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);esi=r;}
M32(esp,164)=esi;
edx=ecx;
{u32 n=30;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
edi=(ecx+ecx);
eax=edi;
eax=eax^edx;
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx+eax;
M32(esp,320)=edx;
M32(esp,316)=edi;
edi=edi|esi;
M32(esp,312)=edi;
ecx=0x1u;
eax=M32(esp,984);
esi=M32(eax,8);
ecx=ecx-esi;
M32(esp,64)=ecx;
ecx=M32(eax,0);
edi=eax;
eax=ecx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,188)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
M32(esp,328)=eax;
edx=ecx;
{u32 n=30;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(ecx+ecx);
M32(esp,392)=eax;
eax=eax^edx;
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx+eax;
M32(esp,500)=edx;
eax=M32(edi,28);
M32(esp,580)=eax;
eax=eax*ebx;
edx=M32(edi,40);
M32(esp,576)=edx;
M32(esp,584)=ebp;
edx=edx*ebp;
eax=eax+edx;
edi=M32(esp,984);
edi=M32(edi,88);
M32(esp,572)=edi;
edi=edi*ebx;
edi=edi+edx;
ebp=M32(esp,984);
edx=M32(ebp,64);
eax=eax-edx;
edi=edi-edx;
edx=M32(ebp,108);
eax=(eax+edx+2);
M32(esp,468)=eax;
eax=(edi+edx+2);
M32(esp,464)=eax;
edx=ebp;
x2=v_d(M32(ebp,44));
edi=M32(esp,392);
x0=v_d(edi);
x1=v_d(ecx);
x3=S_pshufd(x3,x1,0);
x1=x3;
x1=S_pslld(x1,0x1ull);
x4=(V){0,0,0,0};
x0=S_pcmpeqd(x0,x4);
x4=S_pshufd(x4,x0,0);
x4=S_pslld(x4,0x1full);
x4=S_psrad(x4,0x1full);
x5=x1;
x5=S_psrad(x5,0x1full);
x6=x4;
x6=S_por(x6,x1);
x1=S_pxor(x1,x5);
x7=S_pcmpeqd(x7,x7);
x5=S_pxor(x5,x7);
x5=S_paddd(x5,x1);
x0=x2;
x0=S_shufps(x0,x2,0);
MV(esp,816)=x0;
x0=v_d(esi);
x0=S_pshufd(x0,x0,0);
MV(esp,80)=x0;
x4=S_pxor(x4,x7);
eax=(esi+ecx);
M32(esp,332)=eax;
x0=v_d(eax);
x7=S_pshufd(x7,x0,0);
eax=(ecx+ecx-0x1u);
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,720)=x0;
x0=v_d(M32(esp,188));
x0=S_pshufd(x0,x0,0);
MV(esp,640)=x0;
M32(esp,504)=ecx;
eax=(esi+ecx-0x1u);
M32(esp,488)=eax;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,704)=x0;
x0=v_d(ebx);
x0=S_pshufd(x0,x0,0);
MV(esp,800)=x0;
{u32 t=(esp+164);u32 a=M32(t,0);u32 r=~a;M32(t,0)=r;}
x0=v_d(M32(esp,64));
x0=S_pshufd(x0,x0,0);
MV(esp,784)=x0;
M32(esp,508)=esi;
eax=(esi-0x1u);
M32(esp,596)=eax;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,768)=x0;
eax=edi;
ecx=M32(esp,328);
eax=eax|ecx;
M32(esp,496)=eax;
{u32 a=ecx;u32 r=~a;ecx=r;}
M32(esp,328)=ecx;
ecx=ebx;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=ebx;
M32(esp,592)=ecx;
eax=eax-ecx;
eax=(ebx+eax+1);
M32(esp,492)=eax;
eax=M32(edx,12);
ecx=M32(edx,20);
M32(esp,384)=ecx;
ecx=M32(edx,84);
M32(esp,456)=ecx;
ecx=M32(edx,92);
M32(esp,452)=ecx;
ebp=M32(edx,100);
esi=edx;
edx=M32(esp,168);
ecx=(eax+edx);
M32(esp,172)=ecx;
ecx=(eax-0x1u);
M32(esp,448)=ecx;
M32(esp,460)=eax;
eax=(eax+edx-0x1u);
M32(esp,308)=eax;
ecx=0;
x0=v_d(M32(esi,48));
M32(esp,568)=x0[0];
M32(esp,396)=ebx;
MV(esp,736)=x2;
MV(esp,832)=x6;
MV(esp,688)=x3;
MV(esp,672)=x4;
MV(esp,656)=x5;
MV(esp,752)=x7;
goto L4860e6;
L4860c0:;
ecx=M32(esp,588);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(esp,576);
{u32 t=(esp+468),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+464),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L488d09;}
L4860e6:;
eax=M32(esp,584);
M32(esp,588)=ecx;
eax=eax+ecx;
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x0=S_divss(x0,v_d(M32(esp,568)));
M32(esp,484)=x0[0];
{u32 a=M32(esp,452),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x5=MV(0x3995230u,0);
if(((i32)fa<=(i32)fb)){goto L48878d;}
L486125:;
x1=v_d(M32(esp,484));
ebx=S_tt(v_f(x1));
eax=ebx;
esi=M32(esp,460);
eax=eax-esi;
ecx=eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,312);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x486145);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=ecx&M32(esp,320);
ecx=ecx+edx;
ecx=ecx&M32(esp,164);
edx=ecx;
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx+M32(esp,316);
{u32 a=M32(esp,168),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=ecx;}
eax=M32(esp,324);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=0x0u;
if(((i32)fr<0)){edx=eax;}
edx=edx+esi;
edi=M32(esp,172);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,308);
if(((i32)fa>(i32)fb)){ecx=ebx;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=esi;}
eax=ebx;
{u32 b=esi,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edx;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=edx;}
ecx=ecx*M32(esp,384);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=eax;
{u32 n=31;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=eax-edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,312);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4861be);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=edi&M32(esp,320);
edi=edi+edx;
edi=edi&M32(esp,164);
edx=edi;
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx+M32(esp,316);
{u32 a=M32(esp,168),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=edi;}
eax=M32(esp,324);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=0x0u;
if(((i32)fr<0)){edx=eax;}
edx=edx+esi;
eax=(ebx+2);
edi=M32(esp,172);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=edi;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=esi;}
{u32 a=M32(esp,448),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=edx;}
{u32 a=M32(esp,308),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,480);
esi=(ecx+edi);
if(((i32)fa<=(i32)fb)){eax=edx;}
eax=eax*M32(esp,384);
x0=S_roundss(x0,x1,11);
x1=S_subss(x1,x0);
x0=v_d(esi);
x1=S_mulss(x1,v_d(M32(0x3990c84u,0)));
edx=S_tt(v_f(x1));
ebx=edx;
{u8 a=(u8)ebx;u8 r=~a;ebx=(ebx&0xffffff00u)|(u8)(r);}
esi=(u8)ebx;
x1=v_d(esi);
esi=(eax+edi);
x2=v_d(esi);
edx=(u8)edx;
x0=S_pshufd(x0,x0,0);
MV(esp,928)=x0;
x0=S_pshuflw(x0,x1,224);
x0=S_pshufd(x0,x0,0);
MV(esp,624)=x0;
x0=S_pshufd(x0,x2,0);
MV(esp,912)=x0;
x0=v_d(edx);
x0=S_pshuflw(x0,x0,224);
x0=S_pshufd(x0,x0,0);
MV(esp,608)=x0;
esi=M32(esp,476);
edx=(ecx+esi);
x0=v_d(edx);
edx=(eax+esi);
x0=S_pshufd(x0,x0,0);
MV(esp,896)=x0;
x0=v_d(edx);
x0=S_pshufd(x0,x0,0);
MV(esp,880)=x0;
edx=M32(esp,472);
ecx=ecx+edx;
eax=eax+edx;
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
MV(esp,864)=x0;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,848)=x0;
eax=M32(esp,580);
ecx=M32(esp,468);
M32(esp,60)=ecx;
ecx=M32(esp,452);
M32(esp,600)=ecx;


L486340:;
x4=MV(esp,80);
x7=MV(esp,816);
M32(esp,604)=eax;
x0=v_d(eax);
x2=S_pshufd(x2,x0,0);
x0=x2;
x1=x2;
x3=x2;
x3=S_paddd(x3,x5);
x2=S_paddd(x2,MV(0x3995350u,0));
x5=S_cvtdq2ps(x5,x2);
x2=S_cvtdq2ps(x2,x3);
x2=S_divps(x2,x7);
MV(esp,432)=x2;
x5=S_divps(x5,x7);
MV(esp,416)=x5;
x5=S_cvttps2dq(x5,x5);
MV(esp,336)=x5;
x2=S_cvttps2dq(x2,x2);
MV(esp,224)=x2;
x2=S_psubd(x2,x4);
x5=S_psubd(x5,x4);
x3=x5;
x3=S_psrad(x3,0x1full);
MV(esp,288)=x3;
x4=x2;
x4=S_psrad(x4,0x1full);
MV(esp,368)=x4;
x2=S_psubd(x2,x4);
x5=S_psubd(x5,x3);
eax=x5[1];
edi=x5[2];
M32(esp,352)=x5[3];
M32(esp,128)=x2[1];
esi=x5[0];
M32(esp,208)=x2[0];
M32(esp,192)=x2[2];
M32(esp,112)=x2[3];
x0=S_paddd(x0,MV(0x3994d50u,0));
x1=S_paddd(x1,MV(0x3995090u,0));
x2=S_cvtdq2ps(x2,x1);
x0=S_cvtdq2ps(x0,x0);
x0=S_divps(x0,x7);
MV(esp,512)=x0;
x2=S_divps(x2,x7);
MV(esp,528)=x2;
x0=S_cvttps2dq(x0,x0);
MV(esp,64)=x0;
x1=MV(esp,80);
x0=S_psubd(x0,x1);
x5=S_cvttps2dq(x5,x2);
MV(esp,144)=x5;
x1=MV(esp,80);
x5=S_psubd(x5,x1);
x4=x5;
x4=S_psrad(x4,0x1full);
x1=x0;
x1=S_psrad(x1,0x1full);
x0=S_psubd(x0,x1);
x5=S_psubd(x5,x4);
M32(esp,96)=x5[1];
M32(esp,16)=x5[2];
M32(esp,12)=x5[3];
M32(esp,24)=x0[1];
M32(esp,8)=x5[0];
M32(esp,36)=x0[0];
M32(esp,32)=x0[2];
M32(esp,28)=x0[3];
ebx=x6[1];
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4864d6);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,272)=ebx;
M32(esp,400)=edx;
eax=esi;
edx=(u32)((i32)eax>>31);
esi=x6[0];
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4864ed);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,256)=edx;
eax=edi;
edx=(u32)((i32)eax>>31);
edi=x6[2];
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4864ff);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,240)=edx;
eax=M32(esp,352);
edx=(u32)((i32)eax>>31);
ecx=x6[3];
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x486516);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,352)=edx;
eax=M32(esp,128);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x486527);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,128)=edx;
eax=M32(esp,208);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x486538);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,208)=edx;
eax=M32(esp,192);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x486549);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,20)=edx;
eax=M32(esp,112);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x486554);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,112)=edx;
eax=M32(esp,96);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48655f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,96)=edx;
eax=M32(esp,8);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48656a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,8)=edx;
eax=M32(esp,16);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x486575);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,16)=edx;
eax=M32(esp,12);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x486580);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,12)=edx;
eax=M32(esp,24);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x48658b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=edx;
eax=M32(esp,36);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x486594);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0=v_d(edx);
x0[1]=ebx;
eax=M32(esp,32);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4865a5);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0[2]=edx;
eax=M32(esp,28);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4865b2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0[3]=edx;
x6=MV(esp,656);
x1=S_pand(x1,x6);
x1=S_paddd(x1,x0);
x0=MV(esp,672);
x1=S_pand(x1,x0);
x3=x0;
x5=MV(esp,688);
x0=x5;
x0=S_pcmpgtd(x0,x1);
x7=MV(esp,720);
x2=x7;
x2=S_psubd(x2,x1);
x2=S_blendvps(x2,x1,x0);
MV(esp,192)=x2;
x0=v_d(M32(esp,8));
x0[1]=M32(esp,96);
x0[2]=M32(esp,16);
x0[3]=M32(esp,12);
x1=x6;
x4=S_pand(x4,x6);
x4=S_paddd(x4,x0);
x2=x3;
x4=S_pand(x4,x3);
x0=x5;
x3=x5;
x0=S_pcmpgtd(x0,x4);
x6=x7;
x5=x7;
x6=S_psubd(x6,x4);
x6=S_blendvps(x6,x4,x0);
MV(esp,96)=x6;
x0=v_d(M32(esp,208));
x0[1]=M32(esp,128);
x0[2]=M32(esp,20);
x0[3]=M32(esp,112);
x4=MV(esp,368);
x4=S_pand(x4,x1);
x4=S_paddd(x4,x0);
x4=S_pand(x4,x2);
x0=x3;
x0=S_pcmpgtd(x0,x4);
x7=S_psubd(x7,x4);
x7=S_blendvps(x7,x4,x0);
x0=v_d(M32(esp,256));
x0[1]=M32(esp,400);
x0[2]=M32(esp,240);
x0[3]=M32(esp,352);
x4=MV(esp,288);
x4=S_pand(x4,x1);
x4=S_paddd(x4,x0);
x4=S_pand(x4,x2);
x3=S_pcmpgtd(x3,x4);
x5=S_psubd(x5,x4);
x0=x3;
x5=S_blendvps(x5,x4,x0);
MV(esp,112)=x5;
x4=MV(esp,752);
x2=x4;
x1=MV(esp,64);
x2=S_pcmpgtd(x2,x1);
x0=x4;
x3=MV(esp,144);
x0=S_pcmpgtd(x0,x3);
x2=S_packssdw(x2,x0);
x0=x4;
x3=MV(esp,224);
x0=S_pcmpgtd(x0,x3);
x5=MV(esp,336);
x4=S_pcmpgtd(x4,x5);
x0=S_packssdw(x0,x4);
x2=S_packsswb(x2,x0);
x4=MV(esp,80);
x4=S_pcmpgtd(x4,x1);
x0=MV(esp,80);
x1=MV(esp,144);
x0=S_pcmpgtd(x0,x1);
x4=S_packssdw(x4,x0);
x3=MV(esp,80);
x0=MV(esp,224);
x3=S_pcmpgtd(x3,x0);
x0=MV(esp,80);
x0=S_pcmpgtd(x0,x5);
x3=S_packssdw(x3,x0);
x1=MV(esp,704);
x5=x1;
x0=MV(esp,64);
x5=S_pcmpgtd(x5,x0);
MV(esp,256)=x5;
MV(esp,288)=x1;
x0=x5;
x5=MV(esp,64);
x6=MV(esp,288);
x6=S_blendvps(x6,x5,x0);
MV(esp,288)=x6;
x4=S_packsswb(x4,x3);
x0=x1;
x3=MV(esp,144);
x0=S_pcmpgtd(x0,x3);
MV(esp,240)=x0;
x5=x1;
x5=S_blendvps(x5,x3,x0);
MV(esp,368)=x5;
x0=x1;
x3=MV(esp,224);
x0=S_pcmpgtd(x0,x3);
MV(esp,128)=x0;
x5=x1;
x5=S_blendvps(x5,x3,x0);
MV(esp,352)=x5;
x0=MV(0x3997a40u,0);
x2=S_pxor(x2,x0);
x4=S_por(x4,x2);
x2=x1;
x0=x1;
x1=MV(esp,336);
x0=S_pcmpgtd(x0,x1);
MV(esp,208)=x0;
x2=S_blendvps(x2,x1,x0);
MV(esp,400)=x2;
x3=MV(esp,640);
x2=MV(esp,192);
x2=S_pminsd(x2,x3);
x5=(V){0,0,0,0};
x2=S_pmaxsd(x2,x5);
x0=MV(esp,80);
x1=MV(esp,288);
x1=S_pmaxsd(x1,x0);
x0=MV(esp,80);
x2=S_paddd(x2,x0);
x0=S_pmovzxbd(x0,x4);
x0=S_pslld(x0,0x1full);
x1=S_blendvps(x1,x2,x0);
MV(esp,288)=x1;
x6=MV(esp,96);
x6=S_pminsd(x6,x3);
x0=MV(esp,80);
x2=MV(esp,368);
x2=S_pmaxsd(x2,x0);
x6=S_pmaxsd(x6,x5);
x0=S_pshufd(x0,x4,229);
x0=S_pmovzxbd(x0,x0);
x0=S_pslld(x0,0x1full);
x1=MV(esp,80);
x6=S_paddd(x6,x1);
x2=S_blendvps(x2,x6,x0);
MV(esp,368)=x2;
x7=S_pminsd(x7,x3);
x5=(V){0,0,0,0};
x7=S_pmaxsd(x7,x5);
x0=MV(esp,80);
x2=MV(esp,352);
x2=S_pmaxsd(x2,x0);
x0=S_pshufd(x0,x4,78);
x0=S_pmovzxbd(x0,x0);
x1=MV(esp,80);
x7=S_paddd(x7,x1);
x0=S_pslld(x0,0x1full);
x2=S_blendvps(x2,x7,x0);
MV(esp,352)=x2;
x6=MV(esp,112);
x6=S_pminsd(x6,x3);
x6=S_pmaxsd(x6,x5);
x0=MV(esp,80);
x2=MV(esp,400);
x2=S_pmaxsd(x2,x0);
x0=S_pshufd(x0,x4,231);
x1=MV(esp,80);
x6=S_paddd(x6,x1);
x0=S_pmovzxbd(x0,x0);
x0=S_pslld(x0,0x1full);
x2=S_blendvps(x2,x6,x0);
MV(esp,400)=x2;
x4=MV(esp,784);
x0=x4;
x1=MV(esp,336);
x0=S_paddd(x0,x1);
x1=x0;
x1=S_psrad(x1,0x1full);
MV(esp,192)=x1;
x0=S_psubd(x0,x1);
eax=x0[1];
M32(esp,112)=x0[2];
M32(esp,20)=x0[0];
M32(esp,96)=x0[3];
x0=x4;
x1=MV(esp,224);
x0=S_paddd(x0,x1);
x1=x0;
x1=S_psrad(x1,0x1full);
MV(esp,544)=x1;
x0=S_psubd(x0,x1);
M32(esp,12)=x0[1];
M32(esp,8)=x0[2];
M32(esp,24)=x0[3];
M32(esp,32)=x0[0];
x0=x4;
x1=MV(esp,144);
x0=S_paddd(x0,x1);
x3=x0;
x3=S_psrad(x3,0x1full);
x0=S_psubd(x0,x3);
M32(esp,36)=x0[1];
M32(esp,28)=x0[2];
M32(esp,40)=x0[0];
M32(esp,56)=x0[3];
x0=x4;
x4=MV(esp,64);
x0=S_paddd(x0,x4);
x4=x0;
x4=S_psrad(x4,0x1full);
x0=S_psubd(x0,x4);
M32(esp,52)=x0[1];
M32(esp,48)=x0[2];
M32(esp,44)=x0[3];
M32(esp,184)=x0[0];
edx=(u32)((i32)eax>>31);
ebx=M32(esp,272);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x486aaf);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,16)=edx;
eax=M32(esp,20);
edx=(u32)((i32)eax>>31);
M32(esp,388)=esi;
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x486ac1);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,20)=edx;
eax=M32(esp,112);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x486acc);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,112)=edx;
eax=M32(esp,96);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x486ad7);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,96)=edx;
eax=M32(esp,12);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x486ae2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,12)=edx;
eax=M32(esp,32);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x486aed);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,32)=edx;
eax=M32(esp,8);
edx=(u32)((i32)eax>>31);
esi=edi;
M32(esp,176)=edi;
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x486b01);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,180)=edx;
eax=M32(esp,24);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x486b0f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,8)=edx;
eax=M32(esp,36);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x486b1a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,24)=edx;
eax=M32(esp,40);
edx=(u32)((i32)eax>>31);
edi=M32(esp,388);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x486b2c);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,36)=edx;
eax=M32(esp,28);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x486b37);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,28)=edx;
eax=M32(esp,56);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x486b42);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,40)=edx;
eax=M32(esp,52);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x486b4d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=edx;
eax=M32(esp,184);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x486b59);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0=v_d(edx);
x0[1]=esi;
eax=M32(esp,48);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,176);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x486b6a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0[2]=edx;
eax=M32(esp,44);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x486b7c);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0[3]=edx;
x1=MV(esp,656);
x4=S_pand(x4,x1);
x4=S_paddd(x4,x0);
x6=MV(esp,672);
x4=S_pand(x4,x6);
x7=MV(esp,688);
x0=x7;
x0=S_pcmpgtd(x0,x4);
x2=MV(esp,720);
x5=x2;
x5=S_psubd(x5,x4);
x5=S_blendvps(x5,x4,x0);
MV(esp,272)=x5;
x0=v_d(M32(esp,36));
x0[1]=M32(esp,24);
x0[2]=M32(esp,28);
x0[3]=M32(esp,40);
x5=x1;
x3=S_pand(x3,x1);
x3=S_paddd(x3,x0);
x3=S_pand(x3,x6);
x0=x7;
x0=S_pcmpgtd(x0,x3);
x4=x2;
x4=S_psubd(x4,x3);
x4=S_blendvps(x4,x3,x0);
x0=v_d(M32(esp,32));
x0[1]=M32(esp,12);
x0[2]=M32(esp,180);
x0[3]=M32(esp,8);
x3=MV(esp,544);
x3=S_pand(x3,x1);
x3=S_paddd(x3,x0);
x3=S_pand(x3,x6);
x0=x7;
x0=S_pcmpgtd(x0,x3);
x1=x2;
x1=S_psubd(x1,x3);
x1=S_blendvps(x1,x3,x0);
x0=v_d(M32(esp,20));
x0[1]=M32(esp,16);
x0[2]=M32(esp,112);
x3=MV(esp,192);
x3=S_pand(x3,x5);
x0[3]=M32(esp,96);
x3=S_paddd(x3,x0);
x3=S_pand(x3,x6);
x0=x7;
x0=S_pcmpgtd(x0,x3);
x2=S_psubd(x2,x3);
x2=S_blendvps(x2,x3,x0);
x3=MV(esp,128);
x0=MV(esp,208);
x3=S_packssdw(x3,x0);
MV(esp,128)=x3;
x6=MV(esp,256);
x0=MV(esp,240);
x6=S_packssdw(x6,x0);
x0=MV(esp,768);
x3=x0;
x7=MV(esp,64);
x3=S_pcmpgtd(x3,x7);
x7=x0;
x5=MV(esp,144);
x7=S_pcmpgtd(x7,x5);
x3=S_packssdw(x3,x7);
x7=x0;
x5=MV(esp,224);
x7=S_pcmpgtd(x7,x5);
x5=MV(esp,336);
x0=S_pcmpgtd(x0,x5);
x7=S_packssdw(x7,x0);
x3=S_packsswb(x3,x7);
x0=MV(esp,128);
x6=S_packsswb(x6,x0);
x6=S_pxor(x6,MV(0x3997a40u,0));
x3=S_por(x3,x6);
x5=MV(esp,272);
x0=MV(esp,640);
x5=S_pminsd(x5,x0);
x0=(V){0,0,0,0};
x5=S_pmaxsd(x5,x0);
x0=S_pcmpeqd(x0,x0);
x6=MV(esp,64);
x6=S_psubd(x6,x0);
x7=MV(esp,704);
x6=S_pminsd(x6,x7);
x0=MV(esp,80);
x6=S_pmaxsd(x6,x0);
x0=MV(esp,80);
x5=S_paddd(x5,x0);
x0=S_pmovzxbd(x0,x3);
x0=S_pslld(x0,0x1full);
x6=S_blendvps(x6,x5,x0);
MV(esp,64)=x6;
x0=MV(esp,640);
x4=S_pminsd(x4,x0);
x0=(V){0,0,0,0};
x4=S_pmaxsd(x4,x0);
x0=MV(esp,80);
x4=S_paddd(x4,x0);
x5=MV(esp,144);
x0=S_pcmpeqd(x0,x0);
x5=S_psubd(x5,x0);
x6=x7;
x5=S_pminsd(x5,x7);
x0=MV(esp,80);
x5=S_pmaxsd(x5,x0);
x0=S_pshufd(x0,x3,229);
x0=S_pmovzxbd(x0,x0);
x0=S_pslld(x0,0x1full);
x5=S_blendvps(x5,x4,x0);
MV(esp,144)=x5;
x5=MV(esp,640);
x1=S_pminsd(x1,x5);
x0=(V){0,0,0,0};
x1=S_pmaxsd(x1,x0);
x0=MV(esp,80);
x1=S_paddd(x1,x0);
x4=MV(esp,224);
x7=S_pcmpeqd(x7,x7);
x4=S_psubd(x4,x7);
x4=S_pminsd(x4,x6);
x0=MV(esp,80);
x4=S_pmaxsd(x4,x0);
x0=S_pshufd(x0,x3,78);
x0=S_pmovzxbd(x0,x0);
x0=S_pslld(x0,0x1full);
x4=S_blendvps(x4,x1,x0);
MV(esp,224)=x4;
x2=S_pminsd(x2,x5);
x4=MV(esp,336);
x4=S_psubd(x4,x7);
x0=(V){0,0,0,0};
x2=S_pmaxsd(x2,x0);
x4=S_pminsd(x4,x6);
x0=MV(esp,80);
x4=S_pmaxsd(x4,x0);
x0=S_pshufd(x0,x3,231);
x1=MV(esp,80);
x2=S_paddd(x2,x1);
x0=S_pmovzxbd(x0,x0);
x0=S_pslld(x0,0x1full);
x4=S_blendvps(x4,x2,x0);
MV(esp,336)=x4;
x2=MV(esp,416);
x0=S_roundps(x0,x2,3);
x2=S_subps(x2,x0);
x6=MV(esp,432);
x0=S_roundps(x0,x6,3);
x6=S_subps(x6,x0);
x7=MV(esp,528);
x0=S_roundps(x0,x7,3);
x7=S_subps(x7,x0);
x5=MV(esp,512);
x0=S_roundps(x0,x5,3);
x5=S_subps(x5,x0);
x1=MV(esp,800);
x0=MV(esp,288);
x0=S_pmulld(x0,x1);
MV(esp,288)=x0;
x4=MV(esp,928);
x0=S_paddd(x0,x4);
M32(esp,256)=x0[1];
M32(esp,432)=x0[2];
M32(esp,416)=x0[3];
ebx=x0[0];
x0=MV(esp,368);
x0=S_pmulld(x0,x1);
MV(esp,368)=x0;
x0=S_paddd(x0,x4);
M32(esp,240)=x0[0];
M32(esp,272)=x0[1];
M32(esp,512)=x0[2];
M32(esp,528)=x0[3];
x0=MV(esp,352);
x0=S_pmulld(x0,x1);
MV(esp,352)=x0;
x0=S_paddd(x0,x4);
M32(esp,20)=x0[1];
M32(esp,128)=x0[2];
M32(esp,12)=x0[0];
M32(esp,208)=x0[3];
x0=MV(esp,400);
x0=S_pmulld(x0,x1);
MV(esp,400)=x0;
x0=S_paddd(x0,x4);
M32(esp,16)=x0[0];
M32(esp,96)=x0[1];
M32(esp,192)=x0[2];
M32(esp,112)=x0[3];
x3=MV(0x399a650u,0);
x6=S_mulps(x6,x3);
x2=S_mulps(x2,x3);
x0=S_cvttps2dq(x0,x2);
x2=S_cvttps2dq(x2,x6);
x2=S_packssdw(x2,x0);
x5=S_mulps(x5,x3);
x7=S_mulps(x7,x3);
x0=S_cvttps2dq(x0,x7);
x5=S_cvttps2dq(x5,x5);
x5=S_packssdw(x5,x0);
x0=MV(esp,64);
x0=S_pmulld(x0,x1);
MV(esp,64)=x0;
x0=S_paddd(x0,x4);
edx=x0[1];
M32(esp,28)=x0[2];
eax=x0[0];
M32(esp,36)=x0[3];
x0=MV(esp,144);
x0=S_pmulld(x0,x1);
MV(esp,144)=x0;
x0=S_paddd(x0,x4);
M32(esp,40)=x0[0];
M32(esp,32)=x0[1];
M32(esp,24)=x0[2];
M32(esp,8)=x0[3];
x0=MV(esp,224);
x0=S_pmulld(x0,x1);
MV(esp,224)=x0;
x0=S_paddd(x0,x4);
esi=x0[1];
edi=x0[2];
M32(esp,544)=x0[3];
ecx=x0[0];
x0=MV(esp,336);
x0=S_pmulld(x0,x1);
MV(esp,336)=x0;
x0=S_paddd(x0,x4);
M32(esp,44)=x0[0];
M32(esp,48)=x0[1];
M32(esp,52)=x0[2];
M32(esp,56)=x0[3];
ebx=M8(ebp+ebx,0);
x1=v_d(ebx);
ebx=M32(esp,256);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(ebp+ebx,0);(V)t;});
ebx=M32(esp,12);
ebx=M8(ebp+ebx,0);
x3=v_d(ebx);
ebx=M32(esp,20);
x3=({v16u8 t=(v16u8)x3;t[1]=(u8)M8(ebp+ebx,0);(V)t;});
ebx=M32(esp,432);
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(ebp+ebx,0);(V)t;});
ebx=M32(esp,128);
x3=({v16u8 t=(v16u8)x3;t[2]=(u8)M8(ebp+ebx,0);(V)t;});
ebx=M32(esp,416);
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(ebp+ebx,0);(V)t;});
ebx=M32(esp,208);
x3=({v16u8 t=(v16u8)x3;t[3]=(u8)M8(ebp+ebx,0);(V)t;});
ebx=M32(esp,240);
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(ebp+ebx,0);(V)t;});
ebx=M32(esp,16);
x3=({v16u8 t=(v16u8)x3;t[4]=(u8)M8(ebp+ebx,0);(V)t;});
ebx=M32(esp,272);
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(ebp+ebx,0);(V)t;});
ebx=M32(esp,96);
x3=({v16u8 t=(v16u8)x3;t[5]=(u8)M8(ebp+ebx,0);(V)t;});
ebx=M32(esp,512);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(ebp+ebx,0);(V)t;});
ebx=M32(esp,192);
x3=({v16u8 t=(v16u8)x3;t[6]=(u8)M8(ebp+ebx,0);(V)t;});
ebx=M32(esp,528);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(ebp+ebx,0);(V)t;});
ebx=M32(esp,112);
x3=({v16u8 t=(v16u8)x3;t[7]=(u8)M8(ebp+ebx,0);(V)t;});
eax=M8(ebp+eax,0);
x0=v_d(eax);
x0=({v16u8 t=(v16u8)x0;t[1]=(u8)M8(ebp+edx,0);(V)t;});
eax=M8(ebp+ecx,0);
x6=v_d(eax);
x6=({v16u8 t=(v16u8)x6;t[1]=(u8)M8(ebp+esi,0);(V)t;});
x6=({v16u8 t=(v16u8)x6;t[2]=(u8)M8(ebp+edi,0);(V)t;});
eax=M32(esp,544);
x6=({v16u8 t=(v16u8)x6;t[3]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,44);
x6=({v16u8 t=(v16u8)x6;t[4]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,48);
x6=({v16u8 t=(v16u8)x6;t[5]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,52);
x6=({v16u8 t=(v16u8)x6;t[6]=(u8)M8(ebp+eax,0);(V)t;});
x5=S_packuswb(x5,x2);
x2=S_packuswb(x2,x2);
x4=x5;
x7=S_pcmpeqd(x7,x7);
x4=S_pxor(x4,x7);
x7=S_pmovzxbw(x7,x3);
x3=S_pshufd(x3,x4,78);
x3=S_pmovzxbw(x3,x3);
MV(esp,416)=x3;
eax=M32(esp,56);
x6=({v16u8 t=(v16u8)x6;t[7]=(u8)M8(ebp+eax,0);(V)t;});
x7=S_pmullw(x7,x3);
x3=S_pmovzxbw(x3,x6);
x2=S_pmovzxbw(x2,x2);
MV(esp,432)=x2;
x3=S_pmullw(x3,x2);
x3=S_paddw(x3,x7);
x2=MV(esp,288);
x6=MV(esp,912);
x2=S_paddd(x2,x6);
eax=M32(esp,28);
x0=({v16u8 t=(v16u8)x0;t[2]=(u8)M8(ebp+eax,0);(V)t;});
M32(esp,272)=x2[1];
eax=M32(esp,36);
x0=({v16u8 t=(v16u8)x0;t[3]=(u8)M8(ebp+eax,0);(V)t;});
M32(esp,256)=x2[2];
eax=M32(esp,40);
x0=({v16u8 t=(v16u8)x0;t[4]=(u8)M8(ebp+eax,0);(V)t;});
M32(esp,240)=x2[3];
eax=M32(esp,32);
x0=({v16u8 t=(v16u8)x0;t[5]=(u8)M8(ebp+eax,0);(V)t;});
M32(esp,208)=x2[0];
x2=MV(esp,368);
x2=S_paddd(x2,x6);
eax=M32(esp,24);
x0=({v16u8 t=(v16u8)x0;t[6]=(u8)M8(ebp+eax,0);(V)t;});
M32(esp,128)=x2[1];
eax=M32(esp,8);
x0=({v16u8 t=(v16u8)x0;t[7]=(u8)M8(ebp+eax,0);(V)t;});
M32(esp,192)=x2[2];
M32(esp,112)=x2[3];
M32(esp,20)=x2[0];
x2=MV(esp,352);
x2=S_paddd(x2,x6);
M32(esp,96)=x2[1];
M32(esp,16)=x2[2];
M32(esp,12)=x2[3];
ebx=x2[0];
x2=MV(esp,400);
x2=S_paddd(x2,x6);
M32(esp,8)=x2[1];
M32(esp,24)=x2[2];
M32(esp,36)=x2[3];
M32(esp,32)=x2[0];
x2=MV(esp,64);
x2=S_paddd(x2,x6);
M32(esp,28)=x2[1];
M32(esp,40)=x2[2];
M32(esp,56)=x2[3];
M32(esp,44)=x2[0];
x2=MV(esp,144);
x2=S_paddd(x2,x6);
M32(esp,52)=x2[1];
M32(esp,48)=x2[2];
M32(esp,544)=x2[3];
M32(esp,184)=x2[0];
x2=MV(esp,224);
x2=S_paddd(x2,x6);
ecx=x2[1];
esi=x2[2];
edi=x2[3];
eax=x2[0];
x2=MV(esp,336);
x2=S_paddd(x2,x6);
M32(esp,388)=x2[1];
M32(esp,176)=x2[2];
M32(esp,180)=x2[3];
edx=x2[0];
x2=S_pmovzxbw(x2,x5);
x4=S_pmovzxbw(x4,x4);
x1=S_pmovzxbw(x1,x1);
x1=S_pmullw(x1,x4);
x5=x4;
MV(esp,528)=x4;
x0=S_pmovzxbw(x0,x0);
x0=S_pmullw(x0,x2);
x6=x2;
MV(esp,512)=x2;
x0=S_paddw(x0,x1);
ebx=M8(ebp+ebx,0);
x1=v_d(ebx);
ebx=M32(esp,96);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(ebp+ebx,0);(V)t;});
ebx=M32(esp,16);
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(ebp+ebx,0);(V)t;});
ebx=M32(esp,12);
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(ebp+ebx,0);(V)t;});
ebx=M32(esp,32);
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(ebp+ebx,0);(V)t;});
ebx=M32(esp,8);
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(ebp+ebx,0);(V)t;});
ebx=M32(esp,24);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(ebp+ebx,0);(V)t;});
ebx=M32(esp,36);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(ebp+ebx,0);(V)t;});
eax=M8(ebp+eax,0);
x4=v_d(eax);
x4=({v16u8 t=(v16u8)x4;t[1]=(u8)M8(ebp+ecx,0);(V)t;});
x4=({v16u8 t=(v16u8)x4;t[2]=(u8)M8(ebp+esi,0);(V)t;});
x4=({v16u8 t=(v16u8)x4;t[3]=(u8)M8(ebp+edi,0);(V)t;});
x4=({v16u8 t=(v16u8)x4;t[4]=(u8)M8(ebp+edx,0);(V)t;});
eax=M32(esp,388);
x4=({v16u8 t=(v16u8)x4;t[5]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,176);
x4=({v16u8 t=(v16u8)x4;t[6]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,180);
x4=({v16u8 t=(v16u8)x4;t[7]=(u8)M8(ebp+eax,0);(V)t;});
x1=S_pmovzxbw(x1,x1);
x2=MV(esp,416);
x1=S_pmullw(x1,x2);
x4=S_pmovzxbw(x4,x4);
x2=MV(esp,432);
x4=S_pmullw(x4,x2);
x4=S_paddw(x4,x1);
x7=MV(0x2958880u,0);
x3=S_paddw(x3,x7);
x1=x3;
x1=S_psrlw(x1,0x8ull);
x1=S_paddw(x1,x3);
eax=M32(esp,208);
eax=M8(ebp+eax,0);
x3=v_d(eax);
eax=M32(esp,272);
x3=({v16u8 t=(v16u8)x3;t[1]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,256);
x3=({v16u8 t=(v16u8)x3;t[2]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,240);
x3=({v16u8 t=(v16u8)x3;t[3]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,20);
x3=({v16u8 t=(v16u8)x3;t[4]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,128);
x3=({v16u8 t=(v16u8)x3;t[5]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,192);
x3=({v16u8 t=(v16u8)x3;t[6]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,112);
x3=({v16u8 t=(v16u8)x3;t[7]=(u8)M8(ebp+eax,0);(V)t;});
x3=S_pmovzxbw(x3,x3);
x3=S_pmullw(x3,x5);
eax=M32(esp,44);
eax=M8(ebp+eax,0);
x5=v_d(eax);
eax=M32(esp,28);
x5=({v16u8 t=(v16u8)x5;t[1]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,40);
x5=({v16u8 t=(v16u8)x5;t[2]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,56);
x5=({v16u8 t=(v16u8)x5;t[3]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,184);
x5=({v16u8 t=(v16u8)x5;t[4]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,52);
x5=({v16u8 t=(v16u8)x5;t[5]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,48);
x5=({v16u8 t=(v16u8)x5;t[6]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,544);
x5=({v16u8 t=(v16u8)x5;t[7]=(u8)M8(ebp+eax,0);(V)t;});
x5=S_pmovzxbw(x5,x5);
x5=S_pmullw(x5,x6);
x5=S_paddw(x5,x3);
x0=S_paddw(x0,x7);
x3=x0;
x3=S_psrlw(x3,0x8ull);
x3=S_paddw(x3,x0);
x4=S_paddw(x4,x7);
x6=x4;
x6=S_psrlw(x6,0x8ull);
x6=S_paddw(x6,x4);
x5=S_paddw(x5,x7);
x4=x5;
x4=S_psrlw(x4,0x8ull);
x4=S_paddw(x4,x5);
x1=S_psrlw(x1,0x8ull);
x2=MV(esp,624);
x1=S_pmullw(x1,x2);
x6=S_psrlw(x6,0x8ull);
x0=MV(esp,608);
x6=S_pmullw(x6,x0);
x6=S_paddw(x6,x1);
x3=S_psrlw(x3,0x8ull);
x3=S_pmullw(x3,x2);
x4=S_psrlw(x4,0x8ull);
x4=S_pmullw(x4,x0);
x4=S_paddw(x4,x3);
x6=S_paddw(x6,x7);
x0=x6;
x0=S_psrlw(x0,0x8ull);
x0=S_paddw(x0,x6);
x4=S_paddw(x4,x7);
x1=x4;
x1=S_psrlw(x1,0x8ull);
x1=S_paddw(x1,x4);
x3=MV(esp,400);
x5=MV(esp,896);
x3=S_paddd(x3,x5);
x6=MV(esp,352);
x4=x6;
x4=S_paddd(x4,x5);
M32(esp,192)=x4[1];
M32(esp,112)=x4[2];
M32(esp,128)=x4[3];
M32(esp,240)=x3[1];
M32(esp,256)=x3[2];
M32(esp,272)=x3[3];
edi=x4[0];
eax=M32(esp,60);
M8(eax-0x2u,0)=((v16u8)x1)[1];
M32(esp,208)=x3[0];
x4=MV(esp,224);
x3=x4;
x3=S_paddd(x3,x5);
ebx=x3[1];
M32(esp,12)=x3[2];
M32(esp,8)=x3[3];
ecx=x3[0];
x7=MV(esp,336);
x3=x7;
x3=S_paddd(x3,x5);
M32(esp,16)=x3[1];
M32(esp,96)=x3[2];
M32(esp,20)=x3[3];
esi=x3[0];
edx=M32(esp,396);
M32(esp,60)=eax;
M8(eax+edx-0x2u,0)=((v16u8)x1)[3];
eax=(eax+edx-0x2u);
M8(edx+eax,0)=((v16u8)x1)[5];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x1)[7];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x1)[9];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x1)[11];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x1)[13];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x1)[15];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x0)[1];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x0)[3];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x0)[5];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x0)[7];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x0)[9];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x0)[11];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x0)[13];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x0)[15];
edi=M8(ebp+edi,0);
x0=v_d(edi);
edi=M32(esp,192);
x0=({v16u8 t=(v16u8)x0;t[1]=(u8)M8(ebp+edi,0);(V)t;});
edi=M32(esp,112);
x0=({v16u8 t=(v16u8)x0;t[2]=(u8)M8(ebp+edi,0);(V)t;});
ecx=M8(ebp+ecx,0);
x1=v_d(ecx);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(ebp+ebx,0);(V)t;});
ecx=M32(esp,128);
x0=({v16u8 t=(v16u8)x0;t[3]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,12);
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,208);
x0=({v16u8 t=(v16u8)x0;t[4]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,8);
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(ebp+ecx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(ebp+esi,0);(V)t;});
x3=MV(esp,288);
x3=S_paddd(x3,x5);
ecx=M32(esp,240);
x0=({v16u8 t=(v16u8)x0;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,128)=x3[1];
ecx=M32(esp,16);
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,240)=x3[2];
ecx=M32(esp,256);
x0=({v16u8 t=(v16u8)x0;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,256)=x3[3];
ecx=M32(esp,96);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
ebx=x3[0];
x3=MV(esp,368);
x3=S_paddd(x3,x5);
ecx=M32(esp,272);
x0=({v16u8 t=(v16u8)x0;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,272)=x3[1];
ecx=M32(esp,20);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,192)=x3[2];
M32(esp,208)=x3[3];
M32(esp,112)=x3[0];
x3=MV(esp,64);
x3=S_paddd(x3,x5);
edi=x3[1];
M32(esp,8)=x3[2];
M32(esp,16)=x3[3];
ecx=x3[0];
x2=MV(esp,144);
x3=x2;
x3=S_paddd(x3,x5);
M32(esp,12)=x3[1];
M32(esp,96)=x3[2];
M32(esp,20)=x3[3];
esi=x3[0];
x0=S_pmovzxbw(x0,x0);
x3=S_pmovzxbw(x3,x1);
x1=MV(esp,416);
x0=S_pmullw(x0,x1);
x1=MV(esp,432);
x3=S_pmullw(x3,x1);
x3=S_paddw(x3,x0);
ebx=M8(ebp+ebx,0);
x0=v_d(ebx);
ebx=M32(esp,128);
x0=({v16u8 t=(v16u8)x0;t[1]=(u8)M8(ebp+ebx,0);(V)t;});
ecx=M8(ebp+ecx,0);
x1=v_d(ecx);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(ebp+edi,0);(V)t;});
ecx=M32(esp,240);
x0=({v16u8 t=(v16u8)x0;t[2]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,8);
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,256);
x0=({v16u8 t=(v16u8)x0;t[3]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,16);
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,112);
x0=({v16u8 t=(v16u8)x0;t[4]=(u8)M8(ebp+ecx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(ebp+esi,0);(V)t;});
ecx=M32(esp,272);
x0=({v16u8 t=(v16u8)x0;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,12);
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,192);
x0=({v16u8 t=(v16u8)x0;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,96);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,208);
x0=({v16u8 t=(v16u8)x0;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
x0=S_pmovzxbw(x0,x0);
ecx=M32(esp,20);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
x5=MV(esp,528);
x0=S_pmullw(x0,x5);
x1=S_pmovzxbw(x1,x1);
x5=MV(esp,512);
x1=S_pmullw(x1,x5);
x1=S_paddw(x1,x0);
x3=S_paddw(x3,MV(0x2958880u,0));
x0=x3;
x0=S_psrlw(x0,0x8ull);
x0=S_paddw(x0,x3);
x3=x6;
x6=MV(esp,880);
x3=S_paddd(x3,x6);
edi=x3[0];
M32(esp,112)=x3[1];
M32(esp,192)=x3[2];
M32(esp,208)=x3[3];
x3=MV(esp,400);
x3=S_paddd(x3,x6);
M32(esp,128)=x3[0];
M32(esp,240)=x3[1];
M32(esp,256)=x3[2];
M32(esp,272)=x3[3];
x3=x4;
x3=S_paddd(x3,x6);
ebx=x3[0];
ecx=x3[1];
esi=x3[2];
M32(esp,8)=x3[3];
x3=x7;
x3=S_paddd(x3,x6);
M32(esp,12)=x3[0];
M32(esp,16)=x3[1];
M32(esp,96)=x3[2];
M32(esp,20)=x3[3];
edi=M8(ebp+edi,0);
x4=v_d(edi);
edi=M32(esp,112);
x4=({v16u8 t=(v16u8)x4;t[1]=(u8)M8(ebp+edi,0);(V)t;});
edi=M8(ebp+ebx,0);
x5=v_d(edi);
x5=({v16u8 t=(v16u8)x5;t[1]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,192);
x4=({v16u8 t=(v16u8)x4;t[2]=(u8)M8(ebp+ecx,0);(V)t;});
x5=({v16u8 t=(v16u8)x5;t[2]=(u8)M8(ebp+esi,0);(V)t;});
ecx=M32(esp,208);
x4=({v16u8 t=(v16u8)x4;t[3]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,8);
x5=({v16u8 t=(v16u8)x5;t[3]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,128);
x4=({v16u8 t=(v16u8)x4;t[4]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,12);
x5=({v16u8 t=(v16u8)x5;t[4]=(u8)M8(ebp+ecx,0);(V)t;});
x7=MV(0x2958880u,0);
x1=S_paddw(x1,x7);
x3=x1;
x3=S_psrlw(x3,0x8ull);
x3=S_paddw(x3,x1);
x1=MV(esp,288);
x1=S_paddd(x1,x6);
ecx=M32(esp,240);
x4=({v16u8 t=(v16u8)x4;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,128)=x1[1];
ecx=M32(esp,16);
x5=({v16u8 t=(v16u8)x5;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,240)=x1[2];
ecx=M32(esp,256);
x4=({v16u8 t=(v16u8)x4;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,256)=x1[3];
ecx=M32(esp,96);
x5=({v16u8 t=(v16u8)x5;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
ebx=x1[0];
x1=MV(esp,368);
x1=S_paddd(x1,x6);
ecx=M32(esp,272);
x4=({v16u8 t=(v16u8)x4;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,272)=x1[1];
ecx=M32(esp,20);
x5=({v16u8 t=(v16u8)x5;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,192)=x1[2];
M32(esp,208)=x1[3];
M32(esp,112)=x1[0];
x1=MV(esp,64);
x1=S_paddd(x1,x6);
edi=x1[1];
M32(esp,8)=x1[2];
M32(esp,16)=x1[3];
ecx=x1[0];
x2=S_paddd(x2,x6);
M32(esp,12)=x2[1];
M32(esp,96)=x2[2];
M32(esp,20)=x2[3];
esi=x2[0];
x1=S_pmovzxbw(x1,x4);
x4=S_pmovzxbw(x4,x5);
x2=MV(esp,416);
x1=S_pmullw(x1,x2);
x2=MV(esp,432);
x4=S_pmullw(x4,x2);
x4=S_paddw(x4,x1);
ebx=M8(ebp+ebx,0);
x1=v_d(ebx);
ebx=M32(esp,128);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(ebp+ebx,0);(V)t;});
ecx=M8(ebp+ecx,0);
x5=v_d(ecx);
x5=({v16u8 t=(v16u8)x5;t[1]=(u8)M8(ebp+edi,0);(V)t;});
ecx=M32(esp,240);
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,8);
x5=({v16u8 t=(v16u8)x5;t[2]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,256);
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,16);
x5=({v16u8 t=(v16u8)x5;t[3]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,112);
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(ebp+ecx,0);(V)t;});
x5=({v16u8 t=(v16u8)x5;t[4]=(u8)M8(ebp+esi,0);(V)t;});
ecx=M32(esp,272);
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,12);
x5=({v16u8 t=(v16u8)x5;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,192);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,96);
x5=({v16u8 t=(v16u8)x5;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,208);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
x1=S_pmovzxbw(x1,x1);
ecx=M32(esp,20);
x5=({v16u8 t=(v16u8)x5;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
x2=MV(esp,528);
x1=S_pmullw(x1,x2);
x5=S_pmovzxbw(x5,x5);
x2=MV(esp,512);
x5=S_pmullw(x5,x2);
x5=S_paddw(x5,x1);
x4=S_paddw(x4,x7);
x1=x4;
x1=S_psrlw(x1,0x8ull);
x1=S_paddw(x1,x4);
x5=S_paddw(x5,x7);
x4=x5;
x4=S_psrlw(x4,0x8ull);
x4=S_paddw(x4,x5);
x0=S_psrlw(x0,0x8ull);
x1=S_psrlw(x1,0x8ull);
x2=MV(esp,624);
x0=S_pmullw(x0,x2);
x5=MV(esp,608);
x1=S_pmullw(x1,x5);
x1=S_paddw(x1,x0);
x3=S_psrlw(x3,0x8ull);
x3=S_pmullw(x3,x2);
x4=S_psrlw(x4,0x8ull);
x4=S_pmullw(x4,x5);
x4=S_paddw(x4,x3);
x1=S_paddw(x1,x7);
x0=x1;
x0=S_psrlw(x0,0x8ull);
x0=S_paddw(x0,x1);
x4=S_paddw(x4,x7);
x1=x4;
x1=S_psrlw(x1,0x8ull);
x1=S_paddw(x1,x4);
x3=MV(esp,352);
x4=MV(esp,864);
x3=S_paddd(x3,x4);
M32(esp,192)=x3[1];
M32(esp,112)=x3[2];
M32(esp,128)=x3[3];
M32(esp,20)=x3[0];
x6=MV(esp,400);
x3=x6;
x3=S_paddd(x3,x4);
M32(esp,240)=x3[1];
M32(esp,256)=x3[2];
M32(esp,272)=x3[3];
M32(esp,208)=x3[0];
x3=MV(esp,224);
x3=S_paddd(x3,x4);
esi=x3[1];
M32(esp,24)=x3[2];
M32(esp,8)=x3[3];
ecx=x3[0];
x3=MV(esp,336);
x3=S_paddd(x3,x4);
M32(esp,12)=x3[1];
M32(esp,16)=x3[2];
M32(esp,96)=x3[3];
ebx=x3[0];
edi=M32(esp,60);
M8(edi-0x1u,0)=((v16u8)x1)[1];
eax=eax+edx;
edi=M32(esp,492);
M8(edi+eax,0)=((v16u8)x1)[3];
eax=eax+edi;
M8(edx+eax,0)=((v16u8)x1)[5];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x1)[7];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x1)[9];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x1)[11];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x1)[13];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x1)[15];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x0)[1];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x0)[3];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x0)[5];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x0)[7];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x0)[9];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x0)[11];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x0)[13];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x0)[15];
edi=M32(esp,20);
edi=M8(ebp+edi,0);
x0=v_d(edi);
edi=M32(esp,192);
x0=({v16u8 t=(v16u8)x0;t[1]=(u8)M8(ebp+edi,0);(V)t;});
edi=M32(esp,112);
x0=({v16u8 t=(v16u8)x0;t[2]=(u8)M8(ebp+edi,0);(V)t;});
ecx=M8(ebp+ecx,0);
x1=v_d(ecx);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(ebp+esi,0);(V)t;});
ecx=M32(esp,128);
x0=({v16u8 t=(v16u8)x0;t[3]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,24);
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,208);
x0=({v16u8 t=(v16u8)x0;t[4]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,8);
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(ebp+ecx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(ebp+ebx,0);(V)t;});
x5=MV(esp,288);
x3=x5;
x3=S_paddd(x3,x4);
ecx=M32(esp,240);
x0=({v16u8 t=(v16u8)x0;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,20)=x3[1];
ecx=M32(esp,12);
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,192)=x3[2];
ecx=M32(esp,256);
x0=({v16u8 t=(v16u8)x0;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,112)=x3[3];
ecx=M32(esp,16);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
ebx=x3[0];
x2=MV(esp,368);
x3=x2;
x3=S_paddd(x3,x4);
ecx=M32(esp,272);
x0=({v16u8 t=(v16u8)x0;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,208)=x3[1];
ecx=M32(esp,96);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,128)=x3[2];
M32(esp,256)=x3[3];
M32(esp,16)=x3[0];
x3=MV(esp,64);
x3=S_paddd(x3,x4);
M32(esp,36)=x3[1];
M32(esp,24)=x3[2];
M32(esp,8)=x3[3];
M32(esp,28)=x3[0];
x3=MV(esp,144);
x3=S_paddd(x3,x4);
M32(esp,12)=x3[1];
M32(esp,96)=x3[2];
M32(esp,240)=x3[3];
M32(esp,32)=x3[0];
x3=S_pmovzxbw(x3,x0);
x1=S_pmovzxbw(x1,x1);
x0=MV(esp,416);
x3=S_pmullw(x3,x0);
x0=MV(esp,432);
x1=S_pmullw(x1,x0);
x1=S_paddw(x1,x3);
MV(esp,272)=x1;
x7=MV(esp,848);
x1=x5;
x1=S_paddd(x1,x7);
ecx=x1[0];
esi=x1[1];
edi=x1[2];
M32(esp,176)=x1[3];
x2=S_paddd(x2,x7);
M32(esp,180)=x2[0];
M32(esp,184)=x2[1];
M32(esp,40)=x2[2];
M32(esp,288)=x2[3];
x1=MV(esp,352);
x1=S_paddd(x1,x7);
M32(esp,44)=x1[0];
M32(esp,544)=x1[1];
M32(esp,48)=x1[2];
M32(esp,52)=x1[3];
x1=x6;
x1=S_paddd(x1,x7);
M32(esp,56)=x1[0];
M32(esp,352)=x1[1];
M32(esp,400)=x1[2];
M32(esp,368)=x1[3];
ebx=M8(ebp+ebx,0);
x1=v_d(ebx);
ebx=M32(esp,20);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(ebp+ebx,0);(V)t;});
ebx=M32(esp,28);
ebx=M8(ebp+ebx,0);
x3=v_d(ebx);
ebx=M32(esp,36);
x3=({v16u8 t=(v16u8)x3;t[1]=(u8)M8(ebp+ebx,0);(V)t;});
ebx=M32(esp,192);
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(ebp+ebx,0);(V)t;});
ebx=M32(esp,24);
x3=({v16u8 t=(v16u8)x3;t[2]=(u8)M8(ebp+ebx,0);(V)t;});
ebx=M32(esp,112);
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(ebp+ebx,0);(V)t;});
ebx=M32(esp,8);
x3=({v16u8 t=(v16u8)x3;t[3]=(u8)M8(ebp+ebx,0);(V)t;});
ebx=M32(esp,16);
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(ebp+ebx,0);(V)t;});
ebx=M32(esp,32);
x3=({v16u8 t=(v16u8)x3;t[4]=(u8)M8(ebp+ebx,0);(V)t;});
ecx=M8(ebp+ecx,0);
x5=v_d(ecx);
x5=({v16u8 t=(v16u8)x5;t[1]=(u8)M8(ebp+esi,0);(V)t;});
ecx=M32(esp,208);
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
x5=({v16u8 t=(v16u8)x5;t[2]=(u8)M8(ebp+edi,0);(V)t;});
ecx=M32(esp,12);
x3=({v16u8 t=(v16u8)x3;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,176);
x5=({v16u8 t=(v16u8)x5;t[3]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,128);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,180);
x5=({v16u8 t=(v16u8)x5;t[4]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,96);
x3=({v16u8 t=(v16u8)x3;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,184);
x5=({v16u8 t=(v16u8)x5;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,44);
ecx=M8(ebp+ecx,0);
x4=v_d(ecx);
ecx=M32(esp,544);
x4=({v16u8 t=(v16u8)x4;t[1]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,40);
x5=({v16u8 t=(v16u8)x5;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,48);
x4=({v16u8 t=(v16u8)x4;t[2]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,256);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,52);
x4=({v16u8 t=(v16u8)x4;t[3]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,240);
x3=({v16u8 t=(v16u8)x3;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,56);
x4=({v16u8 t=(v16u8)x4;t[4]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,288);
x5=({v16u8 t=(v16u8)x5;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
x6=S_pmovzxbw(x6,x1);
ecx=M32(esp,352);
x4=({v16u8 t=(v16u8)x4;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
x0=MV(esp,528);
x6=S_pmullw(x6,x0);
x1=S_pmovzxbw(x1,x3);
ecx=M32(esp,400);
x4=({v16u8 t=(v16u8)x4;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
x2=MV(esp,512);
x1=S_pmullw(x1,x2);
x1=S_paddw(x1,x6);
ecx=M32(esp,368);
x4=({v16u8 t=(v16u8)x4;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
x4=S_pmovzxbw(x4,x4);
x2=MV(esp,416);
x4=S_pmullw(x4,x2);
x3=S_pmovzxbw(x3,x5);
x3=S_pmullw(x3,x0);
x2=MV(esp,64);
x2=S_paddd(x2,x7);
esi=x2[1];
M32(esp,64)=x2[2];
edi=x2[0];
M32(esp,288)=x2[3];
x2=MV(esp,224);
x2=S_paddd(x2,x7);
M32(esp,368)=x2[1];
ebx=x2[2];
ecx=x2[0];
M32(esp,224)=x2[3];
edi=M8(ebp+edi,0);
x2=v_d(edi);
x2=({v16u8 t=(v16u8)x2;t[1]=(u8)M8(ebp+esi,0);(V)t;});
x6=MV(esp,336);
x6=S_paddd(x6,x7);
ecx=M8(ebp+ecx,0);
M32(esp,336)=x6[1];
x5=v_d(ecx);
ecx=M32(esp,368);
x5=({v16u8 t=(v16u8)x5;t[1]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=x6[2];
x5=({v16u8 t=(v16u8)x5;t[2]=(u8)M8(ebp+ebx,0);(V)t;});
esi=x6[3];
edi=x6[0];
ebx=M32(esp,224);
x5=({v16u8 t=(v16u8)x5;t[3]=(u8)M8(ebp+ebx,0);(V)t;});
x6=MV(esp,144);
x6=S_paddd(x6,x7);
x5=({v16u8 t=(v16u8)x5;t[4]=(u8)M8(ebp+edi,0);(V)t;});
M32(esp,144)=x6[1];
edi=M32(esp,336);
x5=({v16u8 t=(v16u8)x5;t[5]=(u8)M8(ebp+edi,0);(V)t;});
edi=x6[2];
x5=({v16u8 t=(v16u8)x5;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=x6[3];
ebx=x6[0];
x5=({v16u8 t=(v16u8)x5;t[7]=(u8)M8(ebp+esi,0);(V)t;});
x7=MV(0x2958880u,0);
x6=MV(esp,272);
x6=S_paddw(x6,x7);
x5=S_pmovzxbw(x5,x5);
x0=MV(esp,432);
x5=S_pmullw(x5,x0);
x0=x6;
x6=S_psrlw(x6,0x8ull);
x6=S_paddw(x6,x0);
esi=M32(esp,64);
x2=({v16u8 t=(v16u8)x2;t[2]=(u8)M8(ebp+esi,0);(V)t;});
esi=M32(esp,288);
x2=({v16u8 t=(v16u8)x2;t[3]=(u8)M8(ebp+esi,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[4]=(u8)M8(ebp+ebx,0);(V)t;});
esi=M32(esp,144);
x2=({v16u8 t=(v16u8)x2;t[5]=(u8)M8(ebp+esi,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[6]=(u8)M8(ebp+edi,0);(V)t;});
x2=({v16u8 t=(v16u8)x2;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
x5=S_paddw(x5,x4);
x0=S_pmovzxbw(x0,x2);
x2=MV(esp,512);
x0=S_pmullw(x0,x2);
x1=S_paddw(x1,x7);
x0=S_paddw(x0,x3);
x2=x1;
x2=S_psrlw(x2,0x8ull);
x5=S_paddw(x5,x7);
x2=S_paddw(x2,x1);
x0=S_paddw(x0,x7);
x4=x7;
x1=x5;
x1=S_psrlw(x1,0x8ull);
x1=S_paddw(x1,x5);
x5=MV(0x3995230u,0);
x3=x0;
x3=S_psrlw(x3,0x8ull);
x3=S_paddw(x3,x0);
x6=S_psrlw(x6,0x8ull);
x1=S_psrlw(x1,0x8ull);
x0=MV(esp,624);
x6=S_pmullw(x6,x0);
x7=MV(esp,608);
x1=S_pmullw(x1,x7);
x1=S_paddw(x1,x6);
x6=MV(esp,832);
x2=S_psrlw(x2,0x8ull);
x2=S_pmullw(x2,x0);
x3=S_psrlw(x3,0x8ull);
x3=S_pmullw(x3,x7);
x3=S_paddw(x3,x2);
x1=S_paddw(x1,x4);
x3=S_paddw(x3,x4);
x0=x1;
x0=S_psrlw(x0,0x8ull);
x0=S_paddw(x0,x1);
x1=x3;
x1=S_psrlw(x1,0x8ull);
x1=S_paddw(x1,x3);
ecx=M32(esp,60);
M8(ecx,0)=((v16u8)x1)[1];
eax=eax+edx;
esi=M32(esp,492);
M8(esi+eax,0)=((v16u8)x1)[3];
eax=eax+esi;
M8(edx+eax,0)=((v16u8)x1)[5];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x1)[7];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x1)[9];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x1)[11];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x1)[13];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x1)[15];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x0)[1];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x0)[3];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x0)[5];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x0)[7];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x0)[9];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x0)[11];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x0)[13];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x0)[15];
eax=ecx;
eax=eax+M32(esp,592);
M32(esp,60)=eax;
eax=M32(esp,604);
eax=eax+0x10u;
{u32 t=(esp+600);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!((i32)fr==0)){goto L486340;}
L48878d:;
{u32 a=M32(esp,456),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,396);
x2=MV(esp,736);
if(((i32)fa<=(i32)fb)){goto L4860c0;}
L4887aa:;
x1=v_d(M32(esp,484));
ecx=S_tt(v_f(x1));
eax=ecx;
edi=M32(esp,460);
eax=eax-edi;
esi=eax;
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax-esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,312);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4887ca);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=esi&M32(esp,320);
esi=esi+edx;
esi=esi&M32(esp,164);
edx=esi;
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx+M32(esp,316);
{u32 a=M32(esp,168),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=esi;}
eax=M32(esp,324);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=0x0u;
if(((i32)fr<0)){edx=eax;}
edx=edx+edi;
esi=ecx;
M32(esp,64)=ecx;
{u32 a=M32(esp,172),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,308);
if(((i32)fa>(i32)fb)){ecx=esi;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edi;}
eax=esi;
{u32 b=edi,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edx;}
{u32 a=M32(esp,172),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=edx;}
{u32 a=eax;u32 r=a+1;eax=r;}
esi=eax;
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax-esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,312);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x488844);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=esi&M32(esp,320);
esi=esi+edx;
esi=esi&M32(esp,164);
eax=esi;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+M32(esp,316);
{u32 a=M32(esp,168),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=esi;}
edx=M32(esp,324);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=edx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=0x0u;
if(((i32)fr<0)){eax=edx;}
eax=eax+edi;
edx=M32(esp,64);
esi=(edx+2);
edx=M32(esp,172);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=edx;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edi;}
edx=M32(esp,64);
{u32 a=M32(esp,448),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){esi=eax;}
{u32 a=M32(esp,308),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=eax;}
eax=M32(esp,384);
ecx=ecx*eax;
edx=M32(esp,480);
edi=(ecx+edx);
M32(esp,416)=edi;
esi=esi*eax;
x0=S_roundss(x0,x1,11);
x1=S_subss(x1,x0);
x1=S_mulss(x1,v_d(M32(0x3990c84u,0)));
eax=S_tt(v_f(x1));
edx=(esi+edx);
M32(esp,60)=edx;
edx=(u8)eax;
M32(esp,512)=edx;
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
edi=M32(esp,476);
edx=(ecx+edi);
M32(esp,528)=edx;
edx=M32(esp,472);
ecx=ecx+edx;
M32(esp,352)=ecx;
ecx=(esi+edi);
M32(esp,624)=ecx;
esi=esi+edx;
M32(esp,432)=esi;
eax=(u8)eax;
M32(esp,608)=eax;
eax=M32(esp,572);
ecx=M32(esp,464);
M32(esp,144)=ecx;
ecx=M32(esp,456);
goto L488b92;
L488960:;
{u32 a=M32(esp,596),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=edx;}
{u32 a=M32(esp,488),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=edx;}
x1=S_roundss(x1,x0,11);
x0=S_subss(x0,x1);
esi=esi*ebx;
eax=eax*ebx;
ebx=M32(esp,416);
ecx=(esi+ebx);
edi=M8(ebp+ecx,0);
x0=S_mulss(x0,v_d(M32(0x3990c84u,0)));
edx=S_tt(v_f(x0));
ecx=(u8)edx;
{u8 a=(u8)edx;u8 r=~a;edx=(edx&0xffffff00u)|(u8)(r);}
edx=(u8)edx;
M32(esp,64)=edx;
edi=edi*edx;
ebx=ebx+eax;
ebx=M8(ebp+ebx,0);
ebx=ebx*ecx;
edx=ecx;
M32(esp,288)=ecx;
edi=(edi+ebx+128);
edi=(u16)edi;
ebx=edi;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edi;
ebx=(u8)(ebx>>8);
ecx=M32(esp,60);
edi=(esi+ecx);
edi=M8(ebp+edi,0);
edi=edi*M32(esp,64);
ecx=ecx+eax;
ecx=M8(ebp+ecx,0);
ecx=ecx*edx;
ecx=(ecx+edi+128);
edi=(u16)ecx;
ecx=edi;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edi;
edx=M16(esp,608);
M32(esp,336)=edx;
ebx=ebx*edx;
ecx=(u8)(ecx>>8);
edx=M16(esp,512);
M32(esp,224)=edx;
ecx=ecx*edx;
ecx=(ecx+ebx+128);
ecx=(u16)ecx;
ebx=ecx;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+ecx;
ecx=M32(esp,144);
M8(ecx-0x2u,0)=(u8)(ebx>>8);
edi=M32(esp,528);
ecx=(esi+edi);
ecx=M8(ebp+ecx,0);
edx=M32(esp,64);
ecx=ecx*edx;
ebx=(eax+edi);
ebx=M8(ebp+ebx,0);
ebx=ebx*M32(esp,288);
ecx=(ebx+ecx+128);
ecx=(u16)ecx;
ebx=ecx;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+ecx;
edi=M32(esp,624);
ecx=(esi+edi);
ecx=M8(ebp+ecx,0);
ecx=ecx*edx;
edi=edi+eax;
edi=M8(ebp+edi,0);
edx=M32(esp,288);
edi=edi*edx;
ecx=(edi+ecx+128);
edi=(u16)ecx;
ecx=edi;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edi;
edi=(u8)(ebx>>8);
edi=edi*M32(esp,336);
ecx=(u8)(ecx>>8);
ecx=ecx*M32(esp,224);
ecx=(ecx+edi+128);
ecx=(u16)ecx;
ebx=ecx;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+ecx;
ecx=M32(esp,144);
M8(ecx-0x1u,0)=(u8)(ebx>>8);
edi=M32(esp,352);
ecx=(esi+edi);
ecx=M8(ebp+ecx,0);
ecx=ecx*M32(esp,64);
edi=edi+eax;
edi=M8(ebp+edi,0);
edi=edi*edx;
ecx=(edi+ecx+128);
ecx=(u16)ecx;
ebx=ecx;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+ecx;
ebx=(u8)(ebx>>8);
ebx=ebx*M32(esp,336);
edi=M32(esp,432);
esi=esi+edi;
ecx=M8(ebp+esi,0);
ecx=ecx*M32(esp,64);
eax=eax+edi;
eax=M8(ebp+eax,0);
eax=eax*edx;
eax=(eax+ecx+128);
eax=(u16)eax;
ecx=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=(u8)(ecx>>8);
eax=eax*M32(esp,224);
eax=(eax+ebx+128);
ebx=M32(esp,396);
eax=(u16)eax;
ecx=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=M32(esp,144);
M8(eax,0)=(u8)(ecx>>8);
eax=eax+ebx;
M32(esp,144)=eax;
eax=M32(esp,368);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,400);
{u32 a=ecx;u32 r=a-1;ecx=r;fr=r;}
if(((i32)fr==0)){goto L4860c0;}
L488b92:;
M32(esp,400)=ecx;
M32(esp,368)=eax;
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x0=S_divss(x0,x2);
ecx=S_tt(v_f(x0));
eax=ecx;
edi=M32(esp,508);
eax=eax-edi;
esi=eax;
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax-esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,496);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x488bc2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=esi&M32(esp,500);
esi=esi+edx;
esi=esi&M32(esp,328);
edx=esi;
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx+M32(esp,392);
{u32 a=M32(esp,504),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=esi;}
{u32 a=M32(esp,188),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L488c90;}
L488bfb:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L488c9f;}
L488c03:;
esi=ecx;
{u32 a=M32(esp,332),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L488cb0;}
L488c12:;
edx=edx+edi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L488c1a;}
L488c18:;
esi=edi;
L488c1a:;
eax=ecx;
{u32 b=edi,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edx;}
{u32 a=M32(esp,332),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=edx;}
{u32 a=eax;u32 r=a+1;eax=r;}
edi=eax;
{u32 n=31;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=eax-edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,496);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x488c34);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=edi&M32(esp,500);
edi=edi+edx;
edi=edi&M32(esp,328);
edx=edi;
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx+M32(esp,392);
{u32 a=M32(esp,504),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=edi;}
{u32 a=M32(esp,188),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L488cd0;}
L488c69:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L488cdb;}
L488c6d:;
eax=(ecx+2);
{u32 a=M32(esp,332),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,508);
if(((i32)fa<=(i32)fb)){goto L488cf0;}
L488c80:;
edx=edx+edi;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L488960;}
L488c8b:;
goto L488d02;
L488c90:;
edx=M32(esp,188);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L488c03;}
L488c9f:;
edx=0;
esi=ecx;
{u32 a=M32(esp,332),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L488c12;}
L488cb0:;
esi=M32(esp,488);
edx=edx+edi;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L488c18;}
L488cc1:;
goto L488c1a;
L488cd0:;
edx=M32(esp,188);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L488c6d;}
L488cdb:;
edx=0;
eax=(ecx+2);
{u32 a=M32(esp,332),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,508);
if(((i32)fa>(i32)fb)){goto L488c80;}
L488cf0:;
eax=M32(esp,332);
edx=edx+edi;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L488960;}
L488d02:;
eax=edi;
goto L488960;
L488d09:;
eax=0;
esp=esp+0x3bcu;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
