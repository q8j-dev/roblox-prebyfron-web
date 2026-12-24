#include "web.h"
u32 f_46dcd0(u32,u32);
u32 f_46ff20(u32,u32);
u32 f_269ff50(u32,u32);
u32 f_4907f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L4907f0:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0x3acu;
eax=M32(esp,968);
ecx=M32(eax,16);
ebx=M32(eax,36);
esi=M32(eax,52);
edi=(ebx+ecx);
edx=esi;
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx+M32(eax,80);
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=esi;}
esi=(ebx-0x1u);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=esi;}
esi=0;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){edx=esi;}
edx=edx+ecx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
ebp=(ebx+ecx-0x1u);
if(((i32)fr>0)){ebp=esi;}
{u32 a=ebp,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebp=ecx;}
{u8 a=M8(eax,56),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ebp=edx;}
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
edi=ebx;
esi=M32(esp,964);
if(((i32)fr<=0)){ebp=edx;}
ebx=M32(eax,24);
{u32 n=2;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
ebx=ebx+0xfffffffcu;
{u32 a=ebx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebx=esi;}
ebx=ebx+M32(eax,32);
esi=M32(eax,4);
ebp=ebp-ecx;
ebp=ebp-M32(eax,60);
M32(esp,132)=ebp;
M32(esp,56)=esi;
ecx=esi;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,84)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebp=r;}
M32(esp,52)=ebp;
edx=esi;
{u32 n=30;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(esi+esi);
ecx=eax;
ecx=ecx^edx;
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx+ecx;
M32(esp,80)=edx;
M32(esp,76)=eax;
eax=eax|ebp;
M32(esp,72)=eax;
esi=M32(esp,968);
ebp=M32(esi,8);
eax=0x1u;
eax=eax-ebp;
M32(esp,96)=eax;
eax=M32(esi,0);
ecx=eax;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,64)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
M32(esp,88)=ecx;
ecx=eax;
{u32 n=30;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=(eax+eax);
M32(esp,152)=edx;
edx=edx^ecx;
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx+edx;
M32(esp,356)=ecx;
ecx=M32(esi,28);
M32(esp,468)=ecx;
ecx=ecx*edi;
edx=M32(esi,40);
M32(esp,464)=edx;
M32(esp,472)=ebx;
edx=edx*ebx;
ecx=ecx+edx;
ebx=M32(esi,72);
M32(esp,460)=ebx;
ebx=ebx*edi;
ebx=ebx+edx;
edx=M32(esi,64);
ecx=ecx-edx;
ebx=ebx-edx;
edx=M32(esi,92);
ecx=ecx+edx;
M32(esp,336)=ecx;
ebx=ebx+edx;
M32(esp,332)=ebx;
x2=v_d(M32(esi,44));
ebx=esi;
esi=M32(esp,152);
x0=v_d(esi);
x1=v_d(eax);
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
MV(esp,688)=x0;
x0=v_d(ebp);
x0=S_pshufd(x0,x0,0);
MV(esp,32)=x0;
x4=S_pxor(x4,x7);
ecx=(ebp+eax);
M32(esp,92)=ecx;
x0=v_d(ecx);
x7=S_pshufd(x7,x0,0);
edx=(eax+eax-0x1u);
x0=v_d(edx);
x0=S_pshufd(x0,x0,0);
MV(esp,432)=x0;
x0=v_d(M32(esp,64));
x0=S_pshufd(x0,x0,0);
MV(esp,752)=x0;
M32(esp,360)=eax;
eax=(ebp+eax-0x1u);
M32(esp,344)=eax;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,672)=x0;
x0=v_d(edi);
x0=S_pshufd(x0,x0,0);
MV(esp,864)=x0;
{u32 t=(esp+52);u32 a=M32(t,0);u32 r=~a;M32(t,0)=r;}
x0=v_d(M32(esp,96));
x0=S_pshufd(x0,x0,0);
MV(esp,848)=x0;
M32(esp,488)=ebp;
eax=(ebp-0x1u);
M32(esp,484)=eax;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,832)=x0;
ebp=esi;
eax=M32(esp,88);
ebp=ebp|eax;
M32(esp,352)=ebp;
{u32 a=eax;u32 r=~a;eax=r;}
M32(esp,88)=eax;
M32(esp,156)=edi;
eax=edi;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,480)=eax;
edx=ebx;
eax=M32(ebx,12);
ecx=M32(ebx,20);
M32(esp,128)=ecx;
ecx=M32(ebx,68);
M32(esp,324)=ecx;
ecx=M32(ebx,76);
M32(esp,320)=ecx;
ecx=M32(ebx,84);
M32(esp,348)=ecx;
esi=M32(esp,56);
ecx=(eax+esi);
M32(esp,124)=ecx;
ecx=(eax-0x1u);
M32(esp,316)=ecx;
M32(esp,328)=eax;
eax=(eax+esi-0x1u);
M32(esp,68)=eax;
ecx=0;
x0=v_d(M32(ebx,48));
M32(esp,456)=x0[0];
MV(esp,784)=x2;
MV(esp,736)=x3;
MV(esp,720)=x4;
MV(esp,816)=x6;
MV(esp,704)=x5;
MV(esp,800)=x7;
goto L490b46;
L490b20:;
ecx=M32(esp,476);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(esp,464);
{u32 t=(esp+336),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+332),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L492549;}
L490b46:;
eax=M32(esp,472);
M32(esp,476)=ecx;
eax=eax+ecx;
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x0=S_divss(x0,v_d(M32(esp,456)));
M32(esp,340)=x0[0];
{u32 a=M32(esp,320),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x5=MV(esp,688);
x6=MV(esp,32);
x4=MV(0x3995230u,0);
if(((i32)fa<=(i32)fb)){goto L4921bd;}
L490b93:;
x1=v_d(M32(esp,340));
ebx=S_tt(v_f(x1));
eax=ebx;
ecx=M32(esp,328);
eax=eax-ecx;
esi=eax;
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax-esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,72);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x490bb3);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=esi&M32(esp,80);
esi=esi+edx;
esi=esi&M32(esp,52);
edx=esi;
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx+M32(esp,76);
{u32 a=M32(esp,56),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=esi;}
eax=M32(esp,84);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=0x0u;
if(((i32)fr<0)){edx=eax;}
edx=edx+ecx;
ebp=M32(esp,124);
{u32 a=ebp,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,68);
if(((i32)fa>(i32)fb)){esi=ebx;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=ecx;}
eax=ebx;
{u32 b=ecx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edx;}
{u32 a=ebp,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=edx;}
esi=esi*M32(esp,128);
esi=esi+M32(esp,132);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=eax;
{u32 n=31;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=eax-edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,72);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x490c1b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=edi&M32(esp,80);
edi=edi+edx;
edi=edi&M32(esp,52);
edx=edi;
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx+M32(esp,76);
{u32 a=M32(esp,56),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=edi;}
eax=M32(esp,84);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=0x0u;
if(((i32)fr<0)){edx=eax;}
edx=edx+ecx;
eax=(ebx+2);
{u32 a=ebp,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ebp;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
{u32 a=M32(esp,316),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=edx;}
{u32 a=M32(esp,68),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=edx;}
eax=eax*M32(esp,128);
eax=eax+M32(esp,132);
x0=S_roundss(x0,x1,11);
x1=S_subss(x1,x0);
x0=v_d(esi);
x1=S_mulss(x1,v_d(M32(0x3990c84u,0)));
ecx=S_tt(v_f(x1));
x0=S_pshufd(x0,x0,0);
MV(esp,912)=x0;
edx=(u8)ecx;
{u8 a=(u8)ecx;u8 r=~a;ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=(u8)ecx;
x0=v_d(ecx);
x0=S_pshuflw(x0,x0,224);
x0=S_pshufd(x0,x0,0);
MV(esp,896)=x0;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,768)=x0;
x0=v_d(edx);
x0=S_pshuflw(x0,x0,224);
x0=S_pshufd(x0,x0,0);
MV(esp,880)=x0;
eax=M32(esp,468);
ecx=M32(esp,336);
M32(esp,364)=ecx;
ecx=M32(esp,320);
M32(esp,492)=ecx;

L490d10:;
M32(esp,540)=eax;
x0=v_d(eax);
x2=S_pshufd(x2,x0,0);
x0=x2;
x1=x2;
x3=x2;
x3=S_paddd(x3,x4);
x2=S_paddd(x2,MV(0x3995350u,0));
x4=S_cvtdq2ps(x4,x2);
x2=S_cvtdq2ps(x2,x3);
x2=S_divps(x2,x5);
MV(esp,656)=x2;
x4=S_divps(x4,x5);
MV(esp,640)=x4;
x4=S_cvttps2dq(x4,x4);
MV(esp,288)=x4;
x2=S_cvttps2dq(x2,x2);
MV(esp,224)=x2;
x2=S_psubd(x2,x6);
x4=S_psubd(x4,x6);
x3=x4;
x3=S_psrad(x3,0x1full);
MV(esp,192)=x3;
x6=x2;
x6=S_psrad(x6,0x1full);
MV(esp,544)=x6;
x2=S_psubd(x2,x6);
x4=S_psubd(x4,x3);
eax=x4[1];
ecx=x4[2];
esi=x4[3];
M32(esp,416)=x2[1];
edi=x4[0];
M32(esp,384)=x2[0];
M32(esp,256)=x2[2];
M32(esp,368)=x2[3];
x0=S_paddd(x0,MV(0x3994d50u,0));
x1=S_paddd(x1,MV(0x3995090u,0));
x2=S_cvtdq2ps(x2,x1);
x0=S_cvtdq2ps(x0,x0);
x0=S_divps(x0,x5);
MV(esp,624)=x0;
x2=S_divps(x2,x5);
MV(esp,608)=x2;
x0=S_cvttps2dq(x0,x0);
MV(esp,96)=x0;
x1=MV(esp,32);
x0=S_psubd(x0,x1);
x1=S_cvttps2dq(x1,x2);
MV(esp,208)=x1;
x2=MV(esp,32);
x1=S_psubd(x1,x2);
x6=x1;
x6=S_psrad(x6,0x1full);
x3=x0;
x3=S_psrad(x3,0x1full);
x0=S_psubd(x0,x3);
x1=S_psubd(x1,x6);
M32(esp,240)=x1[1];
M32(esp,28)=x1[2];
M32(esp,8)=x1[3];
M32(esp,24)=x0[1];
M32(esp,4)=x1[0];
M32(esp,20)=x0[0];
M32(esp,16)=x0[2];
M32(esp,12)=x0[3];
x0=MV(esp,816);
ebp=x0[1];
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x490ea2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,176)=edx;
eax=edi;
edx=(u32)((i32)eax>>31);
ebx=x0[0];
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x490eb2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,160)=edx;
eax=ecx;
edx=(u32)((i32)eax>>31);
ecx=x0[2];
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x490ec4);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,272)=edx;
eax=esi;
edx=(u32)((i32)eax>>31);
edi=x0[3];
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x490ed6);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,560)=edx;
eax=M32(esp,416);
edx=(u32)((i32)eax>>31);
M32(esp,576)=ebp;
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x490eee);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,416)=edx;
eax=M32(esp,384);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x490eff);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,384)=edx;
eax=M32(esp,256);
edx=(u32)((i32)eax>>31);
esi=ecx;
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x490f12);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,256)=edx;
eax=M32(esp,368);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x490f23);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,400)=edx;
eax=M32(esp,240);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x490f34);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,240)=edx;
eax=M32(esp,4);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x490f42);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,4)=edx;
eax=M32(esp,28);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x490f4d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,28)=edx;
eax=M32(esp,8);
edx=(u32)((i32)eax>>31);
ecx=edi;
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x490f5a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,8)=edx;
eax=M32(esp,24);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x490f65);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=edx;
eax=M32(esp,20);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x490f6e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebp=ebx;
x0=v_d(edx);
x0[1]=edi;
eax=M32(esp,16);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x490f81);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=esi;
x0[2]=edx;
eax=M32(esp,12);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x490f90);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=ecx;
x0[3]=edx;
x1=MV(esp,704);
x3=S_pand(x3,x1);
x4=x1;
x3=S_paddd(x3,x0);
x7=MV(esp,720);
x3=S_pand(x3,x7);
x1=MV(esp,736);
x0=x1;
x0=S_pcmpgtd(x0,x3);
x2=MV(esp,432);
x5=x2;
x5=S_psubd(x5,x3);
x5=S_blendvps(x5,x3,x0);
MV(esp,368)=x5;
x0=v_d(M32(esp,4));
x0[1]=M32(esp,240);
x0[2]=M32(esp,28);
x0[3]=M32(esp,8);
x6=S_pand(x6,x4);
x6=S_paddd(x6,x0);
x6=S_pand(x6,x7);
x0=x1;
x0=S_pcmpgtd(x0,x6);
x2=S_psubd(x2,x6);
x2=S_blendvps(x2,x6,x0);
MV(esp,240)=x2;
x0=v_d(M32(esp,384));
x0[1]=M32(esp,416);
x0[2]=M32(esp,256);
x0[3]=M32(esp,400);
x3=MV(esp,544);
x3=S_pand(x3,x4);
x3=S_paddd(x3,x0);
x3=S_pand(x3,x7);
x0=x1;
x0=S_pcmpgtd(x0,x3);
x2=MV(esp,432);
x2=S_psubd(x2,x3);
x2=S_blendvps(x2,x3,x0);
MV(esp,256)=x2;
x0=v_d(M32(esp,160));
x0[1]=M32(esp,176);
x0[2]=M32(esp,272);
x0[3]=M32(esp,560);
x2=MV(esp,192);
x2=S_pand(x2,x4);
x2=S_paddd(x2,x0);
x2=S_pand(x2,x7);
x0=x1;
x0=S_pcmpgtd(x0,x2);
x1=MV(esp,432);
x1=S_psubd(x1,x2);
x1=S_blendvps(x1,x2,x0);
MV(esp,400)=x1;
x6=MV(esp,800);
x2=x6;
x1=MV(esp,96);
x2=S_pcmpgtd(x2,x1);
x0=x6;
x3=MV(esp,208);
x0=S_pcmpgtd(x0,x3);
x2=S_packssdw(x2,x0);
x0=x6;
x4=MV(esp,224);
x0=S_pcmpgtd(x0,x4);
x7=MV(esp,288);
x6=S_pcmpgtd(x6,x7);
x0=S_packssdw(x0,x6);
x2=S_packsswb(x2,x0);
x6=MV(esp,32);
x6=S_pcmpgtd(x6,x1);
x0=MV(esp,32);
x0=S_pcmpgtd(x0,x3);
x6=S_packssdw(x6,x0);
x5=MV(esp,32);
x5=S_pcmpgtd(x5,x4);
x0=MV(esp,32);
x0=S_pcmpgtd(x0,x7);
x5=S_packssdw(x5,x0);
x1=MV(esp,672);
x4=x1;
x0=MV(esp,96);
x4=S_pcmpgtd(x4,x0);
MV(esp,560)=x4;
x3=x1;
x0=x4;
x4=MV(esp,96);
x3=S_blendvps(x3,x4,x0);
MV(esp,160)=x3;
x6=S_packsswb(x6,x5);
x0=x1;
x3=MV(esp,208);
x0=S_pcmpgtd(x0,x3);
MV(esp,416)=x0;
x4=x1;
x4=S_blendvps(x4,x3,x0);
MV(esp,192)=x4;
x0=x1;
x3=MV(esp,224);
x0=S_pcmpgtd(x0,x3);
MV(esp,384)=x0;
x4=x1;
x4=S_blendvps(x4,x3,x0);
MV(esp,176)=x4;
x0=MV(0x3997a40u,0);
x2=S_pxor(x2,x0);
x6=S_por(x6,x2);
x2=x1;
x0=x1;
x0=S_pcmpgtd(x0,x7);
MV(esp,544)=x0;
x2=S_blendvps(x2,x7,x0);
MV(esp,272)=x2;
x3=MV(esp,752);
x2=MV(esp,368);
x2=S_pminsd(x2,x3);
x4=(V){0,0,0,0};
x2=S_pmaxsd(x2,x4);
x0=MV(esp,32);
x1=MV(esp,160);
x1=S_pmaxsd(x1,x0);
x0=MV(esp,32);
x2=S_paddd(x2,x0);
x0=S_pmovzxbd(x0,x6);
x0=S_pslld(x0,0x1full);
x1=S_blendvps(x1,x2,x0);
MV(esp,160)=x1;
x5=MV(esp,240);
x5=S_pminsd(x5,x3);
x0=MV(esp,32);
x2=MV(esp,192);
x2=S_pmaxsd(x2,x0);
x5=S_pmaxsd(x5,x4);
x0=S_pshufd(x0,x6,229);
x0=S_pmovzxbd(x0,x0);
x0=S_pslld(x0,0x1full);
x1=MV(esp,32);
x5=S_paddd(x5,x1);
x2=S_blendvps(x2,x5,x0);
MV(esp,192)=x2;
x5=MV(esp,256);
x5=S_pminsd(x5,x3);
x4=(V){0,0,0,0};
x5=S_pmaxsd(x5,x4);
x0=MV(esp,32);
x2=MV(esp,176);
x2=S_pmaxsd(x2,x0);
x0=S_pshufd(x0,x6,78);
x0=S_pmovzxbd(x0,x0);
x1=MV(esp,32);
x5=S_paddd(x5,x1);
x0=S_pslld(x0,0x1full);
x2=S_blendvps(x2,x5,x0);
MV(esp,176)=x2;
x5=MV(esp,400);
x5=S_pminsd(x5,x3);
x5=S_pmaxsd(x5,x4);
x0=MV(esp,32);
x2=MV(esp,272);
x2=S_pmaxsd(x2,x0);
x0=S_pshufd(x0,x6,231);
x1=MV(esp,32);
x5=S_paddd(x5,x1);
x0=S_pmovzxbd(x0,x0);
x0=S_pslld(x0,0x1full);
x2=S_blendvps(x2,x5,x0);
MV(esp,272)=x2;
x1=MV(esp,848);
x0=x1;
x0=S_paddd(x0,x7);
x2=x0;
x2=S_psrad(x2,0x1full);
MV(esp,592)=x2;
x0=S_psubd(x0,x2);
eax=x0[1];
M32(esp,256)=x0[2];
esi=x0[0];
M32(esp,368)=x0[3];
x0=x1;
x2=MV(esp,224);
x0=S_paddd(x0,x2);
x6=x0;
x6=S_psrad(x6,0x1full);
x0=S_psubd(x0,x6);
M32(esp,240)=x0[1];
M32(esp,8)=x0[2];
M32(esp,4)=x0[3];
M32(esp,20)=x0[0];
x0=x1;
x2=MV(esp,208);
x0=S_paddd(x0,x2);
x4=x0;
x4=S_psrad(x4,0x1full);
x0=S_psubd(x0,x4);
M32(esp,24)=x0[1];
M32(esp,16)=x0[2];
M32(esp,12)=x0[0];
M32(esp,60)=x0[3];
x0=x1;
x1=MV(esp,96);
x0=S_paddd(x0,x1);
x3=x0;
x3=S_psrad(x3,0x1full);
x0=S_psubd(x0,x3);
M32(esp,148)=x0[1];
M32(esp,144)=x0[2];
M32(esp,140)=x0[3];
M32(esp,136)=x0[0];
edx=(u32)((i32)eax>>31);
ecx=M32(esp,576);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x491489);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,400)=edx;
eax=esi;
edx=(u32)((i32)eax>>31);
esi=ebp;
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x491497);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,28)=edx;
eax=M32(esp,256);
edx=(u32)((i32)eax>>31);
ebp=ebx;
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4914a7);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,256)=edx;
eax=M32(esp,368);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4914b8);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,368)=edx;
eax=M32(esp,240);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4914c9);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,240)=edx;
eax=M32(esp,20);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4914d7);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,20)=edx;
eax=M32(esp,8);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4914e2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,8)=edx;
eax=M32(esp,4);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4914ed);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,4)=edx;
eax=M32(esp,24);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4914f8);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=ecx;
M32(esp,24)=edx;
eax=M32(esp,12);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x491505);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=esi;
M32(esp,12)=edx;
eax=M32(esp,16);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x491512);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,16)=edx;
eax=M32(esp,60);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x49151d);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,60)=edx;
eax=M32(esp,148);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x49152b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=edx;
eax=M32(esp,136);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x491537);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0=v_d(edx);
x0[1]=esi;
eax=M32(esp,144);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x49154b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0[2]=edx;
eax=M32(esp,140);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x49155b);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0[3]=edx;
x5=MV(esp,704);
x3=S_pand(x3,x5);
x3=S_paddd(x3,x0);
x7=MV(esp,720);
x3=S_pand(x3,x7);
x2=MV(esp,736);
x0=x2;
x0=S_pcmpgtd(x0,x3);
x1=MV(esp,432);
x1=S_psubd(x1,x3);
x1=S_blendvps(x1,x3,x0);
MV(esp,576)=x1;
x0=v_d(M32(esp,12));
x0[1]=M32(esp,24);
x0[2]=M32(esp,16);
x0[3]=M32(esp,60);
x4=S_pand(x4,x5);
x4=S_paddd(x4,x0);
x4=S_pand(x4,x7);
x0=x2;
x0=S_pcmpgtd(x0,x4);
x1=MV(esp,432);
x1=S_psubd(x1,x4);
x1=S_blendvps(x1,x4,x0);
x0=v_d(M32(esp,20));
x0[1]=M32(esp,240);
x0[2]=M32(esp,8);
x0[3]=M32(esp,4);
x6=S_pand(x6,x5);
x6=S_paddd(x6,x0);
x6=S_pand(x6,x7);
x0=x2;
x3=x2;
x0=S_pcmpgtd(x0,x6);
x2=MV(esp,432);
x2=S_psubd(x2,x6);
x2=S_blendvps(x2,x6,x0);
x0=v_d(M32(esp,28));
x0[1]=M32(esp,400);
x0[2]=M32(esp,256);
x4=MV(esp,592);
x4=S_pand(x4,x5);
x0[3]=M32(esp,368);
x4=S_paddd(x4,x0);
x4=S_pand(x4,x7);
x0=x3;
x0=S_pcmpgtd(x0,x4);
x3=MV(esp,432);
x3=S_psubd(x3,x4);
x3=S_blendvps(x3,x4,x0);
x4=MV(esp,384);
x0=MV(esp,544);
x4=S_packssdw(x4,x0);
MV(esp,384)=x4;
x5=MV(esp,560);
x0=MV(esp,416);
x5=S_packssdw(x5,x0);
x0=MV(esp,832);
x4=x0;
x7=MV(esp,96);
x4=S_pcmpgtd(x4,x7);
x7=x0;
x6=MV(esp,208);
x7=S_pcmpgtd(x7,x6);
x4=S_packssdw(x4,x7);
x7=x0;
x6=MV(esp,224);
x7=S_pcmpgtd(x7,x6);
x6=MV(esp,288);
x0=S_pcmpgtd(x0,x6);
x7=S_packssdw(x7,x0);
x4=S_packsswb(x4,x7);
x0=MV(esp,384);
x5=S_packsswb(x5,x0);
x5=S_pxor(x5,MV(0x3997a40u,0));
x4=S_por(x4,x5);
x7=MV(esp,752);
x6=MV(esp,576);
x6=S_pminsd(x6,x7);
x0=(V){0,0,0,0};
x6=S_pmaxsd(x6,x0);
x0=S_pcmpeqd(x0,x0);
x5=MV(esp,96);
x5=S_psubd(x5,x0);
x0=MV(esp,672);
x5=S_pminsd(x5,x0);
x0=MV(esp,32);
x5=S_pmaxsd(x5,x0);
x0=MV(esp,32);
x6=S_paddd(x6,x0);
x0=S_pmovzxbd(x0,x4);
x0=S_pslld(x0,0x1full);
x5=S_blendvps(x5,x6,x0);
MV(esp,96)=x5;
x1=S_pminsd(x1,x7);
x0=(V){0,0,0,0};
x1=S_pmaxsd(x1,x0);
x0=MV(esp,32);
x1=S_paddd(x1,x0);
x5=MV(esp,208);
x0=S_pcmpeqd(x0,x0);
x5=S_psubd(x5,x0);
x6=MV(esp,672);
x5=S_pminsd(x5,x6);
x0=MV(esp,32);
x5=S_pmaxsd(x5,x0);
x0=S_pshufd(x0,x4,229);
x0=S_pmovzxbd(x0,x0);
x0=S_pslld(x0,0x1full);
x5=S_blendvps(x5,x1,x0);
MV(esp,208)=x5;
x2=S_pminsd(x2,x7);
x0=(V){0,0,0,0};
x2=S_pmaxsd(x2,x0);
x0=MV(esp,32);
x2=S_paddd(x2,x0);
x1=MV(esp,224);
x5=S_pcmpeqd(x5,x5);
x1=S_psubd(x1,x5);
x1=S_pminsd(x1,x6);
x0=MV(esp,32);
x1=S_pmaxsd(x1,x0);
x0=S_pshufd(x0,x4,78);
x0=S_pmovzxbd(x0,x0);
x0=S_pslld(x0,0x1full);
x1=S_blendvps(x1,x2,x0);
MV(esp,224)=x1;
x3=S_pminsd(x3,x7);
x2=MV(esp,288);
x2=S_psubd(x2,x5);
x0=(V){0,0,0,0};
x3=S_pmaxsd(x3,x0);
x2=S_pminsd(x2,x6);
x0=MV(esp,32);
x2=S_pmaxsd(x2,x0);
x0=S_pshufd(x0,x4,231);
x1=MV(esp,32);
x3=S_paddd(x3,x1);
x0=S_pmovzxbd(x0,x0);
x0=S_pslld(x0,0x1full);
x2=S_blendvps(x2,x3,x0);
MV(esp,288)=x2;
x1=MV(esp,640);
x0=S_roundps(x0,x1,3);
x1=S_subps(x1,x0);
x5=MV(esp,656);
x0=S_roundps(x0,x5,3);
x5=S_subps(x5,x0);
x7=MV(esp,608);
x0=S_roundps(x0,x7,3);
x7=S_subps(x7,x0);
x6=MV(esp,624);
x0=S_roundps(x0,x6,3);
x6=S_subps(x6,x0);
x3=MV(esp,864);
x0=MV(esp,160);
x0=S_pmulld(x0,x3);
MV(esp,160)=x0;
x4=MV(esp,912);
x0=S_paddd(x0,x4);
M32(esp,656)=x0[1];
M32(esp,640)=x0[2];
M32(esp,624)=x0[3];
M32(esp,384)=x0[0];
x0=MV(esp,192);
x0=S_pmulld(x0,x3);
MV(esp,192)=x0;
x0=S_paddd(x0,x4);
M32(esp,560)=x0[0];
M32(esp,416)=x0[1];
M32(esp,608)=x0[2];
M32(esp,576)=x0[3];
x0=MV(esp,176);
x0=S_pmulld(x0,x3);
MV(esp,176)=x0;
x0=S_paddd(x0,x4);
esi=x0[1];
M32(esp,28)=x0[2];
eax=x0[0];
M32(esp,400)=x0[3];
x0=MV(esp,272);
x0=S_pmulld(x0,x3);
MV(esp,272)=x0;
x0=S_paddd(x0,x4);
M32(esp,240)=x0[0];
M32(esp,368)=x0[1];
M32(esp,256)=x0[2];
M32(esp,544)=x0[3];
x2=MV(0x399a650u,0);
x5=S_mulps(x5,x2);
x1=S_mulps(x1,x2);
x0=S_cvttps2dq(x0,x1);
x1=S_cvttps2dq(x1,x5);
x1=S_packssdw(x1,x0);
x6=S_mulps(x6,x2);
x7=S_mulps(x7,x2);
x2=S_cvttps2dq(x2,x7);
x5=S_cvttps2dq(x5,x6);
x5=S_packssdw(x5,x2);
x2=MV(esp,96);
x2=S_pmulld(x2,x3);
MV(esp,96)=x2;
x2=S_paddd(x2,x4);
M32(esp,4)=x2[1];
M32(esp,24)=x2[2];
M32(esp,16)=x2[0];
M32(esp,20)=x2[3];
x2=MV(esp,208);
x2=S_pmulld(x2,x3);
MV(esp,208)=x2;
x2=S_paddd(x2,x4);
M32(esp,12)=x2[0];
M32(esp,60)=x2[1];
M32(esp,148)=x2[2];
M32(esp,8)=x2[3];
x2=MV(esp,224);
x2=S_pmulld(x2,x3);
MV(esp,224)=x2;
x2=S_paddd(x2,x4);
M32(esp,536)=x2[1];
M32(esp,140)=x2[2];
M32(esp,592)=x2[3];
M32(esp,524)=x2[0];
x2=MV(esp,288);
x2=S_pmulld(x2,x3);
MV(esp,288)=x2;
x2=S_paddd(x2,x4);
M32(esp,528)=x2[0];
M32(esp,532)=x2[1];
M32(esp,136)=x2[2];
M32(esp,144)=x2[3];
x3=MV(esp,768);
x0=MV(esp,160);
x0=S_paddd(x0,x3);
M32(esp,504)=x0[0];
M32(esp,500)=x0[1];
M32(esp,496)=x0[2];
M32(esp,160)=x0[3];
x0=MV(esp,192);
x0=S_paddd(x0,x3);
M32(esp,520)=x0[0];
M32(esp,516)=x0[1];
M32(esp,512)=x0[2];
M32(esp,508)=x0[3];
x0=MV(esp,176);
x0=S_paddd(x0,x3);
ecx=M32(esp,348);
eax=M8(ecx+eax,0);
edi=x0[1];
M32(esp,176)=x0[2];
edx=x0[0];
M32(esp,192)=x0[3];
x2=v_d(eax);
x2=({v16u8 t=(v16u8)x2;t[1]=(u8)M8(ecx+esi,0);(V)t;});
x0=MV(esp,272);
x0=S_paddd(x0,x3);
eax=M8(ecx+edx,0);
ebp=x0[1];
edx=x0[2];
ebx=x0[0];
esi=x0[3];
x3=v_d(eax);
x3=({v16u8 t=(v16u8)x3;t[1]=(u8)M8(ecx+edi,0);(V)t;});
eax=M32(esp,28);
x2=({v16u8 t=(v16u8)x2;t[2]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,176);
x3=({v16u8 t=(v16u8)x3;t[2]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,400);
x2=({v16u8 t=(v16u8)x2;t[3]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,192);
x3=({v16u8 t=(v16u8)x3;t[3]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,240);
x2=({v16u8 t=(v16u8)x2;t[4]=(u8)M8(ecx+eax,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[4]=(u8)M8(ecx+ebx,0);(V)t;});
eax=M32(esp,368);
x2=({v16u8 t=(v16u8)x2;t[5]=(u8)M8(ecx+eax,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[5]=(u8)M8(ecx+ebp,0);(V)t;});
eax=M32(esp,256);
x2=({v16u8 t=(v16u8)x2;t[6]=(u8)M8(ecx+eax,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[6]=(u8)M8(ecx+edx,0);(V)t;});
eax=M32(esp,544);
x2=({v16u8 t=(v16u8)x2;t[7]=(u8)M8(ecx+eax,0);(V)t;});
x3=({v16u8 t=(v16u8)x3;t[7]=(u8)M8(ecx+esi,0);(V)t;});
x5=S_packuswb(x5,x1);
MV(esp,176)=x5;
x6=S_pmovzxbw(x6,x2);
x0=S_pcmpeqd(x0,x0);
x5=S_pxor(x5,x0);
x2=S_pshufd(x2,x5,78);
x4=S_pmovzxbw(x4,x2);
x6=S_pmullw(x6,x4);
x0=S_pmovzxbw(x0,x3);
x0=S_pmullw(x0,x4);
MV(esp,192)=x0;
eax=M32(esp,384);
eax=M8(ecx+eax,0);
x3=v_d(eax);
eax=M32(esp,656);
x3=({v16u8 t=(v16u8)x3;t[1]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,640);
x3=({v16u8 t=(v16u8)x3;t[2]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,624);
x3=({v16u8 t=(v16u8)x3;t[3]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,560);
x3=({v16u8 t=(v16u8)x3;t[4]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,416);
x3=({v16u8 t=(v16u8)x3;t[5]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,504);
eax=M8(ecx+eax,0);
x7=v_d(eax);
eax=M32(esp,500);
x7=({v16u8 t=(v16u8)x7;t[1]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,608);
x3=({v16u8 t=(v16u8)x3;t[6]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,496);
x7=({v16u8 t=(v16u8)x7;t[2]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,576);
x3=({v16u8 t=(v16u8)x3;t[7]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,524);
eax=M8(ecx+eax,0);
x0=v_d(eax);
eax=M32(esp,536);
x0=({v16u8 t=(v16u8)x0;t[1]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,160);
x7=({v16u8 t=(v16u8)x7;t[3]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,140);
x0=({v16u8 t=(v16u8)x0;t[2]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,520);
x7=({v16u8 t=(v16u8)x7;t[4]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,592);
x0=({v16u8 t=(v16u8)x0;t[3]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,516);
x7=({v16u8 t=(v16u8)x7;t[5]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,528);
x0=({v16u8 t=(v16u8)x0;t[4]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,512);
x7=({v16u8 t=(v16u8)x7;t[6]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,532);
x0=({v16u8 t=(v16u8)x0;t[5]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,508);
x7=({v16u8 t=(v16u8)x7;t[7]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,136);
x0=({v16u8 t=(v16u8)x0;t[6]=(u8)M8(ecx+eax,0);(V)t;});
x4=S_pmovzxbw(x4,x3);
x5=S_pmovzxbw(x5,x5);
x2=S_pmovzxbw(x2,x7);
x4=S_pmullw(x4,x5);
x2=S_pmullw(x2,x5);
MV(esp,160)=x2;
x5=MV(esp,224);
x2=MV(esp,768);
x5=S_paddd(x5,x2);
eax=x5[1];
edx=x5[2];
edi=x5[3];
esi=x5[0];
x5=MV(esp,288);
x5=S_paddd(x5,x2);
M32(esp,272)=x5[1];
M32(esp,288)=x5[2];
M32(esp,224)=x5[3];
ebp=x5[0];
ebx=M32(esp,144);
x0=({v16u8 t=(v16u8)x0;t[7]=(u8)M8(ecx+ebx,0);(V)t;});
x1=S_packuswb(x1,x1);
x5=S_pmovzxbw(x5,x0);
x3=S_pmovzxbw(x3,x1);
x5=S_pmullw(x5,x3);
x5=S_paddw(x5,x6);
ebx=M32(esp,16);
ebx=M8(ecx+ebx,0);
x1=v_d(ebx);
ebx=M32(esp,4);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(ecx+ebx,0);(V)t;});
ebx=M32(esp,24);
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(ecx+ebx,0);(V)t;});
ebx=M32(esp,20);
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(ecx+ebx,0);(V)t;});
ebx=M32(esp,12);
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(ecx+ebx,0);(V)t;});
ebx=M32(esp,60);
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(ecx+ebx,0);(V)t;});
ebx=M32(esp,148);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(ecx+ebx,0);(V)t;});
esi=M8(ecx+esi,0);
x6=v_d(esi);
x6=({v16u8 t=(v16u8)x6;t[1]=(u8)M8(ecx+eax,0);(V)t;});
x0=MV(esp,208);
x0=S_paddd(x0,x2);
x7=MV(esp,96);
x7=S_paddd(x7,x2);
x6=({v16u8 t=(v16u8)x6;t[2]=(u8)M8(ecx+edx,0);(V)t;});
M32(esp,96)=x7[1];
x6=({v16u8 t=(v16u8)x6;t[3]=(u8)M8(ecx+edi,0);(V)t;});
M32(esp,208)=x7[2];
x6=({v16u8 t=(v16u8)x6;t[4]=(u8)M8(ecx+ebp,0);(V)t;});
edx=x7[3];
eax=M32(esp,272);
x6=({v16u8 t=(v16u8)x6;t[5]=(u8)M8(ecx+eax,0);(V)t;});
esi=x0[1];
eax=M32(esp,288);
x6=({v16u8 t=(v16u8)x6;t[6]=(u8)M8(ecx+eax,0);(V)t;});
eax=M32(esp,224);
x6=({v16u8 t=(v16u8)x6;t[7]=(u8)M8(ecx+eax,0);(V)t;});
edi=x7[0];
ebx=x0[2];
x6=S_pmovzxbw(x6,x6);
x6=S_pmullw(x6,x3);
edi=M8(ecx+edi,0);
ebp=x0[3];
eax=x0[0];
x0=v_d(edi);
edi=M32(esp,8);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(ecx+edi,0);(V)t;});
x7=S_pmovzxbw(x7,v_q(M64(esp,176)));
x1=S_pmovzxbw(x1,x1);
x1=S_pmullw(x1,x7);
x1=S_paddw(x1,x4);
edi=M32(esp,96);
x0=({v16u8 t=(v16u8)x0;t[1]=(u8)M8(ecx+edi,0);(V)t;});
edi=M32(esp,208);
x0=({v16u8 t=(v16u8)x0;t[2]=(u8)M8(ecx+edi,0);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[3]=(u8)M8(ecx+edx,0);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[4]=(u8)M8(ecx+eax,0);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[5]=(u8)M8(ecx+esi,0);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[6]=(u8)M8(ecx+ebx,0);(V)t;});
x2=MV(esp,192);
x6=S_paddw(x6,x2);
x0=({v16u8 t=(v16u8)x0;t[7]=(u8)M8(ecx+ebp,0);(V)t;});
x5=S_paddw(x5,MV(0x2958880u,0));
x0=S_pmovzxbw(x0,x0);
x0=S_pmullw(x0,x7);
x2=x5;
x2=S_psrlw(x2,0x8ull);
x2=S_paddw(x2,x5);
x5=MV(esp,688);
x1=S_paddw(x1,MV(0x2958880u,0));
x3=MV(esp,160);
x0=S_paddw(x0,x3);
x3=x1;
x3=S_psrlw(x3,0x8ull);
x3=S_paddw(x3,x1);
x6=S_paddw(x6,MV(0x2958880u,0));
x0=S_paddw(x0,MV(0x2958880u,0));
x1=x6;
x1=S_psrlw(x1,0x8ull);
x1=S_paddw(x1,x6);
x6=MV(esp,32);
x4=x0;
x4=S_psrlw(x4,0x8ull);
x4=S_paddw(x4,x0);
x2=S_psrlw(x2,0x8ull);
x0=MV(esp,896);
x2=S_pmullw(x2,x0);
x1=S_psrlw(x1,0x8ull);
x7=MV(esp,880);
x1=S_pmullw(x1,x7);
x1=S_paddw(x1,x2);
x3=S_psrlw(x3,0x8ull);
x3=S_pmullw(x3,x0);
x4=S_psrlw(x4,0x8ull);
x4=S_pmullw(x4,x7);
x4=S_paddw(x4,x3);
x0=MV(0x2958880u,0);
x1=S_paddw(x1,x0);
x4=S_paddw(x4,x0);
x2=x4;
x2=S_psrlw(x2,0x8ull);
x2=S_paddw(x2,x4);
x4=MV(0x3995230u,0);
x0=x1;
x0=S_psrlw(x0,0x8ull);
edx=M32(esp,364);
M8(edx,0)=((v16u8)x2)[1];
x0=S_paddw(x0,x1);
ecx=M32(esp,156);
M8(edx+ecx,0)=((v16u8)x2)[3];
eax=(edx+ecx);
M8(ecx+eax,0)=((v16u8)x2)[5];
eax=eax+ecx;
M8(ecx+eax,0)=((v16u8)x2)[7];
eax=eax+ecx;
M8(ecx+eax,0)=((v16u8)x2)[9];
eax=eax+ecx;
M8(ecx+eax,0)=((v16u8)x2)[11];
eax=eax+ecx;
M8(ecx+eax,0)=((v16u8)x2)[13];
eax=eax+ecx;
M8(ecx+eax,0)=((v16u8)x2)[15];
eax=eax+ecx;
M8(ecx+eax,0)=((v16u8)x0)[1];
eax=eax+ecx;
M8(ecx+eax,0)=((v16u8)x0)[3];
eax=eax+ecx;
M8(ecx+eax,0)=((v16u8)x0)[5];
eax=eax+ecx;
M8(ecx+eax,0)=((v16u8)x0)[7];
eax=eax+ecx;
M8(ecx+eax,0)=((v16u8)x0)[9];
eax=eax+ecx;
M8(ecx+eax,0)=((v16u8)x0)[11];
eax=eax+ecx;
M8(ecx+eax,0)=((v16u8)x0)[13];
eax=eax+ecx;
M8(ecx+eax,0)=((v16u8)x0)[15];
edx=edx+M32(esp,480);
M32(esp,364)=edx;
eax=M32(esp,540);
eax=eax+0x10u;
{u32 t=(esp+492);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!((i32)fr==0)){goto L490d10;}
L4921bd:;
{u32 a=M32(esp,324),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=MV(esp,784);
if(((i32)fa<=(i32)fb)){goto L490b20;}
L4921d3:;
x1=v_d(M32(esp,340));
ebp=S_tt(v_f(x1));
eax=ebp;
ebx=M32(esp,328);
eax=eax-ebx;
esi=eax;
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax-esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,72);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4921f3);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=esi&M32(esp,80);
esi=esi+edx;
esi=esi&M32(esp,52);
edx=esi;
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx+M32(esp,76);
{u32 a=M32(esp,56),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=esi;}
eax=M32(esp,84);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=0x0u;
if(((i32)fr<0)){edx=eax;}
edx=edx+ebx;
eax=M32(esp,124);
{u32 a=eax,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
ecx=M32(esp,68);
if(((i32)fa>(i32)fb)){ecx=ebp;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=ebx;}
eax=ebp;
{u32 b=ebx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edx;}
{u32 a=esi,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=edx;}
{u32 a=eax;u32 r=a+1;eax=r;}
esi=eax;
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax-esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,72);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x49224e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=esi&M32(esp,80);
esi=esi+edx;
esi=esi&M32(esp,52);
eax=esi;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+M32(esp,76);
{u32 a=M32(esp,56),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=esi;}
edx=M32(esp,84);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=edx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=0x0u;
if(((i32)fr<0)){eax=edx;}
eax=eax+ebx;
esi=(ebp+2);
edx=M32(esp,124);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=edx;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=ebx;}
{u32 a=M32(esp,316),b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){esi=eax;}
{u32 a=M32(esp,68),b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=eax;}
eax=M32(esp,128);
ecx=ecx*eax;
edx=M32(esp,132);
ecx=ecx+edx;
M32(esp,192)=ecx;
esi=esi*eax;
x0=S_roundss(x0,x1,11);
x1=S_subss(x1,x0);
x1=S_mulss(x1,v_d(M32(0x3990c84u,0)));
eax=S_tt(v_f(x1));
esi=esi+edx;
M32(esp,176)=esi;
ecx=(u8)eax;
M32(esp,160)=ecx;
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
eax=(u8)eax;
M32(esp,272)=eax;
eax=M32(esp,460);
ecx=M32(esp,332);
edx=M32(esp,324);
goto L49240d;
L492310:;
{u32 a=M32(esp,484),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=edx;}
{u32 a=M32(esp,344),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=edx;}
x1=S_roundss(x1,x0,11);
x0=S_subss(x0,x1);
ecx=M32(esp,156);
ebx=ebx*ecx;
eax=eax*ecx;
edi=M32(esp,192);
edx=(ebx+edi);
x0=S_mulss(x0,v_d(M32(0x3990c84u,0)));
ecx=S_tt(v_f(x0));
ebp=M32(esp,348);
edx=M8(ebp+edx,0);
esi=(u8)ecx;
{u8 a=(u8)ecx;u8 r=~a;ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=(u8)ecx;
M32(esp,288)=ecx;
edx=edx*ecx;
edi=edi+eax;
edi=M8(ebp+edi,0);
edi=edi*esi;
edx=(edx+edi+128);
edi=(u16)edx;
edx=edi;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+edi;
edx=(u8)(edx>>8);
edi=M16(esp,272);
edi=edi*edx;
ecx=M32(esp,176);
ebx=ebx+ecx;
edx=M8(ebp+ebx,0);
edx=edx*M32(esp,288);
eax=eax+ecx;
eax=M8(ebp+eax,0);
eax=eax*esi;
eax=(eax+edx+128);
eax=(u16)eax;
ecx=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=(u8)(ecx>>8);
ecx=M16(esp,160);
ecx=ecx*eax;
eax=(ecx+edi+128);
eax=(u16)eax;
ecx=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=M32(esp,224);
M8(eax,0)=(u8)(ecx>>8);
ecx=eax;
ecx=ecx+M32(esp,156);
eax=M32(esp,96);
{u32 a=eax;u32 r=a+1;eax=r;}
edx=M32(esp,208);
{u32 a=edx;u32 r=a-1;edx=r;fr=r;}
if(((i32)fr==0)){goto L490b20;}
L49240d:;
M32(esp,208)=edx;
M32(esp,224)=ecx;
M32(esp,96)=eax;
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x0=S_divss(x0,x2);
ecx=S_tt(v_f(x0));
eax=ecx;
edi=M32(esp,488);
eax=eax-edi;
esi=eax;
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax-esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,352);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x492441);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=esi&M32(esp,356);
esi=esi+edx;
esi=esi&M32(esp,88);
edx=esi;
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx+M32(esp,152);
{u32 a=M32(esp,360),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=esi;}
{u32 a=M32(esp,64),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L4924f0;}
L492474:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L4924fc;}
L49247c:;
ebx=ecx;
{u32 a=M32(esp,92),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L49250a;}
L492488:;
edx=edx+edi;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L492490;}
L49248e:;
ebx=edi;
L492490:;
eax=ecx;
{u32 b=edi,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=edx;}
{u32 a=M32(esp,92),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=edx;}
{u32 a=eax;u32 r=a+1;eax=r;}
ebp=eax;
{u32 n=31;u32 a=ebp;u32 r=(u32)((i32)(i32)a>>n);ebp=r;}
eax=eax-ebp;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,352);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4924a7);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebp=ebp&M32(esp,356);
ebp=ebp+edx;
ebp=ebp&M32(esp,88);
edx=ebp;
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx+M32(esp,152);
{u32 a=M32(esp,360),b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=ebp;}
{u32 a=M32(esp,64),b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L492520;}
L4924d6:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L492528;}
L4924da:;
eax=(ecx+2);
{u32 a=M32(esp,92),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L492533;}
L4924e3:;
edx=edx+edi;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L492310;}
L4924ee:;
goto L492542;
L4924f0:;
edx=M32(esp,64);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L49247c;}
L4924fc:;
edx=0;
ebx=ecx;
{u32 a=M32(esp,92),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L492488;}
L49250a:;
ebx=M32(esp,344);
edx=edx+edi;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L49248e;}
L49251b:;
goto L492490;
L492520:;
edx=M32(esp,64);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L4924da;}
L492528:;
edx=0;
eax=(ecx+2);
{u32 a=M32(esp,92),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L4924e3;}
L492533:;
eax=M32(esp,92);
edx=edx+edi;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L492310;}
L492542:;
eax=edi;
goto L492310;
L492549:;
eax=0;
esp=esp+0x3acu;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_492560(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=RG(ebx),ebp=RG(ebp),esi=RG(esi),edi=RG(edi);(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7={0,0,0,0};u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;double da=0,db=0;u32 cf=0;u32 sf=0;u32 of=0;
L492560:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0x24cu;
esp-=4;M32(esp,0)=0x49256fu;
eax=M32(esp,0);esp+=4;
{u32 a=M32(esp,624),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L493b8c;}
L49257e:;
M32(esp,180)=eax;
ebp=M32(esp,620);
{u32 a=ebp,b=ebp;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){goto L493b93;}
L492594:;
eax=M32(ebp,12);
M32(esp,172)=eax;
eax=(ebp+24);
esi=(esp+192);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x4925b1)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
esp=esp+0xcu;
eax=M32(ebp,32);
ebx=M32(eax,0);
edi=M32(eax,4);
ecx=M32(eax,8);
M32(esp,132)=ecx;
ecx=M32(eax,16);
M32(esp,120)=ecx;
ecx=M32(eax,20);
M32(esp,72)=ecx;
ecx=M32(eax,24);
M32(esp,124)=ecx;
ecx=M32(eax,32);
M32(esp,44)=ecx;
ecx=M32(eax,36);
M32(esp,88)=ecx;
eax=M32(eax,40);
M32(esp,164)=eax;
eax=M32(esp,192);
M32(esp,156)=eax;
eax=M32(ebp,16);
M32(esp,216)=eax;
eax=M32(ebp,28);
M32(esp,160)=eax;
ecx=M32(esp,624);
eax=M32(ecx,12);
M32(esp,168)=eax;
eax=(ecx+24);
esp-=4;M32(esp,0)=0x4u;
esp-=4;M32(esp,0)=eax;
esp-=4;M32(esp,0)=esi;
CP(0x492632)g_esp=esp;eax=f_269ff50(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);x0=g_x0;x1=g_x1;x2=g_x2;x3=g_x3;x4=g_x4;x5=g_x5;x6=g_x6;x7=g_x7;
x7=v_d(M32(esp,624));
esp=esp+0xcu;
M32(esp,68)=ebx;
ecx=(edi+ebx);
M32(esp,92)=ecx;
{u32 a=ebx,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=ecx,b=0xffff8001u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
edx=(edi+ebx-0x1u);
M32(esp,144)=edx;
esi=0xffff8000u;
if(((i32)fa<(i32)fb)){esi=edx;}
M32(esp,4)=esi;
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(esp,40)=(u8)ecx;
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
M32(esp,116)=edi;
eax=(edi-0x1u);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=eax;}
M32(esp,16)=esi;
{u32 a=M32(esp,92),b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=0x7fffu;
if(((i32)fa<(i32)fb)){esi=M32(esp,144);}
edx=(edx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
edi=M32(esp,68);
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edi;}
M32(esp,12)=esi;
{u32 a=edi,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffff00ffu)|((u32)(u8)((((i32)fa>(i32)fb)?1:0))<<8);
edx=(edx&0xffff00ffu)|((u32)(u8)((u8)(edx>>8)|(u8)edx)<<8);
M8(esp,36)=(u8)(edx>>8);
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=ebx;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=eax;}
M32(esp,0)=ecx;
eax=M32(esp,4);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edi;}
M32(esp,4)=eax;
edi=M32(esp,624);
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
M32(esp,112)=edx;
edx=M32(eax,32);
M32(esp,140)=edx;
edx=M32(eax,36);
M32(esp,128)=edx;
eax=M32(eax,40);
M32(esp,152)=eax;
x0=(V){0,0,0,0};
{double a=v_f(x7),b=v_f(x0);da=a;db=b;}
M32(esp,208)=esi;
eax=(ecx+esi-0x1u);
M32(esp,200)=eax;
x2=S_cvtsi2ss(x2,(i32)eax);
M32(esp,64)=ecx;
x1=S_cvtsi2ss(x1,(i32)ecx);
x3=x2;
eax=M32(esp,192);
M32(esp,148)=eax;
ecx=edi;
eax=M32(edi,16);
M32(esp,212)=eax;
eax=M32(edi,28);
M32(esp,188)=eax;
if((da>db)){goto L4927d2;}
L4927cf:;
x3=x1;
L4927d2:;
x3=S_divss(x3,x7);
edi=S_tt(v_f(x3));
x3=(V){0,0,0,0};
x3=S_cmpss(x3,x7,1);
x4=x3;
x4=S_andnps(x4,x2);
x3=S_andps(x3,x1);
x3=S_orps(x3,x4);
x3=S_divss(x3,x7);
eax=S_tt(v_f(x3));
ebp=M32(esp,144);
{u32 a=ebp,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffff00ffu)|((u32)(u8)((((i32)fa<=(i32)fb)?1:0))<<8);
ecx=M32(esp,68);
ebx=(ecx-0x1u);
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)(edx>>8));
M8(esp,80)=(u8)edx;
edx=(edi+2);
esi=M32(esp,92);
{u32 a=esi,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=esi;}
{u32 a=edx;u32 r=a-1;edx=r;}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=ecx;}
M32(esp,8)=edx;
{u32 a=ebp,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffff00ffu)|((u32)(u8)((((i32)fa<=(i32)fb)?1:0))<<8);
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)(edx>>8));
M8(esp,76)=(u8)edx;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=ebp;
if(((i32)fa>(i32)fb)){edx=eax;}
M8(esp,24)=(((i32)fa<=(i32)fb)?1:0);
{u32 t=(esp+24),b=(u8)ebx;M8(t,0)=(u8)(M8(t,0)|b);}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=ebp;}
M8(esp,20)=(((i32)fa<=(i32)fb)?1:0);
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=ecx;}
M32(esp,48)=edi;
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,84)=(((i32)fa>(i32)fb)?1:0);
ebx=(ebx&0xffffff00u)|(u8)(M8(esp,20));
{u32 t=(esp+84),b=(u8)ebx;M8(t,0)=(u8)(M8(t,0)|b);}
eax=eax+0x2u;
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=esi;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=ecx;}
M32(esp,20)=eax;
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=ecx;}
ebx=M32(esp,16);
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
esi=0x0u;
if(((i32)fr<0)){ebx=esi;}
ebx=ebx+ecx;
eax=M32(esp,0);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=esi;}
eax=eax+ecx;
{u8 a=M8(esp,36),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
esi=M32(esp,12);
ebp=esi;
if((fa!=fb)){ebp=ebx;}
ecx=M32(esp,4);
M32(esp,0)=ecx;
edi=M32(esp,0);
if((fa!=fb)){edi=eax;}
M32(esp,0)=edi;
{u8 a=M8(esp,40),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){esi=ebx;}
if((fa!=fb)){ecx=eax;}
{u32 a=esi,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=ebp;}
M32(esp,12)=esi;
esi=M32(esp,0);
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=esi;}
M32(esp,4)=ecx;
{u8 a=M8(esp,84),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,48);
ecx=edi;
if((fa!=fb)){ecx=ebx;}
ebp=edx;
if((fa!=fb)){ebp=eax;}
{u8 a=M8(esp,24),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edi=ebx;}
if((fa!=fb)){edx=eax;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=ecx;}
{u8 a=M8(esp,76),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,8);
if((fa!=fb)){ecx=ebx;}
esi=M32(esp,20);
if((fa!=fb)){esi=eax;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edi;}
{u8 a=M8(esp,80),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){ebx=M32(esp,8);}
if((fa==fb)){eax=M32(esp,20);}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=ecx;}
M32(esp,16)=ebx;
{u32 a=ebp,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=ebp;}
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=esi;}
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=eax;}
M32(esp,76)=edx;
esi=M32(esp,120);
ebx=M32(esp,72);
ecx=(ebx+esi);
M32(esp,20)=ecx;
{u32 a=esi,b=0x7fffu;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=ecx,b=0xffff8001u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(ebx+esi-0x1u);
M32(esp,84)=edx;
ecx=0xffff8000u;
if(((i32)fa<(i32)fb)){ecx=edx;}
M32(esp,0)=ecx;
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)eax);
M8(esp,108)=(u8)ecx;
eax=(ebx+ebx);
ecx=eax;
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=0x1u;
if(((i32)fr<=0)){eax=edx;}
edi=(eax-0x1u);
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=ecx;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
ecx=(ebx+ebx-0x1u);
M32(esp,8)=ecx;
if(((i32)fr>0)){ecx=edi;}
edx=edi;
{u32 a=edx;u32 r=~a;edx=r;}
ebp=(edx+ebx*2);
eax=ebp;
edx=0x0u;
if(((i32)fr>0)){eax=edx;}
M32(esp,40)=eax;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=M32(esp,8);}
if(((i32)fa>(i32)fb)){ebp=edx;}
{u32 a=edi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edi=ecx;}
eax=(ebx-0x1u);
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=eax;}
M32(esp,8)=edi;
{u32 a=M32(esp,20),b=0x8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x7fffu;
if(((i32)fa<(i32)fb)){edx=M32(esp,84);}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=esi;}
M32(esp,24)=edx;
{u32 a=esi,b=0xffff8000u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
edx=(edx&0xffffff00u)|(u8)((u8)edx|(u8)ecx);
M8(esp,60)=(u8)edx;
ecx=M32(esp,40);
{u32 a=ecx,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebp=ecx;}
{u32 a=eax,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebp=eax;}
M32(esp,48)=ebp;
eax=M32(esp,0);
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=esi;}
M32(esp,0)=eax;
ecx=M32(esp,56);
edx=(ecx-0x1u);
edx=edx&0xfffffffcu;
eax=(ecx-0x4u);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
{u32 a=ecx,b=0x5u;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=0x4u;
if(((i32)fa<(i32)fb)){esi=ecx;}
x6=v_d(M32(esp,616));
{double a=v_f(x6),b=v_f(x0);da=a;db=b;}
eax=M32(esp,52);
M32(esp,80)=edx;
ecx=(edx+eax+3);
M32(esp,196)=ecx;
x1=S_cvtsi2ss(x1,(i32)ecx);
M32(esp,204)=esi;
eax=(eax+esi-0x4u);
M32(esp,184)=eax;
x2=S_cvtsi2ss(x2,(i32)eax);
x3=x1;
if((da>db)){goto L492a7e;}
L492a7b:;
x3=x2;
L492a7e:;
x3=S_divss(x3,x6);
ebx=S_tt(v_f(x3));
x0=S_cmpss(x0,x6,1);
x2=S_andps(x2,x0);
x0=S_andnps(x0,x1);
x0=S_orps(x0,x2);
x0=S_divss(x0,x6);
eax=S_tt(v_f(x0));
ebp=M32(esp,84);
{u32 a=ebp,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
edi=M32(esp,120);
ecx=(edi-0x1u);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffff00ffu)|((u32)(u8)((((i32)fa>(i32)fb)?1:0))<<8);
edx=(edx&0xffff00ffu)|((u32)(u8)((u8)(edx>>8)|(u8)edx)<<8);
M8(esp,104)=(u8)(edx>>8);
esi=(ebx+2);
edx=M32(esp,20);
{u32 a=edx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=edx;}
{u32 a=esi;u32 r=a-1;esi=r;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edi;}
M32(esp,40)=esi;
{u32 a=ebp,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
M8(esp,36)=(((i32)fa<=(i32)fb)?1:0);
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|M8(esp,36));
M8(esp,100)=(u8)ecx;
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffff00ffu)|((u32)(u8)((((i32)fa>(i32)fb)?1:0))<<8);
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=ebp;
if(((i32)fa>(i32)fb)){esi=eax;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
ecx=(ecx&0xffffff00u)|(u8)((u8)ecx|(u8)(ecx>>8));
M8(esp,96)=(u8)ecx;
{u32 a=edx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebx=ebp;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<=(i32)fb)?1:0));
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=edi;}
M32(esp,176)=ebx;
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffff00ffu)|((u32)(u8)((((i32)fa>(i32)fb)?1:0))<<8);
ecx=(ecx&0xffff00ffu)|((u32)(u8)((u8)(ecx>>8)|(u8)ecx)<<8);
M8(esp,136)=(u8)(ecx>>8);
eax=eax+0x2u;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=edx;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=edi;}
M32(esp,36)=eax;
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edi;}
edx=M32(esp,8);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
ecx=0x0u;
if(((i32)fr<0)){edx=ecx;}
edx=edx+edi;
eax=M32(esp,48);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=ecx;}
eax=eax+edi;
{u8 a=M8(esp,60),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebp=M32(esp,24);
ecx=ebp;
if((fa!=fb)){ecx=edx;}
edi=M32(esp,0);
M32(esp,8)=edi;
ebx=M32(esp,8);
if((fa!=fb)){ebx=eax;}
M32(esp,8)=ebx;
{u8 a=M8(esp,108),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ebp=edx;}
if((fa!=fb)){edi=eax;}
{u32 a=ebp,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebp=ecx;}
M32(esp,24)=ebp;
ecx=M32(esp,8);
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=ecx;}
M32(esp,0)=edi;
{u8 a=M8(esp,136),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,176);
ecx=ebx;
if((fa!=fb)){ecx=edx;}
edi=esi;
if((fa!=fb)){edi=eax;}
{u8 a=M8(esp,96),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ebx=edx;}
if((fa!=fb)){esi=eax;}
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=ecx;}
{u8 a=M8(esp,100),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,40);
if((fa!=fb)){ecx=edx;}
ebp=M32(esp,36);
if((fa!=fb)){ebp=eax;}
{u32 a=ecx,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=ebx;}
{u8 a=M8(esp,104),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=M32(esp,40);}
if((fa==fb)){eax=M32(esp,36);}
{u32 a=edx,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=ecx;}
M32(esp,8)=edx;
{u32 a=edi,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=edi;}
{u32 a=esi,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){esi=ebp;}
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){esi=eax;}
{u32 a=M32(esp,608),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,76);
if((fa==fb)){eax=M32(esp,4);}
M32(esp,104)=eax;
M32(esp,96)=esi;
if((fa==fb)){esi=M32(esp,0);}
M32(esp,100)=esi;
edx=M32(esp,44);
ebx=M32(esp,88);
eax=(ebx+edx);
M32(esp,40)=eax;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=(ebx+edx-0x1u);
M32(esp,36)=esi;
eax=0x0u;
if(((i32)fr<=0)){eax=esi;}
M32(esp,108)=eax;
eax=(eax&0xffffff00u)|(u8)((((i32)fr<=0)?1:0));
eax=(eax&0xffffff00u)|(u8)((u8)eax|(u8)ecx);
M8(esp,48)=(u8)eax;
ecx=(ebx+ebx);
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
esi=0x1u;
if(((i32)fr>0)){esi=ecx;}
{u32 a=ecx;u32 r=~a;ecx=r;}
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(esi-0x1u);
if(((i32)fa<=(i32)fb)){eax=ecx;}
{u32 a=ebx,b=ebx;u32 r=a&b;(void)r;fr=r;}
esi=(ebx+ebx-0x1u);
M32(esp,60)=esi;
if(((i32)fr>0)){esi=eax;}
edi=eax;
{u32 a=edi;u32 r=~a;edi=r;}
ecx=(edi+ebx*2);
ebp=ecx;
edi=0x0u;
if(((i32)fr>0)){ebp=edi;}
edi=ecx;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=M32(esp,60);}
ecx=0x0u;
if(((i32)fa>(i32)fb)){edi=ecx;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=esi;}
esi=(ebx-0x1u);
{u32 a=esi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=esi;}
{u32 a=M32(esp,40),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x3u;
if(((i32)fa<(i32)fb)){ecx=M32(esp,36);}
ebx=(ebx&0xffff00ffu)|((u32)(u8)((((i32)fa<(i32)fb)?1:0))<<8);
{u32 a=ecx,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edx;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fr>0)?1:0));
ebx=(ebx&0xffffff00u)|(u8)((u8)ebx|(u8)(ebx>>8));
{u32 a=ebp,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=ebp;}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=esi;}
ebp=M32(esp,108);
{u32 a=ebp,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebp=edx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
esi=0x0u;
if(((i32)fr<0)){eax=esi;}
eax=eax+edx;
{u32 a=edi,b=edi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){edi=esi;}
edi=edi+edx;
{u8 a=(u8)ebx,b=(u8)ebx;u8 r=a&b;(void)r;fr=r;}
esi=ecx;
if(!((i8)fr==0)){esi=eax;}
ebx=ebp;
if(!((i8)fr==0)){ebx=edi;}
{u8 a=M8(esp,48),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){eax=ecx;}
if((fa==fb)){edi=ebp;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=esi;}
M32(esp,48)=eax;
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edi=ebx;}
eax=eax-edi;
ebp=M32(esp,620);
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L492d1e;}
L492d12:;
ecx=M32(ebp,0);
{u32 b=M32(ebp,4),a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(((i32)fr==0)){goto L492dca;}
L492d1e:;
esi=M32(esp,624);
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){goto L492e95;}
L492d2f:;
ecx=M32(esi,0);
{u32 b=M32(esi,4),a=ecx;u32 r=a|b;ecx=r;fr=r;}
if(!((i32)fr==0)){goto L492e95;}
L492d3a:;
ecx=M32(esp,80);
ecx=ecx-M32(esp,204);
edx=M32(esi,32);
{u32 a=eax;u32 r=a+1;eax=r;}
M32(esi,4)=0x0u;
M32(esi,0)=0x0u;
M32(esi,12)=0x0u;
M32(esi,8)=0x0u;
M32(esi,24)=0x10801u;
M32(esi,28)=0x3u;
ebx=M32(esp,64);
M32(edx,0)=ebx;
ebx=M32(esp,208);
M32(edx,4)=ebx;
M32(edx,8)=eax;
ecx=ecx+0x8u;
M32(edx,12)=0x0u;
eax=M32(esi,32);
edx=M32(esp,184);
M32(eax,16)=edx;
M32(eax,20)=ecx;
M32(eax,24)=ebx;
M32(eax,28)=0x0u;
eax=M32(esi,32);
x0=MV(0x2957d00u,0);
MV(eax,32)=x0;
M32(esi,20)=0x0u;
M32(esi,16)=0x0u;
goto L492e95;
L492dca:;
ecx=M32(esp,24);
ecx=ecx-M32(esp,0);
edx=M32(esp,8);
edx=edx-M32(esp,96);
esi=M32(esp,12);
esi=esi-M32(esp,4);
ebx=M32(esp,16);
ebx=ebx-M32(esp,76);
{u32 a=M32(esp,608),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){edx=ecx;}
if((fa==fb)){ebx=esi;}
ecx=M32(ebp,32);
{u32 a=ebx;u32 r=a+1;ebx=r;}
esi=(eax+1);
M32(esp,4)=esi;
{u32 a=edx;u32 r=a+1;edx=r;}
M32(ebp,4)=0x0u;
M32(ebp,0)=0x0u;
M32(ebp,12)=0x0u;
M32(ebp,8)=0x0u;
M32(ebp,24)=0x10801u;
M32(ebp,28)=0x3u;
esi=M32(esp,104);
M32(ecx,0)=esi;
M32(ecx,4)=ebx;
esi=M32(esp,4);
M32(ecx,8)=esi;
M32(ecx,12)=0x0u;
ecx=M32(ebp,32);
esi=M32(esp,100);
M32(ecx,16)=esi;
M32(ecx,20)=edx;
M32(ecx,24)=ebx;
M32(ecx,28)=0x0u;
ecx=M32(ebp,32);
M32(ecx,32)=edi;
edx=M32(esp,4);
M32(ecx,36)=edx;
M32(ecx,40)=0x1u;
M32(ecx,44)=0x0u;
M32(ebp,20)=0x0u;
M32(ebp,16)=0x0u;
esi=M32(esp,624);
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L492d2f;}
L492e95:;
{u32 a=M32(ebp,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=M32(esp,116);
if((fa==fb)){goto L492ea3;}
L492e9f:;
ecx=0;
goto L492eac;
L492ea3:;
eax=M32(ebp,0);
{u32 b=M32(ebp,4),a=eax;u32 r=a|b;eax=r;fr=r;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
L492eac:;
ebp=M32(esp,72);
eax=0;
{u32 a=M32(esi,12),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x0u;
if((fa==fb)){goto L492ec6;}
L492ebd:;
{u8 b=(u8)edx,a=(u8)ecx;u8 r=a|b;ecx=(ecx&0xffffff00u)|(u8)(r);fr=r;}
if(((i8)fr==0)){goto L492ed6;}
L492ec1:;
goto L493b81;
L492ec6:;
edx=M32(esi,0);
{u32 b=M32(esi,4),a=edx;u32 r=a|b;edx=r;fr=r;}
edx=(edx&0xffffff00u)|(u8)((((i32)fr==0)?1:0));
{u8 b=(u8)edx,a=(u8)ecx;u8 r=a|b;ecx=(ecx&0xffffff00u)|(u8)(r);fr=r;}
if(!((i8)fr==0)){goto L493b81;}
L492ed6:;
eax=M32(esp,80);
eax=eax+M32(esp,52);
ecx=ebx;
ebx=eax;
eax=0;
{u32 a=M32(esp,56),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
M32(esp,96)=eax;
eax=0;
{u32 a=M32(esp,156),b=0x10801u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa!=fb)?1:0));
M32(esp,0)=eax;
eax=0;
{u32 a=M32(esp,160),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,108)=eax;
eax=0;
{u32 a=M32(esp,148),b=0x10801u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,76)=eax;
eax=0;
{u32 a=M32(esp,188),b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,60)=eax;
{u32 a=M32(esp,608),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=M32(esp,16);
if((fa==fb)){eax=M32(esp,12);}
esi=M32(esp,8);
if((fa==fb)){esi=M32(esp,24);}
edx=0;
M32(esp,16)=eax;
{u32 a=eax,b=M32(esp,92);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
M32(esp,136)=edx;
eax=ecx;
{u32 n=26;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffffe0u;
M32(esp,12)=eax;
edx=0;
M32(esp,8)=esi;
{u32 a=esi,b=M32(esp,20);u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)((((i32)fa>=(i32)fb)?1:0));
eax=ebp;
{u32 n=24;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0xffffff80u;
M32(esp,92)=eax;
ecx=0;
eax=M32(esp,40);
{u32 a=M32(esp,48),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
M32(esp,20)=ecx;
esi=M32(esp,88);
{u32 n=22;u32 a=esi;u32 r=(u32)((u32)a>>n);esi=r;}
esi=esi&0x200u;
eax=M32(esp,28);
{u32 n=20;u32 a=eax;u32 r=(u32)((u32)a>>n);eax=r;}
eax=eax&0x800u;
M32(esp,24)=eax;
ebx=ebx+0x4u;
M32(esp,80)=ebx;
ebp=M32(esp,128);
eax=M32(esp,140);
eax=eax+ebp;
ebx=0;
M32(esp,4)=eax;
{u32 a=eax,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)((((i32)fa<(i32)fb)?1:0));
x0=v_d(ebx);
x0=({v16u8 t=(v16u8)x0;t[4]=(u8)M8(esp,96);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)M8(esp,136);(V)t;});
x0=({v16u8 t=(v16u8)x0;t[12]=(u8)edx;(V)t;});
x1=v_d(M32(esp,60));
{u32 n=17;u32 a=ebp;u32 r=(u32)((u32)a>>n);ebp=r;}
ebp=ebp&0x4000u;
ecx=0;
eax=M32(esp,132);
{u32 a=M32(esp,88),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
edx=0;
{u32 a=M32(esp,164),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=(edx&0xffffff00u)|(u8)(((fa==fb)?1:0));
ebx=0;
{u32 a=eax,b=M32(esp,32);u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)ebx;(V)t;});
x2=v_d(M32(esp,108));
x2=({v16u8 t=(v16u8)x2;t[8]=(u8)ecx;(V)t;});
x3=v_d(M32(esp,20));
ecx=0;
{u32 a=M32(esp,152),b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=(ecx&0xffffff00u)|(u8)(((fa==fb)?1:0));
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)ecx;(V)t;});
x4=v_d(edx);
x4=({v16u8 t=(v16u8)x4;t[8]=(u8)M8(esp,76);(V)t;});
x5=v_d(M32(esp,140));
x5[1]=M32(esp,80);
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
ecx=ecx|M32(esp,0);
ecx=ecx|M32(esp,12);
ecx=ecx|M32(esp,92);
ecx=ecx|esi;
eax=M32(esp,52);
edx=M32(esp,56);
eax=eax+edx;
x2=v_d(M32(esp,100));
x3=v_d(M32(esp,104));
x3=S_unpcklps(x3,x2);
x2=v_d(eax);
x2=S_shufps(x2,x3,65);
x5[2]=M32(esp,68);
x5[3]=M32(esp,120);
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
esi=x1[1];
ecx=ecx|ebp;
x1=S_pshufd(x1,x0,78);
x1=S_por(x1,x0);
edx=x1[0];
edx=edx|ecx;
ecx=x1[1];
ecx=ecx|esi;
ecx=ecx|0x80000000u;
{u32 a=ecx;if(a){esi=__builtin_ctz(a);}}
esi=esi|0x20u;
{u32 a=edx;if(a){ecx=__builtin_ctz(a);}}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=esi;}
{u32 a=ecx,b=0x12u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L493ba7;}
L4931ae:;
eax=M32(esp,72);
{i64 r=(i64)(i32)eax*(i32)M32(esp,116);eax=(u32)r;edx=(u32)((u64)r>>32);}
ebx=edx;
M32(esp,8)=edx;
edi=M32(esp,32);
ebp=edi;
{u32 n=31;u32 a=ebp;u32 r=(u32)((i32)(i32)a>>n);ebp=r;}
M32(esp,0)=eax;
esi=eax;
esi=esi*ebp;
{u64 r=(u64)eax*edi;eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,24)=eax;
ecx=edx;
ecx=ecx+esi;
ebx=ebx*edi;
esi=ebx;
eax=M32(esp,56);
{i64 r=(i64)(i32)eax*(i32)M32(esp,28);eax=(u32)r;edx=(u32)((u64)r>>32);}
ebx=edx;
M32(esp,12)=edx;
esi=esi+ecx;
M32(esp,20)=esi;
ecx=eax;
M32(esp,16)=eax;
esi=M32(esp,128);
{u64 r=(u64)eax*esi;eax=(u32)r;edx=(u32)(r>>32);}
M32(esp,92)=eax;
edi=esi;
{u32 n=31;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
ecx=ecx*edi;
edx=edx+ecx;
ebx=ebx*esi;
ebx=ebx+edx;
M32(esp,88)=ebx;
esi=M32(esp,32);
eax=esi;
{i64 r=(i64)(i32)eax*(i32)M32(esp,116);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=eax;
eax=edx;
{u32 n=31;u32 a=eax;u32 r=(u32)((i32)(i32)a>>n);eax=r;}
{u32 b=eax,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=eax,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^eax;
ecx=ecx^eax;
M32(esp,60)=0x0u;
eax=0x7fffffffu;
M32(esp,104)=ecx;
{u32 a=eax,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,100)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M8(esp,144)=(cf?1:0);
eax=M32(esp,124);
{i64 r=(i64)(i32)eax*(i32)M32(esp,72);eax=(u32)r;edx=(u32)((u64)r>>32);}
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
M32(esp,136)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M8(esp,40)=(cf?1:0);
{u32 a=ecx,b=M32(esp,0);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ebx=0x7fffffffu;
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,8),a=eax;u32 r=(u32)(a-b-c);eax=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M8(esp,84)=((sf!=of)?1:0);
edx=ebp;
{u32 b=esi,a=edx;u32 r=a+b;edx=r;ca=a;cb=b;}
ecx=ebp;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ebp,a=ecx;u32 r=(u32)(a+b+c);ecx=r;}
ecx=ecx^ebp;
edx=edx^ebp;
M32(esp,176)=edx;
{u32 a=ebx,b=edx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
edx=0x0u;
M32(esp,132)=ecx;
{u32 c=(ca<cb)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a-b-c);edx=r;cf=((u64)a<(u64)b+c);}
M8(esp,36)=(cf?1:0);
{u32 a=ebx,b=M32(esp,24);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,20),a=ecx;u32 r=(u32)(a-b-c);ecx=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M8(esp,80)=((sf!=of)?1:0);
eax=esi;
{i64 r=(i64)(i32)eax*(i32)M32(esp,28);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^ecx;
eax=eax^ecx;
M32(esp,164)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,160)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
M8(esp,48)=(cf?1:0);
eax=M32(esp,112);
{i64 r=(i64)(i32)eax*(i32)M32(esp,56);eax=(u32)r;edx=(u32)((u64)r>>32);}
ecx=edx;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
{u32 b=ecx,a=eax;u32 r=a+b;eax=r;ca=a;cb=b;}
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=ecx,a=edx;u32 r=(u32)(a+b+c);edx=r;}
edx=edx^ecx;
eax=eax^ecx;
M32(esp,156)=eax;
{u32 a=ebx,b=eax;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
M32(esp,152)=edx;
{u32 c=(ca<cb)?1:0;u32 b=edx,a=eax;u32 r=(u32)(a-b-c);eax=r;cf=((u64)a<(u64)b+c);}
eax=(eax&0xffffff00u)|(u8)((cf?1:0));
eax=(u8)eax;
{u32 n=6;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
M32(esp,76)=eax;
{u32 a=ebx,b=M32(esp,16);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=0x0u;
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,12),a=eax;u32 r=(u32)(a-b-c);eax=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
M8(esp,108)=((sf!=of)?1:0);
ecx=M32(esp,128);
{u32 b=edi,a=ecx;u32 r=a+b;ecx=r;ca=a;cb=b;}
eax=edi;
{u32 c=((u32)(ca+cb)<ca)?1:0;u32 b=edi,a=eax;u32 r=(u32)(a+b+c);eax=r;}
eax=eax^edi;
ecx=ecx^edi;
M32(esp,128)=ecx;
{u32 a=ebx,b=ecx;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
ecx=0x0u;
M32(esp,148)=eax;
{u32 c=(ca<cb)?1:0;u32 b=eax,a=ecx;u32 r=(u32)(a-b-c);ecx=r;cf=((u64)a<(u64)b+c);}
ecx=(ecx&0xffffff00u)|(u8)((cf?1:0));
ebp=(u8)ecx;
{u32 n=8;u32 a=ebp;u32 r=(u32)((u32)a<<n);ebp=r;}
{u32 a=ebx,b=M32(esp,92);u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
eax=M32(esp,60);
{u32 c=(ca<cb)?1:0;u32 b=M32(esp,88),a=eax;u32 r=(u32)(a-b-c);eax=r;sf=((i32)r<0);of=((i32)((a^b)&(a^r))<0);}
ecx=(ecx&0xffffff00u)|(u8)(((sf!=of)?1:0));
esi=(u8)ecx;
{u32 n=9;u32 a=esi;u32 r=(u32)((u32)a<<n);esi=r;}
edx=M32(esp,216);
edx=edx&0x2u;
{u32 n=9;u32 a=edx;u32 r=(u32)((u32)a<<n);edx=r;}
ecx=M32(esp,212);
ecx=ecx&0x2u;
{u32 n=10;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=0;
{u32 a=M32(esp,172),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)(((fa==fb)?1:0));
M32(esp,60)=eax;
ebx=0;
{u32 a=M32(esp,168),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebx=(ebx&0xffffff00u)|(u8)(((fa==fb)?1:0));
eax=0;
{u32 a=M32(esp,4),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
eax=(eax&0xffffff00u)|(u8)((((i32)fa>(i32)fb)?1:0));
edi=M32(esp,140);
{u32 n=31;u32 a=edi;u32 r=(u32)((u32)a>>n);edi=r;}
edi=edi|eax;
eax=M8(esp,40);
x1=v_d(eax);
x1=({v16u8 t=(v16u8)x1;t[8]=(u8)ebx;(V)t;});
eax=M8(esp,36);
x2=v_d(eax);
eax=M8(esp,80);
x2=({v16u8 t=(v16u8)x2;t[8]=(u8)eax;(V)t;});
eax=M8(esp,48);
x3=v_d(eax);
eax=M8(esp,108);
x3=({v16u8 t=(v16u8)x3;t[8]=(u8)eax;(V)t;});
x0=v_d(M32(esp,60));
eax=M8(esp,84);
x0=({v16u8 t=(v16u8)x0;t[8]=(u8)eax;(V)t;});
ebp=ebp|M32(esp,76);
ebp=ebp|esi;
ebp=ebp|edx;
ebp=ebp|ecx;
eax=M8(esp,144);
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
{u32 a=eax;if(a){eax=__builtin_ctz(a);}}
eax=eax+0x20u;
{u32 a=ebp;if(a){ecx=__builtin_ctz(a);}}
{u32 a=ebp,b=ebp;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr==0)){ecx=eax;}
{u32 a=ecx,b=0xeu;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
if((fa<=fb)){goto L493bd9;}
L4934da:;
eax=M32(esp,608);
{u32 a=eax,b=0x1u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L493718;}
L4934ea:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=M32(esp,28);
edx=M32(esp,32);
ebx=M32(esp,56);
if(!((i32)fr==0)){goto L49394f;}
L4934fe:;
edi=M32(esp,44);
eax=edi;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M8(esp,304)=(((i32)fa>(i32)fb)?1:0);
{u32 a=eax;u32 r=0-a;eax=r;}
esi=ecx;
{u32 n=4;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(esp,16)=esi;
esi=edi;
{u32 b=0x2u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M8(esp,296)=(((i32)fa>(i32)fb)?1:0);
{u32 a=esi;u32 r=0-a;esi=r;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
M8(esp,288)=(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))?1:0);
{u32 a=edi;u32 r=0-a;edi=r;}
ebp=(ebx+3);
{u32 n=2;u32 a=ebp;u32 r=(u32)((i32)(i32)a>>n);ebp=r;}
M32(esp,8)=ebp;
ebx=eax;
{u32 n=31;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebp=r;}
M32(esp,0)=ebp;
ecx=edx;
{u32 n=30;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebp=ecx;
{u32 a=ebp;u32 r=~a;ebp=r;}
edx=edx+edx;
ecx=ecx^edx;
M32(esp,12)=edx;
ecx=ecx+ebp;
eax=eax-ebx;
ebp=edx;
ebp=ebp|M32(esp,0);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x493566);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=ebx&ecx;
ebx=ebx+edx;
M32(esp,4)=ebx;
ebx=esi;
{u32 n=31;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
esi=esi-ebx;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x49357a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=ebx&ecx;
ebx=ebx+edx;
esi=edi;
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edi=edi-esi;
eax=edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x49358a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=esi&ecx;
esi=esi+edx;
eax=M32(esp,44);
{u32 a=eax;u32 r=0-a;eax=r;}
edi=eax;
{u32 n=31;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=eax-edi;
edi=edi&ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4935a0);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=edi+edx;
eax=M32(esp,0);
{u32 a=eax;u32 r=~a;eax=r;}
{u32 t=(esp+4),b=eax;M32(t,0)=(u32)(M32(t,0)&b);}
ebx=ebx&eax;
esi=esi&eax;
edi=edi&eax;
eax=M32(esp,32);
ebp=M32(esp,64);
eax=eax*ebp;
ecx=M32(esp,112);
ecx=ecx*M32(esp,52);
ecx=ecx+eax;
eax=M32(esp,116);
M32(esp,220)=eax;
eax=M32(esp,72);
M32(esp,224)=eax;
eax=M32(esp,68);
M32(esp,228)=eax;
eax=M32(esp,120);
M32(esp,232)=eax;
edx=M32(esp,28);
eax=edx;
eax=eax&0xfu;
edx=edx&0xfffffff0u;
edx=edx+ebp;
M32(esp,28)=edx;
edx=M32(esp,44);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
M32(esp,236)=edx;
edx=M32(esp,124);
M32(esp,240)=edx;
edx=M32(esp,56);
M32(esp,244)=edx;
M32(esp,248)=ebp;
edx=M32(esp,52);
M32(esp,252)=edx;
edx=M32(esp,32);
M32(esp,256)=edx;
edx=M32(esp,112);
M32(esp,260)=edx;
M32(esp,264)=x7[0];
M32(esp,268)=x6[0];
M32(esp,272)=edi;
M32(esp,280)=ecx;
M32(esp,284)=esi;
M32(esp,292)=ebx;
ecx=M32(esp,4);
M32(esp,300)=ecx;
M8(esp,276)=(((i32)fr>0)?1:0);
M32(esp,308)=eax;
eax=M32(esp,28);
M32(esp,312)=eax;
eax=M32(esp,16);
M32(esp,316)=eax;
eax=M32(esp,12);
M32(esp,320)=eax;
eax=M32(esp,172);
M32(esp,324)=eax;
eax=M32(esp,620);
M32(esp,328)=eax;
eax=M32(esp,168);
M32(esp,332)=eax;
eax=M32(esp,624);
M32(esp,336)=eax;
eax=(esp+220);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x493f60u;
esp-=4;M32(esp,0)=0x0u;
CP(0x49370d)g_esp=esp;eax=f_46dcd0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x260u;
goto L493b87;
L493718:;
edi=M32(esp,44);
eax=edi;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M8(esp,428)=(((i32)fa>(i32)fb)?1:0);
{u32 a=eax;u32 r=0-a;eax=r;}
ecx=M32(esp,28);
{u32 n=4;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esp,16)=ecx;
esi=edi;
{u32 b=0x2u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M8(esp,420)=(((i32)fa>(i32)fb)?1:0);
{u32 a=esi;u32 r=0-a;esi=r;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
M8(esp,412)=(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))?1:0);
{u32 a=edi;u32 r=0-a;edi=r;}
ecx=M32(esp,56);
ecx=ecx+0x3u;
{u32 n=2;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
M32(esp,8)=ecx;
ebx=eax;
{u32 n=31;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
edx=M32(esp,32);
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ecx=r;}
M32(esp,4)=ecx;
ecx=edx;
{u32 n=30;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebp=ecx;
{u32 a=ebp;u32 r=~a;ebp=r;}
M32(esp,0)=ebp;
ebp=(edx+edx);
ecx=ecx^ebp;
M32(esp,12)=ebp;
ecx=ecx+M32(esp,0);
eax=eax-ebx;
ebp=ebp|M32(esp,4);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x49378f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=ebx&ecx;
ebx=ebx+edx;
M32(esp,0)=ebx;
ebx=esi;
{u32 n=31;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
esi=esi-ebx;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4937a2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=ebx&ecx;
ebx=ebx+edx;
esi=edi;
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edi=edi-esi;
eax=edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4937b2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=esi&ecx;
esi=esi+edx;
eax=M32(esp,44);
{u32 a=eax;u32 r=0-a;eax=r;}
edi=eax;
{u32 n=31;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=eax-edi;
edi=edi&ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4937c8);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=edi+edx;
eax=M32(esp,4);
{u32 a=eax;u32 r=~a;eax=r;}
{u32 t=(esp),b=eax;M32(t,0)=(u32)(M32(t,0)&b);}
ebx=ebx&eax;
esi=esi&eax;
edi=edi&eax;
edx=M32(esp,32);
eax=edx;
eax=eax*M32(esp,64);
ecx=M32(esp,112);
ecx=ecx*M32(esp,52);
ecx=ecx+eax;
eax=edx;
eax=eax*M32(esp,68);
edx=M32(esp,124);
ebp=M32(esp,120);
edx=edx*ebp;
edx=edx+eax;
eax=M32(esp,116);
M32(esp,340)=eax;
eax=M32(esp,72);
M32(esp,344)=eax;
eax=M32(esp,68);
M32(esp,348)=eax;
M32(esp,352)=ebp;
ebp=M32(esp,28);
eax=ebp;
eax=eax&0xfu;
M32(esp,4)=eax;
ebp=ebp&0xfffffff0u;
ebp=ebp+M32(esp,64);
eax=M32(esp,44);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(esp,356)=eax;
eax=M32(esp,124);
M32(esp,360)=eax;
eax=M32(esp,56);
M32(esp,364)=eax;
eax=M32(esp,64);
M32(esp,368)=eax;
eax=M32(esp,52);
M32(esp,372)=eax;
eax=M32(esp,32);
M32(esp,376)=eax;
eax=M32(esp,112);
M32(esp,380)=eax;
M32(esp,384)=x7[0];
M32(esp,388)=x6[0];
M32(esp,392)=edi;
M32(esp,400)=edx;
M32(esp,404)=ecx;
M32(esp,408)=esi;
M32(esp,416)=ebx;
eax=M32(esp,0);
M32(esp,424)=eax;
M8(esp,396)=(((i32)fr>0)?1:0);
eax=M32(esp,4);
M32(esp,432)=eax;
M32(esp,436)=ebp;
eax=M32(esp,16);
M32(esp,440)=eax;
eax=M32(esp,12);
M32(esp,444)=eax;
eax=M32(esp,172);
M32(esp,448)=eax;
eax=M32(esp,620);
M32(esp,452)=eax;
eax=M32(esp,168);
M32(esp,456)=eax;
eax=M32(esp,624);
M32(esp,460)=eax;
eax=(esp+340);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4953f0u;
goto L493b77;
L49394f:;
edi=M32(esp,44);
eax=edi;
{u32 b=0x3u,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
M8(esp,552)=(((i32)fa>(i32)fb)?1:0);
{u32 a=eax;u32 r=0-a;eax=r;}
esi=ecx;
{u32 n=4;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
M32(esp,16)=esi;
esi=edi;
{u32 b=0x2u,a=esi;u32 r=a-b;esi=r;fa=a;fb=b;}
M8(esp,544)=(((i32)fa>(i32)fb)?1:0);
{u32 a=esi;u32 r=0-a;esi=r;}
{u32 a=edi;u32 r=a-1;edi=r;fr=r;}
M8(esp,536)=(!(((i32)fr==0)||((i32)fr<0)!=((i32)fr==(i32)((1u<<31)-1)))?1:0);
{u32 a=edi;u32 r=0-a;edi=r;}
ebp=(ebx+3);
{u32 n=2;u32 a=ebp;u32 r=(u32)((i32)(i32)a>>n);ebp=r;}
M32(esp,8)=ebp;
ebx=eax;
{u32 n=31;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
{u32 a=edx,b=0x1u;u32 r=a-b;(void)r;ca=a;cb=b;fa=a;fb=b;}
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebp=r;}
M32(esp,4)=ebp;
ecx=edx;
{u32 n=30;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
ebp=ecx;
{u32 a=ebp;u32 r=~a;ebp=r;}
M32(esp,0)=ebp;
ebp=(edx+edx);
ecx=ecx^ebp;
M32(esp,12)=ebp;
ecx=ecx+M32(esp,0);
eax=eax-ebx;
ebp=ebp|M32(esp,4);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4939bc);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=ebx&ecx;
ebx=ebx+edx;
M32(esp,0)=ebx;
ebx=esi;
{u32 n=31;u32 a=ebx;u32 r=(u32)((i32)(i32)a>>n);ebx=r;}
esi=esi-ebx;
eax=esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4939cf);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=ebx&ecx;
ebx=ebx+edx;
esi=edi;
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
edi=edi-esi;
eax=edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4939df);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=esi&ecx;
esi=esi+edx;
eax=M32(esp,44);
{u32 a=eax;u32 r=0-a;eax=r;}
edi=eax;
{u32 n=31;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=eax-edi;
edi=edi&ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4939f5);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=edi+edx;
eax=M32(esp,4);
{u32 a=eax;u32 r=~a;eax=r;}
{u32 t=(esp),b=eax;M32(t,0)=(u32)(M32(t,0)&b);}
ebx=ebx&eax;
esi=esi&eax;
edi=edi&eax;
edx=M32(esp,32);
eax=edx;
eax=eax*M32(esp,64);
ecx=M32(esp,112);
ecx=ecx*M32(esp,52);
ecx=ecx+eax;
eax=edx;
eax=eax*M32(esp,68);
edx=M32(esp,124);
ebp=M32(esp,120);
edx=edx*ebp;
edx=edx+eax;
eax=M32(esp,116);
M32(esp,464)=eax;
eax=M32(esp,72);
M32(esp,468)=eax;
eax=M32(esp,68);
M32(esp,472)=eax;
M32(esp,476)=ebp;
ebp=M32(esp,28);
eax=ebp;
eax=eax&0xfu;
M32(esp,4)=eax;
ebp=ebp&0xfffffff0u;
ebp=ebp+M32(esp,64);
eax=M32(esp,44);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
M32(esp,480)=eax;
eax=M32(esp,124);
M32(esp,484)=eax;
eax=M32(esp,56);
M32(esp,488)=eax;
eax=M32(esp,64);
M32(esp,492)=eax;
eax=M32(esp,52);
M32(esp,496)=eax;
eax=M32(esp,32);
M32(esp,500)=eax;
eax=M32(esp,112);
M32(esp,504)=eax;
M32(esp,508)=x7[0];
M32(esp,512)=x6[0];
M32(esp,516)=edi;
M32(esp,524)=edx;
M32(esp,528)=ecx;
M32(esp,532)=esi;
M32(esp,540)=ebx;
eax=M32(esp,0);
M32(esp,548)=eax;
M8(esp,520)=(((i32)fr>0)?1:0);
eax=M32(esp,4);
M32(esp,556)=eax;
M32(esp,560)=ebp;
eax=M32(esp,16);
M32(esp,564)=eax;
eax=M32(esp,12);
M32(esp,568)=eax;
eax=M32(esp,172);
M32(esp,572)=eax;
eax=M32(esp,620);
M32(esp,576)=eax;
eax=M32(esp,168);
M32(esp,580)=eax;
eax=M32(esp,624);
M32(esp,584)=eax;
eax=(esp+464);
esp-=4;M32(esp,0)=eax;
{u32 t=M32(esp,12);esp-=4;M32(esp,0)=t;}
esp-=4;M32(esp,0)=0x0u;
esp-=4;M32(esp,0)=0x4953f0u;
L493b77:;
esp-=4;M32(esp,0)=0x0u;
CP(0x493b7e)g_esp=esp;eax=f_46dcd0(ecx,edx);esp=RG(esp);ecx=RG(ecx);edx=RG(edx);
esp=esp+0x14u;
L493b81:;
esp=esp+0x24cu;
L493b87:;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
L493b8c:;
esp-=4;M32(esp,0)=0x29595c0u;
goto L493b98;
L493b93:;
esp-=4;M32(esp,0)=0x29595e0u;
L493b98:;
esp-=4;M32(esp,0)=0x0u;
CP(0x493b9f)g_esp=esp;eax=f_46ff20(ecx,edx);esp+=4;ecx=RG(ecx);edx=RG(edx);
esp=esp+0x254u;
goto L493b87;
L493ba7:;
ebp=M32(esp,4);
ebx=M32(esp,8);
esi=M32(esp,16);
edx=M32(esp,180);
edx=edx+M32(ecx*4+0x493ed8u,0);
{u32 t=edx;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
L493bd9:;
edi=M32(esp,20);
ebp=M32(esp,24);
ebx=M32(esp,8);
esi=M32(esp,4);
edx=M32(esp,128);
eax=M32(esp,180);
eax=eax+M32(ecx*4+0x493f24u,0);
{u32 t=eax;g_esp=esp;eax=ICALL(t,ecx,edx);esp=RG(esp);edx=RG(edx);}g_esp=esp;SG(edx);return eax;
}
u32 f_493f60(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L493f60:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0x27cu;
ecx=M32(esp,660);
eax=M32(esp,664);
edi=M32(eax,8);
ebx=M32(eax,12);
M32(esp,100)=ebx;
edx=M32(eax,20);
esi=M32(eax,24);
ebp=M32(eax,36);
{u32 n=2;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
esi=esi+0xfffffffcu;
{u32 a=esi,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){esi=ecx;}
M32(esp,84)=esi;
esi=edi;
esi=esi*ebp;
ecx=ebx;
M32(esp,200)=edx;
ecx=ecx*edx;
edx=M32(eax,16);
ecx=ecx+edx;
ecx=ecx+esi;
esi=(ebp+edx);
x0=v_d(esi);
esi=(ebp+edx-0x1u);
x3=v_d(esi);
x0=S_pshufd(x0,x0,0);
x1=MV(0x3994e40u,0);
x4=v_d(M32(eax,52));
x4[1]=M32(eax,64);
x4[2]=M32(eax,72);
x4[3]=M32(eax,80);
x1=S_pcmpgtd(x1,x0);
M32(esp,88)=ebp;
x0=v_d(ebp);
x0=S_pshufd(x0,x0,0);
MV(esp,528)=x0;
x0=S_pcmpgtd(x0,x4);
x7=S_pcmpeqd(x7,x7);
x5=x4;
x5=S_pxor(x5,x7);
x6=v_d(M32(eax,100));
x6=S_pshufd(x6,x6,0);
x6=S_paddd(x6,x5);
x6=S_blendvps(x6,x4,x0);
x3=S_pshufd(x3,x3,0);
x5=MV(0x3994d50u,0);
x0=x1;
x5=S_blendvps(x5,x3,x0);
esi=M8(eax,56);
x0=v_d(esi);
esi=M8(eax,68);
x0[1]=esi;
esi=M8(eax,76);
x0[2]=esi;
esi=M8(eax,84);
x0[3]=esi;
esi=(ebp-0x1u);
x3=v_d(esi);
x0=S_por(x0,x1);
x1=v_d(edx);
x3=S_pshufd(x3,x3,0);
x3=S_pminsd(x3,x6);
x6=(V){0,0,0,0};
x3=S_pmaxsd(x3,x6);
x1=S_pshufd(x1,x1,0);
x3=S_paddd(x3,x1);
x5=S_pmaxsd(x5,x1);
x1=v_d(ecx);
edx=eax;
ebx=M32(eax,0);
x0=S_pslld(x0,0x1full);
x5=S_blendvps(x5,x3,x0);
x0=S_pshufd(x0,x1,0);
x5=S_psubd(x5,x0);
eax=(ebx+ebx);
x0=v_d(eax);
M32(esp,208)=eax;
x1=v_d(ebx);
x3=S_pshufd(x3,x1,0);
x1=x3;
x1=S_pslld(x1,0x1ull);
x0=S_pcmpeqd(x0,x6);
x2=S_pshufd(x2,x0,0);
x2=S_pslld(x2,0x1full);
x2=S_psrad(x2,0x1full);
x0=x1;
x0=S_psrad(x0,0x1full);
x6=x2;
x6=S_por(x6,x1);
MV(esp,512)=x6;
x1=S_pxor(x1,x0);
x0=S_pxor(x0,x7);
x0=S_paddd(x0,x1);
x1=x0;
ecx=M32(esp,84);
ecx=ecx+M32(edx,32);
M32(esp,84)=ecx;
esi=M32(edx,4);
M32(esp,96)=esi;
ecx=esi;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,196)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebp=r;}
M32(esp,92)=ebp;
x2=S_pxor(x2,x7);
edx=esi;
{u32 n=30;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
esi=esi+esi;
ecx=esi;
ecx=ecx^edx;
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx+ecx;
M32(esp,192)=edx;
M32(esp,188)=esi;
esi=esi|ebp;
M32(esp,184)=esi;
ecx=ebx;
{u32 b=0x1u,a=ecx;u32 r=a-b;ecx=r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,104)=ecx;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebp=r;}
edx=ebx;
{u32 n=30;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=eax^edx;
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx+eax;
M32(esp,288)=edx;
edx=M32(esp,664);
ecx=M32(edx,28);
M32(esp,268)=ecx;
eax=M32(esp,88);
ecx=ecx*eax;
edx=M32(edx,40);
M32(esp,264)=edx;
edx=edx*M32(esp,84);
ecx=ecx+edx;
esi=M32(esp,664);
esi=M32(esi,92);
M32(esp,260)=esi;
esi=esi*eax;
esi=esi+edx;
eax=M32(esp,664);
edx=M32(eax,60);
ecx=ecx-edx;
esi=esi-edx;
edx=M32(eax,112);
ecx=(ecx+edx+3);
M32(esp,180)=ecx;
ecx=(esi+edx+3);
M32(esp,176)=ecx;
x6=v_d(M32(eax,44));
esi=eax;
x0=x6;
x0=S_shufps(x0,x6,0);
MV(esp,496)=x0;
x0=v_d(edi);
x0=S_pshufd(x0,x0,0);
MV(esp,336)=x0;
{u32 t=(esp+92);u32 a=M32(t,0);u32 r=~a;M32(t,0)=r;}
ecx=(edi+ebx);
M32(esp,220)=ecx;
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
MV(esp,480)=x0;
ecx=(ebx+ebx-0x1u);
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
MV(esp,464)=x0;
x0=v_d(M32(esp,104));
x0=S_pshufd(x0,x0,0);
MV(esp,368)=x0;
M32(esp,296)=ebx;
eax=(edi+ebx-0x1u);
M32(esp,276)=eax;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,320)=x0;
eax=M32(esp,208);
eax=eax|ebp;
M32(esp,284)=eax;
{u32 a=ebp;u32 r=~a;ebp=r;}
M32(esp,292)=ebp;
edx=M32(esp,88);
eax=edx;
{u32 n=4;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ecx=edx;
M32(esp,280)=eax;
ecx=ecx-eax;
eax=(edx+ecx+1);
M32(esp,108)=eax;
ecx=esi;
eax=M32(esi,88);
M32(esp,172)=eax;
eax=M32(esi,96);
M32(esp,168)=eax;
eax=M32(esi,104);
edx=esi;
M32(esp,216)=eax;
ecx=M32(esp,100);
esi=M32(esp,96);
eax=(ecx+esi);
M32(esp,164)=eax;
eax=(ecx+esi-0x1u);
M32(esp,160)=eax;
M32(esp,256)=x5[1];
M32(esp,252)=x5[2];
M32(esp,248)=x5[3];
M32(esp,244)=x5[0];
ecx=0;
x0=v_d(M32(edx,48));
M32(esp,240)=x0[0];
M32(esp,212)=edi;
MV(esp,400)=x5;
MV(esp,384)=x6;
MV(esp,448)=x2;
MV(esp,432)=x3;
MV(esp,416)=x1;
goto L494386;
L494360:;
ecx=M32(esp,272);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(esp,264);
{u32 t=(esp+180),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+176),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L4953d4;}
L494386:;
eax=M32(esp,84);
M32(esp,272)=ecx;
eax=eax+ecx;
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x0=S_divss(x0,v_d(M32(esp,240)));
x0=S_roundss(x0,x0,12);
eax=S_tt(v_f(x0));
eax=(u32)(i32)(i16)eax;
M32(esp,204)=eax;
{u32 a=M32(esp,168),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L4951e2;}
L4943c3:;
edi=M32(esp,204);
eax=edi;
esi=M32(esp,100);
eax=eax-esi;
ecx=eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,184);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4943da);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=ecx&M32(esp,192);
ecx=ecx+edx;
ecx=ecx&M32(esp,92);
eax=ecx;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+M32(esp,188);
{u32 a=M32(esp,96),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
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
eax=M32(esp,244);
eax=eax+ecx;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,592)=x0;
eax=M32(esp,256);
eax=(ecx+eax);
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,576)=x0;
eax=M32(esp,252);
eax=(ecx+eax);
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,560)=x0;
ecx=ecx+M32(esp,248);
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
MV(esp,544)=x0;
eax=M32(esp,268);
ecx=M32(esp,180);
M32(esp,44)=ecx;
ecx=M32(esp,168);
M32(esp,300)=ecx;

L4944d0:;
x5=MV(esp,496);
x4=MV(esp,512);
M32(esp,316)=eax;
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
x1=S_divps(x1,x5);
x2=S_divps(x2,x5);
x3=S_cvtdq2ps(x3,x3);
x3=S_divps(x3,x5);
x0=S_divps(x0,x5);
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
x5=S_pmovsxwd(x5,x1);
MV(esp,128)=x5;
x1=S_pmovsxwd(x1,x2);
MV(esp,144)=x1;
x3=S_pmovsxwd(x3,x3);
MV(esp,48)=x3;
x0=S_pmovsxwd(x0,x0);
MV(esp,64)=x0;
x6=MV(esp,336);
x0=S_psubd(x0,x6);
x2=x5;
x2=S_psubd(x2,x6);
x5=x2;
x5=S_psrad(x5,0x1full);
MV(esp,224)=x5;
x2=S_psubd(x2,x5);
eax=x2[1];
x1=S_psubd(x1,x6);
x5=x6;
ecx=x2[0];
edi=x2[2];
M32(esp,4)=x2[3];
x2=x1;
x2=S_psrad(x2,0x1full);
MV(esp,608)=x2;
x1=S_psubd(x1,x2);
M32(esp,28)=x1[1];
M32(esp,24)=x1[2];
M32(esp,20)=x1[0];
M32(esp,16)=x1[3];
x1=x3;
x1=S_psubd(x1,x6);
x3=x1;
x3=S_psrad(x3,0x1full);
x2=x0;
x2=S_psrad(x2,0x1full);
x0=S_psubd(x0,x2);
x1=S_psubd(x1,x3);
M32(esp,112)=x1[1];
M32(esp,12)=x1[2];
M32(esp,8)=x1[3];
M32(esp,352)=x0[1];
M32(esp,32)=x1[0];
M32(esp,312)=x0[0];
M32(esp,308)=x0[2];
M32(esp,304)=x0[3];
esi=x4[1];
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x49468f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=edx;
eax=ecx;
edx=(u32)((i32)eax>>31);
ebp=x4[0];
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x49469a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,40)=edx;
eax=edi;
edx=(u32)((i32)eax>>31);
ecx=x4[2];
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4946a9);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,36)=edx;
eax=M32(esp,4);
edx=(u32)((i32)eax>>31);
edi=x4[3];
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4946ba);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,4)=edx;
eax=M32(esp,28);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4946c5);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,28)=edx;
eax=M32(esp,20);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4946d0);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,20)=edx;
eax=M32(esp,24);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4946db);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,24)=edx;
eax=M32(esp,16);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4946e6);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,16)=edx;
eax=M32(esp,112);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4946f1);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,112)=edx;
eax=M32(esp,32);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4946fc);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,32)=edx;
eax=M32(esp,12);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x494707);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,12)=edx;
eax=M32(esp,8);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x494712);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,8)=edx;
eax=M32(esp,352);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x494720);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=edx;
eax=M32(esp,312);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebp;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x49472c);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0=v_d(edx);
x0[1]=esi;
eax=M32(esp,308);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x494740);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0[2]=edx;
eax=M32(esp,304);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x494750);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0[3]=edx;
x6=MV(esp,416);
x2=S_pand(x2,x6);
x2=S_paddd(x2,x0);
x5=MV(esp,448);
x2=S_pand(x2,x5);
x7=MV(esp,432);
x0=x7;
x0=S_pcmpgtd(x0,x2);
x1=MV(esp,464);
x4=x1;
x4=S_psubd(x4,x2);
x4=S_blendvps(x4,x2,x0);
MV(esp,352)=x4;
x0=v_d(M32(esp,32));
x0[1]=M32(esp,112);
x0[2]=M32(esp,12);
x0[3]=M32(esp,8);
x3=S_pand(x3,x6);
x3=S_paddd(x3,x0);
x3=S_pand(x3,x5);
x0=x7;
x0=S_pcmpgtd(x0,x3);
x2=x1;
x2=S_psubd(x2,x3);
x2=S_blendvps(x2,x3,x0);
MV(esp,112)=x2;
x0=v_d(M32(esp,20));
x0[1]=M32(esp,28);
x0[2]=M32(esp,24);
x0[3]=M32(esp,16);
x2=MV(esp,608);
x2=S_pand(x2,x6);
x2=S_paddd(x2,x0);
x2=S_pand(x2,x5);
x0=x7;
x0=S_pcmpgtd(x0,x2);
x3=x1;
x3=S_psubd(x3,x2);
x3=S_blendvps(x3,x2,x0);
x0=v_d(M32(esp,40));
x0[1]=ebx;
x0[2]=M32(esp,36);
x0[3]=M32(esp,4);
x2=MV(esp,224);
x2=S_pand(x2,x6);
x2=S_paddd(x2,x0);
x2=S_pand(x2,x5);
x0=x7;
x0=S_pcmpgtd(x0,x2);
x4=x1;
x4=S_psubd(x4,x2);
x4=S_blendvps(x4,x2,x0);
x5=MV(esp,480);
x0=x5;
x7=MV(esp,64);
x0=S_pcmpgtd(x0,x7);
x6=x5;
x1=MV(esp,48);
x6=S_pcmpgtd(x6,x1);
x0=S_packssdw(x0,x6);
x1=x5;
x2=MV(esp,144);
x1=S_pcmpgtd(x1,x2);
x6=x5;
x2=MV(esp,128);
x6=S_pcmpgtd(x6,x2);
x1=S_packssdw(x1,x6);
x5=MV(esp,336);
x6=x5;
x6=S_pcmpgtd(x6,x7);
x7=x5;
x2=MV(esp,48);
x7=S_pcmpgtd(x7,x2);
x6=S_packssdw(x6,x7);
x7=x5;
x5=MV(esp,144);
x7=S_pcmpgtd(x7,x5);
x5=MV(esp,336);
x2=MV(esp,128);
x5=S_pcmpgtd(x5,x2);
x7=S_packssdw(x7,x5);
x2=MV(esp,336);
x0=S_packsswb(x0,x1);
x6=S_packsswb(x6,x7);
x0=S_pxor(x0,MV(0x3997a40u,0));
x6=S_por(x6,x0);
x0=MV(esp,368);
x1=MV(esp,352);
x1=S_pminsd(x1,x0);
x7=(V){0,0,0,0};
x1=S_pmaxsd(x1,x7);
x5=x1;
x0=MV(esp,320);
x1=MV(esp,64);
x1=S_pminsd(x1,x0);
x1=S_pmaxsd(x1,x2);
x5=S_paddd(x5,x2);
x0=S_pmovzxbd(x0,x6);
x0=S_pslld(x0,0x1full);
x1=S_blendvps(x1,x5,x0);
MV(esp,64)=x1;
x0=MV(esp,368);
x5=MV(esp,112);
x5=S_pminsd(x5,x0);
x0=MV(esp,320);
x1=MV(esp,48);
x1=S_pminsd(x1,x0);
x1=S_pmaxsd(x1,x2);
x5=S_pmaxsd(x5,x7);
x0=S_pshufd(x0,x6,229);
x0=S_pmovzxbd(x0,x0);
x0=S_pslld(x0,0x1full);
x5=S_paddd(x5,x2);
x1=S_blendvps(x1,x5,x0);
MV(esp,48)=x1;
x1=MV(esp,368);
x3=S_pminsd(x3,x1);
x3=S_pmaxsd(x3,x7);
x5=(V){0,0,0,0};
x0=MV(esp,320);
x7=MV(esp,144);
x7=S_pminsd(x7,x0);
x7=S_pmaxsd(x7,x2);
x0=S_pshufd(x0,x6,78);
x3=S_paddd(x3,x2);
x0=S_pmovzxbd(x0,x0);
x0=S_pslld(x0,0x1full);
x7=S_blendvps(x7,x3,x0);
x4=S_pminsd(x4,x1);
x3=MV(esp,128);
x0=MV(esp,320);
x3=S_pminsd(x3,x0);
x3=S_pmaxsd(x3,x2);
x4=S_pmaxsd(x4,x5);
x0=S_pshufd(x0,x6,231);
x0=S_pmovzxbd(x0,x0);
x0=S_pslld(x0,0x1full);
x4=S_paddd(x4,x2);
x3=S_blendvps(x3,x4,x0);
x5=MV(esp,64);
x0=MV(esp,528);
x5=S_pmulld(x5,x0);
x6=MV(esp,48);
x6=S_pmulld(x6,x0);
x7=S_pmulld(x7,x0);
x3=S_pmulld(x3,x0);
x0=x3;
x4=x3;
x2=MV(esp,592);
x0=S_paddd(x0,x2);
x1=x5;
x1=S_paddd(x1,x2);
eax=x1[1];
ecx=x1[2];
edx=x1[0];
esi=x1[3];
x1=x6;
x1=S_paddd(x1,x2);
edi=x1[1];
ebp=x1[2];
ebx=M32(esp,216);
edx=M8(ebx+edx,0);
M8(esp,12)=(u8)edx;
edx=x1[3];
eax=M8(ebx+eax,0);
M8(esp,8)=(u8)eax;
eax=x1[0];
x1=x7;
x1=S_paddd(x1,x2);
ecx=M8(ebx+ecx,0);
M8(esp,32)=(u8)ecx;
ecx=M8(ebx+esi,0);
M8(esp,112)=(u8)ecx;
eax=M8(ebx+eax,0);
M8(esp,16)=(u8)eax;
eax=M8(ebx+edi,0);
M8(esp,24)=(u8)eax;
eax=x1[0];
ecx=M8(ebx+ebp,0);
M8(esp,36)=(u8)ecx;
eax=M8(ebx+eax,0);
M8(esp,144)=(u8)eax;
ecx=x1[1];
eax=M8(ebx+edx,0);
M8(esp,4)=(u8)eax;
edx=x1[2];
edi=x1[3];
ebp=x0[1];
esi=x0[2];
eax=M8(ebx+ecx,0);
M8(esp,28)=(u8)eax;
ecx=x0[3];
eax=x0[0];
edx=M8(ebx+edx,0);
M8(esp,40)=(u8)edx;
edx=M8(ebx+edi,0);
M8(esp,224)=(u8)edx;
eax=M8(ebx+eax,0);
M8(esp,128)=(u8)eax;
eax=M8(ebx+ebp,0);
M8(esp,64)=(u8)eax;
eax=M8(ebx+esi,0);
M8(esp,48)=(u8)eax;
eax=M8(ebx+ecx,0);
ebp=ebx;
M8(esp,20)=(u8)eax;
eax=M32(esp,44);
ecx=M8(esp,12);
M8(eax-0x3u,0)=(u8)ecx;
edx=M32(esp,88);
ecx=M8(esp,8);
M8(eax+edx-0x3u,0)=(u8)ecx;
eax=(eax+edx-0x3u);
ecx=M8(esp,32);
M8(edx+eax,0)=(u8)ecx;
eax=eax+edx;
ecx=M8(esp,112);
M8(edx+eax,0)=(u8)ecx;
eax=eax+edx;
ecx=M8(esp,16);
M8(edx+eax,0)=(u8)ecx;
eax=eax+edx;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,24))<<8);
M8(edx+eax,0)=(u8)(ecx>>8);
eax=eax+edx;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,36))<<8);
M8(edx+eax,0)=(u8)(ecx>>8);
eax=eax+edx;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,4))<<8);
M8(edx+eax,0)=(u8)(ecx>>8);
eax=eax+edx;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,144))<<8);
M8(edx+eax,0)=(u8)(ecx>>8);
eax=eax+edx;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,28))<<8);
M8(edx+eax,0)=(u8)(ecx>>8);
eax=eax+edx;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,40))<<8);
M8(edx+eax,0)=(u8)(ecx>>8);
eax=eax+edx;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,224))<<8);
M8(edx+eax,0)=(u8)(ecx>>8);
eax=eax+edx;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,128))<<8);
M8(edx+eax,0)=(u8)(ecx>>8);
eax=eax+edx;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,64))<<8);
M8(edx+eax,0)=(u8)(ecx>>8);
eax=eax+edx;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,48))<<8);
M8(edx+eax,0)=(u8)(ecx>>8);
x0=x3;
x1=x5;
x2=MV(esp,576);
x1=S_paddd(x1,x2);
eax=eax+edx;
M32(esp,48)=x1[0];
ebx=x1[1];
ecx=M8(esp,20);
M8(edx+eax,0)=(u8)ecx;
esi=x1[2];
edi=x1[3];
x1=x6;
x1=S_paddd(x1,x2);
ecx=M32(esp,48);
ecx=M8(ebp+ecx,0);
M8(esp,32)=(u8)ecx;
ecx=M8(ebp+ebx,0);
M8(esp,12)=(u8)ecx;
ecx=M8(ebp+esi,0);
M8(esp,112)=(u8)ecx;
M32(esp,48)=x1[0];
ebx=x1[1];
ecx=M8(ebp+edi,0);
M8(esp,16)=(u8)ecx;
edi=x1[2];
esi=x1[3];
x1=x7;
x1=S_paddd(x1,x2);
ecx=M32(esp,48);
ecx=M8(ebp+ecx,0);
M8(esp,8)=(u8)ecx;
ecx=M8(ebp+ebx,0);
M8(esp,20)=(u8)ecx;
ecx=M8(ebp+edi,0);
M8(esp,28)=(u8)ecx;
ecx=M8(ebp+esi,0);
M8(esp,40)=(u8)ecx;
esi=x1[0];
edi=x1[1];
ecx=M8(ebp+esi,0);
M8(esp,224)=(u8)ecx;
ecx=M8(ebp+edi,0);
M8(esp,144)=(u8)ecx;
ecx=x1[2];
x0=S_paddd(x0,x2);
M32(esp,48)=x1[3];
M32(esp,64)=x0[0];
edi=x0[1];
esi=x0[2];
ebx=x0[3];
ecx=M8(ebp+ecx,0);
M8(esp,24)=(u8)ecx;
ecx=M32(esp,48);
ecx=M8(ebp+ecx,0);
M8(esp,36)=(u8)ecx;
ecx=M32(esp,64);
ecx=M8(ebp+ecx,0);
M8(esp,4)=(u8)ecx;
ecx=M8(ebp+edi,0);
M8(esp,128)=(u8)ecx;
ecx=M8(ebp+esi,0);
M8(esp,64)=(u8)ecx;
ecx=M8(ebp+ebx,0);
M8(esp,48)=(u8)ecx;
ecx=M32(esp,44);
ebx=M8(esp,32);
M8(ecx-0x2u,0)=(u8)ebx;
eax=eax+edx;
esi=M32(esp,108);
ecx=M8(esp,12);
M8(esi+eax,0)=(u8)ecx;
eax=eax+esi;
ecx=M8(esp,112);
M8(edx+eax,0)=(u8)ecx;
eax=eax+edx;
ecx=M8(esp,16);
M8(edx+eax,0)=(u8)ecx;
eax=eax+edx;
ecx=M8(esp,8);
M8(edx+eax,0)=(u8)ecx;
eax=eax+edx;
ecx=M8(esp,20);
M8(edx+eax,0)=(u8)ecx;
eax=eax+edx;
ecx=M8(esp,28);
M8(edx+eax,0)=(u8)ecx;
eax=eax+edx;
ecx=M8(esp,40);
M8(edx+eax,0)=(u8)ecx;
eax=eax+edx;
ecx=M8(esp,224);
M8(edx+eax,0)=(u8)ecx;
eax=eax+edx;
ecx=M8(esp,144);
M8(edx+eax,0)=(u8)ecx;
eax=eax+edx;
ecx=M8(esp,24);
M8(edx+eax,0)=(u8)ecx;
eax=eax+edx;
ecx=M8(esp,36);
M8(edx+eax,0)=(u8)ecx;
eax=eax+edx;
ecx=M8(esp,4);
M8(edx+eax,0)=(u8)ecx;
eax=eax+edx;
ecx=M8(esp,128);
M8(edx+eax,0)=(u8)ecx;
eax=eax+edx;
ecx=M8(esp,64);
M8(edx+eax,0)=(u8)ecx;
x0=x3;
x2=MV(esp,560);
x0=S_paddd(x0,x2);
x1=x5;
x1=S_paddd(x1,x2);
eax=eax+edx;
M32(esp,64)=x1[0];
ebx=x1[1];
ecx=M8(esp,48);
M8(edx+eax,0)=(u8)ecx;
esi=x1[2];
edi=x1[3];
x1=x6;
x1=S_paddd(x1,x2);
ecx=M32(esp,64);
ecx=M8(ebp+ecx,0);
M8(esp,32)=(u8)ecx;
ecx=M8(ebp+ebx,0);
M8(esp,12)=(u8)ecx;
ecx=M8(ebp+esi,0);
M8(esp,112)=(u8)ecx;
M32(esp,48)=x1[0];
ebx=x1[1];
ecx=M8(ebp+edi,0);
M8(esp,16)=(u8)ecx;
edi=x1[2];
esi=x1[3];
x1=x7;
x1=S_paddd(x1,x2);
ecx=M32(esp,48);
ecx=M8(ebp+ecx,0);
M8(esp,8)=(u8)ecx;
ecx=M8(ebp+ebx,0);
M8(esp,20)=(u8)ecx;
ecx=M8(ebp+edi,0);
M8(esp,28)=(u8)ecx;
ecx=M8(ebp+esi,0);
M8(esp,36)=(u8)ecx;
esi=x1[0];
edi=x1[1];
ecx=M8(ebp+esi,0);
M8(esp,40)=(u8)ecx;
ecx=M8(ebp+edi,0);
M8(esp,4)=(u8)ecx;
ecx=x1[2];
M32(esp,48)=x1[3];
M32(esp,64)=x0[1];
ebx=x0[2];
edi=x0[3];
esi=x0[0];
ecx=M8(ebp+ecx,0);
M8(esp,24)=(u8)ecx;
ecx=M32(esp,48);
ecx=M8(ebp+ecx,0);
M8(esp,224)=(u8)ecx;
ecx=M8(ebp+esi,0);
M8(esp,128)=(u8)ecx;
ecx=M32(esp,64);
ecx=M8(ebp+ecx,0);
M8(esp,144)=(u8)ecx;
ecx=M8(ebp+ebx,0);
M8(esp,64)=(u8)ecx;
ecx=M8(ebp+edi,0);
M8(esp,48)=(u8)ecx;
ecx=M32(esp,44);
ebx=M8(esp,32);
M8(ecx-0x1u,0)=(u8)ebx;
eax=eax+edx;
esi=M32(esp,108);
ecx=M8(esp,12);
M8(esi+eax,0)=(u8)ecx;
eax=eax+esi;
ecx=M8(esp,112);
M8(edx+eax,0)=(u8)ecx;
eax=eax+edx;
ecx=M8(esp,16);
M8(edx+eax,0)=(u8)ecx;
eax=eax+edx;
ecx=M8(esp,8);
M8(edx+eax,0)=(u8)ecx;
eax=eax+edx;
ecx=M8(esp,20);
M8(edx+eax,0)=(u8)ecx;
eax=eax+edx;
ecx=M8(esp,28);
M8(edx+eax,0)=(u8)ecx;
eax=eax+edx;
ecx=M8(esp,36);
M8(edx+eax,0)=(u8)ecx;
eax=eax+edx;
ecx=M8(esp,40);
M8(edx+eax,0)=(u8)ecx;
eax=eax+edx;
ecx=M8(esp,4);
M8(edx+eax,0)=(u8)ecx;
eax=eax+edx;
ecx=M8(esp,24);
M8(edx+eax,0)=(u8)ecx;
eax=eax+edx;
x0=MV(esp,544);
x5=S_paddd(x5,x0);
esi=x5[1];
ebx=x5[0];
M32(esp,4)=x5[2];
ecx=M8(esp,224);
M8(edx+eax,0)=(u8)ecx;
edi=x5[3];
eax=eax+edx;
ecx=M8(esp,128);
M8(edx+eax,0)=(u8)ecx;
eax=eax+edx;
ecx=M8(esp,144);
M8(edx+eax,0)=(u8)ecx;
eax=eax+edx;
ecx=M8(esp,64);
M8(edx+eax,0)=(u8)ecx;
eax=eax+edx;
ecx=M8(esp,48);
M8(edx+eax,0)=(u8)ecx;
x6=S_paddd(x6,x0);
ecx=M8(ebp+ebx,0);
M8(esp,112)=(u8)ecx;
ecx=M8(ebp+esi,0);
M8(esp,20)=(u8)ecx;
M32(esp,48)=x6[1];
ecx=M32(esp,4);
ecx=M8(ebp+ecx,0);
M8(esp,12)=(u8)ecx;
esi=x6[0];
ecx=x6[2];
ebx=M8(ebp+edi,0);
M8(esp,16)=(u8)ebx;
edi=x6[3];
x4=S_paddd(x4,x0);
x7=S_paddd(x7,x0);
ebx=M8(ebp+esi,0);
M8(esp,24)=(u8)ebx;
esi=M32(esp,48);
ebx=M8(ebp+esi,0);
M8(esp,28)=(u8)ebx;
ecx=M8(ebp+ecx,0);
M8(esp,40)=(u8)ecx;
ecx=M8(ebp+edi,0);
M8(esp,224)=(u8)ecx;
esi=x7[0];
edi=x7[1];
ecx=M8(ebp+esi,0);
M8(esp,144)=(u8)ecx;
M32(esp,48)=x7[2];
M32(esp,64)=x7[3];
M32(esp,8)=x4[1];
ebx=x4[2];
ecx=M8(ebp+edi,0);
M8(esp,36)=(u8)ecx;
edi=x4[3];
esi=x4[0];
ecx=M32(esp,48);
ecx=M8(ebp+ecx,0);
M8(esp,4)=(u8)ecx;
ecx=M32(esp,64);
ecx=M8(ebp+ecx,0);
M8(esp,128)=(u8)ecx;
ecx=M8(ebp+esi,0);
esi=M32(esp,8);
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebp+esi,0))<<8);
M8(esp,64)=(u8)(ecx>>8);
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(ebp+ebx,0))<<8);
M8(esp,48)=(u8)(ecx>>8);
ebx=M8(ebp+edi,0);
esi=M32(esp,44);
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,112))<<8);
M8(esi,0)=(u8)(ecx>>8);
eax=eax+edx;
edi=M32(esp,108);
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,20))<<8);
M8(edi+eax,0)=(u8)(ecx>>8);
eax=eax+edi;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,12))<<8);
M8(edx+eax,0)=(u8)(ecx>>8);
eax=eax+edx;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,16))<<8);
M8(edx+eax,0)=(u8)(ecx>>8);
eax=eax+edx;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,24))<<8);
M8(edx+eax,0)=(u8)(ecx>>8);
eax=eax+edx;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,28))<<8);
M8(edx+eax,0)=(u8)(ecx>>8);
eax=eax+edx;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,40))<<8);
M8(edx+eax,0)=(u8)(ecx>>8);
eax=eax+edx;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,224))<<8);
M8(edx+eax,0)=(u8)(ecx>>8);
eax=eax+edx;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,144))<<8);
M8(edx+eax,0)=(u8)(ecx>>8);
eax=eax+edx;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,36))<<8);
M8(edx+eax,0)=(u8)(ecx>>8);
eax=eax+edx;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,4))<<8);
M8(edx+eax,0)=(u8)(ecx>>8);
eax=eax+edx;
ecx=(ecx&0xffff00ffu)|((u32)(u8)(M8(esp,128))<<8);
M8(edx+eax,0)=(u8)(ecx>>8);
eax=eax+edx;
M8(edx+eax,0)=(u8)ecx;
eax=eax+edx;
ecx=M8(esp,64);
M8(edx+eax,0)=(u8)ecx;
eax=eax+edx;
ecx=M8(esp,48);
M8(edx+eax,0)=(u8)ecx;
eax=eax+edx;
M8(edx+eax,0)=(u8)ebx;
ecx=M32(esp,280);
eax=esi;
eax=eax+ecx;
M32(esp,44)=eax;
eax=M32(esp,316);
eax=eax+0x10u;
{u32 t=(esp+300);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!((i32)fr==0)){goto L4944d0;}
L4951e2:;
{u32 a=M32(esp,172),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,212);
x5=MV(esp,400);
x6=MV(esp,384);
if(((i32)fa<=(i32)fb)){goto L494360;}
L495208:;
ebp=M32(esp,204);
eax=ebp;
esi=M32(esp,100);
eax=eax-esi;
ecx=eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,184);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x49521f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=ecx&M32(esp,192);
ecx=ecx+edx;
ecx=ecx&M32(esp,92);
eax=ecx;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+M32(esp,188);
{u32 a=M32(esp,96),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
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
M32(esp,48)=edx;
esi=M32(esp,260);
ebp=M32(esp,176);
eax=M32(esp,172);
goto L49531e;
L4952b0:;
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=eax;}
{u32 a=M32(esp,220),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
ebx=M32(esp,88);
edx=edx*ebx;
edx=edx+M32(esp,48);
x0=v_d(edx);
x0=S_pshufd(x0,x0,0);
x0=S_paddd(x0,x5);
eax=x0[0];
ecx=M32(esp,216);
eax=M8(ecx+eax,0);
M8(ebp-0x3u,0)=(u8)eax;
eax=x0[1];
eax=M8(ecx+eax,0);
M8(ebp-0x2u,0)=(u8)eax;
eax=x0[2];
eax=M8(ecx+eax,0);
M8(ebp-0x1u,0)=(u8)eax;
eax=x0[3];
eax=M8(ecx+eax,0);
M8(ebp,0)=(u8)eax;
ebp=ebp+ebx;
{u32 a=esi;u32 r=a+1;esi=r;}
eax=M32(esp,44);
{u32 a=eax;u32 r=a-1;eax=r;fr=r;}
if(((i32)fr==0)){goto L494360;}
L49531e:;
M32(esp,44)=eax;
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)esi);
x0=S_divss(x0,x6);
x0=S_roundss(x0,x0,12);
eax=S_tt(v_f(x0));
ecx=(u32)(i32)(i16)(u16)eax;
eax=ecx;
eax=eax-edi;
edi=eax;
{u32 n=31;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=eax-edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,284);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x495346);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=edi&M32(esp,288);
edi=edi+edx;
edi=edi&M32(esp,292);
eax=edi;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+M32(esp,208);
{u32 a=M32(esp,296),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=edi;}
{u32 a=M32(esp,104),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L4953a0;}
L495378:;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L4953a8;}
L49537c:;
edx=ecx;
{u32 a=M32(esp,220),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,212);
if(((i32)fa<=(i32)fb)){goto L4953bc;}
L49538e:;
eax=eax+edi;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L4952b0;}
L495398:;
goto L4953cd;
L4953a0:;
eax=M32(esp,104);
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L49537c;}
L4953a8:;
eax=0;
edx=ecx;
{u32 a=M32(esp,220),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,212);
if(((i32)fa>(i32)fb)){goto L49538e;}
L4953bc:;
edx=M32(esp,276);
eax=eax+edi;
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L4952b0;}
L4953cd:;
edx=edi;
goto L4952b0;
L4953d4:;
eax=0;
esp=esp+0x27cu;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
u32 f_4953f0(u32 ecx,u32 edx){
u32 esp=RG(esp),eax=0,ebx=0,ebp=0,esi=0,edi=0;(void)eax;(void)ebx;(void)ebp;(void)esi;(void)edi;
V x0={0,0,0,0};V x1={0,0,0,0};V x2={0,0,0,0};V x3={0,0,0,0};V x4={0,0,0,0};V x5={0,0,0,0};V x6={0,0,0,0};V x7=g_x7;u32 ca=0,cb=0;u32 fa=0,fb=0;u32 fr=0;
L4953f0:;
esp-=4;M32(esp,0)=ebp;
esp-=4;M32(esp,0)=ebx;
esp-=4;M32(esp,0)=edi;
esp-=4;M32(esp,0)=esi;
esp=esp-0x40cu;
eax=M32(esp,1064);
edi=M32(eax,16);
ebp=M32(eax,36);
edx=M32(eax,52);
esi=M32(eax,104);
M32(esp,16)=esi;
eax=edx;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+esi;
{u32 a=ebp,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=edx;}
edx=(ebp-0x1u);
M32(esp,224)=edx;
{u32 a=edx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=edx;}
edx=0;
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){eax=edx;}
eax=eax+edi;
edx=(ebp+edi);
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
esi=edx;
edx=(ebp+edi-0x1u);
M32(esp,208)=edx;
M32(esp,40)=ebp;
ebx=0x0u;
if(((i32)fr<=0)){ebx=edx;}
{u32 a=ebx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebx=edi;}
ecx=M32(esp,1064);
{u8 a=M8(ecx,56),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ebx=eax;}
{u32 a=esi,b=esi;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<=0)){ebx=eax;}
ecx=M32(ecx,68);
eax=ecx;
{u32 a=eax;u32 r=~a;eax=r;}
edx=M32(esp,16);
eax=eax+edx;
{u32 a=ebp,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
ebp=M32(esp,224);
{u32 a=ebp,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ebp;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0x0u;
if(((i32)fr<0)){eax=ecx;}
eax=eax+edi;
{u32 a=esi,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=esi;
esi=0x1u;
if(((i32)fa<(i32)fb)){esi=M32(esp,208);}
{u32 a=esi,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edi;}
edx=M32(esp,1064);
{u8 a=M8(edx,72),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){esi=eax;}
{u32 a=ecx,b=0x2u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=ecx;
if(((i32)fa<(i32)fb)){esi=eax;}
eax=M32(esp,1064);
eax=M32(eax,76);
ecx=eax;
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx+M32(esp,16);
{u32 a=M32(esp,40),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ecx=eax;}
{u32 a=ebp,b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=ebp;}
{u32 a=ecx,b=ecx;u32 r=a&b;(void)r;fr=r;}
eax=0x0u;
if(((i32)fr<0)){ecx=eax;}
ecx=ecx+edi;
eax=edx;
{u32 a=edx,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
edx=0x2u;
if(((i32)fa<(i32)fb)){edx=M32(esp,208);}
{u32 a=edx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){edx=edi;}
ebp=M32(esp,1064);
{u8 a=M8(ebp,80),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){edx=ecx;}
{u32 a=eax,b=0x3u;u32 r=a-b;(void)r;fa=a;fb=b;}
ebp=eax;
if(((i32)fa<(i32)fb)){edx=ecx;}
eax=M32(esp,1064);
ecx=M32(eax,84);
eax=ecx;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+M32(esp,16);
{u32 a=M32(esp,40),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=ecx;}
ecx=M32(esp,224);
{u32 a=ecx,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ecx;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
ecx=0x0u;
if(((i32)fr<0)){eax=ecx;}
eax=eax+edi;
M32(esp,240)=ebp;
{u32 a=ebp,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=0x3u;
if(((i32)fa<(i32)fb)){ecx=M32(esp,208);}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edi;}
ebp=M32(esp,1064);
{u8 a=M8(ebp,88),b=0x0u;u8 r=a-b;(void)r;fa=a;fb=b;}
if((fa!=fb)){ecx=eax;}
{u32 a=M32(esp,240),b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=eax;}
eax=M32(esp,1060);
{u32 n=2;u32 a=eax;u32 r=(u32)((u32)a<<n);eax=r;}
ebp=M32(esp,1064);
ebp=M32(ebp,24);
ebp=ebp+0xfffffffcu;
{u32 a=ebp,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebp=eax;}
ecx=ecx-edi;
edx=edx-edi;
esi=esi-edi;
ebx=ebx-edi;
edi=M32(esp,1064);
eax=M32(edi,60);
ecx=ecx-eax;
M32(esp,552)=ecx;
edx=edx-eax;
M32(esp,556)=edx;
esi=esi-eax;
M32(esp,560)=esi;
ebx=ebx-eax;
M32(esp,564)=ebx;
ebp=ebp+M32(edi,32);
M32(esp,524)=ebp;
esi=M32(edi,4);
M32(esp,272)=esi;
eax=esi;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,416)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);ebx=r;}
M32(esp,268)=ebx;
ecx=esi;
{u32 n=30;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
edx=(esi+esi);
eax=edx;
eax=eax^ecx;
{u32 a=ecx;u32 r=~a;ecx=r;}
ecx=ecx+eax;
M32(esp,356)=ecx;
M32(esp,352)=edx;
edx=edx|ebx;
M32(esp,348)=edx;
ecx=0x1u;
ebx=M32(edi,8);
ecx=ecx-ebx;
M32(esp,16)=ecx;
ecx=M32(edi,0);
eax=ecx;
{u32 b=0x1u,a=eax;u32 r=a-b;eax=r;ca=a;cb=b;fa=a;fb=b;}
M32(esp,572)=eax;
{u32 c=(ca<cb)?1:0;u32 a=0,b=0;u32 r=(u32)(a-b-c);eax=r;}
M32(esp,360)=eax;
edx=ecx;
{u32 n=30;u32 a=edx;u32 r=(u32)((i32)(i32)a>>n);edx=r;}
eax=(ecx+ecx);
M32(esp,424)=eax;
eax=eax^edx;
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx+eax;
M32(esp,584)=edx;
eax=M32(edi,28);
M32(esp,628)=eax;
ebp=M32(esp,40);
eax=eax*ebp;
edx=M32(edi,40);
M32(esp,624)=edx;
edx=edx*M32(esp,524);
eax=eax+edx;
esi=M32(edi,96);
M32(esp,620)=esi;
esi=esi*ebp;
esi=esi+edx;
edx=M32(edi,64);
eax=eax-edx;
esi=esi-edx;
edx=M32(edi,116);
eax=(eax+edx+3);
M32(esp,548)=eax;
eax=(esi+edx+3);
M32(esp,544)=eax;
x2=v_d(M32(edi,44));
esi=edi;
edi=M32(esp,424);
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
MV(esp,736)=x0;
x0=v_d(ebx);
x0=S_pshufd(x0,x0,0);
MV(esp,208)=x0;
x4=S_pxor(x4,x7);
eax=(ebx+ecx);
M32(esp,364)=eax;
x0=v_d(eax);
x7=S_pshufd(x7,x0,0);
eax=(ecx+ecx-0x1u);
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,784)=x0;
x0=v_d(M32(esp,572));
x0=S_pshufd(x0,x0,0);
MV(esp,704)=x0;
M32(esp,588)=ecx;
eax=(ebx+ecx-0x1u);
M32(esp,576)=eax;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,768)=x0;
x0=v_d(ebp);
x0=S_pshufd(x0,x0,0);
MV(esp,864)=x0;
{u32 t=(esp+268);u32 a=M32(t,0);u32 r=~a;M32(t,0)=r;}
x0=v_d(M32(esp,16));
x0=S_pshufd(x0,x0,0);
MV(esp,848)=x0;
M32(esp,644)=ebx;
eax=(ebx-0x1u);
M32(esp,640)=eax;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,832)=x0;
ebx=edi;
eax=M32(esp,360);
ebx=ebx|eax;
M32(esp,580)=ebx;
{u32 a=eax;u32 r=~a;eax=r;}
M32(esp,360)=eax;
ecx=ebp;
{u32 n=4;u32 a=ecx;u32 r=(u32)((u32)a<<n);ecx=r;}
eax=ebp;
M32(esp,636)=ecx;
eax=eax-ecx;
eax=(ebp+eax+1);
M32(esp,428)=eax;
edx=esi;
eax=M32(esi,12);
ecx=M32(esi,20);
M32(esp,412)=ecx;
ecx=M32(esi,92);
M32(esp,536)=ecx;
ecx=M32(esi,100);
M32(esp,532)=ecx;
esi=M32(esi,108);
edi=M32(esp,272);
ecx=(eax+edi);
M32(esp,344)=ecx;
ecx=(eax-0x1u);
M32(esp,528)=ecx;
M32(esp,540)=eax;
eax=(eax+edi-0x1u);
M32(esp,340)=eax;
ecx=0;
x0=v_d(M32(edx,48));
M32(esp,616)=x0[0];
MV(esp,800)=x2;
MV(esp,880)=x7;
M32(esp,16)=esi;
MV(esp,752)=x3;
MV(esp,720)=x4;
MV(esp,688)=x5;
MV(esp,816)=x6;
goto L4958e6;
L4958c0:;
ecx=M32(esp,632);
{u32 a=ecx;u32 r=a+1;ecx=r;}
eax=M32(esp,624);
{u32 t=(esp+548),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 t=(esp+544),b=eax;M32(t,0)=(u32)(M32(t,0)+b);}
{u32 a=ecx,b=0x4u;u32 r=a-b;(void)r;fa=a;fb=b;}
if((fa==fb)){goto L498df1;}
L4958e6:;
eax=M32(esp,524);
M32(esp,632)=ecx;
eax=eax+ecx;
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x0=S_divss(x0,v_d(M32(esp,616)));
M32(esp,568)=x0[0];
{u32 a=M32(esp,532),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x6=MV(esp,208);
ebp=esi;
if(((i32)fa<=(i32)fb)){goto L498799;}
L495928:;
x1=v_d(M32(esp,568));
ebx=S_tt(v_f(x1));
eax=ebx;
esi=M32(esp,540);
eax=eax-esi;
ecx=eax;
{u32 n=31;u32 a=ecx;u32 r=(u32)((i32)(i32)a>>n);ecx=r;}
eax=eax-ecx;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,348);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x495948);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ecx=ecx&M32(esp,356);
ecx=ecx+edx;
ecx=ecx&M32(esp,268);
edx=ecx;
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx+M32(esp,352);
{u32 a=M32(esp,272),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=ecx;}
eax=M32(esp,416);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=0x0u;
if(((i32)fr<0)){edx=eax;}
edx=edx+esi;
edi=M32(esp,344);
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
ecx=M32(esp,340);
if(((i32)fa>(i32)fb)){ecx=ebx;}
{u32 a=ecx,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=esi;}
eax=ebx;
{u32 b=esi,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edx;}
{u32 a=edi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=edx;}
ecx=ecx*M32(esp,412);
{u32 a=eax;u32 r=a+1;eax=r;}
edi=eax;
{u32 n=31;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=eax-edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,348);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4959c1);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=edi&M32(esp,356);
edi=edi+edx;
edi=edi&M32(esp,268);
edx=edi;
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx+M32(esp,352);
{u32 a=M32(esp,272),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=edi;}
eax=M32(esp,416);
{u32 a=eax,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=eax;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=0x0u;
if(((i32)fr<0)){edx=eax;}
edx=edx+esi;
eax=(ebx+2);
edi=M32(esp,344);
{u32 a=edi,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=edi;}
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){eax=esi;}
{u32 a=M32(esp,528),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=edx;}
{u32 a=M32(esp,340),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
edi=M32(esp,564);
esi=(ecx+edi);
if(((i32)fa<=(i32)fb)){eax=edx;}
eax=eax*M32(esp,412);
x0=S_roundss(x0,x1,11);
x1=S_subss(x1,x0);
x1=S_mulss(x1,v_d(M32(0x3990c84u,0)));
ebx=S_tt(v_f(x1));
x0=v_d(esi);
edx=ebx;
{u8 a=(u8)edx;u8 r=~a;edx=(edx&0xffffff00u)|(u8)(r);}
edx=(u8)edx;
x1=v_d(edx);
edx=(eax+edi);
x2=v_d(edx);
edx=(u8)ebx;
x0=S_pshufd(x0,x0,0);
MV(esp,1008)=x0;
x0=S_pshuflw(x0,x1,224);
x0=S_pshufd(x0,x0,0);
MV(esp,672)=x0;
x0=S_pshufd(x0,x2,0);
MV(esp,992)=x0;
x0=v_d(edx);
x0=S_pshuflw(x0,x0,224);
x0=S_pshufd(x0,x0,0);
MV(esp,656)=x0;
esi=M32(esp,560);
edx=(ecx+esi);
x0=v_d(edx);
edx=(eax+esi);
x0=S_pshufd(x0,x0,0);
MV(esp,976)=x0;
x0=v_d(edx);
x0=S_pshufd(x0,x0,0);
MV(esp,960)=x0;
esi=M32(esp,556);
edx=(ecx+esi);
x0=v_d(edx);
edx=(eax+esi);
x0=S_pshufd(x0,x0,0);
MV(esp,944)=x0;
x0=v_d(edx);
x0=S_pshufd(x0,x0,0);
MV(esp,928)=x0;
edx=M32(esp,552);
ecx=ecx+edx;
eax=eax+edx;
x0=v_d(ecx);
x0=S_pshufd(x0,x0,0);
MV(esp,912)=x0;
x0=v_d(eax);
x0=S_pshufd(x0,x0,0);
MV(esp,896)=x0;
eax=M32(esp,628);
ecx=M32(esp,548);
M32(esp,44)=ecx;
ecx=M32(esp,532);
M32(esp,648)=ecx;

L495b70:;
x4=MV(esp,736);
x5=MV(esp,688);
M32(esp,420)=eax;
x0=v_d(eax);
x2=S_pshufd(x2,x0,0);
x0=x2;
x1=x2;
x3=x2;
x3=S_paddd(x3,MV(0x3995230u,0));
x2=S_paddd(x2,MV(0x3995350u,0));
x7=S_cvtdq2ps(x7,x2);
x2=S_cvtdq2ps(x2,x3);
x2=S_divps(x2,x4);
MV(esp,432)=x2;
x7=S_divps(x7,x4);
MV(esp,464)=x7;
x4=S_cvttps2dq(x4,x7);
MV(esp,304)=x4;
x2=S_cvttps2dq(x2,x2);
MV(esp,240)=x2;
x2=S_psubd(x2,x6);
x4=S_psubd(x4,x6);
x3=x4;
x3=S_psrad(x3,0x1full);
MV(esp,288)=x3;
x7=x2;
x7=S_psrad(x7,0x1full);
x2=S_psubd(x2,x7);
x4=S_psubd(x4,x3);
eax=x4[1];
edi=x4[2];
M32(esp,320)=x4[3];
M32(esp,160)=x2[1];
esi=x4[0];
M32(esp,96)=x2[0];
M32(esp,144)=x2[2];
M32(esp,64)=x2[3];
x0=S_paddd(x0,MV(0x3994d50u,0));
x1=S_paddd(x1,MV(0x3995090u,0));
x2=S_cvtdq2ps(x2,x1);
x1=S_cvtdq2ps(x1,x0);
x0=MV(esp,736);
x1=S_divps(x1,x0);
MV(esp,496)=x1;
x0=MV(esp,736);
x2=S_divps(x2,x0);
MV(esp,480)=x2;
x0=S_cvttps2dq(x0,x1);
MV(esp,224)=x0;
x1=MV(esp,208);
x0=S_psubd(x0,x1);
x2=S_cvttps2dq(x2,x2);
MV(esp,384)=x2;
x1=MV(esp,208);
x2=S_psubd(x2,x1);
x1=x2;
x1=S_psrad(x1,0x1full);
x4=x0;
x4=S_psrad(x4,0x1full);
x0=S_psubd(x0,x4);
x2=S_psubd(x2,x1);
M32(esp,48)=x2[1];
M32(esp,80)=x2[2];
M32(esp,12)=x2[3];
M32(esp,24)=x0[1];
M32(esp,4)=x2[0];
M32(esp,20)=x0[0];
M32(esp,32)=x0[2];
M32(esp,28)=x0[3];
x0=MV(esp,816);
ebx=x0[1];
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x495d23);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,192)=ebx;
M32(esp,368)=edx;
eax=esi;
edx=(u32)((i32)eax>>31);
esi=x0[0];
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x495d3a);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,448)=edx;
eax=edi;
edx=(u32)((i32)eax>>31);
edi=x0[2];
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x495d4c);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,176)=edx;
eax=M32(esp,320);
edx=(u32)((i32)eax>>31);
ecx=x0[3];
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x495d63);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,320)=edx;
eax=M32(esp,160);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x495d74);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,160)=edx;
eax=M32(esp,96);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x495d82);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,96)=edx;
eax=M32(esp,144);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x495d90);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,144)=edx;
eax=M32(esp,64);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x495d9e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,64)=edx;
eax=M32(esp,48);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x495da9);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,48)=edx;
eax=M32(esp,4);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x495db4);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,4)=edx;
eax=M32(esp,80);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x495dbf);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,8)=edx;
eax=M32(esp,12);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x495dca);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,12)=edx;
eax=M32(esp,24);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x495dd5);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
ebx=edx;
eax=M32(esp,20);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x495dde);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0=v_d(edx);
x0[1]=ebx;
eax=M32(esp,32);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x495def);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0[2]=edx;
eax=M32(esp,28);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x495dfc);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0[3]=edx;
x4=S_pand(x4,x5);
x4=S_paddd(x4,x0);
x0=MV(esp,720);
x4=S_pand(x4,x0);
x3=MV(esp,752);
x0=x3;
x0=S_pcmpgtd(x0,x4);
x2=MV(esp,784);
x6=x2;
x6=S_psubd(x6,x4);
x6=S_blendvps(x6,x4,x0);
MV(esp,80)=x6;
x0=v_d(M32(esp,4));
x0[1]=M32(esp,48);
x0[2]=M32(esp,8);
x0[3]=M32(esp,12);
x1=S_pand(x1,x5);
x6=x5;
x1=S_paddd(x1,x0);
x5=MV(esp,720);
x1=S_pand(x1,x5);
x0=x3;
x0=S_pcmpgtd(x0,x1);
x4=x2;
x4=S_psubd(x4,x1);
x4=S_blendvps(x4,x1,x0);
x0=v_d(M32(esp,96));
x0[1]=M32(esp,160);
x0[2]=M32(esp,144);
x0[3]=M32(esp,64);
x7=S_pand(x7,x6);
x7=S_paddd(x7,x0);
x7=S_pand(x7,x5);
x0=x3;
x0=S_pcmpgtd(x0,x7);
x1=x2;
x1=S_psubd(x1,x7);
x1=S_blendvps(x1,x7,x0);
MV(esp,64)=x1;
x0=v_d(M32(esp,448));
x0[1]=M32(esp,368);
x0[2]=M32(esp,176);
x0[3]=M32(esp,320);
x1=MV(esp,688);
x6=MV(esp,288);
x6=S_pand(x6,x1);
x6=S_paddd(x6,x0);
x6=S_pand(x6,x5);
x3=S_pcmpgtd(x3,x6);
x2=S_psubd(x2,x6);
x0=x3;
x2=S_blendvps(x2,x6,x0);
MV(esp,48)=x2;
x1=MV(esp,880);
x6=x1;
x0=MV(esp,224);
x6=S_pcmpgtd(x6,x0);
x0=x1;
x7=MV(esp,384);
x0=S_pcmpgtd(x0,x7);
x6=S_packssdw(x6,x0);
x0=x1;
x2=MV(esp,240);
x0=S_pcmpgtd(x0,x2);
x5=MV(esp,304);
x1=S_pcmpgtd(x1,x5);
x0=S_packssdw(x0,x1);
x6=S_packsswb(x6,x0);
x3=MV(esp,208);
x0=MV(esp,224);
x3=S_pcmpgtd(x3,x0);
x0=MV(esp,208);
x0=S_pcmpgtd(x0,x7);
x3=S_packssdw(x3,x0);
x7=MV(esp,208);
x7=S_pcmpgtd(x7,x2);
x0=MV(esp,208);
x0=S_pcmpgtd(x0,x5);
x7=S_packssdw(x7,x0);
x1=MV(esp,768);
x0=x1;
x2=MV(esp,224);
x0=S_pcmpgtd(x0,x2);
MV(esp,176)=x0;
x5=x1;
x5=S_blendvps(x5,x2,x0);
x3=S_packsswb(x3,x7);
x0=x1;
x2=MV(esp,384);
x0=S_pcmpgtd(x0,x2);
MV(esp,160)=x0;
x7=x1;
x7=S_blendvps(x7,x2,x0);
MV(esp,320)=x7;
x0=x1;
x2=MV(esp,240);
x0=S_pcmpgtd(x0,x2);
MV(esp,96)=x0;
x7=x1;
x7=S_blendvps(x7,x2,x0);
MV(esp,288)=x7;
x0=MV(0x3997a40u,0);
x6=S_pxor(x6,x0);
x3=S_por(x3,x6);
x0=x1;
x2=MV(esp,304);
x0=S_pcmpgtd(x0,x2);
MV(esp,144)=x0;
x1=S_blendvps(x1,x2,x0);
MV(esp,368)=x1;
x6=MV(esp,704);
x2=MV(esp,80);
x2=S_pminsd(x2,x6);
x0=(V){0,0,0,0};
x2=S_pmaxsd(x2,x0);
x0=MV(esp,208);
x5=S_pmaxsd(x5,x0);
x0=MV(esp,208);
x2=S_paddd(x2,x0);
x0=S_pmovzxbd(x0,x3);
x0=S_pslld(x0,0x1full);
x5=S_blendvps(x5,x2,x0);
MV(esp,448)=x5;
x4=S_pminsd(x4,x6);
x0=MV(esp,208);
x7=MV(esp,320);
x7=S_pmaxsd(x7,x0);
x1=(V){0,0,0,0};
x4=S_pmaxsd(x4,x1);
x0=S_pshufd(x0,x3,229);
x0=S_pmovzxbd(x0,x0);
x0=S_pslld(x0,0x1full);
x2=MV(esp,208);
x4=S_paddd(x4,x2);
x7=S_blendvps(x7,x4,x0);
MV(esp,320)=x7;
x5=MV(esp,64);
x5=S_pminsd(x5,x6);
x5=S_pmaxsd(x5,x1);
x4=(V){0,0,0,0};
x0=MV(esp,208);
x1=MV(esp,288);
x1=S_pmaxsd(x1,x0);
x0=S_pshufd(x0,x3,78);
x0=S_pmovzxbd(x0,x0);
x2=MV(esp,208);
x5=S_paddd(x5,x2);
x0=S_pslld(x0,0x1full);
x1=S_blendvps(x1,x5,x0);
MV(esp,288)=x1;
x2=MV(esp,48);
x2=S_pminsd(x2,x6);
x2=S_pmaxsd(x2,x4);
x0=MV(esp,208);
x6=MV(esp,368);
x6=S_pmaxsd(x6,x0);
x0=S_pshufd(x0,x3,231);
x1=MV(esp,208);
x2=S_paddd(x2,x1);
x0=S_pmovzxbd(x0,x0);
x0=S_pslld(x0,0x1full);
x6=S_blendvps(x6,x2,x0);
MV(esp,368)=x6;
x1=MV(esp,848);
x0=x1;
x2=MV(esp,304);
x0=S_paddd(x0,x2);
x2=x0;
x2=S_psrad(x2,0x1full);
MV(esp,592)=x2;
x0=S_psubd(x0,x2);
eax=x0[1];
M32(esp,64)=x0[2];
M32(esp,48)=x0[0];
M32(esp,80)=x0[3];
x0=x1;
x2=MV(esp,240);
x0=S_paddd(x0,x2);
x7=x0;
x7=S_psrad(x7,0x1full);
x0=S_psubd(x0,x7);
M32(esp,4)=x0[1];
M32(esp,8)=x0[2];
M32(esp,24)=x0[3];
M32(esp,32)=x0[0];
x0=x1;
x2=MV(esp,384);
x0=S_paddd(x0,x2);
x2=x0;
x2=S_psrad(x2,0x1full);
x0=S_psubd(x0,x2);
M32(esp,20)=x0[1];
M32(esp,28)=x0[2];
M32(esp,36)=x0[0];
M32(esp,140)=x0[3];
x0=x1;
x1=MV(esp,224);
x0=S_paddd(x0,x1);
x1=x0;
x1=S_psrad(x1,0x1full);
x0=S_psubd(x0,x1);
M32(esp,136)=x0[1];
M32(esp,132)=x0[2];
M32(esp,128)=x0[3];
M32(esp,124)=x0[0];
edx=(u32)((i32)eax>>31);
ebx=M32(esp,192);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4962e1);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,12)=edx;
eax=M32(esp,48);
edx=(u32)((i32)eax>>31);
M32(esp,276)=esi;
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4962f3);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,48)=edx;
eax=M32(esp,64);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4962fe);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,64)=edx;
eax=M32(esp,80);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x496309);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,80)=edx;
eax=M32(esp,4);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x496314);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,4)=edx;
eax=M32(esp,32);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x49631f);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,32)=edx;
eax=M32(esp,8);
edx=(u32)((i32)eax>>31);
esi=edi;
M32(esp,280)=edi;
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x496333);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,284)=edx;
eax=M32(esp,24);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x496341);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,8)=edx;
eax=M32(esp,20);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x49634c);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,24)=edx;
eax=M32(esp,36);
edx=(u32)((i32)eax>>31);
edi=M32(esp,276);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x49635e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,20)=edx;
eax=M32(esp,28);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)esi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x496369);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,28)=edx;
eax=M32(esp,140);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x496377);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
M32(esp,36)=edx;
eax=M32(esp,136);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ebx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x496385);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=edx;
eax=M32(esp,124);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)edi;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x49638e);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0=v_d(edx);
x0[1]=esi;
eax=M32(esp,132);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,280);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4963a2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0[2]=edx;
eax=M32(esp,128);
edx=(u32)((i32)eax>>31);
{i32 d=(i32)ecx;i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4963b7);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
x0[3]=edx;
x5=MV(esp,688);
x1=S_pand(x1,x5);
x1=S_paddd(x1,x0);
x5=MV(esp,720);
x1=S_pand(x1,x5);
x6=MV(esp,752);
x0=x6;
x0=S_pcmpgtd(x0,x1);
x3=MV(esp,784);
x4=x3;
x4=S_psubd(x4,x1);
x4=S_blendvps(x4,x1,x0);
MV(esp,192)=x4;
x0=v_d(M32(esp,20));
x0[1]=M32(esp,24);
x0[2]=M32(esp,28);
x0[3]=M32(esp,36);
x1=MV(esp,688);
x2=S_pand(x2,x1);
x2=S_paddd(x2,x0);
x2=S_pand(x2,x5);
x0=x6;
x0=S_pcmpgtd(x0,x2);
x1=x3;
x1=S_psubd(x1,x2);
x1=S_blendvps(x1,x2,x0);
x0=v_d(M32(esp,32));
x0[1]=M32(esp,4);
x0[2]=M32(esp,284);
x0[3]=M32(esp,8);
x2=MV(esp,688);
x7=S_pand(x7,x2);
x7=S_paddd(x7,x0);
x7=S_pand(x7,x5);
x0=x6;
x0=S_pcmpgtd(x0,x7);
x2=x3;
x4=x3;
x2=S_psubd(x2,x7);
x2=S_blendvps(x2,x7,x0);
x0=v_d(M32(esp,48));
x0[1]=M32(esp,12);
x0[2]=M32(esp,64);
x3=MV(esp,688);
x7=MV(esp,592);
x7=S_pand(x7,x3);
x0[3]=M32(esp,80);
x7=S_paddd(x7,x0);
x7=S_pand(x7,x5);
x0=x6;
x0=S_pcmpgtd(x0,x7);
x3=x4;
x3=S_psubd(x3,x7);
x3=S_blendvps(x3,x7,x0);
x4=MV(esp,96);
x0=MV(esp,144);
x4=S_packssdw(x4,x0);
MV(esp,96)=x4;
x0=MV(esp,176);
x4=MV(esp,160);
x0=S_packssdw(x0,x4);
x5=MV(esp,832);
x4=x5;
x6=MV(esp,224);
x4=S_pcmpgtd(x4,x6);
x6=x5;
x7=MV(esp,384);
x6=S_pcmpgtd(x6,x7);
x4=S_packssdw(x4,x6);
x6=x5;
x7=MV(esp,240);
x6=S_pcmpgtd(x6,x7);
x7=MV(esp,304);
x5=S_pcmpgtd(x5,x7);
x6=S_packssdw(x6,x5);
x4=S_packsswb(x4,x6);
x5=MV(esp,96);
x0=S_packsswb(x0,x5);
x0=S_pxor(x0,MV(0x3997a40u,0));
x4=S_por(x4,x0);
x6=MV(esp,192);
x0=MV(esp,704);
x6=S_pminsd(x6,x0);
x0=(V){0,0,0,0};
x6=S_pmaxsd(x6,x0);
x0=S_pcmpeqd(x0,x0);
x5=MV(esp,224);
x5=S_psubd(x5,x0);
x7=MV(esp,768);
x5=S_pminsd(x5,x7);
x0=MV(esp,208);
x5=S_pmaxsd(x5,x0);
x0=MV(esp,208);
x6=S_paddd(x6,x0);
x0=S_pmovzxbd(x0,x4);
x0=S_pslld(x0,0x1full);
x5=S_blendvps(x5,x6,x0);
MV(esp,224)=x5;
x0=MV(esp,704);
x1=S_pminsd(x1,x0);
x0=(V){0,0,0,0};
x1=S_pmaxsd(x1,x0);
x0=MV(esp,208);
x1=S_paddd(x1,x0);
x5=MV(esp,384);
x0=S_pcmpeqd(x0,x0);
x5=S_psubd(x5,x0);
x6=x7;
x5=S_pminsd(x5,x7);
x0=MV(esp,208);
x5=S_pmaxsd(x5,x0);
x0=S_pshufd(x0,x4,229);
x0=S_pmovzxbd(x0,x0);
x0=S_pslld(x0,0x1full);
x5=S_blendvps(x5,x1,x0);
MV(esp,384)=x5;
x5=MV(esp,704);
x2=S_pminsd(x2,x5);
x0=(V){0,0,0,0};
x2=S_pmaxsd(x2,x0);
x0=MV(esp,208);
x2=S_paddd(x2,x0);
x1=MV(esp,240);
x0=S_pcmpeqd(x0,x0);
x1=S_psubd(x1,x0);
x7=S_pcmpeqd(x7,x7);
x1=S_pminsd(x1,x6);
x0=MV(esp,208);
x1=S_pmaxsd(x1,x0);
x0=S_pshufd(x0,x4,78);
x0=S_pmovzxbd(x0,x0);
x0=S_pslld(x0,0x1full);
x1=S_blendvps(x1,x2,x0);
MV(esp,240)=x1;
x3=S_pminsd(x3,x5);
x2=MV(esp,304);
x2=S_psubd(x2,x7);
x0=(V){0,0,0,0};
x3=S_pmaxsd(x3,x0);
x2=S_pminsd(x2,x6);
x0=MV(esp,208);
x2=S_pmaxsd(x2,x0);
x0=S_pshufd(x0,x4,231);
x1=MV(esp,208);
x3=S_paddd(x3,x1);
x0=S_pmovzxbd(x0,x0);
x0=S_pslld(x0,0x1full);
x2=S_blendvps(x2,x3,x0);
MV(esp,304)=x2;
x7=MV(esp,464);
x0=S_roundps(x0,x7,3);
x7=S_subps(x7,x0);
x3=MV(esp,432);
x0=S_roundps(x0,x3,3);
x3=S_subps(x3,x0);
x6=MV(esp,480);
x0=S_roundps(x0,x6,3);
x6=S_subps(x6,x0);
x5=MV(esp,496);
x0=S_roundps(x0,x5,3);
x5=S_subps(x5,x0);
x2=MV(esp,864);
x0=MV(esp,448);
x0=S_pmulld(x0,x2);
MV(esp,448)=x0;
x4=MV(esp,1008);
x0=S_paddd(x0,x4);
M32(esp,176)=x0[1];
M32(esp,432)=x0[2];
M32(esp,464)=x0[3];
edi=x0[0];
x0=MV(esp,320);
x0=S_pmulld(x0,x2);
MV(esp,320)=x0;
x0=S_paddd(x0,x4);
M32(esp,160)=x0[0];
M32(esp,192)=x0[1];
M32(esp,496)=x0[2];
M32(esp,480)=x0[3];
x0=MV(esp,288);
x0=S_pmulld(x0,x2);
MV(esp,288)=x0;
x0=S_paddd(x0,x4);
M32(esp,80)=x0[1];
M32(esp,96)=x0[2];
M32(esp,8)=x0[0];
M32(esp,144)=x0[3];
x0=MV(esp,368);
x0=S_pmulld(x0,x2);
MV(esp,368)=x0;
x0=S_paddd(x0,x4);
M32(esp,4)=x0[0];
M32(esp,12)=x0[1];
M32(esp,64)=x0[2];
M32(esp,48)=x0[3];
x1=MV(0x399a650u,0);
x3=S_mulps(x3,x1);
x7=S_mulps(x7,x1);
x0=S_cvttps2dq(x0,x7);
x3=S_cvttps2dq(x3,x3);
x3=S_packssdw(x3,x0);
x5=S_mulps(x5,x1);
x6=S_mulps(x6,x1);
x0=S_cvttps2dq(x0,x6);
x1=S_cvttps2dq(x1,x5);
x1=S_packssdw(x1,x0);
x0=MV(esp,224);
x0=S_pmulld(x0,x2);
MV(esp,224)=x0;
x0=S_paddd(x0,x4);
ecx=x0[1];
M32(esp,36)=x0[2];
ebx=x0[0];
M32(esp,32)=x0[3];
x0=MV(esp,384);
x0=S_pmulld(x0,x2);
MV(esp,384)=x0;
x0=S_paddd(x0,x4);
M32(esp,140)=x0[0];
M32(esp,28)=x0[1];
M32(esp,20)=x0[2];
M32(esp,24)=x0[3];
x0=MV(esp,240);
x0=S_pmulld(x0,x2);
MV(esp,240)=x0;
x0=S_paddd(x0,x4);
edx=x0[1];
esi=x0[2];
M32(esp,592)=x0[3];
eax=x0[0];
x0=MV(esp,304);
x0=S_pmulld(x0,x2);
MV(esp,304)=x0;
x0=S_paddd(x0,x4);
M32(esp,124)=x0[0];
M32(esp,128)=x0[1];
M32(esp,132)=x0[2];
M32(esp,136)=x0[3];
edi=M8(ebp+edi,0);
x7=v_d(edi);
edi=M32(esp,176);
x7=({v16u8 t=(v16u8)x7;t[1]=(u8)M8(ebp+edi,0);(V)t;});
edi=M32(esp,8);
edi=M8(ebp+edi,0);
x2=v_d(edi);
edi=M32(esp,80);
x2=({v16u8 t=(v16u8)x2;t[1]=(u8)M8(ebp+edi,0);(V)t;});
edi=M32(esp,432);
x7=({v16u8 t=(v16u8)x7;t[2]=(u8)M8(ebp+edi,0);(V)t;});
edi=M32(esp,96);
x2=({v16u8 t=(v16u8)x2;t[2]=(u8)M8(ebp+edi,0);(V)t;});
edi=M32(esp,464);
x7=({v16u8 t=(v16u8)x7;t[3]=(u8)M8(ebp+edi,0);(V)t;});
edi=M32(esp,144);
x2=({v16u8 t=(v16u8)x2;t[3]=(u8)M8(ebp+edi,0);(V)t;});
edi=M32(esp,160);
x7=({v16u8 t=(v16u8)x7;t[4]=(u8)M8(ebp+edi,0);(V)t;});
edi=M32(esp,4);
x2=({v16u8 t=(v16u8)x2;t[4]=(u8)M8(ebp+edi,0);(V)t;});
edi=M32(esp,192);
x7=({v16u8 t=(v16u8)x7;t[5]=(u8)M8(ebp+edi,0);(V)t;});
edi=M32(esp,12);
x2=({v16u8 t=(v16u8)x2;t[5]=(u8)M8(ebp+edi,0);(V)t;});
edi=M32(esp,496);
x7=({v16u8 t=(v16u8)x7;t[6]=(u8)M8(ebp+edi,0);(V)t;});
edi=M32(esp,64);
x2=({v16u8 t=(v16u8)x2;t[6]=(u8)M8(ebp+edi,0);(V)t;});
edi=M32(esp,480);
x7=({v16u8 t=(v16u8)x7;t[7]=(u8)M8(ebp+edi,0);(V)t;});
edi=M32(esp,48);
x2=({v16u8 t=(v16u8)x2;t[7]=(u8)M8(ebp+edi,0);(V)t;});
edi=M8(ebp+ebx,0);
x0=v_d(edi);
x0=({v16u8 t=(v16u8)x0;t[1]=(u8)M8(ebp+ecx,0);(V)t;});
eax=M8(ebp+eax,0);
x5=v_d(eax);
x5=({v16u8 t=(v16u8)x5;t[1]=(u8)M8(ebp+edx,0);(V)t;});
x5=({v16u8 t=(v16u8)x5;t[2]=(u8)M8(ebp+esi,0);(V)t;});
eax=M32(esp,592);
x5=({v16u8 t=(v16u8)x5;t[3]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,124);
x5=({v16u8 t=(v16u8)x5;t[4]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,128);
x5=({v16u8 t=(v16u8)x5;t[5]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,132);
x5=({v16u8 t=(v16u8)x5;t[6]=(u8)M8(ebp+eax,0);(V)t;});
x1=S_packuswb(x1,x3);
x3=S_packuswb(x3,x3);
x4=x1;
x6=S_pcmpeqd(x6,x6);
x4=S_pxor(x4,x6);
x6=S_pmovzxbw(x6,x2);
x2=S_pshufd(x2,x4,78);
x2=S_pmovzxbw(x2,x2);
MV(esp,464)=x2;
eax=M32(esp,136);
x5=({v16u8 t=(v16u8)x5;t[7]=(u8)M8(ebp+eax,0);(V)t;});
x6=S_pmullw(x6,x2);
x5=S_pmovzxbw(x5,x5);
x2=S_pmovzxbw(x2,x3);
MV(esp,432)=x2;
x5=S_pmullw(x5,x2);
x5=S_paddw(x5,x6);
x3=MV(esp,448);
x2=MV(esp,992);
x3=S_paddd(x3,x2);
eax=M32(esp,36);
x0=({v16u8 t=(v16u8)x0;t[2]=(u8)M8(ebp+eax,0);(V)t;});
M32(esp,192)=x3[1];
eax=M32(esp,32);
x0=({v16u8 t=(v16u8)x0;t[3]=(u8)M8(ebp+eax,0);(V)t;});
M32(esp,176)=x3[2];
eax=M32(esp,140);
x0=({v16u8 t=(v16u8)x0;t[4]=(u8)M8(ebp+eax,0);(V)t;});
M32(esp,160)=x3[3];
eax=M32(esp,28);
x0=({v16u8 t=(v16u8)x0;t[5]=(u8)M8(ebp+eax,0);(V)t;});
M32(esp,144)=x3[0];
x3=MV(esp,320);
x3=S_paddd(x3,x2);
eax=M32(esp,20);
x0=({v16u8 t=(v16u8)x0;t[6]=(u8)M8(ebp+eax,0);(V)t;});
M32(esp,96)=x3[1];
eax=M32(esp,24);
x0=({v16u8 t=(v16u8)x0;t[7]=(u8)M8(ebp+eax,0);(V)t;});
M32(esp,64)=x3[2];
M32(esp,48)=x3[3];
M32(esp,80)=x3[0];
x3=MV(esp,288);
x3=S_paddd(x3,x2);
M32(esp,12)=x3[1];
M32(esp,4)=x3[2];
M32(esp,8)=x3[3];
edi=x3[0];
x3=MV(esp,368);
x3=S_paddd(x3,x2);
M32(esp,24)=x3[1];
M32(esp,20)=x3[2];
M32(esp,32)=x3[3];
M32(esp,28)=x3[0];
x3=MV(esp,224);
x3=S_paddd(x3,x2);
M32(esp,36)=x3[1];
M32(esp,140)=x3[2];
M32(esp,136)=x3[3];
M32(esp,124)=x3[0];
x3=MV(esp,384);
x3=S_paddd(x3,x2);
M32(esp,132)=x3[1];
M32(esp,128)=x3[2];
M32(esp,592)=x3[3];
M32(esp,284)=x3[0];
x3=MV(esp,240);
x3=S_paddd(x3,x2);
ebx=x3[1];
edx=x3[2];
esi=x3[3];
eax=x3[0];
x3=MV(esp,304);
x3=S_paddd(x3,x2);
M32(esp,652)=x3[1];
M32(esp,276)=x3[2];
M32(esp,280)=x3[3];
ecx=x3[0];
x2=S_pmovzxbw(x2,x1);
x3=S_pmovzxbw(x3,x4);
x1=S_pmovzxbw(x1,x7);
x1=S_pmullw(x1,x3);
MV(esp,480)=x3;
x0=S_pmovzxbw(x0,x0);
x0=S_pmullw(x0,x2);
MV(esp,496)=x2;
x0=S_paddw(x0,x1);
edi=M8(ebp+edi,0);
x1=v_d(edi);
edi=M32(esp,12);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(ebp+edi,0);(V)t;});
edi=M32(esp,4);
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(ebp+edi,0);(V)t;});
edi=M32(esp,8);
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(ebp+edi,0);(V)t;});
edi=M32(esp,28);
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(ebp+edi,0);(V)t;});
edi=M32(esp,24);
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(ebp+edi,0);(V)t;});
edi=M32(esp,20);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(ebp+edi,0);(V)t;});
edi=M32(esp,32);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(ebp+edi,0);(V)t;});
eax=M8(ebp+eax,0);
x6=v_d(eax);
x6=({v16u8 t=(v16u8)x6;t[1]=(u8)M8(ebp+ebx,0);(V)t;});
x6=({v16u8 t=(v16u8)x6;t[2]=(u8)M8(ebp+edx,0);(V)t;});
x6=({v16u8 t=(v16u8)x6;t[3]=(u8)M8(ebp+esi,0);(V)t;});
x6=({v16u8 t=(v16u8)x6;t[4]=(u8)M8(ebp+ecx,0);(V)t;});
eax=M32(esp,652);
x6=({v16u8 t=(v16u8)x6;t[5]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,276);
x6=({v16u8 t=(v16u8)x6;t[6]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,280);
x6=({v16u8 t=(v16u8)x6;t[7]=(u8)M8(ebp+eax,0);(V)t;});
x1=S_pmovzxbw(x1,x1);
x4=MV(esp,464);
x1=S_pmullw(x1,x4);
x6=S_pmovzxbw(x6,x6);
x4=MV(esp,432);
x6=S_pmullw(x6,x4);
x6=S_paddw(x6,x1);
x4=MV(0x2958880u,0);
x5=S_paddw(x5,x4);
x1=x5;
x1=S_psrlw(x1,0x8ull);
x1=S_paddw(x1,x5);
eax=M32(esp,144);
eax=M8(ebp+eax,0);
x5=v_d(eax);
eax=M32(esp,192);
x5=({v16u8 t=(v16u8)x5;t[1]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,176);
x5=({v16u8 t=(v16u8)x5;t[2]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,160);
x5=({v16u8 t=(v16u8)x5;t[3]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,80);
x5=({v16u8 t=(v16u8)x5;t[4]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,96);
x5=({v16u8 t=(v16u8)x5;t[5]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,64);
x5=({v16u8 t=(v16u8)x5;t[6]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,48);
x5=({v16u8 t=(v16u8)x5;t[7]=(u8)M8(ebp+eax,0);(V)t;});
x5=S_pmovzxbw(x5,x5);
x5=S_pmullw(x5,x3);
eax=M32(esp,124);
eax=M8(ebp+eax,0);
x7=v_d(eax);
eax=M32(esp,36);
x7=({v16u8 t=(v16u8)x7;t[1]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,140);
x7=({v16u8 t=(v16u8)x7;t[2]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,136);
x7=({v16u8 t=(v16u8)x7;t[3]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,284);
x7=({v16u8 t=(v16u8)x7;t[4]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,132);
x7=({v16u8 t=(v16u8)x7;t[5]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,128);
x7=({v16u8 t=(v16u8)x7;t[6]=(u8)M8(ebp+eax,0);(V)t;});
eax=M32(esp,592);
x7=({v16u8 t=(v16u8)x7;t[7]=(u8)M8(ebp+eax,0);(V)t;});
x7=S_pmovzxbw(x7,x7);
x7=S_pmullw(x7,x2);
x7=S_paddw(x7,x5);
x0=S_paddw(x0,x4);
x5=x0;
x5=S_psrlw(x5,0x8ull);
x5=S_paddw(x5,x0);
x6=S_paddw(x6,x4);
x0=x6;
x0=S_psrlw(x0,0x8ull);
x0=S_paddw(x0,x6);
x7=S_paddw(x7,x4);
x6=x7;
x6=S_psrlw(x6,0x8ull);
x6=S_paddw(x6,x7);
x1=S_psrlw(x1,0x8ull);
x3=MV(esp,672);
x1=S_pmullw(x1,x3);
x0=S_psrlw(x0,0x8ull);
x2=MV(esp,656);
x0=S_pmullw(x0,x2);
x0=S_paddw(x0,x1);
x5=S_psrlw(x5,0x8ull);
x5=S_pmullw(x5,x3);
x6=S_psrlw(x6,0x8ull);
x6=S_pmullw(x6,x2);
x6=S_paddw(x6,x5);
x0=S_paddw(x0,x4);
x1=x0;
x1=S_psrlw(x1,0x8ull);
x1=S_paddw(x1,x0);
x6=S_paddw(x6,x4);
x0=x6;
x0=S_psrlw(x0,0x8ull);
x0=S_paddw(x0,x6);
x5=MV(esp,368);
x2=MV(esp,976);
x5=S_paddd(x5,x2);
x6=MV(esp,288);
x6=S_paddd(x6,x2);
M32(esp,64)=x6[1];
M32(esp,48)=x6[2];
M32(esp,96)=x6[3];
M32(esp,160)=x5[1];
M32(esp,176)=x5[2];
M32(esp,192)=x5[3];
M32(esp,80)=x6[0];
eax=M32(esp,44);
M8(eax-0x3u,0)=((v16u8)x0)[1];
M32(esp,144)=x5[0];
x5=MV(esp,240);
x5=S_paddd(x5,x2);
esi=x5[1];
M32(esp,24)=x5[2];
M32(esp,20)=x5[3];
ebx=x5[0];
x7=MV(esp,304);
x5=x7;
x5=S_paddd(x5,x2);
M32(esp,8)=x5[1];
M32(esp,4)=x5[2];
M32(esp,12)=x5[3];
edx=x5[0];
ecx=ebp;
edi=M32(esp,40);
M32(esp,44)=eax;
M8(eax+edi-0x3u,0)=((v16u8)x0)[3];
eax=(eax+edi-0x3u);
M8(edi+eax,0)=((v16u8)x0)[5];
eax=eax+edi;
M8(edi+eax,0)=((v16u8)x0)[7];
eax=eax+edi;
M8(edi+eax,0)=((v16u8)x0)[9];
eax=eax+edi;
M8(edi+eax,0)=((v16u8)x0)[11];
eax=eax+edi;
M8(edi+eax,0)=((v16u8)x0)[13];
eax=eax+edi;
M8(edi+eax,0)=((v16u8)x0)[15];
eax=eax+edi;
M8(edi+eax,0)=((v16u8)x1)[1];
eax=eax+edi;
M8(edi+eax,0)=((v16u8)x1)[3];
eax=eax+edi;
M8(edi+eax,0)=((v16u8)x1)[5];
eax=eax+edi;
M8(edi+eax,0)=((v16u8)x1)[7];
eax=eax+edi;
M8(edi+eax,0)=((v16u8)x1)[9];
eax=eax+edi;
M8(edi+eax,0)=((v16u8)x1)[11];
eax=eax+edi;
M8(edi+eax,0)=((v16u8)x1)[13];
eax=eax+edi;
M8(edi+eax,0)=((v16u8)x1)[15];
ecx=M32(esp,80);
edi=M8(ebp+ecx,0);
x0=v_d(edi);
ecx=M32(esp,64);
x0=({v16u8 t=(v16u8)x0;t[1]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,48);
x0=({v16u8 t=(v16u8)x0;t[2]=(u8)M8(ebp+ecx,0);(V)t;});
edi=M8(ebp+ebx,0);
x1=v_d(edi);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(ebp+esi,0);(V)t;});
ecx=M32(esp,96);
x0=({v16u8 t=(v16u8)x0;t[3]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,24);
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,144);
x0=({v16u8 t=(v16u8)x0;t[4]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,20);
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(ebp+ecx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(ebp+edx,0);(V)t;});
x5=MV(esp,448);
x5=S_paddd(x5,x2);
ecx=M32(esp,160);
x0=({v16u8 t=(v16u8)x0;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,96)=x5[1];
ecx=M32(esp,8);
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,160)=x5[2];
ecx=M32(esp,176);
x0=({v16u8 t=(v16u8)x0;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,176)=x5[3];
ecx=M32(esp,4);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
ebx=x5[0];
x3=MV(esp,320);
x5=x3;
x5=S_paddd(x5,x2);
ecx=M32(esp,192);
x0=({v16u8 t=(v16u8)x0;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,192)=x5[1];
ecx=M32(esp,12);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,64)=x5[2];
M32(esp,144)=x5[3];
M32(esp,48)=x5[0];
x5=MV(esp,224);
x5=S_paddd(x5,x2);
esi=x5[1];
edi=x5[2];
M32(esp,4)=x5[3];
ecx=x5[0];
x4=MV(esp,384);
x5=x4;
x5=S_paddd(x5,x2);
M32(esp,8)=x5[1];
M32(esp,12)=x5[2];
M32(esp,80)=x5[3];
edx=x5[0];
x0=S_pmovzxbw(x0,x0);
x5=S_pmovzxbw(x5,x1);
x1=MV(esp,464);
x0=S_pmullw(x0,x1);
x1=MV(esp,432);
x5=S_pmullw(x5,x1);
x5=S_paddw(x5,x0);
ebx=M8(ebp+ebx,0);
x0=v_d(ebx);
ebx=M32(esp,96);
x0=({v16u8 t=(v16u8)x0;t[1]=(u8)M8(ebp+ebx,0);(V)t;});
ecx=M8(ebp+ecx,0);
x1=v_d(ecx);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(ebp+esi,0);(V)t;});
ecx=M32(esp,160);
x0=({v16u8 t=(v16u8)x0;t[2]=(u8)M8(ebp+ecx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(ebp+edi,0);(V)t;});
ecx=M32(esp,176);
x0=({v16u8 t=(v16u8)x0;t[3]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,4);
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,48);
x0=({v16u8 t=(v16u8)x0;t[4]=(u8)M8(ebp+ecx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(ebp+edx,0);(V)t;});
ecx=M32(esp,192);
x0=({v16u8 t=(v16u8)x0;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,8);
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,64);
x0=({v16u8 t=(v16u8)x0;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,12);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,144);
x0=({v16u8 t=(v16u8)x0;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
x6=S_pmovzxbw(x6,x0);
ecx=M32(esp,80);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
x0=MV(esp,480);
x6=S_pmullw(x6,x0);
x0=S_pmovzxbw(x0,x1);
x1=MV(esp,496);
x0=S_pmullw(x0,x1);
x0=S_paddw(x0,x6);
x5=S_paddw(x5,MV(0x2958880u,0));
x1=x5;
x1=S_psrlw(x1,0x8ull);
x1=S_paddw(x1,x5);
x5=MV(esp,288);
x2=MV(esp,960);
x5=S_paddd(x5,x2);
edi=x5[0];
M32(esp,48)=x5[1];
M32(esp,64)=x5[2];
M32(esp,144)=x5[3];
x5=MV(esp,368);
x5=S_paddd(x5,x2);
M32(esp,96)=x5[0];
M32(esp,160)=x5[1];
M32(esp,176)=x5[2];
M32(esp,192)=x5[3];
x5=MV(esp,240);
x5=S_paddd(x5,x2);
ebx=x5[0];
ecx=x5[1];
edx=x5[2];
esi=x5[3];
x5=x7;
x5=S_paddd(x5,x2);
M32(esp,8)=x5[0];
M32(esp,4)=x5[1];
M32(esp,12)=x5[2];
M32(esp,80)=x5[3];
edi=M8(ebp+edi,0);
x6=v_d(edi);
edi=M32(esp,48);
x6=({v16u8 t=(v16u8)x6;t[1]=(u8)M8(ebp+edi,0);(V)t;});
edi=M8(ebp+ebx,0);
x7=v_d(edi);
x7=({v16u8 t=(v16u8)x7;t[1]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,64);
x6=({v16u8 t=(v16u8)x6;t[2]=(u8)M8(ebp+ecx,0);(V)t;});
x7=({v16u8 t=(v16u8)x7;t[2]=(u8)M8(ebp+edx,0);(V)t;});
ecx=M32(esp,144);
x6=({v16u8 t=(v16u8)x6;t[3]=(u8)M8(ebp+ecx,0);(V)t;});
x7=({v16u8 t=(v16u8)x7;t[3]=(u8)M8(ebp+esi,0);(V)t;});
ecx=M32(esp,96);
x6=({v16u8 t=(v16u8)x6;t[4]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,8);
x7=({v16u8 t=(v16u8)x7;t[4]=(u8)M8(ebp+ecx,0);(V)t;});
x5=MV(0x2958880u,0);
x0=S_paddw(x0,x5);
x5=x0;
x5=S_psrlw(x5,0x8ull);
x5=S_paddw(x5,x0);
x0=MV(esp,448);
x0=S_paddd(x0,x2);
ecx=M32(esp,160);
x6=({v16u8 t=(v16u8)x6;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,96)=x0[1];
ecx=M32(esp,4);
x7=({v16u8 t=(v16u8)x7;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,160)=x0[2];
ecx=M32(esp,176);
x6=({v16u8 t=(v16u8)x6;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,176)=x0[3];
ecx=M32(esp,12);
x7=({v16u8 t=(v16u8)x7;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
ebx=x0[0];
x3=S_paddd(x3,x2);
ecx=M32(esp,192);
x6=({v16u8 t=(v16u8)x6;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,192)=x3[1];
ecx=M32(esp,80);
x7=({v16u8 t=(v16u8)x7;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,64)=x3[2];
M32(esp,144)=x3[3];
M32(esp,48)=x3[0];
x0=MV(esp,224);
x0=S_paddd(x0,x2);
esi=x0[1];
edi=x0[2];
M32(esp,4)=x0[3];
ecx=x0[0];
x4=S_paddd(x4,x2);
M32(esp,8)=x4[1];
M32(esp,12)=x4[2];
M32(esp,80)=x4[3];
edx=x4[0];
x0=S_pmovzxbw(x0,x6);
x6=S_pmovzxbw(x6,x7);
x2=MV(esp,464);
x0=S_pmullw(x0,x2);
x2=MV(esp,432);
x6=S_pmullw(x6,x2);
x6=S_paddw(x6,x0);
ebx=M8(ebp+ebx,0);
x0=v_d(ebx);
ebx=M32(esp,96);
x0=({v16u8 t=(v16u8)x0;t[1]=(u8)M8(ebp+ebx,0);(V)t;});
ecx=M8(ebp+ecx,0);
x7=v_d(ecx);
x7=({v16u8 t=(v16u8)x7;t[1]=(u8)M8(ebp+esi,0);(V)t;});
ecx=M32(esp,160);
x0=({v16u8 t=(v16u8)x0;t[2]=(u8)M8(ebp+ecx,0);(V)t;});
x7=({v16u8 t=(v16u8)x7;t[2]=(u8)M8(ebp+edi,0);(V)t;});
ecx=M32(esp,176);
x0=({v16u8 t=(v16u8)x0;t[3]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,4);
x7=({v16u8 t=(v16u8)x7;t[3]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,48);
x0=({v16u8 t=(v16u8)x0;t[4]=(u8)M8(ebp+ecx,0);(V)t;});
x7=({v16u8 t=(v16u8)x7;t[4]=(u8)M8(ebp+edx,0);(V)t;});
ecx=M32(esp,192);
x0=({v16u8 t=(v16u8)x0;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,8);
x7=({v16u8 t=(v16u8)x7;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,64);
x0=({v16u8 t=(v16u8)x0;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,12);
x7=({v16u8 t=(v16u8)x7;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,144);
x0=({v16u8 t=(v16u8)x0;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
x0=S_pmovzxbw(x0,x0);
ecx=M32(esp,80);
x7=({v16u8 t=(v16u8)x7;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
x2=MV(esp,480);
x0=S_pmullw(x0,x2);
x7=S_pmovzxbw(x7,x7);
x2=MV(esp,496);
x7=S_pmullw(x7,x2);
x7=S_paddw(x7,x0);
x3=MV(0x2958880u,0);
x6=S_paddw(x6,x3);
x0=x6;
x0=S_psrlw(x0,0x8ull);
x0=S_paddw(x0,x6);
x7=S_paddw(x7,x3);
x6=x7;
x6=S_psrlw(x6,0x8ull);
x6=S_paddw(x6,x7);
x1=S_psrlw(x1,0x8ull);
x0=S_psrlw(x0,0x8ull);
x2=MV(esp,672);
x1=S_pmullw(x1,x2);
x4=MV(esp,656);
x0=S_pmullw(x0,x4);
x0=S_paddw(x0,x1);
x5=S_psrlw(x5,0x8ull);
x5=S_pmullw(x5,x2);
x6=S_psrlw(x6,0x8ull);
x6=S_pmullw(x6,x4);
x6=S_paddw(x6,x5);
x0=S_paddw(x0,x3);
x1=x0;
x1=S_psrlw(x1,0x8ull);
x1=S_paddw(x1,x0);
x6=S_paddw(x6,x3);
x0=x6;
x0=S_psrlw(x0,0x8ull);
x0=S_paddw(x0,x6);
x5=MV(esp,288);
x2=MV(esp,944);
x5=S_paddd(x5,x2);
M32(esp,64)=x5[1];
M32(esp,48)=x5[2];
M32(esp,96)=x5[3];
M32(esp,80)=x5[0];
x7=MV(esp,368);
x5=x7;
x5=S_paddd(x5,x2);
M32(esp,160)=x5[1];
M32(esp,176)=x5[2];
M32(esp,192)=x5[3];
M32(esp,144)=x5[0];
x5=MV(esp,240);
x5=S_paddd(x5,x2);
esi=x5[1];
M32(esp,24)=x5[2];
M32(esp,20)=x5[3];
ebx=x5[0];
x5=MV(esp,304);
x5=S_paddd(x5,x2);
M32(esp,8)=x5[1];
M32(esp,4)=x5[2];
M32(esp,12)=x5[3];
edx=x5[0];
edi=M32(esp,44);
M8(edi-0x2u,0)=((v16u8)x0)[1];
edi=M32(esp,40);
eax=eax+edi;
ecx=M32(esp,428);
M8(ecx+eax,0)=((v16u8)x0)[3];
eax=eax+ecx;
M8(edi+eax,0)=((v16u8)x0)[5];
eax=eax+edi;
M8(edi+eax,0)=((v16u8)x0)[7];
eax=eax+edi;
M8(edi+eax,0)=((v16u8)x0)[9];
eax=eax+edi;
M8(edi+eax,0)=((v16u8)x0)[11];
eax=eax+edi;
M8(edi+eax,0)=((v16u8)x0)[13];
eax=eax+edi;
M8(edi+eax,0)=((v16u8)x0)[15];
eax=eax+edi;
M8(edi+eax,0)=((v16u8)x1)[1];
eax=eax+edi;
M8(edi+eax,0)=((v16u8)x1)[3];
eax=eax+edi;
M8(edi+eax,0)=((v16u8)x1)[5];
eax=eax+edi;
M8(edi+eax,0)=((v16u8)x1)[7];
eax=eax+edi;
M8(edi+eax,0)=((v16u8)x1)[9];
eax=eax+edi;
M8(edi+eax,0)=((v16u8)x1)[11];
eax=eax+edi;
M8(edi+eax,0)=((v16u8)x1)[13];
eax=eax+edi;
M8(edi+eax,0)=((v16u8)x1)[15];
ecx=M32(esp,80);
edi=M8(ebp+ecx,0);
x0=v_d(edi);
ecx=M32(esp,64);
x0=({v16u8 t=(v16u8)x0;t[1]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,48);
x0=({v16u8 t=(v16u8)x0;t[2]=(u8)M8(ebp+ecx,0);(V)t;});
edi=M8(ebp+ebx,0);
x1=v_d(edi);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(ebp+esi,0);(V)t;});
ecx=M32(esp,96);
x0=({v16u8 t=(v16u8)x0;t[3]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,24);
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,144);
x0=({v16u8 t=(v16u8)x0;t[4]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,20);
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(ebp+ecx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(ebp+edx,0);(V)t;});
x4=MV(esp,448);
x5=x4;
x5=S_paddd(x5,x2);
ecx=M32(esp,160);
x0=({v16u8 t=(v16u8)x0;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,96)=x5[1];
ecx=M32(esp,8);
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,160)=x5[2];
ecx=M32(esp,176);
x0=({v16u8 t=(v16u8)x0;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,176)=x5[3];
ecx=M32(esp,4);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
ebx=x5[0];
x5=MV(esp,320);
x5=S_paddd(x5,x2);
ecx=M32(esp,192);
x0=({v16u8 t=(v16u8)x0;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,192)=x5[1];
ecx=M32(esp,12);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,64)=x5[2];
M32(esp,144)=x5[3];
M32(esp,48)=x5[0];
x5=MV(esp,224);
x5=S_paddd(x5,x2);
esi=x5[1];
edi=x5[2];
M32(esp,4)=x5[3];
ecx=x5[0];
x5=MV(esp,384);
x5=S_paddd(x5,x2);
M32(esp,8)=x5[1];
M32(esp,12)=x5[2];
M32(esp,80)=x5[3];
edx=x5[0];
x0=S_pmovzxbw(x0,x0);
x5=S_pmovzxbw(x5,x1);
x1=MV(esp,464);
x0=S_pmullw(x0,x1);
x1=MV(esp,432);
x5=S_pmullw(x5,x1);
x5=S_paddw(x5,x0);
ebx=M8(ebp+ebx,0);
x0=v_d(ebx);
ebx=M32(esp,96);
x0=({v16u8 t=(v16u8)x0;t[1]=(u8)M8(ebp+ebx,0);(V)t;});
ecx=M8(ebp+ecx,0);
x1=v_d(ecx);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(ebp+esi,0);(V)t;});
ecx=M32(esp,160);
x0=({v16u8 t=(v16u8)x0;t[2]=(u8)M8(ebp+ecx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(ebp+edi,0);(V)t;});
ecx=M32(esp,176);
x0=({v16u8 t=(v16u8)x0;t[3]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,4);
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,48);
x0=({v16u8 t=(v16u8)x0;t[4]=(u8)M8(ebp+ecx,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(ebp+edx,0);(V)t;});
ecx=M32(esp,192);
x0=({v16u8 t=(v16u8)x0;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,8);
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,64);
x0=({v16u8 t=(v16u8)x0;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,12);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,144);
x0=({v16u8 t=(v16u8)x0;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
x6=S_pmovzxbw(x6,x0);
ecx=M32(esp,80);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
x0=MV(esp,480);
x6=S_pmullw(x6,x0);
x0=S_pmovzxbw(x0,x1);
x3=MV(esp,496);
x0=S_pmullw(x0,x3);
x0=S_paddw(x0,x6);
x1=MV(0x2958880u,0);
x5=S_paddw(x5,x1);
x1=x5;
x1=S_psrlw(x1,0x8ull);
x1=S_paddw(x1,x5);
x5=MV(esp,288);
x2=MV(esp,928);
x5=S_paddd(x5,x2);
edi=x5[0];
M32(esp,48)=x5[1];
M32(esp,64)=x5[2];
M32(esp,144)=x5[3];
x5=x7;
x5=S_paddd(x5,x2);
M32(esp,96)=x5[0];
M32(esp,160)=x5[1];
M32(esp,176)=x5[2];
M32(esp,192)=x5[3];
x5=MV(esp,240);
x5=S_paddd(x5,x2);
ebx=x5[0];
ecx=x5[1];
edx=x5[2];
esi=x5[3];
x5=MV(esp,304);
x5=S_paddd(x5,x2);
M32(esp,8)=x5[0];
M32(esp,4)=x5[1];
M32(esp,12)=x5[2];
M32(esp,80)=x5[3];
edi=M8(ebp+edi,0);
x6=v_d(edi);
edi=M32(esp,48);
x6=({v16u8 t=(v16u8)x6;t[1]=(u8)M8(ebp+edi,0);(V)t;});
edi=M8(ebp+ebx,0);
x7=v_d(edi);
x7=({v16u8 t=(v16u8)x7;t[1]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,64);
x6=({v16u8 t=(v16u8)x6;t[2]=(u8)M8(ebp+ecx,0);(V)t;});
x7=({v16u8 t=(v16u8)x7;t[2]=(u8)M8(ebp+edx,0);(V)t;});
ecx=M32(esp,144);
x6=({v16u8 t=(v16u8)x6;t[3]=(u8)M8(ebp+ecx,0);(V)t;});
x7=({v16u8 t=(v16u8)x7;t[3]=(u8)M8(ebp+esi,0);(V)t;});
ecx=M32(esp,96);
x6=({v16u8 t=(v16u8)x6;t[4]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,8);
x7=({v16u8 t=(v16u8)x7;t[4]=(u8)M8(ebp+ecx,0);(V)t;});
x5=MV(0x2958880u,0);
x0=S_paddw(x0,x5);
x5=x0;
x5=S_psrlw(x5,0x8ull);
x5=S_paddw(x5,x0);
x0=x4;
x0=S_paddd(x0,x2);
ecx=M32(esp,160);
x6=({v16u8 t=(v16u8)x6;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,96)=x0[1];
ecx=M32(esp,4);
x7=({v16u8 t=(v16u8)x7;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,160)=x0[2];
ecx=M32(esp,176);
x6=({v16u8 t=(v16u8)x6;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,176)=x0[3];
ecx=M32(esp,12);
x7=({v16u8 t=(v16u8)x7;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
ebx=x0[0];
x0=MV(esp,320);
x0=S_paddd(x0,x2);
ecx=M32(esp,192);
x6=({v16u8 t=(v16u8)x6;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,192)=x0[1];
ecx=M32(esp,80);
x7=({v16u8 t=(v16u8)x7;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,64)=x0[2];
M32(esp,144)=x0[3];
M32(esp,48)=x0[0];
x4=MV(esp,224);
x0=x4;
x0=S_paddd(x0,x2);
esi=x0[1];
edi=x0[2];
M32(esp,4)=x0[3];
ecx=x0[0];
x0=MV(esp,384);
x0=S_paddd(x0,x2);
M32(esp,8)=x0[1];
M32(esp,12)=x0[2];
M32(esp,80)=x0[3];
edx=x0[0];
x0=S_pmovzxbw(x0,x6);
x6=S_pmovzxbw(x6,x7);
x2=MV(esp,464);
x0=S_pmullw(x0,x2);
x2=MV(esp,432);
x6=S_pmullw(x6,x2);
x6=S_paddw(x6,x0);
ebx=M8(ebp+ebx,0);
x0=v_d(ebx);
ebx=M32(esp,96);
x0=({v16u8 t=(v16u8)x0;t[1]=(u8)M8(ebp+ebx,0);(V)t;});
ecx=M8(ebp+ecx,0);
x7=v_d(ecx);
x7=({v16u8 t=(v16u8)x7;t[1]=(u8)M8(ebp+esi,0);(V)t;});
ecx=M32(esp,160);
x0=({v16u8 t=(v16u8)x0;t[2]=(u8)M8(ebp+ecx,0);(V)t;});
x7=({v16u8 t=(v16u8)x7;t[2]=(u8)M8(ebp+edi,0);(V)t;});
ecx=M32(esp,176);
x0=({v16u8 t=(v16u8)x0;t[3]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,4);
x7=({v16u8 t=(v16u8)x7;t[3]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,48);
x0=({v16u8 t=(v16u8)x0;t[4]=(u8)M8(ebp+ecx,0);(V)t;});
x7=({v16u8 t=(v16u8)x7;t[4]=(u8)M8(ebp+edx,0);(V)t;});
ecx=M32(esp,192);
x0=({v16u8 t=(v16u8)x0;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,8);
x7=({v16u8 t=(v16u8)x7;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,64);
x0=({v16u8 t=(v16u8)x0;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,12);
x7=({v16u8 t=(v16u8)x7;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,144);
x0=({v16u8 t=(v16u8)x0;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
x0=S_pmovzxbw(x0,x0);
ecx=M32(esp,80);
x7=({v16u8 t=(v16u8)x7;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
x2=MV(esp,480);
x0=S_pmullw(x0,x2);
x7=S_pmovzxbw(x7,x7);
x7=S_pmullw(x7,x3);
x7=S_paddw(x7,x0);
x3=MV(0x2958880u,0);
x6=S_paddw(x6,x3);
x0=x6;
x0=S_psrlw(x0,0x8ull);
x0=S_paddw(x0,x6);
x7=S_paddw(x7,x3);
x6=x7;
x6=S_psrlw(x6,0x8ull);
x6=S_paddw(x6,x7);
x1=S_psrlw(x1,0x8ull);
x0=S_psrlw(x0,0x8ull);
x2=MV(esp,672);
x1=S_pmullw(x1,x2);
x7=MV(esp,656);
x0=S_pmullw(x0,x7);
x0=S_paddw(x0,x1);
x5=S_psrlw(x5,0x8ull);
x5=S_pmullw(x5,x2);
x6=S_psrlw(x6,0x8ull);
x6=S_pmullw(x6,x7);
x6=S_paddw(x6,x5);
x2=x3;
x0=S_paddw(x0,x3);
x1=x0;
x1=S_psrlw(x1,0x8ull);
x1=S_paddw(x1,x0);
x6=S_paddw(x6,x3);
x0=x6;
x0=S_psrlw(x0,0x8ull);
x0=S_paddw(x0,x6);
x5=MV(esp,288);
x2=MV(esp,912);
x5=S_paddd(x5,x2);
M32(esp,64)=x5[1];
M32(esp,48)=x5[2];
M32(esp,96)=x5[3];
M32(esp,80)=x5[0];
x3=MV(esp,368);
x5=x3;
x5=S_paddd(x5,x2);
M32(esp,160)=x5[1];
M32(esp,176)=x5[2];
M32(esp,192)=x5[3];
M32(esp,144)=x5[0];
x5=MV(esp,240);
x5=S_paddd(x5,x2);
esi=x5[1];
M32(esp,20)=x5[2];
M32(esp,24)=x5[3];
ebx=x5[0];
x5=MV(esp,304);
x5=S_paddd(x5,x2);
M32(esp,8)=x5[1];
M32(esp,4)=x5[2];
M32(esp,12)=x5[3];
ecx=x5[0];
edx=M32(esp,44);
M8(edx-0x1u,0)=((v16u8)x0)[1];
edx=M32(esp,40);
eax=eax+edx;
edi=M32(esp,428);
M8(edi+eax,0)=((v16u8)x0)[3];
eax=eax+edi;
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
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x1)[1];
eax=eax+edx;
M8(edx+eax,0)=((v16u8)x1)[3];
eax=eax+edx;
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
edi=M32(esp,80);
edi=M8(ebp+edi,0);
x0=v_d(edi);
edi=M32(esp,64);
x0=({v16u8 t=(v16u8)x0;t[1]=(u8)M8(ebp+edi,0);(V)t;});
edi=M32(esp,48);
x0=({v16u8 t=(v16u8)x0;t[2]=(u8)M8(ebp+edi,0);(V)t;});
edi=M8(ebp+ebx,0);
x1=v_d(edi);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(ebp+esi,0);(V)t;});
esi=M32(esp,96);
x0=({v16u8 t=(v16u8)x0;t[3]=(u8)M8(ebp+esi,0);(V)t;});
esi=M32(esp,20);
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(ebp+esi,0);(V)t;});
esi=M32(esp,144);
x0=({v16u8 t=(v16u8)x0;t[4]=(u8)M8(ebp+esi,0);(V)t;});
esi=M32(esp,24);
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(ebp+esi,0);(V)t;});
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(ebp+ecx,0);(V)t;});
x6=MV(esp,448);
x5=x6;
x5=S_paddd(x5,x2);
ecx=M32(esp,160);
x0=({v16u8 t=(v16u8)x0;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,80)=x5[1];
ecx=M32(esp,8);
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,64)=x5[2];
ecx=M32(esp,176);
x0=({v16u8 t=(v16u8)x0;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,48)=x5[3];
ecx=M32(esp,4);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
edi=x5[0];
x7=MV(esp,320);
x5=x7;
x5=S_paddd(x5,x2);
ecx=M32(esp,192);
x0=({v16u8 t=(v16u8)x0;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,144)=x5[1];
ecx=M32(esp,12);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
M32(esp,96)=x5[2];
M32(esp,176)=x5[3];
M32(esp,4)=x5[0];
x4=S_paddd(x4,x2);
M32(esp,32)=x4[1];
M32(esp,20)=x4[2];
M32(esp,24)=x4[3];
M32(esp,36)=x4[0];
x5=MV(esp,384);
x5=S_paddd(x5,x2);
M32(esp,8)=x5[1];
M32(esp,12)=x5[2];
M32(esp,160)=x5[3];
M32(esp,28)=x5[0];
x5=S_pmovzxbw(x5,x0);
x1=S_pmovzxbw(x1,x1);
x4=MV(esp,464);
x5=S_pmullw(x5,x4);
x0=MV(esp,432);
x1=S_pmullw(x1,x0);
x1=S_paddw(x1,x5);
MV(esp,192)=x1;
x2=MV(esp,896);
x0=x6;
x0=S_paddd(x0,x2);
ebx=x0[0];
ecx=x0[1];
esi=x0[2];
M32(esp,276)=x0[3];
x0=x7;
x0=S_paddd(x0,x2);
M32(esp,280)=x0[0];
M32(esp,284)=x0[1];
M32(esp,140)=x0[2];
M32(esp,320)=x0[3];
x0=MV(esp,288);
x0=S_paddd(x0,x2);
M32(esp,124)=x0[0];
M32(esp,592)=x0[1];
M32(esp,128)=x0[2];
M32(esp,132)=x0[3];
x3=S_paddd(x3,x2);
M32(esp,136)=x3[0];
M32(esp,448)=x3[1];
M32(esp,368)=x3[2];
M32(esp,288)=x3[3];
edi=M8(ebp+edi,0);
x1=v_d(edi);
edi=M32(esp,80);
x1=({v16u8 t=(v16u8)x1;t[1]=(u8)M8(ebp+edi,0);(V)t;});
edi=M32(esp,36);
edi=M8(ebp+edi,0);
x5=v_d(edi);
edi=M32(esp,32);
x5=({v16u8 t=(v16u8)x5;t[1]=(u8)M8(ebp+edi,0);(V)t;});
edi=M32(esp,64);
x1=({v16u8 t=(v16u8)x1;t[2]=(u8)M8(ebp+edi,0);(V)t;});
edi=M32(esp,20);
x5=({v16u8 t=(v16u8)x5;t[2]=(u8)M8(ebp+edi,0);(V)t;});
edi=M32(esp,48);
x1=({v16u8 t=(v16u8)x1;t[3]=(u8)M8(ebp+edi,0);(V)t;});
edi=M32(esp,24);
x5=({v16u8 t=(v16u8)x5;t[3]=(u8)M8(ebp+edi,0);(V)t;});
edi=M32(esp,4);
x1=({v16u8 t=(v16u8)x1;t[4]=(u8)M8(ebp+edi,0);(V)t;});
edi=M32(esp,28);
x5=({v16u8 t=(v16u8)x5;t[4]=(u8)M8(ebp+edi,0);(V)t;});
edi=M8(ebp+ebx,0);
x6=v_d(edi);
x6=({v16u8 t=(v16u8)x6;t[1]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,144);
x1=({v16u8 t=(v16u8)x1;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
x6=({v16u8 t=(v16u8)x6;t[2]=(u8)M8(ebp+esi,0);(V)t;});
ecx=M32(esp,8);
x5=({v16u8 t=(v16u8)x5;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,276);
x6=({v16u8 t=(v16u8)x6;t[3]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,96);
x1=({v16u8 t=(v16u8)x1;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,280);
x6=({v16u8 t=(v16u8)x6;t[4]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,12);
x5=({v16u8 t=(v16u8)x5;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,284);
x6=({v16u8 t=(v16u8)x6;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,124);
ecx=M8(ebp+ecx,0);
x7=v_d(ecx);
ecx=M32(esp,592);
x7=({v16u8 t=(v16u8)x7;t[1]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,140);
x6=({v16u8 t=(v16u8)x6;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,128);
x7=({v16u8 t=(v16u8)x7;t[2]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,176);
x1=({v16u8 t=(v16u8)x1;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,132);
x7=({v16u8 t=(v16u8)x7;t[3]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,160);
x5=({v16u8 t=(v16u8)x5;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,136);
x7=({v16u8 t=(v16u8)x7;t[4]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=M32(esp,320);
x6=({v16u8 t=(v16u8)x6;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
x0=S_pmovzxbw(x0,x1);
ecx=M32(esp,448);
x7=({v16u8 t=(v16u8)x7;t[5]=(u8)M8(ebp+ecx,0);(V)t;});
x1=MV(esp,480);
x0=S_pmullw(x0,x1);
x3=S_pmovzxbw(x3,x5);
ecx=M32(esp,368);
x7=({v16u8 t=(v16u8)x7;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
x5=MV(esp,496);
x3=S_pmullw(x3,x5);
x3=S_paddw(x3,x0);
ecx=M32(esp,288);
x7=({v16u8 t=(v16u8)x7;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
x0=S_pmovzxbw(x0,x7);
x0=S_pmullw(x0,x4);
x4=S_pmovzxbw(x4,x6);
x4=S_pmullw(x4,x1);
MV(esp,288)=x4;
x4=MV(esp,224);
x4=S_paddd(x4,x2);
esi=x4[1];
M32(esp,224)=x4[2];
edi=x4[0];
M32(esp,368)=x4[3];
x4=MV(esp,240);
x4=S_paddd(x4,x2);
M32(esp,320)=x4[1];
ebx=x4[2];
ecx=x4[0];
M32(esp,240)=x4[3];
edi=M8(ebp+edi,0);
x4=v_d(edi);
x4=({v16u8 t=(v16u8)x4;t[1]=(u8)M8(ebp+esi,0);(V)t;});
x7=MV(esp,304);
x7=S_paddd(x7,x2);
ecx=M8(ebp+ecx,0);
M32(esp,304)=x7[1];
x6=v_d(ecx);
ecx=M32(esp,320);
x6=({v16u8 t=(v16u8)x6;t[1]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=x7[2];
x6=({v16u8 t=(v16u8)x6;t[2]=(u8)M8(ebp+ebx,0);(V)t;});
esi=x7[3];
edi=x7[0];
ebx=M32(esp,240);
x6=({v16u8 t=(v16u8)x6;t[3]=(u8)M8(ebp+ebx,0);(V)t;});
x7=MV(esp,384);
x7=S_paddd(x7,x2);
x6=({v16u8 t=(v16u8)x6;t[4]=(u8)M8(ebp+edi,0);(V)t;});
M32(esp,240)=x7[1];
edi=M32(esp,304);
x6=({v16u8 t=(v16u8)x6;t[5]=(u8)M8(ebp+edi,0);(V)t;});
edi=x7[2];
x6=({v16u8 t=(v16u8)x6;t[6]=(u8)M8(ebp+ecx,0);(V)t;});
ecx=x7[3];
ebx=x7[0];
x6=({v16u8 t=(v16u8)x6;t[7]=(u8)M8(ebp+esi,0);(V)t;});
x5=MV(0x2958880u,0);
x2=MV(esp,192);
x2=S_paddw(x2,x5);
x6=S_pmovzxbw(x6,x6);
x1=MV(esp,432);
x6=S_pmullw(x6,x1);
x7=x2;
x7=S_psrlw(x7,0x8ull);
x7=S_paddw(x7,x2);
esi=M32(esp,224);
x4=({v16u8 t=(v16u8)x4;t[2]=(u8)M8(ebp+esi,0);(V)t;});
esi=M32(esp,368);
x4=({v16u8 t=(v16u8)x4;t[3]=(u8)M8(ebp+esi,0);(V)t;});
x4=({v16u8 t=(v16u8)x4;t[4]=(u8)M8(ebp+ebx,0);(V)t;});
esi=M32(esp,240);
x4=({v16u8 t=(v16u8)x4;t[5]=(u8)M8(ebp+esi,0);(V)t;});
x4=({v16u8 t=(v16u8)x4;t[6]=(u8)M8(ebp+edi,0);(V)t;});
x4=({v16u8 t=(v16u8)x4;t[7]=(u8)M8(ebp+ecx,0);(V)t;});
x6=S_paddw(x6,x0);
x2=S_pmovzxbw(x2,x4);
x1=MV(esp,496);
x2=S_pmullw(x2,x1);
x3=S_paddw(x3,x5);
x0=MV(esp,288);
x2=S_paddw(x2,x0);
x0=x3;
x0=S_psrlw(x0,0x8ull);
x6=S_paddw(x6,x5);
x0=S_paddw(x0,x3);
x2=S_paddw(x2,x5);
x1=x6;
x1=S_psrlw(x1,0x8ull);
x1=S_paddw(x1,x6);
x6=MV(esp,208);
x3=x2;
x3=S_psrlw(x3,0x8ull);
x3=S_paddw(x3,x2);
x7=S_psrlw(x7,0x8ull);
x1=S_psrlw(x1,0x8ull);
x2=MV(esp,672);
x7=S_pmullw(x7,x2);
x4=MV(esp,656);
x1=S_pmullw(x1,x4);
x1=S_paddw(x1,x7);
x0=S_psrlw(x0,0x8ull);
x0=S_pmullw(x0,x2);
x3=S_psrlw(x3,0x8ull);
x3=S_pmullw(x3,x4);
x3=S_paddw(x3,x0);
x1=S_paddw(x1,x5);
x3=S_paddw(x3,x5);
x0=x1;
x0=S_psrlw(x0,0x8ull);
x0=S_paddw(x0,x1);
x1=x3;
x1=S_psrlw(x1,0x8ull);
x1=S_paddw(x1,x3);
ecx=M32(esp,44);
M8(ecx,0)=((v16u8)x1)[1];
eax=eax+edx;
esi=M32(esp,428);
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
eax=eax+M32(esp,636);
M32(esp,44)=eax;
eax=M32(esp,420);
eax=eax+0x10u;
{u32 t=(esp+648);u32 a=M32(t,0);u32 r=a-1;M32(t,0)=r;fr=r;}
if(!((i32)fr==0)){goto L495b70;}
L498799:;
{u32 a=M32(esp,536),b=0x0u;u32 r=a-b;(void)r;fa=a;fb=b;}
x2=MV(esp,800);
esi=ebp;
if(((i32)fa<=(i32)fb)){goto L4958c0;}
L4987b1:;
x1=v_d(M32(esp,568));
ebx=S_tt(v_f(x1));
eax=ebx;
edi=M32(esp,540);
eax=eax-edi;
esi=eax;
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax-esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,348);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x4987d1);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=esi&M32(esp,356);
esi=esi+edx;
esi=esi&M32(esp,268);
edx=esi;
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx+M32(esp,352);
{u32 a=M32(esp,272),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=esi;}
ebp=M32(esp,416);
{u32 a=ebp,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){edx=ebp;}
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
eax=0x0u;
if(((i32)fr<0)){edx=eax;}
edx=edx+edi;
eax=M32(esp,344);
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
esi=eax;
ecx=M32(esp,340);
if(((i32)fa>(i32)fb)){ecx=ebx;}
{u32 a=ecx,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edi;}
eax=ebx;
{u32 b=edi,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ecx=edx;}
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ecx=edx;}
{u32 a=eax;u32 r=a+1;eax=r;}
esi=eax;
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax-esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,348);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x498844);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=esi&M32(esp,356);
esi=esi+edx;
esi=esi&M32(esp,268);
eax=esi;
{u32 a=eax;u32 r=~a;eax=r;}
eax=eax+M32(esp,352);
{u32 a=M32(esp,272),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=esi;}
{u32 a=ebp,b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=ebp;}
{u32 a=eax,b=eax;u32 r=a&b;(void)r;fr=r;}
edx=0x0u;
if(((i32)fr<0)){eax=edx;}
eax=eax+edi;
ebp=(ebx+2);
edx=M32(esp,344);
{u32 a=edx,b=ebp;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebp=edx;}
{u32 a=ebp;u32 r=a-1;ebp=r;}
{u32 a=ebp,b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){ebp=edi;}
{u32 a=M32(esp,528),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){ebp=eax;}
{u32 a=M32(esp,340),b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){ebp=eax;}
eax=M32(esp,412);
ecx=ecx*eax;
ebx=M32(esp,564);
edx=(ecx+ebx);
M32(esp,44)=edx;
ebp=ebp*eax;
x0=S_roundss(x0,x1,11);
x1=S_subss(x1,x0);
x1=S_mulss(x1,v_d(M32(0x3990c84u,0)));
eax=S_tt(v_f(x1));
edx=(u8)eax;
M32(esp,496)=edx;
{u8 a=(u8)eax;u8 r=~a;eax=(eax&0xffffff00u)|(u8)(r);}
edx=M32(esp,560);
esi=(ecx+edx);
M32(esp,480)=esi;
esi=M32(esp,556);
edi=(ecx+esi);
M32(esp,672)=edi;
edi=M32(esp,552);
ecx=ecx+edi;
M32(esp,432)=ecx;
ecx=(ebp+ebx);
M32(esp,656)=ecx;
ecx=(ebp+edx);
M32(esp,420)=ecx;
ecx=(ebp+esi);
M32(esp,192)=ecx;
ebp=ebp+edi;
M32(esp,464)=ebp;
eax=(u8)eax;
M32(esp,176)=eax;
eax=M32(esp,620);
ecx=M32(esp,544);
M32(esp,224)=ecx;
ecx=M32(esp,536);
goto L498c82;
L498970:;
{u32 a=M32(esp,640),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){eax=edx;}
{u32 a=M32(esp,576),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){eax=edx;}
x1=S_roundss(x1,x0,11);
x0=S_subss(x0,x1);
ecx=M32(esp,40);
esi=esi*ecx;
eax=eax*ecx;
edx=M32(esp,44);
ecx=(esi+edx);
ebx=M8(edi+ecx,0);
x0=S_mulss(x0,v_d(M32(0x3990c84u,0)));
ecx=S_tt(v_f(x0));
ebp=(u8)ecx;
M32(esp,368)=ebp;
{u8 a=(u8)ecx;u8 r=~a;ecx=(ecx&0xffffff00u)|(u8)(r);}
ecx=(u8)ecx;
ebx=ebx*ecx;
edi=ecx;
M32(esp,288)=ecx;
ecx=(eax+edx);
edx=M32(esp,16);
ecx=M8(edx+ecx,0);
ecx=ecx*ebp;
ecx=(ebx+ecx+128);
ecx=(u16)ecx;
ebx=ecx;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+ecx;
ecx=(u8)(ebx>>8);
ebp=M32(esp,656);
ebx=(esi+ebp);
M32(esp,384)=esi;
edx=M32(esp,16);
ebx=M8(edx+ebx,0);
ebx=ebx*edi;
edx=(eax+ebp);
ebp=M32(esp,16);
edx=M8(ebp+edx,0);
edi=M32(esp,368);
edx=edx*edi;
edx=(edx+ebx+128);
edx=(u16)edx;
ebx=edx;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
edx=M16(esp,176);
M32(esp,240)=edx;
ecx=ecx*edx;
edx=(u8)(ebx>>8);
ebx=M16(esp,496);
M32(esp,304)=ebx;
edx=edx*ebx;
ecx=(edx+ecx+128);
ecx=(u16)ecx;
edx=ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+ecx;
ecx=M32(esp,224);
M8(ecx-0x3u,0)=(u8)(edx>>8);
ebx=M32(esp,480);
ecx=(esi+ebx);
edx=M32(esp,16);
ecx=M8(edx+ecx,0);
esi=M32(esp,288);
ecx=ecx*esi;
edx=(eax+ebx);
ebx=M32(esp,16);
edx=M8(ebx+edx,0);
edx=edx*edi;
ecx=(edx+ecx+128);
edx=(u16)ecx;
ecx=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
ebp=M32(esp,420);
edx=M32(esp,384);
edx=edx+ebp;
ebx=M32(esp,16);
edx=M8(ebx+edx,0);
edx=edx*esi;
ebx=(eax+ebp);
ebp=M32(esp,16);
ebx=M8(ebp+ebx,0);
ebp=edi;
ebx=ebx*edi;
edx=(ebx+edx+128);
edx=(u16)edx;
ebx=edx;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
ecx=(u8)(ecx>>8);
ecx=ecx*M32(esp,240);
edx=(u8)(ebx>>8);
esi=M32(esp,304);
edx=edx*esi;
ecx=(edx+ecx+128);
ecx=(u16)ecx;
edx=ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+ecx;
ecx=M32(esp,224);
M8(ecx-0x2u,0)=(u8)(edx>>8);
ebx=M32(esp,672);
edi=M32(esp,384);
ecx=(edi+ebx);
edx=M32(esp,16);
ecx=M8(edx+ecx,0);
esi=M32(esp,288);
ecx=ecx*esi;
edx=(eax+ebx);
ebx=M32(esp,16);
edx=M8(ebx+edx,0);
edx=edx*ebp;
ecx=(edx+ecx+128);
edx=(u16)ecx;
ecx=edx;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+edx;
ebp=M32(esp,192);
edx=(edi+ebp);
ebx=M32(esp,16);
edx=M8(ebx+edx,0);
edx=edx*esi;
ebx=(eax+ebp);
ebp=M32(esp,16);
ebx=M8(ebp+ebx,0);
ebp=M32(esp,368);
ebx=ebx*ebp;
edx=(ebx+edx+128);
edx=(u16)edx;
ebx=edx;
{u32 n=8;u32 a=ebx;u32 r=(u32)((u32)a>>n);ebx=r;}
ebx=ebx+edx;
ecx=(u8)(ecx>>8);
ecx=ecx*M32(esp,240);
edx=(u8)(ebx>>8);
edx=edx*M32(esp,304);
ecx=(edx+ecx+128);
ecx=(u16)ecx;
edx=ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+ecx;
ecx=M32(esp,224);
M8(ecx-0x1u,0)=(u8)(edx>>8);
ebx=M32(esp,432);
ecx=(edi+ebx);
edx=M32(esp,16);
ecx=M8(edx+ecx,0);
ecx=ecx*esi;
edx=(eax+ebx);
ebx=M32(esp,16);
edx=M8(ebx+edx,0);
edx=edx*ebp;
ecx=(edx+ecx+128);
ecx=(u16)ecx;
edx=ecx;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+ecx;
ecx=(u8)(edx>>8);
ecx=ecx*M32(esp,240);
ebx=M32(esp,464);
edi=edi+ebx;
edx=M32(esp,16);
edx=M8(edx+edi,0);
edx=edx*esi;
esi=M32(esp,16);
eax=eax+ebx;
eax=M8(esi+eax,0);
eax=eax*ebp;
eax=(eax+edx+128);
eax=(u16)eax;
edx=eax;
{u32 n=8;u32 a=edx;u32 r=(u32)((u32)a>>n);edx=r;}
edx=edx+eax;
eax=(u8)(edx>>8);
eax=eax*M32(esp,304);
eax=(eax+ecx+128);
eax=(u16)eax;
ecx=eax;
{u32 n=8;u32 a=ecx;u32 r=(u32)((u32)a>>n);ecx=r;}
ecx=ecx+eax;
eax=M32(esp,224);
M8(eax,0)=(u8)(ecx>>8);
eax=eax+M32(esp,40);
M32(esp,224)=eax;
eax=M32(esp,320);
{u32 a=eax;u32 r=a+1;eax=r;}
ecx=M32(esp,448);
{u32 a=ecx;u32 r=a-1;ecx=r;fr=r;}
if(((i32)fr==0)){goto L4958c0;}
L498c82:;
M32(esp,448)=ecx;
M32(esp,320)=eax;
x0=(V){0,0,0,0};
x0=S_cvtsi2ss(x0,(i32)eax);
x0=S_divss(x0,x2);
ecx=S_tt(v_f(x0));
eax=ecx;
ebx=M32(esp,644);
eax=eax-ebx;
esi=eax;
{u32 n=31;u32 a=esi;u32 r=(u32)((i32)(i32)a>>n);esi=r;}
eax=eax-esi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,580);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x498cb2);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
esi=esi&M32(esp,584);
esi=esi+edx;
esi=esi&M32(esp,360);
edx=esi;
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx+M32(esp,424);
{u32 a=M32(esp,588),b=esi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=esi;}
ebp=M32(esp,572);
{u32 a=ebp,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L498d80;}
L498ced:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(((i32)fr<0)){goto L498d8a;}
L498cf5:;
esi=ecx;
{u32 a=M32(esp,364),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L498d9b;}
L498d04:;
edx=edx+ebx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L498d0c;}
L498d0a:;
esi=ebx;
L498d0c:;
eax=ecx;
{u32 b=ebx,a=eax;u32 r=a-b;eax=r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){esi=edx;}
{u32 a=M32(esp,364),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){esi=edx;}
{u32 a=eax;u32 r=a+1;eax=r;}
edi=eax;
{u32 n=31;u32 a=edi;u32 r=(u32)((i32)(i32)a>>n);edi=r;}
eax=eax-edi;
edx=(u32)((i32)eax>>31);
{i32 d=(i32)M32(esp,580);i64 n=(i64)(((u64)edx<<32)|eax);if(!d)DIVZ(0x498d26);i64 q=d==-1?(i64)(0-(u64)n):n/d;eax=(u32)q;edx=(u32)(n-q*d);}
edi=edi&M32(esp,584);
edi=edi+edx;
edi=edi&M32(esp,360);
edx=edi;
{u32 a=edx;u32 r=~a;edx=r;}
edx=edx+M32(esp,424);
{u32 a=M32(esp,588),b=edi;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){edx=edi;}
{u32 a=ebp,b=edx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L498dc0;}
L498d56:;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
edi=M32(esp,16);
if(((i32)fr<0)){goto L498dca;}
L498d5e:;
eax=(ecx+2);
{u32 a=M32(esp,364),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<=(i32)fb)){goto L498dd8;}
L498d6a:;
edx=edx+ebx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L498970;}
L498d75:;
goto L498dea;
L498d80:;
edx=ebp;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
if(!((i32)fr<0)){goto L498cf5;}
L498d8a:;
edx=0;
esi=ecx;
{u32 a=M32(esp,364),b=ecx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L498d04;}
L498d9b:;
esi=M32(esp,576);
edx=edx+ebx;
{u32 a=esi,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa<(i32)fb)){goto L498d0a;}
L498dac:;
goto L498d0c;
L498dc0:;
edx=ebp;
{u32 a=edx,b=edx;u32 r=a&b;(void)r;fr=r;}
edi=M32(esp,16);
if(!((i32)fr<0)){goto L498d5e;}
L498dca:;
edx=0;
eax=(ecx+2);
{u32 a=M32(esp,364),b=eax;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>(i32)fb)){goto L498d6a;}
L498dd8:;
eax=M32(esp,364);
edx=edx+ebx;
{u32 a=eax;u32 r=a-1;eax=r;}
{u32 a=eax,b=ebx;u32 r=a-b;(void)r;fa=a;fb=b;}
if(((i32)fa>=(i32)fb)){goto L498970;}
L498dea:;
eax=ebx;
goto L498970;
L498df1:;
eax=0;
esp=esp+0x40cu;
esi=M32(esp,0);esp+=4;
edi=M32(esp,0);esp+=4;
ebx=M32(esp,0);esp+=4;
ebp=M32(esp,0);esp+=4;
esp+=4;g_esp=esp;SG(edx);return eax;
}
